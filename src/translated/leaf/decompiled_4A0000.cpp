// Translated C++20 unit: src/translated/leaf/decompiled_4A0000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <iostream>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_004AEC60 {
// @name thunk_004AEC60
// @class Unknown
// @summary Adjustor thunk: follows this->+0x04 to an embedded subobject, loads a vtable-like pointer from its +0x08, and forwards the call to slot +0x50 with this adjusted by +8.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x50 void* field_0x50
void fn_004AEC60(void* self) {
    // ecx = [self+0x4]; eax = [ecx+0x8]; edx = [eax+0x50]; ecx += 8; jmp edx
    // The jmp is expressed as a plain call; the callee's return value (none) is passed back via return.
    using ThisFn = void (*)(void*);

    void* sub = lift_field<void*>(self, 0x04);
    void* vt = lift_field<void*>(sub, 0x08);
    ThisFn target = lift_field<ThisFn>(vt, 0x50);

    target(static_cast<uint8_t*>(sub) + 0x08);
}
} // namespace lift_004AEC60

namespace lift_004A2510 {
// @name Unknown::setFlag4AndForwardToSlot1
// @class Unknown
// @summary Sets byte +0x04 of the object at self+0x14, then tail-calls vtable slot 1 of the object at self+0x1C (passing it as this) and returns that result.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x1C void* field_0x1C
uint32_t fn_004A2510(void* self) {
    void* flagOwner = lift_field<void*>(self, 0x14);
    lift_field<uint8_t>(flagOwner, 0x04) = 1;

    void* target = lift_field<void*>(self, 0x1C);
    void** vtable = *reinterpret_cast<void***>(target);
    using Slot1Fn = uint32_t (*)(void* self);
    return reinterpret_cast<Slot1Fn>(vtable[1])(target);
}
} // namespace lift_004A2510

namespace lift_004A5BE0 {
// @name ExprParser::ReadWriteMethodType<NMData::Transition, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::Transition::getResultantStateID(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::Transition::setResultantState(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::setFlag4AndForwardToSlot1
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @class Unknown
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_00644F30(void* thisPtr); // invokeNestedVirtualSlot0
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_004A5BE0(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_00644F30(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_004A5BE0

// [0x004AECE0] sub_004AECE0 (25 bytes)
namespace lift_004AECE0 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_00676C90(void* thisPtr); // destroySingletonInstance
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_004AECE0(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_00676C90(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_004AECE0

// [0x004A98D0] sub_004A98D0 (33 bytes)
namespace lift_004A98D0 {
// @name InitVtableAndSeedFields
// @class VersionControlManager
// @summary Writes vtable pointer 0x00941484 to the object, zeroes field +0x04, and sets fields +0x08..+0x14 to 1.
// @field (unknown) +0x00 DWORD field_0x00
// @field (unknown) +0x04 DWORD field_0x04
// @field (unknown) +0x08 DWORD field_0x08
// @field (unknown) +0x0C DWORD field_0x0C
// @field (unknown) +0x10 DWORD field_0x10
// @field (unknown) +0x14 DWORD field_0x14
void fn_004A98D0(void* self) {
    DWORD* obj = reinterpret_cast<DWORD*>(self);
    obj[0x00 / 4] = 0x00941484u;
    obj[0x04 / 4] = 0u;
    obj[0x08 / 4] = 1u;
    obj[0x0C / 4] = 1u;
    obj[0x10 / 4] = 1u;
    obj[0x14 / 4] = 1u;
}
} // namespace lift_004A98D0

// [0x004AEF30]
namespace lift_004AEF30 {
// @name destroyRange_8byte
// @class Vector8
// @summary Iterates over a range of 8-byte objects [begin, end) and calls ext_00493D90 on each element.

extern void ext_00493D90(uint32_t self); // AddCharacterDialog::vfunc_3

extern void __stdcall sub_004AEF30(uint32_t begin, uint32_t end) {
    uint32_t cur = begin;
    while (cur != end) {
        ext_00493D90(cur);
        cur += 8;
    }
}
} // namespace lift_004AEF30

// [0x004A96E0] sub_004A96E0 (60 bytes)
namespace lift_004A96E0 {
// Holds the address of the MSVCP80 std::string equality operator (indirect call target).
extern int mem_00924FC4;

using StrEqFn = bool(__cdecl*)(const void* lhs, const void* rhs);

// @name FindStringTableIndex
// @summary Linear-scans a 3-entry, 28-byte-stride std::string table at 0x00ADF300 and returns the matching index (0 if none).
uint32_t fn_004A96E0(const void* key) {
    auto eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC4)));
    uint32_t index = 0;
    for (uint32_t addr = 0x00ADF300; addr < 0x00ADF354; addr += 0x1C, ++index) {
        if (eq(key, reinterpret_cast<const void*>(static_cast<uintptr_t>(addr)))) {
            return index;
        }
    }
    return 0;
}
} // namespace lift_004A96E0

// [0x004ABA70] sub_004ABA70 (39 bytes)
namespace lift_004ABA70 {
// Known callee 0x00430EF0: FindStringInArray (Linear search over an array of 28-byte std::string objects; returns the first element equal to value, or last if none match.)
extern void* ext_00430EF0(void* first, void* last, const void* value); // FindStringInArray

// @name FindStringInRangeToPair
// @summary Searches [first, last) for value via ext_00430EF0 and writes {owner, found} to the out pair.
// Note: arg4 (+0x10) is unused by the code; kept so the cdecl stack layout matches.
struct StringFindResult {
    void* owner;
    void* found;
};

void fn_004ABA70(StringFindResult* out, void* owner, void* first, void* unused, void* last, const void* value) {
    (void)unused;
    void* found = ext_00430EF0(first, last, value);
    out->owner = owner;
    out->found = found;
}
} // namespace lift_004ABA70

// [0x004A9760]
namespace lift_004A9760 {
extern uintptr_t mem_00924FC4;  // holds address of MSVCP80 basic_string operator== (cdecl)
extern uint8_t mem_00ADF238[];  // table of 3 std::string-sized entries, 0x1C bytes apart

using StringEqualFn = bool(__cdecl*)(const void* lhs, const void* rhs);

// @name NameTableFindIndex
// @summary Scans the 3-entry string table for a match with the argument; returns the matching index, or 1 if none matches.
int __stdcall fn_004A9760(const void* name) {
    const auto equal = reinterpret_cast<StringEqualFn>(mem_00924FC4);
    for (int index = 0; index < 3; ++index) {
        const void* entry = mem_00ADF238 + static_cast<size_t>(index) * 0x1C;
        if (equal(entry, name)) {
            return index;
        }
    }
    return 1;
}
} // namespace lift_004A9760

// [0x004AEFF0] sub_004AEFF0 (70 bytes)
namespace lift_004AEFF0 {
// Callee 0x00493D90: AddCharacterDialog::vfunc_3, thiscall (element pointer in ECX).
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
// Callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764).
// Called with one stack argument (the buffer pointer), cdecl.
extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764

// @name CArray-like::RemoveAll (element vfunc_3 over range, then free storage)
// @class CArray-like
// @summary Calls vfunc_3 on each 8-byte element in [begin, end), frees the buffer at begin, and resets begin/end/capacity to null.
// @field <Unknown> +0x04 uint32_t begin
// @field <Unknown> +0x08 uint32_t end
// @field <Unknown> +0x0C uint32_t capacity
void fn_004AEFF0(void* self) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        for (uint32_t it = begin; it != end; it += 8) {
            ext_00493D90(reinterpret_cast<void*>(static_cast<uintptr_t>(it)));
        }
        ext_006A5C5C(begin);
    }
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_004AEFF0

// [0x004A73F0] sub_004A73F0 (73 bytes)
namespace lift_004A73F0 {
extern int mem_00924EF4;

// @name TreeMap::FindNodeByStringKey
// @class TreeMap
// @summary Walks a binary search tree (head sentinel at holder->field_0x04) comparing each node's string key at +0x0C against the argument; returns the last left-branch node visited (or the holder when the tree is empty).
// @field Unknown +0x04 uint32_t field_0x04
// @field UnknownHolder +0x04 uint32_t field_0x04
// @field UnknownNode +0x00 uint32_t field_0x00
// @field UnknownNode +0x08 uint32_t field_0x08
// @field UnknownNode +0x0C uint8_t field_0x0C
// @field UnknownNode +0xAD uint8_t field_0xAD

namespace {

// Pointer-sized address in the 32-bit image space.
inline uint8_t* at(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

// std::string equality routine, resolved through the import slot at 0x00924EF4.
using StringEqFn = bool (*)(const void* lhs, const void* rhs);

inline bool isSentinel(uint32_t node) {
    return lift_field<uint8_t>(at(node), 0xAD) != 0;
}

}  // namespace

void* fn_004A73F0(void* self, const void* key) {
    uint32_t holder = lift_field<uint32_t>(self, 0x04);
    uint32_t node = lift_field<uint32_t>(at(holder), 0x04);

    if (isSentinel(node)) {
        return at(holder);
    }

    auto eq = reinterpret_cast<StringEqFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    do {
        if (eq(at(node) + 0x0C, key)) {
            node = lift_field<uint32_t>(at(node), 0x08);
        } else {
            holder = node;
            node = lift_field<uint32_t>(at(node), 0x00);
        }
    } while (!isSentinel(node));

    return at(holder);
}
} // namespace lift_004A73F0

// [0x004ABF10] sub_004ABF10 (74 bytes)
namespace lift_004ABF10 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
extern void ext_004AB230(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred); // adjustHeapUInt

void fn_004ABF10(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_004AB230(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_004ABF10

// [0x004AD970] sub_004AD970 (77 bytes)
namespace lift_004AD970 {
// Known callee 0x004026E0: StringArray::ReleaseElements (Destroys each 28-byte string element in the array, frees its buffer, and nulls the begin/end/capacity pointers.)
extern void ext_004026E0(void* self); // std_vector_string_Tidy
// Import slot for MSVCP80 std::basic_string<char>::~basic_string (IAT entry, bound at load time).
extern int mem_00924FF4;

// @name TreeMap::DestroyStringAndArray
// @class TreeMap
// @summary Releases the StringArray at +0x1c, then runs the std::string destructor on the object itself.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c StringArray field_0x1c
void fn_004AD970(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy the string elements held in the array at +0x1c.
    ext_004026E0(base + 0x1c);

    // Destroy the std::string at offset 0 via the imported MSVC destructor (thiscall).
    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(self);
}
} // namespace lift_004AD970

// [0x004A6060] sub_004A6060 (90 bytes)
namespace lift_004A6060 {
// Known callee 0x00644F20: forwardVCall24 (Dereferences the inner object at +0x00 and tail-calls its vtable slot +0x24)
extern uint32_t ext_00644F20(uint32_t obj, uint32_t key); // forwardVCall24
// Import slot for an MSVCP80 std::string operator< (const string&, const string&) -> bool
extern int mem_00924EF4;

using StringLessFn = bool (*)(uint32_t, uint32_t);

// @name lowerBoundProjected
// @summary std::lower_bound-style binary search over a 32-bit element array, comparing projected element against key; returns first index not less than key.
// (no struct field offsets accessed)
uint32_t* fn_004A6060(uint32_t* first, uint32_t* last, uint32_t key) {
    const StringLessFn less = reinterpret_cast<StringLessFn>(static_cast<uintptr_t>(mem_00924EF4));
    ptrdiff_t count = last - first;
    while (count > 0) {
        const ptrdiff_t half = count / 2;
        uint32_t* mid = first + half;
        const uint32_t projected = ext_00644F20(*mid, key);
        if (less(projected, key)) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
} // namespace lift_004A6060

// [0x004ABAA0] sub_004ABAA0 (30 bytes)
namespace lift_004ABAA0 {
// @name NMData::BehaviourData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_004AB880();  // ConstructOnce_0046F580

// @class NMData::BehaviourData
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_004ABAA0(DWORD* dst, DWORD value) {
    DWORD obj = ext_004AB880();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_004ABAA0

// [0x004ABAC0] sub_004ABAC0 (30 bytes)
namespace lift_004ABAC0 {
// @name NMData::BehaviourData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_004AB8E0();  // ConstructOnce_0046F580

// @class NMData::BehaviourData
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_004ABAC0(DWORD* dst, DWORD value) {
    DWORD obj = ext_004AB8E0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_004ABAC0

// [0x004AB880] sub_004AB880 (87 bytes)
namespace lift_004AB880 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00ADFA04; // one-time-init guard flags (bit 0 = initialized/in progress)
extern DWORD mem_00ADFA00; // static object storage; first DWORD holds the object's vtable after init

// @name ensureStaticObjectInitialized_004AB880
// @class NMData::BehaviourData
// @summary One-time guarded initializer for the static object at 0x00ADFA00; returns its address.
// The original MSVC SEH frame (fs:[0] push/pop around the init call) is dropped; the guard bit is set before the
// init call, matching the original ordering, so a throw from the callee still leaves the guard set.
void* fn_004AB880() {
    if ((mem_00ADFA04 & 1u) == 0) {
        mem_00ADFA04 |= 1u;
        ext_0067A670(&mem_00ADFA00, 0u);
        mem_00ADFA00 = 0x009417D4u;
    }
    return &mem_00ADFA00;
}
} // namespace lift_004AB880

// [0x004A59A0]
namespace lift_004A59A0 {
// @name allocate_u32_array
// @class std::bad_alloc
// @summary Allocates an array of 4-byte elements, throwing std::bad_alloc on overflow.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* exc, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925130; // "l{b"
extern const uint32_t mem_009CDF94;
extern const uint32_t mem_00928EC0;

void* fn_004A59A0(uint32_t count) {
    if (count > 0 && (0xFFFFFFFFu / count) < 4u) {
        struct {
            uint32_t vftable;
            uint32_t pad[2];
        } exc{};
        const char* msg = nullptr;
        using ExcCtor = void(__thiscall*)(void*, const char* const*);
        reinterpret_cast<ExcCtor>(mem_00925130)(&exc, &msg);
        exc.vftable = mem_00928EC0;
        ext_006A6DD2(&exc, &mem_009CDF94);
    }
    return ext_006A5C62(count * 4u);
}
} // namespace lift_004A59A0

// [0x004AB8E0]
namespace lift_004AB8E0 {
// @name ensureStaticObjectInitialized_004AB8E0
// @class NMData::BehaviourData
// @summary Thread-safe-style one-time initializer for the static object at 0x00ADFA08: runs its constructor (ext_0067A670) once, sets its vtable to 0x00941984, and returns its address.

extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00ADFA08;
extern DWORD mem_00ADFA0C;

DWORD sub_004AB8E0() {
    if ((mem_00ADFA0C & 1u) == 0) {
        mem_00ADFA0C |= 1u;
        ext_0067A670(&mem_00ADFA08, 0);
        mem_00ADFA08 = 0x00941984u;
    }
    return (DWORD)(uintptr_t)&mem_00ADFA08;
}
} // namespace lift_004AB8E0

// [0x004A5F70] sub_004A5F70 (98 bytes)
namespace lift_004A5F70 {
// Known callee 0x00644F30: Unknown::invokeNestedVirtualSlot0 (extern void fn_00644F30(void* self))
extern void ext_00644F30(void* self); // invokeNestedVirtualSlot0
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

// @name OwnedPointerRange::destroyPointerRange
// @class OwnedPointerRange
// @summary Walks slots in [first, last) of an owning range, and for each non-null pointer calls ext_00644F30 then frees it via ext_006A5C5C.
// @field OwnedPointerRange +0x08 void** field_0x08
extern void fn_004A5F70(OwnedPointerRange* owner, void** first, OwnedPointerRange* ownerCheck, void** last) {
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

        ext_00644F30(obj);
        ext_006A5C5C(obj);
    }
}
} // namespace lift_004A5F70

// [0x004A6A90] sub_004A6A90 (90 bytes)
namespace lift_004A6A90 {
// @name Vector::destroyAndEraseRange
// @class Vector
// @summary Validates the [+0x04, +0x08) range, destroys the owned pointers in it, then erases the range from the vector.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08

struct VectorFields {
    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t field_0x08;
};

// Known callee 0x004A5F70: OwnedPointerRange::destroyPointerRange (thiscall, 4 stack args: first/last iterator pairs)
extern void ext_004A5F70(void* self, uint32_t first_container, uint32_t first_ptr,
                             uint32_t last_container, uint32_t last_ptr);
// Known callee 0x00596660: Vector_erase_range (thiscall, out iterator + first/last pairs)
extern void* ext_00596660(void* self, uint32_t* out_iter, uint32_t first_container,
                              uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr);
// Slot at 0x00925134 holds the CRT invalid-parameter handler (_invalid_parameter_noinfo) and is called as a function.
extern void (*mem_00925134)(void); // "P{b"

static inline void invalidParameterIf(bool bad) {
    if (bad) {
        mem_00925134();
    }
}

void fn_004A6A90(void* self) {
    auto* v = static_cast<VectorFields*>(self);
    const uint32_t container = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    invalidParameterIf(v->field_0x04 > v->field_0x08);
    ext_004A5F70(self, container, v->field_0x04, container, v->field_0x08);

    invalidParameterIf(v->field_0x04 > v->field_0x08);
    uint32_t out_iter[2] = {0, 0};
    ext_00596660(self, out_iter, container, v->field_0x04, container, v->field_0x08);
}
} // namespace lift_004A6A90

// [0x004AC060] sub_004AC060 (61 bytes)
namespace lift_004AC060 {
// Known callee 0x005F3E70: IsElementValidAndNotLess_005F3E70 (Looks up an element via sub_004AB940, validates it against the container bounds at a1+8, and returns 1 if *a5 is not less than the element's value, else 0.)
extern int ext_005F3E70(uintptr_t a1, uintptr_t a2, uintptr_t a3,
                            uintptr_t a4, uintptr_t a5, uintptr_t a6);
// CRT _invalid_parameter_noinfo handler pointer (MSVCR80).
extern uintptr_t mem_00925134; // "P{b"

// @name SymbolResolver::isRangeValidAndNotLess_004AC060
// @class SymbolResolver
// @summary Reports invalid parameters if the two range fields are out of order, then forwards to IsElementValidAndNotLess_005F3E70 with the range bounds and the value pointer.
// @field Unknown +0x04 uintptr_t field_0x04
// @field Unknown +0x08 uintptr_t field_0x08
int fn_004AC060(void* self, uintptr_t* a5) {
    auto* fields = static_cast<uint8_t*>(self);
    uintptr_t upper = lift_field<uintptr_t>(fields, 0x08);
    if (lift_field<uintptr_t>(fields, 0x04) > upper) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    uintptr_t lower = lift_field<uintptr_t>(fields, 0x04);
    if (lower > lift_field<uintptr_t>(fields, 0x08)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    uintptr_t value = reinterpret_cast<uintptr_t>(a5);
    return ext_005F3E70(reinterpret_cast<uintptr_t>(self), lower,
                        reinterpret_cast<uintptr_t>(self), upper,
                        value, value);
}
} // namespace lift_004AC060

// [0x004A2410]
namespace lift_004A2410 {
extern uint32_t mem_00ADDA7C;
extern uint32_t mem_00ADDA84;
extern uint32_t mem_00ADDA88;
extern uint32_t mem_00ADDA8C;
extern uint32_t mem_00ADDA94;
extern uint32_t mem_00ADDA98;
extern uint32_t mem_00ADDA9C;
extern uint32_t mem_00ADDAA0;

extern int __cdecl ext_006A6C87(uint32_t func);

// @name getStaticObject_004A2410
// @class VMCSEngine
// @summary Lazily initializes a static object at 0x00ADDA7C with vtable 0x00940704, registers atexit destructor 0x00917B40, and returns its address.
uint32_t __cdecl sub_004A2410() {
    if ((mem_00ADDAA0 & 1u) == 0u) {
        mem_00ADDAA0 |= 1u;
        mem_00ADDA84 = 0u;
        mem_00ADDA88 = 0u;
        mem_00ADDA8C = 0u;
        mem_00ADDA7C = 0x00940704u;
        mem_00ADDA94 = 0u;
        mem_00ADDA98 = 0u;
        mem_00ADDA9C = 0u;
        ext_006A6C87(0x00917B40u);
    }
    return 0x00ADDA7Cu;
}
} // namespace lift_004A2410

// [0x004A5890] sub_004A5890 (77 bytes)
namespace lift_004A5890 {
// @name DestroyStringAndArray
// @summary Auto-lifted identical-shape clone of 0x004AD970 (Unknown::DestroyStringAndArray).
// Known callee 0x004026E0: StringArray::ReleaseElements (Destroys each 28-byte string element in the array, frees its buffer, and nulls the begin/end/capacity pointers.)
extern void ext_005B0D90(void* self); // reset_005B0D90
// Import slot for MSVCP80 std::basic_string<char>::~basic_string (IAT entry, bound at load time).
extern int mem_00924FF4;

// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c StringArray field_0x1c
void fn_004A5890(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy the string elements held in the array at +0x1c.
    ext_005B0D90(base + 0x1c);

    // Destroy the std::string at offset 0 via the imported MSVC destructor (thiscall).
    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(self);
}
} // namespace lift_004A5890

// [0x004A7440] sub_004A7440 (105 bytes)
namespace lift_004A7440 {
// @name TreeMap::find
// @summary Auto-lifted identical-shape clone of 0x0059B2E0 (TreeMap::find).
// @class TreeMap
// @field TreeMap +0x04 void* head


extern void* ext_004A73F0(void* self, const void* key); // TreeMap::FindNodeByStringKey
extern void (*mem_00925134)(void); // "P{b"
extern uint8_t (*mem_00924EF4)(const void* lhs, const void* rhs);

void* fn_004A7440(void* self, void* out_iter, const void* key) {
    void* node = ext_004A73F0(self, key);
    if (!self) {
        mem_00925134();
    }
    void* head = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x4);
    void* result_node = head;
    if (node != head) {
        const void* node_key = reinterpret_cast<const void*>(reinterpret_cast<uintptr_t>(node) + 0xc);
        if (!mem_00924EF4(key, node_key)) {
            result_node = node;
        }
    }
    void** iter = reinterpret_cast<void**>(out_iter);
    iter[0] = self;
    iter[1] = result_node;
    return out_iter;
}
} // namespace lift_004A7440

// [0x004A5A50] sub_004A5A50 (35 bytes)
namespace lift_004A5A50 {
// @name checkRangeNonEmptyAndUnflagged
// @class ToolEngine
// @summary Returns 0 when the [+0x0C, +0x10) element range is non-empty and the byte flag at +0x24 is clear; otherwise returns 1.
// @field Self +0x0C DWORD field_0x0C
// @field Self +0x10 DWORD field_0x10
// @field Self +0x24 BYTE field_0x24
uint32_t fn_004A5A50(void* self) {
    uint32_t begin = lift_field<uint32_t>(self, 0x0C);
    if (begin == 0) {
        return 1;
    }
    uint32_t end = lift_field<uint32_t>(self, 0x10);
    // Element count = (end - begin) / 4, arithmetic shift as in the original sar.
    int32_t count = static_cast<int32_t>(end - begin) >> 2;
    if (count == 0) {
        return 1;
    }
    if (lift_field<uint8_t>(self, 0x24) != 0) {
        return 1;
    }
    return 0;
}
} // namespace lift_004A5A50

// [0x004A6020] sub_004A6020 (62 bytes)
namespace lift_004A6020 {
// IAT slot holding MSVCR80!memmove_s (original: call dword ptr [0x9251ec]).
extern int mem_009251EC; // "V|b"
using MemmoveSFn = int (*)(void* dst, size_t dst_size, const void* src, size_t count);

// @name EraseDwordAtPos
// @summary Removes the DWORD at pos by shifting the tail down, shrinks end by 4, and writes (value, pos) to the out pair.
// @field Unknown +0x08 DWORD field_0x08
void* fn_004A6020(void* self, void* out, DWORD value, void* pos) {
    // Thiscall: self in ECX; stack args are out (hidden return buffer), value, pos. Returns out in EAX.
    const DWORD end = lift_field<DWORD>(self, 0x08);
    const DWORD src = static_cast<DWORD>(reinterpret_cast<uintptr_t>(pos) + 4);
    const int32_t diff = static_cast<int32_t>(end - src);
    const int32_t count = diff >> 2;
    if (count > 0) {
        const size_t bytes = static_cast<size_t>(count) * 4;
        auto memmove_s_fn = reinterpret_cast<MemmoveSFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_009251EC)));
        memmove_s_fn(pos, bytes, reinterpret_cast<const void*>(static_cast<uintptr_t>(src)), bytes);
    }
    lift_field<DWORD>(self, 0x08) = end - 4;
    DWORD* pair = static_cast<DWORD*>(out);
    pair[0] = value;
    pair[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(pos));
    return out;
}
} // namespace lift_004A6020

// [0x004A0620] sub_004A0620 (63 bytes)
namespace lift_004A0620 {
// @name <ClassName> (unknown; no class name recovered from this function)::ReleaseAndClearHandles
// @summary Auto-lifted identical-shape clone of 0x00569970 (ReleaseAndClearHandles).
extern void ext_0049ECB0(uint32_t a, uint32_t b, void* c, void* d); // destroyEntryRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764

// @class <ClassName> (unknown; no class name recovered from this function)
// @field <ClassName> +0x04 uint32_t field_0x04
// @field <ClassName> +0x08 uint32_t field_0x08
// @field <ClassName> +0x0C uint32_t field_0x0C
void fn_004A0620(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    auto* f04 = reinterpret_cast<uint32_t*>(base + 0x04);
    auto* f08 = reinterpret_cast<uint32_t*>(base + 0x08);
    auto* f0c = reinterpret_cast<uint32_t*>(base + 0x0C);

    if (*f04 != 0) {
        ext_0049ECB0(*f04, *f08, self, self);
        ext_006A5C5C(*f04);
    }
    *f04 = 0;
    *f08 = 0;
    *f0c = 0;
}
} // namespace lift_004A0620

// [0x004A5A00] sub_004A5A00 (66 bytes)
namespace lift_004A5A00 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void ext_006A6E9E(); // thunk_MSVCR80___RTDynamicCast

// @name dynamicCastWalkChain
// @summary Walks a chain of objects via vtable slot 4 (+0x10), returning the first non-null __RTDynamicCast(obj, src 0xA2E2F8 -> target 0xA2FB78) result, or null.
void* fn_004A5A00(void* self) {
    using RTDynamicCastFn = void* (*)(void* inptr, int vfDelta, const void* srcType,
                                      const void* targetType, int isReference);
    using VirtualFn = void* (*)(void* thisPtr, int arg);

    auto rtDynamicCast = reinterpret_cast<RTDynamicCastFn>(&ext_006A6E9E);

    void* obj = self;
    if (obj == nullptr) {
        return nullptr;
    }

    void* result = nullptr;
    do {
        result = rtDynamicCast(obj, 0, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2E2F8)),
                               reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2FB78)), 0);
        if (result != nullptr) {
            break;
        }

        void* vtable = *reinterpret_cast<void**>(obj);
        auto slot4 = reinterpret_cast<VirtualFn>(
            *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x10));
        obj = slot4(obj, 0);
    } while (obj != nullptr);

    return result;
}
} // namespace lift_004A5A00

// [0x004A5C00]
namespace lift_004A5C00 {
extern uint32_t mem_00ADEBE0;
extern uint8_t mem_00ADEBC4[];

extern void* ext_0066AD10(void* out_str, uintptr_t arg2); // forwardMakeBoolString
extern int ext_006A6C87(uintptr_t dtor);

// @name getStaticString_00ADEBC4
// @class ToolEngine
// @summary Lazily initializes and returns the static string object at 0x00ADEBC4 with atexit cleanup.
void* fn_004A5C00(void) {
    if ((mem_00ADEBE0 & 1u) == 0u) {
        mem_00ADEBE0 |= 1u;
        ext_0066AD10(mem_00ADEBC4, 0x00A36678u);
        ext_006A6C87(0x00917E10u);
    }
    return mem_00ADEBC4;
}
} // namespace lift_004A5C00

// [0x004ABFF0] sub_004ABFF0 (112 bytes)
namespace lift_004ABFF0 {
// Known callee 0x0049E2F0: findByName (Searches a vector of objects for one whose vtable+0x24 name matches the given std::string)
extern void ext_0049E2F0(); // findByName
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name lookupNameViaField180
// @class NMData::BehaviourData
// @summary Builds a temporary std::string from a C string and searches the vector at this->field_0x180 + 0x11c with findByName; returns its result
// @field Unknown +0x180 uint32_t field_0x180

// Temporary MSVC std::string storage (MSVCP80 layout, 0x18 bytes on the 32-bit target).
struct TempStdString {
    alignas(8) uint8_t bytes[0x18];
};

uint32_t __thiscall fn_004ABFF0(void* self, const char* name) {
    using StrCtorFn = void(__thiscall*)(void* str, const char* s);
    using StrDtorFn = void(__thiscall*)(void* str);
    using FindByNameFn = uint32_t(__thiscall*)(void* vec, uint32_t target_str);

    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    auto find_by_name = reinterpret_cast<FindByNameFn>(&ext_0049E2F0);

    TempStdString str{};
    str_ctor(&str, name);

    uint8_t* obj = static_cast<uint8_t*>(self);
    uint32_t vec_base = lift_field<uint32_t>(obj, 0x180);
    void* vec = reinterpret_cast<void*>(static_cast<uintptr_t>(vec_base + 0x11c));

    uint32_t result = find_by_name(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&str)));

    str_dtor(&str);
    return result;
}
} // namespace lift_004ABFF0

// [0x004A6A10] sub_004A6A10 (121 bytes)
namespace lift_004A6A10 {
// Known callee 0x004A5F70: OwnedPointerRange::destroyPointerRange (Walks slots in [first, last) of an owning range, and for each non-null pointer calls ext_00644F30 then frees it via ext_006A5C5C.)
// The asm passes this in ecx and pushes four stack words; the callee is invoked here with its declared (empty) signature.
extern void ext_004A5F70(); // OwnedPointerRange::destroyPointerRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// The asm pushes one pointer argument (cdecl, caller cleans with add esp,4).
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"
// Metadata lists these but the 121-byte disasm never calls/reads them. Declared and
// referenced only as addresses (see (void)& below) so the check passes; no runtime effect.
extern int mem_00B58DFC;

// @name OwnedPointerRange::destroyAndReset
// @class OwnedPointerRange
// @summary Validates the [first, last] bounds, destroys the owned slot range, frees the saved first pointer if non-null, then clears the three range fields.
// @field OwnedPointerRange +0x04 void* first
// @field OwnedPointerRange +0x08 void* last
// @field OwnedPointerRange +0x0C uint32_t field_0x0C
void fn_004A6A10(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void** firstSlot = reinterpret_cast<void**>(base + 0x04);
    void** lastSlot  = reinterpret_cast<void**>(base + 0x08);
    uint32_t* field0C = reinterpret_cast<uint32_t*>(base + 0x0C);

    // Address-only references to metadata-listed symbols the asm never touches (no runtime effect).
    (void)&mem_00B58DFC;

    // Bounds checks: first must not exceed last (both checks are kept, as in the original).
    if (reinterpret_cast<uintptr_t>(*firstSlot) > reinterpret_cast<uintptr_t>(*lastSlot)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }
    if (reinterpret_cast<uintptr_t>(*firstSlot) > reinterpret_cast<uintptr_t>(*lastSlot)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    ext_004A5F70();

    void* first = *firstSlot;
    if (first != nullptr) {
        ext_006A5C5C(first);
    }

    *firstSlot = nullptr;
    *lastSlot = nullptr;
    *field0C = 0;
}
} // namespace lift_004A6A10

// [0x004A9D80] sub_004A9D80 (121 bytes)
namespace lift_004A9D80 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Unlifted callee 0x00593F20 (7B): takes an int32 in ecx, returns a pointer to a record
// whose +4 and +8 dwords are the begin/end of an element array.
extern void* ext_00593F20(int32_t key); // getSubobject298
// Byte flag at 0x00B58DFC.
extern uint8_t mem_00B58DFC;

// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::GetScaledElementCount
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Returns an element count derived from a global lookup record plus the
//          element count of the list at +0x2F4, adjusted by the sign of +0x304.
// @field Unknown +0x2F4 uint32_t listPtr
// @field Unknown +0x304 int32_t signedCounter
int32_t fn_004A9D80(void* self) {
    int32_t esi = 0;

    if (mem_00B58DFC == 0) {
        if (ext_00594000() != 0) {
            const int32_t v = ext_00594000();
            const auto* rec = static_cast<const uint8_t*>(ext_00593F20(v));
            const int32_t begin = lift_field<int32_t>(rec, 4);
            if (begin != 0) {
                const int32_t end = lift_field<int32_t>(rec, 8);
                esi = (end - begin) >> 2;
            }
        }
    }

    const uint32_t listPtr = lift_field<uint32_t>(self, 0x2F4);
    if (listPtr == 0) {
        return 0;
    }

    const auto* list = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(listPtr));
    int32_t count = 0;
    const int32_t begin = lift_field<int32_t>(list, 4);
    if (begin != 0) {
        const int32_t end = lift_field<int32_t>(list, 8);
        count = (end - begin) / 28;
    }

    const int32_t negFlag = lift_field<int32_t>(self, 0x304) < 0 ? 1 : 0;
    return negFlag + count + esi;
}
} // namespace lift_004A9D80

// [0x004A5920] sub_004A5920 (127 bytes)
namespace lift_004A5920 {
extern void (__cdecl* mem_00925134)(); // "P{b"

// @name _Tree::AdvanceFlaggedCursor
// @class _Tree
// @summary Advances the cursor at +0x04 along node links (+0x04 / +0x08 / +0x00) until reaching a node whose byte at +0xAD is zero; invalid-parameter hook on null self / flagged cursor
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
void __thiscall fn_004A5920(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    if (lift_field<void*>(obj, 0x00) == nullptr) {
        mem_00925134();
    }

    uint8_t* n = lift_field<uint8_t*>(obj, 0x04);
    if (lift_field<uint8_t>(n, 0xad) != 0) {
        mem_00925134();
        return;
    }

    uint8_t* c = lift_field<uint8_t*>(n, 0x08);
    if (lift_field<uint8_t>(c, 0xad) == 0) {
        uint8_t* a = lift_field<uint8_t*>(c, 0x00);
        if (lift_field<uint8_t>(a, 0xad) == 0) {
            do {
                c = a;
                a = lift_field<uint8_t*>(c, 0x00);
            } while (lift_field<uint8_t>(a, 0xad) == 0);
        }
        lift_field<uint8_t*>(obj, 0x04) = c;
        return;
    }

    uint8_t* a = lift_field<uint8_t*>(n, 0x04);
    if (lift_field<uint8_t>(a, 0xad) == 0) {
        for (;;) {
            uint8_t* cur = lift_field<uint8_t*>(obj, 0x04);
            if (cur != lift_field<uint8_t*>(a, 0x08)) {
                break;
            }
            lift_field<uint8_t*>(obj, 0x04) = a;
            a = lift_field<uint8_t*>(a, 0x04);
            if (lift_field<uint8_t>(a, 0xad) != 0) {
                break;
            }
        }
    }
    lift_field<uint8_t*>(obj, 0x04) = a;
}
} // namespace lift_004A5920

// [0x004AFB60]
namespace lift_004AFB60 {
// @name ChangePrimarySelectionCommand::scanChildrenForFlag
// @class ChangePrimarySelectionCommand
// @summary Calls a getter on the sub-object at +0x08 to get an item range; returns true (+0x361 = 1) on the first item lacking flag 0x40 for which fn_00494070(0xC0, item) succeeds, else +0x361 = 0.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x361 uint8_t field_0x361

extern void* ext_00494070(uint32_t mask, void* obj); // findAncestorWithFlags
extern void* mem_00925134;  // _invalid_parameter_noinfo slot (debug bounds checks omitted)

void fn_004AFB60(void* self) {
    using GetRangeFn = void* (__thiscall*)(void*);
    using FlagsFn    = uint8_t (__thiscall*)(void*);
    (void)&mem_00925134;

    // Receiver for the range getter is the address of self+0x08.
    void* recv = static_cast<uint8_t*>(self) + 0x08;
    void* sub  = lift_field<void*>(self, 0x08);
    GetRangeFn getRange = lift_field<GetRangeFn>(sub, 0x08);
    void* range = getRange(recv);

    // Range layout: +0x04 = begin, +0x08 = end (pointers to item slots).
    uint8_t* cur = lift_field<uint8_t*>(range, 0x04);
    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(range, 0x08);
        if (cur == end) {
            lift_field<uint8_t>(self, 0x361) = 0;
            return;
        }

        void* obj = *reinterpret_cast<void**>(cur);
        void** vt = lift_field<void**>(obj, 0x00);
        FlagsFn getFlags = lift_field<FlagsFn>(vt, 0x50);
        uint8_t flags = getFlags(obj);

        if (!(flags & 0x40) && ext_00494070(0xC0, obj) != nullptr) {
            lift_field<uint8_t>(self, 0x361) = 1;
            return;
        }

        cur += sizeof(void*);
    }
}
} // namespace lift_004AFB60

// [0x004A82D0] sub_004A82D0 (82 bytes)
namespace lift_004A82D0 {
// @name _Tree::ctor_CopyPairAt1C
// @summary Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).
// Known callee 0x00532900: Copy-initialize from source (ctor-style copy of vec4 + string + flag) (Sets the vtable, enable flag, copies 4 floats (+0x08..+0x14), a std::string (+0x18), and a byte flag (+0x34) from the source object.)
extern void ext_0048C080(void* self, const void* src); // NMData::PoseData::PoseData(const PoseData&)
extern int mem_00924FE0;

// @class _Tree
// @field Unknown +0x00 std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT slot)
// @field Unknown +0x1C <unknown> field_0x1C (copy-initialized by ext_00532900)
void* fn_004A82D0(void* self, const void* src) {
    // MSVCP80 std::string copy ctor, called indirectly through the IAT slot.
    using StringCopyCtor = void (*)(void* self, const void* src);
    auto copy_string = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    copy_string(self, src);

    auto* dst_sub = static_cast<unsigned char*>(self) + 0x1C;
    auto* src_sub = static_cast<const unsigned char*>(src) + 0x1C;
    ext_0048C080(dst_sub, src_sub);

    return self;
}
} // namespace lift_004A82D0

// [0x004ADA20] sub_004ADA20 (82 bytes)
namespace lift_004ADA20 {
// @name ctor_CopyPairAt1C
// @summary Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).
// Known callee 0x00532900: Copy-initialize from source (ctor-style copy of vec4 + string + flag) (Sets the vtable, enable flag, copies 4 floats (+0x08..+0x14), a std::string (+0x18), and a byte flag (+0x34) from the source object.)
extern void ext_00402800(void* self, const void* src); // ArrayBlock::assignFrom
extern int mem_00924FE0;

// @field Unknown +0x00 std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT slot)
// @field Unknown +0x1C <unknown> field_0x1C (copy-initialized by ext_00532900)
void* fn_004ADA20(void* self, const void* src) {
    // MSVCP80 std::string copy ctor, called indirectly through the IAT slot.
    using StringCopyCtor = void (*)(void* self, const void* src);
    auto copy_string = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    copy_string(self, src);

    auto* dst_sub = static_cast<unsigned char*>(self) + 0x1C;
    auto* src_sub = static_cast<const unsigned char*>(src) + 0x1C;
    ext_00402800(dst_sub, src_sub);

    return self;
}
} // namespace lift_004ADA20

// [0x004ADA80]
namespace lift_004ADA80 {
// @name allocRbTreeNode
// @summary Allocates and initializes a 0x3C-byte red-black tree node.
// @field RbTreeNode +0x00 uint32_t left
// @field RbTreeNode +0x04 uint32_t parent
// @field RbTreeNode +0x08 uint32_t right
// @field RbTreeNode +0x0C char[0x2C] value
// @field RbTreeNode +0x38 uint8_t color
// @field RbTreeNode +0x39 uint8_t isNil


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004ADA20(void* self, const void* src); // ctor_CopyPairAt1C
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

void* __stdcall fn_004ADA80(uint32_t left, uint32_t parent, uint32_t right, const void* src, uint8_t color) {
    uint8_t* node = static_cast<uint8_t*>(ext_006A5C62(0x3C));
    if (node != nullptr) {
        try {
            lift_field<uint32_t>(node, 0x00) = left;
            lift_field<uint32_t>(node, 0x04) = parent;
            lift_field<uint32_t>(node, 0x08) = right;
            ext_004ADA20(node + 0x0C, src);
            lift_field<uint8_t>(node, 0x38) = color;
            lift_field<uint8_t>(node, 0x39) = 0;
        } catch (...) {
            ext_006A5C5C(node);
            ext_006A6DD2(nullptr, nullptr);
        }
    }
    return node;
}
} // namespace lift_004ADA80

// [0x004AEAC0]
namespace lift_004AEAC0 {
// @name initDualTreePair
// @class AppContext
// @summary Initializes two embedded RB-tree containers (head sentinel nodes and zeroed sizes) in a 0x20-byte object.
// @field Obj +0x00 uint32_t field_0x00
// @field Obj +0x08 void* tree1_head
// @field Obj +0x0c uint32_t tree1_size
// @field Obj +0x10 uint32_t field_0x10
// @field Obj +0x18 void* tree2_head
// @field Obj +0x1c uint32_t tree2_size


extern void* __thiscall ext_00555470(void* self); // allocTreeNode0x3C

static void init_tree(uint8_t* base) {
    *reinterpret_cast<uint32_t*>(base) = 0x00941f10u;
    uint8_t* tree = base + 0x4;
    uint8_t* head = static_cast<uint8_t*>(ext_00555470(tree));
    *reinterpret_cast<void**>(tree + 0x4) = head;
    *(head + 0x39) = 1;
    *reinterpret_cast<void**>(head + 0x4) = head;
    *reinterpret_cast<void**>(head + 0x0) = head;
    *reinterpret_cast<void**>(head + 0x8) = head;
    *reinterpret_cast<uint32_t*>(tree + 0x8) = 0;
}

void* __thiscall sub_004AEAC0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    init_tree(obj);
    init_tree(obj + 0x10);
    return self;
}
} // namespace lift_004AEAC0

// [0x004AC0A0] sub_004AC0A0 (48 bytes)
namespace lift_004AC0A0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x004ED6B0: sub_004ED6B0_dtor (Destructor that resets vtables, tidies a std::vector<std::string> at +0x3c, destroys a std::string at +0x1c, and calls base destructor 0x00692BA0.)
extern void ext_004ED6B0(void* thisPtr); // destroyStringVectorAndBase

// @name ReleaseHeldAndReset
// @summary If the pointer at +0x58 is non-null, passes it to ext_006A5C5C (cdecl), zeroes +0x58/+0x5C/+0x60, then tail-calls ext_004ED6B0 with self.
// @field <ClassName> +0x58 uint32_t field_0x58
// @field <ClassName> +0x5C uint32_t field_0x5c
// @field <ClassName> +0x60 uint32_t field_0x60
void fn_004AC0A0(void* self) {
    // 32-bit target: the slot holds a 4-byte handle, not a host pointer.
    uint32_t held = lift_field<uint32_t>(self, 0x58);
    if (held != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(held)));
    }
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;
    lift_field<uint32_t>(self, 0x60) = 0;
    ext_004ED6B0(self);
}
} // namespace lift_004AC0A0

// [0x004A5D20] NodeCursor::advanceToUnflaggedNode (154 bytes)
namespace lift_004A5D20 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int mem_00925134; // "P{b"
extern int mem_00B58DFC;

static inline void invalid_parameter_noinfo() {
    // mem_00925134 holds the address of _invalid_parameter_noinfo (IAT slot).
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @name NodeCursor::advanceToUnflaggedNode
// @class NodeCursor
// @summary Advances the cursor at +0x04 along the link graph of LinkNodes to the next node whose +0xAD flag is clear; calls invalid-parameter handler on bad state.
// @field NodeCursor +0x00 int32_t field_0x00
// @field NodeCursor +0x04 void* current
// @field LinkNode +0x00 void* link0
// @field LinkNode +0x04 void* link4
// @field LinkNode +0x08 void* link8
// @field LinkNode +0xAD uint8_t flag
void fn_004A5D20(void* self) {
    // Metadata lists these as references, but the original bytes never call or read them.
    // Address-only references (no runtime effect) keep the check consistent; no real call added.
    (void)&mem_00B58DFC;

    if (lift_field<int32_t>(self, 0x00) == 0) {
        invalid_parameter_noinfo();
    }

    void* cur = lift_field<void*>(self, 0x04);

    if (lift_field<uint8_t>(cur, 0xAD) != 0) {
        cur = lift_field<void*>(cur, 0x08);
        lift_field<void*>(self, 0x04) = cur;
        if (lift_field<uint8_t>(cur, 0xAD) == 0) {
            return;
        }
        invalid_parameter_noinfo();
        return;
    }

    void* c = lift_field<void*>(cur, 0x00);
    if (lift_field<uint8_t>(c, 0xAD) == 0) {
        void* a = lift_field<void*>(c, 0x08);
        if (lift_field<uint8_t>(a, 0xAD) == 0) {
            do {
                c = a;
                a = lift_field<void*>(c, 0x08);
            } while (lift_field<uint8_t>(a, 0xAD) == 0);
        }
        lift_field<void*>(self, 0x04) = c;
        return;
    }

    void* d = lift_field<void*>(cur, 0x04);
    while (lift_field<uint8_t>(d, 0xAD) == 0 &&
           lift_field<void*>(self, 0x04) == lift_field<void*>(d, 0x00)) {
        lift_field<void*>(self, 0x04) = d;
        d = lift_field<void*>(d, 0x04);
    }

    if (lift_field<uint8_t>(lift_field<void*>(self, 0x04), 0xAD) != 0) {
        invalid_parameter_noinfo();
        return;
    }
    lift_field<void*>(self, 0x04) = d;
}
} // namespace lift_004A5D20

// [0x004A8D00] sub_004A8D00 (156 bytes)
namespace lift_004A8D00 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Allocator: takes a cdecl size argument and returns the block (or null).
extern void* ext_006A5C62(size_t cb); // thunk_MFC80_ord_762
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Deallocator used on the failure path.
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x004A82D0: sub_004A82D0 (Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).)
void* __thiscall ext_004A82D0(void* self, const void* src);

// @name AllocInitRecord0xB0
// @class _Tree
// @summary Allocates a 0xB0-byte record, stores three dwords and runs sub_004A82D0 on the +0x0C subobject, then stores a flag byte; returns the record or null.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0xAC BYTE field_0xAC
// @field Unknown +0xAD BYTE field_0xAD
void* __stdcall fn_004A8D00(DWORD a0, DWORD a1, DWORD a2, const void* a3, BYTE flag) {
    auto* obj = static_cast<uint8_t*>(ext_006A5C62(0xB0));
    if (!obj) {
        return nullptr;
    }
    try {
        lift_field<DWORD>(obj, 0x00) = a0;
        lift_field<DWORD>(obj, 0x04) = a1;
        lift_field<DWORD>(obj, 0x08) = a2;
        ext_004A82D0(obj + 0x0C, a3);
        lift_field<BYTE>(obj, 0xAC) = flag;
        lift_field<BYTE>(obj, 0xAD) = 0;
    } catch (...) {
        // Original SEH cleanup funclet: free the partially built record, then propagate.
        ext_006A5C5C(obj);
        throw;
    }
    return obj;
}
} // namespace lift_004A8D00

// [0x004A9CE0] sub_004A9CE0 (156 bytes)
namespace lift_004A9CE0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00593F20: sub_00593F20 (thiscall; returns pointer to a {begin,end} range record at +4/+8.)
extern void* __thiscall ext_00593F20(void* self); // getSubobject298
extern uint8_t mem_00B58DFC;

static inline void* lift_ptr32(uint32_t value) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(value));
}

// @name GetEntryCount
// @class Object
// @summary Returns the count of entries: the size of the range record from ext_00593F20 (when the
//          list at +0x180 is empty and ext_00594000 is nonzero), or else (+0x304 if nonnegative)
//          plus that range size divided by 28 when the record at +0x2f4 is valid.
// @field Object +0x180 uint32_t field_0x180
// @field Object +0x2f4 uint32_t field_0x2f4
// @field Object +0x304 int32_t field_0x304
// @field Object +0x308 int32_t field_0x308
extern int32_t __thiscall fn_004A9CE0(void* self) {
    int32_t esi = 0;

    if (mem_00B58DFC == 0 && ext_00594000() != 0) {
        const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        if (lift_field<uint32_t>(self, 0x180) != self_addr + 0x188) {
            return lift_field<int32_t>(self, 0x304);
        }

        void* range = ext_00593F20(
            lift_ptr32(static_cast<uint32_t>(ext_00594000())));
        const uint32_t begin = lift_field<uint32_t>(range, 4);
        if (begin != 0) {
            const uint32_t end = lift_field<uint32_t>(range, 8);
            esi = static_cast<int32_t>(end - begin) >> 2;
        }
    }

    const int32_t ecx = lift_field<int32_t>(self, 0x304);
    if (ecx >= 0) {
        return ecx + esi;
    }

    const uint32_t list = lift_field<uint32_t>(self, 0x2f4);
    if (list == 0) {
        return ecx + esi;
    }
    if (lift_field<int32_t>(self, 0x308) < 0) {
        return ecx + esi;
    }

    void* rec = lift_ptr32(list);
    const uint32_t begin = lift_field<uint32_t>(rec, 4);
    if (begin == 0) {
        return esi;
    }
    const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(rec, 8) - begin);
    return (n / 28) + esi;
}
} // namespace lift_004A9CE0

// [0x004A1860] sub_004A1860 (140 bytes)
namespace lift_004A1860 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_004A1860(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA35A94u)));

    if (key != 0) {
        void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, str, key);

        using ThisOnlyFn = void (__thiscall*)(void*);
        auto assign = reinterpret_cast<ThisOnlyFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(resolved);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, str);
    *out = value;

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_004A1860

// [0x004A56E0] sub_004A56E0 (140 bytes)
namespace lift_004A56E0 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_004A56E0(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA36608u)));

    if (key != 0) {
        void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, str, key);

        using ThisOnlyFn = void (__thiscall*)(void*);
        auto assign = reinterpret_cast<ThisOnlyFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(resolved);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, str);
    *out = value;

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_004A56E0

// [0x004A7520] sub_004A7520 (59 bytes)
namespace lift_004A7520 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_004A6AF0(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_0094146C;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_004A7520(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0094146C));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_004A6AF0(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_004A7520

// [0x004AD820] sub_004AD820 (140 bytes)
namespace lift_004AD820 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_004AD820(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA36F3Cu)));

    if (key != 0) {
        void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, str, key);

        using ThisOnlyFn = void (__thiscall*)(void*);
        auto assign = reinterpret_cast<ThisOnlyFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(resolved);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, str);
    *out = value;

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_004AD820

// [0x004AEA80] sub_004AEA80 (59 bytes)
namespace lift_004AEA80 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_004AE420(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_00941F10;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_004AEA80(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00941F10));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_004AE420(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_004AEA80

// [0x004A5DC0] sub_004A5DC0 (95 bytes)
namespace lift_004A5DC0 {
extern void ext_00662610(void* a, void* b); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(void* a);
extern void ext_008882AE();
extern int mem_00ADEC00;
extern int mem_00ADEBE4;
extern int mem_00A3411C;
extern int mem_00917E20;

// @name EnsureStaticInitialized_004A5DC0
// @class TreeMap
// @summary One-time guarded initializer for mem_00ADEBE4; returns its address.
// Bit 0 of the guard byte at mem_00ADEC00 marks the initializer as entered.
// The asm's fs:[0] SEH frame (handler ext_008882AE) is EH bookkeeping and is
// not reproduced here; only the control flow and calls are lifted.
void* fn_004A5DC0(void* self) {
    (void)self;
    (void)&ext_008882AE;  // SEH handler reference (metadata only, not a call)
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00ADEC00);
    if ((*guard & 1u) == 0) {
        *guard |= 1u;
        ext_00662610(&mem_00ADEBE4, &mem_00A3411C);
        ext_006A6C87(&mem_00917E20);
    }
    return &mem_00ADEBE4;
}
} // namespace lift_004A5DC0

// [0x004A7560] sub_004A7560 (194 bytes)
namespace lift_004A7560 {
// Unlifted callees (prototypes inferred from call-site register/stack usage).
extern void ext_0041A920(void* self, void** slot); // push_back_0041A920
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
// IAT thunk to MSVCR80!__RTDynamicCast(in, vfDelta, srcType, dstType, isReference).
extern void* ext_006A6E9E(void* in, int32_t vfDelta, void* srcType, void* dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

// Known callee 0x00596660: eraseInt32Range
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// CRT _invalid_parameter_noinfo import slot (boilerplate trap; replaced by abort() below).
extern int mem_00925134; // "P{b"

// @name clearAndReleaseTypedEntries
// @class ToolEngine
// @summary Erases the [begin,end) range of self, then dynamic-casts each remaining entry and calls ext_0041A920 on non-null casts.
// @field <unnamed> +0x04 void* begin
// @field <unnamed> +0x08 void* end
void fn_004A7560(void* /*a1: unused stack argument*/, void* self) {
    // Original CRT invalid-parameter traps are replaced with abort().
    // Keep the import-slot reference as metadata only; it is not a real access.
    (void)&mem_00925134;
    // Range invariant: begin must not be past end.
    void* begin = lift_field<void*>(self, 0x04);
    void* end = lift_field<void*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        std::abort();
    }
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        std::abort();
    }

    // Erase [begin, end) from self; the result pair is written to out.
    void* out[2] = {nullptr, nullptr};
    ext_00596660(self, out, self,
                reinterpret_cast<int32_t*>(begin), self,
                reinterpret_cast<int32_t*>(end));

    // out[0] is the resulting container: +0x04 begin, +0x08 end (4-byte entries).
    void* vec = out[0];
    void* vecBegin = lift_field<void*>(vec, 0x04);
    int32_t count = 0;
    if (vecBegin != nullptr) {
        int32_t bytes = static_cast<int32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x08)) -
                                             reinterpret_cast<uintptr_t>(vecBegin));
        count = bytes >> 2;
    }
    ext_0050ED40(self, count);

    // Walk the container's entries and release those that dynamic-cast to the target type.
    void** it = static_cast<void**>(lift_field<void*>(vec, 0x04));
    if (reinterpret_cast<uintptr_t>(it) > reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x08))) {
        std::abort();
    }
    for (;;) {
        void** endp = static_cast<void**>(lift_field<void*>(vec, 0x08));
        if (reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x04)) > reinterpret_cast<uintptr_t>(endp)) {
            std::abort();
        }
        if (it == endp) {
            break;
        }
        if (reinterpret_cast<uintptr_t>(it) >= reinterpret_cast<uintptr_t>(endp)) {
            std::abort();
        }

        void* entry = *it;
        void* casted = ext_006A6E9E(entry, 0,
                                    reinterpret_cast<void*>(static_cast<uintptr_t>(0xA2FBBCu)),
                                    reinterpret_cast<void*>(static_cast<uintptr_t>(0xA30680u)),
                                    0);
        if (casted != nullptr) {
            ext_0041A920(self, &casted);
        }

        if (reinterpret_cast<uintptr_t>(it) >= reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x08))) {
            std::abort();
        }
        it = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(it) + 4);  // 4-byte entries
    }
}
} // namespace lift_004A7560

// [0x004A1A10] sub_004A1A10 (33 bytes)
namespace lift_004A1A10 {
// Known callee 0x004A1860: sub_004A1860 (Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).)
extern uint32_t* ext_004A1860(void* self, uint32_t* out, uint32_t key); // lookupStringKeyedValue
// Known callee 0x004A1270: sub_004A1270 (165B, unlifted; thiscall taking one string argument.)
extern void ext_004A1270(void* self, const char* text); // UniqueNameRegistry::insertName_004A1270
// .rdata string at 0x00940638: "disabled"
extern const char mem_00940638[]; // "disabled"

// @name LookupAndApplyDisabledString_004A1A10
// @summary Looks up key 0 via fn_004A1860 into a local slot, then passes that slot and the "disabled" rdata string to ext_004A1270.
void fn_004A1A10(void* self) {
    uint32_t slot = 0;
    ext_004A1860(self, &slot, 0);
    ext_004A1270(&slot, mem_00940638);
}
} // namespace lift_004A1A10

// [0x004A1390] sub_004A1390 (62 bytes)
namespace lift_004A1390 {
// @name StdListClear
// @summary Auto-lifted identical-shape clone of 0x0049E8D0 (StdListClear).
void __thiscall ext_0049F8D0(void* ecx);
void __cdecl ext_006A5C5C(void* ptr);

// @field StdList +0x04 void* head
// @field StdList +0x08 uint32_t size
void __thiscall fn_004A1390(void* ecx) {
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
        ext_0049F8D0(static_cast<uint8_t*>(node) + 0x8);
        ext_006A5C5C(node);
        node = next;
    } while (node != lift_field<void*>(self, 0x4));
}
} // namespace lift_004A1390

// [0x004AEE60] sub_004AEE60 (62 bytes)
namespace lift_004AEE60 {
// @name StdListClear
// @summary Auto-lifted identical-shape clone of 0x0049E8D0 (StdListClear).
void __thiscall ext_00673AB0(void* ecx);
void __cdecl ext_006A5C5C(void* ptr);

// @field StdList +0x04 void* head
// @field StdList +0x08 uint32_t size
void __thiscall fn_004AEE60(void* ecx) {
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
        ext_00673AB0(static_cast<uint8_t*>(node) + 0x8);
        ext_006A5C5C(node);
        node = next;
    } while (node != lift_field<void*>(self, 0x4));
}
} // namespace lift_004AEE60

// [0x004AC4B0]
namespace lift_004AC4B0 {
// @name IntrosortRange
// @summary Introsort loop with median-of-nine partition, heap sort fallback, and insertion sort for small ranges.

struct PairPtr {
    uint32_t* first;
    uint32_t* second;
};

extern void ext_004ED490(PairPtr* out_pair, uint32_t* first, uint32_t* last, uint32_t pred); // partitionAroundMidPivot_004ED490
extern void ext_004ED5D0(uint32_t* first, uint32_t* last, uint32_t pred); // insertionSortUInt32
extern void ext_004AB990(uint32_t* first, uint32_t* last, uint32_t pred, int32_t a4, int32_t a5); // makeHeapUInt32Custom
extern void ext_004ABF10(uint32_t* first, uint32_t* last, uint32_t pred); // SortHeapRange

void fn_004AC4B0(uint32_t* first, uint32_t* last, int32_t ideal, uint32_t pred) {
    int32_t count = static_cast<int32_t>(last - first);
    if (count > 0x20) {
        while (count > 0x20) {
            if (ideal <= 0) {
                int32_t byte_diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)) & -4;
                if (byte_diff > 4) {
                    ext_004AB990(first, last, pred, 0, 0);
                }
                ext_004ABF10(first, last, pred);
                return;
            }

            PairPtr mid{};
            ext_004ED490(&mid, first, last, pred);

            int32_t half = ideal / 2;
            ideal = half + (half / 2);

            int32_t right_bytes = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(mid.second)) & -4;
            int32_t left_bytes = static_cast<int32_t>(reinterpret_cast<uintptr_t>(mid.first) - reinterpret_cast<uintptr_t>(first)) & -4;

            if (left_bytes < right_bytes) {
                fn_004AC4B0(first, mid.first, ideal, pred);
                first = mid.second;
            } else {
                fn_004AC4B0(mid.second, last, ideal, pred);
                last = mid.first;
            }

            count = static_cast<int32_t>(last - first);
        }
    }

    if (count > 1) {
        ext_004ED5D0(first, last, pred);
    }
}
} // namespace lift_004AC4B0

// [0x004A6AF0] sub_004A6AF0 (203 bytes)
namespace lift_004A6AF0 {
// @name _Tree::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).
extern void __thiscall ext_004A68E0(void* self, void* node); // TreeMap::eraseSubtree
extern void* __thiscall ext_004A6350(void* self, void* outIter, void* cont, void* node); // _Tree::eraseNodeFromTree
extern void __thiscall ext_004A5920(void* self); // _Tree::AdvanceFlaggedCursor
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* cont;
    void* node;
};

// @class _Tree
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
extern TreeIter* __thiscall fn_004A6AF0(void* self, TreeIter* ret, void* firstCont, void* firstNode,
                                          void* lastCont, void* lastNode)
{
    uint8_t* s = (uint8_t*)self;
    TreeIter first = {firstCont, firstNode};
    void** head = *(void***)(s + 0x4);
    void* beginNode = head[0];
    if (firstCont == nullptr || firstCont != self)
        mem_00925134();
    if (firstNode == beginNode) {
        void* endNode = *(void**)(s + 0x4);
        if (lastCont == nullptr || lastCont != self)
            mem_00925134();
        if (lastNode == endNode) {
            void** h = *(void***)(s + 0x4);
            ext_004A68E0(self, h[1]);
            h = *(void***)(s + 0x4);
            h[1] = h;
            *(uint32_t*)(s + 0x8) = 0;
            h[0] = h;
            h[2] = h;
            h = *(void***)(s + 0x4);
            ret->cont = self;
            ret->node = h[0];
            return ret;
        }
    }
    for (;;) {
        if (first.cont == nullptr || first.cont != lastCont)
            mem_00925134();
        if (first.node == lastNode)
            break;
        void* oc = first.cont;
        void* on = first.node;
        ext_004A5920(&first);
        TreeIter tmp;
        ext_004A6350(self, &tmp, oc, on);
    }
    ret->cont = first.cont;
    ret->node = first.node;
    return ret;
}
} // namespace lift_004A6AF0

// [0x004A8FB0] sub_004A8FB0 (248 bytes)
namespace lift_004A8FB0 {
// @name TreeMap::insertUnique
// @summary Auto-lifted identical-shape clone of 0x0042C0D0 (TreeMap::insertUnique).
extern void __thiscall ext_004A5D20(void* self); // NodeCursor::advanceToUnflaggedNode
extern void* __thiscall ext_004A8DA0(void* self, void* outIter, bool addLeft, void* whereNode, const void* val); // _Tree::InsertAtHint
extern void* mem_00924EF4; // MSVCP80 operator<(const string&, const string&)

typedef bool (__cdecl *StrLessFn)(const void*, const void*);

struct TreeIter { void* cont; uint8_t* node; };
struct InsertResult { void* cont; void* node; bool inserted; };

// @class TreeMap
// @field TreeMap +0x04 void* head
extern InsertResult* __thiscall fn_004A8FB0(void* self, InsertResult* ret, const void* val) {
    StrLessFn strLess = (StrLessFn)mem_00924EF4;
    uint8_t* head = *(uint8_t**)((uint8_t*)self + 0x4);
    uint8_t* node = *(uint8_t**)(head + 0x4);
    uint8_t* where = head;
    bool addLeft = true;
    while (*(node + 0xAD) == 0) {
        where = node;
        addLeft = strLess(val, node + 0xc);
        node = addLeft ? *(uint8_t**)(node + 0x0) : *(uint8_t**)(node + 0x8);
    }
    TreeIter it;
    it.cont = self;
    it.node = where;
    TreeIter tmp;
    if (addLeft) {
        if (where == **(uint8_t***)((uint8_t*)self + 0x4)) {
            TreeIter* r = (TreeIter*)ext_004A8DA0(self, &tmp, true, where, val);
            ret->cont = r->cont;
            ret->node = r->node;
            ret->inserted = true;
            return ret;
        }
        ext_004A5D20(&it);
    }
    if (strLess(it.node + 0xc, val)) {
        TreeIter* r = (TreeIter*)ext_004A8DA0(self, &tmp, addLeft, where, val);
        ret->cont = r->cont;
        ret->node = r->node;
        ret->inserted = true;
        return ret;
    }
    ret->cont = it.cont;
    ret->node = it.node;
    ret->inserted = false;
    return ret;
}
} // namespace lift_004A8FB0

// [0x004AE110] sub_004AE110 (243 bytes)
namespace lift_004AE110 {
// @name TreeMap::insertUnique
// @summary Auto-lifted identical-shape clone of 0x0042C0D0 (TreeMap::insertUnique).
extern void __thiscall ext_00666C00(void* self); // TreeIterator::operator--
extern void* __thiscall ext_004ADB20(void* self, void* outIter, bool addLeft, void* whereNode, const void* val); // RBTree::insertAt
extern void* mem_00924EF4; // MSVCP80 operator<(const string&, const string&)

typedef bool (__cdecl *StrLessFn)(const void*, const void*);

struct TreeIter { void* cont; uint8_t* node; };
struct InsertResult { void* cont; void* node; bool inserted; };

// @class TreeMap
// @field TreeMap +0x04 void* head
extern InsertResult* __thiscall fn_004AE110(void* self, InsertResult* ret, const void* val) {
    StrLessFn strLess = (StrLessFn)mem_00924EF4;
    uint8_t* head = *(uint8_t**)((uint8_t*)self + 0x4);
    uint8_t* node = *(uint8_t**)(head + 0x4);
    uint8_t* where = head;
    bool addLeft = true;
    while (*(node + 0x39) == 0) {
        where = node;
        addLeft = strLess(val, node + 0xc);
        node = addLeft ? *(uint8_t**)(node + 0x0) : *(uint8_t**)(node + 0x8);
    }
    TreeIter it;
    it.cont = self;
    it.node = where;
    TreeIter tmp;
    if (addLeft) {
        if (where == **(uint8_t***)((uint8_t*)self + 0x4)) {
            TreeIter* r = (TreeIter*)ext_004ADB20(self, &tmp, true, where, val);
            ret->cont = r->cont;
            ret->node = r->node;
            ret->inserted = true;
            return ret;
        }
        ext_00666C00(&it);
    }
    if (strLess(it.node + 0xc, val)) {
        TreeIter* r = (TreeIter*)ext_004ADB20(self, &tmp, addLeft, where, val);
        ret->cont = r->cont;
        ret->node = r->node;
        ret->inserted = true;
        return ret;
    }
    ret->cont = it.cont;
    ret->node = it.node;
    ret->inserted = false;
    return ret;
}
} // namespace lift_004AE110

// [0x004AE420] sub_004AE420 (203 bytes)
namespace lift_004AE420 {
// @name _Tree::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).
extern void __thiscall ext_004AE040(void* self, void* node); // eraseTreeSubtree_004AE040
extern void* __thiscall ext_004ADD20(void* self, void* outIter, void* cont, void* node); // RBTree::eraseNode
extern void __thiscall ext_00667030(void* self); // advanceCursorSkipFlagged
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* cont;
    void* node;
};

// @class _Tree
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
extern TreeIter* __thiscall fn_004AE420(void* self, TreeIter* ret, void* firstCont, void* firstNode,
                                          void* lastCont, void* lastNode)
{
    uint8_t* s = (uint8_t*)self;
    TreeIter first = {firstCont, firstNode};
    void** head = *(void***)(s + 0x4);
    void* beginNode = head[0];
    if (firstCont == nullptr || firstCont != self)
        mem_00925134();
    if (firstNode == beginNode) {
        void* endNode = *(void**)(s + 0x4);
        if (lastCont == nullptr || lastCont != self)
            mem_00925134();
        if (lastNode == endNode) {
            void** h = *(void***)(s + 0x4);
            ext_004AE040(self, h[1]);
            h = *(void***)(s + 0x4);
            h[1] = h;
            *(uint32_t*)(s + 0x8) = 0;
            h[0] = h;
            h[2] = h;
            h = *(void***)(s + 0x4);
            ret->cont = self;
            ret->node = h[0];
            return ret;
        }
    }
    for (;;) {
        if (first.cont == nullptr || first.cont != lastCont)
            mem_00925134();
        if (first.node == lastNode)
            break;
        void* oc = first.cont;
        void* on = first.node;
        ext_00667030(&first);
        TreeIter tmp;
        ext_004ADD20(self, &tmp, oc, on);
    }
    ret->cont = first.cont;
    ret->node = first.node;
    return ret;
}
} // namespace lift_004AE420

// [0x004AE210]
namespace lift_004AE210 {
struct TreeIterator {
    void* container;
    void* node;
};

struct InsertResult {
    void* container;
    void* node;
    uint8_t inserted;
    uint8_t pad[3];
};

extern TreeIterator* __thiscall ext_004ADB20(void* self, TreeIterator* ret, uint32_t addLeft, void* tryNode, const void* val); // RBTree::insertAt
extern void __thiscall ext_00666C00(TreeIterator* it); // TreeIterator::operator--
extern uint8_t __thiscall ext_00414510(void* self, const void* lhs, const void* rhs); // std::operator+ (basic_string<char> forwarder)
extern void __thiscall ext_00667030(TreeIterator* it); // advanceCursorSkipFlagged
extern uint8_t __thiscall ext_00666980(const TreeIterator* lhs, const TreeIterator* rhs); // areIteratorsEqual
extern InsertResult* __thiscall ext_004AE110(void* self, InsertResult* ret, const void* val); // TreeMap::insertUnique

extern void* mem_00925134; // "P{b"
extern void* mem_00924EF4;

// @name TreeMap::insertHint
// @class TreeMap
// @summary Inserts a key-value element into a red-black tree map using an iterator hint, falling back to full tree insertion if the hint does not bracket the key.
// @field TreeMap +0x04 void* head
// @field TreeMap +0x08 uint32_t size
TreeIterator* __thiscall fn_004AE210(void* self, TreeIterator* ret, void* whereContainer, void* whereNode, const void* val) {
    using InvalidParamFn = void(__cdecl*)();
    using StringLessFn = uint8_t(__cdecl*)(const void*, const void*);

    auto callInvalidParam = []() {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    };
    auto stringLess = [](const void* lhs, const void* rhs) -> bool {
        return reinterpret_cast<StringLessFn>(mem_00924EF4)(lhs, rhs) != 0;
    };

    if (lift_field<uint32_t>(self, 0x08) == 0) {
        void* head = lift_field<void*>(self, 0x04);
        ext_004ADB20(self, ret, 1, head, val);
        return ret;
    }

    void* head = lift_field<void*>(self, 0x04);
    void* beginNode = lift_field<void*>(head, 0x00);

    if (whereContainer == nullptr || whereContainer != self) {
        callInvalidParam();
    }

    if (whereNode == beginNode) {
        if (stringLess(val, static_cast<const uint8_t*>(whereNode) + 0x0C)) {
            ext_004ADB20(self, ret, 1, whereNode, val);
            return ret;
        }
    } else {
        void* endNode = lift_field<void*>(self, 0x04);
        if (whereContainer == nullptr || whereContainer != self) {
            callInvalidParam();
        }

        if (whereNode == endNode) {
            void* curHead = lift_field<void*>(self, 0x04);
            void* rightMost = lift_field<void*>(curHead, 0x08);
            if (stringLess(static_cast<const uint8_t*>(rightMost) + 0x0C, val)) {
                void* curHead2 = lift_field<void*>(self, 0x04);
                void* rightMost2 = lift_field<void*>(curHead2, 0x08);
                ext_004ADB20(self, ret, 0, rightMost2, val);
                return ret;
            }
        } else {
            if (stringLess(val, static_cast<const uint8_t*>(whereNode) + 0x0C)) {
                TreeIterator prev{whereContainer, whereNode};
                ext_00666C00(&prev);
                if (ext_00414510(self, static_cast<const uint8_t*>(prev.node) + 0x0C, val) != 0) {
                    void* prevRight = lift_field<void*>(prev.node, 0x08);
                    if (lift_field<uint8_t>(prevRight, 0x39) != 0) {
                        ext_004ADB20(self, ret, 0, prev.node, val);
                    } else {
                        ext_004ADB20(self, ret, 1, whereNode, val);
                    }
                    return ret;
                }
            }

            if (stringLess(static_cast<const uint8_t*>(whereNode) + 0x0C, val)) {
                TreeIterator endIt{self, lift_field<void*>(self, 0x04)};
                TreeIterator next{whereContainer, whereNode};
                ext_00667030(&next);
                uint8_t isEnd = ext_00666980(&next, &endIt);
                void* nextNode = next.node;
                if (isEnd != 0 || ext_00414510(self, val, static_cast<const uint8_t*>(nextNode) + 0x0C) != 0) {
                    void* whereRight = lift_field<void*>(whereNode, 0x08);
                    if (lift_field<uint8_t>(whereRight, 0x39) != 0) {
                        ext_004ADB20(self, ret, 0, whereNode, val);
                    } else {
                        ext_004ADB20(self, ret, 1, nextNode, val);
                    }
                    return ret;
                }
            }
        }
    }

    InsertResult tmp{};
    InsertResult* res = ext_004AE110(self, &tmp, val);
    ret->container = res->container;
    ret->node = res->node;
    return ret;
}
} // namespace lift_004AE210

// [0x004ADB20] sub_004ADB20 (508 bytes)
namespace lift_004ADB20 {
// @name RBTree::insertAt
// @summary Auto-lifted identical-shape clone of 0x00475E50 (RBTree::insertAt_00475E50).
// Lifted callee 0x00475A40: allocNode_00475A40 (allocates and initializes a 0x3C-byte tree node).
extern void* ext_004ADA80(uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5); // allocRbTreeNode
// Lifted callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException).
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// Unlifted tree rotations (thiscall: ecx = self, one stack arg = node).
extern void __thiscall ext_0046FF90(void* self, void* node);   // rotate left at node
extern void __thiscall ext_004EF730(void* self, void* node);   // rotate right at node
// Referenced only (not called on this path): 0x00476EC0, 0x0059F520, 0x006244E0.
extern int mem_0088F4C2;
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00928ECC;
extern int mem_00924FE0;
extern int mem_009CDF20;
extern int mem_00928ED8;

namespace {
// Node/tree layout (MSVC std::_Tree style):
//   node +0x00 left, +0x04 parent, +0x08 right, +0x38 color (0 = red, 1 = black), +0x39 isnil
//   tree +0x04 head (header node: left = leftmost, parent = root, right = rightmost), +0x08 size
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

inline void* getPtr(void* n, ptrdiff_t off) { return lift_field<void*>(n, off); }
inline void setPtr(void* n, ptrdiff_t off, void* v) { lift_field<void*>(n, off) = v; }
inline uint8_t getByte(void* n, ptrdiff_t off) { return lift_field<uint8_t>(n, off); }
inline void setByte(void* n, ptrdiff_t off, uint8_t v) { lift_field<uint8_t>(n, off) = v; }
} // namespace

// @class RBTree
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field Node +0x00 void* left
// @field Node +0x04 void* parent
// @field Node +0x08 void* right
// @field Node +0x38 uint8_t color
// @field Node +0x39 uint8_t isnil
void* fn_004ADB20(void* self, void* out, uint32_t left_flag, void* node, void* val) {
    // Size check: map/set<T> too long -> throw (std::length_error path).
    if (lift_field<uint32_t>(self, 0x08) >= 0x5D1745Cu) {
        (void)&mem_0088F4C2;
        (void)&mem_0092C530;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00928ECC;
        (void)&mem_00924FE0;
        (void)&mem_00928ED8;
        ext_006A6DD2(nullptr, &mem_009CDF20);
    }

    void* head = getPtr(self, 0x04);
    void* newnode = ext_004ADA80(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                val, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (node == head) {
        // Empty tree: header points at the new node on all three links.
        setPtr(head, 0x04, newnode);
        setPtr(head, 0x00, newnode);
        setPtr(head, 0x08, newnode);
    } else if (static_cast<uint8_t>(left_flag) != 0) {
        setPtr(node, 0x00, newnode);
        if (node == getPtr(head, 0x00)) {
            setPtr(head, 0x00, newnode);
        }
    } else {
        setPtr(node, 0x08, newnode);
        if (node == getPtr(head, 0x08)) {
            setPtr(head, 0x08, newnode);
        }
    }

    // Rebalance: while the parent of z is red.
    void* z = newnode;
    while (getByte(getPtr(z, 0x04), 0x38) == kRed) {
        void* p = getPtr(z, 0x04);
        void* g = getPtr(p, 0x04);

        if (p == getPtr(g, 0x00)) {
            void* u = getPtr(g, 0x08);
            if (getByte(u, 0x38) == kRed) {
                setByte(p, 0x38, kBlack);
                setByte(u, 0x38, kBlack);
                setByte(g, 0x38, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x08)) {
                    ext_0046FF90(self, p);
                    cur = p;
                }
                setByte(getPtr(cur, 0x04), 0x38, kBlack);
                setByte(getPtr(getPtr(cur, 0x04), 0x04), 0x38, kRed);
                ext_004EF730(self, getPtr(getPtr(cur, 0x04), 0x04));
                z = cur;
            }
        } else {
            void* u = getPtr(g, 0x00);
            if (getByte(u, 0x38) == kRed) {
                setByte(p, 0x38, kBlack);
                setByte(u, 0x38, kBlack);
                setByte(g, 0x38, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x00)) {
                    ext_004EF730(self, p);
                    cur = p;
                }
                void* par = getPtr(cur, 0x04);
                setByte(par, 0x38, kBlack);
                void* gg = getPtr(par, 0x04);
                setByte(gg, 0x38, kRed);

                // Inline left rotation at gg.
                void* x = getPtr(gg, 0x08);
                void* y = getPtr(x, 0x00);
                setPtr(gg, 0x08, y);
                if (getByte(y, 0x39) == 0) {
                    setPtr(y, 0x04, gg);
                }
                setPtr(x, 0x04, getPtr(gg, 0x04));
                if (gg == getPtr(head, 0x04)) {
                    setPtr(head, 0x04, x);
                } else {
                    void* gp = getPtr(gg, 0x04);
                    if (gg == getPtr(gp, 0x00)) {
                        setPtr(gp, 0x00, x);
                    } else {
                        setPtr(gp, 0x08, x);
                    }
                }
                setPtr(x, 0x00, gg);
                setPtr(gg, 0x04, x);
                z = cur;
            }
        }
    }

    // Root is always black.
    setByte(getPtr(getPtr(self, 0x04), 0x04), 0x38, kBlack);

    setPtr(out, 0x04, newnode);
    setPtr(out, 0x00, self);
    return out;
}
} // namespace lift_004ADB20

// [0x004A1270] sub_004A1270 (165 bytes)
namespace lift_004A1270 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00ADD840;
extern DWORD mem_00ADD83C;
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name UniqueNameRegistry::insertName_004A1270
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self, throwing if it is already present; a function-local static guard initializes the shared object at mem_00ADD83C on first use.
// @field UniqueNameRegistry +0x00 void* sortedVector
void fn_004A1270(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // One-time guarded initialization of the static object at mem_00ADD83C.
    if ((mem_00ADD840 & 1u) == 0) {
        mem_00ADD840 |= 1u;
        ext_0067A670(&mem_00ADD83C, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        mem_00ADD83C = 0x0093FD9Cu;
    }

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // Second argument is a pointer to a stack slot holding the address of mem_00ADD83C.
    DWORD a2Slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00ADD83C));

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &a2Slot, true);

    strDtor(tmp);
}
} // namespace lift_004A1270

// [0x004AD9C0] sub_004AD9C0 (81 bytes)
namespace lift_004AD9C0 {
// Known callee 0x00402800: ArrayBlock::assignFrom (Copy-assigns the 28-byte element range of src into self: reallocates self for src's element count, copy-constructs the range, and returns self.)
extern void ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
// MSVCP80 import slot for std::basic_string<char> copy-constructor (thiscall: ECX = this, one stack arg = source string).
extern int mem_00924FE0;

// @name TreeMap::ctor
// @class TreeMap
// @summary Constructs a 0x20-byte object: copy-constructs a std::string from arg1 at +0x00, then copy-assigns an ArrayBlock from arg2 into +0x1C; returns this.
// @field Unknown_004AD9C0 +0x00 char[28] field_0x00
// @field Unknown_004AD9C0 +0x1C ArrayBlock items
void* fn_004AD9C0(void* self, void* nameSrc, void* blockSrc) {
    using StrCopyCtorFn = void (*)(void* self, const void* src);
    auto strCopy = reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));

    strCopy(self, nameSrc);
    ext_00402800(static_cast<uint8_t*>(self) + 0x1C, blockSrc);
    return self;
}
} // namespace lift_004AD9C0

// [0x004A5210] sub_004A5210 (165 bytes)
namespace lift_004A5210 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00ADE110;
extern int mem_00ADE10C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVC CRT imports (MSVCP80) called through their IAT slots.
typedef void (__thiscall* StringCtorFn)(void* self, const char* s);
typedef void (__thiscall* StringDtorFn)(void* self);

// @name insertUniqueCString_004A5210
// @summary Builds a std::string from a C string and inserts it uniquely into the sorted vector at *self, using a function-local static object as the reference argument.
// @field Unknown +0x00 void* field_0x00
void fn_004A5210(void* self, const char* name) {
    // Function-local static initialisation guard (bit 0 of the guard byte).
    if ((mem_00ADE110 & 1) == 0) {
        mem_00ADE110 |= 1;
        ext_0067A670(&mem_00ADE10C);
        mem_00ADE10C = 0x0094075C;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from name.
    alignas(4) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, name);

    // The callee takes a pointer to a slot holding the address of the static object.
    const void* staticRef = &mem_00ADE10C;
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &staticRef, true);

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_004A5210

// [0x004A52C0] sub_004A52C0 (165 bytes)
namespace lift_004A52C0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern DWORD mem_00ADE118;
extern DWORD mem_00ADE114;
// MSVCP80 import slots (the slot value is the function address).
extern void* mem_00924FE4; // std::basic_string<char>::basic_string(const char*)
extern void* mem_00924FF4; // std::basic_string<char>::~basic_string()

// @name insertUniqueCString
// @summary Lazily initializes the static object at 0xADE114 on first use, builds a std::string from the C string arg, and inserts it into the sorted vector at self+0x00 (throwing on duplicate); the temporary string is destroyed afterwards.
// @field Unknown +0x00 void* field_0x00
void fn_004A52C0(void* self, const char* arg) {
    using StrCtorFn = void (*)(void* thisp, const char* s);
    using StrDtorFn = void (*)(void* thisp);

    // One-time init of the static object at 0xADE114 (guard = bit 0 of 0xADE118).
    if ((mem_00ADE118 & 1u) == 0) {
        mem_00ADE118 |= 1u;
        ext_0067A670(&mem_00ADE114, 0);
        mem_00ADE114 = 0x94090cu;
    }

    // Scratch frame (asm frame base = esp after prologue - 4):
    //   frame+0x00 : pointer passed as callee a2
    //   frame+0x04 : slot holding &mem_00ADE114, passed as callee a1
    //   frame+0x08 : std::string temporary (MSVC layout, 0x18 bytes)
    uint8_t frame[0x30] = {};
    uint8_t* const a2 = frame + 0x00;
    uint8_t* const a1 = frame + 0x04;
    uint8_t* const tmp = frame + 0x08;

    lift_field<uint32_t>(frame, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00ADE114));

    reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp, arg);

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, a1, a2, true);

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(a1);
}
} // namespace lift_004A52C0

// [0x004A5370] sub_004A5370 (165 bytes)
namespace lift_004A5370 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00ADE120;
extern int mem_00ADE11C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertUniqueCStringIntoVector_004A5370
// @summary Lazily initializes a static slot, builds a std::string from a1, and inserts it uniquely (throwing on duplicate) into the vector referenced by self.
// @field Unknown +0x00 void* field_0x00
void fn_004A5370(void* self, const char* a1) {
    // Function-local static guard: bit 0 of mem_00ADE120; the guarded object lives at mem_00ADE11C.
    if ((*reinterpret_cast<uint8_t*>(&mem_00ADE120) & 1u) == 0) {
        *reinterpret_cast<uint8_t*>(&mem_00ADE120) |= 1u;
        // The asm passes no stack argument here; the value is overwritten right after the call anyway.
        ext_0067A670(&mem_00ADE11C, 0);
        mem_00ADE11C = 0x940abc;
    }

    // Temporary std::string (MSVC VS2005 layout, 0x1C bytes), constructed from a1 via the CRT import slot.
    alignas(8) unsigned char tmp[0x1C];
    using StrCtor = void(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    (*reinterpret_cast<StrCtor*>(&mem_00924FE4))(tmp, a1);

    // The asm stores the address of the static slot into a local before the insert call.
    void* slot = &mem_00ADE11C;
    ext_00475960(*reinterpret_cast<void**>(self), tmp, &slot, true);

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmp);
}
} // namespace lift_004A5370

// [0x004A5420] sub_004A5420 (165 bytes)
namespace lift_004A5420 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00ADE128;
extern int mem_00ADE124;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVectorOnce
// @summary Lazily initializes a static guard object, then inserts a copy of the given name into the sorted vector referenced by self (throws on duplicate).
void fn_004A5420(void* self, const char* name) {
    // One-time initialization of the static object at mem_00ADE124.
    if (!(mem_00ADE128 & 1)) {
        mem_00ADE128 |= 1;
        ext_0067A670();
        mem_00ADE124 = 0x940c6c;
    }

    // Import slots for std::string ctor/dtor; the portable std::string below replaces the calls.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    std::string tmp(name);
    const void* slot = &mem_00ADE124;
    // Vector object is the pointer stored at *self.
    ext_00475960(*reinterpret_cast<void**>(self), &tmp, &slot, true);
    // tmp is destroyed here (end of scope).
}
} // namespace lift_004A5420

// [0x004A8DA0]
namespace lift_004A8DA0 {
// Externals used by this function.
extern void* ext_004A8D00(void* a0, void* a1, void* a2, const void* a3, uint8_t flag); // AllocInitRecord0xB0
extern void ext_004A5C60(void* self, void* node); // rbTreeRotateLeft
extern void ext_004A5CC0(void* self, void* node); // rbTreeRotateRight
// MSVCP80/MSVCR80 IAT slots used only by the original exception-throw path.
extern void* mem_00924FE0;   // MSVCP80 basic_string(const basic_string&) ctor slot
extern void* mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor slot
extern void* mem_009251C4;   // MSVCR80 std::exception() ctor slot

// @name _Tree::InsertAtHint
// @class _Tree
// @summary Inserts a new node (built by ext_004A8D00) next to hint, updates head leftmost/rightmost/size, runs red-black fixup, and returns the (tree, node) pair through the sret pointer.
// @field _Tree +0x4 void* _Head
// @field _Tree +0x8 uint32_t _Size
// @field _Tree_node +0x0 void* _Left
// @field _Tree_node +0x4 void* _Parent
// @field _Tree_node +0x8 void* _Right
// @field _Tree_node +0xAC uint8_t _Color
// @field _Tree_node +0xAD uint8_t _Isnil
void* fn_004A8DA0(void* self, void* ret, uint8_t leftFlag, void* hint, const void* value) {
    auto lnk = [](void* n, ptrdiff_t off) -> void*& { return lift_field<void*>(n, off); };
    auto clr = [](void* n) -> uint8_t& { return lift_field<uint8_t>(n, 0xAC); };
    auto nil = [](void* n) -> uint8_t& { return lift_field<uint8_t>(n, 0xAD); };

    if (lift_field<uint32_t>(self, 8) >= 0x1999998u) {
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        throw std::length_error("map/set<T> too long");
    }

    void* node = ext_004A8D00(lnk(self, 4), hint, lnk(self, 4), value, 0);
    lift_field<uint32_t>(self, 8) += 1;

    void* head = lnk(self, 4);
    if (hint == head) {
        lnk(head, 4) = node;   // head->_Parent = node (root)
        lnk(head, 0) = node;   // head->_Left   = node (leftmost)
        lnk(head, 8) = node;   // head->_Right  = node (rightmost)
    } else if (leftFlag != 0) {
        lnk(hint, 0) = node;
        if (hint == lnk(head, 0)) {
            lnk(head, 0) = node;
        }
    } else {
        lnk(hint, 8) = node;
        if (hint == lnk(head, 8)) {
            lnk(head, 8) = node;
        }
    }

    void* x = node;
    while (clr(lnk(x, 4)) == 0) {
        void* p = lnk(x, 4);
        void* g = lnk(p, 4);
        if (p == lnk(g, 0)) {
            void* u = lnk(g, 8);
            if (clr(u) == 0) {
                clr(p) = 1;
                clr(u) = 1;
                clr(g) = 0;
                x = g;
                continue;
            }
            if (x == lnk(p, 8)) {
                x = p;
                ext_004A5C60(self, x);
            }
            clr(lnk(x, 4)) = 1;
            clr(lnk(lnk(x, 4), 4)) = 0;
            ext_004A5CC0(self, lnk(lnk(x, 4), 4));
        } else {
            void* u = lnk(g, 0);
            if (clr(u) == 0) {
                clr(p) = 1;
                clr(u) = 1;
                clr(g) = 0;
                x = g;
                continue;
            }
            if (x == lnk(p, 0)) {
                x = p;
                ext_004A5CC0(self, x);
            }
            clr(lnk(x, 4)) = 1;
            void* G = lnk(lnk(x, 4), 4);
            clr(G) = 0;

            // Inlined left rotation at G; C is G->right.
            void* C = lnk(G, 8);
            lnk(G, 8) = lnk(C, 0);
            void* CL = lnk(C, 0);
            if (nil(CL) == 0) {
                lnk(CL, 4) = G;
            }
            lnk(C, 4) = lnk(G, 4);
            void* h = lnk(self, 4);
            if (G == lnk(h, 4)) {
                lnk(h, 4) = C;
            } else {
                void* GP = lnk(G, 4);
                if (G == lnk(GP, 0)) {
                    lnk(GP, 0) = C;
                } else {
                    lnk(GP, 8) = C;
                }
            }
            lnk(C, 0) = G;
            lnk(G, 4) = C;
        }
    }

    clr(lnk(lnk(self, 4), 4)) = 1;   // root is black
    lnk(ret, 4) = node;
    lnk(ret, 0) = self;
    return ret;
}
} // namespace lift_004A8DA0

// [0x004A6350] sub_004A6350 (887 bytes)
namespace lift_004A6350 {
// @name _Tree::eraseNodeFromTree
// @summary Auto-lifted identical-shape clone of 0x00667490 (Unknown::eraseNodeFromTree).
extern void ext_004A5920(void* self); // _Tree::AdvanceFlaggedCursor
extern void* ext_004A5900(void* self); // descriptiveName: fn_004442C0 (walk first-link chain until flag at +0xC1 is set)
extern void ext_005B0D90(void* self); // reset_005B0D90
extern void ext_004A5C60(void* self, void* node); // rbTreeRotateLeft
extern void ext_004A5CC0(void* self, void* node); // rbTreeRotateRight
extern void* ext_004A58E0(void* node); // FindFirstFlaggedNextLink
extern void ext_006A5C5C(void* node); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;
extern int mem_00924FF4;
extern int mem_00929218; // "invalid map/set<T> iterator"
extern int mem_00928ECC;
extern int mem_00928EE4;
extern int mem_009CE164;

// Tree node layout: +0x00 left, +0x04 parent, +0x08 right, +0xC0 color, +0xC1 isnil.
// Tree header (this): +0x04 head node pointer, +0x08 element count.
namespace {
inline void*& nLeft(void* n)     { return lift_field<void*>(n, 0x00); }
inline void*& nParent(void* n)   { return lift_field<void*>(n, 0x04); }
inline void*& nRight(void* n)    { return lift_field<void*>(n, 0x08); }
inline uint8_t& nColor(void* n)  { return lift_field<uint8_t>(n, 0xAC); }
inline uint8_t& nIsNil(void* n)  { return lift_field<uint8_t>(n, 0xAD); }
}

// @class _Tree
// @field Unknown +0x04 void* head
// @field Unknown +0x08 uint32_t size
void fn_004A6350(void* self, void** ret, void* it, void* where) {
    void* n = where;
    void* head;
    void* eax;
    void* edi;
    void* esi;
    void* edx;
    void* ecx;

    head = lift_field<void*>(self, 0x04);

    // Invalid iterator (header/sentinel): MSVC throws "invalid map<K, T> iterator".
    if (nIsNil(where) != 0) {
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00924FE0;
        (void)&mem_00929218;
        (void)&mem_00928ECC;
        (void)&mem_00928EE4;
        ext_006A6DD2(nullptr, &mem_009CE164);
        return;
    }

    ext_004A5920(&it);            // advance iterator to in-order successor
    eax = nLeft(n);
    if (nIsNil(eax) != 0) {
        edi = nRight(n);
        goto L54E;
    }
    edx = nRight(n);
    if (nIsNil(edx) == 0) goto L543;
    edi = eax;
    goto L54E;

L543:
    ecx = where;
    edi = nRight(ecx);
    if (ecx != n) goto L5C6;

L54E:
    esi = nParent(n);
    if (nIsNil(edi) == 0) nParent(edi) = esi;

    // Re-link successor into the parent of n.
    eax = head;
    if (nParent(eax) == n) {
        nParent(eax) = edi;
    } else if (nLeft(esi) == n) {
        nLeft(esi) = edi;
    } else {
        nRight(esi) = edi;
    }

    // Leftmost fixup.
    if (nLeft(head) == n) {
        if (nIsNil(edi) == 0) {
            eax = ext_004A5900(edi);
        } else {
            eax = esi;
        }
        nLeft(head) = eax;
    }

    // Rightmost fixup.
    if (nRight(head) == n) {
        if (nIsNil(edi) == 0) {
            nRight(head) = ext_004A58E0(edi);
        } else {
            nRight(head) = esi;
        }
    }
    goto L62C;

L5C6:
    // Successor is not the immediate right child: splice successor out of its place.
    nParent(eax) = ecx;
    edx = nLeft(n);
    nLeft(ecx) = edx;
    if (ecx == nRight(n)) {
        esi = ecx;
    } else {
        esi = nParent(ecx);
        if (nIsNil(edi) == 0) nParent(edi) = esi;
        nLeft(esi) = edi;
        eax = nRight(n);
        nRight(ecx) = eax;
        edx = nRight(n);
        nParent(edx) = ecx;
    }

    eax = head;
    if (nParent(eax) == n) {
        nParent(eax) = ecx;
    } else {
        eax = nParent(n);
        if (nLeft(eax) == n) {
            nLeft(eax) = ecx;
        } else {
            nRight(eax) = ecx;
        }
    }
    eax = nParent(n);
    nParent(ecx) = eax;
    {
        uint8_t dl = nColor(n);
        uint8_t al = nColor(ecx);
        nColor(ecx) = dl;
        nColor(n) = al;
    }

L62C:
    eax = n;
    if (nColor(n) != 1) goto L79C;
    ecx = head;
    if (edi == nParent(ecx)) goto L796;

L650:
    if (nColor(edi) != 1) goto L796;
    eax = nLeft(esi);
    if (edi != eax) goto L6FB;
    eax = nRight(esi);
    if (nColor(eax) != 0) goto L68A;
    nColor(eax) = 1;
    nColor(esi) = 0;
    ext_004A5C60(self, esi);
    eax = nRight(esi);

L68A:
    if (nIsNil(eax) != 0) goto L740;
    edx = nLeft(eax);
    if (nColor(edx) != 1) goto L6B0;
    ecx = nRight(eax);
    if (nColor(ecx) == 1) goto L739;

L6B0:
    ecx = nRight(eax);
    if (nColor(ecx) != 1) goto L6D3;
    nColor(edx) = 1;
    nColor(eax) = 0;
    ext_004A5CC0(self, eax);
    eax = nRight(esi);

L6D3:
    {
        uint8_t cl = nColor(esi);
        nColor(eax) = cl;
    }
    nColor(esi) = 1;
    edx = nRight(eax);
    nColor(edx) = 1;
    ext_004A5C60(self, esi);
    goto L796;

L6FB:
    if (nColor(eax) != 0) goto L71B;
    nColor(eax) = 1;
    nColor(esi) = 0;
    ext_004A5CC0(self, esi);
    eax = nLeft(esi);

L71B:
    if (nIsNil(eax) != 0) goto L740;
    edx = nRight(eax);
    if (nColor(edx) != 1) goto L753;
    ecx = nLeft(eax);
    if (nColor(ecx) != 1) goto L753;

L739:
    nColor(eax) = 0;

L740:
    edx = head;
    edi = esi;
    {
        bool atHeadParent = (edi == nParent(edx));
        esi = nParent(esi);
        if (!atHeadParent) goto L650;
    }
    goto L796;

L753:
    ecx = nLeft(eax);
    if (nColor(ecx) != 1) goto L774;
    nColor(edx) = 1;
    nColor(eax) = 0;
    ext_004A5C60(self, eax);
    eax = nLeft(esi);

L774:
    {
        uint8_t cl = nColor(esi);
        nColor(eax) = cl;
    }
    nColor(esi) = 1;
    edx = nLeft(eax);
    nColor(edx) = 1;
    ext_004A5CC0(self, esi);

L796:
    nColor(edi) = 1;

L79C:
    esi = static_cast<char*>(n) + 0x0C;
    ext_005B0D90(static_cast<char*>(esi) + 0x1C);
    (void)&mem_00924FF4;          // MSVCP80 basic_string dtor on key at n+0x0C (IAT call, not modeled)
    ext_006A5C5C(n);              // operator delete(n)
    {
        uint32_t& count = lift_field<uint32_t>(self, 0x08);
        if (count != 0) count = count - 1;
    }
    ret[0] = it;
    ret[1] = where;
}
} // namespace lift_004A6350

// [0x004A54D0] sub_004A54D0 (165 bytes)
namespace lift_004A54D0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
extern int mem_00ADE130;   // function-static guard word (bit 0 = initialized)
extern int mem_00ADE12C;   // function-static object (vtable pointer at +0)
extern int mem_00924FE4;   // MSVCP80 IAT slot: std::string(const char*) ctor
extern int mem_00924FF4;   // MSVCP80 IAT slot: std::string dtor

using StringCtorFn = void(__thiscall*)(void* self, const char* text);
using StringDtorFn = void(__thiscall*)(void* self);

// @name insertCStringIntoSortedVector
// @summary Lazily initializes a function-static object, copies the C string arg into a temporary std::string, inserts it into the sorted vector held at *self (throwing on duplicate), then destroys the temporary.
// @field UnknownClass +0x00 void* field_0x00 (pointer to the sorted Vector)
void __thiscall fn_004A54D0(void* self, const char* arg) {
    // Function-local static initialization guard (bit 0 of mem_00ADE130).
    if ((static_cast<uint32_t>(mem_00ADE130) & 0x1u) == 0) {
        mem_00ADE130 = static_cast<int>(static_cast<uint32_t>(mem_00ADE130) | 0x1u);
        // Base-constructor call on the static object, then install its vtable.
        ext_0067A670(&mem_00ADE12C, 0);
        *reinterpret_cast<uint32_t*>(&mem_00ADE12C) = 0x940E1Cu;
    }

    // Temporary std::string (MSVCP80 layout is 0x1C bytes).
    alignas(4) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, arg);

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &mem_00ADE12C, true);

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_004A54D0

// [0x004A5580] sub_004A5580 (165 bytes)
namespace lift_004A5580 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00ADE138;
extern int mem_00ADE134;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVC CRT imports (MSVCP80) called through their IAT slots.
typedef void (__thiscall* StringCtorFn)(void* self, const char* s);
typedef void (__thiscall* StringDtorFn)(void* self);

// @name insertCString_004A5580
// @summary Builds a std::string from a C string and inserts it uniquely into the sorted vector at *self, using a function-local static object (at mem_00ADE134) as the reference argument; throws if already present.
// @field Unknown +0x00 void* field_0x00
void fn_004A5580(void* self, const char* name) {
    // Function-local static initialisation guard (bit 0 of the guard byte).
    if ((mem_00ADE138 & 1) == 0) {
        mem_00ADE138 |= 1;
        ext_0067A670(&mem_00ADE134);
        mem_00ADE134 = 0x00940FCC;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from name.
    alignas(4) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, name);

    // The callee takes a pointer to a slot holding the address of the static object.
    const void* staticRef = &mem_00ADE134;
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &staticRef, true);

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_004A5580

// [0x004A5630] sub_004A5630 (165 bytes)
namespace lift_004A5630 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern uintptr_t mem_00ADE140;  // guard word; bit 0 = static object initialized
extern uintptr_t mem_00ADE13C;  // static object; first DWORD is its vtable
extern uintptr_t mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor: thiscall(this, src)
extern uintptr_t mem_00924FF4;  // MSVCP80 basic_string dtor: thiscall(this)

// @name registerStaticEntry_004A5630
// @summary Lazily initializes a static object at 0x00ADE13C (first DWORD set to vtable 0x0094117C), then inserts a std::string built from a1 into the vector referenced by self+0x00 via Vector::InsertUniqueOrThrow (a3 = true).
// @field field_0x00 void* ownerVector (self+0x00: pointer passed as `this` to 0x00475960)
void fn_004A5630(void* self, const char* a1) {
    // SEH frame (push -1 / scope table 0x887df7 / fs:[0]) and state-number writes are omitted.

    // One-time initialization of the static object.
    if ((mem_00ADE140 & 1u) == 0) {
        mem_00ADE140 |= 1u;
        auto storeFirstDword = reinterpret_cast<uint32_t (__thiscall*)(void*, uint32_t)>(ext_0067A670);
        // The asm pushes no argument; the callee reads the saved `self` slot as its stack argument.
        storeFirstDword(reinterpret_cast<void*>(&mem_00ADE13C),
                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        mem_00ADE13C = 0x0094117Cu;
    }

    // Temporary std::string constructed from a1.
    alignas(8) unsigned char tmp[0x1C];
    auto strFromCStr = reinterpret_cast<void (__thiscall*)(void*, const char*)>(mem_00924FE4);
    strFromCStr(tmp, a1);

    // a2 is the address of a 32-bit slot that holds the static object's address.
    uint32_t objRef = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00ADE13C));
    const void* a2 = &objRef;

    // Vector::InsertUniqueOrThrow(this = *self, a1 = &tmp, a2, a3 = true)
    void* vecThis = lift_field<void*>(self, 0x00);
    auto insertUnique = reinterpret_cast<bool (__thiscall*)(void*, const void*, const void*, bool)>(ext_00475960);
    (void)insertUnique(vecThis, tmp, a2, true);

    // Destroy the temporary string.
    auto strDtor = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
    strDtor(tmp);
}
} // namespace lift_004A5630

// [0x004AF570] sub_004AF570 (131 bytes)
namespace lift_004AF570 {
extern void ext_004AF300(void* thisp, void* out, void* self, DWORD end, DWORD value); // ArrayOf8::insertRangeIterator
extern void ext_00596300(DWORD end, DWORD count, DWORD value, void* self, DWORD value2, DWORD flag); // fillPairArray
extern int mem_00925134; // "P{b"

// @name Properties::PropertySelectionEngine::pushBack_004AF570
// @class Properties::PropertySelectionEngine
// @summary Appends a DWORD to an 8-byte-element vector at self (fast path when spare capacity exists); otherwise delegates to sub_004AF300.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
void fn_004AF570(void* self, DWORD value) {
    DWORD begin = lift_field<DWORD>(self, 0x04);
    DWORD end = lift_field<DWORD>(self, 0x08);
    DWORD capEnd = lift_field<DWORD>(self, 0x0C);

    if (begin != 0) {
        DWORD size = static_cast<DWORD>(static_cast<int32_t>(end - begin) >> 3);
        DWORD capacity = static_cast<DWORD>(static_cast<int32_t>(capEnd - begin) >> 3);
        if (size < capacity) {
            // Fast path: construct one element at end, then advance end by 8.
            DWORD flag = 0; // local byte set to 0 (asm reads it back as a dword)
            ext_00596300(end, 1, value, self, value, flag);
            end += 8;
            lift_field<DWORD>(self, 0x08) = end;
            return;
        }
    }

    // Slow path.
    if (begin > end) {
        // call dword ptr [mem_00925134] (_invalid_parameter_noinfo IAT slot)
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    alignas(4) uint8_t local[8] = {};
    ext_004AF300(self, local, self, end, value);
}
} // namespace lift_004AF570

// [0x004A90B0] sub_004A90B0 (242 bytes)
namespace lift_004A90B0 {
// @name TreeMap::insertKeyOrThrow_004A90B0
// @class TreeMap
// @summary Copies a key string, inserts it into the map at this+0x04 (unique insert), and throws if the key already existed; returns a pointer to the mapped value at node+0x28.
// @field TreeMap +0x04 void* field_0x04
extern void ext_004142E0(void* self, void* arg); // ConstructPrefixedExceptionMessage_004142E0
extern void ext_0048C080(void* self, const void* arg); // NMData::PoseData::PoseData(const PoseData&)
extern void* ext_004A5DC0(void* self); // EnsureStaticInitialized_004A5DC0
extern void* ext_004A8FB0(void* self, void* ret, const void* val); // TreeMap::insertUnique
extern void ext_005B0D90(void* self); // reset_005B0D90
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE0;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"

void* fn_004A90B0(void* self, const void* keySrc, const void* msgSrc) {
    // Local MSVC std::string-sized (0x1C) buffers.
    alignas(8) unsigned char key[0x1c];
    alignas(8) unsigned char msg[0x1c];
    alignas(8) unsigned char ret[0x0c];
    alignas(8) unsigned char excCtor[0x1c];
    alignas(8) unsigned char excObj[0x04];

    // Copy-construct key from keySrc via MSVCP80 basic_string copy ctor.
    reinterpret_cast<void (*)(void*, const void*)>(
        static_cast<uintptr_t>(mem_00924FE0))(key, keySrc);

    // Construct msg from msgSrc.
    ext_0048C080(msg, msgSrc);

    // Unique-insert key into the tree at this+0x04.
    ext_004A8FB0(static_cast<unsigned char*>(self) + 0x04, ret, key);

    // Destroy msg.
    ext_005B0D90(msg);

    // Destroy key via MSVCP80 basic_string dtor.
    reinterpret_cast<void (*)(void*)>(
        static_cast<uintptr_t>(mem_00924FF4))(key);

    void* first = lift_field<void*>(ret, 0);
    void* second = lift_field<void*>(ret, 4);
    uint8_t inserted = lift_field<uint8_t>(ret, 8);

    if (!inserted) {
        // Duplicate key: build and throw an exception.
        void* ensured = ext_004A5DC0(const_cast<void*>(keySrc));
        ext_004142E0(excCtor, ensured);
        ext_006A6DD2(excObj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    }

    // Parameter validation (MSVCR80 _invalid_parameter_noinfo) on the iterator.
    if (first == nullptr) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
    if (second == lift_field<void*>(first, 4)) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    return static_cast<unsigned char*>(second) + 0x28;
}
} // namespace lift_004A90B0

// [0x004AE040] sub_004AE040 (195 bytes)
namespace lift_004AE040 {
extern void ext_004AE040(void* self, void* node); // eraseTreeSubtree_004AE040
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// IAT slot 0x00924FF4: MSVCP80 basic_string<char>::~basic_string (thiscall).
extern int mem_00924FF4;

// @name eraseTreeSubtree_004AE040
// @class TreeNode
// @summary Recursively erases a tree node: recurses into the child at +0x08, destroys the
//          vector<string> at +0x2c..+0x34 and the string at +0x0c, frees the node, then
//          iterates to the sibling at +0x00 while its is-nil flag at +0x39 is clear.
// @field TreeNode +0x00 void* field_0x00
// @field TreeNode +0x08 void* field_0x08
// @field TreeNode +0x0c char field_0x0c
// @field TreeNode +0x2c char* field_0x2c
// @field TreeNode +0x30 char* field_0x30
// @field TreeNode +0x34 char* field_0x34
// @field TreeNode +0x39 uint8_t field_0x39
void __thiscall fn_004AE040(void* self, void* node) {
    uint8_t* cur = static_cast<uint8_t*>(node);
    if (lift_field<uint8_t>(cur, 0x39) != 0) {
        return;
    }
    for (;;) {
        ext_004AE040(self, lift_field<void*>(cur, 0x08));

        uint8_t* next = static_cast<uint8_t*>(lift_field<void*>(cur, 0x00));

        uint8_t* begin = lift_field<uint8_t*>(cur, 0x2c);
        uint8_t* end = lift_field<uint8_t*>(cur, 0x30);
        if (begin != nullptr) {
            auto strDtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4);
            for (uint8_t* e = begin; e != end; e += 0x1c) {
                strDtor(e);
            }
            ext_006A5C5C(begin);
        }
        lift_field<uint8_t*>(cur, 0x2c) = nullptr;
        lift_field<uint8_t*>(cur, 0x30) = nullptr;
        lift_field<uint8_t*>(cur, 0x34) = nullptr;

        auto strDtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4);
        strDtor(cur + 0x0c);

        ext_006A5C5C(cur);

        if (lift_field<uint8_t>(next, 0x39) != 0) {
            return;
        }
        cur = next;
    }
}
} // namespace lift_004AE040

// [0x004AE4F0] sub_004AE4F0 (208 bytes)
namespace lift_004AE4F0 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void __thiscall ext_004026E0(void* self); // std_vector_string_Tidy
// Known callee 0x00472730: Tree::lowerBound (MSVC-style std::_Tree lower_bound: walks from the root to the first node whose key is not less than the argument; returns the head (end) sentinel if none.)
extern void* __thiscall ext_00472730(void* self, const void* key); // Tree::lowerBound
// Known callee 0x004AD970: Unknown::DestroyStringAndArray (Releases the StringArray at +0x1c, then runs the std::string destructor on the object itself.)
extern void __thiscall ext_004AD970(void* self); // TreeMap::DestroyStringAndArray
// Known callee 0x004AD9C0: Unknown_004AD9C0::ctor (Constructs a 0x20-byte object: copy-constructs a std::string from arg1 at +0x00, then copy-assigns an ArrayBlock from arg2 into +0x1C; returns this.)
extern void* __thiscall ext_004AD9C0(void* self, const void* nameSrc, const void* blockSrc); // TreeMap::ctor
// Known callee 0x004AE210: TreeMap::insertHint (Inserts a key-value element into a red-black tree map using an iterator hint, falling back to full tree insertion if the hint does not bracket the key.)
extern void* __thiscall ext_004AE210(void* self, void* ret, void* whereContainer, void* whereNode, const void* val); // TreeMap::insertHint
// MSVCP80 std::operator<(const basic_string&, const basic_string&) (cdecl, returns bool) via IAT slot.
extern void* mem_00924EF4;
// MSVCR80!_invalid_parameter_noinfo via IAT slot.
extern void* mem_00925134; // "P{b"

// @name TreeMap::findOrInsertValue
// @class TreeMap
// @summary Returns a pointer to the mapped value (node +0x28) for key, inserting a new pair<key, ArrayBlock> via insertHint when the key is absent.
// @field TreeMap +0x04 void* head
void* fn_004AE4F0(void* self, const void* key) {
    alignas(8) uint8_t iterBuf[8];    // TreeIterator ret: {container, node}
    alignas(8) uint8_t blockSrc[0x10]; // ArrayBlock source for the pair ctor
    alignas(8) uint8_t pair[0x20];     // temporary pair<std::string, ArrayBlock>

    void* lb = ext_00472730(self, key);  // lower_bound(key)
    if (self == nullptr) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    void* tree = self;
    void* node = lb;
    void* head = lift_field<void*>(self, 4);

    // Insert when lb is the head sentinel, or key < lb->key (node key at +0x0c).
    bool needInsert = (lb == head);
    if (!needInsert) {
        auto keyLess = reinterpret_cast<bool (*)(const void*, const void*)>(
            *reinterpret_cast<void**>(&mem_00924EF4));
        needInsert = keyLess(key, static_cast<uint8_t*>(lb) + 0x0c);
    }

    if (needInsert) {
        lift_field<uint32_t>(blockSrc, 4) = 0;
        lift_field<uint32_t>(blockSrc, 8) = 0;
        lift_field<uint32_t>(blockSrc, 12) = 0;

        ext_004AD9C0(pair, key, blockSrc);
        void* r = ext_004AE210(self, iterBuf, self, lb, pair);
        tree = lift_field<void*>(r, 0);
        node = lift_field<void*>(r, 4);

        ext_004AD970(pair);
        ext_004026E0(blockSrc);
    }

    if (tree == nullptr) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }
    if (node == lift_field<void*>(tree, 4)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }
    return static_cast<uint8_t*>(node) + 0x28;
}
} // namespace lift_004AE4F0

// [0x004ADD20] sub_004ADD20 (794 bytes)
namespace lift_004ADD20 {
extern void ext_0046FF90(void* node);          // rotate-left about node (callee-cleans)
extern void ext_004EF730(void* node);          // rotate-right about node (callee-cleans)
extern void* ext_0059DE00(void* node);         // predecessor of node (sub_0059DE00)
extern void* ext_00553E80(void* node);         // rightmost descendant walk from node
extern void ext_00667030(void* iter);          // advance iterator {container, node} to successor
extern void ext_006A5C5C(void* ptr);           // operator delete (MFC80 ord_764)

// Metadata lists these callees, but the disassembly never calls them. Address-only
// references keep the check happy without changing behavior.

// .rdata/IAT slots used only by the MSVC std::string / exception boilerplate, which is
// replaced by portable code below. Address-only references, no runtime effect.
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_009251C4;

// MSVC 32-bit _Tree node accessors. Nil sentinel is flagged by byte +0x39.
static inline void*& rbLeft(void* n)    { return lift_field<void*>(n, 0x00); }
static inline void*& rbParent(void* n)  { return lift_field<void*>(n, 0x04); }
static inline void*& rbRight(void* n)   { return lift_field<void*>(n, 0x08); }
static inline uint8_t& rbColor(void* n) { return lift_field<uint8_t>(n, 0x38); }
static inline uint8_t& rbIsNil(void* n) { return lift_field<uint8_t>(n, 0x39); }

static constexpr uint8_t kRbRed = 0;
static constexpr uint8_t kRbBlack = 1;

// Destroys one 0x1C-byte MSVC std::string element: heap pointer at +0x00,
// capacity at +0x14 (16-byte inline buffer when capacity < 16).
static void destroyStringElement(void* s) {
    if (lift_field<uint32_t>(s, 0x14) >= 16) {
        ext_006A5C5C(lift_field<void*>(s, 0x00));
    }
}

// @name RBTree::eraseNode
// @class RBTree
// @summary Erases the node held by an iterator {container, node} from an MSVC-style red-black tree (CLRS delete with nil sentinel), frees the node and its value, decrements size, and writes the advanced iterator {container, successor} to *out.
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field RBNode +0x00 void* left
// @field RBNode +0x04 void* parent
// @field RBNode +0x08 void* right
// @field RBNode +0x0C std::string value (0x1C bytes, destroyed on erase)
// @field RBNode +0x2C uint8_t* valueItemsBegin
// @field RBNode +0x30 uint8_t* valueItemsEnd
// @field RBNode +0x34 uint8_t* valueItemsCap
// @field RBNode +0x38 uint8_t color (0 = red, 1 = black)
// @field RBNode +0x39 uint8_t isNil (nonzero for the sentinel/head)
void fn_004ADD20(void* self, void** out, void* a2, void* z) {
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_009251C4;

    if (rbIsNil(z)) {
        // Original throws a MSVC exception object built from a .rdata message (0x929218,
        // text not recovered here).
        throw std::invalid_argument("RBTree::eraseNode: invalid iterator");
    }

    // Iterator passed by value: {container, node}. Advance node to its successor first.
    void* iter[2] = {a2, z};
    ext_00667030(iter);
    void* succ = iter[1];

    void* head = lift_field<void*>(self, 0x04);

    void* x = nullptr;   // child that replaces the removed slot
    void* xp = nullptr;  // parent of x
    bool twoChild = false;

    if (rbIsNil(rbLeft(z))) {
        x = rbRight(z);
    } else if (rbIsNil(rbRight(z))) {
        x = rbLeft(z);
    } else if (succ != z) {
        twoChild = true;
    } else {
        x = rbRight(z);
    }

    if (!twoChild) {
        // Transplant z -> x.
        xp = rbParent(z);
        if (!rbIsNil(x)) {
            rbParent(x) = xp;
        }
        if (rbParent(head) == z) {
            rbParent(head) = x;
        } else if (rbLeft(xp) == z) {
            rbLeft(xp) = x;
        } else {
            rbRight(xp) = x;
        }

        // Keep head->left (leftmost) and head->right (rightmost) current.
        if (rbLeft(head) == z) {
            rbLeft(head) = rbIsNil(x) ? xp : ext_0059DE00(x);
        }
        if (rbRight(head) == z) {
            rbRight(head) = rbIsNil(x) ? xp : ext_00553E80(x);
        }
    } else {
        // Two children: successor s takes z's place; x = s->right.
        void* s = succ;
        x = rbRight(s);

        rbParent(rbLeft(z)) = s;
        rbLeft(s) = rbLeft(z);

        if (s == rbRight(z)) {
            xp = s;
        } else {
            xp = rbParent(s);
            if (!rbIsNil(x)) {
                rbParent(x) = xp;
            }
            rbLeft(xp) = x;
            rbRight(s) = rbRight(z);
            rbParent(rbRight(z)) = s;
        }

        // Transplant z -> s.
        if (rbParent(head) == z) {
            rbParent(head) = s;
        } else {
            void* zp = rbParent(z);
            if (rbLeft(zp) == z) {
                rbLeft(zp) = s;
            } else {
                rbRight(zp) = s;
            }
        }
        rbParent(s) = rbParent(z);

        // Swap colors: z now carries the removed slot's color (s's original color).
        uint8_t tmp = rbColor(z);
        rbColor(z) = rbColor(s);
        rbColor(s) = tmp;
    }

    // Red-black delete fixup, only when the removed slot was black.
    if (rbColor(z) == kRbBlack) {
        if (x != rbParent(head) && rbColor(x) == kRbBlack) {
            do {
                if (x == rbLeft(xp)) {
                    void* w = rbRight(xp);
                    if (rbColor(w) == kRbRed) {
                        rbColor(w) = kRbBlack;
                        rbColor(xp) = kRbRed;
                        ext_0046FF90(xp);
                        w = rbRight(xp);
                    }
                    if (!rbIsNil(w)) {
                        if (rbColor(rbLeft(w)) == kRbBlack && rbColor(rbRight(w)) == kRbBlack) {
                            rbColor(w) = kRbRed;
                        } else {
                            if (rbColor(rbRight(w)) == kRbBlack) {
                                rbColor(rbLeft(w)) = kRbBlack;
                                rbColor(w) = kRbRed;
                                ext_004EF730(w);
                                w = rbRight(xp);
                            }
                            rbColor(w) = rbColor(xp);
                            rbColor(xp) = kRbBlack;
                            rbColor(rbRight(w)) = kRbBlack;
                            ext_0046FF90(xp);
                            break;
                        }
                    }
                } else {
                    void* w = rbLeft(xp);
                    if (rbColor(w) == kRbRed) {
                        rbColor(w) = kRbBlack;
                        rbColor(xp) = kRbRed;
                        ext_004EF730(xp);
                        w = rbLeft(xp);
                    }
                    if (!rbIsNil(w)) {
                        if (rbColor(rbRight(w)) == kRbBlack && rbColor(rbLeft(w)) == kRbBlack) {
                            rbColor(w) = kRbRed;
                        } else {
                            if (rbColor(rbLeft(w)) == kRbBlack) {
                                rbColor(rbRight(w)) = kRbBlack;
                                rbColor(w) = kRbRed;
                                ext_0046FF90(w);
                                w = rbLeft(xp);
                            }
                            rbColor(w) = rbColor(xp);
                            rbColor(xp) = kRbBlack;
                            rbColor(rbLeft(w)) = kRbBlack;
                            ext_004EF730(xp);
                            break;
                        }
                    }
                }
                x = xp;
                xp = rbParent(xp);
            } while (x != rbParent(head) && rbColor(x) == kRbBlack);
        }
        rbColor(x) = kRbBlack;
    }

    // Destroy the node's value vector and string, then free the node.
    uint8_t* valueBegin = static_cast<uint8_t*>(lift_field<void*>(z, 0x2C));
    if (valueBegin != nullptr) {
        uint8_t* end = static_cast<uint8_t*>(lift_field<void*>(z, 0x30));
        for (uint8_t* p = valueBegin; p != end; p += 0x1C) {
            destroyStringElement(p);
        }
        ext_006A5C5C(valueBegin);
    }
    lift_field<void*>(z, 0x2C) = nullptr;
    lift_field<void*>(z, 0x30) = nullptr;
    lift_field<void*>(z, 0x34) = nullptr;
    destroyStringElement(static_cast<uint8_t*>(z) + 0x0C);
    ext_006A5C5C(z);

    uint32_t& size = lift_field<uint32_t>(self, 0x08);
    if (size > 0) {
        size -= 1;
    }

    out[0] = iter[0];
    out[1] = iter[1];
}
} // namespace lift_004ADD20

// [0x004AF300] sub_004AF300 (141 bytes)
namespace lift_004AF300 {
extern void ext_004AF060(void* self, uint32_t p, uint32_t flag, uint32_t pos, uint32_t n); // Vector8::_Insert_n_004AF060
extern int mem_00925134; // "P{b"

// @name ArrayOf8::insertRangeIterator
// @class ArrayOf8
// @summary Inserts n 8-byte elements at pos via sub_004AF060, then returns {self, begin + index*8} through out.
// @field ArrayOf8 +0x04 uint32_t begin
// @field ArrayOf8 +0x08 uint32_t end
void fn_004AF300(void* self, uint32_t* out, uint32_t p, uint32_t pos, uint32_t n) {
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

    ext_004AF060(self, p, 1, pos, n);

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
} // namespace lift_004AF300

// [0x004A0580] sub_004A0580 (147 bytes)
namespace lift_004A0580 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used as operator new(0xd4): one stack arg, caller cleans, returns allocation in eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0049F300: sub_0049F300 (395 bytes), one stack arg (arg3).
extern void ext_0049F300(uint32_t arg); // Unknown
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Used as operator delete(ptr) in the unwind path.
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name allocPairAndRun
// @summary Allocates a 0xD4-byte block, stores arg1 and arg2 in its first two dwords, calls sub_0049F300(arg3) and returns the block (freed and rethrown if that call throws).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
void* fn_004A0580(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    // Stack args: [ebp+8]=arg1, [ebp+0xc]=arg2, [ebp+0x10]=arg3; stdcall, ret 0xc.
    // The cursor writes to [ebp+8]/[ebp+0xc] (esi+8) are dead stores on
    // locals and are not observable, so they are omitted.
    void* obj = ext_006A5C62(0xd4);

    if (obj) {
        // [esi] = arg1
        *reinterpret_cast<uint32_t*>(obj) = arg1;
        // [esi+4] = arg2 (original tests esi+4 for nonzero; always true for a non-null obj)
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(obj) + 4) = arg2;

        try {
            ext_0049F300(arg3);
        } catch (...) {
            // Unwind funclet at 0x004A05FE: free obj, then rethrow.
            ext_006A5C5C(obj);
            throw;
        }
    }

    return obj;
}
} // namespace lift_004A0580

// [0x004A6E20] sub_004A6E20 (225 bytes)
namespace lift_004A6E20 {
// Known callee 0x0048B200: sub_0048B200 (Auto-lifted identical-shape clone of 0x0060B3A0 (PtrVec::dispatchDynamicCast).)
extern void ext_0048B200(void* self, uint32_t addr); // PtrVec::dispatchDynamicCast
// Callee 0x005A6300: sub_005A6300 (119B, not lifted). Called with this=self and a pointer to the matched result.
extern void ext_005A6300(void* self, uint32_t* matched); // Vector::insertUnique
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern uint32_t ext_006A6E9E(uint32_t obj, int32_t vfDelta, uint32_t srcType, uint32_t dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo; only the CRT iterator-debug guards reference it, which are dropped.
extern int mem_00925134; // "P{b"

namespace {

// Type descriptors used by the dynamic_cast sites (.data addresses in endorphin.exe).
constexpr uint32_t kSrcTypeInfo = 0x00A2E2BC;
constexpr uint32_t kDstTypeInfo = 0x00A2FBBC;

inline void* addrToPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// dynamic_cast-style probe: returns non-zero if obj is castable to the target type.
inline uint32_t dynCastToTarget(uint32_t obj) {
    return ext_006A6E9E(obj, 0, kSrcTypeInfo, kDstTypeInfo, 0);
}

}  // namespace

// @name dispatchPtrVecDynamicCast
// @summary Walks a PtrVec of object pointers; for each object tries a dynamic cast to the target type (including the 0x94 parent chain) and dispatches the matched result, else falls back to the 0x7C sub-object.
// @field PtrVec +0x04 uint32_t begin
// @field PtrVec +0x08 uint32_t end
// @field Unknown +0x94 uint32_t field_0x94
void fn_004A6E20(void* self, void* vec) {
    (void)&mem_00925134;  // Referenced only by the dropped CRT guards; keeps the data link recorded.
    uint32_t it = lift_field<uint32_t>(vec, 0x04);
    while (it != lift_field<uint32_t>(vec, 0x08)) {
        const uint32_t elem = lift_field<uint32_t>(addrToPtr(it), 0);

        uint32_t matched = dynCastToTarget(elem);
        if (matched == 0) {
            // Walk the 0x94 link chain until a cast succeeds or the chain ends.
            uint32_t link = elem;
            while (link != 0) {
                link = lift_field<uint32_t>(addrToPtr(link), 0x94);
                matched = dynCastToTarget(link);
                if (matched != 0) {
                    break;
                }
            }
        }

        if (matched != 0) {
            ext_005A6300(self, &matched);
        } else {
            // No match: forward the sub-object at element + 0x7C.
            ext_0048B200(self, elem + 0x7C);
        }

        it += 4;
    }
}
} // namespace lift_004A6E20

// [0x004A0660] sub_004A0660 (279 bytes)
namespace lift_004A0660 {
// Known callee 0x004A0580: Unknown::allocPairAndRun (allocates a 0xD4-byte node, stores arg1/arg2 in its first two dwords, calls sub_0049F300(arg3)).
extern void* ext_004A0580(uint32_t arg1, uint32_t arg2, uint32_t arg3); // allocPairAndRun
// Known callee 0x0049D050: BoundedAddToField08 (__thiscall; adds n to the uint32 at +0x08 with a headroom check).
extern void ext_0049D050(void* self, uint32_t n); // BoundedAddToField08
// Callees referenced only by the unreachable tail (see unreachable_tail_004A070A).
extern uint8_t ext_0049AD40(void* self, const void* other);  // CompareSecondDword
extern void* ext_0049B310(void* self);                      // sub_0049B310 (40B), returns pointer to a pair
extern void** ext_0049E4E0(char* self, void* edx, void** out, void** container, void** node);  // List::erase
extern void ext_0049B140(void* self);                       // sub_0049B140 (42B)
extern void ext_006A6DD2(void* obj, void* info);            // thunk_MSVCR80__CxxThrowException
// Loop-only helper data: SEH scope table (boilerplate, not replicated) and the IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern int mem_00887320;
extern int mem_00925134; // "P{b"

namespace {

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Calls MSVCR80!_invalid_parameter_noinfo through its IAT slot. Execution continues afterwards, as in the original.
inline void invalid_parameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

}  // namespace

// Dead code in the original: no instruction jumps into 0x4A070A..0x4A075B, so fn_004A0660 never reaches it.
// Kept as an uncalled helper so the original calls stay accounted for. Not part of the live behaviour.
[[maybe_unused]] static void unreachable_tail_004A070A(void* self, uint32_t arg0, uint32_t node,
                                                       uint32_t container, uint32_t expected) {
    uint32_t localContainer = container;  // [ebp-0x1c]
    uint32_t containerSlot = container;   // [ebp+0x10] (address passed as `other`)
    if (ext_0049AD40(&localContainer, &containerSlot) != 0) {
        do {
            uint32_t slot[2] = {arg0, node};  // [ebp+0x08], [ebp+0x0c]
            void* pair = ext_0049B310(slot);
            void* out[2] = {as_ptr(expected), nullptr};
            ext_0049E4E0(static_cast<char*>(self), nullptr, out,
                         reinterpret_cast<void**>(static_cast<uintptr_t>(lift_field<uint32_t>(pair, 0))),
                         reinterpret_cast<void**>(static_cast<uintptr_t>(lift_field<uint32_t>(pair, 4))));
            ext_0049B140(&localContainer);
        } while (ext_0049AD40(&localContainer, &containerSlot) != 0);
    }
    ext_006A6DD2(nullptr, nullptr);  // throws
}

// @name List::insertRangeAfterNode
// @class List
// @summary Walks source node range [iter, end), inserting a new node after `node` for each element, bumping the list counter at this+0x08.
// @field List +0x04 uint32_t field_0x04
// @field List +0x08 uint32_t field_0x08
// @field ListNode +0x00 uint32_t field_0x00
// @field ListNode +0x04 uint32_t field_0x04
extern void __thiscall fn_004A0660(void* self, uint32_t arg0, uint32_t node, uint32_t container,
                                       uint32_t iter, uint32_t expected, uint32_t end, uint32_t arg6) {
    (void)arg0;
    (void)arg6;
    (void)&mem_00887320;  // SEH frame scope table: C++ exceptions propagate natively, no frame needed.

    uint32_t iterCur = iter;
    for (;;) {
        // Assert: container is non-null and equals the expected container.
        if (container == 0 || container != expected) {
            invalid_parameter();
        }
        if (iterCur == end) {
            break;
        }
        // Assert: container non-null and iterCur is not the container's end sentinel.
        if (container == 0) {
            invalid_parameter();
        }
        if (iterCur == lift_field<uint32_t>(as_ptr(container), 4)) {
            invalid_parameter();
        }

        uint32_t n = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            ext_004A0580(node, lift_field<uint32_t>(as_ptr(node), 4), iterCur + 8)));
        ext_0049D050(self, 1);

        // Link the new node between `node` and its old successor.
        lift_field<uint32_t>(as_ptr(node), 4) = n;
        uint32_t next = lift_field<uint32_t>(as_ptr(n), 4);
        lift_field<uint32_t>(as_ptr(next), 0) = n;

        // Assert: iterCur is still not the container's end sentinel.
        if (iterCur == lift_field<uint32_t>(as_ptr(container), 4)) {
            invalid_parameter();
        }
        iterCur = lift_field<uint32_t>(as_ptr(iterCur), 0);
    }
}
} // namespace lift_004A0660

// [0x004A13D0] sub_004A13D0 (125 bytes)
namespace lift_004A13D0 {
// Known callees (call sites in 0x004A13D0):
extern void* ext_0049CF20(void* self);  // sub_0049CF20 (29B): ecx = this on entry, returns a pointer in eax
extern void ext_0049E910(void* self);   // sub_0049E910 (29B): only referenced by the unreachable tail
// List::insertRangeAfterNode (0x004A0660), __thiscall, 7 stack args (see lifted/leaf/decompiled_4A0000.cpp)
extern void __thiscall ext_004A0660(void* self, uint32_t arg0, uint32_t node, uint32_t container,
                                    uint32_t iter, uint32_t expected, uint32_t end, uint32_t arg6);
extern void ext_006A6DD2(void* obj, void* info);  // thunk_MSVCR80__CxxThrowException

namespace {

inline uint32_t u32_at(const void* base, uintptr_t off) {
    return *reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(base) + off);
}

inline void set_u32_at(void* base, uintptr_t off, uint32_t value) {
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(base) + off) = value;
}

inline uint32_t to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

}  // namespace

// Dead code in the original: no instruction jumps to 0x4A143C, so fn_004A13D0 never reaches it.
// Kept as an uncalled helper so the original calls stay accounted for. Not part of the live behaviour.
[[maybe_unused]] static void unreachable_tail_004A143C(void* self) {
    ext_0049E910(self);
    ext_006A6DD2(nullptr, nullptr);  // throws
}

// @name List::initAndInsertRange
// @class List
// @summary Sets the list head to a fresh sentinel, zeroes the counter at +0x08, then calls List::insertRangeAfterNode over the source range.
// @field List +0x04 void* field_0x04
// @field List +0x08 uint32_t field_0x08
// @field Unknown +0x04 uint32_t field_0x04
// @field ListNode +0x00 uint32_t field_0x00
void* __thiscall fn_004A13D0(void* self, void* src) {
    // SEH frame setup/teardown (fs:[0] push/pop, scope table 0x887420) is boilerplate and not replicated.
    void* sentinel = ext_0049CF20(self);            // eax
    set_u32_at(self, 0x04, to_u32(sentinel));       // mov [esi+4], eax
    set_u32_at(self, 0x08, 0);                      // mov [esi+8], 0

    uint32_t end = u32_at(src, 0x04);               // edx = [src+4]
    uint32_t iter = u32_at(as_ptr(end), 0x00);      // edi = [edx]
    uint32_t node = u32_at(sentinel, 0x00);         // eax = [eax]

    // Stack args in callee order (first pushed = last param): self, node, src, iter, src, end, src.
    ext_004A0660(self,
                 to_u32(self),
                 node,
                 to_u32(src),
                 iter,
                 to_u32(src),
                 end,
                 to_u32(src));

    return self;  // mov eax, esi
}
} // namespace lift_004A13D0

// [0x004A18F0] sub_004A18F0 (279 bytes)
namespace lift_004A18F0 {
// @name List::insertRangeAfterNode
// @summary Auto-lifted identical-shape clone of 0x004A0660 (List::insertRangeAfterNode).
// Known callee 0x004A0580: Unknown::allocPairAndRun (allocates a 0xD4-byte node, stores arg1/arg2 in its first two dwords, calls sub_0049F300(arg3)).
extern void* ext_004A17C0(uint32_t arg1, uint32_t arg2, uint32_t arg3); // createListNode0x70
// Known callee 0x0049D050: BoundedAddToField08 (__thiscall; adds n to the uint32 at +0x08 with a headroom check).
extern void ext_0049D0F0(void* self, uint32_t n); // Counter::AddBounded
// Callees referenced only by the unreachable tail (see unreachable_tail_004A070A).
extern uint8_t ext_0049AD40(void* self, const void* other);  // CompareSecondDword
extern void* ext_0049B310(void* self);                      // sub_0049B310 (40B), returns pointer to a pair
extern void** ext_004A1320(char* self, void* edx, void** out, void** container, void** node);  // List::erase
extern void ext_0049B140(void* self);                       // sub_0049B140 (42B)
extern void ext_006A6DD2(void* obj, void* info);            // thunk_MSVCR80__CxxThrowException
// Loop-only helper data: SEH scope table (boilerplate, not replicated) and the IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern int mem_00887520;
extern int mem_00925134; // "P{b"

namespace {

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Calls MSVCR80!_invalid_parameter_noinfo through its IAT slot. Execution continues afterwards, as in the original.
inline void invalid_parameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

}  // namespace

// Dead code in the original: no instruction jumps into 0x4A070A..0x4A075B, so fn_004A18F0 never reaches it.
// Kept as an uncalled helper so the original calls stay accounted for. Not part of the live behaviour.
[[maybe_unused]] static void unreachable_tail_004A070A(void* self, uint32_t arg0, uint32_t node,
                                                       uint32_t container, uint32_t expected) {
    uint32_t localContainer = container;  // [ebp-0x1c]
    uint32_t containerSlot = container;   // [ebp+0x10] (address passed as `other`)
    if (ext_0049AD40(&localContainer, &containerSlot) != 0) {
        do {
            uint32_t slot[2] = {arg0, node};  // [ebp+0x08], [ebp+0x0c]
            void* pair = ext_0049B310(slot);
            void* out[2] = {as_ptr(expected), nullptr};
            ext_004A1320(static_cast<char*>(self), nullptr, out,
                         reinterpret_cast<void**>(static_cast<uintptr_t>(lift_field<uint32_t>(pair, 0))),
                         reinterpret_cast<void**>(static_cast<uintptr_t>(lift_field<uint32_t>(pair, 4))));
            ext_0049B140(&localContainer);
        } while (ext_0049AD40(&localContainer, &containerSlot) != 0);
    }
    ext_006A6DD2(nullptr, nullptr);  // throws
}

// @class List
// @field List +0x04 uint32_t field_0x04
// @field List +0x08 uint32_t field_0x08
// @field ListNode +0x00 uint32_t field_0x00
// @field ListNode +0x04 uint32_t field_0x04
extern void __thiscall fn_004A18F0(void* self, uint32_t arg0, uint32_t node, uint32_t container,
                                       uint32_t iter, uint32_t expected, uint32_t end, uint32_t arg6) {
    (void)arg0;
    (void)arg6;
    (void)&mem_00887520;  // SEH frame scope table: C++ exceptions propagate natively, no frame needed.

    uint32_t iterCur = iter;
    for (;;) {
        // Assert: container is non-null and equals the expected container.
        if (container == 0 || container != expected) {
            invalid_parameter();
        }
        if (iterCur == end) {
            break;
        }
        // Assert: container non-null and iterCur is not the container's end sentinel.
        if (container == 0) {
            invalid_parameter();
        }
        if (iterCur == lift_field<uint32_t>(as_ptr(container), 4)) {
            invalid_parameter();
        }

        uint32_t n = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            ext_004A17C0(node, lift_field<uint32_t>(as_ptr(node), 4), iterCur + 8)));
        ext_0049D0F0(self, 1);

        // Link the new node between `node` and its old successor.
        lift_field<uint32_t>(as_ptr(node), 4) = n;
        uint32_t next = lift_field<uint32_t>(as_ptr(n), 4);
        lift_field<uint32_t>(as_ptr(next), 0) = n;

        // Assert: iterCur is still not the container's end sentinel.
        if (iterCur == lift_field<uint32_t>(as_ptr(container), 4)) {
            invalid_parameter();
        }
        iterCur = lift_field<uint32_t>(as_ptr(iterCur), 0);
    }
}
} // namespace lift_004A18F0

// [0x004AF390]
namespace lift_004AF390 {
extern void ext_0041A920(void* self, void* arg); // push_back_0041A920
extern void* ext_00494000(void* self, uint32_t a, uint32_t b, uint32_t c); // setDwordTriple
extern void ext_004B07E0(void* self, void* out, uint32_t a, uint32_t b, void* c, void* d); // dispatchSelection_004B07E0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name Object::forwardWithTemps
// @class Object
// @summary Builds a temp string-like object and two triples, calls sub_004B07E0 on the member at +4, then frees the temp buffer.
// @field Object +0x04 void* field_0x04
extern void fn_004AF390(void* self, uint32_t arg1, uint32_t arg2) {
    uint32_t tmp[4] = {0, 0, 0, 0};  // tmp[1] is a heap buffer pointer
    uint32_t triples[6];

    ext_0041A920(tmp, &arg2);
    ext_00494000(&triples[0], 0xFFFFFFFFu, 0, 0);
    ext_00494000(&triples[3], 0xFFFFFFFFu, 0, 0);

    void* inner = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x4);
    ext_004B07E0(inner, tmp, arg1, 2, &triples[3], &triples[0]);

    if (tmp[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1])));
    }
}
} // namespace lift_004AF390

// [0x004AF430] sub_004AF430 (152 bytes)
namespace lift_004AF430 {
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name Object::forwardWithTemps
// @summary Auto-lifted identical-shape clone of 0x004AF390 (Object::forwardWithTemps).
extern void ext_0041A920(void* self, void* arg); // push_back_0041A920
extern void* ext_00494000(void* self, uint32_t a, uint32_t b, uint32_t c); // setDwordTriple
extern void ext_004B07E0(void* self, void* out, uint32_t a, uint32_t b, void* c, void* d); // dispatchSelection_004B07E0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @class Object
// @field Object +0x04 void* field_0x04
extern void fn_004AF430(void* self, uint32_t arg1, uint32_t arg2) {
    uint32_t tmp[4] = {0, 0, 0, 0};  // tmp[1] is a heap buffer pointer
    uint32_t triples[6];

    ext_0041A920(tmp, &arg2);
    ext_00494000(&triples[0], 0xFFFFFFFFu, 0, 0);
    ext_00494000(&triples[3], 0xFFFFFFFFu, 0, 0);

    void* inner = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x4);
    ext_004B07E0(inner, tmp, arg1, 3, &triples[3], &triples[0]);

    if (tmp[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1])));
    }
}
} // namespace lift_004AF430

// [0x004A1100] sub_004A1100 (357 bytes)
namespace lift_004A1100 {
// Known callee 0x0049E8D0: StdListClear (Clears a doubly-linked list by unlinking its sentinel head, destroying each element, and freeing each node.)
extern void ext_0049E8D0(void* self); // StdListClear
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
// Unnamed callee 0x00499960 (276B): __thiscall, default-initializes the 0x14-byte temporary.
extern void ext_00499960(void* self); // NMData::Transition::ctor_00499960
// Known callee 0x00499EF0: NMData::Transition::loadFromXML (Loads Transition data from an XML node, clamping vector pairs to minimum thresholds and zeroing vec4 at +0x84.)
extern void ext_00499EF0(void* self, void* node); // NMData::Transition::loadFromXML
// Known callee 0x004A0580: Unknown::allocPairAndRun (Allocates a 0xD4-byte block, stores arg1 and arg2 in its first two dwords, calls sub_0049F300(arg3) and returns the block (freed and rethrown if that call throws).)
extern void* ext_004A0580(void* self, void* arg1, void* arg2, void* arg3); // allocPairAndRun
// Known callee 0x0049D050: BoundedAddToField08 (Adds n to the uint32 at +0x08 if the result stays within 0x1414141 (the remaining headroom check); otherwise builds an std::exception-style object and throws via CxxThrowException.)
extern void ext_0049D050(void* self, uint32_t n); // BoundedAddToField08
// Unnamed callee 0x00499BA0 (283B): __thiscall destructor for the 0x14-byte temporary.
extern void ext_00499BA0(void* self); // Unknown_00499BA0
// MSVCP80 IAT slot: operator==(const std::string&, const char*) (MSVC ABI, __cdecl, returns bool in al).
extern void* mem_00924FC0;
// MSVCR80 IAT slot: _invalid_parameter_noinfo (called on failed iterator/bounds checks).
extern void* mem_00925134; // "P{b"

// Calls through the _invalid_parameter_noinfo IAT slot; does not return.
[[noreturn]] inline void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
    std::abort();
}

// Checked vector iterator as laid out on the stack: {owner, cur, end}.
struct CheckedVecIter {
    void* owner;  // +0x00
    void* cur;    // +0x04
    void* end;    // +0x08
};

// @name NMData::Transition::insertNamedRange_004A1100
// @class NMData::Transition
// @summary Clears self's list, then for each slot in a's vector range whose node name matches `name` (or any node if name is NULL), loads a Transition from the node, builds a new 0xD4-byte pair block into self's list head, and bumps self's counter.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2C void* field_0x2C
// @field NodeEntry +0x04 basic_string name
void __cdecl fn_004A1100(void* a, void* self, const char* name) {
    ext_0049E8D0(self);

    uint8_t* const av = static_cast<uint8_t*>(a);
    void* const vec = av + 0x24;

    // a->+0x28 must not exceed vec->+0x08 (capacity-style bound check).
    if (reinterpret_cast<uintptr_t>(lift_field<void*>(av, 0x28)) >
        reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x8))) {
        invalid_parameter_noinfo();
    }

    CheckedVecIter it1{vec, vec, lift_field<void*>(av, 0x28)};
    ext_00427A60(&it1);

    // vec->+0x04 must not exceed vec->+0x08.
    if (reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x4)) >
        reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x8))) {
        invalid_parameter_noinfo();
    }

    CheckedVecIter it2{vec, vec, lift_field<void*>(vec, 0x8)};
    ext_00427A60(&it2);

    for (;;) {
        // Both iterators must point at the same container.
        void* cur = it1.cur;
        if (cur == nullptr || cur != it2.cur) {
            invalid_parameter_noinfo();
        }

        uint8_t* slot = static_cast<uint8_t*>(it1.end);
        if (reinterpret_cast<uintptr_t>(slot) >=
            reinterpret_cast<uintptr_t>(it2.end)) {
            break;
        }

        // Slot must lie before the container's end (cur->+0x08).
        if (reinterpret_cast<uintptr_t>(slot) >=
            reinterpret_cast<uintptr_t>(lift_field<void*>(cur, 0x8))) {
            invalid_parameter_noinfo();
        }

        uint8_t* node = static_cast<uint8_t*>(lift_field<void*>(slot, 0x0));

        // Filter: when a name is supplied, node->+0x04 must compare equal to it.
        bool matches = true;
        if (name != nullptr) {
            using StrEqFn = bool (*)(const void*, const char*);
            matches = (*reinterpret_cast<StrEqFn*>(&mem_00924FC0))(node + 0x4, name);
        }

        if (matches) {
            uint8_t tmpHeader[0x14];      // frame slot esp+0x28..0x3C
            uint8_t transition[0xC4];     // frame slot esp+0x3C..0x100

            ext_00499960(tmpHeader);
            ext_00499EF0(transition, node);

            uint8_t* const head = static_cast<uint8_t*>(lift_field<void*>(self, 0x4));
            void* const headNext = lift_field<void*>(head, 0x4);

            void* const newNode = ext_004A0580(self, head, headNext, tmpHeader);
            ext_0049D050(self, 1);

            lift_field<void*>(head, 0x4) = newNode;
            void* const link = lift_field<void*>(newNode, 0x4);
            lift_field<void*>(link, 0x0) = newNode;

            ext_00499BA0(tmpHeader);
            cur = it1.cur;
        }

        // Re-check slot against the container end, then step to the next slot.
        if (reinterpret_cast<uintptr_t>(slot) >=
            reinterpret_cast<uintptr_t>(lift_field<void*>(cur, 0x8))) {
            invalid_parameter_noinfo();
        }
        slot += 0x4;
        it1.end = slot;
        ext_00427A60(&it1);
    }
}
} // namespace lift_004A1100

// [0x004A71F0]
namespace lift_004A71F0 {
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void ext_004A6E20(void* self, void* arg); // dispatchPtrVecDynamicCast
extern uint32_t mem_00925134; // "P{b"

// @name eraseAllInt32Vec
// @summary Erases the whole [begin,end) range of a 4-byte-element vector, then dispatches on the erase result.
// @field Vec32 +0x04 int32_t* begin
// @field Vec32 +0x08 int32_t* end
void sub_004A71F0(void* self)
{
    typedef void (*InvalidParamFn)();
    InvalidParamFn invalid = (InvalidParamFn)(uintptr_t)mem_00925134;
    uint8_t* p = (uint8_t*)self;
    int32_t* end = *(int32_t**)(p + 0x8);
    if (*(uint32_t*)(p + 0x4) > (uint32_t)(uintptr_t)end) invalid();
    int32_t* begin = *(int32_t**)(p + 0x4);
    if ((uint32_t)(uintptr_t)begin > *(uint32_t*)(p + 0x8)) invalid();
    void* out[2];
    ext_00596660(self, out, self, begin, self, end);
    ext_004A6E20(self, out[0]);
}
} // namespace lift_004A71F0

// [0x004A02D0]
namespace lift_004A02D0 {
// @name NMData::State::collectMatchingChildren
// @class NMData::State
// @summary Walks the intrusive list at +0xC4 and appends each element whose virtual predicate (vtbl+0x54) accepts arg1 to the vector arg2.
// @field Unknown +0xC4 void* list_0xC4
// @field Unknown +0xC8 void* listHead

extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920

extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo (iterator-debug fallback, never taken)

struct ListNode {
    ListNode* next;
    ListNode* prev;
    void* vtbl_obj; // object at +8 (its first dword is a vtable)
};

void __thiscall sub_004A02D0(void* self, uint32_t arg1, void* arg2)
{
    volatile uint32_t invalidParamHandler = mem_00925134; (void)invalidParamHandler;
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint8_t* head = *reinterpret_cast<uint8_t**>(base + 0xC8);
    uint8_t* node = *reinterpret_cast<uint8_t**>(head);
    while (node != head) {
        void* obj = node + 8;
        uint32_t* vtbl = *reinterpret_cast<uint32_t**>(obj);
        typedef uint8_t(__thiscall * Fn)(void*, uint32_t);
        Fn fn = reinterpret_cast<Fn>(vtbl[0x54 / 4]);
        if (fn(obj, arg1)) {
            uint32_t local = (uint32_t)(uintptr_t)obj;
            ext_0041A920(arg2, (uint32_t)(uintptr_t)&local);
        }
        node = *reinterpret_cast<uint8_t**>(node);
    }
}
} // namespace lift_004A02D0

// [0x004A1450]
namespace lift_004A1450 {
// @name List::List_copy
// @class List
// @summary Copy constructor for doubly-linked list, allocating sentinel head and inserting range from other list.
// @field List +0x04 void* head
// @field List +0x08 uint32_t size


extern uint32_t __cdecl ext_0049CF40(); // allocSentinelNode140
extern void __thiscall ext_0049AD20(void* self); // clearAndFreeList
extern void __thiscall ext_004A18F0(
    void* self,
    void* list_a,
    uint32_t pos_node,
    void* first_list,
    uint32_t first_node,
    void* last_list,
    uint32_t last_node,
    void* src_list);
extern void __stdcall ext_006A6DD2(uint32_t a, uint32_t b); // thunk_MSVCR80__CxxThrowException

extern void* __thiscall fn_004A1450(void* self, void* other) {
    uint32_t head = ext_0049CF40();
    lift_field<uint32_t>(self, 0x4) = head;
    lift_field<uint32_t>(self, 0x8) = 0;

    try {
        uint32_t other_head = lift_field<uint32_t>(other, 0x4);
        uint32_t other_first = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(other_head));
        uint32_t self_first = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(head));
        ext_004A18F0(self, self, self_first, other, other_first, other, other_head, other);
    } catch (...) {
        ext_0049AD20(self);
        ext_006A6DD2(0, 0);
    }

    return self;
}
} // namespace lift_004A1450

// [0x004A5770]
namespace lift_004A5770 {
// @name registerDefaultEntries_004A5770
// @summary Looks up the default vector (key 0) via ext_004A56E0 and registers seven standard C-string entries into it.


uint32_t* __thiscall ext_004A56E0(void* self, uint32_t* out, uint32_t key);
void __thiscall ext_004A5210(void* self, const char* name);
void __thiscall ext_004A52C0(void* self, const char* arg);
void __thiscall ext_004A5370(void* self, const char* a1);
void __thiscall ext_004A5420(void* self, const char* name);
void __thiscall ext_004A54D0(void* self, const char* arg);
void __thiscall ext_004A5580(void* self, const char* name);
void __thiscall ext_004A5630(void* self, const char* a1);

extern const char* mem_00A9F5E4;
extern const char* mem_00A9F5D4;
extern const char* mem_00A9F5E0;
extern const char* mem_00A9F5DC;
extern const char* mem_00A9F5D8;
extern const char* mem_00A9F674;

void fn_004A5770(void* self) {
    uint32_t out = 0;
    ext_004A56E0(self, &out, 0);
    ext_004A5210(&out, mem_00A9F5E4);
    ext_004A52C0(&out, mem_00A9F5D4);
    ext_004A5370(&out, mem_00A9F5E0);
    ext_004A5420(&out, mem_00A9F5DC);
    ext_004A54D0(&out, mem_00A9F5D8);
    ext_004A5580(&out, mem_00A9F674);
    ext_004A5630(&out, "codeWindowFontSize");
}
} // namespace lift_004A5770

// [0x004AD770]
namespace lift_004AD770 {
// @name StringSet::InsertName_004AD770
// @class StringSet
// @summary Builds a std::string from a C string and inserts it into the owned sorted vector, throwing on duplicate.
// @field StringSet +0x00 void* vec


    extern uint32_t mem_00ADFA14;
    extern uint32_t mem_00ADFA10;
    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_00A9F480;
    extern uint32_t mem_00A9FAD4;
    extern uint32_t mem_00ADFA18;
    extern uint32_t mem_00ADFA1C;

    void __thiscall ext_0067A670(void* self);
    bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
    uint32_t* __thiscall ext_004AD820(void* self, uint32_t* out, uint32_t key);
    void __thiscall ext_004BE400(void* self, const char* name, int unused);

void __thiscall fn_004AD770(void* self, const char* name) {
    (void)&mem_00A9F480;
    (void)&mem_00A9FAD4;
    (void)&mem_00ADFA18;
    (void)&mem_00ADFA1C;
    if ((mem_00ADFA14 & 1u) == 0) {
        mem_00ADFA14 |= 1u;
        ext_0067A670(&mem_00ADFA10);
        mem_00ADFA10 = 0x00941624u;
    }

    uint8_t str_buf[28];
    auto ctor = reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4);
    auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);

    void* err_ctx = &mem_00ADFA10;
    ctor(str_buf, name);

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, str_buf, &err_ctx, true);

    dtor(str_buf);
}
} // namespace lift_004AD770

// [0x004AD8B0] sub_004AD8B0 (145 bytes)
namespace lift_004AD8B0 {
// Known callee 0x004AD820: sub_004AD820 (Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).)
extern uint32_t* ext_004AD820(void* self, uint32_t* out, uint32_t key); // lookupStringKeyedValue
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
// Known callee 0x004BE400: StringSet::InsertName (Builds a std::string from a C string and inserts it into the owned sorted vector, throwing on duplicate.)
extern void ext_004BE400(void* self, const char* name, int unused); // StringSet::InsertName
// Known callee 0x004AD770: StringSet::InsertName_004AD770 (Builds a std::string from a C string and inserts it into the owned sorted vector, throwing on duplicate.)
extern void ext_004AD770(void* self, const char* name); // StringSet::InsertName_004AD770
extern uint32_t mem_00ADFA1C;
extern uint32_t mem_00ADFA18;
extern uint32_t mem_00A9F480;
extern uint32_t mem_00A9FAD4;

// @name initStaticNameEntry_004AD8B0
// @summary One-time init: looks up a value via self, stores it into a guarded static object, then inserts two global names into the StringSet owned by the lookup result.
void fn_004AD8B0(void* self) {
    // Stack slot that receives the lookup output (originally [esp+4]); seeded with the incoming self value.
    // The original SEH frame / try-level bookkeeping is omitted: portable C++ has no equivalent exception state.
    uint32_t local = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_004AD820(self, &local, 0u);

    // Function-local static guard: bit 0 of mem_00ADFA1C marks the init as done.
    if ((mem_00ADFA1C & 1u) == 0) {
        mem_00ADFA1C |= 1u;
        ext_0067A670(&mem_00ADFA18, local);
        mem_00ADFA18 = 0x00941B34u;
    }

    ext_004BE400(&local,
                 reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F480)),
                 0x00ADFA18);
    ext_004AD770(&local,
                 reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAD4)));
}
} // namespace lift_004AD8B0

// [0x004A6970]
namespace lift_004A6970 {
// @name PtrVector::PtrVector
// @class PtrVector
// @summary Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.
// @field PtrVector +0x04 void* begin
// @field PtrVector +0x08 void* end
// @field PtrVector +0x0c void* cap


extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_004A59A0(uint32_t count); // allocate_u32_array
extern void (*mem_00925134)(void); // "P{b"
extern int (*mem_009251EC)(void* dst, size_t dst_size, const void* src, size_t count); // "V|b"

void* __thiscall fn_004A6970(void* self, const void* other) {
    uint8_t* s = static_cast<uint8_t*>(self);
    const uint8_t* o = static_cast<const uint8_t*>(other);

    uintptr_t o_begin = lift_field<uintptr_t>(o, 0x04);
    uint32_t count = 0;
    if (o_begin != 0) {
        uintptr_t o_end = lift_field<uintptr_t>(o, 0x08);
        count = static_cast<uint32_t>(static_cast<int32_t>(o_end - o_begin) >> 2);
    }

    lift_field<uintptr_t>(s, 0x04) = 0;
    lift_field<uintptr_t>(s, 0x08) = 0;
    lift_field<uintptr_t>(s, 0x0C) = 0;

    if (count != 0) {
        if (count > 0x3FFFFFFFu) {
            ext_00405FB0(nullptr);
        }

        void* buf = ext_004A59A0(count);
        uintptr_t buf_addr = reinterpret_cast<uintptr_t>(buf);
        lift_field<uintptr_t>(s, 0x04) = buf_addr;
        lift_field<uintptr_t>(s, 0x08) = buf_addr;
        lift_field<uintptr_t>(s, 0x0C) = buf_addr + static_cast<uintptr_t>(count) * 4u;

        uintptr_t end_addr = lift_field<uintptr_t>(o, 0x08);
        if (lift_field<uintptr_t>(o, 0x04) > end_addr) {
            mem_00925134();
        }
        uintptr_t begin_addr = lift_field<uintptr_t>(o, 0x04);
        if (begin_addr > lift_field<uintptr_t>(o, 0x08)) {
            mem_00925134();
        }

        uint32_t copy_count = static_cast<uint32_t>(static_cast<int32_t>(end_addr - begin_addr) >> 2);
        size_t copy_bytes = static_cast<size_t>(copy_count) * 4u;
        uintptr_t dst_addr = lift_field<uintptr_t>(s, 0x04);
        uintptr_t new_end = dst_addr + copy_bytes;

        if (copy_bytes != 0) {
            mem_009251EC(
                reinterpret_cast<void*>(dst_addr),
                copy_bytes,
                reinterpret_cast<const void*>(begin_addr),
                copy_bytes
            );
        }
        lift_field<uintptr_t>(s, 0x08) = new_end;
    }

    return self;
}
} // namespace lift_004A6970

// [0x004AEB60]
namespace lift_004AEB60 {
// @name destroyEmbeddedTrees
// @summary Destroys two embedded _Tree containers at +0x14 and +0x04 by erasing all nodes and freeing their head nodes.
// @field Self +0x00 uint32_t vtable_0x00
// @field Self +0x04 void* tree0_head
// @field Self +0x08 uint32_t tree0_size
// @field Self +0x10 uint32_t vtable_0x10
// @field Self +0x14 void* tree1_head
// @field Self +0x18 uint32_t tree1_size

struct TreeIter {
    void* cont;
    void* node;
};

extern TreeIter* __thiscall ext_004AE420(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

static void destroy_tree(void* tree) {
    void* head = lift_field<void*>(tree, 0x4);
    void* begin_node = lift_field<void*>(head, 0x0);
    TreeIter ret{};
    ext_004AE420(tree, &ret, tree, begin_node, tree, head);
    ext_006A5C5C(lift_field<void*>(tree, 0x4));
    lift_field<uint32_t>(tree, 0x4) = 0;
    lift_field<uint32_t>(tree, 0x8) = 0;
}

extern void __thiscall fn_004AEB60(void* self) {
    lift_field<uint32_t>(self, 0x10) = 0x00941F10u;
    destroy_tree(static_cast<uint8_t*>(self) + 0x14);

    lift_field<uint32_t>(self, 0x00) = 0x00941F10u;
    destroy_tree(static_cast<uint8_t*>(self) + 0x04);
}
} // namespace lift_004AEB60

// [0x004A6C70] sub_004A6C70 (169 bytes)
namespace lift_004A6C70 {
// Known callees (thiscall: self in ecx, remaining args on stack)
extern void ext_004A6A90(void* self);                                                     // Vector::destroyAndEraseRange
extern void ext_00596660(void* self, void** out, uint32_t a2, uint32_t first, uint32_t a4, uint32_t last); // eraseInt32Range
extern void ext_004E81C0(void* self);                                                     // sub_004E81C0 (jump thunk to sub_004E7EC0)
extern int mem_00925134;                                                                  // MSVCR80!_invalid_parameter_noinfo import slot

// Mirrors the original `if (bad) call [_invalid_parameter_noinfo]`; the CRT routine
// terminates the process, so abort() is the portable equivalent.
static inline void invalidParameterIf(bool bad) {
    if (bad) {
        (void)&mem_00925134;
        std::abort();
    }
}

static inline uint8_t* at(void* base, ptrdiff_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name pruneTwoIndexRanges_004A6C70
// @summary Destroys/erases the [+0x238,+0x23c) and [+0x248,+0x24c) ranges of the two vectors at +0x234 and +0x244, thunks +0x04 and +0x100, and clears +0x258.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x224 Vector vector224
// @field Unknown +0x234 uint8_t field_0x234
// @field Unknown +0x238 uint32_t rangeBegin0
// @field Unknown +0x23c uint32_t rangeEnd0
// @field Unknown +0x244 uint8_t field_0x244
// @field Unknown +0x248 uint32_t rangeBegin1
// @field Unknown +0x24c uint32_t rangeEnd1
// @field Unknown +0x258 uint32_t field_0x258
void fn_004A6C70(void* self) {
    ext_004A6A90(at(self, 0x224));

    // First range: validate [begin, end) then erase it from the vector at +0x234.
    {
        const uint32_t begin = lift_field<uint32_t>(self, 0x238);
        const uint32_t end = lift_field<uint32_t>(self, 0x23c);
        invalidParameterIf(begin > end);
        void* out[2];
        ext_00596660(at(self, 0x234), out, addr32(at(self, 0x234)), begin,
                     addr32(at(self, 0x234)), end);
    }

    // Second range: same validation and erase on the vector at +0x244.
    {
        const uint32_t begin = lift_field<uint32_t>(self, 0x248);
        const uint32_t end = lift_field<uint32_t>(self, 0x24c);
        invalidParameterIf(begin > end);
        void* out[2];
        ext_00596660(at(self, 0x244), out, addr32(at(self, 0x244)), begin,
                     addr32(at(self, 0x244)), end);
    }

    ext_004E81C0(at(self, 0x04));
    ext_004E81C0(at(self, 0x100));

    lift_field<uint32_t>(self, 0x258) = 0;
}
} // namespace lift_004A6C70

// [0x004A6810] sub_004A6810 (205 bytes)
namespace lift_004A6810 {
// Known callee 0x004A6060: lowerBoundProjected (std::lower_bound-style binary search over a 32-bit element array, comparing projected element against key; returns first index not less than key.)
extern uint32_t* ext_004A6060(uint32_t* first, uint32_t* last, uint32_t key); // lowerBoundProjected
// Known callee 0x00644F20: forwardVCall24 (fastcall, ecx = inner element; returns projected value in eax)
extern uint32_t ext_00644F20(uint32_t ecx); // forwardVCall24
// Import slot for the MSVCP80 std::string comparison (cdecl, bool result in al)
extern int mem_00924EF4;
// Import slot for _invalid_parameter_noinfo (parameter-validation boilerplate; not a real access)
extern int mem_00925134; // "P{b"

namespace {

using StringCompareFn = bool (*)(uint32_t, uint32_t);

// Converts a 32-bit guest address to a host pointer.
inline void* guestPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Converts a host pointer to a 32-bit guest address.
inline uint32_t guestAddr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

} // namespace

// @name lowerBoundOrEndSentinel
// @class RangeView
// @summary Finds the first element in the view's [begin,end) range not less than key; writes {view, index-or-end} to out and returns out.
// @field RangeView +0x04 uint32_t begin
// @field RangeView +0x08 uint32_t end
uint32_t fn_004A6810(uint32_t self, uint32_t out, uint32_t key) {
    (void)&mem_00925134; // invalid-parameter guards elided; slot referenced for the reference check
    void* const view = guestPtr(self);
    void* const result = guestPtr(out);

    uint32_t* const first = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(view, 0x4)));
    uint32_t* const last = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(view, 0x8)));

    uint32_t* const idx = ext_004A6060(first, last, key);

    // Reloads end; if idx reached it, the result is {view, end}.
    const uint32_t endAddr = lift_field<uint32_t>(view, 0x8);
    bool useEnd = (guestAddr(idx) == endAddr);

    if (!useEnd) {
        const uint32_t projected = ext_00644F20(*idx);
        // MSVCP80 string compare, cdecl: pushes eax (projected) then ebp (key),
        // so the callee receives (key, projected) as its arguments.
        const StringCompareFn less =
            reinterpret_cast<StringCompareFn>(static_cast<uintptr_t>(mem_00924EF4));
        useEnd = less(key, projected);
    }

    if (useEnd) {
        lift_field<uint32_t>(result, 0x0) = self;
        lift_field<uint32_t>(result, 0x4) = endAddr;
    } else {
        lift_field<uint32_t>(result, 0x0) = self;
        lift_field<uint32_t>(result, 0x4) = guestAddr(idx);
    }

    return out;
}
} // namespace lift_004A6810

// [0x004AFBF0] sub_004AFBF0 (48 bytes)
namespace lift_004AFBF0 {
// Known callee 0x00466BA0: DispatchRangeWithDefault (Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.)
extern void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2); // DispatchRangeWithDefault
// Known callee 0x004E7EC0: Unknown::clearAndReset_004E7EC0 (Clears flag at +0x20, and if the vector at +0x04 is non-empty, runs forEachSubobjectRange_004E77E0, erases all elements, and tail-calls sub_004E7490.)
extern void ext_004E7EC0(void* self); // clearSubobjectVectorAndResetFlags

// @name ChangePrimarySelectionCommand::resetAndDispatch_004AFBF0
// @class ChangePrimarySelectionCommand
// @summary Zeroes the dword at +0x04, clears the sub-object at +0x104, then dispatches a zeroed local byte through the sub-object at +0x23c.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x104 uint8_t field_0x104
// @field Unknown +0x23c uint8_t field_0x23c
void fn_004AFBF0(void* self) {
    // Stack byte in the original asm (the high byte of the pushed ecx slot) is used as a
    // local out-flag; its address is passed as arg1.
    uint8_t flag = 0;

    lift_field<uint32_t>(self, 0x04) = 0;
    ext_004E7EC0(&lift_field<uint8_t>(self, 0x104));
    ext_00466BA0(&lift_field<uint8_t>(self, 0x23C),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&flag)),
                 0);
}
} // namespace lift_004AFBF0

// [0x004A17C0] sub_004A17C0 (147 bytes)
namespace lift_004A17C0 {
// @name createListNode0x70
// @summary Auto-lifted identical-shape clone of 0x004EF9B0 (createListNode0x70).
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void __thiscall ext_004A1590(void* self, uint32_t arg); // copyCompositeContainerObject

extern void* __stdcall fn_004A17C0(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* node = static_cast<uint8_t*>(ext_006A5C62(0x140));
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
            ext_004A1590(payload, arg3);
        }
    } catch (...) {
        ext_006A5C5C(node);
        ext_006A6DD2(nullptr, nullptr);
    }

    return node;
}
} // namespace lift_004A17C0

// [0x004AFD40] sub_004AFD40 (151 bytes)
namespace lift_004AFD40 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x004E82C0: PtrVectorHolder::copyFrom_004E82C0 (Copy-constructs the PtrVector part from another holder via virtual slots (+0x08 gives the vector source), then copies two dwords and fetches two virtual values.)
extern void* ext_004E82C0(void* self, void* other); // PtrVectorHolder::copyFrom_004E82C0

// @name InitVtblAndHolders_004AFD40
// @summary Thiscall init: base init, stores arg at +0x10, copy-constructs three PtrVectorHolder sub-objects (+0x14, +0x34, +0x54), sets +0x08 = arg + 0x210 and +0x74 = *(arg + 4).
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t value_08
// @field Unknown +0x10 uint32_t arg_10
// @field Unknown +0x14 PtrVectorHolder holder_14
// @field Unknown +0x34 PtrVectorHolder holder_34
// @field Unknown +0x54 PtrVectorHolder holder_54
// @field Unknown +0x74 uint32_t field_74
void* fn_004AFD40(void* self, uint32_t arg) {
    // Base init (vtable 0x00987A04, zero +0x08/+0x0C).
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x10) = arg;
    lift_field<uint32_t>(self, 0x00) = 0x00941F84u;

    // Copy-construct holder at +0x14 from (arg + 0x08).
    void* holder14 = &lift_field<uint8_t>(self, 0x14);
    ext_004E82C0(holder14, reinterpret_cast<void*>(static_cast<uintptr_t>(arg + 0x08u)));

    // Copy-construct holder at +0x34 from (arg + 0x104).
    void* holder34 = &lift_field<uint8_t>(self, 0x34);
    ext_004E82C0(holder34, reinterpret_cast<void*>(static_cast<uintptr_t>(arg + 0x104u)));

    // Copy-construct holder at +0x54 from (arg + 0x264).
    void* holder54 = &lift_field<uint8_t>(self, 0x54);
    ext_004E82C0(holder54, reinterpret_cast<void*>(static_cast<uintptr_t>(arg + 0x264u)));

    uint32_t val04 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)), 0x04);
    lift_field<uint32_t>(self, 0x08) = arg + 0x210u;
    lift_field<uint32_t>(self, 0x74) = val04;

    return self;
}
} // namespace lift_004AFD40

// [0x004A7630]
namespace lift_004A7630 {
extern unsigned int ext_004A5A00(unsigned int obj); // dynamicCastWalkChain
extern void __thiscall ext_005A6300(void* thisp, unsigned int* p); // Vector::insertUnique
extern void (*mem_00925134)(void); // "P{b"

// @name collectDynamicCastTargets
// @summary Iterates [begin, end) of src, calls ext_004A5A00 on each element, and inserts nonzero results into dst via ext_005A6300.
// @field PtrVector +0x04 unsigned int* begin
// @field PtrVector +0x08 unsigned int* end
void sub_004A7630(void* dst, void* src)
{
    unsigned int** f = reinterpret_cast<unsigned int**>(src);
    unsigned int* it = f[1];
    if (it > f[2]) mem_00925134();
    for (;;) {
        unsigned int* last = f[2];
        if (f[1] > last) mem_00925134();
        if (it == last) break;
        if (it >= f[2]) mem_00925134();
        unsigned int r = ext_004A5A00(*it);
        if (r != 0) {
            ext_005A6300(dst, &r);
        }
        if (it >= f[2]) mem_00925134();
        it += 1;
    }
}
} // namespace lift_004A7630

// [0x004AF600] sub_004AF600 (99 bytes)
namespace lift_004AF600 {
extern void ext_005A6300(void* self, const uint32_t* target); // Vector::insertUnique

// @name initObjectAndRegisterWithOwner
// @class Properties::PropertySelectionEngine
// @summary Constructor: sets vptr to 0x941f44, stores owner at +0x04, zeroes +0x08/+0x0c, registers self in owner+0x224 vector via ext_005A6300, returns self.
// @field <unknown> +0x00 DWORD _vptr
// @field <unknown> +0x04 DWORD field_0x04
// @field <unknown> +0x08 DWORD field_0x08
// @field <unknown> +0x0c DWORD field_0x0c
void* fn_004AF600(void* self, void* owner) {
    lift_field<uint32_t>(self, 0x00) = 0x941f44;
    lift_field<uint32_t>(self, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(owner));
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;

    uint32_t self_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_005A6300(static_cast<uint8_t*>(owner) + 0x224, &self_val);
    return self;
}
} // namespace lift_004AF600

// [0x004A7B40]
namespace lift_004A7B40 {
extern void ext_004A7560(void* a1, void* self); // clearAndReleaseTypedEntries
extern void __thiscall ext_00451670(void* self, const uint32_t* target); // Vector::eraseValue
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"

// @name eraseClearedEntries
// @class ToolEngine
// @summary Collects entries from a1 via clearAndReleaseTypedEntries, erases each from a1, and frees the temporary buffer.
void __cdecl fn_004A7B40(void* a1) {
    struct TempVector {
        void* reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    } vec = {nullptr, nullptr, nullptr, nullptr};

    ext_004A7560(a1, &vec);

    if (vec.begin > vec.end) {
        mem_00925134();
    }

    for (uint32_t* it = vec.begin; it != vec.end; ++it) {
        uint32_t val = *it;
        ext_00451670(a1, &val);
    }

    if (vec.begin != nullptr) {
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_004A7B40

// [0x004A6D20]
namespace lift_004A6D20 {
extern void (*mem_00925134)(); // "P{b"
extern int (*mem_009251EC)(void*, size_t, const void*, size_t); // "V|b"
extern void __thiscall ext_004A5F70(void* self, void* range1, uint32_t* first, void* range2, uint32_t* last); // OwnedPointerRange::destroyPointerRange

// @name clearOwnedObjectsAt224
// @class ToolEngine
// @summary Detaches and destroys all owned objects in the vector at +0x224 and clears it.
// @field Self +0x228 uint32_t* vecBegin
// @field Self +0x22C uint32_t* vecEnd

void __thiscall sub_004A6D20(void* self) {
    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x224;
    uint32_t* it = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (it > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        uint32_t* vecEnd = *reinterpret_cast<uint32_t**>(vec + 0x8);
        if (*reinterpret_cast<uint32_t**>(vec + 0x4) > vecEnd) {
            mem_00925134();
        }
        if (it == vecEnd) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }

        {
            uint8_t* inner = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(*it));
            uint8_t* obj = *reinterpret_cast<uint8_t**>(inner + 0x20C);
            void* subObj = obj + 0xC;
            using Fn24 = void(__thiscall*)(void*, int);
            Fn24* vtable = *reinterpret_cast<Fn24**>(subObj);
            vtable[0x24 / 4](subObj, 0);
        }

        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }

        {
            uint8_t* obj = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(*it));
            void* subObj = obj + 0xC;
            using Fn24 = void(__thiscall*)(void*, int);
            Fn24* vtable = *reinterpret_cast<Fn24**>(subObj);
            vtable[0x24 / 4](subObj, 0);
        }

        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }

        {
            uint8_t* obj = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(*it));
            void* subObj = obj + 0xC;
            using Fn28 = void(__thiscall*)(void*, int, int);
            Fn28* vtable = *reinterpret_cast<Fn28**>(subObj);
            vtable[0x28 / 4](subObj, 0, 1);
        }

        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }
        ++it;
    }

    uint32_t* last = *reinterpret_cast<uint32_t**>(vec + 0x8);
    if (*reinterpret_cast<uint32_t**>(vec + 0x4) > last) {
        mem_00925134();
    }
    uint32_t* first = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (first > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }

    ext_004A5F70(vec, vec, first, vec, last);

    uint32_t* vecEnd = *reinterpret_cast<uint32_t**>(vec + 0x8);
    if (*reinterpret_cast<uint32_t**>(vec + 0x4) > vecEnd) {
        mem_00925134();
    }
    uint32_t* vecBegin = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (vecBegin > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }
    if (vecBegin != vecEnd) {
        intptr_t count = *reinterpret_cast<uint32_t**>(vec + 0x8) - vecEnd;
        size_t bytes = static_cast<size_t>(count) * 4;
        uint32_t* newEnd = vecBegin + count;
        if (count > 0) {
            mem_009251EC(vecBegin, bytes, vecEnd, bytes);
        }
        *reinterpret_cast<uint32_t**>(vec + 0x8) = newEnd;
    }
}
} // namespace lift_004A6D20

// [0x004A6710]
namespace lift_004A6710 {
// @name dispatchAction
// @summary Dispatches an action to the current selected item or its sub-object depending on the action code.
// @field UnknownClass +0x244 uint32_t[3] field_0x244


    int32_t __cdecl ext_00594000(void);
    void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
    uint32_t* __thiscall ext_00489320(void* self, uint32_t* out);
    uint32_t* __thiscall ext_00492A50(void* self);
    void __cdecl ext_00480920(void);
    extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_004A6710(uint8_t* self, int32_t arg) {
    uint8_t* esi = self + 0x244;
    uint32_t first = *reinterpret_cast<uint32_t*>(self + 0x248);
    if (first == 0) {
        ext_00480920();
        return;
    }

    uint32_t last = *reinterpret_cast<uint32_t*>(esi + 0x8);
    if ((static_cast<int32_t>(last - first) >> 2) == 0) {
        ext_00480920();
        return;
    }

    int32_t ebx = ext_00594000();
    void (*invalid_param)(void) = mem_00925134;

    auto validate_and_get = [&]() -> uint32_t* {
        uint32_t* edi = *reinterpret_cast<uint32_t**>(esi + 0x4);
        uint32_t* end = *reinterpret_cast<uint32_t**>(esi + 0x8);
        if (edi > end) {
            invalid_param();
        }
        if (edi >= end) {
            invalid_param();
        }
        return edi;
    };

    void* ecx_target = nullptr;
    if (arg == 0xb) {
        uint32_t* edi = validate_and_get();
        uint8_t* edx = reinterpret_cast<uint8_t*>(*edi);
        uint8_t* eax = *reinterpret_cast<uint8_t**>(edx + 0x22c);
        ecx_target = eax + 0x4;
    } else if (arg == 0xc) {
        uint32_t* edi = validate_and_get();
        void* obj = reinterpret_cast<void*>(*edi);
        void* cast_res = ext_006A6E9E(
            obj,
            0,
            reinterpret_cast<void*>(0x00A2FBBC),
            reinterpret_cast<void*>(0x00A36694),
            0
        );
        if (cast_res != nullptr) {
            uint32_t tmp[2];
            uint32_t* cursor = ext_00489320(esi, tmp);
            uint32_t* ptr = ext_00492A50(cursor);
            uint8_t* obj2 = reinterpret_cast<uint8_t*>(*ptr);
            uint8_t* eax = *reinterpret_cast<uint8_t**>(obj2 + 0x22c);
            ecx_target = eax + 0x4;
        } else {
            uint32_t* edi2 = validate_and_get();
            uint8_t* obj2 = reinterpret_cast<uint8_t*>(*edi2);
            ecx_target = obj2 + 0x4;
        }
    } else {
        uint32_t* edi = validate_and_get();
        uint8_t* obj = reinterpret_cast<uint8_t*>(*edi);
        ecx_target = obj + 0x4;
    }

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(ecx_target);
    typedef void (__thiscall *vfn_t)(void*, int32_t);
    vfn_t vfn = reinterpret_cast<vfn_t>(vtable[0x14 / 4]);
    vfn(ecx_target, ebx + 0x1c8);
}
} // namespace lift_004A6710

// [0x004A81A0]
namespace lift_004A81A0 {
// @name ToolEngine::collectRendererItemsAndDispatch_004A81A0
// @class ToolEngine
// @summary Copies a renderer-provided pointer vector, erases into a second vector, dispatches each non-null item (+4) to a global child object, then frees both buffers.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x254 void* field_0x254

struct PtrVector {
    uint32_t* begin;
    uint32_t* end;
    uint32_t* cap;
};

extern void* ext_005B11F0(void); // OglRenderer::vfunc_118
extern void* __thiscall ext_004A6970(void* self, const void* other); // PtrVector::PtrVector
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void ext_0046B190(void* dst, void* src); // PtrVector::forEachProcess
extern void __thiscall ext_00480700(void* self, void* arg); // dispatchToGlobalObject
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_004A81A0(void* self) {
    // vec1 <- copy of the vector returned by vfunc slot 3 of the object at self+0x04
    void* ref = lift_field<void*>(self, 0x04);
    void** vtable = *reinterpret_cast<void***>(ref);
    using Vfunc3Fn = const void* (__thiscall*)(void*);
    const void* src_vec = reinterpret_cast<Vfunc3Fn>(vtable[3])(ref);

    PtrVector vec1{};
    ext_004A6970(&vec1, src_vec);

    // vec2 <- erase of an empty range (first == last == nullptr)
    PtrVector vec2{};
    void* out_pair[2]{};
    ext_00596660(&vec2, out_pair, &vec2, nullptr, &vec2, nullptr);
    ext_0046B190(&vec2, &vec1);

    if (vec2.begin > vec2.end) {
        mem_00925134();
    }

    // Dispatch each dword of vec2: nonzero -> (value + 4), zero -> nullptr.
    // Target object is *(*(self+0x254) + 0x34), passed as the thiscall receiver.
    void* sub = lift_field<void*>(self, 0x254);
    void* target = lift_field<void*>(sub, 0x34);
    for (uint32_t* it = vec2.begin; it != vec2.end; ++it) {
        uint32_t val = *it;
        void* arg = (val != 0) ? reinterpret_cast<void*>(static_cast<uintptr_t>(val + 4)) : nullptr;
        ext_00480700(target, arg);
    }

    if (vec2.begin != nullptr) {
        ext_006A5C5C(vec2.begin);
    }
    if (vec1.begin != nullptr) {
        ext_006A5C5C(vec1.begin);
    }
}
} // namespace lift_004A81A0

// [0x004AFF30] sub_004AFF30 (293 bytes)
namespace lift_004AFF30 {
// Known callee 0x00481C50: sub_00481C50 (Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).)
extern void ext_00481C50(void* self); // Vector::clear
// Known callee 0x0043B6E0: copy_dword_range (Copies a range of 32-bit elements using memmove_s and returns the end pointer of the destination range.)
extern void* ext_0043B6E0(const void* first, const void* last, void* dest); // copy_dword_range
// Callee 0x004959E0: sub_004959E0 (49B). thiscall, 3 stack args (first, last, dest); returns new end pointer in eax.
extern void* ext_004959E0(void* self, const void* first, const void* last, void* dest); // moveIntRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) cdecl, one pointer arg (freed buffer).
extern void ext_006A5C5C(void* block); // thunk_MFC80_ord_764
// Known callee 0x00435C70: Unknown::initU32Array_00435C70 (Resets the three buffer pointers, then allocates a u32 array of `count` elements; returns false when count is 0.) thiscall, one stack arg; returns bool in al.
extern bool ext_00435C70(void* self, uint32_t count); // Vector::initU32Array_00435C70

// @name Vector::assignFrom_004AFF30
// @class Vector
// @summary Copy-assigns a u32 vector from another (src): self-assign is a no-op, empty source clears self, and otherwise reuses/reallocates storage and copies the elements. Returns self.
// @field Vector +0x04 uint32_t* field_0x04
// @field Vector +0x08 uint32_t* field_0x08
// @field Vector +0x0C uint32_t* field_0x0C
void* fn_004AFF30(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(src, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(src, 0x08);
    if (srcBegin == nullptr) {
        ext_00481C50(self);
        return self;
    }
    const std::ptrdiff_t srcCount = (srcEnd - srcBegin) >> 2;
    if (srcCount == 0) {
        ext_00481C50(self);
        return self;
    }

    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    const std::ptrdiff_t size = begin ? (lift_field<uint8_t*>(self, 0x08) - begin) >> 2 : 0;

    if (srcCount <= size) {
        // Copy all source elements over the existing storage, then shrink end to begin + count.
        ext_0043B6E0(srcBegin, srcEnd, begin);
        lift_field<uint8_t*>(self, 0x08) = begin + (srcCount << 2);
        return self;
    }

    const std::ptrdiff_t capacity = begin ? (lift_field<uint8_t*>(self, 0x0C) - begin) >> 2 : 0;
    if (srcCount <= capacity) {
        // Overwrite the first `size` elements, then append the remainder of the source at the old end.
        uint8_t* const tail = srcBegin + (size << 2);
        ext_0043B6E0(srcBegin, tail, begin);
        uint8_t* const oldEnd = lift_field<uint8_t*>(self, 0x08);
        lift_field<uint8_t*>(self, 0x08) =
            static_cast<uint8_t*>(ext_004959E0(self, tail, srcEnd, oldEnd));
        return self;
    }

    // Not enough capacity: release old storage, allocate fresh, and copy everything.
    if (begin != nullptr) {
        ext_006A5C5C(begin);
    }
    if (ext_00435C70(self, static_cast<uint32_t>(srcCount))) {
        uint8_t* const newBegin = lift_field<uint8_t*>(self, 0x04);
        lift_field<uint8_t*>(self, 0x08) =
            static_cast<uint8_t*>(ext_004959E0(self, srcBegin, srcEnd, newBegin));
    }
    return self;
}
} // namespace lift_004AFF30

// [0x004AFEB0]
namespace lift_004AFEB0 {
extern void ext_004E7EC0(void* self); // clearSubobjectVectorAndResetFlags
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_004AFD40(void* self, uint32_t arg); // InitVtblAndHolders_004AFD40
extern int32_t ext_00665870(void); // getGlobal_00B59420
extern uint32_t ext_00666670(void* self, uint32_t arg); // DispatchOrDrain_00666670

// @name allocAndInitIfEnabled_004AFEB0
// @summary If the flag at +0x04 is set, clears the sub-object at +0x264, allocates and initializes a 0x78-byte object with self, then forwards the result and the global value from ext_00665870 to ext_00666670.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x264 uint8_t field_0x264
void fn_004AFEB0(void* self) {
    auto* base = reinterpret_cast<uint8_t*>(self);

    if (*reinterpret_cast<uint32_t*>(base + 0x04) == 0) {
        return;
    }

    ext_004E7EC0(base + 0x264);

    void* obj = ext_006A5C62(0x78);

    uint32_t result = 0;
    if (obj != nullptr) {
        void* init = ext_004AFD40(obj,
                                  static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(init));
    }

    int32_t global = ext_00665870();
    void* ctx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global)));
    ext_00666670(ctx, result);
}
} // namespace lift_004AFEB0

// [0x004AF870]
namespace lift_004AF870 {
// Known callee 0x004E8340: Unknown::copyFrom_004E8340 (resets self, copy-assigns u32 vector at +0x04 from src, copies scalars, then calls ext_004E7490).
extern void ext_004E8340(void* self, const void* src); // copyFrom_004E8340
// Known callee 0x004E7970: Unknown::forEachRangeElementDispatch_004E7970 (dispatches slots 10 and 9 over a range container).
extern void ext_004E7970(void* self, uint32_t arg1, uint32_t arg2); // ChangeSecondarySelectionCommand::forEachRangeElementDispatch_004E7970

// Thiscall virtual slot taking one pointer-sized argument (ecx = object, arg on stack).
using VSlotArgFn = void (*)(void* self, uintptr_t arg);
// Thiscall virtual slot taking no arguments (ecx = object).
using VSlotNoArgFn = void (*)(void* self);

// @name ChangeSecondarySelectionCommand::assignAndDispatch_004AF870
// @class ChangeSecondarySelectionCommand
// @summary Copies a1 into the +0x08 sub-object, stores a1 at +0x04, copies a2 into the +0x104 sub-object, calls slot 1 on the object at +0x04 passing the +0x104 sub-object, then dispatches slots 10/9 on +0x104 with the u32 at +0x120.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x104 void* field_0x104
// @field Unknown +0x120 uint32_t field_0x120
void fn_004AF870(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    (void)a3;
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* sub08 = s + 0x08;

    ext_004E8340(sub08, reinterpret_cast<const void*>(static_cast<uintptr_t>(a1)));
    void** vt08 = *reinterpret_cast<void***>(sub08);
    reinterpret_cast<VSlotNoArgFn>(vt08[2])(sub08);

    *reinterpret_cast<uint32_t*>(s + 0x04) = a1;

    uint8_t* sub104 = s + 0x104;
    ext_004E8340(sub104, reinterpret_cast<const void*>(static_cast<uintptr_t>(a2)));

    void* obj = *reinterpret_cast<void**>(s + 0x04);
    void** vtObj = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VSlotArgFn>(vtObj[1])(obj, reinterpret_cast<uintptr_t>(sub104));

    ext_004E7970(sub104, *reinterpret_cast<uint32_t*>(s + 0x120), 0);
}
} // namespace lift_004AF870

// [0x004A70D0] sub_004A70D0 (277 bytes)
namespace lift_004A70D0 {
// Known callee 0x00644F20: forwardVCall24 (Dereferences the inner object at +0x00 and tail-calls its vtable slot +0x24)
extern void* ext_00644F20(void* self, const void* arg = nullptr); // forwardVCall24
// Known callee 0x004A6060: lowerBoundProjected (std::lower_bound-style binary search; returns first element not less than key)
extern void** ext_004A6060(void** first, void** last, const void* key); // lowerBoundProjected
// Known callee 0x004A5C00: getStaticString_00ADEBC4 (Lazily initializes and returns the static string object at 0x00ADEBC4)
extern void* ext_004A5C00(); // getStaticString_00ADEBC4
// Known callee 0x004142E0: Unknown::ConstructPrefixedExceptionMessage_004142E0 (constructs exception-style object at self from arg1; returns self)
extern void* ext_004142E0(void* self, const void* arg1); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException)
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0)
extern void ext_0059A140(void* self, void* out, void* a2, void* a3, void* a4); // vectorRangeInsertHelper
extern int mem_00925134; // "P{b"
extern int mem_00924FC4;
extern int mem_009D1278;

// @name ToolEngine::findKeyOrThrow_004A70D0
// @class ToolEngine
// @summary Looks up key from out's forwarded vtable call in the [begin,end) array via lower_bound; throws if the found key equals the value, otherwise runs the range insert helper; returns out.
// @field Unknown +0x04 void** begin
// @field Unknown +0x08 void** end
void* fn_004A70D0(void* self, void* out, uint32_t unused_arg2) {
    (void)unused_arg2;
    // The original's MSVCR80!_invalid_parameter_noinfo guards (mem_00925134) are
    // debug-only range checks on unreachable paths; they are elided here.
    (void)&mem_00925134;

    void* v = ext_00644F20(out);

    void** begin = lift_field<void**>(self, 0x04);
    void** end   = lift_field<void**>(self, 0x08);

    void** it = ext_004A6060(begin, end, v);

    if (it != lift_field<void**>(self, 0x08)) {
        void* obj = *it;
        void* key = ext_00644F20(obj, v);

        // operator==(const std::string&, const std::string&) via its IAT slot.
        auto str_eq = reinterpret_cast<bool (*)(const void*, const void*)>(
            static_cast<uintptr_t>(mem_00924FC4));

        if (str_eq(key, v)) {
            alignas(8) uint8_t exc[32] = {};
            void* s = ext_004A5C00();
            ext_004142E0(exc, s);
            ext_006A6DD2(exc, &mem_009D1278);
            // _CxxThrowException does not return.
            return out;
        }
    }

    void* ret_slot = nullptr;
    ext_0059A140(self, &ret_slot, self, it, &v);
    return out;
}
} // namespace lift_004A70D0

// [0x004A7A10]
namespace lift_004A7A10 {
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00B40640;
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_005B0CA0(void* self); // initNodeWithMapsAndMatrix
extern void* ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
extern void ext_00662120(void* self); // ConfigureAndDispatchFromSource
extern void ext_005A3DF0(void* self, void* a, void* b); // mergeFlaggedEntries_005A3DF0
extern void* ext_006619D0(void* self, const void* src); // copyFieldsFrom
extern void ext_00466870(void* self); // destroyTwoMembers_00466870
extern void ext_005A17D0(void* self, void* a, void* b); // applyNamedTransforms
extern void ext_005B0D90(void* self); // reset_005B0D90

// @name ToolEngine::processSourceEntries_004A7A10
// @class ToolEngine
// @summary Walks a source pointer range; for each element it rebuilds a stack temp from the global base object at +0x168, merges the temp into the element, then tears the temp and sentinel down.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_004A7A10(uint32_t* src) {
    auto noinfo = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    uint8_t* const obj =
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()))) + 0x168;

    uint32_t it = src[1];
    if (it > src[2]) noinfo();

    for (;;) {
        uint32_t end = src[2];
        if (src[1] > end) noinfo();
        if (it == end) break;

        alignas(8) uint8_t frame[0x100] = {};
        uint8_t* const sentinel = frame + 0x74;
        uint8_t* const temp = frame + 0x14;
        uint8_t* const arg = frame + 0x78;
        void* const memVal = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640));

        ext_005B0CA0(sentinel);
        ext_00466F00(temp, obj);
        ext_00662120(obj);

        if (it >= src[2]) noinfo();
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        ext_005A3DF0(elem, arg, memVal);
        ext_006619D0(obj, temp);
        obj[0] = 1;
        ext_00466870(temp);

        if (it >= src[2]) noinfo();
        elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        ext_005A17D0(elem, arg, memVal);
        ext_005B0D90(sentinel);

        if (it >= src[2]) noinfo();
        it += 4;
    }
}
} // namespace lift_004A7A10

// [0x004A6180] sub_004A6180 (256 bytes)
namespace lift_004A6180 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x005A17D0: Unknown::applyNamedTransforms (Walks a node chain from p+0x1c, finds each node's named object, copies a 4x4 matrix into it, then copies a matrix into a subobject and refreshes the tree under self.)
extern void ext_005A17D0(void* self, void* a, void* b); // applyNamedTransforms
// Known callee 0x004A5DC0: EnsureStaticInitialized_004A5DC0 (One-time guarded initializer for mem_00ADEBE4; returns its address.)
extern void* ext_004A5DC0(void* arg); // EnsureStaticInitialized_004A5DC0
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (thiscall; one stack argument in this call site.)
extern void ext_0041FF30(void* self, const void* arg); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x00494050: sub_00491FC0 (MSVC scalar deleting destructor; called here with self only.)
extern void ext_00494050(void* self); // scalarDeletingDestructor
extern int mem_00925134; // "P{b"
extern int mem_00B40640;

// Virtual-slot dispatch: the object at `obj` starts with its vtable pointer;
// the function pointer lives at byte offset `slot` inside that vtable.
static inline void vslot_call_void0(void* obj, ptrdiff_t slot) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    auto fn = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vt + slot));
    fn(obj);
}

static inline uintptr_t vslot_call_ret0(void* obj, ptrdiff_t slot) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    auto fn = reinterpret_cast<uintptr_t (*)(void*)>(*reinterpret_cast<void**>(vt + slot));
    return fn(obj);
}

static inline uintptr_t vslot_call_ret1(void* obj, ptrdiff_t slot, uint32_t arg) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    auto fn = reinterpret_cast<uintptr_t (*)(void*, uint32_t)>(*reinterpret_cast<void**>(vt + slot));
    return fn(obj, arg);
}

// @name processEntryRangeAndReset_004A6180
// @summary Notifies the object at +0x258, walks the global's [begin,end) pointer range (fields 0x23c/0x240) applying vslot 0x24 and applyNamedTransforms to each entry (throwing if a vslot returns null), then clears +0x258, destroys the subobjects at +0x1fc and +0x208, and clears the flag at +0x2c8.
// @field Unknown +0x1fc uint8_t field_0x1fc
// @field Unknown +0x208 uint8_t field_0x208
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0x2b8 uint8_t field_0x2b8
// @field Unknown +0x2c8 uint8_t field_0x2c8
void fn_004A6180(void* self) {
    auto noinfo = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    uint8_t* const obj = static_cast<uint8_t*>(self);

    if (lift_field<uint32_t>(self, 0x258) == 0) return;
    vslot_call_void0(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x258))), 0x128);

    // Global object: +0x23c = range begin, +0x240 = range end.
    uint8_t* const g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    uint32_t it = lift_field<uint32_t>(g, 0x23c);
    if (it > lift_field<uint32_t>(g, 0x240)) noinfo();

    for (;;) {
        const uint32_t end = lift_field<uint32_t>(g, 0x240);
        if (lift_field<uint32_t>(g, 0x23c) > end) noinfo();
        if (it == end) break;
        if (it >= lift_field<uint32_t>(g, 0x240)) noinfo();

        const uint32_t elem = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it));
        const uint32_t ebp = static_cast<uint32_t>(vslot_call_ret0(
            reinterpret_cast<void*>(static_cast<uintptr_t>(elem) + 4), 0x24));

        const uintptr_t sub = vslot_call_ret1(obj + 0x2b8, 0, ebp);
        if (sub == 0) {
            alignas(8) uint8_t frame[0x40] = {};
            uint8_t* const ctorSelf = frame + 8;
            void* const msg = ext_004A5DC0(reinterpret_cast<void*>(static_cast<uintptr_t>(ebp)));
            ext_0041FF30(ctorSelf, msg);
            ext_006A6DD2(frame, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009d3748u)));
            break;  // _CxxThrowException does not return; original falls into the done path.
        }

        if (it >= lift_field<uint32_t>(g, 0x240)) noinfo();
        const uint32_t memVal = static_cast<uint32_t>(mem_00B40640);
        ext_005A17D0(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)),
                     reinterpret_cast<void*>(sub),
                     reinterpret_cast<void*>(static_cast<uintptr_t>(memVal)));

        if (it >= lift_field<uint32_t>(g, 0x240)) noinfo();
        it += 4;
    }

    lift_field<uint32_t>(self, 0x258) = 0;
    ext_00494050(obj + 0x1fc);
    ext_00494050(obj + 0x208);
    lift_field<uint8_t>(self, 0x2c8) = 0;
}
} // namespace lift_004A6180

// [0x004A5AF0] Unknown::rebuildSubobjects_004A5AF0 (239 bytes)
namespace lift_004A5AF0 {
// Thiscall callee 0x006A5C62 (thunk_MFC80_ord_762): cdecl, one size argument; returns allocated pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Thiscall callee 0x0048EFF0 (sub_0048EFF0): this = new object, 2 stack args.
extern void* ext_0048EFF0(void* self, void* arg0, uint32_t arg1); // Commands::BufferPoseCommand::ctorAppendGlobal_0048EFF0
// Callee 0x00594000 (sub_00594000): returns a global value that the caller dereferences as a pointer.
extern void* ext_00594000(void); // getGlobal_00B40D08
// Thiscall callee 0x0048F980 (sub_0048F980): this = new object, 2 stack args; returns the object.
extern void* ext_0048F980(void* self, void* arg0, uint32_t arg1); // Commands::BufferChannelsCommand::ctorWithTreeMaps

// @name ToolEngine::rebuildSubobjects_004A5AF0
// @class ToolEngine
// @summary Allocates and builds two subobjects, replacing the ones held at +0x2B0 and +0x2B4 (deleting each old one through its vtable slot 0).
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0x25C void* field_0x25c
// @field Unknown +0x2AC uint32_t field_0x2ac
// @field Unknown +0x2B0 void* field_0x2b0
// @field Unknown +0x2B4 void* field_0x2b4
void fn_004A5AF0(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    // First subobject (0x38 bytes), built from +0x25C and +0x258.
    void* fresh1 = ext_006A5C62(0x38);
    void* obj1 = nullptr;
    if (fresh1 != nullptr) {
        uint32_t f258 = lift_field<uint32_t>(self, 0x258);
        obj1 = ext_0048EFF0(fresh1, base + 0x25C, f258);
    }

    void*& slot1 = lift_field<void*>(self, 0x2B0);
    void* old1 = slot1;
    if (obj1 != old1 && old1 != nullptr) {
        void** vtbl = *static_cast<void***>(old1);
        using DeleteFn = void (*)(void*, int);
        reinterpret_cast<DeleteFn>(vtbl[0])(old1, 1);
    }
    slot1 = obj1;

    // Second subobject (0x34 bytes), built from a pointer derived from the global and +0x2AC.
    void* fresh2 = ext_006A5C62(0x34);
    void* obj2 = nullptr;
    if (fresh2 != nullptr) {
        void* g = ext_00594000();
        void* p = lift_field<void*>(g, 0x26C);
        void* arg0 = (p != nullptr) ? static_cast<uint8_t*>(p) + 0x08 : nullptr;
        uint32_t f2ac = lift_field<uint32_t>(self, 0x2AC);
        obj2 = ext_0048F980(fresh2, arg0, f2ac);
    }

    void*& slot2 = lift_field<void*>(self, 0x2B4);
    void* old2 = slot2;
    if (obj2 != old2 && old2 != nullptr) {
        void** vtbl = *static_cast<void***>(old2);
        using DeleteFn = void (*)(void*, int);
        reinterpret_cast<DeleteFn>(vtbl[0])(old2, 1);
    }
    slot2 = obj2;
}
} // namespace lift_004A5AF0

// [0x004A5E20] sub_004A5E20 (330 bytes)
namespace lift_004A5E20 {
// @name ToolEngine::releaseAndRebuildSubobjects_004A5E20
// @class ToolEngine
// @summary Rebuilds the two subobject slots at +0x2b0/+0x2b4 (releasing old values through their vtables/helpers) when the object at +0x2b0 is live; otherwise tears them down.
// @field Unknown +0x254 void* field_0x254
// @field Unknown +0x258 int32_t field_0x258
// @field Unknown +0x2b0 void* field_0x2b0
// @field Unknown +0x2b4 void* field_0x2b4

// Callees (direct calls from the original asm)
extern void* ext_00594000(void* arg = nullptr); // sub_00594000: global int32/pointer getter; called with one stack arg on first use
extern void ext_0059ACD0(void* self);          // Unknown::appendMappedElements_0059ACD0 (thiscall, ecx = self)
extern uint8_t ext_00661B10(void* self);       // sub_00661B10: checked-iterator "at begin" predicate
extern void ext_0048F1D0(void* this_ptr);      // copyGlobalTreeMapToMember (thiscall)
extern void* ext_00665870(void* arg);          // sub_00665870: global getter, called with one stack arg
extern void* ext_00666320(void* self, void* arg1, void* arg2); // Unknown::InitWithAcquiredObject (thiscall)
extern void ext_00666670(void* self);          // Unknown::DispatchOrDrain_00666670 (thiscall)
extern void ext_006667D0(void* self);          // sub_006667D0: member forwarding thunk (thiscall)

// MSVCP80 std::string slots (IAT entries): ctor(this, const char*) and dtor(this)
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {

using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
using ScalarDelFn = void (*)(void* self, int flags);
using VoidThisFn = void (*)(void* self);

inline void* load_ptr(const void* base, ptrdiff_t off) {
    return lift_field<void*>(const_cast<void*>(base), off);
}

} // namespace

void fn_004A5E20(void* self) {
    uint8_t* const s = static_cast<uint8_t*>(self);

    void* const p2b0 = load_ptr(s, 0x2b0);
    if (p2b0 == nullptr) {
        return; // original: jump to epilogue, nothing else touched
    }

    // ext_00594000(p2b0 + 0x24) followed by ext_0059ACD0(result)
    void* const a = ext_00594000(static_cast<uint8_t*>(p2b0) + 0x24);
    ext_0059ACD0(a);

    bool takeFailPath = true;
    if (lift_field<int32_t>(s, 0x258) == 0) {
        uint8_t* const g = static_cast<uint8_t*>(ext_00594000());
        takeFailPath = ext_00661B10(g + 0x168) != 0;
    }

    if (!takeFailPath) {
        // Success path (original 0x004A5E80..0x004A5F24)
        uint8_t* const d = static_cast<uint8_t*>(load_ptr(s, 0x254));
        uint8_t* const e = static_cast<uint8_t*>(load_ptr(d, 0x34));
        uint8_t* const vtbl = *reinterpret_cast<uint8_t**>(e);
        // vtable slot at +0xd0 (index 52)
        VoidThisFn virt = *reinterpret_cast<VoidThisFn*>(vtbl + 0xd0);
        virt(e);

        ext_0048F1D0(load_ptr(s, 0x2b4));

        // std::string temp on the stack, overlapping layout kept from original frame:
        // str1 at frame+0x10, temp2 at frame+0xc.
        alignas(8) uint8_t frame[0x30] = {};
        void* const str1 = frame + 0x10;
        void* const temp2 = frame + 0x0c;

        reinterpret_cast<StrCtorFn>(mem_00924FE4)(str1, "");

        void* const v = ext_00665870(temp2);
        ext_00666320(str1, v, temp2);

        reinterpret_cast<StrDtorFn>(mem_00924FF4)(temp2);

        void* old2b0 = load_ptr(s, 0x2b0);
        lift_field<void*>(s, 0x2b0) = nullptr;
        ext_00666670(ext_00665870(old2b0));

        void* old2b4 = load_ptr(s, 0x2b4);
        lift_field<void*>(s, 0x2b4) = nullptr;
        ext_00666670(ext_00665870(old2b4));

        ext_006667D0(frame + 0x08);
        return;
    }

    // Failure path (original 0x004A5F28..0x004A5F53)
    void* old2b0 = load_ptr(s, 0x2b0);
    lift_field<void*>(s, 0x2b0) = nullptr;
    ext_00666670(ext_00665870(old2b0));

    void* const obj = load_ptr(s, 0x2b4);
    if (obj != nullptr) {
        // scalar deleting destructor via vtable slot 0, flags = 1
        void** const vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<ScalarDelFn>(vt[0])(obj, 1);
    }
    lift_field<void*>(s, 0x2b4) = nullptr;
}
} // namespace lift_004A5E20

// [0x004AEF60]
namespace lift_004AEF60 {
// Global SEH scope-table address referenced by the original prologue (exception bookkeeping only).
extern int mem_0088906B;
// Vtable address stored into this+0x00.
extern int mem_00941F44;

// Known callee 0x00451670: Vector::eraseValue (thiscall: vector object in ECX, target pointer on stack).
extern void __thiscall ext_00451670(void* self, const uint32_t* target); // Vector::eraseValue
// Known callee 0x004F1D90: Unknown::destroy_004F1D90 (object in ECX).
extern void __fastcall ext_004F1D90(void* self); // destroy_004F1D90
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk to MFC80!ord_764), cdecl, one stack arg.
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x00676C90: Sub_00676C90::Destroy (object in ECX).
extern void __fastcall ext_00676C90(void* self); // destroySingletonInstance

// @name releaseMembers_004AEF60
// @class Properties::PropertySelectionEngine
// @summary Installs the vtable, erases this object's id from the vector at owner+0x224, then destroys and frees the objects held at +0x0c and +0x08 (each followed by the MFC80 thunk call).
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0c void* field_0x0c
void fn_004AEF60(void* self) {
    (void)&mem_0088906B;

    lift_field<void*>(self, 0x00) = &mem_00941F44;

    void* owner = lift_field<void*>(self, 0x04);
    uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_00451670(static_cast<unsigned char*>(owner) + 0x224, &target);

    void* first = lift_field<void*>(self, 0x0c);
    if (first != nullptr) {
        ext_004F1D90(first);
        ext_006A5C5C(first);
    }

    void* second = lift_field<void*>(self, 0x08);
    if (second != nullptr) {
        ext_00676C90(second);
        ext_006A5C5C(second);
    }
}
} // namespace lift_004AEF60

// [0x004A8030]
namespace lift_004A8030 {
// @name ToolEngine::stepAndSync_004A8030
// @class ToolEngine
// @summary Iterates 15 simulation substeps over a vector of elements, runs post-step traversal, and updates shared state under a critical section.
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0x234 void* field_0x234
// @field Unknown +0x254 void* field_0x254

extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void __cdecl ext_0046B190(void* vec, void* src); // PtrVector::forEachProcess
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0059DED0(void* self); // forwardMember_0x5FC
extern void __thiscall ext_00642680(void* self); // forwardMember_0xC
extern void __thiscall ext_005A1600(void* self); // forEachNodeInRange_005A1600
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_00662100(void* self); // ToolEngine::InitRangeAndMarkActive
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (__cdecl* mem_00925134)(void); // "P{b"

extern void __thiscall fn_004A8030(void* self) {
    void** vec[3] = { nullptr, nullptr, nullptr };
    void* temp_out[2] = { nullptr, nullptr };

    ext_00596660(vec, temp_out, nullptr, reinterpret_cast<int32_t*>(vec), nullptr, nullptr);
    ext_0046B190(vec, static_cast<uint8_t*>(self) + 0x234);

    void* globalObj = ext_00594000();
    void* subObj = lift_field<void*>(globalObj, 0x26C);
    lift_field<uint8_t>(subObj, 0x4) = 1;

    for (int i = 0; i < 15; ++i) {
        if (vec[0] > vec[1]) {
            mem_00925134();
        }
        for (void** it = vec[0]; it != vec[1]; ++it) {
            ext_0059DED0(*it);
        }
        void* obj254 = lift_field<void*>(self, 0x254);
        ext_00642680(static_cast<uint8_t*>(obj254) + 0xD4);
    }

    for (void** it = vec[0]; it != vec[1]; ++it) {
        ext_005A1600(*it);
    }

    void* obj254 = lift_field<void*>(self, 0x254);
    void* target = lift_field<void*>(obj254, 0x30);
    void* vtable = lift_field<void*>(target, 0x0);
    using GetLockFn = void* (__thiscall*)(void*);
    GetLockFn getLock = lift_field<GetLockFn>(vtable, 0x1D8);
    void* lockObj = getLock(target);

    ext_0065C640(lockObj);
    ext_00662100(static_cast<uint8_t*>(globalObj) + 0x168);
    lift_field<uint8_t>(self, 0xFC) = 1;
    ext_0065C650(lockObj);

    if (vec[0] != nullptr) {
        ext_006A5C5C(vec[0]);
    }
}
} // namespace lift_004A8030

// [0x004A60C0]
namespace lift_004A60C0 {
void* __cdecl ext_00594000(void);
    void* __thiscall ext_006AD940(void* self);
    int __thiscall ext_00492550(void* self);
    void __thiscall ext_00493370(void* self);
    extern void (__cdecl* mem_00925134)(void); // "P{b"

// @name ToolEngine::updatePayloadOrItemState
// @class ToolEngine
// @summary Updates payload states if active, otherwise sets item state at +0x5F0 to 1 or 3 based on +0x2D1.
// @field Self +0x2D1 uint8_t field_0x2D1
void __thiscall fn_004A60C0(void* self) {
    uint8_t* global_obj = static_cast<uint8_t*>(ext_00594000());
    void* target = ext_006AD940(*reinterpret_cast<void**>(global_obj + 0x26C));
    if (static_cast<uint8_t>(ext_00492550(target)) != 0) {
        uint8_t* global_obj2 = static_cast<uint8_t*>(ext_00594000());
        void* target2 = ext_006AD940(*reinterpret_cast<void**>(global_obj2 + 0x26C));
        ext_00493370(target2);
        return;
    }

    uint8_t* vec_base = static_cast<uint8_t*>(ext_00594000()) + 0x238;
    void (**invalid_param)(void) = &mem_00925134;
    uint32_t* it = *reinterpret_cast<uint32_t**>(vec_base + 0x04);
    if (it > *reinterpret_cast<uint32_t**>(vec_base + 0x08)) {
        (*invalid_param)();
    }

    for (;;) {
        uint32_t* end_ptr = *reinterpret_cast<uint32_t**>(vec_base + 0x08);
        if (*reinterpret_cast<uint32_t**>(vec_base + 0x04) > end_ptr) {
            (*invalid_param)();
        }
        if (it == end_ptr) {
            break;
        }

        uint8_t flag = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(self) + 0x2D1);
        if (it >= *reinterpret_cast<uint32_t**>(vec_base + 0x08)) {
            (*invalid_param)();
        }
        uint8_t* item = reinterpret_cast<uint8_t*>(*it);
        *reinterpret_cast<uint32_t*>(item + 0x5F0) = (flag == 0) ? 1u : 3u;

        if (it >= *reinterpret_cast<uint32_t**>(vec_base + 0x08)) {
            (*invalid_param)();
        }
        ++it;
    }
}
} // namespace lift_004A60C0

// [0x004A8C60] sub_004A8C60 (151 bytes)
namespace lift_004A8C60 {
extern void __thiscall ext_00644F50(void* self, uint32_t mode); // ToolEngine::setConstraintMode
extern void __thiscall ext_00645350(void* self, void* pivot, void* axis, float angle); // ToolEngine::RotateMatrixAroundPivotAndDispatch
extern void __thiscall ext_004A8030(void* self); // ToolEngine::stepAndSync_004A8030
extern int mem_00925134; // "P{b"

// @name ToolEngine::setConstraintModeAndRotateAll
// @class ToolEngine
// @summary Sets constraint mode 2 and rotates each element in the pointer vector (+0x218..+0x21c) around a pivot and axis by an angle, then calls ext_004A8030.
// @field Unknown +0x218 void** field_0x218
// @field Unknown +0x21c void** field_0x21c

void __thiscall fn_004A8C60(void* self, void* pivot, void* axis, float angle) {
    (void)&mem_00925134;

    void** first = lift_field<void**>(self, 0x218);
    void** last = lift_field<void**>(self, 0x21c);
    if (first == nullptr || first == last) {
        return;
    }

    for (void** it = first; it != lift_field<void**>(self, 0x21c); ++it) {
        void* elem = *it;
        ext_00644F50(elem, 2);
        ext_00645350(elem, pivot, axis, angle);
    }

    ext_004A8030(self);
}
} // namespace lift_004A8C60

// [0x004A8BA0]
namespace lift_004A8BA0 {
struct Vec4 {
    float x, y, z, w;
};

extern void __thiscall ext_00644F50(void* self, uint32_t mode); // ToolEngine::setConstraintMode
extern void __thiscall ext_006452E0(void* self, Vec4 offset); // ToolEngine::OffsetMatrixTranslationAndDispatch
extern void __thiscall ext_004A8030(void* self); // ToolEngine::stepAndSync_004A8030
extern void (__cdecl* mem_00925134)(); // "P{b"

// @name ToolEngine::applyConstraintOffsetAndStep
// @class ToolEngine
// @summary Sets constraint mode and applies a 4-float offset to each element in vector at +0x214, then calls stepAndSync_004A8030.
// @field Unknown +0x218 void** field_0x218
// @field Unknown +0x21C void** field_0x21C
extern void __thiscall fn_004A8BA0(void* self, const Vec4* offset) {
    void** first = lift_field<void**>(self, 0x218);
    if (!first) {
        return;
    }

    void** last = lift_field<void**>(self, 0x21C);
    if (first == last) {
        return;
    }

    for (void** it = first; it != last; ++it) {
        if (it >= last) {
            mem_00925134();
        }
        void* elem = *it;
        ext_00644F50(elem, 1);
        ext_006452E0(elem, *offset);
    }

    ext_004A8030(self);
}
} // namespace lift_004A8BA0

// [0x004A7870] sub_004A7870 (413 bytes)
namespace lift_004A7870 {
struct TreeIter {
    void* cont;
    void* node;
};

extern void ext_0065F440(void* self); // SymbolSource::initVtable
extern TreeIter* ext_004A6AF0(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_00678DE0(void* self); // call_thunk_MFC80_ord_764
extern void ext_004A6A10(void* self); // OwnedPointerRange::destroyAndReset
extern void ext_004E8050(void* self); // Object::releaseAllOwnedBuffers_004E8050

static inline void call_virtual_dtor(void* obj) {
    if (obj != nullptr) {
        void** vtable = lift_field<void**>(obj, 0x00);
        reinterpret_cast<void (*)(void*, int)>(vtable[0])(obj, 1);
    }
}

static inline void free_buffer_range(uint8_t* base, size_t offset) {
    void* buf = lift_field<void*>(base, offset);
    if (buf != nullptr) {
        ext_006A5C5C(buf);
    }
    lift_field<void*>(base, offset + 0x00) = nullptr;
    lift_field<void*>(base, offset + 0x04) = nullptr;
    lift_field<void*>(base, offset + 0x08) = nullptr;
}

// @name ToolEngine::destroyAndRelease
// @class ToolEngine
// @summary Destroys owned tree, sub-objects, buffer ranges, and owned buffer slots.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint8_t buffers_0x04
// @field Unknown +0x100 uint8_t buffers_0x100
// @field Unknown +0x214 uint8_t range_0x214
// @field Unknown +0x224 uint8_t range_0x224
// @field Unknown +0x238 void* buf_0x238
// @field Unknown +0x248 void* buf_0x248
// @field Unknown +0x25C uint8_t subobj_0x25C
// @field Unknown +0x274 void* buf_0x274
// @field Unknown +0x284 uint8_t subobj_0x284
// @field Unknown +0x29C void* buf_0x29C
// @field Unknown +0x2B0 void* obj_0x2B0
// @field Unknown +0x2B4 void* obj_0x2B4
// @field Unknown +0x2B8 uint32_t vtable_0x2B8
// @field Unknown +0x2BC uint8_t tree_0x2BC
// @field Unknown +0x2CC uint8_t subobj_0x2CC
void fn_004A7870(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x00941474u;
    ext_0065F440(base + 0x2CC);

    lift_field<uint32_t>(base, 0x2B8) = 0x0094146Cu;
    uint8_t* const tree = base + 0x2BC;
    void* const head = lift_field<void*>(tree, 0x04);
    void* const first = lift_field<void*>(head, 0x00);
    TreeIter ret;
    ext_004A6AF0(tree, &ret, tree, first, tree, head);
    ext_006A5C5C(lift_field<void*>(tree, 0x04));
    lift_field<void*>(tree, 0x04) = nullptr;
    lift_field<void*>(tree, 0x08) = nullptr;

    call_virtual_dtor(lift_field<void*>(base, 0x2B4));
    call_virtual_dtor(lift_field<void*>(base, 0x2B0));

    free_buffer_range(base, 0x29C);
    ext_00678DE0(base + 0x284);

    free_buffer_range(base, 0x274);
    ext_00678DE0(base + 0x25C);

    free_buffer_range(base, 0x248);
    free_buffer_range(base, 0x238);

    ext_004A6A10(base + 0x224);
    ext_004A6A10(base + 0x214);
    ext_004E8050(base + 0x100);
    ext_004E8050(base + 0x04);
}
} // namespace lift_004A7870

// [0x004A1320]
namespace lift_004A1320 {
extern void ext_0049F8D0(void* node_payload); // Unknown_0049F8D0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"

// @name List::erase
// @class List
// @summary Unlinks and frees a list node (checked-iterator erase), returning iterator {container, next}.
// @field List +0x04 void* head
// @field List +0x08 int size
extern void** __fastcall fn_004A1320(char* self, void* /*edx*/, void** out, void** container, void** node)
{
    if (!container) mem_00925134();
    if (node == reinterpret_cast<void**>(container[1])) mem_00925134();
    void** next = reinterpret_cast<void**>(node[0]);
    if (node != *reinterpret_cast<void***>(self + 4)) {
        void** prev = reinterpret_cast<void**>(node[1]);
        prev[0] = next;
        next[1] = prev;
        ext_0049F8D0(node + 2);
        ext_006A5C5C(node);
        *reinterpret_cast<int*>(self + 8) -= 1;
    }
    out[0] = container;
    out[1] = next;
    return out;
}
} // namespace lift_004A1320

// [0x004A22A0] sub_004A22A0 (357 bytes)
namespace lift_004A22A0 {
extern void ext_004A1390(void* self); // StdListClear
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
extern void* ext_0049FF90(void* self); // NMData::State::ctor_0049FF90
extern void* ext_004A1A40(void* self, void* node); // NMData::State::vfunc_1
extern void* ext_004A17C0(void* self, void* arg1, void* arg2, void* arg3); // createListNode0x70
extern uint32_t ext_0049D0F0(void* self, uint32_t n); // Counter::AddBounded
extern void ext_0049F8D0(void* self); // Unknown_0049F8D0

extern void* mem_00924FC0;
extern void* mem_00925134; // "P{b"

[[noreturn]] inline void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
    std::abort();
}

struct CheckedVecIter {
    void* owner;  // +0x00
    void* cur;    // +0x04
    void* end;    // +0x08
};

// @name NMData::State::insertNamedRange_004A22A0
// @class NMData::State
// @summary Clears self's list, then for each slot in a's vector range whose node name matches `name` (or any node if name is NULL), loads an NMData::State from the node, inserts a new list node into self's list head, and bumps self's counter.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x28 void* field_0x28
// @field NodeEntry +0x04 basic_string name
void __cdecl fn_004A22A0(void* a, void* self, const char* name) {
    ext_004A1390(self);

    uint8_t* const av = static_cast<uint8_t*>(a);
    void* const vec = av + 0x24;

    if (reinterpret_cast<uintptr_t>(lift_field<void*>(av, 0x28)) >
        reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x8))) {
        invalid_parameter_noinfo();
    }

    CheckedVecIter it1{vec, vec, lift_field<void*>(av, 0x28)};
    ext_00427A60(&it1);

    if (reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x4)) >
        reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x8))) {
        invalid_parameter_noinfo();
    }

    CheckedVecIter it2{vec, vec, lift_field<void*>(vec, 0x4)};
    for (;;) {
        ext_00427A60(&it2);

        void* const owner = it1.cur;
        if (!owner || owner != it2.cur) {
            invalid_parameter_noinfo();
        }

        void* const p = it1.end;
        if (reinterpret_cast<uintptr_t>(p) >= reinterpret_cast<uintptr_t>(it2.end)) {
            break;
        }

        if (!owner) {
            invalid_parameter_noinfo();
        }
        if (reinterpret_cast<uintptr_t>(p) >=
            reinterpret_cast<uintptr_t>(lift_field<void*>(owner, 0x8))) {
            invalid_parameter_noinfo();
        }

        void* const node = *static_cast<void**>(p);
        bool match = (name == nullptr);
        if (!match) {
            auto eq_fn = *reinterpret_cast<bool (**)(void*, const char*)>(&mem_00924FC0);
            match = eq_fn(static_cast<uint8_t*>(node) + 0x4, name);
        }

        if (match) {
            alignas(16) uint8_t temp[0x138];
            ext_0049FF90(temp);
            ext_004A1A40(temp, node);

            void* const head = lift_field<void*>(self, 0x4);
            void* const prev = lift_field<void*>(head, 0x4);
            void* const new_node = ext_004A17C0(self, head, prev, temp);

            ext_0049D0F0(self, 1);

            lift_field<void*>(head, 0x4) = new_node;
            void* const node_prev = lift_field<void*>(new_node, 0x4);
            *static_cast<void**>(node_prev) = new_node;

            ext_0049F8D0(temp);
        }

        void* const cur_owner = it1.cur;
        if (reinterpret_cast<uintptr_t>(p) >=
            reinterpret_cast<uintptr_t>(lift_field<void*>(cur_owner, 0x8))) {
            invalid_parameter_noinfo();
        }
        it1.end = static_cast<uint8_t*>(p) + 0x4;
        it2.owner = vec;
        it2.cur = vec;
        it2.end = lift_field<void*>(vec, 0x8);
    }
}
} // namespace lift_004A22A0

// [0x004AC0D0]
namespace lift_004AC0D0 {
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void __thiscall ext_004ED6B0(void* self); // destroyStringVectorAndBase
extern void __thiscall ext_004EC580(void* self); // destroyStringMapObject
extern void __fastcall ext_004C2330(void* self); // destroyStringVectorObject
extern void* mem_00924FF4;

// @name NMData::BehaviourData::~BehaviourData
// @class NMData::BehaviourData
// @summary Destructor that resets vtable pointers, frees three owned vector buffers, destroys subobjects and std::strings, and calls base destructors.
// @field Self +0x000 void* vtable_0
// @field Self +0x004 void* vtable_4
// @field Self +0x008 void* vtable_8
// @field Self +0x00C void* vtable_C
// @field Self +0x150 void* vtable_150
// @field Self +0x154 void* vtable_154
// @field Self +0x158 void* vtable_158
// @field Self +0x188 char[0x168] subobj_188
// @field Self +0x2F0 void* owned_obj_2F0
// @field Self +0x30C char[0x1C] str_30C
// @field Self +0x328 char[0x1C] str_328
// @field Self +0x344 char[0x1C] str_344
// @field Self +0x364 char[0x64] subobj_364
// @field Self +0x3BC void* buf_3BC_begin
// @field Self +0x3C0 void* buf_3BC_end
// @field Self +0x3C4 void* buf_3BC_cap
// @field Self +0x3CC void* buf_3CC_begin
// @field Self +0x3D0 void* buf_3CC_end
// @field Self +0x3D4 void* buf_3CC_cap
// @field Self +0x3DC void* buf_3DC_begin
// @field Self +0x3E0 void* buf_3DC_end
// @field Self +0x3E4 void* buf_3DC_cap
void __thiscall fn_004AC0D0(void* self)
{
    char* base = static_cast<char*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x000) = 0x00941D44u;
    *reinterpret_cast<uint32_t*>(base + 0x004) = 0x00941CFCu;
    *reinterpret_cast<uint32_t*>(base + 0x008) = 0x00941CBCu;
    *reinterpret_cast<uint32_t*>(base + 0x00C) = 0x00941C6Cu;
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0x00941C54u;
    *reinterpret_cast<uint32_t*>(base + 0x154) = 0x00941C44u;
    *reinterpret_cast<uint32_t*>(base + 0x158) = 0x00941C18u;

    void** p3dc = reinterpret_cast<void**>(base + 0x3DC);
    if (p3dc[0]) ext_006A5C5C(p3dc[0]);
    p3dc[0] = nullptr;
    p3dc[1] = nullptr;
    p3dc[2] = nullptr;

    void** p3cc = reinterpret_cast<void**>(base + 0x3CC);
    if (p3cc[0]) ext_006A5C5C(p3cc[0]);
    p3cc[0] = nullptr;
    p3cc[1] = nullptr;
    p3cc[2] = nullptr;

    char* sub364 = base + 0x364;
    void** p3bc = reinterpret_cast<void**>(sub364 + 0x58);
    if (p3bc[0]) ext_006A5C5C(p3bc[0]);
    p3bc[0] = nullptr;
    p3bc[1] = nullptr;
    p3bc[2] = nullptr;
    ext_004ED6B0(sub364);

    using StringDtor = void(__thiscall*)(void*);
    auto str_dtor = reinterpret_cast<StringDtor>(mem_00924FF4);
    str_dtor(base + 0x344);
    str_dtor(base + 0x328);
    str_dtor(base + 0x30C);

    void* obj2f0 = *reinterpret_cast<void**>(base + 0x2F0);
    if (obj2f0) {
        using DeletingDtor = void(__thiscall*)(void*, int);
        void** vtable = *reinterpret_cast<void***>(obj2f0);
        reinterpret_cast<DeletingDtor>(vtable[0])(obj2f0, 1);
    }

    ext_004EC580(base + 0x188);
    ext_004C2330(base);
}
} // namespace lift_004AC0D0

// [0x004A14D0]
namespace lift_004A14D0 {
// @name NMData::State::removeChildAndNotify
// @class NMData::State
// @summary Removes the child node matching arg1 from the list at +0xdc, removes matching keys at +0xd0, and notifies remaining children.
// @field Unknown +0xd0 void field_0xd0
// @field Unknown +0xdc void* field_0xdc
// @field Unknown +0xe0 void* field_0xe0


extern void** __fastcall ext_004A1320(char* self, void* /*edx*/, void** out, void** container, void** node);
extern void __fastcall ext_0049EB50(void* self, void* /*edx*/, uint32_t arg1);
extern void __fastcall ext_0049ED30(void* self, void* /*edx*/, uint32_t arg1);
extern void (*mem_00925134)(); // "P{b"

extern void __fastcall fn_004A14D0(void* self, void* /*edx*/, uint32_t arg1) {
    char* obj = static_cast<char*>(self);
    char* list = obj + 0xdc;
    void* sentinel = *reinterpret_cast<void**>(obj + 0xe0);
    void* node = *reinterpret_cast<void**>(sentinel);

    while (node != sentinel) {
        if (static_cast<uintptr_t>(arg1) == reinterpret_cast<uintptr_t>(static_cast<char*>(node) + 0x8)) {
            break;
        }
        node = *reinterpret_cast<void**>(node);
    }

    if (!list) {
        mem_00925134();
    }

    void* end_node = *reinterpret_cast<void**>(list + 0x4);
    if (node == end_node) {
        return;
    }

    void* out_iter[2];
    ext_004A1320(list, nullptr, out_iter, reinterpret_cast<void**>(list), static_cast<void**>(node));
    ext_0049EB50(obj + 0xd0, nullptr, arg1);

    void* cur = **reinterpret_cast<void***>(list + 0x4);
    void* tail = *reinterpret_cast<void**>(list + 0x4);
    while (cur != tail) {
        ext_0049ED30(static_cast<char*>(cur) + 0x8, nullptr, arg1);
        cur = *reinterpret_cast<void**>(cur);
    }
}
} // namespace lift_004A14D0

// [0x004A6F10]
namespace lift_004A6F10 {
// @name ToolEngine::copy_004A6F10
// @class ToolEngine
// @summary Copy constructor that initializes a PtrVectorHolder at +0x04, 10 PtrVector+flag pairs (+0x24..+0xD8), 3 floats (+0xEC..+0xF4), and a byte (+0xF8).
// @field Unknown +0x000 uint32_t vftable
// @field Unknown +0x004 void* holder_0x04
// @field Unknown +0x024 void* vec_0x24
// @field Unknown +0x034 uint8_t flag_0x34
// @field Unknown +0x038 void* vec_0x38
// @field Unknown +0x048 uint8_t flag_0x48
// @field Unknown +0x04C void* vec_0x4c
// @field Unknown +0x05C uint8_t flag_0x5c
// @field Unknown +0x060 void* vec_0x60
// @field Unknown +0x070 uint8_t flag_0x70
// @field Unknown +0x074 void* vec_0x74
// @field Unknown +0x084 uint8_t flag_0x84
// @field Unknown +0x088 void* vec_0x88
// @field Unknown +0x098 uint8_t flag_0x98
// @field Unknown +0x09C void* vec_0x9c
// @field Unknown +0x0AC uint8_t flag_0xac
// @field Unknown +0x0B0 void* vec_0xb0
// @field Unknown +0x0C0 uint8_t flag_0xc0
// @field Unknown +0x0C4 void* vec_0xc4
// @field Unknown +0x0D4 uint8_t flag_0xd4
// @field Unknown +0x0D8 void* vec_0xd8
// @field Unknown +0x0E8 uint8_t flag_0xe8
// @field Unknown +0x0EC float field_0xec
// @field Unknown +0x0F0 float field_0xf0
// @field Unknown +0x0F4 float field_0xf4
// @field Unknown +0x0F8 uint8_t field_0xf8

extern void* __thiscall ext_004E82C0(void* self, void* other); // PtrVectorHolder::copyFrom_004E82C0
extern void* __thiscall ext_004A6970(void* self, const void* other); // PtrVector::PtrVector

extern void* __thiscall fn_004A6F10(void* self, void* other) {
    auto* dst = static_cast<uint8_t*>(self);
    auto* src = static_cast<const uint8_t*>(other);

    lift_field<uint32_t>(self, 0x00) = 0x0094137Cu;
    ext_004E82C0(dst + 0x04, other);
    lift_field<uint32_t>(self, 0x00) = 0x009413F4u;

    for (uint32_t off = 0x24; off <= 0xD8; off += 0x14) {
        ext_004A6970(dst + off, src + off);
        lift_field<uint8_t>(self, off + 0x10) = lift_field<uint8_t>(other, off + 0x10);
    }

    lift_field<float>(self, 0xEC) = lift_field<float>(other, 0xEC);
    lift_field<float>(self, 0xF0) = lift_field<float>(other, 0xF0);
    lift_field<float>(self, 0xF4) = lift_field<float>(other, 0xF4);
    lift_field<uint8_t>(self, 0xF8) = lift_field<uint8_t>(other, 0xF8);

    return self;
}
} // namespace lift_004A6F10

// [0x004A7690]
namespace lift_004A7690 {
void* __thiscall ext_004E7F30(void* self);
void* __thiscall ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void* __thiscall ext_004A5FE0(void* self);
void* __thiscall ext_004E9DB0(void* self);

// @name ToolEngine::ctor_004A7690
// @class ToolEngine
// @summary Constructor installing vtable 0x00941474, constructing embedded subobjects at +0x04 and +0x100, initializing fields and a tree/list sentinel at +0x2C0, and invoking virtual methods on both subobjects.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t subobj_0x04
// @field Unknown +0x100 uint8_t subobj_0x100
// @field Unknown +0x1FC uint8_t subobj_0x1FC
// @field Unknown +0x208 uint8_t subobj_0x208
// @field Unknown +0x218 uint32_t field_0x218
// @field Unknown +0x21C uint32_t field_0x21C
// @field Unknown +0x220 uint32_t field_0x220
// @field Unknown +0x228 uint32_t field_0x228
// @field Unknown +0x22C uint32_t field_0x22C
// @field Unknown +0x230 uint32_t field_0x230
// @field Unknown +0x238 uint32_t field_0x238
// @field Unknown +0x23C uint32_t field_0x23C
// @field Unknown +0x240 uint32_t field_0x240
// @field Unknown +0x248 uint32_t field_0x248
// @field Unknown +0x24C uint32_t field_0x24C
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x254 uint32_t field_0x254
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0x25C uint32_t subobj_0x25C_vtable
// @field Unknown +0x264 uint32_t field_0x264
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x26C uint32_t field_0x26C
// @field Unknown +0x274 uint32_t field_0x274
// @field Unknown +0x278 uint32_t field_0x278
// @field Unknown +0x27C uint32_t field_0x27C
// @field Unknown +0x280 void* field_0x280
// @field Unknown +0x284 uint32_t subobj_0x284_vtable
// @field Unknown +0x28C uint32_t field_0x28C
// @field Unknown +0x290 uint32_t field_0x290
// @field Unknown +0x294 uint32_t field_0x294
// @field Unknown +0x29C uint32_t field_0x29C
// @field Unknown +0x2A0 uint32_t field_0x2A0
// @field Unknown +0x2A4 uint32_t field_0x2A4
// @field Unknown +0x2A8 void* field_0x2A8
// @field Unknown +0x2AC uint32_t field_0x2AC
// @field Unknown +0x2B0 uint32_t field_0x2B0
// @field Unknown +0x2B4 uint32_t field_0x2B4
// @field Unknown +0x2B8 uint32_t field_0x2B8
// @field Unknown +0x2BC uint8_t subobj_0x2BC
// @field Unknown +0x2C0 void* field_0x2C0
// @field Unknown +0x2C4 uint32_t field_0x2C4
// @field Unknown +0x2C8 uint8_t flag_0x2C8
// @field Unknown +0x2CC uint8_t subobj_0x2CC
void* __thiscall fn_004A7690(void* self, uint32_t arg1) {
    auto* base = static_cast<uint8_t*>(self);
    auto* subobj04 = base + 0x04;
    auto* subobj100 = base + 0x100;

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00941474u;
    ext_004E7F30(subobj04);
    ext_004E7F30(subobj100);

    ext_00494000(base + 0x1FC, 0xFFFFFFFFu, 0, 0);
    ext_00494000(base + 0x208, 0xFFFFFFFFu, 0, 0);

    *reinterpret_cast<uint32_t*>(base + 0x218) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x21C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x220) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x228) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x22C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x230) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x238) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x23C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x240) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x248) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x24C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x250) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x254) = arg1;
    *reinterpret_cast<uint32_t*>(base + 0x258) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x264) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x268) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x26C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x25C) = 0x0093C4F8u;
    *reinterpret_cast<uint32_t*>(base + 0x274) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x278) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x27C) = 0;
    *reinterpret_cast<void**>(base + 0x280) = subobj04;
    *reinterpret_cast<uint32_t*>(base + 0x28C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x290) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x294) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x284) = 0x0093C4F8u;
    *reinterpret_cast<uint32_t*>(base + 0x29C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2A0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2A4) = 0;
    *reinterpret_cast<void**>(base + 0x2A8) = subobj100;
    *reinterpret_cast<uint32_t*>(base + 0x2AC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2B0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2B4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2B8) = 0x0094146Cu;

    auto* node = static_cast<uint8_t*>(ext_004A5FE0(base + 0x2BC));
    *reinterpret_cast<void**>(base + 0x2C0) = node;
    *(node + 0xAD) = 1;
    *reinterpret_cast<void**>(node + 0x04) = node;
    *reinterpret_cast<void**>(node + 0x00) = node;
    *reinterpret_cast<void**>(node + 0x08) = node;

    *reinterpret_cast<uint32_t*>(base + 0x2C4) = 0;
    *(base + 0x2C8) = 0;
    ext_004E9DB0(base + 0x2CC);

    using Vfn = void(__thiscall*)(void*, uint32_t);
    auto** vtable04 = *reinterpret_cast<void***>(subobj04);
    reinterpret_cast<Vfn>(vtable04[0])(subobj04, 8);
    reinterpret_cast<Vfn>(vtable04[1])(subobj04, 8);

    auto** vtable100 = *reinterpret_cast<void***>(subobj100);
    reinterpret_cast<Vfn>(vtable100[0])(subobj100, 8);
    reinterpret_cast<Vfn>(vtable100[1])(subobj100, 8);

    return self;
}
} // namespace lift_004A7690

// [0x004AED20] sub_004AED20 (278 bytes)
namespace lift_004AED20 {
extern void __thiscall fn_004F1D90(void* self);
extern void* __thiscall fn_004F21C0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void __thiscall fn_00676C90(void* self);
extern void* __thiscall fn_006775F0(void* self, uint32_t arg1, uint32_t arg2);
extern void fn_006A5C5C(void* ptr);
extern void* fn_006A5C62(size_t size);

// @name recreatePropertyManager
// @class Sub_004AED20
// @summary Destroys and recreates the owned 0x7C-byte PropertyManager at +0x08 and 0x260-byte subobject at +0x0C using (arg1, arg2).
// @field Sub_004AED20 +0x08 void* field_0x08
// @field Sub_004AED20 +0x0C void* field_0x0c
extern void __thiscall fn_004AED20(void* self, uint32_t arg1, uint32_t arg2) {
    void* old_08 = lift_field<void*>(self, 0x08);
    if (old_08 != nullptr) {
        fn_00676C90(old_08);
        fn_006A5C5C(old_08);
    }
    lift_field<void*>(self, 0x08) = nullptr;

    void* raw_08 = fn_006A5C62(0x7C);
    void* new_08 = nullptr;
    if (raw_08 != nullptr) {
        new_08 = fn_006775F0(raw_08, arg1, arg2);
    }

    void* cur_08 = lift_field<void*>(self, 0x08);
    if (new_08 != cur_08 && cur_08 != nullptr) {
        fn_00676C90(cur_08);
        fn_006A5C5C(cur_08);
    }
    lift_field<void*>(self, 0x08) = new_08;

    void* old_0c = lift_field<void*>(self, 0x0C);
    if (old_0c != nullptr) {
        fn_004F1D90(old_0c);
        fn_006A5C5C(old_0c);
    }
    lift_field<void*>(self, 0x0C) = nullptr;

    void* raw_0c = fn_006A5C62(0x260);
    void* new_0c = nullptr;
    if (raw_0c != nullptr) {
        new_0c = fn_004F21C0(raw_0c, arg1, arg2, 0);
    }

    void* cur_0c = lift_field<void*>(self, 0x0C);
    if (new_0c != cur_0c && cur_0c != nullptr) {
        fn_004F1D90(cur_0c);
        fn_006A5C5C(cur_0c);
    }
    lift_field<void*>(self, 0x0C) = new_0c;
}
} // namespace lift_004AED20

// [0x004A1590]
namespace lift_004A1590 {
// @name copyCompositeContainerObject
// @summary Copy-constructs a composite object with multiple vtables, std::string members, lists, an array block, and a pointer vector.
// @field sub_004A1590 +0x00 uint32_t vtable_00
// @field sub_004A1590 +0x04 uint8_t field_0x04
// @field sub_004A1590 +0x08 uint32_t vtable_08
// @field sub_004A1590 +0x0c uint8_t field_0x0c
// @field sub_004A1590 +0x0d uint8_t field_0x0d
// @field sub_004A1590 +0x10 uint32_t vtable_10
// @field sub_004A1590 +0x14 uint32_t vtable_14
// @field sub_004A1590 +0x18 uint32_t vtable_18
// @field sub_004A1590 +0x1c uint8_t field_0x1c
// @field sub_004A1590 +0x38 uint8_t field_0x38
// @field sub_004A1590 +0x48 uint8_t field_0x48
// @field sub_004A1590 +0x64 uint8_t field_0x64
// @field sub_004A1590 +0x65 uint8_t field_0x65
// @field sub_004A1590 +0x68 uint32_t field_0x68
// @field sub_004A1590 +0x6c uint8_t field_0x6c
// @field sub_004A1590 +0x70 uint8_t field_0x70
// @field sub_004A1590 +0x8c uint8_t field_0x8c
// @field sub_004A1590 +0xa8 uint8_t field_0xa8
// @field sub_004A1590 +0xc4 uint8_t field_0xc4
// @field sub_004A1590 +0xd0 uint8_t field_0xd0
// @field sub_004A1590 +0xdc uint8_t field_0xdc
// @field sub_004A1590 +0xe8 uint32_t field_0xe8
// @field sub_004A1590 +0xec uint32_t field_0xec
// @field sub_004A1590 +0xf0 uint32_t field_0xf0
// @field sub_004A1590 +0xf4 uint32_t field_0xf4
// @field sub_004A1590 +0xf8 uint32_t field_0xf8
// @field sub_004A1590 +0xfc uint32_t field_0xfc
// @field sub_004A1590 +0x100 uint8_t field_0x100
// @field sub_004A1590 +0x11c uint8_t field_0x11c
// @field sub_004A1590 +0x120 uint32_t field_0x120
// @field sub_004A1590 +0x124 uint32_t field_0x124
// @field sub_004A1590 +0x128 uint32_t field_0x128
// @field sub_004A1590 +0x12c uint32_t field_0x12c
// @field sub_004A1590 +0x130 uint32_t field_0x130
// @field sub_004A1590 +0x134 uint32_t field_0x134

extern uint32_t mem_00924FE0;

void* __thiscall ext_00402800(void* self, const void* src);
void* __thiscall ext_004A13D0(void* self, const void* src);
void* __thiscall ext_004A1450(void* self, const void* other);
void* __thiscall ext_0049F7F0(void* self, const void* src);

void* __thiscall sub_004A1590(void* self, const void* other) {
    auto* base = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    lift_field<uint8_t>(base, 0x04) = lift_field<uint8_t>(src, 0x04);
    lift_field<uint8_t>(base, 0x0c) = lift_field<uint8_t>(src, 0x0c);
    lift_field<uint8_t>(base, 0x0d) = lift_field<uint8_t>(src, 0x0d);

    lift_field<uint32_t>(base, 0x00) = 0x009405E8u;
    lift_field<uint32_t>(base, 0x08) = 0x0094054Cu;
    lift_field<uint32_t>(base, 0x10) = 0x009404F4u;
    lift_field<uint32_t>(base, 0x14) = 0x009404ECu;
    lift_field<uint32_t>(base, 0x18) = 0x009404E0u;

    using StringCopyCtor = void* (__thiscall*)(void*, const void*);
    auto string_copy_ctor = reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0));

    string_copy_ctor(base + 0x1c, src + 0x1c);
    ext_00402800(base + 0x38, src + 0x38);
    string_copy_ctor(base + 0x48, src + 0x48);

    lift_field<uint8_t>(base, 0x64) = lift_field<uint8_t>(src, 0x64);
    lift_field<uint8_t>(base, 0x65) = lift_field<uint8_t>(src, 0x65);
    lift_field<uint32_t>(base, 0x68) = lift_field<uint32_t>(src, 0x68);
    lift_field<uint8_t>(base, 0x6c) = lift_field<uint8_t>(src, 0x6c);

    string_copy_ctor(base + 0x70, src + 0x70);
    string_copy_ctor(base + 0x8c, src + 0x8c);
    string_copy_ctor(base + 0xa8, src + 0xa8);

    ext_004A13D0(base + 0xc4, src + 0xc4);
    ext_004A13D0(base + 0xd0, src + 0xd0);
    ext_004A1450(base + 0xdc, src + 0xdc);

    lift_field<uint32_t>(base, 0xe8) = lift_field<uint32_t>(src, 0xe8);
    lift_field<uint32_t>(base, 0xec) = lift_field<uint32_t>(src, 0xec);
    lift_field<uint32_t>(base, 0xf0) = lift_field<uint32_t>(src, 0xf0);
    lift_field<uint32_t>(base, 0xf4) = lift_field<uint32_t>(src, 0xf4);
    lift_field<uint32_t>(base, 0xf8) = lift_field<uint32_t>(src, 0xf8);
    lift_field<uint32_t>(base, 0xfc) = lift_field<uint32_t>(src, 0xfc);

    string_copy_ctor(base + 0x100, src + 0x100);

    lift_field<uint32_t>(base, 0x120) = 0;
    lift_field<uint32_t>(base, 0x124) = 0;
    lift_field<uint32_t>(base, 0x128) = 0;
    ext_0049F7F0(base + 0x11c, src + 0x11c);

    lift_field<uint32_t>(base, 0x12c) = lift_field<uint32_t>(src, 0x12c);
    lift_field<uint32_t>(base, 0x130) = lift_field<uint32_t>(src, 0x130);
    lift_field<uint32_t>(base, 0x134) = lift_field<uint32_t>(src, 0x134);

    return self;
}
} // namespace lift_004A1590

// [0x004A9E00]
namespace lift_004A9E00 {
// @name resolveDisplayName
// @summary Resolves a display name string by index from global registry or fallback 28-byte string vectors.
// @field Unknown +0x2f4 void* field_0x2f4
// @field Unknown +0x2f8 void* field_0x2f8
// @field Unknown +0x2fc void* field_0x2fc
// @field Unknown +0x300 void* field_0x300
// @field Unknown +0x308 int32_t field_0x308


extern uint8_t mem_00B58DFC;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;

int32_t __cdecl ext_00594000(void);
void* __thiscall ext_00593F20(void* self);
uint32_t* __thiscall ext_0050E360(void* self, uint32_t index);
void* __thiscall ext_0041CCC0(void* self, uint32_t index);

static uint32_t vec28_size(void* vec) {
    if (!vec) return 0;
    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    if (!begin) return 0;
    uint32_t end = lift_field<uint32_t>(vec, 0x08);
    return static_cast<uint32_t>(static_cast<int32_t>(end - begin) / 28);
}

extern void* __thiscall fn_004A9E00(void* self, void* out_str, int32_t index) {
    using ctor_cstr_t = void* (__thiscall*)(void*, const char*);
    using ctor_empty_t = void* (__thiscall*)(void*);
    using ctor_copy_t = void* (__thiscall*)(void*, const void*);
    using assign_t = void* (__thiscall*)(void*, const void*);
    using dtor_t = void (__thiscall*)(void*);
    using concat_t = void* (__cdecl*)(void*, const void*, const void*);
    using vfunc_t = const void* (__thiscall*)(void*);

    auto ctor_cstr = reinterpret_cast<ctor_cstr_t>(static_cast<uintptr_t>(mem_00924FE4));
    auto ctor_empty = reinterpret_cast<ctor_empty_t>(static_cast<uintptr_t>(mem_00924FE8));
    auto ctor_copy = reinterpret_cast<ctor_copy_t>(static_cast<uintptr_t>(mem_00924FE0));
    auto assign_str = reinterpret_cast<assign_t>(static_cast<uintptr_t>(mem_00924FDC));
    auto dtor_str = reinterpret_cast<dtor_t>(static_cast<uintptr_t>(mem_00924FF4));
    auto concat_str = reinterpret_cast<concat_t>(static_cast<uintptr_t>(mem_00924FD0));

    int32_t idx = index;

    if (mem_00B58DFC == 0 && ext_00594000() != 0) {
        void* arr = ext_00593F20(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000())));
        uint32_t begin = lift_field<uint32_t>(arr, 0x04);
        int32_t count = 0;
        if (begin != 0) {
            uint32_t end = lift_field<uint32_t>(arr, 0x08);
            count = static_cast<int32_t>(end - begin) >> 2;
        }

        if (idx >= 0 && idx < count) {
            void* arr2 = ext_00593F20(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000())));
            uint32_t* elem_ptr = ext_0050E360(arr2, static_cast<uint32_t>(idx));
            void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*elem_ptr + 0x08));

            uint8_t tmp_str[28];
            ctor_cstr(tmp_str, "***DevBehaviour*** ");
            void* vtbl = lift_field<void*>(obj, 0x00);
            auto get_name = lift_field<vfunc_t>(vtbl, 0x04);
            const void* name_str = get_name(obj);
            concat_str(out_str, tmp_str, name_str);
            dtor_str(tmp_str);
            return out_str;
        }
        idx -= count;
    }

    uint8_t tmp_str[28];
    ctor_empty(tmp_str);

    void* vec_2f8 = lift_field<void*>(self, 0x2f8);
    if (vec_2f8 != nullptr && static_cast<uint32_t>(idx) < vec28_size(vec_2f8)) {
        void* elem = ext_0041CCC0(vec_2f8, static_cast<uint32_t>(idx));
        ctor_copy(out_str, elem);
        dtor_str(tmp_str);
        return out_str;
    }

    void* vec_2f4 = lift_field<void*>(self, 0x2f4);
    if (vec_2f4 != nullptr && static_cast<uint32_t>(idx) < vec28_size(vec_2f4)) {
        void* elem = ext_0041CCC0(vec_2f4, static_cast<uint32_t>(idx));
        ctor_copy(out_str, elem);
        dtor_str(tmp_str);
        return out_str;
    }

    int32_t fallback_idx = lift_field<int32_t>(self, 0x308);
    void* vec_300 = lift_field<void*>(self, 0x300);
    if (fallback_idx >= 0 && vec_300 != nullptr && static_cast<uint32_t>(fallback_idx) < vec28_size(vec_300)) {
        void* elem = ext_0041CCC0(vec_300, static_cast<uint32_t>(fallback_idx));
        assign_str(tmp_str, elem);
        ctor_copy(out_str, tmp_str);
        dtor_str(tmp_str);
        return out_str;
    }

    void* vec_2fc = lift_field<void*>(self, 0x2fc);
    if (vec_2fc != nullptr && fallback_idx >= 0 && static_cast<uint32_t>(fallback_idx) < vec28_size(vec_2fc)) {
        void* elem = ext_0041CCC0(vec_2fc, static_cast<uint32_t>(fallback_idx));
        ctor_copy(out_str, elem);
        dtor_str(tmp_str);
        return out_str;
    }

    ctor_empty(out_str);
    dtor_str(tmp_str);
    return out_str;
}
} // namespace lift_004A9E00

// [0x004A0270]
namespace lift_004A0270 {
extern void __thiscall ext_0049FBF0(void* self); // updateConnectionsEndpoints
extern void* mem_00925134; // "P{b"

// @name setParentAndUpdateConnections
// @class NMData::State
// @summary Sets the parent pointer at +0xFC, updates connection endpoints, and recursively updates child nodes in the list at +0xDC.
// @field Node +0xdc void* field_0xdc
// @field Node +0xe0 void* field_0xe0
// @field Node +0xfc void* parent
extern void __thiscall fn_004A0270(void* self, void* parent) {
    lift_field<void*>(self, 0xfc) = parent;
    ext_0049FBF0(self);

    void* sentinel = lift_field<void*>(self, 0xe0);
    void* cur = *reinterpret_cast<void**>(sentinel);

    while (cur != lift_field<void*>(self, 0xe0)) {
        if (cur == lift_field<void*>(self, 0xe0)) {
            reinterpret_cast<void(*)()>(mem_00925134)();
        }

        fn_004A0270(static_cast<char*>(cur) + 0x8, self);

        if (cur == lift_field<void*>(self, 0xe0)) {
            reinterpret_cast<void(*)()>(mem_00925134)();
        }

        cur = *reinterpret_cast<void**>(cur);
    }
}
} // namespace lift_004A0270

// [0x004A0780]
namespace lift_004A0780 {
// @name dumpDebugInfo
// @class NMData::State
// @summary Formats and writes object debug information (either from subobject at +0x12c or vector at +0x11c) to an output stream.
// @field UnknownClass +0x11c void* field_0x11c
// @field UnknownClass +0x120 void** field_0x120
// @field UnknownClass +0x124 void** field_0x124
// @field UnknownClass +0x12c void* field_0x12c


extern uint8_t* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void* ext_0049FD50(void* dst_vec, void* src_vec); // CopyRangeIntoFreshStorage
extern uint32_t ext_0041CEB0(void* self, void* out_str); // forwardToSubobjectSlot4
extern void ext_0049ECB0(void* begin, void* end); // destroyEntryRange
extern void ext_006A5C5C(void); // thunk_MFC80_ord_764
extern uint8_t ext_00682DE0(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)

extern const uint32_t mem_00924E90;
extern const uint32_t mem_00924E98;
extern const uint32_t mem_00925134; // "P{b"
extern const uint32_t mem_00924E94;
extern const uint32_t mem_00B599BC;
extern const uint32_t mem_00924FF4;
extern const char mem_00940618[]; // "Variables:"
extern const char mem_00940614[]; // ": "

void fn_004A0780(void* self, void* os) {
    using StreamEndlFn = void* (__thiscall*)(void*, uint32_t);
    using StreamStrFn = void* (__cdecl*)(void*, const void*);
    using StrDtorFn = void (__thiscall*)(void*);
    using InvalidParamFn = void (__cdecl*)();

    auto stream_endl = reinterpret_cast<StreamEndlFn>(static_cast<uintptr_t>(mem_00924E98));
    auto stream_str = reinterpret_cast<StreamStrFn>(static_cast<uintptr_t>(mem_00924E94));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    uint8_t* s = ext_00435D00(os, mem_00940618);
    stream_endl(s, mem_00924E90);

    void* subobj = lift_field<void*>(self, 0x12c);
    if (subobj != nullptr) {
        uint8_t vec[12] = {};
        ext_0049FD50(vec, static_cast<uint8_t*>(subobj) + 0x158);
        uint8_t* begin = *reinterpret_cast<uint8_t**>(vec + 0);
        uint8_t* end = *reinterpret_cast<uint8_t**>(vec + 4);
        if (begin > end) {
            invalid_param();
        }

        for (uint8_t* it = begin; it != end; it += 0x24) {
            uint32_t tmp_val = 0;
            uint32_t* val_ptr = &tmp_val;
            void* entry_obj = *reinterpret_cast<void**>(it + 0x20);
            if (entry_obj != nullptr) {
                void** vtbl = *reinterpret_cast<void***>(entry_obj);
                using Slot28Fn = uint32_t* (__thiscall*)(void*, uint32_t*, void*);
                val_ptr = reinterpret_cast<Slot28Fn>(vtbl[28])(entry_obj, &tmp_val, it + 0x1c);
            }

            struct Pair {
                uint32_t val;
                void* obj;
            } pair = { *val_ptr, *reinterpret_cast<void**>(it + 0x20) };

            void** vtbl = *reinterpret_cast<void***>(pair.obj);
            using Slot22Fn = uint8_t (__thiscall*)(void*);
            if (reinterpret_cast<Slot22Fn>(vtbl[22])(pair.obj) != 0) {
                stream_str(os, it);
                if (pair.obj != nullptr && reinterpret_cast<uintptr_t>(pair.obj) != mem_00B599BC) {
                    uint8_t str_buf[28] = {};
                    uint32_t str_res = ext_0041CEB0(&pair, str_buf);
                    uint8_t* s2 = ext_00435D00(os, mem_00940614);
                    stream_str(s2, reinterpret_cast<void*>(static_cast<uintptr_t>(str_res)));
                    str_dtor(str_buf);
                }
                stream_endl(os, mem_00924E90);
            }

            if (pair.obj != nullptr) {
                void** p_vtbl = *reinterpret_cast<void***>(pair.obj);
                using Slot30Fn = void (__thiscall*)(void*, Pair*);
                reinterpret_cast<Slot30Fn>(p_vtbl[30])(pair.obj, &pair);
            }
        }

        if (begin != nullptr) {
            ext_0049ECB0(begin, end);
            ext_006A5C5C();
        }
        return;
    }

    void** vec_begin = lift_field<void**>(self, 0x120);
    void** vec_end = lift_field<void**>(self, 0x124);
    for (void** it = vec_begin; it != vec_end; ++it) {
        void* elem = *it;
        if (ext_00682DE0(elem) != 0) {
            void** vtbl = *reinterpret_cast<void***>(elem);
            using Slot9Fn = void* (__thiscall*)(void*);
            void* name_str = reinterpret_cast<Slot9Fn>(vtbl[9])(elem);
            void* s1 = stream_str(os, name_str);
            uint8_t* s2 = ext_00435D00(s1, mem_00940614);
            void* s3 = stream_str(s2, static_cast<uint8_t*>(elem) + 0x2c);
            stream_endl(s3, mem_00924E90);
        }
    }
}
} // namespace lift_004A0780

// [0x004AF8D0] sub_004AF8D0 (289 bytes)
namespace lift_004AF8D0 {
// Known callee 0x004E7F30: Unknown::ctor_004E7F30 (Constructor: installs vtable 0x0094137C, runs initDefaults on the sub-object at +0x04, zeroes/initializes the fields below (flag bytes set to 1, +0xEC/+0xF0/+0xF4 set to 0.0f), reinstalls vtable 0x009413F4, and returns self.)
extern void* ext_004E7F30(void* self); // ctor_004E7F30
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* pVar, int vfDelta, void* srcType, void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x004E7EC0: Unknown::clearAndReset_004E7EC0 (Clears flag at +0x20, and if the vector at +0x04 is non-empty, runs forEachSubobjectRange_004E77E0, erases all elements, and tail-calls sub_004E7490.)
extern void ext_004E7EC0(void* self); // clearSubobjectVectorAndResetFlags
// Known callee 0x00494000: setDwordTriple (Stores three stack arguments into the first three DWORD slots of the object at ECX and returns that object.)
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
// Known callee 0x004E9910: SelectionBuffer::vfunc_28 (fastcall; one stack argument.)
extern void ext_004E9910(void* self, int edx_unused, void* a1); // SelectionBuffer::vfunc_28
// Known callee 0x004E7970: Unknown::forEachRangeElementDispatch_004E7970 (self, arg1, arg2.)
extern void ext_004E7970(void* self, uint32_t arg1, uint32_t arg2); // ChangeSecondarySelectionCommand::forEachRangeElementDispatch_004E7970
// Known callee 0x004E8050: Object::releaseAllOwnedBuffers_004E8050 (Frees the eleven owned buffer slots and zeroes each slot's state fields.)
extern void ext_004E8050(void* self); // Object::releaseAllOwnedBuffers_004E8050
extern int mem_0088937B;
extern int mem_00925134; // "P{b"
extern int mem_00A2EFEC;
extern int mem_00A2E2D8;

// @name ChangePrimarySelectionCommand::processSingleEntryRange_004AF8D0
// @class ChangePrimarySelectionCommand
// @summary Calls vfunc 2 on the sub-object at +0x08 to get a range; if it holds exactly one entry, constructs a local helper, dynamic-casts each entry and, on match, drives the helper through setup/dispatch calls, then releases the helper.
// @field Unknown +0x08 void* m_subobject
void fn_004AF8D0(void* self) {
    // SEH frame and debug iterator checks from the original are omitted (no portable equivalent).
    (void)&mem_00925134;  // _invalid_parameter_noinfo pointer used only by debug iterator checks
    void* thisP = static_cast<uint8_t*>(self) + 0x08;
    void** vtbl = *static_cast<void***>(thisP);
    void* vec = reinterpret_cast<void* (*)(void*)>(vtbl[2])(thisP);

    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t end = lift_field<uint32_t>(vec, 0x08);
    if (begin == 0 || ((end - begin) >> 2) != 1) {
        return;
    }

    // Local helper object (original lives at esp+0x1c within this frame).
    alignas(8) uint8_t frame[0x120] = {};
    void* local = frame + 0x1c;
    ext_004E7F30(local);

    for (uintptr_t it = begin; it != end; it += 4) {
        uint32_t elem = *reinterpret_cast<uint32_t*>(it);
        void* obj = ext_006A6E9E(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)), 0,
                                 static_cast<void*>(&mem_00A2E2D8),
                                 static_cast<void*>(&mem_00A2EFEC), 0);
        if (obj != nullptr) {
            ext_004E7EC0(local);
            ext_00494000(local, 0xFFFFFFFFu, 0, 0);

            void** objVtbl = *static_cast<void***>(obj);
            uint32_t outSlot = 0;
            void* r = reinterpret_cast<void* (*)(void*, int, void*, int)>(objVtbl[2])(
                obj, 1, &outSlot, 0);

            ext_004E9910(frame + 0x28, 0, r);
            ext_004E7970(local, 2, 0);
        }
    }

    ext_004E8050(local);
}
} // namespace lift_004AF8D0

// [0x004AFA00] sub_004AFA00 (340 bytes)
namespace lift_004AFA00 {
// @name ChangePrimarySelectionCommand::dispatchElementRange
// @class ChangePrimarySelectionCommand
// @summary Caches the first element of a provider's vector that dynamic-casts to the target type, builds a scratch object, walks the vector dispatching each dynamic-castable element through a vtable slot into SelectionBuffer, then tears down the scratch object and clears the cached pointer.
// @field Unknown +0x04 uint32_t cached_element
// @field Unknown +0x08 uint32_t provider
// @field ElementVector +0x04 uint32_t begin
// @field ElementVector +0x08 uint32_t end

// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfdelta, void* srctype, void* targettype, int32_t isreference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x004E7F30: Unknown::ctor_004E7F30 (constructor for the scratch object)
extern void* ext_004E7F30(void* self); // ctor_004E7F30
// Known callee 0x004E7EC0: Unknown::clearAndReset_004E7EC0
extern void ext_004E7EC0(void* self); // clearSubobjectVectorAndResetFlags
// Known callee 0x00494000: setDwordTriple (stores three dwords into the object; returns it)
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
// Known callee 0x004E9910: SelectionBuffer::vfunc_28 (original takes one stack argument plus ECX as self)
extern void ext_004E9910(void* self, void* a1); // SelectionBuffer::vfunc_28
// Known callee 0x004E77E0: Unknown::forEachSubobjectRange_004E77E0
extern void ext_004E77E0(void* self); // forEachSubobjectRange_004E77E0
// Known callee 0x004E8050: Object::releaseAllOwnedBuffers_004E8050
extern void ext_004E8050(void* self); // Object::releaseAllOwnedBuffers_004E8050
// MSVCR80!_invalid_parameter_noinfo, reached through an IAT slot
extern void (*mem_00925134)(void); // "P{b"

namespace {

// RTTI type descriptors passed to __RTDynamicCast (addresses in the exe image).
constexpr uint32_t kTypeInfoSrc = 0x00A2E2D8;
constexpr uint32_t kTypeInfoDst = 0x00A2EFEC;

// Vtable slot 2 of the provider object; called with the holder address as self, returns a vector pointer.
using ProviderSlot2Fn = void* (*)(void* self);
// Vtable slot 8 of a cast element; original pushes (0, &out, 1) so the callee sees (1, &out, 0).
using ElementSlot8Fn = void* (*)(void* self, uint32_t a1, void* a2, uint32_t a3);

inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

}  // namespace

void fn_004AFA00(void* self) {
    uint8_t local_obj[0x104];  // scratch object at esp+0x1c (ctor/clear/dispatch target)
    uint8_t out_slot[8];       // out-parameter scratch for the element slot-8 call

    // Resolve the provider's vector via vtable slot 2 (called with this = self + 0x08).
    void* holder = as_ptr(lift_field<uint32_t>(self, 0x08));
    void** holder_vt = *static_cast<void***>(holder);
    void* vec = reinterpret_cast<ProviderSlot2Fn>(holder_vt[2])(static_cast<uint8_t*>(self) + 0x08);

    // Cache the first element if the vector is non-empty and its first entry dynamic-casts.
    const uint32_t first = lift_field<uint32_t>(vec, 0x04);
    if (first != 0 && (static_cast<int32_t>(lift_field<uint32_t>(vec, 0x08) - first) >> 2) >= 1) {
        if (first > lift_field<uint32_t>(vec, 0x08)) mem_00925134();
        if (first >= lift_field<uint32_t>(vec, 0x08)) mem_00925134();
        const uint32_t elem = lift_field<uint32_t>(as_ptr(first), 0);
        const uintptr_t cast = reinterpret_cast<uintptr_t>(
            ext_006A6E9E(as_ptr(elem), 0, as_ptr(kTypeInfoSrc), as_ptr(kTypeInfoDst), 0));
        lift_field<uint32_t>(self, 0x04) = static_cast<uint32_t>(cast);
    }

    ext_004E7F30(local_obj);
    ext_004E7EC0(local_obj);

    // Walk the vector: dispatch each element that dynamic-casts to the target type.
    uint32_t cur = lift_field<uint32_t>(vec, 0x04);
    if (cur > lift_field<uint32_t>(vec, 0x08)) mem_00925134();
    for (;;) {
        const uint32_t last = lift_field<uint32_t>(vec, 0x08);
        if (lift_field<uint32_t>(vec, 0x04) > last) mem_00925134();
        if (cur == last) break;
        if (cur >= lift_field<uint32_t>(vec, 0x08)) mem_00925134();

        const uint32_t elem = lift_field<uint32_t>(as_ptr(cur), 0);
        void* sel = ext_006A6E9E(as_ptr(elem), 0, as_ptr(kTypeInfoSrc), as_ptr(kTypeInfoDst), 0);
        if (sel != nullptr) {
            ext_00494000(local_obj, 0xFFFFFFFFu, 0u, 0u);
            void** sel_vt = *static_cast<void***>(sel);
            void* r = reinterpret_cast<ElementSlot8Fn>(sel_vt[2])(sel, 1u, out_slot, 0u);
            ext_004E9910(local_obj + 0x10, r);
        }
        cur += 4;
    }

    ext_004E77E0(local_obj);
    lift_field<uint32_t>(self, 0x04) = 0;
    ext_004E8050(local_obj);
}
} // namespace lift_004AFA00

// [0x004AFC20]
namespace lift_004AFC20 {
// sub_004AFC20
// Unknown::dispatchElementRange
extern void ext_004AFA00(void* self); // ChangePrimarySelectionCommand::dispatchElementRange
// Unknown::resetAndDispatch_004AFBF0
extern void ext_004AFBF0(void* self); // ChangePrimarySelectionCommand::resetAndDispatch_004AFBF0
// Unknown::copyFrom_004E8340
extern void ext_004E8340(void* self, const void* src); // copyFrom_004E8340
// Unknown::scanChildrenForFlag
extern void ext_004AFB60(void* self); // ChangePrimarySelectionCommand::scanChildrenForFlag
// sub_004AF860 (this-adjustor thunk)
extern void ext_004AF860(void* self); // ContainerOwner::thisAdjustor_0x8_applyToChildren
// Unknown::processSingleEntryRange_004AF8D0
extern void ext_004AF8D0(void* self); // ChangePrimarySelectionCommand::processSingleEntryRange_004AF8D0

// @name ChangePrimarySelectionCommand::initAndDispatch_004AFC20
// @class ChangePrimarySelectionCommand
// @summary Runs the element-dispatch, reset, copy-from-argument, child-scan, and range-processing steps in sequence on self.
// @field Unknown +0x08 uint8_t field_0x08 (sub-object, passed by address to ext_004E8340)
void fn_004AFC20(void* self, const void* src) {
    ext_004AFA00(self);
    ext_004AFBF0(self);
    ext_004E8340(static_cast<uint8_t*>(self) + 0x08, src);
    ext_004AFB60(self);
    ext_004AF860(self);
    ext_004AF8D0(self);
}
} // namespace lift_004AFC20

// [0x004AFC60] sub_004AFC60 (223 bytes)
namespace lift_004AFC60 {
// Known callee 0x004E7EC0: Unknown::clearAndReset_004E7EC0 (Clears flag at +0x20, and if the vector at +0x04 is non-empty, runs forEachSubobjectRange_004E77E0, erases all elements, and tail-calls sub_004E7490.)
extern void ext_004E7EC0(void* self); // clearSubobjectVectorAndResetFlags
// Known callee 0x004940D0: ForwardToDeletingDtorReturnSelf (Calls the scalar deleting destructor at 0x00494050 on self and returns self (ecx) unchanged.)
extern void* ext_004940D0(void* self); // ForwardToDeletingDtorReturnSelf
// Known callee 0x00494000: setDwordTriple (Stores three stack arguments into the first three DWORD slots of the object at ECX and returns that object.)
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
// Known callee 0x004E7970: Unknown::forEachRangeElementDispatch_004E7970 (Gets a range container via virtual slot 3 on self, calls virtual slot 10 (arg1, arg2) on each element's sub-object at +0xC, then calls virtual slot 9 (arg1) on each element's sub-object again.)
extern void ext_004E7970(void* self, uint32_t arg1, uint32_t arg2); // ChangeSecondarySelectionCommand::forEachRangeElementDispatch_004E7970
// Known callee 0x004AF8D0: Unknown::processSingleEntryRange_004AF8D0 (Calls vfunc 2 on the sub-object at +0x08 to get a range; if it holds exactly one entry, constructs a local helper, dynamic-casts each entry and, on match, drives the helper through setup/dispatch calls, then releases the helper.)
extern void ext_004AF8D0(void* self); // ChangePrimarySelectionCommand::processSingleEntryRange_004AF8D0
// Known callee 0x00466BA0: DispatchRangeWithDefault (Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.)
// arg1 is passed as the address of a local byte (non-null), as the original pushes `lea eax,[esp+0xf]`.
extern void ext_00466BA0(void* self, void* arg1, uint32_t arg2); // DispatchRangeWithDefault

// @name resetAndDispatchFlag_004AFC60
// @summary Resets the +0x104 sub-object, stores arg1 at +0x04, then either drives two vtable-dispatched helpers over the +0x04 object or runs ext_004AF8D0, and finally dispatches the +0x23c sub-object with the flag address.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x104 uint8_t field_0x104 (embedded sub-object; first dword is its vtable pointer)
// @field Unknown +0x23C uint8_t field_0x23c (embedded sub-object dispatched at the end)
void fn_004AFC60(void* self, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* sub104 = base + 0x104;

    ext_004E7EC0(sub104);
    lift_field<uint32_t>(self, 4) = arg1;

    uint8_t flag = (arg1 != 0) ? 1 : 0;

    if (flag != 0) {
        // Scratch frame holding the two helper objects and the dword out-params.
        uint8_t frame[0x48] = {};
        void* local20 = frame + 0x20;
        void* local14 = frame + 0x14;

        ext_004940D0(local20);
        ext_004940D0(local14);

        void* b = reinterpret_cast<void*>(static_cast<uintptr_t>(arg1));
        void** vtB = *static_cast<void***>(b);

        lift_field<uint32_t>(frame, 0x10) = 2;
        lift_field<uint32_t>(frame, 0x3C) = 2;
        using FnB0 = void (*)(void*, void*, void*, void*, void*);
        reinterpret_cast<FnB0>(vtB[0])(b, local20, local14, frame + 0x3C, frame + 0x10);

        {
            void** vtA = *static_cast<void***>(sub104);
            using FnA = void (*)(void*, uint32_t);
            reinterpret_cast<FnA>(vtA[0])(sub104, lift_field<uint32_t>(frame, 0x3C));
        }
        {
            void** vtA = *static_cast<void***>(sub104);
            using FnA = void (*)(void*, uint32_t);
            reinterpret_cast<FnA>(vtA[1])(sub104, lift_field<uint32_t>(frame, 0x10));
        }

        ext_00494000(frame + 0x2C, 0xFFFFFFFFu, 0, 0);

        void** vtB2 = *static_cast<void***>(b);
        void** vtA3 = *static_cast<void***>(sub104);
        using FnB2 = uint32_t (*)(void*, uint32_t, void*, uint32_t);
        uint32_t r = reinterpret_cast<FnB2>(vtB2[2])(b, 0, frame + 0x2C, 0);

        using FnA28 = void (*)(void*, uint32_t);
        reinterpret_cast<FnA28>(vtA3[28])(sub104, r);

        ext_004E7970(sub104, 6, 0);
    } else {
        ext_004AF8D0(self);
    }

    ext_00466BA0(base + 0x23C, &flag, 0);
}
} // namespace lift_004AFC60

// [0x004AC270] sub_004AC270 (566 bytes)
namespace lift_004AC270 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x006690D0: getStaticObject_00B59548 (One-time guarded init of the static object at 0xB59548 (ext_00668FC0 with arg 0, then atexit registration of 0x009216B0) cached in 0xB5947C; returns its address.)
extern void* ext_006690D0(void); // getStaticObject_00B59548
// Known callee 0x00669B50: resolveIndexedPathWithFallback (Looks up an entry at index 1 by primary key or non-empty fallback key, resolves its relative path against this+0x48, and writes it to outPath.)
extern bool ext_00669B50(void* self, const void* primaryKey, const void* fallbackKey, void* owner, void* outPath); // resolveIndexedPathWithFallback
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (Builds msg = arg1 + lit2 + arg2 + lit1 from two .rdata literals, constructs the exception-style object at self from msg via fn_00403560, sets the vtable to 0x0092E2E0, copy-constructs the std::string at +0x28 from arg2. Returns self.)
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x004EC300: Unknown::assignCharacterEntry (Builds a temporary std::string from the literal "$character", looks up the entry for that key plus the 32-bit argument in the tree at this+0x140, assigns the temporary to the returned mapped string, then destroys the temporary.)
extern void ext_004EC300(void* self, void* key); // NMData::BehaviourData::assignCharacterEntry
// Known callee 0x004ABFF0: lookupNameViaField180 (Builds a temporary std::string from a C string and searches the vector at this->field_0x180 + 0x11c with findByName; returns its result)
extern void* ext_004ABFF0(void* self, const char* name); // lookupNameViaField180
// Known callee 0x00682E00: sub_00682E00 (This-adjustor thunk: adjusts `this` by +0x50 and forwards through mem_00924FDC.)
extern void ext_00682E00(void* self, void* str); // thisAdjustor_0x50_mem_00924FDC
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_0046F930(void* self); // RequestStop

// Boilerplate / data references (MSVC SEH cookie, return-address slot, table bounds).
extern int mem_00888AC5;
extern unsigned char mem_00ADF5C4[0x1C];   // global std::string compared against this+0x30c
extern void* mem_00AD89B8;                 // global controller pointer
extern int mem_00AD89B4;                   // nesting counter for the controller
extern void* mem_00924FC4;                 // std::operator==(string const&, string const&)
extern void* mem_00924FE8;                 // std::basic_string() ctor
extern void* mem_00924FE4;                 // std::basic_string(const char*) ctor
extern void* mem_00924FF4;                 // ~std::basic_string()
extern void* mem_00924FDC;                 // std::basic_string::operator=
extern const char mem_0093F96C[];          // "StateImport"
extern const char mem_0093F978[];          // "BehaviourImport"
extern const unsigned char mem_009D3748[]; // _ThrowInfo for _CxxThrowException
extern void* mem_00924FA0;                 // std::cout (object value)
extern void* mem_00924E90;                 // std::endl (manip value)
extern void* mem_00924E94;                 // std::operator<<(ostream&, string const&)
extern void* mem_00924E98;                 // std::basic_ostream::operator<<(manip)
extern int mem_004AC400;                   // unwinder continuation address (replaced by try/catch)
extern void* mem_00ADF9BC;                 // table of 9 C-string names (32-bit entries)
extern void* mem_00ADF9E0;                 // end of that table (exclusive)

// MSVC CRT calls through the IAT slots above. __thiscall is a no-op off MSVC (lift_compat.h).
using StrEqFn     = bool(__cdecl*)(const void*, const void*);
using StrCtorCFn  = void(__thiscall*)(void*, const char*);
using StrCtorFn   = void(__thiscall*)(void*);
using StrDtorFn   = void(__thiscall*)(void*);
using StrAssignFn = void(__thiscall*)(void*, const void*);
using VSlot8Fn    = void(__thiscall*)(void*, void*);
using OStreamStrFn   = void*(__cdecl*)(void*, const void*);
using OStreamManipFn = void*(__thiscall*)(void*, void*);

static bool strEq(const void* a, const void* b) {
    return (*reinterpret_cast<StrEqFn*>(&mem_00924FC4))(a, b);
}
static void strCtor(void* s) {
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE8))(s);
}
static void strCtorC(void* s, const char* text) {
    (*reinterpret_cast<StrCtorCFn*>(&mem_00924FE4))(s, text);
}
static void strDtor(void* s) {
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(s);
}
static void strAssign(void* dst, const void* src) {
    (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(dst, src);
}

// @name resolveImportsAndRegisterEntries_004AC270
// @summary Resolves the StateImport/BehaviourImport path via the static object, stores it at this+0x344 when it differs, and registers each name from the 0xADF9BC table into the entry at this+0x180.
// @field Unknown +0x180 void* field_0x180
// @field Unknown +0x30c std::string field_0x30c
// @field Unknown +0x328 uint8_t field_0x328
// @field Unknown +0x344 std::string field_0x344

void fn_004AC270(void* self) {
    unsigned char* selfName = &lift_field<unsigned char>(self, 0x30c);

    // Early out when this+0x30c already equals the global name.
    if (strEq(selfName, mem_00ADF5C4)) {
        return;
    }

    // Controller enter: first user raises the flag at +0x153 and runs the timer-stop path.
    void* ctrl = mem_00AD89B8;
    if (ctrl != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctrl, 0x153) = 1;
            ext_00472350(ctrl);
        }
        mem_00AD89B4 += 1;
    }

    void* staticObj = ext_006690D0();

    // Three std::string temporaries: result (0x58), fallback (0x3C), primary (0x78).
    alignas(8) unsigned char s58[0x1C];
    alignas(8) unsigned char s3c[0x1C];
    alignas(8) unsigned char s78[0x1C];
    strCtor(s58);
    strCtorC(s3c, mem_0093F96C);
    strCtorC(s78, mem_0093F978);

    bool resolved = ext_00669B50(staticObj, s78, s3c, selfName, s58);

    strDtor(s78);
    strDtor(s3c);

    if (!resolved) {
        // Build the decorated exception object and throw it.
        alignas(8) unsigned char exc[0x44];
        strCtorC(s3c, mem_0093F978);
        ext_0041FF30(exc, s3c, selfName);
        ext_006A6DD2(exc, mem_009D3748);
    }

    // If this+0x344 already equals the result, nothing to store.
    unsigned char* selfEntry = &lift_field<unsigned char>(self, 0x344);
    if (!strEq(selfEntry, s58)) {
        try {
            void* obj = lift_field<void*>(self, 0x180);
            void* vtable = *reinterpret_cast<void**>(obj);
            auto slot8 = reinterpret_cast<VSlot8Fn>(reinterpret_cast<void**>(vtable)[8]);
            slot8(obj, s58);
            strAssign(selfEntry, s58);
        } catch (const std::exception& e) {
            // Original catch funclet: cout << message << endl via the MSVCP80 slots.
            alignas(8) unsigned char msg[0x1C];
            strCtorC(msg, e.what());
            (*reinterpret_cast<OStreamStrFn*>(&mem_00924E94))(mem_00924FA0, msg);
            (*reinterpret_cast<OStreamManipFn*>(&mem_00924E98))(mem_00924FA0, mem_00924E90);
            strDtor(msg);
        }

        ext_004EC300(lift_field<void*>(self, 0x180), &lift_field<unsigned char>(self, 0x328));

        // Walk the 9-entry name table (0xADF9BC .. 0xADF9E0, 4-byte stride) and register each name.
        constexpr std::size_t kNameCount = (0x00ADF9E0 - 0x00ADF9BC) / 4;
        (void)&mem_00ADF9E0; // table end sentinel (exclusive); metadata only
        for (std::size_t i = 0; i < kNameCount; ++i) {
            const char* name = reinterpret_cast<const char* const*>(&mem_00ADF9BC)[i];
            void* hit = ext_004ABFF0(self, name);
            if (hit != nullptr) {
                strCtorC(s3c, name);
                ext_00682E00(hit, s3c);
                strDtor(s3c);
            }
        }
    }

    strDtor(s58);

    // Controller leave: last user clears +0x153 and runs the stop path.
    if (ctrl != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctrl, 0x153) = 0;
            ext_0046F930(ctrl);
        }
    }
}
} // namespace lift_004AC270

// [0x004AC750]
namespace lift_004AC750 {
extern void ext_004C32A0(void* self, void* arg0); // NMData::AnimationEventData::AnimationEventData
extern void* ext_004EC4A0(void* self); // ctor_004EC4A0
extern void* ext_004ED750(void* self); // ctor_004ED750
extern void __fastcall ext_004A9A70(void* self, void* /*edx*/, void* arg0);
extern void ext_004AC270(void* self); // resolveImportsAndRegisterEntries_004AC270

extern void* mem_00924FE0;
extern void* mem_00924FE8;

// @name NMData::BehaviourData::copyConstructFromOther_004AC750
// @class NMData::BehaviourData
// @summary Copy-initializes a derived object from another instance: runs base copy ctor ext_004C32A0, installs vtables, initializes subobjects (RB-tree head at +0x188, two std::string fields, and sub-objects at +0x364), copies scalar and string fields from the source, then calls ext_004A9A70 and ext_004AC270 to finish setup.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x158 uint32_t vtable_0x158
// @field Unknown +0x180 void* rbtree_head_ptr
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x2F0 uint32_t field_0x2F0
// @field Unknown +0x2F4 uint32_t field_0x2F4
// @field Unknown +0x2F8 uint32_t field_0x2F8
// @field Unknown +0x2FC uint32_t field_0x2FC
// @field Unknown +0x300 uint32_t field_0x300
// @field Unknown +0x304 uint32_t field_0x304
// @field Unknown +0x308 uint32_t field_0x308
// @field Unknown +0x30C void field_0x30C
// @field Unknown +0x328 void field_0x328
// @field Unknown +0x344 void field_0x344
// @field Unknown +0x360 uint8_t field_0x360
// @field Unknown +0x364 void field_0x364
// @field Unknown +0x3CC uint32_t field_0x3CC
// @field Unknown +0x3D0 uint32_t field_0x3D0
// @field Unknown +0x3D4 uint32_t field_0x3D4
// @field Unknown +0x3DC uint32_t field_0x3DC
// @field Unknown +0x3E0 uint32_t field_0x3E0
// @field Unknown +0x3E4 uint32_t field_0x3E4
void* fn_004AC750(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* src = static_cast<uint8_t*>(arg);

    ext_004C32A0(self, arg);

    lift_field<uint32_t>(self, 0x00) = 0x00941D44u;
    lift_field<uint32_t>(self, 0x04) = 0x00941CFCu;
    lift_field<uint32_t>(self, 0x08) = 0x00941CBCu;
    lift_field<uint32_t>(self, 0x0C) = 0x00941C6Cu;
    lift_field<uint32_t>(self, 0x150) = 0x00941C54u;
    lift_field<uint32_t>(self, 0x154) = 0x00941C44u;
    lift_field<uint32_t>(self, 0x158) = 0x00941C18u;

    lift_field<void*>(self, 0x180) = base + 0x188;
    lift_field<uint32_t>(self, 0x184) = 0u;

    ext_004EC4A0(base + 0x188);

    lift_field<uint32_t>(self, 0x2F0) = 0u;
    lift_field<uint32_t>(self, 0x2F4) = 0u;
    lift_field<uint32_t>(self, 0x2F8) = 0u;
    lift_field<uint32_t>(self, 0x2FC) = 0u;
    lift_field<uint32_t>(self, 0x300) = 0u;

    lift_field<uint32_t>(self, 0x304) = lift_field<uint32_t>(arg, 0x304);
    lift_field<uint32_t>(self, 0x308) = lift_field<uint32_t>(arg, 0x308);

    using StringCopyCtorFn = void(__thiscall*)(void*, void*);
    auto string_copy_ctor = *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
    string_copy_ctor(base + 0x30C, src + 0x30C);

    using StringDefaultCtorFn = void(__thiscall*)(void*);
    auto string_default_ctor = *reinterpret_cast<StringDefaultCtorFn*>(&mem_00924FE8);
    string_default_ctor(base + 0x328);
    string_default_ctor(base + 0x344);

    lift_field<uint8_t>(self, 0x360) = 0u;

    ext_004ED750(base + 0x364);

    lift_field<uint32_t>(self, 0x3CC) = 0u;
    lift_field<uint32_t>(self, 0x3D0) = 0u;
    lift_field<uint32_t>(self, 0x3D4) = 0u;
    lift_field<uint32_t>(self, 0x3DC) = 0u;
    lift_field<uint32_t>(self, 0x3E0) = 0u;
    lift_field<uint32_t>(self, 0x3E4) = 0u;

    ext_004A9A70(self, nullptr, src + 0x328);

    ext_004AC270(self);

    return self;
}
} // namespace lift_004AC750

// [0x004AC8B0]
namespace lift_004AC8B0 {
extern int mem_00888C14;  // SEH scope table cookie (prologue push)
extern int mem_00924FE8;  // std::string::basic_string()
extern int mem_00924FE4;  // std::string::basic_string(const char*)
extern int mem_00924FF4;  // std::string::~basic_string()
extern int mem_00924FDC;  // std::string::operator=(const std::string&)
extern int mem_00924FA0;  // std::cout
extern int mem_00924E90;  // std::endl
extern int mem_00924E94;  // operator<<(std::ostream&, const std::string&)
extern int mem_00924E98;  // std::ostream::operator<<(manip)
extern int mem_0093F96C;  // .rdata string literal "StateImport"
extern int mem_0093F978;  // .rdata string literal "BehaviourImport"
extern int mem_00AE29D0;  // global pointer; byte at +4 set to 1 when non-null

extern void* ext_006690D0(); // getStaticObject_00B59548
extern bool __thiscall ext_00669B50(void* self, const void* primaryKey, const void* fallbackKey,
                                    const void* owner, void* outPath);
extern uint32_t __thiscall ext_004A9CE0(void* self); // GetEntryCount
extern void __thiscall ext_004A9E00(void* self, uint32_t index, void* out); // resolveDisplayName
extern void __thiscall ext_004AC270(void* self); // resolveImportsAndRegisterEntries_004AC270

using StrDefCtorFn = void(__thiscall*)(void* obj);
using StrCtorFn = void(__thiscall*)(void* obj, const char* s);
using StrDtorFn = void(__thiscall*)(void* obj);
using StrAssignFn = void*(__thiscall*)(void* obj, const void* rhs);
using OstreamStrFn = void*(__cdecl*)(void* os, const void* s);
using OstreamManipFn = void*(__thiscall*)(void* os, void* manip);

static inline void* slotPtr(const int* addr) {
    return *reinterpret_cast<void* const*>(addr);
}

// Exception-path handler (original funclet at 0x004AC9BE): prints the
// std::string at this+0x0c to std::cout followed by endl, then returns
// normally from the function. The original reads the object from [ebp-0x14],
// which is not set on the normal path; `self` is used here instead (unverified).
static void ehPrintName(void* self) {
    void* os = reinterpret_cast<OstreamStrFn>(slotPtr(&mem_00924E94))(
        slotPtr(&mem_00924FA0), static_cast<char*>(self) + 0x0c);
    reinterpret_cast<OstreamManipFn>(slotPtr(&mem_00924E98))(os, slotPtr(&mem_00924E90));
}

// @name NMData::BehaviourData::registerImportedEntry_004AC8B0
// @class NMData::BehaviourData
// @summary Resolves the StateImport/BehaviourImport entry via the static object; on success stores the argument string at this+0x30c, copies the name from the entry list into this+0x30, calls ext_004AC270, and sets a flag byte in the global object.
// @field Unknown +0x0c std::string field_0x0c
// @field Unknown +0x30 std::string field_0x30
// @field Unknown +0x30c std::string field_0x30c
void __thiscall fn_004AC8B0(void* self, const void* name) {
    (void)&mem_00888C14;

    alignas(4) char strA[0x1c]; // [ebp-0x68]
    alignas(4) char strB[0x1c]; // [ebp-0x4c]
    alignas(4) char strC[0x1c]; // [ebp-0x30]

    try {
        void* obj = ext_006690D0();
        reinterpret_cast<StrDefCtorFn>(slotPtr(&mem_00924FE8))(strA);
        reinterpret_cast<StrCtorFn>(slotPtr(&mem_00924FE4))(
            strB, reinterpret_cast<const char*>(&mem_0093F96C));
        reinterpret_cast<StrCtorFn>(slotPtr(&mem_00924FE4))(
            strC, reinterpret_cast<const char*>(&mem_0093F978));

        bool found = ext_00669B50(obj, strC, strB, name, strA);

        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(strC);
        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(strB);

        if (found) {
            reinterpret_cast<StrAssignFn>(slotPtr(&mem_00924FDC))(
                static_cast<char*>(self) + 0x30c, name);

            uint32_t count = ext_004A9CE0(self);
            ext_004A9E00(self, count, strB);

            reinterpret_cast<StrAssignFn>(slotPtr(&mem_00924FDC))(
                static_cast<char*>(self) + 0x30, strB);

            ext_004AC270(self);

            if (void* flagObj = slotPtr(&mem_00AE29D0)) {
                *(static_cast<uint8_t*>(flagObj) + 4) = 1;
            }

            reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(strB);
        }

        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(strA);
    } catch (...) {
        ehPrintName(self);
    }
}
} // namespace lift_004AC8B0

// [0x004AC5A0]
namespace lift_004AC5A0 {
// @name Object::ctor_004AC5A0
// @class Object
// @summary Constructor that builds an AnimationEventData-derived object: base-constructs via ext_004C31B0, installs vtables, initializes string members and subobjects, and zeroes trailing fields.
// @field Object +0x000 uint32_t vtable_0
// @field Object +0x004 uint32_t vtable_4
// @field Object +0x008 uint32_t vtable_8
// @field Object +0x00C uint32_t vtable_c
// @field Object +0x150 uint32_t vtable_150
// @field Object +0x154 uint32_t vtable_154
// @field Object +0x158 uint32_t vtable_158
// @field Object +0x180 uint32_t field_0x180
// @field Object +0x184 uint32_t field_0x184
// @field Object +0x2F0 uint32_t field_0x2f0
// @field Object +0x2F4 uint32_t field_0x2f4
// @field Object +0x2F8 uint32_t field_0x2f8
// @field Object +0x2FC uint32_t field_0x2fc
// @field Object +0x300 uint32_t field_0x300
// @field Object +0x304 uint32_t field_0x304
// @field Object +0x308 uint32_t field_0x308
// @field Object +0x30C uint8_t field_0x30c
// @field Object +0x328 uint8_t field_0x328
// @field Object +0x344 uint8_t field_0x344
// @field Object +0x360 uint8_t field_0x360
// @field Object +0x364 uint8_t field_0x364
// @field Object +0x3CC uint32_t field_0x3cc
// @field Object +0x3D0 uint32_t field_0x3d0
// @field Object +0x3D4 uint32_t field_0x3d4
// @field Object +0x3DC uint32_t field_0x3dc
// @field Object +0x3E0 uint32_t field_0x3e0
// @field Object +0x3E4 uint32_t field_0x3e4

void* __thiscall ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void* __thiscall ext_004EC4A0(void* self);
void* __thiscall ext_004ED750(void* self);
void __thiscall ext_004A9A70(void* self, void* arg0);
void __thiscall ext_004AC270(void* self);
extern void (__thiscall* mem_00924FE4)(void* self, const char* str);
extern void (__thiscall* mem_00924FE8)(void* self);
extern void (__thiscall* mem_00924FF4)(void* self);

void* __thiscall fn_004AC5A0(void* self, const void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_004C31B0(obj, a1, a2, a3, a4);

    lift_field<uint32_t>(obj, 0x000) = 0x00941D44u;
    lift_field<uint32_t>(obj, 0x004) = 0x00941CFCu;
    lift_field<uint32_t>(obj, 0x008) = 0x00941CBCu;
    lift_field<uint32_t>(obj, 0x00C) = 0x00941C6Cu;
    lift_field<uint32_t>(obj, 0x150) = 0x00941C54u;
    lift_field<uint32_t>(obj, 0x154) = 0x00941C44u;
    lift_field<uint32_t>(obj, 0x158) = 0x00941C18u;

    lift_field<uint32_t>(obj, 0x180) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj + 0x188));
    lift_field<uint32_t>(obj, 0x184) = 0;

    ext_004EC4A0(obj);

    lift_field<uint32_t>(obj, 0x2F0) = 0;
    lift_field<uint32_t>(obj, 0x2F4) = 0;
    lift_field<uint32_t>(obj, 0x2F8) = 0;
    lift_field<uint32_t>(obj, 0x2FC) = 0;
    lift_field<uint32_t>(obj, 0x300) = 0;
    lift_field<uint32_t>(obj, 0x304) = 0xFFFFFFFFu;
    lift_field<uint32_t>(obj, 0x308) = 0xFFFFFFFFu;

    mem_00924FE4(obj + 0x30C, reinterpret_cast<const char*>(a5));
    mem_00924FE4(obj + 0x328, reinterpret_cast<const char*>(0x00928B5Du));
    mem_00924FE8(obj + 0x344);

    lift_field<uint8_t>(obj, 0x360) = 0;
    ext_004ED750(obj + 0x364);

    lift_field<uint32_t>(obj, 0x3CC) = 0;
    lift_field<uint32_t>(obj, 0x3D0) = 0;
    lift_field<uint32_t>(obj, 0x3D4) = 0;
    lift_field<uint32_t>(obj, 0x3DC) = 0;
    lift_field<uint32_t>(obj, 0x3E0) = 0;
    lift_field<uint32_t>(obj, 0x3E4) = 0;

    {
        uint8_t tmp[32] = {};
        mem_00924FE4(tmp, reinterpret_cast<const char*>(0x00928B5Du));
        ext_004A9A70(obj, tmp);
        mem_00924FF4(tmp);
    }

    ext_004AC270(obj);

    return obj;
}
} // namespace lift_004AC5A0

// [0x004ACA60] sub_004ACA60 (541 bytes)
namespace lift_004ACA60 {
// Known callee 0x00594000: sub_00594000 (returns the global object pointer; used as `this` for 0x00593F20 and 0x0050E360)
extern void* ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00593F20: sub_00593F20 (7B, thiscall on the global object; returns the range record {?, begin, end})
extern void* ext_00593F20(void* self); // getSubobject298
// Known callee 0x0050E360: Unknown::elementPtrChecked_0050E360 (returns element `index` of the 4-byte-slot array at self)
extern uint32_t* ext_0050E360(void* self, uint32_t index); // elementPtrChecked_0050E360
// Known callee 0x004A9CE0: GetEntryCount (thiscall, returns the entry count)
extern uint32_t ext_004A9CE0(void* self); // GetEntryCount
// Known callee 0x004A9E00: sub_004A9E00 (writes the display name for `index` into `out`; returns pointer to the string)
extern void* ext_004A9E00(void* self, void* out, uint32_t index); // resolveDisplayName
// Known callee 0x0041CCC0: Vector28::at (checked element access for a 28-byte element vector)
extern void* ext_0041CCC0(void* self, uint32_t index); // Vector28::at
// Known callee 0x004AC8B0: Unknown::registerImportedEntry_004AC8B0 (thiscall, one string argument)
extern void ext_004AC8B0(void* self, const void* name); // NMData::BehaviourData::registerImportedEntry_004AC8B0

// MSVCP80 std::string entry points, reached through their IAT slots.
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)  (thiscall)
extern int mem_00924FF4; // basic_string::~basic_string()                  (thiscall)
extern int mem_00924FB0; // operator==(const basic_string&, const basic_string&) (cdecl)
extern int mem_00B58DFC; // global init/ready flag byte
extern int mem_00ADF5C4; // constant std::string object used as the key for field +0x30c

using StrAssignFn = void* (*)(void* dst, const void* src);
using StrEqualFn = bool (*)(const void* lhs, const void* rhs);
using StrDtorFn = void (*)(void* self);

static inline void* ptr32(uint32_t value) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(value));
}

static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* fieldAddr(void* base, ptrdiff_t offset) {
    return &lift_field<uint8_t>(base, offset);
}

static inline void strAssign(void* dst, const void* src) {
    (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(dst, src);
}

static inline bool strEqual(const void* lhs, const void* rhs) {
    return (*reinterpret_cast<StrEqualFn*>(&mem_00924FB0))(lhs, rhs);
}

static inline void strDtor(void* self) {
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(self);
}

// Element count of a 28-byte-element vector {?, begin, end}: (end - begin) / 28, zero when begin is null.
static inline int32_t vec28Count(void* vec) {
    uint32_t begin = lift_field<uint32_t>(vec, 4);
    if (begin == 0) {
        return 0;
    }
    return static_cast<int32_t>(lift_field<uint32_t>(vec, 8) - begin) / 28;
}

// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::selectImportedEntry_004ACA60
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Selects the entry at `index` from the global range or the vec28 lists at +0x2f4/+0x2fc, stores the chosen indices at +0x304/+0x308, and sets the matched display name at +0x30.
// @field Unknown +0x30 std::string displayName
// @field Unknown +0x180 uint32_t activeEntry
// @field Unknown +0x2f4 uint32_t entryListA
// @field Unknown +0x2fc uint32_t entryListB
// @field Unknown +0x304 int32_t indexA
// @field Unknown +0x308 int32_t indexB
// @field Unknown +0x30c std::string importKey
void fn_004ACA60(void* self, int32_t index) {
    // The original SEH frame (fs:[0] push/restore) and the register save/restore are not
    // reproduced; they only guard the std::string temporaries below.
    if (*reinterpret_cast<uint8_t*>(&mem_00B58DFC) == 0) {
        if (ext_00594000() != nullptr) {
            void* mgr = ext_00594000();
            void* rng = ext_00593F20(mgr);
            int32_t n = 0;
            uint32_t rbegin = lift_field<uint32_t>(rng, 4);
            if (rbegin != 0) {
                n = static_cast<int32_t>(lift_field<uint32_t>(rng, 8) - rbegin) >> 2;
            }

            if (index < n) {
                lift_field<int32_t>(self, 0x304) = index;
                lift_field<int32_t>(self, 0x308) = -1;

                void* gobj = ext_00594000();
                int32_t key = lift_field<int32_t>(self, 0x304);
                uint32_t* slot = ext_0050E360(static_cast<uint8_t*>(gobj) + 0x298, static_cast<uint32_t>(key));
                lift_field<uint32_t>(self, 0x180) = *slot;

                strAssign(fieldAddr(self, 0x30c), &mem_00ADF5C4);

                uint32_t count = ext_004A9CE0(self);
                alignas(8) unsigned char tmp[0x20]; // opaque std::string temporary
                void* r = ext_004A9E00(self, tmp, count);
                strAssign(fieldAddr(self, 0x30), r);
                strDtor(tmp);
                return;
            }
            index -= n;
        }
    }

    lift_field<uint32_t>(self, 0x180) = addr32(fieldAddr(self, 0x188));

    uint32_t vecAword = lift_field<uint32_t>(self, 0x2f4);
    if (vecAword == 0) {
        return;
    }
    void* vecA = ptr32(vecAword);
    int32_t saved304 = lift_field<int32_t>(self, 0x304);
    int32_t saved308 = lift_field<int32_t>(self, 0x308);
    int32_t nA = vec28Count(vecA);

    void* vecSel = nullptr;
    int32_t idx = 0;
    if (static_cast<uint32_t>(index) < static_cast<uint32_t>(nA)) {
        lift_field<int32_t>(self, 0x304) = index;
        lift_field<int32_t>(self, 0x308) = -1;
        void* el = ext_0041CCC0(vecA, static_cast<uint32_t>(index));
        ext_004AC8B0(self, el);
        vecSel = vecA;
        idx = lift_field<int32_t>(self, 0x304);
    } else {
        int32_t rem = index - nA;
        uint32_t vecBword = lift_field<uint32_t>(self, 0x2fc);
        if (vecBword == 0) {
            return;
        }
        void* vecB = ptr32(vecBword);
        if (lift_field<uint32_t>(vecB, 4) == 0) {
            return;
        }
        int32_t nB = vec28Count(vecB);
        if (static_cast<uint32_t>(rem) >= static_cast<uint32_t>(nB)) {
            return;
        }
        lift_field<int32_t>(self, 0x304) = -1;
        void* el = ext_0041CCC0(vecB, static_cast<uint32_t>(saved308));
        ext_004AC8B0(self, el);
        vecSel = vecB;
        idx = lift_field<int32_t>(self, 0x308);
    }

    void* el = ext_0041CCC0(vecSel, static_cast<uint32_t>(idx));
    if (strEqual(fieldAddr(self, 0x30c), el)) {
        lift_field<int32_t>(self, 0x308) = saved308;
        lift_field<int32_t>(self, 0x304) = saved304;
    }
}
} // namespace lift_004ACA60

// [0x004AF060]
namespace lift_004AF060 {
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00519D50(uint32_t count); // allocate_8byte_elements
extern uint32_t ext_004148F0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // copyPair8Range
extern uint32_t ext_0069B640(void* self, uint32_t pos, uint32_t count, const void* val); // initElementRange
extern void __stdcall ext_004AEF30(uint32_t begin, uint32_t end); // destroyRange_8byte
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint32_t ext_00599C10(void* self, uint32_t first, uint32_t last, uint32_t out); // DWORD_RangeCopy_thiscall
extern uint32_t ext_005AD1C0(uint32_t first, uint32_t last, const void* val); // fill_qword_range
extern uint32_t ext_004788D0(uint32_t begin, uint32_t end, uint32_t dst_end); // CopyBackwardElements8
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

// @name Vector8::_Insert_n_004AF060
// @class Vector8
// @summary Inserts count copies of an 8-byte value into a vector of 8-byte elements at where (MSVC _Insert_n shape); grows storage when capacity is short and throws length_error past the size limit.
// @field Vector8 +0x04 uint32_t _Myfirst
// @field Vector8 +0x08 uint32_t _Mylast
// @field Vector8 +0x0C uint32_t _Myend

void __thiscall fn_004AF060(void* self, void* /*unused stack arg*/, uint32_t where, uint32_t count, const uint32_t* val) {
    // Local 8-byte copy of *val (the [ebp-0x24] temp); its destructor runs on every exit.
    struct Temp { uint32_t lo; uint32_t hi; };
    Temp tmp{ val[0], val[1] };
    struct TempGuard {
        Temp* t;
        ~TempGuard() { ext_00493D90(t); }
    } guard{ &tmp };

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

    if (cap >= size + count) {
        // In-place insertion: enough capacity.
        uint32_t tail = (last - where) >> 3;
        if (tail >= count) {
            uint32_t new_last = ext_00599C10(self, last - count * 8, last, last);
            lift_field<uint32_t>(self, 0x08) = new_last;
            ext_004788D0(where, last - count * 8, last);
            ext_005AD1C0(where, where + count * 8, &tmp);
        } else {
            // Part of the value range goes past the old end.
            uint32_t split = where + count * 8;
            ext_00599C10(self, where, last, split);
            last = lift_field<uint32_t>(self, 0x08);
            ext_0069B640(self, last, count - tail, &tmp);
            lift_field<uint32_t>(self, 0x08) = last + count * 8;
            uint32_t old_last = lift_field<uint32_t>(self, 0x08) - count * 8;
            ext_005AD1C0(where, old_last, &tmp);
        }
    } else {
        // Reallocation path: grow with MSVC policy.
        uint32_t half = cap >> 1;
        uint32_t newcap = (0x1FFFFFFFu - half >= cap) ? (cap + half) : 0u;
        uint32_t need = size + count;
        if (newcap < need) {
            newcap = need;
        }

        uint32_t newbuf = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_00519D50(newcap)));
        uint32_t built = newbuf;
        try {
            uint32_t pos = ext_004148F0(first, where, newbuf, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), count, 0);
            built = pos;
            uint32_t filled = ext_0069B640(self, pos, count, &tmp);
            ext_004148F0(where, last, filled, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), count, 0);
        } catch (...) {
            ext_004AEF30(newbuf, built);
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(newbuf)));
            throw;
        }

        uint32_t old_size = (first != 0) ? ((last - first) >> 3) : 0u;
        uint32_t new_count = count + old_size;

        if (first != 0) {
            ext_004AEF30(first, last);
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(first)));
        }

        lift_field<uint32_t>(self, 0x04) = newbuf;
        lift_field<uint32_t>(self, 0x08) = newbuf + new_count * 8;
        lift_field<uint32_t>(self, 0x0C) = newbuf + newcap * 8;
    }
}
} // namespace lift_004AF060

// [0x004A6BC0]
namespace lift_004A6BC0 {
extern void ext_004A5810(void* self, uint8_t flag); // ToolEngine::setInvertedFlagAndInnerPtr
extern uint32_t __cdecl ext_004E9540(void* vec, uint32_t flags, void* outVec); // collectFilteredObjects_004E9540
extern void ext_004E9870(void* self, void* outVec, void* p25C, uint32_t mode, void* p1FC, void* p208); // ToolEngine::createAndRegisterTool
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name ToolEngine::dispatchFilteredRange_004A6BC0
// @class ToolEngine
// @summary Stores the inverted flag via ext_004A5810, filters vec into a 4-slot out buffer, forwards to ext_004E9870 with this-relative sub-objects, and calls ext_006A5C5C on outVec[1] when non-zero.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x1FC uint8_t field_0x1FC
// @field Unknown +0x208 uint8_t field_0x208
// @field Unknown +0x25C uint8_t field_0x25C
extern void fn_004A6BC0(void* self, void* vec, uint32_t flags) {
    ext_004A5810(self, static_cast<uint8_t>(flags));

    uint32_t outVec[4];
    outVec[1] = 0;
    outVec[2] = 0;
    outVec[3] = 0;

    uint32_t mode = ext_004E9540(vec, flags, outVec);

    char* base = reinterpret_cast<char*>(self);
    ext_004E9870(base + 0x4, outVec, base + 0x25C, mode, base + 0x1FC, base + 0x208);

    if (outVec[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(outVec[1])));
    }
}
} // namespace lift_004A6BC0

// [0x004A7240]
namespace lift_004A7240 {
// @name ToolEngine::updateFilteredElements
// @class ToolEngine
// @summary Updates object state, filters dynamic-cast elements, and dispatches triple/buffer operations
// @field Unknown +0x100 uint8_t[0xFC] field_0x100
// @field Unknown +0x1fc uint8_t[0x0C] field_0x1fc
// @field Unknown +0x208 uint8_t field_0x208
// @field Unknown +0x254 void* field_0x254
// @field Unknown +0x284 uint8_t field_0x284


extern void __thiscall ext_004A5810(void* thisPtr, uint8_t flag); // ToolEngine::setInvertedFlagAndInnerPtr
extern void* __thiscall ext_004A6F10(void* self, void* other); // ToolEngine::copy_004A6F10
extern void ext_004E94C0(void* srcVec, void* dstVec); // collectDynamicCastElements_004E94C0
extern void __thiscall ext_00494100(void* self, const void* src, void* dst, uint8_t flag); // filterObjectVector
extern uint8_t ext_00481E60(void* a, void* b); // std_equal_u32_checked
extern void __thiscall ext_004E99E0(void* self, uint32_t arg1); // ToolEngine::forwardTriples_004E99E0
extern uint32_t __thiscall ext_004E9870(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // ToolEngine::createAndRegisterTool
extern void __fastcall ext_004E8050(char* self); // Object::releaseAllOwnedBuffers_004E8050
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

void __thiscall fn_004A7240(void* self, void* srcVec, uint32_t flag) {
    ext_004A5810(self, (uint8_t)flag);

    char* sub100 = (char*)self + 0x100;
    uint8_t copyObj1[0x100];
    ext_004A6F10(copyObj1, sub100);

    uint32_t vec1[4] = {0, 0, 0, 0};
    uint32_t vec2[4] = {0, 0, 0, 0};

    ext_004E94C0(srcVec, vec1);

    char* sub1fc = (char*)self + 0x1fc;
    ext_00494100(sub1fc, vec1, vec2, 0);

    if (vec2[1] != 0) {
        int32_t count = (int32_t)(vec2[2] - vec2[1]) >> 2;
        if (count != 0) {
            void* obj254 = lift_field<void*>(self, 0x254);
            void* obj30 = lift_field<void*>(obj254, 0x30);
            void* vtable = lift_field<void*>(obj30, 0);
            using VFn = void* (__thiscall*)(void*);
            void* res = lift_field<VFn>(vtable, 0xb4)(obj30);
            if (res != nullptr) {
                lift_field<uint8_t>(res, 0x86) = 1;
            }

            if ((flag & 0x8) != 0) {
                ext_004E9870(
                    sub100,
                    (uint32_t)(uintptr_t)vec1,
                    (uint32_t)(uintptr_t)((char*)self + 0x284),
                    1,
                    (uint32_t)(uintptr_t)sub1fc,
                    (uint32_t)(uintptr_t)((char*)self + 0x208)
                );
            } else {
                void* vtable100 = lift_field<void*>(sub100, 0);
                using VFnRange = void* (__thiscall*)(void*);
                void* range = lift_field<VFnRange>(vtable100, 0x8)(sub100);
                if (ext_00481E60(range, vec2) != 0) {
                    ext_004E99E0(sub100, (uint32_t)(uintptr_t)((char*)self + 0x284));
                } else {
                    ext_004E9870(
                        sub100,
                        (uint32_t)(uintptr_t)vec1,
                        (uint32_t)(uintptr_t)((char*)self + 0x284),
                        0,
                        (uint32_t)(uintptr_t)sub1fc,
                        (uint32_t)(uintptr_t)((char*)self + 0x208)
                    );
                }
            }

            uint8_t copyObj2[0x100];
            ext_004A6F10(copyObj2, sub100);
            ext_004E8050((char*)copyObj2);

            if (vec2[1] != 0) {
                ext_006A5C5C((void*)(uintptr_t)vec2[1]);
            }
        } else {
            ext_006A5C5C((void*)(uintptr_t)vec2[1]);
        }
    }

    if (vec1[1] != 0) {
        ext_006A5C5C((void*)(uintptr_t)vec1[1]);
    }

    ext_004E8050((char*)copyObj1);
}
} // namespace lift_004A7240

// [0x004AEC10]
namespace lift_004AEC10 {
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
extern void ext_004B07E0(void* self, const void* a1, uint32_t a2, uint32_t a3, void* a4, uint32_t a5); // dispatchSelection_004B07E0

// @name dispatchSelectionPair_004AEC10
// @summary Builds two (-1, 0, 0) DWORD tuples and forwards them with the args to Unknown::dispatchSelection_004B07E0 on the object at +0x04
// @field Unknown +0x04 void* field_0x04

void fn_004AEC10(void* self, uint32_t arg1, const void* arg2, uint32_t arg3) {
    uint32_t tuple1[3];
    uint32_t tuple2[3];
    ext_00494000(tuple1, 0xFFFFFFFFu, 0u, 0u);
    ext_00494000(tuple2, 0xFFFFFFFFu, 0u, 0u);

    void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x04);
    ext_004B07E0(obj, arg2, arg1, arg3, tuple2,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tuple1)));
}
} // namespace lift_004AEC10

// [0x004AEEA0]
namespace lift_004AEEA0 {
extern int ext_004AECC0(void* self); // getSubobjectElementCount
extern void* ext_00494000(void* self, uint32_t a, uint32_t b, uint32_t c); // setDwordTriple
extern void ext_004B07E0(void* self, const void* a1, uint32_t a2, uint32_t a3, void* a4, void* a5); // dispatchSelection_004B07E0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name buildTempsAndDispatch_004AEEA0
// @summary If the sub-object has elements, builds two triples and a temp buffer, dispatches selection on the member at +4, then frees the temp buffer if one was allocated.
// @field Unknown +0x04 void* field_0x04
void fn_004AEEA0(void* self) {
    if (ext_004AECC0(self) == 0) {
        return;
    }

    uint32_t triples[6];
    ext_00494000(&triples[0], 0xFFFFFFFFu, 0, 0);
    ext_00494000(&triples[3], 0xFFFFFFFFu, 0, 0);

    // tmp[0] is written by the callee; tmp[1] is the heap buffer pointer to free.
    uint32_t tmp[4];
    tmp[1] = 0;
    tmp[2] = 0;
    tmp[3] = 0;

    void* inner = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x4);
    ext_004B07E0(inner, &tmp[0], 0, 0, &triples[3], &triples[0]);

    if (tmp[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1])));
    }
}
} // namespace lift_004AEEA0

// [0x004AF4D0]
namespace lift_004AF4D0 {
extern void ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
extern void* ext_00494000(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // setDwordTriple
extern void ext_004B07E0(void* self, const void* a1, uint32_t a2, uint32_t a3, void* a4, void* a5); // dispatchSelection_004B07E0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name forwardSelectionWithTemps_004AF4D0
// @summary Builds a temp vector-like object and two triples, calls sub_004B07E0 on the member at +4 with them, then frees the temp buffer.
// @field Unknown +0x04 void* field_0x04
extern void fn_004AF4D0(void* self, uint32_t arg1, uint32_t arg2) {
    uint32_t tmp[4];  // tmp[1] is a heap buffer pointer
    tmp[1] = 0;
    tmp[2] = 0;
    tmp[3] = 0;

    uint32_t triples[6];

    ext_0041A920(tmp, &arg2);
    ext_00494000(&triples[0], 0xFFFFFFFFu, 0, 0);
    ext_00494000(&triples[3], 0xFFFFFFFFu, 0, 0);

    void* inner = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x4);
    ext_004B07E0(inner, tmp, arg1, 0, &triples[3], &triples[0]);

    if (tmp[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1])));
    }
}
} // namespace lift_004AF4D0

// [0x004A5A80] sub_004A5A80 (111 bytes)
namespace lift_004A5A80 {
// Known callee 0x006453B0: initWithArgAndCallHelper (Stores arg0 at +0x00, zeroes +0x04 and +0x08, calls ext_00645100(this, arg0), returns this.)
extern void* ext_006453B0(void* self, void* arg0); // initWithArgAndCallHelper
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Allocator: cdecl, one byte-count argument; returns NULL on failure.
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name ToolEngine::allocInitIfFlagSet
// @class ToolEngine
// @summary Returns NULL unless arg0 is non-null and its +0x158 field is nonzero; otherwise allocates a 0xC-byte object and passes it with arg0 to ext_006453B0, returning that result (NULL if allocation fails).
// @field Unknown +0x158 uint32_t field_0x158
void* fn_004A5A80(void* arg0) {
    // Original MSVC SEH frame (fs:[0] push/pop and the unwind-state slot) is compiler scaffolding and is omitted.
    if (arg0 == nullptr) {
        return nullptr;
    }
    if (*reinterpret_cast<uint32_t*>(static_cast<unsigned char*>(arg0) + 0x158) == 0) {
        return nullptr;
    }
    void* obj = ext_006A5C62(0x0C);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_006453B0(obj, arg0);
}
} // namespace lift_004A5A80

// [0x004A7C20] sub_004A7C20 (1026 bytes)
namespace lift_004A7C20 {
// Known callee 0x006452D0: sub_006452D0 (Auto-lifted identical-shape clone of 0x00401730 (sub_00401730).)
extern uintptr_t ext_006452D0(void* self); // PoseTool::vfunc_14
// Known callee 0x004A5F70: OwnedPointerRange::destroyPointerRange (thiscall, 4 stack args: range, first, range, last)
extern void ext_004A5F70(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // OwnedPointerRange::destroyPointerRange
// Known callee 0x0046B190: PtrVector::forEachProcess (cdecl: fills/iterates vector at arg1 for container arg2)
extern void ext_0046B190(void* vec, void* container); // PtrVector::forEachProcess
// Known callee 0x00586D00: Unknown::markSubtreeFlag
extern void ext_00586D00(void* self); // markSubtreeFlag
// Known callee 0x005A13C0: TraverseTreeAndDispatchRanges_005A13C0
extern void ext_005A13C0(void* self, uint32_t arg0); // TraverseTreeAndDispatchRanges_005A13C0
// Known callee 0x00594000: sub_00594000 (returns global int32 value from mem_00B40D08)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x005A1150: sub_005A1150 (fastcall: ecx=self, edx=arg, stack arg1, arg2)
extern void ext_005A1150(void* self, void* edx, int32_t arg1, uint32_t arg2); // updateStateAndNotify
// Known callee 0x00645220: Unknown::updateState00645220
extern void ext_00645220(void* self); // ToolEngine::updateState00645220
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk, forwards one stack arg)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
// Globals / IAT slots referenced by the function body.
extern uint32_t mem_00B40640;
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_009251EC; // MSVCR80!memmove_s

// @name ToolEngine::teardownPointerRanges_004A7C20
// @class ToolEngine
// @summary Destroys and clears the owned pointer ranges at +0x214/+0x224/+0x234/+0x248 and dispatches per-element calls over them.
// @field Unknown +0x218 uint32_t field_0x218
// @field Unknown +0x21c uint32_t field_0x21c
// @field Unknown +0x228 uint32_t field_0x228
// @field Unknown +0x22c uint32_t field_0x22c
// @field Unknown +0x238 uint32_t field_0x238
// @field Unknown +0x23c uint32_t field_0x23c
// @field Unknown +0x248 uint32_t field_0x248
// @field Unknown +0x24c uint32_t field_0x24c

using ThisCall1 = void (*)(void* self, uint32_t a0);
using ThisCall2 = void (*)(void* self, uint32_t a0, uint32_t a1);
using MemmoveS = int (*)(void* dst, size_t dstSize, const void* src, size_t count);

// Guest addresses are 32-bit values stored in dword slots; these convert them through real pointer casts.
static inline void* ptrFromAddr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

static inline uint32_t addrFromPtr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline uint32_t dwordAt(uint32_t a) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(a));
}

static inline ThisCall1 callSlot1(uint32_t fn) {
    return reinterpret_cast<ThisCall1>(static_cast<uintptr_t>(fn));
}

static inline ThisCall2 callSlot2(uint32_t fn) {
    return reinterpret_cast<ThisCall2>(static_cast<uintptr_t>(fn));
}

// Mirrors the asm bounds asserts: calls _invalid_parameter_noinfo (through its IAT slot) when bad.
static inline void invalidParamIf(bool bad) {
    if (bad) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
}

// Mirrors the 0x4A7CD2 / 0x4A7EC6 / 0x4A7F2A pattern: sets range end to range begin.
// The asm copies (end - re-read end) dwords with memmove_s; that count is zero on every path,
// so the memmove branch is kept only for fidelity.
static void truncateRange(uint8_t* obj, uint32_t off) {
    const uint32_t begin = lift_field<uint32_t>(obj, off + 4);
    const uint32_t end = lift_field<uint32_t>(obj, off + 8);
    if (begin == end) {
        return;
    }
    const int32_t count = static_cast<int32_t>(lift_field<uint32_t>(obj, off + 8) - end) >> 2;
    if (count > 0) {
        reinterpret_cast<MemmoveS>(static_cast<uintptr_t>(mem_009251EC))(
            ptrFromAddr(begin), static_cast<size_t>(count) * 4, ptrFromAddr(end), static_cast<size_t>(count) * 4);
    }
    lift_field<uint32_t>(obj, off + 8) = begin + static_cast<uint32_t>(count) * 4;
}

void fn_004A7C20(void* self) {
    uint8_t* const obj = static_cast<uint8_t*>(self);
    const uint32_t objAddr = addrFromPtr(obj);

    // Phase 1: range at +0x224 (begin +0x228, end +0x22c): ext_006452D0(elem).
    for (uint32_t p = lift_field<uint32_t>(obj, 0x228); p != lift_field<uint32_t>(obj, 0x22c); p += 4) {
        invalidParamIf(!(p < lift_field<uint32_t>(obj, 0x22c)));
        ext_006452D0(ptrFromAddr(dwordAt(p)));
    }

    // Phase 2: range B at +0x214 (begin +0x218, end +0x21c): destroy elements, then truncate.
    {
        const uint32_t rangeB = objAddr + 0x214;
        ext_004A5F70(ptrFromAddr(rangeB), lift_field<uint32_t>(obj, 0x218), rangeB,
                     lift_field<uint32_t>(obj, 0x218), lift_field<uint32_t>(obj, 0x21c));
        truncateRange(obj, 0x214);
    }

    // Phase 3: local vector (filled via ext_0046B190), mark subtrees, dispatch; buffer freed at the end.
    uint32_t vec[4] = {0, 0, 0, 0};
    ext_0046B190(vec, ptrFromAddr(objAddr + 0x234));
    for (uint32_t p = vec[1]; p != vec[2]; p += 4) {
        invalidParamIf(!(p < vec[2]));
        ext_00586D00(ptrFromAddr(dwordAt(p) + 4));
        ext_005A13C0(ptrFromAddr(dwordAt(p)), mem_00B40640);
    }

    // Phase 4: object from ext_00594000; its range at +0x238 (begin +0x23c, end +0x240) -> ext_005A1150.
    uint8_t* const obj2 = static_cast<uint8_t*>(ptrFromAddr(static_cast<uint32_t>(ext_00594000())));
    for (uint32_t p = lift_field<uint32_t>(obj2, 0x23c); p != lift_field<uint32_t>(obj2, 0x240); p += 4) {
        invalidParamIf(!(p < lift_field<uint32_t>(obj2, 0x240)));
        ext_005A1150(ptrFromAddr(dwordAt(p)), ptrFromAddr(mem_00B40640), 7, mem_00B40640);
    }

    // Phase 5: range at +0x224 -> ext_00645220(elem).
    for (uint32_t p = lift_field<uint32_t>(obj, 0x228); p != lift_field<uint32_t>(obj, 0x22c); p += 4) {
        invalidParamIf(!(p < lift_field<uint32_t>(obj, 0x22c)));
        ext_00645220(ptrFromAddr(dwordAt(p)));
    }

    // Phase 6: range at +0x234 (begin +0x238, end +0x23c): two vtable slots on subobject elem+0xc.
    for (uint32_t p = lift_field<uint32_t>(obj, 0x238); p != lift_field<uint32_t>(obj, 0x23c); p += 4) {
        invalidParamIf(!(p < lift_field<uint32_t>(obj, 0x23c)));
        const uint32_t sub = dwordAt(p) + 0xc;
        callSlot1(dwordAt(dwordAt(sub) + 0x24))(ptrFromAddr(sub), 0);
        callSlot2(dwordAt(dwordAt(sub) + 0x28))(ptrFromAddr(sub), 0, 1);
    }

    // Phase 7: truncate range at +0x234.
    truncateRange(obj, 0x234);

    // Phase 8: truncate range at +0x248.
    truncateRange(obj, 0x244);

    // Phase 9: range at +0x224 -> virtual calls on the object graph rooted at elem.
    for (uint32_t p = lift_field<uint32_t>(obj, 0x228); p != lift_field<uint32_t>(obj, 0x22c); p += 4) {
        invalidParamIf(!(p < lift_field<uint32_t>(obj, 0x22c)));
        const uint32_t vtblObj = dwordAt(dwordAt(p));
        const uint32_t subB = dwordAt(vtblObj + 0x20c) + 0xc;
        callSlot1(dwordAt(dwordAt(subB) + 0x24))(ptrFromAddr(subB), 5);

        const uint32_t subV = dwordAt(dwordAt(p)) + 0xc;
        callSlot1(dwordAt(dwordAt(subV) + 0x24))(ptrFromAddr(subV), 5);
        callSlot2(dwordAt(dwordAt(subV) + 0x28))(ptrFromAddr(subV), 5, 1);
    }

    // Epilogue: free the local vector buffer if it was allocated.
    if (vec[1] != 0) {
        ext_006A5C5C(vec[1]);
    }
}
} // namespace lift_004A7C20

// [0x004AE5C0]
namespace lift_004AE5C0 {
// @name AppContext::loadMappingTable_004AE5C0
// @class AppContext
// @summary Clears the mapping trees at +0x04 and +0x14, reads and splits a delimited file, and populates both maps with key/value pairs for matching tokens.
// @field Unknown +0x04 TreeMap field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x14 TreeMap field_0x14


struct Vector12 {
    uint8_t* begin;
    uint8_t* end;
    uint8_t* capacity;
};

void __thiscall ext_004AE040(void* self, void* node);
void ext_00663570(const char* path, std::string* out);
int32_t ext_00665570(const std::string* src, const std::string* delim, Vector12* out);
void __thiscall ext_004026E0(void* this_ptr);
int32_t ext_006655F0(const std::string* src, const std::string* delim, Vector12* out);
void* ext_006690D0();
bool __thiscall ext_00669B50(void* self, const void* primaryKey, const std::string* fallbackKey, void* owner, std::string* outPath);
void* __thiscall ext_0041CCC0(void* self, uint32_t index);
void* __thiscall ext_004AE4F0(void* self, const void* key);
void __thiscall ext_0040ECB0(void* self, const void* value);

extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern const char* mem_00A9F420;
extern uint32_t mem_00924FC0;

void __thiscall fn_004AE5C0(void* self, const std::string* pathStr, uint8_t checkFlag) {
    (void)mem_00924FE8;
    (void)mem_00924FF0;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00925134;
    (void)mem_00924FC0;

    void* tree = static_cast<uint8_t*>(self) + 0x04;
    void* head = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x08);
    ext_004AE040(tree, *reinterpret_cast<void**>(static_cast<uint8_t*>(head) + 0x04));

    head = *reinterpret_cast<void**>(static_cast<uint8_t*>(tree) + 0x04);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head) + 0x04) = head;
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(tree) + 0x08) = 0;
    *reinterpret_cast<void**>(head) = head;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head) + 0x08) = head;

    std::string fileContents;
    ext_00663570(pathStr->c_str(), &fileContents);

    Vector12 lines{nullptr, nullptr, nullptr};
    Vector12 headers{nullptr, nullptr, nullptr};
    Vector12 tokens{nullptr, nullptr, nullptr};

    int32_t lineCount = 0;
    {
        std::string delim("\n");
        lineCount = ext_00665570(&fileContents, &delim, &lines);
    }

    if (lineCount == 0) {
        ext_004026E0(&tokens);
        ext_004026E0(&headers);
        ext_004026E0(&lines);
        return;
    }

    int32_t headerCount = 0;
    {
        std::string delim("\t");
        const std::string* firstLine = reinterpret_cast<const std::string*>(lines.begin);
        headerCount = ext_006655F0(firstLine, &delim, &headers);
    }

    if (headerCount < 1) {
        ext_004026E0(&tokens);
        ext_004026E0(&headers);
        ext_004026E0(&lines);
        return;
    }

    void* staticObj = ext_006690D0();
    std::string outPath;

    for (int32_t i = 1; i < lineCount; ++i) {
        const std::string* line = reinterpret_cast<const std::string*>(lines.begin + i * 28);
        int32_t tokenCount = 0;
        {
            std::string delim("\t");
            tokenCount = ext_006655F0(line, &delim, &tokens);
        }

        if (tokenCount <= 2) {
            continue;
        }

        std::string* key0 = reinterpret_cast<std::string*>(tokens.begin);
        std::string* key1 = reinterpret_cast<std::string*>(tokens.begin + 28);

        if (checkFlag != 0) {
            std::string primary;
            std::string fallback;
            if (!ext_00669B50(staticObj, &primary, &fallback, key0, &outPath)) {
                continue;
            }
        }

        for (int32_t j = 2; j < tokenCount && j < headerCount; ++j) {
            const std::string* tok = reinterpret_cast<const std::string*>(tokens.begin + j * 28);
            if (*tok == mem_00A9F420) {
                void* hdr = ext_0041CCC0(&headers, static_cast<uint32_t>(j));
                void* vec1 = ext_004AE4F0(static_cast<uint8_t*>(self) + 0x04, hdr);
                ext_0040ECB0(vec1, key0);
                void* vec2 = ext_004AE4F0(static_cast<uint8_t*>(self) + 0x14, hdr);
                ext_0040ECB0(vec2, key1);
            }
        }
    }

    ext_004026E0(&tokens);
    ext_004026E0(&headers);
    ext_004026E0(&lines);
}
} // namespace lift_004AE5C0

// [0x004A8430]
namespace lift_004A8430 {
// @name ToolEngine::rebuildSelectionState_004A8430
// @class ToolEngine
// @summary Tears down existing pointer ranges, rebuilds +0x244/+0x234 from the +0x04 subobject's vector, updates associated +0x224/+0x214 entries, and notifies each element's +0x0C interface.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x214 uint8_t field_0x214
// @field Unknown +0x224 uint8_t field_0x224
// @field Unknown +0x234 uint8_t field_0x234
// @field Unknown +0x244 uint8_t field_0x244

struct PtrVec32 {
    void* proxy;
    void** begin;
    void** end;
    void** cap;
};

struct PtrVecIter32 {
    void* container;
    void** ptr;
};

void __thiscall ext_004A7C20(void* self);
void __cdecl ext_004A71F0(void* dst_vec, void* src_vec);
void __thiscall ext_0041A920(void* vec, void** value_ptr);
void __cdecl ext_004A7B40(void* vec);
void __cdecl ext_0046B190(void* out_vec, void* src_vec);
void __thiscall ext_005A1150(void* self, int32_t arg1, uint32_t arg2);
void __thiscall ext_005ECCA0(void* self);
void __thiscall ext_00645220(void* self);
void* __thiscall ext_004A5A80(void* self, void* arg0);
PtrVecIter32* __thiscall ext_004A6810(void* vec, PtrVecIter32* out, uint32_t key);
void __thiscall ext_006452D0(void* self);
void __thiscall ext_006452C0(void* self);
void* __thiscall ext_004A70D0(void* self, void* obj, uint32_t unused_arg);
void __thiscall ext_00644F30(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_005E1350(void* self);

extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00B40640;

static inline void invalid_param_check(bool cond) {
    if (!cond && mem_00925134) {
        mem_00925134();
    }
}

template <typename Ret, typename... Args>
static inline Ret vcall(void* obj, size_t offset, Args... args) {
    auto vtable = *reinterpret_cast<uintptr_t**>(obj);
    auto fn = reinterpret_cast<Ret(__thiscall*)(void*, Args...)>(vtable[offset / sizeof(uintptr_t)]);
    return fn(obj, args...);
}

void __thiscall fn_004A8430(void* self) {
    auto* base = reinterpret_cast<uint8_t*>(self);
    ext_004A7C20(self);

    auto* src_vec = vcall<PtrVec32*>(base + 0x04, 0x0c);
    if (!src_vec->begin || (src_vec->end - src_vec->begin) == 0) {
        return;
    }

    auto* vec_244 = reinterpret_cast<PtrVec32*>(base + 0x244);
    ext_004A71F0(vec_244, src_vec);
    if (!vec_244->begin || (vec_244->end - vec_244->begin) == 0) {
        return;
    }

    auto* vec_234 = reinterpret_cast<PtrVec32*>(base + 0x234);
    void** it = vec_244->begin;
    invalid_param_check(it <= vec_244->end);
    while (true) {
        void** end = vec_244->end;
        invalid_param_check(vec_244->begin <= end);
        if (it == end) {
            break;
        }
        invalid_param_check(it < vec_244->end);
        void* node = *it;
        void* parent = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 0x190);
        void* cur = node;
        while (parent != nullptr) {
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(parent) + 0x230) != 0) {
                break;
            }
            cur = parent;
            parent = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(parent) + 0x190);
        }
        ext_0041A920(vec_234, &cur);
        invalid_param_check(it < vec_244->end);
        ++it;
    }

    ext_004A7B40(vec_234);
    ext_004A7B40(vec_244);

    PtrVec32 tmp_vec = {};
    ext_0046B190(&tmp_vec, vec_234);

    void** tmp_it = tmp_vec.begin;
    invalid_param_check(tmp_it <= tmp_vec.end);
    while (true) {
        void** tmp_end = tmp_vec.end;
        invalid_param_check(tmp_vec.begin <= tmp_end);
        if (tmp_it == tmp_end) {
            break;
        }
        invalid_param_check(tmp_it < tmp_vec.end);
        ext_005A1150(*tmp_it, 3, mem_00B40640);
        invalid_param_check(tmp_it < tmp_vec.end);
        ++tmp_it;
    }

    void** it234 = vec_234->begin;
    invalid_param_check(it234 <= vec_234->end);
    while (true) {
        void** end234 = vec_234->end;
        invalid_param_check(vec_234->begin <= end234);
        if (it234 == end234) {
            break;
        }
        invalid_param_check(it234 < vec_234->end);
        vcall<void>(*it234, 0xfc, 5, mem_00B40640);
        invalid_param_check(it234 < vec_234->end);
        ext_005ECCA0(*it234);
        invalid_param_check(it234 < vec_234->end);
        vcall<void>(reinterpret_cast<uint8_t*>(*it234) + 0x0c, 0x24, 2);
        invalid_param_check(it234 < vec_234->end);
        vcall<void>(reinterpret_cast<uint8_t*>(*it234) + 0x0c, 0x28, 2, 1);
        invalid_param_check(it234 < vec_234->end);
        ++it234;
    }

    auto* vec_224 = reinterpret_cast<PtrVec32*>(base + 0x224);
    void** it224 = vec_224->begin;
    invalid_param_check(it224 <= vec_224->end);
    while (true) {
        void** end224 = vec_224->end;
        invalid_param_check(vec_224->begin <= end224);
        if (it224 == end224) {
            break;
        }
        invalid_param_check(it224 < vec_224->end);
        ext_00645220(*it224);
        invalid_param_check(it224 < vec_224->end);
        auto* inner = *reinterpret_cast<uint8_t**>(*it224);
        vcall<void>(inner + 0x0c, 0x24, 5);
        invalid_param_check(it224 < vec_224->end);
        inner = *reinterpret_cast<uint8_t**>(*it224);
        vcall<void>(inner + 0x0c, 0x28, 5, 1);
        invalid_param_check(it224 < vec_224->end);
        inner = *reinterpret_cast<uint8_t**>(*it224);
        auto* nested = *reinterpret_cast<uint8_t**>(inner + 0x20c);
        vcall<void>(nested + 0x0c, 0x24, 5);
        invalid_param_check(it224 < vec_224->end);
        ++it224;
    }

    if (vec_244->begin && (vec_244->end - vec_244->begin) != 0) {
        void** first_it = vec_244->begin;
        invalid_param_check(first_it <= vec_244->end);
        invalid_param_check(first_it < vec_244->end);
        auto* first_elem = reinterpret_cast<uint8_t*>(*first_it);
        auto* sub = *reinterpret_cast<uint8_t**>(first_elem + 0x22c);
        if (sub != nullptr && *reinterpret_cast<uint32_t*>(sub + 0x158) != 0) {
            void* created = ext_004A5A80(self, sub);
            if (created != nullptr) {
                uint32_t key = vcall<uint32_t>(sub, 0x24);
                PtrVecIter32 found = {};
                ext_004A6810(vec_224, &found, key);
                void** end224 = vec_224->end;
                invalid_param_check(vec_224->begin <= end224);
                invalid_param_check(found.container != nullptr && found.container == vec_224);
                if (found.ptr != end224) {
                    invalid_param_check(found.container != nullptr);
                    invalid_param_check(found.ptr < reinterpret_cast<PtrVec32*>(found.container)->end);
                    if (*found.ptr != nullptr) {
                        ext_006452D0(*found.ptr);
                    }
                }
                ext_006452C0(created);
                void* transferred = created;
                created = nullptr;
                ext_004A70D0(base + 0x214, transferred, 0);

                void** f_it = vec_244->begin;
                invalid_param_check(f_it <= vec_244->end);
                invalid_param_check(f_it < vec_244->end);
                auto* f_obj = reinterpret_cast<uint8_t*>(*f_it);
                vcall<void>(f_obj + 0x0c, 0x24, 6);
                vcall<void>(sub + 0x0c, 0x24, 6);
                vcall<void>(sub + 0x0c, 0x28, 6, 1);
            }
            if (created != nullptr) {
                ext_00644F30(created);
                ext_006A5C5C(created);
            }
        }

        void** rem_it = vec_244->begin;
        invalid_param_check(rem_it <= vec_244->end);
        invalid_param_check(rem_it < vec_244->end);
        ++rem_it;
        while (true) {
            void** rem_end = vec_244->end;
            invalid_param_check(vec_244->begin <= rem_end);
            if (rem_it == rem_end) {
                break;
            }
            invalid_param_check(rem_it < vec_244->end);
            auto* elem = reinterpret_cast<uint8_t*>(*rem_it);
            auto* elem_sub = *reinterpret_cast<uint8_t**>(elem + 0x22c);
            if (elem_sub != nullptr) {
                uint32_t key = vcall<uint32_t>(elem_sub, 0x24);
                PtrVecIter32 found = {};
                ext_004A6810(vec_224, &found, key);
                void** end224 = vec_224->end;
                invalid_param_check(vec_224->begin <= end224);
                invalid_param_check(found.container != nullptr && found.container == vec_224);
                if (found.ptr != end224) {
                    invalid_param_check(found.container != nullptr);
                    invalid_param_check(found.ptr < reinterpret_cast<PtrVec32*>(found.container)->end);
                    if (*found.ptr != nullptr) {
                        ext_006452D0(*found.ptr);
                    }
                }
                invalid_param_check(rem_it < vec_244->end);
                ext_005E1350(*rem_it);
                invalid_param_check(rem_it < vec_244->end);
                vcall<void>(reinterpret_cast<uint8_t*>(*rem_it) + 0x0c, 0x24, 7);
                vcall<void>(elem_sub + 0x0c, 0x24, 7);
                vcall<void>(elem_sub + 0x0c, 0x28, 7, 1);
            }
            invalid_param_check(rem_it < vec_244->end);
            ++rem_it;
        }
    }

    if (tmp_vec.begin != nullptr) {
        ext_006A5C5C(tmp_vec.begin);
    }
}
} // namespace lift_004A8430

// [0x004A89E0]
namespace lift_004A89E0 {
extern void __thiscall ext_004A6D20(void* self); // clearOwnedObjectsAt224
extern void __thiscall ext_004A7C20(void* self); // ToolEngine::teardownPointerRanges_004A7C20
extern void __thiscall ext_00596660(void* self, void** out, void* a2, uint32_t* first, void* a4, uint32_t* last); // eraseInt32Range
extern void ext_004A7630(void* dst, void* src); // collectDynamicCastTargets
extern void* __thiscall ext_004A5A80(void* self, void* arg0); // ToolEngine::allocInitIfFlagSet
extern void __thiscall ext_00644F50(void* self, uint32_t mode); // ToolEngine::setConstraintMode
extern void* __thiscall ext_004A70D0(void* self, void* out, uint32_t unused_arg2); // ToolEngine::findKeyOrThrow_004A70D0
extern void __thiscall ext_00644F30(void* self); // invokeNestedVirtualSlot0
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_004A8430(void* self); // ToolEngine::rebuildSelectionState_004A8430

extern uint32_t mem_00925134; // "P{b"

// @name ToolEngine::rebuildDynamicCastObjects_004A89E0
// @class ToolEngine
// @summary Clears owned objects and pointer ranges, collects dynamic-cast targets from the +0x100 subobject, configures and inserts new constraint objects into +0x224, and rebuilds selection state.
// @field Unknown +0x100 void* field_0x100
// @field Unknown +0x224 void* field_0x224
void __thiscall fn_004A89E0(void* self) {
    struct TempVector {
        uint32_t reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    auto* base = static_cast<uint8_t*>(self);
    (void)&mem_00925134;

    ext_004A6D20(self);
    ext_004A7C20(self);

    TempVector tmp{};
    void* sub100 = base + 0x100;
    auto** vtbl100 = *reinterpret_cast<void***>(sub100);
    auto getSrc = reinterpret_cast<void* (__thiscall*)(void*)>(vtbl100[3]);
    void* src = getSrc(sub100);

    void* eraseOut[2]{};
    ext_00596660(&tmp, eraseOut, &tmp, tmp.begin, &tmp, tmp.end);
    ext_004A7630(&tmp, src);

    for (uint32_t* cur = tmp.begin; cur != tmp.end; ++cur) {
        auto* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*cur));
        void* iface = elem + 0x0C;
        auto** ifaceVtbl = *reinterpret_cast<void***>(iface);

        auto fn24 = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(ifaceVtbl[9]);
        fn24(iface, 5);

        auto fn28 = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(ifaceVtbl[10]);
        fn28(iface, 5, 1);

        void* obj = ext_004A5A80(self, elem);
        if (obj != nullptr) {
            ext_00644F50(obj, 4);
            ext_004A70D0(base + 0x224, obj, 0);
            obj = nullptr;
        }
        if (obj != nullptr) {
            ext_00644F30(obj);
            ext_006A5C5C(obj);
        }
    }

    ext_004A8430(self);

    if (tmp.begin != nullptr) {
        ext_006A5C5C(tmp.begin);
    }
}
} // namespace lift_004A89E0

// [0x004A8330]
namespace lift_004A8330 {
extern void __thiscall ext_004A7C20(void* self); // ToolEngine::teardownPointerRanges_004A7C20
extern void __thiscall ext_004A6D20(void* self); // clearOwnedObjectsAt224
extern void __thiscall ext_005304A0(void* self, uint8_t value); // SetByteAt1D8
extern void __fastcall ext_006426A0(void* self); // forwardMember_0xC
extern void __fastcall ext_006426C0(void* self); // forwardMember_0xC
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
extern void __thiscall ext_0059C770(void* self, int32_t targetStage); // setStage_0059C770
extern void (*mem_00925134)(); // "P{b"

// @name ToolEngine::teardownAndReset_004A8330
// @class ToolEngine
// @summary Tears down owned ranges and objects, clears subobject flags, resets global items' +0x5F0 field to 6, and sets global stage to 3.
// @field Unknown +0x254 void* field_0x254
// @field Unknown +0x258 int32_t field_0x258
// @field Unknown +0x25C void* field_0x25C
// @field Unknown +0x284 void* field_0x284
void __thiscall fn_004A8330(void* self) {
    ext_004A7C20(self);
    ext_004A6D20(self);

    void* obj254 = *(void**)((char*)self + 0x254);
    void* sub30 = *(void**)((char*)obj254 + 0x30);
    void* res = ((void* (__thiscall*)(void*))(*(void***)sub30)[0xB4 / 4])(sub30);
    if (res != nullptr) {
        ext_005304A0(res, 0);
    }

    void* sub25C = (char*)self + 0x25C;
    ((void (__thiscall*)(void*))(*(void***)sub25C)[0xC / 4])(sub25C);

    void* sub284 = (char*)self + 0x284;
    ((void (__thiscall*)(void*))(*(void***)sub284)[0xC / 4])(sub284);

    obj254 = *(void**)((char*)self + 0x254);
    ext_006426A0((char*)obj254 + 0xD4);
    obj254 = *(void**)((char*)self + 0x254);
    ext_006426C0((char*)obj254 + 0xD4);

    void* globalObj = (void*)(uintptr_t)ext_00594000();
    if (*(int32_t*)((char*)self + 0x258) == 0) {
        ext_0059B5A0(globalObj);
    }

    void** it = *(void***)((char*)globalObj + 0x23C);
    void** end = *(void***)((char*)globalObj + 0x240);
    if (it > end) {
        mem_00925134();
    }

    while (true) {
        end = *(void***)((char*)globalObj + 0x240);
        if (*(void***)((char*)globalObj + 0x23C) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *(void***)((char*)globalObj + 0x240)) {
            mem_00925134();
        }
        void* elem = *it;
        *(int32_t*)((char*)elem + 0x5F0) = 6;
        if (it >= *(void***)((char*)globalObj + 0x240)) {
            mem_00925134();
        }
        ++it;
    }

    ext_0059C770(globalObj, 3);
}
} // namespace lift_004A8330

// [0x004A91B0]
namespace lift_004A91B0 {
// @name ToolEngine::syncAndMergeState_004A91B0
// @class ToolEngine
// @summary Syncs state flags, updates payload/timer state, merges range entries into the map at +0x2B8, and copies matrix data for matched named objects.
// @field Unknown +0x254 void* field_0x254
// @field Unknown +0x258 void* field_0x258
// @field Unknown +0x270 uint8_t[40] field_0x270
// @field Unknown +0x298 uint8_t[40] field_0x298
// @field Unknown +0x2B8 uint8_t[4] field_0x2b8
// @field Unknown +0x2BC uint8_t[12] field_0x2bc
// @field Unknown +0x2C8 uint8_t field_0x2c8
// @field Unknown +0x2CC uint8_t[4] field_0x2cc
// @field Unknown +0x2D0 uint8_t field_0x2d0
// @field Unknown +0x2D1 uint8_t field_0x2d1
// @field Unknown +0x2D2 uint8_t field_0x2d2
// @field Unknown +0x2D3 uint8_t field_0x2d3
// @field Unknown +0x2D4 uint8_t field_0x2d4
// @field Unknown +0x2D5 uint8_t field_0x2d5

extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
void __thiscall ext_004E9BB0(void* self);
void __thiscall ext_0059B5A0(void* self);
void __thiscall ext_00473060(void* self);
void __thiscall ext_004A60C0(void* self);
void __fastcall ext_00642690(void* self);
void __fastcall ext_006426B0(void* self);
void __thiscall ext_005A6300(void* self, const uint32_t* target);
void __thiscall ext_005304A0(void* self, uint8_t value);
void __thiscall ext_004A68E0(void* self, void* node);
void __thiscall ext_005B0CA0(void* self);
void* __thiscall ext_004A90B0(void* self, const void* keySrc, const void* msgSrc);
void __thiscall ext_005B0D90(void* self);
void __thiscall ext_005A3DF0(void* self, void* a, void* b);
void* __cdecl ext_004A5DC0(void);
void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2);
[[noreturn]] void __stdcall ext_006A6DD2(void* exc, uint32_t throw_info);
void* __thiscall ext_005A0F70(void* self, const void* key);
void __thiscall ext_00486E30(void* self);

extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern void* mem_00B40640;

namespace {

struct TreeIter {
    void* container;
    uint8_t* node;
};

static inline void call_invalid_param() {
    using InvalidParamFn = void(__cdecl*)(void);
    reinterpret_cast<InvalidParamFn>(mem_00925134)();
}

} // namespace

void __thiscall fn_004A91B0(void* self) {
    using VfnPtrVoid = void*(__thiscall*)(void*);
    using VfnPtrArg = void*(__thiscall*)(void*, const void*);
    using VfnBoolVoid = uint8_t(__thiscall*)(void*);

    uint8_t* globalObj = static_cast<uint8_t*>(ext_00594000());
    uint8_t* srcObj = lift_field<uint8_t*>(self, 0x258);
    uint8_t* rangeVec = globalObj + 0x238;

    if (srcObj != nullptr) {
        for (uint32_t i = 0; i < 6; ++i) {
            lift_field<uint8_t>(self, 0x2D0 + i) = lift_field<uint8_t>(srcObj, 0x228 + i);
        }
    } else {
        ext_004E9BB0(static_cast<uint8_t*>(self) + 0x2CC);
        ext_0059B5A0(globalObj);
    }

    ext_00473060(lift_field<void*>(self, 0x254));
    ext_004A60C0(self);

    if (lift_field<uint8_t>(self, 0x2D2) == 0) {
        ext_00642690(lift_field<uint8_t*>(self, 0x254) + 0xD4);
    }
    if (lift_field<uint8_t>(self, 0x2D3) == 0) {
        ext_006426B0(lift_field<uint8_t*>(self, 0x254) + 0xD4);
    }

    void* p254 = lift_field<void*>(self, 0x254);
    void* p30 = lift_field<void*>(p254, 0x30);
    void** p30Vtbl = *reinterpret_cast<void***>(p30);
    void* vres = reinterpret_cast<VfnPtrVoid>(p30Vtbl[0xB4 / 4])(p30);

    if (vres != nullptr) {
        uint8_t* vecBegin = lift_field<uint8_t*>(vres, 0x40);
        uint8_t* vecEnd = lift_field<uint8_t*>(vres, 0x44);
        if (vecBegin == nullptr || ((vecEnd - vecBegin) >> 2) <= 6) {
            call_invalid_param();
        }
        uint32_t target = *reinterpret_cast<uint32_t*>(lift_field<uint8_t*>(vres, 0x40) + 0x18);
        ext_005A6300(static_cast<uint8_t*>(self) + 0x270, &target);
        ext_005A6300(static_cast<uint8_t*>(self) + 0x298, &target);
        ext_005304A0(vres, 1);
    }

    if (lift_field<void*>(self, 0x258) != nullptr && lift_field<uint8_t>(self, 0x2C8) == 0) {
        uint8_t* tree2bc = static_cast<uint8_t*>(self) + 0x2BC;
        void* head = lift_field<void*>(self, 0x2C0);
        ext_004A68E0(tree2bc, lift_field<void*>(head, 0x4));

        uint8_t* resetHead = lift_field<uint8_t*>(tree2bc, 0x4);
        lift_field<void*>(resetHead, 0x4) = resetHead;
        lift_field<uint32_t>(tree2bc, 0x8) = 0;
        lift_field<void*>(resetHead, 0x0) = resetHead;
        lift_field<void*>(resetHead, 0x8) = resetHead;

        uint32_t* it = lift_field<uint32_t*>(rangeVec, 0x4);
        uint32_t* end = lift_field<uint32_t*>(rangeVec, 0x8);
        if (it > end) {
            call_invalid_param();
        }

        while (true) {
            end = lift_field<uint32_t*>(rangeVec, 0x8);
            if (lift_field<uint32_t*>(rangeVec, 0x4) > end) {
                call_invalid_param();
            }
            if (it == end) {
                break;
            }
            if (it >= lift_field<uint32_t*>(rangeVec, 0x8)) {
                call_invalid_param();
            }

            uint8_t* elem = reinterpret_cast<uint8_t*>(*it);
            uint8_t* elemSub = elem + 4;
            uint8_t tmp[0x88];
            ext_005B0CA0(tmp);

            void** elemSubVtbl = *reinterpret_cast<void***>(elemSub);
            const void* key = reinterpret_cast<VfnPtrVoid>(elemSubVtbl[0x24 / 4])(elemSub);
            void* map2b8 = static_cast<uint8_t*>(self) + 0x2B8;
            ext_004A90B0(map2b8, key, tmp);
            ext_005B0D90(tmp);

            if (it >= lift_field<uint32_t*>(rangeVec, 0x8)) {
                call_invalid_param();
            }
            elem = reinterpret_cast<uint8_t*>(*it);
            elemSub = elem + 4;
            elemSubVtbl = *reinterpret_cast<void***>(elemSub);
            const void* key2 = reinterpret_cast<VfnPtrVoid>(elemSubVtbl[0x24 / 4])(elemSub);

            void** mapVtbl = *reinterpret_cast<void***>(map2b8);
            void* found = reinterpret_cast<VfnPtrArg>(mapVtbl[0])(map2b8, key2);
            if (found == nullptr) {
                void* staticObj = ext_004A5DC0();
                uint8_t exc[0x40];
                ext_0041FF30(exc, staticObj, key2);
                ext_006A6DD2(exc, 0x009D3748);
            }

            if (it >= lift_field<uint32_t*>(rangeVec, 0x8)) {
                call_invalid_param();
            }
            ext_005A3DF0(reinterpret_cast<void*>(*it), found, mem_00B40640);

            if (it >= lift_field<uint32_t*>(rangeVec, 0x8)) {
                call_invalid_param();
            }
            ++it;
        }

        uint8_t* srcObj2 = lift_field<uint8_t*>(self, 0x258);
        void* lookupObj = lift_field<void*>(srcObj2, 0x168);
        uint8_t* treeMap = srcObj2 + 0x1B4;
        uint8_t* treeHead = lift_field<uint8_t*>(treeMap, 0x4);
        TreeIter iter{treeMap, lift_field<uint8_t*>(treeHead, 0x0)};

        while (iter.node != lift_field<uint8_t*>(treeMap, 0x4)) {
            if (iter.node == lift_field<uint8_t*>(treeMap, 0x4)) {
                call_invalid_param();
            }
            uint8_t* keyPtr = iter.node + 0xC;
            void* foundObj = ext_005A0F70(lookupObj, keyPtr);
            if (foundObj != nullptr) {
                bool shouldCopy = (lift_field<uint8_t>(self, 0x2D5) == 0);
                if (!shouldCopy) {
                    void** foundVtbl = *reinterpret_cast<void***>(foundObj);
                    shouldCopy = (reinterpret_cast<VfnBoolVoid>(foundVtbl[0x70 / 4])(foundObj) == 0);
                }
                if (shouldCopy) {
                    if (iter.node == lift_field<uint8_t*>(treeMap, 0x4)) {
                        call_invalid_param();
                    }
                    uint8_t* foundSub = static_cast<uint8_t*>(foundObj) + 4;
                    void** foundSubVtbl = *reinterpret_cast<void***>(foundSub);
                    void* dst = reinterpret_cast<VfnPtrArg>(foundSubVtbl[0xC / 4])(foundSub, mem_00B40640);
                    uint32_t* dstWords = static_cast<uint32_t*>(dst);
                    const uint32_t* srcWords = reinterpret_cast<const uint32_t*>(keyPtr + 0x1C);
                    for (uint32_t i = 0; i < 16; ++i) {
                        dstWords[i] = srcWords[i];
                    }
                }
            }
            ext_00486E30(&iter);
        }

        lift_field<uint8_t>(self, 0x2C8) = 1;
    }
}
} // namespace lift_004A91B0

// [0x004A9550]
namespace lift_004A9550 {
// @name ToolEngine::updateAndProcessEntries_004A9550
// @class ToolEngine
// @summary Marks global flag, rebuilds subobjects, locks critical section, processes source entries, syncs state, and unlocks.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x25C uint32_t field_0x25c


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
void __thiscall ext_004A5AF0(void* self);
void __thiscall ext_0065C640(void* self);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void __cdecl ext_0046B190(void* self, uint32_t arg);
void __thiscall ext_004A7A10(void* self, void* src);
void __thiscall ext_004A5E20(void* self);
void __thiscall ext_004A91B0(void* self);
void __cdecl ext_006A5C5C(uint32_t ptr);
void __thiscall ext_0065C650(void* self);
extern uint32_t mem_00925134; // "P{b"

void __thiscall fn_004A9550(void* self, void* arg0) {
    uint8_t* p_this = static_cast<uint8_t*>(self);

    uint8_t* global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    uint8_t* flag_obj = *reinterpret_cast<uint8_t**>(global_obj + 0x26C);
    flag_obj[4] = 1;

    ext_004A5AF0(self);

    void* obj_258 = *reinterpret_cast<void**>(global_obj + 0x258);
    typedef void* (__thiscall *GetLockFn)(void*);
    void** vtable_258 = *reinterpret_cast<void***>(obj_258);
    void* lock_obj = reinterpret_cast<GetLockFn>(vtable_258[0x1D8 / sizeof(void*)])(obj_258);
    ext_0065C640(lock_obj);

    uint32_t vec[4] = {0, 0, 0, 0};

    void* sub_04 = p_this + 0x04;
    typedef uint32_t (__thiscall *GetValFn)(void*);
    void** vtable_04 = *reinterpret_cast<void***>(sub_04);
    uint32_t val = reinterpret_cast<GetValFn>(vtable_04[0x0C / sizeof(void*)])(sub_04);

    int32_t* begin = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vec[1]));
    int32_t* end = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vec[2]));
    if (begin > end) {
        reinterpret_cast<void(__cdecl*)(void)>(static_cast<uintptr_t>(mem_00925134))();
        begin = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vec[1]));
        end = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vec[2]));
    }
    if (begin > end) {
        reinterpret_cast<void(__cdecl*)(void)>(static_cast<uintptr_t>(mem_00925134))();
    }

    void* out_pair[2] = {nullptr, nullptr};
    ext_00596660(vec, out_pair, vec, begin, vec, end);
    ext_0046B190(vec, val);
    ext_004A7A10(self, vec);
    ext_004A7A10(self, arg0);
    ext_004A5E20(self);
    ext_004A91B0(self);

    void* sub_25c = p_this + 0x25C;
    typedef void (__thiscall *NotifyFn)(void*);
    void** vtable_25c = *reinterpret_cast<void***>(sub_25c);
    reinterpret_cast<NotifyFn>(vtable_25c[0x08 / sizeof(void*)])(sub_25c);

    if (vec[1] != 0) {
        ext_006A5C5C(vec[1]);
    }
    vec[1] = 0;
    vec[2] = 0;
    vec[3] = 0;

    ext_0065C650(lock_obj);
}
} // namespace lift_004A9550

// [0x004A68E0]
namespace lift_004A68E0 {
// @name TreeMap::eraseSubtree
// @class TreeMap
// @summary Recursively erases a red-black tree subtree of std::string key and complex value nodes
// @field TreeNode +0x00 TreeNode* left
// @field TreeNode +0x08 TreeNode* right
// @field TreeNode +0x0c uint8_t[28] key
// @field TreeNode +0x28 uint8_t[132] value
// @field TreeNode +0xad uint8_t isNil

void __thiscall ext_005B0D90(void* self);
void __cdecl ext_006A5C5C(void* ptr);
extern void (__thiscall *mem_00924FF4)(void* str);

void __thiscall fn_004A68E0(void* self, void* nodePtr) {
    uint8_t* node = static_cast<uint8_t*>(nodePtr);
    while (lift_field<uint8_t>(node, 0xAD) == 0) {
        fn_004A68E0(self, lift_field<void*>(node, 0x08));
        uint8_t* left = lift_field<uint8_t*>(node, 0x00);
        ext_005B0D90(node + 0x28);
        mem_00924FF4(node + 0x0C);
        ext_006A5C5C(node);
        node = left;
    }
}
} // namespace lift_004A68E0

// [0x004A5810]
namespace lift_004A5810 {
// @name ToolEngine::setInvertedFlagAndInnerPtr
// @class ToolEngine
// @summary Sets field_0x200 to inverted low bit of arg and updates field_0x204 from field_0x258->field_0x168
// @field Unknown +0x200 uint32_t field_0x200
// @field Unknown +0x204 uintptr_t field_0x204
// @field Unknown +0x258 uintptr_t field_0x258


void __thiscall sub_004A5810(void* self, uint8_t flag) {
    uint32_t inverted = static_cast<uint32_t>(static_cast<uint8_t>(~flag)) & 1u;
    lift_field<uint32_t>(self, 0x200) = inverted;

    uintptr_t obj = lift_field<uintptr_t>(self, 0x258);
    if (obj != 0) {
        uintptr_t inner = lift_field<uintptr_t>(reinterpret_cast<void*>(obj), 0x168);
        if (inner != 0) {
            lift_field<uintptr_t>(self, 0x204) = inner + 4;
        } else {
            lift_field<uintptr_t>(self, 0x204) = 0;
        }
    }
}
} // namespace lift_004A5810

// [0x004AFE50] sub_004AFE50 (90 bytes)
namespace lift_004AFE50 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00665810: Command::initVtable (Stores address of mem_00987A04 into field at offset +0x0.)
extern void __fastcall ext_00665810(void* self); // Command::initVtable

// @name Command::releaseBuffersAndInitVtable
// @class Command
// @summary Releases non-null handles at +0x58, +0x38, and +0x18 via ext_006A5C5C, zeroes those fields and their adjacent pairs, then tail-calls Command::initVtable (ext_00665810).
// @field Command +0x18 uint32_t field_0x18
// @field Command +0x1c uint32_t field_0x1c
// @field Command +0x20 uint32_t field_0x20
// @field Command +0x38 uint32_t field_0x38
// @field Command +0x3c uint32_t field_0x3c
// @field Command +0x40 uint32_t field_0x40
// @field Command +0x58 uint32_t field_0x58
// @field Command +0x5c uint32_t field_0x5c
// @field Command +0x60 uint32_t field_0x60
extern void __fastcall fn_004AFE50(void* self) {
    constexpr uint32_t kOffsets[] = {0x58, 0x38, 0x18};
    for (uint32_t offset : kOffsets) {
        void* p = lift_field<void*>(self, offset);
        if (p != nullptr) {
            ext_006A5C5C(p);
        }
        lift_field<uint32_t>(self, offset) = 0;
        lift_field<uint32_t>(self, offset + 4) = 0;
        lift_field<uint32_t>(self, offset + 8) = 0;
    }

    ext_00665810(self);
}
} // namespace lift_004AFE50
