// Translated C++20 unit: src/translated/leaf/decompiled_690000.cpp
#include "lift_compat.h"
#include <bit>
#include <cctype>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <istream>
#include <new>
#include <sstream>
#include <stdexcept>
#include <string>
#include <utility>

namespace lift_00692D90 {
// @name NMData::RealChannel::clear
// @summary Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).
extern uint32_t mem_00925134; // "P{b"
void __thiscall ext_00490960(void* self, void* out_iter, void* container1, uint32_t begin_it, void* container2, uint32_t end_it);

// @class NMData::RealChannel
// @field NMData::RealChannel +0x30 uint32_t begin
// @field NMData::RealChannel +0x34 uint32_t end
void __thiscall fn_00692D90(uint8_t* self) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    uint8_t* vec = self + 0x8;
    uint32_t end_val = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end_val) {
        invalid_param();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        invalid_param();
    }

    uint32_t local_iter[2] = {};
    ext_00490960(vec, local_iter, vec, begin_val, vec, end_val);
}
} // namespace lift_00692D90

namespace lift_00695E20 {
extern void ext_00695E00(void* self, uint32_t arg2); // Properties::TerminalParentType<DoubleWithProperties>::StoreValueAndSingleton

// @name Properties::TerminalParentType<DoubleWithProperties>::vfunc_8
// @summary Auto-lifted identical-shape clone of 0x0051AED0 (NMData::RealChannel::vfunc_8).
void* fn_00695E20(void* self, uint32_t ecx_in) {
    ext_00695E00(self, ecx_in);
    return self;
}
} // namespace lift_00695E20

namespace lift_006991F0 {
// @name setOwnedObject_006991F0
// @summary Replaces an owned object pointer at +0x8, invoking its virtual deleting destructor if non-null and different
// @field unknown +0x08 uint32_t field_0x08


uint32_t mem_r32(uint32_t addr);
void mem_w32(uint32_t addr, uint32_t val);

void __thiscall sub_006991F0(uint32_t self, uint32_t newPtr) {
    uint32_t oldPtr = mem_r32(self + 0x8);
    if (newPtr != oldPtr && oldPtr != 0) {
        uint32_t vtable = mem_r32(oldPtr);
        uint32_t dtor = mem_r32(vtable);
        using ScalarDeletingDtor = void (__thiscall *)(uint32_t, uint32_t);
        reinterpret_cast<ScalarDeletingDtor>(dtor)(oldPtr, 1);
    }
    mem_w32(self + 0x8, newPtr);
}
} // namespace lift_006991F0

namespace lift_006989B0 {
// @name CopyBytesRange
// @summary Copies bytes from [first, last) to dst; returns dst advanced past the copied bytes. Null dst skips stores but still advances the count.
uint8_t* CopyBytesRange(const uint8_t* first, const uint8_t* last, uint8_t* dst) {
    uint8_t* out = dst;
    if (first == last) {
        return out;
    }
    do {
        if (out != nullptr) {
            *out = *first;
        }
        ++first;
        ++out;
    } while (first != last);
    return out;
}
} // namespace lift_006989B0

// [0x00698A40]
namespace lift_00698A40 {
// @name copyByteRangeForward
// @summary Forward byte-by-byte copy of [first, last) to dest (no overlap handling, loop runs while cursor != last); returns dest + (last - first).
// Stack args (read from the entry stack): a1 is unused, first, a3 is unused, last, dest.
uint32_t fn_00698A40(uint32_t a1, uint32_t first, uint32_t a3, uint32_t last, uint32_t dest) {
    (void)a1;
    (void)a3;
    const uint32_t delta = dest - first;    // edx = dest - src
    const uint32_t result = delta + last;   // edi = dest + (last - first)
    for (uint32_t cur = first; cur != last; ++cur) {
        uint8_t b = *reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(cur));
        *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cur + delta)) = b;
    }
    return result;
}
} // namespace lift_00698A40

// [0x006997E0]
namespace lift_006997E0 {
// @name getTypedObjectViaVfunc60
// @class ExprParser::ExpressionContainerType
// @summary Calls virtual method at vtable+0x60 with arg1 and dynamic_casts the result via __RTDynamicCast


extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

void* __thiscall fn_006997E0(void* self, uint32_t arg1) {
    auto vtable = *reinterpret_cast<const uintptr_t* const*>(self);
    using VFunc = void* (__thiscall*)(void*, uint32_t);
    auto vfunc = reinterpret_cast<VFunc>(vtable[0x60 / sizeof(uintptr_t)]);
    void* obj = vfunc(self, arg1);
    return ext_006A6E9E(obj, 0, reinterpret_cast<void*>(0x00A2E2F8), reinterpret_cast<void*>(0x00AA3D80), 0);
}
} // namespace lift_006997E0

// [0x0069B180] sub_0069B180 (42 bytes)
namespace lift_0069B180 {
// @name matchingCloseBracket
// @summary Maps an opening bracket ( < [ { to its closing counterpart; returns 0 for any other char.
// @field none (no member access; free function)
uint8_t matchingCloseBracket(int8_t c) {
    switch (c) {
    case '(': return ')';
    case '<': return '>';
    case '[': return ']';
    case '{': return '}';
    default:  return 0;
    }
}
} // namespace lift_0069B180

// [0x0069A1C0] sub_0069A1C0 (41 bytes)
namespace lift_0069A1C0 {
// @name RecordVector44::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class RecordVector44

extern DWORD* ext_00699C70(const DWORD* first, const DWORD* last, DWORD* out); // uninitCopyRange_00699C70

DWORD* __thiscall fn_0069A1C0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00699C70(first, last, out);
}
} // namespace lift_0069A1C0

// [0x0069E850] sub_0069E850 (41 bytes)
namespace lift_0069E850 {
// @name Array0x50::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Array0x50

extern DWORD* ext_0069E6C0(const DWORD* first, const DWORD* last, DWORD* out); // uninitialized_copy_Class_00673420

DWORD* __thiscall fn_0069E850(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0069E6C0(first, last, out);
}
} // namespace lift_0069E850

// [0x00698B90]
namespace lift_00698B90 {
// @name CopyBytesRangeStdcallAdapter
// @class VectorU8
// @summary __stdcall adapter that forwards arg1, arg3, and arg4 to CopyBytesRange.

extern uint8_t* ext_006989B0(const uint8_t* first, const uint8_t* last, uint8_t* dst); // copyBytesRangeToOptionalDst_006989B0

extern uint8_t* __stdcall fn_00698B90(uint32_t /*arg0*/, const uint8_t* first, uint32_t /*arg2*/, const uint8_t* last, uint8_t* dst) {
    return ext_006989B0(first, last, dst);
}
} // namespace lift_00698B90

// [0x00698810] sub_00698810 (47 bytes)
namespace lift_00698810 {
// @name cstrCompareStep2
// @summary Case-sensitive string compare (strcmp-style, unsigned bytes) that steps two bytes per iteration; returns -1/0/1. Takes the string pointer from *self and the other string as its one argument.
// @field (unknown) +0x00 const char* string (self dereferenced; owning class not yet identified)
int cstrCompareStep2(const char* const* self, const char* other) {
    const unsigned char* a = reinterpret_cast<const unsigned char*>(*self);
    const unsigned char* b = reinterpret_cast<const unsigned char*>(other);
    for (;;) {
        unsigned char c = a[0];
        if (c != b[0]) {
            return c < b[0] ? -1 : 1;
        }
        if (c == 0) {
            return 0;
        }
        c = a[1];
        if (c != b[1]) {
            return c < b[1] ? -1 : 1;
        }
        a += 2;
        b += 2;
        if (c == 0) {
            return 0;
        }
    }
}
} // namespace lift_00698810

// [0x0069B100] sub_0069B100 (49 bytes)
namespace lift_0069B100 {
// @name isIdentifierChar
// @summary Returns 1 if the signed byte is an ASCII letter, digit, '_' or '$' (identifier character), else 0. Non-ASCII/high bytes (negative as signed char) and NUL return 0.
// (No object fields accessed; no @class/@field lines.)
int fn_0069B100(int8_t c) {
    if (c != 0 && c >= 'A' && c <= 'Z') {
        return 1;
    }
    if (c >= 'a' && c <= 'z') {
        return 1;
    }
    if (c >= '0' && c <= '9') {
        return 1;
    }
    if (c == '_' || c == '$') {
        return 1;
    }
    return 0;
}
} // namespace lift_0069B100

// [0x00698200]
namespace lift_00698200 {
// @name copyStringPairRange
// @summary For each 0x38-byte element in [begin, end), assigns its two std::string members (at +0x00 and +0x1C) from the matching members of src via basic_string::operator=.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C std::string field_0x1C


extern uint32_t mem_00924FDC;

using StringAssign_t = void(__thiscall*)(void* self, const void* rhs);

extern void __cdecl fn_00698200(uint32_t begin, uint32_t end, uint32_t src) {
    if (begin == end) {
        return;
    }

    auto assign = reinterpret_cast<StringAssign_t>(static_cast<uintptr_t>(mem_00924FDC));
    uint32_t cur = begin;
    do {
        assign(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)),
               reinterpret_cast<const void*>(static_cast<uintptr_t>(src)));
        assign(reinterpret_cast<void*>(static_cast<uintptr_t>(cur + 0x1C)),
               reinterpret_cast<const void*>(static_cast<uintptr_t>(src + 0x1C)));
        cur += 0x38;
    } while (cur != end);
}
} // namespace lift_00698200

// [0x0069A0F0] sub_0069A0F0 (55 bytes)
namespace lift_0069A0F0 {
// @name Vector44::initArrayElement
// @summary Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).
extern void ext_00699D50(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// @class Vector44
// (no direct struct field accesses in this function)
__stdcall std::uint8_t* fn_0069A0F0(std::uint8_t* base, std::uint32_t index, std::uint32_t arg2) {
    // The original stores 0 into the low byte of a stack slot that previously held ECX,
    // so the dword passed on is ECX with its low byte cleared. ECX at entry is not
    // recoverable from the stdcall signature; it is modelled as a placeholder here.
    std::uint32_t ecx_in = 0;
    std::uint32_t flag_slot = ecx_in & 0xFFFFFF00u;

    ext_00699D50(reinterpret_cast<std::uintptr_t>(base), index, arg2, ecx_in, arg2, flag_slot);

    return base + static_cast<std::size_t>(index) * 0x2Cu;
}
} // namespace lift_0069A0F0

// [0x0069B640]
namespace lift_0069B640 {
// @name initElementRange
// @summary Initializes a range of elements using sub_00596300 and returns the end pointer

extern uint32_t __cdecl ext_00596300(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t); // fillPairArray

uint32_t __thiscall sub_0069B640(uint32_t ecx, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint32_t local_var = (ecx & 0xFFFFFF00u);
    ext_00596300(arg1, arg2, arg3, ecx, arg3, local_var);
    return arg1 + 8u * arg2;
}
} // namespace lift_0069B640

// [0x006999B0] sub_006999B0 (60 bytes)
namespace lift_006999B0 {
extern void ext_006A6C87(DWORD arg);
extern int mem_00B5C9A4;
extern int mem_00B599BC;
extern int mem_00B5C99C;
extern int mem_00B5C9A0;

// @name initOnceGetSlotAddress
// @summary One-time init guard: if bit 0 of the flag byte at mem_00B5C9A4 is clear, sets it, zeroes mem_00B5C99C, copies mem_00B599BC into mem_00B5C9A0, calls ext_006A6C87(0x921FE0); always returns &mem_00B5C99C.
void* fn_006999B0(void* self) {
    (void)self;
    if ((static_cast<unsigned char>(mem_00B5C9A4) & 1u) == 0) {
        mem_00B5C9A4 |= 1;
        int value = mem_00B599BC;
        mem_00B5C99C = 0;
        mem_00B5C9A0 = value;
        ext_006A6C87(0x921FE0u);
    }
    return &mem_00B5C99C;
}
} // namespace lift_006999B0

// [0x00691FC0]
namespace lift_00691FC0 {
// @name CompareStringLess
// @summary Lexicographic unsigned-byte less-than compare of two NUL-terminated strings, two bytes per iteration; returns 1 if s1 < s2, else 0.

// Argument order: cdecl, s1 at [esp+4], s2 at [esp+8].
extern __cdecl BOOLEAN CompareStringLess(const UCHAR* s1, const UCHAR* s2) {
    const UCHAR* a = s1;
    const UCHAR* b = s2;
    for (;;) {
        UCHAR ca = a[0];
        if (ca != b[0]) {
            return ca < b[0] ? 1 : 0;
        }
        if (ca == 0) {
            return 0;
        }
        UCHAR cb = a[1];
        if (cb != b[1]) {
            return cb < b[1] ? 1 : 0;
        }
        a += 2;
        b += 2;
        if (cb == 0) {
            return 0;
        }
    }
}
} // namespace lift_00691FC0

// [0x0069B0C0]
namespace lift_0069B0C0 {
// @name ConsumeStringPrefix
// @summary If the string src is a prefix of *dst, advance *dst past it and return true; otherwise leave *dst unchanged and return false.
bool ConsumeStringPrefix(char **dst, const char *src)
{
    char *orig = *dst;

    // Empty source always matches without touching *dst.
    if (*src == 0) {
        return true;
    }

    for (;;) {
        char *p = *dst;
        char d = *p;
        if (d == 0 || d != *src) {
            // Mismatch: if src is exhausted, it still counts as a match.
            if (*src == 0) {
                return true;
            }
            *dst = orig;
            return false;
        }
        *dst = p + 1;
        ++src;
        if (*src == 0) {
            return true;
        }
    }
}
} // namespace lift_0069B0C0

// [0x0069B5A0]
namespace lift_0069B5A0 {
// @name NMData::RealChannel::clear
// @class NMData::RealChannel
// @summary If src is a prefix of *dst and the next char is not an identifier char, advance *dst past it and return true; otherwise leave *dst unchanged and return false.

bool ext_0069B0C0(char **dst, const char *src);
int ext_0069B100(int8_t c);

bool fn_0069B5A0(char **dst, const char *src) {
    char *p = *dst;
    if (!ext_0069B0C0(&p, src)) {
        return false;
    }
    if (ext_0069B100(static_cast<int8_t>(*p))) {
        return false;
    }
    *dst = p;
    return true;
}
} // namespace lift_0069B5A0

// [0x0069A130] sub_0069A130 (43 bytes)
namespace lift_0069A130 {
// @name Vector44::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00699E30(uint32_t begin, uint32_t end, uint32_t value); // copyRecordRangeAndRebase

// @class Vector44
uint32_t fn_0069A130(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00699E30(begin, end, value);
}
} // namespace lift_0069A130

// [0x0069E7E0] sub_0069E7E0 (43 bytes)
namespace lift_0069E7E0 {
// @name Array0x50::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0069E660(uint32_t begin, uint32_t end, uint32_t value); // copyRangeBackward50

// @class Array0x50
uint32_t fn_0069E7E0(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0069E660(begin, end, value);
}
} // namespace lift_0069E7E0

// [0x00692B50]
namespace lift_00692B50 {
extern void ext_00661980(void* self); // setVtable_0093BFB4

// @name ctor_00944E74
// @summary Constructor that initializes base vtable via ext_00661980, sets vtables 0x00944E74 and 0x00944E44, and zeroes fields at +0x0c, +0x10, +0x14.
// @field +0x00 uint32_t vtable
// @field +0x04 uint32_t vtable_04
// @field +0x0c uint32_t field_0x0c
// @field +0x10 uint32_t field_0x10
// @field +0x14 uint32_t field_0x14
void* fn_00692B50(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    ext_00661980(obj);
    *reinterpret_cast<uint32_t*>(obj + 0x04) = 0x00928EFCEu & 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x00944E74u;
    *reinterpret_cast<uint32_t*>(obj + 0x04) = 0x00944E44u;
    *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0u;
    *reinterpret_cast<uint32_t*>(obj + 0x10) = 0u;
    *reinterpret_cast<uint32_t*>(obj + 0x14) = 0u;
    return obj;
}
} // namespace lift_00692B50

// [0x006981A0] sub_006981A0 (83 bytes)
namespace lift_006981A0 {
extern uint32_t mem_00924FE0;

namespace {
// MSVCP80 std::basic_string<char> copy constructor, reached through the import slot.
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
} // namespace

// @name CopyConstructPair_006981A0
// @summary Copy-constructs two std::string members (at +0x00 and +0x1C) from the matching strings of src; returns this.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C std::string field_0x1C
void* fn_006981A0(void* self, const void* src) {
    auto copyCtor = reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));

    auto* dst = static_cast<uint8_t*>(self);
    const auto* from = static_cast<const uint8_t*>(src);

    copyCtor(dst + 0x00, from + 0x00);
    copyCtor(dst + 0x1C, from + 0x1C);

    return self;
}
} // namespace lift_006981A0

// [0x00699950] sub_00699950 (54 bytes)
namespace lift_00699950 {
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
// Prototype adjusted from the wip stub: __thiscall(self, other) is passed as a plain (self, other) call.
extern void* ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
// Import slot for the CRT invalid-parameter handler (MSVCR80 _invalid_parameter_noinfo).
extern void (*mem_00925134)(); // "P{b"

// @name ExprParser::Operators::FunctionN::assignElement_00699950
// @class ExprParser::Operators::FunctionN
// @summary Bounds-checked element assignment: calls the invalid-parameter handler if the element array at field_0x1c is null or index is out of range (count = (field_0x20 - field_0x1c) / 8), otherwise forwards &elements[index] and other to Unknown::assignFromOther_0041CF50 and returns its result.
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x20 void* field_0x20
void* __thiscall fn_00699950(void* self, uint32_t index, void* other) {
    void* begin = lift_field<void*>(self, 0x1c);
    bool invalid = (begin == nullptr);
    if (!invalid) {
        intptr_t bytes = reinterpret_cast<intptr_t>(lift_field<void*>(self, 0x20))
                       - reinterpret_cast<intptr_t>(begin);
        uint32_t count = static_cast<uint32_t>(bytes >> 3);
        invalid = (index >= count);
    }
    if (invalid) {
        mem_00925134();
        return nullptr;
    }

    // Elements are 8 bytes each.
    uint8_t* elem = static_cast<uint8_t*>(begin) + 8u * static_cast<size_t>(index);
    return ext_0041CF50(elem, other);
}
} // namespace lift_00699950

// [0x0069A090] sub_0069A090 (85 bytes)
namespace lift_0069A090 {
// @name copyStringRecordRangeAdvance
// @summary Auto-lifted identical-shape clone of 0x00687E50 (copyStringRecordRangeAdvance_00687E50).
// Known callee 0x00687330: Unknown::CopyStringRecordRange_00687330 (copies each 0x2C-byte StringRecord in [first, last) to dest and returns the end of the written range; the caller's return value is discarded here).
extern void* ext_00699BD0(const void* first, const void* last, void* dest); // copyRecordRange_00699BD0

void* fn_0069A090(const void* first, const void* last, void* dest) {
    // Copy the records; the callee's return value is not used by this function.
    ext_00699BD0(first, last, dest);

    // Record count = (last - first) / 0x2C, computed as a signed 32-bit division
    // (matches the original magic-multiply sequence, which truncates toward zero).
    const auto* f = static_cast<const uint8_t*>(first);
    const auto* l = static_cast<const uint8_t*>(last);
    const int32_t diff = static_cast<int32_t>(l - f);
    const int32_t count = diff / 0x2C;

    auto* out = static_cast<uint8_t*>(dest);
    return out + static_cast<ptrdiff_t>(count) * 0x2C;
}
} // namespace lift_0069A090

// [0x006988A0]
namespace lift_006988A0 {
// @name String::findFirstNotOf
// @class String
// @summary Find index of first character not in the given C-string starting at startIndex, or -1 if none.
// @field String +0x00 const char* data
// @field String +0x04 int32_t length


int32_t __thiscall sub_006988A0(void* self, const char* chars, int32_t startIndex) {
    const char* data = *reinterpret_cast<const char* const*>(static_cast<const uint8_t*>(self) + 0x00);
    int32_t length = *reinterpret_cast<const int32_t*>(static_cast<const uint8_t*>(self) + 0x04);

    int32_t charsLen = 0;
    while (chars[charsLen] != '\0') {
        ++charsLen;
    }

    for (int32_t i = startIndex; i < length; ++i) {
        char ch = data[i];
        bool found = false;
        for (int32_t j = 0; j < charsLen; ++j) {
            if (ch == chars[j]) {
                found = true;
                break;
            }
        }
        if (!found) {
            return i;
        }
    }

    return -1;
}
} // namespace lift_006988A0

// [0x00692010]
namespace lift_00692010 {
// @name lowerBound32
// @summary Binary search (lower_bound) over a range of 32-bit elements using a predicate
uint32_t* sub_00692010(uint32_t* first, uint32_t* last, const uint32_t* val_ptr, bool (*comp)(uint32_t, uint32_t)) {
    int32_t count = static_cast<int32_t>(last - first);
    while (count > 0) {
        int32_t half = count / 2;
        uint32_t* mid = first + half;
        if (comp(*mid, *val_ptr)) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
} // namespace lift_00692010

// [0x006992E0] sub_006992E0 (89 bytes)
namespace lift_006992E0 {
// Known callee 0x006991F0: setOwnedObject_006991F0 (Replaces an owned object pointer at +0x8, invoking its virtual deleting destructor if non-null and different)
extern void __thiscall ext_006991F0(uint32_t self, uint32_t newPtr); // setOwnedObject_006991F0

// @name initOutPairAndSetOwnedFromArg2
// @summary Zeroes out[0], stores self in out[1], calls the virtual method at vtable+0x74 with out, then calls setOwnedObject_006991F0(out[0], arg2); returns out.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x74 void* vfn_74 (virtual method invoked with out pointer)
uint32_t __thiscall fn_006992E0(void* self, void* out, uint32_t arg2) {
    // mov dword ptr [esi], 0 ; mov dword ptr [esi+4], ecx
    lift_field<uint32_t>(out, 0x00) = 0;
    lift_field<uint32_t>(out, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // mov edx, [[ecx]+0x74] ; push esi ; call edx   (thiscall, callee pops its one argument)
    void* vtable = lift_field<void*>(self, 0x00);
    uintptr_t slot = lift_field<uintptr_t>(vtable, 0x74);
    using VirtualFn = void(__thiscall*)(void* self_, void* out_);
    reinterpret_cast<VirtualFn>(slot)(self, out);

    // mov ecx, [esi] ; push arg2 ; call setOwnedObject_006991F0
    const uint32_t owned = lift_field<uint32_t>(out, 0x00);
    ext_006991F0(owned, arg2);

    // mov eax, esi  (return out)
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out));
}
} // namespace lift_006992E0

// [0x00699E30] sub_00699E30 (89 bytes)
namespace lift_00699E30 {
// @name copyRecordRangeAndRebase
// @summary Auto-lifted identical-shape clone of 0x00687920 (Unknown::copyRecordRangeAndRebase_00687920).
// Known callee 0x006873D0: Unknown::CopyRecordRangeBackward_006873D0 (Copies records of 0x2C bytes from [first, last) backward into the range ending at dest_last, returning the new begin (dest_last if the range is empty).)
extern void* ext_00699AE0(void* first, void* last, void* dest_last); // std_copy_backward_elem44

void* fn_00699E30(void* first, void* last, void* dest_last) {
    ext_00699AE0(first, last, dest_last);

    const std::intptr_t bytes = reinterpret_cast<std::intptr_t>(last) - reinterpret_cast<std::intptr_t>(first);
    const std::intptr_t records = bytes / 44; // 0x2C-byte records, truncated toward zero
    const std::intptr_t newBegin = reinterpret_cast<std::intptr_t>(dest_last) - records * 44;
    return reinterpret_cast<void*>(newBegin);
}
} // namespace lift_00699E30

// [0x00696BD0]
namespace lift_00696BD0 {
// @name readLineFromStream
// @summary Reads characters from an istream into a std::string until '\n', '\r', or EOF (-1), returning true.


// MSVCP80!?get@?$basic_istream@DU?$char_traits@D@std@@@std@@QAEHXZ
extern uintptr_t mem_009250E4;
// MSVCP80!?clear@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXXZ
extern uintptr_t mem_00924EA8;
// MSVCP80!??Y?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV01@D@Z
extern uintptr_t mem_00924EC0;

using istream_get_fn = int(__thiscall*)(void*);
using string_clear_fn = void(__thiscall*)(void*);
using string_append_char_fn = void*(__thiscall*)(void*, char);

uint8_t __cdecl sub_00696BD0(void* stream, void* str) {
    auto istream_get = reinterpret_cast<istream_get_fn>(mem_009250E4);
    auto string_clear = reinterpret_cast<string_clear_fn>(mem_00924EA8);
    auto string_append_char = reinterpret_cast<string_append_char_fn>(mem_00924EC0);

    char ch = static_cast<char>(istream_get(stream));
    string_clear(str);

    while (ch != '\n' && ch != '\r' && ch != static_cast<char>(-1)) {
        string_append_char(str, ch);
        ch = static_cast<char>(istream_get(stream));
    }

    return 1;
}
} // namespace lift_00696BD0

// [0x0069B560]
namespace lift_0069B560 {
// @name LogicErrorDerived::LogicErrorDerived
// @class LogicErrorDerived
// @summary Copy constructor for a std::logic_error-derived exception class setting vftable 0x0098FB84.
// @field LogicErrorDerived +0x00 uint32_t vftable


void* __thiscall ext_00401C60(void* self, const void* other);

void* __thiscall sub_0069B560(void* self, const void* other) {
    ext_00401C60(self, other);
    *reinterpret_cast<uint32_t*>(self) = 0x0098FB84u;
    return self;
}
} // namespace lift_0069B560

// [0x0069C1C0]
namespace lift_0069C1C0 {
// @name ScriptParser::ScriptParser
// @class ScriptParser
// @summary Default constructor initializing two std::string members and five 32-bit zero fields
// @field UnknownClass +0x00 std::string field_0x00
// @field UnknownClass +0x20 uint32_t field_0x20
// @field UnknownClass +0x24 uint32_t field_0x24
// @field UnknownClass +0x28 uint32_t field_0x28
// @field UnknownClass +0x2C std::string field_0x2C
// @field UnknownClass +0x48 uint32_t field_0x48
// @field UnknownClass +0x4C uint32_t field_0x4C


extern uint32_t mem_00924FE8;
extern void __thiscall ext_006290D8(void* self);

void* __thiscall sub_0069C1C0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(obj);
    *reinterpret_cast<uint32_t*>(obj + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x28) = 0;
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(obj + 0x2C);
    *reinterpret_cast<uint32_t*>(obj + 0x48) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x4C) = 0;
    return self;
}
} // namespace lift_0069C1C0

// [0x00699870] sub_00699870 (91 bytes)
namespace lift_00699870 {
// Indirect call through the object's vtable slot at +0x70 (index 28).
// Convention: MSVC __fastcall-style, ecx = object, first stack arg = out-slot pointer, second = record pointer.
typedef void* (__fastcall *VirtualGetSlot70Fn)(void* self, int edx_unused, void** out_slot, void* record);

// @name ExprParser::ExpressionContainer::copyRecordWithOptionalResolve
// @class ExprParser::ExpressionContainer
// @summary Copies a 16-byte record from src into self; when src+0xC is non-null, calls vtable slot 0x70 on it to fetch the +0x8 value, otherwise +0x8 is zeroed. Returns self.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
extern void* __fastcall fn_00699870(void* self, int edx_unused, const void* src) {
    (void)edx_unused;

    // Copy the first two dwords of the source record.
    lift_field<uint32_t>(self, 0x0) = lift_field<const uint32_t>(src, 0x0);
    lift_field<uint32_t>(self, 0x4) = lift_field<const uint32_t>(src, 0x4);

    // Sub-record at src+0x8; its pointer field lives at src+0xC.
    const void* sub = static_cast<const uint8_t*>(src) + 0x8;
    void* obj = lift_field<void*>(sub, 0x4);

    if (obj != nullptr) {
        // Vtable slot 0x70 on the object; the result points at the value to copy.
        void** vtbl = *static_cast<void***>(obj);
        auto getSlot = reinterpret_cast<VirtualGetSlot70Fn>(vtbl[0x70 / sizeof(void*)]);
        void* out_slot = const_cast<void*>(src);
        void* result = getSlot(obj, 0, &out_slot, const_cast<void*>(sub));
        lift_field<uint32_t>(self, 0x8) = lift_field<const uint32_t>(result, 0x0);
    } else {
        lift_field<uint32_t>(self, 0x8) = 0;
    }

    lift_field<uint32_t>(self, 0xC) = lift_field<const uint32_t>(sub, 0x4);
    return self;
}
} // namespace lift_00699870

// [0x00695CE0] sub_00695CE0 (87 bytes)
namespace lift_00695CE0 {
// @name Properties::TerminalParentType<DoubleWithProperties>::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x0066E660 (sub_0066E660).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5C7A0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5C79C;

// @class Properties::TerminalParentType<DoubleWithProperties>
// @field Unknown +0x00 DWORD field_0x00
void* fn_00695CE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B603Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5C7A0 & 1u) == 0) {
        mem_00B5C7A0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5C79C, frame[0]);
        mem_00B5C79C = 0x98F41Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5C79C;
}
} // namespace lift_00695CE0

// [0x00695E00] sub_00695E00 (30 bytes)
namespace lift_00695E00 {
// @name Properties::TerminalParentType<DoubleWithProperties>::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0061EED0 (sub_0061EED0).
DWORD ext_00695CE0();  // ConstructOnce_0046F580

// @class Properties::TerminalParentType<DoubleWithProperties>
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_00695E00(DWORD* dst, DWORD value) {
    DWORD obj = ext_00695CE0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_00695E00

// [0x0069A160] sub_0069A160 (89 bytes)
namespace lift_0069A160 {
// @name Vector::eraseStringVectorRange
// @summary Auto-lifted identical-shape clone of 0x0057A770 (sub_0057A770).
// @class Vector
// @field Unknown +0x08 void* end

void ext_00672C20(void* first, void* last);
void* ext_0069A090(const void* first, const void* last, void* out);
extern void (*mem_00925134)(); // "P{b"

struct VectorIterator {
    void* container;
    void* ptr;
};

VectorIterator* __thiscall fn_0069A160(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr) {
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }
    if (first_ptr != last_ptr) {
        void* end_ptr = *(void**)((char*)self + 0x08);
        void* new_end = ext_0069A090(last_ptr, end_ptr, first_ptr);
        ext_00672C20(new_end, end_ptr);
        *(void**)((char*)self + 0x08) = new_end;
    }
    out_iter->container = first_container;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_0069A160

// [0x00696910]
namespace lift_00696910 {
// @name skipUntilCharOrEofSkippingComments
// @summary Reads chars from an istream, skipping '#' comment lines, until delim or 0xFF is reached and put back; returns false on stream failure.


bool ext_006968D0(void* stream);
extern uint32_t mem_009250BC; // MSVCP80!basic_istream::get(char&)
extern uint32_t mem_009250C0; // MSVCP80!ios_base::operator!()
extern uint32_t mem_009250E8; // MSVCP80!basic_istream::putback(char)

using istream_get_fn = void* (__thiscall*)(void* self, char* ch);
using ios_not_fn = bool (__thiscall*)(void* ios_base_ptr);
using istream_putback_fn = void* (__thiscall*)(void* self, char ch);

bool fn_00696910(void* stream, char delim) {
    char ch = 0;
    auto get_fn = reinterpret_cast<istream_get_fn>(static_cast<uintptr_t>(mem_009250BC));
    auto not_fn = reinterpret_cast<ios_not_fn>(static_cast<uintptr_t>(mem_009250C0));
    auto putback_fn = reinterpret_cast<istream_putback_fn>(static_cast<uintptr_t>(mem_009250E8));

    while (true) {
        void* strm = get_fn(stream, &ch);
        uint32_t* vptr = *reinterpret_cast<uint32_t**>(strm);
        void* ios_base_ptr = reinterpret_cast<char*>(strm) + static_cast<int32_t>(vptr[1]);
        if (not_fn(ios_base_ptr)) {
            return false;
        }
        if (ch == '#') {
            if (!ext_006968D0(stream)) {
                return false;
            }
        }
        if (ch == delim || ch == static_cast<char>(-1)) {
            putback_fn(stream, ch);
            return true;
        }
    }
}
} // namespace lift_00696910

// [0x00699B80] sub_00699B80 (74 bytes)
namespace lift_00699B80 {
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (Builds a std::string from the literal at 0x00928F30 and throws it inside an std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x00699810: allocate_array_0x2c (Allocates an array of count 0x2c-byte elements, throwing std::bad_alloc on size_t overflow.)
extern void* ext_00699810(uint32_t count); // allocArray44_00699810

// @name allocateEntryArray
// @summary Zeroes three 32-bit slots of self, then allocates count 0x2c-byte entries and stores the begin/end/capacity pointers. Returns false when count is 0.
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
bool fn_00699B80(void* self, uint32_t count) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t* field04 = reinterpret_cast<uint32_t*>(base + 0x04);
    uint32_t* field08 = reinterpret_cast<uint32_t*>(base + 0x08);
    uint32_t* field0C = reinterpret_cast<uint32_t*>(base + 0x0C);

    *field04 = 0;
    *field08 = 0;
    *field0C = 0;

    if (count == 0) {
        return false;
    }

    if (count > 0x05D1745Du) {
        ext_00405FB0();
    }

    void* block = ext_00699810(count);
    uint32_t blockAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(block));
    uint32_t endAddr = blockAddr + count * 0x2Cu;

    *field04 = blockAddr;
    *field08 = blockAddr;
    *field0C = endAddr;
    return true;
}
} // namespace lift_00699B80

// [0x006989E0]
namespace lift_006989E0 {
[[noreturn]] void ext_0067F5B0();
extern void (*mem_00925134)(void); // "P{b"

// @name ByteVector::at
// @class ByteVector
// @summary Returns a pointer to the byte at index in a vector-like container after bounds and iterator validation.
// @field ByteVector +0x04 uint32_t m_first
// @field ByteVector +0x08 uint32_t m_last
uint32_t __thiscall fn_006989E0(void* self, uint32_t index) {
    auto* base = static_cast<const uint8_t*>(self);
    uint32_t first = 0;
    uint32_t last = 0;
    std::memcpy(&first, base + 0x04, sizeof(first));
    if (first == 0) {
        ext_0067F5B0();
    }
    std::memcpy(&last, base + 0x08, sizeof(last));
    if ((last - first) <= index) {
        ext_0067F5B0();
    }
    if (first > last) {
        mem_00925134();
    }
    uint32_t elem = first + index;
    std::memcpy(&last, base + 0x08, sizeof(last));
    std::memcpy(&first, base + 0x04, sizeof(first));
    if (elem > last || elem < first) {
        mem_00925134();
    }
    std::memcpy(&last, base + 0x08, sizeof(last));
    if (elem >= last) {
        mem_00925134();
    }
    return elem;
}
} // namespace lift_006989E0

// [0x00698A70]
namespace lift_00698A70 {
// @name ByteVector::readByte
// @class ByteVector
// @summary Reads the byte at *cursor and increments *cursor by 1.


extern uint32_t __thiscall ext_006989E0(void* self, uint32_t index); // ByteVector::at

uint8_t __thiscall fn_00698A70(void* self, uint32_t* cursor) {
    uint32_t index = *cursor;
    *cursor = index + 1;
    uint32_t ptr = ext_006989E0(self, index);
    return *reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ptr));
}
} // namespace lift_00698A70

// [0x00698AB0]
namespace lift_00698AB0 {
// @name ByteVector::readFloat
// @class ByteVector
// @summary Reads a 32-bit float from the byte vector at *offsetPtr and advances *offsetPtr by 4 bytes.


extern uint32_t __thiscall ext_006989E0(void* self, uint32_t index); // ByteVector::at

float __thiscall fn_00698AB0(void* self, uint32_t* offsetPtr) {
    uint32_t ptr = ext_006989E0(self, *offsetPtr);
    *offsetPtr += 4;
    float value = 0.0f;
    std::memcpy(&value, reinterpret_cast<const void*>(static_cast<uintptr_t>(ptr)), sizeof(value));
    return value;
}
} // namespace lift_00698AB0

// [0x00698B50]
namespace lift_00698B50 {
// @name ByteVector::readVector3
// @class ByteVector
// @summary Reads three 32-bit floats from the byte vector at *offsetPtr into outVec, advancing *offsetPtr by 12 bytes.
// @field Vector3 +0x00 float x
// @field Vector3 +0x04 float y
// @field Vector3 +0x08 float z


extern float __thiscall ext_00698AB0(void* self, uint32_t* offsetPtr); // ByteVector::readFloat

void __thiscall fn_00698B50(void* self, uint32_t* offsetPtr, float* outVec) {
    outVec[0] = ext_00698AB0(self, offsetPtr);
    outVec[1] = ext_00698AB0(self, offsetPtr);
    outVec[2] = ext_00698AB0(self, offsetPtr);
}
} // namespace lift_00698B50

// [0x00698AD0]
namespace lift_00698AD0 {
// @name ByteVector::readString
// @class ByteVector
// @summary Reads a null-terminated string at *offset_ptr into sret and advances *offset_ptr past it.

uint32_t __thiscall ext_006989E0(void* self, uint32_t index);
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924EAC;

uint32_t __thiscall fn_00698AD0(void* self, uint32_t sret, uint32_t* offset_ptr) {
    uint32_t str_ptr = ext_006989E0(self, *offset_ptr);
    reinterpret_cast<void(__thiscall*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(mem_00924FE4))(sret, str_ptr);
    uint32_t len = reinterpret_cast<uint32_t(__thiscall*)(uint32_t)>(static_cast<uintptr_t>(mem_00924EAC))(sret);
    *offset_ptr += len + 1;
    return sret;
}
} // namespace lift_00698AD0

// [0x00693CC0]
namespace lift_00693CC0 {
// @name Quat4f::normalize
// @class Quat4f
// @summary Normalizes a 4-component float vector/quaternion in place if its length is non-zero, returning this.
// @field Quat4f +0x00 float x
// @field Quat4f +0x04 float y
// @field Quat4f +0x08 float z
// @field Quat4f +0x0C float w


extern uint32_t __fastcall fn_00693CC0(uint32_t ecx, uint32_t /*edx*/) {
    float* q = reinterpret_cast<float*>(static_cast<uintptr_t>(ecx));
    float x = q[0];
    float y = q[1];
    float z = q[2];
    float w = q[3];

    float len_sq = x * x + y * y + z * z + w * w;
    float len = std::sqrt(len_sq);

    if (len != 0.0f) {
        q[0] = x / len;
        q[1] = y / len;
        q[2] = z / len;
        q[3] = w / len;
    }

    return ecx;
}
} // namespace lift_00693CC0

// [0x0069A260] sub_0069A260 (59 bytes)
namespace lift_0069A260 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_0069A160(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0069A260(void* self) {
    uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);

    if (begin > end) {
        mem_00925134();
    }

    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }

    uint32_t out[2] = {0, 0};
    ext_0069A160(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0069A260

// [0x006989B0]
namespace lift_006989B0 {
// @name copyBytesRangeToOptionalDst_006989B0
// @summary Copies bytes from [begin, end) to dst, skipping stores when dst is null.
void copyBytesRangeToOptionalDst_006989B0(const uint8_t* begin, const uint8_t* end, uint8_t* dst) {
    const uintptr_t count = static_cast<uintptr_t>(end - begin);
    for (uintptr_t i = 0; i < count; ++i) {
        if (dst != nullptr) {
            dst[i] = begin[i];
        }
    }
}
} // namespace lift_006989B0

// [0x006968D0] sub_006968D0 (58 bytes)
namespace lift_006968D0 {
// IAT slots (.rdata): basic_istream<char>::get(char&) and ios_base::operator!()
extern uint32_t mem_009250BC;  // MSVCP80 basic_istream::get(char&)
extern uint32_t mem_009250C0;  // MSVCP80 ios_base::operator!()

// @name skipLine
// @summary Reads chars from an istream until '\n' or EOF; returns false if the stream fails mid-read, true otherwise.
bool fn_006968D0(void* stream) {
    using GetFn = void* (__thiscall*)(void* self, char* c);
    using NotFn = bool (__thiscall*)(void* ios);
    char c = 0;
    for (;;) {
        void* istr = reinterpret_cast<GetFn>(mem_009250BC)(stream, &c);
        void* vtbl = lift_field<void*>(istr, 0);
        int32_t vbase_off = lift_field<int32_t>(vtbl, 4);
        void* ios = static_cast<char*>(istr) + vbase_off;
        if (reinterpret_cast<NotFn>(mem_009250C0)(ios))
            return false;
        if (c == '\n')
            return true;
        if (c == static_cast<char>(0xFF))
            return true;
    }
}
} // namespace lift_006968D0

// [0x00699360] sub_00699360 (60 bytes)
namespace lift_00699360 {
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (loaded into ebx in the original).
extern void* mem_00925134; // "P{b"
// Static sentinel address returned when the container is empty or unset.
extern uint8_t mem_00b59400;

// @name ContainerBase::GetCheckedBegin
// @class ContainerBase
// @summary Returns the begin pointer of a 32-byte-element array if non-empty, else a static sentinel; calls invalid_parameter when begin >= end.
// @field ContainerBase +0x08 uint8_t* begin
// @field ContainerBase +0x0C uint8_t* end
uint8_t* fn_00699360(void* self) {
    uintptr_t begin = lift_field<uintptr_t>(self, 0x08);
    uintptr_t end   = lift_field<uintptr_t>(self, 0x0C);

    // Empty or unset: return sentinel.
    if (begin == 0 || (static_cast<int32_t>(end - begin) >> 5) == 0) {
        return &mem_00b59400;
    }

    // begin >= end is invalid; the original calls the CRT handler once for
    // equality and twice when begin is above end.
    if (begin >= end) {
        auto invalid_parameter_noinfo = reinterpret_cast<void (*)()>(mem_00925134);
        invalid_parameter_noinfo();
        if (begin > end) {
            invalid_parameter_noinfo();
        }
    }

    return reinterpret_cast<uint8_t*>(begin);
}
} // namespace lift_00699360

// [0x006991A0]
namespace lift_006991A0 {
// @name UnknownClass_dtor_006991A0
// @class ExprParser::ObjectContainer
// @summary Destructor that deletes member at +0x08 via vtable[0](1) and resets vtable to base
// @field UnknownClass +0x00 uintptr_t vtable
// @field UnknownClass +0x08 void* field_0x08


void __thiscall sub_006991A0(void* self) {
    lift_field<uintptr_t>(self, 0x00) = 0x0098FAC4u;

    void* child = lift_field<void*>(self, 0x08);
    if (child != nullptr) {
        auto** vtable = *reinterpret_cast<void***>(child);
        using ScalarDeletingDtor = void(__thiscall*)(void*, int);
        reinterpret_cast<ScalarDeletingDtor>(vtable[0])(child, 1);
    }

    lift_field<uintptr_t>(self, 0x00) = 0x0098FABCu;
}
} // namespace lift_006991A0

// [0x006998D0] sub_006998D0 (82 bytes)
namespace lift_006998D0 {
// Known callee 0x00699870: Unknown::copyRecordWithOptionalResolve (Copies a 16-byte record from src into self; when src+0xC is non-null, calls vtable slot 0x70 on it to fetch the +0x8 value, otherwise +0x8 is zeroed. Returns self.)
extern void ext_00699870(); // ExprParser::ExpressionContainer::copyRecordWithOptionalResolve
// .rdata IAT slot for MSVCP80 basic_string copy-ctor (0x00924FE0). The portable
// lift performs that copy with std::string directly; this declaration only records
// the original dependency and is intentionally never dereferenced.
extern int mem_00924FE0;

// @name Vector44::copyStringAndRecord
// @class Vector44
// @summary Copy-constructs the leading std::string from src, then copies the 16-byte record at +0x1C via ext_00699870; returns self.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C void* field_0x1C
void* fn_006998D0(void* self, const void* src) {
    // Original called the MSVCP80 copy-ctor through mem_00924FE0; reference it without dereferencing.
    (void)&mem_00924FE0;

    // Copy-construct the std::string at offset 0 from the source string at offset 0.
    new (self) std::string(*static_cast<const std::string*>(src));

    // Copy the 16-byte record at +0x1C from src into self.
    using RecordCopyFn = void* (*)(void* self, int edx_unused, const void* src);
    auto copyRecord = reinterpret_cast<RecordCopyFn>(ext_00699870);
    copyRecord(static_cast<uint8_t*>(self) + 0x1C,
               0,
               static_cast<const uint8_t*>(src) + 0x1C);

    return self;
}
} // namespace lift_006998D0

// [0x00698840] sub_00698840 (87 bytes)
namespace lift_00698840 {
// @name String::findFirstOfChars
// @class String
// @summary Scans this buffer from start to its count and returns the index of the first byte present in the NUL-terminated set, or -1.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
int __thiscall fn_00698840(void* self, const char* set, int start) {
    const int setLen = static_cast<int>(std::strlen(set));
    const uint32_t bufAddr = lift_field<uint32_t>(self, 0x00);
    const int count = lift_field<int32_t>(self, 0x04);
    const char* buf = reinterpret_cast<const char*>(static_cast<uintptr_t>(bufAddr));

    for (int i = start; i < count; ++i) {
        const char c = buf[i];
        for (int j = 0; j < setLen; ++j) {
            if (c == set[j]) {
                return i;
            }
        }
    }
    return -1;
}
} // namespace lift_00698840

// [0x00696B70] sub_00696B70 (86 bytes)
namespace lift_00696B70 {
extern int mem_009250E4;
extern int mem_009250E8;
extern int mem_009250EC;

// @name readTokenSkipBlanks
// @summary Skips spaces/tabs on a std::istream; returns false on EOF or newline, otherwise puts the char back, extracts a std::string with operator>>, and returns true.

using IstreamGetFn = int(__thiscall*)(void* self);
using IstreamPutbackFn = void*(__thiscall*)(void* self, char c);
using StringExtractFn = void*(__cdecl*)(void* is, void* str);

bool fn_00696B70(void* is, void* str) {
    auto get = reinterpret_cast<IstreamGetFn>(static_cast<uintptr_t>(mem_009250E4));
    auto putback = reinterpret_cast<IstreamPutbackFn>(static_cast<uintptr_t>(mem_009250E8));
    auto extract = reinterpret_cast<StringExtractFn>(static_cast<uintptr_t>(mem_009250EC));

    uint8_t bl;
    for (;;) {
        bl = static_cast<uint8_t>(get(is));
        if (bl == 0x20 || bl == 0x09) {
            continue;
        }
        break;
    }
    if (bl == 0xFF) {
        return false;
    }
    putback(is, static_cast<char>(bl));
    if (bl == 0x0A) {
        return false;
    }
    extract(is, str);
    return true;
}
} // namespace lift_00696B70

// [0x00699810] sub_00699810 (87 bytes)
namespace lift_00699810 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
[[noreturn]] void ext_006A6DD2(void* pObject, const void* pThrowInfo);
// IAT slot 0x00925130: MSVCR80!std::exception::exception(const char* const&) (thiscall, called indirectly).
extern void (*mem_00925130)(void* self, const void* msgRef); // "l{b"

// @name allocArray44_00699810
// @summary Allocates an array of `count` 44-byte (0x2C) elements via the MFC80 allocator; throws if count*0x2C would overflow.
void* fn_00699810(uint32_t count) {
    uint32_t size = 0;
    if (count != 0) {
        if (0xFFFFFFFFu / count < 0x2Cu) {
            alignas(4) uint8_t exception[12] = {};
            const char* msg = nullptr;
            (*mem_00925130)(exception, &msg);
            const uint32_t vtable = 0x00928EC0u;
            std::memcpy(exception, &vtable, sizeof(vtable));
            ext_006A6DD2(exception, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009CDF94u)));
        }
    }
    size = count * 0x2Cu;
    return ext_006A5C62(size);
}
} // namespace lift_00699810

// [0x006996C0]
namespace lift_006996C0 {
// @name ScriptParser::call_thunk_MSVCR80___RTDynamicCast
// @class ScriptParser
// @summary Checks field_0x48, dynamic-casts field_0x4c, calls vtable+0x60 on field_0x4c with &field_0x48, and dynamic-casts the result.
// @field Obj +0x48 uint32_t field_0x48
// @field Obj +0x4C void* field_0x4c


extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vf_delta, void* src_type, void* target_type, int32_t is_reference); // thunk_MSVCR80___RTDynamicCast

extern void* __cdecl fn_006996C0(void* obj) {
    if (!obj) {
        return nullptr;
    }
    uint8_t* esi = reinterpret_cast<uint8_t*>(obj) + 0x48;
    if (*reinterpret_cast<uint32_t*>(esi) == 0) {
        return nullptr;
    }
    void* inner = *reinterpret_cast<void**>(esi + 4);
    void* cast1 = ext_006A6E9E(inner, 0, reinterpret_cast<void*>(0x00A31114), reinterpret_cast<void*>(0x00AA1808), 0);
    if (!cast1) {
        return nullptr;
    }
    void* ecx = *reinterpret_cast<void**>(esi + 4);
    void** vtable = *reinterpret_cast<void***>(ecx);
    using vfn_t = void* (__thiscall*)(void* self, void* arg);
    vfn_t fn = reinterpret_cast<vfn_t>(vtable[0x60 / sizeof(void*)]);
    void* res = fn(ecx, esi);
    return ext_006A6E9E(res, 0, reinterpret_cast<void*>(0x00A2E2F8), reinterpret_cast<void*>(0x00AA3D80), 0);
}
} // namespace lift_006996C0

// [0x00698900]
namespace lift_00698900 {
// @name String::findTokenEnd
// @class String
// @summary Finds the end index of the next token starting at *pos using delimiters and advances *pos to the next token start.
// @field String +0x04 int32_t length


int32_t __thiscall fn_00698840(void* self, const char* set, int32_t start);
int32_t __thiscall fn_006988A0(void* self, const char* chars, int32_t startIndex);

int32_t __thiscall fn_00698900(void* self, int32_t* pos, const char* delimiters) {
    int32_t endIdx;
    int32_t delimIdx = fn_00698840(self, delimiters, *pos);
    if (delimIdx == -1) {
        *pos = -1;
        endIdx = lift_field<int32_t>(self, 0x04) - 1;
    } else {
        endIdx = delimIdx - 1;
        *pos = fn_006988A0(self, delimiters, delimIdx);
    }
    return (endIdx >= 0) ? endIdx : 0;
}
} // namespace lift_00698900

// [0x006999F0] sub_006999F0 (95 bytes)
namespace lift_006999F0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, std::uint32_t flag); // forwardMakeBoolString
extern void ext_006A6C87(std::uint32_t arg);
extern int mem_00B5C9C4;
extern int mem_00B5C9A8;

// @name getOnceInitializedString
// @class ExprParser::ExpressionContainer
// @summary One-time guarded initializer for the global string at 0xB5C9A8; returns its address.
void* fn_006999F0(void) {
    if ((mem_00B5C9C4 & 1) == 0) {
        mem_00B5C9C4 |= 1;
        ext_0066AD10((void*)&mem_00B5C9A8, 0x00AA3DB0u);
        ext_006A6C87(0x00922000u);
    }
    return (void*)&mem_00B5C9A8;
}
} // namespace lift_006999F0

// [0x00697840] sub_00697840 (125 bytes)
namespace lift_00697840 {
extern int mem_00AA3D0C;
extern int mem_0098F6C0; // "%e"
extern int mem_009548E8; // "%s"
extern int mem_00924FD4;
extern int mem_00925014;
extern int mem_00925020;

// MSVCP80 std::string members, called indirectly through the IAT slots
// (call dword ptr [0x924fd4] / [0x925014] / [0x925020]).
using StrAssignFn  = void* (__thiscall*)(void* self, const char* s);
using StrFindFn    = uint32_t (__thiscall*)(void* self, const char* s, uint32_t pos);
using StrReplaceFn = void* (__thiscall*)(void* self, uint32_t pos, uint32_t count, const void* str);

static inline StrAssignFn  slot_assign()  { return reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FD4)); }
static inline StrFindFn    slot_find()    { return reinterpret_cast<StrFindFn>(static_cast<uintptr_t>(mem_00925014)); }
static inline StrReplaceFn slot_replace() { return reinterpret_cast<StrReplaceFn>(static_cast<uintptr_t>(mem_00925020)); }

// @name setFormatStrings
// @summary Copies table string g_table[idx] into this->str, replaces the first "%e" with arg1's string at +0x04 and the first "%s" with arg3, then copies arg1's +0x50/+0x54/+0x58 dwords into this+0x30/+0x28/+0x2c.
// @field Unknown +0x0C std::string str
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
void __thiscall fn_00697840(void* self, void* arg1, uint32_t idx, const void* arg3) {
    // mov edi, ecx ; esi = this + 0x0C (std::string)
    void* str = reinterpret_cast<uint8_t*>(self) + 0x0C;

    // mov ecx, [4*idx + 0xAA3D0C] ; table of const char* in .data
    const uint32_t* table = reinterpret_cast<const uint32_t*>(&mem_00AA3D0C);
    const char* src = reinterpret_cast<const char*>(static_cast<uintptr_t>(table[idx]));

    // str = src  (basic_string::operator=(const char*))
    slot_assign()(str, src);

    // pos = str.find("%e", 0)
    const char* fmtE = reinterpret_cast<const char*>(&mem_0098F6C0);
    uint32_t pos = slot_find()(str, fmtE, 0);

    // ebx = arg1
    uint8_t* a1 = reinterpret_cast<uint8_t*>(arg1);
    if (static_cast<int32_t>(pos) >= 0) {
        // str.replace(pos, 2, *(arg1 + 4))
        slot_replace()(str, pos, 2, a1 + 0x04);
    }

    // pos = str.find("%s", 0)
    const char* fmtS = reinterpret_cast<const char*>(&mem_009548E8);
    pos = slot_find()(str, fmtS, 0);
    if (static_cast<int32_t>(pos) >= 0) {
        // str.replace(pos, 2, *arg3)
        slot_replace()(str, pos, 2, arg3);
    }

    // this->+0x28 = arg1->+0x54 ; this->+0x2C = arg1->+0x58 ; this->+0x30 = arg1->+0x50
    lift_field<uint32_t>(self, 0x28) = lift_field<uint32_t>(arg1, 0x54);
    lift_field<uint32_t>(self, 0x2C) = lift_field<uint32_t>(arg1, 0x58);
    lift_field<uint32_t>(self, 0x30) = lift_field<uint32_t>(arg1, 0x50);
}
} // namespace lift_00697840

// [0x00693C30]
namespace lift_00693C30 {
extern const double mem_0092C510; // 2

// @name Quat::fromVector
// @class Quat
// @summary Converts a 3-component vector into a 4-component quaternion
// @field Quat +0x00 float w
// @field Quat +0x04 float x
// @field Quat +0x08 float y
// @field Quat +0x0c float z
void __thiscall sub_00693C30(void* self, const float* v) {
    double x = (double)v[0];
    double y = (double)v[1];
    double z = (double)v[2];

    float syz = (float)(mem_0092C510 / (1.0 + y * y + z * z));
    float sx = (float)(mem_0092C510 / (1.0 + x * x));

    double sx_m1 = (double)sx - 1.0;
    double syz_m1 = (double)syz - 1.0;

    float* out = (float*)self;
    out[0] = (float)(syz_m1 * sx_m1);
    out[1] = (float)(syz_m1 * x * (double)sx);
    out[2] = (float)((x * (double)sx * y + z * sx_m1) * (double)syz);
    out[3] = (float)(((double)sx * x * z - sx_m1 * y) * (double)syz);
}
} // namespace lift_00693C30

// [0x006947B0] sub_006947B0 (135 bytes)
namespace lift_006947B0 {
extern uint8_t ext_0056B670(double a, double b, double c); // compareDifferenceWithThreshold
extern int mem_00957788;

// @name testPeriodicAngleMatch
// @summary Calls ext_0056B670 at p4, p4-2pi and p4+2pi (same p3, p2); returns 1 if any call returns nonzero, else 0.
extern uint8_t fn_006947B0(double /*+0x04*/ unused0, double /*+0x0C*/ unused1,
                               double p2 /*+0x14*/, double p3 /*+0x1C*/, double p4 /*+0x24*/) {
    (void)unused0;
    (void)unused1;
    const double two_pi = *reinterpret_cast<const double*>(&mem_00957788);

    if (ext_0056B670(p3, p4, p2)) {
        return 1;
    }
    if (ext_0056B670(p3, p4 - two_pi, p2)) {
        return 1;
    }
    if (ext_0056B670(p3, p4 + two_pi, p2)) {
        return 1;
    }
    return 0;
}
} // namespace lift_006947B0

// [0x00692180] sub_00692180 (134 bytes)
namespace lift_00692180 {
// Known callee 0x00691FC0: CompareStringLess (passed by address to the finder; lexicographic unsigned compare).
extern BOOLEAN ext_00691FC0(const UCHAR* s1, const UCHAR* s2); // CompareStringLess
// Known callee 0x006920D0: sub_006920D0 (not listed in CALLEES; stack-arg find over a pointer table: out slot, begin, end, key-ref, comparator, flag).
extern void fn_006920D0(void* out, uintptr_t begin, uintptr_t end, const UCHAR* const* key_ref, void* cmp, DWORD flag);
// Known callee 0x00692000: lookupTableEntry00B5AE98 (returns mem_00B5AE98[index]).
extern DWORD ext_00692000(DWORD index); // lookupTableEntry00B5AE98
extern int mem_00B5AE98;
extern int mem_00B5BCA8;

// @name findNamedTableIndex
// @summary Finds name in the 900-entry pointer table mem_00B5AE98..mem_00B5BCA8 via a comparator search, then verifies byte-equality with the matched string; returns the index, or 0x384 when not found.
extern DWORD fn_00692180(const UCHAR* name) {
    void* found = nullptr;
    const uintptr_t begin = reinterpret_cast<uintptr_t>(&mem_00B5AE98);
    const uintptr_t end = reinterpret_cast<uintptr_t>(&mem_00B5BCA8);

    fn_006920D0(&found, begin, end, &name, reinterpret_cast<void*>(&ext_00691FC0), 0);

    const uintptr_t found_addr = reinterpret_cast<uintptr_t>(found);
    if (found_addr == end) {
        return 0x384;
    }

    const DWORD index = static_cast<DWORD>((found_addr - begin) >> 2);
    if (index > 0x383) {
        return 0x384;
    }

    const UCHAR* a = name;
    const UCHAR* b = reinterpret_cast<const UCHAR*>(static_cast<uintptr_t>(ext_00692000(index)));
    for (;;) {
        if (a[0] != b[0]) {
            return 0x384;
        }
        if (a[0] == 0) {
            return index;
        }
        const UCHAR c = a[1];
        if (c != b[1]) {
            return 0x384;
        }
        a += 2;
        b += 2;
        if (c == 0) {
            return index;
        }
    }
}
} // namespace lift_00692180

// [0x00699A50] sub_00699A50 (141 bytes)
namespace lift_00699A50 {
extern int mem_00924FDC;

// @name CopyAssignElementRange
// @summary Copy-assigns *src into each 0x2C-byte element in [first, last): string at +0x00 via MSVCP80 operator=, dwords at +0x1C/+0x20, and a pointer pair at +0x24/+0x28 (release old +0x28, take src +0x28, clone via vtbl[0x70]).
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28
extern void fn_00699A50(uint8_t* first, uint8_t* last, uint8_t* src) {
    using StringAssignFn = void* (__thiscall*)(void* self, const void* rhs);
    using ReleaseFn      = void (__thiscall*)(void* self, void* slot);
    using CloneFn        = void (__thiscall*)(void* self, void** out, void* slot);

    StringAssignFn string_assign =
        reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC));

    for (uint8_t* dst = first; dst != last; dst += 0x2C) {
        string_assign(dst, src);
        lift_field<uint32_t>(dst, 0x1C) = lift_field<uint32_t>(src, 0x1C);
        lift_field<uint32_t>(dst, 0x20) = lift_field<uint32_t>(src, 0x20);

        // Self-assignment of the pointer pair is skipped.
        if (dst + 0x24 == src + 0x24) {
            continue;
        }

        void* old_b = lift_field<void*>(dst, 0x28);
        if (old_b != nullptr) {
            void* vtable = *reinterpret_cast<void**>(old_b);
            ReleaseFn release = reinterpret_cast<ReleaseFn>(
                *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x78));
            release(old_b, dst + 0x24);
        }

        lift_field<void*>(dst, 0x28) = lift_field<void*>(src, 0x28);

        void* new_a = nullptr;
        void* src_b = lift_field<void*>(src, 0x28);
        if (src_b != nullptr) {
            void* vtable = *reinterpret_cast<void**>(src_b);
            CloneFn clone = reinterpret_cast<CloneFn>(
                *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x70));
            void* out = nullptr;
            clone(src_b, &out, src + 0x24);
            new_a = out;
        }
        lift_field<void*>(dst, 0x24) = new_a;
    }
}
} // namespace lift_00699A50

// [0x00692BA0]
namespace lift_00692BA0 {
// @name ValuePtrArrayObject::~ValuePtrArrayObject
// @class ValuePtrArrayObject
// @summary Destructor that dispatches virtual cleanup on vector elements, frees the buffer, and resets base vtables.
// @field Self +0x0 uint32_t vtable_0x0
// @field Self +0x4 uint32_t vtable_0x4
// @field Self +0xc uint8_t* field_0xc
// @field Self +0x10 uint8_t* field_0x10
// @field Self +0x14 uint32_t field_0x14


extern uint8_t mem_00944E74;
extern uint8_t mem_00944E44; // " #L"

extern void __cdecl ext_0048A120(uint8_t* begin, uint8_t* end); // ForEachEntryDispatchVirtual_0048A120
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable

extern void __fastcall fn_00692BA0(void* self) {
    lift_field<uint32_t>(self, 0x0) = (uint32_t)(uintptr_t)&mem_00944E74;
    lift_field<uint32_t>(self, 0x4) = (uint32_t)(uintptr_t)&mem_00944E44;

    uint8_t* begin = lift_field<uint8_t*>(self, 0xc);
    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x10);
        ext_0048A120(begin, end);
        ext_006A5C5C(lift_field<void*>(self, 0xc));
    }

    lift_field<uint32_t>(self, 0xc) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;

    ext_0065C660((uint8_t*)self + 4);
    ext_0065F440(self);
}
} // namespace lift_00692BA0

// [0x00698240] sub_00698240 (142 bytes)
namespace lift_00698240 {
// Known callee 0x00664A80: replaceString (Replaces occurrences of a substring in a std::string and returns the replacement count.)
extern int ext_00664A80(void* str, const char* find_str, const char* replace_str, bool only_first); // replaceString
// MSVCP80 std::string::c_str import slot (thiscall). Its MSVC 2005 layout logic is
// reproduced below instead of calling through the slot.
extern uint32_t mem_00924FF0;
// MSVCRT _invalid_parameter_noinfo import slot (debug iterator checks). Boilerplate: referenced
// only as metadata, the checks themselves are not reproduced.
extern uint32_t mem_00925134; // "P{b"

// MSVC 2005 std::string::c_str: buffer lives inline at +0 when capacity < 16, else heap pointer at +0.
// Capacity (_Myres) is at +0x14.
static const char* msvc_string_c_str(void* s) {
    uint32_t res = lift_field<uint32_t>(s, 0x14);
    if (res < 16) {
        return reinterpret_cast<const char*>(s);
    }
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(lift_field<uint32_t>(s, 0)));
}

// @name AVIIO::countReplacementsInStrings
// @class AVIIO
// @summary Walks a 0x38-byte-stride range of string pairs (find at +0x00, replace at +0x1C) and sums replaceString results on str; returns true if any replacement occurred.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
bool __thiscall fn_00698240(void* self, void* str) {
    uint8_t* it = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04)));
    uint8_t* end = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x08)));

    (void)&mem_00924FF0;
    (void)&mem_00925134;

    int total = 0;
    while (it != end) {
        const char* find_str = msvc_string_c_str(it + 0x00);
        const char* replace_str = msvc_string_c_str(it + 0x1C);
        total += ext_00664A80(str, find_str, replace_str, false);
        it += 0x38;
    }
    return total > 0;
}
} // namespace lift_00698240

// [0x00697690] sub_00697690 (154 bytes)
namespace lift_00697690 {
extern int mem_00925134; // "P{b"

namespace {

// Typed access to a 32-bit guest address.
template <typename T>
inline T& at(uint32_t addr) {
    return *reinterpret_cast<T*>(static_cast<uintptr_t>(addr));
}

// Calls the function pointer stored in the IAT slot at 0x00925134
// (MSVCR80!_invalid_parameter_noinfo). Execution continues afterwards, as in the original.
inline void invalidParameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// Verifies that the owner (+0x10) is non-null and that the cursor (+0x14) is below owner->limit (+0x08).
// Returns false when the owner is null, in which case the original would fault; the caller bails out.
bool requireCursorInRange(uint32_t s) {
    const uint32_t owner = at<uint32_t>(s + 0x10);
    if (owner == 0) {
        invalidParameter();
        return false;
    }
    if (!(at<uint32_t>(s + 0x14) < at<uint32_t>(owner + 0x08))) {
        invalidParameter();
    }
    return true;
}

} // namespace

// @name RunningSumWindow::push
// @class RunningSumWindow
// @summary Replaces the float at the write cursor (+0x14) with `value`, adjusting the running sum (+0x18) by the difference; advances the cursor by 4 and wraps it back to the window start (+0x04) when it reaches the window end (+0x08).
// @field RunningSumWindow +0x04 uint32_t windowStart
// @field RunningSumWindow +0x08 uint32_t windowEnd
// @field RunningSumWindow +0x10 uint32_t owner
// @field RunningSumWindow +0x14 uint32_t cursor
// @field RunningSumWindow +0x18 float runningSum
void fn_00697690(void* self, float value) {
    const uint32_t s = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // Remove the outgoing sample from the running sum.
    if (!requireCursorInRange(s)) {
        return;
    }
    float& sum = at<float>(s + 0x18);
    sum -= at<float>(at<uint32_t>(s + 0x14));

    // Store the incoming sample at the cursor and add it to the running sum.
    if (!requireCursorInRange(s)) {
        return;
    }
    at<float>(at<uint32_t>(s + 0x14)) = value;
    sum = value + sum;

    // Window start must not be past the window end.
    const uint32_t end = at<uint32_t>(s + 0x08);
    if (at<uint32_t>(s + 0x04) > end) {
        invalidParameter();
    }

    // Owner must be non-null and the cursor in range; then advance the cursor by one float.
    if (!requireCursorInRange(s)) {
        return;
    }
    const uint32_t owner = at<uint32_t>(s + 0x10);
    at<uint32_t>(s + 0x14) += 4;
    if (owner != s) {
        invalidParameter();
    }

    // Wrap: when the cursor reaches the window end, rewind it to the window start.
    if (at<uint32_t>(s + 0x14) == end) {
        const uint32_t start = at<uint32_t>(s + 0x04);
        if (start > end) {
            invalidParameter();
        }
        at<uint32_t>(s + 0x10) = s;
        at<uint32_t>(s + 0x14) = start;
    }
}
} // namespace lift_00697690

// [0x00692230] sub_00692230 (154 bytes)
namespace lift_00692230 {
// Known callee 0x00403560: StringExceptionWithMember::ctor
// (store c_str() as the exception message, set vtable, copy-construct std::string at +0x0C; returns self)
extern void* ext_00403560(void* self, const std::string* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (forwards to _CxxThrowException; does not return)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Throw message literal (.rdata @ 0x0094BB04) and ThrowInfo/type descriptor (.rdata @ 0x009D47A4)
extern const char mem_0094BB04[]; // "Array bounds violation"
extern const char mem_009D47A4[];
// IAT slots: std::string(const char*) ctor (0x00924FE4) and _invalid_parameter_noinfo (0x00925134).
// The C++ std::string ctor above replaces the first; the invalid-parameter assert is not
// reproduced (the index check already guards the same range). Referenced for metadata only.
extern int mem_00924FE4;
extern int mem_00925134; // "P{b"

// @name VectorElementAt
// @class ExprParser::FunctionType<ValuePtrArrayObject, ValuePtr const &, int, {public: class ValuePtr const & __thiscall ValuePtrArrayObject::getElement(int), 0}>
// @summary Bounds-checked element address lookup on a vector of 8-byte elements; throws when index is out of range.
void* fn_00692230(void* self, int32_t index) {
    (void)&mem_00924FE4;
    (void)&mem_00925134;

    // Vector header: +0x0C = begin pointer, +0x10 = end pointer (8-byte elements).
    const uint32_t begin = lift_field<uint32_t>(self, 0x0C);
    const uint32_t end   = lift_field<uint32_t>(self, 0x10);
    const int32_t  size  = (begin == 0) ? 0 : (static_cast<int32_t>(end - begin) >> 3);

    if (index >= size) {
        // Out of range: build the exception object (message = literal) and throw.
        // The MSVC exception object is opaque here; 0x30 bytes of storage covers the asm's
        // object area (esp+0x28 .. esp+0x58).
        std::string msg(mem_0094BB04);
        alignas(8) uint8_t exc[0x30]{};
        ext_00403560(exc, &msg);
        ext_006A6DD2(exc, mem_009D47A4);
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(begin) +
                                   static_cast<intptr_t>(index) * 8);
}
} // namespace lift_00692230

// [0x00693590] sub_00693590 (140 bytes)
namespace lift_00693590 {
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
uint32_t* fn_00693590(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xAA3B8Cu)));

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
} // namespace lift_00693590

// [0x00697EE0] sub_00697EE0 (90 bytes)
namespace lift_00697EE0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5C8D4;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00B5C8CC;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_00697CD0(void* self); // initDualBuffers
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

void* fn_00697EE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B631Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5C8D4 & 1u) == 0) {
        mem_00B5C8D4 |= 1u;
        frame[2] = 0;
        ext_00697CD0(&mem_00B5C8CC);
        ext_006A6C87(0x921F00u);
    }

    mem_fs_0 = frame[0];
    return &mem_00B5C8CC;
}
} // namespace lift_00697EE0

// [0x0069A9D0] sub_0069A9D0 (174 bytes)
namespace lift_0069A9D0 {
// @name Vector::InsertSortedUnique
// @summary Auto-lifted identical-shape clone of 0x005CD120 (Vector::InsertSortedUnique_005CD120).
// Known callee 0x0051A670: std::lower_bound over std::string elements (32-byte stride).
extern uint8_t* __cdecl ext_0057BF20(uint8_t* first, uint8_t* last, const void* value); // std_lower_bound_string_0x2c
// Known callee 0x00475710: Vector::InsertAndGetIterator (thiscall, callee pops 1 stack arg).
extern void __thiscall ext_0069A700(void* self, void* out); // Vector44::insert_one (debug-checked single-element insert, returns iterator)
// Import slots: MSVCR80!_invalid_parameter_noinfo and MSVCP80 std::string operator<.
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924EF4;

// @class Vector
// @field Vector +0x04 uint8_t* field_0x04
// @field Vector +0x08 uint8_t* field_0x08
bool fn_0069A9D0(void* self, const void* value) {
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        invalid_parameter();
    }

    uint8_t* it = ext_0057BF20(begin, end, value);

    begin = lift_field<uint8_t*>(self, 0x04);
    end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        invalid_parameter();
    }

    bool insert;
    if (reinterpret_cast<uintptr_t>(it) == reinterpret_cast<uintptr_t>(end)) {
        insert = true;
    } else {
        if (!(reinterpret_cast<uintptr_t>(it) < reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x08)))) {
            invalid_parameter();
        }
        auto less = reinterpret_cast<bool (*)(const void*, const void*)>(static_cast<uintptr_t>(mem_00924EF4));
        insert = less(value, it);
    }

    if (!insert) {
        return false;
    }

    uint32_t out[2];
    ext_0069A700(self, out);
    return true;
}
} // namespace lift_0069A9D0

// [0x0069E750]
namespace lift_0069E750 {
extern void __fastcall ext_0069C150(void* self, void* edx, const void* src); // Array0x50::copyConstruct_0069C150
extern void __fastcall ext_00673420(void* self); // Class_00673420::~Class_00673420
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name UninitializedFillN_0x50
// @summary Copy-constructs count 0x50-byte elements at dest from src (uninitialized_fill_n); on exception destroys constructed elements and rethrows.
extern void __cdecl fn_0069E750(void* dest, uint32_t count, const void* src)
{
    uint8_t* const first = static_cast<uint8_t*>(dest);
    uint8_t* cur = first;
    try {
        for (; count != 0; --count, cur += 0x50) {
            if (cur != nullptr)
                ext_0069C150(cur, nullptr, src);
        }
    } catch (...) {
        for (uint8_t* p = first; p != cur; p += 0x50)
            ext_00673420(p);
        ext_006A6DD2();
        throw;
    }
}
} // namespace lift_0069E750

// [0x0069E6C0]
namespace lift_0069E6C0 {
// @name uninitialized_copy_Class_00673420
// @summary Copies a range of 0x50-byte Class_00673420 objects into uninitialized storage, destroying already-constructed elements and rethrowing on exception.

extern void __thiscall ext_00673420(void* self); // Class_00673420::~Class_00673420
extern void __thiscall ext_0069C150(void* self, const void* src); // Array0x50::copyConstruct_0069C150
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern void* __cdecl fn_0069E6C0(const void* first, const void* last, void* dest) {
    const uint8_t* src = static_cast<const uint8_t*>(first);
    const uint8_t* src_end = static_cast<const uint8_t*>(last);
    uint8_t* dst = static_cast<uint8_t*>(dest);
    uint8_t* dst_start = dst;

    try {
        while (src != src_end) {
            if (dst != nullptr) {
                ext_0069C150(dst, src);
            }
            dst += 0x50;
            src += 0x50;
        }
    } catch (...) {
        for (uint8_t* cur = dst_start; cur != dst; cur += 0x50) {
            ext_00673420(cur);
        }
        ext_006A6DD2(nullptr, nullptr);
        throw;
    }

    return dst;
}
} // namespace lift_0069E6C0

// [0x0069EC30] sub_0069EC30 (161 bytes)
namespace lift_0069EC30 {
// Known callee 0x0069E750: UninitializedFillN_0x50 (Copy-constructs count 0x50-byte elements at dest from src (uninitialized_fill_n); on exception destroys constructed elements and rethrows.)
// Called with six stack arguments in the original code: (end, 1, value, self, value, 0).
extern void ext_0069E750(void* dest, uint32_t count, const void* src, void* self, const void* src2, uint32_t flag); // UninitializedFillN_0x50
// Called as sub_0069EB70(self, &value_slot, end, value) (reallocate-and-insert slow path).
extern void ext_0069EB70(void* self, const void** value_slot, void* end, const void* value); // Array0x50::insertOneAndGetIterator_0069EB70
// _invalid_parameter_noinfo IAT slot; referenced only for its address (metadata), never dereferenced here.
extern int mem_00925134; // "P{b"

// @name Array0x50::PushBackCopy
// @class Array0x50
// @summary Appends a copy of a 0x50-byte element at the end of a vector-like container, reallocating when begin/end/capacity are exhausted.
// @field Array0x50 +0x04 uint8_t* begin
// @field Array0x50 +0x08 uint8_t* end
// @field Array0x50 +0x0C uint8_t* end_of_storage
void fn_0069EC30(void* self, const void* value) {
    constexpr ptrdiff_t kElemSize = 0x50;

    uint8_t* begin = lift_field<uint8_t*>(self, 0x4);
    uint8_t* end = lift_field<uint8_t*>(self, 0x8);
    uint8_t* cap_end = lift_field<uint8_t*>(self, 0xC);

    if (begin != nullptr) {
        ptrdiff_t size = (end - begin) / kElemSize;
        ptrdiff_t capacity = (cap_end - begin) / kElemSize;
        if (size < capacity) {
            // Fast path: construct the new element in place at end, then bump end.
            ext_0069E750(end, 1, value, self, value, 0);
            lift_field<uint8_t*>(self, 0x8) = end + kElemSize;
            return;
        }
    }

    // Slow path.
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        // Original calls _invalid_parameter_noinfo here (CRT diagnostic, returns in release).
        (void)&mem_00925134;
    }
    const void* value_slot = value;
    ext_0069EB70(self, &value_slot, end, value);
}
} // namespace lift_0069EC30

// [0x00692C40] sub_00692C40 (329 bytes)
namespace lift_00692C40 {
// @name CreateFromCastOrThrow
// @summary Auto-lifted identical-shape clone of 0x0062D390 (CreateFromCastOrThrow).
// StringExceptionWithMember::ctor: thiscall(ecx=self, src) -> self
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// sub_0060E820: fills dst, returns pointer to the resulting object
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// sub_0062CEA0: thiscall(ecx=this, arg)
extern void* ext_004C2290(void* self, void* arg); // ValuePtrArrayObject::ctor_004C2290
// Unknown::initFloatsAndVtable: thiscall(ecx=this_ptr) -> eax
extern void* ext_00692B50(void* this_ptr); // ctor_00944E74
// IAT thunk: MFC80!ord_762 (allocator, cdecl)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// IAT thunk: MSVCR80!_CxxThrowException (cdecl)
extern void ext_006A6DD2(void* exc, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT thunk: MSVCR80!__RTDynamicCast (cdecl, 5 args)
extern void* ext_006A6E9E(void* input, int32_t vf_delta, const void* src_type,
                              const void* target_type, int32_t is_reference);
// IAT slots: MSVCP80 std::string ctor from const char* (thiscall) and operator+ (cdecl)
extern int mem_00924FE4;
extern int mem_00924FD0;

void* fn_00692C40(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x18);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00692B50(obj);
    }

    const uint32_t src_type_addr = 0xA2E2F8;
    const uint32_t target_type_addr = 0xA398D0;
    void* casted = ext_006A6E9E(
        arg, 0,
        reinterpret_cast<const void*>(static_cast<uintptr_t>(src_type_addr)),
        reinterpret_cast<const void*>(static_cast<uintptr_t>(target_type_addr)),
        0);

    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x18);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_004C2290(obj, casted);
    }

    // Cast failed: build "<literal> + <type name>" and throw it wrapped in an exception object.
    uint8_t type_name_buf[0x20];
    void* type_name = ext_0041CDA0(type_name_buf);

    uint8_t literal_str[0x18];
    uint8_t message_str[0x18];
    uint8_t exc_obj[0x24];

    using str_ctor_pchar_fn = void* (__thiscall*)(void* self, const char* text);
    using str_concat_fn = void* (__cdecl*)(void* ret, const void* lhs, const void* rhs);

    reinterpret_cast<str_ctor_pchar_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        literal_str, "Incorrect source type for cloning ");
    reinterpret_cast<str_concat_fn>(static_cast<uintptr_t>(mem_00924FD0))(
        message_str, literal_str, type_name);

    ext_00403560(exc_obj, message_str);
    ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D47A4)));

    // Not reached: _CxxThrowException does not return.
    return nullptr;
}
} // namespace lift_00692C40

// [0x006993A0] sub_006993A0 (246 bytes)
namespace lift_006993A0 {
// @name ExprParser::ObjectType::dispatchKeyedOrThrow
// @summary Auto-lifted identical-shape clone of 0x004CDF40 (dispatchKeyedOrThrow_004CDF40).
// Known callee 0x004C6F60: sub_004C6F60 (397B, no lifted name)
extern void ext_004C6F60(); // UnregisteredInstanceException::ctor
// Known callee 0x004C7200: StringExceptionWithMember::copy_ctor (Copy constructor: copies the base exception, sets the vtable, and copy-constructs two std::string members.)
extern void ext_004C7200(); // StringExceptionWithMember::copy_ctor
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void ext_0041CDA0(); // ExprParser::GetTypeNameInto
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void ext_0041E540(); // initStaticObjectOnce
// Known callee 0x00505D50: sub_00505D50 (Finds an element by key and returns a pointer to offset 0x1C of the element, or nullptr if not found.)
extern void ext_00505D50(); // call_RangeFindStringKey
// Known callee 0x0066AC90: sub_0066AC90 (115B, no lifted name)
extern void ext_0066AC90(); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x00924FE0: MSVCP80 std::string copy constructor
extern int mem_00924FE0;

// @class ExprParser::ObjectType
// @field UnknownStaticObject +0x04 void* field_0x04
// @field UnknownRegistryElement +0x00 void* field_0x00
void fn_006993A0(void* key, void* value, bool flag) {
    // Static object address (returned in eax); registry lives at +0x04.
    void* obj = reinterpret_cast<void* (*)()>(&ext_0041E540)();
    void* base = static_cast<unsigned char*>(obj) + 0x04;

    void* elem = reinterpret_cast<void* (__thiscall*)(void*, void*)>(&ext_00505D50)(base, key);
    if (elem != nullptr) {
        // Original: mov edx,[eax]; push ecx; call edx  (ecx == value, pushed as the one argument)
        auto target = *reinterpret_cast<void (__thiscall**)(void*, void*)>(elem);
        target(value, value);
        return;
    }

    if (!flag) {
        return;
    }

    // Copy the key into a temporary std::string via the MSVCP80 IAT slot.
    unsigned char msg[0x1c];
    reinterpret_cast<void (__thiscall*)(void*, const void*)>(
        static_cast<uintptr_t>(mem_00924FE0))(msg, key);

    // Decorated type name of the type_info; result copied and passed to ext_0066AC90.
    unsigned char decorated[0x1c];
    reinterpret_cast<void* (*)(void*)>(&ext_0041CDA0)(decorated);
    reinterpret_cast<void (*)(void*)>(&ext_0066AC90)(msg);

    // Build the source exception object and copy-construct the thrown exception from it.
    unsigned char src_obj[0x28];
    void* src = reinterpret_cast<void* (__thiscall*)(void*)>(&ext_004C6F60)(src_obj);
    unsigned char exc[0x40];
    reinterpret_cast<void* (__thiscall*)(void*, void*)>(&ext_004C7200)(exc, src);

    // _CxxThrowException(exc, &ThrowInfo@0x009E9404); does not return.
    reinterpret_cast<void (*)(void*, const void*)>(&ext_006A6DD2)(
        exc, reinterpret_cast<const void*>(uintptr_t{0x009E9404}));
}
} // namespace lift_006993A0

// [0x0069A700] sub_0069A700 (173 bytes)
namespace lift_0069A700 {
// @name Vector44::insert_one (debug-checked single-element insert, returns iterator)
// @summary Auto-lifted identical-shape clone of 0x0057F980 (Vector44::insert_one (debug-checked single-element insert, returns iterator)).
extern void ext_0069A2A0(void* self, void* where_owner, uint8_t* where_ptr, uint32_t count, const void* value); // Unknown vector insert-n (InsertCountCopies, 44-byte elements)
extern int mem_00925134; // "P{b"

// @class Vector44
// @field Vector44 +0x04 uint8_t* field_0x04
// @field Vector44 +0x08 uint8_t* field_0x08

struct Vector44Iter {
    void*    container;
    uint8_t* ptr;
};

namespace {
constexpr int32_t kElemSize = 0x2C; // 44-byte elements

// MSVCR80 _invalid_parameter_noinfo equivalent: the CRT check failed, terminate.
[[noreturn]] inline void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}
} // namespace

Vector44Iter fn_0069A700(void* self, void* where_owner, uint8_t* where_ptr, const void* value) {
    uint8_t*& begin_ref = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& end_ref   = lift_field<uint8_t*>(self, 0x08);

    // Element index of the insertion point (0 when the vector is null/empty).
    int32_t index = 0;
    uint8_t* begin = begin_ref;
    int32_t count = 0;
    if (begin != nullptr) {
        count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(end_ref) -
                                     reinterpret_cast<uintptr_t>(begin)) / kElemSize;
    }

    if (begin != nullptr && count != 0) {
        if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end_ref)) {
            invalid_parameter();
        }
        // The iterator must belong to this container.
        if (where_owner == nullptr || where_owner != self) {
            invalid_parameter();
        }
        index = static_cast<int32_t>(reinterpret_cast<uintptr_t>(where_ptr) -
                                     reinterpret_cast<uintptr_t>(begin)) / kElemSize;
    }

    ext_0069A2A0(self, where_owner, where_ptr, 1u, value);

    uint8_t* new_begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* new_end   = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(new_begin) > reinterpret_cast<uintptr_t>(new_end)) {
        invalid_parameter();
    }

    uint8_t* result = new_begin + static_cast<ptrdiff_t>(index) * kElemSize;
    if (reinterpret_cast<uintptr_t>(result) > reinterpret_cast<uintptr_t>(new_end) ||
        reinterpret_cast<uintptr_t>(result) < reinterpret_cast<uintptr_t>(new_begin)) {
        invalid_parameter();
    }

    return Vector44Iter{self, result};
}
} // namespace lift_0069A700

// [0x006982D0] sub_006982D0 (186 bytes)
namespace lift_006982D0 {
// @name AVIIO::insertUniqueChecked
// @summary Auto-lifted identical-shape clone of 0x004797D0 (Unknown::insertUniqueChecked_004797D0).
// Known callee 0x004142E0: exception-object constructor (sub_004142E0), ecx = exc object, one stack arg = message.
extern void* ext_004142E0(void* self, const void* msg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x00476F10: StaticInitOnce_00476F10 (returns a message pointer in eax; the asm uses the result).
extern void* ext_00682220(const void* key); // TypeInfo::initStaticOnce_00682220
// Known callee 0x00478910: StringMapTree::insertUnique_00478910 (ecx = tree, out = {iterator, aux, bool}, key copy).
extern void* ext_00478910(void* self, void* out, void* key_copy); // StringMapTree::insertUnique_00478910
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException.
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots: MSVCP80 std::basic_string copy ctor and dtor, MSVCR80 _invalid_parameter_noinfo.
extern void* mem_00924FE0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

// @class AVIIO
// @field Unknown +0x04 StringMapTree field_0x04

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};

struct InsertResult {
    void*    iter;      // +0x00 iterator (node pointer)
    uint32_t aux;       // +0x04
    uint8_t  inserted;  // +0x08
    uint8_t  pad[3];
};
} // namespace

void* fn_006982D0(void* self, const void* key, const void* second) {
    using CopyCtorFn = void (*)(void*, const void*);
    using DtorFn = void (*)(void*);
    using InvalidParamFn = void (*)();

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    // The asm loads *second into a dead local; kept so the same memory is read.
    (void)*static_cast<const uint32_t*>(second);

    // SEH frame state writes are omitted; C++ exception handling replaces them.
    MsvcString key_copy{};
    copy_ctor(&key_copy, key);

    InsertResult res{};
    ext_00478910(static_cast<uint8_t*>(self) + 0x04, &res, &key_copy);

    dtor(&key_copy);

    if (res.inserted == 0) {
        const void* msg = ext_00682220(key);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, msg);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    if (res.iter == nullptr) {
        invalid_param();
    }
    const uint32_t aux = res.aux;
    if (aux == *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(res.iter) + 0x04)) {
        invalid_param();
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(aux + 0x28u));
}
} // namespace lift_006982D0

// [0x0069ABD0] sub_0069ABD0 (234 bytes)
namespace lift_0069ABD0 {
// Callee 0x00699870: copyRecordWithOptionalResolve (copies 16-byte record from src into self).
extern void* ext_00699870(void* self, int edx_unused, const void* src); // ExprParser::ExpressionContainer::copyRecordWithOptionalResolve
// Callee 0x0069A9D0: Vector::InsertSortedUnique_005CD120 clone (returns true when value was inserted).
extern bool ext_0069A9D0(void* self, const void* value); // Vector::InsertSortedUnique
// Callee 0x00672590: destructorBody clone for the temporary std::string.
extern void ext_00672590(uint8_t* self); // destructorBody
// Callee 0x004276B0: StdStringCopyConstruct (copy-constructs std::string at dst from src).
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Callee 0x006999F0: one-time guarded initializer for global string at 0xB5C9A8; returns its address.
extern void* ext_006999F0(void); // getOnceInitializedString
// Callee 0x004142E0: exception-object builder (sub_004142E0, 302 bytes).
extern void ext_004142E0(void* self, const void* arg1, const void* arg2); // ConstructPrefixedExceptionMessage_004142E0
// Callee 0x006A6DD2: IAT jump thunk forwarding to MSVCR80!_CxxThrowException.
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// MSVCP80 copy-constructor IAT slot used by the original (via ext_004276B0 here).
extern int mem_00924FE0;
// Throw-info / string literal address passed to _CxxThrowException.
extern int mem_009D1278;

// @name insertUniqueStringOrThrow_0069ABD0
// @class ExprParser::ExpressionContainer
// @summary Copies the string argument, inserts it into self's sorted-unique set, and when insertion fails and flag is set throws an exception built from the string and a global message.
bool __thiscall fn_0069ABD0(void* self, const void* name, const void* src, uint8_t flag) {
    alignas(8) uint8_t value[28];   // temporary std::string (MSVC layout, 0x1C bytes)
    alignas(8) uint8_t rec[16];     // record filled from src
    alignas(8) uint8_t excStr[28];  // std::string copy used on the throw path
    alignas(8) uint8_t excObj[64];  // exception object built on the throw path

    (void)&mem_00924FE0;            // original calls the MSVCP80 copy ctor via this IAT slot; see ext_004276B0

    ext_004276B0(value, name);      // copy-construct the string from *name
    ext_00699870(rec, 0, src);      // fill record from src

    bool inserted = ext_0069A9D0(self, value);
    ext_00672590(value);            // destroy temporary string

    if (inserted) {
        return true;
    }
    if (flag == 0) {
        return false;
    }

    // Throw path: build message and raise.
    void* dst = ext_004276B0(excStr, name);
    void* global = ext_006999F0();
    ext_004142E0(excObj, global, dst);
    ext_006A6DD2(excObj, (const void*)&mem_009D1278);
    return false;
}
} // namespace lift_0069ABD0

// [0x0069E810]
namespace lift_0069E810 {
extern void __cdecl ext_0069E750(void* dest, uint32_t count, const void* src); // UninitializedFillN_0x50

// @name UninitializedCopyN_0x50
// @class Array0x50
// @summary Fills count 0x50-byte elements at dest from src and returns the end pointer (dest + count*0x50).
extern void* __stdcall sub_0069E810(void* dest, uint32_t count, const void* src)
{
    ext_0069E750(dest, count, src);
    return static_cast<char*>(dest) + count * 0x50;
}
} // namespace lift_0069E810

// [0x00699AE0] sub_00699AE0 (157 bytes)
namespace lift_00699AE0 {
// IAT slot for MSVCP80 basic_string<char>::operator=(const basic_string&).
extern int mem_00924FDC;

// @name std_copy_backward_elem44
// @summary Copy-backward over 44-byte records (std::copy_backward style): assigns each record's string and copies fields 0x1C..0x28 from the source end toward the destination end, returning the new destination begin.
// @class Unknown
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 void* field_0x28
void* fn_00699AE0(void* first, void* last, void* dest_last) {
    if (first == last) {
        return dest_last;
    }

    auto* lo = static_cast<uint8_t*>(first);
    auto* s = static_cast<uint8_t*>(last);
    auto* d = static_cast<uint8_t*>(dest_last);

    do {
        s -= 0x2c;
        d -= 0x2c;

        // basic_string operator= (this = dst record, arg = src record).
        (*reinterpret_cast<void (**)(void*, void*)>(&mem_00924FDC))(d, s);

        lift_field<uint32_t>(d, 0x1C) = lift_field<uint32_t>(s, 0x1C);
        lift_field<uint32_t>(d, 0x20) = lift_field<uint32_t>(s, 0x20);

        if (d + 0x24 != s + 0x24) {
            // Release the old object held at dst+0x28 (virtual slot 30).
            void* old_obj = lift_field<void*>(d, 0x28);
            if (old_obj != nullptr) {
                void** vt = *reinterpret_cast<void***>(old_obj);
                reinterpret_cast<void (*)(void*, void*)>(vt[30])(old_obj, d + 0x24);
            }

            // Shallow-copy the object pointer.
            lift_field<void*>(d, 0x28) = lift_field<void*>(s, 0x28);

            // Clone the src object's value at +0x24 via virtual slot 28, which
            // returns a pointer to a 32-bit result; zero if the src object is null.
            uint32_t result = 0;
            void* src_obj = lift_field<void*>(s, 0x28);
            if (src_obj != nullptr) {
                uint32_t out = 0;
                void** vt = *reinterpret_cast<void***>(src_obj);
                auto* ret = reinterpret_cast<uint32_t* (*)(void*, uint32_t*, void*)>(vt[28])(
                    src_obj, &out, s + 0x24);
                result = *ret;
            }
            lift_field<uint32_t>(d, 0x24) = result;
        }
    } while (s != lo);

    return d;
}
} // namespace lift_00699AE0

// [0x00699BD0] sub_00699BD0 (157 bytes)
namespace lift_00699BD0 {
extern void* mem_00924FDC;

// @name copyRecordRange_00699BD0
// @summary Copy-assigns a range of 0x2C-byte records (first..last) into dest, returns dest end.
// @field Record +0x1C uint32_t field_0x1c
// @field Record +0x20 uint32_t field_0x20
// @field Record +0x24 void* field_0x24
// @field Record +0x28 void* field_0x28
void* fn_00699BD0(void* first, void* last, void* dest) {
    if (first == last) {
        return dest;
    }

    using StringAssignFn = void*(__thiscall*)(void* self, const void* rhs);
    using SlotReleaseFn  = void(__thiscall*)(void* self, void** slot);
    using SlotCloneFn    = void**(__thiscall*)(void* self, void** out, void** srcSlot);

    unsigned char* src = static_cast<unsigned char*>(first);
    unsigned char* srcEnd = static_cast<unsigned char*>(last);
    unsigned char* dst = static_cast<unsigned char*>(dest);

    do {
        // Record +0x00: std::string copy-assign (MSVCP80 operator=, via IAT slot).
        auto assign = *reinterpret_cast<StringAssignFn*>(&mem_00924FDC);
        assign(dst, src);

        lift_field<uint32_t>(dst, 0x1C) = lift_field<uint32_t>(src, 0x1C);
        lift_field<uint32_t>(dst, 0x20) = lift_field<uint32_t>(src, 0x20);

        void** srcSlot = &lift_field<void*>(src, 0x24);
        void** dstSlot = &lift_field<void*>(dst, 0x24);

        if (dstSlot != srcSlot) {
            // Release the old object held in dst+0x28, if any.
            void* oldObj = lift_field<void*>(dst, 0x28);
            if (oldObj != nullptr) {
                void** vtbl = *static_cast<void***>(oldObj);
                auto release = reinterpret_cast<SlotReleaseFn>(vtbl[0x78 / sizeof(void*)]);
                release(oldObj, dstSlot);
            }

            // Shallow-copy the object pointer from src+0x28.
            void* srcObj = lift_field<void*>(src, 0x28);
            lift_field<void*>(dst, 0x28) = srcObj;

            // dst+0x24 = srcObj ? *srcObj->vfunc[0x70](&tmp, srcSlot) : nullptr
            void* newSlot = nullptr;
            if (srcObj != nullptr) {
                void** vtbl = *static_cast<void***>(srcObj);
                auto clone = reinterpret_cast<SlotCloneFn>(vtbl[0x70 / sizeof(void*)]);
                void* tmp = nullptr;
                void** ret = clone(srcObj, &tmp, srcSlot);
                newSlot = *ret;
            }
            lift_field<void*>(dst, 0x24) = newSlot;
        }

        src += 0x2C;
        dst += 0x2C;
    } while (src != srcEnd);

    return dst;
}
} // namespace lift_00699BD0

// [0x006952F0] sub_006952F0 (160 bytes)
namespace lift_006952F0 {
extern uint32_t mem_00B5BDB4;

// @name hashBytes16_006952F0
// @summary Mixes 16 by-value stack bytes into a 32-bit hash, XORs with a second partial hash, and bumps a global call counter
struct Bytes16_006952F0 {
    uint8_t b[16];
};

uint32_t __cdecl fn_006952F0(Bytes16_006952F0 args) {
    // args.b[i] == byte at [esp + 4 + i] in the original cdecl frame.
    const uint8_t* a = args.b;

    uint32_t t = ((static_cast<uint32_t>(a[4]) * 257u + a[5]) * 257u + a[6]) * 257u;
    uint32_t sum = t
        + static_cast<uint32_t>(a[0]) * 0x23150701u
        + static_cast<uint32_t>(a[1]) * 0x140f0601u
        + static_cast<uint32_t>(a[2]) * 0x0a0a0501u
        + static_cast<uint32_t>(a[3]) * 0x04060401u
        + a[7];

    uint32_t h2 = ((static_cast<uint32_t>(a[8]) * 257u + a[9]) * 257u + a[10]) * 257u + a[11];

    uint32_t counter = mem_00B5BDB4;
    uint32_t result = (sum + counter) ^ h2;
    mem_00B5BDB4 = counter + 1u;
    return result;
}
} // namespace lift_006952F0

// [0x006953F0]
namespace lift_006953F0 {
// @name generateTimeSeed_006953F0
// @summary Hashes the current 64-bit time and processor clock ticks into a 32-bit seed.


struct Bytes16_006952F0 {
    uint32_t w0;
    uint32_t w1;
    uint32_t w2;
    uint32_t w3;
};

extern uint32_t __cdecl ext_006952F0(Bytes16_006952F0 args); // hashBytes16_006952F0
extern int64_t(__cdecl* mem_00925310)(int64_t* timer);
extern int32_t(__cdecl* mem_00925314)();

uint32_t __cdecl fn_006953F0() {
    uint64_t t = static_cast<uint64_t>(mem_00925310(nullptr));
    uint32_t c = static_cast<uint32_t>(mem_00925314());
    Bytes16_006952F0 args{
        static_cast<uint32_t>(t),
        static_cast<uint32_t>(t >> 32),
        c,
        0u,
    };
    return ext_006952F0(args);
}
} // namespace lift_006953F0

// [0x00693130] sub_00693130 (165 bytes)
namespace lift_00693130 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00B5BCDC;
extern int mem_00B5BCD8;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorWithStaticKey_00693130
// @summary Lazily initialises a static std::string key, then inserts a copy of the C string argument into the sorted vector at *self (throwing if already present, the asm passes a3 = true).
// @field Unknown +0x00 void* field_0x00
void fn_00693130(void* self, const char* name) {
    using StrCtorFn = void(__thiscall*)(void* thisptr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisptr);

    // Static guard: bit 0 of the byte at mem_00B5BCDC.
    uint8_t* guard = reinterpret_cast<uint8_t*>(&mem_00B5BCDC);
    if ((*guard & 1) == 0) {
        *guard = static_cast<uint8_t>(*guard | 1);
        ext_0067A670(&mem_00B5BCD8);
        // Static string's first dword is set to the literal pointer 0x0098F19C.
        *reinterpret_cast<uint32_t*>(&mem_00B5BCD8) = 0x0098F19Cu;
    }

    // Temporary std::string built from name (MSVCP80 ctor via IAT slot).
    alignas(8) unsigned char tmp[0x1C];
    StrCtorFn strCtor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    strCtor(tmp, name);

    // The asm passes the address of a local slot holding the static's address.
    void* keySlot = reinterpret_cast<void*>(&mem_00B5BCD8);
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &keySlot, true);

    StrDtorFn strDtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    strDtor(tmp);
}
} // namespace lift_00693130

// [0x006933F0] sub_006933F0 (165 bytes)
namespace lift_006933F0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// Called here with ECX = &mem_00B5BCF8 and no stack arguments (static object constructor).
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B5BCFC;
extern int mem_00B5BCF8;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorWithStaticSourceOnce_006933F0
// @summary Lazily initializes a static source object once, then inserts a std::string built from a C string into the sorted vector referenced by self (throwing on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_006933F0(void* self, const char* a1) {
    // One-time initialization guard for the static source object at mem_00B5BCF8.
    uint32_t& guard = *reinterpret_cast<uint32_t*>(&mem_00B5BCFC);
    if ((guard & 1u) == 0) {
        guard |= 1u;
        ext_0067A670(&mem_00B5BCF8);
        *reinterpret_cast<uint32_t*>(&mem_00B5BCF8) = 0x0098EC8Cu;
    }

    // Temporary std::string built from the C-string argument. The original called the
    // MSVCP80 basic_string ctor/dtor through IAT slots mem_00924FE4 / mem_00924FF4; the
    // portable std::string below replaces those calls (slots kept as metadata references).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(a1);

    // Address of the slot holding the static source object's address (a2 in the original call).
    const void* srcSlot = &mem_00B5BCF8;

    // Sorted vector pointer stored at self+0x00.
    void* vec = *reinterpret_cast<void**>(self);

    (void)ext_00475960(vec, &tmp, &srcSlot, true);
}
} // namespace lift_006933F0

// [0x00693290] sub_00693290 (165 bytes)
namespace lift_00693290 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00B5BCEC;
extern uint32_t mem_00B5BCE8;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name InsertCStringIntoSortedVectorWithStaticErrorContext_00693290
// @summary Lazily initializes a static context object, builds a temporary std::string from the C-string argument, and inserts it into the sorted vector at self+0x00 (throwing on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_00693290(void* self, const char* text) {
    using StrCtorFn = void(__thiscall*)(void* self, const char* text);
    using StrDtorFn = void(__thiscall*)(void* self);

    // One-time static initialization guarded by bit 0 of mem_00B5BCEC.
    if ((mem_00B5BCEC & 1) == 0) {
        mem_00B5BCEC |= 1;
        // Helper receives no meaningful stack argument here; its stored value is overwritten below.
        ext_0067A670(&mem_00B5BCE8, 0);
        mem_00B5BCE8 = 0x0098EF14u;
    }

    // Scope guard: destroys the temporary std::string on exit (also on unwind).
    struct StringTemp {
        unsigned char storage[0x20];
        ~StringTemp() {
            auto dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
            dtor(static_cast<void*>(storage));
        }
    } tmp;
    auto ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    ctor(static_cast<void*>(tmp.storage), text);

    // Stack slot holding the address of the static context object; its address is passed as a2.
    void* ctxSlot = reinterpret_cast<void*>(&mem_00B5BCE8);

    // Sorted vector pointer is the first DWORD of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec,
                 static_cast<const void*>(tmp.storage),
                 static_cast<const void*>(&ctxSlot),
                 true);
}
} // namespace lift_00693290

// [0x00693340] sub_00693340 (165 bytes)
namespace lift_00693340 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00B5BCF4;
extern int mem_00B5BCF0;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorWithStaticCtx_00693340
// @summary On first use, initializes a static context object at mem_00B5BCF0; then inserts a std::string built from name into the sorted vector at this+0x00 via ext_00475960 (a3 = true).
// @field Unknown +0x00 void* field_0x00
void fn_00693340(void* self, const char* name) {
    if ((mem_00B5BCF4 & 1) == 0) {
        mem_00B5BCF4 |= 1;
        reinterpret_cast<void(__thiscall*)(void*)>(&ext_0067A670)(&mem_00B5BCF0);
        *reinterpret_cast<DWORD*>(&mem_00B5BCF0) = 0x0098F0C4;
    }

    // MSVCP80 std::string ctor/dtor slots (0x924FE4 / 0x924FF4) are implicit in the
    // std::string local below; referenced here for provenance only.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    std::string key(name);
    void* ctx = &mem_00B5BCF0;
    void* vec = *reinterpret_cast<void**>(self);
    reinterpret_cast<bool(__thiscall*)(void*, const void*, const void*, bool)>(&ext_00475960)(
        vec, &key, &ctx, true);
}
} // namespace lift_00693340

// [0x006931E0] sub_006931E0 (165 bytes)
namespace lift_006931E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// The call site at 0x00693218 passes only ECX (no stack argument), so it is declared that way here.
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Guard byte of the function-local static object (bit 0 = initialized).
extern uint8_t mem_00B5BCE4;
// Function-local static object; first DWORD is its vtable pointer (0x0098EE3C).
extern uint32_t mem_00B5BCE0;
// IAT slots for MSVCP80 std::basic_string<char> ctor (from const char*) and dtor.
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name InsertCStringIntoSortedVectorStaticSource_006931E0
// @summary Lazily initializes a static object, then inserts a std::string built from a C string into the sorted vector held at self+0x00.
// @field Unknown +0x00 void* field_0x00
void fn_006931E0(void* self, const char* a1) {
    // Function-local static initialization guard.
    if ((*reinterpret_cast<uint8_t*>(&mem_00B5BCE4) & 1u) == 0) {
        *reinterpret_cast<uint8_t*>(&mem_00B5BCE4) |= 1u;
        ext_0067A670(&mem_00B5BCE0);
        mem_00B5BCE0 = 0x0098EE3Cu;
    }

    // Temporary std::string (MSVC layout, 0x18 bytes) built from a1; a pointer to
    // a local holding the address of the static object is passed alongside it.
    unsigned char str[0x18];
    void* slot = &mem_00B5BCE0;
    using StrCtor = void (*)(void* self, const char* s);
    using StrDtor = void (*)(void* self);
    (*reinterpret_cast<StrCtor*>(&mem_00924FE4))(str, a1);

    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, str, &slot, true);

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(str);
}
} // namespace lift_006931E0

// [0x00697730] sub_00697730 (169 bytes)
namespace lift_00697730 {
// Known callee 0x004909E0: vectorResize_004909E0 (Resizes a 4-byte-element vector (begin at +0x04, end at +0x08) to n elements: grows via ext_00479AC0, shrinks by erasing the tail via ext_00596660.)
void ext_004909E0(void* self, uint32_t n, void* value);
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
extern int mem_00925134; // "P{b"

namespace {

// 32-bit guest address -> host pointer (guest pointers are 4 bytes wide).
inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

} // namespace

// @name NMData::EffectorWithMemoryData::rebuildVectorAndSumFloats_00697730
// @class NMData::EffectorWithMemoryData
// @summary Zeroes the float accumulator at +0x18, erases the whole [begin,end) range via ext_00596660, resizes the vector to the returned count via ext_004909E0, then sums every float element into +0x18 (also records begin at +0x14 and self at +0x10).
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x10 uint32_t selfPtr
// @field Unknown +0x14 uint32_t cursorStart
// @field Unknown +0x18 float sum
void fn_00697730(void* self) {
    lift_field<float>(self, 0x18) = 0.0f;

    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (begin > end) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }

    // Erase [begin,end) and fetch the 2-word result (count, value bits).
    uint32_t out[2] = {0u, 0u};
    ext_00596660(self,
                 reinterpret_cast<void**>(out),
                 self,
                 reinterpret_cast<int32_t*>(guest_ptr(begin)),
                 self,
                 reinterpret_cast<int32_t*>(guest_ptr(end)));

    ext_004909E0(self, out[0], guest_ptr(out[1]));

    lift_field<uint32_t>(self, 0x14) = lift_field<uint32_t>(self, 0x04);
    lift_field<uint32_t>(self, 0x10) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    uint32_t cur = lift_field<uint32_t>(self, 0x04);
    while (cur != lift_field<uint32_t>(self, 0x08)) {
        if (lift_field<uint32_t>(self, 0x04) > lift_field<uint32_t>(self, 0x08)) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        if (!(cur < lift_field<uint32_t>(self, 0x08))) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        float v = *reinterpret_cast<float*>(guest_ptr(cur));
        lift_field<float>(self, 0x18) = lift_field<float>(self, 0x18) + v;
        cur += 4u;
    }
}
} // namespace lift_00697730

// [0x0069A7B0] sub_0069A7B0 (104 bytes)
namespace lift_0069A7B0 {
// Known callee 0x0067FA00: Unknown::initFromGlobal_0067FA00 (Constructs the object: builds an std::string at +0x00, zeroes state words, and initializes the embedded sub-object at +0x54 from the global mem_00B599BC via assignFromOther.)
extern void ext_0067FA00(); // initFromGlobal_0067FA00

// @name ExprParser::ExpressionContainerType::initFromZeroedState_0069A7B0
// @class ExprParser::ExpressionContainerType
// @summary Writes vtable-style pointers and zeroes state words at +0x0C..+0x24, then calls fn_0067FA00 on the sub-object at +0x28; returns self.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x0c uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1c uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 void* subObject
void* fn_0069A7B0(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x00928EFCu;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0098FB20u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0098FAF4u;

    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x24) = 0;

    ext_0067FA00();

    return self;
}
} // namespace lift_0069A7B0

// [0x006977E0] sub_006977E0 (88 bytes)
namespace lift_006977E0 {
// Known callee 0x00697730: Unknown::rebuildVectorAndSumFloats_00697730 (Zeroes the float accumulator at +0x18, erases the whole [begin,end) range via ext_00596660, resizes the vector to the returned count via ext_004909E0, then sums every float element into +0x18 (also records begin at +0x14 and self at +0x10).)
extern void ext_00697730(void* self); // NMData::EffectorWithMemoryData::rebuildVectorAndSumFloats_00697730

// @name NMData::EffectorWithMemoryData::initAndRebuildSum_006977E0
// @class NMData::EffectorWithMemoryData
// @summary Clears the begin/end/selfPtr/cursorStart fields, then calls ext_00697730 to rebuild the vector and sum its floats; returns this.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t selfPtr
// @field Unknown +0x14 uint32_t cursorStart
void* fn_006977E0(void* self, uint32_t arg1, float arg2) {
    lift_field<uint32_t>(self, 0x04) = 0u;
    lift_field<uint32_t>(self, 0x08) = 0u;
    lift_field<uint32_t>(self, 0x0C) = 0u;
    lift_field<uint32_t>(self, 0x10) = 0u;
    lift_field<uint32_t>(self, 0x14) = 0u;

    // Original pushes arg1 and arg2 as stack arguments for the callee; the
    // lifted callee takes only self and reads its state from the object.
    (void)arg1;
    (void)arg2;
    ext_00697730(self);

    return self;
}
} // namespace lift_006977E0

// [0x00695240] sub_00695240 (172 bytes)
namespace lift_00695240 {
// @name twistMersenneState_00695240
// @summary MT19937 state regeneration: twists the 624-word state at this, then sets left=624 and next=this.
// @field Unknown +0x000 uint32_t state[624]
// @field Unknown +0x9C0 uint32_t next
// @field Unknown +0x9C4 int32_t left

namespace {

// One MT19937 twist step: combines the high bit of `cur` with the low 31 bits
// of `nxt`, shifts right, and XORs in `feedback` and the MATRIX_A constant when the
// low bit of `nxt` is set.
inline uint32_t mt_twist(uint32_t feedback, uint32_t cur, uint32_t nxt) {
    const uint32_t y = (cur & 0x80000000u) | (nxt & 0x7FFFFFFFu);
    const uint32_t mag = (nxt & 1u) ? 0x9908B0DFu : 0u;
    return feedback ^ (y >> 1) ^ mag;
}

}  // namespace

void fn_00695240(void* self) {
    uint32_t* state = static_cast<uint32_t*>(self);

    // Phase 1: words 0..226 use state[i + 397].
    for (int i = 0; i < 227; ++i) {
        state[i] = mt_twist(state[i + 397], state[i], state[i + 1]);
    }

    // Phase 2: words 227..622 use state[i - 227].
    for (int i = 227; i < 623; ++i) {
        state[i] = mt_twist(state[i - 227], state[i], state[i + 1]);
    }

    // Phase 3: last word wraps around to state[0] for its lower bits.
    state[623] = mt_twist(state[396], state[623], state[0]);

    // Reset the generator's read cursor: left = 624, next = state.
    lift_field<int32_t>(self, 0x9C4) = 624;
    lift_field<uint32_t>(self, 0x9C0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
}
} // namespace lift_00695240

// [0x00695390] sub_00695390 (92 bytes)
namespace lift_00695390 {
// Known callee 0x00695240: Unknown::twistMersenneState_00695240 (MT19937 state regeneration: twists the 624-word state at this, then sets left=624 and next=this.)
extern void ext_00695240(void* self); // twistMersenneState_00695240

// @name EvolveEngine::seedMersenneState_00695390
// @class EvolveEngine
// @summary Seeds the 624-word MT19937 state from a 32-bit seed, optionally sets a flag byte, clears a double and counter, then regenerates via twist.
// @field Unknown +0x000 uint32_t state[624]
// @field Unknown +0x9C8 double accumulator
// @field Unknown +0x9D0 uint32_t counter
// @field Unknown +0x9D4 uint8_t flag
void fn_00695390(void* self, uint32_t seed, uint8_t flag) {
    if (flag != 0) {
        lift_field<uint8_t>(self, 0x9D4) = 1;
    }
    lift_field<double>(self, 0x9C8) = 0.0;
    lift_field<uint32_t>(self, 0x9D0) = 0;

    uint32_t* state = static_cast<uint32_t*>(self);
    state[0] = seed;

    // Knuth-style initialization: state[i] = 1812433253 * (state[i-1] ^ (state[i-1] >> 30)) + i
    for (uint32_t i = 1; i < 624; ++i) {
        const uint32_t prev = state[i - 1];
        state[i] = (prev ^ (prev >> 30)) * 0x6C078965u + i;
    }

    ext_00695240(self);
}
} // namespace lift_00695390

// [0x0069B920]
namespace lift_0069B920 {
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
void ext_0048A120(uint8_t* begin, uint8_t* end, void* extra);
void ext_004026E0(void* self);
void ext_00672D10(void* self);

// @name SomeContainer::Destroy
// @class SomeContainer
// @summary Frees owned buffers (+0x74, +0x60 vector, +0x54), then tidies string vectors at +0x40, +0x30, +0x20.
// @field SomeContainer +0x74 void* buf74
// @field SomeContainer +0x78 void* buf78
// @field SomeContainer +0x7c void* buf7c
// @field SomeContainer +0x64 uint8_t* vecBegin
// @field SomeContainer +0x68 uint8_t* vecEnd
// @field SomeContainer +0x6c void* vecCap
// @field SomeContainer +0x54 void* buf54
// @field SomeContainer +0x58 void* buf58
// @field SomeContainer +0x5c void* buf5c
void fn_0069B920(void* self)
{
    uint8_t* base = static_cast<uint8_t*>(self);
    auto f = [&](int off) -> void*& { return *reinterpret_cast<void**>(base + off); };

    if (f(0x74)) ext_006A5C5C(f(0x74));
    f(0x74) = nullptr; f(0x78) = nullptr; f(0x7c) = nullptr;

    if (f(0x64)) {
        ext_0048A120(static_cast<uint8_t*>(f(0x64)), static_cast<uint8_t*>(f(0x68)), base + 0x60);
        ext_006A5C5C(f(0x64));
    }
    f(0x64) = nullptr; f(0x68) = nullptr; f(0x6c) = nullptr;

    if (f(0x54)) ext_006A5C5C(f(0x54));
    f(0x54) = nullptr; f(0x58) = nullptr; f(0x5c) = nullptr;

    ext_004026E0(base + 0x40);
    ext_00672D10(base + 0x30);
    ext_00672D10(base + 0x20);
}
} // namespace lift_0069B920

// [0x0069C330] sub_0069C330 (195 bytes)
namespace lift_0069C330 {
// Known callee 0x004E3D30: Vector8::push_back (push_back for an 8-byte-element vector: constructs in place if capacity remains, else calls the reallocating insert.)
extern void ext_004E3D30(void* thisp, void* value); // Vector8::push_back
// Callee 0x006720E0 (43B, not yet lifted): thiscall, ecx = out slot, one stack arg = const std::string*.
extern void ext_006720E0(void* thisp, void* str); // call_initStaticObjectTable

// MSVCP80 std::string ctor/dtor IAT slots (0x0092501C, 0x00924FF4). The portable
// version uses std::string directly; these are referenced for metadata only.
extern int mem_0092501C;
extern int mem_00924FF4;

// @name Parser::readQuotedStringAndPush
// @class Parser
// @summary Reads a double-quoted run from *cursor (advancing it past the closing quote), wraps it in a std::string, and if flag is set converts it via ext_006720E0 and pushes the resulting 8-byte pair into self's vector at +0x08 (then calls the object's vtable slot 30 when non-null).
// @field Parser +0x08 void* m_pairVector (passed as Vector8* to push_back)

namespace {
struct Pair8 {
    void* first;   // stack slot at frame+4 (uninitialized in asm; zeroed here)
    void* second;  // stack slot at frame+8: receives ext_006720E0's this
};
} // namespace

void fn_0069C330(void* self, char** cursor, uint8_t flag) {
    // Skip the opening quote.
    ++*cursor;
    const char* start = *cursor;

    // Scan until NUL or closing quote, advancing *cursor as we go.
    while (**cursor != '\0' && **cursor != '"') {
        ++*cursor;
    }
    const char* end = *cursor;

    // Skip the closing quote (or the NUL, if the string was unterminated).
    std::string text(start, end);
    ++*cursor;

    if (flag != 0) {
        Pair8 pair{};
        ext_006720E0(&pair.second, &text);

        void* vec = lift_field<void*>(self, 0x08);
        ext_004E3D30(vec, &pair);

        void* obj = pair.second;
        if (obj != nullptr) {
            void** vtable = *reinterpret_cast<void***>(obj);
            auto slot30 = reinterpret_cast<void (*)(void*, void*)>(vtable[30]);
            slot30(obj, &pair);
        }
    }
    // std::string 'text' is destroyed here (replaces MSVCP80 dtor thunk).
    (void)&mem_0092501C;
    (void)&mem_00924FF4;
}
} // namespace lift_0069C330

// [0x0069C400] sub_0069C400 (149 bytes)
namespace lift_0069C400 {
// Known callee 0x0069B180: matchingCloseBracket (Maps an opening bracket ( < [ { to its closing counterpart; returns 0 for any other char.)
extern uint8_t ext_0069B180(int8_t c); // matchingCloseBracket
// Known callee 0x0069C330: Parser::readQuotedStringAndPush (Reads a double-quoted run from *cursor (advancing it past the closing quote), wraps it in a std::string, and if flag is set converts it via ext_006720E0 and pushes the resulting 8-byte pair into self's vector at +0x08 (then calls the object's vtable slot 30 when non-null).)
extern void ext_0069C330(void* self, char** cursor, uint8_t flag); // Parser::readQuotedStringAndPush

// @name skipBalancedBrackets
// @class ScriptParser
// @summary Given *cursor at an opening bracket, advances the cursor past the matching close bracket (skipping double-quoted runs) and returns true; returns false if the bracket is unmatched or input ends first.
bool fn_0069C400(void* self, char** cursor) {
    char* p = *cursor;
    if (p == nullptr) {
        return false;
    }
    const uint8_t open = static_cast<uint8_t>(*p);
    const uint8_t close = ext_0069B180(static_cast<int8_t>(open));
    if (open == 0 || close == 0) {
        return false;
    }

    *cursor = p + 1;
    if (**cursor == 0) {
        return false;
    }

    int depth = 1;
    for (;;) {
        const uint8_t c = static_cast<uint8_t>(**cursor);
        if (c == open) {
            depth++;
        } else if (c == '"') {
            ext_0069C330(self, cursor, 0);
        } else if (c == close) {
            if (--depth == 0) {
                return true;
            }
        }
        ++*cursor;
        if (**cursor == 0) {
            return false;
        }
    }
}
} // namespace lift_0069C400

// [0x00697290]
namespace lift_00697290 {
// @name initPropertyContainers
// @summary Constructor-style init: initializes two StringPairContainer and two PropertyManager sub-objects, zeroes three fields, and registers containers with managers.
// @field Self +0x00 StringPairContainer field_0x00
// @field Self +0x2C StringPairContainer field_0x2C
// @field Self +0x58 Properties::PropertyManager field_0x58
// @field Self +0xD4 Properties::PropertyManager field_0xD4
// @field Self +0x154 uint32_t field_0x154
// @field Self +0x158 uint32_t field_0x158
// @field Self +0x15C uint32_t field_0x15C


extern void* ext_004F04A0(void* self); // StringPairContainer::StringPairContainer
extern void* ext_006775F0(void* self, uint32_t a1, uint32_t a2); // Properties::PropertyManager::PropertyManager
extern void ext_00678100(void* self, void* a1); // setField10AndNotify

void* fn_00697290(void* self, uint32_t a1, uint32_t a2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* pair0 = self;
    void* pair1 = base + 0x2C;
    void* mgr0 = base + 0x58;
    void* mgr1 = base + 0xD4;

    ext_004F04A0(pair0);
    ext_004F04A0(pair1);
    ext_006775F0(mgr0, a1, a2);
    ext_006775F0(mgr1, a1, a2);

    lift_field<uint32_t>(self, 0x154) = 0;
    lift_field<uint32_t>(self, 0x158) = 0;
    lift_field<uint32_t>(self, 0x15C) = 0;

    ext_00678100(mgr0, pair0);
    ext_00678100(mgr1, pair1);

    return self;
}
} // namespace lift_00697290

// [0x006943B0] sub_006943B0 (207 bytes)
namespace lift_006943B0 {
extern void __fastcall ext_00693D40(void* self); // transposeMatrix4x4

// @name Vec4::transformByMatrixCopy
// @class Vec4
// @summary Zeroes a 4-float output, copies a 4x4 float matrix (src) to a local temp, runs ext_00693D40 on the temp, then writes dest[r] = dot(temp row r, self[0..3]).
// @field Vec4 +0x00 float field_0x00
// @field Vec4 +0x04 float field_0x04
// @field Vec4 +0x08 float field_0x08
// @field Vec4 +0x0c float field_0x0c
void __thiscall fn_006943B0(void* self, float* dest, const float* src) {
    const float* b = static_cast<const float*>(self);

    // Zero the destination first (asm: fst/fstp of 0.0 into dest[0..3]).
    dest[0] = 0.0f;
    dest[1] = 0.0f;
    dest[2] = 0.0f;
    dest[3] = 0.0f;

    // Copy the 16-float (64-byte) source matrix into a local temp.
    float tmp[16];
    std::memcpy(tmp, src, sizeof(tmp));

    // Callee takes the temp matrix pointer in ecx.
    ext_00693D40(tmp);

    // dest[r] = tmp[4r]*b[0] + tmp[4r+1]*b[1] + tmp[4r+2]*b[2] + tmp[4r+3]*b[3]
    for (int r = 0; r < 4; ++r) {
        float sum = tmp[4 * r + 0] * b[0];
        sum += tmp[4 * r + 1] * b[1];
        sum += tmp[4 * r + 2] * b[2];
        sum += tmp[4 * r + 3] * b[3];
        dest[r] = sum;
    }
}
} // namespace lift_006943B0

// [0x00694720] sub_00694720 (131 bytes)
namespace lift_00694720 {
// Known callee 0x00487A30: Unknown::checkRangeOrThrow (Calls the validator sub_004868F0(a, b, self->double); if it returns false, formats a and b, builds the exception object from msg and both strings, and throws it.)
extern void ext_00487A30(void* self, float a, float b, const char* msg); // checkRangeOrThrow

// RDATA message strings passed to the callee (one per component).
extern const char mem_0098C658[]; // "m_elements[0]"
extern const char mem_0098C648[]; // "m_elements[1]"
extern const char mem_0098C638[]; // "m_elements[2]"
extern const char mem_0098C788[]; // "m_elements[3]"

// @name ExprParser::Vector4Type::checkVec4AgainstLimit
// @class ExprParser::Vector4Type
// @summary For each of the four float components, calls checkRangeOrThrow(this[i], v[i], &limit, msg_i), where limit is the double stack argument (callee reads it through self).
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
void fn_00694720(void* self, const float* v, double limit) {
    const char* const msgs[4] = {
        mem_0098C658,
        mem_0098C648,
        mem_0098C638,
        mem_0098C788,
    };

    for (int i = 0; i < 4; ++i) {
        ext_00487A30(&limit,
                     lift_field<float>(self, static_cast<ptrdiff_t>(i) * 4),
                     v[i],
                     msgs[i]);
    }
}
} // namespace lift_00694720

// [0x006940C0] sub_006940C0 (212 bytes)
namespace lift_006940C0 {
// Known callee 0x00693CC0: Quat4f::normalize (Normalizes a 4-component float vector/quaternion in place if its length is non-zero, returning this.)
extern uint32_t __fastcall ext_00693CC0(uint32_t ecx, uint32_t /*edx*/);
extern int mem_0098F374;

// @name Quat4f::toAxisAngle
// @class Quat4f
// @summary Converts a unit-ish quaternion (w,x,y,z) to axis-angle: angle = 2*acos(w), axis = xyz/sin(half-angle), or (1,0,0) when the sine is below 1e-6; normalizes first when w > 1.
// @field Quat4f +0x00 float field_0x00
// @field Quat4f +0x04 float field_0x04
// @field Quat4f +0x08 float field_0x08
// @field Quat4f +0x0c float field_0x0c
void fn_006940C0(float* self, float* axis, float* angle) {
    float q[4] = {self[0], self[1], self[2], self[3]};

    if (1.0f < q[0]) {
        // Callee normalizes the local copy in place and returns its address.
        uint32_t r = ext_00693CC0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(q)), 0);
        const float* n = reinterpret_cast<const float*>(static_cast<uintptr_t>(r));
        q[0] = n[0];
        q[1] = n[1];
        q[2] = n[2];
        q[3] = n[3];
    }

    const float w = q[0];
    *angle = 2.0f * std::acos(w);

    const float s = std::sqrt(1.0f - w * w);
    const float eps = std::bit_cast<float>(static_cast<uint32_t>(mem_0098F374));
    if (s < eps) {
        axis[0] = 1.0f;
        axis[1] = 0.0f;
        axis[2] = 0.0f;
    } else {
        axis[0] = q[1] / s;
        axis[1] = q[2] / s;
        axis[2] = q[3] / s;
    }
}
} // namespace lift_006940C0

// [0x0069A830] sub_0069A830 (212 bytes)
namespace lift_0069A830 {
// Known callee 0x0048B4C0: ContainerBase::releaseBuffers (Destructor body: notifies the owned object, frees three internal buffers, then destroys the base std::string.)
extern void ext_0048B4C0(void* self); // ContainerBase::releaseBuffers
// Known callee 0x0048A120: ForEachEntryDispatchVirtual_0048A120 (Walks 8-byte entries from begin up to (not including) end; for each entry whose +4 pointer is non-null, calls that object's virtual slot 0x78 (index 30) with the entry address as its single argument.)
extern void ext_0048A120(uint8_t* begin, uint8_t* end); // ForEachEntryDispatchVirtual_0048A120
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 -- used here as a free of the buffer pointer.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00672C20: DestroyStringElementRange (Iterates [first, last) over 0x2C-byte elements; for each element with a non-null owner at +0x28, calls its vtable slot 0x78 with (owner, &element+0x24), then destroys the std::string at element+0x00.)
extern void ext_00672C20(void* first, void* last); // DestroyStringElementRange
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable

// @name ReleaseOwnedBuffers
// @class ExprParser::ExpressionContainer
// @summary Resets the owned ContainerBase, releases the entry and string-element buffers at +0x1C and +0x0C, then sets the final vtable pointers.
// @field ReleaseOwnedBuffers +0x00 uint32_t field_0x00
// @field ReleaseOwnedBuffers +0x04 uint32_t field_0x04
// @field ReleaseOwnedBuffers +0x0C uint8_t* strElem_begin
// @field ReleaseOwnedBuffers +0x10 uint8_t* strElem_end
// @field ReleaseOwnedBuffers +0x14 uint8_t* strElem_cap
// @field ReleaseOwnedBuffers +0x1C uint8_t* entry_begin
// @field ReleaseOwnedBuffers +0x20 uint8_t* entry_end
// @field ReleaseOwnedBuffers +0x24 uint8_t* entry_cap
void fn_0069A830(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x0098FB20u;
    lift_field<uint32_t>(base, 0x04) = 0x0098FAF4u;
    ext_0048B4C0(base + 0x28);

    if (lift_field<uint8_t*>(base, 0x1C) != nullptr) {
        ext_0048A120(lift_field<uint8_t*>(base, 0x1C), lift_field<uint8_t*>(base, 0x20));
        ext_006A5C5C(lift_field<void*>(base, 0x1C));
    }
    lift_field<uint8_t*>(base, 0x1C) = nullptr;
    lift_field<uint8_t*>(base, 0x20) = nullptr;
    lift_field<uint8_t*>(base, 0x24) = nullptr;

    if (lift_field<uint8_t*>(base, 0x0C) != nullptr) {
        ext_00672C20(lift_field<void*>(base, 0x0C), lift_field<void*>(base, 0x10));
        ext_006A5C5C(lift_field<void*>(base, 0x0C));
    }
    lift_field<uint8_t*>(base, 0x0C) = nullptr;
    lift_field<uint8_t*>(base, 0x10) = nullptr;
    lift_field<uint8_t*>(base, 0x14) = nullptr;

    ext_0065C660(base + 0x04);
    ext_0065F440(base);
}
} // namespace lift_0069A830

// [0x00696A90] sub_00696A90 (215 bytes)
namespace lift_00696A90 {
// Known callee 0x006968D0: skipLine (reads chars from an istream until '\n' or EOF;
// returns false if the stream fails mid-read, true otherwise).
extern bool ext_006968D0(void* stream); // skipLine

// .rdata IAT slots holding MSVCP80 entry points.
extern uint32_t mem_00924FE8; // MSVCP80 basic_string::basic_string()      (thiscall)
extern uint32_t mem_00924FB0; // MSVCP80 operator!=(const string&, const string&) (cdecl)
extern uint32_t mem_009250EC; // MSVCP80 operator>>(basic_istream&, string&)     (cdecl)
extern uint32_t mem_009250C0; // MSVCP80 ios_base::operator!()                   (thiscall)
extern uint32_t mem_00924FF4; // MSVCP80 basic_string::~basic_string()           (thiscall)

namespace {
using StrCtorFn  = void (__thiscall*)(void*);
using StrDtorFn  = void (__thiscall*)(void*);
using StrNeFn    = bool (__cdecl*)(const void*, const void*);
using IstrReadFn = void* (__cdecl*)(void*, void*);
using IosNotFn   = bool (__thiscall*)(void*);
} // namespace

// Reads whitespace-delimited words from `stream`, skipping the rest of each line,
// until a word equal to *term is read. Returns true on match (or if term is already
// the empty initial string), false if the stream fails.
// @name readUntilTerminator
// @summary Loop: read word from istream, skip rest of line, stop when word == *term; false on stream failure.
bool fn_00696A90(void* stream, const void* term) {
    // std::string local (MSVC 2005 layout, 0x1C bytes).
    alignas(8) unsigned char line[0x1C];

    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto str_ne   = reinterpret_cast<StrNeFn>(static_cast<uintptr_t>(mem_00924FB0));
    auto istr_rd  = reinterpret_cast<IstrReadFn>(static_cast<uintptr_t>(mem_009250EC));
    auto ios_not  = reinterpret_cast<IosNotFn>(static_cast<uintptr_t>(mem_009250C0));

    str_ctor(line);

    // Initial check: if line already equals *term, succeed without reading.
    if (!str_ne(line, term)) {
        str_dtor(line);
        return true;
    }

    for (;;) {
        // is >> line; then resolve ios_base sub-object via the istream vbase offset.
        void* s = istr_rd(stream, line);
        uint32_t vptr = *reinterpret_cast<uint32_t*>(s);
        int32_t vbase = *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vptr) + 4);
        void* ios = static_cast<uint8_t*>(s) + vbase;

        if (ios_not(ios)) {          // !stream -> fail
            str_dtor(line);
            return false;
        }
        if (!ext_006968D0(stream)) { // skip rest of line failed -> fail
            str_dtor(line);
            return false;
        }
        if (!str_ne(line, term)) {   // line == *term -> done
            str_dtor(line);
            return true;
        }
    }
}
} // namespace lift_00696A90

// [0x00699D50] sub_00699D50 (216 bytes)
namespace lift_00699D50 {
// Known callee 0x00672590: sub_00672590 (Auto-lifted identical-shape clone of 0x005940E0 (Unknown::destructorBody_005940E0).)
extern void ext_00672590(void* self); // destructorBody
// MSVCP80 basic_string copy-constructor IAT slot: (this, src)
extern void (*mem_00924FE0)(void* self, const void* src);

// Virtual slot 0x70 on the source element's embedded object: returns a pointer to the value.
using VirtGetFn = void* (*)(void* self, void* outSlot, void* arg);

// @name uninitFillCopy_00699D50
// @summary Copy-constructs `count` 0x2C-byte elements into dst, each copied from the same src element; on exception destroys the constructed prefix and rethrows.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
void fn_00699D50(void* dst, uint32_t count, const void* src) {
    constexpr uintptr_t kStride = 0x2C;
    const uintptr_t start = reinterpret_cast<uintptr_t>(dst);
    uintptr_t cur = start;

    try {
        while (count != 0) {
            if (cur != 0) {
                void* elem = reinterpret_cast<void*>(cur);
                mem_00924FE0(elem, src);

                lift_field<uint32_t>(elem, 0x1C) = lift_field<uint32_t>(const_cast<void*>(src), 0x1C);
                lift_field<uint32_t>(elem, 0x20) = lift_field<uint32_t>(const_cast<void*>(src), 0x20);

                // src+0x24 is an embedded object pointer (src+0x28 is its owner slot).
                void* obj = lift_field<void*>(const_cast<void*>(src), 0x28);
                uint32_t value = 0;
                if (lift_field<uint32_t>(const_cast<void*>(src), 0x28) != 0) {
                    void** vtbl = *reinterpret_cast<void***>(obj);
                    auto fn = reinterpret_cast<VirtGetFn>(vtbl[0x70 / sizeof(void*)]);
                    uint32_t localOut = 0;
                    void* embedded = reinterpret_cast<uint8_t*>(const_cast<void*>(src)) + 0x24;
                    void* ret = fn(obj, &localOut, embedded);
                    value = *static_cast<uint32_t*>(ret);
                }
                lift_field<uint32_t>(elem, 0x24) = value;
                lift_field<uint32_t>(elem, 0x28) = lift_field<uint32_t>(const_cast<void*>(src), 0x28);
            }
            --count;
            cur += kStride;
        }
    } catch (...) {
        for (uintptr_t p = start; p != cur; p += kStride) {
            ext_00672590(reinterpret_cast<void*>(p));
        }
        throw;
    }
}
} // namespace lift_00699D50

// [0x00699C70] sub_00699C70 (218 bytes)
namespace lift_00699C70 {
// Known callee 0x00672590: sub_00672590 (Auto-lifted identical-shape clone of 0x005940E0 (Unknown::destructorBody_005940E0).)
extern void ext_00672590(uint8_t* self); // destructorBody
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE0;

// @name uninitCopyRange_00699C70
// @summary Copy-constructs 0x2c-byte elements from [first,last) into dst (cdecl), returns end of written range; on exception destroys already-built elements and rethrows
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c int32_t field_0x1c
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 void* field_0x28
uint8_t* fn_00699C70(uint8_t* first, uint8_t* last, uint8_t* dst) {
    using StringCopyCtor = void(__thiscall*)(void* self, const void* other);
    using SubVirtual = uint32_t*(__thiscall*)(void* self, uint32_t* tmp, void* sub);

    uint8_t* const start = dst;
    uint8_t* cur = dst;
    uint8_t* src = first;

    try {
        while (src != last) {
            if (cur != nullptr) {
                // std::string copy-constructor through the IAT slot (MSVCP80).
                void* ctor = *reinterpret_cast<void**>(&mem_00924FE0);
                reinterpret_cast<StringCopyCtor>(ctor)(cur, src);

                lift_field<int32_t>(cur, 0x1c) = lift_field<int32_t>(src, 0x1c);
                lift_field<int32_t>(cur, 0x20) = lift_field<int32_t>(src, 0x20);

                // Sub-object at src+0x24 is passed by address; its object pointer lives at src+0x28.
                uint8_t* sub = src + 0x24;
                void* obj = lift_field<void*>(src, 0x28);
                uint32_t value = 0;
                if (obj != nullptr) {
                    void** vtbl = lift_field<void**>(obj, 0);
                    void* slot = lift_field<void*>(vtbl, 0x70);
                    uint32_t tmp = 0;
                    uint32_t* ret = reinterpret_cast<SubVirtual>(slot)(obj, &tmp, sub);
                    value = *ret;
                }
                lift_field<uint32_t>(cur, 0x24) = value;
                lift_field<void*>(cur, 0x28) = lift_field<void*>(src, 0x28);
            }
            cur += 0x2c;
            src += 0x2c;
        }
    } catch (...) {
        // Destroy fully constructed elements [start, cur), then rethrow.
        for (uint8_t* p = start; p != cur; p += 0x2c) {
            ext_00672590(p);
        }
        ext_006A6DD2();
    }
    return cur;
}
} // namespace lift_00699C70

// [0x00693FE0] sub_00693FE0 (222 bytes)
namespace lift_00693FE0 {
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt.)
extern double ext_006A7250(double x); // thunk_MSVCR80__CIsqrt
// .rdata double 1e-06
extern const double mem_0098F398; // 1e-06

// @name computeOrthoTriple_00693FE0
// @summary Reads two floats (+0x00,+0x04) and two more (+0x08,+0x0C); writes three floats to out (sqrt-normalized pair with a near-zero fallback path).
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
void __thiscall fn_00693FE0(void* self, float* out) {
    float* s = static_cast<float*>(self);
    const float x = s[0];
    const float y = s[1];
    const float p = s[2];
    const float q = s[3];

    // r2 = x*x + y*y, stored as float
    const float r2 = static_cast<float>(static_cast<double>(x) * x + static_cast<double>(y) * y);

    // fcom / fnstsw / test ah,0x41: branch when !(r2 > 1e-6) (also covers NaN)
    if (!(static_cast<double>(r2) > mem_0098F398)) {
        // Small-magnitude path: c = sqrt(1 - r2), out = (0, -q/c, p/c)
        const float c = static_cast<float>(ext_006A7250(1.0 - static_cast<double>(r2)));
        const float inv = static_cast<float>(1.0 / static_cast<double>(c));
        out[0] = 0.0f;
        out[1] = static_cast<float>(static_cast<double>(q) * -static_cast<double>(inv));
        out[2] = static_cast<float>(static_cast<double>(p) * static_cast<double>(inv));
        return;
    }

    // r = sqrt(r2) (stored as float)
    const float r = static_cast<float>(ext_006A7250(static_cast<double>(r2)));
    // k = 1 / (r * (r + 1)) (stored as float)
    const float k = static_cast<float>(1.0 / (static_cast<double>(r) * (static_cast<double>(r) + 1.0)));

    // s = (x > 0) ? r + x : x - r
    const double sd = (x > 0.0f) ? (static_cast<double>(r) + x) : (static_cast<double>(x) - r);

    out[0] = static_cast<float>(static_cast<double>(y) / sd);

    // w = p*y - x*q ; out[1] = w * k
    const double w = static_cast<double>(p) * y - static_cast<double>(x) * q;
    out[1] = static_cast<float>(w * static_cast<double>(k));

    // out[2] = k * (x*p + q*y)
    out[2] = static_cast<float>(static_cast<double>(k) *
                                (static_cast<double>(x) * p + static_cast<double>(q) * y));
}
} // namespace lift_00693FE0

// [0x00699FA0]
namespace lift_00699FA0 {
// @name ExprParser::Operators::FunctionN::copyItemsFromIndex
// @class ExprParser::Operators::FunctionN
// @summary Copies 8-byte polymorphic items from a vector of 0x2c-byte entries into a target vector when index >= minIdx
// @field Class +0x08 uint32_t vec1_proxy
// @field Class +0x0c uint8_t* vec1_begin
// @field Class +0x10 uint8_t* vec1_end
// @field Class +0x1c uint8_t* vec2_begin
// @field Class +0x20 uint8_t* vec2_end


extern void (*mem_00925134)(); // "P{b"

void __thiscall sub_00699FA0(void* self, int32_t min_idx) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* it = lift_field<uint8_t*>(base, 0x0c);
    uint8_t* end = lift_field<uint8_t*>(base, 0x10);
    if (it > end) {
        mem_00925134();
    }

    while (true) {
        end = lift_field<uint8_t*>(base, 0x10);
        uint8_t* vec1_begin = lift_field<uint8_t*>(base, 0x0c);
        uint8_t* vec1_base = base + 0x08;
        if (vec1_begin > end) {
            mem_00925134();
        }
        if (vec1_base == nullptr) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (vec1_base == nullptr) {
            mem_00925134();
        }
        if (it >= lift_field<uint8_t*>(vec1_base, 0x08)) {
            mem_00925134();
        }

        int32_t idx = lift_field<int32_t>(it, 0x1c);
        if (idx >= min_idx) {
            uint8_t* vec2_begin = lift_field<uint8_t*>(base, 0x1c);
            if (vec2_begin == nullptr) {
                mem_00925134();
            } else {
                int32_t count = static_cast<int32_t>(lift_field<uint8_t*>(base, 0x20) - vec2_begin) >> 3;
                if (static_cast<uint32_t>(idx) >= static_cast<uint32_t>(count)) {
                    mem_00925134();
                }
            }

            uint8_t* dst = lift_field<uint8_t*>(base, 0x1c) + static_cast<intptr_t>(idx) * 8;
            uint8_t* src = it + 0x24;
            if (dst != src) {
                void* dst_obj = lift_field<void*>(dst, 0x04);
                if (dst_obj != nullptr) {
                    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(dst_obj);
                    using Fn78 = void (__thiscall*)(void*, void*);
                    reinterpret_cast<Fn78>(vtable[0x78 / 4])(dst_obj, dst);
                }
                void* src_obj = lift_field<void*>(src, 0x04);
                lift_field<void*>(dst, 0x04) = src_obj;
                uint32_t tmp = 0;
                uint32_t* res_ptr = &tmp;
                if (src_obj != nullptr) {
                    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(src_obj);
                    using Fn70 = uint32_t* (__thiscall*)(void*, uint32_t*, void*);
                    res_ptr = reinterpret_cast<Fn70>(vtable[0x70 / 4])(src_obj, &tmp, src);
                }
                lift_field<uint32_t>(dst, 0x00) = *res_ptr;
            }
        }

        if (it >= lift_field<uint8_t*>(base, 0x10)) {
            mem_00925134();
        }
        it += 0x2c;
    }
}
} // namespace lift_00699FA0

// [0x0069B6A0]
namespace lift_0069B6A0 {
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00699810(uint32_t count); // allocArray44_00699810
extern uint8_t* ext_00699C70(uint8_t* first, uint8_t* last, uint8_t* dst); // uninitCopyRange_00699C70
extern void ext_00672E70(void* self, uint32_t flag); // Vector44::clearStringVectorRecord
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uintptr_t mem_00925134; // "P{b"

// @name Vector44::Vector44
// @class Vector44
// @summary Copy constructor for a vector of 44-byte (0x2C) elements.
// @field Vector44 +0x04 uint8_t* first
// @field Vector44 +0x08 uint8_t* last
// @field Vector44 +0x0C uint8_t* end
void* __thiscall fn_0069B6A0(void* self, const void* other) {
    uint8_t* other_first = lift_field<uint8_t*>(other, 0x04);
    uint32_t count = 0;
    if (other_first != nullptr) {
        uint8_t* other_last = lift_field<uint8_t*>(other, 0x08);
        count = static_cast<uint32_t>((other_last - other_first) / 0x2C);
    }

    lift_field<uint8_t*>(self, 0x04) = nullptr;
    lift_field<uint8_t*>(self, 0x08) = nullptr;
    lift_field<uint8_t*>(self, 0x0C) = nullptr;

    if (count == 0) {
        return self;
    }

    if (count > 0x5D1745Du) {
        ext_00405FB0(self);
    }

    uint8_t* buf = static_cast<uint8_t*>(ext_00699810(count));
    lift_field<uint8_t*>(self, 0x04) = buf;
    lift_field<uint8_t*>(self, 0x08) = buf;
    lift_field<uint8_t*>(self, 0x0C) = buf + count * 0x2C;

    try {
        uint8_t* src_last = lift_field<uint8_t*>(other, 0x08);
        uint8_t* src_first = lift_field<uint8_t*>(other, 0x04);
        if (src_first > src_last) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        uint8_t* dst = lift_field<uint8_t*>(self, 0x04);
        lift_field<uint8_t*>(self, 0x08) = ext_00699C70(src_first, src_last, dst);
    } catch (...) {
        ext_00672E70(self, 0);
        ext_006A6DD2();
        throw;
    }

    return self;
}
} // namespace lift_0069B6A0

// [0x00697210] sub_00697210 (121 bytes)
namespace lift_00697210 {
// @name InitSubobjects
// @summary Auto-lifted identical-shape clone of 0x0052F920 (InitSubobjects_0052F920).
// Known callee 0x00493D90: AddCharacterDialog::vfunc_3 (thiscall, this = self+0xBC)
extern void ext_004AEFF0(void* self); // CArray-like::RemoveAll (element vfunc_3 over range, then free storage)
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)
extern void ext_00676C90(void* self); // destroySingletonInstance
// Callee 0x00537E70: sub_00537E70 (thiscall, this = self+0x40)
extern void ext_004F0430(void* self); // SomeContainer::clearStringPairsAndRelease
// Callee 0x00539900: sub_00539900 (thiscall, this = self+0x5C)
extern void ext_00676C90(void* self); // destroySingletonInstance
// Callee 0x0053A810: sub_0053A810 (thiscall, this = self)
extern void ext_004F0430(void* self); // SomeContainer::clearStringPairsAndRelease

void fn_00697210(void* self) {
    // The original SEH frame setup/teardown (fs:[0] push/pop) and the
    // unwind-state byte writes at [esp+0x10] are compiler bookkeeping only;
    // they do not affect program-visible state and are omitted.
    auto* base = static_cast<uint8_t*>(self);

    ext_004AEFF0(base + 0x150);
    ext_00676C90(base + 0xD4);
    ext_00676C90(base + 0x58);
    ext_004F0430(base + 0x2C);
    ext_004F0430(base);
}
} // namespace lift_00697210

// [0x0069C150] sub_0069C150 (112 bytes)
namespace lift_0069C150 {
extern void* (*mem_00924FE0)(void* self, const void* other);
extern void* ext_0069B6A0(void* self, const void* other); // Vector44::Vector44


// @name Array0x50::copyConstruct_0069C150
// @class Array0x50
// @summary Copy-constructs a 0x50-byte aggregate containing two std::string members at +0x00 and +0x2C, a Vector44 at +0x1C, and two 32-bit fields at +0x48 and +0x4C; returns this.
// @field Unknown +0x00 uint8_t[0x1C] field_0x00
// @field Unknown +0x1C uint8_t[0x10] field_0x1C
// @field Unknown +0x2C uint8_t[0x1C] field_0x2C
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
void* fn_0069C150(void* self, const void* other) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    mem_00924FE0(dst + 0x00, src + 0x00);
    ext_0069B6A0(dst + 0x1C, src + 0x1C);
    mem_00924FE0(dst + 0x2C, src + 0x2C);
    lift_field<uint32_t>(dst, 0x48) = lift_field<uint32_t>(src, 0x48);
    lift_field<uint32_t>(dst, 0x4C) = lift_field<uint32_t>(src, 0x4C);

    return self;
}

} // namespace lift_0069C150

// [0x00698EC0]
namespace lift_00698EC0 {
// @name ByteVector::push_back_val
// @class ByteVector
// @summary Appends a byte by value to the ByteVector.


extern void ext_0041A8B0(void* self, const char* val); // ByteVector::push_back

void __thiscall sub_00698EC0(void* self, char val) {
    ext_0041A8B0(self, &val);
}
} // namespace lift_00698EC0

// [0x0069B790]
namespace lift_0069B790 {
// @name U32Vector::assignFill
// @class U32Vector
// @summary Resets the three vector pointers, allocates n 32-bit elements, and fills them with *val; empty when n is 0.
// @field U32Vector +0x04 uint32_t* field_0x04
// @field U32Vector +0x08 uint32_t* field_0x08
// @field U32Vector +0x0C uint32_t* field_0x0C


extern void ext_00405FB0(); // throwErrorFromLiteral
extern uint32_t* ext_004A59A0(uint32_t count, uint32_t zero); // allocate_u32_array

void fn_0069B790(void* self, uint32_t n, const uint32_t* val) {
    lift_field<uint32_t*>(self, 0x04) = nullptr;
    lift_field<uint32_t*>(self, 0x08) = nullptr;
    lift_field<uint32_t*>(self, 0x0C) = nullptr;

    if (n == 0) {
        return;
    }

    if (n > 0x3FFFFFFFu) {
        ext_00405FB0();
    }

    uint32_t* dst = ext_004A59A0(n, 0);
    lift_field<uint32_t*>(self, 0x0C) = dst + n;
    lift_field<uint32_t*>(self, 0x04) = dst;
    lift_field<uint32_t*>(self, 0x08) = dst;

    for (uint32_t i = 0; i < n; ++i) {
        dst[i] = *val;
    }

    lift_field<uint32_t*>(self, 0x08) = dst + n;
}
} // namespace lift_0069B790

// [0x00692F50] (114 bytes)
namespace lift_00692F50 {
// Known callee 0x004ECB40: sub_004ECB40 (thiscall: self in ecx, out on stack).
extern void* ext_004ECB40(const void* self, void* out); // cloneAndQueryHandlePair
// Known callee 0x004E3D30: Vector8::push_back (thiscall: thisp in ecx, value on stack).
extern void ext_004E3D30(void* thisp, void* value); // Vector8::push_back

// Calls vtable slot 0x78 (thiscall: this in ecx, one stack arg) on `obj`.
static void call_vslot_0x78(void* obj, void* arg) {
    void** vtbl = lift_field<void**>(obj, 0);
    void* slot = lift_field<void*>(vtbl, 0x78);
    reinterpret_cast<void (*)(void*, void*)>(slot)(obj, arg);
}

// @name ValuePtrArrayObject::push
// @class ExprParser::FunctionType<ValuePtrArrayObject, ValuePtr const &, ValuePtr const &, ValuePtrArrayObject::push>
// @summary Copies an object handle pair via sub_004ECB40, appends it to the Vector8 at this+0x8, cleans up the temporary handle if non-null via vtable+0x78, and returns arg.
// @field Unknown +0x08 void* field_0x08
void* fn_00692F50(void* self, void* arg) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);
    uint32_t frame[2] = {};

    ext_004ECB40(arg, &frame[0]);
    ext_004E3D30(obj + 0x8, &frame[0]);

    void* cleanup = reinterpret_cast<void*>(static_cast<uintptr_t>(frame[1]));
    if (cleanup != nullptr) {
        call_vslot_0x78(cleanup, &frame[0]);
    }

    return arg;
}
} // namespace lift_00692F50

// [0x0069C220]
namespace lift_0069C220 {
// @name Properties::AutoCompleteSupplier::AutoCompleteSupplier
// @class Properties::AutoCompleteSupplier
// @summary Initializes object fields from 15 stack arguments and zeroes internal array/vector members
// @field Obj +0x00 uint32_t field_0x00
// @field Obj +0x04 uint32_t field_0x04
// @field Obj +0x08 uint32_t field_0x08
// @field Obj +0x0c uint32_t field_0x0c
// @field Obj +0x10 uint32_t field_0x10
// @field Obj +0x14 uint32_t field_0x14
// @field Obj +0x18 uint32_t field_0x18
// @field Obj +0x1c uint32_t field_0x1c
// @field Obj +0x24 uint32_t field_0x24
// @field Obj +0x28 uint32_t field_0x28
// @field Obj +0x2c uint32_t field_0x2c
// @field Obj +0x34 uint32_t field_0x34
// @field Obj +0x38 uint32_t field_0x38
// @field Obj +0x3c uint32_t field_0x3c
// @field Obj +0x44 uint32_t field_0x44
// @field Obj +0x48 uint32_t field_0x48
// @field Obj +0x4c uint32_t field_0x4c
// @field Obj +0x54 uint32_t field_0x54
// @field Obj +0x58 uint32_t field_0x58
// @field Obj +0x5c uint32_t field_0x5c
// @field Obj +0x64 uint32_t field_0x64
// @field Obj +0x68 uint32_t field_0x68
// @field Obj +0x6c uint32_t field_0x6c
// @field Obj +0x74 uint32_t field_0x74
// @field Obj +0x78 uint32_t field_0x78
// @field Obj +0x7c uint32_t field_0x7c
// @field Obj +0x80 uint32_t field_0x80
// @field Obj +0x84 uint32_t field_0x84
// @field Obj +0x88 uint32_t field_0x88
// @field Obj +0x8c uint32_t field_0x8c
// @field Obj +0x90 uint8_t field_0x90
// @field Obj +0x91 uint8_t field_0x91
// @field Obj +0x92 uint8_t field_0x92
// @field Obj +0x93 uint8_t field_0x93
// @field Obj +0x94 uint32_t field_0x94
// @field Obj +0x98 uint32_t field_0x98
// @field Obj +0x9c uint32_t field_0x9c
// @field Obj +0xa0 uint32_t field_0xa0
// @field Obj +0xa4 uint32_t field_0xa4
void* __thiscall sub_0069C220(
    void* self,
    uint32_t arg0,
    uint32_t arg1,
    uint32_t arg2,
    uint32_t arg3,
    uint32_t arg4,
    uint32_t arg5,
    uint32_t arg6,
    uint32_t arg7,
    uint32_t arg8,
    uint32_t arg9,
    uint32_t arg10,
    uint32_t arg11,
    uint32_t arg12,
    uint32_t arg13,
    uint32_t arg14) {
    lift_field<uint32_t>(self, 0x00) = arg0;
    lift_field<uint32_t>(self, 0x04) = arg7;
    lift_field<uint32_t>(self, 0x08) = arg8;
    lift_field<uint32_t>(self, 0x0c) = arg9;
    lift_field<uint32_t>(self, 0x10) = arg10;
    lift_field<uint32_t>(self, 0x14) = arg11;
    lift_field<uint32_t>(self, 0x18) = arg12;
    lift_field<uint32_t>(self, 0x1c) = arg13;

    for (uint32_t off = 0x20; off <= 0x70; off += 0x10) {
        lift_field<uint32_t>(self, off + 0x04) = 0;
        lift_field<uint32_t>(self, off + 0x08) = 0;
        lift_field<uint32_t>(self, off + 0x0c) = 0;
    }

    lift_field<uint32_t>(self, 0x80) = arg1;
    lift_field<uint32_t>(self, 0x84) = arg14;
    lift_field<uint32_t>(self, 0x88) = arg2;
    lift_field<uint32_t>(self, 0x8c) = arg5;

    lift_field<uint8_t>(self, 0x90) = static_cast<uint8_t>(arg3);
    lift_field<uint8_t>(self, 0x91) = static_cast<uint8_t>(arg4);
    lift_field<uint8_t>(self, 0x92) = static_cast<uint8_t>(arg6);
    lift_field<uint8_t>(self, 0x93) = 0;

    lift_field<uint32_t>(self, 0x94) = 0xffffffffu;
    lift_field<uint32_t>(self, 0x98) = 0;
    lift_field<uint32_t>(self, 0x9c) = 0;
    lift_field<uint32_t>(self, 0xa0) = 0;
    lift_field<uint32_t>(self, 0xa4) = 0;

    return self;
}
} // namespace lift_0069C220

// [0x00696980] sub_00696980 (267 bytes)
namespace lift_00696980 {
// Known callee 0x006968D0: skipLine (reads chars from an istream until '\n' or EOF;
// returns false if the stream fails mid-read, true otherwise).
extern bool ext_006968D0(void* stream); // skipLine

// .rdata IAT slots holding MSVCP80 entry points.
extern uint32_t mem_00924FE8; // MSVCP80 basic_string::basic_string()             (thiscall)
extern uint32_t mem_00924FB0; // MSVCP80 operator!=(const string&, const string&) (cdecl)
extern uint32_t mem_009250EC; // MSVCP80 operator>>(basic_istream&, string&)    (cdecl)
extern uint32_t mem_009250C0; // MSVCP80 ios_base::operator!()                  (thiscall)
extern uint32_t mem_0092500C; // MSVCP80 basic_string::operator[](size_t)       (thiscall)
extern uint32_t mem_00924FF4; // MSVCP80 basic_string::~basic_string()          (thiscall)

namespace {
using StrCtorFn  = void (__thiscall*)(void*);
using StrDtorFn  = void (__thiscall*)(void*);
using StrNeFn    = bool (__cdecl*)(const void*, const void*);
using StrIdxFn   = char* (__thiscall*)(void*, uint32_t);
using IstrReadFn = void* (__cdecl*)(void*, void*);
using IosNotFn   = bool (__thiscall*)(void*);
} // namespace

// @name readUntilTokenSkippingComments
// @summary Loop: read word from istream, skip line if it starts with '#', stop when word == *term; false on stream failure.
bool fn_00696980(void* stream, const void* term) {
    // std::string local (MSVC 2005 layout, 0x1C bytes).
    alignas(8) unsigned char line[0x1C];

    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto str_ne   = reinterpret_cast<StrNeFn>(static_cast<uintptr_t>(mem_00924FB0));
    auto str_idx  = reinterpret_cast<StrIdxFn>(static_cast<uintptr_t>(mem_0092500C));
    auto istr_rd  = reinterpret_cast<IstrReadFn>(static_cast<uintptr_t>(mem_009250EC));
    auto ios_not  = reinterpret_cast<IosNotFn>(static_cast<uintptr_t>(mem_009250C0));

    str_ctor(line);

    if (!str_ne(line, term)) {
        str_dtor(line);
        return true;
    }

    for (;;) {
        void* s = istr_rd(stream, line);
        uint32_t vptr = *reinterpret_cast<uint32_t*>(s);
        int32_t vbase = *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vptr) + 4);
        void* ios = static_cast<uint8_t*>(s) + vbase;

        if (ios_not(ios)) {
            str_dtor(line);
            return false;
        }
        if (*str_idx(line, 0) == '#') {
            if (!ext_006968D0(stream)) {
                str_dtor(line);
                return false;
            }
        }
        if (!str_ne(line, term)) {
            break;
        }
    }

    str_dtor(line);
    return true;
}
} // namespace lift_00696980

// [0x00695D40] sub_00695D40 (179 bytes)
namespace lift_00695D40 {
// Known callee 0x0067EC60: initZeroDouble (Initializes a double at offset +0x00 to 0.0 and returns the pointer)
extern void* ext_0067EC60(void* self); // initZeroDouble
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
extern void* ext_006404E0(void* self, const char* name); // createChild_006404E0
// Known callee 0x0067EE10: Unknown::syncDoubleValueToChildren_0067EE10 (Pushes the double at this+0x00 into a child obtained from arg, formats the double into a 20-byte buffer, assigns that buffer as the name of a second child, and returns arg.)
extern void* ext_0067EE10(void* self, void* arg); // Interpreter::syncDoubleValueToChildren_0067EE10
// Known callee 0x00493D90: AddCharacterDialog::vfunc_3 (1B; destructor of the local double temp)
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
// MSVC SEH/iterator-debug boilerplate globals (not reproduced; see note below)
extern int mem_008B40D8;
extern int mem_00925134; // "P{b"

// @name Interpreter::createNamedChildrenForDoubles_00695D40
// @class Interpreter
// @summary For each double in the self vector (+0x04..+0x08), creates a child named by `name` under arg and syncs the double into it; then destroys the temp and returns arg.
// @field Unknown +0x04 void* field_0x04 (begin pointer of the double range)
// @field Unknown +0x08 void* field_0x08 (end pointer of the double range)
void* fn_00695D40(void* self, void* arg, const char* name) {
    // Original calls _invalid_parameter_noinfo via mem_00925134 on iterator
    // out-of-range; that is MSVC debug boilerplate, so only the reference is kept.
    (void)&mem_00925134;

    // Local double temp (constructed to 0.0, then holds each element in turn).
    double tmp = 0.0;
    ext_0067EC60(&tmp);

    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    for (uint8_t* p = begin; p != end; p += sizeof(double)) {
        tmp = *reinterpret_cast<double*>(p);
        void* child = ext_006404E0(arg, name);
        ext_0067EE10(&tmp, child);
    }

    ext_00493D90(&tmp);
    return arg;
}
} // namespace lift_00695D40

// [0x006934A0] sub_006934A0 (237 bytes)
namespace lift_006934A0 {
// 0x0066AD10: sub_0066AD10 (forwardMakeBoolString clone; fills out_str from the literal arg).
extern void* ext_0066AD10(void* out_str, uint32_t literal); // forwardMakeBoolString
// 0x0041CDA0: ExprParser::GetTypeNameInto (copies type_info name into dst, returns dst).
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// 0x006798D0: sub_006798D0 (guarded init of global container; returns container address).
extern void* ext_006798D0(void* name_str, const void* tmp_str); // getGlobalContainer
// 0x006790C0: Unknown::trimSuffixAndInsertKey_006790C0 (thiscall on the string-producing result).
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// 0x0041E540: sub_0041E540 (singleton accessor; returns object pointer).
extern void* ext_0041E540(); // initStaticObjectOnce
// 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0
extern bool __thiscall ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
// 0x0043A910: Unknown::insertUniqueOrThrow_0043A910
extern bool __thiscall ext_0043A910(void* self, const void* name_ptr, const void* value_ptr, uint8_t throw_if_exists); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string thunks, stored in the IAT/.rdata slots.
extern uint32_t mem_00924FDC; // std::string::operator=(const string&)
extern uint32_t mem_00924FF4; // std::string::~string()

using StringAssignFn = void* (__thiscall*)(void* self, const void* src);
using StringDtorFn = void(__thiscall*)(void* self);

static inline void string_assign(void* dst, const void* src) {
    reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

static inline void string_dtor(void* s) {
    reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

// @name StaticRegistry::registerTypeNameEntry_006934A0
// @class StaticRegistry
// @summary Builds a string from literal 0x00A398D0, assigns it into the by-value string argument when that argument's capacity is zero, optionally builds a type-name entry when flag is set, then inserts the result into two sub-containers of the singleton from sub_0041E540 and destroys both temporaries.
// @field std::string +0x14 uint32_t field_0x14
// @field StaticRegistry +0x04 void* field_0x04
// @field StaticRegistry +0x14 void* field_0x14
void fn_006934A0(void* arg0, uint8_t flag) {
    alignas(4) uint8_t tmp[0x1C];
    alignas(4) uint8_t name[0x1C];

    ext_0066AD10(tmp, 0x00A398D0u);

    if (lift_field<uint32_t>(arg0, 0x14) == 0) {
        string_assign(arg0, tmp);
    }

    if (flag != 0) {
        void* name_ptr = ext_0041CDA0(name);
        void* result = ext_006798D0(name_ptr, tmp);
        ext_006790C0(result);
        string_dtor(name);
    }

    void* obj = ext_0041E540();
    uint32_t code = 0x00692C40u;
    ext_004C34B0(static_cast<uint8_t*>(obj) + 0x04, arg0, &code, 1);
    ext_0043A910(static_cast<uint8_t*>(obj) + 0x14, arg0, tmp, 1);
    string_dtor(tmp);
    string_dtor(arg0);
}
} // namespace lift_006934A0

// [0x00693620] sub_00693620 (123 bytes)
namespace lift_00693620 {
// IAT slot: std::string(const char*) constructor (MSVCP80).
extern uint32_t mem_00924FE4;

// Global .data slot holding a name pointer (0x00984F70).
extern uint32_t mem_00A9F988;

// .rdata string literals passed by address.
extern const char mem_00928B5D[];
extern const char mem_0098F360[]; // "getElement"
extern const char mem_0098F354[]; // "setElement"
extern const char mem_0098F34C[]; // "push"
extern const char mem_0098F344[]; // "clear"

// Known callee 0x006934A0: StaticRegistry::registerTypeNameEntry_006934A0 (thiscall, no stack args).
extern void __thiscall ext_006934A0(void* self); // StaticRegistry::registerTypeNameEntry_006934A0
// Known callee 0x006798D0: one-time guarded init of the global container; returns it (stdcall, callee cleans).
extern void* __stdcall ext_006798D0(void* out, uint32_t flag); // getGlobalContainer
// Known callee 0x00693590: lookupStringKeyedValue clone (thiscall, no stack args).
extern void __thiscall ext_00693590(void* self); // lookupStringKeyedValue
// Known callee 0x00693130: sorted-vector insert of a C string (thiscall, one stack arg).
extern void __thiscall ext_00693130(void* self, const char* name); // InsertCStringIntoSortedVectorWithStaticKey_00693130
// Known callee 0x006931E0: sorted-vector insert of a C string (thiscall, one stack arg).
extern void __thiscall ext_006931E0(void* self, const char* name); // InsertCStringIntoSortedVectorStaticSource_006931E0
// Known callee 0x00693290: sorted-vector insert of a C string (thiscall, one stack arg).
extern void __thiscall ext_00693290(void* self, const char* name); // InsertCStringIntoSortedVectorWithStaticErrorContext_00693290
// Known callee 0x00693340: sorted-vector insert of a C string (thiscall, one stack arg).
extern void __thiscall ext_00693340(void* self, const char* name); // InsertCStringIntoSortedVectorWithStaticCtx_00693340
// Known callee 0x006933F0: sorted-vector insert of a C string (thiscall, one stack arg).
extern void __thiscall ext_006933F0(void* self, const char* name); // InsertCStringIntoSortedVectorWithStaticSourceOnce_006933F0

// @name registerContainerMethodNames_00693620
// @summary Builds a temporary std::string from a literal, registers it via the StaticRegistry helper, then inserts the global name pointer and four method-name literals (getElement, setElement, push, clear) into the sorted vector.
void fn_00693620(void) {
    // Stack frame: [0x00,0x1c) std::string temporary, [0x20] saved slot that
    // holds the address of the temporary (the asm stores esp there).
    alignas(4) uint8_t frame[0x24] = {};
    uint8_t* const str = frame;
    uint8_t* const slot = frame + 0x20;
    *reinterpret_cast<uint32_t*>(slot) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str));

    using StrCtor = void(__thiscall*)(void* self, const char* s);
    (*reinterpret_cast<StrCtor*>(&mem_00924FE4))(str, mem_00928B5D);
    ext_006934A0(str);

    void* const container = ext_006798D0(slot, 0);
    ext_00693590(container);

    const char* const name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F988));
    ext_00693130(slot, name);
    ext_006931E0(slot, mem_0098F360);
    ext_00693290(slot, mem_0098F354);
    ext_00693340(slot, mem_0098F34C);
    ext_006933F0(slot, mem_0098F344);
}
} // namespace lift_00693620

// [0x00698960] sub_00698960 (76 bytes)
namespace lift_00698960 {
// Known callee 0x006A3200: encodeBase64Wrapped (Base64-encodes len bytes into *out (replacing its contents); when wrap is set, inserts "\n" before every 76th output character.)
extern void ext_006A3200(const uint8_t* data, uint32_t len, std::string* out, bool wrap); // encodeBase64Wrapped
// IAT slots: MSVCR80!_invalid_parameter_noinfo and MSVCP80 std::string::push_back(char)
extern void* mem_00925134; // "P{b"
extern void* mem_009250B0;

// @name ScriptParser::encodeRangeBase64AppendDel_00698960
// @class ScriptParser
// @summary Base64-encodes the byte range [begin,end) of this object into *out (no line wrapping), then appends a 0x7F character to *out.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_00698960(void* self, std::string* out) {
    // Range is 32-bit guest pointers stored at +4 (begin) and +8 (end).
    auto* fields = reinterpret_cast<uint32_t*>(self);
    const uint32_t begin = fields[1];
    const uint32_t end = fields[2];
    const uint32_t size = (begin != 0) ? (end - begin) : 0;

    if (begin == 0 || size == 0) {
        using FP_invalid = void (*)();
        (*reinterpret_cast<FP_invalid*>(&mem_00925134))();
    }

    ext_006A3200(reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(begin)),
                 size, out, false);

    using FP_push_back = void (*)(std::string* self_str, char c);
    (*reinterpret_cast<FP_push_back*>(&mem_009250B0))(out, '\x7f');
}
} // namespace lift_00698960

// [0x006936D0] sub_006936D0 (324 bytes)
namespace lift_006936D0 {
// @name rotateVec3ByQuat_006936D0
// @summary Rotates the float[3] at the stack argument in place by the quaternion (q0,q1,q2,q3) at self: (q0^2-|v|^2)b + 2(v.b)v + 2*q0*(v x b), with v = (q1,q2,q3). Intermediates use long double and round to float at the same points as the original x87 code.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
void fn_006936D0(void* self, void* vec) {
    using ext = long double;

    const auto* q = static_cast<const float*>(self);
    auto* b = static_cast<float*>(vec);

    const float q0 = q[0];
    const float q1 = q[1];
    const float q2 = q[2];
    const float q3 = q[3];

    const float b0 = b[0];
    const float b1 = b[1];
    const float b2 = b[2];

    // Cross product v x b (rounded to float as in the original stack spills).
    const float cx = static_cast<float>(static_cast<ext>(b2) * q2 - static_cast<ext>(b1) * q3);
    const float cy = static_cast<float>(static_cast<ext>(b0) * q3 - static_cast<ext>(b2) * q1);
    const float cz = static_cast<float>(static_cast<ext>(b1) * q1 - static_cast<ext>(b0) * q2);

    // d = q0^2 - (q1^2 + q2^2 + q3^2)
    const float d = static_cast<float>(
        static_cast<ext>(q0) * q0 -
        ((static_cast<ext>(q1) * q1 + static_cast<ext>(q2) * q2) + static_cast<ext>(q3) * q3));

    const float two_q0 = q0 * 2.0f; // exact

    // Partial results, each rounded to float as stored.
    float r0 = static_cast<float>(static_cast<ext>(two_q0) * cx);
    r0 = static_cast<float>(static_cast<ext>(b0) * d + r0);

    float r1 = static_cast<float>(static_cast<ext>(cy) * two_q0);
    r1 = static_cast<float>(static_cast<ext>(b1) * d + r1);

    float r2 = static_cast<float>(static_cast<ext>(two_q0) * cz);
    r2 = static_cast<float>(static_cast<ext>(b2) * d + r2);

    // dot = b . v, doubled
    const float dot = static_cast<float>(
        (static_cast<ext>(b0) * q1 + static_cast<ext>(b1) * q2) + static_cast<ext>(b2) * q3);
    const float two_dot = dot + dot; // exact

    r0 = static_cast<float>(r0 + static_cast<ext>(two_dot) * q1);
    r1 = static_cast<float>(r1 + static_cast<ext>(two_dot) * q2);
    r2 = static_cast<float>(r2 + static_cast<ext>(two_dot) * q3);

    b[0] = r0;
    b[1] = r1;
    b[2] = r2;
}
} // namespace lift_006936D0

// [0x00695E40] sub_00695E40 (325 bytes)
namespace lift_00695E40 {
extern uint32_t ext_0048EF80(void* self, void* ret_iter, uint32_t first_proxy, uint32_t first_ptr, uint32_t last_proxy, uint32_t last_ptr); // std_vector_8_erase_range
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
extern void* ext_0067EC60(void* self); // initZeroDouble
extern void ext_0067ED40(void* self, void* owner); // parseDoubleFromNamedItem
extern void ext_00412690(void* self, const void* value); // Container_EmplaceOrGrow_00412690
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134; // "P{b"

// @name parseOwnerNumbersIntoVector_00695E40
// @class ElementVector
// @summary Erases [first,last) of this vector via ext_0048EF80, then walks owner's item range at owner+0x24 and appends each item parsed to a double via ext_0067ED40 and ext_00412690.
// @field ElementVector +0x04 uint32_t first
// @field ElementVector +0x08 uint32_t last
// @field RangeOwner +0x28 uint32_t field_0x28
// @field RangeOwner +0x2c uint32_t field_0x2c

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// CRT _invalid_parameter_noinfo path: the original calls it on a failed range check and it does not return.
[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

// Checked-iterator state as laid out on the stack by the original: {proxy, container, cur}.
struct CheckedIter {
    uint32_t proxy;
    uint32_t container;
    uint32_t cur;
};

void fn_00695E40(void* self, void* owner) {
    // self's range must be ordered: first <= last
    uint32_t first = lift_field<uint32_t>(self, 0x04);
    uint32_t last = lift_field<uint32_t>(self, 0x08);
    if (first > last) {
        invalid_parameter();
    }

    uint32_t self_u = as_u32(self);
    uint32_t ret_buf[2] = {0, 0};
    ext_0048EF80(self, ret_buf, self_u, first, self_u, last);

    // owner+0x24 is the item range container; its first/last live at owner+0x28 / owner+0x2c.
    uint32_t base_u = as_u32(static_cast<uint8_t*>(owner) + 0x24);
    if (lift_field<uint32_t>(owner, 0x28) > lift_field<uint32_t>(owner, 0x2c)) {
        invalid_parameter();
    }

    CheckedIter it1{base_u, base_u, lift_field<uint32_t>(owner, 0x28)};
    ext_00427A60(&it1);

    if (lift_field<uint32_t>(owner, 0x28) > lift_field<uint32_t>(owner, 0x2c)) {
        invalid_parameter();
    }

    CheckedIter it2{base_u, base_u, lift_field<uint32_t>(owner, 0x2c)};
    ext_00427A60(&it2);

    double tmp = 0.0;
    ext_0067EC60(&tmp);

    for (;;) {
        if (it1.container == 0 || it1.container != it2.container) {
            invalid_parameter();
        }
        if (it1.cur >= it2.cur) {
            break;
        }

        void* cont = as_ptr(it1.container);
        if (it1.cur >= lift_field<uint32_t>(cont, 0x08)) {
            invalid_parameter();
        }

        uint32_t item = *reinterpret_cast<uint32_t*>(as_ptr(it1.cur));
        ext_0067ED40(&tmp, as_ptr(item));

        double v = tmp;
        ext_00412690(self, &v);

        if (it1.cur >= lift_field<uint32_t>(cont, 0x08)) {
            invalid_parameter();
        }
        it1.cur += 4;
        ext_00427A60(&it1);
    }

    ext_00493D90(&tmp);
}
} // namespace lift_00695E40

// [0x006936A0] sub_006936A0 (21 bytes)
namespace lift_006936A0 {
// Known callee 0x0067BA20: Unknown::rotateVec3ByAxisAngle_0067BA20 (Builds a zeroed quaternion from (axis, angle) via Quat::setAxisAngle, then rotates the float[3] at self by it.)
extern void ext_0067BA20(void* self, const float* axis, float angle); // rotateVec3ByAxisAngle_0067BA20

// @name rotateVec3ByAxisAngleThunk_006936A0
// @summary Forwards (axis, angle) to rotateVec3ByAxisAngle_0067BA20 on the same self, passing the angle as a float.
void fn_006936A0(void* self, const float* axis, float angle) {
    ext_0067BA20(self, axis, angle);
}
} // namespace lift_006936A0

// [0x00696C30] sub_00696C30 (352 bytes)
namespace lift_00696C30 {
extern void ext_008B56F9();
extern int mem_00924EA8;
extern int mem_00924FE8;
extern int mem_009250E4;
extern int mem_009250A8;
extern int mem_00925134; // "P{b"
extern int mem_00924E44;
extern int mem_009250E8;
extern int mem_009250EC;
extern int mem_00924FC4;
extern int mem_00924FD8;
extern int mem_00924EC0;
extern int mem_00924FF4;

// @name ReadDelimitedUntil
// @summary Clears out, then reads from in appending text until the delimiter string sep is read as a whole token; returns true on that match, false on EOF or empty sep.
// @field std::string +0x14 size_t field_0x14
bool fn_00696C30(std::istream& in, std::string& out, const std::string& sep) {
    // SEH frame (ext_008B56F9) and MSVC CRT import slots (mem_*) are boilerplate
    // of the original build; they are only referenced here for differential linkage.
    (void)&ext_008B56F9;
    (void)&mem_00924EA8;
    (void)&mem_00924FE8;
    (void)&mem_009250E4;
    (void)&mem_009250A8;
    (void)&mem_00925134;
    (void)&mem_00924E44;
    (void)&mem_009250E8;
    (void)&mem_009250EC;
    (void)&mem_00924FC4;
    (void)&mem_00924FD8;
    (void)&mem_00924EC0;
    (void)&mem_00924FF4;

    out.clear();
    if (sep.size() == 0) {
        return false;
    }

    int c = in.get();
    while (c != std::char_traits<char>::eof()) {
        const char ch = static_cast<char>(c);
        if (ch == sep[0]) {
            in.putback(ch);
            std::string tok;
            in >> tok;
            if (tok == sep) {
                return true;
            }
            out += tok;
        } else {
            out += ch;
        }
        c = in.get();
    }
    return false;
}
} // namespace lift_00696C30

// [0x00694900] sub_00694900 (361 bytes)
namespace lift_00694900 {
// @name Matrix3x3::invertInPlace
// @class Matrix3x3
// @summary Inverts a row-major 3x3 float matrix in place via adjugate/determinant; on a singular matrix writes identity and returns false.
// @field Matrix3x3 +0x00 float m00
// @field Matrix3x3 +0x04 float m01
// @field Matrix3x3 +0x08 float m02
// @field Matrix3x3 +0x0c float m10
// @field Matrix3x3 +0x10 float m11
// @field Matrix3x3 +0x14 float m12
// @field Matrix3x3 +0x18 float m20
// @field Matrix3x3 +0x1c float m21
// @field Matrix3x3 +0x20 float m22
bool fn_00694900(void* self) {
    float* m = static_cast<float*>(self);

    // Load all nine elements before any write, as the original does.
    const double a = m[0], b = m[1], c = m[2];
    const double d = m[3], e = m[4], f = m[5];
    const double g = m[6], h = m[7], i = m[8];

    // Cofactors of the matrix.
    const double c00 = e * i - f * h;
    const double c01 = f * g - d * i;
    const double c02 = d * h - e * g;
    const double c10 = c * h - b * i;
    const double c11 = a * i - c * g;
    const double c12 = b * g - a * h;
    const double c20 = b * f - c * e;
    const double c21 = c * d - a * f;
    const double c22 = a * e - b * d;

    // Determinant by expansion along column 0.
    const double det = a * c00 + d * c10 + g * c20;

    // NaN compares unequal to zero here, so it takes the invert path, as in the original.
    if (det == 0.0) {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f;
        m[3] = 0.0f; m[4] = 1.0f; m[5] = 0.0f;
        m[6] = 0.0f; m[7] = 0.0f; m[8] = 1.0f;
        return false;
    }

    // Inverse = adjugate / det, stored row-major (inverse[r][c] = cofactor[c][r] / det).
    const double r = 1.0 / det;
    m[0] = static_cast<float>(c00 * r);
    m[1] = static_cast<float>(c10 * r);
    m[2] = static_cast<float>(c20 * r);
    m[3] = static_cast<float>(c01 * r);
    m[4] = static_cast<float>(c11 * r);
    m[5] = static_cast<float>(c21 * r);
    m[6] = static_cast<float>(c02 * r);
    m[7] = static_cast<float>(c12 * r);
    m[8] = static_cast<float>(c22 * r);
    return true;
}
} // namespace lift_00694900

// [0x00695460]
namespace lift_00695460 {
// @name MersenneTwister::nextGaussian
// @class MersenneTwister
// @summary Generates a standard normal random variate using the Marsaglia polar method and MT19937.
// @field MersenneTwister +0x9c0 uint32_t* next
// @field MersenneTwister +0x9c4 int32_t left
// @field MersenneTwister +0x9c8 double cachedGaussian
// @field MersenneTwister +0x9d0 int32_t hasCachedGaussian


extern void __thiscall ext_00695240(void* self); // twistMersenneState_00695240
extern const double mem_0094FF78; // 2.328306437e-10
extern const double mem_0092C510; // 2
extern const double mem_0093BD38; // 4294967296
extern const double mem_009548F0; // -2

static inline double mt_next_uniform(void* self) {
    int32_t left = lift_field<int32_t>(self, 0x9c4);
    if (left == 0) {
        ext_00695240(self);
    }
    uint32_t* next = lift_field<uint32_t*>(self, 0x9c0);
    lift_field<int32_t>(self, 0x9c4) = lift_field<int32_t>(self, 0x9c4) - 1;
    uint32_t y = *next;
    lift_field<uint32_t*>(self, 0x9c0) = next + 1;

    y ^= (y >> 11);
    y ^= (y & 0xff3a58adU) << 7;
    y ^= (y & 0xffffdf8cU) << 15;
    y ^= (y >> 18);

    int32_t signed_y = static_cast<int32_t>(y);
    double d = static_cast<double>(signed_y);
    if (signed_y < 0) {
        d += mem_0093BD38;
    }
    return d * mem_0094FF78 * mem_0092C510 - 1.0;
}

extern double __thiscall fn_00695460(void* self) {
    if (lift_field<int32_t>(self, 0x9d0) != 0) {
        double cached = lift_field<double>(self, 0x9c8);
        lift_field<int32_t>(self, 0x9d0) = 0;
        return cached;
    }

    double x, y, s;
    do {
        x = mt_next_uniform(self);
        y = mt_next_uniform(self);
        s = x * x + y * y;
    } while (s >= 1.0);

    double scale = std::sqrt((std::log(s) * mem_009548F0) / s);
    lift_field<int32_t>(self, 0x9d0) = 1;
    lift_field<double>(self, 0x9c8) = y * scale;
    return x * scale;
}
} // namespace lift_00695460

// [0x0069A590] sub_0069A590 (366 bytes)
namespace lift_0069A590 {
extern void ext_0069A260(void* self); // Vector::clear
extern uint32_t ext_0069A090(uint32_t first, uint32_t last, uint32_t dest); // copyStringRecordRangeAdvance
extern void ext_00672C20(uint32_t first, uint32_t last); // DestroyStringElementRange
extern int32_t ext_00675DB0(const void* self); // <ClassName> (unknown; accessed fields are raw offsets)::ScaledRangeDivide160
extern uint32_t ext_0069A1C0(void* self, uint32_t first, uint32_t last, uint32_t out); // RecordVector44::DWORD_RangeCopy_thiscall
extern void ext_00672E50(void* self, uint32_t first, uint32_t last); // RecordVector44::DestroyRangeForward
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
extern bool ext_00699B80(void* self, uint32_t count); // allocateEntryArray

static inline int32_t record_count(uint32_t begin, uint32_t end) {
    return static_cast<int32_t>(end - begin) / 0x2C;
}

// @name RecordVector44::assignFrom
// @class RecordVector44
// @summary Copy-assigns *this from src (0x2C-byte records), reusing or reallocating storage as needed; returns this.
// @field RecordVector44 +0x04 uint32_t begin
// @field RecordVector44 +0x08 uint32_t end
// @field RecordVector44 +0x0C uint32_t cap_end
void* fn_0069A590(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    const uint32_t src_begin = lift_field<uint32_t>(src, 0x04);
    if (src_begin == 0) {
        ext_0069A260(self);
        return self;
    }
    const uint32_t src_end = lift_field<uint32_t>(src, 0x08);
    const int32_t src_count = record_count(src_begin, src_end);
    if (src_count == 0) {
        ext_0069A260(self);
        return self;
    }

    const uint32_t dst_begin = lift_field<uint32_t>(self, 0x04);
    const int32_t dst_count =
        (dst_begin != 0) ? record_count(dst_begin, lift_field<uint32_t>(self, 0x08)) : 0;

    if (static_cast<uint32_t>(src_count) <= static_cast<uint32_t>(dst_count)) {
        const uint32_t r = ext_0069A090(src_begin, src_end, dst_begin);
        ext_00672C20(r, lift_field<uint32_t>(self, 0x08));
        const uint32_t cur_src_begin = lift_field<uint32_t>(src, 0x04);
        const int32_t cur_count =
            (cur_src_begin != 0) ? record_count(cur_src_begin, lift_field<uint32_t>(src, 0x08)) : 0;
        lift_field<uint32_t>(self, 0x08) =
            lift_field<uint32_t>(self, 0x04) + static_cast<uint32_t>(cur_count) * 0x2C;
        return self;
    }

    const int32_t dst_cap =
        (dst_begin != 0) ? record_count(dst_begin, lift_field<uint32_t>(self, 0x0C)) : 0;

    if (static_cast<uint32_t>(src_count) <= static_cast<uint32_t>(dst_cap)) {
        const int32_t n = ext_00675DB0(self);
        const uint32_t mid = lift_field<uint32_t>(src, 0x04) + static_cast<uint32_t>(n) * 0x2C;
        ext_0069A090(lift_field<uint32_t>(src, 0x04), mid, dst_begin);
        const uint32_t new_end =
            ext_0069A1C0(self, mid, lift_field<uint32_t>(src, 0x08), lift_field<uint32_t>(self, 0x08));
        lift_field<uint32_t>(self, 0x08) = new_end;
        return self;
    }

    if (dst_begin != 0) {
        ext_00672E50(self, dst_begin, lift_field<uint32_t>(self, 0x08));
        ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    }

    const int32_t n = ext_00675DB0(src);
    if (ext_00699B80(self, static_cast<uint32_t>(n))) {
        const uint32_t new_end =
            ext_0069A1C0(self, lift_field<uint32_t>(src, 0x04), lift_field<uint32_t>(src, 0x08),
                         lift_field<uint32_t>(self, 0x04));
        lift_field<uint32_t>(self, 0x08) = new_end;
    }

    return self;
}
} // namespace lift_0069A590

// [0x00694C10]
namespace lift_00694C10 {
// @name applyEulerRotation_00694C10
// @summary Normalizes Euler angles to [0, 2*pi) and applies rotation to the matrix.


extern uint32_t mem_00B5BD5C;
extern float mem_00B5BD58;
extern float mem_00B5BD54;
extern const float mem_0098C630; // 3.141593f
extern const float mem_0098F3E8; // 6.283185f
extern const double mem_0098F3E0; // 1e-05
extern const double mem_00993868; // 0.001

extern void __stdcall ext_00658880(float angle); // setRotationX
extern uint8_t ext_006947B0(double a, double b, double eps); // testPeriodicAngleMatch
extern void __thiscall ext_0067DD40(void* self, float angle); // copyTransformedMatrix
extern void __thiscall ext_0067C3D0(void* self, float angle); // Vec3::rotateX
extern void __thiscall ext_00554420(void* self, const float* axis, float angle); // TransformMatrix::rotateMatrixAxisAngle_00554420

void __thiscall fn_00694C10(void* self, const float* angles) {
    if ((mem_00B5BD5C & 1) == 0) {
        mem_00B5BD58 = mem_0098C630;
        mem_00B5BD5C |= 1;
    }
    if ((mem_00B5BD5C & 2) == 0) {
        mem_00B5BD54 = mem_0098F3E8;
        mem_00B5BD5C |= 2;
    }

    float x = angles[0];
    float y = angles[1];
    float z = angles[2];

    while (x < 0.0f) {
        x += mem_00B5BD54;
    }
    while (y < 0.0f) {
        y += mem_00B5BD54;
    }
    while (z < 0.0f) {
        z += mem_00B5BD54;
    }

    float axis[3] = { 0.0f, 1.0f, 0.0f };
    ext_00658880(z);

    if (ext_006947B0(static_cast<double>(z), static_cast<double>(mem_00B5BD58), mem_0098F3E0) != 0) {
        ext_0067DD40(self, mem_00B5BD58);
        return;
    }

    ext_0067C3D0(axis, y);
    if (static_cast<double>(y) > mem_00993868) {
        ext_00554420(self, axis, y);
    }
}
} // namespace lift_00694C10

// [0x0069D4E0] sub_0069D4E0 (88 bytes)
namespace lift_0069D4E0 {
extern int mem_00924FDC;

// std::string::operator=(const std::string&) via IAT slot mem_00924FDC (MSVCP80, thiscall)
extern void __thiscall ext_std_string_assign_str(void* self, const void* rhs);
extern void* __thiscall ext_0069A590(void* self, const void* src); // RecordVector44::assignFrom

// @name CopyBackwardRecord80
// @summary Copy-assigns 0x50-byte records backward from [first, last) into the range ending at dst_last; returns the new dst position.
// @field Record80 +0x00 std::string field_0x00
// @field Record80 +0x1C RecordVector44 field_0x1C
// @field Record80 +0x2C std::string field_0x2C
// @field Record80 +0x48 uint32_t field_0x48
// @field Record80 +0x4C uint32_t field_0x4C
void* fn_0069D4E0(void* first, void* last, void* dst_last) {
    (void)&mem_00924FDC;

    if (first == last) {
        return dst_last;
    }

    auto* begin = static_cast<uint8_t*>(first);
    auto* src = static_cast<uint8_t*>(last);
    auto* dst = static_cast<uint8_t*>(dst_last);
    do {
        src -= 0x50;
        dst -= 0x50;
        ext_std_string_assign_str(dst + 0x00, src + 0x00);
        ext_0069A590(dst + 0x1C, src + 0x1C);
        ext_std_string_assign_str(dst + 0x2C, src + 0x2C);
        lift_field<uint32_t>(dst, 0x48) = lift_field<uint32_t>(src, 0x48);
        lift_field<uint32_t>(dst, 0x4C) = lift_field<uint32_t>(src, 0x4C);
    } while (src != begin);

    return dst;
}
} // namespace lift_0069D4E0

// [0x0069E600]
namespace lift_0069E600 {
// @name fillRecord80Range
// @summary For each 0x50-byte element in [begin, end), assigns its std::string (+0x00, +0x2C), RecordVector44 (+0x1C), and two 32-bit fields (+0x48, +0x4C) from src.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C RecordVector44 field_0x1C
// @field Unknown +0x2C std::string field_0x2C
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C


extern uint32_t mem_00924FDC;
extern void* __thiscall ext_0069A590(void* self, const void* src); // RecordVector44::assignFrom

using StringAssign_t = void(__thiscall*)(void* self, const void* rhs);

extern void __cdecl fn_0069E600(uint32_t begin, uint32_t end, uint32_t src) {
    if (begin == end) {
        return;
    }

    auto assign = reinterpret_cast<StringAssign_t>(static_cast<uintptr_t>(mem_00924FDC));
    const void* src_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(src));
    const void* src_1c = reinterpret_cast<const void*>(static_cast<uintptr_t>(src + 0x1C));
    const void* src_2c = reinterpret_cast<const void*>(static_cast<uintptr_t>(src + 0x2C));
    uint32_t val_48 = lift_field<uint32_t>(src_ptr, 0x48);
    uint32_t val_4c = lift_field<uint32_t>(src_ptr, 0x4C);

    uint32_t cur = begin;
    do {
        void* cur_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(cur));
        assign(cur_ptr, src_ptr);
        ext_0069A590(reinterpret_cast<void*>(static_cast<uintptr_t>(cur + 0x1C)), src_1c);
        assign(reinterpret_cast<void*>(static_cast<uintptr_t>(cur + 0x2C)), src_2c);
        lift_field<uint32_t>(cur_ptr, 0x48) = val_48;
        lift_field<uint32_t>(cur_ptr, 0x4C) = val_4c;
        cur += 0x50;
    } while (cur != end);
}
} // namespace lift_0069E600

// [0x0069E660]
namespace lift_0069E660 {
// @name copyRangeBackward50
// @summary Copies a range of 0x50-byte elements backward via ext_0069D4E0 and returns the adjusted destination pointer.

extern void ext_0069D4E0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // CopyBackwardRecord80

extern uint32_t sub_0069E660(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_0069D4E0(arg1, arg2, arg3, arg3, 0, 0);
    int32_t diff = static_cast<int32_t>(arg2 - arg1);
    int32_t count = diff / 0x50;
    return arg3 - static_cast<uint32_t>(count * 0x50);
}
} // namespace lift_0069E660

// [0x00693DB0]
namespace lift_00693DB0 {
// @name Quaternion::slerp
// @class Quaternion
// @summary Spherical linear interpolation between two quaternions with shortest-path check
// @field Quaternion +0x00 float x
// @field Quaternion +0x04 float y
// @field Quaternion +0x08 float z
// @field Quaternion +0x0C float w


extern float mem_0093F7B8; // -1f
extern double mem_009453D8; // 9.999999747e-05

extern float* ext_0053B470(void* self, float* out, float scale); // scaleVec4
extern void ext_006A7256(void); // thunk_MSVCR80__CIacos
extern void ext_006A6EB0(void); // thunk_MSVCR80__CIsin
extern float* ext_00547080(const float* a, float* out, const float* b); // Vector4Add_00547080

void fn_00693DB0(float* out, const float* q1, const float* q2, float t) {
    float q_local[4] = {q2[0], q2[1], q2[2], q2[3]};
    float tmp1[4];
    float tmp2[4];
    float tmp3[4];

    float dot = q1[0] * q2[0] + q1[1] * q2[1] + q1[2] * q2[2] + q1[3] * q2[3];
    if (dot < 0.0f) {
        dot = -dot;
        float* scaled = ext_0053B470(q_local, tmp1, mem_0093F7B8);
        q_local[0] = scaled[0];
        q_local[1] = scaled[1];
        q_local[2] = scaled[2];
        q_local[3] = scaled[3];
    }

    float s0;
    float s1;
    if (1.0 - static_cast<double>(dot) > mem_009453D8) {
        (void)ext_006A7256;
        (void)ext_006A6EB0;
        float theta = std::acos(dot);
        float sin_theta = std::sin(theta);
        s0 = std::sin((1.0f - t) * theta) / sin_theta;
        s1 = std::sin(t * theta) / sin_theta;
    } else {
        s0 = 1.0f - t;
        s1 = t;
    }

    float* p1 = ext_0053B470(q_local, tmp1, s1);
    float* p0 = ext_0053B470(const_cast<float*>(q1), tmp2, s0);
    float* res = ext_00547080(p0, tmp3, p1);
    out[0] = res[0];
    out[1] = res[1];
    out[2] = res[2];
    out[3] = res[3];
}
} // namespace lift_00693DB0

// [0x006941A0]
namespace lift_006941A0 {
// @name Matrix4x4::toQuaternionStdcall
// @class Matrix4x4
// @summary Converts a 3x3 rotation part of a 4x4 matrix to a quaternion (w, x, y, z).
// @field Matrix4x4 +0x00 float[16] m


void fn_006A7250(void); // thunk_MSVCR80__CIsqrt
#define ext_006A7250 fn_006A7250

extern const double mem_0092A270; // 1
extern const double mem_00993828; // 0.5
extern const uint32_t mem_0098F3A0[3];

void __stdcall fn_006941A0(float* out, const float* mat) {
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

    uint32_t j = mem_0098F3A0[i];
    uint32_t k = mem_0098F3A0[j];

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
} // namespace lift_006941A0

// [0x00694330]
namespace lift_00694330 {
// @name Quaternion::fromMatrix3x3
// @class Quaternion
// @summary Converts a packed 3x3 rotation matrix into a quaternion.
// @field Quaternion +0x00 float w
// @field Quaternion +0x04 float x
// @field Quaternion +0x08 float y
// @field Quaternion +0x0c float z

extern void __thiscall ext_0067DB10(void* self, const void* src); // copyPacked3x3ToPaddedMatrix
extern void __thiscall ext_0067DA60(void* self, void* out); // copyMat4
extern void __stdcall ext_006941A0(float* out, const float* mat); // Matrix4x4::toQuaternionStdcall

void __thiscall fn_00694330(void* self, const float* src) {
    float mat1[16];
    float mat2[16];
    float quat[4];

    ext_0067DB10(mat1, src);

    mat1[3] = 0.0f;
    mat1[7] = 0.0f;
    mat1[11] = 0.0f;
    mat1[12] = 0.0f;
    mat1[13] = 0.0f;
    mat1[14] = 0.0f;
    mat1[15] = 1.0f;

    ext_0067DA60(mat1, mat2);
    ext_006941A0(quat, mat2);

    float* dst = static_cast<float*>(self);
    dst[0] = quat[0];
    dst[1] = quat[1];
    dst[2] = quat[2];
    dst[3] = quat[3];
}
} // namespace lift_00694330

// [0x006944D0] sub_006944D0 (79 bytes)
namespace lift_006944D0 {
extern void __thiscall ext_0067DAD0(void* src, float* dst); // extractMat3FromMat4
extern void __thiscall ext_00694330(void* self, const float* src); // Quaternion::fromMatrix3x3

// @name Quaternion::fromMatrix
// @class Quaternion
// @summary Initializes a local 3x3 identity matrix, populates it via sub_0067DAD0 from src, and converts it into a Quaternion at self.
void __thiscall fn_006944D0(void* self, void* src) {
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };
    ext_0067DAD0(src, m);
    ext_00694330(self, m);
}
} // namespace lift_006944D0

// [0x00697070]
namespace lift_00697070 {
// @name parseFourIntsAndUpdate
// @class Acclaim2MotionIO
// @summary Splits an input string, parses four integers into fields +0x04..+0x10, and calls sub_00696DD0.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0c int32_t field_0x0c
// @field Unknown +0x10 int32_t field_0x10

extern uint32_t ext_006655F0(void* src_str, void* delim_str, void* out_vec); // AppContext::copyStringRangeAndCount
extern void __thiscall ext_00696DD0(void* self); // normalizeTimecode
extern void __thiscall ext_004026E0(void* vec); // std_vector_string_Tidy

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF0;
extern uint32_t mem_00925234;

void __thiscall fn_00697070(void* self, void* src_str) {
    struct Vec {
        uint32_t proxy;
        uint8_t* begin;
        uint8_t* end;
        uint8_t* cap;
    } vec = {0, nullptr, nullptr, nullptr};

    uint8_t delim_str[28] = {};
    using StrCtorCstrFn = void (__thiscall*)(void*, const char*);
    using StrDtorFn = void (__thiscall*)(void*);
    using VoidFn = void (*)();
    using StrCStrFn = const char* (__thiscall*)(const void*);
    using AtolFn = int32_t (*)(const char*);

    reinterpret_cast<StrCtorCstrFn>(mem_00924FE4)(delim_str, ":.");
    ext_006655F0(src_str, delim_str, &vec);
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(delim_str);

    auto atol_fn = reinterpret_cast<AtolFn>(mem_00925234);
    auto c_str_fn = reinterpret_cast<StrCStrFn>(mem_00924FF0);
    auto invalid_param_fn = reinterpret_cast<VoidFn>(mem_00925134);

    for (uint32_t i = 0; i < 4; ++i) {
        if (!vec.begin || static_cast<uint32_t>((vec.end - vec.begin) / 28) <= i) {
            invalid_param_fn();
        }
        const char* s = c_str_fn(vec.begin + i * 28);
        lift_field<int32_t>(self, 0x04 + i * 4) = atol_fn(s);
    }

    ext_00696DD0(self);
    ext_004026E0(&vec);
}
} // namespace lift_00697070

// [0x00698F30]
namespace lift_00698F30 {
// @name VectorU8::pushBackFloat
// @class VectorU8
// @summary Appends a 32-bit float to a std::vector<uint8_t> buffer by resizing by 4 bytes and writing at the previous end.
// @field VectorU8 +0x04 uint32_t begin
// @field VectorU8 +0x08 uint32_t end


extern void ext_00536600(void* self, uint32_t n, uint8_t value); // VectorU8::resize
extern void (*mem_00925134)(); // "P{b"

void fn_00698F30(void* self, float value) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t old_size = (begin != 0) ? (lift_field<uint32_t>(self, 0x08) - begin) : 0;

    ext_00536600(self, old_size + 4, 0);

    uint32_t new_begin = lift_field<uint32_t>(self, 0x04);
    if (new_begin == 0 || old_size >= (lift_field<uint32_t>(self, 0x08) - new_begin)) {
        mem_00925134();
        new_begin = lift_field<uint32_t>(self, 0x04);
    }

    *reinterpret_cast<float*>(static_cast<uintptr_t>(new_begin) + old_size) = value;
}
} // namespace lift_00698F30

// [0x00698ED0]
namespace lift_00698ED0 {
// @name VectorU8::pushBackU32
// @class VectorU8
// @summary Appends a 32-bit unsigned integer to a std::vector<uint8_t> by resizing +4 bytes and writing at the old end.
// @field VectorU8 +0x04 uint8_t* begin
// @field VectorU8 +0x08 uint8_t* end


extern void ext_00536600(void* self, uint32_t n, uint8_t value); // VectorU8::resize
extern void* mem_00925134; // "P{b"

void fn_00698ED0(void* self, uint32_t value) {
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint32_t old_size = 0;
    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x08);
        old_size = static_cast<uint32_t>(end - begin);
    }

    ext_00536600(self, old_size + 4, 0);

    begin = lift_field<uint8_t*>(self, 0x04);
    if (begin == nullptr || old_size >= static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - begin)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
        begin = lift_field<uint8_t*>(self, 0x04);
    }

    *reinterpret_cast<uint32_t*>(begin + old_size) = value;
}
} // namespace lift_00698ED0

// [0x00698E60]
namespace lift_00698E60 {
// @name VectorU8::decodeFromBase64String
// @class VectorU8
// @summary Resizes a uint8_t vector to str.size()-1 and decodes custom base64 from str into it
// @field VectorU8 +0x04 uint8_t* begin
// @field VectorU8 +0x08 uint8_t* end


void __thiscall ext_00536600(void* self, uint32_t n, uint8_t value);
void __cdecl ext_006A3340(const uint8_t* src, uint8_t* dst, uint32_t* len);
extern uint32_t (__thiscall* mem_00924EAC)(const void* str);
extern void (__cdecl* mem_00925134)(); // "P{b"
extern const uint8_t* (__thiscall* mem_00924FFC)(const void* str, uint32_t index);

void __thiscall sub_00698E60(void* self, const void* str) {
    uint32_t len = mem_00924EAC(str) - 1;
    ext_00536600(self, len, 0);

    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    if (!begin || (end - begin) == 0) {
        mem_00925134();
    }

    uint8_t* dst = lift_field<uint8_t*>(self, 0x04);
    const uint8_t* src = mem_00924FFC(str, 0);
    ext_006A3340(src, dst, &len);
}
} // namespace lift_00698E60

// [0x00699000]
namespace lift_00699000 {
// @name VectorU8::pushBackVec3
// @class VectorU8
// @summary Appends a 3-component float vector (x, y, z) to a std::vector<uint8_t> buffer.


extern void ext_00698F30(void* self, float value); // VectorU8::pushBackFloat

void fn_00699000(void* self, const float* vec) {
    ext_00698F30(self, vec[0]);
    ext_00698F30(self, vec[1]);
    ext_00698F30(self, vec[2]);
}
} // namespace lift_00699000

// [0x00696260]
namespace lift_00696260 {
extern uint32_t mem_00924EAC;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00A9F420;
extern uint32_t mem_00A9F428;
extern uint32_t mem_00A9F430;

// @name stringToExtendedChannelIndex
// @class Acclaim2MotionIO
// @summary Stores the string's length in *out_size and maps a string name to an index (0..11) via MSVCP80 std::string::operator==.
uint32_t __cdecl sub_00696260(const void* str, uint32_t* out_size) {
    using StrSizeFn = uint32_t(__thiscall*)(const void*);
    using StrEqFn = uint8_t(__cdecl*)(const void*, const char*);

    auto str_size = reinterpret_cast<StrSizeFn>(static_cast<uintptr_t>(mem_00924EAC));
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));

    *out_size = str_size(str);

    struct Entry {
        const char* name;
        uint32_t value;
    };
    const Entry table[] = {
        {"XYZ", 0},
        {"XY", 0},
        {reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F420)), 0},
        {"XYX", 1},
        {"XZY", 2},
        {"XZ", 2},
        {"XZX", 3},
        {"YZX", 4},
        {"YZ", 4},
        {reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F428)), 4},
        {"YZY", 5},
        {"YXZ", 6},
        {"YX", 6},
        {"YXY", 7},
        {"ZXY", 8},
        {"ZX", 8},
        {reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F430)), 8},
        {"ZXZ", 9},
        {"ZYX", 10},
        {"ZY", 10},
        {"ZYZ", 11},
    };

    for (const auto& entry : table) {
        if (str_eq(str, entry.name) != 0) {
            return entry.value;
        }
    }
    return 0;
}
} // namespace lift_00696260

// [0x00696700]
namespace lift_00696700 {
extern void* mem_00924FA0;
extern const char mem_0098F650[]; // "Invalid XYZ order."
extern uint8_t* ext_00435D00(void* os, const char* str); // ostreamInsertCString

// @name getPairedIndex
// @summary Maps an index (0..20) and a boolean flag to a paired index (0..23), or logs an error and returns 0 if out of range.
uint32_t sub_00696700(uint32_t index, uint8_t flag) {
    if (index > 0x14) {
        ext_00435D00(mem_00924FA0, mem_0098F650);
        return 0;
    }
    const uint8_t* idx_table = reinterpret_cast<const uint8_t*>(0x00696804);
    uint8_t case_idx = idx_table[index];
    switch (case_idx) {
        case 0:  return flag ? 0 : 21;
        case 1:  return flag ? 2 : 3;
        case 2:  return flag ? 4 : 9;
        case 3:  return flag ? 6 : 7;
        case 4:  return flag ? 8 : 5;
        case 5:  return flag ? 10 : 11;
        case 6:  return flag ? 12 : 17;
        case 7:  return flag ? 14 : 15;
        case 8:  return flag ? 16 : 13;
        case 9:  return flag ? 18 : 19;
        case 10: return flag ? 20 : 1;
        case 11: return flag ? 22 : 23;
        default: return 0;
    }
}
} // namespace lift_00696700

// [0x00696820]
namespace lift_00696820 {
// @name stringToPairedExtendedChannelIndex
// @class Acclaim2CharacterIO
// @summary Normalizes a channel name string, maps it to an extended channel index, and returns its paired index.

extern void* (__thiscall* mem_00924FE0)(void* self, const void* other);
extern void (__thiscall* mem_00924FF4)(void* self);

void __cdecl ext_006651D0(void* self);
void* __cdecl ext_00664ED0(void* self);
void __cdecl ext_00665250(void* str, char ch);
uint32_t __cdecl ext_00696260(const void* str, uint32_t* out_size);
uint32_t __cdecl ext_00696700(uint32_t index, uint8_t flag);

uint32_t __cdecl fn_00696820(void* str, uint32_t* out_size, uint8_t flag) {
    uint8_t local_str[0x1C];
    mem_00924FE0(local_str, str);
    ext_006651D0(local_str);
    ext_00664ED0(local_str);
    ext_00665250(local_str, 0x52);
    uint32_t idx = ext_00696260(local_str, out_size);
    uint32_t result = ext_00696700(idx, flag);
    mem_00924FF4(local_str);
    mem_00924FF4(str);
    return result;
}
} // namespace lift_00696820

// [0x006978C0]
namespace lift_006978C0 {
extern uint8_t* ext_00435D00(void* os, const char* str); // ostreamInsertCString

extern int mem_008B627C;
extern int mem_00941F08;
extern int mem_00925014;
extern int mem_00924FE8;
extern int mem_00925120;
extern int mem_00924EC4;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_00924E4C;
extern int mem_00924E90;
extern int mem_0092B4A8;
extern int mem_0098FA18; // ", position "
extern int mem_0098FA0C; // "' at line "
extern int mem_0098F9FC; // "Error in file '"
extern int mem_00924E94;
extern int mem_00924E5C;
extern int mem_00924E98;
extern int mem_00924E54;
extern int mem_00924E58;

// @name formatParseError
// @summary Formats a parse error message with file name, line, position, source line, and existing error message into this+0x0C.
// @field ParseError +0x0C std::string message
// @field ParseError +0x28 int32_t line
// @field ParseError +0x2C int32_t position
// @field ParseError +0x30 int32_t offset
void __thiscall fn_006978C0(void* self, const std::string* source, const std::string* filename) {
    (void)&mem_008B627C;
    (void)&mem_00941F08;
    (void)&mem_00925014;
    (void)&mem_00924FE8;
    (void)&mem_00925120;
    (void)&mem_00924EC4;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924E4C;
    (void)&mem_00924E90;
    (void)&mem_0092B4A8;
    (void)&mem_0098FA18;
    (void)&mem_0098FA0C;
    (void)&mem_0098F9FC;
    (void)&mem_00924E94;
    (void)&mem_00924E5C;
    (void)&mem_00924E98;
    (void)&mem_00924E54;
    (void)&mem_00924E58;

    auto* base = static_cast<uint8_t*>(self);
    int32_t line_num = lift_field<int32_t>(base, 0x28);
    int32_t pos = lift_field<int32_t>(base, 0x2C);
    int32_t start = lift_field<int32_t>(base, 0x30) - pos;
    if (start < 0) {
        start = 0;
    }

    size_t nl_pos = source->find("\n", static_cast<size_t>(start));
    std::string line_str;
    if (static_cast<int32_t>(nl_pos) > 0) {
        line_str = source->substr(static_cast<size_t>(start), nl_pos - static_cast<size_t>(start));
    } else {
        line_str = source->substr(static_cast<size_t>(start), std::string::npos);
    }

    auto* msg = reinterpret_cast<std::string*>(base + 0x0C);
    std::ostringstream ss;
    ext_00435D00(&ss, "Error in file '");
    ss << *filename;
    ext_00435D00(&ss, "' at line ");
    ss << line_num;
    ext_00435D00(&ss, ", position ");
    ss << pos;
    ext_00435D00(&ss, ":");
    ss << std::endl << line_str << std::endl << *msg;
    *msg = ss.str();
}
} // namespace lift_006978C0

// [0x00695070]
namespace lift_00695070 {
extern double mem_0092C510;  // .rdata double 2
extern double mem_00AA3BB0;  // .data double 9.999999999999999e-06

extern int __thiscall ext_005E0C10(const void* self, float tol); // Mat3::isOrthonormal
extern void __thiscall ext_0067D840(void* self); // Basis::orthonormalize

// @name Mat3::fromQuaternion
// @class Mat3
// @summary Converts a 4-float quaternion (w, x, y, z) into a row-major 3x3 matrix and orthonormalizes if needed.
void __thiscall fn_00695070(float* self, const float* q) {
    const float a = q[0];
    const float b = q[1];
    const float c = q[2];
    const float d = q[3];

    const float a2 = a * a;
    const float b2 = b * b;
    const float c2 = c * c;
    const float d2 = d * d;

    const float ka = static_cast<float>(mem_0092C510 * a);
    const float kb = static_cast<float>(mem_0092C510 * b);
    const float kc = static_cast<float>(mem_0092C510 * c);

    const float ab2 = ka * b;
    const float ac2 = ka * c;
    const float ad2 = ka * d;
    const float bc2 = kb * c;
    const float bd2 = kb * d;
    const float cd2 = kc * d;

    self[0] = a2 + b2 - c2 - d2;
    self[3] = bc2 - ad2;
    self[6] = bd2 + ac2;
    self[1] = bc2 + ad2;
    self[4] = a2 - b2 + c2 - d2;
    self[7] = cd2 - ab2;
    self[2] = bd2 - ac2;
    self[5] = ab2 + cd2;
    self[8] = a2 - b2 - c2 + d2;

    const float tol = static_cast<float>(mem_00AA3BB0);
    if (!ext_005E0C10(self, tol)) {
        ext_0067D840(self);
    }
}
} // namespace lift_00695070

// [0x00694480]
namespace lift_00694480 {
// @name Vec4::transformByInverseMatrix
// @class Vec4
// @summary Transforms a 4D vector in place by the inverse of a 4x4 float matrix.
// @field Vec4 +0x00 float x
// @field Vec4 +0x04 float y
// @field Vec4 +0x08 float z
// @field Vec4 +0x0C float w

extern void __thiscall ext_0067E880(void* self); // RigidTransform::invert
extern float* __thiscall ext_006943B0(void* self, float* dest, const float* src); // Vec4::transformByMatrixCopy

void __thiscall fn_00694480(void* self, const float* mat) {
    float inv[16];
    for (int i = 0; i < 16; ++i) {
        inv[i] = mat[i];
    }

    ext_0067E880(inv);

    float tmp[4];
    float* res = ext_006943B0(self, tmp, inv);

    float* v = static_cast<float*>(self);
    v[0] = res[0];
    v[1] = res[1];
    v[2] = res[2];
    v[3] = res[3];
}
} // namespace lift_00694480

// [0x00697A90]
namespace lift_00697A90 {
extern uint8_t* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern const char* ext_00872730(const void* self); // vfunc_0_off_C

extern int mem_008B62E3;
extern int mem_009251C4;
extern int mem_00928EF0;
extern int mem_00924FE8;
extern int mem_009849C8;
extern int mem_00924E4C;
extern int mem_00941F08;
extern int mem_00925014;
extern int mem_0098FA18; // ", position "
extern int mem_0098FA0C; // "' at line "
extern int mem_0098FA24; // "XML Parsing Error in file '"
extern int mem_00924E94;
extern int mem_00924E5C;
extern int mem_00924EAC;
extern int mem_00925120;
extern int mem_00924EC4;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_00924E90;
extern int mem_0092B4A8;
extern int mem_00924E98;
extern int mem_00924E54;
extern int mem_00924E58;

// @name XMLParseException::XMLParseException
// @class XMLParseException
// @summary Constructs an XMLParseException by formatting the parse error details and source line into this+0x0C.
// @field XMLParseException +0x00 void* vtable
// @field XMLParseException +0x0C std::string message
void* __thiscall fn_00697A90(void* self, const void* parse_error, const std::string* filename, const std::string* source) {
    (void)&ext_00435D00;
    (void)&mem_008B62E3;
    (void)&mem_009251C4;
    (void)&mem_00928EF0;
    (void)&mem_00924FE8;
    (void)&mem_009849C8;
    (void)&mem_00924E4C;
    (void)&mem_00941F08;
    (void)&mem_00925014;
    (void)&mem_0098FA18;
    (void)&mem_0098FA0C;
    (void)&mem_0098FA24;
    (void)&mem_00924E94;
    (void)&mem_00924E5C;
    (void)&mem_00924EAC;
    (void)&mem_00925120;
    (void)&mem_00924EC4;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924E90;
    (void)&mem_0092B4A8;
    (void)&mem_00924E98;
    (void)&mem_00924E54;
    (void)&mem_00924E58;

    auto* base = static_cast<uint8_t*>(self);
    auto* err = static_cast<const uint8_t*>(parse_error);

    int32_t line_num = lift_field<int32_t>(err, 0x08);
    int32_t pos = lift_field<int32_t>(err, 0x0C);
    int32_t start = lift_field<int32_t>(err, 0x10) - pos;
    if (start < 0) {
        start = 0;
    }

    size_t nl_pos = source->find("\n", static_cast<size_t>(start));

    std::ostringstream oss;
    oss << "XML Parsing Error in file '" << *filename
        << "' at line " << line_num
        << ", position " << pos;

    if (start >= 0 && static_cast<size_t>(start) < source->size()) {
        std::string line_str;
        if (static_cast<int32_t>(nl_pos) > 0) {
            line_str = source->substr(static_cast<size_t>(start), nl_pos - static_cast<size_t>(start));
        } else {
            line_str = source->substr(static_cast<size_t>(start), std::string::npos);
        }
        oss << ":" << std::endl << line_str << std::endl;
    }

    oss << ext_00872730(parse_error);

    lift_field<std::string>(base, 0x0C) = oss.str();
    return self;
}
} // namespace lift_00697A90

// [0x00696E10]
namespace lift_00696E10 {
extern void ext_006A6C87();
void fn_006A6C87(uint32_t dtor_thunk);

extern void ext_00404F00(); // formatIntToString
void* fn_00404F00(void* out_str, int32_t value);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_default_ctor(void* self);                                 // mem_00924FE8
extern void ext_basic_string_clear(void* self);                                         // mem_00924EA8
extern void* ext_basic_string_concat_cstr(void* ret, const void* lhs, const char* rhs); // mem_00924ECC
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);      // mem_00924FD0
extern void* ext_basic_string_assign(void* self, const void* src);                      // mem_00924FDC
extern void ext_basic_string_dtor(void* self);                                          // mem_00924FF4

// Globals and string literals
extern uint32_t mem_00B5C870;
extern uint8_t mem_00B5C854[];
extern const char mem_0092B4A8[]; // ":"
extern const char mem_0092AB70[]; // "."

extern int mem_00924FE8;
extern int mem_00924EA8;
extern int mem_00924ECC;
extern int mem_00924FD0;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name VersionInfo::toString_00696E10
// @class VersionInfo
// @summary Formats four 32-bit fields (+0x04, +0x08, +0x0C, +0x10) into a static std::string at 0x00B5C854 separated by 0x0092B4A8 and 0x0092AB70.
// @field VersionInfo +0x04 int32_t field_0x04
// @field VersionInfo +0x08 int32_t field_0x08
// @field VersionInfo +0x0C int32_t field_0x0C
// @field VersionInfo +0x10 int32_t field_0x10
void* fn_00696E10(void* self) {
    // IAT slots and callees referenced by the original asm (metadata only).
    (void)&ext_006A6C87;
    (void)&ext_00404F00;
    (void)&mem_00924FE8;
    (void)&mem_00924EA8;
    (void)&mem_00924ECC;
    (void)&mem_00924FD0;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    if ((mem_00B5C870 & 1u) == 0u) {
        mem_00B5C870 |= 1u;
        ext_basic_string_default_ctor(mem_00B5C854);
        fn_006A6C87(0x00921ED0u);
    }

    ext_basic_string_clear(mem_00B5C854);

    alignas(8) uint8_t s4[0x1C];
    alignas(8) uint8_t s3[0x1C];
    alignas(8) uint8_t s2[0x1C];
    alignas(8) uint8_t s1[0x1C];
    alignas(8) uint8_t t1[0x1C];
    alignas(8) uint8_t t2[0x1C];
    alignas(8) uint8_t t3[0x1C];
    alignas(8) uint8_t t4[0x1C];
    alignas(8) uint8_t t5[0x1C];
    alignas(8) uint8_t t6[0x1C];

    void* p4 = fn_00404F00(s4, lift_field<int32_t>(self, 0x10));
    void* p3 = fn_00404F00(s3, lift_field<int32_t>(self, 0x0C));
    void* p2 = fn_00404F00(s2, lift_field<int32_t>(self, 0x08));
    void* p1 = fn_00404F00(s1, lift_field<int32_t>(self, 0x04));

    void* c1 = ext_basic_string_concat_cstr(t1, p1, mem_0092B4A8);
    void* c2 = ext_basic_string_concat(t2, c1, p2);
    void* c3 = ext_basic_string_concat_cstr(t3, c2, mem_0092B4A8);
    void* c4 = ext_basic_string_concat(t4, c3, p3);
    void* c5 = ext_basic_string_concat_cstr(t5, c4, mem_0092AB70);
    void* c6 = ext_basic_string_concat(t6, c5, p4);

    ext_basic_string_assign(mem_00B5C854, c6);

    ext_basic_string_dtor(t6);
    ext_basic_string_dtor(t5);
    ext_basic_string_dtor(t4);
    ext_basic_string_dtor(t3);
    ext_basic_string_dtor(t2);
    ext_basic_string_dtor(t1);
    ext_basic_string_dtor(s1);
    ext_basic_string_dtor(s2);
    ext_basic_string_dtor(s3);
    ext_basic_string_dtor(s4);

    return mem_00B5C854;
}
} // namespace lift_00696E10

// [0x00694D80]
namespace lift_00694D80 {
// @name toEulerAngles_00694D80
// @summary Converts a 2-vector pair (6 floats) into 3 Euler angles, returning true if gimbal-locked/collinear.
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0c float field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14


extern bool __thiscall ext_0067C170(void* self, void* outAxis, float* outAngle, void* other); // Vector3::angleAxisTo
extern void __thiscall ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
extern float ext_006A7250(float x); // thunk_MSVCR80__CIsqrt
extern bool ext_0056B670(double a, double b, double eps); // compareDifferenceWithThreshold
extern void __thiscall ext_0067BA20(void* self, const float* axis, float angle); // rotateVec3ByAxisAngle_0067BA20

extern double mem_00993868; // 0.001
extern float mem_009324A4; // 0.5f
extern float mem_0098C630; // 3.141593f
extern double mem_0098F3D8; // 1e-06
extern double mem_00993830; // -1
extern double mem_00955090; // 6.283185482
extern double mem_009576E8; // 3.141592741

bool __thiscall fn_00694D80(void* self, float* outAngles) {
    float unitZ[3] = {0.0f, 0.0f, 1.0f};
    float axis1[3] = {0.0f, 0.0f, 0.0f};
    bool collinear = ext_0067C170(unitZ, axis1, &outAngles[2], self);

    float vec2[3];
    vec2[0] = lift_field<float>(self, 0x0c);
    vec2[1] = lift_field<float>(self, 0x10);
    vec2[2] = lift_field<float>(self, 0x14);
    ext_0067B7F0(vec2);

    float f04 = lift_field<float>(self, 0x04);
    float f08 = lift_field<float>(self, 0x08);
    float len = ext_006A7250(f04 * f04 + f08 * f08);

    if (len < mem_00993868) {
        collinear = true;
        if (outAngles[2] < mem_009324A4) {
            outAngles[2] = 0.0f;
        } else {
            outAngles[2] = mem_0098C630;
        }
    }

    float axis2[3] = {0.0f, 0.0f, 0.0f};
    if (collinear) {
        outAngles[1] = 0.0f;
        if (ext_0056B670(static_cast<double>(outAngles[2]), 0.0, mem_0098F3D8)) {
            outAngles[2] = 0.0f;
            float unitY[3] = {0.0f, 1.0f, 0.0f};
            if (!ext_0067C170(unitY, axis2, &outAngles[0], vec2)) {
                outAngles[0] = -axis2[0] * outAngles[0];
            }
        } else {
            outAngles[2] = mem_0098C630;
            float unitY[3] = {0.0f, 1.0f, 0.0f};
            float negVec2[3] = {
                0.0f,
                static_cast<float>(vec2[1] * mem_00993830),
                static_cast<float>(vec2[2] * mem_00993830)
            };
            if (!ext_0067C170(unitY, axis2, &outAngles[0], negVec2)) {
                outAngles[0] = outAngles[0] * axis2[0];
            }
        }
    } else {
        axis1[2] = 0.0f;
        float unitX[3] = {1.0f, 0.0f, 0.0f};
        if (!ext_0067C170(unitX, axis2, &outAngles[1], axis1)) {
            outAngles[1] = -axis2[0] * outAngles[1];
        }
        ext_0067BA20(vec2, axis1, -outAngles[2]);
        vec2[0] = 0.0f;
        float unitY[3] = {0.0f, 1.0f, 0.0f};
        if (!ext_0067C170(unitY, axis2, &outAngles[0], vec2)) {
            outAngles[0] = -axis2[0] * outAngles[0];
        }
    }

    if (outAngles[0] < 0.0f) {
        outAngles[0] = static_cast<float>(outAngles[0] + mem_00955090);
    }
    if (outAngles[1] < 0.0f) {
        outAngles[1] = static_cast<float>(outAngles[1] + mem_00955090);
    }
    if (outAngles[0] >= mem_009576E8) {
        outAngles[0] = static_cast<float>(outAngles[0] - mem_00955090);
    }
    if (outAngles[1] > mem_009576E8) {
        outAngles[1] = static_cast<float>(outAngles[1] - mem_00955090);
    }

    return collinear;
}
} // namespace lift_00694D80

// [0x00698BC0]
namespace lift_00698BC0 {
// @name VectorU8::_Insert_range
// @class VectorU8
// @summary Inserts a byte range [first, last) into a std::vector<uint8_t> at the given iterator position.
// @field VectorU8 +0x04 uint8_t* _Myfirst
// @field VectorU8 +0x08 uint8_t* _Mylast
// @field VectorU8 +0x0C uint8_t* _Myend

extern void (__cdecl *mem_00925134)(void); // "P{b"
extern int (__cdecl *mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"

extern void __cdecl ext_008B63E0(void);
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* __cdecl ext_0041A100(uint32_t count, uint32_t unused); // allocateArrayOrThrow
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern uint8_t* __thiscall ext_0065D540(void* self, uint8_t* first, uint8_t* last, uint8_t* dst); // moveMemoryRange
extern uint32_t* __thiscall ext_00410D10(void* self, uint32_t* out, void* iter); // Range::get
extern int __thiscall ext_0041A070(void* self); // VectorU8::checkedDiff
extern void __thiscall ext_0065F7F0(void* self, int offset); // advanceStringIterator
extern void* __cdecl ext_0041A160(const void* first, const void* last, void* destEnd); // copyBackwardBytes

struct IterPair_00698BC0 {
    void* cont;
    uint8_t* ptr;
};

void __thiscall fn_00698BC0(
    void* self,
    void* where_cont,
    uint8_t* where_ptr,
    void* first_cont,
    uint8_t* first_ptr,
    void* last_cont,
    uint8_t* last_ptr,
    uint32_t /*iter_tag*/)
{
    if (last_cont != reinterpret_cast<void*>(static_cast<uintptr_t>(0xFFFFFFFEu)) &&
        last_cont != nullptr &&
        last_cont != first_cont) {
        mem_00925134();
    }

    uint32_t count = static_cast<uint32_t>(last_ptr - first_ptr);
    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - first);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first);
    if (0xFFFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0xFFFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint8_t* new_buf = static_cast<uint8_t*>(ext_0041A100(new_cap, 0));
        uint8_t* ptr = new_buf;
        try {
            uint8_t* cur_first = lift_field<uint8_t*>(self, 0x04);
            size_t prefix_len = static_cast<size_t>(where_ptr - cur_first);
            ptr = new_buf + prefix_len;
            if (prefix_len != 0) {
                mem_009251EC(new_buf, prefix_len, cur_first, prefix_len);
            }

            size_t insert_len = static_cast<size_t>(last_ptr - first_ptr);
            if (insert_len != 0) {
                mem_009251EC(ptr, insert_len, first_ptr, insert_len);
                ptr += insert_len;
            }

            size_t suffix_len = static_cast<size_t>(lift_field<uint8_t*>(self, 0x08) - where_ptr);
            if (suffix_len != 0) {
                mem_009251EC(ptr, suffix_len, where_ptr, suffix_len);
            }
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2(nullptr, nullptr);
            if (false) {
                ext_008B63E0();
            }
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint8_t*>(self, 0x0C) = new_buf + new_cap;
        lift_field<uint8_t*>(self, 0x08) = new_buf + new_size;
        lift_field<uint8_t*>(self, 0x04) = new_buf;
        return;
    }

    uint8_t* last = lift_field<uint8_t*>(self, 0x08);
    if (first > last) {
        mem_00925134();
    }
    if (self != where_cont) {
        mem_00925134();
    }

    uint32_t tail_len = static_cast<uint32_t>(last - where_ptr);
    if (tail_len < count) {
        ext_0065D540(self, where_ptr, last, where_ptr + count);

        IterPair_00698BC0 mid = { first_cont, first_ptr };
        uint32_t tmp[2];
        uint32_t* range = ext_00410D10(self, tmp, &where_cont);
        int diff = ext_0041A070(range);
        ext_0065F7F0(&mid, diff);

        size_t tail_insert_len = static_cast<size_t>(last_ptr - mid.ptr);
        if (tail_insert_len != 0) {
            mem_009251EC(lift_field<uint8_t*>(self, 0x08), tail_insert_len, mid.ptr, tail_insert_len);
        }
        lift_field<uint8_t*>(self, 0x08) += count;
        size_t head_insert_len = static_cast<size_t>(mid.ptr - first_ptr);
        if (head_insert_len != 0) {
            mem_009251EC(where_ptr, head_insert_len, first_ptr, head_insert_len);
        }
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint8_t* new_src_start = old_last - count;
    lift_field<uint8_t*>(self, 0x08) = ext_0065D540(self, new_src_start, old_last, old_last);
    ext_0041A160(where_ptr, new_src_start, old_last);
    size_t insert_len = static_cast<size_t>(last_ptr - first_ptr);
    if (insert_len != 0) {
        mem_009251EC(where_ptr, insert_len, first_ptr, insert_len);
    }
}
} // namespace lift_00698BC0

// [0x0069B290]
namespace lift_0069B290 {
extern uintptr_t mem_00924ECC;
extern uintptr_t mem_00924FD0;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_0092501C;
extern uintptr_t mem_0092506C;

// @name formatErrorLine
// @class ParseErrorException
// @summary Formats a source line with a caret/marker at the current parse position.
// @field Obj +0xa0 const char* field_0xa0
// @field Obj +0xa4 const char* field_0xa4
std::string* __thiscall sub_0069B290(void* self, std::string* out) {
    (void)mem_00924ECC;
    (void)mem_00924FD0;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_0092501C;
    (void)mem_0092506C;
    const char* start = lift_field<const char*>(self, 0xa0);
    if (!start) {
        new (out) std::string(reinterpret_cast<const char*>(0x92ab78));
        return out;
    }

    const char* cur = lift_field<const char*>(self, 0xa4);
    size_t offset = static_cast<size_t>(cur - start);

    const char* end = cur;
    while (*end != '\0' && *end != ';' && *end != '}') {
        ++end;
    }

    std::string line(start, end);
    size_t tail_len = static_cast<size_t>(end - cur);
    std::string after_spaces(tail_len, ' ');
    std::string marker1(reinterpret_cast<const char*>(0x98fb7c));
    std::string before_spaces(offset + 1, ' ');
    std::string marker2(reinterpret_cast<const char*>(0x98fb78));
    std::string prefix(reinterpret_cast<const char*>(0x98cc04));

    std::string result = prefix + line + marker2 + before_spaces + marker1 + after_spaces +
                         reinterpret_cast<const char*>(0x940614);
    new (out) std::string(std::move(result));
    return out;
}
} // namespace lift_0069B290

// [0x00698F80] sub_00698F80 (116 bytes)
namespace lift_00698F80 {
extern void __thiscall ext_00698BC0(void* self, void* where_cont, uint8_t* where_ptr,
                                    void* first_cont, uint8_t* first_ptr,
                                    void* last_cont, uint8_t* last_ptr,
                                    uint32_t iter_tag);
extern void __thiscall ext_0041A8B0(void* self, const char* val); // ByteVector::push_back

extern void (*mem_00925134)(); // MSVCR80!_invalid_parameter_noinfo
extern int mem_009250AC;           // MSVCP80!std::string::end() const
extern int mem_009250A8;           // MSVCP80!std::string::begin() const

// @name VectorU8::appendStringWithNull
// @class VectorU8
// @summary Appends the contents of a std::string followed by a null terminator to the byte vector.
// @field VectorU8 +0x04 uint8_t* _Myfirst
// @field VectorU8 +0x08 uint8_t* _Mylast
void __thiscall fn_00698F80(void* self, const void* str) {
    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint8_t* last = lift_field<uint8_t*>(self, 0x08);
    if (first > last) {
        mem_00925134();
    }

    using IterFn = void* (__thiscall*)(const void* str_obj, void* out_iter);
    IterFn end_fn = *reinterpret_cast<IterFn*>(&mem_009250AC);
    IterFn begin_fn = *reinterpret_cast<IterFn*>(&mem_009250A8);

    uint32_t end_iter[2] = {};
    uint32_t begin_iter[2] = {};

    void* re = end_fn(str, end_iter);
    void* last_cont = lift_field<void*>(re, 0);
    uint8_t* last_ptr = lift_field<uint8_t*>(re, 4);

    void* rb = begin_fn(str, begin_iter);
    void* first_cont = lift_field<void*>(rb, 0);
    uint8_t* first_ptr = lift_field<uint8_t*>(rb, 4);

    ext_00698BC0(self, self, last, first_cont, first_ptr, last_cont, last_ptr,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str)));

    const char zero = '\0';
    ext_0041A8B0(self, &zero);
}
} // namespace lift_00698F80

// [0x0069B220] sub_0069B220 (100 bytes)
namespace lift_0069B220 {
// Known callee 0x006A2B20: ParseErrorException::ParseErrorException_006A2B20 (Constructs an exception object with vtable 0x0098FB84, formatting its message at +0x0C from ErrorFormatter::FormatErrorPrefix_006A2940(arg2->field_0x88), formatErrorLine(arg2), and TableLookup_006A2B10(arg1).)
extern void* ext_006A2B20(void* self, uint32_t arg1, void* arg2); // ParseErrorException::ParseErrorException_006A2B20
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_00A1A86C;

// @name ParseGuard::checkCodeOrThrow
// @class ParseGuard
// @summary Throws a ParseErrorException (code 8) when the object's flag at +0x90 is clear; otherwise accepts status codes 0x3C/0x50/0x12/0x13, returns arg1, and throws code 9 for any other value.
// @field Unknown +0x90 uint8_t field_0x90
uint32_t fn_0069B220(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg3;

    if (lift_field<uint8_t>(self, 0x90) == 0) {
        alignas(8) uint8_t exc[0x20];
        ext_006A2B20(exc, 8, self);
        ext_006A6DD2(exc, &mem_00A1A86C);
    }

    if (arg2 != 0x3C && arg2 != 0x50 && arg2 != 0x12 && arg2 != 0x13) {
        alignas(8) uint8_t exc[0x20];
        ext_006A2B20(exc, 9, self);
        ext_006A6DD2(exc, &mem_00A1A86C);
    }

    return arg1;
}
} // namespace lift_0069B220

// [0x0069BD80]
namespace lift_0069BD80 {
// @name PatchJumpTarget_0069BD80
// @class ControlFlowState
// @summary Patches a jump instruction target at the back of the control-flow stack and emits a matching opcode.
// @field Self +0x00 void* field_0x00
// @field Self +0x04 void* field_0x04

extern void* ext_006A2B20(void* self, uint32_t arg1, void* arg2); // ParseErrorException::ParseErrorException_006A2B20
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern void ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690
extern uintptr_t mem_00925134; // "P{b"

void fn_0069BD80(void* self) {
    uint8_t* vec0 = *reinterpret_cast<uint8_t**>(self);
    uint32_t begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
    if (begin0 == 0) {
        return;
    }
    uint32_t end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
    if ((static_cast<int32_t>(end0 - begin0) >> 3) == 0) {
        return;
    }

    if (begin0 > end0) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    uint32_t elem0_addr = end0 - 8;
    if (elem0_addr > *reinterpret_cast<uint32_t*>(vec0 + 8) ||
        elem0_addr < *reinterpret_cast<uint32_t*>(vec0 + 4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (elem0_addr >= *reinterpret_cast<uint32_t*>(vec0 + 8)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    uint32_t* elem0 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem0_addr));
    if (elem0[0] != 0x19) {
        return;
    }

    uint32_t idx = elem0[1];
    uint8_t* vec1 = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 4);
    uint32_t begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
    if (begin1 == 0) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    } else {
        uint32_t end1 = *reinterpret_cast<uint32_t*>(vec1 + 8);
        uint32_t count1 = static_cast<uint32_t>(static_cast<int32_t>(end1 - begin1) >> 3);
        if (idx >= count1) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
    }

    uint8_t* base1 = *reinterpret_cast<uint8_t**>(vec1 + 4);
    uint32_t* target = reinterpret_cast<uint32_t*>(base1 + 8 * idx);
    if (target[0] != 0x1A) {
        uint8_t exc[48];
        ext_006A2B20(exc, 5, self);
        ext_006A6DD2(exc, 0x00A1A86C);
    }

    vec1 = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 4);
    uint32_t cur_begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
    uint32_t saved_val = target[1];
    uint32_t next_idx = 0;
    if (cur_begin1 != 0) {
        uint32_t cur_end1 = *reinterpret_cast<uint32_t*>(vec1 + 8);
        next_idx = static_cast<uint32_t>(static_cast<int32_t>(cur_end1 - cur_begin1) >> 3);
    }
    target[1] = next_idx + 1;

    uint32_t pair[2] = { 0x17, saved_val };
    ext_00412690(vec1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)));

    vec0 = *reinterpret_cast<uint8_t**>(self);
    uint32_t post_begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
    if (post_begin0 != 0) {
        uint32_t post_end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
        if ((static_cast<int32_t>(post_end0 - post_begin0) >> 3) != 0) {
            *reinterpret_cast<uint32_t*>(vec0 + 8) = post_end0 - 8;
        }
    }
}
} // namespace lift_0069BD80

// [0x0069BBE0]
namespace lift_0069BBE0 {
// @name EmitTernaryBranch_0069BBE0
// @class ScriptParser
// @summary Pops a ternary '?' token from the control-flow stack and emits branch/jump opcodes for 0x14 or 0x18 contexts.
// @field Self +0x00 void* field_0x00
// @field Self +0x04 void* field_0x04
// @field Self +0x93 uint8_t field_0x93

extern uint32_t ext_0067F910(void* self); // Vector8::back
extern void ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690
extern int ext_0048FB60(void* self); // vfunc_9
extern void* ext_006A2B20(void* self, uint32_t arg1, void* arg2); // ParseErrorException::ParseErrorException_006A2B20
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern uintptr_t mem_00925134; // "P{b"

void fn_0069BBE0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* vec0 = *reinterpret_cast<uint8_t**>(s);
    uint32_t begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
    uint32_t end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
    if (begin0 == 0 || (static_cast<int32_t>(end0 - begin0) >> 3) == 0) {
        uint8_t exc[48];
        ext_006A2B20(exc, 3, self);
        ext_006A6DD2(exc, 0x00A1A86C);
        return;
    }

    if (begin0 > end0) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    uint32_t elem0_addr = end0 - 8;
    if (elem0_addr > *reinterpret_cast<uint32_t*>(vec0 + 8) ||
        elem0_addr < *reinterpret_cast<uint32_t*>(vec0 + 4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (elem0_addr >= *reinterpret_cast<uint32_t*>(vec0 + 8)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    uint32_t* elem0 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem0_addr));
    if (elem0[0] != 0x3F) {
        uint8_t exc[48];
        ext_006A2B20(exc, 3, self);
        ext_006A6DD2(exc, 0x00A1A86C);
        return;
    }

    uint32_t saved_val = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_0067F910(*reinterpret_cast<void**>(s))) + 4);

    vec0 = *reinterpret_cast<uint8_t**>(s);
    begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
    if (begin0 != 0) {
        end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
        if ((static_cast<int32_t>(end0 - begin0) >> 3) != 0) {
            *reinterpret_cast<uint32_t*>(vec0 + 8) = end0 - 8;
        }
    }

    vec0 = *reinterpret_cast<uint8_t**>(s);
    begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
    if (begin0 == 0) {
        return;
    }
    end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
    if ((static_cast<int32_t>(end0 - begin0) >> 3) == 0) {
        return;
    }

    uint32_t top_op = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_0067F910(vec0)));
    if (top_op == 0x14) {
        uint32_t pair[2] = { 0x50, 0 };
        ext_00412690(*reinterpret_cast<void**>(s + 4), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)));
        s[0x93] = 0;

        uint32_t* back0 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_0067F910(*reinterpret_cast<void**>(s))));
        back0[0] = 0x15;

        uint8_t* vec1 = *reinterpret_cast<uint8_t**>(s + 4);
        uint32_t begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
        uint32_t count1 = 0;
        if (begin1 != 0) {
            uint32_t end1 = *reinterpret_cast<uint32_t*>(vec1 + 8);
            count1 = static_cast<uint32_t>(static_cast<int32_t>(end1 - begin1) >> 3);
        }
        back0 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_0067F910(*reinterpret_cast<void**>(s))));
        back0[1] = count1;

        pair[0] = 0x15;
        pair[1] = 0;
        ext_00412690(*reinterpret_cast<void**>(s + 4), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)));
        return;
    }

    if (top_op != 0x18) {
        return;
    }

    uint32_t pair[2] = { 0x50, 0 };
    ext_00412690(*reinterpret_cast<void**>(s + 4), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)));
    s[0x93] = 0;

    uint32_t* back0 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_0067F910(*reinterpret_cast<void**>(s))));
    back0[0] = 0x19;

    uint32_t val = static_cast<uint32_t>(ext_0048FB60(*reinterpret_cast<void**>(s + 4)));
    back0 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_0067F910(*reinterpret_cast<void**>(s))));
    back0[1] = val;

    pair[0] = 0x1A;
    pair[1] = saved_val;
    ext_00412690(*reinterpret_cast<void**>(s + 4), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)));
}
} // namespace lift_0069BBE0

// [0x0069D540]
namespace lift_0069D540 {
// @name ScriptParser::resolveAndRegisterSymbol
// @class ScriptParser
// @summary Resolves a symbol component, appends it to internal vectors, and optionally registers it in a lookup table.
// @field Unknown +0x04 void* field_0x4
// @field Unknown +0x08 void* field_0x8
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x30 uint8_t[0x10] field_0x30
// @field Unknown +0x70 uint8_t[0x10] field_0x70
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x93 uint8_t field_0x93


void* __thiscall ext_006609B0(void* self, void* arg1);
void* __thiscall ext_00660D50(void* self, void* out, void* a1, uint32_t a2, uint32_t a3);
void __thiscall ext_00412690(void* self, uint32_t arg1);
void __thiscall ext_004E3D30(void* thisp, void* value);
void* __thiscall ext_00505D50(void* self, void* key);
bool __thiscall ext_00673050(void* self, const void* name, const uint32_t* key, bool throwOnDup);
void __thiscall ext_006601E0(void* self);
void __fastcall ext_0065F440(void* self);
void* __thiscall ext_006A2C30(void* self, const void* arg1, void* arg2);
void ext_006A6DD2(void);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD8;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00B599BC;
extern uint32_t mem_00B5A0B8;
extern uint32_t mem_00924FF4;

uint32_t __thiscall fn_0069D540(void* self, const void* arg0, uint32_t arg1) {
    uint8_t s[28];
    reinterpret_cast<void*(__thiscall*)(void*, const char*)>(mem_00924FE4)(
        s, "x");
    reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FD8)(s, arg0);

    uint8_t* vec_edi = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x10);
    uint32_t begin = *reinterpret_cast<uint32_t*>(vec_edi + 0x4);
    if (begin == 0) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    } else {
        uint32_t end = *reinterpret_cast<uint32_t*>(vec_edi + 0x8);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
        if (arg1 >= count) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
    }

    uint32_t* elems = *reinterpret_cast<uint32_t**>(vec_edi + 0x4);
    uint32_t elem = elems[arg1];

    uint32_t local_struct[2];
    local_struct[0] = 0x0098FB90;
    local_struct[1] = elem;

    uint8_t resolver[16];
    ext_006609B0(resolver, local_struct);

    void* out_obj = nullptr;
    ext_00660D50(resolver, &out_obj, s, 0, 0);

    if (out_obj == nullptr || reinterpret_cast<uintptr_t>(out_obj) == static_cast<uintptr_t>(mem_00B599BC)) {
        uint8_t exc[64];
        ext_006A2C30(exc, s, self);
        reinterpret_cast<void(__stdcall*)(void*, uint32_t)>(ext_006A6DD2)(exc, 0x00A1AAEC);
    }

    uint8_t* vec8 = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x8);
    uint32_t v8_begin = *reinterpret_cast<uint32_t*>(vec8 + 0x4);
    uint32_t v8_count = 0;
    if (v8_begin != 0) {
        uint32_t v8_end = *reinterpret_cast<uint32_t*>(vec8 + 0x8);
        v8_count = static_cast<uint32_t>(static_cast<int32_t>(v8_end - v8_begin) >> 3);
    }

    uint32_t pair[2];
    pair[0] = 0x13;
    pair[1] = v8_count;
    ext_00412690(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x4),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)));

    uint32_t arg1_copy = arg1;
    ext_004E3D30(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x8), &arg1_copy);

    *(static_cast<uint8_t*>(self) + 0x93) = 0;

    if (mem_00B5A0B8 != 0 && *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x84) != 0) {
        uint8_t* map_ptr = static_cast<uint8_t*>(self) + 0x30;
        uint32_t map_begin = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x34);
        uint32_t idx = 0;
        if (map_begin != 0) {
            uint32_t map_end = *reinterpret_cast<uint32_t*>(map_ptr + 0x8);
            idx = static_cast<uint32_t>(static_cast<int32_t>(map_end - map_begin) >> 5);
        }

        void* found = ext_00505D50(map_ptr, s);
        if (found != nullptr) {
            idx = *reinterpret_cast<uint32_t*>(found);
        } else {
            ext_00673050(map_ptr, s, &idx, true);
        }

        uint32_t pair2[2];
        pair2[0] = idx;
        pair2[1] = v8_count;
        ext_00412690(static_cast<uint8_t*>(self) + 0x70,
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair2)));
    }

    if (out_obj != nullptr) {
        void** vtable = *reinterpret_cast<void***>(out_obj);
        auto vfunc = reinterpret_cast<void(__thiscall*)(void*, uint32_t*)>(vtable[0x78 / 4]);
        vfunc(out_obj, &arg1_copy);
    }

    ext_006601E0(resolver);
    ext_0065F440(local_struct);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(s);

    return 0x13;
}
} // namespace lift_0069D540

// [0x0069C4A0]
namespace lift_0069C4A0 {
// @name ResolveControlFlowStack_0069C4A0
// @summary Pops and patches pending control-flow/jump entries on the stack until empty.
// @field Self +0x00 void* field_0x00
// @field Self +0x04 void* field_0x04
// @field Self +0x98 uint32_t field_0x98

extern void ext_0069BD80(void* self); // PatchJumpTarget_0069BD80
extern void* ext_006A2B20(void* self, uint32_t arg1, void* arg2); // ParseErrorException::ParseErrorException_006A2B20
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern uintptr_t mem_00925134; // "P{b"

void fn_0069C4A0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(s + 0x98) = 0;

    while (true) {
        uint8_t* vec0 = *reinterpret_cast<uint8_t**>(s);
        uint32_t begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
        if (begin0 == 0) {
            return;
        }
        uint32_t end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
        if ((static_cast<int32_t>(end0 - begin0) >> 3) == 0) {
            return;
        }

        if (begin0 > end0) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        uint32_t elem0_addr = end0 - 8;
        if (elem0_addr > *reinterpret_cast<uint32_t*>(vec0 + 8) ||
            elem0_addr < *reinterpret_cast<uint32_t*>(vec0 + 4)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        if (elem0_addr >= *reinterpret_cast<uint32_t*>(vec0 + 8)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }

        uint32_t* elem0 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem0_addr));
        uint32_t op = elem0[0];

        if (op == 0x15 || op == 0x17) {
            uint32_t idx = elem0[1];
            uint8_t* vec1 = *reinterpret_cast<uint8_t**>(s + 4);
            uint32_t begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
            if (begin1 == 0 ||
                idx >= static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec1 + 8) - begin1) >> 3)) {
                reinterpret_cast<void (*)()>(mem_00925134)();
            }
            uint8_t* base1 = *reinterpret_cast<uint8_t**>(vec1 + 4);
            uint32_t* target = reinterpret_cast<uint32_t*>(base1 + 8 * idx);
            if (target[0] != op) {
                uint8_t exc[48];
                ext_006A2B20(exc, 5, self);
                ext_006A6DD2(exc, 0x00A1A86C);
                return;
            }

            vec1 = *reinterpret_cast<uint8_t**>(s + 4);
            begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
            uint32_t count1 = (begin1 == 0)
                                  ? 0
                                  : static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec1 + 8) - begin1) >> 3);
            target[1] = count1;

            vec0 = *reinterpret_cast<uint8_t**>(s);
            begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
            if (begin0 != 0) {
                end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
                if ((static_cast<int32_t>(end0 - begin0) >> 3) != 0) {
                    *reinterpret_cast<uint32_t*>(vec0 + 8) = end0 - 8;
                }
            }
        } else if (op == 0x1B) {
            ext_0069BD80(self);
        } else {
            uint8_t exc[48];
            ext_006A2B20(exc, 5, self);
            ext_006A6DD2(exc, 0x00A1A86C);
            return;
        }
    }
}
} // namespace lift_0069C4A0

// [0x00696440]
namespace lift_00696440 {
// @name Eul_FromHMatrix
// @summary Convert a 4x4 homogeneous matrix to Euler angles according to the packed axis/frame/parity/repetition order.


extern const int8_t mem_0098F5F8[];
extern const int8_t mem_0098F5F1[];
extern const int8_t mem_0098F5F0[];
extern const double mem_0098F648; // 1.907348633e-06

float* __cdecl fn_00696440(float* out, const float* mat, int order) {
    uint32_t o = static_cast<uint32_t>(order);
    int s = static_cast<int>(o & 1u);
    o >>= 1;
    int n = static_cast<int>(o & 1u);
    o >>= 1;
    int f = static_cast<int>(o & 1u);
    o >>= 1;
    int i_idx = static_cast<int>(o & 3u);

    int i = static_cast<int>(mem_0098F5F8[i_idx]);
    int j = static_cast<int>(mem_0098F5F1[i - f]);
    int k = static_cast<int>(mem_0098F5F0[i + f]);

    if (n == 1) {
        float m_ij = mat[3 * i + j];
        float m_ik = mat[3 * i + k];
        float cy = std::sqrt(m_ik * m_ik + m_ij * m_ij);
        if (static_cast<double>(cy) > mem_0098F648) {
            out[0] = std::atan2(m_ik, m_ij);
            out[1] = std::atan2(cy, mat[4 * i]);
            out[2] = std::atan2(mat[i + 3 * k], -mat[i + 3 * j]);
        } else {
            out[0] = std::atan2(-mat[j + 3 * k], mat[4 * k]);
            out[1] = std::atan2(cy, mat[4 * i]);
            out[2] = 0.0f;
        }
    } else {
        float m_ki = mat[3 * k + i];
        float m_ii = mat[4 * i];
        float cy = std::sqrt(m_ii * m_ii + m_ki * m_ki);
        if (static_cast<double>(cy) > mem_0098F648) {
            out[0] = std::atan2(mat[3 * j + k], mat[4 * j]);
            out[1] = std::atan2(-mat[3 * j + i], cy);
            out[2] = std::atan2(m_ki, m_ii);
        } else {
            out[0] = std::atan2(-mat[3 * k + j], mat[4 * k]);
            out[1] = std::atan2(-mat[3 * i + j], cy);
            out[2] = 0.0f;
        }
    }

    if (f == 1) {
        out[0] = -out[0];
        out[1] = -out[1];
        out[2] = -out[2];
    }

    if (s == 1) {
        float tmp = out[0];
        out[0] = out[2];
        out[2] = tmp;
    }

    out[3] = static_cast<float>(order);
    return out;
}
} // namespace lift_00696440

// [0x0069BE90]
namespace lift_0069BE90 {
// @name EmitContinueOrBreakJump_0069BE90
// @class ScriptParser
// @summary Emits a jump opcode (0x17) and patches pending 0x17/0x15 control-flow targets on the bytecode and control-flow stacks.
// @field Self +0x00 void* field_0x00
// @field Self +0x04 void* field_0x04
// @field Self +0x93 uint8_t field_0x93
// @field Self +0x94 uint32_t field_0x94
// @field Self +0x98 uint32_t field_0x98

extern void ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690
extern void* ext_006A2B20(void* self, uint32_t arg1, void* arg2); // ParseErrorException::ParseErrorException_006A2B20
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern uint32_t ext_0067F910(void* self); // Vector8::back
extern uint32_t ext_004ECA40(void* self, uint32_t index); // Vector8::operator[]
extern uintptr_t mem_00925134; // "P{b"

void fn_0069BE90(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* vec1 = *reinterpret_cast<uint8_t**>(s + 0x04);
    uint32_t begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
    uint8_t flag = 0;

    if (begin1 != 0 && (static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec1 + 8) - begin1) >> 3) != 0) {
        uint32_t end1 = *reinterpret_cast<uint32_t*>(vec1 + 8);
        if (begin1 > end1) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        uint32_t elem1_addr = end1 - 8;
        if (elem1_addr > *reinterpret_cast<uint32_t*>(vec1 + 8) ||
            elem1_addr < *reinterpret_cast<uint32_t*>(vec1 + 4)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        if (elem1_addr >= *reinterpret_cast<uint32_t*>(vec1 + 8)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        uint32_t* elem1 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem1_addr));
        flag = (*elem1 == 0x1C) ? 1 : 0;
    }

    vec1 = *reinterpret_cast<uint8_t**>(s + 0x04);
    begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
    uint32_t saved_idx = (begin1 == 0)
        ? 0
        : static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec1 + 8) - begin1) >> 3);

    uint32_t tmp_elem[2] = { 0x17, 0 };
    ext_00412690(vec1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp_elem)));

    while (true) {
        uint8_t* vec0 = *reinterpret_cast<uint8_t**>(s);
        uint32_t begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
        if (begin0 == 0 || (static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec0 + 8) - begin0) >> 3) == 0) {
            break;
        }
        uint32_t end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
        if (begin0 > end0) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        uint32_t elem0_addr = end0 - 8;
        if (elem0_addr > *reinterpret_cast<uint32_t*>(vec0 + 8) ||
            elem0_addr < *reinterpret_cast<uint32_t*>(vec0 + 4)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        if (elem0_addr >= *reinterpret_cast<uint32_t*>(vec0 + 8)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem0_addr)) != 0x17) {
            break;
        }

        vec0 = *reinterpret_cast<uint8_t**>(s);
        end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
        if (*reinterpret_cast<uint32_t*>(vec0 + 4) > end0) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        elem0_addr = end0 - 8;
        if (elem0_addr > *reinterpret_cast<uint32_t*>(vec0 + 8) ||
            elem0_addr < *reinterpret_cast<uint32_t*>(vec0 + 4)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        if (elem0_addr >= *reinterpret_cast<uint32_t*>(vec0 + 8)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        uint32_t idx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem0_addr) + 4);

        vec1 = *reinterpret_cast<uint8_t**>(s + 0x04);
        begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
        if (begin1 == 0 ||
            idx >= static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec1 + 8) - begin1) >> 3)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        uint32_t* target = reinterpret_cast<uint32_t*>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vec1 + 4) + 8 * idx));
        if (target[0] != 0x17) {
            uint8_t exc[48];
            ext_006A2B20(exc, 5, self);
            ext_006A6DD2(exc, 0x00A1A86C);
            return;
        }
        target[1] = saved_idx;

        vec0 = *reinterpret_cast<uint8_t**>(s);
        begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
        if (begin0 != 0) {
            end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
            if ((static_cast<int32_t>(end0 - begin0) >> 3) != 0) {
                *reinterpret_cast<uint32_t*>(vec0 + 8) = end0 - 8;
            }
        }
    }

    if (flag != 0) {
        uint32_t idx94 = *reinterpret_cast<uint32_t*>(s + 0x94);
        if (idx94 != *reinterpret_cast<uint32_t*>(s + 0x98)) {
            uint8_t exc[48];
            ext_006A2B20(exc, 0x0A, self);
            ext_006A6DD2(exc, 0x00A1A86C);
            return;
        }
        vec1 = *reinterpret_cast<uint8_t**>(s + 0x04);
        begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
        if (begin1 == 0 ||
            idx94 >= static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec1 + 8) - begin1) >> 3)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        uint32_t* target = reinterpret_cast<uint32_t*>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vec1 + 4) + 8 * idx94));
        vec1 = *reinterpret_cast<uint8_t**>(s + 0x04);
        begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
        target[1] = (begin1 == 0)
            ? 0
            : static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec1 + 8) - begin1) >> 3);
    } else {
        uint8_t* vec0 = *reinterpret_cast<uint8_t**>(s);
        uint32_t begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
        if (begin0 == 0 || (static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec0 + 8) - begin0) >> 3) == 0) {
            uint8_t exc[48];
            ext_006A2B20(exc, 0x0A, self);
            ext_006A6DD2(exc, 0x00A1A86C);
            return;
        }
        uint32_t* elem = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_0067F910(vec0)));
        if (elem[0] != 0x15) {
            uint8_t exc[48];
            ext_006A2B20(exc, 0x0A, self);
            ext_006A6DD2(exc, 0x00A1A86C);
            return;
        }
        elem = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_0067F910(*reinterpret_cast<void**>(s))));
        uint32_t idx = elem[1];
        uint32_t* target = reinterpret_cast<uint32_t*>(
            static_cast<uintptr_t>(ext_004ECA40(*reinterpret_cast<void**>(s + 0x04), idx)));
        vec1 = *reinterpret_cast<uint8_t**>(s + 0x04);
        begin1 = *reinterpret_cast<uint32_t*>(vec1 + 4);
        target[1] = (begin1 == 0)
            ? 0
            : static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec1 + 8) - begin1) >> 3);

        vec0 = *reinterpret_cast<uint8_t**>(s);
        begin0 = *reinterpret_cast<uint32_t*>(vec0 + 4);
        if (begin0 != 0) {
            uint32_t end0 = *reinterpret_cast<uint32_t*>(vec0 + 8);
            if ((static_cast<int32_t>(end0 - begin0) >> 3) != 0) {
                *reinterpret_cast<uint32_t*>(vec0 + 8) = end0 - 8;
            }
        }
    }

    tmp_elem[0] = 0x17;
    tmp_elem[1] = saved_idx;
    ext_00412690(*reinterpret_cast<void**>(s), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp_elem)));
    *(s + 0x93) = 0;
}
} // namespace lift_0069BE90

// [0x0069C5F0]
namespace lift_0069C5F0 {
// @name CloseControlFlowBlock_0069C5F0
// @class ControlFlowState
// @summary Resolves pending control-flow entries, validates the top 0x1B marker, pops it, records a 0x1C block entry and index, and dispatches patch/fixup for matching 0x15/0x17/0x1A tags.
// @field ControlFlowState +0x00 uint8_t* stack
// @field ControlFlowState +0x04 uint8_t* outVec
// @field ControlFlowState +0x93 uint8_t flag
// @field ControlFlowState +0x94 int32_t savedIndex
// @field ControlFlowState +0x98 int32_t index


extern void ext_0069C4A0(void* self); // ResolveControlFlowStack_0069C4A0
extern uint32_t ext_0067F910(uintptr_t self); // Vector8::back
extern void ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690
extern uint32_t ext_004ECA40(void* self, uint32_t index); // Vector8::operator[]
extern void ext_0069BD80(void* self); // PatchJumpTarget_0069BD80
extern int ext_0048FB60(void* self); // vfunc_9
extern void ext_0069B680(void* self); // initDefaultVtable
extern void* ext_006A2B20(void* self, uint32_t arg1, void* arg2); // ParseErrorException::ParseErrorException_006A2B20
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern uintptr_t mem_00925134; // "P{b"

void fn_0069C5F0(void* self) {
    uint8_t* self8 = static_cast<uint8_t*>(self);

    auto addr = [](uint32_t a) {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
    };
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(mem_00925134)();
    };
    auto raise_parse_error = [self](uint32_t code) {
        uint8_t exc[48];
        ext_006A2B20(exc, code, self);
        ext_006A6DD2(exc, 0x00A1A86C);
    };

    ext_0069C4A0(self);

    uint8_t* stack = *reinterpret_cast<uint8_t**>(self8 + 0x00);
    *reinterpret_cast<int32_t*>(self8 + 0x98) = 0;
    *reinterpret_cast<int32_t*>(self8 + 0x94) = -1;

    uint32_t begin0 = *reinterpret_cast<uint32_t*>(stack + 4);
    if (begin0 == 0) {
        raise_parse_error(3);
        return;
    }
    uint32_t end0 = *reinterpret_cast<uint32_t*>(stack + 8);
    if ((static_cast<int32_t>(end0 - begin0) >> 3) == 0) {
        raise_parse_error(3);
        return;
    }

    if (begin0 > end0) {
        invalid_parameter();
    }
    uint32_t top_addr = end0 - 8;
    if (top_addr > *reinterpret_cast<uint32_t*>(stack + 8) ||
        top_addr < *reinterpret_cast<uint32_t*>(stack + 4)) {
        invalid_parameter();
    }
    if (top_addr >= *reinterpret_cast<uint32_t*>(stack + 8)) {
        invalid_parameter();
    }

    uint32_t* top_elem = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(top_addr));
    if (top_elem[0] != 0x1B) {
        raise_parse_error(3);
        return;
    }

    // Index of the top marker's back entry, decremented, clamped at zero.
    uint32_t back_ptr = ext_0067F910(reinterpret_cast<uintptr_t>(stack));
    int32_t idx = static_cast<int32_t>(*reinterpret_cast<uint32_t*>(addr(back_ptr) + 4)) - 1;
    *reinterpret_cast<int32_t*>(self8 + 0x98) = idx;
    if (idx < 0) {
        *reinterpret_cast<int32_t*>(self8 + 0x98) = 0;
    }

    // Pop the last element of the stack vector if non-empty.
    uint8_t* stack2 = *reinterpret_cast<uint8_t**>(self8 + 0x00);
    uint32_t b0 = *reinterpret_cast<uint32_t*>(stack2 + 4);
    if (b0 != 0) {
        uint32_t e0 = *reinterpret_cast<uint32_t*>(stack2 + 8);
        if ((static_cast<int32_t>(e0 - b0) >> 3) != 0) {
            *reinterpret_cast<uint32_t*>(stack2 + 8) = e0 - 8;
        }
    }

    // Append the {0x1C, index} element to the output vector.
    uint32_t saved = static_cast<uint32_t>(*reinterpret_cast<int32_t*>(self8 + 0x98));
    uint32_t elem[2] = {0x1C, saved};
    uint8_t* outVec = *reinterpret_cast<uint8_t**>(self8 + 0x04);
    ext_00412690(outVec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem)));

    // Re-examine the stack; bail out if empty.
    uint8_t* stack3 = *reinterpret_cast<uint8_t**>(self8 + 0x00);
    *reinterpret_cast<uint8_t*>(self8 + 0x93) = 0;
    uint32_t b1 = *reinterpret_cast<uint32_t*>(stack3 + 4);
    if (b1 == 0) {
        return;
    }
    uint32_t e1 = *reinterpret_cast<uint32_t*>(stack3 + 8);
    if ((static_cast<int32_t>(e1 - b1) >> 3) == 0) {
        return;
    }

    uint32_t back2 = ext_0067F910(reinterpret_cast<uintptr_t>(stack3));
    uint8_t* vec1 = *reinterpret_cast<uint8_t**>(self8 + 0x04);
    int32_t idx2 = *reinterpret_cast<int32_t*>(self8 + 0x98);
    uint32_t q = ext_004ECA40(vec1, static_cast<uint32_t>(idx2));
    uint32_t tag = *reinterpret_cast<uint32_t*>(addr(q));

    if (tag == 0x1A) {
        ext_0069BD80(self);
        return;
    }
    if (tag != 0x15 && tag != 0x17) {
        return;
    }

    if (*reinterpret_cast<uint32_t*>(addr(back2)) != tag) {
        return;
    }
    uint8_t* vec1b = *reinterpret_cast<uint8_t**>(self8 + 0x04);
    int32_t r = ext_0048FB60(vec1b);
    *reinterpret_cast<uint32_t*>(addr(q) + 4) = static_cast<uint32_t>(r);
    ext_0069B680(*reinterpret_cast<void**>(self8 + 0x00));
    *reinterpret_cast<int32_t*>(self8 + 0x94) = *reinterpret_cast<int32_t*>(self8 + 0x98);
}
} // namespace lift_0069C5F0

// [0x00694B60] sub_00694B60 (166 bytes)
namespace lift_00694B60 {
// Known callee 0x00696440: Eul_FromHMatrix (Convert a 4x4 homogeneous matrix to Euler angles according to the packed axis/frame/parity/repetition order.)
extern float* ext_00696440(float* out, const float* mat, int order); // Eul_FromHMatrix

// @name EulerAnglesFromHMatrixReordered
// @summary Copies 9 dwords of a matrix into a stack scratch frame, permutes one copy into the other, calls Eul_FromHMatrix, and stores the 3 resulting Euler angles to out.
void fn_00694B60(const float* mat, int order, float* out) {
    // Scratch frame, indexed by byte offset from the frame base divided by 4.
    // f[8..10]  : output buffer for the callee
    // f[11..26] : matrix argument for the callee (aliases f[11..18] and f[19..27])
    float f[28];

    // Two copies of the first 9 dwords of mat.
    std::memcpy(&f[10], mat, 9 * sizeof(float));
    std::memcpy(&f[19], mat, 9 * sizeof(float));

    // Permute the second copy into the first copy.
    f[11] = f[22];
    f[12] = f[25];
    f[13] = f[20];
    f[15] = f[26];
    f[16] = f[21];
    f[18] = f[24];

    float* ret = ext_00696440(&f[8], &f[11], order);

    float r0 = ret[0];
    float r1 = ret[1];
    float r2 = ret[2];
    out[0] = r0;
    out[1] = r1;
    out[2] = r2;
}
} // namespace lift_00694B60

// [0x0069AAA0]
namespace lift_0069AAA0 {
struct Vec8Val {
    uint32_t words[2];
};

// Known callee 0x0069A590: RecordVector44::assignFrom (copy-assigns *this from src, 0x2C-byte records; returns this)
extern void* ext_0069A590(void* self, const void* src); // RecordVector44::assignFrom
// Known callee 0x00490960: moveRangeToDestAndDestroyTail_00490960 (writes {first, dest} to out)
extern void ext_00490960(void* self, void* out, uint32_t first, uint32_t dest, uint32_t check, uint32_t last); // moveRangeToDestAndDestroyTail_00490960
// Known callee 0x004ED7D0: Vector8::resize (resizes 8-byte-element vector to count; forwards val.words[1])
extern void ext_004ED7D0(void* self, uint32_t count, Vec8Val val); // Vector8::resize

// Import slots (IAT): 0x00924FDC = MSVCP80 basic_string::operator=, 0x00925134 = _invalid_parameter_noinfo
extern int mem_00924FDC;
extern int mem_00925134; // "P{b"
// Global value forwarded as Vec8Val::words[1]
extern uint32_t mem_00B599BC;

// @name ScriptParser::assignRecordsAndSyncVec8
// @class ScriptParser
// @summary Copies a string and a record vector from src, resizes the 8-byte-element vector at +0x18 to the record count, then stores each record's +0x20 value into the vector element selected by its +0x1C index.
// @field Unknown +0x0C uint8_t* field_0x0C
// @field Unknown +0x10 uint8_t* field_0x10
// @field Unknown +0x1C uint8_t* field_0x1C
// @field Unknown +0x20 uint8_t* field_0x20
// @field Unknown +0x28 uint8_t field_0x28[0x1C]
void __thiscall fn_0069AAA0(void* self, const void* src) {
    using InvalidParamFn = void(__cdecl*)();
    using AssignStringFn = void*(__thiscall*)(void* dst, const void* rhs);

    InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    AssignStringFn assign_string = *reinterpret_cast<AssignStringFn*>(&mem_00924FDC);

    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    const uint8_t* s = reinterpret_cast<const uint8_t*>(src);

    // this+0x28 = src+0x2C (string)
    assign_string(base + 0x28, s + 0x2C);
    // this+0x08 (record vector) = src+0x1C
    ext_0069A590(base + 0x08, s + 0x1C);

    if (lift_field<uint8_t*>(self, 0x1C) > lift_field<uint8_t*>(self, 0x20)) {
        invalid_param();
    }

    // Local {first, dest} pair filled by the callee.
    uint32_t out[2] = {0, 0};
    ext_00490960(base + 0x18,
                 out,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x18)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x1C))),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x18)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x20))));

    // Record count = (end - begin) / 0x2C, or 0 when begin is null.
    uint32_t count = 0;
    uint8_t* rv_begin = lift_field<uint8_t*>(self, 0x0C);
    if (rv_begin != nullptr) {
        ptrdiff_t bytes = lift_field<uint8_t*>(self, 0x10) - rv_begin;
        count = static_cast<uint32_t>(static_cast<int32_t>(bytes) / 0x2C);
    }

    Vec8Val val{};
    val.words[0] = 0;
    val.words[1] = mem_00B599BC;
    ext_004ED7D0(base + 0x18, count, val);

    // Scatter loop over records.
    uint8_t* rec = lift_field<uint8_t*>(self, 0x0C);
    for (;;) {
        if (lift_field<uint8_t*>(self, 0x0C) > lift_field<uint8_t*>(self, 0x10)) {
            invalid_param();
        }
        if (rec == lift_field<uint8_t*>(self, 0x10)) {
            break;
        }
        if (!(rec < lift_field<uint8_t*>(self, 0x10))) {
            invalid_param();
        }

        uint32_t index = lift_field<uint32_t>(rec, 0x1C);
        uint8_t* vec_begin = lift_field<uint8_t*>(self, 0x1C);
        if (vec_begin == nullptr) {
            invalid_param();
        }
        ptrdiff_t vec_count = (lift_field<uint8_t*>(self, 0x20) - vec_begin) >> 3;
        if (!(index < static_cast<uint32_t>(vec_count))) {
            invalid_param();
        }

        // vec[index].words[1] = rec->+0x20
        lift_field<uint32_t>(vec_begin, static_cast<ptrdiff_t>(index) * 8 + 4) =
            lift_field<uint32_t>(rec, 0x20);

        rec += 0x2C;
    }
}
} // namespace lift_0069AAA0

// [0x00695F90]
namespace lift_00695F90 {
extern void fn_006A6EAA(void); // thunk_MSVCR80__CIcos
extern void fn_006A6EB0(void); // thunk_MSVCR80__CIsin

extern uint32_t mem_0098F5F8;
extern uint32_t mem_0098F5F0;
extern uint32_t mem_0098F5F1;

// @name eulerToMatrix3x3
// @summary Converts Euler angles and a packed Euler order into a 3x3 rotation matrix.
extern void __cdecl fn_00695F90(float a0, float a1, float a2, float order, float* out_matrix) {
    (void)&fn_006A6EAA;
    (void)&fn_006A6EB0;

    int32_t ord = static_cast<int32_t>(order);
    uint32_t uord = static_cast<uint32_t>(ord);
    uint32_t odd = uord & 1u;
    uint32_t rep = (uord >> 1) & 1u;
    uint32_t frame = (uord >> 2) & 1u;
    uint32_t idx = (uord >> 3) & 3u;

    const int8_t* tbl_f8 = reinterpret_cast<const int8_t*>(&mem_0098F5F8);
    const int8_t* tbl_f0 = reinterpret_cast<const int8_t*>(&mem_0098F5F0);
    const int8_t* tbl_f1 = reinterpret_cast<const int8_t*>(&mem_0098F5F1);

    int32_t i = tbl_f8[idx];
    int32_t j = tbl_f0[i + static_cast<int32_t>(frame)];
    int32_t k = tbl_f1[i - static_cast<int32_t>(frame)];

    if (odd == 1u) {
        float tmp = a0;
        a0 = a2;
        a2 = tmp;
    }
    if (frame == 1u) {
        a0 = -a0;
        a1 = -a1;
        a2 = -a2;
    }

    double c0 = std::cos(static_cast<double>(a0));
    double c1 = std::cos(static_cast<double>(a1));
    double c2 = std::cos(static_cast<double>(a2));
    double s0 = std::sin(static_cast<double>(a0));
    double s1 = std::sin(static_cast<double>(a1));
    double s2 = std::sin(static_cast<double>(a2));

    double cc = c0 * c2;
    double cs = c0 * s2;
    double sc = s0 * c2;
    double ss = s0 * s2;

    if (rep == 1u) {
        out_matrix[i * 3 + i] = static_cast<float>(c1);
        out_matrix[i * 3 + j] = static_cast<float>(s0 * s1);
        out_matrix[i * 3 + k] = static_cast<float>(c0 * s1);

        out_matrix[j * 3 + i] = static_cast<float>(s1 * s2);
        out_matrix[j * 3 + j] = static_cast<float>(cc - ss * c1);
        out_matrix[j * 3 + k] = static_cast<float>(-(c1 * cs) - sc);

        out_matrix[k * 3 + i] = static_cast<float>(-(c2 * s1));
        out_matrix[k * 3 + j] = static_cast<float>(sc * c1 + cs);
        out_matrix[k * 3 + k] = static_cast<float>(cc * c1 - ss);
    } else {
        out_matrix[i * 3 + i] = static_cast<float>(c2 * c1);
        out_matrix[i * 3 + j] = static_cast<float>(sc * s1 - cs);
        out_matrix[i * 3 + k] = static_cast<float>(cc * s1 + ss);

        out_matrix[j * 3 + i] = static_cast<float>(s2 * c1);
        out_matrix[j * 3 + j] = static_cast<float>(ss * s1 + cc);
        out_matrix[j * 3 + k] = static_cast<float>(cs * s1 - sc);

        out_matrix[k * 3 + i] = static_cast<float>(-s1);
        out_matrix[k * 3 + j] = static_cast<float>(s0 * c1);
        out_matrix[k * 3 + k] = static_cast<float>(c0 * c1);
    }
}
} // namespace lift_00695F90

// [0x00694A70] sub_00694A70 (225 bytes)
namespace lift_00694A70 {
// Known callee 0x00695F90: eulerToMatrix3x3 (Converts Euler angles and a packed Euler order into a 3x3 rotation matrix.)
extern void ext_00695F90(float a0, float a1, float a2, float order, float* out_matrix); // eulerToMatrix3x3
extern int mem_0092F678;

// @name buildEulerMatrix_00694A70
// @summary Converts a 3-float angle vector and a signed-int order word into a 3x3 matrix at self, and stores the raw order word at +0x1C.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
void fn_00694A70(void* self, int32_t order_bits, const float* angles) {
    // Unsigned fix-up: a negative order word is offset by 2^32 before conversion.
    double order_d = static_cast<double>(order_bits);
    if (order_bits < 0) {
        order_d += static_cast<double>(std::bit_cast<float>(mem_0092F678));
    }
    const float order = static_cast<float>(order_d);

    const float a0 = angles[0];
    const float a1 = angles[1];
    const float a2 = angles[2];

    float out[9] = {};
    ext_00695F90(a0, a1, a2, order, out);

    // Stored transposed relative to the callee's row-major output.
    lift_field<float>(self, 0x00) = out[0];
    lift_field<float>(self, 0x04) = out[3];
    lift_field<float>(self, 0x08) = out[6];
    lift_field<float>(self, 0x0C) = out[1];
    lift_field<float>(self, 0x10) = out[4];
    lift_field<float>(self, 0x14) = out[7];
    lift_field<float>(self, 0x18) = out[2];
    lift_field<float>(self, 0x1C) = std::bit_cast<float>(order_bits);
    lift_field<float>(self, 0x20) = out[8];
}
} // namespace lift_00694A70

// [0x00694FB0]
namespace lift_00694FB0 {
// @name Acclaim2CharacterIO::buildEulerMatrixFromChannel_00694FB0
// @class Acclaim2CharacterIO
// @summary Maps a channel name string to an Euler order, zero-pads missing angle components, and builds a 3x3 matrix.


extern uint32_t mem_00AA3BAE;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t ext_00696820(void* str, uint32_t* out_size, uint8_t flag); // stringToPairedExtendedChannelIndex
extern void ext_00694A70(void* self, int32_t order_bits, const float* angles); // buildEulerMatrix_00694A70

void fn_00694FB0(void* self, void* channel_name_str, const float* angles) {
    (void)mem_00924FE0;
    (void)mem_00924FF4;
    float local_angles[3] = { angles[0], angles[1], angles[2] };
    uint32_t count = 0;
    uint8_t flag = static_cast<uint8_t>(mem_00AA3BAE & 0xFFu);
    uint32_t order_bits = ext_00696820(channel_name_str, &count, flag);
    if (count < 3) {
        for (uint32_t i = count; i < 3; ++i) {
            local_angles[i] = 0.0f;
        }
    }
    ext_00694A70(self, static_cast<int32_t>(order_bits), local_angles);
}
} // namespace lift_00694FB0

// [0x0069A2A0] sub_0069A2A0 (747 bytes)
namespace lift_0069A2A0 {
// Known callee 0x006998D0: Unknown::copyStringAndRecord (Copy-constructs the leading std::string from src, then copies the 16-byte record at +0x1C via ext_00699870; returns self.)
extern void* ext_006998D0(void* self, const void* src); // Vector44::copyStringAndRecord
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00675DB0: sub_00675DB0 (Auto-lifted identical-shape clone of 0x00553F70 (ScaledRangeDivide160).)
extern int32_t ext_00675DB0(void* self); // <ClassName> (unknown; accessed fields are raw offsets)::ScaledRangeDivide160
// Known callee 0x00699810: allocArray44_00699810 (Allocates an array of `count` 44-byte (0x2C) elements via the MFC80 allocator; throws if count*0x2C would overflow.)
extern void* ext_00699810(uint32_t count); // allocArray44_00699810
// Known callee 0x00699C70: uninitCopyRange_00699C70 (Copy-constructs 0x2c-byte elements from [first,last) into dst; returns end of written range.)
extern uint8_t* ext_00699C70(const uint8_t* first, const uint8_t* last, uint8_t* dst); // uninitCopyRange_00699C70
// Known callee 0x0069A0F0: sub_0069A0F0 (Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).) Stdcall; third arg is a pointer to the element value.
extern uint8_t* __stdcall ext_0069A0F0(uint8_t* base, uint32_t index, const void* value); // Vector44::initArrayElement
// Known callee 0x00672C20: DestroyStringElementRange (Iterates [first, last) over 0x2C-byte elements and destroys each one.)
extern void ext_00672C20(void* first, void* last); // DestroyStringElementRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 — frees the buffer.)
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00672E50: sub_00672E50 (Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).)
extern void ext_00672E50(void* self, void* edx_unused, void* a1, void* a2); // RecordVector44::DestroyRangeForward
// Known callee 0x0069A1C0: sub_0069A1C0 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).) Thiscall; returns end of written range.
extern void* ext_0069A1C0(void* self, const void* first, const void* last, void* out); // RecordVector44::DWORD_RangeCopy_thiscall
// Known callee 0x00699A50: CopyAssignElementRange (Copy-assigns *src into each 0x2C-byte element in [first, last).)
extern void ext_00699A50(uint8_t* first, uint8_t* last, const void* src); // CopyAssignElementRange
// Known callee 0x0069A130: sub_0069A130 (Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).)
extern uint32_t ext_0069A130(uint8_t* begin, uint8_t* end, uint8_t* value); // Vector44::RelocateRangeBackwardWrapper
// Known callee 0x00672590: sub_00672590 (Auto-lifted identical-shape clone of 0x005940E0 (Unknown::destructorBody_005940E0).) Destroys one 0x2C-byte element.
extern void ext_00672590(uint8_t* self); // destructorBody

namespace {
constexpr uint32_t kElemSize = 0x2C;
constexpr uint32_t kMaxElements = 0x5D1745D;

// (last - first) / 0x2C with signed truncation; 0 when first is null.
uint32_t elementsBetween(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return static_cast<uint32_t>(static_cast<int32_t>(last - first) / 44);
}
} // namespace

// @name Unknown vector insert-n (InsertCountCopies, 44-byte elements)
// @class Vector44
// @summary Inserts count copies of a 0x2C-byte element (copy of *value) at pos in the vector at self (begin +0x04, end +0x08, capacity end +0x0C); reallocates on growth and throws if the size would exceed the maximum.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0C uint8_t* field_0x0c
void fn_0069A2A0(void* self, void* sret_unused, void* pos, uint32_t count, const void* value) {
    (void)sret_unused;

    // Local temporary copy of *value (ebp-0x48); destroyed on every exit path.
    struct TempElement {
        uint8_t bytes[kElemSize];
        ~TempElement() { ext_00672590(bytes); }
    } tmp;
    ext_006998D0(tmp.bytes, value);

    if (count == 0) {
        return;
    }

    uint8_t*& begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& end = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& capEnd = lift_field<uint8_t*>(self, 0x0C);
    uint8_t* const at = static_cast<uint8_t*>(pos);

    const uint32_t size = elementsBetween(begin, end);
    const uint32_t capacity = elementsBetween(begin, capEnd);

    if (kMaxElements - size < count) {
        ext_00405FB0(nullptr); // throws "vector too long"
    }

    if (capacity >= size + count) {
        // Enough capacity: shift the tail in place.
        uint8_t* const oldEnd = end;
        const uint32_t after = elementsBetween(at, oldEnd);
        const uint32_t bytes = count * kElemSize;
        if (after >= count) {
            uint8_t* const tailFirst = oldEnd - bytes;
            end = static_cast<uint8_t*>(ext_0069A1C0(self, tailFirst, oldEnd, oldEnd));
            ext_0069A130(at, tailFirst, oldEnd);
            ext_00699A50(at, at + bytes, tmp.bytes);
        } else {
            ext_0069A1C0(self, at, oldEnd, at + bytes);
            ext_0069A0F0(oldEnd, count - after, tmp.bytes);
            end = oldEnd + bytes;
            ext_00699A50(at, oldEnd, tmp.bytes);
        }
    } else {
        // Reallocate: grow by 1.5x, but at least size + count.
        const uint32_t half = capacity >> 1;
        uint32_t newCap = (kMaxElements - half >= capacity) ? capacity + half : 0;
        if (newCap < size + count) {
            newCap = static_cast<uint32_t>(ext_00675DB0(self)) + count;
        }

        uint8_t* const oldBegin = begin;
        uint8_t* const oldEnd = end;
        uint8_t* const newBuf = static_cast<uint8_t*>(ext_00699810(newCap));
        uint8_t* constructedEnd = newBuf;

        try {
            uint8_t* const prefixEnd = ext_00699C70(oldBegin, at, newBuf);
            constructedEnd = prefixEnd;
            uint8_t* const fillEnd = ext_0069A0F0(prefixEnd, count, tmp.bytes);
            constructedEnd = fillEnd;
            constructedEnd = ext_00699C70(at, oldEnd, fillEnd);
        } catch (...) {
            ext_00672E50(self, nullptr, newBuf, constructedEnd);
            ext_006A5C5C(newBuf);
            throw;
        }

        if (oldBegin != nullptr) {
            ext_00672C20(oldBegin, oldEnd);
            ext_006A5C5C(oldBegin);
        }

        begin = newBuf;
        end = newBuf + (size + count) * kElemSize;
        capEnd = newBuf + newCap * kElemSize;
    }
}
} // namespace lift_0069A2A0

// [0x0069E880] sub_0069E880 (741 bytes)
namespace lift_0069E880 {
void* __thiscall ext_0069C150(void* self, const void* other);
void __thiscall ext_00405FB0(void* self);
std::int32_t __thiscall ext_00672410(void* self);
void* __cdecl ext_00672430(std::uint32_t count, std::uint32_t zero);
std::uint8_t* __cdecl ext_0069E6C0(const void* first, const void* last, void* dest,
                                   void* self, void* newBuf, std::uint32_t zero);
std::uint8_t* __thiscall ext_0069E810(void* self, void* dest, std::uint32_t count, const void* src);
void __thiscall ext_00673720(void* self, void* first, void* last);
void __cdecl ext_006A5C5C(void* p);
void __stdcall ext_006A6DD2(void* exc, void* throwInfo);
std::uint8_t* __thiscall ext_0069E850(void* self, const void* first, const void* last, void* out);
void __cdecl ext_0069E600(void* begin, void* end, const void* src);
std::uint32_t __cdecl ext_0069E7E0(void* begin, void* end, void* dst);
void __thiscall ext_00673420(void* obj);

// @name Array0x50::insertCopiesOf80ByteElement
// @class Array0x50
// @summary Inserts `count` copies of the 0x50-byte element at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_0069E880(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x03333333u;
    constexpr std::size_t kElemSize = 0x50u;
    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    alignas(4) std::uint8_t tmp[kElemSize];
    ext_0069C150(tmp, value);
    struct TempGuard {
        std::uint8_t* p;
        ~TempGuard() { ext_00673420(p); }
    } guard{tmp};

    std::uint8_t* const oldBegin = lift_field<std::uint8_t*>(self, 0x04);
    std::uint8_t* const oldEnd   = lift_field<std::uint8_t*>(self, 0x08);
    std::uint8_t* const oldCap   = lift_field<std::uint8_t*>(self, 0x0C);

    const std::uint32_t capCount = oldBegin ? elemCount(oldBegin, oldCap) : 0u;
    const std::uint32_t size     = oldBegin ? elemCount(oldBegin, oldEnd) : 0u;

    if (count == 0) {
        return;
    }

    if (kMaxElements - size < count) {
        ext_00405FB0(oldBegin);
    }

    const std::uint32_t newSize = size + count;
    if (capCount < newSize) {
        const std::uint32_t halfCap = capCount >> 1;
        std::uint32_t newCap = (kMaxElements - halfCap < capCount) ? 0u : (capCount + halfCap);
        if (newCap < newSize) {
            newCap = static_cast<std::uint32_t>(ext_00672410(self)) + count;
        }

        std::uint8_t* const newBuf = static_cast<std::uint8_t*>(ext_00672430(newCap, 0));
        std::uint8_t* constructedEnd = newBuf;
        try {
            constructedEnd = ext_0069E6C0(oldBegin, pos, newBuf, self, newBuf, 0);
            constructedEnd = ext_0069E810(self, constructedEnd, count, tmp);
            constructedEnd = ext_0069E6C0(pos, oldEnd, constructedEnd, self, newBuf, 0);
        } catch (...) {
            ext_00673720(self, newBuf, constructedEnd);
            ext_006A5C5C(newBuf);
            ext_006A6DD2(nullptr, nullptr);
            throw;
        }

        if (oldBegin) {
            ext_00673720(self, oldBegin, oldEnd);
            ext_006A5C5C(oldBegin);
        }

        lift_field<std::uint8_t*>(self, 0x04) = newBuf;
        lift_field<std::uint8_t*>(self, 0x08) = newBuf + newSize * kElemSize;
        lift_field<std::uint8_t*>(self, 0x0C) = newBuf + newCap * kElemSize;
        return;
    }

    const std::uint32_t tailCount = elemCount(pos, oldEnd);
    if (tailCount < count) {
        const std::uint32_t shiftBytes = count * kElemSize;
        std::uint8_t* const shiftedPos = pos + shiftBytes;
        ext_0069E850(self, pos, oldEnd, shiftedPos);
        try {
            ext_0069E810(self, oldEnd, count - tailCount, tmp);
        } catch (...) {
            ext_00673720(self, pos + shiftBytes, oldEnd + shiftBytes);
            ext_006A6DD2(nullptr, nullptr);
            throw;
        }
        lift_field<std::uint8_t*>(self, 0x08) = oldEnd + shiftBytes;
        ext_0069E600(pos, oldEnd, tmp);
    } else {
        const std::uint32_t shiftBytes = count * kElemSize;
        std::uint8_t* const tailSrc = oldEnd - shiftBytes;
        std::uint8_t* const newEnd = ext_0069E850(self, tailSrc, oldEnd, oldEnd);
        lift_field<std::uint8_t*>(self, 0x08) = newEnd;
        ext_0069E7E0(pos, tailSrc, oldEnd);
        ext_0069E600(pos, pos + shiftBytes, tmp);
    }
}
} // namespace lift_0069E880

// [0x0069EB70]
namespace lift_0069EB70 {
// @name Array0x50::insertOneAndGetIterator_0069EB70
// @class Array0x50
// @summary Inserts one 0x50-byte element at pos (validated against owner) and writes {self, iterator} to out.
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end

extern void ext_0069E880(void* self, std::uint32_t hiddenArg0, std::uint8_t* pos, std::uint32_t count, const void* value); // Array0x50::insertCopiesOf80ByteElement
extern int mem_00925134; // MSVCR80!_invalid_parameter_noinfo IAT slot (failure path only)

namespace {

constexpr std::intptr_t kElemSize = 0x50; // 80-byte elements

inline std::uintptr_t addr(const void* p) {
    return reinterpret_cast<std::uintptr_t>(p);
}

inline uint8_t* at_addr(std::uintptr_t a) {
    return reinterpret_cast<uint8_t*>(a);
}

// Calls the CRT invalid-parameter handler through the IAT slot (real access).
inline void invalid_parameter() {
    using Fn = void (*)();
    (*reinterpret_cast<Fn*>(&mem_00925134))();
}

} // namespace

void fn_0069EB70(void* self, void* out, void* owner, uint8_t* pos, const void* value) {
    // Phase 1: compute the insertion index of pos relative to begin.
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    std::intptr_t index = 0;

    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x08);
        std::intptr_t count = (static_cast<std::intptr_t>(addr(end)) -
                               static_cast<std::intptr_t>(addr(begin))) / kElemSize;
        if (count != 0) {
            if (addr(begin) > addr(end)) {
                invalid_parameter(); // range invariant violated
            }
            if (owner == nullptr || owner != self) {
                invalid_parameter(); // owner must be the container itself
            }
            index = (static_cast<std::intptr_t>(addr(pos)) -
                     static_cast<std::intptr_t>(addr(begin))) / kElemSize;
        }
    }

    // Phase 2: insert one element before pos.
    ext_0069E880(self, static_cast<std::uint32_t>(addr(owner)), pos, 1, value);

    // Phase 3: re-read the range and rebuild the iterator from the index.
    uint8_t* new_begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* new_end = lift_field<uint8_t*>(self, 0x08);
    if (addr(new_begin) > addr(new_end)) {
        invalid_parameter();
    }

    uint8_t* result = at_addr(addr(new_begin) + static_cast<std::uintptr_t>(index * kElemSize));
    if (addr(result) > addr(new_end) || addr(result) < addr(new_begin)) {
        invalid_parameter();
    }

    // Output: {self, iterator}.
    auto* out_bytes = static_cast<uint8_t*>(out);
    *reinterpret_cast<void**>(out_bytes) = self;
    *reinterpret_cast<uint8_t**>(out_bytes + 4) = result;
}
} // namespace lift_0069EB70

// [0x0069D750]
namespace lift_0069D750 {
// @name resolveDottedSymbol_0069D750
// @class ScriptParser
// @summary Scans an identifier (optionally followed by a dotted segment) at *cursor, looks up the leading identifier, and either maps the dotted tail via ext_0069D540, registers a leaf entry, or resolves the full path through the global resolver (throwing ParseErrorException when unresolved) and records it in the symbol vectors.
// @field Unknown +0x04 void* field_0x4
// @field Unknown +0x08 void* field_0x8
// @field Unknown +0x0C void* field_0xc
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x93 uint8_t field_0x93

int __cdecl ext_0069B100(int8_t c);
int __cdecl ext_0069B140(int8_t c);
void* __thiscall ext_00505D50(void* self, void* key);
uint32_t __thiscall ext_0069D540(void* self, const void* arg0, uint32_t arg1);
void __thiscall ext_00412690(void* self, uint32_t arg1);
void* __cdecl ext_00660A50(void);
void* __thiscall ext_006A2C30(void* self, const void* arg1, void* arg2);
void ext_006A6DD2(void);
bool __thiscall ext_00673050(void* self, const void* name, const uint32_t* key, bool throwOnDup);
void __thiscall ext_00672020(void* self);
void __thiscall ext_004E3D30(void* thisp, void* value);

extern uint32_t mem_0092501C;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00B599BC;
extern uint32_t mem_00B5A0B8;

struct ResolveSlot {
    uint32_t tag;
    void* ptr;
};

uint32_t __thiscall fn_0069D750(void* self, char** cursor, uint32_t arg2, uint32_t arg3) {
    uint8_t* self8 = static_cast<uint8_t*>(self);

    char* start = *cursor;
    char bl = *start;
    if (ext_0069B100(static_cast<int8_t>(bl)) != 0) {
        do {
            ++*cursor;
            bl = **cursor;
        } while (ext_0069B100(static_cast<int8_t>(bl)) != 0);
    }

    // s1 = std::string(start, cursor)
    uint8_t s1[28];
    reinterpret_cast<void*(__thiscall*)(void*, const char*, const char*)>(mem_0092501C)(s1, start, *cursor);
    void* lookup = ext_00505D50(*reinterpret_cast<void**>(self8 + 0x0C), s1);
    char* afterIdent = *cursor;

    if (bl == '.') {
        ++*cursor;
        while (ext_0069B140(static_cast<int8_t>(**cursor)) != 0) {
            ++*cursor;
        }
    }
    char* endPos = *cursor;

    if (reinterpret_cast<uintptr_t>(endPos) > reinterpret_cast<uintptr_t>(afterIdent)) {
        if (lookup != nullptr) {
            uint8_t s2[28];
            reinterpret_cast<void*(__thiscall*)(void*, const char*, const char*)>(mem_0092501C)(s2, afterIdent, endPos);
            uint32_t mapped = *static_cast<uint32_t*>(lookup);
            uint32_t result = ext_0069D540(self, s2, mapped);
            reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(s2);
            reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(s1);
            return result;
        }
    } else if (lookup != nullptr) {
        uint32_t mapped = *static_cast<uint32_t*>(lookup);
        uint32_t elem[2] = {0x12, mapped};
        ext_00412690(*reinterpret_cast<void**>(self8 + 0x04), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem)));
        self8[0x93] = 0;
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(s1);
        return 0x12;
    }

    // Unresolved locally: resolve the full dotted path through the global resolver.
    uint8_t s3[28];
    reinterpret_cast<void*(__thiscall*)(void*, const char*, const char*)>(mem_0092501C)(s3, start, *cursor);
    reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FDC)(s1, s3);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(s3);

    void* resolver = ext_00660A50();
    ResolveSlot tmp = {0, nullptr};
    using ResolveFn = void*(__thiscall*)(void*, void*, const void*, uint32_t, uint32_t);
    uint8_t* resolverVt = *static_cast<uint8_t**>(resolver);
    ResolveFn resolveFn = reinterpret_cast<ResolveFn>(*reinterpret_cast<void**>(resolverVt + 0x14));
    resolveFn(resolver, &tmp, s1, arg2, arg3);

    if (tmp.ptr == nullptr || static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp.ptr)) == mem_00B599BC) {
        uint8_t exc[0x20];
        ext_006A2C30(exc, s1, self);
        reinterpret_cast<void(__cdecl*)(void*, const void*)>(&ext_006A6DD2)(
            exc, reinterpret_cast<const void*>(0x00A1AAECu));
    }

    // Record the symbol in the vectors.
    uint8_t* vec8 = *reinterpret_cast<uint8_t**>(self8 + 0x08);
    uint32_t count8 = 0;
    {
        uint32_t b = *reinterpret_cast<uint32_t*>(vec8 + 0x04);
        if (b != 0) {
            count8 = static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(vec8 + 0x08) - b) >> 3);
        }
    }

    uint32_t idx = 0;
    if (mem_00B5A0B8 != 0 && *reinterpret_cast<uint32_t*>(self8 + 0x84) != 0) {
        uint8_t* vec20 = self8 + 0x20;
        uint32_t b = *reinterpret_cast<uint32_t*>(self8 + 0x24);
        if (b != 0) {
            idx = static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(self8 + 0x28) - b) >> 5);
        }
        void* found = ext_00505D50(vec20, s1);
        if (found != nullptr) {
            idx = *static_cast<uint32_t*>(found);
        } else {
            ext_00673050(vec20, s1, &idx, true);
        }
        uint32_t elem[2] = {idx, count8};
        ext_00412690(self8 + 0x50, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem)));
    }

    ext_00672020(&tmp);
    uint32_t elem2[2] = {0x3c, count8};
    ext_00412690(*reinterpret_cast<void**>(self8 + 0x04), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem2)));
    ext_004E3D30(*reinterpret_cast<void**>(self8 + 0x08), &tmp);

    self8[0x93] = 0;
    if (tmp.ptr != nullptr) {
        uint8_t* rvt = *reinterpret_cast<uint8_t**>(tmp.ptr);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(*reinterpret_cast<void**>(rvt + 0x78))(tmp.ptr, &tmp);
    }
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(s1);
    return 0x3c;
}
} // namespace lift_0069D750

// [0x0069B9E0]
namespace lift_0069B9E0 {
// @name ScriptParser::processTailElement_0069B9E0
// @class ScriptParser
// @summary Processes the last element of the secondary vector when the primary vector's last element maps to type 0x11, cloning/updating it and appending a tagged 8-byte entry to the primary vector.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08


    uint32_t __thiscall ext_0067F910(uintptr_t self);
    uint32_t __fastcall ext_0067F5A0(void* self);
    void* __thiscall ext_0041CF00(void* self, void* src);
    void* __thiscall ext_004ECB40(const void* self, void* out);
    void* __thiscall ext_0041CF50(void* self, void* other);
    uint32_t ext_00671100(int32_t index);
    void __thiscall ext_00412690(void* self, void* arg1);
    void __thiscall ext_00401CC0(void* self);
    void* __thiscall ext_00403560(void* self, const void* src);
    void ext_006A6DD2(void);

    extern void* mem_00B599BC;
    extern void* mem_00924FE4;

struct Pair8_0069B9E0 {
    uint32_t value;
    void* obj;
};

static void releasePairObj_0069B9E0(Pair8_0069B9E0* pair) {
    if (pair->obj != nullptr) {
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(pair->obj);
        auto fn78 = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x78 / 4]);
        fn78(pair->obj, pair);
    }
}

void __thiscall fn_0069B9E0(void* self) {
    void* vec2 = lift_field<void*>(self, 0x08);
    uintptr_t vec2_begin = lift_field<uintptr_t>(vec2, 0x04);
    if (vec2_begin == 0) {
        return;
    }
    uintptr_t vec2_end = lift_field<uintptr_t>(vec2, 0x08);
    if ((static_cast<int32_t>(vec2_end - vec2_begin) >> 3) == 0) {
        return;
    }

    void* vec1 = lift_field<void*>(self, 0x04);
    uintptr_t vec1_begin = lift_field<uintptr_t>(vec1, 0x04);
    if (vec1_begin == 0) {
        return;
    }
    uintptr_t vec1_end = lift_field<uintptr_t>(vec1, 0x08);
    if ((static_cast<int32_t>(vec1_end - vec1_begin) >> 3) == 0) {
        return;
    }

    uint32_t vec1_back = ext_0067F910(reinterpret_cast<uintptr_t>(vec1));
    if (ext_0067F5A0(reinterpret_cast<void*>(static_cast<uintptr_t>(vec1_back))) != 0x11) {
        return;
    }

    uint32_t vec2_back = ext_0067F910(reinterpret_cast<uintptr_t>(vec2));
    Pair8_0069B9E0 var_pair{};
    ext_0041CF00(&var_pair, reinterpret_cast<void*>(static_cast<uintptr_t>(vec2_back)));

    uintptr_t* vtable90 = *reinterpret_cast<uintptr_t**>(var_pair.obj);
    auto fn90 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable90[0x90 / 4]);
    if (fn90(var_pair.obj) != 0) {
        Pair8_0069B9E0 tmp_pair{};
        void* cloned = ext_004ECB40(&var_pair, &tmp_pair);
        ext_0041CF50(&var_pair, cloned);
        releasePairObj_0069B9E0(&tmp_pair);
    }

    void* obj = var_pair.obj;
    if (obj == nullptr || obj == mem_00B599BC) {
        releasePairObj_0069B9E0(&var_pair);
        return;
    }

    if (obj == reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00671100(6)))) {
        uint32_t back2 = ext_0067F910(reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x08)));
        ext_0041CF50(reinterpret_cast<void*>(static_cast<uintptr_t>(back2)), &var_pair);
        uint32_t entry[2] = { 0x38, 0 };
        ext_00412690(lift_field<void*>(self, 0x04), entry);
        ext_00401CC0(&var_pair);
        return;
    }

    uintptr_t* obj_vtable = *reinterpret_cast<uintptr_t**>(obj);
    auto fn4c = reinterpret_cast<uint8_t(__thiscall*)(void*)>(obj_vtable[0x4C / 4]);
    uint8_t flag = fn4c(obj);

    obj_vtable = *reinterpret_cast<uintptr_t**>(obj);
    auto fn54 = reinterpret_cast<uint32_t(__thiscall*)(void*, void*)>(obj_vtable[0x54 / 4]);
    uint32_t mode = fn54(obj, &var_pair);

    uint32_t tag = 0;
    switch (mode) {
        case 0:
            ext_00401CC0(&var_pair);
            return;
        case 1:
            tag = 0x36;
            break;
        case 2:
            tag = (flag != 0) ? 0x37 : 0x46;
            break;
        default: {
            uint8_t str_buf[32]{};
            uint8_t exc_buf[64]{};
            auto str_ctor = reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4);
            str_ctor(str_buf, "Unsupported method type");
            ext_00403560(exc_buf, str_buf);
            auto throw_fn = reinterpret_cast<void(__stdcall*)(void*, uint32_t)>(ext_006A6DD2);
            throw_fn(exc_buf, 0x009D47A4);
            return;
        }
    }

    uint32_t entry[2] = { tag, 0 };
    ext_00412690(lift_field<void*>(self, 0x04), entry);
    releasePairObj_0069B9E0(&var_pair);
}
} // namespace lift_0069B9E0

// [0x0069B800] sub_0069B800 (277 bytes)
namespace lift_0069B800 {
// Known callee 0x005010D0: ObjectRange::findByVirtualKeyChecked (thiscall: self = [this+0x18], arg = value; returns found element or null)
extern void* ext_005010D0(void* self, void* value); // ObjectRange::findByVirtualKeyChecked
// Known callee 0x00685E40: FindCachedEntry_00685E40 (thiscall: self = found element, arg = key string)
extern void ext_00685E40(void* self, void* key); // FindCachedEntry_00685E40
// Known callee 0x00685AE0: Unknown::setStringAndRefreshRef_00685AE0 (thiscall: self = found element, arg = string)
extern void ext_00685AE0(void* self, const void* arg); // setStringAndRefreshRef_00685AE0
// Known callee 0x0041A920: Unknown::push_back_0041A920 (thiscall: self = vector, arg = pointer to 4-byte element)
extern void ext_0041A920(void* self, uintptr_t* valuePtr); // push_back_0041A920
// Known callee 0x00527EC0: VectorPtrFindAndErase (thiscall: self = vector, arg = pointer to the element pointer)
extern int32_t ext_00527EC0(void* self, uintptr_t* target_ptr); // VectorPtrFindAndErase
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT thunk, cdecl: operator new(size); returns allocation or null)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006862C0: sub_006862C0 (thiscall: self = new object, args = arg1, arg2, arg3; returns this)
extern void* ext_006862C0(void* self, void* arg1, void* arg2, void* arg3); // initCachedEntry
// IAT slot MSVCP80 std::basic_string<char>::operator=(const string&); called through the slot.
extern int mem_00924FDC;

// @name resolveAndInsert_0069B800
// @summary Returns null unless +0x14 is set; looks up arg1 via +0x18 (or allocates a 0x90-byte object on miss), initializes the element with arg2/arg3/arg4, assigns arg4 to its +0x6C string, pushes the element into the +0x14 vector and, on the lookup-hit path, also erases it from the +0x18 vector; returns the element.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
void* fn_0069B800(void* self, void* arg1, void* arg2, void* arg3, const void* arg4) {
    using StringAssignFn = void* (*)(void* self, const void* rhs);

    if (lift_field<void*>(self, 0x14) == nullptr) {
        return nullptr;
    }

    void* ptr18 = lift_field<void*>(self, 0x18);
    void* found = nullptr;

    if (ptr18 != nullptr) {
        found = ext_005010D0(ptr18, arg1);
        if (found != nullptr) {
            ext_00685E40(found, arg2);
            ext_00685AE0(found, arg3);
            (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(
                static_cast<uint8_t*>(found) + 0x6C, arg4);

            uintptr_t slotInsert = reinterpret_cast<uintptr_t>(found);
            ext_0041A920(lift_field<void*>(self, 0x14), &slotInsert);

            uintptr_t slotErase = reinterpret_cast<uintptr_t>(found);
            ext_00527EC0(ptr18, &slotErase);
            return found;
        }
    }

    // Miss path: allocate a 0x90-byte object and initialize it (null if allocation failed;
    // the original then assigns through a null-based address, same as the asm).
    void* obj = ext_006A5C62(0x90);
    if (obj != nullptr) {
        found = ext_006862C0(obj, arg1, arg2, arg3);
    } else {
        found = nullptr;
    }

    (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(
        static_cast<uint8_t*>(found) + 0x6C, arg4);

    uintptr_t slotPush = reinterpret_cast<uintptr_t>(found);
    ext_0041A920(lift_field<void*>(self, 0x14), &slotPush);
    return found;
}
} // namespace lift_0069B800

// [0x0069DA50]
namespace lift_0069DA50 {
// @name Parser::parseDeclaration
// @class Parser
// @summary Parses an identifier declaration, registers it, and optionally parses its default value and trailing comment.
// @field Parser +0x04 void* tokenStream
// @field Parser +0x0c void* symbolTable
// @field Parser +0x10 void* lineNumbers
// @field Parser +0x14 void* declarations
// @field Parser +0x93 uint8_t field_0x93


extern int __cdecl ext_0069B100(int8_t c); // isIdentifierChar
extern bool __thiscall ext_00673050(void* self, const void* name, const uint32_t* key, bool throwOnDup); // Parser::InsertUniqueStringOrThrow
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void __thiscall ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690
extern void __thiscall ext_0069C330(void* self, char** cursor, uint8_t flag); // Parser::readQuotedStringAndPush
extern void __cdecl ext_006649D0(void* self); // std::string trim (trimStringInPlace_006649D0)
extern void* __thiscall ext_006829E0(void* self); // VTableDispatch::GetTableEntry28ViaSlot30
extern void* __thiscall ext_0069B800(void* self, void* arg1, void* arg2, void* arg3, const void* arg4); // resolveAndInsert_0069B800

extern uint32_t mem_0092531C;
extern uint32_t mem_0092501C;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FDC;

bool __thiscall fn_0069DA50(void* self, char** cursor, uint32_t lineNumber) {
    (void)mem_0092531C;
    (void)mem_0092501C;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_00924FDC;
    char* esi = *cursor;
    if (!std::isspace(static_cast<unsigned char>(*esi))) {
        return false;
    }

    while (std::isspace(static_cast<unsigned char>(*esi))) {
        ++esi;
    }

    if (*esi == '\0') {
        return false;
    }

    const char* identStart = esi;
    while (ext_0069B100(static_cast<int8_t>(*esi)) != 0) {
        ++esi;
    }

    std::string name(identStart, static_cast<const char*>(esi));
    if (name.empty()) {
        return false;
    }

    *cursor = esi;

    void* symbolTable = lift_field<void*>(self, 0x0C);
    uint32_t begin = lift_field<uint32_t>(symbolTable, 0x04);
    uint32_t index = 0;
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(symbolTable, 0x08);
        index = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 5);
    }

    ext_00673050(symbolTable, &name, &index, true);

    void* lineNumbers = lift_field<void*>(self, 0x10);
    ext_0041A920(lineNumbers, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lineNumber)));

    void* tokenStream = lift_field<void*>(self, 0x04);
    struct {
        uint32_t kind;
        uint32_t index;
    } tokenPair = {0x12, index};
    ext_00412690(tokenStream, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tokenPair)));

    lift_field<uint8_t>(self, 0x93) = 0;
    if (lift_field<uint32_t>(self, 0x14) == 0) {
        return true;
    }

    std::string value;
    std::string comment;

    while (std::isspace(static_cast<unsigned char>(*esi))) {
        ++esi;
    }

    bool parseComment = true;
    if (*esi == '=') {
        ++esi;
        while (std::isspace(static_cast<unsigned char>(*esi))) {
            ++esi;
        }

        const char* valStart = esi;
        bool active = true;
        while (*esi != '\0' && active) {
            char ch = *esi;
            ++esi;
            if (std::isspace(static_cast<unsigned char>(ch))) {
                continue;
            }
            if (ch == '"') {
                ext_0069C330(self, &esi, 0);
            } else if (ch == ';') {
                active = false;
                value = std::string(valStart, static_cast<const char*>(esi - 1));
            }
        }
        if (active) {
            parseComment = false;
        }
    }

    if (parseComment && *esi != '\0') {
        ++esi;
        while (std::isspace(static_cast<unsigned char>(*esi))) {
            ++esi;
        }
        if (*esi == '#') {
            ++esi;
            const char* cmtStart = esi;
            while (*esi != '\0' && *esi != '\n') {
                ++esi;
            }
            comment = std::string(cmtStart, static_cast<const char*>(esi));
        }
    }

    ext_006649D0(&value);
    void* entry = ext_006829E0(self);
    ext_0069B800(self, &name, entry, &value, &comment);

    return true;
}
} // namespace lift_0069DA50

// [0x00693820] sub_00693820 (1040 bytes)
namespace lift_00693820 {
// Known callee 0x0067B7F0: thiscall (self in ecx) on a float[3]; returns pointer to a float[3] result.
extern float* ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
// Known callee 0x006A6DE0: _ftol2_sse (double -> int32 truncation; value comes from the FPU stack in asm).
extern int32_t ext_006A6DE0(double v);

// Constants read from .rdata (real data reads, so kept as mem_ references).
extern int mem_0098F398;  // .rdata double 1e-06
extern int mem_00993838;  // .rdata float 0.0 (u32 0x00000000)
extern int mem_0092C510;  // .rdata double 2
extern int mem_00955090;  // .rdata double 6.2831854820251465
extern int mem_0093F7B8;  // .rdata float -1 (u32 0xBF800000)
extern int mem_0098F380;  // .rdata double 6.283185307179586

// Length of a float[3] computed in double precision (x87 intermediate), result stored as float.
static inline float len3f(float x, float y, float z) {
    const double x64 = x, y64 = y, z64 = z;
    return static_cast<float>(std::sqrt(x64 * x64 + y64 * y64 + z64 * z64));
}

// @name unwrapRotationVector_00693820
// @class RotVecUnwrapState (state struct passed as arg3)
// @summary Converts input vector a into a rotation vector out = (|a| + 2*pi*turns) * axis, where the axis is a/|a| (or a fallback axis from 0x67B7F0 when |a| < 1e-6), and turns is re-selected from the stored history; updates the state's axis/input history and turn count.
// @field RotVecUnwrapState +0x00 float axisPrev2_x
// @field RotVecUnwrapState +0x04 float axisPrev2_y
// @field RotVecUnwrapState +0x08 float axisPrev2_z
// @field RotVecUnwrapState +0x0C float axisPrev1_x
// @field RotVecUnwrapState +0x10 float axisPrev1_y
// @field RotVecUnwrapState +0x14 float axisPrev1_z
// @field RotVecUnwrapState +0x18 float inputPrev_x
// @field RotVecUnwrapState +0x1C float inputPrev_y
// @field RotVecUnwrapState +0x20 float inputPrev_z
// @field RotVecUnwrapState +0x24 int32_t turnCount
void fn_00693820(const float* a, float* out, void* s) {
    const double kEps    = *reinterpret_cast<const double*>(&mem_0098F398);
    const float  kZero   = *reinterpret_cast<const float*>(&mem_00993838);
    const double kTwo    = *reinterpret_cast<const double*>(&mem_0092C510);
    const double kTwoPiA = *reinterpret_cast<const double*>(&mem_00955090);
    const float  kNegOne = *reinterpret_cast<const float*>(&mem_0093F7B8);
    const double kTwoPiB = *reinterpret_cast<const double*>(&mem_0098F380);

    // 0x0C: lenA = |a|
    const float lenA = len3f(a[0], a[1], a[2]);

    // 0x18..0x20: axis R
    float R[3];
    if (static_cast<double>(lenA) < kEps) {
        // 0x693863: degenerate input; build a vector from state history
        // dot = V . W, V = axisPrev2, W = axisPrev1
        const double dd =
            static_cast<double>(lift_field<float>(s, 0x10)) * lift_field<float>(s, 0x04) +
            static_cast<double>(lift_field<float>(s, 0x0C)) * lift_field<float>(s, 0x00);
        const float dot = static_cast<float>(dd + static_cast<double>(lift_field<float>(s, 0x14)) * lift_field<float>(s, 0x08));

        // 0x30/0x34/0x38: 2*W
        const float t30 = static_cast<float>(kTwo * lift_field<float>(s, 0x0C));
        const float t34 = static_cast<float>(kTwo * lift_field<float>(s, 0x10));
        const float t38 = static_cast<float>(kTwo * lift_field<float>(s, 0x14));

        float P[3];  // 0x24..0x2c
        if (dot < kZero) {
            // 0x6938B4: P = V + 2W
            P[0] = static_cast<float>(static_cast<double>(lift_field<float>(s, 0x00)) + t30);
            P[1] = static_cast<float>(static_cast<double>(lift_field<float>(s, 0x04)) + t34);
            P[2] = static_cast<float>(static_cast<double>(lift_field<float>(s, 0x08)) + t38);
        } else {
            // 0x6938EB: P = 2W - V
            P[0] = static_cast<float>(static_cast<double>(t30) - lift_field<float>(s, 0x00));
            P[1] = static_cast<float>(static_cast<double>(t34) - lift_field<float>(s, 0x04));
            P[2] = static_cast<float>(static_cast<double>(t38) - lift_field<float>(s, 0x08));
        }
        const float* r = ext_0067B7F0(P);
        R[0] = r[0];
        R[1] = r[1];
        R[2] = r[2];
    } else {
        // 0x693909: normal path, R = a / |a|
        const float inv = static_cast<float>(1.0 / static_cast<double>(lenA));  // 0x40
        R[0] = static_cast<float>(static_cast<double>(a[0]) * inv);
        R[1] = static_cast<float>(static_cast<double>(a[1]) * inv);
        R[2] = static_cast<float>(static_cast<double>(inv) * a[2]);
    }

    // 0x24..0x2c: D = U - a, where U = inputPrev (state 0x18..0x20)
    float U[3];
    float D[3];
    for (int i = 0; i < 3; ++i) {
        U[i] = lift_field<float>(s, 0x18 + 4 * i);
        D[i] = static_cast<float>(static_cast<double>(U[i]) - a[i]);
    }
    const float lenD = len3f(D[0], D[1], D[2]);  // 0x10

    // 0x30/0x34/0x38: T = 2*pi(A) * R
    float T[3];
    for (int i = 0; i < 3; ++i) {
        T[i] = static_cast<float>(static_cast<double>(R[i]) * kTwoPiA);
    }

    // 0x24..0x2c: Q = a + T ; 0x30..0x38: E = U - Q
    float Q[3];
    float E[3];
    for (int i = 0; i < 3; ++i) {
        Q[i] = static_cast<float>(static_cast<double>(a[i]) + T[i]);
        E[i] = static_cast<float>(static_cast<double>(U[i]) - Q[i]);
    }
    const float lenE = len3f(E[0], E[1], E[2]);  // 0x14

    // 0x24..0x2c: Q2 = a - T ; E2 = U - Q2
    float Q2[3];
    float E2[3];
    for (int i = 0; i < 3; ++i) {
        Q2[i] = static_cast<float>(static_cast<double>(a[i]) - T[i]);
        E2[i] = static_cast<float>(static_cast<double>(U[i]) - Q2[i]);
    }
    const float lenE2 = len3f(E2[0], E2[1], E2[2]);  // 0x40

    // Select turn adjustment sel in {-1, 0, +1} (0x40)
    const double e = lenE;
    const double d = lenD;
    const double f = lenE2;
    float sel;
    if (e > d && f > d) {
        sel = 0.0f;  // 0x693B59 -> fldz
    } else if (!(d > e)) {
        sel = kNegOne;  // 0x693B7B
    } else {
        sel = (e < f) ? 1.0f : kNegOne;  // 0x693B7F / fld1
    }

    // Turn count n = trunc(turns +/- sel) (sub_006A6DE0 is _ftol2_sse, i.e. truncation)
    const int32_t nIn = lift_field<int32_t>(s, 0x24);
    const double biased = (nIn >= 0) ? static_cast<double>(nIn) + sel
                                     : static_cast<double>(nIn) - sel;
    const int32_t n = ext_006A6DE0(biased);

    // State update (asm order)
    lift_field<int32_t>(s, 0x24) = n;
    lift_field<float>(s, 0x00) = lift_field<float>(s, 0x0C);
    lift_field<float>(s, 0x04) = lift_field<float>(s, 0x10);
    lift_field<float>(s, 0x08) = lift_field<float>(s, 0x14);
    lift_field<float>(s, 0x0C) = R[0];
    lift_field<float>(s, 0x10) = R[1];
    lift_field<float>(s, 0x14) = R[2];
    lift_field<float>(s, 0x18) = a[0];
    lift_field<float>(s, 0x1C) = a[1];
    lift_field<float>(s, 0x20) = a[2];

    // 0x40: G = n*2*pi + |a|
    const float G = static_cast<float>(static_cast<double>(n) * kTwoPiB + static_cast<double>(lenA));

    // out = G * R
    out[0] = static_cast<float>(static_cast<double>(G) * R[0]);
    out[1] = static_cast<float>(static_cast<double>(G) * R[1]);
    out[2] = static_cast<float>(static_cast<double>(G) * R[2]);
}
} // namespace lift_00693820

// [0x00694520]
namespace lift_00694520 {
// Known callee 0x006940C0: Quat4f::toAxisAngle (Converts a unit-ish quaternion (w,x,y,z) to axis-angle: angle = 2*acos(w), axis = xyz/sin(half-angle), or (1,0,0) when the sine is below 1e-6; normalizes first when w > 1.)
// Callee pops its two stack args (ret 8); self is passed in ecx.
extern void ext_006940C0(float* self, float* axis, float* angle); // Quat4f::toAxisAngle
// Known callee 0x00693820: unwrapRotationVector_00693820 (rotation vector from a, unwrapped against the state history.)
// Callee pops its three stack args (ret 0xC).
extern void ext_00693820(const float* a, float* out, void* s); // unwrapRotationVector_00693820
// Known callee 0x0067B7F0: fallback-axis / normalize helper. self in ecx, one float arg left on the stack
// by the callee (not popped), returns a pointer in eax.
extern void* ext_0067B7F0(void* self, float len); // normalizeVec3ReturnSelf
// Known callee 0x00575350: Quat::setAxisAngle (Sets a quaternion (w, x, y, z) from an axis vector and rotation angle in radians.)
// self in ecx; stack args axis, angle (ret 8).
extern void ext_00575350(void* self, const float* axis, float angle); // Quat::setAxisAngle
// Note: the original calls thunk_MSVCR80__CIsqrt (0x006A7250), an IAT forwarder to CRT sqrt.
// It is replaced here with std::sqrt on the modeled x87 stack.

namespace {
inline float ld_f(const uint8_t* p) { float f; std::memcpy(&f, p, 4); return f; }
inline void  st_f(uint8_t* p, float f) { std::memcpy(p, &f, 4); }
inline uint32_t ld_u(const uint8_t* p) { uint32_t u; std::memcpy(&u, p, 4); return u; }
inline void  st_u(uint8_t* p, uint32_t u) { std::memcpy(p, &u, 4); }
inline float* ptr_f(uint32_t v) { return reinterpret_cast<float*>(static_cast<uintptr_t>(v)); }
}  // namespace

// @name Quat::blendAxisAngleUnwrapped
// @class Quat
// @summary Blends two quaternions a1 and a2 in axis-angle space with weight a3 (t): each is converted to axis-angle, each rotation vector is unwrapped against its stored history (0x693820), the blend (1-t)*r1 + t*r2 is taken, and this quaternion is set from its norm and direction via Quat::setAxisAngle.
// (Transcribed instruction-by-instruction: a byte-addressed frame `fr` with a tracked esp `sp`
//  (entry esp = 0x60; [esp+X] = fr[sp+X]); the x87 stack is modeled as st[8] with `top`.
//  Stack args: a1 (0x64), a2 (0x68), a3 float t (0x6C), a4 (0x70), a5 (0x74).)
void fn_00694520(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    alignas(8) uint8_t fr[0x80] = {};
    int sp = 0x60;                       // entry esp
    st_u(fr + 0x64, a1);
    st_u(fr + 0x68, a2);
    st_u(fr + 0x6C, a3);
    st_u(fr + 0x70, a4);
    st_u(fr + 0x74, a5);

    double st[8] = {};
    int top = 0;
    auto S = [&](int off) -> uint8_t* { return fr + sp + off; };
    auto fpush = [&](double v) { top = (top + 7) & 7; st[top] = v; };
    auto fpop = [&] { top = (top + 1) & 7; };
    auto ST = [&](int i) -> double& { return st[(top + i) & 7]; };
    auto fxch = [&](int i) { double t = ST(0); ST(0) = ST(i); ST(i) = t; };

    uint32_t ecx = 0, edx = 0, eax = 0;
    int ecx_i = 0, edx_i = 0, eax_i = 0;
    void* esi = self;

    // 694520: sub esp,0x40
    sp -= 0x40;
    // 694523: fldz
    fpush(0.0);
    // 694525: push esi            (caller's esi is not modeled)
    sp -= 4;
    // 694526: fst dword [esp+0x10]
    st_f(S(0x10), (float)ST(0));
    // 69452A: mov esi,ecx
    esi = self;
    // 69452C: fst dword [esp+0xc]
    st_f(S(0x0C), (float)ST(0));
    // 694530: lea eax,[esp+0x48]          -> &a1 slot
    eax_i = sp + 0x48;
    // 694534: fst dword [esp+0x8]
    st_f(S(0x08), (float)ST(0));
    // 694538: push eax                    (pointer, consumed by callee below)
    sp -= 4;
    // 694539: fst dword [esp+0x20]
    st_f(S(0x20), (float)ST(0));
    // 69453D: lea ecx,[esp+0xc]           -> axis slot
    ecx_i = sp + 0x0C;
    // 694541: fst dword [esp+0x1c]
    st_f(S(0x1C), (float)ST(0));
    // 694545: push ecx                    (pointer)
    sp -= 4;
    // 694546: mov ecx,[esp+0x50]          -> a1 (quaternion pointer)
    ecx = ld_u(S(0x50));
    // 69454A: fstp dword [esp+0x1c]
    st_f(S(0x1C), (float)ST(0));
    fpop();
    // 69454E: fld dword [esp+0x58]        -> a3 (t)
    fpush(ld_f(S(0x58)));
    // 694552: fld1
    fpush(1.0);
    // 694554: fsubrp st(1), st            -> ST1 = ST0 - ST1 = 1 - t
    ST(1) = ST(0) - ST(1);
    fpop();
    // 694556: fstp dword [esp+0xc]        -> (1 - t)
    st_f(S(0x0C), (float)ST(0));
    fpop();
    // 69455A: call sub_006940C0           (self=ecx=a1, axis=slot, angle=&a1 slot; ret 8)
    ext_006940C0(ptr_f(ecx), reinterpret_cast<float*>(fr + ecx_i), reinterpret_cast<float*>(fr + eax_i));
    sp += 8;
    // 69455F: mov ecx,[esp+0x4c]          -> a2
    ecx = ld_u(S(0x4C));
    // 694563: lea edx,[esp+0x4c]          -> &a2 slot
    edx_i = sp + 0x4C;
    // 694567: push edx
    sp -= 4;
    // 694568: lea eax,[esp+0x18]          -> out slot
    eax_i = sp + 0x18;
    // 69456C: push eax
    sp -= 4;
    // 69456D: call sub_006940C0           (self=ecx=a2, axis=eax slot, angle=&a2 slot; ret 8)
    ext_006940C0(ptr_f(ecx), reinterpret_cast<float*>(fr + eax_i), reinterpret_cast<float*>(fr + edx_i));
    sp += 8;
    // 694572: fld dword [esp+0x8]         -> axis1.x
    fpush(ld_f(S(0x08)));
    // 694576: fld dword [esp+0x48]        -> angle1
    fpush(ld_f(S(0x48)));
    // 69457A: mov ecx,[esp+0x54]          -> a4
    ecx = ld_u(S(0x54));
    // 69457E: fld st(0)
    fpush(ST(0));
    // 694580: push ecx                    (a4 stored in the slot as s for 0x693820)
    sp -= 4;
    st_u(S(0), ecx);
    // 694581: fmulp st(2), st             -> ST2 = ST2 * ST0; pop
    ST(2) = ST(2) * ST(0);
    fpop();
    // 694583: lea edx,[esp+0xc]           -> axis1 out
    edx_i = sp + 0x0C;
    // 694587: fxch st(1)
    fxch(1);
    // 694589: push edx
    sp -= 4;
    // 69458A: lea eax,[esp+0x34]          -> vector a (0x48)
    eax_i = sp + 0x34;
    // 69458E: fstp dword [esp+0x34]
    st_f(S(0x34), (float)ST(0));
    fpop();
    // 694592: push eax
    sp -= 4;
    // 694593: fld dword [esp+0x18]        -> axis1.y
    fpush(ld_f(S(0x18)));
    // 694597: mov ecx,esi                 (ecx is reloaded before use; not needed)
    // 694599: fmul st, st(1)
    ST(0) = ST(0) * ST(1);
    // 69459B: fstp dword [esp+0x3c]
    st_f(S(0x3C), (float)ST(0));
    fpop();
    // 69459F: fmul dword [esp+0x1c]       -> * axis1.z
    ST(0) = ST(0) * (double)ld_f(S(0x1C));
    // 6945A3: fstp dword [esp+0x40]
    st_f(S(0x40), (float)ST(0));
    fpop();
    // 6945A7: fld dword [esp+0x20]        -> axis2.x
    fpush(ld_f(S(0x20)));
    // 6945AB: fld dword [esp+0x58]        -> angle2
    fpush(ld_f(S(0x58)));
    // 6945AF: fld st(0)
    fpush(ST(0));
    // 6945B1: fmulp st(2), st
    ST(2) = ST(2) * ST(0);
    fpop();
    // 6945B3: fxch st(1)
    fxch(1);
    // 6945B5: fstp dword [esp+0x44]
    st_f(S(0x44), (float)ST(0));
    fpop();
    // 6945B9: fld dword [esp+0x24]        -> axis2.y
    fpush(ld_f(S(0x24)));
    // 6945BD: fmul st, st(1)
    ST(0) = ST(0) * ST(1);
    // 6945BF: fstp dword [esp+0x48]
    st_f(S(0x48), (float)ST(0));
    fpop();
    // 6945C3: fmul dword [esp+0x28]       -> * axis2.z
    ST(0) = ST(0) * (double)ld_f(S(0x28));
    // 6945C7: fstp dword [esp+0x4c]
    st_f(S(0x4C), (float)ST(0));
    fpop();
    // 6945CB: fldz
    fpush(0.0);
    // 6945CD: fst dword [esp+0x1c]
    st_f(S(0x1C), (float)ST(0));
    // 6945D1: fst dword [esp+0x18]
    st_f(S(0x18), (float)ST(0));
    // 6945D5: fst dword [esp+0x14]
    st_f(S(0x14), (float)ST(0));
    // 6945D9: fst dword [esp+0x28]
    st_f(S(0x28), (float)ST(0));
    // 6945DD: fst dword [esp+0x24]
    st_f(S(0x24), (float)ST(0));
    // 6945E1: fstp dword [esp+0x20]
    st_f(S(0x20), (float)ST(0));
    fpop();
    // 6945E5: call sub_00693820           (a=vector at 0x48, out=0x24, s=a4; ret 0xC)
    ext_00693820(reinterpret_cast<const float*>(fr + eax_i), reinterpret_cast<float*>(fr + edx_i), ptr_f(a4));
    sp += 12;
    // 6945EA: mov ecx,[esp+0x58]          -> a5
    ecx = ld_u(S(0x58));
    // 6945EE: push ecx                    (a5 stored as s)
    sp -= 4;
    st_u(S(0), ecx);
    // 6945EF: lea edx,[esp+0x18]          -> out2 (0x30)
    edx_i = sp + 0x18;
    // 6945F3: push edx
    sp -= 4;
    // 6945F4: lea eax,[esp+0x40]          -> vector b (0x54)
    eax_i = sp + 0x40;
    // 6945F8: push eax
    sp -= 4;
    // 6945F9: mov ecx,esi
    // 6945FB: call sub_00693820           (a=b, out=out2, s=a5; ret 0xC)
    ext_00693820(reinterpret_cast<const float*>(fr + eax_i), reinterpret_cast<float*>(fr + edx_i), ptr_f(a5));
    sp += 12;
    // 694600: fld dword [esp+0x14]        -> out2.x
    fpush(ld_f(S(0x14)));
    // 694604: fld dword [esp+0x50]        -> a3 (t)
    fpush(ld_f(S(0x50)));
    // 694608: fld st(0)
    fpush(ST(0));
    // 69460A: fmulp st(2), st
    ST(2) = ST(2) * ST(0);
    fpop();
    // 69460C: fxch st(1)
    fxch(1);
    // 69460E: fstp dword [esp+0x2c]
    st_f(S(0x2C), (float)ST(0));
    fpop();
    // 694612: fld dword [esp+0x18]        -> out2.y
    fpush(ld_f(S(0x18)));
    // 694616: fmul st, st(1)
    ST(0) = ST(0) * ST(1);
    // 694618: fstp dword [esp+0x30]
    st_f(S(0x30), (float)ST(0));
    fpop();
    // 69461C: fmul dword [esp+0x1c]       -> * out2.z
    ST(0) = ST(0) * (double)ld_f(S(0x1C));
    // 694620: fstp dword [esp+0x34]
    st_f(S(0x34), (float)ST(0));
    fpop();
    // 694624: fld dword [esp+0x8]         -> out1.x
    fpush(ld_f(S(0x08)));
    // 694628: fld dword [esp+0x4]         -> (1 - t)
    fpush(ld_f(S(0x04)));
    // 69462C: fld st(0)
    fpush(ST(0));
    // 69462E: fmulp st(2), st
    ST(2) = ST(2) * ST(0);
    fpop();
    // 694630: fxch st(1)
    fxch(1);
    // 694632: fstp dword [esp+0x14]
    st_f(S(0x14), (float)ST(0));
    fpop();
    // 694636: fld dword [esp+0xc]         -> out1.y
    fpush(ld_f(S(0x0C)));
    // 69463A: fmul st, st(1)
    ST(0) = ST(0) * ST(1);
    // 69463C: fstp dword [esp+0x18]
    st_f(S(0x18), (float)ST(0));
    fpop();
    // 694640: fmul dword [esp+0x10]       -> * out1.z
    ST(0) = ST(0) * (double)ld_f(S(0x10));
    // 694644: fstp dword [esp+0x1c]
    st_f(S(0x1C), (float)ST(0));
    fpop();
    // 694648: fld dword [esp+0x14]        -> (1-t)*out1.x
    fpush(ld_f(S(0x14)));
    // 69464C: fadd dword [esp+0x2c]       -> + t*out2.x
    ST(0) = ST(0) + (double)ld_f(S(0x2C));
    // 694650: fstp dword [esp+0x20]
    st_f(S(0x20), (float)ST(0));
    fpop();
    // 694654: fld dword [esp+0x18]        -> (1-t)*out1.y
    fpush(ld_f(S(0x18)));
    // 694658: fadd dword [esp+0x30]       -> + t*out2.y
    ST(0) = ST(0) + (double)ld_f(S(0x30));
    // 69465C: fstp dword [esp+0x24]
    st_f(S(0x24), (float)ST(0));
    fpop();
    // 694660: fld dword [esp+0x1c]        -> (1-t)*out1.z
    fpush(ld_f(S(0x1C)));
    // 694664: fadd dword [esp+0x34]       -> + t*out2.z
    ST(0) = ST(0) + (double)ld_f(S(0x34));
    // 694668: fstp dword [esp+0x28]
    st_f(S(0x28), (float)ST(0));
    fpop();
    // 69466C: fld dword [esp+0x24]        -> R.y
    fpush(ld_f(S(0x24)));
    // 694670: fld dword [esp+0x20]        -> R.x
    fpush(ld_f(S(0x20)));
    // 694674: fld dword [esp+0x28]        -> R.z
    fpush(ld_f(S(0x28)));
    // 694678: fld st(2)                   -> copy of R.y
    fpush(ST(2));
    // 69467A: fmulp st(3), st             -> ST3 = R.y * R.y; pop
    ST(3) = ST(3) * ST(0);
    fpop();
    // 69467C: fld st(1)                   -> copy of R.x
    fpush(ST(1));
    // 69467E: fmulp st(2), st             -> ST2 = R.x * R.x; pop
    ST(2) = ST(2) * ST(0);
    fpop();
    // 694680: fxch st(2)
    fxch(2);
    // 694682: faddp st(1), st
    ST(1) = ST(1) + ST(0);
    fpop();
    // 694684: fld st(1)                   -> copy of R.z
    fpush(ST(1));
    // 694686: fmulp st(2), st             -> ST2 = R.z * R.z; pop
    ST(2) = ST(2) * ST(0);
    fpop();
    // 694688: faddp st(1), st             -> |R|^2
    ST(1) = ST(1) + ST(0);
    fpop();
    // 69468A: call thunk_MSVCR80__CIsqrt  -> ST0 = sqrt(ST0)
    ST(0) = std::sqrt(ST(0));
    // 69468F: fstp dword [esp+0x50]       -> |R| overwrites the a3 slot
    st_f(S(0x50), (float)ST(0));
    fpop();
    // 694693: fld dword [esp+0x50]        -> |R|
    fpush(ld_f(S(0x50)));
    // 694697: push ecx                    (placeholder, overwritten next)
    sp -= 4;
    // 694698: lea ecx,[esp+0x24]          -> R (vector at 0x3C)
    ecx_i = sp + 0x24;
    // 69469C: fstp dword [esp]            -> |R| as stack arg
    st_f(S(0), (float)ST(0));
    fpop();
    // 69469F: call sub_0067B7F0           (self=ecx=&R, arg |R| left on stack; returns eax)
    void* ret_eax = ext_0067B7F0(fr + ecx_i, ld_f(S(0)));
    // 6946A4: push eax                    (axis pointer)
    sp -= 4;
    // 6946A5: mov ecx,esi
    // 6946A7: call sub_00575350           (self=esi, axis=eax, angle=|R| at [esp+4]; ret 8)
    ext_00575350(esi, static_cast<const float*>(ret_eax), ld_f(S(4)));
    sp += 8;
    // 6946AC: pop esi
    sp += 4;
    // 6946AD: add esp,0x40
    sp += 0x40;
    // 6946B0: ret 0x14                    (sp == entry esp here)
    (void)eax;
    (void)edx;
    (void)ecx;
}
} // namespace lift_00694520

// [0x0069C760]
namespace lift_0069C760 {
// @name ScriptParser::serializeBase64_0069C760
// @class ScriptParser
// @summary Serializes multiple internal vectors and state into a byte buffer, base64-encodes it into out, and appends 0x7F.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x20 uint8_t[16] field_0x20
// @field Unknown +0x30 uint8_t[16] field_0x30
// @field Unknown +0x50 uint8_t[16] field_0x50
// @field Unknown +0x70 uint8_t[16] field_0x70


extern void* __thiscall ext_006A0670(void* self); // zeroFields4_8_C
extern void __thiscall ext_00698ED0(void* self, uint32_t value); // VectorU8::pushBackU32
extern void __thiscall ext_00698F80(void* self, const void* str); // VectorU8::appendStringWithNull
extern void __thiscall ext_00698EC0(void* self, char val); // ByteVector::push_back_val
extern void __thiscall ext_0069B790(void* self, uint32_t n, const uint32_t* val); // U32Vector::assignFill
extern void __thiscall ext_00672350(void* self, void* buf); // ScriptParser::call_pushBackU32
extern void __thiscall ext_00698960(void* self, void* out); // ScriptParser::encodeRangeBase64AppendDel_00698960
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_00436F30(void* self); // clearVectorBuffer
extern void (*mem_00925134)(); // "P{b"

namespace {
struct RawVec {
    uint32_t proxy;
    uint8_t* begin;
    uint8_t* end;
    uint8_t* cap;
};
} // namespace

void __thiscall fn_0069C760(void* self, void* out) {
    (void)mem_00925134;
    uint8_t buf[16];
    std::memset(buf, 0, sizeof(buf));
    ext_006A0670(buf);

    RawVec* vec20 = reinterpret_cast<RawVec*>(reinterpret_cast<uint8_t*>(self) + 0x20);
    uint32_t n1 = vec20->begin ? static_cast<uint32_t>((vec20->end - vec20->begin) / 0x20) : 0;
    ext_00698ED0(buf, n1);
    for (uint8_t* it = vec20->begin; it != vec20->end; it += 0x20) {
        ext_00698F80(buf, it);
        ext_00698ED0(buf, *reinterpret_cast<uint32_t*>(it + 0x1c));
    }

    RawVec* vec30 = reinterpret_cast<RawVec*>(reinterpret_cast<uint8_t*>(self) + 0x30);
    uint32_t n2 = vec30->begin ? static_cast<uint32_t>((vec30->end - vec30->begin) / 0x20) : 0;
    ext_00698ED0(buf, n2);
    for (uint8_t* it = vec30->begin; it != vec30->end; it += 0x20) {
        ext_00698ED0(buf, *reinterpret_cast<uint32_t*>(it + 0x1c));
        ext_00698F80(buf, it);
    }

    RawVec* vec10 = lift_field<RawVec*>(self, 0x10);
    uint32_t n3 = vec10->begin ? static_cast<uint32_t>((vec10->end - vec10->begin) / 4) : 0;
    ext_00698ED0(buf, n3);
    for (uint8_t* it = vec10->begin; it != vec10->end; it += 4) {
        void* item = *reinterpret_cast<void**>(it);
        void* target = lift_field<void*>(item, 0x28);
        using FnGetByte = char (__thiscall*)(void*);
        void** vtable = *reinterpret_cast<void***>(target);
        FnGetByte fn = reinterpret_cast<FnGetByte>(vtable[0x30 / sizeof(void*)]);
        char b = fn(target);
        ext_00698EC0(buf, b);
    }

    RawVec* vec08 = lift_field<RawVec*>(self, 0x08);
    uint32_t n4 = vec08->begin ? static_cast<uint32_t>((vec08->end - vec08->begin) / 8) : 0;
    RawVec flags{};
    uint32_t zero = 0;
    ext_0069B790(&flags, n4, &zero);
    ext_00698ED0(buf, n4);

    RawVec* vec50 = reinterpret_cast<RawVec*>(reinterpret_cast<uint8_t*>(self) + 0x50);
    uint32_t n5 = vec50->begin ? static_cast<uint32_t>((vec50->end - vec50->begin) / 8) : 0;
    ext_00698ED0(buf, n5);
    for (uint8_t* it = vec50->begin; it != vec50->end; it += 8) {
        uint32_t val0 = *reinterpret_cast<uint32_t*>(it);
        uint32_t idx = *reinterpret_cast<uint32_t*>(it + 4);
        reinterpret_cast<uint32_t*>(flags.begin)[idx] = 1;
        ext_00698ED0(buf, val0);
        ext_00698ED0(buf, idx);
    }

    for (uint32_t i = 0; i < n4; ++i) {
        ext_00672350(vec08->begin + i * 8, buf);
    }

    RawVec* vec70 = reinterpret_cast<RawVec*>(reinterpret_cast<uint8_t*>(self) + 0x70);
    uint32_t n6 = vec70->begin ? static_cast<uint32_t>((vec70->end - vec70->begin) / 8) : 0;
    ext_00698ED0(buf, n6);
    for (uint8_t* it = vec70->begin; it != vec70->end; it += 8) {
        ext_00698ED0(buf, *reinterpret_cast<uint32_t*>(it));
        ext_00698ED0(buf, *reinterpret_cast<uint32_t*>(it + 4));
    }

    RawVec* vec04 = lift_field<RawVec*>(self, 0x04);
    uint32_t n7 = vec04->begin ? static_cast<uint32_t>((vec04->end - vec04->begin) / 8) : 0;
    ext_00698ED0(buf, n7);
    for (uint8_t* it = vec04->begin; it != vec04->end; it += 8) {
        ext_00698ED0(buf, *reinterpret_cast<uint32_t*>(it));
        ext_00698ED0(buf, *reinterpret_cast<uint32_t*>(it + 4));
    }

    ext_00698960(buf, out);

    if (flags.begin != nullptr) {
        ext_006A5C5C(flags.begin);
    }
    ext_00436F30(buf);
}
} // namespace lift_0069C760

// [0x00698390]
namespace lift_00698390 {
// @name AVIIO::loadStringPairs_00698390
// @class AVIIO
// @summary Loads string pairs from a resource/file if the 56-byte vector at self is empty, returning true on success or false on exception.
// @field Unknown +0x4 void* field_0x04
// @field Unknown +0x8 void* field_0x08

extern uint32_t mem_00924E90;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_0092F158;
extern uint32_t mem_0093A6F8; // "XML"
extern uint32_t mem_0093F198; // "\r\n"
extern uint32_t mem_00941F08;
extern uint32_t mem_0098CE7C;

void* __thiscall ext_0059F5C0(void* self);
void* __cdecl ext_006690D0(void);
void* __thiscall ext_00669AD0(void* self, void* arg1, void* arg2, int arg3);
void __cdecl ext_00663570(const char* src, void* dst);
int __cdecl ext_00664A80(void* str, const char* find_str, const char* replace_str, bool only_first);
uint32_t __cdecl ext_00665570(void* a1, void* a2, void* a3);
void* __thiscall ext_006982D0(void* self, const void* key, const void* second);
void __thiscall ext_00689FF0(void* self, void* val);
void __cdecl ext_006A5C5C(void* ptr);
void* __thiscall ext_005AEC70(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
void* __cdecl ext_00679C60(uint32_t arg);

struct StringVec {
    uint32_t allocator;
    std::string* begin;
    std::string* end;
    std::string* cap;
};

struct TreeMap {
    uint32_t allocator;
    void* head;
    uint32_t size;
};

struct StringPair {
    std::string first;
    std::string second;
};

bool __thiscall fn_00698390(void* self, int arg1) {
    (void)mem_00924E90;
    (void)mem_00924E94;
    (void)mem_00924E98;
    (void)mem_00924FA0;
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FE8;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925134;

    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    uint8_t* vec_begin = *reinterpret_cast<uint8_t**>(self_bytes + 0x4);
    if (vec_begin != nullptr) {
        uint8_t* vec_end = *reinterpret_cast<uint8_t**>(self_bytes + 0x8);
        if ((static_cast<int32_t>(vec_end - vec_begin) / 56) != 0) {
            return true;
        }
    }

    try {
        std::string content;

        TreeMap map1{};
        map1.allocator = mem_0098CE7C;
        uint8_t* head1 = static_cast<uint8_t*>(ext_0059F5C0(&map1.head));
        map1.head = head1;
        head1[0x2d] = 1;
        *reinterpret_cast<void**>(head1 + 0x4) = head1;
        *reinterpret_cast<void**>(head1 + 0x0) = head1;
        *reinterpret_cast<void**>(head1 + 0x8) = head1;
        map1.size = 0;

        TreeMap map2{};
        map2.allocator = mem_0098CE7C;
        uint8_t* head2 = static_cast<uint8_t*>(ext_0059F5C0(&map2.head));
        map2.head = head2;
        head2[0x2d] = 1;
        *reinterpret_cast<void**>(head2 + 0x4) = head2;
        *reinterpret_cast<void**>(head2 + 0x0) = head2;
        *reinterpret_cast<void**>(head2 + 0x8) = head2;
        map2.size = 0;

        {
            std::string key(reinterpret_cast<const char*>(&mem_0093A6F8));
            void* static_obj = ext_006690D0();
            std::string tmp_out;
            void* res_str = ext_00669AD0(static_obj, &tmp_out, &key, arg1);
            const char* cstr = static_cast<std::string*>(res_str)->c_str();
            ext_00663570(cstr, &content);
        }

        ext_00664A80(
            &content,
            reinterpret_cast<const char*>(&mem_0093F198),
            reinterpret_cast<const char*>(&mem_00941F08),
            false
        );

        StringVec lines{};
        StringVec parts{};

        {
            std::string delim(reinterpret_cast<const char*>(&mem_00941F08));
            ext_00665570(&content, &delim, &lines);
        }

        for (std::string* it = lines.begin; it != lines.end; ++it) {
            std::string delim(reinterpret_cast<const char*>(&mem_0092F158));
            uint32_t count = ext_00665570(it, &delim, &parts);
            if (count == 2) {
                uint32_t val = 1;
                ext_006982D0(&map2, &parts.begin[0], &val);
                val = 1;
                ext_006982D0(&map1, &parts.begin[1], &val);

                StringPair pair{parts.begin[0], parts.begin[1]};
                ext_00689FF0(self, &pair);
            }
        }

        if (parts.begin != nullptr) {
            for (std::string* p = parts.begin; p != parts.end; ++p) {
                p->~basic_string();
            }
            ext_006A5C5C(parts.begin);
            parts.begin = nullptr;
            parts.end = nullptr;
            parts.cap = nullptr;
        }

        if (lines.begin != nullptr) {
            for (std::string* p = lines.begin; p != lines.end; ++p) {
                p->~basic_string();
            }
            ext_006A5C5C(lines.begin);
            lines.begin = nullptr;
            lines.end = nullptr;
            lines.cap = nullptr;
        }

        uint8_t iter_ret[8]{};
        void* h2 = map2.head;
        void* h2_left = *reinterpret_cast<void**>(h2);
        ext_005AEC70(&map2, iter_ret, &map2, h2_left, &map2, h2);
        ext_006A5C5C(map2.head);
        map2.head = nullptr;
        map2.size = 0;

        void* h1 = map1.head;
        void* h1_left = *reinterpret_cast<void**>(h1);
        ext_005AEC70(&map1, iter_ret, &map1, h1_left, &map1, h1);
        ext_006A5C5C(map1.head);
        map1.head = nullptr;
        map1.size = 0;

        return true;
    } catch (const std::exception& e) {
        ext_00679C60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(e.what())));
        return false;
    } catch (...) {
        return false;
    }
}
} // namespace lift_00698390

// [0x00697340]
namespace lift_00697340 {
// @name reconcileAndDispatch_00697340
// @summary Clears and updates two binding lists at +0x58 and +0xd4, then matches items between +0x0c and +0x38 and dispatches matching pairs via +0xd4 vtable slot 1.
// @field Unknown +0x0c uint32_t* field_0x0c
// @field Unknown +0x10 uint32_t* field_0x10
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x38 uint32_t* field_0x38
// @field Unknown +0x3c uint32_t* field_0x3c
// @field Unknown +0x50 int32_t field_0x50
// @field Unknown +0x58 uint8_t[0x7c] field_0x58
// @field Unknown +0xd4 uint8_t[0x7c] field_0xd4
// @field Unknown +0x150 uint8_t[0x10] field_0x150

uint8_t** ext_004F0340(void* self, uint8_t** out, uint8_t* sentinelA, uint8_t* first, uint8_t* sentinelB, uint8_t* last);
void __thiscall ext_00677FB0(void* self, const void* arg1, uint32_t arg2, uint8_t arg3);
void __thiscall ext_00661650(void* self, uint32_t arg1);
void __thiscall ext_004AF570(void* self, DWORD value);
void __thiscall ext_00493D90(void* self);
uint8_t __thiscall ext_006872D0(void* self);
uint8_t __thiscall ext_006872C0(void* self);
uint32_t __thiscall ext_0041CEB0(void* self, uint32_t arg1);
void* ext_00435D00(void* os, const char* str);

extern void (*mem_00925134)(); // "P{b"
extern uint8_t (__cdecl* mem_00924FC4)(const void* a, const void* b);
extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void* (__cdecl* mem_00924E94)(void* os, const void* str);
extern void (__thiscall* mem_00924E98)(void* os, void* manipulator);
extern void (__thiscall* mem_00924FF4)(void* str);

static void clearAndUpdateBinding(uint8_t* vec, void* target, uint32_t arg) {
    uint8_t* out_pair[2];
    uint8_t* end_ptr = *reinterpret_cast<uint8_t**>(vec + 0x08);
    if (*reinterpret_cast<uint8_t**>(vec + 0x04) > end_ptr) {
        mem_00925134();
    }
    uint8_t* begin_ptr = *reinterpret_cast<uint8_t**>(vec + 0x04);
    if (begin_ptr > *reinterpret_cast<uint8_t**>(vec + 0x08)) {
        mem_00925134();
    }
    ext_004F0340(vec, out_pair, vec, begin_ptr, vec, end_ptr);
    ext_00677FB0(target, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), 1);

    uint8_t temp_item[8];
    ext_00661650(temp_item, arg);
    ext_004AF570(vec, static_cast<DWORD>(reinterpret_cast<uintptr_t>(temp_item)));
    ext_00493D90(temp_item);
    ext_00677FB0(target, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), 1);
}

uint8_t __thiscall fn_00697340(void* self, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* vec = base + 0x150;

    clearAndUpdateBinding(vec, base + 0x58, arg1);
    clearAndUpdateBinding(vec, base + 0xd4, arg2);

    int32_t count_j = *reinterpret_cast<int32_t*>(base + 0x50);
    int32_t count_i = *reinterpret_cast<int32_t*>(base + 0x24);
    int32_t j = 0;

    for (int32_t i = 0; i < count_i; ++i) {
        if (j >= count_j) {
            break;
        }

        uint32_t begin1 = *reinterpret_cast<uint32_t*>(base + 0x0c);
        if (!begin1 || static_cast<uint32_t>(i) >= ((*reinterpret_cast<uint32_t*>(base + 0x10) - begin1) >> 2)) {
            mem_00925134();
        }
        uint8_t* item1 = reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(begin1))[i];
        uint8_t* obj1 = *reinterpret_cast<uint8_t**>(item1 + 0x40);
        uint32_t val1 = *reinterpret_cast<uint32_t*>(obj1);

        int32_t k = j;
        uint8_t* item2 = nullptr;
        uint8_t* obj2 = nullptr;
        uint32_t val2 = 0;
        bool matched = false;

        for (; k < count_j; ++k) {
            uint32_t begin2 = *reinterpret_cast<uint32_t*>(base + 0x38);
            if (!begin2 || static_cast<uint32_t>(k) >= ((*reinterpret_cast<uint32_t*>(base + 0x3c) - begin2) >> 2)) {
                mem_00925134();
            }
            item2 = reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(begin2))[k];
            obj2 = *reinterpret_cast<uint8_t**>(item2 + 0x40);
            val2 = *reinterpret_cast<uint32_t*>(obj2);

            if (mem_00924FC4(item1, item2) && val1 == val2) {
                matched = true;
                break;
            }
        }

        if (!matched) {
            continue;
        }

        if (k == j) {
            ++j;
        }

        uint8_t* val2_ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(val2));
        if (val2_ptr[0xbb] != 0 && ext_006872D0(val2_ptr) != 0 && ext_006872C0(val2_ptr) == 0) {
            if (arg3 != 0) {
                uint8_t str1[28];
                uint8_t str2[28];
                uint32_t s1 = ext_0041CEB0(obj1 + 0x34, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str1)));
                uint32_t s2 = ext_0041CEB0(obj2 + 0x34, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str2)));

                void* os = ext_00435D00(mem_00924FA0, "Changing Property ");
                os = mem_00924E94(os, item1);
                os = ext_00435D00(os, " from ");
                os = mem_00924E94(os, reinterpret_cast<const void*>(static_cast<uintptr_t>(s2)));
                os = ext_00435D00(os, " to ");
                os = mem_00924E94(os, reinterpret_cast<const void*>(static_cast<uintptr_t>(s1)));
                mem_00924E98(os, mem_00924E90);

                mem_00924FF4(str2);
                mem_00924FF4(str1);
            }

            void* dispatch_obj = base + 0xd4;
            void** vtable = *reinterpret_cast<void***>(dispatch_obj);
            auto vfunc1 = reinterpret_cast<void(__thiscall*)(void*, uint8_t*, uint8_t*)>(vtable[1]);
            vfunc1(dispatch_obj, obj2, obj1 + 0x34);
        }
    }

    return 1;
}
} // namespace lift_00697340

// [0x0069CBD0]
namespace lift_0069CBD0 {
// @name ExprParser::SingleVariableContainer::deserializeFromBase64
// @class ExprParser::SingleVariableContainer
// @summary Decodes a base64-encoded binary stream and populates child objects, string table, lookup entries, and pairs.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x40 uint8_t[16] field_0x40
// @field Unknown +0x60 uint8_t[16] field_0x60
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C


struct RefPair {
    uint32_t id;
    void* obj;
};

struct VecHeader {
    uint32_t pad0;
    uint32_t begin;
    uint32_t end;
};

struct StdString28 {
    uint8_t data[28];
};

extern uint32_t mem_00B599BC;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00A1AAEC;
extern uint32_t mem_0098FB90;

extern void* __thiscall ext_006A0670(void* self); // zeroFields4_8_C
extern void __thiscall ext_00698E60(void* self, const void* str); // VectorU8::decodeFromBase64String
extern int32_t __thiscall ext_00698A90(void* self, uint32_t* cursor); // call_at
extern void __thiscall ext_004ED7D0(void* self, uint32_t count, RefPair val); // Vector8::resize
extern void* __thiscall ext_00698AD0(void* self, void* sret, uint32_t* offset_ptr); // ByteVector::readString
extern void* __cdecl ext_00660A50(); // getSymbolResolver
extern void __thiscall ext_00672020(void* self); // CompoundRenderable::vfunc_7
extern void* __thiscall ext_006A2C30(void* self, const void* arg1, void* arg2); // ParseErrorException::ParseErrorException_006A2C30
extern void __stdcall ext_006A6DD2(void* ex, uint32_t throwInfo); // thunk_MSVCR80__CxxThrowException
extern void __thiscall ext_004DA180(void* self, uint32_t n, StdString28 val); // resizeStringVector
extern void __thiscall ext_004B69A0(void* self, uint32_t n, uint32_t value); // VectorU32::resize
extern uint8_t __thiscall ext_00698A70(void* self, uint32_t* cursor); // ByteVector::readByte
extern uint32_t __cdecl ext_00686E60(void* arg0); // getTableEntryOrInit_00686E60
extern RefPair* __cdecl ext_0048FC00(RefPair* first, RefPair* last, RefPair* dest); // copy_ref_pairs
extern void __thiscall ext_006722F0(void* self, void* a1, void* a2); // ExprParser::SingleVariableContainer::selectChildByIndex_006722F0
extern void* __thiscall ext_006609B0(void* self, void* arg1); // SymbolResolver::ctor_006609B0
extern void* __thiscall ext_00660D50(void* self, void* out, void* a1, uint32_t a2, uint32_t a3); // SymbolResolver::vfunc_5
extern void __thiscall ext_006601E0(void* self); // destroyAndPopGlobalEntry
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern void __thiscall ext_005148F0(void* self, uint32_t newCap); // PairVector::reserve
extern void __thiscall ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690
extern void __thiscall ext_00436F30(void* self); // clearVectorBuffer

static inline void call_invalid_param() {
    auto fn = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    fn();
}

static inline void str_ctor(void* s) {
    auto fn = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8);
    fn(s);
}

static inline void str_assign(void* dst, const void* src) {
    auto fn = reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FDC);
    fn(dst, src);
}

static inline void str_dtor(void* s) {
    auto fn = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
    fn(s);
}

static inline void release_ref_pair(RefPair* p) {
    if (p->obj) {
        auto vtbl = *reinterpret_cast<uint32_t**>(p->obj);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0x78 / 4]);
        fn(p->obj, p);
    }
}

static inline void copy_ref_pair(RefPair* dst, RefPair* src) {
    if (dst == src) return;
    release_ref_pair(dst);
    dst->obj = src->obj;
    if (src->obj) {
        auto vtbl = *reinterpret_cast<uint32_t**>(src->obj);
        auto fn = reinterpret_cast<uint32_t*(__thiscall*)(void*, uint32_t*, void*)>(vtbl[0x70 / 4]);
        uint32_t tmp_id = 0;
        dst->id = *fn(src->obj, &tmp_id, src);
    } else {
        dst->id = 0;
    }
}

static inline void throw_parse_error(const void* msg, void* self) {
    uint8_t ex_buf[64];
    ext_006A2C30(ex_buf, msg, self);
    ext_006A6DD2(ex_buf, mem_00A1AAEC);
}

uint8_t __thiscall fn_0069CBD0(void* self, const void* str) {
    uint8_t vec[16];
    ext_006A0670(vec);
    ext_00698E60(vec, str);

    auto* vec_hdr = reinterpret_cast<VecHeader*>(vec);
    int32_t vec_size = vec_hdr->begin ? static_cast<int32_t>(vec_hdr->end - vec_hdr->begin) : 0;

    uint32_t cursor = 0;
    int32_t count1 = ext_00698A90(vec, &cursor);
    void* vec60 = static_cast<uint8_t*>(self) + 0x60;
    RefPair default_pair{0, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B599BC))};
    ext_004ED7D0(vec60, static_cast<uint32_t>(count1), default_pair);

    StdString28 s;
    str_ctor(&s);

    for (int32_t i = 0; i < count1 && i < vec_size; ++i) {
        StdString28 tmp;
        void* tmp_ptr = ext_00698AD0(vec, &tmp, &cursor);
        str_assign(&s, tmp_ptr);
        str_dtor(&tmp);

        uint32_t idx = static_cast<uint32_t>(ext_00698A90(vec, &cursor));
        auto* v60_hdr = reinterpret_cast<VecHeader*>(vec60);
        if (!v60_hdr->begin || idx >= static_cast<uint32_t>(static_cast<int32_t>(v60_hdr->end - v60_hdr->begin) >> 3)) {
            call_invalid_param();
        }
        auto* elem = reinterpret_cast<RefPair*>(static_cast<uintptr_t>(v60_hdr->begin)) + idx;

        void* resolver = ext_00660A50();
        auto r_vtbl = *reinterpret_cast<uint32_t**>(resolver);
        auto r_vfunc5 = reinterpret_cast<RefPair*(__thiscall*)(void*, RefPair*, void*, uint32_t, uint32_t)>(r_vtbl[0x14 / 4]);
        RefPair out_pair{0, nullptr};
        RefPair* res = r_vfunc5(
            resolver,
            &out_pair,
            &s,
            lift_field<uint32_t>(self, 0x88),
            lift_field<uint32_t>(self, 0x8C));

        copy_ref_pair(elem, res);
        release_ref_pair(&out_pair);

        if (!elem->obj || elem->obj == reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B599BC))) {
            throw_parse_error(&s, self);
        }
        ext_00672020(elem);
    }

    int32_t count2 = ext_00698A90(vec, &cursor);
    void* vec40 = static_cast<uint8_t*>(self) + 0x40;
    StdString28 empty_str;
    str_ctor(&empty_str);
    ext_004DA180(vec40, static_cast<uint32_t>(count2), empty_str);

    for (int32_t k = count2; k > 0; --k) {
        uint32_t idx = static_cast<uint32_t>(ext_00698A90(vec, &cursor));
        StdString28 tmp;
        void* tmp_ptr = ext_00698AD0(vec, &tmp, &cursor);
        auto* v40_hdr = reinterpret_cast<VecHeader*>(vec40);
        if (!v40_hdr->begin || idx >= static_cast<uint32_t>(static_cast<int32_t>(v40_hdr->end - v40_hdr->begin) / 28)) {
            call_invalid_param();
        }
        auto* dst_str = reinterpret_cast<StdString28*>(static_cast<uintptr_t>(v40_hdr->begin)) + idx;
        str_assign(dst_str, tmp_ptr);
        str_dtor(&tmp);
    }

    int32_t count3 = ext_00698A90(vec, &cursor);
    void* vec10 = lift_field<void*>(self, 0x10);
    ext_004B69A0(vec10, static_cast<uint32_t>(count3), 0);
    for (int32_t m = 0; m < count3; ++m) {
        uint8_t b = ext_00698A70(vec, &cursor);
        uint32_t entry = ext_00686E60(reinterpret_cast<void*>(static_cast<uintptr_t>(b)));
        auto* v10_hdr = reinterpret_cast<VecHeader*>(vec10);
        if (!v10_hdr->begin || static_cast<uint32_t>(m) >= static_cast<uint32_t>(static_cast<int32_t>(v10_hdr->end - v10_hdr->begin) >> 2)) {
            call_invalid_param();
        }
        reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(v10_hdr->begin))[m] = entry;
    }

    int32_t count4 = ext_00698A90(vec, &cursor);
    void* vec08 = lift_field<void*>(self, 0x08);
    auto* v08_hdr = reinterpret_cast<VecHeader*>(vec08);
    if (v08_hdr->begin > v08_hdr->end) {
        call_invalid_param();
    }
    if (v08_hdr->begin != v08_hdr->end) {
        auto* first = reinterpret_cast<RefPair*>(static_cast<uintptr_t>(v08_hdr->begin));
        auto* last = reinterpret_cast<RefPair*>(static_cast<uintptr_t>(v08_hdr->end));
        ext_0048FC00(last, last, first);
        for (RefPair* p = first; p != last; ++p) {
            release_ref_pair(p);
        }
        v08_hdr->end = v08_hdr->begin;
    }
    ext_004ED7D0(vec08, static_cast<uint32_t>(count4), default_pair);

    int32_t count5 = ext_00698A90(vec, &cursor);
    for (int32_t n = count5; n > 0; --n) {
        uint32_t src_idx = static_cast<uint32_t>(ext_00698A90(vec, &cursor));
        uint32_t dst_idx = static_cast<uint32_t>(ext_00698A90(vec, &cursor));
        auto* v60_hdr = reinterpret_cast<VecHeader*>(vec60);
        if (!v60_hdr->begin || src_idx >= static_cast<uint32_t>(static_cast<int32_t>(v60_hdr->end - v60_hdr->begin) >> 3)) {
            call_invalid_param();
        }
        auto* src = reinterpret_cast<RefPair*>(static_cast<uintptr_t>(v60_hdr->begin)) + src_idx;
        if (!v08_hdr->begin || dst_idx >= static_cast<uint32_t>(static_cast<int32_t>(v08_hdr->end - v08_hdr->begin) >> 3)) {
            call_invalid_param();
        }
        auto* dst = reinterpret_cast<RefPair*>(static_cast<uintptr_t>(v08_hdr->begin)) + dst_idx;
        copy_ref_pair(dst, src);
    }

    for (int32_t b_idx = 0; b_idx < count4; ++b_idx) {
        if (!v08_hdr->begin || static_cast<uint32_t>(b_idx) >= static_cast<uint32_t>(static_cast<int32_t>(v08_hdr->end - v08_hdr->begin) >> 3)) {
            call_invalid_param();
        }
        auto* item = reinterpret_cast<RefPair*>(static_cast<uintptr_t>(v08_hdr->begin)) + b_idx;
        if (!item->obj || item->obj == reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B599BC))) {
            ext_006722F0(item, vec, &cursor);
        } else {
            RefPair tmp_pair = default_pair;
            ext_006722F0(&tmp_pair, vec, &cursor);
            auto vtbl = *reinterpret_cast<uint32_t**>(tmp_pair.obj);
            auto fn88 = reinterpret_cast<void(__thiscall*)(void*, RefPair*, RefPair*)>(vtbl[0x88 / 4]);
            fn88(tmp_pair.obj, &tmp_pair, item);
            copy_ref_pair(item, &tmp_pair);
            release_ref_pair(&tmp_pair);
        }
    }

    int32_t count6 = ext_00698A90(vec, &cursor);
    for (int32_t p = 0; p < count6; ++p) {
        uint32_t str_idx = static_cast<uint32_t>(ext_00698A90(vec, &cursor));
        uint32_t obj_idx = static_cast<uint32_t>(ext_00698A90(vec, &cursor));
        if (!v08_hdr->begin || obj_idx >= static_cast<uint32_t>(static_cast<int32_t>(v08_hdr->end - v08_hdr->begin) >> 3)) {
            call_invalid_param();
        }
        auto* elem = reinterpret_cast<RefPair*>(static_cast<uintptr_t>(v08_hdr->begin)) + obj_idx;
        uint32_t u32_idx = elem->id;

        auto* v10_hdr = reinterpret_cast<VecHeader*>(vec10);
        if (!v10_hdr->begin || u32_idx >= static_cast<uint32_t>(static_cast<int32_t>(v10_hdr->end - v10_hdr->begin) >> 2)) {
            call_invalid_param();
        }
        uint32_t u32_val = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(v10_hdr->begin))[u32_idx];

        uint32_t temp_obj[2] = {mem_0098FB90, u32_val};
        uint8_t resolver_scope[16];
        ext_006609B0(resolver_scope, temp_obj);

        auto* v40_hdr = reinterpret_cast<VecHeader*>(vec40);
        if (!v40_hdr->begin || str_idx >= static_cast<uint32_t>(static_cast<int32_t>(v40_hdr->end - v40_hdr->begin) / 28)) {
            call_invalid_param();
        }
        auto* name_str = reinterpret_cast<StdString28*>(static_cast<uintptr_t>(v40_hdr->begin)) + str_idx;

        RefPair out_pair{0, nullptr};
        RefPair* res = static_cast<RefPair*>(ext_00660D50(resolver_scope, &out_pair, name_str, 0, 0));
        copy_ref_pair(elem, res);
        release_ref_pair(&out_pair);

        if (!elem->obj || elem->obj == reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B599BC))) {
            throw_parse_error(name_str, self);
        }
        elem->id = u32_idx;
        ext_006601E0(resolver_scope);
        ext_0065F440(temp_obj);
    }

    int32_t count7 = ext_00698A90(vec, &cursor);
    void* vec04 = lift_field<void*>(self, 0x04);
    ext_005148F0(vec04, static_cast<uint32_t>(count7));
    for (int32_t q = 0; q < count7 && q < vec_size; ++q) {
        uint32_t pair[2];
        pair[0] = static_cast<uint32_t>(ext_00698A90(vec, &cursor));
        pair[1] = static_cast<uint32_t>(ext_00698A90(vec, &cursor));
        ext_00412690(vec04, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)));
    }

    str_dtor(&s);
    ext_00436F30(vec);
    return 1;
}
} // namespace lift_0069CBD0

// [0x00697DD0] sub_00697DD0 (157 bytes)
namespace lift_00697DD0 {
extern int ext_007BFDF0(void* strm); // resetBufferState
// Known callee 0x007BFF40: inflate (zlib inflate() decompression state machine (zlib/gzip/raw streams))
extern int ext_007BFF40(void* strm, int flush); // inflate

// @name ZlibInflateWrapper::inflateWithOutParams
// @class ZlibInflateWrapper
// @summary Points the z_stream at this->+0x04 to the caller's in/out buffers, runs ext_007BFDF0 precheck then one inflate(Z_FINISH) step; returns 0 and writes total_out to *availOutIo on Z_STREAM_END, -3 on NEED_DICT or unresolved BUF_ERROR, -5 on field mismatch, else the inflate result.
// @field ZlibInflateWrapper +0x04 z_stream* stream
int fn_00697DD0(void* self, void* nextIn, uint32_t availIn, void* nextOut, uint32_t* availOutIo) {
    void* strm = lift_field<void*>(self, 0x04);

    lift_field<void*>(strm, 0x00) = nextIn;          // strm->next_in
    lift_field<uint32_t>(strm, 0x04) = availIn;      // strm->avail_in
    if (lift_field<uint32_t>(strm, 0x04) != availIn) {
        return -5;
    }

    lift_field<void*>(strm, 0x0C) = nextOut;         // strm->next_out
    lift_field<uint32_t>(strm, 0x10) = *availOutIo;  // strm->avail_out
    if (lift_field<uint32_t>(strm, 0x10) != *availOutIo) {
        return -5;
    }

    int pre = ext_007BFDF0(strm);
    if (pre != 0) {
        return pre;
    }

    int rc = ext_007BFF40(strm, 4);                  // inflate(strm, Z_FINISH)
    if (rc == 1) {                                   // Z_STREAM_END
        *availOutIo = lift_field<uint32_t>(strm, 0x14); // total_out
        return 0;
    }
    if (rc == 2) {                                   // Z_NEED_DICT
        return -3;
    }
    if (rc == -5) {                                  // Z_BUF_ERROR
        if (lift_field<uint32_t>(strm, 0x04) != 0) { // avail_in still nonzero: report it
            return -5;
        }
        return -3;
    }
    return rc;
}
} // namespace lift_00697DD0

// [0x00698060]
namespace lift_00698060 {
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern int ext_00697DD0(void* self, const void* nextIn, uint32_t availIn, void* nextOut, uint32_t* availOutIo); // ZlibInflateWrapper::inflateWithOutParams

extern uint32_t mem_00924EAC;
extern uint32_t mem_00924FFC;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00925058;
extern uint32_t mem_0092500C;

// @name ZlibInflateWrapper::inflateString
// @class ZlibInflateWrapper
// @summary Decompress a zlib-compressed std::string with a 4-byte trailing uncompressed-size footer into a destination std::string, throwing on size-ratio or inflate errors.
void __thiscall fn_00698060(void* self, const void* src, void* dst) {
    using size_t_fn = uint32_t(__thiscall*)(const void*);
    using index_const_t = const char*(__thiscall*)(const void*, uint32_t);
    using index_mut_t = char*(__thiscall*)(void*, uint32_t);
    using resize_t = void(__thiscall*)(void*, uint32_t);
    using str_ctor_t = void*(__thiscall*)(void*, const char*);

    uint32_t totalLen = reinterpret_cast<size_t_fn>(mem_00924EAC)(src);
    uint32_t availIn = totalLen - 4u;
    const char* footerPtr = reinterpret_cast<index_const_t>(mem_00924FFC)(src, availIn);
    uint32_t outSize = *reinterpret_cast<const uint32_t*>(footerPtr);

    if (outSize > availIn * 0x64u) {
        uint8_t msg[0x1C];
        reinterpret_cast<str_ctor_t>(mem_00924FE4)(msg, "Could not process data");
        uint8_t exc[0x28];
        ext_00403560(exc, msg);
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D47A4));
    }

    reinterpret_cast<resize_t>(mem_00925058)(dst, outSize);
    char* outPtr = reinterpret_cast<index_mut_t>(mem_0092500C)(dst, 0u);
    const char* inPtr = reinterpret_cast<index_const_t>(mem_00924FFC)(src, 0u);

    if (ext_00697DD0(self, inPtr, availIn, outPtr, &outSize) != 0) {
        uint8_t msg[0x1C];
        reinterpret_cast<str_ctor_t>(mem_00924FE4)(msg, "Could not process data");
        uint8_t exc[0x28];
        ext_00403560(exc, msg);
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D47A4));
    }
}
} // namespace lift_00698060

// [0x00697CD0] sub_00697CD0 (193 bytes)
namespace lift_00697CD0 {
void* ext_006A5C62(uint32_t size);
void ext_006A5C5C(void* ptr);
void* ext_006A6E8C(void* dst, int val, uint32_t size);
uint32_t ext_007C1750(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void ext_007BFF20(void* a1, uint32_t a2, uint32_t a3);

extern uint8_t mem_0098FA40[]; // "1.2.3"

// @name initDualBuffers
// @summary Allocates, zero-initializes, and populates two 0x38-byte buffers at +0x00 and +0x04 using mem_0098FA40, returning this.
// @field Self +0x00 void* field_0x00
// @field Self +0x04 void* field_0x04
void* __thiscall fn_00697CD0(void* self) {
    lift_field<void*>(self, 0x00) = nullptr;
    lift_field<void*>(self, 0x04) = nullptr;

    void* buf0 = ext_006A5C62(0x38);
    void* prev0 = lift_field<void*>(self, 0x00);
    if (buf0 != prev0) {
        ext_006A5C5C(prev0);
    }
    lift_field<void*>(self, 0x00) = buf0;
    ext_006A6E8C(buf0, 0, 0x38);

    void* cur0 = lift_field<void*>(self, 0x00);
    ext_007C1750(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur0)),
        1,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0098FA40)),
        0x38);

    void* buf1 = ext_006A5C62(0x38);
    void* prev1 = lift_field<void*>(self, 0x04);
    if (buf1 != prev1) {
        ext_006A5C5C(prev1);
    }
    lift_field<void*>(self, 0x04) = buf1;
    ext_006A6E8C(buf1, 0, 0x38);

    void* cur1 = lift_field<void*>(self, 0x04);
    ext_007BFF20(
        cur1,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0098FA40)),
        0x38);

    return self;
}
} // namespace lift_00697CD0

// [0x00697E70] sub_00697E70 (109 bytes)
namespace lift_00697E70 {
extern int ext_007C19A0(void* strm); // deflateReset
// Known callee 0x007C1B00: deflate (Compresses input data into zlib or gzip format according to the flush mode and stream state.)
extern int ext_007C1B00(void* strm, int flush); // deflate

// @name ZlibDeflateWrapper::deflateWithOutParams
// @class ZlibDeflateWrapper
// @summary Points the z_stream at this->+0x00 to the caller's in/out buffers, runs ext_007C19A0 precheck then one deflate(Z_FINISH) step; returns 0 and writes total_out to *availOutIo on Z_STREAM_END, -5 on avail_out mismatch or Z_OK, else the deflate result.
// @field ZlibDeflateWrapper +0x00 z_stream* stream
int fn_00697E70(void* self, void* nextIn, uint32_t availIn, void* nextOut, uint32_t* availOutIo) {
    void* strm = lift_field<void*>(self, 0x00);

    lift_field<void*>(strm, 0x00) = nextIn;          // strm->next_in
    lift_field<uint32_t>(strm, 0x04) = availIn;      // strm->avail_in
    lift_field<void*>(strm, 0x0C) = nextOut;         // strm->next_out
    lift_field<uint32_t>(strm, 0x10) = *availOutIo;  // strm->avail_out
    if (lift_field<uint32_t>(strm, 0x10) != *availOutIo) {
        return -5;
    }

    int pre = ext_007C19A0(strm);
    if (pre != 0) {
        return pre;
    }

    int rc = ext_007C1B00(strm, 4);                  // deflate(strm, Z_FINISH)
    if (rc == 1) {                                   // Z_STREAM_END
        *availOutIo = lift_field<uint32_t>(strm, 0x14); // total_out
        return 0;
    }
    if (rc != 0) {
        return rc;
    }
    return -5;
}
} // namespace lift_00697E70

// [0x00697F40]
namespace lift_00697F40 {
// @name ZlibDeflateWrapper::compressStringWithHeader
// @class ZlibDeflateWrapper
// @summary Compresses an input std::string into an output std::string, appends the 4-byte uncompressed size, resizes with extraSize, and returns the compressed+header length.
// @field ZlibDeflateWrapper +0x00 z_stream field_0x00


int ext_00697E70(void* self, const void* nextIn, uint32_t availIn, void* nextOut, uint32_t* availOutIo);
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern uint32_t mem_00924EAC;
extern uint32_t mem_00925058;
extern uint32_t mem_0092500C;
extern uint32_t mem_00924FFC;
extern uint32_t mem_00924FE4;
extern const char mem_0098FA48[]; // "Could not process data"
extern uint8_t mem_009D47A4[];

typedef uint32_t (__thiscall* StringSizeFn)(const void* self);
typedef void (__thiscall* StringResizeFn)(void* self, uint32_t newSize);
typedef char* (__thiscall* StringIndexFn)(void* self, uint32_t idx);
typedef const char* (__thiscall* StringConstIndexFn)(const void* self, uint32_t idx);
typedef void* (__thiscall* StringCtorCStrFn)(void* self, const char* s);

uint32_t __thiscall fn_00697F40(void* self, const void* inStr, void* outStr, uint32_t extraSize) {
    uint32_t inSize = reinterpret_cast<StringSizeFn>(static_cast<uintptr_t>(mem_00924EAC))(inStr);
    uint32_t allocSize = static_cast<uint32_t>(static_cast<double>(inSize) * 1.011 + 12.0 + 4.0);

    reinterpret_cast<StringResizeFn>(static_cast<uintptr_t>(mem_00925058))(outStr, allocSize);

    uint32_t outLen = allocSize;
    char* outPtr = reinterpret_cast<StringIndexFn>(static_cast<uintptr_t>(mem_0092500C))(outStr, 0);
    const char* inPtr = reinterpret_cast<StringConstIndexFn>(static_cast<uintptr_t>(mem_00924FFC))(inStr, 0);

    if (ext_00697E70(self, inPtr, inSize, outPtr, &outLen) != 0) {
        uint8_t msgBuf[32];
        uint8_t exBuf[48];
        reinterpret_cast<StringCtorCStrFn>(static_cast<uintptr_t>(mem_00924FE4))(msgBuf, mem_0098FA48);
        ext_00403560(exBuf, msgBuf);
        ext_006A6DD2(exBuf, mem_009D47A4);
    }

    char* tailPtr = reinterpret_cast<StringIndexFn>(static_cast<uintptr_t>(mem_0092500C))(outStr, outLen);
    *reinterpret_cast<uint32_t*>(tailPtr) = inSize;

    uint32_t totalLen = outLen + 4;
    reinterpret_cast<StringResizeFn>(static_cast<uintptr_t>(mem_00925058))(outStr, totalLen + extraSize);
    return totalLen;
}
} // namespace lift_00697F40

// [0x00699720]
namespace lift_00699720 {
extern uint32_t ext_00660280(); // VectorBack
extern void* __thiscall ext_006609B0(void* self, void* arg1); // SymbolResolver::ctor_006609B0
extern void __thiscall ext_006601E0(void* self); // destroyAndPopGlobalEntry
extern void __thiscall ext_00680C10(void* self, void* out, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5); // parseStream_00680C10

extern uint32_t mem_00B5A0B8;
extern int mem_00924FDC; // MSVCP80 std::basic_string<char>::operator=(const std::basic_string<char>&)

using StringAssignFn = void*(__thiscall*)(void* self, const void* src);

// @name call00680C10WithOptionalGuardAndCopyString
// @class ExprParser::ExpressionContainerType
// @summary Ensures a guard object via ext_006609B0/ext_006601E0 if ext_00660280 returns 0, invokes ext_00680C10 on self+0x28, and optionally copies the resulting string to arg2.
// @field Unknown +0x28 uint8_t[0x1C] field_0x28
void __thiscall fn_00699720(void* self, uint32_t arg1, void* arg2) {
    void* field28 = reinterpret_cast<uint8_t*>(self) + 0x28;

    if (ext_00660280() == 0) {
        alignas(4) uint8_t guard[0xC];
        ext_006609B0(guard, self);
        ext_00680C10(field28, field28, arg1, 1, 1, self, 1);
        ext_006601E0(guard);
    } else {
        ext_00680C10(field28, field28, arg1, 1, 1, self, 1);
    }

    if (arg2 != nullptr && mem_00B5A0B8 != 0) {
        auto assign = *reinterpret_cast<StringAssignFn*>(&mem_00924FDC);
        assign(arg2, field28);
    }
}
} // namespace lift_00699720

// [0x0069DDB0]
namespace lift_0069DDB0 {
// @name parseParameterList_0069DDB0
// @class ScriptParser
// @summary Parses a comma-separated parameter list (with optional type, name, and default value) into a target collection.
// @field Target +0x1C uint8_t[] field_0x1C (parameter vector/set)


bool ext_0069B5A0(char** cursor, const char* literal);
int ext_0069B100(int8_t c);
int32_t ext_006A6DE0(double val);
void __thiscall ext_006720C0(void* out, int32_t val);
void* __thiscall ext_0041CF50(void* self, void* other);
void __thiscall ext_00672080(void* out, float val);
bool __thiscall ext_0069C400(void* self, char** cursor);
void* ext_00681020(void* out, void* arg1, uint32_t arg2, uint32_t arg3);
uint32_t ext_00671100(uint32_t index);
bool __thiscall ext_0069ABD0(void* self, const void* name, const void* src, uint8_t flag);
void* ext_00671F30(uint32_t* out);
void* __thiscall ext_006A2B20(void* self, uint32_t arg1, void* arg2);
[[noreturn]] void ext_006A6DD2(void* exc, void* throwInfo);

extern uint32_t mem_00B599BC;
extern uint32_t mem_00A1A86C;
extern uint32_t mem_00924EA8;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925018;
extern uint32_t mem_009251F0; // "b|b"
extern uint32_t mem_0092531C;
extern uint32_t mem_00925320;

static void releasePair(uint32_t* pair) {
    if (pair[1] != 0) {
        auto* obj = reinterpret_cast<void*>(pair[1]);
        auto vtbl = *reinterpret_cast<uintptr_t**>(obj);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t*)>(vtbl[0x78 / 4]);
        fn(obj, pair);
    }
}

static void assignPair(uint32_t* dst, uint32_t* src) {
    if (dst == src) return;
    releasePair(dst);
    dst[1] = src[1];
    if (src[1] != 0) {
        auto* obj = reinterpret_cast<void*>(src[1]);
        auto vtbl = *reinterpret_cast<uintptr_t**>(obj);
        auto fn = reinterpret_cast<uint32_t*(__thiscall*)(void*, uint32_t*, uint32_t*)>(vtbl[0x70 / 4]);
        uint32_t tmp = 0;
        uint32_t* res = fn(obj, &tmp, src);
        dst[0] = *res;
    } else {
        dst[0] = 0;
    }
}

[[noreturn]] static void throwParseError(uint32_t code, void* self) {
    uint8_t exc[64];
    ext_006A2B20(exc, code, self);
    ext_006A6DD2(exc, &mem_00A1A86C);
}

void __thiscall fn_0069DDB0(void* self, char** cursor, uint8_t* outObj) {
    (void)mem_00924EA8;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_00925018;
    (void)mem_009251F0;
    (void)mem_0092531C;
    (void)mem_00925320;
    std::string name;
    std::string exprStr;
    uint32_t type = 7;
    uint32_t state = 0;
    uint32_t pair[2] = {0, mem_00B599BC};

    while (**cursor != '\0') {
        while (std::isspace(static_cast<unsigned char>(**cursor))) {
            (*cursor)++;
        }
        if (**cursor == '\0') {
            break;
        }

        if (state == 0) {
            char ch = **cursor;
            if (ch >= 'B' && ch <= 'V') {
                if (ext_0069B5A0(cursor, "Bool")) {
                    type = 2;
                    state = 1;
                } else if (ext_0069B5A0(cursor, "Int")) {
                    type = 1;
                    state = 1;
                } else if (ext_0069B5A0(cursor, "Real")) {
                    type = 0;
                    state = 1;
                } else if (ext_0069B5A0(cursor, "String")) {
                    type = 3;
                    state = 1;
                } else if (ext_0069B5A0(cursor, "Vector")) {
                    type = 4;
                    state = 1;
                }
            }
        }

        while (std::isspace(static_cast<unsigned char>(**cursor))) {
            (*cursor)++;
        }

        if (state == 0 || state == 1) {
            char* start = *cursor;
            if (!ext_0069B100(static_cast<int8_t>(*start))) {
                throwParseError(7, self);
            }
            do {
                (*cursor)++;
            } while (ext_0069B100(static_cast<int8_t>(**cursor)));
            name.assign(start, *cursor);
            state = 2;
        }

        while (std::isspace(static_cast<unsigned char>(**cursor))) {
            (*cursor)++;
        }

        if (state == 2) {
            char ch = **cursor;
            if (ch == '=') {
                (*cursor)++;
                state = 3;
            } else if (ch == ',') {
                (*cursor)++;
                state = 5;
            } else if (ch == ')') {
                (*cursor)++;
                state = 6;
            } else {
                throwParseError(7, self);
            }
        }

        while (std::isspace(static_cast<unsigned char>(**cursor))) {
            (*cursor)++;
        }

        if (state == 3) {
            char* start = *cursor;
            char ch = *start;
            if (ch == '"') {
                (*cursor)++;
                while (**cursor != '\0' && **cursor != '"') {
                    (*cursor)++;
                }
                if (**cursor != '"') {
                    throwParseError(0x11, self);
                }
                (*cursor)++;
                exprStr.assign(start, *cursor);
                uint32_t tmpPair[2] = {0, 0};
                void* res = ext_00681020(tmpPair, &exprStr, 0, 0);
                assignPair(pair, static_cast<uint32_t*>(res));
                releasePair(tmpPair);
                state = 4;
            } else if (ch == 'V') {
                if (!ext_0069B5A0(cursor, "Vector")) {
                    throwParseError(7, self);
                }
                if (!ext_0069C400(self, cursor)) {
                    throwParseError(7, self);
                }
                (*cursor)++;
                exprStr.assign(start, *cursor);
                uint32_t tmpPair[2] = {0, 0};
                void* res = ext_00681020(tmpPair, &exprStr, 0, 0);
                ext_0041CF50(pair, res);
                releasePair(tmpPair);
                state = 4;
            } else if (std::isdigit(static_cast<unsigned char>(ch)) || ch == '.') {
                char buf[42];
                int len = 0;
                do {
                    buf[len++] = **cursor;
                    (*cursor)++;
                } while ((std::isdigit(static_cast<unsigned char>(**cursor)) || **cursor == '.') && len < 0x28);
                buf[len] = '\0';
                double val = std::atof(buf);
                int32_t ival = ext_006A6DE0(val);
                if (val == static_cast<double>(ival)) {
                    uint32_t tmpPair[2] = {0, 0};
                    ext_006720C0(&tmpPair[1], ival);
                    ext_0041CF50(pair, tmpPair);
                    releasePair(tmpPair);
                } else {
                    float fval = static_cast<float>(val);
                    uint32_t tmpPair[2] = {0, 0};
                    ext_00672080(&tmpPair[1], fval);
                    ext_0041CF50(pair, tmpPair);
                    releasePair(tmpPair);
                }
                state = 4;
            } else {
                throwParseError(7, self);
            }
        }

        while (std::isspace(static_cast<unsigned char>(**cursor))) {
            (*cursor)++;
        }

        if (state == 4) {
            char ch = **cursor;
            if (ch == ')') {
                state = 6;
                (*cursor)++;
            } else if (ch == ',') {
                state = 5;
                (*cursor)++;
            } else {
                throwParseError(7, self);
            }
        }

        while (std::isspace(static_cast<unsigned char>(**cursor))) {
            (*cursor)++;
        }

        if (state == 5 || state == 6) {
            uint8_t* vec = outObj + 0x1C;
            uint32_t begin = *reinterpret_cast<uint32_t*>(vec + 0x04);
            uint32_t end = *reinterpret_cast<uint32_t*>(vec + 0x08);
            uint32_t index = (begin != 0) ? static_cast<int32_t>(end - begin) / 0x2C : 0;

            uint32_t entry[4];
            entry[0] = index;
            entry[1] = ext_00671100(type);
            if (self != nullptr) {
                auto vtbl = *reinterpret_cast<uintptr_t**>(self);
                auto fn = reinterpret_cast<uint32_t*(__thiscall*)(void*, uint32_t*, uint32_t*)>(vtbl[0x70 / 4]);
                uint32_t tmp = 0;
                uint32_t* res = fn(self, &tmp, pair);
                entry[2] = *res;
            } else {
                entry[2] = 0;
            }
            entry[3] = pair[1];

            ext_0069ABD0(vec, &name, entry, 1);
            releasePair(&entry[2]);
            name.clear();
            type = 7;

            uint32_t tmpPair[2] = {0, 0};
            uint32_t* res = static_cast<uint32_t*>(ext_00671F30(tmpPair));
            assignPair(pair, res);
            releasePair(tmpPair);

            if (state == 6) {
                break;
            }
            state = 0;
        }
    }

    releasePair(pair);
}
} // namespace lift_0069DDB0

// [0x0069ECE0]
namespace lift_0069ECE0 {
// @name ScriptParser::parseFunction
// @class ScriptParser
// @summary Parses a function declaration (name, parameter list, and brace-delimited body) into the function table and registers it if a symbol table is present.
// @field ScriptParser +0x14 void* symbolTable
// @field ScriptParser +0x1c void* functionVector
// @field ScriptParser +0x9c const char* sourceStart
// @field ScriptParser +0xa4 char* cursor

extern void* ext_006A2B20(void* self, uint32_t arg1, void* arg2); // ParseErrorException::ParseErrorException_006A2B20
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void* ext_0069C1C0(void* self); // ScriptParser::ScriptParser
extern void ext_0069EC30(void* self, const void* value); // Array0x50::PushBackCopy
extern void ext_00673420(void* obj); // Class_00673420::~Class_00673420
extern int ext_0069B100(int8_t c); // isIdentifierChar
extern void ext_0069DDB0(void* self, char** cursor, void* funcEntry); // parseParameterList_0069DDB0
extern bool ext_0069C400(void* self, char** cursor); // skipBalancedBrackets
extern void* ext_0069B800(void* self, void* arg1, void* arg2, void* arg3, const void* arg4); // resolveAndInsert_0069B800
extern void* ext_006996C0(void* obj); // ScriptParser::call_thunk_MSVCR80___RTDynamicCast
extern void ext_0069AAA0(void* self, const void* src); // ScriptParser::assignRecordsAndSyncVec8

extern void* mem_00924FE4;
extern void* mem_00924FE8;
extern void* mem_00924FF4;
extern void* mem_00925018;
extern void* mem_00925134; // "P{b"
extern void* mem_0092531C;

static void throwParseError(void* self, uint32_t code) {
    uint8_t exc[80];
    ext_006A2B20(exc, code, self);
    ext_006A6DD2();
}

void fn_0069ECE0(void* self) {
    (void)mem_00924FE4;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_00925018;
    (void)mem_00925134;
    (void)mem_0092531C;

    void* funcVec = lift_field<void*>(self, 0x1c);
    if (!funcVec) {
        throwParseError(self, 0x10);
        return;
    }

    uint8_t tmp[0x50];
    ext_0069C1C0(tmp);
    ext_0069EC30(funcVec, tmp);
    ext_00673420(tmp);

    uint8_t* vecEnd = lift_field<uint8_t*>(funcVec, 0x8);
    uint8_t* funcEntry = vecEnd - 0x50;

    char** cursor = reinterpret_cast<char**>(reinterpret_cast<uint8_t*>(self) + 0xa4);

    if (!std::isspace(static_cast<unsigned char>(**cursor))) {
        throwParseError(self, 0x0f);
        return;
    }
    while (std::isspace(static_cast<unsigned char>(**cursor))) {
        (*cursor)++;
    }

    const char* nameStart = *cursor;
    if (*nameStart == '\0') {
        throwParseError(self, 0x0f);
        return;
    }
    while (ext_0069B100(static_cast<int8_t>(**cursor))) {
        (*cursor)++;
    }
    const char* nameEnd = *cursor;

    reinterpret_cast<std::string*>(funcEntry)->assign(nameStart, nameEnd);
    if (lift_field<uint32_t>(funcEntry, 0x14) == 0) {
        throwParseError(self, 0x0f);
        return;
    }

    while (std::isspace(static_cast<unsigned char>(**cursor))) {
        (*cursor)++;
    }

    if (**cursor != '(') {
        throwParseError(self, 0x0f);
        return;
    }
    (*cursor)++;
    ext_0069DDB0(self, cursor, funcEntry);

    while (std::isspace(static_cast<unsigned char>(**cursor))) {
        (*cursor)++;
    }

    char* bodyStart = *cursor;
    if (*bodyStart != '{') {
        throwParseError(self, 0x0f);
        return;
    }
    if (!ext_0069C400(self, cursor)) {
        throwParseError(self, 0x0f);
        return;
    }

    char* bodyEnd = *cursor;
    if (bodyEnd > bodyStart) {
        reinterpret_cast<std::string*>(funcEntry + 0x2c)->assign(bodyStart + 1, bodyEnd);
        const char* sourceStart = lift_field<const char*>(self, 0x9c);
        lift_field<uint32_t>(funcEntry, 0x48) = static_cast<uint32_t>((bodyStart - sourceStart) + 1);
        lift_field<uint32_t>(funcEntry, 0x4c) = static_cast<uint32_t>(bodyEnd - sourceStart);
    }
    (*cursor)++;

    if (lift_field<void*>(self, 0x14) != nullptr) {
        std::string s1("");
        std::string s2("");
        std::string s3("Function");
        void* sym = ext_0069B800(self, funcEntry, &s3, &s2, &s1);
        void* target = ext_006996C0(sym);
        if (target != nullptr) {
            ext_0069AAA0(target, funcEntry);
        }
    }
}
} // namespace lift_0069ECE0

// [0x0069F040]
namespace lift_0069F040 {
// @name ScriptParser::parse
// @class ScriptParser
// @summary Tokenizes and parses a script/expression string into bytecode and symbol/constant tables.
// @field ScriptParser +0x00 uint32_t* controlFlowVec
// @field ScriptParser +0x04 uint32_t* tokenVec
// @field ScriptParser +0x08 uint32_t* constVec
// @field ScriptParser +0x80 const char* source
// @field ScriptParser +0x84 void* serializedOut
// @field ScriptParser +0x88 uint32_t contextArg1
// @field ScriptParser +0x8C uint32_t contextArg2
// @field ScriptParser +0x91 uint8_t allowEmpty
// @field ScriptParser +0x92 uint8_t resolveSymbols
// @field ScriptParser +0x93 uint8_t emitTokenFlag
// @field ScriptParser +0x98 uint32_t lineNumber
// @field ScriptParser +0x9C const char* sourceStart
// @field ScriptParser +0xA0 const char* tokenStart
// @field ScriptParser +0xA4 char* cursor

    uint32_t __cdecl ext_006A0AC0(uint32_t index);
    uint32_t __thiscall ext_0048EF80(void* self, void* ret_iter, void* first_proxy, uint32_t first_ptr, void* last_proxy, uint32_t last_ptr);
    void __thiscall ext_00490960(void* self, void* out, void* first, uint32_t dest, void* check, uint32_t last);
    uint8_t __cdecl ext_0069B0C0(char** dst, const char* src);
    uint32_t __thiscall ext_0069B220(void* self, uint32_t arg1, uint32_t arg2, char* arg3);
    void __thiscall ext_0069B9E0(void* self);
    void __thiscall ext_00412690(void* self, void* arg1);
    void __thiscall ext_0069BBE0(void* self);
    void __thiscall ext_0069C5F0(void* self);
    uint8_t __cdecl ext_0069B5A0(char** cursor, const char* kw);
    void __thiscall ext_0069C4A0(void* self);
    uint32_t __thiscall ext_0069C330(void* self, char** cursor, uint8_t flag);
    uint32_t __cdecl ext_00686E60(uint32_t arg0);
    uint8_t __thiscall ext_0069DA50(void* self, char** cursor, uint32_t lineNumber);
    void __thiscall ext_006720A0(void* self, uint8_t val);
    void __thiscall ext_004E3D30(void* self, void* value);
    void __thiscall ext_00401CC0(void* self);
    void __thiscall ext_0069ECE0(void* self);
    void __thiscall ext_0069BE90(void* self);
    uint32_t __thiscall ext_0048FB60(void* self);
    uint32_t __thiscall ext_0069D750(void* self, char** cursor, uint32_t arg2, uint32_t arg3);
    uint8_t __cdecl ext_0069B140(uint8_t ch);
    void __thiscall ext_006720C0(void* self, uint32_t val);
    int32_t __cdecl ext_006A6DE0(double val);
    void __thiscall ext_00672080(void* self, float val);
    uint8_t __thiscall ext_0069B530(void* self);
    void* __thiscall ext_006A2B20(void* self, uint32_t code, void* parser);
    void __stdcall ext_006A6DD2(void* exc, void* throwInfo);
    void __thiscall ext_0069C760(void* self, void* out);

    extern void(__cdecl* mem_00925134)(); // "P{b"
    extern int(__cdecl* mem_0092531C)(int);
    extern int(__cdecl* mem_00925320)(int);
    extern double(__cdecl* mem_009251F0)(const char*); // 8.226539712e-307
    extern double mem_0092A278; // 0
    extern uint32_t mem_00B5A0B8;

namespace {

struct Pair8 {
    uint32_t first;
    uint32_t second;
};

struct Vec8 {
    uint32_t pad0;
    uint32_t begin;
    uint32_t end;
};

struct TempObj {
    uint32_t pad0;
    void* child;
    uint32_t pad8[2];
};

static uint32_t vec8_count(const Vec8* v) {
    if (!v->begin) return 0;
    return static_cast<uint32_t>(static_cast<int32_t>(v->end - v->begin) >> 3);
}

static void push_const_int(void* constVec, uint32_t val) {
    TempObj tmp{};
    ext_006720C0(&tmp, val);
    ext_004E3D30(constVec, &tmp);
    if (tmp.child) {
        using Vfunc78 = void(__thiscall*)(void*, void*);
        auto* vtbl = *reinterpret_cast<void***>(tmp.child);
        reinterpret_cast<Vfunc78>(vtbl[0x78 / 4])(tmp.child, &tmp);
    }
}

static void push_const_float(void* constVec, float val) {
    TempObj tmp{};
    ext_00672080(&tmp, val);
    ext_004E3D30(constVec, &tmp);
    if (tmp.child) {
        using Vfunc78 = void(__thiscall*)(void*, void*);
        auto* vtbl = *reinterpret_cast<void***>(tmp.child);
        reinterpret_cast<Vfunc78>(vtbl[0x78 / 4])(tmp.child, &tmp);
    }
}

static void push_const_bool(void* constVec, uint8_t val) {
    TempObj tmp{};
    ext_006720A0(&tmp, val);
    ext_004E3D30(constVec, &tmp);
    ext_00401CC0(&tmp);
}

[[noreturn]] static void throw_parse_error(void* self, uint32_t code) {
    uint8_t exc[40]{};
    ext_006A2B20(exc, code, self);
    ext_006A6DD2(exc, reinterpret_cast<void*>(0x00A1A86C));
    std::abort();
}

} // namespace

uint8_t __thiscall fn_0069F040(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_006A0AC0(0x58);
    lift_field<uint32_t>(base, 0x98) = 0;

    uint32_t tmp_iter[2]{};
    auto* vec_tok = lift_field<Vec8*>(base, 0x04);
    if (vec_tok->begin > vec_tok->end) mem_00925134();
    ext_0048EF80(vec_tok, tmp_iter, vec_tok, vec_tok->begin, vec_tok, vec_tok->end);

    auto* vec_const = lift_field<Vec8*>(base, 0x08);
    if (vec_const->begin > vec_const->end) mem_00925134();
    ext_00490960(vec_const, tmp_iter, vec_const, vec_const->begin, vec_const, vec_const->end);

    auto* vec_cf = lift_field<Vec8*>(base, 0x00);
    if (vec_cf->begin > vec_cf->end) mem_00925134();
    ext_0048EF80(vec_cf, tmp_iter, vec_cf, vec_cf->begin, vec_cf, vec_cf->end);

    char* src = lift_field<char*>(base, 0x80);
    if (!src || *src == '\0') {
        if (lift_field<uint8_t>(base, 0x91) != 0) {
            Pair8 p{0x58, vec8_count(vec_const)};
            ext_00412690(vec_tok, &p);
            push_const_int(vec_const, 0);
            return 1;
        }
        throw_parse_error(self, 0x0C);
    }

    lift_field<char*>(base, 0x9C) = src;
    lift_field<char*>(base, 0xA0) = src;
    char** cursor_ptr = reinterpret_cast<char**>(base + 0xA4);
    *cursor_ptr = src;

    uint8_t has_comment_or_flag = 0;
    uint32_t prev_op_type = 0x0F;
    uint32_t edi = 0x1D;

    while (**cursor_ptr != '\0') {
        while (mem_0092531C(static_cast<unsigned char>(**cursor_ptr))) {
            ++(*cursor_ptr);
        }
        if (**cursor_ptr == '\0') {
            break;
        }

        lift_field<uint8_t>(base, 0x93) = 1;
        char c = **cursor_ptr;
        bool skip_emit = false;
        uint32_t ebx = 0;

        if (c == '!') {
            if (ext_0069B0C0(cursor_ptr, "+=")) {
                edi = ext_0069B220(self, 0x27, edi, *cursor_ptr);
                if (edi == 0x1D) continue;
            } else {
                ++(*cursor_ptr);
                edi = 0x22;
            }
        } else if (c == '"') {
            edi = ext_0069C330(self, cursor_ptr, 1);
            if (edi == 0x1D) continue;
        } else if (c == '#') {
            ++(*cursor_ptr);
            has_comment_or_flag = 1;
            while (**cursor_ptr != '\0' && **cursor_ptr != '\n') {
                ++(*cursor_ptr);
            }
            continue;
        } else if (c == '%') {
            if (ext_0069B0C0(cursor_ptr, "==")) {
                edi = 0x33;
            } else {
                edi = ext_0069B220(self, 0x25, edi, *cursor_ptr);
                ++(*cursor_ptr);
                if (edi == 0x1D) continue;
            }
        } else if (c == '&') {
            if (ext_0069B0C0(cursor_ptr, "&&")) {
                edi = 0x23;
            } else {
                throw_parse_error(self, 1);
            }
        } else if (c == '(') {
            ++(*cursor_ptr);
            edi = 0x47;
        } else if (c == ')') {
            ++(*cursor_ptr);
            edi = 0x4C;
        } else if (c == '*') {
            if (ext_0069B0C0(cursor_ptr, "*=")) {
                edi = ext_0069B220(self, 0x29, edi, *cursor_ptr);
                if (edi == 0x1D) continue;
            } else {
                ++(*cursor_ptr);
                edi = 0x48;
            }
        } else if (c == '+') {
            if (ext_0069B0C0(cursor_ptr, "<=")) {
                edi = 0x41;
            } else if (ext_0069B0C0(cursor_ptr, "<~")) {
                edi = 0x2F;
            } else {
                ++(*cursor_ptr);
                edi = 0x40;
            }
        } else if (c == ',') {
            ++(*cursor_ptr);
            edi = 0x2C;
        } else if (c == '-') {
            if (ext_0069B0C0(cursor_ptr, ">=")) {
                edi = 0x3B;
            } else {
                ++(*cursor_ptr);
                edi = 0x3A;
            }
        } else if (c == '/') {
            if (ext_0069B0C0(cursor_ptr, "/=")) {
                edi = ext_0069B220(self, 0x2A, edi, *cursor_ptr);
                if (edi == 0x1D) continue;
            } else {
                ++(*cursor_ptr);
                edi = 0x32;
            }
        } else if (c == ':') {
            ext_0069B9E0(self);
            edi = 0x3F;
            Pair8 p{edi, vec8_count(vec_tok)};
            ext_00412690(vec_cf, &p);
            ++(*cursor_ptr);
        } else if (c == ';') {
            ++(*cursor_ptr);
            while (mem_0092531C(static_cast<unsigned char>(**cursor_ptr)) || **cursor_ptr == ';') {
                ++(*cursor_ptr);
            }
            lift_field<char*>(base, 0xA0) = *cursor_ptr;
            if (**cursor_ptr == '{') {
                edi = 0x1B;
                Pair8 p1{edi, vec8_count(vec_tok)};
                ext_00412690(vec_cf, &p1);
                lift_field<uint8_t>(base, 0x93) = 0;
                Pair8 p2{edi, static_cast<uint32_t>(*cursor_ptr - lift_field<char*>(base, 0x9C))};
                ext_00412690(vec_tok, &p2);
                ++(*cursor_ptr);
            } else if (**cursor_ptr == '}') {
                edi = 0x1C;
                ext_0069C5F0(self);
                ++(*cursor_ptr);
            } else if (ext_0069B5A0(cursor_ptr, "else")) {
                ext_0069BE90(self);
                edi = 0x17;
            } else {
                ext_0069C4A0(self);
                edi = 0x2D;
                lift_field<uint8_t>(base, 0x93) = 0;
                Pair8 p{edi, static_cast<uint32_t>(*cursor_ptr - lift_field<char*>(base, 0x9C))};
                ext_00412690(vec_tok, &p);
            }
        } else if (c == '<') {
            ++(*cursor_ptr);
            edi = 0x3D;
        } else if (c == '=') {
            if (ext_0069B0C0(cursor_ptr, "-=")) {
                edi = ext_0069B220(self, 0x28, edi, *cursor_ptr);
                if (edi == 0x1D) continue;
            } else {
                ++(*cursor_ptr);
                edi = 0x54;
            }
        } else if (c == '>') {
            ++(*cursor_ptr);
            edi = 0x3E;
        } else if (c == '?') {
            edi = 0x50;
            ext_0069BBE0(self);
            ++(*cursor_ptr);
        } else if (c == '|') {
            if (ext_0069B0C0(cursor_ptr, "||")) {
                edi = 0x4B;
            } else {
                throw_parse_error(self, 1);
            }
        } else if (mem_00925320(static_cast<unsigned char>(c))) {
            char buf[44]{};
            int len = 0;
            while ((mem_00925320(static_cast<unsigned char>(**cursor_ptr)) || **cursor_ptr == '.') && len < 0x28) {
                buf[len++] = **cursor_ptr;
                ++(*cursor_ptr);
            }
            buf[len] = '\0';
            double val = mem_009251F0(buf);
            int32_t ival = ext_006A6DE0(val);
            if (static_cast<double>(ival) == val) {
                push_const_int(vec_const, static_cast<uint32_t>(ival));
            } else {
                push_const_float(vec_const, static_cast<float>(val));
            }
            edi = 0x58;
        } else {
            bool matched = false;
            if (ext_0069B5A0(cursor_ptr, "Bool")) {
                if (!ext_0069DA50(self, cursor_ptr, ext_00686E60(2))) throw_parse_error(self, 0x0D);
                edi = 0x3C; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "FALSE")) {
                push_const_bool(vec_const, 0);
                edi = 0x58; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "Function")) {
                ext_0069ECE0(self);
                lift_field<uint8_t>(base, 0x93) = 0;
                edi = 0x0A; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "Function2")) {
                if (!ext_0069DA50(self, cursor_ptr, ext_00686E60(0x12))) throw_parse_error(self, 0x0D);
                edi = 0x3C; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "Int")) {
                if (!ext_0069DA50(self, cursor_ptr, ext_00686E60(1))) throw_parse_error(self, 0x0D);
                edi = 0x3C; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "Null")) {
                if (!ext_0069DA50(self, cursor_ptr, ext_00686E60(7))) throw_parse_error(self, 0x0D);
                edi = 0x3C; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "Object")) {
                if (!ext_0069DA50(self, cursor_ptr, ext_00686E60(5))) throw_parse_error(self, 0x0D);
                edi = 0x3C; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "TRUE")) {
                push_const_bool(vec_const, 1);
                edi = 0x58; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "Real")) {
                if (!ext_0069DA50(self, cursor_ptr, ext_00686E60(0))) throw_parse_error(self, 0x0D);
                edi = 0x3C; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "String")) {
                if (!ext_0069DA50(self, cursor_ptr, ext_00686E60(3))) throw_parse_error(self, 0x0D);
                edi = 0x3C; matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "Vector")) {
                edi = ext_0069DA50(self, cursor_ptr, ext_00686E60(4)) ? 0x3C : 0x59;
                matched = true;
            } else if (ext_0069B5A0(cursor_ptr, "if")) {
                Pair8 p{0x14, ext_0048FB60(vec_tok)};
                ext_00412690(vec_cf, &p);
                edi = 0x1D;
                continue;
            } else if (ext_0069B5A0(cursor_ptr, "while")) {
                Pair8 p{0x18, 0};
                ext_00412690(vec_cf, &p);
                edi = 0x1D;
                continue;
            }

            if (!matched) {
                if (lift_field<uint8_t>(base, 0x92) != 0) {
                    edi = ext_0069D750(self, cursor_ptr, lift_field<uint32_t>(base, 0x88), lift_field<uint32_t>(base, 0x8C));
                    if (edi == 0x1D) continue;
                } else {
                    while (ext_0069B140(static_cast<uint8_t>(**cursor_ptr))) {
                        ++(*cursor_ptr);
                    }
                    push_const_int(vec_const, 0);
                    edi = 0x3C;
                }
            }
        }

        ebx = *reinterpret_cast<uint32_t*>(0x00B5CA88 + 4 * edi);
        if (edi == 0x22 || edi == 0x3A || edi == 0x40) {
            if (prev_op_type != 0x11 && prev_op_type != 0x0E) {
                if (edi == 0x3A) edi = 0x57;
                else if (edi == 0x40) skip_emit = true;
            }
        }

        if (!skip_emit && lift_field<uint8_t>(base, 0x93) != 0) {
            if (ebx == 0x11) {
                uint32_t cnt = vec8_count(vec_const);
                Pair8 p{edi, cnt ? (cnt - 1) : 0xFFFFFFFFu};
                ext_00412690(vec_tok, &p);
            } else {
                Pair8 p{edi, 0};
                ext_00412690(vec_tok, &p);
            }
        }
        if (!skip_emit) {
            prev_op_type = ebx;
        }
    }

    ext_0069C4A0(self);
    if (!ext_0069B530(vec_cf)) {
        throw_parse_error(self, 5);
    }

    if (has_comment_or_flag != 0 && ext_0069B530(vec_tok)) {
        push_const_int(vec_const, 0);
        Pair8 p{0x58, 0};
        ext_00412690(vec_tok, &p);
    }

    if (mem_00B5A0B8 != 0) {
        void* out = lift_field<void*>(base, 0x84);
        if (out) {
            ext_0069C760(self, out);
        }
    }

    return 1;
}
} // namespace lift_0069F040
