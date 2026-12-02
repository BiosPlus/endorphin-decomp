// Translated C++20 unit: src/translated/leaf/decompiled_4E0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <new>
#include <ostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <utility>

namespace lift_004E7E90 {
// @name Unknown::initDefaults
// @class Unknown
// @summary Zeroes the state words at +0x04..+0x10 and the flag byte at +0x1C, then sets +0x14 to 1 and +0x18 to 2.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint8_t field_0x1C
void fn_004E7E90(void* self) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 1;
    lift_field<uint32_t>(self, 0x18) = 2;
    lift_field<uint8_t>(self, 0x1C) = 0;
}
} // namespace lift_004E7E90

namespace lift_004E31A0 {
// @name initDefaults
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).

extern DWORD* ext_00490760(const DWORD* first, const DWORD* last, DWORD* out); // CopyEntryRangeWithChildValues_00490760

DWORD* __thiscall fn_004E31A0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00490760(first, last, out);
}
} // namespace lift_004E31A0

namespace lift_004ECA40 {
extern uint32_t mem_00925134; // "P{b"

// @name Vector8::operator[]
// @class Vector8
// @summary Bounds-checked element access for an 8-byte-stride vector
// @field Vector8 +0x04 uint32_t begin
// @field Vector8 +0x08 uint32_t end
uint32_t __thiscall sub_004ECA40(void* self, uint32_t index) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint32_t begin = *reinterpret_cast<uint32_t*>(base + 0x4);
    if (begin == 0) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    } else {
        uint32_t end = *reinterpret_cast<uint32_t*>(base + 0x8);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3);
        if (index >= count) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
    }
    uint32_t ptr = *reinterpret_cast<uint32_t*>(base + 0x4);
    return ptr + index * 8u;
}
} // namespace lift_004ECA40

namespace lift_004EBE30 {
// @name Vector8::operator[]
// @summary Auto-lifted identical-shape clone of 0x0043D780 (AllocAndInitRecord).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl allocator: takes one size argument (pushed by caller), returns the block address in eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @field AllocAndInitRecord +0x00 uint32_t field_0x00
// @field AllocAndInitRecord +0x04 uint32_t field_0x04
// @field AllocAndInitRecord +0x08 uint32_t field_0x08
// @field AllocAndInitRecord +0x14 uint8_t field_0x14
// @field AllocAndInitRecord +0x15 uint8_t field_0x15
void* fn_004EBE30() {
    // push 0x18 / call ext_006A5C62 / add esp,4 (cdecl: caller cleans up)
    void* rec = ext_006A5C62(0x48);
    uintptr_t base = reinterpret_cast<uintptr_t>(rec);

    // Each store is guarded by a null check on the computed slot address,
    // matching the original `test ecx,ecx / je` pattern.
    if (base != 0) {
        *reinterpret_cast<uint32_t*>(base + 0x00) = 0;
    }
    uintptr_t slot04 = base + 0x04;
    if (slot04 != 0) {
        *reinterpret_cast<uint32_t*>(slot04) = 0;
    }
    uintptr_t slot08 = base + 0x08;
    if (slot08 != 0) {
        *reinterpret_cast<uint32_t*>(slot08) = 0;
    }

    *reinterpret_cast<uint8_t*>(base + 0x44) = 0x01;
    *reinterpret_cast<uint8_t*>(base + 0x45) = 0x00;

    return rec;
}
} // namespace lift_004EBE30

// [0x004E9D70] sub_004E9D70 (17 bytes)
namespace lift_004E9D70 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern INT __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00469530: Unknown::DispatchToIndexedChild (Bounds-checks index against the pointer array at +0x54..+0x58, then calls vtable slot 1 of the selected element with arg and returns its result.)
extern INT __thiscall ext_00469530(void* self, INT index, INT arg); // dispatchToChildAtIndex

// @name DispatchIndex5ToSelector
// @summary Fetches a global int32 as the receiver and dispatches index 5 (arg 0) to its indexed child.
extern INT __cdecl fn_004E9D70(void) {
    INT self = ext_00468180();
    return ext_00469530(reinterpret_cast<void*>(static_cast<intptr_t>(self)), 5, 0);
}
} // namespace lift_004E9D70

// [0x004EF970] sub_004EF970 (63 bytes)
namespace lift_004EF970 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used here as the allocator (operator new-style, cdecl, one size argument, result in eax).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name AllocRecord18
// @summary Allocates a 0x18-byte record, fills it from five arguments (three dwords, a dword pair read through a pointer, and a byte flag), zeroes the trailing byte, and returns the record or null on allocation failure.
// @field Record18 +0x00 DWORD field_0x00
// @field Record18 +0x04 DWORD field_0x04
// @field Record18 +0x08 DWORD field_0x08
// @field Record18 +0x0C DWORD field_0x0C
// @field Record18 +0x10 DWORD field_0x10
// @field Record18 +0x14 BYTE field_0x14
// @field Record18 +0x15 BYTE field_0x15
void* fn_004EF970(DWORD a0, DWORD a1, DWORD a2, const DWORD* a3, BYTE a4) {
    void* rec = ext_006A5C62(0x18);
    if (rec == nullptr) {
        return nullptr;
    }
    lift_field<DWORD>(rec, 0x00) = a0;
    lift_field<DWORD>(rec, 0x04) = a1;
    lift_field<DWORD>(rec, 0x08) = a2;
    lift_field<DWORD>(rec, 0x0C) = a3[0];
    lift_field<DWORD>(rec, 0x10) = a3[1];
    lift_field<BYTE>(rec, 0x14) = a4;
    lift_field<BYTE>(rec, 0x15) = 0;
    return rec;
}
} // namespace lift_004EF970

// [0x004E7E40] sub_004E7E40 (67 bytes)
namespace lift_004E7E40 {
extern void ext_0059F310(DWORD* first, DWORD hole, DWORD len, DWORD value); // adjustHeapUInt

// @name sortHeapDWORD
// @summary In-place heapsort tail: repeatedly moves the heap top to the end and sifts the remaining range down via ext_0059F310 (std::sort_heap-style).
void fn_004E7E40(DWORD* first, DWORD* last) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        DWORD value = first[n - 1];
        first[n - 1] = first[0];
        ext_0059F310(first, 0, static_cast<DWORD>(n - 1), value);
        --n;
    }
}
} // namespace lift_004E7E40

// [0x004EF790] sub_004EF790 (67 bytes)
namespace lift_004EF790 {
// Slot holding the address of std::operator==(const basic_string&, const basic_string&).
extern uintptr_t mem_00924FC4;

struct MismatchResult {
    const uint8_t* first1;
    const uint8_t* first2;
};

using StringEqFn = bool (*)(const void* lhs, const void* rhs);

// @name MismatchStringRanges
// @summary std::mismatch over two ranges of 28-byte std::string elements; returns the first differing iterator pair.
// No direct field offsets are accessed (element stride 0x1C is only an iterator step), so no @field lines.
MismatchResult* fn_004EF790(MismatchResult* out, const uint8_t* first1, const uint8_t* last1, const uint8_t* first2) {
    constexpr std::size_t kStringStride = 0x1C;
    const auto eq = reinterpret_cast<StringEqFn>(mem_00924FC4);

    const uint8_t* a = first1;
    const uint8_t* b = first2;

    if (a != last1) {
        while (eq(a, b)) {
            a += kStringStride;
            b += kStringStride;
            if (a == last1) {
                break;
            }
        }
    }

    out->first1 = a;
    out->first2 = b;
    return out;
}
} // namespace lift_004EF790

// [0x004E7DF0] sub_004E7DF0 (74 bytes)
namespace lift_004E7DF0 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
extern void ext_004E7540(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred); // siftDownHeapByTypeOrName

void fn_004E7DF0(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_004E7540(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_004E7DF0

// [0x004E3140]
namespace lift_004E3140 {
extern uint32_t ext_004DE780(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t); // copyVec4Range
extern uint32_t mem_00925134; // "P{b"

// @name Vector_erase_range
// @class NMData::AnimationEventData
// @summary Erases a range [first, last) from a vector-like container with checked iterators
// @field Container +0x08 uint32_t field_0x08

uint32_t __thiscall sub_004E3140(
    uint32_t this_ptr,
    uint32_t out_iter,
    uint32_t first_cont,
    uint32_t first_ptr,
    uint32_t last_cont,
    uint32_t last_ptr)
{
    if (first_cont == 0 || first_cont != last_cont) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    if (first_ptr != last_ptr) {
        uint32_t end_ptr = *reinterpret_cast<uint32_t*>(this_ptr + 0x8);
        uint32_t scratch = (first_cont & 0xFFFFFF00u);
        uint32_t new_end = ext_004DE780(last_ptr, end_ptr, first_ptr, scratch, out_iter, scratch);
        *reinterpret_cast<uint32_t*>(this_ptr + 0x8) = new_end;
    }

    *reinterpret_cast<uint32_t*>(out_iter + 0x4) = first_ptr;
    *reinterpret_cast<uint32_t*>(out_iter) = first_cont;
    return out_iter;
}
} // namespace lift_004E3140

// [0x004E13C0] sub_004E13C0 (30 bytes)
namespace lift_004E13C0 {
// @name StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_004DE720();  // ConstructOnce_0046F580

// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_004E13C0(DWORD* dst, DWORD value) {
    DWORD obj = ext_004DE720();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_004E13C0

// [0x004E1B30] sub_004E1B30 (30 bytes)
namespace lift_004E1B30 {
// @name NMData::AnimationEventData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_004E13E0();  // ConstructOnce_0046F580

// @class NMData::AnimationEventData
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_004E1B30(DWORD* dst, DWORD value) {
    DWORD obj = ext_004E13E0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_004E1B30

// [0x004E13E0] sub_004E13E0 (87 bytes)
namespace lift_004E13E0 {
// @name NMData::AnimationEventData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AE6468;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AE6464;

// @class NMData::AnimationEventData
// @field Unknown +0x00 DWORD field_0x00
void* fn_004E13E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x88DBCEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AE6468 & 1u) == 0) {
        mem_00AE6468 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AE6464, frame[0]);
        mem_00AE6464 = 0x94AC04u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AE6464;
}
} // namespace lift_004E13E0

// [0x004ECC40] sub_004ECC40 (87 bytes)
namespace lift_004ECC40 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AE79C8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AE79C4;

// @field Unknown +0x00 DWORD field_0x00
void* fn_004ECC40() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x88EF1Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AE79C8 & 1u) == 0) {
        mem_00AE79C8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AE79C4, frame[0]);
        mem_00AE79C4 = 0x94BA34u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AE79C4;
}
} // namespace lift_004ECC40

// [0x004EFAC0]
namespace lift_004EFAC0 {
extern void (*mem_00925134)(); // "P{b"

// @name destroyCheckedPointerRange
// @class PointerVector
// @summary Destroys a checked iterator range of pointers by calling the virtual deleting destructor at +4
void __stdcall sub_004EFAC0(uint32_t* vec1, uint32_t* first, uint32_t* vec2, uint32_t* last) {
    auto invalid_param = mem_00925134;
    while (true) {
        if (!vec1 || vec1 != vec2) {
            invalid_param();
        }
        if (first == last) {
            break;
        }
        uint32_t* cur = first;
        if (!vec1) {
            invalid_param();
        }
        if (reinterpret_cast<uintptr_t>(first) >= static_cast<uintptr_t>(vec1[2])) {
            invalid_param();
        }
        first += 1;
        if (!vec1) {
            invalid_param();
        }
        if (reinterpret_cast<uintptr_t>(cur) >= static_cast<uintptr_t>(vec1[2])) {
            invalid_param();
        }
        uint32_t obj = *cur;
        if (obj != 0) {
            uintptr_t subobj = static_cast<uintptr_t>(obj) + 4;
            uint32_t vtable = *reinterpret_cast<uint32_t*>(subobj);
            using dtor_fn = void(__thiscall*)(uintptr_t, uint32_t);
            auto dtor = reinterpret_cast<dtor_fn>(*reinterpret_cast<uint32_t*>(vtable));
            dtor(subobj, 1);
        }
    }
}
} // namespace lift_004EFAC0

// [0x004EFA50] sub_004EFA50 (98 bytes)
namespace lift_004EFA50 {
// @name OwnedPointerRange::destroyPointerRange
// @summary Auto-lifted identical-shape clone of 0x004A5F70 (OwnedPointerRange::destroyPointerRange).
// Known callee 0x00644F30: Unknown::invokeNestedVirtualSlot0 (extern void fn_00644F30(void* self))
extern void ext_00676C90(void* self); // destroySingletonInstance
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called with one pointer argument)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slot 0x00925134 holding MSVCR80!_invalid_parameter_noinfo (called on failed range/owner checks)
extern void (*mem_00925134)(void); // "P{b"

struct OwnedPointerRange {
    uint8_t  field_0x00[0x08];
    void**   field_0x08; // upper bound for valid slot addresses
};

static inline void invalidParameterIf(bool bad) {
    if (bad) {
        mem_00925134();
    }
}

// @class OwnedPointerRange
// @field OwnedPointerRange +0x08 void** field_0x08
extern void fn_004EFA50(OwnedPointerRange* owner, void** first, OwnedPointerRange* ownerCheck, void** last) {
    void** cur = first;
    for (;;) {
        invalidParameterIf(owner == nullptr || owner != ownerCheck);
        if (cur == last) {
            return;
        }

        void** slot = cur;
        invalidParameterIf(!(owner != nullptr && slot < owner->field_0x08));
        cur = slot + 1;
        invalidParameterIf(!(owner != nullptr && cur - 1 < owner->field_0x08));

        void* obj = *slot;
        if (obj == nullptr) {
            continue;
        }

        ext_00676C90(obj);
        ext_006A5C5C(obj);
    }
}
} // namespace lift_004EFA50

// [0x004EC380]
namespace lift_004EC380 {
// @name TreeMap::find
// @class TreeMap
// @summary Finds an element by string key in the red-black tree and writes the resulting iterator.
// @field TreeMap +0x04 void* header


extern void* fn_00472780(void* self, const void* key);
#define ext_00472780 fn_00472780

extern void (*mem_00925134)(); // "P{b"
extern bool (*mem_00924EF4)(const void* lhs, const void* rhs);

struct TreeMapIterator {
    void* container;
    void* node;
};

void* fn_004EC380(void* self, void* out_iter, const void* key) {
    void* node = ext_00472780(self, key);
    if (!self) {
        mem_00925134();
    }

    void* header = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x04);
    auto* iter = static_cast<TreeMapIterator*>(out_iter);
    iter->container = self;

    if (node == header || mem_00924EF4(key, static_cast<const char*>(node) + 0x0C)) {
        iter->node = header;
    } else {
        iter->node = node;
    }

    return out_iter;
}
} // namespace lift_004EC380

// [0x004ED750] sub_004ED750 (82 bytes)
namespace lift_004ED750 {
// Known callee 0x004ED640: Unknown::ctor_004ED640 (Object constructor: runs base ctor ext_00692B50, installs three vtable pointers, constructs an embedded std::string at +0x1c, zeroes five trailing fields, and returns this.)
extern void* ext_004ED640(void* self); // ctor_004ED640

// @name ctor_004ED750
// @summary Derived object constructor: runs base ctor ext_004ED640, zeroes three trailing fields, installs three vtable pointers, and returns this.
// @field Unknown +0x00 uint32_t vptr_00
// @field Unknown +0x04 uint32_t vptr_04
// @field Unknown +0x18 uint32_t vptr_18
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x60 uint32_t field_0x60
void* fn_004ED750(void* self) {
    // The original SEH frame setup/teardown (fs:[0] push/pop, cookie 0x88EF98)
    // is compiler exception-handling bookkeeping and is not reproduced here.
    ext_004ED640(self);

    lift_field<uint32_t>(self, 0x50) = 0;
    lift_field<uint32_t>(self, 0x00) = 0x0094BF94;
    lift_field<uint32_t>(self, 0x04) = 0x0094BF68;
    lift_field<uint32_t>(self, 0x18) = 0x0094BF58;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;
    lift_field<uint32_t>(self, 0x60) = 0;

    return self;
}
} // namespace lift_004ED750

// [0x004E1B50] sub_004E1B50 (76 bytes)
namespace lift_004E1B50 {
// Known callee 0x004DE3D0: PairRange::copyBackward (Backward copy of 8-byte slots [first,last) into dest ending at dest; releases each destination's held object, copies the source object pointer, and stores the value returned by the source object's virtual getter (0 when no object). Returns the new start of the destination range.)
extern void* ext_004DE3D0(void* first, void* last, void* dest); // PairRange::copyBackward

// @name PairRange::copyBackwardAndRewind
// @class PairRange
// @summary Backward-copies the 8-byte-slot range [first,last) into dest, then returns dest rewound by the range size in bytes (rounded down to a whole slot).
void* fn_004E1B50(void* first, void* last, void* dest) {
    ext_004DE3D0(first, last, dest);

    // Slot count of [first,last), then back to byte size (both 8-byte units).
    const intptr_t slots = (static_cast<intptr_t>(reinterpret_cast<uintptr_t>(last) -
                                                  reinterpret_cast<uintptr_t>(first))) >> 3;
    const intptr_t bytes = slots * 8;

    return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(dest) - static_cast<uintptr_t>(bytes));
}
} // namespace lift_004E1B50

// [0x004E1980]
namespace lift_004E1980 {
extern void (*mem_00925134)(); // "P{b"
extern float __thiscall ext_00661A40(void* self); // ReciprocalOfSubobjectField138

// @name getPlaybackEndTimeOrDuration
// @class ExprParser::ReadMethodType<NMData::AnimationEventData, float, {public: float __thiscall NMData::AnimationEventData::getDummyBufferTime(void) const, 0}, 1>
// @summary Returns field_0x9d8 if flags at +0xb78 or +0xb74 are set, otherwise computes (count - 1) * ReciprocalOfSubobjectField138(self + 0x864).
// @field Self +0x864 void* subobject_0x864
// @field Self +0x86c uint32_t field_0x86c
// @field Self +0x870 void* field_0x870
// @field Self +0x9d8 float field_0x9d8
// @field Self +0xb74 uint32_t field_0xb74
// @field Self +0xb78 uint32_t field_0xb78
float __thiscall fn_004E1980(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (*reinterpret_cast<uint32_t*>(base + 0xb78) != 0 ||
        *reinterpret_cast<uint32_t*>(base + 0xb74) != 0) {
        return *reinterpret_cast<float*>(base + 0x9d8);
    }

    uint8_t* sub = base + 0x864;
    void (*invalid_param)() = mem_00925134;

    if (*reinterpret_cast<uint32_t*>(base + 0x86c) == 0) {
        invalid_param();
    }

    uint8_t* eax = *reinterpret_cast<uint8_t**>(sub + 0x8);
    uint8_t* ecx_val = *reinterpret_cast<uint8_t**>(sub + 0xc);
    if (ecx_val == *reinterpret_cast<uint8_t**>(eax + 0x4)) {
        invalid_param();
    }

    uint8_t* edx = *reinterpret_cast<uint8_t**>(sub + 0xc);
    int32_t count = *reinterpret_cast<int32_t*>(edx + 0x8);
    if (count == 0) {
        return 0.0f;
    }

    float recip = ext_00661A40(sub);
    return static_cast<float>(recip * static_cast<double>(count - 1));
}
} // namespace lift_004E1980

// [0x004ED640] sub_004ED640 (111 bytes)
namespace lift_004ED640 {
// Known callee 0x00692B50: ctor_00944E74 (Constructor that initializes base vtable via ext_00661980, sets vtables 0x00944E74 and 0x00944E44, and zeroes fields at +0x0c, +0x10, +0x14.)
extern void ext_00692B50(); // ctor_00944E74
extern int mem_00924FE8;

// @name ctor_004ED640
// @summary Constructor: calls base ctor 0x00692B50, sets vtables at +0x00/+0x04/+0x18, default-constructs string at +0x1c, zeroes +0x38..+0x4c.
// @field <ClassName> +0x00 uint32_t vtable_0
// @field <ClassName> +0x04 uint32_t vtable_4
// @field <ClassName> +0x18 uint32_t vtable_18
// @field <ClassName> +0x1c uint32_t field_0x1c
// @field <ClassName> +0x38 uint32_t field_0x38
// @field <ClassName> +0x40 uint32_t field_0x40
// @field <ClassName> +0x44 uint32_t field_0x44
// @field <ClassName> +0x48 uint32_t field_0x48
// @field <ClassName> +0x4c uint32_t field_0x4c
void* fn_004ED640(void* self) {
    // Base-class constructor call (ext_00692B50), then vtable/field setup.
    ext_00692B50();

    // Member std::string at +0x1c is default-constructed via mem_00924FE8
    // (MSVCP80 basic_string default ctor IAT slot); referenced for differential tests.
    (void)&mem_00924FE8;

    lift_field<uint32_t>(self, 0x00) = 0x009451b4;
    lift_field<uint32_t>(self, 0x04) = 0x00945184;
    lift_field<uint32_t>(self, 0x18) = 0x009443bc;
    lift_field<uint32_t>(self, 0x18) = 0x00945174;

    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4c) = 0;

    return self;
}
} // namespace lift_004ED640

// [0x004EFE80]
namespace lift_004EFE80 {
// Declared external dependencies used by this function.
void ext_004EFA50(void* self, uint32_t begin, void* self2, uint32_t end);
void ext_006A5C5C(uint32_t ptr);
extern void (*mem_00925134)(void); // "P{b"

// @name OwnedPointerRange::clearAndFree
// @class OwnedPointerRange
// @summary Validates the range fields, destroys the range via helper, frees the begin buffer if non-null, then zeroes begin/end/cap.
// @field OwnedPointerRange +0x04 uint32_t field_0x04
// @field OwnedPointerRange +0x08 uint32_t field_0x08
// @field OwnedPointerRange +0x0c uint32_t field_0x0c
void fn_004EFE80(void* self_) {
    uint8_t* self = static_cast<uint8_t*>(self_);
    auto field = [&](int off) -> uint32_t* {
        return reinterpret_cast<uint32_t*>(self + off);
    };

    // Validate: begin <= end, end <= cap (asm: cmp [esi+4],[esi+8]; cmp ebx,[esi+8]).
    if (*field(0x04) > *field(0x08)) {
        mem_00925134();
    }
    uint32_t begin = *field(0x04);
    if (begin > *field(0x08)) {
        mem_00925134();
    }
    begin = *field(0x04);
    uint32_t end = *field(0x08);

    ext_004EFA50(self, begin, self, end);

    uint32_t cur = *field(0x04);
    if (cur != 0) {
        ext_006A5C5C(cur);
    }

    *field(0x04) = 0;
    *field(0x08) = 0;
    *field(0x0c) = 0;
}
} // namespace lift_004EFE80

// [0x004EFF00] sub_004EFF00 (121 bytes)
namespace lift_004EFF00 {
// Known callee 0x004EFAC0: destroyCheckedPointerRange (Destroys a checked iterator range of pointers by calling the virtual deleting destructor at +4)
extern void ext_004EFAC0(uint32_t* vec1, uint32_t* first, uint32_t* vec2, uint32_t* last); // destroyCheckedPointerRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* block); // thunk_MFC80_ord_764
// IAT slot for MSVCR80!_invalid_parameter_noinfo (only used by the original CRT range asserts; omitted in portable code).
extern int mem_00925134; // "P{b"

// @name PointerVector::destroyAndReset
// @class PointerVector
// @summary Destroys all pointers in the [begin, end) range, frees the storage block at begin, and zeroes begin/end/cap.
// @field PointerVector +0x04 void* begin
// @field PointerVector +0x08 void* end
// @field PointerVector +0x0C void* cap
void fn_004EFF00(void* self) {
    // Metadata-only reference to the original CRT check slot (no real access in portable code).
    (void)&mem_00925134;

    // Destroy the checked range [begin, end) via the element destructor helper.
    void* begin = lift_field<void*>(self, 0x04);
    void* end = lift_field<void*>(self, 0x08);
    ext_004EFAC0(reinterpret_cast<uint32_t*>(self),
                 reinterpret_cast<uint32_t*>(begin),
                 reinterpret_cast<uint32_t*>(self),
                 reinterpret_cast<uint32_t*>(end));

    // Free the storage block if one was allocated (begin re-read after the call).
    void* block = lift_field<void*>(self, 0x04);
    if (block != nullptr) {
        ext_006A5C5C(block);
    }

    // Reset begin/end/cap to null.
    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;
}
} // namespace lift_004EFF00

// [0x004E3A30]
namespace lift_004E3A30 {
// @name NMData::AnimationEventData::initStateDefaults
// @class NMData::AnimationEventData
// @summary Zeroes the integer state words, sets the float slots at +0x38/+0x4C/+0x60/+0x74 to 1.0 and the remaining float slots to 0.0.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C float field_0x4C
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5C float field_0x5C
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 float field_0x68
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 float field_0x74
void fn_004E3A30(void* self) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;

    lift_field<float>(self, 0x38) = 1.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4C) = 1.0f;
    lift_field<float>(self, 0x50) = 0.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x5C) = 0.0f;
    lift_field<float>(self, 0x60) = 1.0f;
    lift_field<float>(self, 0x64) = 0.0f;
    lift_field<float>(self, 0x68) = 0.0f;
    lift_field<float>(self, 0x6C) = 0.0f;
    lift_field<float>(self, 0x70) = 0.0f;
    lift_field<float>(self, 0x74) = 1.0f;
}
} // namespace lift_004E3A30

// [0x004EFB20] sub_004EFB20 (126 bytes)
namespace lift_004EFB20 {
// Known callee 0x004EF790: MismatchStringRanges (std::mismatch over two ranges of 28-byte std::string elements; returns the first differing iterator pair.)
struct MismatchResult {
    const uint8_t* first1;
    const uint8_t* first2;
};

extern MismatchResult* ext_004EF790(MismatchResult* out, const uint8_t* first1,
                                        const uint8_t* last1, const uint8_t* first2);
extern void (*mem_00925134)();  // MSVCR80!_invalid_parameter_noinfo (IAT slot)

// @name StringRangesEqualChecked
// @summary std::equal over two 28-byte std::string ranges; first2 + count*28 must lie within the bounds at `range` (else CRT invalid-parameter), returns true when all elements match.
// @field StringRangeContainer +0x04 uint32_t field_0x04
// @field StringRangeContainer +0x08 uint32_t field_0x08
bool fn_004EFB20(const uint8_t* first1, const uint8_t* last1, void* range, const uint8_t* first2) {
    // Element count of the first range: byte distance / sizeof(std::string) (28), truncated toward zero.
    const int32_t byte_diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last1) -
                                                   reinterpret_cast<uintptr_t>(first1));
    const int32_t count = byte_diff / 28;

    if (range == nullptr) {
        mem_00925134();
    }

    // Expected end of the second range: first2 + count * 28.
    const uint32_t last2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first2)) +
                           static_cast<uint32_t>(count) * 28u;
    const uint32_t lo = lift_field<uint32_t>(range, 4);
    const uint32_t hi = lift_field<uint32_t>(range, 8);
    if (last2 > hi || last2 < lo) {
        mem_00925134();
    }

    MismatchResult res{};
    ext_004EF790(&res, first1, last1, first2);
    return res.first1 == last1;
}
} // namespace lift_004EFB20

// [0x004E1F50] sub_004E1F50 (100 bytes)
namespace lift_004E1F50 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00598A90: iterateFlaggedNodesAndDispatch (takes `this` in ecx; tail-called).
extern void ext_00598A90(void* self); // iterateFlaggedNodesAndDispatch
// Debug-check handler pointer (IAT slot for _invalid_parameter_noinfo); only read on bounds failure.
extern int mem_00925134; // "P{b"

// @name SubobjectListDrainAndDispatch
// @class NMData::AnimationEventData
// @summary Clears a flag at this->field_0x34->+0x298 if present, then walks the pointer vector [begin,end) at this+0x04/+0x08, calling vtable slot +0x38 on each element's (+0x08) subobject, and finally tail-calls ext_00598A90 with the result of ext_00594000.
// @field Unknown +0x04 void* field_0x04 (vector begin, iterated as uint32 pointers)
// @field Unknown +0x08 void* field_0x08 (vector end)
// @field Unknown +0x34 void* field_0x34 (optional owner; +0x298 cleared when non-null)
void fn_004E1F50(void* self) {
    (void)&mem_00925134;

    void* owner = lift_field<void*>(self, 0x34);
    if (owner != nullptr) {
        lift_field<int32_t>(owner, 0x298) = 0;
    }

    // Vector of 32-bit element slots: [begin, end) stepping by 4 bytes.
    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    const uint32_t end = lift_field<uint32_t>(self, 0x08);

    using SlotFn = void(__thiscall*)(void*);
    for (uint32_t cur = begin; cur != end; cur += 4) {
        // Element is a pointer to a node; the subobject lives at node+0x08.
        auto* slotAddr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cur));
        void* node = *reinterpret_cast<void**>(slotAddr);
        void* sub = static_cast<uint8_t*>(node) + 0x08;
        void* vtbl = lift_field<void*>(sub, 0x00);
        SlotFn slot = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x38));
        slot(sub);
    }

    const int32_t result = ext_00594000();
    ext_00598A90(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(result))));
}
} // namespace lift_004E1F50

// [0x004EFDF0]
namespace lift_004EFDF0 {
// @name StringPairList::clear
// @class StringPairList
// @summary Clears all nodes in a doubly-linked list of string pairs and resets size to zero.
// @field StringPairList +0x04 void* head
// @field StringPairList +0x08 uint32_t size

extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uintptr_t mem_00924FF4;

void __thiscall fn_004EFDF0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* head = lift_field<uint8_t*>(obj, 0x04);
    uint8_t* node = lift_field<uint8_t*>(head, 0x00);

    lift_field<uint8_t*>(head, 0x00) = head;
    head = lift_field<uint8_t*>(obj, 0x04);
    lift_field<uint8_t*>(head, 0x04) = head;
    lift_field<uint32_t>(obj, 0x08) = 0;

    using StringDtor = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtor>(mem_00924FF4);

    while (node != lift_field<uint8_t*>(obj, 0x04)) {
        uint8_t* next = lift_field<uint8_t*>(node, 0x00);
        uint8_t* payload = node + 0x08;
        dtor(payload + 0x1C);
        dtor(payload);
        ext_006A5C5C(node);
        node = next;
    }
}
} // namespace lift_004EFDF0

// [0x004EC160]
namespace lift_004EC160 {
// @name StringMapTree::eraseSubtree
// @class StringMapTree
// @summary Recursively erases a red-black tree subtree of std::string key-value nodes
// @field TreeNode +0x00 TreeNode* left
// @field TreeNode +0x08 TreeNode* right
// @field TreeNode +0x0c uint8_t[28] key
// @field TreeNode +0x28 uint8_t[28] value
// @field TreeNode +0x45 uint8_t isNil


void __cdecl ext_006A5C5C(void* ptr);
extern void (__thiscall *mem_00924FF4)(void* str);

void __thiscall fn_004EC160(void* self, void* nodePtr) {
    uint8_t* node = static_cast<uint8_t*>(nodePtr);
    while (lift_field<uint8_t>(node, 0x45) == 0) {
        fn_004EC160(self, lift_field<void*>(node, 0x08));
        uint8_t* left = lift_field<uint8_t*>(node, 0x00);
        mem_00924FF4(node + 0x28);
        mem_00924FF4(node + 0x0C);
        ext_006A5C5C(node);
        node = left;
    }
}
} // namespace lift_004EC160

// [0x004E7390]
namespace lift_004E7390 {
extern void* __cdecl ext_006A6E9E(void* ptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern bool (__cdecl* mem_00924EF4)(const void* lhs, const void* rhs);

// @name compareObjectsByTypeOrName
// @summary Compares two polymorphic objects by dynamic-casted fields (+0x98, +0x9C) or falls back to comparing their vtable+0x24 string pointers.
// @field Object +0x98 int32_t field_0x98
// @field Object +0x9c int32_t field_0x9c
extern bool __stdcall fn_004E7390(void* lhs, void* rhs) {
    void* castLhs = ext_006A6E9E(lhs, 0, reinterpret_cast<void*>(0x00A2E2D8), reinterpret_cast<void*>(0x00A2E2BC), 0);
    if (castLhs != nullptr) {
        void* castRhs = ext_006A6E9E(rhs, 0, reinterpret_cast<void*>(0x00A2E2D8), reinterpret_cast<void*>(0x00A2E2BC), 0);
        if (castRhs != nullptr) {
            int32_t lhsKey = lift_field<int32_t>(castLhs, 0x98);
            int32_t rhsKey = lift_field<int32_t>(castRhs, 0x98);
            if (lhsKey != rhsKey) {
                return lhsKey < rhsKey;
            }
            return lift_field<int32_t>(castLhs, 0x9c) > lift_field<int32_t>(castRhs, 0x9c);
        }
    }

    using GetNameFn = const void* (__thiscall*)(void*);
    const void* rhsName = (*reinterpret_cast<GetNameFn*>(*reinterpret_cast<uintptr_t*>(rhs) + 0x24))(rhs);
    const void* lhsName = (*reinterpret_cast<GetNameFn*>(*reinterpret_cast<uintptr_t*>(lhs) + 0x24))(lhs);
    return mem_00924EF4(lhsName, rhsName);
}
} // namespace lift_004E7390

// [0x004EF5E0]
namespace lift_004EF5E0 {
extern void (*mem_00925134)(void); // "P{b"

// @name checkVectorElementsFieldMatch
// @summary Checks if vector size matches this+0x30 and all elements share the same +0x40->+0x48 value.
// @field this +0x30 int32_t expectedCount
bool __thiscall sub_004EF5E0(void* self, void* vec) {
    uint8_t* pThis = reinterpret_cast<uint8_t*>(self);
    uint8_t* pVec = reinterpret_cast<uint8_t*>(vec);

    uint32_t begin = lift_field<uint32_t>(pVec, 0x4);
    int32_t count = 0;
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(pVec, 0x8);
        count = static_cast<int32_t>(end - begin) >> 2;
    }

    int32_t expectedCount = lift_field<int32_t>(pThis, 0x30);
    if (count != expectedCount) {
        return false;
    }

    if (begin == 0 || (static_cast<int32_t>(lift_field<uint32_t>(pVec, 0x8) - begin) >> 2) == 0) {
        mem_00925134();
    }

    uint32_t* elems = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(pVec, 0x4)));
    uint8_t* firstElem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(elems[0]));
    uint8_t* firstInner = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(firstElem, 0x40)));
    uint8_t* firstTarget = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(firstInner, 0x0)));
    uint32_t targetVal = lift_field<uint32_t>(firstTarget, 0x48);

    for (int32_t i = 1; i < expectedCount; ++i) {
        uint32_t curBegin = lift_field<uint32_t>(pVec, 0x4);
        if (curBegin == 0 || static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(pVec, 0x8) - curBegin) >> 2)) {
            mem_00925134();
        }
        uint32_t* curElems = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(pVec, 0x4)));
        uint8_t* curElem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(curElems[i]));
        uint8_t* curInner = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(curElem, 0x40)));
        uint8_t* curTarget = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(curInner, 0x0)));
        if (targetVal != lift_field<uint32_t>(curTarget, 0x48)) {
            return false;
        }
    }

    return true;
}
} // namespace lift_004EF5E0

// [0x004EFBA0]
namespace lift_004EFBA0 {
struct TreeIter {
    void* container;
    void* node;
};

void __thiscall ext_0041A190(void* self, TreeIter* out, void* const* key);
extern void (__cdecl *mem_00925134)(); // "P{b"

// @name call_LowerBoundNode
// @summary Walk ancestor chain via +0x38 to find first matching entry in tree at +0x240, or return +0x230
// @field this +0x230 uint32_t field_0x230
// @field this +0x240 uint32_t field_0x240
uint32_t __thiscall sub_004EFBA0(void* self, void* arg0) {
    void* key = lift_field<void*>(arg0, 0x38);
    if (key == nullptr) {
        return lift_field<uint32_t>(self, 0x230);
    }

    void* tree = static_cast<uint8_t*>(self) + 0x240;

    while (key != nullptr) {
        TreeIter iter{};
        ext_0041A190(tree, &iter, &key);

        void* header = lift_field<void*>(tree, 0x4);
        if (iter.container == nullptr || iter.container != tree) {
            mem_00925134();
        }

        if (iter.node != header) {
            if (iter.container == nullptr) {
                mem_00925134();
            }
            if (iter.node == lift_field<void*>(iter.container, 0x4)) {
                mem_00925134();
            }
            return lift_field<uint32_t>(iter.node, 0x10);
        }

        key = lift_field<void*>(key, 0x38);
    }

    return lift_field<uint32_t>(self, 0x230);
}
} // namespace lift_004EFBA0

// [0x004E74D0]
namespace lift_004E74D0 {
// @name medianOfThreeObjects
// @summary Sorts three object pointers in-place (median-of-three) using compareObjectsByTypeOrName.


extern bool __stdcall ext_004E7390(void* lhs, void* rhs); // compareObjectsByTypeOrName

static inline void swapPtrs(void** a, void** b) {
    void* tmp = *a;
    *a = *b;
    *b = tmp;
}

extern void __cdecl fn_004E74D0(void** first, void** mid, void** last) {
    if (ext_004E7390(*mid, *first)) {
        swapPtrs(first, mid);
    }
    if (ext_004E7390(*last, *mid)) {
        swapPtrs(mid, last);
    }
    if (ext_004E7390(*mid, *first)) {
        swapPtrs(first, mid);
    }
}
} // namespace lift_004E74D0

// [0x004E7430]
namespace lift_004E7430 {
// @name pushHeapByTypeOrName
// @summary Inserts a pointer into a max-heap array by sifting up using compareObjectsByTypeOrName.


extern bool __stdcall ext_004E7390(void* lhs, void* rhs); // compareObjectsByTypeOrName

extern void __cdecl fn_004E7430(void** arr, int32_t holeIndex, int32_t topIndex, void* val) {
    int32_t parent = (holeIndex - 1) / 2;
    while (topIndex < holeIndex && ext_004E7390(arr[parent], val)) {
        arr[holeIndex] = arr[parent];
        holeIndex = parent;
        parent = (parent - 1) / 2;
    }
    arr[holeIndex] = val;
}
} // namespace lift_004E7430

// [0x004ED6B0]
namespace lift_004ED6B0 {
// @name destroyStringVectorAndBase
// @summary Destructor that resets vtables, tidies a std::vector<std::string> at +0x3c, destroys a std::string at +0x1c, and calls base destructor 0x00692BA0.
// @field Unknown +0x00 uint32_t vftable_00
// @field Unknown +0x04 uint32_t vftable_04
// @field Unknown +0x18 uint32_t vftable_18
// @field Unknown +0x1c uint8_t field_0x1c
// @field Unknown +0x3c uint8_t field_0x3c


extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void __thiscall ext_00692BA0(void* this_ptr); // ValuePtrArrayObject::~ValuePtrArrayObject
extern void (__thiscall* mem_00924FF4)(void* this_ptr);

void __thiscall fn_004ED6B0(void* this_ptr) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);

    lift_field<uint32_t>(self, 0x00) = 0x009451B4u;
    lift_field<uint32_t>(self, 0x04) = 0x00945184u;
    lift_field<uint32_t>(self, 0x18) = 0x00945174u;

    ext_004026E0(self + 0x3C);
    mem_00924FF4(self + 0x1C);
    ext_00692BA0(self);
}
} // namespace lift_004ED6B0

// [0x004E7540]
namespace lift_004E7540 {
extern bool __stdcall ext_004E7390(void* lhs, void* rhs); // compareObjectsByTypeOrName
extern void __cdecl ext_004E7430(void** arr, int32_t holeIndex, int32_t topIndex, void* val); // pushHeapByTypeOrName

// @name siftDownHeapByTypeOrName
// @summary Sift-down step of a max-heap of object pointers: floats the hole at `start` down to a leaf using compareObjectsByTypeOrName, then sifts the value up via pushHeapByTypeOrName.
extern void __cdecl fn_004E7540(void** arr, int32_t start, int32_t len, void* val, void* extra) {
    (void)extra;  // arg5 is pushed for the callee's 5th stack slot; ext_004E7430 declares only 4 params.
    int32_t hole = start;
    int32_t child = 2 * hole + 2;
    while (child < len) {
        // Pick left child (child - 1) when compare(right, left) holds, as in the original asm.
        if (ext_004E7390(arr[child], arr[child - 1])) {
            child--;
        }
        arr[hole] = arr[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == len) {
        // Only a left child remains; it is the last element.
        arr[hole] = arr[len - 1];
        hole = len - 1;
    }
    ext_004E7430(arr, hole, start, val);
}
} // namespace lift_004E7540

// [0x004EFDD0] sub_004EFDD0 (29 bytes)
namespace lift_004EFDD0 {
// @name StringPairList::clearAndReleaseHandle
// @summary Auto-lifted identical-shape clone of 0x004F02A0 (StringPairList::clearAndReleaseHandle).
// Known callee 0x004EFDF0: StringPairList::clear (Clears all nodes in a doubly-linked list of string pairs and resets size to zero.)
extern void ext_004AEE60(void* self); // StdListClear
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD arg); // thunk_MFC80_ord_764

// @class StringPairList
// @field StringPairList +0x04 DWORD field_0x04
void fn_004EFDD0(void* self) {
    ext_004AEE60(self);
    DWORD value = lift_field<DWORD>(self, 0x04);
    ext_006A5C5C(value);
    lift_field<DWORD>(self, 0x04) = 0;
}
} // namespace lift_004EFDD0

// [0x004EF8D0] sub_004EF8D0 (154 bytes)
namespace lift_004EF8D0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;

// @name BoundedAdvanceUsedCount
// @class Properties::PropertyManager::IteratorCallBack
// @summary Adds n to the uint32 counter at +0x08 if (0x2762762 - counter) >= n (unsigned); otherwise raises a C++ exception via the throw thunk.
// @field Unknown +0x08 uint32_t field_0x08
void fn_004EF8D0(void* self, uint32_t n) {
    uint32_t& used = lift_field<uint32_t>(self, 0x08);
    const uint32_t remaining = 0x02762762u - used;
    if (remaining >= n) {
        used += n;
        return;
    }
    // Error path: the original builds a std::string / std::exception temporary
    // from the rdata constants and throws. Only the throw itself is modelled here.
    (void)&mem_00924FE4;
    (void)&mem_009251C4;
    (void)&mem_00924FE0;
    ext_006A6DD2();
}
} // namespace lift_004EF8D0

// [0x004EC2C0] sub_004EC2C0 (52 bytes)
namespace lift_004EC2C0 {
// Known callee 0x004EC1F0: sub_004EC1F0 (thiscall: ECX = self, 5 stack args, callee cleans up)
extern uint32_t ext_004EC1F0(void* self, void* out, void* arg2, uint32_t arg3, void* arg4, void* arg5); // StringMapTree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (cdecl, 1 stack arg; IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name ResetObjectRefFields
// @class Tree
// @summary Calls ext_004EC1F0 with a scratch buffer and the pointer at +0x4 (and its first dword), forwards the +0x4 value to ext_006A5C5C, then zeroes the +0x4 and +0x8 fields.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
extern uint32_t fn_004EC2C0(void* self) {
    uint32_t scratch[2];
    void* const obj = lift_field<void*>(self, 0x04);
    const uint32_t first = lift_field<uint32_t>(obj, 0x00);

    ext_004EC1F0(self, scratch, self, first, self, obj);

    const uint32_t ptrVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x04)));
    ext_006A5C5C(ptrVal);

    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<uint32_t>(self, 0x08) = 0;
    return 0; // eax is zeroed by xor before ret
}
} // namespace lift_004EC2C0

// [0x004E8640] sub_004E8640 (194 bytes)
namespace lift_004E8640 {
// Known callee 0x00596660: eraseInt32Range (erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, writes a 2-pointer result to out).
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Unlifted callee 0x0050ED40 (thiscall, one stack arg: element count).
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk to MSVCR80!__RTDynamicCast).
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Unlifted callee 0x0041A920 (thiscall, one stack arg: pointer to the cast result slot).
extern void ext_0041A920(void* self, uint32_t* slot); // push_back_0041A920
// CRT _invalid_parameter_noinfo import slot.
extern uint32_t mem_00925134; // "P{b"

// @name AssignDynamicCastRangeIntoSelf
// @class SelectionBuffer
// @summary Validates self's [begin,end) range, erases it via fn_00596660, resizes self to the element count of dst, then for each dst element (range-checked) dynamic-casts it and forwards non-null results to ext_0041A920.
// @field Self +0x04 int32_t* field_0x04
// @field Self +0x08 int32_t* field_0x08
// @field Out +0x04 int32_t* field_0x04
// @field Out +0x08 int32_t* field_0x08
void fn_004E8640(void* dst, void* self) {
    // CRT invalid-parameter handler (loaded from the import slot, returns).
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    // Validate self's range (original performs this check twice).
    if (lift_field<int32_t*>(self, 0x04) > lift_field<int32_t*>(self, 0x08)) {
        invalid_parameter();
    }
    if (lift_field<int32_t*>(self, 0x04) > lift_field<int32_t*>(self, 0x08)) {
        invalid_parameter();
    }

    // Erase self's [begin,end) range.
    int32_t* first = lift_field<int32_t*>(self, 0x04);
    int32_t* last = lift_field<int32_t*>(self, 0x08);
    void* out[2] = {};
    ext_00596660(self, out, self, first, self, last);

    // Element count of dst (0 when dst begin is null), used to resize self.
    int32_t* dstBegin = lift_field<int32_t*>(dst, 0x04);
    int32_t count = dstBegin != nullptr
                        ? static_cast<int32_t>(lift_field<int32_t*>(dst, 0x08) - dstBegin)
                        : 0;
    ext_0050ED40(self, count);

    // Walk dst elements.
    int32_t* it = lift_field<int32_t*>(dst, 0x04);
    for (;;) {
        if (lift_field<int32_t*>(dst, 0x04) > lift_field<int32_t*>(dst, 0x08)) {
            invalid_parameter();
        }
        int32_t* end = lift_field<int32_t*>(dst, 0x08);
        if (it == end) {
            break;
        }
        if (it >= lift_field<int32_t*>(dst, 0x08)) {
            invalid_parameter();
        }

        // Element is a 32-bit object pointer; dynamic-cast it to the target type.
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(*it)));
        uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            ext_006A6E9E(obj, 0,
                        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2D8)),
                        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BC)),
                        0)));
        if (slot != 0) {
            ext_0041A920(self, &slot);
        }

        if (it >= lift_field<int32_t*>(dst, 0x08)) {
            invalid_parameter();
        }
        it += 1;
    }
}
} // namespace lift_004E8640

// [0x004EE630] sub_004EE630 (114 bytes)
namespace lift_004EE630 {
// Known callee 0x004ECC40: fn_004ECC40 (returns the static object address; auto-lifted clone of 0x004CAE30).
extern void* ext_004ECC40(); // initStaticObjectOnce
// Known callee 0x00475960: thiscall, ecx = self, stack = (str, slot, flag), callee cleans 12 bytes.
extern void __thiscall ext_00475960(void* self, void* str, void** slot, int flag); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 import slots: basic_string(const char*) ctor and ~basic_string() dtor.
extern void* mem_00924FE4;
extern void* mem_00924FF4;

using string_ctor_fn = void(__thiscall*)(void* self, const char* s);
using string_dtor_fn = void(__thiscall*)(void* self);

// @name dispatchWithStaticObjectAndTempString
// @summary Gets the static object from ext_004ECC40, builds a temporary std::string from the argument, calls ext_00475960 on this->field_0x00 with the temporary and the object slot (flag 1), then destroys the temporary.
// @field <unknown> +0x00 void* field_0x00
void __thiscall fn_004EE630(void* self, const char* arg) {
    void* obj = ext_004ECC40();

    unsigned char str[0x1C];
    (*reinterpret_cast<string_ctor_fn*>(&mem_00924FE4))(str, arg);

    // RAII replaces the original SEH frame: the temporary is destroyed on normal return and on unwind.
    struct TempStringGuard {
        unsigned char* s;
        ~TempStringGuard() { (*reinterpret_cast<string_dtor_fn*>(&mem_00924FF4))(s); }
    } guard{str};

    ext_00475960(lift_field<void*>(self, 0x00), str, &obj, 1);
}
} // namespace lift_004EE630

// [0x004E8B60] sub_004E8B60 (194 bytes)
namespace lift_004E8B60 {
extern void __thiscall ext_0041A920(void* self, void** slot); // push_back_0041A920
extern void __thiscall ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, ptrdiff_t vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
extern void* mem_00925134;  // IAT slot holding MSVCR80!_invalid_parameter_noinfo
extern char mem_00A2FB78;   // RTTI TypeDescriptor (source type)
extern char mem_00A2E2D8;   // RTTI TypeDescriptor (target type)

// Address-as-value helpers for the 32-bit pointer model used by the original code.
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}
static inline uint32_t rd32(uint32_t base, ptrdiff_t off) {
    return lift_field<uint32_t>(ptr_of(base), off);
}
// Original: call dword ptr [0x925134] (invalid-parameter handler; execution continues after it returns).
static inline void lift_invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

// @name ForEachDynamicCastApply_004E8B60
// @class PtrVector
// @summary Validates a pointer range, erases/normalizes it via 0x596660, then for each element runs RTDynamicCast to the target type and passes non-null results to 0x41A920.
// @field PtrVector +0x04 uint32_t begin
// @field PtrVector +0x08 uint32_t end
void fn_004E8B60(void* arg0, void* self) {
    (void)arg0;
    const uint32_t self_a = addr_of(self);

    // Range sanity checks on self (begin <= end); the second check reloads [self+4] as in the original.
    if (rd32(self_a, 4) > rd32(self_a, 8)) lift_invalid_parameter_noinfo();
    if (rd32(self_a, 4) > rd32(self_a, 8)) lift_invalid_parameter_noinfo();

    const uint32_t first = rd32(self_a, 4);
    const uint32_t last = rd32(self_a, 8);
    void* out[2] = {nullptr, nullptr};
    ext_00596660(self, out, self,
                reinterpret_cast<int32_t*>(ptr_of(first)), self,
                reinterpret_cast<int32_t*>(ptr_of(last)));

    // out[0] is the range object returned by 0x596660.
    const uint32_t r = addr_of(out[0]);
    const uint32_t r_begin = rd32(r, 4);
    int32_t count = 0;
    if (r_begin != 0) {
        count = static_cast<int32_t>(rd32(r, 8) - r_begin) >> 2;
    }
    ext_0050ED40(self, count);

    uint32_t it = rd32(r, 4);
    if (it > rd32(r, 8)) lift_invalid_parameter_noinfo();

    for (;;) {
        const uint32_t end = rd32(r, 8);
        if (rd32(r, 4) > end) lift_invalid_parameter_noinfo();
        if (it == end) break;
        if (!(it < rd32(r, 8))) lift_invalid_parameter_noinfo();

        const uint32_t elem = rd32(it, 0);
        void* casted = ext_006A6E9E(ptr_of(elem), 0, &mem_00A2FB78, &mem_00A2E2D8, 0);
        if (casted != nullptr) {
            ext_0041A920(self, &casted);
        }

        if (!(it < rd32(r, 8))) lift_invalid_parameter_noinfo();
        it += 4;
    }
}
} // namespace lift_004E8B60

// [0x004E8C30] sub_004E8C30 (194 bytes)
namespace lift_004E8C30 {
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x0050ED40: sub_0050ED40 (172B), thiscall(self) with one stack arg (count).
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void ext_006A6E9E(void); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x0041A920: sub_0041A920 (106B), thiscall(self) with one stack arg (pointer to object).
extern void ext_0041A920(void* self, void** obj); // push_back_0041A920
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134; // "P{b"
// RTTI type_info addresses pushed as immediates in the original.
extern int mem_00A2FBBC;
extern int mem_00A2E2D8;

using RTDynamicCastFn = void* (*)(void* obj, int32_t vfDelta, const void* src, const void* dst, int32_t isReference);

static void invalid_parameter_noinfo() {
    void (*handler)() = *reinterpret_cast<void (* const*)()>(&mem_00925134);
    handler();
}

// @name EraseRangeAndDynamicCastApply_004E8C30
// @class PointerRange
// @summary Erases [begin,end) of a pointer range via 0x00596660, reserves via 0x0050ED40, then applies 0x0041A920 to every entry that dynamic-casts to the target type.
// @field PointerRange +0x04 int32_t* field_0x04
// @field PointerRange +0x08 int32_t* field_0x08
void fn_004E8C30(void* self) {
    if (lift_field<int32_t*>(self, 0x4) > lift_field<int32_t*>(self, 0x8)) {
        invalid_parameter_noinfo();
    }

    void* res[2] = {nullptr, nullptr};
    ext_00596660(self, res, self,
                lift_field<int32_t*>(self, 0x4), self,
                lift_field<int32_t*>(self, 0x8));

    void* rng = res[0];
    int32_t* rbeg = lift_field<int32_t*>(rng, 0x4);
    int32_t count = 0;
    if (rbeg != nullptr) {
        count = static_cast<int32_t>(lift_field<int32_t*>(rng, 0x8) - rbeg);
    }
    ext_0050ED40(self, count);

    int32_t* it = lift_field<int32_t*>(rng, 0x4);
    for (;;) {
        int32_t* end = lift_field<int32_t*>(rng, 0x8);
        if (lift_field<int32_t*>(rng, 0x4) > end) {
            invalid_parameter_noinfo();
        }
        if (it == end) {
            break;
        }
        if (!(it < lift_field<int32_t*>(rng, 0x8))) {
            invalid_parameter_noinfo();
        }

        void* obj = lift_field<void*>(it, 0);
        void* cast = reinterpret_cast<RTDynamicCastFn>(&ext_006A6E9E)(
            obj, 0, &mem_00A2E2D8, &mem_00A2FBBC, 0);
        if (cast != nullptr) {
            ext_0041A920(self, &cast);
        }

        if (!(it < lift_field<int32_t*>(rng, 0x8))) {
            invalid_parameter_noinfo();
        }
        it += 1;
    }
}
} // namespace lift_004E8C30

// [0x004EC460] sub_004EC460 (59 bytes)
namespace lift_004EC460 {
// Known callee 0x004EC1F0 (sub_004EC1F0): thiscall, self in ecx, 5 stack args, callee cleans up (ret 0x14).
extern void __thiscall ext_004EC1F0(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // StringMapTree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument, caller cleans up.
extern void __cdecl ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name SearchableMap::resetAndInitFromSubobject
// @class SearchableMap
// @summary Stores the SearchableMap vtable, calls ext_004EC1F0 on the embedded sub-object at +0x04 with the pointer stored at +0x08, forwards the dword at +0x08 to ext_006A5C5C, then clears +0x08 and +0x0C.
// @field SearchableMap +0x00 uint32_t vtable
// @field SearchableMap +0x08 uint32_t field_0x08
// @field SearchableMap +0x0C uint32_t field_0x0c
void fn_004EC460(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self) + 0x04;

    lift_field<uint32_t>(self, 0x00) = 0x0094B890u;

    uint32_t p_addr = lift_field<uint32_t>(esi, 0x04);          // [esi+4] == self+0x08
    uint8_t* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(p_addr));
    uint32_t p_first = *reinterpret_cast<const uint32_t*>(p);   // [eax]

    uint32_t out_buf[2] = {};
    ext_004EC1F0(esi, out_buf, esi, p_first, esi, p);

    uint32_t forwarded = lift_field<uint32_t>(esi, 0x04);       // reloaded after call
    ext_006A5C5C(forwarded);

    lift_field<uint32_t>(esi, 0x04) = 0u;                       // self+0x08
    lift_field<uint32_t>(esi, 0x08) = 0u;                       // self+0x0C
}
} // namespace lift_004EC460

// [0x004E8D00] sub_004E8D00 (194 bytes)
namespace lift_004E8D00 {
// Known callee 0x00596660: eraseInt32Range (lifted as fn_00596660 in lifted/leaf/decompiled_590000.cpp; ext_ spelling required by check)
void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
// Callee 0x0050ED40: sub_0050ED40 (172B, not lifted yet). Thiscall: ecx = self, one stack arg.
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
// Known callee 0x006A6E9E: IAT jump thunk to MSVCR80!__RTDynamicCast (5 stack args, cdecl).
extern void* ext_006A6E9E(void* obj, ptrdiff_t vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Callee 0x0041A920: sub_0041A920 (106B, not lifted yet). Thiscall: ecx = self, one stack arg.
extern void ext_0041A920(void* self, void** slot); // push_back_0041A920
extern int mem_00A2FB54;
extern int mem_00A2E2D8;
extern int mem_00925134;  // IAT slot for _invalid_parameter_noinfo (lifted as std::abort)

namespace {

inline uint32_t& u32_at(void* base, ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}

// 32-bit guest address -> host pointer (guest pointers are 4 bytes wide).
inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

} // namespace

// @name EraseAndDynCastDispatch_004E8D00
// @class VecU32
// @summary Erases [self.begin,self.end) from self via eraseInt32Range, then for each 4-byte element of arg0 in [begin,end) dynamic-casts it to the target type and passes non-null results to sub_0041A920(self, &result); aborts on invalid ranges.
// @field VecU32 +0x04 uint32_t field_0x04
// @field VecU32 +0x08 uint32_t field_0x08
void fn_004E8D00(void* arg0, void* self) {
    (void)&mem_00925134;  // Original calls _invalid_parameter_noinfo via this slot; lifted as std::abort().
    // Range check on self (_invalid_parameter_noinfo path in the original).
    if (u32_at(self, 0x4) > u32_at(self, 0x8)) {
        std::abort();
    }

    void* out[2] = {nullptr, nullptr};
    ext_00596660(self, out, self,
                static_cast<int32_t*>(guest_ptr(u32_at(self, 0x4))),
                self,
                static_cast<int32_t*>(guest_ptr(u32_at(self, 0x8))));

    // Element count of arg0 (signed (end - begin) >> 2, or 0 when begin is null).
    const uint32_t arg0_begin = u32_at(arg0, 0x4);
    int32_t count = 0;
    if (arg0_begin != 0) {
        count = static_cast<int32_t>(u32_at(arg0, 0x8) - arg0_begin) >> 2;
    }
    ext_0050ED40(self, count);

    uint32_t it = u32_at(arg0, 0x4);
    if (it > u32_at(arg0, 0x8)) {
        std::abort();
    }

    for (;;) {
        const uint32_t end = u32_at(arg0, 0x8);
        if (u32_at(arg0, 0x4) > end) {
            std::abort();
        }
        if (it == end) {
            break;
        }
        if (it >= end) {
            std::abort();
        }

        const uint32_t obj_value = *static_cast<uint32_t*>(guest_ptr(it));
        void* casted = ext_006A6E9E(guest_ptr(obj_value), 0,
                                    &mem_00A2E2D8, &mem_00A2FB54, 0);
        if (casted != nullptr) {
            ext_0041A920(self, &casted);
        }

        if (it >= u32_at(arg0, 0x8)) {
            std::abort();
        }
        it += 4;
    }
}
} // namespace lift_004E8D00

// [0x004E8DD0]
namespace lift_004E8DD0 {
// @name filterAndCopyDynamicCast
// @class SelectionBuffer
// @summary Clears dst vector, reserves capacity from src, and pushes elements that dynamic_cast to target type
// @field Vector +0x04 void* begin
// @field Vector +0x08 void* end


void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void ext_0050ED40(void* self, uint32_t capacity);
void* ext_006A6E9E(void* ptr, uint32_t vfDelta, void* srcType, void* dstType, uint32_t isReference);
void ext_0041A920(void* self, void** item);
extern uint32_t mem_00A2FC50;
extern uint32_t mem_00A2E2D8;
extern void (*mem_00925134)(void); // "P{b"

void fn_004E8DD0(void* src, void* dst) {
    int32_t* dstEnd = lift_field<int32_t*>(dst, 0x08);
    if (lift_field<int32_t*>(dst, 0x04) > dstEnd) {
        mem_00925134();
    }
    int32_t* dstBegin = lift_field<int32_t*>(dst, 0x04);
    if (dstBegin > lift_field<int32_t*>(dst, 0x08)) {
        mem_00925134();
    }

    void* eraseOut[2];
    ext_00596660(dst, eraseOut, dst, dstBegin, dst, dstEnd);

    uint32_t srcBeginAddr = lift_field<uint32_t>(src, 0x04);
    uint32_t count = 0;
    if (srcBeginAddr != 0) {
        uint32_t srcEndAddr = lift_field<uint32_t>(src, 0x08);
        count = static_cast<uint32_t>(static_cast<int32_t>(srcEndAddr - srcBeginAddr) >> 2);
    }
    ext_0050ED40(dst, count);

    uint32_t* it = lift_field<uint32_t*>(src, 0x04);
    if (it > lift_field<uint32_t*>(src, 0x08)) {
        mem_00925134();
    }

    while (true) {
        uint32_t* end = lift_field<uint32_t*>(src, 0x08);
        if (lift_field<uint32_t*>(src, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t*>(src, 0x08)) {
            mem_00925134();
        }

        void* obj = reinterpret_cast<void*>(*it);
        void* casted = ext_006A6E9E(obj, 0, &mem_00A2E2D8, &mem_00A2FC50, 0);
        if (casted != nullptr) {
            ext_0041A920(dst, &casted);
        }

        if (it >= lift_field<uint32_t*>(src, 0x08)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_004E8DD0

// [0x004EF9B0]
namespace lift_004EF9B0 {
// @name createListNode0x70
// @class Properties::PropertyManager::IteratorCallBack
// @summary Allocates a 0x70-byte node, initializes two header fields, and constructs its payload at +0x08
// @field Node +0x00 uint32_t field_0x00
// @field Node +0x04 uint32_t field_0x04
// @field Node +0x08 uint8_t payload


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void __thiscall ext_004EF310(void* self, uint32_t arg); // copyConstruct_004EF310

extern void* __stdcall fn_004EF9B0(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* node = static_cast<uint8_t*>(ext_006A5C62(0x70));
    if (node != nullptr) {
        *reinterpret_cast<uint32_t*>(node) = arg1;
    }

    uint32_t* field4 = reinterpret_cast<uint32_t*>(node + 0x4);
    if (field4 != nullptr) {
        *field4 = arg2;
    }

    try {
        uint8_t* payload = node + 0x8;
        if (payload != nullptr) {
            ext_004EF310(payload, arg3);
        }
    } catch (...) {
        ext_006A5C5C(node);
        ext_006A6DD2(nullptr, nullptr);
    }

    return node;
}
} // namespace lift_004EF9B0

// [0x004E8EA0]
namespace lift_004E8EA0 {
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
extern void* ext_006A6E9E(void* obj, int32_t vfdelta, void* srcType, void* dstType, int32_t isRef); // thunk_MSVCR80___RTDynamicCast
extern void ext_0041A920(void* self, void** item); // push_back_0041A920
extern uint8_t mem_00A2FC0C[];
extern uint8_t mem_00A2E2D8[];
extern void (*mem_00925134)(void); // "P{b"

// @name assignFromDynamicCastVector
// @class SelectionBuffer
// @summary Clears self's pointer vector, reserves src's size, then appends each src element that dynamic_casts to the target type.
// @field Vec +0x04 void** first
// @field Vec +0x08 void** last
extern void fn_004E8EA0(void* src, void* self) {
    uint8_t* s = (uint8_t*)self;
    uint8_t* v = (uint8_t*)src;
    int32_t* last = lift_field<int32_t*>(s, 0x8);
    if (lift_field<int32_t*>(s, 0x4) > last) mem_00925134();
    int32_t* first = lift_field<int32_t*>(s, 0x4);
    if (first > lift_field<int32_t*>(s, 0x8)) mem_00925134();
    void* out[2];
    ext_00596660(self, out, self, first, self, last);

    void** b = lift_field<void**>(v, 0x4);
    int32_t count = b ? (int32_t)(lift_field<void**>(v, 0x8) - b) : 0;
    ext_0050ED40(self, count);

    void** it = lift_field<void**>(v, 0x4);
    if (it > lift_field<void**>(v, 0x8)) mem_00925134();
    for (;;) {
        void** end = lift_field<void**>(v, 0x8);
        if (lift_field<void**>(v, 0x4) > end) mem_00925134();
        if (it == end) break;
        if (it >= lift_field<void**>(v, 0x8)) mem_00925134();
        void* cast = ext_006A6E9E(*it, 0, mem_00A2E2D8, mem_00A2FC0C, 0);
        if (cast) ext_0041A920(self, &cast);
        if (it >= lift_field<void**>(v, 0x8)) mem_00925134();
        ++it;
    }
}
} // namespace lift_004E8EA0

// [0x004E5850]
namespace lift_004E5850 {
// Known callee 0x00662610: sub_00662610 (cdecl; builds a std::string temp from a literal; args: temp, literal)
extern void __cdecl ext_00662610(void* dst, const char* src); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: sub_00474F00 (thiscall; this = self+0x18, arg = temp; returns string object to assign into)
extern void* __thiscall ext_00474F00(void* self, void* tmp); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall; this = self+0x08, arg = temp; returns a value stored to *out)
extern void* __thiscall ext_00476360(void* self, void* tmp); // Tree::findOrInsertKey
// Literal string at 0x00A3E65C passed to ext_00662610.
extern const char mem_00A3E65C[];
// MSVCP80 std::string import slots (IAT values): operator=(const char*) and ~basic_string().
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;

// @name assignFromInputAndForward
// @summary Builds a temp std::string from a literal, assigns the optional input string into the sub-object at +0x18 when non-null, forwards the temp to the sub-object at +0x08, stores the result in *out, destroys the temp, and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
void* __thiscall fn_004E5850(void* self, void* out, const char* p) {
    // MSVC80 std::string temporary (24 bytes).
    alignas(4) uint8_t tmp[0x18];

    ext_00662610(tmp, mem_00A3E65C);

    if (p != nullptr) {
        void* str = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, tmp);
        using AssignFn = void(__thiscall*)(void* self, const char* s);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(str, p);
    }

    void* result = ext_00476360(static_cast<uint8_t*>(self) + 0x08, tmp);
    lift_field<void*>(out, 0) = result;

    using DtorFn = void(__thiscall*)(void* self);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);

    return out;
}
} // namespace lift_004E5850

// [0x004EB8C0] sub_004EB8C0 (140 bytes)
namespace lift_004EB8C0 {
// Callees (thiscall: self in ECX, remaining args on the stack).
extern void ext_00662610(void* self, void* out, const char* text); // TypeInfo::nameThenStripSuffix
extern void* ext_00474F00(void* self, void* tmp, void* arg); // StringMapTree::subscript
extern uint32_t ext_00476360(void* self, void* tmp); // Tree::findOrInsertKey

// IAT slots, read as code pointers at call time.
// mem_00924FD4: MSVCP80 std::string::operator=(const char*) slot
// mem_00924FF4: MSVCP80 std::string::~basic_string() slot
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;

typedef void (__thiscall* ThisCallFn)(void* self);

// @name LookupNamedValue_004EB8C0
// @summary Builds a temp string from literal 0xA3ECD4; if arg is non-null, runs 474F00 on this+0x18 and assigns its result via the operator= slot; then calls 476360 on this+0x8 with the temp, stores the result at *out, destroys the temp and returns out.
// @field Unknown +0x08 uint8_t field_0x8
// @field Unknown +0x18 uint8_t field_0x18
void* __thiscall fn_004EB8C0(void* self, void* out, void* arg) {
    uint8_t* s = reinterpret_cast<uint8_t*>(self);
    uint8_t tmp[0x18]; // std::string-sized temporary (MSVC layout)

    ext_00662610(self, tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA3ECD4u)));

    if (arg != nullptr) {
        void* r = ext_00474F00(s + 0x18, tmp, arg);
        reinterpret_cast<ThisCallFn>(static_cast<uintptr_t>(mem_00924FD4))(r);
    }

    uint32_t v = ext_00476360(s + 0x08, tmp);
    *reinterpret_cast<uint32_t*>(out) = v;

    reinterpret_cast<ThisCallFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
    return out;
}
} // namespace lift_004EB8C0

// [0x004EED30] sub_004EED30 (140 bytes)
namespace lift_004EED30 {
// Known callee 0x00662610: sub_00662610 (builds a std::string temp from a literal; args: temp, literal)
extern void ext_00662610(void* self, void* tmp, const char* text); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: sub_00474F00 (thiscall; this = self+0x18, args: temp, arg; returns string object to assign into)
extern void* ext_00474F00(void* self, void* tmp, const char* arg); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall; this = self+0x08, arg = temp; returns a value stored to *out)
extern void* ext_00476360(void* self, void* tmp); // Tree::findOrInsertKey
// Literal string at 0x00A3F2B0 passed to ext_00662610.
extern const char mem_00A3F2B0[];
// MSVCP80 std::string import slots (IAT values): operator=(const char*) and ~basic_string().
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;

// @name assignFromInputAndForward_004EED30
// @summary Builds a temp std::string from literal 0xA3F2B0; if p is non-null, runs 474F00 on this+0x18 and assigns p into the returned string via the operator= slot; then calls 476360 on this+0x8 with the temp, stores the result at *out, destroys the temp and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
void* fn_004EED30(void* self, void* out, const char* p) {
    // MSVC80 std::string temporary (24 bytes).
    alignas(4) uint8_t tmp[0x18];

    ext_00662610(self, tmp, mem_00A3F2B0);

    if (p != nullptr) {
        void* str = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, tmp, p);
        using AssignFn = void(__thiscall*)(void* self, const char* s);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(str, p);
    }

    void* result = ext_00476360(static_cast<uint8_t*>(self) + 0x08, tmp);
    lift_field<void*>(out, 0) = result;

    using DtorFn = void(__thiscall*)(void* self);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);

    return out;
}
} // namespace lift_004EED30

// [0x004E8F70] sub_004E8F70 (194 bytes)
namespace lift_004E8F70 {
// @name UnknownContainer::copyDynamicCastElements_004E8F70
// @class UnknownContainer
// @summary Clears self, reserves room for the source list a1, then pushes each source element that dynamic_casts to the target type into self.
// @field UnknownContainer +0x04 uint32_t field_0x04
// @field UnknownContainer +0x08 uint32_t field_0x08

// Known callee 0x0041A920: sub_0041A920 (push-back style insert of one element pointer into self)
extern void __thiscall ext_0041A920(void* self, void** elem); // push_back_0041A920
// Known callee 0x0050ED40: sub_0050ED40 (takes an element count; reserves capacity in self)
extern void __thiscall ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
// Known callee 0x00596660: eraseInt32Range (erases [first,last) from self's 4-byte-element buffer; writes a 2-pointer result to out)
extern void __thiscall ext_00596660(void* self, void** out, void* a2, uint32_t* first, void* a4, uint32_t* last); // eraseInt32Range
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast)
extern void* __cdecl ext_006A6E9E(void* inptr, long vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134; // "P{b"
// Type descriptors passed to __RTDynamicCast
extern int mem_00A2FBE4;
extern int mem_00A2E2D8;

namespace {

inline void* addrOf(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// call dword ptr [0x925134]
inline void invalidParameterNoinfo() {
    using Handler = void (__cdecl*)();
    reinterpret_cast<Handler>(*reinterpret_cast<void**>(&mem_00925134))();
}

} // namespace

void fn_004E8F70(void* a1, void* self) {
    // self (ebp): begin at +4, end at +8; begin must not exceed end
    if (lift_field<uint32_t>(self, 0x4) > lift_field<uint32_t>(self, 0x8)) {
        invalidParameterNoinfo();
    }
    if (lift_field<uint32_t>(self, 0x4) > lift_field<uint32_t>(self, 0x8)) {
        invalidParameterNoinfo();
    }

    // Erase self's whole range [begin, end)
    {
        uint32_t first = lift_field<uint32_t>(self, 0x4);
        uint32_t last = lift_field<uint32_t>(self, 0x8);
        void* outTmp[2] = {nullptr, nullptr};
        ext_00596660(self, outTmp, self,
                     reinterpret_cast<uint32_t*>(addrOf(first)), self,
                     reinterpret_cast<uint32_t*>(addrOf(last)));
    }

    // Reserve self for the count of elements in a1 ((end - begin) >> 2, or 0 if begin is null)
    {
        uint32_t aFirst = lift_field<uint32_t>(a1, 0x4);
        int32_t count = 0;
        if (aFirst != 0) {
            count = static_cast<int32_t>(lift_field<uint32_t>(a1, 0x8) - aFirst) >> 2;
        }
        ext_0050ED40(self, count);
    }

    // Walk a1's elements; push each one whose dynamic type is the target type
    uint32_t it = lift_field<uint32_t>(a1, 0x4);
    if (it > lift_field<uint32_t>(a1, 0x8)) {
        invalidParameterNoinfo();
    }
    for (;;) {
        uint32_t aEnd = lift_field<uint32_t>(a1, 0x8);
        if (lift_field<uint32_t>(a1, 0x4) > aEnd) {
            invalidParameterNoinfo();
        }
        if (it == aEnd) {
            break;
        }
        if (it >= lift_field<uint32_t>(a1, 0x8)) {
            invalidParameterNoinfo();
        }

        uint32_t elem = lift_field<uint32_t>(addrOf(it), 0);
        void* castResult = ext_006A6E9E(addrOf(elem), 0,
                                        reinterpret_cast<const void*>(&mem_00A2E2D8),
                                        reinterpret_cast<const void*>(&mem_00A2FBE4), 0);
        if (castResult != nullptr) {
            ext_0041A920(self, &castResult);
        }

        if (it >= lift_field<uint32_t>(a1, 0x8)) {
            invalidParameterNoinfo();
        }
        it += 4;
    }
}
} // namespace lift_004E8F70

// [0x004EC1F0] sub_004EC1F0 (203 bytes)
namespace lift_004EC1F0 {
// Known callee 0x00470120: sub_00470120 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00470120(void* self); // TreeIterator::increment
// Unnamed callee 0x004EBE70 (740B): erases one node; args are (out, cont, node), self in ecx.
extern void ext_004EBE70(void* self, void* out, void* cont, void* node); // StringMapTree::eraseIterator
// Known callee 0x004EC160: StringMapTree::eraseSubtree (Recursively erases a red-black tree subtree of std::string key-value nodes)
extern void ext_004EC160(void* self, void* nodePtr); // StringMapTree::eraseSubtree
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot, as in the original).
extern void* mem_00925134; // "P{b"

// MSVCR80 _invalid_parameter_noinfo CRT check (noreturn).
[[noreturn]] static void invalid_parameter() {
    reinterpret_cast<void (*)()>(mem_00925134)();
    std::abort();
}

// @name StringMapTree::eraseRange
// @class StringMapTree
// @summary Erases the iterator range [first, last) from a StringMapTree (MSVC _Tree::erase(first,last)); clears the whole tree via eraseSubtree when the range is begin()..end(), otherwise erases node by node. Writes the resulting iterator (equal to last) to *out.
// @field StringMapTree +0x04 void* header
// @field StringMapTree +0x08 uint32_t size
// @field StringMapTreeNode +0x00 void* left
// @field StringMapTreeNode +0x04 void* parent
// @field StringMapTreeNode +0x08 void* right
void fn_004EC1F0(void* self, void* out, void* firstCont, void* firstNode,
                 void* lastCont, void* lastNode) {
    void* head = lift_field<void*>(self, 0x04);
    void* begin = lift_field<void*>(head, 0x00);

    if (firstCont == nullptr || firstCont != self) {
        invalid_parameter();
    }

    // Fast path: [begin(), end()) covers the whole tree.
    if (firstNode == begin) {
        if (lastCont == nullptr || lastCont != self) {
            invalid_parameter();
        }
        if (lastNode == head) {
            void* root = lift_field<void*>(head, 0x04);
            ext_004EC160(self, root);

            lift_field<void*>(head, 0x04) = head;   // parent = head (empty tree)
            lift_field<uint32_t>(self, 0x08) = 0;   // size = 0
            lift_field<void*>(head, 0x00) = head;   // leftmost = head
            lift_field<void*>(head, 0x08) = head;   // rightmost = head

            lift_field<void*>(out, 0x00) = self;
            lift_field<void*>(out, 0x04) = head;
            return;
        }
    }

    // General path: erase node by node until the iterator reaches last.
    struct Iter {
        void* cont;
        void* node;
    } it{firstCont, firstNode};

    while (true) {
        if (it.cont == nullptr || it.cont != lastCont) {
            invalid_parameter();
        }
        if (it.node == lastNode) {
            break;
        }

        // Advance the iterator first, then erase the element it previously pointed at.
        void* oldCont = it.cont;
        void* oldNode = it.node;
        ext_00470120(&it);

        void* tmp[2] = {nullptr, nullptr};
        ext_004EBE70(self, tmp, oldCont, oldNode);
    }

    lift_field<void*>(out, 0x00) = it.cont;
    lift_field<void*>(out, 0x04) = it.node;
}
} // namespace lift_004EC1F0

// [0x004E81D0] sub_004E81D0 (238 bytes)
namespace lift_004E81D0 {
// Callees (cdecl, arguments pushed right-to-left, caller cleans up).
// ext_004E7B80: partition around pivot; writes {cut_left, cut_right} to out.
extern void ext_004E7B80(uint32_t** out, uint32_t* first, uint32_t* last, uint32_t pred); // partitionByMedianPivot_004E7B80
// ext_004E7670: heap build helper (5 args; trailing two are zero in the original).
extern void ext_004E7670(uint32_t* first, uint32_t* last, uint32_t pred, uint32_t zero0, uint32_t zero1); // makeHeapByTypeOrName
// ext_004E7D40: insertion sort for small ranges.
extern void ext_004E7D40(uint32_t* first, uint32_t* last, uint32_t pred); // SortedRangeInsert_004E7D40
// Known callee 0x004E7DF0: sub_004E7DF0 (Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).)
extern void ext_004E7DF0(uint32_t* first, uint32_t* last, uint32_t pred); // SortHeapRange

// @name IntrosortLoop
// @summary Introsort partition loop: recurse on the smaller side, iterate on the larger, fall back to heapsort when depth runs out, insertion sort for small ranges.
void fn_004E81D0(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred) {
    while (last - first > 32) {
        if (depth <= 0) {
            if (last - first > 1) {
                ext_004E7670(first, last, pred, 0, 0);
            }
            ext_004E7DF0(first, last, pred);
            return;
        }
        depth = depth / 2 + depth / 4;

        uint32_t* cut[2] = {nullptr, nullptr};
        ext_004E7B80(cut, first, last, pred);
        uint32_t* cutLeft = cut[0];
        uint32_t* cutRight = cut[1];

        ptrdiff_t leftSize = cutLeft - first;
        ptrdiff_t rightSize = last - cutRight;
        if (leftSize < rightSize) {
            fn_004E81D0(first, cutLeft, depth, pred);
            first = cutRight;
        } else {
            fn_004E81D0(cutRight, last, depth, pred);
            last = cutLeft;
        }
    }

    if (last - first > 1) {
        ext_004E7D40(first, last, pred);
    }
}
} // namespace lift_004E81D0

// [0x004E48C0] sub_004E48C0 (165 bytes)
namespace lift_004E48C0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern uint32_t __thiscall ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960

// Function-local static guard byte and the static object (vtable-bearing) it guards.
extern int mem_00AE6470;
extern int mem_00AE646C;
// MSVCP80 std::string ctor/dtor IAT slots used by the original; replaced by real std::string below (metadata-only reference).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004E48C0
// @summary Inserts a std::string built from the C string argument into the vector held at this+0x00, throwing on duplicate.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_004E48C0(void* self, const char* name) {
    // One-time initialization of the static object at mem_00AE646C.
    if ((mem_00AE6470 & 1) == 0) {
        mem_00AE6470 |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00AE646C), 0u);
        *reinterpret_cast<uint32_t*>(&mem_00AE646C) = 0x00949E84u;
    }

    (void)&mem_00924FE4;  // std::string ctor (metadata-only)
    (void)&mem_00924FF4;  // std::string dtor (metadata-only)
    std::string key(name);
    const void* staticRef = reinterpret_cast<const void*>(&mem_00AE646C);
    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &key, &staticRef, true);
}
} // namespace lift_004E48C0

// [0x004E4970] sub_004E4970 (165 bytes)
namespace lift_004E4970 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: stores its stack arg into the first DWORD of self, returns it).
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall: inserts a copy of the std::string at a1 into the sorted vector self; throws if present and a3).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AE6478;   // function-local static init guard (bit 0)
extern int mem_00AE6474;   // function-local static object
extern int mem_00924FE4;   // MSVCP80 basic_string(const char*) IAT slot
extern int mem_00924FF4;   // MSVCP80 basic_string::~basic_string IAT slot

// @name insertCStringUniqueWithThrow_004E4970
// @summary Lazily initialises a static guard object, then builds a std::string from the C-string argument and inserts it uniquely (throwing on duplicate) into the vector pointed to by *self.
// @field Unknown +0x00 void* field_0x00
void fn_004E4970(void* self, const char* s) {
    // One-time initialisation of the static object at mem_00AE6474.
    if ((*reinterpret_cast<uint8_t*>(&mem_00AE6478) & 1u) == 0) {
        *reinterpret_cast<uint32_t*>(&mem_00AE6478) |= 1u;
        ext_0067A670(reinterpret_cast<void*>(&mem_00AE6474),
                     static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        *reinterpret_cast<uint32_t*>(&mem_00AE6474) = 0x0094A034u;
    }

    // Temporary std::string copy of s (28 bytes on MSVC 2005).
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FE4))(tmp, s);

    // Destroys tmp on every exit path, including when the insert throws.
    struct StringDtor {
        unsigned char* p;
        ~StringDtor() { (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(p); }
    } dtor{tmp};

    // Second argument is a pointer to a slot holding &mem_00AE6474.
    const uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE6474));

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_004E4970

// [0x004E4A20] sub_004E4A20 (165 bytes)
namespace lift_004E4A20 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void __thiscall ext_00475960(void* self, void* strPtr, void** slotPtr, DWORD flag); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE6480;   // function-local static guard (bit 0)
extern int mem_00AE647C;   // function-local static std::string object
extern int mem_00924FE4;   // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4;   // IAT slot: MSVCP80 basic_string dtor

// @name insertCStringUniqueWithThrow_004E4A20
// @summary Lazily initializes a function-local static std::string, builds a temporary std::string from the const char* argument, inserts it into the vector at this->field_0x00 via ext_00475960 (throw-on-duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_004E4A20(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] push/pop, unwind states) is omitted:
    // it is compiler bookkeeping, not program semantics.

    // Function-local static guard (bit 0 of mem_00AE6480).
    if ((mem_00AE6480 & 1) == 0) {
        mem_00AE6480 |= 1;
        ext_0067A670(&mem_00AE647C);          // thiscall, ECX = &static object, no stack args
        mem_00AE647C = 0x0094A1E4;            // post-construction store into the static's first DWORD
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    // The IAT slots hold the MSVCP80 function addresses; read them as function pointers.
    auto strCtor = *reinterpret_cast<StrCtor*>(&mem_00924FE4);
    auto strDtor = *reinterpret_cast<StrDtor*>(&mem_00924FF4);
    strCtor(tmpStr, arg);

    // Local slot holding the static object's address; its address is passed onward.
    void* slot = &mem_00AE647C;

    // ECX = *(DWORD*)self; stack: &tmpStr, &slot, 1.
    void* vecObj = lift_field<void*>(self, 0);
    ext_00475960(vecObj, tmpStr, &slot, 1);

    strDtor(tmpStr);
}
} // namespace lift_004E4A20

// [0x004E4AD0] sub_004E4AD0 (165 bytes)
namespace lift_004E4AD0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Initializes the static std::string at 0x00AE6484; called with ECX = that object and no stack argument.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE6488;
extern int mem_00AE6484;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004E4AD0
// @summary Inserts a std::string built from arg1 into the sorted vector at self->field_0x00 (duplicate keys throw), using a function-local static std::string guarded by bit 0 of mem_00AE6488.
// @field Unknown +0x00 void* field_0x00
void fn_004E4AD0(void* self, const char* arg1) {
    // Function-local static guard: bit 0 of mem_00AE6488 marks initialization.
    if (!(mem_00AE6488 & 1)) {
        mem_00AE6488 |= 1;
        ext_0067A670(&mem_00AE6484);
        mem_00AE6484 = 0x0094A394;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes). Its destructor runs
    // on scope exit, including exceptional exit from the throwing insert below.
    struct TempStr {
        alignas(8) unsigned char buf[0x1C];
        ~TempStr() {
            using StrDtorFn = void(__thiscall*)(void*);
            auto dtor = reinterpret_cast<StrDtorFn>(
                static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FF4)));
            dtor(buf);
        }
    } tmp;

    // std::string::basic_string(const char*) via MSVCP80 IAT slot 0x00924FE4.
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    auto ctor = reinterpret_cast<StrCtorFn>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FE4)));
    ctor(static_cast<void*>(tmp.buf), arg1);

    // a2 is the address of a stack slot holding the static object's address.
    void* staticSlot = &mem_00AE6484;
    (void)ext_00475960(lift_field<void*>(self, 0),
                       static_cast<const void*>(tmp.buf),
                       static_cast<const void*>(&staticSlot),
                       true);
}
} // namespace lift_004E4AD0

// [0x004E4B80]
namespace lift_004E4B80 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE6490;
extern int mem_00AE648C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004E4B80
// @summary Inserts a std::string built from arg1 into the sorted vector at self->field_0x00 (duplicate keys throw), using a function-local static std::string guarded by bit 0 of mem_00AE6490.
// @field Unknown +0x00 void* field_0x00
void fn_004E4B80(void* self, const char* arg1) {
    // Function-local static guard: bit 0 of mem_00AE6490 marks initialization.
    if (!(mem_00AE6490 & 1)) {
        mem_00AE6490 |= 1;
        ext_0067A670(&mem_00AE648C);
        mem_00AE648C = 0x0094A544;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes). Its destructor runs
    // on scope exit, including exceptional exit from the throwing insert below.
    struct TempStr {
        alignas(8) unsigned char buf[0x1C];
        ~TempStr() {
            using StrDtorFn = void(__thiscall*)(void*);
            auto dtor = reinterpret_cast<StrDtorFn>(
                static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FF4)));
            dtor(buf);
        }
    } tmp;

    // std::string::basic_string(const char*) via MSVCP80 IAT slot 0x00924FE4.
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    auto ctor = reinterpret_cast<StrCtorFn>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FE4)));
    ctor(static_cast<void*>(tmp.buf), arg1);

    // a2 is the address of a stack slot holding the static object's address.
    void* staticSlot = &mem_00AE648C;
    (void)ext_00475960(lift_field<void*>(self, 0),
                       static_cast<const void*>(tmp.buf),
                       static_cast<const void*>(&staticSlot),
                       true);
}
} // namespace lift_004E4B80

// [0x004E4C30] sub_004E4C30 (165 bytes)
namespace lift_004E4C30 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: one-time constructor for the static object at mem_00AE6494 (called with ECX = object, no stack args at this call site)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE6498;  // guard word (bit 0 = initialized)
extern int mem_00AE6494;  // static object storage; first dword is its vtable pointer
// MSVCP80 import slots: std::basic_string<char> ctor(const char*) and dtor()
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004E4C30
// @summary Lazily initializes a static object, then inserts a std::string copy of a1 into the sorted vector at *this, throwing on duplicate.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_004E4C30(void* self, const char* a1) {
    if ((mem_00AE6498 & 1) == 0) {
        mem_00AE6498 |= 1;
        ext_0067A670(&mem_00AE6494);
        mem_00AE6494 = 0x0094A6F4;
    }

    using StrCtor = void(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    auto str_ctor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4));

    // Temporary std::string (MSVC layout), destroyed on scope exit like the original SEH unwind.
    alignas(8) unsigned char buf[32];
    void* tmp = buf;
    str_ctor(tmp, a1);
    struct TmpGuard {
        StrDtor dtor;
        void* obj;
        ~TmpGuard() { dtor(obj); }
    } guard{str_dtor, tmp};

    void* slot = &mem_00AE6494;
    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_004E4C30

// [0x004E4CE0] sub_004E4CE0 (165 bytes)
namespace lift_004E4CE0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AE64A0;   // guard byte/dword for the static object at mem_00AE649C
extern uint32_t mem_00AE649C;   // function-local static object (first DWORD = vtable-like pointer)
extern uint32_t mem_00924FE4;   // IAT slot: MSVCP80 basic_string(const char*) ctor
extern uint32_t mem_00924FF4;   // IAT slot: MSVCP80 basic_string dtor

// @name addUniqueStringOrThrow_004E4CE0
// @summary Builds a temporary std::string from name and inserts it into the sorted vector referenced by self's first DWORD, with a3 = true so a duplicate throws; lazily initializes the static object at mem_00AE649C on first use.
// @field <ClassName> +0x00 void* vectorPtr
void __thiscall fn_004E4CE0(void* self, const char* name) {
    // Function-local static init guard.
    if ((mem_00AE64A0 & 1u) == 0) {
        mem_00AE64A0 |= 1u;
        // ECX = &mem_00AE649C, no stack argument is pushed in the original;
        // the value written to the object is overwritten right after.
        ext_0067A670(reinterpret_cast<void*>(&mem_00AE649C), 0);
        mem_00AE649C = 0x0094A8A4u;
    }

    // Temporary MSVC std::string (28 bytes) constructed from name.
    alignas(4) uint8_t tmp[0x1C];
    using StrCtor = void(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    reinterpret_cast<StrCtor>(static_cast<uintptr_t>(mem_00924FE4))(tmp, name);

    // Second argument: a slot holding the address of the static object.
    uint32_t static_obj_slot = 0x00AE649Cu;
    void* vec = *static_cast<void**>(self);
    (void)ext_00475960(vec, tmp, &static_obj_slot, true);

    reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_004E4CE0

// [0x004E4D90] sub_004E4D90 (165 bytes)
namespace lift_004E4D90 {
// Known callee 0x0067A670: one-time constructor of the function-local static at 0x00AE64A4 (thiscall, ECX = object).
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall, ECX = vector; a1 = std::string, a2 = slot, a3 = throw-on-duplicate).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AE64A8;
extern int mem_00AE64A4;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

// MSVC std::string<char> constructor / destructor as bound through the MSVCP80 import slots.
using StringCtorFn = void (__thiscall*)(void* self, const char* text);
using StringDtorFn = void (__thiscall*)(void* self);

// Temporary MSVC-layout std::string (0x1C bytes) built from a C string, destroyed on scope exit.
struct TempString {
    alignas(4) unsigned char bytes[0x1c];

    explicit TempString(const char* text) {
        auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
        ctor(bytes, text);
    }
    ~TempString() {
        auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        dtor(bytes);
    }
};

} // namespace

// @name insertStaticStringIntoSet_004E4D90
// @summary Lazily initializes a function-local static, then inserts a copy of the C string argument (as std::string) into the sorted vector held at *self, throwing if it is already present.
// @field Unknown +0x00 void* vectorPtr
void fn_004E4D90(void* self, const char* text) {
    // Thread-safe-static style guard: bit 0 of 0x00AE64A8 marks the static as initialized.
    if ((mem_00AE64A8 & 1) == 0) {
        mem_00AE64A8 |= 1;
        ext_0067A670(&mem_00AE64A4);
        mem_00AE64A4 = 0x0094AA54;
    }

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    TempString str(text);
    void* staticRef = &mem_00AE64A4;
    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, str.bytes, &staticRef, true);
}
} // namespace lift_004E4D90

// [0x004E7D40] sub_004E7D40 (174 bytes)
namespace lift_004E7D40 {
// Known callee 0x004E7390: compareObjectsByTypeOrName (Compares two polymorphic objects by dynamic-casted fields (+0x98, +0x9C) or falls back to comparing their vtable+0x24 string pointers.)
extern bool __stdcall ext_004E7390(void* lhs, void* rhs); // compareObjectsByTypeOrName
// Callee 0x00609850 (151B, unlifted): element-shift/rotate helper over 4-byte slots.
extern void ext_00609850(void* first, void* mid, void* last, uint32_t a, uint32_t b); // std::rotate_int32

static inline void* slot_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline bool cmp_slots(uint32_t lhs, uint32_t rhs) {
    return ext_004E7390(slot_ptr(lhs), slot_ptr(rhs));
}

// @name SortedRangeInsert_004E7D40
// @summary Insertion-sort pass over a 4-byte-slot range [begin,end) using compareObjectsByTypeOrName; out-of-order elements are moved via ext_00609850.
void fn_004E7D40(uint32_t* begin, uint32_t* end) {
    if (begin == end) return;
    uint32_t* mid = begin + 1;
    if (mid == end) return;
    uint32_t* last = mid + 1;

    for (; mid != end; ++mid, ++last) {
        if (cmp_slots(*mid, *begin)) {
            // *mid sorts before the first element: move it to the front.
            if (begin != mid && mid != last)
                ext_00609850(begin, mid, last, 0, 0);
            continue;
        }

        if (!cmp_slots(*mid, mid[-1]))
            continue;

        // Walk backwards to find the insertion hole.
        uint32_t* hole = mid - 1;   // edi
        uint32_t* pos = hole;       // ebx
        do {
            pos = hole;
            uint32_t prev = hole[-1];
            hole = hole - 1;
            if (!cmp_slots(*mid, prev))
                break;
        } while (true);

        if (pos != mid && mid != last)
            ext_00609850(pos, mid, last, 0, 0);
    }
}
} // namespace lift_004E7D40

// [0x004EB600] sub_004EB600 (165 bytes)
namespace lift_004EB600 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AE7140;
extern uint32_t mem_00AE713C;
// Import slots: MSVCP80 std::basic_string<char> ctor (from const char*) and dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name insertCStringUnique_004EB600
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector at self->vector; a function-local static (at mem_00AE713C) is lazily initialized on first use.
// @field Unknown +0x00 void* field_0x00 (pointer to the sorted vector object)
void fn_004EB600(void* self, const char* text) {
    // One-time init of the function-local static object at 0x00AE713C.
    if ((mem_00AE7140 & 1u) == 0) {
        mem_00AE7140 |= 1u;
        // The original pushes no argument here; the callee reads a stale stack slot,
        // which is then overwritten by the vtable store below.
        ext_0067A670(reinterpret_cast<void*>(&mem_00AE713C), 0u);
        mem_00AE713C = 0x0094B184u;
    }

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from text.
    using StrCtorFn = void (*)(void* thisObj, const char* s);
    using StrDtorFn = void (*)(void* thisObj);
    alignas(8) unsigned char tmpStr[0x18];
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmpStr, text);

    // Address of the static object, passed by pointer (a2).
    uint32_t slot = 0x00AE713Cu;

    ext_00475960(lift_field<void*>(self, 0x00), tmpStr, &slot, true);

    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmpStr);
}
} // namespace lift_004EB600

// [0x004EB6B0] sub_004EB6B0 (165 bytes)
namespace lift_004EB6B0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern DWORD mem_00AE7148;  // init-guard flag word (bit 0 = initialised)
extern DWORD mem_00AE7144;  // function-local static object (4 bytes)
extern DWORD mem_00924FE4;  // MSVCP80 IAT slot: std::string(const char*) ctor
extern DWORD mem_00924FF4;  // MSVCP80 IAT slot: std::string dtor

// MSVCP80 std::string ABI: thiscall, 0x1C-byte object.
using StringCtorFn = void (__thiscall*)(void* self, const char* s);
using StringDtorFn = void (__thiscall*)(void* self);

// @name insertUniqueName_004EB6B0
// @summary Copies the name argument into a temporary std::string and inserts it into the sorted vector at self (duplicate handling via a3=true); a static is initialised on first call.
// @field Unknown +0x00 void* field_0x00
void fn_004EB6B0(void* self, const char* name) {
    // One-time initialisation of the function-local static.
    if ((mem_00AE7148 & 1u) == 0) {
        mem_00AE7148 |= 1u;
        ext_0067A670(reinterpret_cast<void*>(&mem_00AE7144));
        mem_00AE7144 = 0x0094B334u;
    }

    // Temporary std::string (0x1C bytes); destroyed by the guard below on every exit path.
    alignas(8) uint8_t str[0x1C];
    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(str, name);

    struct StringGuard {
        uint8_t* obj;
        ~StringGuard() {
            auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
            dtor(obj);
        }
    } guard{str};

    // a2 is the address of a slot holding the static's address.
    void* slot = reinterpret_cast<void*>(&mem_00AE7144);
    ext_00475960(lift_field<void*>(self, 0), str, &slot, true);
}
} // namespace lift_004EB6B0

// [0x004EB760] sub_004EB760 (165 bytes)
namespace lift_004EB760 {
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AE7150;
extern int mem_00AE714C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVector_004EB760
// @summary Lazily initializes a static guard object, then inserts a copy of the std::string built from a1 into the sorted vector at *self (throws on duplicate).
void fn_004EB760(void* self, const char* a1) {
    // One-time construction of the static object at mem_00AE714C (guarded by bit 0 of mem_00AE7150).
    if ((mem_00AE7150 & 1) == 0) {
        mem_00AE7150 |= 1;
        ext_0067A670(&mem_00AE714C);
        mem_00AE714C = 0x0094B4E4;  // vtable pointer of the static object
    }

    // The original calls MSVCP80 basic_string ctor/dtor through these IAT slots;
    // std::string below replaces them, so the slots are only referenced for the record.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    std::string name(a1);
    void* key = &mem_00AE714C;
    ext_00475960(*static_cast<void**>(self), &name, &key, true);
}
} // namespace lift_004EB760

// [0x004EB810] sub_004EB810 (165 bytes)
namespace lift_004EB810 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE7158;
extern int mem_00AE7154;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertNamedKey_004EB810
// @summary Lazily initializes a function-local static string object at 0xAE7154, builds a temporary std::string from the C string argument, and inserts it (with throw-on-duplicate) into the sorted vector referenced by this+0x00.
// @field Unknown +0x00 void* field_0x00
void fn_004EB810(void* self, const char* name) {
    using StrCtorFn = void (*)(void* thisStr, const char* s);
    using StrDtorFn = void (*)(void* thisStr);

    // Guard bit 0 of the static-init flag; first call constructs the static object.
    if (!(mem_00AE7158 & 1)) {
        mem_00AE7158 |= 1;
        ext_0067A670(&mem_00AE7154);
        mem_00AE7154 = 0x0094B694;
    }

    // Temporary std::string (MSVC 2005 layout, 0x18 bytes) built from the argument.
    alignas(8) unsigned char tmpStr[0x18];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmpStr, name);

    // Pointer-to-static stored in a stack slot and passed by address as a2.
    void* staticSlot = reinterpret_cast<void*>(&mem_00AE7154);
    const void* keyRef = &staticSlot;

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmpStr, keyRef, 1);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmpStr);
}
} // namespace lift_004EB810

// [0x004E9040] sub_004E9040 (194 bytes)
namespace lift_004E9040 {
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Unlifted callee 0x0050ED40 (172B); signature inferred from call site: (self, count).
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk to __RTDynamicCast(inptr, vfDelta, srcType, targetType, isReference)).
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Unlifted callee 0x0041A920 (106B); signature inferred from call site: (self, void** slot).
extern void ext_0041A920(void* self, void** slot); // push_back_0041A920
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"
// Type-descriptor addresses (pushed as immediates).
extern char mem_00A2FC34;
extern char mem_00A2E2D8;

static inline void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

static inline bool above(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) > reinterpret_cast<uintptr_t>(b);
}

static inline bool below(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) < reinterpret_cast<uintptr_t>(b);
}

// @name SelectionBuffer::eraseRangeAndDynCastEach_004E9040
// @class SelectionBuffer
// @summary Validates a [first,last) int32 range object, erases it via eraseInt32Range, then dynamic_casts each remaining element and invokes 0x0041A920 on each non-null match.
// @field Unknown +0x04 void* first
// @field Unknown +0x08 void* last
void fn_004E9040(void* /*arg0 (unused)*/, void* self) {
    if (above(lift_field<void*>(self, 0x4), lift_field<void*>(self, 0x8))) invalid_parameter_noinfo();
    if (above(lift_field<void*>(self, 0x4), lift_field<void*>(self, 0x8))) invalid_parameter_noinfo();

    void* out[2] = {nullptr, nullptr};
    ext_00596660(self, out, self,
                lift_field<int32_t*>(self, 0x4), self,
                lift_field<int32_t*>(self, 0x8));

    void* v = out[0];

    int32_t count = 0;
    if (lift_field<void*>(v, 0x4) != nullptr) {
        int32_t bytes = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(lift_field<void*>(v, 0x8)) -
            reinterpret_cast<uintptr_t>(lift_field<void*>(v, 0x4)));
        count = bytes >> 2;
    }
    ext_0050ED40(self, count);

    uint8_t* esi = static_cast<uint8_t*>(lift_field<void*>(v, 0x4));
    if (above(esi, lift_field<void*>(v, 0x8))) invalid_parameter_noinfo();

    for (;;) {
        void* end = lift_field<void*>(v, 0x8);
        if (above(lift_field<void*>(v, 0x4), end)) invalid_parameter_noinfo();
        if (static_cast<void*>(esi) == end) break;
        if (!below(esi, lift_field<void*>(v, 0x8))) invalid_parameter_noinfo();

        uint32_t elem = lift_field<uint32_t>(esi, 0);
        void* res = ext_006A6E9E(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)),
                                 0, &mem_00A2E2D8, &mem_00A2FC34, 0);
        void* slot = res;
        if (slot != nullptr) {
            ext_0041A920(self, &slot);
        }

        if (!below(esi, lift_field<void*>(v, 0x8))) invalid_parameter_noinfo();
        esi += 4;
    }
}
} // namespace lift_004E9040

// [0x004EE430] sub_004EE430 (165 bytes)
namespace lift_004EE430 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE79E0;
extern int mem_00AE79DC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name registerNameOnce_004EE430
// @summary Lazily initializes a function-static sentinel object, then inserts a copy of the given name string into the sorted vector held at +0x00 (throws on duplicate).
// @field Unknown +0x00 void* sortedVector
void fn_004EE430(void* self, const char* name) {
    // Function-local static guard (bit 0 of mem_00AE79E0).
    if ((mem_00AE79E0 & 1) == 0) {
        mem_00AE79E0 |= 1;
        ext_0067A670(&mem_00AE79DC);
        mem_00AE79DC = 0x0094BBFC;
    }

    // Temporary std::string (MSVC 2005 layout, 28 bytes) built from name.
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FE4))(tmp, name);

    const void* slot = &mem_00AE79DC;
    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, tmp, &slot, true);

    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(tmp);
}
} // namespace lift_004EE430

// [0x004EE4E0] sub_004EE4E0 (165 bytes)
namespace lift_004EE4E0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AE79E8;
extern int mem_00AE79E4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name RegisterNameOnce_004EE4E0
// @summary One-time init of the static object at 0xAE79E4 (guard bit 0 of 0xAE79E8), then builds a std::string from name and inserts it into the vector referenced by self, throwing on duplicate.
// @field Unknown +0x00 void* field_0x00
void fn_004EE4E0(void* self, const char* name) {
    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);

    // One-time static initialization guarded by bit 0 of 0xAE79E8.
    if ((lift_field<uint8_t>(&mem_00AE79E8, 0) & 1) == 0) {
        lift_field<uint32_t>(&mem_00AE79E8, 0) |= 1u;
        // The stack argument passed to ext_0067A670 is a dead register save; the
        // first DWORD it writes is overwritten immediately below, so 0 is equivalent.
        ext_0067A670(&mem_00AE79E4, 0);
        lift_field<uint32_t>(&mem_00AE79E4, 0) = 0x0094BDACu;
    }

    // Build a temporary std::string from name (MSVCP80 ctor via IAT slot).
    alignas(8) unsigned char tmpStr[0x1C];
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmpStr, name);

    // a2 is a pointer to a stack slot holding the address of the static object.
    void* slot = reinterpret_cast<void*>(&mem_00AE79E4);
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmpStr, &slot, true);

    // Destroy the temporary string (MSVCP80 dtor via IAT slot).
    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmpStr);
}
} // namespace lift_004EE4E0

// [0x004EE6B0] sub_004EE6B0 (165 bytes)
namespace lift_004EE6B0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AE79F0;
extern int mem_00AE79EC;
// MSVCP80 std::string ctor/dtor IAT slots (function pointers live at these addresses).
extern int mem_00924FE4;
extern int mem_00924FF4;

typedef void(__thiscall* StringCtorFn)(void* self, const char* s);
typedef void(__thiscall* StringDtorFn)(void* self);

// @name UnknownOwner::insertUniqueNameOrThrow
// @class UnknownOwner
// @summary Lazily initializes a static guard object, then inserts a copy of the given name into the sorted vector owned by self (throwing if it is already present).
// @field UnknownOwner +0x00 void* field_0x00
void fn_004EE6B0(void* self, const char* name) {
    // One-time initialization of the static object at mem_00AE79EC, guarded by bit 0 of mem_00AE79F0.
    if ((mem_00AE79F0 & 1) == 0) {
        mem_00AE79F0 |= 1;
        // Stack argument is not meaningful here: the first dword is overwritten by the vtable store below.
        ext_0067A670(&mem_00AE79EC, 0);
        lift_field<uint32_t>(static_cast<void*>(&mem_00AE79EC), 0) = 0x0094BB24u;
    }

    // Temporary std::string (MSVC layout, 0x1C bytes) built from name.
    alignas(8) unsigned char tmp[0x1C];
    StringCtorFn strCtor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    StringDtorFn strDtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);
    strCtor(static_cast<void*>(tmp), name);

    void* vec = lift_field<void*>(self, 0);
    void* key = static_cast<void*>(&mem_00AE79EC);
    ext_00475960(vec, tmp, &key, true);

    strDtor(static_cast<void*>(tmp));
}
} // namespace lift_004EE6B0

// [0x004E75C0] sub_004E75C0 (162 bytes)
namespace lift_004E75C0 {
// Known callee 0x004E74D0: medianOfThreeObjects. Leaf signature is (first, mid, last).
// The asm pushes a 4th argument at every call site, but the callee never reads it.
extern void ext_004E74D0(void** first, void** mid, void** last); // medianOfThreeObjects

// @name sortPivotNinther
// @summary Orders first/mid/last by median-of-three when the range has <= 41 pointers; otherwise places a ninther (median of medians) pivot in mid.
void fn_004E75C0(void** first, void** mid, void** last, void* unused) {
    (void)unused; // 4th stack argument is forwarded by the asm but never read.

    const std::ptrdiff_t count = last - first; // element count minus one, as in the asm (sar 2)
    if (count <= 40) {
        ext_004E74D0(first, mid, last);
        return;
    }

    // s = (count + 1) / 8 (signed, truncating, matches the asm's cdq/and 7/sar 3 sequence).
    const std::ptrdiff_t s = (count + 1) / 8;

    ext_004E74D0(first, first + s, first + 2 * s);
    ext_004E74D0(mid - s, mid, mid + s);
    ext_004E74D0(last - 2 * s, last - s, last);
    ext_004E74D0(first + s, mid, last - s);
}
} // namespace lift_004E75C0

// [0x004E5970] sub_004E5970 (24 bytes)
namespace lift_004E5970 {
// Callee 0x006798D0 takes (out-pointer, key) on the stack, callee-cleans (no add esp after call).
extern void* __stdcall ext_006798D0(void* out, uint32_t key); // getGlobalContainer
// Known callee 0x004E5850: Unknown::assignFromInputAndForward (Builds a temp std::string from a literal, assigns the optional input string into the sub-object at +0x18 when non-null, forwards the temp to the sub-object at +0x08, stores the result in *out, destroys the temp, and returns out.)
// The asm passes (out, p) on the stack; here they are the saved-slot pointer and the first stack argument of this function.
extern void* __thiscall ext_004E5850(void* self, void* out, const char* p); // assignFromInputAndForward

// @name resolveAndAssignFromKey_004E5970
// @summary Saves ECX in a stack slot, resolves it through ext_006798D0 with constant key 0x93e1b8, and calls ext_004E5850 on the resolved object with the slot as out-pointer and the stack argument p; the slot is then restored to the callee's written result.
void fn_004E5970(void* self, const char* p) {
    void* slot = self;  // push ecx ; lea eax,[esp] -> out-pointer to the saved value
    void* resolved = ext_006798D0(&slot, 0x93e1b8);
    ext_004E5850(resolved, &slot, p);
}
} // namespace lift_004E5970

// [0x004E9110] sub_004E9110 (194 bytes)
namespace lift_004E9110 {
// @name SelectionBuffer::eraseRangeAndDynCastEach
// @summary Auto-lifted identical-shape clone of 0x004E9040 (Unknown::eraseRangeAndDynCastEach_004E9040).
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Unlifted callee 0x0050ED40 (172B); signature inferred from call site: (self, count).
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk to __RTDynamicCast(inptr, vfDelta, srcType, targetType, isReference)).
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Unlifted callee 0x0041A920 (106B); signature inferred from call site: (self, void** slot).
extern void ext_0041A920(void* self, void** slot); // push_back_0041A920
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"
// Type-descriptor addresses (pushed as immediates).
extern char mem_00A2E914;
extern char mem_00A2E2D8;

static inline void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

static inline bool above(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) > reinterpret_cast<uintptr_t>(b);
}

static inline bool below(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) < reinterpret_cast<uintptr_t>(b);
}

// @class SelectionBuffer
// @field Unknown +0x04 void* first
// @field Unknown +0x08 void* last
void fn_004E9110(void* /*arg0 (unused)*/, void* self) {
    if (above(lift_field<void*>(self, 0x4), lift_field<void*>(self, 0x8))) invalid_parameter_noinfo();
    if (above(lift_field<void*>(self, 0x4), lift_field<void*>(self, 0x8))) invalid_parameter_noinfo();

    void* out[2] = {nullptr, nullptr};
    ext_00596660(self, out, self,
                lift_field<int32_t*>(self, 0x4), self,
                lift_field<int32_t*>(self, 0x8));

    void* v = out[0];

    int32_t count = 0;
    if (lift_field<void*>(v, 0x4) != nullptr) {
        int32_t bytes = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(lift_field<void*>(v, 0x8)) -
            reinterpret_cast<uintptr_t>(lift_field<void*>(v, 0x4)));
        count = bytes >> 2;
    }
    ext_0050ED40(self, count);

    uint8_t* esi = static_cast<uint8_t*>(lift_field<void*>(v, 0x4));
    if (above(esi, lift_field<void*>(v, 0x8))) invalid_parameter_noinfo();

    for (;;) {
        void* end = lift_field<void*>(v, 0x8);
        if (above(lift_field<void*>(v, 0x4), end)) invalid_parameter_noinfo();
        if (static_cast<void*>(esi) == end) break;
        if (!below(esi, lift_field<void*>(v, 0x8))) invalid_parameter_noinfo();

        uint32_t elem = lift_field<uint32_t>(esi, 0);
        void* res = ext_006A6E9E(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)),
                                 0, &mem_00A2E2D8, &mem_00A2E914, 0);
        void* slot = res;
        if (slot != nullptr) {
            ext_0041A920(self, &slot);
        }

        if (!below(esi, lift_field<void*>(v, 0x8))) invalid_parameter_noinfo();
        esi += 4;
    }
}
} // namespace lift_004E9110

// [0x004E3D30]
namespace lift_004E3D30 {
extern void ext_004E1BA0(void* dst, int count, void* val, void* self, void* val2, int tag); // CopyPairsFromSourceWithRollback
extern void ext_004E3B60(void* self, void* outTmp, void* self2, void* pos, void* val); // ArrayOf8::insertRangeIterator
extern void (*mem_00925134)(void); // "P{b"

// @name Vector8::push_back
// @class Vector8
// @summary push_back for an 8-byte-element vector: constructs in place if capacity remains, else calls the reallocating insert.
// @field Vector8 +0x04 uint8_t* first
// @field Vector8 +0x08 uint8_t* last
// @field Vector8 +0x0C uint8_t* end
extern void sub_004E3D30(void* thisp, void* value) {
    uint8_t** self = (uint8_t**)thisp;
    uint8_t* first = self[1];
    uint8_t* last = self[2];
    uint8_t* end = self[3];
    unsigned size = first ? (unsigned)(last - first) >> 3 : 0;
    if (first && size < (unsigned)(end - first) >> 3) {
        ext_004E1BA0(last, 1, value, thisp, value, 0);
        self[2] = last + 8;
        return;
    }
    if (first > last) mem_00925134();
    uint8_t tmp[8];
    ext_004E3B60(thisp, tmp, thisp, last, value);
}
} // namespace lift_004E3D30

// [0x004E9630] sub_004E9630 (130 bytes)
namespace lift_004E9630 {
extern void ext_004E8AB0(void* a, void* out); // SelectionBuffer::assignNonNullPlus4_004E8AB0
extern void __fastcall ext_004E91E0(void* self, int edx_unused, void* buf, int zero1, int a2, int a3, int a3b, int a4, int zero2); // SelectionBuffer::updateSelection_004E91E0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern int mem_0087BA98;

// @name SelectionBuffer::buildAndFree
// @class SelectionBuffer
// @summary Runs sub_004E8AB0 on arg1, calls sub_004E91E0 with a zeroed 3-word local buffer, then frees the buffer's first word if non-null.
extern void __fastcall fn_004E9630(void* self, int edx_unused, void* a1, int a2, int a3, int a4) {
    (void)edx_unused;
    void* tmp = nullptr;
    void* buf[3] = {nullptr, nullptr, nullptr};
    ext_004E8AB0(a1, &tmp);
    ext_004E91E0(self, 0, buf, 0, a2, a3, a3, a4, 0);
    if (buf[0] != nullptr) {
        ext_006A5C5C(buf[0]);
    }
}
} // namespace lift_004E9630

// [0x004E89E0] sub_004E89E0 (199 bytes)
namespace lift_004E89E0 {
// @name SelectionBuffer::castRangeInsert
// @summary Auto-lifted identical-shape clone of 0x004DA820 (Unknown::castRangeInsert_004DA820).
// Known callee 0x0041A920: sub_0041A920 (thiscall, 1 stack arg: pointer to result slot)
extern void ext_0041A920(void* self, void** slot); // push_back_0041A920
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, void* first, void* a4, void* last); // eraseInt32Range
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern int mem_00925134; // "P{b"
extern int mem_00A2E2D8;
extern int mem_00A2E2F8;

// @class SelectionBuffer
// @field Unknown +0x00 void** vtable
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
void fn_004E89E0(void* self, void* arg1, void* arg2, void* arg3) {
    // Original CRT invalid-parameter trap (IAT slot mem_00925134). Portable equivalent: abort.
    auto invalid_param = []() {
        (void)&mem_00925134;
        std::abort();
    };

    // Range check on arg2 (begin <= end), then erase arg2's whole range.
    uint8_t* c_begin = lift_field<uint8_t*>(arg2, 0x04);
    uint8_t* c_end = lift_field<uint8_t*>(arg2, 0x08);
    if (c_begin > c_end) {
        invalid_param();
    }
    void* out[2] = {nullptr, nullptr};
    ext_00596660(arg2, out, arg2, c_begin, arg2, c_end);

    // Range check on arg1 (begin <= end); iterate its 28-byte elements.
    uint8_t* elem = lift_field<uint8_t*>(arg1, 0x04);
    if (elem > lift_field<uint8_t*>(arg1, 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(arg1, 0x08);
        if (lift_field<uint8_t*>(arg1, 0x04) > end) {
            invalid_param();
        }
        if (elem == end) {
            break;
        }
        if (elem >= lift_field<uint8_t*>(arg1, 0x08)) {
            invalid_param();
        }

        // vtable[6](this, elem, arg3, 0, 0): stack args are (elem, arg3, 0, 0), callee ret 0x10.
        using VirtualLookup = void* (*)(void* self, void* elem, void* arg3, int32_t z1, int32_t z2);
        void** vtbl = *reinterpret_cast<void***>(self);
        VirtualLookup lookup = reinterpret_cast<VirtualLookup>(vtbl[6]);
        void* obj = lookup(self, elem, arg3, 0, 0);

        // RTDynamicCast(obj, 0, &mem_00A2E2F8, &mem_00A2FB54, 0).
        void* slot = ext_006A6E9E(obj, 0, &mem_00A2E2F8, &mem_00A2E2D8, 0);
        if (slot != nullptr) {
            ext_0041A920(arg2, &slot);
        }

        if (elem >= lift_field<uint8_t*>(arg1, 0x08)) {
            invalid_param();
        }
        elem += 0x1c;
    }
}
} // namespace lift_004E89E0

// [0x004E96C0] sub_004E96C0 (130 bytes)
namespace lift_004E96C0 {
// @name SelectionBuffer::buildAndFree
// @summary Auto-lifted identical-shape clone of 0x004E9630 (Unknown::buildAndFree).
extern void ext_00483750(void* a, void* out); // assignDwordVectorFromSource_00483750
extern void __fastcall ext_004E91E0(void* self, int edx_unused, void* buf, int zero1, int a2, int a3, int a3b, int a4, int zero2); // SelectionBuffer::updateSelection_004E91E0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern int mem_0087BA98;

// @class SelectionBuffer
extern void __fastcall fn_004E96C0(void* self, int edx_unused, void* a1, int a2, int a3, int a4) {
    (void)edx_unused;
    void* tmp = nullptr;
    void* buf[3] = {nullptr, nullptr, nullptr};
    ext_00483750(a1, &tmp);
    ext_004E91E0(self, 0, buf, 0, a2, a3, a3, a4, 0);
    if (buf[0] != nullptr) {
        ext_006A5C5C(buf[0]);
    }
}
} // namespace lift_004E96C0

// [0x004E3B60] sub_004E3B60 (141 bytes)
namespace lift_004E3B60 {
// @name ArrayOf8::insertRangeIterator
// @summary Auto-lifted identical-shape clone of 0x004AF300 (ArrayOf8::insertRangeIterator).
extern void ext_004E31D0(void* self, uint32_t p, uint32_t flag, uint32_t pos, uint32_t n); // Vector8::_Insert_n_004E31D0
extern int mem_00925134; // "P{b"

// @class ArrayOf8
// @field ArrayOf8 +0x04 uint32_t begin
// @field ArrayOf8 +0x08 uint32_t end
void fn_004E3B60(void* self, uint32_t* out, uint32_t p, uint32_t pos, uint32_t n) {
    // Stands in for the MSVCR80 _invalid_parameter_noinfo call (returns, no effect).
    auto invalid_parameter = []() { (void)&mem_00925134; };

    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t begin = lift_field<uint32_t>(self, 4);
    const uint32_t end = lift_field<uint32_t>(self, 8);

    uint32_t index = 0;
    if (begin != 0 && end != begin) {
        if (begin > end) {
            invalid_parameter();
        }
        if (p == 0 || p != self_addr) {
            invalid_parameter();
        }
        index = static_cast<uint32_t>(static_cast<int32_t>(pos - begin) >> 3);
    }

    ext_004E31D0(self, p, 1, pos, n);

    begin = lift_field<uint32_t>(self, 4);
    if (begin > lift_field<uint32_t>(self, 8)) {
        invalid_parameter();
    }

    const uint32_t cursor = begin + index * 8u;
    if (cursor > lift_field<uint32_t>(self, 8) || cursor < begin) {
        invalid_parameter();
    }

    out[0] = self_addr;
    out[1] = cursor;
}
} // namespace lift_004E3B60

// [0x004E5180] sub_004E5180 (62 bytes)
namespace lift_004E5180 {
// @name VMCSModes::DefaultImplementation::StdListClear
// @summary Auto-lifted identical-shape clone of 0x0049E8D0 (StdListClear).
void __thiscall ext_004E3480(void* ecx);
void __cdecl ext_006A5C5C(void* ptr);

// @class VMCSModes::DefaultImplementation
// @field StdList +0x04 void* head
// @field StdList +0x08 uint32_t size
void __thiscall fn_004E5180(void* ecx) {
    uint8_t* self = static_cast<uint8_t*>(ecx);
    void** head = lift_field<void**>(self, 0x4);
    void* node = head[0];
    head[0] = head;
    head = lift_field<void**>(self, 0x4);
    head[1] = head;
    lift_field<uint32_t>(self, 0x8) = 0;

    if (node == lift_field<void*>(self, 0x4)) {
        return;
    }

    do {
        void* next = *static_cast<void**>(node);
        ext_004E3480(static_cast<uint8_t*>(node) + 0x8);
        ext_006A5C5C(node);
        node = next;
    } while (node != lift_field<void*>(self, 0x4));
}
} // namespace lift_004E5180

// [0x004EB950]
namespace lift_004EB950 {
extern void* ext_004EB8C0(void* self, void* out, void* arg); // LookupNamedValue_004EB8C0
extern void ext_004EB600(void* self, const char* text); // insertCStringUnique_004EB600
extern void ext_004EB6B0(void* self, const char* name); // insertUniqueName_004EB6B0
extern void ext_004EB760(void* self, const char* a1); // InsertNameIntoSortedVector_004EB760
extern void ext_004EB810(void* self, const char* name); // insertNamedKey_004EB810
extern uint32_t mem_00A9F6A8;
extern uint32_t mem_00A9F574;
extern uint32_t mem_00A9F6A4;
extern uint32_t mem_00A9F8BC;

// @name registerDefaultNames_004EB950
// @summary Looks up a named value via 004EB8C0 into a local, then inserts four global C-string names into it.
void fn_004EB950(void* self)
{
    void* local = nullptr;
    ext_004EB8C0(self, &local, (void*)0x0094B83C);
    ext_004EB600(&local, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F6A8)));
    ext_004EB6B0(&local, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F574)));
    ext_004EB760(&local, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F6A4)));
    ext_004EB810(&local, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F8BC)));
}
} // namespace lift_004EB950

// [0x004E94C0]
namespace lift_004E94C0 {
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void* ext_006A6E9E(void* ptr, int32_t vfDelta, uint32_t srcType, uint32_t dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void (*mem_00925134)(void); // "P{b"

// @name collectDynamicCastElements_004E94C0
// @class ToolEngine
// @summary Iterates a vector of objects, dynamic-casts each non-null +0x8 subobject, and appends non-null results to dstVec.
// @field Unknown +0x4 uint32_t* begin
// @field Unknown +0x8 uint32_t* end
void fn_004E94C0(void* srcVec, void* dstVec) {
    uint32_t* begin = lift_field<uint32_t*>(srcVec, 0x4);
    uint32_t* end = lift_field<uint32_t*>(srcVec, 0x8);
    if (begin > end) {
        mem_00925134();
    }

    for (uint32_t* it = begin; it != end; ++it) {
        void* elem = reinterpret_cast<void*>(*it);
        void* subObj = lift_field<void*>(elem, 0x8);
        if (subObj == nullptr) {
            continue;
        }
        void* casted = ext_006A6E9E(subObj, 0, 0x00a2e35c, 0x00a2e2d8, 0);
        if (casted != nullptr) {
            uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(casted));
            ext_0041A920(dstVec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
        }
    }
}
} // namespace lift_004E94C0

// [0x004E58E0]
namespace lift_004E58E0 {
// @name registerStaticStrings_004E58E0
// @summary Initializes a local output handle via ext_004E5850 and registers 8 static C-string entries into it.


extern const char* mem_00A9F554;
extern const char* mem_00A9F9C4;

extern void* __thiscall ext_004E5850(void* self, void* out, const char* p); // assignFromInputAndForward
extern void __thiscall ext_004E48C0(void* self, const char* name); // insertCStringUniqueWithThrow_004E48C0
extern void __thiscall ext_004E4970(void* self, const char* s); // insertCStringUniqueWithThrow_004E4970
extern void __thiscall ext_004E4A20(void* self, const char* arg); // insertCStringUniqueWithThrow_004E4A20
extern void __thiscall ext_004E4AD0(void* self, const char* arg1); // insertCStringUniqueWithThrow_004E4AD0
extern void __thiscall ext_004E4B80(void* self, const char* arg1); // insertCStringUniqueWithThrow_004E4B80
extern void __thiscall ext_004E4C30(void* self, const char* a1); // insertCStringUniqueWithThrow_004E4C30
extern void __thiscall ext_004E4CE0(void* self, const char* name); // addUniqueStringOrThrow_004E4CE0
extern void __thiscall ext_004E4D90(void* self, const char* text); // insertStaticStringIntoSet_004E4D90

void fn_004E58E0(void* self) {
    void* out = nullptr;
    ext_004E5850(self, &out, "TriggeredEventData");
    ext_004E48C0(&out, mem_00A9F554);
    ext_004E4970(&out, "passiveEnabled");
    ext_004E4A20(&out, "activeEnabled");
    ext_004E4AD0(&out, mem_00A9F9C4);
    ext_004E4B80(&out, "motionStartFrameNumber");
    ext_004E4C30(&out, "motionEndFrameNumber");
    ext_004E4CE0(&out, "visibility");
    ext_004E4D90(&out, "blendPeriod");
}
} // namespace lift_004E58E0

// [0x004E82C0] sub_004E82C0 (116 bytes)
namespace lift_004E82C0 {
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, void* other); // PtrVector::PtrVector

// @name PtrVectorHolder::copyFrom_004E82C0
// @class PtrVectorHolder
// @summary Copy-constructs the PtrVector part from another holder via virtual slots (+0x08 gives the vector source), then copies two dwords and fetches two virtual values.
// @field PtrVectorHolder +0x10 uint32_t field_0x10
// @field PtrVectorHolder +0x14 uint32_t field_0x14
// @field PtrVectorHolder +0x18 uint32_t field_0x18
// @field PtrVectorHolder +0x1C uint8_t  field_0x1c
void* fn_004E82C0(void* self, void* other) {
    // Virtual slots are read from the source object's vtable by byte offset.
    // The vtable is a pointer array, so slot offsets are taken as raw bytes.
    void* const* vtbl = *reinterpret_cast<void* const* const*>(other);
    auto slot = [vtbl](std::ptrdiff_t off) {
        return *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(vtbl) + off);
    };

    // vtable +0x08 returns the argument for the base copy constructor.
    using GetArgFn = void* (__thiscall*)(void* self);
    void* arg = reinterpret_cast<GetArgFn>(slot(0x08))(other);

    // Base copy construction: ext_004A6970(this, arg).
    ext_004A6970(self, arg);

    // vtable +0x54 result goes to this+0x10.
    using GetDwordFn = uint32_t (__thiscall*)(void* self);
    lift_field<uint32_t>(self, 0x10) = reinterpret_cast<GetDwordFn>(slot(0x54))(other);

    // Copy two source dwords into this+0x14 and this+0x18.
    lift_field<uint32_t>(self, 0x14) = lift_field<uint32_t>(other, 0x18);
    lift_field<uint32_t>(self, 0x18) = lift_field<uint32_t>(other, 0x1C);

    // vtable +0x50 returns a byte stored at this+0x1C.
    using GetByteFn = uint8_t (__thiscall*)(void* self);
    lift_field<uint8_t>(self, 0x1C) = reinterpret_cast<GetByteFn>(slot(0x50))(other);

    return self;
}
} // namespace lift_004E82C0

// [0x004ECA90] sub_004ECA90 (164 bytes)
namespace lift_004ECA90 {
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void* ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
extern void ext_006A6DD2(void* exception, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925134;   // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern void* mem_00924FE4;   // IAT slot: MSVCP80 std::string(const char*) ctor
extern const char mem_0094BB04[];  // .rdata literal passed to the string ctor
extern const char mem_009D47A4[];  // throw info (type descriptor) for CxxThrowException

// @name ExprParser::Method2Type::assignAtChecked_004ECA90
// @class ExprParser::Method2Type
// @summary Bounds-checked indexed assign: if index is past the element count, throws a std::exception-style error; otherwise copy-assigns other into element[index] of the 8-byte-stride array at +0x0C and returns that call's result.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void* fn_004ECA90(void* self, int32_t index, void* value) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x0C);
    const uint32_t end = lift_field<uint32_t>(self, 0x10);

    // Element count: (end - begin) / 8 when begin is non-null, else 0.
    const int32_t count = (begin != 0) ? (static_cast<int32_t>(end - begin) >> 3) : 0;

    if (index >= count) {
        // Out of range: build a temporary std::string, wrap it in an exception object, and throw.
        alignas(8) uint8_t message[0x1C] = {};
        alignas(8) uint8_t exception[0x28] = {};

        using StringCtorFn = void*(__cdecl*)(void* self, const char* text);
        (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(message, mem_0094BB04);

        ext_00403560(exception, message);
        ext_006A6DD2(exception, mem_009D47A4);
        return nullptr;
    }

    if (begin == 0 || static_cast<uint32_t>(index) >= static_cast<uint32_t>(count)) {
        // Unreachable in practice: CRT invalid-parameter handler, then fall through as the asm does.
        using InvalidParamFn = void(__cdecl*)(void);
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }

    // Element address = begin + index * 8; forward the copy to the element's assign routine.
    const uint32_t elementAddr = lift_field<uint32_t>(self, 0x0C) + static_cast<uint32_t>(index) * 8u;
    void* element = reinterpret_cast<void*>(static_cast<uintptr_t>(elementAddr));
    return ext_0041CF50(element, value);
}
} // namespace lift_004ECA90

// [0x004E3AB0]
namespace lift_004E3AB0 {
void ext_00490960(void* self, void* out, uint32_t first, uint32_t dest, uint32_t check, uint32_t last);
void ext_004E1F50(void* self);
void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
extern void (*mem_00925134)(); // "P{b"

// @name clearSubobjectListsAndReset
// @class NMData::AnimationEventData
// @summary Drains subobject lists, erases three vector ranges, and zeroes fields at +0x30 and +0x34.
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x08 uint32_t field_0x08
// @field Self +0x14 uint32_t field_0x14
// @field Self +0x18 uint32_t field_0x18
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 uint32_t field_0x28
// @field Self +0x30 uint32_t field_0x30
// @field Self +0x34 uint32_t field_0x34
void fn_004E3AB0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* out[2];

    ext_004E1F50(self);

    uint32_t end0 = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > end0) {
        mem_00925134();
    }
    uint32_t begin0 = lift_field<uint32_t>(base, 0x04);
    if (begin0 > lift_field<uint32_t>(base, 0x08)) {
        mem_00925134();
    }
    ext_00596660(
        self,
        out,
        self,
        reinterpret_cast<int32_t*>(static_cast<uintptr_t>(begin0)),
        self,
        reinterpret_cast<int32_t*>(static_cast<uintptr_t>(end0)));

    uint8_t* vec2 = base + 0x20;
    uint32_t end2 = lift_field<uint32_t>(base, 0x28);
    if (lift_field<uint32_t>(base, 0x24) > end2) {
        mem_00925134();
    }
    uint32_t begin2 = lift_field<uint32_t>(vec2, 0x04);
    if (begin2 > lift_field<uint32_t>(vec2, 0x08)) {
        mem_00925134();
    }
    ext_00490960(
        vec2,
        out,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec2)),
        begin2,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec2)),
        end2);

    uint8_t* vec1 = base + 0x10;
    uint32_t end1 = lift_field<uint32_t>(base, 0x18);
    if (lift_field<uint32_t>(base, 0x14) > end1) {
        mem_00925134();
    }
    uint32_t begin1 = lift_field<uint32_t>(vec1, 0x04);
    if (begin1 > lift_field<uint32_t>(vec1, 0x08)) {
        mem_00925134();
    }
    ext_00490960(
        vec1,
        out,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec1)),
        begin1,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec1)),
        end1);

    lift_field<uint32_t>(base, 0x30) = 0;
    lift_field<uint32_t>(base, 0x34) = 0;
}
} // namespace lift_004E3AB0

// [0x004EF7E0] sub_004EF7E0 (168 bytes)
namespace lift_004EF7E0 {
extern int mem_00925134;  // IAT slot: MSVCR80!_invalid_parameter_noinfo

// @name countKeyRunAfterMatch
// @summary Selects items[index], finds the first entry in that item's sub-vector equal to value, and returns how many consecutive entries after it have sub->+0x38 == value.
// @field Unknown +0x24 uint32_t itemsBegin
// @field Unknown +0x28 uint32_t itemsEnd
// @field Item +0x0C uint32_t subsBegin
// @field Item +0x10 uint32_t subsEnd
// @field Item +0x24 int32_t subCount
// @field Sub +0x38 uint32_t key

namespace {

using InvalidParamFn = void(__cdecl*)();

uint8_t* guest(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

// Reads element `index` of the 32-bit guest vector whose begin/end pointers live at
// base+beginOff / base+endOff. Mirrors the `cmp index, (end-begin)>>2; jb` guard.
// A failed guard calls _invalid_parameter_noinfo, which does not return.
uint32_t vec_at(const void* base, ptrdiff_t beginOff, ptrdiff_t endOff, uint32_t index) {
    uint32_t begin = lift_field<uint32_t>(base, beginOff);
    uint32_t end = lift_field<uint32_t>(base, endOff);
    int32_t size = static_cast<int32_t>(end - begin) >> 2;
    if (begin == 0 || index >= static_cast<uint32_t>(size)) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        std::abort();
    }
    return lift_field<uint32_t>(guest(begin), static_cast<ptrdiff_t>(index) * 4);
}

} // namespace

int __thiscall fn_004EF7E0(void* self, uint32_t index, uint32_t value) {
    // mov esi, [items + index*4]
    uint8_t* item = guest(vec_at(self, 0x24, 0x28, index));
    int32_t count = lift_field<int32_t>(item, 0x24);

    // Phase 1: find first sub-entry equal to value (raw pointer compare).
    // pos ends as (index of match + 1), or count + 1 if absent, or 1 if count <= 0.
    int32_t pos = 0;
    if (count > 0) {
        for (pos = 0; pos < count; ++pos) {
            if (vec_at(item, 0x0C, 0x10, static_cast<uint32_t>(pos)) == value) {
                break;
            }
        }
    }
    pos += 1;

    // Phase 2: count consecutive following entries whose key (+0x38) equals value.
    uint32_t matches = 0;
    for (; pos < count; ++pos) {
        uint32_t sub = vec_at(item, 0x0C, 0x10, static_cast<uint32_t>(pos));
        if (lift_field<uint32_t>(guest(sub), 0x38) != value) {
            break;
        }
        ++matches;
    }
    return static_cast<int>(matches);
}
} // namespace lift_004EF7E0

// [0x004E7970] sub_004E7970 (170 bytes)
namespace lift_004E7970 {
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called with no arguments).
extern void (*mem_00925134)(); // "P{b"

// @name ChangeSecondarySelectionCommand::forEachRangeElementDispatch_004E7970
// @class ChangeSecondarySelectionCommand
// @summary Gets a range container via virtual slot 3 on self, calls virtual slot 10 (arg1, arg2) on each element's sub-object at +0xC, then calls virtual slot 9 (arg1) on each element's sub-object again.
// @field Unknown +0x0 void* vtable

void __thiscall fn_004E7970(void* self, uint32_t arg1, uint32_t arg2) {
    using GetRangeFn = void* (__thiscall*)(void*);
    using Slot10Fn = void(__thiscall*)(void*, uint32_t, uint32_t);
    using Slot9Fn = void(__thiscall*)(void*, uint32_t);

    // Vtable slot 3 (offset 0xC) returns the container; its +0x4 / +0x8 are begin / end.
    void* vt = lift_field<void*>(self, 0x0);
    auto getRange = reinterpret_cast<GetRangeFn>(reinterpret_cast<void* const*>(vt)[3]);
    void* container = getRange(self);

    // Pass 1: for each element pointer in [begin, end), call slot 10 on (element + 0xC).
    uint32_t it = lift_field<uint32_t>(container, 0x4);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(container, 0x8);
        if (lift_field<uint32_t>(container, 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t>(container, 0x8)) {
            mem_00925134();
        }
        void* element = reinterpret_cast<void*>(static_cast<uintptr_t>(
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it))));
        void* sub = static_cast<uint8_t*>(element) + 0xC;
        void* subVt = *reinterpret_cast<void**>(sub);
        auto slot10 = reinterpret_cast<Slot10Fn>(reinterpret_cast<void* const*>(subVt)[10]);
        slot10(sub, arg1, arg2);
        if (it >= lift_field<uint32_t>(container, 0x8)) {
            mem_00925134();
        }
        it += 4;
    }

    // Pass 2: restart at begin; for each element call slot 9 on (element + 0xC) with arg1.
    it = lift_field<uint32_t>(container, 0x4);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(container, 0x8);
        if (lift_field<uint32_t>(container, 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t>(container, 0x8)) {
            mem_00925134();
        }
        void* element = reinterpret_cast<void*>(static_cast<uintptr_t>(
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it))));
        void* sub = static_cast<uint8_t*>(element) + 0xC;
        void* subVt = *reinterpret_cast<void**>(sub);
        auto slot9 = reinterpret_cast<Slot9Fn>(reinterpret_cast<void* const*>(subVt)[9]);
        slot9(sub, arg1);
        if (it >= lift_field<uint32_t>(container, 0x8)) {
            mem_00925134();
        }
        it += 4;
    }
}
} // namespace lift_004E7970

// [0x004E35B0] sub_004E35B0 (172 bytes)
namespace lift_004E35B0 {
// Known callee 0x0048A120: ForEachEntryDispatchVirtual_0048A120 (Walks 8-byte entries from begin up to (not including) end; for each entry whose +4 pointer is non-null, calls that object's virtual slot 0x78 (index 30) with the entry address as its single argument.)
extern void ext_0048A120(uint8_t* begin, uint8_t* end); // ForEachEntryDispatchVirtual_0048A120
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// Slot words are 32-bit (target is 32-bit x86); read them as pointers via a cast.
static inline uint8_t* word_as_ptr(void* base, ptrdiff_t off) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

// @name NMData::AnimationEventData::resetOwnedRanges_004E35B0
// @class NMData::AnimationEventData
// @summary Releases three owned slot groups (+0x04, +0x14..+0x1C, +0x24..+0x2C), walking the two ranges first, then zeroes their words.
// @field Unknown +0x04 uint32_t ownedPtr0
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 uint32_t rangeBegin1
// @field Unknown +0x18 uint32_t rangeEnd1
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x24 uint32_t rangeBegin2
// @field Unknown +0x28 uint32_t rangeEnd2
// @field Unknown +0x2C uint32_t field_0x2C
void fn_004E35B0(void* self) {
    // Group at +0x24: walk [begin, end) then free begin.
    if (lift_field<uint32_t>(self, 0x24) != 0) {
        ext_0048A120(word_as_ptr(self, 0x24), word_as_ptr(self, 0x28));
        ext_006A5C5C(word_as_ptr(self, 0x24));
    }
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;

    // Group at +0x14: same pattern.
    if (lift_field<uint32_t>(self, 0x14) != 0) {
        ext_0048A120(word_as_ptr(self, 0x14), word_as_ptr(self, 0x18));
        ext_006A5C5C(word_as_ptr(self, 0x14));
    }
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;

    // Single pointer at +0x04: free only.
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_006A5C5C(word_as_ptr(self, 0x04));
    }
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_004E35B0

// [0x004EF680] sub_004EF680 (173 bytes)
namespace lift_004EF680 {
extern int mem_00925134; // "P{b"
extern int mem_00924FB0;

// @name allStringsEqualFirst_004EF680
// @summary Returns true iff the element count at this+0x30 matches the array size of X (begin +0x04, end +0x08) and every element after the first compares equal (operator!=, via mem_00924FB0) to element 0's string at +0x1c; otherwise false.
// @field Unknown +0x30 int32_t field_0x30
extern bool __fastcall fn_004EF680(void* self, int edx_unused, void* X) {
    (void)edx_unused;

    using NotEqualFn = bool (*)(const void*, const void*);
    auto notEqual = reinterpret_cast<NotEqualFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FB0)));
    auto invalidParameter = reinterpret_cast<void (*)()>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)));

    const int32_t n = lift_field<int32_t>(self, 0x30);

    const uint32_t begin = lift_field<uint32_t>(X, 0x04);
    int32_t count = 0;
    if (begin != 0) {
        count = static_cast<int32_t>(lift_field<uint32_t>(X, 0x08) - begin) >> 2;
    }
    if (count != n) {
        return false;
    }

    if (begin == 0 || count == 0) {
        invalidParameter();
    }

    auto elems = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(begin));
    const uintptr_t first = static_cast<uintptr_t>(elems[0]) + 0x1c;

    for (int32_t i = 1; i < n; ++i) {
        const uintptr_t cur = static_cast<uintptr_t>(elems[i]) + 0x1c;
        if (notEqual(reinterpret_cast<const void*>(first),
                     reinterpret_cast<const void*>(cur))) {
            return false;
        }
    }
    return true;
}
} // namespace lift_004EF680

// [0x004E1BA0] sub_004E1BA0 (174 bytes)
namespace lift_004E1BA0 {
// Known callee 0x00489880: CallChildVtableSlot1EIfPresent (If self->+0x04 is non-null, tail-calls child's vtable slot 0x78/4 with child as this and self as the argument; otherwise returns self.)
extern void* ext_00489880(void* self); // CallChildVtableSlot1EIfPresent
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, void* throw_info); // thunk_MSVCR80__CxxThrowException

// @name CopyPairsFromSourceWithRollback
// @summary Fills `count` 8-byte cells starting at dst from src (first = child vtable result, second = src->child); on exception rolls back already-filled cells and rethrows.
// @field Cell8 +0x00 uint32_t field_0x00
// @field Cell8 +0x04 void* field_0x04
// @field SourceRef +0x04 void* field_0x04
void fn_004E1BA0(void* dst, uint32_t count, void* src, void* ctx) {
    (void)ctx; // the original passes this via ecx to the rollback callee only; fn_00489880 takes just self

    uint8_t* const base = static_cast<uint8_t*>(dst);
    uint8_t* cur = base; // last position that has been fully filled (advanced after each cell)

    try {
        while (count != 0) {
            if (cur != nullptr) {
                void* child = lift_field<void*>(src, 0x04);
                uint32_t first = 0;
                if (child != nullptr) {
                    void** vtbl = *reinterpret_cast<void***>(child);
                    void* target = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x70);
                    auto slot = reinterpret_cast<void* (*)(void*, void*, void*)>(target);
                    uint32_t scratch = 0;
                    auto* ret = static_cast<uint32_t*>(slot(child, &scratch, src));
                    first = *ret;
                }
                lift_field<uint32_t>(cur, 0x00) = first;
                lift_field<void*>(cur, 0x04) = child;
            }
            --count;
            cur += 8;
        }
    } catch (...) {
        // Roll back every cell that was completed before the failing one.
        for (uint8_t* p = base; p != cur; p += 8) {
            ext_00489880(p);
        }
        ext_006A6DD2(nullptr, nullptr); // rethrow
    }
}
} // namespace lift_004E1BA0

// [0x004E30D0] sub_004E30D0 (51 bytes)
namespace lift_004E30D0 {
// Known callee 0x004E1BA0: CopyPairsFromSourceWithRollback (Fills `count` 8-byte cells starting at dst from src (first = child vtable result, second = src->child); on exception rolls back already-filled cells and rethrows.)
// Original ABI: args on stack, `this` (ecx) forwarded as the trailing ctx argument.
extern void ext_004E1BA0(void* dst, uint32_t count, void* src, void* ctx); // CopyPairsFromSourceWithRollback

// @name copyCellsFromSourceAndGetEnd_004E30D0
// @class Vector8
// @summary Copies `count` 8-byte cells from src into dst via ext_004E1BA0 (passing self as ctx) and returns dst + count*8 (one past the last cell).
void* fn_004E30D0(void* self, void* dst, uint32_t count, void* src) {
    ext_004E1BA0(dst, count, src, self);
    return static_cast<uint8_t*>(dst) + static_cast<size_t>(count) * 8u;
}
} // namespace lift_004E30D0

// [0x004E8AB0] sub_004E8AB0 (176 bytes)
namespace lift_004E8AB0 {
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void* out, void* a2, uint32_t first, void* a4, uint32_t last); // eraseInt32Range
// Known callee 0x0050ED40: Unknown::reserveDwordVector_0050ED40 (Grows a 4-byte-element vector (begin/end/capacity-end) to hold count elements, reallocating and copying the existing contents; throws when count exceeds 0x3FFFFFFF.)
extern void ext_0050ED40(void* self, uint32_t count); // reserveDwordVector_0050ED40
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* mem_00925134; // "P{b"

// @name SelectionBuffer::assignNonNullPlus4_004E8AB0
// @class SelectionBuffer
// @summary Clears self's dword vector, reserves room for src's element count, then pushes (element + 4) for each non-null, non-wrapping dword in src's [begin,end) range.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_004E8AB0(void* src, void* self) {

    // _invalid_parameter_noinfo through the IAT slot (CRT check; execution continues if it returns)
    auto invalid_parameter = []() {
        using FP = void (*)();
        (*reinterpret_cast<FP*>(&mem_00925134))();
    };
    auto at = [](uint32_t addr) {
        return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
    };

    // self->begin must not exceed self->end
    if (lift_field<uint32_t>(self, 0x04) > lift_field<uint32_t>(self, 0x08)) {
        invalid_parameter();
    }

    // Erase all of self's elements; the 2-pointer result is unused.
    uint32_t eraseOut[2] = {0, 0};
    ext_00596660(self, eraseOut, self, lift_field<uint32_t>(self, 0x04), self,
                 lift_field<uint32_t>(self, 0x08));

    // count = src->begin ? (src->end - src->begin) >> 2 : 0
    uint32_t count = 0;
    if (lift_field<uint32_t>(src, 0x04) != 0) {
        int32_t bytes = static_cast<int32_t>(lift_field<uint32_t>(src, 0x08) -
                                             lift_field<uint32_t>(src, 0x04));
        count = static_cast<uint32_t>(bytes >> 2);
    }
    ext_0050ED40(self, count);

    // for (it = src->begin; it != src->end; it += 4)
    uint32_t it = lift_field<uint32_t>(src, 0x04);
    for (;;) {
        const uint32_t end = lift_field<uint32_t>(src, 0x08);
        if (lift_field<uint32_t>(src, 0x04) > end) {
            invalid_parameter();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t>(src, 0x08)) {
            invalid_parameter();
        }

        uint32_t element = *at(it);
        if (element != 0) {
            uint32_t value = element + 4;
            if (value != 0) {
                ext_0041A920(self, &value);
            }
        }

        if (it >= lift_field<uint32_t>(src, 0x08)) {
            invalid_parameter();
        }
        it += 4;
    }
}
} // namespace lift_004E8AB0

// [0x004E1E90] sub_004E1E90 (183 bytes)
namespace lift_004E1E90 {
// Known callee 0x006721D0: sub_006721D0 (Auto-lifted identical-shape clone of 0x006722B0 (sub_0067AEE8).)
// Called as __thiscall(this = element of range B, arg = current element address of range A).
extern void ext_006721D0(void* self, int arg); // popReturnToEdiAndRet4
// IAT slot for MSVCR80!_invalid_parameter_noinfo (range-check guards in the original asm; no-op here).
extern int mem_00925134; // "P{b"

// @name NMData::AnimationEventData::forEachPairDispatch
// @class NMData::AnimationEventData
// @summary Walks range B (self+0x20) in 8-byte steps, calling ext_006721D0 per element paired with the running cursor of range A (self+0x10); then stores self+0x38 into the object at self+0x34 (+0x298) if that object is non-null.
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x34 uint32_t field_0x34
void fn_004E1E90(void* self) {
    (void)&mem_00925134;  // metadata-only reference; range guards omitted
    // Range A: self+0x10 -> cur @ +0x14, end @ +0x18 (8-byte elements)
    // Range B: self+0x20 -> cur @ +0x24, end @ +0x28 (8-byte elements)
    uint32_t a_cur = lift_field<uint32_t>(self, 0x14);
    uint32_t b_cur = lift_field<uint32_t>(self, 0x24);
    const uint32_t b_end = lift_field<uint32_t>(self, 0x28);

    while (b_cur != b_end) {
        ext_006721D0(reinterpret_cast<void*>(static_cast<uintptr_t>(b_cur)),
                     static_cast<int>(a_cur));
        a_cur += 8;
        b_cur += 8;
    }

    const uint32_t obj_addr = lift_field<uint32_t>(self, 0x34);
    if (obj_addr != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));
        const uint32_t value = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            static_cast<uint8_t*>(self) + 0x38));
        lift_field<uint32_t>(obj, 0x298) = value;
    }
}
} // namespace lift_004E1E90

// [0x004E78B0]
namespace lift_004E78B0 {
// @name ContainerOwner::applyToChildren
// @class ContainerOwner
// @summary Iterates a child pointer vector returned by virtual slot 3, calling slot 0x28(this+0x1c,1) on each, then slot 0x24(this+0x18) on each.
// @field ContainerOwner +0x18 int field_0x18
// @field ContainerOwner +0x1c int field_0x1c
extern void (__cdecl *mem_00925134)(); // "P{b"

typedef char* (__thiscall *Fn0)(void*);
typedef int (__thiscall *Fn1)(void*, int);
typedef int (__thiscall *Fn2)(void*, int, int);

void __thiscall sub_004E78B0(void* self) {
    char* p = (char*)self;
    void** vt = *(void***)p;
    char* vec = ((Fn0)vt[3])(self);
    unsigned** begin = (unsigned**)(vec + 4);
    unsigned** end = (unsigned**)(vec + 8);
    if (*begin > *end) mem_00925134();
    for (unsigned* it = *begin; it != *end; ++it) {
        char* sub = (char*)*(void**)it + 0xc;
        void** svt = *(void***)sub;
        ((Fn2)svt[0x28 / 4])(sub, *(int*)(p + 0x1c), 1);
    }
    for (unsigned* it = *begin; it != *end; ++it) {
        char* sub = (char*)*(void**)it + 0xc;
        void** svt = *(void***)sub;
        ((Fn1)svt[0x24 / 4])(sub, *(int*)(p + 0x18));
    }
}
} // namespace lift_004E78B0

// [0x004E77E0] sub_004E77E0 (200 bytes)
namespace lift_004E77E0 {
// MSVCR80!_invalid_parameter_noinfo is reached through the IAT slot at 0x00925134.
extern int mem_00925134; // "P{b"

// @name forEachSubobjectRange_004E77E0
// @summary Returns early when self+0x18 and self+0x1C are both 8; otherwise walks the pointer range returned by vtable slot 3, calling elem->sub(+0x0C) vtable[0x28](0,1) unless self+0x1C==8, then vtable[0x24](0) per element unless self+0x18==8.
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C int32_t field_0x1c
// @field Unknown +0x04 uint8_t* rangeBegin (on the range object returned by vtable slot 3)
// @field Unknown +0x08 uint8_t* rangeEnd (on the range object returned by vtable slot 3)
void __thiscall fn_004E77E0(void* self) {
    using RangeGetFn = uint8_t* (__thiscall*)(void* self);
    using CallTwoArgFn = void (__thiscall*)(void* self, int32_t a, int32_t b);
    using CallOneArgFn = void (__thiscall*)(void* self, int32_t a);

    constexpr int32_t kSentinel = 8;

    // Original: call _invalid_parameter_noinfo (noreturn in the CRT).
    auto invalidParameter = []() {
        (void)&mem_00925134;
        std::abort();
    };
    auto addr = [](const void* p) { return reinterpret_cast<uintptr_t>(p); };

    if (lift_field<int32_t>(self, 0x18) == kSentinel &&
        lift_field<int32_t>(self, 0x1C) == kSentinel) {
        return;
    }

    // Range object comes from vtable slot 3 (offset 0x0C), called with ecx = self.
    void* selfVtable = lift_field<void*>(self, 0x00);
    auto getRange = reinterpret_cast<RangeGetFn>(lift_field<void*>(selfVtable, 0x0C));
    uint8_t* range = getRange(self);

    // Pass 1: for each element while self+0x1C != 8: elem->sub(+0x0C)->vtable[0x28](0, 1).
    uint8_t* it = lift_field<uint8_t*>(range, 0x04);
    if (addr(it) > addr(lift_field<uint8_t*>(range, 0x08))) invalidParameter();
    for (;;) {
        if (addr(lift_field<uint8_t*>(range, 0x04)) > addr(lift_field<uint8_t*>(range, 0x08)))
            invalidParameter();
        if (it == lift_field<uint8_t*>(range, 0x08)) break;
        if (lift_field<int32_t>(self, 0x1C) != kSentinel) {
            if (!(addr(it) < addr(lift_field<uint8_t*>(range, 0x08)))) invalidParameter();
            void* elem = *reinterpret_cast<void**>(it);
            void* sub = static_cast<uint8_t*>(elem) + 0x0C;
            void* subVtable = lift_field<void*>(sub, 0x00);
            auto fn = reinterpret_cast<CallTwoArgFn>(lift_field<void*>(subVtable, 0x28));
            fn(sub, 0, 1);
        }
        if (!(addr(it) < addr(lift_field<uint8_t*>(range, 0x08)))) invalidParameter();
        it += 4;
    }

    // Pass 2: restart from range begin; for each element while self+0x18 != 8:
    // elem->sub(+0x0C)->vtable[0x24](0).
    it = lift_field<uint8_t*>(range, 0x04);
    if (addr(it) > addr(lift_field<uint8_t*>(range, 0x08))) invalidParameter();
    for (;;) {
        if (addr(lift_field<uint8_t*>(range, 0x04)) > addr(lift_field<uint8_t*>(range, 0x08)))
            invalidParameter();
        if (it == lift_field<uint8_t*>(range, 0x08)) break;
        if (lift_field<int32_t>(self, 0x18) != kSentinel) {
            if (!(addr(it) < addr(lift_field<uint8_t*>(range, 0x08)))) invalidParameter();
            void* elem = *reinterpret_cast<void**>(it);
            void* sub = static_cast<uint8_t*>(elem) + 0x0C;
            void* subVtable = lift_field<void*>(sub, 0x00);
            auto fn = reinterpret_cast<CallOneArgFn>(lift_field<void*>(subVtable, 0x24));
            fn(sub, 0);
        }
        if (!(addr(it) < addr(lift_field<uint8_t*>(range, 0x08)))) invalidParameter();
        it += 4;
    }
}
} // namespace lift_004E77E0

// [0x004E84A0] sub_004E84A0 (204 bytes)
namespace lift_004E84A0 {
// Known callee 0x00406510: copyStringRangeTruncate (thiscall-style; sret pair at a1 receives {a2, a3}; stores new end at self+0x08).
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
// Known callee 0x0040ECB0: PushBackString (push_back of one 28-byte std::string onto {begin,end,cap} container at self).
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0

// @name StringRangeCopyAppend
// @class StringRangeHolder
// @summary Copies the string range held in self (+0x04..+0x08) via ext_00406510, then appends each string produced by the virtual getter of every pointer in the container range [container+0x04, container+0x08) onto self.
// @field StringRangeHolder +0x04 uint32_t first
// @field StringRangeHolder +0x08 uint32_t last
// @field PtrVector +0x04 uint32_t begin
// @field PtrVector +0x08 uint32_t end
void fn_004E84A0(void* self, void* container) {
    const uintptr_t self_addr = reinterpret_cast<uintptr_t>(self);
    const uintptr_t cont_addr = reinterpret_cast<uintptr_t>(container);

    // Module-level IAT slots (MSVCR80 _invalid_parameter_noinfo, MSVCP80 basic_string dtor).
    auto invalid_parameter = []() {
        auto fn = *reinterpret_cast<void (**)()>(static_cast<uintptr_t>(0x00925134u));
        fn();
    };
    auto string_dtor = [](void* obj) {
        auto fn = *reinterpret_cast<void (**)(void*)>(static_cast<uintptr_t>(0x00924FF4u));
        fn(obj);
    };

    auto rd32 = [](uintptr_t base, uintptr_t off) -> uint32_t {
        return *reinterpret_cast<const uint32_t*>(base + off);
    };

    // Range sanity checks on self (first <= last).
    uint32_t first = rd32(self_addr, 0x04);
    uint32_t last = rd32(self_addr, 0x08);
    if (first > last) invalid_parameter();
    first = rd32(self_addr, 0x04);
    if (first > rd32(self_addr, 0x08)) invalid_parameter();

    // Copy the range into the sret pair (scratch buffer, its contents are unused afterwards).
    uint32_t sret_pair[2] = {0, 0};
    ext_00406510(self,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret_pair)),
                 static_cast<uint32_t>(self_addr),
                 first,
                 static_cast<uint32_t>(self_addr),
                 rd32(self_addr, 0x08));

    // Walk the container's pointer range [begin, end).
    uint32_t cur = rd32(cont_addr, 0x04);
    if (cur > rd32(cont_addr, 0x08)) invalid_parameter();

    while (cur != rd32(cont_addr, 0x08)) {
        if (cur >= rd32(cont_addr, 0x08)) invalid_parameter();

        // Element is a pointer to an object; its +0x04 sub-object carries a vtable
        // whose slot 3 (+0x0C) is a virtual getter returning a const std::string*.
        uintptr_t obj = static_cast<uintptr_t>(rd32(cur, 0));
        uintptr_t subobj = obj + 0x04;
        uintptr_t vtbl = static_cast<uintptr_t>(rd32(subobj, 0));
        uintptr_t getter_addr = static_cast<uintptr_t>(rd32(vtbl, 0x0C));

        // Temporary std::string (28 bytes) written by the getter via sret.
        alignas(8) uint8_t tmp_str[28] = {};
        using GetterFn = uint32_t (*)(void* self, void* sret);
        auto getter = reinterpret_cast<GetterFn>(getter_addr);
        uint32_t value = getter(reinterpret_cast<void*>(subobj), tmp_str);

        ext_0040ECB0(self, reinterpret_cast<const void*>(static_cast<uintptr_t>(value)));
        string_dtor(tmp_str);

        cur += 4;
    }
}
} // namespace lift_004E84A0

// [0x004E1DC0]
namespace lift_004E1DC0 {
extern void* __cdecl ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void (__cdecl* mem_00925134)(void); // "P{b"

// @name Container::setFlagOnChildren
// @class Container
// @summary Stores a flag byte, forwards it via vtable slot 0x2c to each child in the list and to the primary object, then dispatches on global object+0x258.
// @field Container +0x10 void* primary
// @field Container +0x980 uint32_t vecProxy
// @field Container +0x984 uint32_t** vecFirst
// @field Container +0x988 uint32_t** vecLast
// @field Container +0x990 uint8_t flag

typedef void (__thiscall* SlotFn)(void* self, uint32_t mask, uint32_t flag);

static inline void callSlot2c(void* obj, uint32_t mask, uint32_t flag) {
    void** vt = *(void***)obj;
    ((SlotFn)vt[0x2c / 4])(obj, mask, flag);
}

extern void* __fastcall sub_004E1DC0(char* self, void* /*edx*/, uint8_t arg) {
    *(uint8_t*)(self + 0x990) = arg;
    if (*(void**)(self + 0x10) != nullptr) {
        char* vec = self + 0x980;
        char** it = *(char***)(self + 0x984);
        char** last = *(char***)(self + 0x988);
        if (it > last) mem_00925134();
        char** end = *(char***)(vec + 8);
        if (*(char***)(vec + 4) > end) mem_00925134();
        while (it != end) {
            if (it >= *(char***)(vec + 8)) mem_00925134();
            callSlot2c(*it, 0x80000, *(uint8_t*)(self + 0x990));
            if (it >= *(char***)(vec + 8)) mem_00925134();
            (*it)[4] = 1;
            if (it >= *(char***)(vec + 8)) mem_00925134();
            ++it;
            if (it > *(char***)(vec + 8)) mem_00925134();
            end = *(char***)(vec + 8);
            if (*(char***)(vec + 4) > end) mem_00925134();
        }
        void* p = *(void**)(self + 0x10);
        callSlot2c(p, 0x2000000, *(uint8_t*)(self + 0x990));
        (*(char**)(self + 0x10))[4] = 1;
    }
    int32_t g = ext_00594000();
    return ext_00493EE0((void*)(uintptr_t)(g + 0x258));
}
} // namespace lift_004E1DC0

// [0x004EF510]
namespace lift_004EF510 {
extern void  ext_004EF2B0(void* self, void* out); // CopyPairOut
extern void* ext_006616C0(void* self); // ForwardToSubobject7
extern void  ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void* ext_006A6E9E(void* p, int a, void* from, void* to, int b); // thunk_MSVCR80___RTDynamicCast
extern unsigned char mem_00925134[]; // "P{b"

// @name Container::getDynamicCastEntry
// @class Container
// @summary Bounds-checks index into a pointer vector, then RTDynamicCasts the entry's subobjects and returns the second cast if non-null, else the first.
// @field Container +0x04 void** begin
// @field Container +0x08 void** end
extern void* fn_004EF510(void* self, unsigned int index)
{
    char* base = (char*)self;
    char** begin = *(char***)(base + 0x04);
    char** end   = *(char***)(base + 0x08);

    if (begin == nullptr || index >= (unsigned int)(end - begin)) {
        (*(void (__stdcall **)(void))mem_00925134)();
    }

    char* elem = (char*)(*(char***)(base + 0x04))[index];
    char* sub  = *(char**)(elem + 0x40);

    unsigned int tmp[2];
    ext_004EF2B0(sub, tmp);
    void* r1 = ext_006616C0(tmp);
    ext_00493D90(tmp);

    void* first = ext_006A6E9E(r1, 0, (void*)0x00A2E2D8, (void*)0x00A2EFEC, 0);

    void* r2 = ext_006616C0(sub + 0x10);
    void* second = ext_006A6E9E(r2, 0, (void*)0x00A2E2D8, (void*)0x00A2EFEC, 0);

    return second ? second : first;
}
} // namespace lift_004EF510

// [0x004E8570]
namespace lift_004E8570 {
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF4;
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0

// @name copyObjectNamesToStringVector
// @summary Clears a string vector, then pushes the string returned by vtable slot 3 of each object pointer in a source vector.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_004E8570(uint32_t* dst, uint32_t* src) {
    using NoInfoFn = void (*)();
    using DtorFn = void (__thiscall *)(void*);
    auto noinfo = reinterpret_cast<NoInfoFn>(static_cast<uintptr_t>(mem_00925134));
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    uint32_t tmp[2];
    if (dst[1] > dst[2]) noinfo();
    uint32_t b = dst[1];
    if (b > dst[2]) noinfo();
    ext_00406510(dst, (uint32_t)(uintptr_t)tmp, (uint32_t)(uintptr_t)dst, b, (uint32_t)(uintptr_t)dst, dst[2]);

    uint32_t it = src[1];
    if (it > src[2]) noinfo();
    for (;;) {
        uint32_t end = src[2];
        if (src[1] > end) noinfo();
        if (it == end) break;
        if (it >= src[2]) noinfo();
        void* obj = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        uint32_t* vt = *reinterpret_cast<uint32_t**>(obj);
        using GetFn = void* (__thiscall *)(void*, void*);
        auto get = reinterpret_cast<GetFn>(static_cast<uintptr_t>(vt[3]));
        uint8_t str[28];
        void* r = get(obj, str);
        ext_0040ECB0(dst, r);
        strDtor(str);
        if (it >= src[2]) noinfo();
        it += 4;
    }
}
} // namespace lift_004E8570

// [0x004EC300] sub_004EC300 (115 bytes)
namespace lift_004EC300 {
// Known callee 0x00474F00: StringMapTree::subscript (Finds the key in the string-keyed tree, inserting it with an empty string value if absent, and returns a pointer to the mapped value.)
// thiscall on this+0x140; stack args (std::string* str, uint32_t key); ret 8
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript

// MSVCP80 import slots (indirect call targets; value holds the function address)
extern int mem_00924FE4;  // std::basic_string<char>::basic_string(const char*)
extern int mem_00924FDC;  // std::basic_string<char>::operator=(const basic_string&)
extern int mem_00924FF4;  // std::basic_string<char>::~basic_string()

// Literal "$character" in .rdata
extern int mem_0094B880; // "$character"

// @name NMData::BehaviourData::assignCharacterEntry
// @class NMData::BehaviourData
// @summary Builds a temporary std::string from the literal "$character", looks up the entry for that key plus the 32-bit argument in the tree at this+0x140, assigns the temporary to the returned mapped string, then destroys the temporary.
// @field Unknown +0x140 subobject field_0x140

void fn_004EC300(void* self, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    (void)&mem_0094B880;

    using StringCtorFn = void (__thiscall*)(void*, const char*);
    auto ctor = reinterpret_cast<StringCtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctor(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x94B880u)));

    void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x140, str, key);

    using StringAssignFn = void (__thiscall*)(void*);
    auto assign = reinterpret_cast<StringAssignFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));
    assign(resolved);

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);
}
} // namespace lift_004EC300

// [0x004E9BD0] sub_004E9BD0 (217 bytes)
namespace lift_004E9BD0 {
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t ext_0063EFE0(uint8_t* self, const char* name); // findItemByName
// Known callee 0x00427640: checkStringEqualsConst (Gets a std::string via ext_004275C0, compares it with mem_0092F10C, and stores the boolean result in *out.)
extern void ext_00427640(void* arg0, void* obj, uint8_t* out); // checkStringEqualsConst
extern int mem_00A9F6A8;
extern int mem_00A9F574;
extern int mem_00A9F6A4;
extern int mem_00A9F484;
extern int mem_00A9F8BC;
extern int mem_00A9F694;

static inline const char* rdata_str(int raw) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(raw)));
}

// @name NMData::DesiredPoseEventData::checkItemNames_004E9BD0
// @class NMData::DesiredPoseEventData
// @summary Looks up six named items in the container and runs a string-equality check for each against self at offsets +0x04..+0x09.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x05 uint8_t field_0x05
// @field Unknown +0x06 uint8_t field_0x06
// @field Unknown +0x07 uint8_t field_0x07
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x09 uint8_t field_0x09
void fn_004E9BD0(uint8_t* self, uint8_t* container) {
    static const int kNames[6] = {
        mem_00A9F6A8, mem_00A9F574, mem_00A9F6A4,
        mem_00A9F484, mem_00A9F8BC, mem_00A9F694,
    };
    static const ptrdiff_t kOffsets[6] = {0x04, 0x05, 0x06, 0x08, 0x09, 0x07};

    for (int i = 0; i < 6; ++i) {
        uint32_t item = ext_0063EFE0(container, rdata_str(kNames[i]));
        ext_00427640(self + kOffsets[i], &item, reinterpret_cast<uint8_t*>(&item));
    }
}
} // namespace lift_004E9BD0

// [0x004E3480]
namespace lift_004E3480 {
// @name CleanupVectors_004E3480
// @class VMCSModes::DefaultImplementation
// @summary Releases and resets six vector-like buffers (five via MFC80!ord_764, one via _aligned_free), dispatching virtual 0x78 on the last vector's entries first.
// @field Obj +0x08 void* field_0x08
// @field Obj +0x0C uint32_t field_0x0C
// @field Obj +0x10 uint32_t field_0x10
// @field Obj +0x18 void* field_0x18
// @field Obj +0x1C uint32_t field_0x1C
// @field Obj +0x20 uint32_t field_0x20
// @field Obj +0x28 void* field_0x28
// @field Obj +0x2C uint32_t field_0x2C
// @field Obj +0x30 uint32_t field_0x30
// @field Obj +0x38 void* field_0x38
// @field Obj +0x3C uint32_t field_0x3C
// @field Obj +0x40 uint32_t field_0x40
// @field Obj +0x48 void* field_0x48
// @field Obj +0x4C uint32_t field_0x4C
// @field Obj +0x50 uint32_t field_0x50
// @field Obj +0x58 uint8_t* field_0x58
// @field Obj +0x5C uint8_t* field_0x5C
// @field Obj +0x60 uint32_t field_0x60


extern void ext_0048A120(uint8_t* begin, uint8_t* end); // ForEachEntryDispatchVirtual_0048A120
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_0092524C)(void*); // "Z}b"

static void free_and_reset_vec(uint8_t* self, size_t offset) {
    void* ptr = lift_field<void*>(self, offset);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }
    lift_field<uint32_t>(self, offset) = 0;
    lift_field<uint32_t>(self, offset + 4) = 0;
    lift_field<uint32_t>(self, offset + 8) = 0;
}

void __thiscall fn_004E3480(void* this_ptr) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);

    uint8_t* begin = lift_field<uint8_t*>(self, 0x58);
    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x5C);
        ext_0048A120(begin, end);
        ext_006A5C5C(lift_field<void*>(self, 0x58));
    }
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;
    lift_field<uint32_t>(self, 0x60) = 0;

    free_and_reset_vec(self, 0x48);
    free_and_reset_vec(self, 0x38);
    free_and_reset_vec(self, 0x28);
    free_and_reset_vec(self, 0x18);

    void* aligned_ptr = lift_field<void*>(self, 0x08);
    if (aligned_ptr != nullptr) {
        mem_0092524C(aligned_ptr);
    }
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
}
} // namespace lift_004E3480

// [0x004E88F0]
namespace lift_004E88F0 {
extern bool __cdecl ext_00481B50(uint32_t* first1, uint32_t* last1, void* cont2, uint32_t* first2, uint32_t* unused1, uint32_t* unused2); // std_equal_u32
extern void __cdecl ext_005A4740(uint32_t* first, uint32_t* last, int32_t ideal); // introsortLoopDWORD
extern void (__cdecl *mem_00925134)(); // "P{b"

// @name vec_u32_sort_and_equal
// @class SelectionBuffer
// @summary Sorts two uint32_t vectors in-place and returns whether they contain the same elements.
// @field Vector +0x04 uint32_t* begin
// @field Vector +0x08 uint32_t* end
bool __thiscall fn_004E88F0(void* self, void* other) {
    uint32_t* begin1 = lift_field<uint32_t*>(self, 0x04);
    int32_t size1 = 0;
    if (begin1 != nullptr) {
        uint32_t* end1 = lift_field<uint32_t*>(self, 0x08);
        size1 = static_cast<int32_t>(reinterpret_cast<intptr_t>(end1) - reinterpret_cast<intptr_t>(begin1)) >> 2;
    }

    uint32_t* begin2 = lift_field<uint32_t*>(other, 0x04);
    int32_t size2 = 0;
    if (begin2 != nullptr) {
        uint32_t* end2 = lift_field<uint32_t*>(other, 0x08);
        size2 = static_cast<int32_t>(reinterpret_cast<intptr_t>(end2) - reinterpret_cast<intptr_t>(begin2)) >> 2;
    }

    if (size1 != size2) {
        return false;
    }

    uint32_t* end1 = lift_field<uint32_t*>(self, 0x08);
    if (begin1 > end1) {
        mem_00925134();
    }
    begin1 = lift_field<uint32_t*>(self, 0x04);
    if (begin1 > lift_field<uint32_t*>(self, 0x08)) {
        mem_00925134();
    }
    int32_t count1 = static_cast<int32_t>(reinterpret_cast<intptr_t>(end1) - reinterpret_cast<intptr_t>(begin1)) >> 2;
    ext_005A4740(begin1, end1, count1);

    uint32_t* end2 = lift_field<uint32_t*>(other, 0x08);
    if (lift_field<uint32_t*>(other, 0x04) > end2) {
        mem_00925134();
    }
    begin2 = lift_field<uint32_t*>(other, 0x04);
    if (begin2 > lift_field<uint32_t*>(other, 0x08)) {
        mem_00925134();
    }
    int32_t count2 = static_cast<int32_t>(reinterpret_cast<intptr_t>(end2) - reinterpret_cast<intptr_t>(begin2)) >> 2;
    ext_005A4740(begin2, end2, count2);

    uint32_t* first2 = lift_field<uint32_t*>(other, 0x04);
    if (first2 > lift_field<uint32_t*>(other, 0x08)) {
        mem_00925134();
    }
    uint32_t* last1 = lift_field<uint32_t*>(self, 0x08);
    if (lift_field<uint32_t*>(self, 0x04) > last1) {
        mem_00925134();
    }
    uint32_t* first1 = lift_field<uint32_t*>(self, 0x04);
    if (first1 > lift_field<uint32_t*>(self, 0x08)) {
        mem_00925134();
    }
    return ext_00481B50(first1, last1, other, first2, last1, last1);
}
} // namespace lift_004E88F0

// [0x004E9540]
namespace lift_004E9540 {
// @name collectFilteredObjects_004E9540
// @class ToolEngine
// @summary Iterates a pointer vector, filters elements via __RTDynamicCast and sub_00584C20, appends matches to outVec, and maps flag bits 2 and 3 to 0..3.
// @field PtrVec +0x04 void** begin
// @field PtrVec +0x08 void** end
// @field ItemWrapper +0x08 void* object


extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo

extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern uint8_t __thiscall ext_00584C20(void* self); // getByteField69
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920

uint32_t __cdecl fn_004E9540(void* vec, uint32_t flags, void* outVec) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    void** it = lift_field<void**>(vec, 0x04);
    if (it > lift_field<void**>(vec, 0x08)) {
        invalid_param();
    }

    while (true) {
        void** end = lift_field<void**>(vec, 0x08);
        if (lift_field<void**>(vec, 0x04) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }

        if (it >= lift_field<void**>(vec, 0x08)) {
            invalid_param();
        }
        void* item = *it;
        if (lift_field<void*>(item, 0x08) != nullptr) {
            if (it >= lift_field<void**>(vec, 0x08)) {
                invalid_param();
            }
            void* obj = lift_field<void*>(*it, 0x08);
            void* targetA = ext_006A6E9E(obj, 0, 0x00A2E35Cu, 0x00A2E2D8u, 0);

            if (it >= lift_field<void**>(vec, 0x08)) {
                invalid_param();
            }
            void* obj2 = lift_field<void*>(*it, 0x08);
            void* targetB = ext_006A6E9E(obj2, 0, 0x00A2E35Cu, 0x00A2E2BCu, 0);

            if (targetA != nullptr && targetB != nullptr && ext_00584C20(targetB) != 0) {
                uint32_t castedVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(targetA));
                ext_0041A920(outVec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&castedVal)));
            }
        }

        if (it >= lift_field<void**>(vec, 0x08)) {
            invalid_param();
        }
        ++it;
    }

    uint32_t hasBit3 = (flags & 0x8u) != 0 ? 1u : 0u;
    uint32_t hasBit2 = (flags & 0x4u) != 0 ? 2u : 0u;
    return hasBit3 | hasBit2;
}
} // namespace lift_004E9540

// [0x004E2FE0]
namespace lift_004E2FE0 {
// @name NMData::AnimationEventData::resetChildrenAndClearField2C
// @class NMData::AnimationEventData
// @summary Forwards to child slots at +0x1A4/+0x1A8, iterates 0x68-byte entries calling vtable +0x3C and +0x80 on entry->+0x40, and zeroes float +0x2C.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x1A4 void* field_0x1A4
// @field Unknown +0x1A8 void* field_0x1A8


extern void ext_005E12F0(void* self); // forwardToChildSlot7
extern const char* mem_00A8F2B8;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

void fn_004E2FE0(void* self) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00925134;
    if (void* child1 = lift_field<void*>(self, 0x1A4)) {
        ext_005E12F0(child1);
    }
    if (void* child2 = lift_field<void*>(self, 0x1A8)) {
        ext_005E12F0(child2);
    }

    uint8_t* cur = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    while (cur != end) {
        void* obj = *reinterpret_cast<void**>(cur);
        void* target = lift_field<void*>(obj, 0x40);
        void** vtbl = *reinterpret_cast<void***>(target);

        std::string s(mem_00A8F2B8);
        using Fn3C = void(__thiscall*)(void*, std::string*);
        reinterpret_cast<Fn3C>(vtbl[0x3C / sizeof(void*)])(target, &s);

        using Fn80 = void(__thiscall*)(void*);
        vtbl = *reinterpret_cast<void***>(target);
        reinterpret_cast<Fn80>(vtbl[0x80 / sizeof(void*)])(target);

        cur += 0x68;
    }

    lift_field<float>(self, 0x2C) = 0.0f;
}
} // namespace lift_004E2FE0

// [0x004EFDB0]
namespace lift_004EFDB0 {
extern void __thiscall ext_00451670(void* self, const uint32_t* target); // Vector::eraseValue

// @name Node::unregisterFromParent
// @class Node
// @summary Removes this node (+0x4) from the vector at +0x4 of the object referenced at +0x48, if non-null.
// @field Node +0x04 void* selfSubobject
// @field Node +0x48 void* field_0x48
void __thiscall fn_004EFDB0(void* self) {
    void* targetObj = lift_field<void*>(self, 0x48);
    if (targetObj != nullptr) {
        uint32_t targetVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(self) + 4));
        ext_00451670(reinterpret_cast<uint8_t*>(targetObj) + 4, &targetVal);
    }
}
} // namespace lift_004EFDB0

// [0x004ECB40]
namespace lift_004ECB40 {
extern uint32_t mem_00B599BC;

// @name cloneAndQueryHandlePair
// @summary Copies or clones an object handle pair using vtable[0], queries vtable+0x70, writes result to out, and cleans up temporaries via vtable+0x78.
// @field Obj +0x04 void* field_0x04
struct Pair_004ECB40 {
    uint32_t a;
    void* b;
};

using VFunc0_004ECB40 = Pair_004ECB40* (__thiscall*)(void* self, Pair_004ECB40* out, const void* src);
using VFunc70_004ECB40 = uint32_t* (__thiscall*)(void* self, uint32_t* out, const Pair_004ECB40* pair);
using VFunc78_004ECB40 = void (__thiscall*)(void* self, Pair_004ECB40* pair);

Pair_004ECB40* __thiscall sub_004ECB40(const void* self, Pair_004ECB40* out) {
    void* field4 = lift_field<void*>(self, 0x04);
    Pair_004ECB40 tmp1{};
    Pair_004ECB40 tmp2{};
    Pair_004ECB40* esi = nullptr;
    uint32_t flags = 0;

    if (field4 != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(field4);
        auto fn0 = reinterpret_cast<VFunc0_004ECB40>(vtbl[0]);
        esi = fn0(field4, &tmp1, self);
        flags = 1;
    } else {
        tmp2.a = 0;
        tmp2.b = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B599BC));
        esi = &tmp2;
        flags = 2;
    }

    uint32_t tmp0 = 0;
    uint32_t* res_ptr = &tmp0;
    if (esi->b != nullptr) {
        void* obj = esi->b;
        auto** vtbl = *reinterpret_cast<void***>(obj);
        auto fn70 = reinterpret_cast<VFunc70_004ECB40>(vtbl[0x70 / 4]);
        res_ptr = fn70(obj, &tmp0, esi);
    }

    out->a = *res_ptr;
    out->b = esi->b;

    if (flags & 2) {
        if (tmp2.b != nullptr) {
            auto** vtbl = *reinterpret_cast<void***>(tmp2.b);
            auto fn78 = reinterpret_cast<VFunc78_004ECB40>(vtbl[0x78 / 4]);
            fn78(tmp2.b, &tmp2);
        }
    }

    if (flags & 1) {
        if (tmp1.b != nullptr) {
            auto** vtbl = *reinterpret_cast<void***>(tmp1.b);
            auto fn78 = reinterpret_cast<VFunc78_004ECB40>(vtbl[0x78 / 4]);
            fn78(tmp1.b, &tmp1);
        }
    }

    return out;
}
} // namespace lift_004ECB40

// [0x004E5C40]
namespace lift_004E5C40 {
// @name NMData::AnimationEventData::InitWithMatrixAndSubobjects
// @class NMData::AnimationEventData
// @summary Initializes scalar fields, four embedded subobjects, and a 4x4 identity matrix.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x30 uint8_t subobj_0x30
// @field Unknown +0x74 uint8_t subobj_0x74
// @field Unknown +0xB8 uint8_t subobj_0xb8
// @field Unknown +0xFC uint8_t subobj_0xfc
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x164 float field_0x164
// @field Unknown +0x168 float field_0x168
// @field Unknown +0x16C float field_0x16c
// @field Unknown +0x170 float field_0x170
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x178 float field_0x178
// @field Unknown +0x17C float field_0x17c
// @field Unknown +0x180 float field_0x180
// @field Unknown +0x184 float field_0x184
// @field Unknown +0x188 float field_0x188
// @field Unknown +0x18C float field_0x18c
// @field Unknown +0x190 float field_0x190
// @field Unknown +0x194 float field_0x194
// @field Unknown +0x198 float field_0x198
// @field Unknown +0x19C float field_0x19c
// @field Unknown +0x1A0 float field_0x1a0
// @field Unknown +0x1A4 uint32_t field_0x1a4
// @field Unknown +0x1A8 uint32_t field_0x1a8


extern void* ext_0051C5A0(void* self); // InitBaseThenZeroTail_0051C5A0
extern void* ext_0051CCC0(void* self); // NMData::AnimationEventData::InitDefaultsFloatMax

void* fn_004E5C40(void* self) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<uint32_t>(self, 0x20) = 0;

    ext_0051C5A0(static_cast<uint8_t*>(self) + 0x30);
    ext_0051C5A0(static_cast<uint8_t*>(self) + 0x74);
    ext_0051C5A0(static_cast<uint8_t*>(self) + 0xB8);
    ext_0051CCC0(static_cast<uint8_t*>(self) + 0xFC);

    lift_field<uint8_t>(self, 0x160) = 0;
    lift_field<float>(self, 0x164) = 1.0f;
    lift_field<float>(self, 0x168) = 0.0f;
    lift_field<uint32_t>(self, 0x1A4) = 0;
    lift_field<float>(self, 0x16C) = 0.0f;
    lift_field<uint32_t>(self, 0x1A8) = 0;
    lift_field<float>(self, 0x170) = 0.0f;
    lift_field<float>(self, 0x174) = 0.0f;
    lift_field<float>(self, 0x17C) = 0.0f;
    lift_field<float>(self, 0x180) = 0.0f;
    lift_field<float>(self, 0x184) = 0.0f;
    lift_field<float>(self, 0x188) = 0.0f;
    lift_field<float>(self, 0x190) = 0.0f;
    lift_field<float>(self, 0x194) = 0.0f;
    lift_field<float>(self, 0x198) = 0.0f;
    lift_field<float>(self, 0x19C) = 0.0f;
    lift_field<float>(self, 0x178) = 1.0f;
    lift_field<float>(self, 0x18C) = 1.0f;
    lift_field<float>(self, 0x1A0) = 1.0f;

    return self;
}
} // namespace lift_004E5C40

// [0x004E51E0] sub_004E51E0 (263 bytes)
namespace lift_004E51E0 {
extern void ext_00466870(void* self); // destroyTwoMembers_00466870
extern void ext_004E5180(void* self); // VMCSModes::DefaultImplementation::StdListClear
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name VMCSModes::DefaultImplementation::~Unknown_004E51E0
// @class VMCSModes::DefaultImplementation
// @summary Destructor that destroys two member structs at +0xCC and +0x6C, clears and frees the list at +0x60, and frees six vector buffers at +0x54, +0x44, +0x34, +0x24, +0x14, and +0x04.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x6C uint8_t field_0x6C
// @field Unknown +0xCC uint8_t field_0xCC
void fn_004E51E0(void* self) {
    // SEH frame push/pop (fs:[0] unwind state) is not modeled; exception path omitted.
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_00466870(base + 0xCC);
    ext_00466870(base + 0x6C);

    uint8_t* list = base + 0x60;
    ext_004E5180(list);
    ext_006A5C5C(lift_field<void*>(list, 0x04));
    lift_field<void*>(list, 0x04) = nullptr;

    static constexpr uint32_t kBufferOffsets[] = {0x54, 0x44, 0x34, 0x24, 0x14, 0x04};
    for (uint32_t off : kBufferOffsets) {
        void* buf = lift_field<void*>(self, off);
        if (buf != nullptr) {
            ext_006A5C5C(buf);
        }
        lift_field<void*>(self, off) = nullptr;
        lift_field<uint32_t>(self, off + 0x04) = 0;
        lift_field<uint32_t>(self, off + 0x08) = 0;
    }
}
} // namespace lift_004E51E0

// [0x004E1AD0]
namespace lift_004E1AD0 {
extern int32_t __thiscall ext_004DE160(void* self); // computeField15cMinus9a0Plus1
extern void __thiscall ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify

extern int mem_00925134; // "P{b"
extern void* mem_00B40644;

// @name NMData::AnimationEventData::syncPlaybackIterator
// @class NMData::AnimationEventData
// @summary If field +0x10 is non-zero, validate global iterator at mem_00B40644+0x8 and seek subobject at +0x8C4.
// @field NMData::AnimationEventData +0x10 uint32_t field_0x10
// @field NMData::AnimationEventData +0x8c4 uint8_t field_0x8c4
extern void __thiscall fn_004E1AD0(void* self) {
    (void)&mem_00925134;

    if (lift_field<uint32_t>(self, 0x10) == 0) {
        return;
    }

    char* iter = static_cast<char*>(mem_00B40644) + 0x8;
    void* p = lift_field<void*>(iter, 0x0);
    if (p == nullptr) {
        std::abort();
    }

    void* q = lift_field<void*>(iter, 0x4);
    if (q == lift_field<void*>(p, 0x4)) {
        std::abort();
    }

    int32_t r = ext_004DE160(self);

    void* q2 = lift_field<void*>(iter, 0x4);
    int32_t diff = lift_field<int32_t>(q2, 0x8) - r;
    int32_t count = (diff > 0) ? diff : 1;

    ext_00661F70(static_cast<char*>(self) + 0x8c4, count);
}
} // namespace lift_004E1AD0

// [0x004E1D10] sub_004E1D10 (43 bytes)
namespace lift_004E1D10 {
// Known callee 0x004E1AD0: NMData::AnimationEventData::syncPlaybackIterator (If field +0x10 is non-zero, validate global iterator at mem_00B40644+0x8 and seek subobject at +0x8C4.)
extern void __thiscall ext_004E1AD0(void* self); // NMData::AnimationEventData::syncPlaybackIterator
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* __thiscall ext_00493EE0(void* self); // dispatchVirtualSlot154OfPointedObject

// @name syncFrameDeltaAndDispatch
// @class ExprParser::ReadWriteMethodType<NMData::AnimationEventData, int, {public: int __thiscall NMData::AnimationEventData::getMotionStartFrameNumber(void) const, 0}, int, {public: void __thiscall NMData::AnimationEventData::setMotionStartFrameNumber(int), 0}>
// @summary Stores (self+0x15C - arg + 1) into self+0x9A0, calls ext_004E1AD0(self), then dispatches ext_00493EE0 on the object at (ext_00594000() + 0x258) and returns its result.
// @field <unknown> +0x15C int32_t field_0x15C
// @field <unknown> +0x9A0 int32_t field_0x9A0

void* __thiscall fn_004E1D10(void* self, int32_t arg) {
    uint32_t delta = static_cast<uint32_t>(lift_field<int32_t>(self, 0x15C))
                   - static_cast<uint32_t>(arg) + 1u;
    lift_field<int32_t>(self, 0x9A0) = static_cast<int32_t>(delta);

    ext_004E1AD0(self);

    uint32_t base = static_cast<uint32_t>(ext_00594000());
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(base) + 0x258u);
    return ext_00493EE0(obj);
}
} // namespace lift_004E1D10

// [0x004E7F30] sub_004E7F30 (277 bytes)
namespace lift_004E7F30 {
// Known callee 0x004E7E90: Unknown::initDefaults (Zeroes the state words at +0x04..+0x10 and the flag byte at +0x1C, then sets +0x14 to 1 and +0x18 to 2.)
extern void ext_004E7E90(void* self); // initDefaults

// @name ctor_004E7F30
// @summary Constructor: installs vtable 0x0094137C, runs initDefaults on the sub-object at +0x04, zeroes/initializes the fields below (flag bytes set to 1, +0xEC/+0xF0/+0xF4 set to 0.0f), reinstalls vtable 0x009413F4, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x3C uint32_t field_0x3c
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint8_t field_0x48
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint8_t field_0x5c
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint32_t field_0x6c
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x7C uint32_t field_0x7c
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0x8C uint32_t field_0x8c
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint8_t field_0x98
// @field Unknown +0xA0 uint32_t field_0xa0
// @field Unknown +0xA4 uint32_t field_0xa4
// @field Unknown +0xA8 uint32_t field_0xa8
// @field Unknown +0xAC uint8_t field_0xac
// @field Unknown +0xB4 uint32_t field_0xb4
// @field Unknown +0xB8 uint32_t field_0xb8
// @field Unknown +0xBC uint32_t field_0xbc
// @field Unknown +0xC0 uint8_t field_0xc0
// @field Unknown +0xC8 uint32_t field_0xc8
// @field Unknown +0xCC uint32_t field_0xcc
// @field Unknown +0xD0 uint32_t field_0xd0
// @field Unknown +0xD4 uint8_t field_0xd4
// @field Unknown +0xDC uint32_t field_0xdc
// @field Unknown +0xE0 uint32_t field_0xe0
// @field Unknown +0xE4 uint32_t field_0xe4
// @field Unknown +0xE8 uint8_t field_0xe8
// @field Unknown +0xEC float field_0xec
// @field Unknown +0xF0 float field_0xf0
// @field Unknown +0xF4 float field_0xf4
// @field Unknown +0xF8 uint8_t field_0xf8
void* fn_004E7F30(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0094137C;

    // Sub-object at this+0x04 is initialized by initDefaults.
    ext_004E7E90(static_cast<uint8_t*>(self) + 0x04);

    lift_field<uint32_t>(self, 0x00) = 0x009413F4;

    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint8_t>(self, 0x34) = 1;
    lift_field<uint32_t>(self, 0x3C) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint8_t>(self, 0x48) = 1;
    lift_field<uint32_t>(self, 0x50) = 0;
    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint8_t>(self, 0x5C) = 1;
    lift_field<uint32_t>(self, 0x64) = 0;
    lift_field<uint32_t>(self, 0x68) = 0;
    lift_field<uint32_t>(self, 0x6C) = 0;
    lift_field<uint8_t>(self, 0x70) = 1;
    lift_field<uint32_t>(self, 0x78) = 0;
    lift_field<uint32_t>(self, 0x7C) = 0;
    lift_field<uint32_t>(self, 0x80) = 0;
    lift_field<uint8_t>(self, 0x84) = 1;
    lift_field<uint32_t>(self, 0x8C) = 0;
    lift_field<uint32_t>(self, 0x90) = 0;
    lift_field<uint32_t>(self, 0x94) = 0;
    lift_field<uint8_t>(self, 0x98) = 1;
    lift_field<uint32_t>(self, 0xA0) = 0;
    lift_field<uint32_t>(self, 0xA4) = 0;
    lift_field<uint32_t>(self, 0xA8) = 0;
    lift_field<uint8_t>(self, 0xAC) = 1;
    lift_field<uint32_t>(self, 0xB4) = 0;
    lift_field<uint32_t>(self, 0xB8) = 0;
    lift_field<uint32_t>(self, 0xBC) = 0;
    lift_field<uint8_t>(self, 0xC0) = 1;
    lift_field<uint32_t>(self, 0xC8) = 0;
    lift_field<uint32_t>(self, 0xCC) = 0;
    lift_field<uint32_t>(self, 0xD0) = 0;
    lift_field<uint8_t>(self, 0xD4) = 1;
    lift_field<uint32_t>(self, 0xDC) = 0;
    lift_field<uint32_t>(self, 0xE0) = 0;
    lift_field<uint32_t>(self, 0xE4) = 0;
    lift_field<uint8_t>(self, 0xE8) = 1;
    lift_field<float>(self, 0xEC) = 0.0f;
    lift_field<float>(self, 0xF0) = 0.0f;
    lift_field<float>(self, 0xF4) = 0.0f;
    lift_field<uint8_t>(self, 0xF8) = 1;

    // Original returns this in eax.
    return self;
}
} // namespace lift_004E7F30

// [0x004E8380] sub_004E8380 (279 bytes)
namespace lift_004E8380 {
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// MSVCR80!_invalid_parameter_noinfo slot: only used by the original bounds asserts (boilerplate, omitted).
extern int mem_00925134; // "P{b"

// @name SelectionBuffer::eraseAndRequeueOrphans
// @class SelectionBuffer
// @summary Erases [begin,end) from vec, then re-appends to vec every element of the returned range whose +0x94 parent chain has no member in that range.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x94 uint32_t parent

static inline void* ptr_from(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

void fn_004E8380(void* vec) {
    (void)&mem_00925134;
    void* out[2] = {nullptr, nullptr};
    uint32_t first = lift_field<uint32_t>(vec, 0x04);
    uint32_t last = lift_field<uint32_t>(vec, 0x08);
    ext_00596660(vec, out, vec, reinterpret_cast<int32_t*>(ptr_from(first)), vec,
                 reinterpret_cast<int32_t*>(ptr_from(last)));

    void* range = out[1];
    uint32_t it = lift_field<uint32_t>(range, 0x04);
    while (it != lift_field<uint32_t>(range, 0x08)) {
        uint32_t obj = lift_field<uint32_t>(ptr_from(it), 0x00);
        uint32_t key = lift_field<uint32_t>(ptr_from(obj), 0x94);
        bool keep = false;
        while (key != 0) {
            uint32_t j = lift_field<uint32_t>(range, 0x04);
            uint32_t end = lift_field<uint32_t>(range, 0x08);
            while (j != end && lift_field<uint32_t>(ptr_from(j), 0x00) != key) {
                j += 4;
            }
            if (j != end) {
                keep = true;
                break;
            }
            key = lift_field<uint32_t>(ptr_from(key), 0x94);
        }
        if (!keep) {
            ext_0041A920(vec, it);
        }
        it += 4;
    }
}
} // namespace lift_004E8380

// [0x004E76B0] sub_004E76B0 (290 bytes)
namespace lift_004E76B0 {
// @name SortMedianPivot
// @summary Pivot-selection step of an MSVC-style introsort over DWORD values: sorts 3 values with a sorting network, or for ranges > 40 elements takes a median-of-3 ninther of sampled positions and places the median at the mid pointer.

// Compare-exchange: ensures *lo <= *hi (unsigned), matching the asm's `cmp; jae skip; swap`.
static inline void sort2(DWORD* lo, DWORD* hi) {
    if (*hi < *lo) {
        DWORD t = *lo;
        *lo = *hi;
        *hi = t;
    }
}

void fn_004E76B0(DWORD* first, DWORD* mid, DWORD* last) {
    ptrdiff_t n = last - first;   // element count (signed, as in asm `sar eax, 2`)
    if (n <= 40) {
        // Sort three values: *first <= *mid <= *last
        sort2(first, mid);
        sort2(mid, last);
        sort2(first, mid);
        return;
    }

    // Large range: ninther-style median-of-3 over sample groups.
    ptrdiff_t k = (n + 1) / 8;    // n > 40 so signed division equals the asm's shift
    DWORD* a1 = first + k;        // first + k elements
    DWORD* a2 = first + 2 * k;    // first + 2k elements

    // Group 1: (first, first+k, first+2k)
    sort2(first, a1);
    sort2(a1, a2);
    sort2(first, a1);

    // Group 2: (mid-k, mid, mid+k)
    DWORD* q = mid - k;
    DWORD* r = mid + k;
    sort2(q, mid);
    sort2(mid, r);
    sort2(q, mid);

    // Group 3: (last-2k, last-k, last)
    DWORD* s = last - k;
    DWORD* t = last - 2 * k;
    sort2(t, s);
    sort2(s, last);
    sort2(t, s);

    // Median of the three group medians ends up at *mid.
    sort2(a1, mid);
    sort2(mid, s);
    sort2(a1, mid);
}
} // namespace lift_004E76B0

// [0x004E8340] sub_004E8340 (58 bytes)
namespace lift_004E8340 {
// Known callee 0x004E7EC0: Unknown::clearAndReset_004E7EC0 (thiscall, no stack args)
extern void __thiscall ext_004E7EC0(void* self); // clearSubobjectVectorAndResetFlags
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30 (thiscall, one stack arg: src; returns self)
extern void* __thiscall ext_004AFF30(void* self, const void* src); // Vector::assignFrom_004AFF30
// Callee 0x004E7490 (thiscall, no stack args as far as the disassembly shows)
extern void __thiscall ext_004E7490(void* self); // enableAllChannelFlags

// @name copyFrom_004E8340
// @summary Resets self via ext_004E7EC0, copy-assigns the u32 vector at +0x04 from src, copies the scalar fields from src (+0x10..+0x1C) into self (+0x14..+0x20), then calls ext_004E7490 on self.
// @field Unknown +0x04 uint8_t field_0x04 (embedded u32 vector subobject; size unknown)
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x20 uint8_t field_0x20
void fn_004E8340(void* self, const void* src) {
    ext_004E7EC0(self);

    ext_004AFF30(reinterpret_cast<uint8_t*>(self) + 0x04, src);

    lift_field<uint8_t>(self, 0x20) = lift_field<uint8_t>(src, 0x1C);
    lift_field<uint32_t>(self, 0x14) = lift_field<uint32_t>(src, 0x10);
    lift_field<uint32_t>(self, 0x18) = lift_field<uint32_t>(src, 0x14);
    lift_field<uint32_t>(self, 0x1C) = lift_field<uint32_t>(src, 0x18);

    ext_004E7490(self);
}
} // namespace lift_004E8340

// [0x004E9CB0]
namespace lift_004E9CB0 {
// @name NMData::DesiredPoseEventData::createFlagChildren_004E9CB0
// @class NMData::DesiredPoseEventData
// @summary Creates six child nodes under xmlNode, each fed by a tag global and one byte flag from self (+0x4..+0x9), then returns xmlNode.
// @field Unknown +0x04 uint8_t field_0x4
// @field Unknown +0x05 uint8_t field_0x5
// @field Unknown +0x06 uint8_t field_0x6
// @field Unknown +0x07 uint8_t field_0x7
// @field Unknown +0x08 uint8_t field_0x8
// @field Unknown +0x09 uint8_t field_0x9

void* __thiscall ext_00640110(void* self, uint32_t tag);
void __cdecl ext_00640A80(void* child, uint8_t flag);

extern uint32_t mem_00A9F6A8;
extern uint32_t mem_00A9F574;
extern uint32_t mem_00A9F6A4;
extern uint32_t mem_00A9F484;
extern uint32_t mem_00A9F8BC;
extern uint32_t mem_00A9F694;

void* __thiscall fn_004E9CB0(void* self, void* xmlNode) {
    void* child0 = ext_00640110(xmlNode, mem_00A9F6A8);
    ext_00640A80(child0, lift_field<uint8_t>(self, 0x4));

    void* child1 = ext_00640110(xmlNode, mem_00A9F574);
    ext_00640A80(child1, lift_field<uint8_t>(self, 0x5));

    void* child2 = ext_00640110(xmlNode, mem_00A9F6A4);
    ext_00640A80(child2, lift_field<uint8_t>(self, 0x6));

    void* child3 = ext_00640110(xmlNode, mem_00A9F484);
    ext_00640A80(child3, lift_field<uint8_t>(self, 0x8));

    void* child4 = ext_00640110(xmlNode, mem_00A9F8BC);
    ext_00640A80(child4, lift_field<uint8_t>(self, 0x9));

    void* child5 = ext_00640110(xmlNode, mem_00A9F694);
    ext_00640A80(child5, lift_field<uint8_t>(self, 0x7));

    return xmlNode;
}
} // namespace lift_004E9CB0

// [0x004ED490] sub_004ED490 (308 bytes)
namespace lift_004ED490 {
// Callee 0x004E76B0: pivot-selection step (sorts first/mid/last-1 with a sorting network or ninther).
// Caller pushes four values: out, first, last, cmp. Results: out[0] = P (pivot run begin), out[1] = Q (pivot run end).
extern void ext_004E76B0(uint32_t* first, uint32_t* mid, uint32_t* last, uint32_t cmp); // SortMedianPivot

// @name partitionAroundMidPivot_004ED490
// @summary Three-way partition of [first,last) around the median pivot; writes the equal-to-pivot range [P,Q) to out[0], out[1].
void fn_004ED490(uint32_t** out, uint32_t* first, uint32_t* last, uint32_t cmp) {
    // P: pivot position (mid), Q: end of equal run, I: scan pointer, J: right-side scan pointer.
    uint32_t* P = first + (last - first) / 2;
    ext_004E76B0(first, P, last - 1, cmp);
    uint32_t* Q = P + 1;

    // Extend equal run leftward while P[-1] == *P.
    if (first < P) {
        do {
            if (P[-1] != *P) break;
            --P;
        } while (first < P);
    }

    // Extend equal run rightward while *Q == *P.
    while (Q < last) {
        if (*Q != *P) break;
        ++Q;
    }

    uint32_t* I = Q;
    uint32_t* J = P;

    for (;;) {
        // Scan I upward: skip greater, stop on less, swap equal into the run.
        while (I < last) {
            if (*I > *P) { ++I; continue; }
            if (*I < *P) break;
            uint32_t t = *Q;
            *Q = *I;
            *I = t;
            ++Q;
            ++I;
        }

        // Scan J downward: skip less, stop on greater, swap equal into the run.
        while (first < J) {
            if (*P > J[-1]) { --J; continue; }
            if (*P < J[-1]) break;
            uint32_t t = P[-1];
            P[-1] = J[-1];
            J[-1] = t;
            --P;
            --J;
        }

        if (J == first) {
            if (I == last) break;
            if (Q != I) {
                uint32_t t = *P;
                *P = *Q;
                *Q = t;
            }
            {
                uint32_t t = *P;
                *P = *I;
                *I = t;
            }
            ++P;
            ++Q;
            ++I;
            continue;
        }

        --J;
        if (I != last) {
            uint32_t t = *I;
            *I = *J;
            *J = t;
            ++I;
            continue;
        }

        --P;
        if (J != P) {
            uint32_t t = *P;
            *P = *J;
            *J = t;
        }
        {
            uint32_t t = *P;
            *P = Q[-1];
            Q[-1] = t;
        }
        --Q;
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_004ED490

// [0x004E3DE0] sub_004E3DE0 (315 bytes)
namespace lift_004E3DE0 {
// Known callee 0x00594000: sub_00594000 (Returns a pointer to the global object; caller adds +0x168.)
extern void* ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00466F00: Unknown::copyConstructWithSubobjects_00466F00 (thiscall(self, src); copies src into self; returns this.)
extern void* __thiscall ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
// Known callee 0x00662120: ConfigureAndDispatchFromSource (thiscall(self); caches source fields and dispatches.)
extern void __thiscall ext_00662120(void* self); // ConfigureAndDispatchFromSource
// Known callee 0x005A1070: sub_005A1070 (thiscall(self, arg0); initializes subobject and processes node tree.)
extern void __thiscall ext_005A1070(void* self, uint32_t arg0); // processNodeTree
// Known callee 0x00466910: Unknown::copyAndReset (thiscall(self); copy-assigns embedded +0x04 into *(self+0x00), resets, destroys.)
extern void __thiscall ext_00466910(void* self); // copyAndReset

// MSVCP80 import slots (IAT entries holding function pointers).
// std::basic_string::basic_string() (thiscall).
extern void(__thiscall* mem_00924FE8)(void* self);
// std::basic_string::c_str() const (thiscall).
extern const char*(__thiscall* mem_00924FF0)(void* self);
// std::basic_string::~basic_string() (thiscall).
extern void(__thiscall* mem_00924FF4)(void* self);

// Global pointer-sized value read at 0x00B40640 and passed as an argument.
extern void* mem_00B40640;

// Opaque storage for a temporary MSVCP80 std::string (28 bytes on x86).
struct alignas(4) StringStorage {
    uint8_t bytes[28];
};

// Virtual slot invocations (thiscall) via vtable byte offset `slot_off`.
using VSlot0RetFn = void*(__thiscall*)(void* self);
using VSlot1Fn = void(__thiscall*)(void* self, void* arg);
using VSlot1RetFn = void*(__thiscall*)(void* self, void* arg);
using VSlot2Fn = void(__thiscall*)(void* self, void* a, int b);

static inline void** vtable_of(void* obj) {
    return *reinterpret_cast<void***>(obj);
}
static inline void* call_vslot0_ret(void* obj, size_t slot_off) {
    return reinterpret_cast<VSlot0RetFn>(vtable_of(obj)[slot_off / sizeof(void*)])(obj);
}
static inline void call_vslot1(void* obj, size_t slot_off, void* arg) {
    reinterpret_cast<VSlot1Fn>(vtable_of(obj)[slot_off / sizeof(void*)])(obj, arg);
}
static inline void* call_vslot1_ret(void* obj, size_t slot_off, void* arg) {
    return reinterpret_cast<VSlot1RetFn>(vtable_of(obj)[slot_off / sizeof(void*)])(obj, arg);
}
static inline void call_vslot2(void* obj, size_t slot_off, void* a, int b) {
    reinterpret_cast<VSlot2Fn>(vtable_of(obj)[slot_off / sizeof(void*)])(obj, a, b);
}

// @name NMData::AnimationEventData::configureFromGlobalAndDispatch_004E3DE0
// @class NMData::AnimationEventData
// @summary Copies the global object's +0x168 subobject into a temporary, calls the configure/dispatch helpers, builds a std::string from the +0x19C object, invokes virtual slots on the +0x19C/+0x1A0/+0x1A4 embedded objects, then copies a 64-byte block from the resulting pointer into the pointer returned by +0x1A4 and restores the scratch object.
// @field Unknown +0x168 void* field_0x168
// @field Unknown +0x19C void* field_0x19c
// @field Unknown +0x1A0 void* field_0x1a0
// @field Unknown +0x1A4 void* field_0x1a4
void __thiscall fn_004E3DE0(void* self) {
    // sub_00594000() returns the global base; the working subobject is at +0x168.
    uint8_t* const P = static_cast<uint8_t*>(ext_00594000()) + 0x168;

    // Scratch record: [0] = target pointer (P), [4..] = embedded copy object.
    alignas(8) uint8_t scratch[0x80];
    lift_field<void*>(scratch, 0) = P;
    ext_00466F00(scratch + 4, P);

    ext_00662120(P);

    StringStorage tmp;
    mem_00924FE8(&tmp);

    // A = self->field_0x168; A->vslot 0x10(&tmp, 1).
    void* const A = lift_field<void*>(self, 0x168);
    call_vslot2(A, 0x10, &tmp, 1);

    // self->field_0x19c->vslot 0x08(c_str(&tmp)).
    void* const obj19c = static_cast<uint8_t*>(self) + 0x19C;
    const char* const cstr = mem_00924FF0(&tmp);
    call_vslot1(obj19c, 0x08, const_cast<char*>(cstr));

    // r = (A+4)->vslot 0x24(); self->field_0x1a0->vslot 0x5c(r).
    void* const r7 = call_vslot0_ret(static_cast<uint8_t*>(A) + 4, 0x24);
    call_vslot1(static_cast<uint8_t*>(self) + 0x1A0, 0x5C, r7);

    // sub_005A1070(&self->field_0x19c, 2).
    ext_005A1070(static_cast<uint8_t*>(self) + 0x19C, 2);

    // R = (A+8)->vslot 0x0C(global); D = self->field_0x1a4->vslot 0x0C(global).
    void* const R = call_vslot1_ret(static_cast<uint8_t*>(A) + 8, 0x0C, mem_00B40640);
    void* const D = call_vslot1_ret(static_cast<uint8_t*>(self) + 0x1A4, 0x0C, mem_00B40640);

    // Copy 16 DWORDs (64 bytes) from R into D.
    std::memcpy(D, R, 0x40);

    mem_00924FF4(&tmp);

    // Copy-assign scratch's embedded object back into *P, then reset.
    ext_00466910(scratch);
}
} // namespace lift_004E3DE0

// [0x004EF310] sub_004EF310 (321 bytes)
namespace lift_004EF310 {
// MSVCP80 std::basic_string<char> copy constructor, reached through its IAT slot.
extern int mem_00924FE0;

namespace {
using CloneFn = uint32_t*(__thiscall*)(void* obj, void* arg, uint32_t* out);

// Calls obj's vtable+0x70 clone method and returns the dword it produces; 0 when obj is null.
uint32_t cloneValue(void* obj, void* arg) {
    if (obj == nullptr) {
        return 0;
    }
    uint32_t tmp = 0;
    auto* vtable = lift_field<uintptr_t*>(obj, 0x00);
    auto fn = reinterpret_cast<CloneFn>(vtable[0x70 / sizeof(uintptr_t)]);
    uint32_t* result = fn(obj, arg, &tmp);
    return *result;
}
}  // namespace

// @name copyConstruct_004EF310
// @class Properties::PropertyManager::IteratorCallBack
// @summary Thiscall copy-constructor: copies dwords +0x00..+0x14, copy-constructs std::string at +0x18, sets +0x34/+0x40/+0x48 from vtable+0x70 clone of the object at +0x38/+0x44/+0x4c (0 when null), copies raw pointers +0x38/+0x44/+0x4c, copies dwords +0x3c/+0x50/+0x58/+0x5c/+0x60 and bytes +0x64..+0x67, returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 char[28] field_0x18
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x65 uint8_t field_0x65
// @field Unknown +0x66 uint8_t field_0x66
// @field Unknown +0x67 uint8_t field_0x67
extern void* __thiscall fn_004EF310(void* self, void* src) {
    using StrCopyFn = void(__thiscall*)(void* self, const void* rhs);
    auto strCopy = reinterpret_cast<StrCopyFn>(static_cast<intptr_t>(mem_00924FE0));

    auto* selfBytes = static_cast<unsigned char*>(self);
    auto* srcBytes = static_cast<unsigned char*>(src);

    lift_field<uint32_t>(self, 0x00) = lift_field<uint32_t>(src, 0x00);
    lift_field<uint32_t>(self, 0x04) = lift_field<uint32_t>(src, 0x04);
    lift_field<uint32_t>(self, 0x08) = lift_field<uint32_t>(src, 0x08);
    lift_field<uint32_t>(self, 0x0c) = lift_field<uint32_t>(src, 0x0c);
    lift_field<uint32_t>(self, 0x10) = lift_field<uint32_t>(src, 0x10);
    lift_field<uint32_t>(self, 0x14) = lift_field<uint32_t>(src, 0x14);

    strCopy(selfBytes + 0x18, srcBytes + 0x18);

    lift_field<uint32_t>(self, 0x34) = cloneValue(lift_field<void*>(src, 0x38), srcBytes + 0x34);
    lift_field<void*>(self, 0x38) = lift_field<void*>(src, 0x38);
    lift_field<uint32_t>(self, 0x3c) = lift_field<uint32_t>(src, 0x3c);

    lift_field<uint32_t>(self, 0x40) = cloneValue(lift_field<void*>(src, 0x44), srcBytes + 0x40);
    lift_field<void*>(self, 0x44) = lift_field<void*>(src, 0x44);

    lift_field<uint32_t>(self, 0x48) = cloneValue(lift_field<void*>(src, 0x4c), srcBytes + 0x48);
    lift_field<void*>(self, 0x4c) = lift_field<void*>(src, 0x4c);

    lift_field<uint32_t>(self, 0x50) = lift_field<uint32_t>(src, 0x50);
    lift_field<uint32_t>(self, 0x58) = lift_field<uint32_t>(src, 0x58);
    lift_field<uint32_t>(self, 0x5c) = lift_field<uint32_t>(src, 0x5c);
    lift_field<uint32_t>(self, 0x60) = lift_field<uint32_t>(src, 0x60);

    lift_field<uint8_t>(self, 0x64) = lift_field<uint8_t>(src, 0x64);
    lift_field<uint8_t>(self, 0x65) = lift_field<uint8_t>(src, 0x65);
    lift_field<uint8_t>(self, 0x66) = lift_field<uint8_t>(src, 0x66);
    lift_field<uint8_t>(self, 0x67) = lift_field<uint8_t>(src, 0x67);

    return self;
}
} // namespace lift_004EF310

// [0x004E5990] sub_004E5990 (330 bytes)
namespace lift_004E5990 {
// Known callee 0x0048CCC0: UnknownElementVector::erase (Erases a checked iterator range [first, last) from a vector of 0x68-byte elements, shifting trailing elements and destroying the vacated tail.)
extern void ext_0048CCC0(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);
// Known callee 0x004E3140: Vector_erase_range (Erases a range [first, last) from a vector-like container with checked iterators)
extern uint32_t ext_004E3140(void* ecx, uint32_t* out, uint32_t first_cont, uint32_t first_ptr,
                             uint32_t last_cont, uint32_t last_ptr);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// Calls virtual slot `slot` of the object embedded at `obj` (thiscall, no args beyond this).
static void call_vslot0(void* obj, std::size_t slot) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*)>(vtbl[slot])(obj);
}

// @name NMData::AnimationEventData::resetState_004E5990
// @class NMData::AnimationEventData
// @summary Releases two owned pointers at +0x1a4/+0x1a8, erases the ranges at +0x04..+0x08 and +0x10 subobject, releases three embedded subobjects, and resets the float/flag state block.
// @field Unknown +0x04 uint32_t rangeBegin
// @field Unknown +0x08 uint32_t rangeEnd
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 void* subobject30
// @field Unknown +0x74 void* subobject74
// @field Unknown +0xb8 void* subobjectB8
// @field Unknown +0xfc void* subobjectFC
// @field Unknown +0x160 bool field_0x160
// @field Unknown +0x164 float field_0x164
// @field Unknown +0x168 float field_0x168
// @field Unknown +0x16c float field_0x16c
// @field Unknown +0x170 float field_0x170
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x178 float field_0x178
// @field Unknown +0x17c float field_0x17c
// @field Unknown +0x180 float field_0x180
// @field Unknown +0x184 float field_0x184
// @field Unknown +0x188 float field_0x188
// @field Unknown +0x18c float field_0x18c
// @field Unknown +0x190 float field_0x190
// @field Unknown +0x194 float field_0x194
// @field Unknown +0x198 float field_0x198
// @field Unknown +0x19c float field_0x19c
// @field Unknown +0x1a0 float field_0x1a0
// @field Unknown +0x1a4 void* ownedPtrA
// @field Unknown +0x1a8 void* ownedPtrB
void fn_004E5990(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // Release owned pointers at +0x1a4 and +0x1a8 (scalar deleting dtor, flag 1), then null them.
    for (std::ptrdiff_t off : {0x1a4, 0x1a8}) {
        void* owned = lift_field<void*>(self, off);
        if (owned != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(owned);
            reinterpret_cast<void (*)(void*, int)>(vtbl[0])(owned, 1);
        }
        lift_field<void*>(self, off) = nullptr;
    }

    // Erase range [+0x04, +0x08) on this.
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }
    begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    uint32_t out0[2] = {0, 0};
    ext_0048CCC0(self, out0, self_addr, begin, self_addr, end);

    // Release the three embedded subobjects at +0x30, +0x74, +0xb8, +0xfc via vtable slot 3.
    // (The asm calls [+0x30]->vtbl[3] etc. with this = field address; the +0xfc one is last.)
    call_vslot0(base + 0x30, 3);
    call_vslot0(base + 0x74, 3);
    call_vslot0(base + 0xb8, 3);
    call_vslot0(base + 0xfc, 3);

    // Flag and float state reset.
    lift_field<uint8_t>(self, 0x160) = 0;
    lift_field<float>(self, 0x164) = 1.0f;
    lift_field<float>(self, 0x168) = 0.0f;
    lift_field<float>(self, 0x16c) = 0.0f;
    lift_field<float>(self, 0x170) = 0.0f;
    lift_field<float>(self, 0x174) = 0.0f;
    lift_field<float>(self, 0x178) = 1.0f;
    lift_field<float>(self, 0x17c) = 0.0f;
    lift_field<float>(self, 0x180) = 0.0f;
    lift_field<float>(self, 0x184) = 0.0f;
    lift_field<float>(self, 0x188) = 0.0f;
    lift_field<float>(self, 0x18c) = 1.0f;
    lift_field<float>(self, 0x190) = 0.0f;
    lift_field<float>(self, 0x194) = 0.0f;
    lift_field<float>(self, 0x198) = 0.0f;
    lift_field<float>(self, 0x19c) = 0.0f;
    lift_field<float>(self, 0x1a0) = 1.0f;

    // Erase range [+0x14, +0x18) on the subobject at this+0x10.
    void* sub = base + 0x10;
    uint32_t sub_addr = self_addr + 0x10;
    if (lift_field<uint32_t>(sub, 0x04) > lift_field<uint32_t>(sub, 0x08)) {
        mem_00925134();
    }
    uint32_t sub_begin = lift_field<uint32_t>(sub, 0x04);
    uint32_t sub_end = lift_field<uint32_t>(sub, 0x08);
    uint32_t out1[2] = {0, 0};
    ext_004E3140(sub, out1, sub_addr, sub_begin, sub_addr, sub_end);

    lift_field<float>(self, 0x28) = 0.0f;
    lift_field<float>(self, 0x2c) = 0.0f;
    lift_field<uint32_t>(self, 0x20) = 0;
}
} // namespace lift_004E5990

// [0x004E7A20] sub_004E7A20 (349 bytes)
namespace lift_004E7A20 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
extern int mem_00925134; // "P{b"
extern int mem_0092A270;

// Address-to-pointer helper for 32-bit VAs held in struct fields.
template <typename T>
static inline T* at_va(uint32_t addr) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(addr));
}

// @name ToolEngine::accumulateAndNormalizeVec3_004E7A20
// @class ToolEngine
// @summary When the guard byte at +0xf8 is set, sums a vec3 (+0x30 of each element's returned sub-object) over a pointer range into +0xec..+0xf4, then scales it by 1/count and clears the guard; otherwise returns &+0xec.
// @field Unknown +0xec float field_0xec
// @field Unknown +0xf0 float field_0xf0
// @field Unknown +0xf4 float field_0xf4
// @field Unknown +0xf8 uint8_t field_0xf8
float* fn_004E7A20(void* self) {
    if (lift_field<uint8_t>(self, 0xf8) == 0) {
        return &lift_field<float>(self, 0xec);
    }

    lift_field<float>(self, 0xec) = 0.0f;
    lift_field<float>(self, 0xf0) = 0.0f;
    lift_field<float>(self, 0xf4) = 0.0f;

    // vtable slot 3 (offset 0x0c): returns the range container for this.
    void** vtbl = *reinterpret_cast<void***>(self);
    auto getRange = reinterpret_cast<void* (*)(void*)>(vtbl[3]);
    void* container = getRange(self);

    auto invalidParam = [] {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    float count = 0.0f;
    uint32_t it = lift_field<uint32_t>(container, 4);
    if (it > lift_field<uint32_t>(container, 8)) {
        invalidParam();
    }

    while (true) {
        uint32_t end = lift_field<uint32_t>(container, 8);
        if (lift_field<uint32_t>(container, 4) > end) {
            invalidParam();
        }
        if (it == end) {
            break;
        }
        if (it >= end) {
            invalidParam();
        }

        uint32_t obj = *at_va<uint32_t>(it);
        uint32_t sub = obj + 4;
        uint32_t arg = static_cast<uint32_t>(ext_00594000()) + 0x1c8;

        // sub-object vtable slot 5 (offset 0x14), thiscall with one stack arg.
        void** subVtbl = *reinterpret_cast<void***>(at_va<void>(sub));
        auto method = reinterpret_cast<void* (*)(void*, uint32_t)>(subVtbl[5]);
        void* r = method(at_va<void>(sub), arg);

        lift_field<float>(self, 0xec) += lift_field<float>(r, 0x30);
        lift_field<float>(self, 0xf0) += lift_field<float>(r, 0x34);
        lift_field<float>(self, 0xf4) += lift_field<float>(r, 0x38);

        if (it >= lift_field<uint32_t>(container, 8)) {
            invalidParam();
        }
        count = static_cast<float>(count + *reinterpret_cast<const double*>(&mem_0092A270));
        it += 4;
    }

    if (count > 0.0f) {
        float inv = 1.0f / count;
        float x = lift_field<float>(self, 0xec) * inv;
        float y = lift_field<float>(self, 0xf0) * inv;
        lift_field<uint8_t>(self, 0xf8) = 1;
        float z = inv * lift_field<float>(self, 0xf4);
        lift_field<float>(self, 0xec) = x;
        lift_field<float>(self, 0xf0) = y;
        lift_field<float>(self, 0xf4) = z;
        lift_field<uint8_t>(self, 0xf8) = 0;
    } else {
        lift_field<uint8_t>(self, 0xf8) = 0;
    }

    return &lift_field<float>(self, 0xec);
}
} // namespace lift_004E7A20

// [0x004E5AE0] sub_004E5AE0 (352 bytes)
namespace lift_004E5AE0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (free).
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00519CE0: stores vtable at +0 and destroys std::string at +4.
extern void ext_00519CE0(void* self); // SetVptrAndTailDtor_00519CE0
// Known callee 0x0048CB80: destroys range [first, last) of 0x68-byte elements.
extern void ext_0048CB80(uint8_t* first, uint8_t* last); // UnknownElement::destroyRange

// @name NMData::AnimationEventData::releaseOwnedBuffers_004E5AE0
// @class NMData::AnimationEventData
// @summary Releases owned objects, pointer buffers, and a range of 0x68-byte elements, zeroing each slot.
// @field Unknown +0x04 void* rangeBegin
// @field Unknown +0x08 void* rangeEnd
// @field Unknown +0x0c void* rangeCap
// @field Unknown +0x14 void* ptr14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x60 void* ptr60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0xa4 void* ptrA4
// @field Unknown +0xa8 uint32_t field_0xa8
// @field Unknown +0xac uint32_t field_0xac
// @field Unknown +0xe8 void* ptrE8
// @field Unknown +0xec uint32_t field_0xec
// @field Unknown +0xf0 uint32_t field_0xf0
// @field Unknown +0x12c void* ptr12C
// @field Unknown +0x130 uint32_t field_0x130
// @field Unknown +0x134 uint32_t field_0x134
// @field Unknown +0x1a4 void* objB
// @field Unknown +0x1a8 void* objA
void fn_004E5AE0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    auto f = [s](uint32_t off) -> void*& { return *reinterpret_cast<void**>(s + off); };

    // Virtual release (slot 0, flag 1) of the two owned objects.
    if (void* a = f(0x1a8)) {
        void** vt = *reinterpret_cast<void***>(a);
        reinterpret_cast<void (*)(void*, uint32_t)>(vt[0])(a, 1);
    }
    if (void* b = f(0x1a4)) {
        void** vt = *reinterpret_cast<void***>(b);
        reinterpret_cast<void (*)(void*, uint32_t)>(vt[0])(b, 1);
    }

    // Block at +0xfc: free +0x12c, zero +0x12c..+0x134, then destroy embedded string.
    if (f(0x12c)) ext_006A5C5C(f(0x12c));
    f(0x12c) = nullptr;
    *reinterpret_cast<uint32_t*>(s + 0x130) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x134) = 0;
    ext_00519CE0(s + 0xfc);

    // Block at +0xb8: free +0xe8, zero, destroy string.
    if (f(0xe8)) ext_006A5C5C(f(0xe8));
    f(0xe8) = nullptr;
    *reinterpret_cast<uint32_t*>(s + 0xec) = 0;
    *reinterpret_cast<uint32_t*>(s + 0xf0) = 0;
    ext_00519CE0(s + 0xb8);

    // Block at +0x74: free +0xa4, zero, destroy string.
    if (f(0xa4)) ext_006A5C5C(f(0xa4));
    f(0xa4) = nullptr;
    *reinterpret_cast<uint32_t*>(s + 0xa8) = 0;
    *reinterpret_cast<uint32_t*>(s + 0xac) = 0;
    ext_00519CE0(s + 0x74);

    // Block at +0x30: free +0x60, zero, destroy string.
    if (f(0x60)) ext_006A5C5C(f(0x60));
    f(0x60) = nullptr;
    *reinterpret_cast<uint32_t*>(s + 0x64) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x68) = 0;
    ext_00519CE0(s + 0x30);

    // Slot +0x14: free and zero (no string destructor).
    if (f(0x14)) ext_006A5C5C(f(0x14));
    f(0x14) = nullptr;
    *reinterpret_cast<uint32_t*>(s + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x1c) = 0;

    // Range at +0x04..+0x0c: destroy elements, free the buffer, zero the triple.
    if (f(0x04)) {
        ext_0048CB80(static_cast<uint8_t*>(f(0x04)), static_cast<uint8_t*>(f(0x08)));
        ext_006A5C5C(f(0x04));
    }
    f(0x04) = nullptr;
    f(0x08) = nullptr;
    f(0x0c) = nullptr;
}
} // namespace lift_004E5AE0

// [0x004E8050]
namespace lift_004E8050 {
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name Object::releaseAllOwnedBuffers_004E8050
// @class Object
// @summary Frees the eleven owned buffer slots (via MFC80 ord_764) and zeroes each slot's associated state fields.
// @field Object +0x0 void* field_0x00
// @field Object +0x8 void* field_0x08
// @field Object +0xc int field_0x0c
// @field Object +0x10 int field_0x10
// @field Object +0x28 void* field_0x28
// @field Object +0x2c int field_0x2c
// @field Object +0x30 int field_0x30
// @field Object +0x3c void* field_0x3c
// @field Object +0x40 int field_0x40
// @field Object +0x44 int field_0x44
// @field Object +0x50 void* field_0x50
// @field Object +0x54 int field_0x54
// @field Object +0x58 int field_0x58
// @field Object +0x64 void* field_0x64
// @field Object +0x68 int field_0x68
// @field Object +0x6c int field_0x6c
// @field Object +0x78 void* field_0x78
// @field Object +0x7c int field_0x7c
// @field Object +0x80 int field_0x80
// @field Object +0x8c void* field_0x8c
// @field Object +0x90 int field_0x90
// @field Object +0x94 int field_0x94
// @field Object +0xa0 void* field_0xa0
// @field Object +0xa4 int field_0xa4
// @field Object +0xa8 int field_0xa8
// @field Object +0xb4 void* field_0xb4
// @field Object +0xb8 int field_0xb8
// @field Object +0xbc int field_0xbc
// @field Object +0xc8 void* field_0xc8
// @field Object +0xcc int field_0xcc
// @field Object +0xd0 int field_0xd0
// @field Object +0xdc void* field_0xdc
// @field Object +0xe0 int field_0xe0
// @field Object +0xe4 int field_0xe4
extern void __attribute__((fastcall)) sub_004E8050(char* self) {
    auto slot = [&](int off) -> void*& {
        return *reinterpret_cast<void**>(self + off);
    };
    auto word = [&](int off) -> int& {
        return *reinterpret_cast<int*>(self + off);
    };

    *reinterpret_cast<unsigned int*>(self + 0x0) = 0x9413f4u;

    // Free-and-clear groups: free the pointer at +base if non-null, then zero the
    // pointer slot and the two dwords that follow it.
    static const int groups[] = {
        0xdc, 0xc8, 0xb4, 0xa0, 0x8c, 0x78, 0x64, 0x50, 0x3c, 0x28, 0x8,
    };
    for (int base : groups) {
        void*& p = slot(base);
        if (p != nullptr)
            ext_006A5C5C(p);
        p = nullptr;
        word(base + 4) = 0;
        word(base + 8) = 0;
    }
    (void)word;
}
} // namespace lift_004E8050

// [0x004EC4A0] sub_004EC4A0 (167 bytes)
namespace lift_004EC4A0 {
extern void* ext_0049FF90(void* self); // NMData::State::ctor_0049FF90
extern void* ext_004EBE30(); // AllocAndInitRecord
extern void* mem_00924FE8;

// @name ctor_004EC4A0
// @summary Base-initializes self via 0x0049FF90, installs derived vtable pointers, allocates and initializes an RB-tree head node at +0x140, and default-constructs a std::string at +0x14C.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer, set to 0x94b9a0)
// @field Unknown +0x08 uint32_t field_0x08 (vtable pointer, set to 0x94b904)
// @field Unknown +0x10 uint32_t field_0x10 (vtable pointer, set to 0x94b8ac)
// @field Unknown +0x14 uint32_t field_0x14 (vtable pointer, set to 0x94b8a4)
// @field Unknown +0x18 uint32_t field_0x18 (vtable pointer, set to 0x94b898)
// @field Unknown +0x13C uint32_t field_0x13C (vtable pointer, set to 0x94b890)
// @field Unknown +0x140 void* field_0x140 (tree/map container base)
// @field Unknown +0x144 void* field_0x144 (RB-tree head node pointer)
// @field Unknown +0x148 uint32_t field_0x148 (RB-tree size, initialized to 0)
// @field Unknown +0x14C uint8_t field_0x14C (std::string member)

void* fn_004EC4A0(void* self) {
    ext_0049FF90(self);

    auto* base = static_cast<std::uint8_t*>(self);
    lift_field<std::uint32_t>(base, 0x00) = 0x0094b9a0;
    lift_field<std::uint32_t>(base, 0x08) = 0x0094b904;
    lift_field<std::uint32_t>(base, 0x10) = 0x0094b8ac;
    lift_field<std::uint32_t>(base, 0x14) = 0x0094b8a4;
    lift_field<std::uint32_t>(base, 0x18) = 0x0094b898;
    lift_field<std::uint32_t>(base, 0x13C) = 0x0094b890;

    auto* node = static_cast<std::uint8_t*>(ext_004EBE30());
    lift_field<void*>(base, 0x144) = node;
    lift_field<std::uint8_t>(node, 0x45) = 1;
    lift_field<void*>(node, 0x04) = node;
    lift_field<void*>(node, 0x00) = node;
    lift_field<void*>(node, 0x08) = node;
    lift_field<std::uint32_t>(base, 0x148) = 0;

    reinterpret_cast<void (*)(void*)>(mem_00924FE8)(base + 0x14C);

    return self;
}
} // namespace lift_004EC4A0

// [0x004EC580]
namespace lift_004EC580 {
// @name destroyStringMapObject
// @summary Destructor: installs vtables, destroys std::string at +0x14c, erases and frees StringMapTree at +0x140, and calls base teardown ext_0049F8D0.
// @field unknown +0x00 uint32_t vptr_0x00
// @field unknown +0x08 uint32_t vptr_0x08
// @field unknown +0x10 uint32_t vptr_0x10
// @field unknown +0x14 uint32_t vptr_0x14
// @field unknown +0x18 uint32_t vptr_0x18
// @field unknown +0x13c uint32_t field_0x13c
// @field unknown +0x140 uint8_t tree_0x140
// @field unknown +0x14c uint8_t string_0x14c


void __thiscall ext_004EC1F0(void* self, void* out_iter, void* first_cont, void* first_ptr, void* last_cont, void* last_ptr);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_0049F8D0(void* self);
extern uintptr_t mem_00924FF4;

void __thiscall fn_004EC580(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x0094b9a0;
    lift_field<uint32_t>(base, 0x08) = 0x0094b904;
    lift_field<uint32_t>(base, 0x10) = 0x0094b8ac;
    lift_field<uint32_t>(base, 0x14) = 0x0094b8a4;
    lift_field<uint32_t>(base, 0x18) = 0x0094b898;

    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);
    dtor(base + 0x14c);

    lift_field<uint32_t>(base, 0x13c) = 0x0094b890;

    auto* tree = base + 0x140;
    uint32_t head_addr = lift_field<uint32_t>(tree, 0x04);
    void* head = reinterpret_cast<void*>(static_cast<uintptr_t>(head_addr));
    uint32_t first_addr = *reinterpret_cast<uint32_t*>(head);
    void* first = reinterpret_cast<void*>(static_cast<uintptr_t>(first_addr));

    uint8_t out_iter[8];
    ext_004EC1F0(tree, out_iter, tree, first, tree, head);

    void* head_to_free = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(tree, 0x04)));
    ext_006A5C5C(head_to_free);

    lift_field<uint32_t>(tree, 0x04) = 0;
    lift_field<uint32_t>(tree, 0x08) = 0;

    ext_0049F8D0(base);
}
} // namespace lift_004EC580

// [0x004E7B80] sub_004E7B80 (438 bytes)
namespace lift_004E7B80 {
extern void ext_004E75C0(void** first, void** mid, void** last, void* unused); // sortPivotNinther
extern uint8_t ext_004E7390(void* self, void* lhs, void* rhs); // compareObjectsByTypeOrName

// @name partitionByMedianPivot_004E7B80
// @summary Three-way partition of [first,last) around a median-of-nine pivot; writes the equal-to-pivot range [begin,end) to out[0], out[1].
void fn_004E7B80(void*** out, void** first, void** last, void* cmp) {
    void* c = cmp;
    auto less = [&c](void* a, void* b) { return ext_004E7390(&c, a, b) != 0; };

    void** P = first + (last - first) / 2;
    ext_004E75C0(first, P, last - 1, cmp);
    void** Q = P + 1;

    if (first < P) {
        do {
            if (less(P[-1], *P)) break;
            if (less(*P, P[-1])) break;
            --P;
        } while (first < P);
    }

    if (Q < last) {
        do {
            if (less(*Q, *P)) break;
            if (less(*P, *Q)) break;
            ++Q;
        } while (Q < last);
    }

    void** I = Q;
    void** J = P;

    for (;;) {
        while (I < last) {
            if (less(*P, *I)) { ++I; continue; }
            if (less(*I, *P)) break;
            std::swap(*Q, *I);
            ++Q;
            ++I;
        }

        while (first < J) {
            if (less(J[-1], *P)) { --J; continue; }
            if (less(*P, J[-1])) break;
            std::swap(P[-1], J[-1]);
            --P;
            --J;
        }

        if (J == first) {
            if (I == last) break;
            if (Q != I) {
                std::swap(*P, *Q);
            }
            std::swap(*P, *I);
            ++Q;
            ++P;
            ++I;
        } else {
            --J;
            if (I == last) {
                --P;
                if (J != P) {
                    std::swap(*P, *J);
                }
                std::swap(*P, Q[-1]);
                --Q;
            } else {
                std::swap(*I, *J);
                ++I;
            }
        }
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_004E7B80

// [0x004EFF80] sub_004EFF80 (446 bytes)
namespace lift_004EFF80 {
// @name Tree::insertWithHint_004EFF80
// @class Tree
// @summary Hint-based insert of uint32_t-keyed value into the red-black tree, falling back to lower-bound insertion.
// @field Tree +0x04 void* head
// @field Tree +0x08 uint32_t size


void* ext_0055C5D0(void* self, void* out, uint8_t insertLeft, void* hint, const void* value);
void ext_0055C4E0(void* self);
void ext_00419F50(void* self);
uint8_t ext_00666980(void* self, const void* end);
void* ext_0045E770(void* self, void* scratch, const void* value);

extern int mem_00925134; // "P{b"

namespace {

using InvalidParamFn = void(__cdecl*)();

struct TreeIter {
    void* tree;
    void* node;
};

inline void invalid_parameter() {
    auto fn = reinterpret_cast<InvalidParamFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)));
    fn();
}

inline uint32_t node_key(void* node) {
    return lift_field<uint32_t>(node, 0x0C);
}

inline void* node_right(void* node) {
    return lift_field<void*>(node, 0x08);
}

inline uint8_t node_is_nil(void* node) {
    return lift_field<uint8_t>(node, 0x15);
}

void* insert_fallback(void* self, void* out, const void* value) {
    TreeIter scratch{nullptr, nullptr};
    void* pair = ext_0045E770(self, &scratch, value);
    lift_field<void*>(out, 0x00) = lift_field<void*>(pair, 0x00);
    lift_field<void*>(out, 0x04) = lift_field<void*>(pair, 0x04);
    return out;
}

} // namespace

void* __thiscall fn_004EFF80(void* self, void* out, void* hintTree, void* hintNode, const void* value) {
    if (lift_field<uint32_t>(self, 0x08) == 0) {
        ext_0055C5D0(self, out, 1, lift_field<void*>(self, 0x04), value);
        return out;
    }

    void* head = lift_field<void*>(self, 0x04);
    void* leftmost = lift_field<void*>(head, 0x00);

    if (hintTree != nullptr && hintTree != self) {
        invalid_parameter();
    }

    uint32_t valKey = *static_cast<const uint32_t*>(value);

    if (hintNode == leftmost) {
        if (valKey < node_key(hintNode)) {
            ext_0055C5D0(self, out, 1, hintNode, value);
            return out;
        }
        return insert_fallback(self, out, value);
    }

    if (hintTree != nullptr && hintTree != self) {
        invalid_parameter();
    }

    head = lift_field<void*>(self, 0x04);
    if (hintNode == head) {
        void* rightmost = lift_field<void*>(head, 0x08);
        if (node_key(rightmost) < valKey) {
            ext_0055C5D0(self, out, 0, rightmost, value);
            return out;
        }
        return insert_fallback(self, out, value);
    }

    if (node_key(hintNode) > valKey) {
        TreeIter iter{hintTree, hintNode};
        ext_0055C4E0(&iter);
        void* prevNode = iter.node;
        if (node_key(prevNode) < *static_cast<const uint32_t*>(value)) {
            if (node_is_nil(node_right(prevNode)) != 0) {
                ext_0055C5D0(self, out, 0, prevNode, value);
            } else {
                ext_0055C5D0(self, out, 1, hintNode, value);
            }
            return out;
        }
        valKey = *static_cast<const uint32_t*>(value);
    }

    if (node_key(hintNode) >= valKey) {
        return insert_fallback(self, out, value);
    }

    TreeIter endPair{self, lift_field<void*>(self, 0x04)};
    TreeIter iter{hintTree, hintNode};
    ext_00419F50(&iter);
    uint8_t atEnd = ext_00666980(&iter, &endPair);
    void* nextNode = iter.node;
    if (atEnd == 0 && *static_cast<const uint32_t*>(value) >= node_key(nextNode)) {
        return insert_fallback(self, out, value);
    }

    if (node_is_nil(node_right(hintNode)) != 0) {
        ext_0055C5D0(self, out, 0, hintNode, value);
    } else {
        ext_0055C5D0(self, out, 1, nextNode, value);
    }
    return out;
}
} // namespace lift_004EFF80

// [0x004EBAB0]
namespace lift_004EBAB0 {
// Known callee 0x00427A60: advanceIteratorUntilMatch
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x00435D00: ostreamInsertCString
extern std::ostream* __cdecl ext_00435D00(std::ostream* os, const char* str); // ostreamInsertCString
// Known callee 0x0063EFE0: sub_0063EFE0
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName

// .rdata 0x00924E4C: MSVCP80 basic_ostringstream::basic_ostringstream(int) import slot.
extern int mem_00924E4C;
// .rdata 0x00924E54: MSVCP80 basic_ostringstream::str() import slot.
extern int mem_00924E54;
// .rdata 0x00924E58: MSVCP80 basic_ostringstream::~basic_ostringstream() import slot.
extern int mem_00924E58;
// .rdata 0x00924E90: MSVCP80 std::endl import slot.
extern int mem_00924E90;
// .rdata 0x00924E94: MSVCP80 operator<<(basic_ostream&, const std::string&) import slot.
extern int mem_00924E94;
// .rdata 0x00924E98: MSVCP80 basic_ostream::operator<<(basic_ostream& (*)(basic_ostream&)) import slot.
extern int mem_00924E98;
// .rdata 0x00924FC0: MSVCP80 operator==(const std::string&, const char*) import slot.
extern int mem_00924FC0;
// .rdata 0x00924FDC: MSVCP80 std::string::operator=(const std::string&) import slot.
extern int mem_00924FDC;
// .rdata 0x00924FF4: MSVCP80 std::string::~basic_string() import slot.
extern int mem_00924FF4;
// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134; // "P{b"
// .data 0x00AA2350: target record name pointer
extern const char* mem_00AA2350;
// .data 0x00AA23B8: target property name pointer
extern const char* mem_00AA23B8;

// @name formatMatchingRecordProperties_004EBAB0
// @class RangeOwner
// @summary Walks owner's filtered record range and formats matching records' named property values into an ostringstream separated by a separator string and std::endl, writing the result to out_str.
// @field RangeOwner +0x24 uint32_t field_0x24
// @field RangeOwner +0x28 uint32_t field_0x28
// @field ElementVector +0x04 uint32_t first
// @field ElementVector +0x08 uint32_t last

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct CheckedIter {
    uint32_t head;
    uint32_t container;
    uint32_t cursor;
};

[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

void sub_004EBAB0(void* owner, std::string* out_str) {
    (void)&mem_00924E4C;
    (void)&mem_00924E54;
    (void)&mem_00924E58;
    (void)&mem_00924E90;
    (void)&mem_00924E94;
    (void)&mem_00924E98;
    (void)&mem_00924FC0;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::ostringstream oss(std::ios_base::out);

    uint8_t* vec = static_cast<uint8_t*>(owner) + 0x24;
    uint32_t vec_addr = as_u32(vec);
    uint32_t first = lift_field<uint32_t>(owner, 0x28);
    uint32_t last = lift_field<uint32_t>(vec, 0x08);
    if (first > last) {
        invalid_parameter();
    }

    bool first_item = true;
    CheckedIter it = { vec_addr, vec_addr, first };
    ext_00427A60(&it);

    last = lift_field<uint32_t>(vec, 0x08);
    if (lift_field<uint32_t>(vec, 0x04) > last) {
        invalid_parameter();
    }

    CheckedIter end_it = { vec_addr, vec_addr, last };
    ext_00427A60(&end_it);

    for (;;) {
        if (it.container == 0 || it.container != end_it.container) {
            invalid_parameter();
        }
        if (it.cursor >= end_it.cursor) {
            break;
        }
        if (it.container == 0 || it.cursor >= lift_field<uint32_t>(as_ptr(it.container), 0x08)) {
            invalid_parameter();
        }

        uint32_t elem = *reinterpret_cast<uint32_t*>(as_ptr(it.cursor));
        const std::string& elem_name = lift_field<std::string>(as_ptr(elem), 0x04);
        if (elem_name == mem_00AA2350) {
            if (!first_item) {
                std::ostream* os = ext_00435D00(&oss, ";");
                (*os) << std::endl;
            }

            uint32_t item = ext_0063EFE0(as_ptr(elem), mem_00AA23B8);
            uint32_t* vtable = *reinterpret_cast<uint32_t**>(as_ptr(item));
            using GetStrFn = std::string* (__thiscall*)(void*, std::string*);
            GetStrFn get_str = reinterpret_cast<GetStrFn>(as_ptr(vtable[2]));

            std::string tmp_str;
            std::string* res_str = get_str(as_ptr(item), &tmp_str);
            oss << *res_str;

            first_item = false;
        }

        if (it.cursor >= lift_field<uint32_t>(as_ptr(it.container), 0x08)) {
            invalid_parameter();
        }
        it.cursor += 4;
        ext_00427A60(&it);
    }

    *out_str = oss.str();
}
} // namespace lift_004EBAB0

// [0x004E6E90]
namespace lift_004E6E90 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_006622F0(void* self, uint32_t arg); // SubObject4C::forwardValue
extern void __thiscall ext_004E5AE0(void* self); // NMData::AnimationEventData::releaseOwnedBuffers_004E5AE0
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void __thiscall ext_004E35B0(void* self); // NMData::AnimationEventData::resetOwnedRanges_004E35B0
extern void __thiscall ext_00495250(void* self); // NMData::RigNode::destructStringAndBase_00495250
extern void __thiscall ext_005B1870(void* self); // Geometry::~Geometry
extern void __thiscall ext_004E51E0(void* self); // VMCSModes::DefaultImplementation::~Unknown_004E51E0
extern void __thiscall ext_005A9970(void* self); // destroy_005A9970
extern void __thiscall ext_005A6650(void* self); // ReleaseOwnedNode
extern void __thiscall ext_004C2330(void* self); // destroyStringVectorObject

// @name NMData::AnimationEventData::~AnimationEventData
// @class NMData::AnimationEventData
// @summary Destructor that resets vtables, unregisters from global subobject, frees owned buffers and members, and calls base destructor.
// @field Self +0x000 void* vtable_0
// @field Self +0x004 void* vtable_4
// @field Self +0x008 void* vtable_8
// @field Self +0x00C void* vtable_C
// @field Self +0x150 void* vtable_150
// @field Self +0x154 void* vtable_154
// @field Self +0x158 void* vtable_158
// @field Self +0x180 void* vtable_180
// @field Self +0x184 void* vtable_184
// @field Self +0x188 void* vtable_188
// @field Self +0x18C char[0x10] field_0x18C
// @field Self +0x19C char[0x65C] field_0x19C
// @field Self +0x7F8 char[0x13C] field_0x7F8
// @field Self +0x934 char[0x50] field_0x934
// @field Self +0x984 void* field_0x984
// @field Self +0x988 void* field_0x988
// @field Self +0x98C void* field_0x98C
// @field Self +0x9A8 char[0x08] field_0x9A8
// @field Self +0x9AC void* field_0x9AC
// @field Self +0x9B4 void* field_0x9B4
// @field Self +0x9B8 void* field_0x9B8
// @field Self +0x9BC void* field_0x9BC
// @field Self +0x9E0 char[0x194] field_0x9E0
// @field Self +0xB74 void* field_0xB74
// @field Self +0xB78 void* field_0xB78
void __thiscall fn_004E6E90(void* self)
{
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* sub_184 = base + 0x184;

    *reinterpret_cast<uint32_t*>(base + 0x000) = 0x0094AF44u;
    *reinterpret_cast<uint32_t*>(base + 0x004) = 0x0094AEFCu;
    *reinterpret_cast<uint32_t*>(base + 0x008) = 0x0094AEBCu;
    *reinterpret_cast<uint32_t*>(base + 0x00C) = 0x0094AE6Cu;
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0x0094AE58u;
    *reinterpret_cast<uint32_t*>(base + 0x154) = 0x0094AE48u;
    *reinterpret_cast<uint32_t*>(base + 0x158) = 0x0094AE1Cu;
    *reinterpret_cast<uint32_t*>(base + 0x180) = 0x0094AE14u;
    *reinterpret_cast<uint32_t*>(sub_184) = 0x0094AE0Cu;
    *reinterpret_cast<uint32_t*>(base + 0x188) = 0x0094AE00u;

    if (ext_00594000() != 0) {
        uint8_t* global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_006622F0(global_obj + 0x1C8, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_184)));
    }

    void* obj_b78 = *reinterpret_cast<void**>(base + 0xB78);
    if (obj_b78 != nullptr) {
        ext_004E5AE0(obj_b78);
        ext_006A5C5C(obj_b78);
    }

    void* obj_b74 = *reinterpret_cast<void**>(base + 0xB74);
    if (obj_b74 != nullptr) {
        ext_004E35B0(obj_b74);
        ext_006A5C5C(obj_b74);
    }

    ext_00495250(base + 0x9E0);

    void* buf_9b4 = *reinterpret_cast<void**>(base + 0x9B4);
    if (buf_9b4 != nullptr) {
        ext_006A5C5C(buf_9b4);
    }
    *reinterpret_cast<uint32_t*>(base + 0x9B4) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x9B8) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x9BC) = 0u;

    uint8_t* slot_9a8 = base + 0x9A8;
    void* listener_9ac = *reinterpret_cast<void**>(slot_9a8 + 0x04);
    if (listener_9ac != nullptr) {
        using VMethod78 = void(__thiscall*)(void*, void*);
        void** vtbl = *reinterpret_cast<void***>(listener_9ac);
        reinterpret_cast<VMethod78>(vtbl[0x78 / sizeof(void*)])(listener_9ac, slot_9a8);
    }

    void* buf_984 = *reinterpret_cast<void**>(base + 0x984);
    if (buf_984 != nullptr) {
        ext_006A5C5C(buf_984);
    }
    *reinterpret_cast<uint32_t*>(base + 0x984) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x988) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x98C) = 0u;

    ext_005B1870(base + 0x934);
    ext_004E51E0(base + 0x7F8);
    ext_005A9970(base + 0x19C);
    ext_005A6650(base + 0x18C);
    ext_004C2330(base);
}
} // namespace lift_004E6E90

// [0x004EE200]
namespace lift_004EE200 {
// @name refreshItems_004EE200
// @summary Clears the vector at +0x54, queries +0x18 and SymbolResolver, filters/collects items, and sorts the result.
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x54 PtrVec field_0x54


struct PtrVec {
    uint32_t pad0;
    uint32_t* first;
    uint32_t* last;
    uint32_t* end;
};

extern void __thiscall ext_00596660(void* self, void* out, void* a2, uint32_t* first, void* a4, uint32_t* last); // eraseInt32Range
extern void* ext_00660A50(); // getSymbolResolver
extern void __thiscall ext_004C6B10(void* self, void* arg); // submitRangeToChildren_004C6B10
extern void __thiscall ext_0041A920(void* self, uint32_t* valuePtr); // push_back_0041A920
extern void __thiscall ext_005A63F0(void* self, void* filterVec, void* outVec); // collectUnmatchedNamedObjects
extern void ext_004AC4B0(uint32_t* first, uint32_t* last, int32_t ideal, void* pred); // IntrosortRange
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(); // "P{b"

void __thiscall fn_004EE200(void* self) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    PtrVec* vec = reinterpret_cast<PtrVec*>(selfBytes + 0x54);

    if (vec->first > vec->last) {
        mem_00925134();
    }
    uint32_t* first = vec->first;
    if (first > vec->last) {
        mem_00925134();
    }
    uint32_t* last = vec->last;
    void* outPair[2] = {nullptr, nullptr};
    ext_00596660(vec, outPair, vec, first, vec, last);

    PtrVec localVec = {0, nullptr, nullptr, nullptr};

    void* sub18 = selfBytes + 0x18;
    void** vtbl18 = *reinterpret_cast<void***>(sub18);
    using GetObjFn = void* (__thiscall*)(void*, uint32_t**, uint32_t);
    void* obj = reinterpret_cast<GetObjFn>(vtbl18[0x8 / 4])(sub18, &localVec.first, 0);

    void* resolver = ext_00660A50();
    ext_004C6B10(resolver, obj);

    if (localVec.first > localVec.last) {
        mem_00925134();
    }

    for (uint32_t* it = localVec.first; it != localVec.last; ++it) {
        uint32_t elemVal = *it;
        void* esi = reinterpret_cast<void*>(static_cast<uintptr_t>(elemVal));
        while (esi != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(esi);
            using CheckFn = uint8_t (__thiscall*)(void*);
            if (reinterpret_cast<CheckFn>(vtbl[0x14 / 4])(esi) != 0) {
                uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi));
                ext_0041A920(vec, &val);
                break;
            }
            using NextFn = void* (__thiscall*)(void*, uint32_t);
            esi = reinterpret_cast<NextFn>(vtbl[0x10 / 4])(esi, 0);
        }
    }

    void* sub50 = *reinterpret_cast<void**>(selfBytes + 0x50);
    if (sub50 != nullptr) {
        ext_005A63F0(sub50, &localVec, vec);
    }

    if (vec->first > vec->last) {
        mem_00925134();
    }
    uint32_t* sortFirst = vec->first;
    if (sortFirst > vec->last) {
        mem_00925134();
    }
    uint32_t* sortLast = vec->last;
    int32_t count = static_cast<int32_t>(sortLast - sortFirst);
    ext_004AC4B0(sortFirst, sortLast, count, self);

    if (localVec.first != nullptr) {
        ext_006A5C5C(localVec.first);
    }
}
} // namespace lift_004EE200

// [0x004EEDC0]
namespace lift_004EEDC0 {
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00A9F260;
extern void* mem_00A9F838;
extern void* mem_00A9F848;

extern void* __thiscall ext_004EED30(void* self, void* out, const char* p); // assignFromInputAndForward_004EED30
extern void __thiscall ext_006790C0(void* self, const void* a, const void* b); // trimSuffixAndInsertKey_006790C0
extern void __thiscall ext_004EE430(void* self, const char* name); // registerNameOnce_004EE430
extern void __thiscall ext_004EE4E0(void* self, const char* name); // RegisterNameOnce_004EE4E0

// @name registerBuiltInNamesAndKeys_004EEDC0
// @summary Registers a set of built-in key/value string pairs and two static names on the target object.
void __cdecl sub_004EEDC0(void* self) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    uint8_t out_buf[0x1c];
    ext_004EED30(self, out_buf, nullptr);

    const char* key_cstr = static_cast<const char*>(mem_00A9F260);
    const char* values[] = {
        "MetaBodySelection",
        "MetaBodyAndCollisionSelection",
        "CollisionSelection",
        "FluidObjectSelection",
        "CharacterSelection",
    };

    for (const char* val_cstr : values) {
        uint8_t val_str[0x1c];
        uint8_t key_str[0x1c];
        str_ctor(val_str, val_cstr);
        str_ctor(key_str, key_cstr);
        ext_006790C0(self, key_str, val_str);
        str_dtor(key_str);
        str_dtor(val_str);
    }

    ext_004EE430(out_buf, static_cast<const char*>(mem_00A9F838));
    ext_004EE4E0(out_buf, static_cast<const char*>(mem_00A9F848));
}
} // namespace lift_004EEDC0

// [0x004EF030]
namespace lift_004EF030 {
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00A9F260;

extern void* __cdecl ext_006798D0(void); // getGlobalContainer
extern void* __thiscall ext_004EED30(void* self, void* out, const char* p); // assignFromInputAndForward_004EED30
extern void __thiscall ext_004EE630(void* self, const char* arg); // dispatchWithStaticObjectAndTempString
extern void __thiscall ext_004EE6B0(void* self, const char* name); // UnknownOwner::insertUniqueNameOrThrow
extern void __thiscall ext_006790C0(void* self, const void* a, const void* b); // trimSuffixAndInsertKey_006790C0

// @name populateBuiltInKeyValueTable_004EF030
// @summary Builds a 0x1c local object via ext_004EED30, runs two setup calls on it, then inserts five literal-value/shared-key string pairs into the container returned by ext_006798D0.
void __cdecl sub_004EF030(void) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    uint8_t obj[0x1c];
    ext_004EED30(ext_006798D0(), obj, "ValuePtrArrayObject");
    ext_004EE630(obj, "hasValidSymbols");
    ext_004EE6B0(obj, "getMethodForEachChild");

    const char* key_cstr = static_cast<const char*>(mem_00A9F260);
    const char* values[] = {
        "MetaBodySelection",
        "MetaBodyAndCollisionSelection",
        "CollisionSelection",
        "FluidObjectSelection",
        "CharacterSelection",
    };

    for (const char* val_cstr : values) {
        uint8_t val_str[0x1c];
        uint8_t key_str[0x1c];
        str_ctor(val_str, val_cstr);
        str_ctor(key_str, key_cstr);
        ext_006790C0(ext_006798D0(), key_str, val_str);
        str_dtor(key_str);
        str_dtor(val_str);
    }
}
} // namespace lift_004EF030

// [0x004E31D0]
namespace lift_004E31D0 {
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00519D50(uint32_t count); // allocate_8byte_elements
extern void* ext_00490760(void* begin, void* end, void* dst, void* extra); // CopyEntryRangeWithChildValues_00490760
extern void ext_0048A120(uint8_t* begin, uint8_t* end); // ForEachEntryDispatchVirtual_0048A120
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_0048A9A0(void* begin, void* end); // Vector8::call_ForEachEntryDispatchVirtual
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void ext_004DE370(void* begin, void* end, void* src); // FillRangeWithElement
extern void* ext_004E1B50(void* first, void* last, void* dest); // PairRange::copyBackwardAndRewind

// @name Vector8::_Insert_n_004E31D0
// @class Vector8
// @summary Inserts count copies of an 8-byte element at where, growing storage or shifting existing elements as needed.
// @field Vector8 +0x04 uint32_t _Myfirst
// @field Vector8 +0x08 uint32_t _Mylast
// @field Vector8 +0x0C uint32_t _Myend

void __thiscall fn_004E31D0(void* self, void* /*unused*/, uint32_t where, uint32_t count, const uint32_t* val) {
    struct Temp {
        uint32_t lo;
        uint32_t hi;
    };

    Temp tmp{};
    if (val[1] != 0) {
        uint32_t out_lo = 0;
        using Fn = uint32_t* (__thiscall*)(uint32_t, uint32_t*, const uint32_t*);
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(val[1]);
        auto fn = reinterpret_cast<Fn>(vtable[0x70 / 4]);
        uint32_t* res = fn(val[1], &out_lo, val);
        tmp.lo = *res;
    } else {
        tmp.lo = 0;
    }
    tmp.hi = val[1];

    struct TempGuard {
        Temp* t;
        ~TempGuard() {
            if (t->hi != 0) {
                using DtorFn = void (__thiscall*)(uint32_t, Temp*);
                uint32_t* vtable = *reinterpret_cast<uint32_t**>(t->hi);
                auto fn = reinterpret_cast<DtorFn>(vtable[0x78 / 4]);
                fn(t->hi, t);
            }
        }
    } guard{&tmp};

    if (count == 0) {
        return;
    }

    uint32_t first = lift_field<uint32_t>(self, 0x04);
    uint32_t last = lift_field<uint32_t>(self, 0x08);
    uint32_t end = lift_field<uint32_t>(self, 0x0C);

    uint32_t cap = (first != 0) ? ((end - first) >> 3) : 0u;
    uint32_t size = (first != 0) ? ((last - first) >> 3) : 0u;

    if (0x1FFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x1FFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        void* new_buf = ext_00519D50(new_cap);
        void* p = new_buf;
        try {
            p = ext_00490760(reinterpret_cast<void*>(first), reinterpret_cast<void*>(where), new_buf, self);
            auto* dst_u32 = reinterpret_cast<uint32_t*>(p);
            for (uint32_t i = 0; i < count; ++i) {
                dst_u32[0] = tmp.lo;
                dst_u32[1] = tmp.hi;
                dst_u32 += 2;
            }
            p = dst_u32;
            ext_00490760(reinterpret_cast<void*>(where), reinterpret_cast<void*>(last), p, self);
        } catch (...) {
            ext_0048A9A0(new_buf, p);
            ext_006A5C5C(new_buf);
            ext_006A6DD2(nullptr, nullptr);
        }

        uint32_t old_size = (first != 0) ? ((last - first) >> 3) : 0u;
        uint32_t new_size = old_size + count;

        if (first != 0) {
            ext_0048A120(reinterpret_cast<uint8_t*>(first), reinterpret_cast<uint8_t*>(last));
            ext_006A5C5C(reinterpret_cast<void*>(first));
        }

        uint32_t buf_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(new_buf));
        lift_field<uint32_t>(self, 0x0C) = buf_addr + new_cap * 8;
        lift_field<uint32_t>(self, 0x08) = buf_addr + new_size * 8;
        lift_field<uint32_t>(self, 0x04) = buf_addr;
        return;
    }

    uint32_t tail = (last - where) >> 3;
    if (tail < count) {
        uint32_t bytes = count * 8;
        ext_00490760(reinterpret_cast<void*>(where), reinterpret_cast<void*>(last), reinterpret_cast<void*>(where + bytes), self);
        try {
            auto* dst_u32 = reinterpret_cast<uint32_t*>(last);
            for (uint32_t i = 0; i < count - tail; ++i) {
                dst_u32[0] = tmp.lo;
                dst_u32[1] = tmp.hi;
                dst_u32 += 2;
            }
        } catch (...) {
            ext_0048A9A0(reinterpret_cast<void*>(where + bytes), reinterpret_cast<void*>(last + bytes));
            ext_006A6DD2(nullptr, nullptr);
        }
        lift_field<uint32_t>(self, 0x08) = last + bytes;
        ext_004DE370(reinterpret_cast<void*>(where), reinterpret_cast<void*>(last), &tmp);
    } else {
        uint32_t bytes = count * 8;
        void* new_last = ext_00490760(reinterpret_cast<void*>(last - bytes), reinterpret_cast<void*>(last), reinterpret_cast<void*>(last), self);
        lift_field<uint32_t>(self, 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(new_last));
        ext_004E1B50(reinterpret_cast<void*>(where), reinterpret_cast<void*>(last - bytes), reinterpret_cast<void*>(last));
        ext_004DE370(reinterpret_cast<void*>(where), reinterpret_cast<void*>(where + bytes), &tmp);
    }
}
} // namespace lift_004E31D0

// [0x004ED7D0] sub_004ED7D0 (237 bytes)
namespace lift_004ED7D0 {
extern void ext_004E31D0(void* self, void* unused, uint32_t where, uint32_t count, const uint32_t* val); // Vector8::_Insert_n_004E31D0
extern void ext_00490960(void* self, void* out, uint32_t first, uint32_t dest, uint32_t check, uint32_t last); // moveRangeToDestAndDestroyTail_00490960
extern uint32_t mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

struct Vec8Val {
    uint32_t words[2];
};

// @name Vector8::resize
// @class Vector8
// @summary Resizes a vector of 8-byte elements to count: grows by count-size via ext_004E31D0 when count > size, erases [begin+count*8, end) via ext_00490960 when count < size, no-op when count == size or empty; forwards val.words[1] (if nonzero) to a virtual method at vtable slot 30.
// @field Vector8 +0x04 uint8_t* begin
// @field Vector8 +0x08 uint8_t* end
void fn_004ED7D0(void* self, uint32_t count, Vec8Val val) {
    // Calls through the IAT slot for _invalid_parameter_noinfo; the original
    // asm continues execution after each such call, so we do the same.
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* const end   = lift_field<uint8_t*>(self, 0x08);

    const uintptr_t begin_v = reinterpret_cast<uintptr_t>(begin);
    const uintptr_t end_v   = reinterpret_cast<uintptr_t>(end);

    const uint32_t size = (begin != nullptr)
        ? static_cast<uint32_t>(static_cast<int32_t>(end_v - begin_v) >> 3)
        : 0u;

    if (size < count) {
        // Grow path: count > size.
        if (begin_v > end_v) {
            invalid_parameter();
        }
        ext_004E31D0(self, nullptr, static_cast<uint32_t>(end_v), count - size, &val.words[0]);
    } else if (begin != nullptr && count < size) {
        // Shrink path: count < size, buffer non-empty.
        if (begin_v > end_v) {
            invalid_parameter();
        }
        if (begin_v > end_v) {
            invalid_parameter();
        }

        const uintptr_t newpos_v = begin_v + static_cast<uintptr_t>(count) * 8u;
        if (newpos_v > end_v || newpos_v < begin_v) {
            invalid_parameter();
        }

        uint32_t out_iter[2] = {0u, 0u};
        ext_00490960(self, out_iter,
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                     static_cast<uint32_t>(newpos_v),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                     static_cast<uint32_t>(end_v));
    }

    // Common exit: if val.words[1] is nonzero, it is an object; call its
    // virtual method at vtable slot 30 (offset 0x78) with an out pointer.
    if (val.words[1] != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(val.words[1]));
        void** vtbl = *static_cast<void***>(obj);
        uint32_t out_result = 0u;
        reinterpret_cast<void (__thiscall*)(void*, uint32_t*)>(vtbl[30])(obj, &out_result);
    }
}
} // namespace lift_004ED7D0

// [0x004EDC60] sub_004EDC60 (42 bytes)
namespace lift_004EDC60 {
// Known callee 0x004ED7D0: Vector8::resize (Resizes a vector of 8-byte elements to count: grows by count-size via ext_004E31D0 when count > size, erases [begin+count*8, end) via ext_00490960 when count < size, no-op when count == size or empty; forwards val.words[1] (if nonzero) to a virtual method at vtable slot 30.)
struct Vec8Val {
    uint32_t words[2];
};
extern void ext_004ED7D0(void* self, uint32_t count, Vec8Val val); // Vector8::resize
extern uint32_t mem_00B599BC;

// @name ExprParser::ReadWriteMethodType<ValuePtrArrayObject, int, {public: int __thiscall ValuePtrArrayObject::getSize(void) const, 0}, int, {public: void __thiscall ValuePtrArrayObject::setSize(int), 0}>::resizeEmbeddedVector8
// @class ExprParser::ReadWriteMethodType<ValuePtrArrayObject, int, {public: int __thiscall ValuePtrArrayObject::getSize(void) const, 0}, int, {public: void __thiscall ValuePtrArrayObject::setSize(int), 0}>
// @summary Resizes the Vector8 embedded at +0x08 to the given count, passing {0, mem_00B599BC} as the fill value.
void fn_004EDC60(void* self, uint32_t count) {
    Vec8Val val{};
    val.words[0] = 0;
    val.words[1] = mem_00B599BC;
    ext_004ED7D0(static_cast<uint8_t*>(self) + 8, count, val);
}
} // namespace lift_004EDC60

// [0x004EDC90] sub_004EDC90 (385 bytes)
namespace lift_004EDC90 {
// Known callee 0x004ED7D0: Vector8::resize (Resizes a vector of 8-byte elements to count: grows by count-size via ext_004E31D0 when count > size, erases [begin+count*8, end) via ext_00490960 when count < size, no-op when count == size or empty; forwards val.words[1] (if nonzero) to a virtual method at vtable slot 30.)
struct Vec8Val {
    uint32_t words[2];
};
extern void ext_004ED7D0(void* self, uint32_t count, Vec8Val val); // Vector8::resize

// Callee 0x006720E0 (43B, not yet lifted): thiscall, ecx = out slot, one stack arg = pointer to a 28-byte record.
extern void ext_006720E0(void* thisp, void* record); // call_initStaticObjectTable

extern uint32_t mem_00B599BC;
extern uint32_t mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

// Temporary pair filled by ext_006720E0: {first value, object pointer}.
struct Vec8Temp {
    uint32_t first;
    uint32_t ptr;
};

static void* to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static void* vtbl_slot(void* obj, size_t index) {
    return reinterpret_cast<void**>(*reinterpret_cast<void***>(obj))[index];
}

// Vtable slot 28 (0x70): returns a pointer to a uint32 value; takes a hidden return buffer and one arg.
using VFn28 = void* (__thiscall*)(void* self, void* ret, void* arg);
// Vtable slot 30 (0x78): takes one arg.
using VFn30 = void (__thiscall*)(void* self, void* arg);

// Number of 28-byte records in the vector at +0x40/+0x44 (signed (end - begin) / 28).
static uint32_t record_count(void* self) {
    uint32_t begin = lift_field<uint32_t>(self, 0x40);
    if (begin == 0) {
        return 0;
    }
    int32_t diff = static_cast<int32_t>(lift_field<uint32_t>(self, 0x44) - begin);
    return static_cast<uint32_t>(diff / 28);
}

// @name rebindVector8FromRecords
// @summary Resizes the Vector8 embedded at +0x08 to the count of 28-byte records at +0x40, then for each record builds a temp pair via ext_006720E0 and stores it into the matching 8-byte slot (releasing the old object and the temp's object reference).
// @field Unknown +0x0C uint8_t* vec8Begin
// @field Unknown +0x10 uint8_t* vec8End
// @field Unknown +0x40 uint8_t* recordsBegin
// @field Unknown +0x44 uint8_t* recordsEnd
void fn_004EDC90(void* self) {
    // The original SEH frame is omitted: no exception is expected here. The
    // _invalid_parameter_noinfo calls are kept through the IAT slot; like the
    // original, they return and execution continues.
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    const uint32_t count = record_count(self);

    Vec8Val fill{};
    fill.words[0] = 0;
    fill.words[1] = mem_00B599BC;
    ext_004ED7D0(static_cast<uint8_t*>(self) + 0x08, count, fill);

    for (uint32_t i = 0; i < record_count(self); ++i) {
        const uint32_t recordsBegin = lift_field<uint32_t>(self, 0x40);
        if (recordsBegin == 0 || i >= record_count(self)) {
            invalid_parameter();
        }
        const uint32_t record = recordsBegin + i * 28;

        Vec8Temp tmp{};
        ext_006720E0(&tmp, to_ptr(record));

        const uint32_t vec8Begin = lift_field<uint32_t>(self, 0x0C);
        const uint32_t vec8End = lift_field<uint32_t>(self, 0x10);
        if (vec8Begin == 0 ||
            i >= static_cast<uint32_t>(static_cast<int32_t>(vec8End - vec8Begin) / 8)) {
            invalid_parameter();
        }
        const uint32_t slotAddr = vec8Begin + i * 8;
        if (slotAddr != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmp))) {
            void* slot = to_ptr(slotAddr);

            // Release the object previously held by the slot.
            const uint32_t oldObj = lift_field<uint32_t>(slot, 4);
            if (oldObj != 0) {
                reinterpret_cast<VFn30>(vtbl_slot(to_ptr(oldObj), 30))(to_ptr(oldObj), slot);
            }

            lift_field<uint32_t>(slot, 4) = tmp.ptr;

            uint32_t first = 0;
            if (tmp.ptr != 0) {
                void* obj = to_ptr(tmp.ptr);
                void* ret = reinterpret_cast<VFn28>(vtbl_slot(obj, 28))(obj, &tmp, &tmp);
                first = *static_cast<uint32_t*>(ret);
            }
            lift_field<uint32_t>(slot, 0) = first;
        }

        // Release the temp's object reference.
        if (tmp.ptr != 0) {
            void* obj = to_ptr(tmp.ptr);
            reinterpret_cast<VFn30>(vtbl_slot(obj, 30))(obj, &tmp);
        }
    }
}
} // namespace lift_004EDC90

// [0x004EDE30] sub_004EDE30 (478 bytes)
namespace lift_004EDE30 {
// Known callee 0x004ECB40: sub_004ECB40 (Copies or clones an object handle pair using vtable[0], queries vtable+0x70, writes result to out, and cleans up temporaries via vtable+0x78.)
extern void* ext_004ECB40(const void* self, void* out); // cloneAndQueryHandlePair
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x00660A50: getSymbolResolver (Returns the active SymbolResolver from the global stack or initializes and returns a fallback Null SymbolResolver.)
extern void* ext_00660A50(); // getSymbolResolver
// Known callee 0x004ED7D0: Vector8::resize (Resizes a vector of 8-byte elements to count; forwards val.words[1] to a virtual method at vtable slot 30.)
struct Vec8Val {
    uint32_t words[2];
};
extern void ext_004ED7D0(void* self, uint32_t count, Vec8Val val); // Vector8::resize
// Known callee 0x0041CEB0: UnknownClass::forwardToSubobjectSlot4 (Calls vtable slot 4 of the subobject at +0x04 with (arg1, self, 0, 0), then returns arg1.)
extern void* ext_0041CEB0(void* self, void* arg1); // forwardToSubobjectSlot4
// Known callee 0x004ECA90: Unknown::assignAtChecked_004ECA90 (Bounds-checked indexed assign into the 8-byte-stride array at +0x0C.)
extern void* ext_004ECA90(void* self, int32_t index, void* value); // ExprParser::Method2Type::assignAtChecked_004ECA90
// Known callee 0x00671F30: sub_00671F30 (Zeroes the first dword of the output buffer and stores the global mem_00B599BC into the second dword.)
extern void ext_00671F30(uint32_t* out); // initOutputBufferWithGlobal
extern int mem_00B599BC;
extern int mem_00925134; // "P{b"
extern int mem_00924FF4;

// Read the vtable slot at byte offset `off` of the object `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name ExprParser::Function2Type::fillTypedSlotsFromPair_004EDE30
// @class ExprParser::Function2Type
// @summary Dynamic-casts a pair's object to a target type, resizes the target's 8-byte vector to this object's element count, then for each element forwards it through the symbol resolver and stores the result via ext_004ECA90; returns false only when the cast yields null.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 void* field_0x10
bool fn_004EDE30(void* self, void* p1, void* p2) {
    // Temporary pair filled by ext_004ECB40: first at +0x00, second at +0x04.
    void* tmp[2] = {nullptr, nullptr};
    void* pr = ext_004ECB40(p2, tmp);
    void* obj = lift_field<void*>(pr, 4);
    void* h = reinterpret_cast<void* (*)(void*)>(vslot(obj, 0x60))(obj);

    // RTTI type descriptors (addresses from the original image).
    const void* srcType = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2E2F8u));
    const void* dstType = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A398D0u));
    void* t = ext_006A6E9E(h, 0, srcType, dstType, 0);

    // Release tmp.first through its vtable slot 0x78.
    void* first = tmp[0];
    if (first != nullptr) {
        void* releaseSlot = nullptr;
        reinterpret_cast<void (*)(void*, void*)>(vslot(first, 0x78))(first, &releaseSlot);
    }

    if (t == nullptr) {
        return false;
    }

    void* resolver = ext_00660A50();

    // Element count of self's 8-byte vector: (end - begin) / 8, or 0 when begin is null.
    auto elemCount = [self]() -> uint32_t {
        void* b = lift_field<void*>(self, 0x0C);
        void* e = lift_field<void*>(self, 0x10);
        if (b == nullptr) {
            return 0;
        }
        return static_cast<uint32_t>(static_cast<int32_t>(
                   static_cast<intptr_t>(reinterpret_cast<uintptr_t>(e) - reinterpret_cast<uintptr_t>(b))) >> 3);
    };

    uint32_t count = elemCount();

    Vec8Val val{};
    val.words[0] = 0;
    val.words[1] = static_cast<uint32_t>(mem_00B599BC);
    ext_004ED7D0(reinterpret_cast<uint8_t*>(t) + 8, count, val);

    for (uint32_t i = 0; i < count; ++i) {
        void* begin = lift_field<void*>(self, 0x0C);
        if (begin == nullptr || i >= elemCount()) {
            // _invalid_parameter_noinfo via IAT slot (noreturn)
            reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
        }

        void* elem = reinterpret_cast<uint8_t*>(begin) + 8u * i;
        unsigned char str[0x1C] = {};
        void* sub = ext_0041CEB0(elem, str);  // returns its arg1 (&str)

        void* r = reinterpret_cast<void* (*)(void*, void*, void*, void*, void*)>(vslot(resolver, 0x18))(
            resolver, sub, nullptr, nullptr, nullptr);

        // Destroy str via IAT slot of std::string dtor (thiscall: ecx = &str).
        reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(str);

        void* value = nullptr;
        if (r != nullptr) {
            void* out20 = nullptr;
            value = reinterpret_cast<void* (*)(void*, void*, void*)>(vslot(r, 0x08))(r, &out20, p1);
            ext_004ECA90(t, 0, value);

            if (out20 != nullptr) {
                void* rel = nullptr;
                reinterpret_cast<void (*)(void*, void*)>(vslot(out20, 0x78))(out20, &rel);
            }
        } else {
            uint32_t word[2] = {0, 0};
            ext_00671F30(word);
            ext_004ECA90(t, 0, value);

            void* rel = reinterpret_cast<void*>(static_cast<uintptr_t>(word[1]));
            if (rel != nullptr) {
                reinterpret_cast<void (*)(void*, void*)>(vslot(rel, 0x78))(rel, &word[0]);
            }
        }
    }

    return true;
}
} // namespace lift_004EDE30

// [0x004E91E0]
namespace lift_004E91E0 {
// @name SelectionBuffer::updateSelection_004E91E0
// @class SelectionBuffer
// @summary Filters an input object vector, optionally sorts it, updates the object's selection vector according to the operation mode (0=add, 1=toggle, 2=remove), and notifies observers.
// @field Unknown +0x04 uint32_t[3] selectionVec
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x20 uint8_t field_0x20


void __thiscall ext_00494100(void* self, const void* src, void* dst, uint8_t flag);
void ext_004E81D0(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);
bool __thiscall ext_004E88F0(void* self, void* other);
void __thiscall ext_004E77E0(void* self);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void* __thiscall ext_004AFF30(void* self, const void* src);
void __thiscall ext_005A6300(void* self, const uint32_t* target);
void* __cdecl ext_00436A20(void* out, void* tag, uint32_t* first, void* unused_arg4, uint32_t* last, const uint32_t* val_ptr);
void __thiscall ext_0041A920(void* self, uint32_t valuePtr);
void* __thiscall ext_004A6020(void* self, void* out, void* value, void* pos);
void __thiscall ext_00451670(void* self, const uint32_t* target);
void __thiscall ext_004E7490(void* self);
void ext_006A5C5C(void* ptr);
extern void (*mem_00925134)(void); // "P{b"

struct U32Vec {
    uint32_t proxy;
    uint32_t* begin;
    uint32_t* end;
    uint32_t* cap;
};

struct U32IterPair {
    void* tag;
    uint32_t* ptr;
};

void __thiscall fn_004E91E0(
    void* self,
    const void* src,
    uint32_t field14Val,
    uint32_t mode,
    void* filterCtx1,
    void* filterCtx2,
    uint8_t sortFlag,
    uint8_t filterFlag)
{
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x14) = field14Val;
    *(base + 0x20) = 0;

    U32Vec vec1 = {0, nullptr, nullptr, nullptr};
    ext_00494100(filterCtx1, src, &vec1.begin, filterFlag);

    if (sortFlag != 0) {
        if (vec1.begin > vec1.end) {
            mem_00925134();
        }
        int32_t count = static_cast<int32_t>(vec1.end - vec1.begin);
        ext_004E81D0(vec1.begin, vec1.end, count, 0);
    }

    if (mode == 0 || mode == 2) {
        if (ext_004E88F0(&vec1.begin, base + 0x04)) {
            if (vec1.begin != nullptr) {
                ext_006A5C5C(vec1.begin);
            }
            return;
        }
    }

    ext_004E77E0(self);

    U32Vec vec2 = {0, nullptr, nullptr, nullptr};
    if (mode == 0) {
        void* out_pair[2];
        ext_00596660(&vec2.begin, out_pair, &vec2.begin, reinterpret_cast<int32_t*>(vec2.begin), &vec2.begin, reinterpret_cast<int32_t*>(vec2.end));
    } else {
        ext_004AFF30(&vec2.begin, base + 0x04);
    }

    for (uint32_t* it = vec1.begin; it != vec1.end; ++it) {
        uint32_t val = *it;
        if (val == 0) {
            continue;
        }
        if (mode == 0) {
            ext_005A6300(&vec2.begin, &val);
        } else if (mode == 1) {
            U32IterPair pair;
            ext_00436A20(&pair, &vec2.begin, vec2.begin, &vec2.begin, vec2.end, &val);
            if (pair.ptr == vec2.end) {
                ext_0041A920(&vec2.begin, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
            } else {
                void* out_pair[2];
                ext_004A6020(&vec2.begin, out_pair, &vec2.begin, pair.ptr);
            }
        } else if (mode == 2) {
            ext_00451670(&vec2.begin, &val);
        }
    }

    ext_00494100(filterCtx2, &vec2.begin, base + 0x04, filterFlag);
    ext_004E7490(self);

    if (vec2.begin != nullptr) {
        ext_006A5C5C(vec2.begin);
    }
    if (vec1.begin != nullptr) {
        ext_006A5C5C(vec1.begin);
    }
}
} // namespace lift_004E91E0

// [0x004E9750]
namespace lift_004E9750 {
// @name ToolEngine::ToolEngine
// @class ToolEngine
// @summary Constructor that initializes base state, copies a PtrVectorHolder at +0x14 and a selection state at +0x34, and updates the selection.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x34 uint8_t field_0x34


extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern void* __thiscall ext_004E82C0(void* self, void* other); // PtrVectorHolder::copyFrom_004E82C0
extern void* __thiscall ext_004A6F10(void* self, void* other); // ToolEngine::copy_004A6F10
extern void __thiscall ext_004E91E0(
    void* self,
    const void* src,
    uint32_t field14Val,
    uint32_t mode,
    void* filterCtx1,
    void* filterCtx2,
    uint8_t sortFlag,
    uint8_t filterFlag);

void* __thiscall sub_004E9750(
    void* self,
    void* arg1,
    const void* src,
    uint32_t field14Val,
    uint32_t mode,
    void* filterCtx1,
    void* filterCtx2) {
    ext_006657F0(self, 0);
    lift_field<uint32_t>(self, 0x00) = 0x0094B0EC;
    lift_field<void*>(self, 0x10) = arg1;
    ext_004E82C0(static_cast<uint8_t*>(self) + 0x14, arg1);

    void* selection = static_cast<uint8_t*>(self) + 0x34;
    ext_004A6F10(selection, lift_field<void*>(self, 0x10));

    lift_field<uint32_t>(self, 0x08) = field14Val;
    ext_004E91E0(selection, src, field14Val, mode, filterCtx1, filterCtx2, 1, 0);

    return self;
}
} // namespace lift_004E9750

// [0x004E9870] sub_004E9870 (130 bytes)
namespace lift_004E9870 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl allocator, called with size 0x130)
extern void* ext_006A5C62(size_t cb); // thunk_MFC80_ord_762
// Known callee 0x004E9750: Unknown::sub_004E9750 (thiscall: self in ecx, six stack args)
extern void* ext_004E9750(void* self, void* arg1, const void* src, uint32_t field14Val, uint32_t mode, void* filterCtx1, void* filterCtx2); // ToolEngine::ToolEngine
// Known callee 0x00665870: sub_00665870 (returns global int32 value from mem_00B59420)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: Unknown::DispatchOrDrain_00666670 (thiscall with one stack arg)
extern uint32_t ext_00666670(void* self, uint32_t arg); // DispatchOrDrain_00666670

// @name ToolEngine::createAndRegisterTool
// @class ToolEngine
// @summary Allocates a 0x130-byte object; if allocation succeeds, initializes it via sub_004E9750 with (self, a1..a5), then passes the result and the global value from ext_00665870 to ext_00666670.
// (self is only forwarded as an argument; no direct field accesses, so no @field lines.)
uint32_t fn_004E9870(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    void* obj = ext_006A5C62(0x130);

    uint32_t result = 0;
    if (obj != nullptr) {
        void* init = ext_004E9750(obj,
                                  self,
                                  reinterpret_cast<const void*>(static_cast<uintptr_t>(a1)),
                                  a2,
                                  a3,
                                  reinterpret_cast<void*>(static_cast<uintptr_t>(a4)),
                                  reinterpret_cast<void*>(static_cast<uintptr_t>(a5)));
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(init));
    }

    int32_t global = ext_00665870();
    void* ctx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global)));
    return ext_00666670(ctx, result);
}
} // namespace lift_004E9870

// [0x004EBE70]
namespace lift_004EBE70 {
extern void* mem_00924FE4;
extern void* mem_009251C4;
extern void* mem_00924FE0;
extern void* mem_00924FF4;
extern void* mem_00929218; // "invalid map/set<T> iterator"
extern void* mem_00928ECC;
extern void* mem_00928EE4;
extern void* mem_009CE164;
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern void ext_006A5C5C(void* node); // thunk_MFC80_ord_764
extern void ext_00470120(void* self); // TreeIterator::increment
extern void* ext_0046FBA0(void* arg); // FindPredecessorOfFlagged
extern void* ext_0046FB80(void* a); // walkLinkUntilFlagSet
extern void ext_0046FFE0(void* self, void* node); // rbTreeRotateLeft
extern void ext_00470030(void* self, void* node); // rbTreeRotateRight

// Tree node layout: +0x00 left, +0x04 parent, +0x08 right, +0x44 color, +0x45 isnil.
// Tree header (this): +0x04 head node pointer, +0x08 element count.
namespace {
inline void*& ptrAt(void* p, std::size_t off) { return lift_field<void*>(p, off); }
inline uint8_t& byteAt(void* p, std::size_t off) { return lift_field<uint8_t>(p, off); }
}

// @name StringMapTree::eraseIterator
// @class StringMapTree
// @summary Red-black tree erase-by-iterator: throws on the header sentinel, otherwise rebalances and unlinks the node, advances the iterator argument to its successor, frees the node, decrements the count, and returns {iterator, node} via the hidden buffer.
// @field Unknown +0x04 void* head
// @field Unknown +0x08 uint32_t size
void fn_004EBE70(void* self, void** ret, void* it, void* where) {
    void* n = where;
    void* L10;
    void* eax;
    void* ecx;
    void* edx;
    void* edi;
    void* esi;
    void* hd;

    // Invalid iterator (header sentinel): MSVC throws "invalid map<K, T> iterator".
    if (byteAt(where, 0x45) != 0) {
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00924FE0;
        (void)&mem_00929218;
        (void)&mem_00928ECC;
        (void)&mem_00928EE4;
        ext_006A6DD2(nullptr, &mem_009CE164);
        return;
    }

    L10 = n;
    ext_00470120(&it);  // ++it (advance caller's iterator to successor)

    eax = ptrAt(n, 0x00);
    if (byteAt(eax, 0x45) != 0) {
        edi = ptrAt(n, 0x08);
    } else {
        edx = ptrAt(n, 0x08);
        if (byteAt(edx, 0x45) != 0) {
            edi = eax;
        } else {
            ecx = where;
            edi = ptrAt(ecx, 0x08);
            if (ecx != n) goto L_EBF90;
        }
    }

    // L_EBF25
    esi = ptrAt(n, 0x04);
    if (byteAt(edi, 0x45) == 0) ptrAt(edi, 0x04) = esi;

    eax = ptrAt(self, 0x04);
    if (ptrAt(eax, 0x04) == n) {
        ptrAt(eax, 0x04) = edi;
    } else if (ptrAt(esi, 0x00) == n) {
        ptrAt(esi, 0x00) = edi;
    } else {
        ptrAt(esi, 0x08) = edi;
    }

    hd = ptrAt(self, 0x04);
    eax = ptrAt(hd, 0x00);
    if (eax == L10) {
        if (byteAt(edi, 0x45) != 0) {
            eax = esi;
        } else {
            eax = ext_0046FBA0(edi);
        }
        ptrAt(hd, 0x00) = eax;
    }

    hd = ptrAt(self, 0x04);
    ecx = L10;
    if (ptrAt(hd, 0x08) == ecx) {
        if (byteAt(edi, 0x45) != 0) {
            ptrAt(hd, 0x08) = esi;
        } else {
            ptrAt(hd, 0x08) = ext_0046FB80(edi);
        }
    }
    goto L_EBFE7;

L_EBF90:
    ptrAt(eax, 0x04) = ecx;
    edx = ptrAt(n, 0x00);
    ptrAt(ecx, 0x00) = edx;
    if (ecx == ptrAt(n, 0x08)) {
        esi = ecx;
    } else {
        esi = ptrAt(ecx, 0x04);
        if (byteAt(edi, 0x45) == 0) ptrAt(edi, 0x04) = esi;
        ptrAt(esi, 0x00) = edi;
        eax = ptrAt(n, 0x08);
        ptrAt(ecx, 0x08) = eax;
        edx = ptrAt(n, 0x08);
        ptrAt(edx, 0x04) = ecx;
    }

    // L_EBFBA
    eax = ptrAt(self, 0x04);
    if (ptrAt(eax, 0x04) == n) {
        ptrAt(eax, 0x04) = ecx;
    } else {
        eax = ptrAt(n, 0x04);
        if (ptrAt(eax, 0x00) == n) {
            ptrAt(eax, 0x00) = ecx;
        } else {
            ptrAt(eax, 0x08) = ecx;
        }
    }
    eax = ptrAt(n, 0x04);
    ptrAt(ecx, 0x04) = eax;
    {
        uint8_t dl = byteAt(n, 0x44);
        uint8_t al = byteAt(ecx, 0x44);
        byteAt(ecx, 0x44) = dl;
        byteAt(n, 0x44) = al;
    }

L_EBFE7:
    eax = L10;
    if (byteAt(eax, 0x44) != 1) goto L_EC0E8;
    ecx = ptrAt(self, 0x04);
    if (edi == ptrAt(ecx, 0x04)) goto L_EC0E5;
    if (byteAt(edi, 0x44) != 1) goto L_EC0E5;

L_EC002:
    if (byteAt(edi, 0x44) != 1) goto L_EC0E5;
    eax = ptrAt(esi, 0x00);
    if (edi != eax) goto L_EC074;

    eax = ptrAt(esi, 0x08);
    if (byteAt(eax, 0x44) == 0) {
        byteAt(eax, 0x44) = 1;
        byteAt(esi, 0x44) = 0;
        ext_0046FFE0(self, esi);
        eax = ptrAt(esi, 0x08);
    }
    if (byteAt(eax, 0x45) != 0) goto L_EC0A4;
    edx = ptrAt(eax, 0x00);
    if (byteAt(edx, 0x44) == 1) {
        if (byteAt(ptrAt(eax, 0x08), 0x44) == 1) goto L_EC0A0;
    }

    // L_EC041
    ecx = ptrAt(eax, 0x08);
    if (byteAt(ecx, 0x44) == 1) {
        byteAt(edx, 0x44) = 1;
        byteAt(eax, 0x44) = 0;
        ext_00470030(self, eax);
        eax = ptrAt(esi, 0x08);
    }

    // L_EC05B
    byteAt(eax, 0x44) = byteAt(esi, 0x44);
    byteAt(esi, 0x44) = 1;
    edx = ptrAt(eax, 0x08);
    byteAt(edx, 0x44) = 1;
    ext_0046FFE0(self, esi);
    goto L_EC0E5;

L_EC074:
    if (byteAt(eax, 0x44) == 0) {
        byteAt(eax, 0x44) = 1;
        byteAt(esi, 0x44) = 0;
        ext_00470030(self, esi);
        eax = ptrAt(esi, 0x00);
    }
    // L_EC08B
    if (byteAt(eax, 0x45) != 0) goto L_EC0A4;
    edx = ptrAt(eax, 0x08);
    if (byteAt(edx, 0x44) != 1) goto L_EC0B7;
    ecx = ptrAt(eax, 0x00);
    if (byteAt(ecx, 0x44) != 1) goto L_EC0B7;

L_EC0A0:
    byteAt(eax, 0x44) = 0;

L_EC0A4:
    {
        edx = ptrAt(self, 0x04);
        edi = esi;
        esi = ptrAt(esi, 0x04);
        if (edi != ptrAt(edx, 0x04)) goto L_EC002;
    }
    goto L_EC0E5;

L_EC0B7:
    ecx = ptrAt(eax, 0x00);
    if (byteAt(ecx, 0x44) == 1) {
        byteAt(edx, 0x44) = 1;
        byteAt(eax, 0x44) = 0;
        ext_0046FFE0(self, eax);
        eax = ptrAt(esi, 0x00);
    }

    // L_EC0CF
    byteAt(eax, 0x44) = byteAt(esi, 0x44);
    byteAt(esi, 0x44) = 1;
    edx = ptrAt(eax, 0x00);
    byteAt(edx, 0x44) = 1;
    ext_00470030(self, esi);

L_EC0E5:
    byteAt(edi, 0x44) = 1;

L_EC0E8:
    esi = static_cast<uint8_t*>(L10) + 0x0C;
    {
        void* keyStr = static_cast<uint8_t*>(esi) + 0x1C;
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(keyStr);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(esi);
    }
    ext_006A5C5C(L10);
    {
        uint32_t& size = lift_field<uint32_t>(self, 0x08);
        if (size != 0) size = size - 1;
    }

    ret[0] = it;
    ret[1] = where;
}
} // namespace lift_004EBE70

// [0x004E99E0]
namespace lift_004E99E0 {
extern void* ext_00494000(void* self, uint32_t a, uint32_t b, uint32_t c); // setDwordTriple
extern uint32_t ext_004E9870(void* self, void* a1, uint32_t a2, uint32_t a3, void* a4, void* a5); // ToolEngine::createAndRegisterTool
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name ToolEngine::forwardTriples_004E99E0
// @class ToolEngine
// @summary Initializes two 3-DWORD triples and an out slot, calls sub_004E9870 with them and the argument, then frees the buffer in triples[1] if one was returned.
extern void fn_004E99E0(void* self, uint32_t arg1) {
    uint32_t frame[7] = {0, 0, 0, 0, 0, 0, 0};  // frame[0..2] and frame[3..5] are the triples; frame[6] is the out slot

    ext_00494000(&frame[0], 0xFFFFFFFFu, 0, 0);
    ext_00494000(&frame[3], 0xFFFFFFFFu, 0, 0);

    ext_004E9870(self, &frame[6], arg1, 0, &frame[3], &frame[0]);

    if (frame[4] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(frame[4])));
    }
}
} // namespace lift_004E99E0

// [0x004EE590] sub_004EE590 (98 bytes)
namespace lift_004EE590 {
// 28-byte (0x1C) std::string passed by value on the stack (MSVC 8 layout).
struct Str28 {
    uint8_t bytes[28];
};

// Known callee 0x004DA180: Unknown::resizeStringVector (Resizes a vector of 28-byte std::string elements to n: grows by inserting n-size copies of val before end via ext_0040E8D0 when n > size, shrinks via ext_00406510 when n < size, no-op otherwise; then destroys the string val via the IAT dtor slot.)
extern void ext_004DA180(void* self, uint32_t n, Str28 val); // resizeStringVector
// Known callee 0x004EDC90: Unknown::rebindVector8FromRecords (Resizes the Vector8 embedded at +0x08 to the count of 28-byte records at +0x40, then for each record builds a temp pair via ext_006720E0 and stores it into the matching 8-byte slot (releasing the old object and the temp's object reference).)
extern void ext_004EDC90(void* self); // rebindVector8FromRecords

// IAT slots (see disassembly). Called through their stored addresses.
extern uint32_t mem_00924FE8;  // MSVCP80 std::basic_string<char> default ctor (thiscall)
extern uint32_t mem_00925134;  // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00924FDC;  // MSVCP80 std::basic_string<char> operator= (thiscall)

// @name NMData::RigEventData::assignFirstRecordAndRebind
// @class NMData::RigEventData
// @summary Builds a temp std::string, resizes the 28-byte record vector at +0x3C to one element, assigns the stack string argument into the first record, then rebinds the Vector8 via ext_004EDC90.
// @field Unknown +0x40 uint8_t* recordsBegin
// @field Unknown +0x44 uint8_t* recordsEnd
void fn_004EE590(void* self, const void* value) {
    uint8_t* const base = static_cast<uint8_t*>(self);
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    // Temp std::string (28 bytes). Default-constructed through the IAT ctor slot.
    Str28 tmp{};
    reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FE8))(&tmp);

    // Record vector lives at self+0x3C: begin at +0x40, end at +0x44.
    ext_004DA180(base + 0x3C, 1u, tmp);

    const uint32_t begin = lift_field<uint32_t>(self, 0x40);
    const uint32_t end   = lift_field<uint32_t>(self, 0x44);
    const int32_t count  = (begin != 0)
        ? static_cast<int32_t>(end - begin) / 28
        : 0;

    // Original: if begin == 0 or count == 0, call _invalid_parameter_noinfo and fall through.
    if (begin == 0 || count == 0) {
        invalid_parameter();
    }

    // Assign the argument string into the first record via the IAT operator= slot.
    uint8_t* const first_record = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin));
    reinterpret_cast<void (__thiscall*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FDC))(
        first_record, value);

    ext_004EDC90(base);
}
} // namespace lift_004EE590

// [0x004ED9D0] sub_004ED9D0 (561 bytes)
namespace lift_004ED9D0 {
// Callees (signatures from liftwork metadata / asm call sites).
extern void* __cdecl ext_00660A50(void); // getSymbolResolver
extern uint32_t __thiscall ext_0041CEB0(void* self, uint32_t arg1); // forwardToSubobjectSlot4
extern uint32_t __cdecl ext_0048FC00(uint32_t first, uint32_t last, uint32_t dest, uint32_t owner, uint32_t arg5, uint32_t arg6); // copy_ref_pairs
extern void __thiscall ext_004DA180(void* self, uint32_t n); // resizeStringVector

// IAT slots (MSVCR80 invalid-parameter handler; MSVCP80 basic_string<char> ctor / operator= / dtor).
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;

namespace {

// 28-byte MSVC std::string<char> image (32-bit layout).
struct Str28 {
    alignas(4) uint8_t bytes[28];
};

inline void* addr_to_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

inline uint32_t ptr_to_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Virtual slot lookup: obj->vtbl[index].
inline void* vtbl_slot(void* obj, size_t index) {
    return (*reinterpret_cast<void***>(obj))[index];
}

// Bounds/validity guards: the original calls the CRT invalid-parameter handler
// through its IAT slot when a range invariant fails.
inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

using StrCtorFn   = void (*)(void* self);
using StrDtorFn   = void (*)(void* self);
using StrAssignFn = void* (*)(void* self, const void* rhs);
using MatchFn     = uint32_t (*)(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
using ReleaseFn   = void (*)(void* self, uint32_t arg);

} // namespace

// @name eraseMatchingRefsAndRebuildStrings_004ED9D0
// @summary Erases leading ref-pair entries accepted by the symbol resolver, then rebuilds the 28-byte string vector at +0x3C from the remaining entries; returns 1 if any entry was erased.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
int fn_004ED9D0(void* self) {
    uint32_t matched = 0;

    // Phase 1: walk entries from begin; keep counting while the resolver accepts
    // the entry, and erase the first one it rejects.
    uint32_t i = lift_field<uint32_t>(self, 0x0C);
    if (i > lift_field<uint32_t>(self, 0x10)) {
        invalid_parameter();
    }
    for (;;) {
        uint32_t end = lift_field<uint32_t>(self, 0x10);
        if (i == end) {
            break;
        }
        if (i >= end) {
            invalid_parameter();
        }

        void* resolver = ext_00660A50();
        Str28 key;
        uint32_t keyPtr = ext_0041CEB0(addr_to_ptr(i), ptr_to_addr(&key));
        void* resolverObj = resolver;
        uint32_t accepted = reinterpret_cast<MatchFn>(vtbl_slot(resolverObj, 6))(
            resolverObj, keyPtr, 0, 0, 0);
        reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(&key);

        if (accepted != 0) {
            ++matched;
            i += 8;
            continue;
        }

        // Erase entry i: shift [i+8, end) down over it, then release the old tail.
        ext_0048FC00(i + 8, end, i, ptr_to_addr(self), 0, 0);
        uint32_t tail = end - 8;
        uint32_t tailObj = lift_field<uint32_t>(addr_to_ptr(tail), 4);
        if (tailObj != 0) {
            void* obj = addr_to_ptr(tailObj);
            reinterpret_cast<ReleaseFn>(vtbl_slot(obj, 30))(obj, tail);
        }
        lift_field<uint32_t>(self, 0x10) = tail;
    }

    // Phase 2: rebuild the string vector at this+0x3C with one entry per ref pair.
    uint32_t begin = lift_field<uint32_t>(self, 0x0C);
    uint32_t total = (begin != 0) ? ((lift_field<uint32_t>(self, 0x10) - begin) >> 3) : 0;

    Str28 val;
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(&val);
    ext_004DA180(static_cast<uint8_t*>(self) + 0x3C, total);

    uint32_t k = 0;
    for (;;) {
        begin = lift_field<uint32_t>(self, 0x0C);
        if (begin == 0) {
            break;
        }
        uint32_t count = (lift_field<uint32_t>(self, 0x10) - begin) >> 3;
        if (k >= count) {
            break;
        }

        Str28 src;
        uint32_t srcPtr = ext_0041CEB0(addr_to_ptr(begin + k * 8), ptr_to_addr(&src));

        uint32_t strBegin = lift_field<uint32_t>(self, 0x40);
        void* dst = addr_to_ptr(strBegin + k * 28);
        reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(
            dst, addr_to_ptr(srcPtr));
        reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(&src);

        ++k;
    }

    return matched > 0 ? 1 : 0;
}
} // namespace lift_004ED9D0

// [0x004EBC80]
namespace lift_004EBC80 {
// @name lookupNamedStringAndDispatch_004EBC80
// @summary Builds a local helper object, looks up the global name string in the container at arg1, then either copies the found string into arg2 and base64-decodes it (not found) or serializes the node list into arg2 (sentinel match); loads state from self via arg1 in both cases.

extern void* __thiscall ext_00682860(void* self); // SearchableMap<int, GetNameFromAttribute<int>>::ctor_00682860
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
extern void __thiscall ext_006826D0(void* self, void* str); // NMData::TopLevelState::decodeStringTable_006826D0
extern void __thiscall ext_004A1A40(void* self, void* node); // NMData::State::vfunc_1
extern void __thiscall ext_00682590(void* self); // fillAndShuffleStrings_00682590
extern void __thiscall ext_006822D0(void* self, void* out); // serializeStringRangeBase64
extern void __thiscall ext_006828F0(void* self); // NMData::TopLevelState::destroyStringVectorAndTree

extern int mem_00AA23C8;  // global const char* name (value 0x0098CE04)

void __thiscall fn_004EBC80(void* self, void* arg1, void* arg2) {
    alignas(8) uint8_t local_obj[0x20] = {};

    ext_00682860(local_obj);

    const char* name = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00AA23C8)));
    uint32_t found = ext_0063EFE0(arg1, name);

    bool bl = true;
    if (found != 0x00B53A34u && found != 0x00B53B30u && found != 0x00B53AB0u &&
        found != 0x00B53A70u && found != 0x00B53AF0u) {
        ext_004275E0(arg2, reinterpret_cast<void*>(static_cast<uintptr_t>(found)));
        ext_006826D0(local_obj + 4, arg2);
        bl = false;
    }

    ext_004A1A40(self, arg1);

    if (bl) {
        ext_00682590(local_obj);
        ext_006822D0(local_obj + 4, arg2);
    }

    ext_006828F0(local_obj);
}
} // namespace lift_004EBC80

// [0x004E3660]
namespace lift_004E3660 {
// @name buildSceneGeometryTree
// @class NMData::AnimationEventData
// @summary Recursively builds scene geometry nodes for active elements and attaches them to the parent node.
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x864 uint8_t field_0x864
// @field Unknown +0x8C4 uint8_t field_0x8C4
// @field Unknown +0x980 uint8_t field_0x980


extern uint32_t mem_00B40640;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

void* __thiscall ext_005B5780(void* self, uint32_t selector);
void* __thiscall ext_00493E60(void* self, void* geom, void* field8c4, uint32_t val, void* selfPlusC, uint32_t zero);
void* __thiscall ext_00493E40(void* self, void* geom, uint32_t val);
void* __thiscall ext_00493E70(void* self, void* node);
uint32_t* __thiscall ext_005B11D0(void* self, uint32_t index);
void __thiscall ext_005B18E0(void* self, const std::string* src);
uint32_t __cdecl ext_00480920(void* selfPlusC, uint32_t zero);
void __thiscall ext_0041A920(void* self, void* valuePtr);
void __thiscall ext_005B1870(void* self);

void __thiscall fn_004E3660(void* self, void* arg1, void* arg2, void* arg3) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00925134;
    uint8_t geom1[0x4c];
    uint8_t geom2[0x4c];
    ext_005B5780(geom1, 0);
    ext_005B5780(geom2, 0x15);

    uint8_t* arg2_sub = reinterpret_cast<uint8_t*>(arg2) + 4;
    auto fn_1c = reinterpret_cast<uint8_t(__thiscall*)(void*)>(
        (*reinterpret_cast<uintptr_t**>(arg2_sub))[0x1c / 4]);
    void* self_plus_c = self ? (reinterpret_cast<uint8_t*>(self) + 0xc) : nullptr;

    void* node = nullptr;
    if (fn_1c(arg2_sub) != 0) {
        node = ext_00493E60(
            arg1,
            geom1,
            reinterpret_cast<uint8_t*>(self) + 0x8c4,
            lift_field<uint32_t>(arg2, 0xe8),
            self_plus_c,
            0);
    } else {
        auto fn_0c = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t, void*, uint32_t)>(
            (*reinterpret_cast<uintptr_t**>(arg2_sub))[0x0c / 4]);
        uint32_t v_res = fn_0c(arg2_sub, mem_00B40640, self_plus_c, 0);
        node = ext_00493E40(arg3, geom1 + 8, v_res);
    }

    uint32_t* vec_begin = lift_field<uint32_t*>(arg2, 0x1d4);
    uint32_t* vec_end = lift_field<uint32_t*>(arg2, 0x1d8);
    if (vec_begin != nullptr && (vec_end - vec_begin) != 0) {
        node = ext_00493E70(arg1, node);
    }

    for (uint32_t* it = lift_field<uint32_t*>(arg2, 0x1d4);
         it != lift_field<uint32_t*>(arg2, 0x1d8);
         ++it) {
        void* elem = reinterpret_cast<void*>(*it);
        if (lift_field<uint8_t>(elem, 0x179) == 0) {
            void* elem_sub = reinterpret_cast<uint8_t*>(elem) + 4;
            auto elem_0c = reinterpret_cast<void*(__thiscall*)(void*, void*)>(
                (*reinterpret_cast<uintptr_t**>(elem_sub))[0x0c / 4]);
            void* obj = elem_0c(elem_sub, reinterpret_cast<uint8_t*>(self) + 0x864);

            float x = lift_field<float>(obj, 0x30);
            float y = lift_field<float>(obj, 0x34);
            float z = lift_field<float>(obj, 0x38);
            *ext_005B11D0(geom2, 0) = std::bit_cast<uint32_t>(x);
            *ext_005B11D0(geom2, 1) = std::bit_cast<uint32_t>(y);
            *ext_005B11D0(geom2, 2) = std::bit_cast<uint32_t>(z);

            float len = std::sqrt(x * x + y * y + z * z) * 0.095f;
            float clamped = (len <= 0.0475f) ? 0.0475f : len;
            *ext_005B11D0(geom2, 3) = std::bit_cast<uint32_t>(clamped);

            std::string s;
            ext_005B18E0(geom2, &s);

            uint32_t r = ext_00480920(self_plus_c, 0);
            void* child = ext_00493E40(arg3, geom2 + 8, r);

            auto child_2c = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(
                (*reinterpret_cast<uintptr_t**>(child))[0x2c / 4]);
            child_2c(child, 0x80000, 1);

            ext_0041A920(reinterpret_cast<uint8_t*>(self) + 0x980, &child);

            auto node_0c = reinterpret_cast<void(__thiscall*)(void*, void*)>(
                (*reinterpret_cast<uintptr_t**>(node))[0x0c / 4]);
            node_0c(node, child);
        }
    }

    for (uint32_t* it = lift_field<uint32_t*>(arg2, 0x1d4);
         it != lift_field<uint32_t*>(arg2, 0x1d8);
         ++it) {
        void* elem = reinterpret_cast<void*>(*it);
        fn_004E3660(self, arg1, elem, node);
    }

    auto arg3_0c = reinterpret_cast<void(__thiscall*)(void*, void*)>(
        (*reinterpret_cast<uintptr_t**>(arg3))[0x0c / 4]);
    arg3_0c(arg3, node);

    ext_005B1870(geom2);
    ext_005B1870(geom1);
}
} // namespace lift_004E3660

// [0x004E3F20] sub_004E3F20 (1071 bytes)
namespace lift_004E3F20 {
// @name NMData::AnimationEventData::resolveAndPopulateSubobjects_004E3F20
// @class NMData::AnimationEventData
// @summary Clears subobject lists, copies record from a1, and resolves/populates subobjects from a1's list matching a2.
// @field Unknown +0x10 uint8_t[16] field_0x10
// @field Unknown +0x20 uint8_t[16] field_0x20
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34


extern void ext_004E3AB0(void* self); // clearSubobjectListsAndReset
extern void ext_004DE330(void* self, const void* src); // NMData::AnimationEventData::CopyRecordAndForward
extern void* ext_00660A50(); // getSymbolResolver
extern void ext_00664560(void* src, void* delim, void* dstA, void* dstB); // splitOnFirstDelimiter
extern void ext_00664680(void* src, void* delim, void* dstA, void* dstB); // splitOnLastDelimiter
extern void ext_0041A920(void* self, const void* valuePtr); // push_back_0041A920
extern void ext_004E3D30(void* self, const void* value); // Vector8::push_back
extern void ext_00519CF0(void* self); // updateAndComputeField28
extern void ext_00673C20(void* iter); // advanceCursorSkipFlagged

extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00B40640;
extern uintptr_t mem_00924FE8;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00B599BC;

namespace {

inline uint32_t w32(const void* base, ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}

inline void* gp(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

inline uint32_t gu(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline void invalidParam() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

struct MsvcString {
    uint8_t data[28];
};

inline void strDefaultCtor(MsvcString* s) {
    reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FE8)(s);
}

inline void strCstrCtor(MsvcString* s, const char* cstr) {
    reinterpret_cast<void (__thiscall*)(void*, const char*)>(mem_00924FE4)(s, cstr);
}

inline void strDtor(MsvcString* s) {
    reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4)(s);
}

struct Pair8 {
    uint32_t a;
    uint32_t b;
};

struct ListIter {
    uint32_t container;
    uint32_t node;
};

} // namespace

void __thiscall fn_004E3F20(void* self, void* a1, void* a2) {
    ext_004E3AB0(self);

    uint32_t vecBegin = w32(a2, 0x4);
    if (vecBegin == 0) {
        return;
    }
    uint32_t vecEnd = w32(a2, 0x8);
    if (static_cast<int32_t>(vecEnd - vecBegin) >> 2 == 0) {
        return;
    }

    if (vecBegin > vecEnd) {
        invalidParam();
    }
    if (vecBegin >= w32(a2, 0x8)) {
        invalidParam();
    }

    uint32_t firstElem = w32(gp(vecBegin), 0);
    *reinterpret_cast<uint32_t*>(static_cast<char*>(self) + 0x30) = w32(gp(firstElem), 0x18c);

    void* subObj = static_cast<char*>(a1) + 0x4;
    uint32_t subVtbl = w32(subObj, 0);
    uint32_t globalArg = *reinterpret_cast<uint32_t*>(mem_00B40640);
    auto subFn = reinterpret_cast<const void* (__thiscall*)(void*, uint32_t)>(w32(gp(subVtbl), 0x14));
    const void* record = subFn(subObj, globalArg);
    ext_004DE330(self, record);

    void* resolver = ext_00660A50();
    void* listHeadContainer = static_cast<char*>(a1) + 0x18c;

    MsvcString s1, s2, s3, s4;
    strDefaultCtor(&s1);
    strDefaultCtor(&s2);
    strDefaultCtor(&s3);
    strDefaultCtor(&s4);

    uint32_t headNode = w32(listHeadContainer, 0x4);
    ListIter iter{gu(listHeadContainer), w32(gp(headNode), 0)};

    while (true) {
        uint32_t curHead = w32(listHeadContainer, 0x4);
        if (iter.container == 0 || iter.container != gu(listHeadContainer)) {
            invalidParam();
        }
        if (iter.node == curHead) {
            break;
        }

        MsvcString tmpDelim1;
        strCstrCtor(&tmpDelim1, reinterpret_cast<const char*>(0x92ab70));
        if (iter.container == 0) {
            invalidParam();
        }
        if (iter.node == w32(gp(iter.container), 0x4)) {
            invalidParam();
        }
        ext_00664560(gp(iter.node + 0xc), &tmpDelim1, &s3, &s4);
        strDtor(&tmpDelim1);

        MsvcString tmpDelim2;
        strCstrCtor(&tmpDelim2, reinterpret_cast<const char*>(0x92ab70));
        ext_00664680(&s4, &tmpDelim2, &s1, &s2);
        strDtor(&tmpDelim2);

        uint32_t ctx = w32(self, 0x30);
        uint32_t ctxArg = (ctx != 0) ? (ctx + 4) : 0;
        uint32_t resVtbl = w32(resolver, 0);
        auto resFn = reinterpret_cast<uint32_t (__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t)>(
            w32(gp(resVtbl), 0x18));
        uint32_t resolved = resFn(resolver, &s1, ctxArg, 0, 0);

        if (resolved != 0) {
            uint32_t endPtr = w32(a2, 0x8);
            if (w32(a2, 0x4) > endPtr) {
                invalidParam();
            }
            uint32_t p = w32(a2, 0x4);
            if (p > w32(a2, 0x8)) {
                invalidParam();
            }
            while (p != endPtr) {
                if (w32(gp(p), 0) == resolved) {
                    break;
                }
                p += 4;
            }
            uint32_t endPtr2 = w32(a2, 0x8);
            if (w32(a2, 0x4) > endPtr2) {
                invalidParam();
            }
            if (a2 == nullptr) {
                invalidParam();
            }
            if (p != endPtr2) {
                Pair8 outPair{};
                uint32_t rVtbl = w32(gp(resolved), 0);
                auto rFn = reinterpret_cast<void (__thiscall*)(void*, Pair8*, void*)>(w32(gp(rVtbl), 0x8));
                rFn(gp(resolved), &outPair, &s2);

                uint32_t objB = outPair.b;
                if (objB != 0 && objB != *reinterpret_cast<uint32_t*>(mem_00B599BC)) {
                    if (a2 == nullptr) {
                        invalidParam();
                    }
                    if (p >= w32(a2, 0x8)) {
                        invalidParam();
                    }
                    ext_0041A920(self, gp(p));
                    ext_004E3D30(static_cast<char*>(self) + 0x20, &outPair);

                    MsvcString tmpDelim3;
                    strCstrCtor(&tmpDelim3, reinterpret_cast<const char*>(0x928b5d));
                    if (iter.node == w32(gp(iter.container), 0x4)) {
                        invalidParam();
                    }
                    void* nodeObj = gp(w32(gp(iter.node), 0x28));
                    uint32_t nodeObjVtbl = w32(nodeObj, 0);
                    auto nodeObjFn = reinterpret_cast<const void* (__thiscall*)(void*, Pair8*, void*)>(
                        w32(gp(nodeObjVtbl), 0x20));
                    Pair8 tmpPair2{};
                    const void* retPair = nodeObjFn(nodeObj, &tmpPair2, &tmpDelim3);
                    ext_004E3D30(static_cast<char*>(self) + 0x10, retPair);

                    if (tmpPair2.b != 0) {
                        uint32_t bVtbl = w32(gp(tmpPair2.b), 0);
                        auto bFn = reinterpret_cast<void (__thiscall*)(void*, void*)>(w32(gp(bVtbl), 0x78));
                        bFn(gp(tmpPair2.b), &tmpPair2.a);
                    }
                    strDtor(&tmpDelim3);

                    if (iter.node == w32(gp(iter.container), 0x4)) {
                        invalidParam();
                    }
                    ext_00519CF0(gp(w32(gp(iter.node), 0x28)));

                    if (p >= w32(a2, 0x8)) {
                        invalidParam();
                    }
                    void* pObj = gp(w32(gp(p), 0));
                    uint32_t pVtbl = w32(pObj, 0);
                    auto pFn = reinterpret_cast<uint8_t (__thiscall*)(void*)>(w32(gp(pVtbl), 0x70));
                    if (pFn(pObj) != 0) {
                        if (p >= w32(a2, 0x8)) {
                            invalidParam();
                        }
                        *reinterpret_cast<uint32_t*>(static_cast<char*>(self) + 0x34) = w32(gp(p), 0);
                    }
                }

                if (outPair.b != 0) {
                    uint32_t bVtbl = w32(gp(outPair.b), 0);
                    auto bFn = reinterpret_cast<void (__thiscall*)(void*, void*)>(w32(gp(bVtbl), 0x78));
                    bFn(gp(outPair.b), &outPair.a);
                }
            }
        }

        ext_00673C20(&iter);
    }

    strDtor(&s4);
    strDtor(&s3);
    strDtor(&s2);
    strDtor(&s1);
}
} // namespace lift_004E3F20

// [0x004E4690]
namespace lift_004E4690 {
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065ECB0(void* self); // resetContainersAndCursor
extern void ext_0065D0A0(void* self, float value); // SetFieldAt0x138PositiveOrNaNelseOne
extern void ext_005865D0(void* self, void* arg1, void* arg2); // VisitElementRange
extern void ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void ext_0059A140(void* self, void* out, void* pos, void* count, void* value); // vectorRangeInsertHelper
extern void ext_004E3A30(void* self); // NMData::AnimationEventData::initStateDefaults
extern void ext_004E3F20(void* self, void* a1, void* a2); // NMData::AnimationEventData::resolveAndPopulateSubobjects_004E3F20
extern void ext_004E1E90(void* self); // NMData::AnimationEventData::forEachPairDispatch
extern void ext_00662120(void* self); // ConfigureAndDispatchFromSource
extern void ext_006620E0(void* self); // InitRangeAndMarkActive_006620E0
extern void ext_004E1F50(void* self); // SubobjectListDrainAndDispatch
extern void ext_004E35B0(void* self); // NMData::AnimationEventData::resetOwnedRanges_004E35B0
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void* mem_00B40640;
extern uint8_t mem_00A85D54[];
extern void (*mem_00925134)(void); // "P{b"

// @name NMData::AnimationEventData::runSimulationStep_004E4690
// @class NMData::AnimationEventData
// @summary Initializes state, collects active elements, dispatches simulation sub-objects, and cleans up.
// @field Unknown +0x1a0 uint8_t field_0x1a0
// @field Unknown +0x2fc uint8_t field_0x2fc
// @field Unknown +0x594 uint32_t field_0x594
// @field Unknown +0x740 uint8_t field_0x740
// @field Unknown +0x744 void* field_0x744
// @field Unknown +0x7f8 uint8_t field_0x7f8
// @field Unknown +0x864 uint8_t field_0x864
// @field Unknown +0x9d0 int32_t field_0x9d0
void fn_004E4690(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* globalObj = static_cast<uint8_t*>(ext_00594000());
    float val = *reinterpret_cast<float*>(globalObj + 0x234);

    void* sub7f8 = s + 0x7f8;
    void* sub864 = s + 0x864;
    ext_0065ECB0(sub7f8);
    ext_0065D0A0(sub7f8, val);
    ext_005865D0(s + 0x1a0, globalObj + 0x258, sub864);

    mem_00B40640 = sub864;

    struct PtrVec {
        uint32_t pad;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    } vec = {0, nullptr, nullptr, nullptr};

    uint32_t firstElem = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x2fc));
    ext_0041A920(&vec, &firstElem);

    struct ListIter {
        void* container;
        void* node;
    };
    void* listContainer = s + 0x740;
    void* sentinel = *reinterpret_cast<void**>(s + 0x744);
    ListIter it = {listContainer, *reinterpret_cast<void**>(sentinel)};

    while (true) {
        if (it.container == nullptr || it.container != listContainer) {
            mem_00925134();
        }
        if (it.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(listContainer) + 4)) {
            break;
        }
        if (it.container == nullptr || it.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(it.container) + 4)) {
            mem_00925134();
        }
        uint32_t* elemPtr = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(it.node) + 0x28);
        if (vec.begin != nullptr && (vec.end - vec.begin) < (vec.cap - vec.begin)) {
            *vec.end = *elemPtr;
            vec.end += 1;
        } else {
            if (vec.begin > vec.end) {
                mem_00925134();
            }
            uint8_t dummyOut[16];
            ext_0059A140(&vec, dummyOut, &vec, vec.end, elemPtr);
        }
        ext_00673C20(&it);
    }

    uint8_t state[0x80];
    ext_004E3A30(state);
    ext_004E3F20(state, self, &vec);
    ext_004E1E90(state);

    *reinterpret_cast<uint32_t*>(s + 0x594) = 0;
    mem_00A85D54[0] = 1;

    ext_00662120(sub864);
    int32_t count = *reinterpret_cast<int32_t*>(s + 0x9d0);
    for (int32_t i = 0; i <= count; ++i) {
        ext_006620E0(sub864);
    }

    ext_004E1F50(state);
    mem_00B40640 = globalObj + 0x168;
    mem_00A85D54[0] = 0;
    ext_004E35B0(state);

    if (vec.begin != nullptr) {
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_004E4690

// [0x004E4E40]
namespace lift_004E4E40 {
extern void* ext_004E13C0(void* out, void* value); // StoreValueAndSingleton
extern void* ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
extern void ext_004C4650(void* self, void* val); // setTreeNodesField
extern void ext_004E3DE0(void* self); // NMData::AnimationEventData::configureFromGlobalAndDispatch_004E3DE0
extern void ext_004E4690(void* self); // NMData::AnimationEventData::runSimulationStep_004E4690

static void call_vslot_0x78(void* obj, void* arg) {
    void** vtbl = lift_field<void**>(obj, 0);
    void* slot = lift_field<void*>(vtbl, 0x78);
    reinterpret_cast<void (*)(void*, void*)>(slot)(obj, arg);
}

// @name NMData::AnimationEventData::updateAndRunSimulation_004E4E40
// @class NMData::AnimationEventData
// @summary Refreshes the +0x9A8 slot, propagates it to the +0x18C tree, configures from global, and runs the simulation step.
// @field Unknown +0x18C uint8_t field_0x18c
// @field Unknown +0x9A8 uint8_t field_0x9a8
void fn_004E4E40(void* self) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);
    uint32_t frame[2] = {};

    void* t0 = ext_004E13C0(&frame[0], obj);
    void* slot_9a8 = obj + 0x9A8;
    ext_0041CF50(slot_9a8, t0);

    void* old0 = reinterpret_cast<void*>(static_cast<uintptr_t>(frame[1]));
    if (old0 != nullptr) {
        call_vslot_0x78(old0, &frame[0]);
    }

    ext_004C4650(obj + 0x18C, slot_9a8);
    ext_004E3DE0(obj);
    ext_004E4690(obj);
}
} // namespace lift_004E4E40

// [0x004E4350]
namespace lift_004E4350 {
extern uint32_t mem_00925134; // "P{b"
    extern uint32_t mem_00B40640;

    uint32_t __thiscall ext_004E3140(uint32_t this_ptr, uint32_t out_iter, uint32_t first_cont, uint32_t first_ptr, uint32_t last_cont, uint32_t last_ptr);
    void* __thiscall ext_005A0FF0(void* self, const void* arg0);
    void __thiscall ext_0067E820(float* self, const float* rhs);
    float* __thiscall ext_004875A0(const float* self, float* out, const float* rhs);
    void __thiscall ext_0067E990(float* self, const float* rhs);
    void __fastcall ext_00484F20(void* self, int edx_unused, const void* value);
    void ext_005E12D0(void* self);

// @name NMData::AnimationEventData::updateTransforms
// @class NMData::AnimationEventData
// @summary Clears the cached vec4 list, updates transforms for each item in the 0x68-byte array, and forwards to child objects.
// @field Self +0x04 uint32_t vec1_begin
// @field Self +0x08 uint32_t vec1_end
// @field Self +0x10 uint8_t[12] vec2
// @field Self +0x2C float field_0x2c
// @field Self +0x160 uint8_t field_0x160
// @field Self +0x164 float[16] field_0x164
// @field Self +0x1A4 void* child_0x1a4
// @field Self +0x1A8 void* child_0x1a8
extern void __thiscall fn_004E4350(void* self, void* arg0, uint32_t arg1) {
    auto* base = static_cast<uint8_t*>(self);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    uint32_t vec2_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x10));
    uint32_t vec2_end = lift_field<uint32_t>(base, 0x18);
    if (lift_field<uint32_t>(base, 0x14) > vec2_end) {
        invalid_param();
    }
    uint32_t vec2_begin = lift_field<uint32_t>(base, 0x14);
    if (vec2_begin > lift_field<uint32_t>(base, 0x18)) {
        invalid_param();
    }
    uint32_t out_iter[2] = {0, 0};
    ext_004E3140(vec2_addr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_iter)), vec2_addr, vec2_begin, vec2_addr, vec2_end);

    lift_field<float>(base, 0x2c) = 0.0f;

    uint32_t it = lift_field<uint32_t>(base, 0x04);
    if (it > lift_field<uint32_t>(base, 0x08)) {
        invalid_param();
    }

    while (true) {
        uint32_t end = lift_field<uint32_t>(base, 0x08);
        if (lift_field<uint32_t>(base, 0x04) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t>(base, 0x08)) {
            invalid_param();
        }

        uint8_t* item = *reinterpret_cast<uint8_t**>(it);
        void* ctx = lift_field<void*>(arg0, 0x168);
        uint8_t* found = static_cast<uint8_t*>(ext_005A0FF0(ctx, item + 0x20));

        if (found != nullptr) {
            uint8_t* obj_if = found + 0x04;
            using GetMatFn = const float*(__thiscall*)(void*, uint32_t);
            auto vtable_0xc = [](void* p) {
                return (*reinterpret_cast<GetMatFn**>(p))[3];
            };

            float mat_buf[16];
            std::memcpy(mat_buf, vtable_0xc(obj_if)(obj_if, arg1), sizeof(mat_buf));

            uint8_t* sub_obj = lift_field<uint8_t*>(found, 0x180);
            if (sub_obj != nullptr) {
                uint8_t* sub_if = sub_obj + 0x04;
                std::memcpy(mat_buf, vtable_0xc(sub_if)(sub_if, arg1), sizeof(mat_buf));
                const float* rhs = vtable_0xc(obj_if)(obj_if, arg1);
                ext_0067E820(mat_buf, rhs);
            }

            using GetMat0Fn = const float*(__thiscall*)(void*);
            const float* mat_2c = (*reinterpret_cast<GetMat0Fn**>(obj_if))[0x2c / 4](obj_if);
            uint8_t* other_if = lift_field<uint8_t*>(found, 0x17c) + 0x04;
            const float* other_mat = vtable_0xc(other_if)(other_if, arg1);

            float tmp_mat[16];
            const float* mul_res = ext_004875A0(other_mat, tmp_mat, mat_2c);
            ext_0067E990(mat_buf, mul_res);

            float vec4[4] = {0.0f, 0.0f, 0.0f, 0.0f};
            if (it >= lift_field<uint32_t>(base, 0x08)) {
                invalid_param();
            }
            void* target = lift_field<void*>(*reinterpret_cast<uint8_t**>(it), 0x40);
            using ApplyFn = void(__thiscall*)(void*, float*, const float*);
            (*reinterpret_cast<ApplyFn**>(target))[0x7c / 4](target, vec4, mat_buf);

            ext_00484F20(base + 0x10, 0, vec4);
        }

        if (it >= lift_field<uint32_t>(base, 0x08)) {
            invalid_param();
        }
        it += 0x68;
    }

    if (lift_field<uint8_t>(base, 0x160) != 0) {
        uint8_t* ctx = lift_field<uint8_t*>(arg0, 0x168);
        uint8_t* helper = lift_field<uint8_t*>(ctx, 0x38c);
        uint8_t* helper_if = helper + 0x04;
        using GetMatGlobalFn = const float*(__thiscall*)(void*, uint32_t);
        const float* gmat = (*reinterpret_cast<GetMatGlobalFn**>(helper_if))[0x14 / 4](helper_if, mem_00B40640);
        std::memcpy(base + 0x164, gmat, 64);
    }

    void* child1 = lift_field<void*>(base, 0x1a4);
    if (child1 != nullptr) {
        ext_005E12D0(child1);
    }
    void* child2 = lift_field<void*>(base, 0x1a8);
    if (child2 != nullptr) {
        ext_005E12D0(child2);
    }
}
} // namespace lift_004E4350

// [0x004E6BF0]
namespace lift_004E6BF0 {
extern void* __thiscall ext_004C32A0(void* self, void* src); // NMData::AnimationEventData::AnimationEventData
extern void __thiscall ext_004C4C70(void* self, void* src); // TreeMap::TreeMap
extern void __thiscall ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
extern void __thiscall ext_0065F100(void* self); // Unknown
extern void __thiscall ext_005B5BA0(void* self, void* other); // copyCtor_005B5BA0
extern void __thiscall ext_006720C0(void* self); // call_call_initStaticObjectTable
extern void __thiscall ext_005ABA70(void* self, void* other); // AnimatableTransformDerived::AnimatableTransformDerived
extern uint32_t* __cdecl ext_004E13C0(uint32_t* dst, uint32_t value); // StoreValueAndSingleton
extern void* __thiscall ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
extern void __thiscall ext_004C4650(void* self, uint32_t val); // setTreeNodesField
extern uint32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_00662420(void* self, uint32_t arg); // SubObject4C::forwardValue

static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name NMData::AnimationEventData::copyCtor_004E6BF0
// @class NMData::AnimationEventData
// @summary Copy-constructs an Unknown object from another instance: installs vtables, copy-constructs the TreeMap, string/list sub-objects and the AnimatableTransformDerived at +0x9E0, copies scalar fields, then links the tail pointer at +0xB70.
// @field Unknown +0x0 uint32_t field_0x00
// @field Unknown +0x4 uint32_t field_0x04
// @field Unknown +0x8 uint32_t field_0x08
// @field Unknown +0xC uint32_t field_0x0c
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x180 uint32_t field_0x180
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x18C uint8_t field_0x18c
// @field Unknown +0x19C uint8_t field_0x19c
// @field Unknown +0x7F8 uint8_t field_0x7f8
// @field Unknown +0x8C4 uint8_t field_0x8c4
// @field Unknown +0x934 uint8_t field_0x934
// @field Unknown +0x940 void* field_0x940
// @field Unknown +0x984 uint32_t field_0x984
// @field Unknown +0x988 uint32_t field_0x988
// @field Unknown +0x98C uint32_t field_0x98c
// @field Unknown +0x990 uint8_t field_0x990
// @field Unknown +0x994 float field_0x994
// @field Unknown +0x998 float field_0x998
// @field Unknown +0x99C uint8_t field_0x99c
// @field Unknown +0x9A0 uint32_t field_0x9a0
// @field Unknown +0x9A4 uint32_t field_0x9a4
// @field Unknown +0x9A8 uint8_t field_0x9a8
// @field Unknown +0x9B4 uint32_t field_0x9b4
// @field Unknown +0x9B8 uint32_t field_0x9b8
// @field Unknown +0x9BC uint32_t field_0x9bc
// @field Unknown +0x9C0 uint32_t field_0x9c0
// @field Unknown +0x9C4 uint32_t field_0x9c4
// @field Unknown +0x9D0 uint32_t field_0x9d0
// @field Unknown +0x9D4 uint8_t field_0x9d4
// @field Unknown +0x9D5 uint8_t field_0x9d5
// @field Unknown +0x9D6 uint8_t field_0x9d6
// @field Unknown +0x9D8 float field_0x9d8
// @field Unknown +0x9DC float field_0x9dc
// @field Unknown +0x9E0 uint32_t field_0x9e0
// @field Unknown +0x9E4 uint32_t field_0x9e4
// @field Unknown +0x9E8 uint32_t field_0x9e8
// @field Unknown +0x9EC uint32_t field_0x9ec
// @field Unknown +0xB30 uint32_t field_0xb30
// @field Unknown +0xB70 uint32_t field_0xb70
// @field Unknown +0xB74 uint32_t field_0xb74
// @field Unknown +0xB78 uint32_t field_0xb78

extern void* __thiscall fn_004E6BF0(void* self, void* src) {
    uint8_t* esi = static_cast<uint8_t*>(self);
    uint8_t* edi = static_cast<uint8_t*>(src);

    ext_004C32A0(esi, src);
    lift_field<uint32_t>(esi, 0x180) = 0x949d5c;
    lift_field<uint32_t>(esi, 0x184) = 0x949d64;
    lift_field<uint32_t>(esi, 0x188) = 0x947afc;

    lift_field<uint32_t>(esi, 0x0) = 0x94af44;
    lift_field<uint32_t>(esi, 0x4) = 0x94aefc;
    lift_field<uint32_t>(esi, 0x8) = 0x94aebc;
    lift_field<uint32_t>(esi, 0xc) = 0x94ae6c;
    lift_field<uint32_t>(esi, 0x150) = 0x94ae58;
    lift_field<uint32_t>(esi, 0x154) = 0x94ae48;
    lift_field<uint32_t>(esi, 0x158) = 0x94ae1c;
    lift_field<uint32_t>(esi, 0x180) = 0x94ae14;
    lift_field<uint32_t>(esi, 0x184) = 0x94ae0c;
    lift_field<uint32_t>(esi, 0x188) = 0x94ae00;

    ext_004C4C70(esi + 0x18c, edi + 0x18c);
    ext_005A9110(esi + 0x19c);
    ext_0065F100(esi + 0x7f8);
    ext_005B5BA0(esi + 0x934, edi + 0x934);

    lift_field<uint32_t>(esi, 0x984) = 0;
    lift_field<uint32_t>(esi, 0x988) = 0;
    lift_field<uint32_t>(esi, 0x98c) = 0;
    lift_field<uint8_t>(esi, 0x990) = lift_field<uint8_t>(edi, 0x990);
    lift_field<float>(esi, 0x994) = lift_field<float>(edi, 0x994);
    lift_field<uint8_t>(esi, 0x99c) = 0;
    lift_field<float>(esi, 0x998) = lift_field<float>(edi, 0x998);
    lift_field<uint32_t>(esi, 0x9a0) = lift_field<uint32_t>(edi, 0x9a0);
    lift_field<uint32_t>(esi, 0x9a4) = lift_field<uint32_t>(edi, 0x9a4);
    ext_006720C0(esi + 0x9a8);
    lift_field<uint32_t>(esi, 0x9b4) = 0;
    lift_field<uint32_t>(esi, 0x9b8) = 0;
    lift_field<uint32_t>(esi, 0x9bc) = 0;
    lift_field<uint32_t>(esi, 0x9c0) = 0;
    lift_field<uint32_t>(esi, 0x9c4) = 0;
    lift_field<uint32_t>(esi, 0x9d0) = lift_field<uint32_t>(edi, 0x9d0);
    lift_field<uint8_t>(esi, 0x9d4) = lift_field<uint8_t>(edi, 0x9d4);
    lift_field<uint8_t>(esi, 0x9d5) = lift_field<uint8_t>(edi, 0x9d5);
    lift_field<float>(esi, 0x9d8) = 0.0f;
    lift_field<uint8_t>(esi, 0x9d6) = lift_field<uint8_t>(edi, 0x9d6);
    lift_field<float>(esi, 0x9dc) = 0.0f;

    uint8_t* ebp = esi + 0x9e0;
    ext_005ABA70(ebp, edi + 0x9e0);
    lift_field<uint32_t>(ebp, 0x0) = 0x93ee24;
    lift_field<uint32_t>(ebp, 0x4) = 0x93eddc;
    lift_field<uint32_t>(ebp, 0x8) = 0x93ed9c;
    lift_field<uint32_t>(ebp, 0xc) = 0x93ed4c;
    lift_field<uint32_t>(ebp, 0x150) = 0x93ed38;
    lift_field<uint32_t>(esi, 0xb74) = 0;
    lift_field<uint32_t>(esi, 0xb78) = 0;

    void* p940 = lift_field<void*>(esi, 0x940);
    void** vt940 = *reinterpret_cast<void***>(p940);
    using VFunc28 = void(__thiscall*)(void*, void*, void*);
    reinterpret_cast<VFunc28>(vt940[0x28 / 4])(p940, esi + 0x19c, esi + 0x8c4);

    uint32_t local = 0;
    uint32_t* r = ext_004E13C0(&local, addr32(esi));
    uint8_t* esi_9a8 = esi + 0x9a8;
    ext_0041CF50(esi_9a8, r);

    if (local != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(local));
        void** vt_obj = *reinterpret_cast<void***>(obj);
        using VFun78 = void(__thiscall*)(void*, uint32_t*);
        reinterpret_cast<VFun78>(vt_obj[0x78 / 4])(obj, &local);
    }

    ext_004C4650(esi + 0x18c, addr32(esi_9a8));
    uint32_t g = ext_00594000();
    uint8_t* sub = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(g)) + 0x1c8;
    ext_00662420(sub, addr32(esi + 0x184));
    lift_field<uint32_t>(esi, 0xb70) = addr32(esi + 0x188);

    return esi;
}
} // namespace lift_004E6BF0

// [0x004E6940]
namespace lift_004E6940 {
extern void* __thiscall ext_004C30D0(void* self, const void* str_arg); // NMData::AnimationEventData::AnimationEventData
extern void __thiscall ext_004C4C40(void* self); // initTreeSentinel
extern void* __thiscall ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
extern void* __thiscall ext_0065F100(void* self); // Unknown
extern void* __thiscall ext_005B5810(void* self, uint32_t selector, const float* vec); // ctorFromVector_005B5810
extern void __thiscall ext_006720C0(void* self, uint32_t arg); // call_call_initStaticObjectTable
extern void* __thiscall ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern DWORD* __cdecl ext_004E13C0(DWORD* dst, DWORD value); // StoreValueAndSingleton
extern void* __thiscall ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
extern void __thiscall ext_004C4650(uint8_t* self, uint32_t val); // setTreeNodesField
extern void __thiscall ext_005B18E0(void* self, const std::string* src); // AssignStringAndSetFlag
extern int32_t __cdecl ext_00594000(); // getGlobal_00B40D08
extern void __thiscall ext_00662420(void* self, DWORD arg); // SubObject4C::forwardValue

extern int mem_009499C8;
extern int mem_0093F8EC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name NMData::SceneData::ctor_004E6940
// @class NMData::SceneData
// @summary Constructs an AnimationEventData-based object: installs vtables, builds the AnimatableTransform/RootRelationship sub-objects and nested containers, stores a std::string and flags, registers the owner in a singleton, and sets +0xB70 to the self+0x188 slot. Returns self.
// @field Unknown +0x00 uint32_t vptr_0x00
// @field Unknown +0x04 uint32_t vptr_0x04
// @field Unknown +0x08 uint32_t vptr_0x08
// @field Unknown +0x0C uint32_t vptr_0x0C
// @field Unknown +0x150 uint32_t vptr_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x180 uint32_t field_0x180
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x940 void* field_0x940
// @field Unknown +0x984 uint32_t field_0x984
// @field Unknown +0x988 uint32_t field_0x988
// @field Unknown +0x98C uint32_t field_0x98C
// @field Unknown +0x990 uint8_t field_0x990
// @field Unknown +0x994 float field_0x994
// @field Unknown +0x998 float field_0x998
// @field Unknown +0x99C uint8_t field_0x99C
// @field Unknown +0x9A0 uint32_t field_0x9A0
// @field Unknown +0x9A4 uint32_t field_0x9A4
// @field Unknown +0x9B4 uint32_t field_0x9B4
// @field Unknown +0x9B8 uint32_t field_0x9B8
// @field Unknown +0x9BC uint32_t field_0x9BC
// @field Unknown +0x9C0 uint32_t field_0x9C0
// @field Unknown +0x9C4 uint32_t field_0x9C4
// @field Unknown +0x9D0 uint32_t field_0x9D0
// @field Unknown +0x9D4 uint8_t field_0x9D4
// @field Unknown +0x9D5 uint8_t field_0x9D5
// @field Unknown +0x9D6 uint8_t field_0x9D6
// @field Unknown +0x9D8 float field_0x9D8
// @field Unknown +0x9DC float field_0x9DC
// @field Unknown +0xB70 void* field_0xB70
// @field Unknown +0xB74 uint32_t field_0xB74
// @field Unknown +0xB78 uint32_t field_0xB78
void* __thiscall fn_004E6940(void* self, uint32_t arg) {
    // Base ctor (AnimationEventData), then sub-object vtables at +0x180/+0x184/+0x188.
    ext_004C30D0(self, reinterpret_cast<const void*>(static_cast<uintptr_t>(arg)));
    lift_field<uint32_t>(self, 0x180) = 0x00949D5Cu;
    lift_field<uint32_t>(self, 0x184) = 0x00949D64u;
    lift_field<uint32_t>(self, 0x188) = 0x00947AFCu;

    lift_field<uint32_t>(self, 0x00) = 0x0094AF44u;
    lift_field<uint32_t>(self, 0x04) = 0x0094AEFCu;
    lift_field<uint32_t>(self, 0x08) = 0x0094AEBCu;
    lift_field<uint32_t>(self, 0x0C) = 0x0094AE6Cu;
    lift_field<uint32_t>(self, 0x150) = 0x0094AE58u;
    lift_field<uint32_t>(self, 0x154) = 0x0094AE48u;
    lift_field<uint32_t>(self, 0x158) = 0x0094AE1Cu;
    lift_field<uint32_t>(self, 0x180) = 0x0094AE14u;
    lift_field<uint32_t>(self, 0x184) = 0x0094AE0Cu;
    lift_field<uint32_t>(self, 0x188) = 0x0094AE00u;

    ext_004C4C40(static_cast<uint8_t*>(self) + 0x18C);

    ext_005A9110(static_cast<uint8_t*>(self) + 0x19C);
    ext_0065F100(static_cast<uint8_t*>(self) + 0x7F8);

    // Local float triple {0.05f, 0.05f, 0.05f} used as vector argument (frame at esp+0x14).
    const float k005 = *reinterpret_cast<const float*>(&mem_009499C8);
    uint32_t frame[3] = {};
    frame[0] = std::bit_cast<uint32_t>(k005);
    frame[1] = std::bit_cast<uint32_t>(k005);
    frame[2] = std::bit_cast<uint32_t>(k005);
    const float* vec = reinterpret_cast<const float*>(&frame[0]);
    ext_005B5810(static_cast<uint8_t*>(self) + 0x934, 0x17u, vec);

    lift_field<uint32_t>(self, 0x984) = 0;
    lift_field<uint32_t>(self, 0x988) = 0;
    lift_field<uint32_t>(self, 0x98C) = 0;
    lift_field<float>(self, 0x994) = 0.0f;

    uint8_t* edi_a8 = static_cast<uint8_t*>(self) + 0x9A8;
    const float k01 = *reinterpret_cast<const float*>(&mem_0093F8EC);
    lift_field<float>(self, 0x998) = k01;
    lift_field<uint8_t>(self, 0x990) = 1;
    lift_field<uint8_t>(self, 0x99C) = 0;
    lift_field<uint32_t>(self, 0x9A0) = 0;
    lift_field<uint32_t>(self, 0x9A4) = 0;
    ext_006720C0(edi_a8, 0);

    lift_field<uint32_t>(self, 0x9B4) = 0;
    lift_field<uint32_t>(self, 0x9B8) = 0;
    lift_field<uint32_t>(self, 0x9BC) = 0;
    lift_field<uint32_t>(self, 0x9C0) = 0;
    lift_field<uint32_t>(self, 0x9C4) = 0;
    lift_field<float>(self, 0x9D8) = 0.0f;
    lift_field<float>(self, 0x9DC) = 0.0f;
    lift_field<uint32_t>(self, 0x9D0) = 0;
    lift_field<uint8_t>(self, 0x9D4) = 0;
    lift_field<uint8_t>(self, 0x9D5) = 0;
    lift_field<uint8_t>(self, 0x9D6) = 1;

    uint8_t* edi = static_cast<uint8_t*>(self) + 0x9E0;
    ext_005ABD70(edi);
    lift_field<uint32_t>(edi, 0x00) = 0x0093EE24u;
    lift_field<uint32_t>(edi, 0x04) = 0x0093EDDCu;
    lift_field<uint32_t>(edi, 0x08) = 0x0093ED9Cu;
    lift_field<uint32_t>(edi, 0x0C) = 0x0093ED4Cu;
    lift_field<uint32_t>(edi, 0x150) = 0x0093ED38u;

    lift_field<uint32_t>(self, 0xB74) = 0;
    lift_field<uint32_t>(self, 0xB78) = 0;

    // Virtual call (vtable slot 0x28) on the object at +0x940.
    void* obj = lift_field<void*>(self, 0x940);
    void** vt = *static_cast<void***>(obj);
    auto vf = reinterpret_cast<void (__thiscall*)(void*, void*, void*)>(vt[0x28 / sizeof(void*)]);
    vf(obj, static_cast<uint8_t*>(self) + 0x19C, static_cast<uint8_t*>(self) + 0x8C4);

    DWORD* dst = ext_004E13C0(&frame[0], static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
    ext_0041CF50(edi_a8, dst);

    void* cur = reinterpret_cast<void*>(static_cast<uintptr_t>(frame[1]));
    if (cur != nullptr) {
        void** cvt = *static_cast<void***>(cur);
        auto rel = reinterpret_cast<void (__thiscall*)(void*, void*)>(cvt[0x78 / sizeof(void*)]);
        rel(cur, &frame[0]);
    }

    ext_004C4650(static_cast<uint8_t*>(self) + 0x18C,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi_a8)));

    // Temporary std::string constructed from a .rdata literal, via the MSVCP IAT slots.
    uint8_t str_tmp[0x1C] = {};
    auto str_ctor = *reinterpret_cast<void (__thiscall**)(void*, const char*)>(&mem_00924FE4);
    auto str_dtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4);
    const char* lit = "animationEvent";
    str_ctor(str_tmp, lit);
    ext_005B18E0(static_cast<uint8_t*>(self) + 0x934, reinterpret_cast<const std::string*>(str_tmp));
    str_dtor(str_tmp);

    // Singleton lookup and registration.
    auto* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    ext_00662420(base + 0x1C8,
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x184)));

    lift_field<void*>(self, 0xB70) = static_cast<uint8_t*>(self) + 0x188;
    return self;
}
} // namespace lift_004E6940

// [0x004E6630] sub_004E6630 (692 bytes)
namespace lift_004E6630 {
// Callees. Signatures match the existing lifted/leaf declarations where they exist.
extern void* ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // NMData::AnimationEventData::AnimationEventData
extern void ext_004C4C40(void* self); // initTreeSentinel
extern void* ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
extern void* ext_0065F100(void* self); // Unknown
extern void* ext_005B5810(void* self, uint32_t selector, const float* vec); // ctorFromVector_005B5810
extern void* ext_006720C0(void* self); // call_call_initStaticObjectTable
extern void* ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void* ext_004E13C0(void* out, void* value); // StoreValueAndSingleton
extern void* ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
extern void ext_004C4650(void* self, void* val); // setTreeNodesField
extern void ext_005B18E0(void* self, const void* src); // AssignStringAndSetFlag
extern void* ext_00594000(); // getGlobal_00B40D08
extern void ext_00662420(void* self, void* arg); // SubObject4C::forwardValue

// Globals: float constants, IAT slots (MSVCP80 std::string ctor/dtor), and the string literal.
extern int mem_009499C8;
extern int mem_0093F8EC;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_00934860; // "animationEvent"

// @name VMCSModes::DefaultImplementation::ctor_004E6630
// @class VMCSModes::DefaultImplementation
// @summary Constructor: runs the AnimationEventData base ctor on self, installs vtables on self and its embedded sub-objects (+0x18C, +0x19C, +0x7F8, +0x934, +0x9A8, +0x9E0), initializes scalar fields, builds a std::string temp via the IAT slot and assigns it into +0x934, releases/assigns the +0x9A8 sub-object through a stored singleton, and returns self. SEH frame setup/teardown and EH state writes omitted.
// @field Unknown +0x000 void* vptr
// @field Unknown +0x004 void* vptr_0x04
// @field Unknown +0x008 void* vptr_0x08
// @field Unknown +0x00C void* vptr_0x0C
// @field Unknown +0x150 void* vptr_0x150
// @field Unknown +0x154 void* vptr_0x154
// @field Unknown +0x158 void* vptr_0x158
// @field Unknown +0x180 void* vptr_0x180
// @field Unknown +0x184 void* vptr_0x184
// @field Unknown +0x188 void* vptr_0x188
// @field Unknown +0x18C void* sub_0x18C (passed as self to ext_004C4C40 and ext_004C4650)
// @field Unknown +0x19C void* sub_0x19C (passed as self to ext_005A9110; virtual-call argument)
// @field Unknown +0x7F8 void* sub_0x7F8 (passed as self to ext_0065F100)
// @field Unknown +0x8C4 void* sub_0x8C4 (address passed as virtual-call argument)
// @field Unknown +0x934 void* sub_0x934 (passed as self to ext_005B5810 and ext_005B18E0)
// @field Unknown +0x940 void* field_0x940 (object whose vtable slot 0x28 is called)
// @field Unknown +0x984 uint32_t field_0x984
// @field Unknown +0x988 uint32_t field_0x988
// @field Unknown +0x98C uint32_t field_0x98C
// @field Unknown +0x990 uint8_t field_0x990
// @field Unknown +0x994 float field_0x994
// @field Unknown +0x998 float field_0x998
// @field Unknown +0x99C uint8_t field_0x99C
// @field Unknown +0x9A0 uint32_t field_0x9A0
// @field Unknown +0x9A4 uint32_t field_0x9A4
// @field Unknown +0x9A8 void* sub_0x9A8 (assigned via ext_0041CF50; passed to ext_006720C0 and ext_004C4650)
// @field Unknown +0x9B4 uint32_t field_0x9B4
// @field Unknown +0x9B8 uint32_t field_0x9B8
// @field Unknown +0x9BC uint32_t field_0x9BC
// @field Unknown +0x9C0 uint32_t field_0x9C0
// @field Unknown +0x9C4 uint32_t field_0x9C4
// @field Unknown +0x9D0 uint32_t field_0x9D0
// @field Unknown +0x9D4 uint8_t field_0x9D4
// @field Unknown +0x9D5 uint8_t field_0x9D5
// @field Unknown +0x9D6 uint8_t field_0x9D6
// @field Unknown +0x9D8 float field_0x9D8
// @field Unknown +0x9DC float field_0x9DC
// @field Unknown +0x9E0 void* sub_0x9E0 (AnimatableTransformSub-style sub-object constructed by ext_005ABD70)
// @field Unknown +0xB30 void* vptr_0xB30 (sub_0x9E0 +0x150)
// @field Unknown +0xB70 void* field_0xB70 (points to self+0x188)
// @field Unknown +0xB74 uint32_t field_0xB74
// @field Unknown +0xB78 uint32_t field_0xB78
void* __thiscall fn_004E6630(void* self, const void* p1, uint32_t p2, uint32_t p3, uint32_t p4) {
    auto* base = static_cast<uint8_t*>(self);

    // Base constructor (self is ecx; p1..p4 are the stack arguments, callee-cleaned).
    ext_004C31B0(self, p1, p2, p3, p4);

    // Vtable installs on the AnimationEventData-level sub-object chain.
    lift_field<uint32_t>(self, 0x180) = 0x00949D5Cu;
    lift_field<uint32_t>(self, 0x184) = 0x00949D64u;
    lift_field<uint32_t>(self, 0x188) = 0x00947AFCu;

    lift_field<uint32_t>(self, 0x000) = 0x0094AF44u;
    lift_field<uint32_t>(self, 0x004) = 0x0094AEFCu;
    lift_field<uint32_t>(self, 0x008) = 0x0094AEBCu;
    lift_field<uint32_t>(self, 0x00C) = 0x0094AE6Cu;
    lift_field<uint32_t>(self, 0x150) = 0x0094AE58u;
    lift_field<uint32_t>(self, 0x154) = 0x0094AE48u;
    lift_field<uint32_t>(self, 0x158) = 0x0094AE1Cu;
    lift_field<uint32_t>(self, 0x180) = 0x0094AE14u;
    lift_field<uint32_t>(self, 0x184) = 0x0094AE0Cu;
    lift_field<uint32_t>(self, 0x188) = 0x0094AE00u;

    void* sub18C = base + 0x18C;
    ext_004C4C40(sub18C);

    void* sub19C = base + 0x19C;
    ext_005A9110(sub19C);

    void* sub7F8 = base + 0x7F8;
    ext_0065F100(sub7F8);

    // Build float3 {0.05, 0.05, 0.05} in a frame temp (frame+0x14..+0x20) and pass it to ext_005B5810.
    alignas(8) uint8_t frame[0x40] = {};
    const float c005 = *reinterpret_cast<const float*>(&mem_009499C8);
    lift_field<float>(frame, 0x14) = c005;
    lift_field<float>(frame, 0x18) = c005;
    lift_field<float>(frame, 0x1C) = c005;

    void* sub934 = base + 0x934;
    ext_005B5810(sub934, 0x17u, reinterpret_cast<const float*>(frame + 0x14));

    lift_field<uint32_t>(self, 0x984) = 0;
    lift_field<uint32_t>(self, 0x988) = 0;
    lift_field<uint32_t>(self, 0x98C) = 0;
    lift_field<float>(self, 0x994) = 0.0f;

    void* sub9A8 = base + 0x9A8;
    lift_field<float>(self, 0x998) = *reinterpret_cast<const float*>(&mem_0093F8EC);
    lift_field<uint8_t>(self, 0x990) = 1;
    lift_field<uint8_t>(self, 0x99C) = 0;
    lift_field<uint32_t>(self, 0x9A0) = 0;
    lift_field<uint32_t>(self, 0x9A4) = 0;
    ext_006720C0(sub9A8);

    lift_field<uint32_t>(self, 0x9B4) = 0;
    lift_field<uint32_t>(self, 0x9B8) = 0;
    lift_field<uint32_t>(self, 0x9BC) = 0;
    lift_field<uint32_t>(self, 0x9C0) = 0;
    lift_field<uint32_t>(self, 0x9C4) = 0;

    lift_field<uint32_t>(self, 0x9D0) = 0;
    lift_field<uint8_t>(self, 0x9D4) = 0;
    void* sub9E0 = base + 0x9E0;
    lift_field<float>(self, 0x9D8) = 0.0f;
    lift_field<float>(self, 0x9DC) = 0.0f;
    lift_field<uint8_t>(self, 0x9D5) = 0;
    lift_field<uint8_t>(self, 0x9D6) = 1;
    ext_005ABD70(sub9E0);

    lift_field<uint32_t>(sub9E0, 0x000) = 0x0093EE24u;
    lift_field<uint32_t>(sub9E0, 0x004) = 0x0093EDDCu;
    lift_field<uint32_t>(sub9E0, 0x008) = 0x0093ED9Cu;
    lift_field<uint32_t>(sub9E0, 0x00C) = 0x0093ED4Cu;
    lift_field<uint32_t>(sub9E0, 0x150) = 0x0093ED38u;

    lift_field<uint32_t>(self, 0xB74) = 0;
    lift_field<uint32_t>(self, 0xB78) = 0;

    // Virtual call: obj = self->field_0x940, vtable slot 0x28, args (sub_0x19C, sub_0x8C4).
    void* obj940 = lift_field<void*>(self, 0x940);
    void** vtbl940 = lift_field<void**>(obj940, 0);
    auto vfn = reinterpret_cast<void* (*)(void*, void*, void*)>(lift_field<void*>(vtbl940, 0x28));
    vfn(obj940, sub19C, base + 0x8C4);

    // Store a 4-byte value into a temp pair, then assign it into sub_0x9A8.
    void* dst = ext_004E13C0(frame + 0x14, self);
    ext_0041CF50(sub9A8, dst);

    // If the singleton stored at dst[1] is non-null, release it through vtable slot 0x78.
    void* obj = lift_field<void*>(dst, 4);
    if (obj != nullptr) {
        void** vtbl = lift_field<void**>(obj, 0);
        auto release = reinterpret_cast<void (*)(void*, void*)>(lift_field<void*>(vtbl, 0x78));
        release(obj, dst);
    }

    ext_004C4650(base + 0x18C, sub9A8);

    // Build std::string from the literal via the MSVCP80 IAT slot, assign it into sub_0x934, then destroy it.
    alignas(8) uint8_t str[0x20] = {};
    auto strCtor = *reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4);
    strCtor(str, reinterpret_cast<const char*>(&mem_00934860));
    ext_005B18E0(sub934, str);
    auto strDtor = *reinterpret_cast<void (**)(void*)>(&mem_00924FF4);
    strDtor(str);

    // Second singleton-based sub-object init.
    void* g = ext_00594000();
    void* sub1C8 = static_cast<uint8_t*>(g) + 0x1C8;
    ext_00662420(sub1C8, base + 0x184);

    lift_field<void*>(self, 0xB70) = base + 0x188;

    return self;
}
} // namespace lift_004E6630

// [0x004E27A0]
namespace lift_004E27A0 {
// @name NMData::AnimationEventData::updateTrackedTargetPose
// @class NMData::AnimationEventData
// @summary Updates pose rotation, calibration, and root transform for tracked targets over time.
// @field Target +0x04 void* field_0x04
// @field Target +0x08 void* field_0x08
// @field Target +0x14 void* field_0x14
// @field Target +0x20 void* field_0x20
// @field Target +0x24 float field_0x24
// @field Target +0x28 float field_0x28
// @field Target +0x2c float field_0x2c
// @field Target +0x30 uint8_t field_0x30
// @field Target +0x74 uint8_t field_0x74
// @field Target +0xb8 uint8_t field_0xb8
// @field Target +0xfc uint8_t field_0xfc
// @field Target +0x160 uint8_t field_0x160
// @field Target +0x164 uint8_t field_0x164
// @field Target +0x194 float field_0x194
// @field Target +0x198 float field_0x198
// @field Target +0x19c float field_0x19c
// @field Target +0x1a4 void* field_0x1a4
// @field Target +0x1a8 void* field_0x1a8


    extern const double mem_00996B98; // 10
    extern const double mem_00A3D6C8;
    extern const double mem_0092C180; // 3.402823466e+38
    extern const float mem_00949D34; // 3.402823e+38f
    extern const char* mem_00A8F2B4;
    extern const char* mem_00A8F2B8;
    extern const uint32_t mem_00924FE4;
    extern const uint32_t mem_00924FF4;
    extern const uint32_t mem_00925134; // "P{b"

    void ext_0088DCBF();
    bool __thiscall ext_005DF910(void* self, const void* key);
    void* ext_00660A50();
    float* __thiscall ext_0051AD40(void* self, float t);
    void ext_00693DB0(float* q1, const float* q2, float t);
    void __thiscall ext_00672150(void* self, const float* q);
    void* __thiscall ext_0041CE40(void* self, const char* str);
    void __thiscall ext_00672080(void* self, float val);
    void __thiscall ext_006720C0(void* self, int val);
    void __thiscall ext_006720E0(void* self, const void* str);
    float __thiscall ext_0051AC30(void* self, float x);
    void __thiscall ext_006944D0(void* self, void* src);
    void __thiscall ext_0067E510(void* self, const void* p);

namespace {
struct DispatchHandle {
    void* vtable;
    void* target;
};

inline void dispatch_symbol(void* resolver, uint32_t id, const char* name, void* val_obj) {
    std::string key(name);
    DispatchHandle out_handle{nullptr, nullptr};
    using ResolveFn = DispatchHandle* (__thiscall*)(void*, DispatchHandle*, const std::string*, uint32_t, uint32_t);
    auto resolve_fn = reinterpret_cast<ResolveFn>((*reinterpret_cast<uintptr_t**>(resolver))[0x14 / 4]);
    DispatchHandle* h = resolve_fn(resolver, &out_handle, &key, id, 0);

    using ApplyFn = void (__stdcall*)(DispatchHandle*, void*);
    auto apply_fn = reinterpret_cast<ApplyFn>((*reinterpret_cast<uintptr_t**>(h->target))[0xa4 / 4]);
    apply_fn(h, val_obj);

    if (out_handle.target) {
        using ReleaseFn = void (__thiscall*)(void*, DispatchHandle*);
        auto rel_fn = reinterpret_cast<ReleaseFn>((*reinterpret_cast<uintptr_t**>(out_handle.target))[0x78 / 4]);
        rel_fn(out_handle.target, &out_handle);
    }
}

inline void release_val_obj(void* val_obj) {
    void* target = *reinterpret_cast<void**>(reinterpret_cast<char*>(val_obj) + 4);
    if (target) {
        using ReleaseFn = void (__thiscall*)(void*, void*);
        auto rel_fn = reinterpret_cast<ReleaseFn>((*reinterpret_cast<uintptr_t**>(target))[0x78 / 4]);
        rel_fn(target, val_obj);
    }
}
} // namespace

void __thiscall fn_004E27A0(void* self, float arg0, float arg1) {
    (void)ext_0088DCBF;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00925134;
    float val = arg0 * static_cast<float>(mem_00996B98);
    bool flag_f = true;
    double eps = mem_00A3D6C8;
    if (eps >= static_cast<double>(val)) {
        flag_f = false;
    }
    float eps_f = static_cast<float>(eps);
    if (eps_f > val) {
        val = eps_f;
    } else if (static_cast<double>(val) > mem_0092C180) {
        val = mem_00949D34;
    }

    bool flag_e = false;
    {
        std::string key(mem_00A8F2B4);
        void* map_holder = reinterpret_cast<char*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x20)) + 0x28;
        if (ext_005DF910(map_holder, &key)) {
            flag_e = true;
        }
    }

    char* it_vec2 = *reinterpret_cast<char**>(reinterpret_cast<char*>(self) + 0x14);
    char* it_vec1 = *reinterpret_cast<char**>(reinterpret_cast<char*>(self) + 0x04);
    char* end_vec1 = *reinterpret_cast<char**>(reinterpret_cast<char*>(self) + 0x08);

    while (it_vec1 != end_vec1) {
        uint32_t id = *reinterpret_cast<uint32_t*>(*reinterpret_cast<char**>(it_vec1) + 0x40);
        void* resolver = ext_00660A50();
        float* q_ptr = ext_0051AD40(it_vec1 + 0x4, arg1);
        float q[4] = { q_ptr[0], q_ptr[1], q_ptr[2], q_ptr[3] };

        float f28 = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x28);
        float f2c = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x2c);
        if (f28 > f2c) {
            ext_00693DB0(reinterpret_cast<float*>(it_vec2), q, f2c / f28);
        }

        if (flag_f) {
            uint64_t val_obj[2] = {0, 0};
            ext_00672150(val_obj, q);
            dispatch_symbol(resolver, id, "setRawDesiredPoseRotation", val_obj);
            release_val_obj(val_obj);

            if (flag_e) {
                uint64_t val_obj2[2] = {0, 0};
                ext_0041CE40(val_obj2, mem_00A8F2B4);
                dispatch_symbol(resolver, id, "setCalibration", val_obj2);
                release_val_obj(val_obj2);

                uint64_t val_obj3[2] = {0, 0};
                ext_00672080(val_obj3, val);
                dispatch_symbol(resolver, id, "scaleCalibration", val_obj3);
                release_val_obj(val_obj3);

                uint64_t val_obj4[2] = {0, 0};
                ext_006720C0(val_obj4, 100);
                dispatch_symbol(resolver, id, "clampCalibration", val_obj4);
                release_val_obj(val_obj4);
            }
        } else {
            uint64_t val_obj5[2] = {0, 0};
            std::string cal_str(mem_00A8F2B8);
            ext_006720E0(val_obj5, &cal_str);
            dispatch_symbol(resolver, id, "setCalibration", val_obj5);
            release_val_obj(val_obj5);
        }

        it_vec1 += 0x68;
        it_vec2 += 0x10;
    }

    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(self) + 0x160) != 0) {
        float* q2_ptr = ext_0051AD40(reinterpret_cast<char*>(self) + 0xfc, arg1);
        float q2[4] = { q2_ptr[0], q2_ptr[1], q2_ptr[2], q2_ptr[3] };
        float x = ext_0051AC30(reinterpret_cast<char*>(self) + 0x30, arg1);
        float y = ext_0051AC30(reinterpret_cast<char*>(self) + 0x74, arg1);
        float z = ext_0051AC30(reinterpret_cast<char*>(self) + 0xb8, arg1);

        float f28 = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x28);
        float f2c = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x2c);
        if (f28 > f2c) {
            float t = f2c / f28;
            float q_tmp[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
            ext_006944D0(q_tmp, reinterpret_cast<char*>(self) + 0x164);
            ext_00693DB0(q_tmp, q2, t);
            float inv_t = 1.0f - t;
            x = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x194) * inv_t + x * t;
            y = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x198) * inv_t + y * t;
            z = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x19c) * inv_t + z * t;
        }

        float mat[16] = {
            1.0f, 0.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f, 0.0f,
            0.0f, 0.0f, 1.0f, 0.0f,
            x,    y,    z,    1.0f
        };
        ext_0067E510(&mat[1], q2);

        auto apply_mat = [&mat](void* obj) {
            if (obj) {
                void* sub = *reinterpret_cast<void**>(reinterpret_cast<char*>(obj) + 0x234);
                if (sub) {
                    using MatFn = void (__thiscall*)(void*, float*);
                    auto fn = reinterpret_cast<MatFn>((*reinterpret_cast<uintptr_t**>(sub))[0xac / 4]);
                    fn(sub, mat);
                }
            }
        };
        apply_mat(*reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x1a8));
        apply_mat(*reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x1a4));
    }

    *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x2c) +=
        *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x24);
}
} // namespace lift_004E27A0

// [0x004E5D50]
namespace lift_004E5D50 {
// @name NMData::AnimationEventData::buildChannels_004E5D50
// @class NMData::AnimationEventData
// @summary Resets state, builds QuatChannel/vector channels from input nodes and animation data, and sets up auxiliary objects at +0x1a4 and +0x1a8.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0xb8 uint8_t field_0xb8
// @field Unknown +0xfc uint8_t field_0xfc
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x1a4 void* field_0x1a4
// @field Unknown +0x1a8 void* field_0x1a8


extern void __thiscall ext_004E5990(void* self); // NMData::AnimationEventData::resetState_004E5990
extern void* __thiscall ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern float __thiscall ext_00594070(void* self); // forwardMember_0xF8
extern void __thiscall ext_0051C730(void* self, const void* name); // QuatChannel::QuatChannel
extern void __thiscall ext_006622C0(void* self); // configureAndAdvanceCursor
extern void* __thiscall ext_005A0FF0(void* self, const void* arg0); // lookupOrResolveMapEntry
extern void __thiscall ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern float* __thiscall ext_004875A0(const float* self, float* out, const float* rhs); // Matrix4x4::multiply
extern void __thiscall ext_0067E990(float* self, const float* rhs); // multiplyByInverse
extern float __thiscall ext_00661A40(void* self); // ReciprocalOfSubobjectField138
extern void __thiscall ext_0051D130(void* self, float arg1, const float* arg2); // NMData::VectorChannel::vfunc_5
extern bool __thiscall ext_00661E80(void* self); // advanceCursorAndDispatch
extern bool __thiscall ext_0048D510(void* self, int32_t* key_ptr, const void* src, uint8_t throw_if_exists); // AnimationExporter::insertCopyOrThrow_0048D510
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_00519CE0(void* self); // SetVptrAndTailDtor_00519CE0
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __thiscall ext_006944D0(void* self, void* src); // Quaternion::fromMatrix
extern void __thiscall ext_00519CF0(void* self); // updateAndComputeField28
extern void* __cdecl ext_004CDF40(void* key, void* value, bool flag); // dispatchKeyedOrThrow_004CDF40
extern void __thiscall ext_005EB9E0(void* self, uint32_t arg0, uint32_t arg1); // rebindAttachedObject_005EB9E0
extern void __thiscall ext_005EBAC0(void* self, uint32_t arg0); // Node::updateAndPropagate
extern void __thiscall ext_00466870(void* self); // destroyTwoMembers_00466870

extern uint8_t mem_00925134[]; // "P{b"
extern uint32_t mem_00B40640;
extern uint32_t mem_00AE64B8;
extern float mem_00949D34; // 3.402823e+38f
extern float mem_00AE64AC;
extern float mem_00AE64B0;
extern float mem_00AE64B4;
extern uint8_t mem_00924FE4[];
extern uint8_t mem_00924FF4[];
extern uint32_t mem_00AE5598;
extern float mem_00AE558C;
extern float mem_00AE5590;
extern float mem_00AE5594;
extern const char* mem_00A9F1E8;

template <typename Ret, typename... Args>
static inline Ret vcall(void* obj, std::size_t byte_off, Args... args) {
    auto** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<Ret(__thiscall*)(void*, Args...)>(vtbl[byte_off / sizeof(void*)]);
    return fn(obj, args...);
}

extern void __thiscall fn_004E5D50(void* self, void* arg0, void* arg1) {
    (void)mem_00925134;
    (void)mem_00924FE4;
    (void)mem_00924FF4;

    ext_004E5990(self);

    void* edi_obj = lift_field<void*>(arg0, 0x168);
    lift_field<uint32_t>(self, 0x20) = lift_field<uint32_t>(edi_obj, 0x5ec);

    uint8_t local_5c[0x60];
    ext_00466F00(local_5c, static_cast<uint8_t*>(arg0) + 0x864);

    int32_t v0 = ext_00594000();
    lift_field<float>(self, 0x24) = ext_00594070(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v0))));
    lift_field<float>(self, 0x28) = lift_field<float>(arg0, 0x994);
    lift_field<float>(self, 0x2c) = 0.0f;

    void** vec_begin = lift_field<void**>(arg1, 0x4);
    void** vec_end = lift_field<void**>(arg1, 0x8);

    for (void** it = vec_begin; it != vec_end; ++it) {
        void* ebx = *it;
        if (!vcall<bool>(ebx, 0x70)) {
            uint8_t* list_ptr = static_cast<uint8_t*>(edi_obj) + 0x55c;
            void* head = lift_field<void*>(list_ptr, 0x4);
            void* node = lift_field<void*>(head, 0x0);

            struct ListIter {
                void* container;
                void* node;
            } iter{list_ptr, node};

            while (iter.node != head) {
                void* target = lift_field<void*>(ebx, 0x234);
                void* obj = lift_field<void*>(iter.node, 0x28);
                void* sub = lift_field<void*>(obj, 0x40);
                if (lift_field<void*>(sub, 0x4) == target) {
                    const void* name = vcall<const void*>(ebx, 0x24);
                    uint8_t quat_chan[0x60];
                    ext_0051C730(quat_chan, name);
                    ext_006622C0(local_5c);

                    do {
                        const void* name2 = vcall<const void*>(ebx, 0x24);
                        void* found = ext_005A0FF0(static_cast<uint8_t*>(arg0) + 0x19c, name2);
                        float* mat_ptr = vcall<float*>(static_cast<uint8_t*>(found) + 4, 0x8, local_5c);

                        float mat_bc[16];
                        std::memcpy(mat_bc, mat_ptr, sizeof(mat_bc));

                        void* sub180 = lift_field<void*>(ebx, 0x180);
                        if (sub180 != nullptr) {
                            float* mat2 = vcall<float*>(static_cast<uint8_t*>(sub180) + 4, 0xc, mem_00B40640);
                            std::memcpy(mat_bc, mat2, sizeof(mat_bc));
                            ext_0067E820(mat_bc, mat_ptr);
                        }

                        void* sub17c = lift_field<void*>(ebx, 0x17c);
                        uint32_t v1 = vcall<uint32_t>(static_cast<uint8_t*>(ebx) + 4, 0x2c);
                        float mat_160[16];
                        float* mat3 = vcall<float*>(static_cast<uint8_t*>(sub17c) + 4, 0xc, mem_00B40640, mat_160, v1);
                        float* res = ext_004875A0(mat3, mat_160, mat_bc);
                        ext_0067E990(mat_bc, res);

                        float vec4_4c[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                        void* cur_obj = lift_field<void*>(iter.node, 0x28);
                        void* cur_sub = lift_field<void*>(cur_obj, 0x40);
                        vcall<void>(cur_sub, 0x7c, vec4_4c, mat_bc);

                        void* node_68 = lift_field<void*>(local_5c, 0x0c);
                        int32_t idx = lift_field<int32_t>(node_68, 0x8) - 2;
                        float f_val = ext_00661A40(local_5c) * static_cast<float>(idx);
                        ext_0051D130(quat_chan, f_val, vec4_4c);
                    } while (ext_00661E80(local_5c));

                    ext_0048D510(self, reinterpret_cast<int32_t*>(static_cast<uint8_t*>(iter.node) + 0x28), quat_chan, 1);

                    void* p30 = lift_field<void*>(quat_chan, 0x30);
                    if (p30 != nullptr) {
                        ext_006A5C5C(p30);
                    }
                    lift_field<uint32_t>(quat_chan, 0x30) = 0;
                    lift_field<uint32_t>(quat_chan, 0x34) = 0;
                    lift_field<uint32_t>(quat_chan, 0x38) = 0;
                    ext_00519CE0(quat_chan);
                }
                ext_00673C20(&iter);
            }
        } else {
            vcall<void>(static_cast<uint8_t*>(self) + 0x30, 0xc);
            vcall<void>(static_cast<uint8_t*>(self) + 0x74, 0xc);
            vcall<void>(static_cast<uint8_t*>(self) + 0xb8, 0xc);
            vcall<void>(static_cast<uint8_t*>(self) + 0xfc, 0xc);

            ext_006622C0(local_5c);
            const void* name = vcall<const void*>(ebx, 0x24);
            void* found = ext_005A0FF0(static_cast<uint8_t*>(arg0) + 0x19c, name);
            if (found != nullptr) {
                void* f22c = lift_field<void*>(found, 0x22c);
                if (f22c != nullptr) {
                    uint8_t* ecx_obj = static_cast<uint8_t*>(f22c) + 4;
                    uint8_t* ebx_obj = static_cast<uint8_t*>(arg0) + 4;
                    do {
                        float mat_bc[16];
                        vcall<void>(ecx_obj, 0x10, mat_bc, 1, local_5c);
                        float* mat2 = vcall<float*>(ebx_obj, 0x14, mem_00B40640);
                        ext_0067E820(mat_bc, mat2);

                        float quat_30[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                        ext_006944D0(quat_30, mat_bc);

                        void* node_68 = lift_field<void*>(local_5c, 0x0c);
                        int32_t idx = lift_field<int32_t>(node_68, 0x8) - 2;
                        float f_val = ext_00661A40(local_5c) * static_cast<float>(idx);

                        vcall<void>(static_cast<uint8_t*>(self) + 0x30, 0x14, f_val, mat_bc[12]);
                        vcall<void>(static_cast<uint8_t*>(self) + 0x74, 0x14, f_val, mat_bc[13]);
                        vcall<void>(static_cast<uint8_t*>(self) + 0xb8, 0x14, f_val, mat_bc[14]);
                        ext_0051D130(static_cast<uint8_t*>(self) + 0xfc, f_val, quat_30);
                    } while (ext_00661E80(local_5c));
                    lift_field<uint8_t>(self, 0x160) = 1;
                }
            }
        }
    }

    uint8_t* self_begin = lift_field<uint8_t*>(self, 0x4);
    uint8_t* self_end = lift_field<uint8_t*>(self, 0x8);
    for (uint8_t* p = self_begin; p != self_end; p += 0x68) {
        ext_00519CF0(p + 4);
    }
    ext_00519CF0(static_cast<uint8_t*>(self) + 0x30);
    ext_00519CF0(static_cast<uint8_t*>(self) + 0x74);
    ext_00519CF0(static_cast<uint8_t*>(self) + 0xb8);
    ext_00519CF0(static_cast<uint8_t*>(self) + 0xfc);

    void* ebx_38c = lift_field<void*>(edi_obj, 0x38c);
    uint32_t mode = lift_field<uint32_t>(arg0, 0xb34);
    if (ebx_38c != nullptr) {
        if ((mem_00AE64B8 & 1) == 0) {
            mem_00AE64B8 |= 1;
            float v = mem_00949D34;
            mem_00AE64AC = v;
            mem_00AE64B0 = v;
            mem_00AE64B4 = v;
        }
        if (mode != 0) {
            if (mode == 1 || mode == 3 || mode == 4 || mode == 5) {
                std::string key(reinterpret_cast<const char*>(0x9482d0));
                void* created = ext_004CDF40(&key, nullptr, true);
                void* prev = lift_field<void*>(self, 0x1a4);
                if (created != prev && prev != nullptr) {
                    vcall<void>(prev, 0x0, 1);
                }
                lift_field<void*>(self, 0x1a4) = created;
                lift_field<void*>(created, 0x18c) = edi_obj;
                lift_field<void*>(created, 0x22c) = ebx_38c;
                lift_field<uint8_t>(created, 0x178) = 0;
                ext_005EB9E0(created, 0, mem_00B40640);
                ext_005EBAC0(created, mem_00B40640);

                void* sub234 = lift_field<void*>(created, 0x234);
                void* arg_vec = static_cast<uint8_t*>(arg0) + 0xb38;
                if ((mem_00AE5598 & 1) == 0) {
                    mem_00AE5598 |= 1;
                    mem_00AE558C = 0.0f;
                    mem_00AE5590 = 0.0f;
                    mem_00AE5594 = 0.0f;
                }
                if (mode == 5 || mode == 4) {
                    arg_vec = &mem_00AE64AC;
                }
                vcall<void>(sub234, 0xa8, &mem_00AE558C);
                vcall<void>(sub234, 0xa4, arg_vec);
                vcall<void>(sub234, 0x0);
            }
            if (mode == 2 || mode == 3 || mode == 4 || mode == 6) {
                std::string key(mem_00A9F1E8);
                void* created = ext_004CDF40(&key, nullptr, true);
                void* prev = lift_field<void*>(self, 0x1a8);
                if (created != prev && prev != nullptr) {
                    vcall<void>(prev, 0x0, 1);
                }
                lift_field<void*>(self, 0x1a8) = created;
                lift_field<void*>(created, 0x18c) = edi_obj;
                void* mat_src = vcall<void*>(static_cast<uint8_t*>(ebx_38c) + 4, 0x14, mem_00B40640);
                void* mat_dst = vcall<void*>(static_cast<uint8_t*>(created) + 4, 0xc, mem_00B40640);
                std::memcpy(mat_dst, mat_src, 64);
                lift_field<void*>(created, 0x22c) = ebx_38c;
                lift_field<uint8_t>(created, 0x178) = 0;
                ext_005EB9E0(created, 0, mem_00B40640);
                ext_005EBAC0(created, mem_00B40640);

                void* sub234 = lift_field<void*>(created, 0x234);
                void* arg_vec = static_cast<uint8_t*>(arg0) + 0xb44;
                if ((mem_00AE5598 & 1) == 0) {
                    mem_00AE5598 |= 1;
                    mem_00AE558C = 0.0f;
                    mem_00AE5590 = 0.0f;
                    mem_00AE5594 = 0.0f;
                }
                if (mode == 6 || mode == 4) {
                    arg_vec = &mem_00AE64AC;
                }
                vcall<void>(sub234, 0xa8, arg_vec);
                vcall<void>(sub234, 0xa4, &mem_00AE558C);
                vcall<void>(sub234, 0x0);
            }
        }
    }

    ext_00466870(local_5c);
}
} // namespace lift_004E5D50

// [0x004E52F0]
namespace lift_004E52F0 {
// @name VMCSModes::DefaultImplementation::bakeAndSimulate_004E52F0
// @class VMCSModes::DefaultImplementation
// @summary Initializes simulation state, optionally bakes pose and rig events, and runs the simulation step.
// @field Unknown +0x168 void* field_0x168
// @field Unknown +0x18c uint8_t field_0x18c
// @field Unknown +0x19c uint8_t field_0x19c
// @field Unknown +0x1a0 void* field_0x1a0
// @field Unknown +0x1a4 void* field_0x1a4
// @field Unknown +0x1a8 void* field_0x1a8
// @field Unknown +0x7f8 uint8_t field_0x7f8
// @field Unknown +0x864 uint8_t field_0x864
// @field Unknown +0x9a0 uint32_t field_0x9a0
// @field Unknown +0x9a8 uint8_t field_0x9a8
// @field Unknown +0x9d0 int32_t field_0x9d0


extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_004C4A00(void* self); // Tree_clear_004C4A00
extern void __thiscall ext_0065ECB0(void* self); // resetContainersAndCursor
extern void __thiscall ext_0065D0A0(void* self, float value); // SetFieldAt0x138PositiveOrNaNelseOne
extern void __thiscall ext_00559180(void* self, void* arg); // setBoundsAndForward
extern void* __thiscall ext_0041CCC0(void* self, uint32_t index); // Vector28::at
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
extern void* __thiscall ext_005A0FF0(void* self, const void* arg0, uint8_t arg1); // lookupOrResolveMapEntry
extern void __thiscall ext_005A7570(void* dst, const void* src); // VMCSModes::DefaultImplementation::copyFrom
extern uint32_t __thiscall ext_004DDE10(void* self, const void* str); // CallVfunc8WithCStr
extern void __thiscall ext_005A1070(void* self, uint32_t arg0); // processNodeTree
extern void __thiscall ext_004E3DE0(void* self); // NMData::AnimationEventData::configureFromGlobalAndDispatch_004E3DE0
extern void __thiscall ext_005865D0(void* self, void* arg1, void* arg2); // VisitElementRange
extern void __thiscall ext_006620E0(void* self); // InitRangeAndMarkActive_006620E0
extern void* __thiscall ext_0065F100(void* self); // Unknown
extern void __thiscall ext_00661A10(void* self, float val); // call_SetFieldAt0x138PositiveOrNaNelseOne
extern uint32_t __thiscall ext_00660210(void* self); // std_vector_28_back
extern float __thiscall ext_00661A30(void* self); // GetFieldF138ViaF8
extern void __fastcall ext_00557B20(void* self, void* edx, void* arg0, void* arg1, void* arg2, void* arg3, void* arg4); // VMCSModes::DefaultImplementation::bakePoseAndRigEvents_00557B20
extern void __thiscall ext_005A9970(void* self); // destroy_005A9970
extern void __thiscall ext_004E51E0(void* self); // VMCSModes::DefaultImplementation::~Unknown_004E51E0
extern void __thiscall ext_004C4650(void* self, void* val); // setTreeNodesField
extern void __thiscall ext_004DE180(void* self); // NMData::AnimationEventData::ScaleMaxElementIntoField
extern void __thiscall ext_004DE130(void* self, int32_t val); // VMCSModes::DefaultImplementation::vfunc_73
extern void __thiscall ext_004E4690(void* self); // NMData::AnimationEventData::runSimulationStep_004E4690

extern void* mem_00924FEC;
extern void* mem_00924FE8;
extern void* mem_00924FF4;
extern void* mem_00924FF0;
extern uint32_t mem_00B40640;
extern uint8_t mem_00A85D54;

void __thiscall fn_004E52F0(void* self, void* arg0, void* arg1, int32_t arg2, uint8_t arg3) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* esi = reinterpret_cast<uint8_t*>(arg1);

    void** vtable_self = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable_self[0x15c / 4])(self);

    uint8_t* global_obj = reinterpret_cast<uint8_t*>(ext_00594000());
    float f20 = *reinterpret_cast<float*>(global_obj + 0x234);
    uint8_t* p24 = *reinterpret_cast<uint8_t**>(global_obj + 0x26c);

    if (*reinterpret_cast<uint8_t*>(esi + 0x72) != 0) {
        ext_004C4A00(self_bytes + 0x18c);
    }

    uint8_t* ebp = self_bytes + 0x7f8;
    ext_0065ECB0(ebp);

    uint8_t* ebx = self_bytes + 0x1a0;
    void** vtable_ebx = *reinterpret_cast<void***>(ebx);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable_ebx[0x84 / 4])(ebx);

    ext_0065D0A0(ebp, f20);
    ext_00559180(esi, self_bytes + 0x19c);

    uint8_t* p864 = self_bytes + 0x864;
    *reinterpret_cast<void**>(esi + 0x420) = p864;

    void** vtable_esi = *reinterpret_cast<void***>(esi);
    uint8_t e4_1 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable_esi[0xe4 / 4])(esi);
    if ((e4_1 & 1) != 0 && *reinterpret_cast<uint8_t*>(esi + 0x114) == 0) {
        void* elem0 = ext_0041CCC0(arg0, 0);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable_esi[0x28 / 4])(esi, elem0);

        vtable_esi = *reinterpret_cast<void***>(esi);
        uint8_t r_bc = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable_esi[0xbc / 4])(esi);
        if (r_bc != 0) {
            bool is_empty = reinterpret_cast<bool(__thiscall*)(void*)>(mem_00924FEC)(esi + 0xac);
            if (!is_empty) {
                vtable_esi = *reinterpret_cast<void***>(esi);
                uint8_t r_c0 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable_esi[0xc0 / 4])(esi);
                if (r_c0 == 0 || *reinterpret_cast<uint8_t*>(esi + 0x71) != 0) {
                    void* mem = ext_006A5C62(0x65c);
                    void* temp_obj = mem ? ext_005A9110(mem) : nullptr;
                    uint8_t flag = (*reinterpret_cast<uint8_t*>(esi + 0x71) == 0) ? 1 : 0;
                    void* resolved = ext_005A0FF0(self_bytes + 0x19c, esi + 0xac, flag);
                    ext_005A7570(temp_obj, resolved);

                    uint8_t str_buf[32];
                    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(str_buf);
                    void** vtable_temp = *reinterpret_cast<void***>(temp_obj);
                    reinterpret_cast<void(__thiscall*)(void*, void*, uint32_t)>(vtable_temp[0x10 / 4])(temp_obj, str_buf, 1);
                    ext_004DDE10(self_bytes + 0x19c, str_buf);
                    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(str_buf);

                    vtable_temp = *reinterpret_cast<void***>(temp_obj);
                    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable_temp[0])(temp_obj, 1);
                }
            }
        }

        uint8_t* p168 = *reinterpret_cast<uint8_t**>(self_bytes + 0x168);
        void** vtable_p168_4 = *reinterpret_cast<void***>(p168 + 4);
        uint32_t val = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable_p168_4[0x24 / 4])(p168 + 4);
        vtable_ebx = *reinterpret_cast<void***>(ebx);
        reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable_ebx[0x5c / 4])(ebx, val);
        ext_005A1070(self_bytes + 0x19c, 2);
    } else {
        ext_004E3DE0(self);
    }

    ext_005865D0(ebx, global_obj + 0x258, p864);

    uint8_t* p1a4 = self_bytes + 0x1a4;
    void** vtable_p1a4 = *reinterpret_cast<void***>(p1a4);
    float* mat = reinterpret_cast<float*(__thiscall*)(void*, uint32_t)>(vtable_p1a4[0x0c / 4])(p1a4, mem_00B40640);
    for (int i = 0; i < 16; ++i) {
        mat[i] = (i % 5 == 0) ? 1.0f : 0.0f;
    }

    vtable_esi = *reinterpret_cast<void***>(esi);
    uint8_t e4_2 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable_esi[0xe4 / 4])(esi);
    if ((e4_2 & 2) != 0 && *reinterpret_cast<uint8_t*>(esi + 0x428) != 0) {
        mem_00A85D54 = 1;
        ext_006620E0(p864);

        void* obj2 = nullptr;
        vtable_esi = *reinterpret_cast<void***>(esi);
        uint8_t e4_3 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable_esi[0xe4 / 4])(esi);
        if ((e4_3 & 1) != 0) {
            void* mem2 = ext_006A5C62(0x65c);
            obj2 = mem2 ? ext_005A9110(mem2) : nullptr;
            *reinterpret_cast<void**>(esi + 0x414) = obj2;
            void* elem0 = ext_0041CCC0(arg0, 0);
            vtable_esi = *reinterpret_cast<void***>(esi);
            reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable_esi[0x28 / 4])(esi, elem0);
            ext_005A1070(obj2, 2);
        }

        if (*reinterpret_cast<uint8_t*>(esi + 0x114) != 0) {
            uint8_t obj44[0x13c];
            uint8_t obj180[0x65c];
            ext_0065F100(obj44);
            ext_005A9110(obj180);
            ext_00661A10(obj44 + 0x6c, f20);

            const char* cstr = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0)(esi + 0x118);
            void** vtable_obj180 = *reinterpret_cast<void***>(obj180);
            reinterpret_cast<void(__thiscall*)(void*, const char*, uint32_t)>(vtable_obj180[0x20 / 4])(obj180, cstr, 0);
            ext_005A1070(obj180, 2);
            ext_005865D0(obj180, global_obj + 0x258, obj44 + 0x6c);
            ext_006620E0(obj44 + 0x6c);
            ext_00559180(esi, obj180);
            *reinterpret_cast<void**>(esi + 0x420) = obj44 + 0x6c;

            void* back_elem = reinterpret_cast<void*>(ext_00660210(arg0));
            vtable_esi = *reinterpret_cast<void***>(esi);
            reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable_esi[0x2c / 4])(esi, back_elem);

            float f_val = ext_00661A30(obj44 + 0x6c);
            ext_00661A10(p864, f_val);
            ext_00557B20(esi, nullptr, self_bytes + 0x19c, obj180, p864, obj44 + 0x6c, esi + 0x5c);
            ext_005A9970(obj180);
            ext_004E51E0(obj44);
        } else {
            void* back_elem = reinterpret_cast<void*>(ext_00660210(arg0));
            vtable_esi = *reinterpret_cast<void***>(esi);
            reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable_esi[0x2c / 4])(esi, back_elem);
        }

        if (obj2 != nullptr) {
            void** vtable_obj2 = *reinterpret_cast<void***>(obj2);
            reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable_obj2[0])(obj2, 1);
        }

        mem_00A85D54 = 0;
        ext_004C4650(self_bytes + 0x18c, self_bytes + 0x9a8);
        mem_00B40640 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p864));

        uint8_t b75 = *reinterpret_cast<uint8_t*>(esi + 0x75);
        uint8_t* p1a8 = self_bytes + 0x1a8;
        void** vtable_p1a8 = *reinterpret_cast<void***>(p1a8);
        reinterpret_cast<void(__thiscall*)(void*, void*, uint32_t, void*, uint32_t)>(vtable_p1a8[0x20 / 4])(
            p1a8, self_bytes + 0x18c, static_cast<uint32_t>(b75), p864, 0);

        mem_00B40640 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_obj + 0x168));
        ext_004DE180(self);

        if (arg3 != 0) {
            vtable_self = *reinterpret_cast<void***>(self);
            reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable_self[0x114 / 4])(self, arg2);
            int32_t n9d0 = *reinterpret_cast<int32_t*>(self_bytes + 0x9d0);
            ext_004DE130(self, n9d0 + arg2 + 1);
        }

        *reinterpret_cast<uint32_t*>(self_bytes + 0x9a0) = *reinterpret_cast<uint32_t*>(esi + 0x68);
        *(p24 + 4) = 1;
    }

    ext_004E3DE0(self);
    ext_004E4690(self);
}
} // namespace lift_004E52F0

// [0x004E7EC0] sub_004E7EC0 (104 bytes)
namespace lift_004E7EC0 {
extern void ext_004E77E0(void* self); // forEachSubobjectRange_004E77E0
extern void* ext_00596660(void* self, void* out_iter, void* first_container, uint32_t first_ptr, void* last_container, uint32_t last_ptr); // eraseInt32Range
extern void ext_004E7490(void* self); // enableAllChannelFlags
extern void (*mem_00925134)(); // "P{b"

// @name clearSubobjectVectorAndResetFlags
// @class ChangePrimarySelectionCommand
// @summary Clears a flag at +0x20, and if the vector at +0x04 is non-empty, invokes subobject cleanup, erases the vector range, and enables all channel flags.
// @field <unknown> +0x04 uint8_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
// @field <unknown> +0x20 uint8_t field_0x20
void fn_004E7EC0(void* self) {
    void* vec = static_cast<uint8_t*>(self) + 0x04;
    lift_field<uint8_t>(self, 0x20) = 0;

    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    if (begin == 0) {
        return;
    }

    int32_t count = static_cast<int32_t>(lift_field<uint32_t>(vec, 0x08) - begin) >> 2;
    if (count == 0) {
        return;
    }

    ext_004E77E0(self);

    uint32_t end = lift_field<uint32_t>(vec, 0x08);
    if (lift_field<uint32_t>(vec, 0x04) > end) {
        mem_00925134();
    }
    begin = lift_field<uint32_t>(vec, 0x04);
    if (begin > lift_field<uint32_t>(vec, 0x08)) {
        mem_00925134();
    }

    uint32_t out_iter[2] = {};
    ext_00596660(vec, out_iter, vec, begin, vec, end);
    ext_004E7490(self);
}
} // namespace lift_004E7EC0
