// Lifted C++ translation unit: lifted/leaf/decompiled_680000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <new>
#include <string>

#include <string>
namespace lift_006829E0 {
// Known callee 0x0066B080: sub_0066B080 (Auto-lifted identical-shape clone of 0x004D0B60 (GetTableEntry28Address).)
extern void* ext_0066B080(uint32_t index);

// @name VTableDispatch::GetTableEntry28ViaSlot30
// @class VTableDispatch
// @summary Loads the object at this+0x28, calls its vtable slot at +0x30 to obtain an index, and returns GetTableEntry28Address(index).
// @field VTableDispatch +0x28 void* target
void* fn_006829E0(void* self) {
    void* target = lift_field<void*>(self, 0x28);
    void* vtable = lift_field<void*>(target, 0x00);
    using Slot30 = uint32_t (__thiscall*)(void* self);
    Slot30 slot = reinterpret_cast<Slot30>(lift_field<void*>(vtable, 0x30));
    uint32_t index = slot(target);
    return ext_0066B080(index);
}
} // namespace lift_006829E0
#include <cstddef>
#include <bit>
#include <cstring>
#include <istream>

#include <istream>
namespace lift_006813B0 {
// @name sub_006813B0
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
namespace lift_005694F0 {
extern void __cdecl ext_006812A0(int a1, int a2, void* self, int a4);

// @name DestroyRangeForward_005694F0
// @class (none)
// @summary Forwards two stack arguments plus the incoming ECX value to ext_005693E0 (range destroy helper).
void fn_006813B0(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_006812A0(a1, a2, self, a2);
}
} // namespace lift_005694F0
} // namespace lift_006813B0
#include <cmath>
#include <cstdlib>

#include <cstdlib>
namespace lift_00687510 {
// @name sub_00687510
// @summary Auto-lifted identical-shape clone of 0x0040A910 (sub_00407830).
namespace lift_0040A910 {
// Imported MFC80 ordinal 297 (thiscall: self = first arg, then 2 stack args), via indirect slot.
extern void (*mem_00924FE0)(void* self, void* subobject, int flags);

// @name Unknown::forwardSubobject68ThenMfcOrd297
// @class Unknown
// @summary Calls MFC80 ordinal 297 on the argument with (this+0x68, 0) and returns the argument.
// @field Unknown +0x68 void* subobject
void* fn_00687510(void* self, void* arg1) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x28;
    mem_00924FE0(arg1, subobject, 0);
    return arg1;
}
} // namespace lift_0040A910
} // namespace lift_00687510
#include <exception>
#include <cstdio>
#include <memory>

#include <memory>
namespace lift_00682E20 {
// @name Unknown::computeScaledDeltaDiv128
// @class Unknown
// @summary Returns 0 if field_0x04 is 0; otherwise returns (field_0x08 - field_0x04) scaled by a signed reciprocal multiply and divided by 128 with round-toward-zero correction.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
int32_t fn_00682E20(void* self) {
    const int32_t a = lift_field<int32_t>(self, 0x04);
    if (a == 0) {
        return 0;
    }

    const int32_t delta = lift_field<int32_t>(self, 0x08) - a;

    // Signed 32x32 -> 64 multiply (imul), keep the high dword.
    const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(0xDD67C8A7u)) *
                         static_cast<int64_t>(delta);
    int32_t hi = static_cast<int32_t>(static_cast<uint64_t>(prod) >> 32);
    hi = static_cast<int32_t>(static_cast<uint32_t>(hi) + static_cast<uint32_t>(delta));

    // Arithmetic shift by 7, then add 1 if the result was negative.
    const int32_t t = hi >> 7;
    return static_cast<int32_t>(t + static_cast<int32_t>(static_cast<uint32_t>(t) >> 31));
}
} // namespace lift_00682E20
#include <stdexcept>
#include <utility>
#include <iostream>
#include <streambuf>

#include <streambuf>
namespace lift_0068BC00 {
extern DWORD ext_005111E0(void* self, DWORD* count);

// @name DecrementAndForwardAt0x10
// @summary If the count argument is nonzero, decrement it and forward the decremented count (by pointer) to ext_005111E0 on this+0x10; otherwise return 0.
// @field Unknown +0x10 void* field_0x10 (address only; this+0x10 passed as the this-pointer to ext_005111E0)
DWORD fn_0068BC00(void* self, DWORD count) {
    if (count == 0) {
        return 0;
    }
    count -= 1;
    return ext_005111E0(static_cast<uint8_t*>(self) + 0x10, &count);
}
} // namespace lift_0068BC00
#include <algorithm>

// [0x00688BE0] sub_00688BE0 (37 bytes)
namespace lift_00688BE0 {
extern int mem_00924FF4;

// @name DestroyStringRange
// @class Vector36
// @summary Destroys the std::string member (at +0x08) of each 0x24-byte element in [begin, end).
// @field Unknown +0x08 std::string field_0x08

using BasicStringDtor = void(__thiscall*)(void* self);

void fn_00688BE0(uint8_t* begin, uint8_t* end) {
    if (begin == end) {
        return;
    }
    auto dtor = reinterpret_cast<BasicStringDtor>(static_cast<uintptr_t>(mem_00924FF4));
    do {
        dtor(begin + 0x08);
        begin += 0x24;
    } while (begin != end);
}
} // namespace lift_00688BE0

// [0x00688B20] sub_00688B20 (37 bytes)
namespace lift_00688B20 {
extern uintptr_t mem_00924FF4;

// @name DestroyStringRange
// @class EntryVector
// @summary Destroys the std::string at +0x10 of each 44-byte element in [begin, end) (__stdcall, ret 8).
// @field Unknown +0x10 std::string field_0x10
void __stdcall fn_00688B20(uint8_t* begin, uint8_t* end) {
    // Element stride is 0x2C; the string destructor is called through the
    // import slot at mem_00924FF4 with `this` = element + 0x10.
    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);

    for (uint8_t* p = begin; p != end; p += 0x2C) {
        dtor(p + 0x10);
    }
}
} // namespace lift_00688B20

// [0x0068BDC0]
namespace lift_0068BDC0 {
extern uint32_t __thiscall ext_00508680(uint32_t self);
extern double mem_0093BD38;
extern double mem_0094FF78;

// @name ExprParser::ReadMethodType<Randomizer, float, {public: float __thiscall Randomizer::rand(void) const, 0}, 1>::call_mersenneNextUInt32
// @class ExprParser::ReadMethodType<Randomizer, float, {public: float __thiscall Randomizer::rand(void) const, 0}, 1>
// @summary Calls ext_00508680 on this+0x10, converts unsigned result to double, scales by mem_0094FF78, and returns float
// @field Class +0x10 uint8_t field_0x10
float __thiscall sub_0068BDC0(uint32_t self) {
    uint32_t val = ext_00508680(self + 0x10);
    double d = static_cast<double>(static_cast<int32_t>(val));
    if (static_cast<int32_t>(val) < 0) {
        d += mem_0093BD38;
    }
    d *= mem_0094FF78;
    return static_cast<float>(d);
}
} // namespace lift_0068BDC0

// [0x0068BE70]
namespace lift_0068BE70 {
extern uint32_t __thiscall ext_00508680(void* self);
extern double mem_0093BD38;
extern double mem_0098E428;

// @name ExprParser::ReadMethodType<Randomizer, float, {public: float __thiscall Randomizer::randExc(void) const, 0}, 1>::call_mersenneNextUInt32
// @class ExprParser::ReadMethodType<Randomizer, float, {public: float __thiscall Randomizer::randExc(void) const, 0}, 1>
// @summary Calls sub_00508680 on this+0x10 and converts the unsigned 32-bit result to a scaled float
// @field Unknown +0x10 uint8_t field_0x10
float __thiscall sub_0068BE70(void* self) {
    uint32_t val = ext_00508680(reinterpret_cast<uint8_t*>(self) + 0x10);
    double d = static_cast<double>(static_cast<int32_t>(val));
    if (static_cast<int32_t>(val) < 0) {
        d += mem_0093BD38;
    }
    d *= mem_0098E428;
    return static_cast<float>(d);
}
} // namespace lift_0068BE70

// [0x006829A0]
namespace lift_006829A0 {
extern void __stdcall ext_0065D3F0(int32_t handle);
extern int32_t mem_00B5ACC8;

// @name ReleaseHandleAtOffset88
// @class NMData::State
// @summary If the int32 at +0x88 is valid (not -1) and the global at 0x00B5ACC8 is nonzero, releases that handle via ext_0065D3F0 and resets it to -1.
// @field <ClassName> +0x88 int32_t field_0x88
void fn_006829A0(void* self) {
    int32_t handle = lift_field<int32_t>(self, 0x88);
    if (handle != -1 && mem_00B5ACC8 != 0) {
        ext_0065D3F0(handle);
        lift_field<int32_t>(self, 0x88) = -1;
    }
}
} // namespace lift_006829A0

// [0x00681380] sub_00681380 (41 bytes)
namespace lift_00681380 {
// @name Vector16::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
namespace lift_0044C4D0 {
// @name Vector16::DWORD_RangeCopy_thiscall
// @class Vector16
// @summary Copies DWORDs from [first, last) to out via ext_0044C2A0 and returns out + count.

extern DWORD* ext_00681170(const DWORD* first, const DWORD* last, DWORD* out);

DWORD* __thiscall fn_00681380(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00681170(first, last, out);
}
} // namespace lift_0044C4D0
} // namespace lift_00681380

// [0x00686800] sub_00686800 (41 bytes)
namespace lift_00686800 {
// @name Vector148::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
namespace lift_0044C4D0 {
// @name Vector148::DWORD_RangeCopy_thiscall
// @class Vector148
// @summary Copies DWORDs from [first, last) to out via ext_0044C2A0 and returns out + count.

extern DWORD* ext_00685DA0(const DWORD* first, const DWORD* last, DWORD* out);

DWORD* __thiscall fn_00686800(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00685DA0(first, last, out);
}
} // namespace lift_0044C4D0
} // namespace lift_00686800

// [0x00688AF0] sub_00688AF0 (41 bytes)
namespace lift_00688AF0 {
// @name EntryVector::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
namespace lift_0044C4D0 {
// @name EntryVector::DWORD_RangeCopy_thiscall
// @class EntryVector
// @summary Copies DWORDs from [first, last) to out via ext_0044C2A0 and returns out + count.

extern DWORD* ext_00687F10(const DWORD* first, const DWORD* last, DWORD* out);

DWORD* __thiscall fn_00688AF0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00687F10(first, last, out);
}
} // namespace lift_0044C4D0
} // namespace lift_00688AF0

// [0x00688D30] sub_00688D30 (41 bytes)
namespace lift_00688D30 {
// @name XMLSchema::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
namespace lift_0044C4D0 {
// @name XMLSchema::DWORD_RangeCopy_thiscall
// @class XMLSchema
// @summary Copies DWORDs from [first, last) to out via ext_0044C2A0 and returns out + count.

extern DWORD* ext_00687FC0(const DWORD* first, const DWORD* last, DWORD* out);

DWORD* __thiscall fn_00688D30(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00687FC0(first, last, out);
}
} // namespace lift_0044C4D0
} // namespace lift_00688D30

// [0x0068BED0]
namespace lift_0068BED0 {
extern uint32_t __thiscall ext_00508680(void* self);
extern uint64_t mem_0093BD38;
extern uint64_t mem_0098E430;

// @name ExprParser::ReadMethodType<Randomizer, float, {public: float __thiscall Randomizer::randDblExc(void) const, 0}, 1>::call_mersenneNextUInt32
// @class ExprParser::ReadMethodType<Randomizer, float, {public: float __thiscall Randomizer::randDblExc(void) const, 0}, 1>
// @summary Converts an unsigned 32-bit value from sub_00508680(this + 0x10) to float via double scaling
// @field sub_0068BED0 +0x10 uint8_t field_0x10
float __thiscall sub_0068BED0(void* self) {
    uint32_t eax = ext_00508680(static_cast<uint8_t*>(self) + 0x10);
    double val = static_cast<double>(static_cast<int32_t>(eax));
    if (static_cast<int32_t>(eax) < 0) {
        double adj = *reinterpret_cast<const double*>(&mem_0093BD38);
        val += adj;
    }
    double c = *reinterpret_cast<const double*>(&mem_0098E430);
    double res = val * c + c;
    return static_cast<float>(res);
}
} // namespace lift_0068BED0

// [0x00689570] sub_00689570 (47 bytes)
namespace lift_00689570 {
// @name VTableDispatch::GetTableEntry28ViaSlot30
// @summary Zeroes a state block and sets default double values (0.0 at +0x10/+0x18, 1.0 at +0x30).
// @class VTableDispatch
// @field (none) +0x00 uint8_t field_0x00
// @field (none) +0x01 uint8_t field_0x01
// @field (none) +0x02 uint8_t field_0x02
// @field (none) +0x03 uint8_t field_0x03
// @field (none) +0x04 uint32_t field_0x04
// @field (none) +0x08 uint32_t field_0x08
// @field (none) +0x0C uint32_t field_0x0C
// @field (none) +0x10 double field_0x10
// @field (none) +0x18 double field_0x18
// @field (none) +0x24 uint32_t field_0x24
// @field (none) +0x28 uint32_t field_0x28
// @field (none) +0x2C uint32_t field_0x2C
// @field (none) +0x30 double field_0x30
void fn_00689570(void* self) {
    lift_field<DOUBLE>(self, 0x10) = 0.0;
    lift_field<DOUBLE>(self, 0x18) = 0.0;
    lift_field<BYTE>(self, 0x00) = 0;
    lift_field<BYTE>(self, 0x01) = 0;
    lift_field<BYTE>(self, 0x02) = 0;
    lift_field<BYTE>(self, 0x03) = 0;
    lift_field<DWORD>(self, 0x04) = 0;
    lift_field<DWORD>(self, 0x08) = 0;
    lift_field<DWORD>(self, 0x0C) = 0;
    lift_field<DWORD>(self, 0x24) = 0;
    lift_field<DWORD>(self, 0x28) = 0;
    lift_field<DWORD>(self, 0x2C) = 0;
    lift_field<DOUBLE>(self, 0x30) = 1.0;
}
} // namespace lift_00689570

// [0x0068BEA0] sub_0068BEA0 (47 bytes)
namespace lift_0068BEA0 {
extern int32_t ext_00508680(void* self);
extern double mem_0093BD38; // 2^32 correction added to negative signed inputs (x87 fild sign fixup)
extern double mem_0098E428; // scale constant applied to converted value

// @name ExprParser::FunctionType<Randomizer, float, float, {public: float __thiscall Randomizer::randExcN(float), 0}>::scaledCallResult
// @class ExprParser::FunctionType<Randomizer, float, float, {public: float __thiscall Randomizer::randExcN(float), 0}>
// @summary Calls sub_00508680 on self+0x10, converts the unsigned-corrected result to double, scales it by two constants and the float argument, and returns it as float.
// @field Unknown +0x10 void* field_0x10
float fn_0068BEA0(void* self, float scale) {
    int32_t raw = ext_00508680(static_cast<uint8_t*>(self) + 0x10);
    double value = static_cast<double>(raw);
    if (raw < 0) {
        value += mem_0093BD38;
    }
    value *= mem_0098E428;
    return static_cast<float>(value * static_cast<double>(scale));
}
} // namespace lift_0068BEA0

// [0x0068BE40] sub_0068BE40 (47 bytes)
namespace lift_0068BE40 {
extern int __thiscall ext_00508680(void* self);
extern double mem_0093BD38; // 2^32 bias for unsigned conversion (qword)
extern double mem_0094FF78; // scale constant (qword)

// @name getScaledUnsignedSubvalue
// @class ExprParser::FunctionType<Randomizer, float, float, {public: float __thiscall Randomizer::randN(float), 0}>
// @summary Calls sub_00508680 on this+0x10, treats its 32-bit result as unsigned, scales by mem_0094FF78 and the float argument, returns float.
float __thiscall fn_0068BE40(void* self, float scale) {
    int v = ext_00508680(static_cast<char*>(self) + 0x10);
    double d = static_cast<double>(v);
    if (v < 0) {
        d += mem_0093BD38;
    }
    d *= mem_0094FF78;
    d *= static_cast<double>(scale);
    return static_cast<float>(d);
}
} // namespace lift_0068BE40

// [0x006813D0] sub_006813D0 (55 bytes)
namespace lift_006813D0 {
// @name Vector16::fillStructArrayAndGetEnd
// @summary Auto-lifted identical-shape clone of 0x00481DE0 (fillStructArrayAndGetEnd).
namespace lift_00481DE0 {
extern void ext_006812E0(uint32_t dst, uint32_t count, uint32_t src);

// @name Vector16::fillStructArrayAndGetEnd
// @class Vector16
// @summary Fills count 64-byte slots at dst with the template at src via ext_00481770 and returns dst + count*64.
// Note: the original pushes extra stack words (saved ecx, a flag dword, and a duplicate of src) that the
// callee ignores per its 3-argument signature; they are not reproduced here.
uint32_t __stdcall fn_006813D0(uint32_t dst, uint32_t count, uint32_t src) {
    ext_006812E0(dst, count, src);
    return dst + (count << 4);
}
} // namespace lift_00481DE0
} // namespace lift_006813D0

// [0x0068BF00]
namespace lift_0068BF00 {
extern uint32_t __thiscall ext_00508680(void* self);
extern const double mem_0093BD38;
extern const double mem_0098E430;

// @name scaleByRandom_0068BF00
// @class ExprParser::FunctionType<Randomizer, float, float, {public: float __thiscall Randomizer::randDblExcN(float), 0}>
// @summary Scales a float argument using a value from sub_00508680 and two double constants.
// @field unknown +0x10 uint8_t field_0x10[]
extern float __thiscall sub_0068BF00(void* self, float scale) {
    uint32_t val = ext_00508680(static_cast<uint8_t*>(self) + 0x10);
    double d = static_cast<double>(static_cast<int32_t>(val));
    if (static_cast<int32_t>(val) < 0) {
        d += mem_0093BD38;
    }
    double factor = mem_0098E430;
    double res = (d * factor + factor) * static_cast<double>(scale);
    return static_cast<float>(res);
}
} // namespace lift_0068BF00

// [0x00688BA0] sub_00688BA0 (55 bytes)
namespace lift_00688BA0 {
// @name Vector44::initArrayElement
// @summary Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).
namespace lift_0054F2C0 {
extern void ext_00688730(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// @name Vector44::initArrayElement
// @class Vector44
// @summary Calls helper sub_0054F1E0 with the arguments and a zeroed flag word, then returns base + index * 0x68.
// (no direct struct field accesses in this function)
__stdcall std::uint8_t* fn_00688BA0(std::uint8_t* base, std::uint32_t index, std::uint32_t arg2) {
    // The original stores 0 into the low byte of a stack slot that previously held ECX,
    // so the dword passed on is ECX with its low byte cleared. ECX at entry is not
    // recoverable from the stdcall signature; it is modelled as a placeholder here.
    std::uint32_t ecx_in = 0;
    std::uint32_t flag_slot = ecx_in & 0xFFFFFF00u;

    ext_00688730(reinterpret_cast<std::uintptr_t>(base), index, arg2, ecx_in, arg2, flag_slot);

    return base + static_cast<std::size_t>(index) * 0x2Cu;
}
} // namespace lift_0054F2C0
} // namespace lift_00688BA0

// [0x0068EE80] sub_0068EE80 (64 bytes)
namespace lift_0068EE80 {
extern uint32_t mem_00924FC4;   // import: std::operator==(const std::string&, const std::string&)
extern uint8_t mem_00B5AE40[84]; // static table: 3 string-sized entries (28 bytes each) at 0x00B5AE40

// @name FindStringInStaticTable
// @summary Linear search of the 3-entry static string table at 0x00B5AE40; returns the matching index, or 0 if none match.
int __stdcall fn_0068EE80(const void* key) {
    using StringEqualFn = bool(__cdecl*)(const void*, const void*);
    auto string_equal = reinterpret_cast<StringEqualFn>(static_cast<uintptr_t>(mem_00924FC4));

    for (int index = 0; index < 3; ++index) {
        const void* entry = mem_00B5AE40 + index * 28;
        if (string_equal(key, entry)) {
            return index;
        }
    }
    return 0;
}
} // namespace lift_0068EE80

// [0x00687380]
namespace lift_00687380 {
extern uint32_t (__thiscall* mem_00924FDC)(void* self, const void* rhs);

// @name copyRange0x24
// @summary Copies a range of 0x24-byte elements containing a u32, a u8, and a std::string.
uint8_t* __cdecl sub_00687380(uint8_t* first, uint8_t* last, uint8_t* dest) {
    while (first != last) {
        *reinterpret_cast<uint32_t*>(dest) = *reinterpret_cast<const uint32_t*>(first);
        dest[4] = first[4];
        mem_00924FDC(dest + 8, first + 8);
        first += 0x24;
        dest += 0x24;
    }
    return dest;
}
} // namespace lift_00687380

// [0x00687420]
namespace lift_00687420 {
// @name copyBackwardStruct0x24
// @summary Copies a range of 0x24-byte structs backward, copying a u32, a u8, and assigning a std::string at +0x08.


extern uint32_t mem_00924FDC;

using StringAssignFn = uint32_t(__thiscall*)(uint32_t dst_str, uint32_t src_str);

uint32_t __cdecl sub_00687420(uint32_t first, uint32_t last, uint32_t dest_end) {
    uint32_t esi = last;
    if (first == esi) {
        return dest_end;
    }

    uint32_t edi = dest_end;
    auto string_assign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC));

    do {
        esi -= 0x24;
        edi -= 0x24;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(edi)) =
            *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(esi));
        *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(edi + 0x4)) =
            *reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(esi + 0x4));
        string_assign(edi + 0x8, esi + 0x8);
    } while (esi != first);

    return edi;
}
} // namespace lift_00687420

// [0x0068BDF0]
namespace lift_0068BDF0 {
// @name VTableDispatch::GetTableEntry28ViaSlot30
// @class VTableDispatch
// @summary Returns x + r * |a - x|, where r is ext_00508680's result (read as unsigned) scaled by a constant.

extern int ext_00508680(void* self, double arg);

extern const double mem_0093BD38; // 2^32 bias added when the callee result is negative (unsigned reinterpretation)
extern const double mem_0094FF78; // scale applied to the unsigned callee result

float ComputeAbsBlendWithCallee(void* self, float x, float a) {
    const double xd = static_cast<double>(x);
    const int res = ext_00508680(static_cast<char*>(self) + 0x10, xd);

    double r = static_cast<double>(res);
    if (res < 0) {
        r += mem_0093BD38;
    }
    r *= mem_0094FF78;

    double d = static_cast<double>(a) - xd;
    if (d < 0.0) {
        d = -d;
    }

    const double result = xd + r * d;
    return static_cast<float>(result);
}
} // namespace lift_0068BDF0

// [0x00686780] sub_00686780 (43 bytes)
namespace lift_00686780 {
// @name Vector148::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
namespace lift_0054F290 {
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00686260(uint32_t begin, uint32_t end, uint32_t value);

// @name Vector148::RelocateRangeBackwardWrapper
// @class Vector148
// @summary Forwards its three stack arguments unchanged to RelocateRangeBackward (0x0054F120) and returns that result; the original stack shuffling only reorders copies of the arguments.
uint32_t fn_00686780(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00686260(begin, end, value);
}
} // namespace lift_0054F290
} // namespace lift_00686780

// [0x006886D0] sub_006886D0 (43 bytes)
namespace lift_006886D0 {
// @name Vector44::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
namespace lift_0054F290 {
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00687920(uint32_t begin, uint32_t end, uint32_t value);

// @name Vector44::RelocateRangeBackwardWrapper
// @class Vector44
// @summary Forwards its three stack arguments unchanged to RelocateRangeBackward (0x0054F120) and returns that result; the original stack shuffling only reorders copies of the arguments.
uint32_t fn_006886D0(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00687920(begin, end, value);
}
} // namespace lift_0054F290
} // namespace lift_006886D0

// [0x00688700] sub_00688700 (43 bytes)
namespace lift_00688700 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
namespace lift_0054F290 {
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00687980(uint32_t begin, uint32_t end, uint32_t value);

// @name RelocateRangeBackwardWrapper
// @class MetaXMLElement
// @summary Forwards its three stack arguments unchanged to RelocateRangeBackward (0x0054F120) and returns that result; the original stack shuffling only reorders copies of the arguments.
uint32_t fn_00688700(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00687980(begin, end, value);
}
} // namespace lift_0054F290
} // namespace lift_00688700

// [0x00682280] sub_00682280 (75 bytes)
namespace lift_00682280 {
// IAT slot holding MSVCP80 std::basic_string<char>::swap (thiscall, 1 stack arg).
extern uint32_t mem_00924FBC;

// @name ShuffleStringRange_00682280
// @summary For each element after the first in a std::string[] range, swap it with element 0, 1 or -1 chosen by gen(n) % 2 (n starts at 2).
// @field none: accesses only element-relative addresses (stride 0x1C), no fixed-offset fields
void fn_00682280(void* begin, void* end, void* gen) {
    using StringSwapFn = void(__thiscall*)(void* self, void* other);
    using GenFn = int(__cdecl*)(int);

    constexpr std::ptrdiff_t kStride = 0x1C;

    auto* base = static_cast<uint8_t*>(begin);
    auto* last = static_cast<uint8_t*>(end);
    uint8_t* cur = base + kStride;
    if (cur == last) {
        return;
    }

    auto swapFn = reinterpret_cast<StringSwapFn>(static_cast<uintptr_t>(mem_00924FBC));
    GenFn genFn = *reinterpret_cast<GenFn*>(gen);

    int n = 2;
    do {
        int r = genFn(n) % 2;  // signed remainder: -1, 0 or 1
        uint8_t* other = base + static_cast<std::ptrdiff_t>(r) * kStride;
        swapFn(cur, other);
        cur += kStride;
        ++n;
    } while (cur != last);
}
} // namespace lift_00682280

// [0x006872E0] sub_006872E0 (76 bytes)
namespace lift_006872E0 {
// Import slot (MSVCP80 std::operator==(const basic_string&, const char*)), via IAT mem_00924FC0.
extern uint8_t __cdecl ext_00924FC0(const void* str, const char* s);
// .data pointer to the comparison C string (mem_00A9F838 -> 0x00958FC8).
extern const char* mem_00A9F838;
// Byte lookup table indexed by the state value at +0x48 (base 0x00AA2FE4).
extern uint8_t mem_00AA2FE4;

// @name CheckStateFlags_006872E0
// @summary If state==0x15 returns 1 when both flag bytes are clear; otherwise returns 0 when the string at +0x10 equals the reference string, else looks up a byte table by state.
// @field Unknown +0x10 std::string field_0x10
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0xB2 uint8_t field_0xb2
// @field Unknown +0xB3 uint8_t field_0xb3
uint8_t fn_006872E0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const uint32_t state = *reinterpret_cast<uint32_t*>(base + 0x48);

    if (state == 0x15) {
        const uint8_t flagB2 = base[0xb2];
        const uint8_t flagB3 = base[0xb3];
        if (flagB2 != 0 || flagB3 != 0) {
            return 0;
        }
        return 1;
    }

    if (ext_00924FC0(base + 0x10, mem_00A9F838) != 0) {
        return 0;
    }
    return (&mem_00AA2FE4)[state];
}
} // namespace lift_006872E0

// [0x00687E50] sub_00687E50 (85 bytes)
namespace lift_00687E50 {
// Known callee 0x00687330: Unknown::CopyStringRecordRange_00687330 (copies each 0x2C-byte StringRecord in [first, last) to dest and returns the end of the written range; the caller's return value is discarded here).
extern void* ext_00687330(const void* first, const void* last, void* dest);

// @name copyStringRecordRangeAdvance_00687E50
// @summary Copies the StringRecord range [first, last) to dest, then returns dest advanced by the record count times 0x2C (sizeof StringRecord).
void* fn_00687E50(const void* first, const void* last, void* dest) {
    // Copy the records; the callee's return value is not used by this function.
    ext_00687330(first, last, dest);

    // Record count = (last - first) / 0x2C, computed as a signed 32-bit division
    // (matches the original magic-multiply sequence, which truncates toward zero).
    const auto* f = static_cast<const uint8_t*>(first);
    const auto* l = static_cast<const uint8_t*>(last);
    const int32_t diff = static_cast<int32_t>(l - f);
    const int32_t count = diff / 0x2C;

    auto* out = static_cast<uint8_t*>(dest);
    return out + static_cast<ptrdiff_t>(count) * 0x2C;
}
} // namespace lift_00687E50

// [0x00687EB0] sub_00687EB0 (86 bytes)
namespace lift_00687EB0 {
// Known callee 0x00687380: copyRange0x24 (Copies a range of 0x24-byte elements containing a u32, a u8, and a std::string.)
extern uint8_t* ext_00687380(uint8_t* first, uint8_t* last, uint8_t* dest);

// @name copyRange0x24AndGetEnd_00687EB0
// @summary Copies the 0x24-byte records in [first, last) to dest and returns dest advanced by the copied record count times 0x24.
uint8_t* fn_00687EB0(uint8_t* first, uint8_t* last, uint8_t* dest) {
    ext_00687380(first, last, dest);
    const int32_t byteCount = static_cast<int32_t>(last - first);
    const int32_t recordCount = byteCount / 36;
    return dest + static_cast<ptrdiff_t>(recordCount) * 36;
}
} // namespace lift_00687EB0

// [0x00687920] sub_00687920 (89 bytes)
namespace lift_00687920 {
// Known callee 0x006873D0: Unknown::CopyRecordRangeBackward_006873D0 (Copies records of 0x2C bytes from [first, last) backward into the range ending at dest_last, returning the new begin (dest_last if the range is empty).)
extern void* ext_006873D0(void* first, void* last, void* dest_last);

// @name copyRecordRangeAndRebase_00687920
// @summary Copies a 0x2C-byte record range backward via ext_006873D0, then returns dest_last rewound by the whole-record count of [first, last).
void* fn_00687920(void* first, void* last, void* dest_last) {
    ext_006873D0(first, last, dest_last);

    const std::intptr_t bytes = reinterpret_cast<std::intptr_t>(last) - reinterpret_cast<std::intptr_t>(first);
    const std::intptr_t records = bytes / 44; // 0x2C-byte records, truncated toward zero
    const std::intptr_t newBegin = reinterpret_cast<std::intptr_t>(dest_last) - records * 44;
    return reinterpret_cast<void*>(newBegin);
}
} // namespace lift_00687920

// [0x00687E20] sub_00687E20 (43 bytes)
namespace lift_00687E20 {
// @name ArrayOf56::copyStringRange
// @summary Auto-lifted identical-shape clone of 0x00406290 (copyStringRange_00406290).
namespace lift_00406290 {
// Known callee 0x00406090: std::copy<std::string*, std::string*> (Copies a range of std::string objects from [first, last) to dest and returns the end of the destination range.)
extern uint32_t ext_0062BA00(uint32_t first, uint32_t last, uint32_t dest);

// @name ArrayOf56::copyStringRange
// @class ArrayOf56
// @summary Forwards (first, last, dest) to the std::string range-copy helper and returns its result.
extern uint32_t fn_00687E20(uint32_t first, uint32_t last, uint32_t dest) {
    // The original's stack shuffling (a dead zeroed byte local and redundant
    // argument pushes) has no observable effect; only the three arguments
    // reach the callee, and its return value is passed through in eax.
    return ext_0062BA00(first, last, dest);
}
} // namespace lift_00406290
} // namespace lift_00687E20

// [0x0068BB60]
namespace lift_0068BB60 {
// @name Randomizer::~Randomizer
// @class Randomizer
// @summary Destructor that resets vtables at +0x0 and +0x4, then calls subobject and base destructors
// @field Self +0x0 uintptr_t field_0x0
// @field Self +0x4 uintptr_t field_0x4


extern uint8_t mem_0098DD14[];
extern uint8_t mem_0098DCE4[];

void __fastcall ext_0065C660(void* self);
void __fastcall ext_0065F440(void* self);

extern void __fastcall fn_0068BB60(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uintptr_t*>(base + 0x0) = reinterpret_cast<uintptr_t>(mem_0098DD14);
    *reinterpret_cast<uintptr_t*>(base + 0x4) = reinterpret_cast<uintptr_t>(mem_0098DCE4);
    ext_0065C660(base + 0x4);
    ext_0065F440(base);
}
} // namespace lift_0068BB60

// [0x00681410] sub_00681410 (89 bytes)
namespace lift_00681410 {
// @name Vector16::eraseStringVectorRange
// @summary Auto-lifted identical-shape clone of 0x0057E9E0 (Unknown::eraseStringVectorRange).
namespace lift_0057E9E0 {
// @name Vector16::eraseStringVectorRange
// @class Vector16
// @summary Erases [first, last) from a 0x14-byte-record vector by shifting [last, end) over first, destroying the trailing elements, and returning the updated iterator.
// @field Unknown +0x08 void* end

void ext_006812A0(void* first, void* last);
void* ext_006810D0(const void* first, const void* last, void* out);
extern void (*mem_00925134)();

struct VectorIterator {
    void* container;
    void* ptr;
};

VectorIterator* __thiscall fn_00681410(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr) {
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }
    if (first_ptr != last_ptr) {
        void* end_ptr = *(void**)((char*)self + 0x08);
        void* new_end = ext_006810D0(last_ptr, end_ptr, first_ptr);
        ext_006812A0(new_end, end_ptr);
        *(void**)((char*)self + 0x08) = new_end;
    }
    out_iter->container = first_container;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_0057E9E0
} // namespace lift_00681410

// [0x006836F0] sub_006836F0 (30 bytes)
namespace lift_006836F0 {
// @name NMData::ValuePtrData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_00683190();  // ConstructOnce_0046F580

// @name NMData::ValuePtrData::StoreValueAndSingleton
// @class NMData::ValuePtrData
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_006836F0(DWORD* dst, DWORD value) {
    DWORD obj = ext_00683190();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_006836F0

// [0x00685BA0] sub_00685BA0 (30 bytes)
namespace lift_00685BA0 {
// @name NMData::ValuePtrData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_006850E0();  // ConstructOnce_0046F580

// @name NMData::ValuePtrData::StoreValueAndSingleton
// @class NMData::ValuePtrData
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_00685BA0(DWORD* dst, DWORD value) {
    DWORD obj = ext_006850E0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_00685BA0

// [0x00685BC0] sub_00685BC0 (30 bytes)
namespace lift_00685BC0 {
// @name NMData::ValuePtrData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_00685140();  // ConstructOnce_0046F580

// @name NMData::ValuePtrData::StoreValueAndSingleton
// @class NMData::ValuePtrData
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_00685BC0(DWORD* dst, DWORD value) {
    DWORD obj = ext_00685140();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_00685BC0

// [0x00685BE0] sub_00685BE0 (30 bytes)
namespace lift_00685BE0 {
// @name NMData::ValuePtrData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_006851A0();  // ConstructOnce_0046F580

// @name NMData::ValuePtrData::StoreValueAndSingleton
// @class NMData::ValuePtrData
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_00685BE0(DWORD* dst, DWORD value) {
    DWORD obj = ext_006851A0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_00685BE0

// [0x00685C00] sub_00685C00 (30 bytes)
namespace lift_00685C00 {
// @name NMData::ValuePtrData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_00685200();  // ConstructOnce_0046F580

// @name NMData::ValuePtrData::StoreValueAndSingleton
// @class NMData::ValuePtrData
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_00685C00(DWORD* dst, DWORD value) {
    DWORD obj = ext_00685200();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_00685C00

// [0x00681C50] sub_00681C50 (87 bytes)
namespace lift_00681C50 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5A228;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5A224;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00681C50() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B50DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5A228 & 1u) == 0) {
        mem_00B5A228 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5A224, frame[0]);
        mem_00B5A224 = 0x93F1ACu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5A224;
}
} // namespace lift_004CAE30
} // namespace lift_00681C50

// [0x00683190] sub_00683190 (87 bytes)
namespace lift_00683190 {
// @name NMData::ValuePtrData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5AD48;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5AD44;

// @name NMData::ValuePtrData::initStaticObjectOnce
// @class NMData::ValuePtrData
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00683190() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B52CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5AD48 & 1u) == 0) {
        mem_00B5AD48 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5AD44, frame[0]);
        mem_00B5AD44 = 0x98CEBCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5AD44;
}
} // namespace lift_004CAE30
} // namespace lift_00683190

// [0x006850E0] sub_006850E0 (87 bytes)
namespace lift_006850E0 {
// @name NMData::ValuePtrData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5AD78;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5AD74;

// @name NMData::ValuePtrData::initStaticObjectOnce
// @class NMData::ValuePtrData
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_006850E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B540Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5AD78 & 1u) == 0) {
        mem_00B5AD78 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5AD74, frame[0]);
        mem_00B5AD74 = 0x98D144u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5AD74;
}
} // namespace lift_004CAE30
} // namespace lift_006850E0

// [0x00685140] sub_00685140 (87 bytes)
namespace lift_00685140 {
// @name NMData::ValuePtrData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5AD80;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5AD7C;

// @name NMData::ValuePtrData::initStaticObjectOnce
// @class NMData::ValuePtrData
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00685140() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B542Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5AD80 & 1u) == 0) {
        mem_00B5AD80 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5AD7C, frame[0]);
        mem_00B5AD7C = 0x98D2F4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5AD7C;
}
} // namespace lift_004CAE30
} // namespace lift_00685140

// [0x006851A0] sub_006851A0 (87 bytes)
namespace lift_006851A0 {
// @name NMData::ValuePtrData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5AD88;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5AD84;

// @name NMData::ValuePtrData::initStaticObjectOnce
// @class NMData::ValuePtrData
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_006851A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B544Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5AD88 & 1u) == 0) {
        mem_00B5AD88 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5AD84, frame[0]);
        mem_00B5AD84 = 0x98D4A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5AD84;
}
} // namespace lift_004CAE30
} // namespace lift_006851A0

// [0x00685200] sub_00685200 (87 bytes)
namespace lift_00685200 {
// @name NMData::ValuePtrData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5AD90;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5AD8C;

// @name NMData::ValuePtrData::initStaticObjectOnce
// @class NMData::ValuePtrData
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00685200() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B546Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5AD90 & 1u) == 0) {
        mem_00B5AD90 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5AD8C, frame[0]);
        mem_00B5AD8C = 0x98D654u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5AD8C;
}
} // namespace lift_004CAE30
} // namespace lift_00685200

// [0x0068C280] sub_0068C280 (87 bytes)
namespace lift_0068C280 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5ADC8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5ADC4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0068C280() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B5B8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5ADC8 & 1u) == 0) {
        mem_00B5ADC8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5ADC4, frame[0]);
        mem_00B5ADC4 = 0x98DF1Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5ADC4;
}
} // namespace lift_004CAE30
} // namespace lift_0068C280

// [0x0068C2E0] sub_0068C2E0 (87 bytes)
namespace lift_0068C2E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5ADD0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5ADCC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0068C2E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B5BAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5ADD0 & 1u) == 0) {
        mem_00B5ADD0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5ADCC, frame[0]);
        mem_00B5ADCC = 0x98E0CCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5ADCC;
}
} // namespace lift_004CAE30
} // namespace lift_0068C2E0

// [0x0068C340] sub_0068C340 (87 bytes)
namespace lift_0068C340 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5ADD8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5ADD4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0068C340() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B5BCEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5ADD8 & 1u) == 0) {
        mem_00B5ADD8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5ADD4, frame[0]);
        mem_00B5ADD4 = 0x98E1A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5ADD4;
}
} // namespace lift_004CAE30
} // namespace lift_0068C340

// [0x0068C3A0] sub_0068C3A0 (87 bytes)
namespace lift_0068C3A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5ADE0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5ADDC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0068C3A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B5BEEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5ADE0 & 1u) == 0) {
        mem_00B5ADE0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5ADDC, frame[0]);
        mem_00B5ADDC = 0x98E27Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5ADDC;
}
} // namespace lift_004CAE30
} // namespace lift_0068C3A0

// [0x00687980] sub_00687980 (93 bytes)
namespace lift_00687980 {
// @name CopyBackwardElements24Wrapper
// @summary Auto-lifted identical-shape clone of 0x0050A720 (CopyBackwardElements24Wrapper).
namespace lift_0050A720 {
// @name CopyBackwardElements24Wrapper
// @summary Copies 0x24-byte elements backward from [first, last) to d_last and returns the new destination start.


extern void* ext_00687420(void* first, void* last, void* d_last);

void* fn_00687980(void* first, void* last, void* d_last) {
    ext_00687420(first, last, d_last);
    int32_t byte_diff = static_cast<int32_t>(
        reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first));
    int32_t count = byte_diff / 0x24;
    return reinterpret_cast<void*>(
        reinterpret_cast<uintptr_t>(d_last) - static_cast<uintptr_t>(count * 0x24));
}
} // namespace lift_0050A720
} // namespace lift_00687980

// [0x00688670]
namespace lift_00688670 {
// @name FindFirstKind13Element
// @summary Scans the 0x24-byte element array bounded by +0x144/+0x148 and returns the first element whose object has kind 0x13, or nullptr.
// @field Unknown +0x144 uint8_t* elems_begin
// @field Unknown +0x148 uint8_t* elems_end
// @field Element +0x00 uint8_t* obj
// @field ElementObject +0x48 uint32_t kind

// Invalid-parameter handler (original: indirect call through the IAT slot at 0x925134).
extern void (*mem_00925134)(void);

extern void* __thiscall Unknown_FindFirstKind13Element(void* self) {
    uint8_t* cur = lift_field<uint8_t*>(self, 0x144);
    if (cur > lift_field<uint8_t*>(self, 0x148)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* const end = lift_field<uint8_t*>(self, 0x148);
        if (lift_field<uint8_t*>(self, 0x144) > end) {
            mem_00925134();
        }
        if (cur == end) {
            return nullptr;
        }
        if (cur >= end) {
            mem_00925134();
        }

        uint8_t* const obj = lift_field<uint8_t*>(cur, 0x00);
        if (lift_field<uint32_t>(obj, 0x48) == 0x13u) {
            return cur;
        }

        if (cur >= end) {
            mem_00925134();
        }
        cur += 0x24;
    }
}
} // namespace lift_00688670

// [0x0068C530] sub_0068C530 (94 bytes)
namespace lift_0068C530 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self);
// Callee 0x00695440 (sub_00695440, 19 bytes); invoked with this+0x10 as its receiver.
extern void ext_00695440(void* self);

// @name Construct_0068C530
// @summary Initializes an object's vptr pair, runs ext_00661980 first, clears +0x08, and constructs the sub-object at +0x10 via ext_00695440.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint8_t field_0x10
void fn_0068C530(void* self) {
    auto store32 = [](void* base, std::size_t off, std::uint32_t v) {
        std::memcpy(static_cast<std::uint8_t*>(base) + off, &v, sizeof v);
    };

    ext_00661980(self);                              // sets first vptr dword to 0x0093BFB4
    store32(self, 0x04, 0x00928EFC);                 // intermediate vptr (overwritten below)
    store32(self, 0x00, 0x0098DD14);                 // primary vptr
    store32(self, 0x04, 0x0098DCE4);                 // final vptr for this object
    store32(self, 0x08, 0);                          // clear field_0x08

    ext_00695440(static_cast<std::uint8_t*>(self) + 0x10);
}
} // namespace lift_0068C530

// [0x006895A0] sub_006895A0 (64 bytes)
namespace lift_006895A0 {
// Known callee 0x0041DD40: destroyStringPairRange (Destroys a range [begin, end) of 0x38-byte elements, each containing two std::string fields at +0x00 and +0x1C.)
extern void ext_0041DD40(uint32_t begin, uint32_t end);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t ptr);

// @name releaseStringPairBuffer
// @summary Destroys the string-pair range at self+0x24..+0x28, frees its buffer if non-null, and zeroes the three range words.
// @field <unknown> +0x24 uint32_t field_0x24
// @field <unknown> +0x28 uint32_t field_0x28
// @field <unknown> +0x2C uint32_t field_0x2c
void fn_006895A0(void* self) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x24);
    if (begin != 0) {
        const uint32_t end = lift_field<uint32_t>(self, 0x28);
        ext_0041DD40(begin, end);
        ext_006A5C5C(begin);
    }
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
}
} // namespace lift_006895A0

// [0x006877B0] sub_006877B0 (99 bytes)
namespace lift_006877B0 {
// Known callee 0x00427640: checkStringEqualsLiteral (Gets a string from the object via ext_004275C0, stores whether it equals the .rdata literal at 0x0092F10C into *out.)
extern void ext_00427640(void* unused, void* self, bool* out);

// @name FlagOrByteStoreByKey
// @class OglRenderer
// @summary Calls checkStringEqualsLiteral (its result is discarded); if arg2 is one of five magic keys stores the low byte of arg4 to *arg1, otherwise ORs arg3 into this+0x150.
// @field Unknown +0x150 uint32_t field_0x150
void fn_006877B0(void* arg1, void* self, uint32_t arg2, uint32_t arg3, uint8_t arg4) {
    // The callee writes its bool into the caller's stack slot for arg2; that slot is
    // never read back (the original compares the register copy of arg2), so a local suffices.
    bool scratch = false;
    ext_00427640(arg1, self, &scratch);

    if (arg2 == 0x00B53A34u || arg2 == 0x00B53B30u || arg2 == 0x00B53AB0u ||
        arg2 == 0x00B53A70u || arg2 == 0x00B53AF0u) {
        *static_cast<uint8_t*>(arg1) = arg4;
        return;
    }

    lift_field<uint32_t>(self, 0x150) |= arg3;
}
} // namespace lift_006877B0

// [0x00688CC0] sub_00688CC0 (107 bytes)
namespace lift_00688CC0 {
// Known callee 0x00687EB0: copyRange0x24AndGetEnd_00687EB0 (Copies the 0x24-byte records in [first, last) to dest and returns dest advanced by the copied record count times 0x24.)
extern uint8_t* __cdecl ext_00687EB0(uint8_t* first, uint8_t* last, uint8_t* dest);

// Import slots (MSVCR80 _invalid_parameter_noinfo, MSVCP80 basic_string dtor).
extern uintptr_t mem_00925134;
extern uintptr_t mem_00924FF4;

// @name VectorRecords::EraseRangeAndReport
// @class VectorRecords
// @summary Erases the 0x24-byte records in [dest, src) by moving the tail [src, end) down via ext_00687EB0, destroys the vacated tail strings at +0x08, updates end at this+0x08, and writes (guardCopy, src) to outPair.
// @field Unknown +0x08 uint8_t* end
void __thiscall fn_00688CC0(void* self, uint8_t** outPair, uint8_t* guard, uint8_t* dest,
                            uint8_t* guardCopy, uint8_t* src) {
    // Original: guard must be non-null and equal guardCopy, else _invalid_parameter_noinfo.
    if (guard == nullptr || guard != guardCopy) {
        auto invalidParam = reinterpret_cast<void (*)()>(mem_00925134);
        invalidParam();
    }

    if (dest != src) {
        uint8_t* const selfBytes = static_cast<uint8_t*>(self);
        uint8_t** endSlot = reinterpret_cast<uint8_t**>(selfBytes + 0x08);
        uint8_t* end = *endSlot;

        uint8_t* newEnd = ext_00687EB0(src, end, dest);

        using StringDtorFn = void(__thiscall*)(void* self);
        auto dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);
        for (uint8_t* rec = newEnd; rec != end; rec += 0x24) {
            dtor(rec + 0x08);
        }

        *endSlot = newEnd;
    }

    outPair[0] = guardCopy;
    outPair[1] = src;
}
} // namespace lift_00688CC0

// [0x00686180] sub_00686180 (51 bytes)
namespace lift_00686180 {
// Known callee 0x00685890: Unknown::assignFields_00685890 (thiscall: self in ECX, other on stack)
extern void* __thiscall ext_00685890(void* self, void* other);

// @name copyRecordRange_00686180
// @summary For each 0x94-byte element in [first, last), stores the leading uint32 of src into it and copy-assigns src's subobject (+0x04) into the element's subobject via ext_00685890.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
void fn_00686180(void* first, void* last, void* src) {
    uint8_t* it = reinterpret_cast<uint8_t*>(first);
    uint8_t* end = reinterpret_cast<uint8_t*>(last);
    while (it != end) {
        lift_field<uint32_t>(it, 0x00) = lift_field<uint32_t>(src, 0x00);
        ext_00685890(it + 0x04, static_cast<uint8_t*>(src) + 0x04);
        it += 0x94;
    }
}
} // namespace lift_00686180

// [0x00687820]
namespace lift_00687820 {
// @name uniqueStringPairRange_00687820
// @summary std::unique over a range of 0x38-byte records, comparing the first std::string (+0x00) and copying both strings on compaction; returns new end.
// @field Unknown +0x00 BYTE[0x1c] field_0x00
// @field Unknown +0x1c BYTE[0x1c] field_0x1c

// MSVCP80 std::operator==(const basic_string&, const basic_string&)
extern bool (__cdecl* mem_00924FC4)(const void* lhs, const void* rhs);
// MSVCP80 std::basic_string::operator=(const basic_string&)
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src);

static constexpr ptrdiff_t kElemSize = 0x38;
static constexpr ptrdiff_t kSecondStrOff = 0x1c;

void* uniqueStringPairRange_00687820(void* first, void* last) {
    uint8_t* const end = static_cast<uint8_t*>(last);
    uint8_t* dst = static_cast<uint8_t*>(first);
    if (dst == end) {
        return end;
    }

    uint8_t* it = dst + kElemSize;
    if (it == end) {
        return end;
    }

    // Phase 1: scan until the first element equal to its kept predecessor.
    for (;;) {
        if (mem_00924FC4(it, dst)) {
            break;
        }
        dst = it;
        it += kElemSize;
        if (it == end) {
            return end;
        }
    }

    // `it` now points at the first duplicate; skip it.
    it += kElemSize;
    if (it == end) {
        return dst + kElemSize;
    }

    // Phase 2: compact, copying non-duplicates into the kept slot.
    do {
        if (!mem_00924FC4(it, dst)) {
            dst += kElemSize;
            mem_00924FDC(dst, it);
            mem_00924FDC(dst + kSecondStrOff, it + kSecondStrOff);
        }
        it += kElemSize;
    } while (it != end);

    return dst + kElemSize;
}
} // namespace lift_00687820

// [0x006823B0] sub_006823B0 (104 bytes)
namespace lift_006823B0 {
// @name VectorBack
// @summary Auto-lifted identical-shape clone of 0x00660280 (VectorBack).
namespace lift_00660280 {
extern uint32_t mem_00B5ACB4;
extern uint32_t mem_00B5ACB8;
extern uint32_t mem_00B5ACBC;
extern uint32_t mem_00925134;

// Debug-checked "back()" on an MSVC-style vector whose storage is [mem_00B59080, mem_00B59084).
// Invalid-parameter handler is reached through the IAT slot at mem_00925134.
static void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @name VectorBack
// @summary Returns the last element of the global vector at mem_00B59080..mem_00B59084, or 0 if empty; validates iterator range first.
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_006823B0() {
    const uint32_t begin = mem_00B5ACB8;
    const uint32_t end = mem_00B5ACBC;

    if (begin == 0) {
        return 0;
    }
    // Element count = (end - begin) / 4 (arithmetic shift); empty -> 0.
    const int32_t count = static_cast<int32_t>(end - begin) >> 2;
    if (count == 0) {
        return 0;
    }
    if (begin > end) {
        invalid_parameter_noinfo();
    }

    const uint32_t last = end - 4;
    if (last > end || last < begin) {
        invalid_parameter_noinfo();
    }

    const uint32_t cursor = last;
    if (cursor >= lift_field<uint32_t>(&mem_00B5ACB4, 0x08)) {
        invalid_parameter_noinfo();
    }

    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cursor));
}
} // namespace lift_00660280
} // namespace lift_006823B0

// [0x00686740] sub_00686740 (58 bytes)
namespace lift_00686740 {
// @name Vector148::initArrayElement
// @summary Auto-lifted identical-shape clone of 0x004064D0 (sub_004064D0).
namespace lift_004064D0 {
// @name Vector148::initArrayElement
// @summary Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).
namespace lift_0054F2C0 {
extern void ext_006861C0(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// @name Vector148::initArrayElement
// @class Vector148
// @summary Calls helper sub_0054F1E0 with the arguments and a zeroed flag word, then returns base + index * 0x68.
// (no direct struct field accesses in this function)
__stdcall std::uint8_t* fn_00686740(std::uint8_t* base, std::uint32_t index, std::uint32_t arg2) {
    // The original stores 0 into the low byte of a stack slot that previously held ECX,
    // so the dword passed on is ECX with its low byte cleared. ECX at entry is not
    // recoverable from the stdcall signature; it is modelled as a placeholder here.
    std::uint32_t ecx_in = 0;
    std::uint32_t flag_slot = ecx_in & 0xFFFFFF00u;

    ext_006861C0(reinterpret_cast<std::uintptr_t>(base), index, arg2, ecx_in, arg2, flag_slot);

    return base + static_cast<std::size_t>(index) * 0x94u;
}
} // namespace lift_0054F2C0
} // namespace lift_004064D0
} // namespace lift_00686740

// [0x0068C400] sub_0068C400 (87 bytes)
namespace lift_0068C400 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x005FD150 (sub_005FD150).
namespace lift_005FD150 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5ADE8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5ADE4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0068C400() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B5C0Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5ADE8 & 1u) == 0) {
        mem_00B5ADE8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5ADE4, frame[0]);
        mem_00B5ADE4 = 0x98E354u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5ADE4;
}
} // namespace lift_004CAE30
} // namespace lift_005FD150
} // namespace lift_0068C400

// [0x00688E90] sub_00688E90 (59 bytes)
namespace lift_00688E90 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
namespace lift_0044C500 {
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_00688E20(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void);

// @name Vector::clear
// @class Vector
// @summary Validates begin <= end, then calls Vector::eraseRange(begin, end) so the vector's end is reset to begin.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_00688E90(void* self) {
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
    ext_00688E20(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0044C500
} // namespace lift_00688E90

// [0x00688EE0] sub_00688EE0 (59 bytes)
namespace lift_00688EE0 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
namespace lift_0044C500 {
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_00688C50(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void);

// @name Vector::clear
// @class Vector
// @summary Validates begin <= end, then calls Vector::eraseRange(begin, end) so the vector's end is reset to begin.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_00688EE0(void* self) {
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
    ext_00688C50(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0044C500
} // namespace lift_00688EE0

// [0x00688F20] sub_00688F20 (59 bytes)
namespace lift_00688F20 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
namespace lift_0044C500 {
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_00688CC0(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void);

// @name Vector::clear
// @class Vector
// @summary Validates begin <= end, then calls Vector::eraseRange(begin, end) so the vector's end is reset to begin.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_00688F20(void* self) {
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
    ext_00688CC0(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0044C500
} // namespace lift_00688F20

// [0x0068BB30] sub_0068BB30 (45 bytes)
namespace lift_0068BB30 {
// Known callee 0x0065C770: sub_0065C770 (114 bytes). Thiscall: ECX = this (local object), stack args follow.
extern void* ext_0065C770(void* self, void* arg0, int kind, void* arg2);
// Known callee 0x00687510: sub_00687510 (auto-lifted clone of 0x0040A910). Thiscall: ECX = self, arg1 on stack.
extern void* ext_00687510(void* self, void* arg1);
// Known callee 0x006A6DD2: thunk to MSVCR80!_CxxThrowException (does not return).
extern void ext_006A6DD2(void* object, void* throwInfo);
// .rdata u32 at 0x00A14D3C, passed by address as the ThrowInfo argument.
extern int mem_00A14D3C;

// @name constructAndThrow_0068BB30
// @summary Builds a 0x34-byte temporary via 0x0065C770 (seeded from the 0x00687510 result) and throws it through _CxxThrowException.
// @field Unknown +0x00 void* field_0x00 (accessed only via arg/ECX; layout not inferred)
void fn_0068BB30(void* self) {
    // Stack-frame locals: [ebp-0x64] is the 0x34-byte temporary, [ebp-0x30] is the scratch
    // buffer passed to 0x00687510. The value of [ebp-0x14] (ECX seed for 0x00687510) is set
    // by code outside this 45-byte window; it is taken as nullptr here.
    alignas(8) uint8_t temp[0x34] = {};
    alignas(8) uint8_t scratch[0x30 - 0x14] = {};
    void* local14 = nullptr;

    void* r = ext_00687510(local14, scratch);
    ext_0065C770(temp, self, 7, r);
    ext_006A6DD2(temp, reinterpret_cast<void*>(&mem_00A14D3C));
}
} // namespace lift_0068BB30

// [0x0068DDD0]
namespace lift_0068DDD0 {
// @name copyConstructObject
// @summary Copy constructor that initializes vtable pointers and copies fields from +0x8 and +0x10..+0x9E8
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint8_t[0x9d8] field_0x10

void* __thiscall sub_0068DDD0(void* self, const void* src) {
    auto* dst = static_cast<uint8_t*>(self);
    const auto* s = static_cast<const uint8_t*>(src);

    lift_field<uint32_t>(dst, 0x04) = 0x00928efc;
    lift_field<uint32_t>(dst, 0x00) = 0x0098dd14;
    lift_field<uint32_t>(dst, 0x04) = 0x0098dce4;
    lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(s, 0x08);
    std::memcpy(dst + 0x10, s + 0x10, 0x276 * sizeof(uint32_t));

    return self;
}
} // namespace lift_0068DDD0

// [0x006812A0]
namespace lift_006812A0 {
// @name destroyRange_006812A0
// @summary Destroy a range of 16-byte elements by freeing their +0x4 pointer via MFC80_ord_764 and zeroing +0x4..+0xc.
// @field Element +0x04 void* field_0x04
// @field Element +0x08 uint32_t field_0x08
// @field Element +0x0c uint32_t field_0x0c


extern void ext_006A5C5C(void* ptr);

extern void fn_006812A0(uint8_t* begin, uint8_t* end) {
    for (uint8_t* it = begin; it != end; it += 0x10) {
        void* ptr = lift_field<void*>(it, 0x4);
        if (ptr != nullptr) {
            ext_006A5C5C(ptr);
        }
        lift_field<uint32_t>(it, 0x4) = 0;
        lift_field<uint32_t>(it, 0x8) = 0;
        lift_field<uint32_t>(it, 0xc) = 0;
    }
}
} // namespace lift_006812A0

// [0x006878E0]
namespace lift_006878E0 {
// @name fill_0x24_array
// @summary Fills a range [begin, end) of 0x24-byte structs by copying fields and std::string at +0x08 from value
// @field Element +0x00 uint32_t field_0x00
// @field Element +0x04 uint8_t field_0x04
// @field Element +0x08 std::string field_0x08


extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);

void __cdecl sub_006878E0(uint8_t* begin, uint8_t* end, const uint8_t* value) {
    if (begin == end) {
        return;
    }
    const void* src_str = value + 0x08;
    for (uint8_t* cur = begin; cur != end; cur += 0x24) {
        *reinterpret_cast<uint32_t*>(cur) = *reinterpret_cast<const uint32_t*>(value);
        cur[0x04] = value[0x04];
        mem_00924FDC(cur + 0x08, src_str);
    }
}
} // namespace lift_006878E0

// [0x006816F0] sub_006816F0 (63 bytes)
namespace lift_006816F0 {
// @name clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
namespace lift_005597C0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer);
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_006812A0(void* first, void* last, void* self, uint32_t flag);

// @name clearStringVectorRecord
// @summary Thiscall: if field_0x04 is non-null, destroys the range [field_0x04, field_0x08) via ext_00558F20, releases field_0x04 via ext_006A5C5C, then zeroes fields 0x04, 0x08 and 0x0C.
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_006816F0(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_006812A0(
            reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04))),
            reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x08))),
            self,
            flag);
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04))));
    }

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_005597C0
} // namespace lift_006816F0

// [0x00687890]
namespace lift_00687890 {
// @name std::fill<Elem*, Elem>
// @summary Fills a range [first, last) of 0x2c-byte elements (4 uint32_t fields + std::string at +0x10) by copying from val.
// @field Elem +0x00 uint32_t field_0x00
// @field Elem +0x04 uint32_t field_0x04
// @field Elem +0x08 uint32_t field_0x08
// @field Elem +0x0c uint32_t field_0x0c
// @field Elem +0x10 std::string field_0x10


extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);

void sub_00687890(void* first, void* last, const void* val) {
    uint8_t* dst = static_cast<uint8_t*>(first);
    uint8_t* end = static_cast<uint8_t*>(last);
    const uint8_t* src = static_cast<const uint8_t*>(val);
    const void* src_str = src + 0x10;

    while (dst != end) {
        lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(src, 0x00);
        lift_field<uint32_t>(dst, 0x04) = lift_field<uint32_t>(src, 0x04);
        lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(src, 0x08);
        lift_field<uint32_t>(dst, 0x0c) = lift_field<uint32_t>(src, 0x0c);
        mem_00924FDC(dst + 0x10, src_str);
        dst += 0x2c;
    }
}
} // namespace lift_00687890

// [0x00681250]
namespace lift_00681250 {
// @name swapRangesBackward16
// @class Vector16
// @summary Swaps 12-byte payloads (offsets +4..+12) of 16-byte elements backward from [first, last) into [..., dstLast)

uintptr_t sub_00681250(uintptr_t first, uintptr_t last, uintptr_t dstLast) {
    uintptr_t ecx = last;
    uintptr_t eax = dstLast;
    if (first == ecx) {
        return eax;
    }

    do {
        uint32_t edi = *reinterpret_cast<uint32_t*>(ecx - 0x0c);
        uint32_t edx = *reinterpret_cast<uint32_t*>(eax - 0x0c);
        ecx -= 0x10;
        eax -= 0x10;

        *reinterpret_cast<uint32_t*>(eax + 0x04) = edi;
        *reinterpret_cast<uint32_t*>(ecx + 0x04) = edx;

        edi = *reinterpret_cast<uint32_t*>(ecx + 0x08);
        edx = *reinterpret_cast<uint32_t*>(eax + 0x08);
        *reinterpret_cast<uint32_t*>(eax + 0x08) = edi;
        *reinterpret_cast<uint32_t*>(ecx + 0x08) = edx;

        edi = *reinterpret_cast<uint32_t*>(ecx + 0x0c);
        edx = *reinterpret_cast<uint32_t*>(eax + 0x0c);
        *reinterpret_cast<uint32_t*>(eax + 0x0c) = edi;
        *reinterpret_cast<uint32_t*>(ecx + 0x0c) = edx;
    } while (ecx != first);

    return eax;
}
} // namespace lift_00681250

// [0x006821D0]
namespace lift_006821D0 {
// @name Vector28::at_unchecked_or_invalid
// @class Vector28
// @summary Bounds-checked element access (28-byte elements) calling _invalid_parameter_noinfo on out-of-range
// @field Vector28 +0x14 uint32_t field_0x14
// @field Vector28 +0x18 uint32_t field_0x18

extern void (*mem_00925134)();

uint32_t __thiscall sub_006821D0(void* self, uint32_t index) {
    uint32_t begin = lift_field<uint32_t>(self, 0x14);
    if (begin == 0) {
        mem_00925134();
    } else {
        uint32_t end = lift_field<uint32_t>(self, 0x18);
        int32_t count = static_cast<int32_t>(end - begin) / 28;
        if (index >= static_cast<uint32_t>(count)) {
            mem_00925134();
        }
    }
    uint32_t base = lift_field<uint32_t>(self, 0x14);
    return base + index * 28;
}
} // namespace lift_006821D0

// [0x00688B50] sub_00688B50 (72 bytes)
namespace lift_00688B50 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg);
extern int mem_00924FF4;

// @name VectorOfStringRecords::ReleaseAndReset
// @class VectorOfStringRecords
// @summary Destroys the 0x2C-byte records in [begin, end) (std::string at +0x10 of each), calls ext_006A5C5C on begin if non-null, then zeroes begin/end/+0x0C.
// @field VectorOfStringRecords +0x04 uint32_t begin
// @field VectorOfStringRecords +0x08 uint32_t end
// @field VectorOfStringRecords +0x0C uint32_t field_0x0C
void fn_00688B50(void* self) {
    using StringDtorFn = void(__thiscall*)(void*);

    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t begin = lift_field<uint32_t>(base, 0x04);

    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(base, 0x08);
        uint8_t* it = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin));
        uint8_t* last = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(end));

        if (it != last) {
            auto string_dtor = reinterpret_cast<StringDtorFn>(
                static_cast<uintptr_t>(mem_00924FF4));
            do {
                string_dtor(it + 0x10);
                it += 0x2C;
            } while (it != last);
        }

        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(begin)));
    }

    lift_field<uint32_t>(base, 0x04) = 0;
    lift_field<uint32_t>(base, 0x08) = 0;
    lift_field<uint32_t>(base, 0x0C) = 0;
}
} // namespace lift_00688B50

// [0x006873D0]
namespace lift_006873D0 {
// @name copyBackwardElem0x2C
// @summary Copies a range of 0x2C-byte elements backward, copying 4 dwords and assigning std::string at +0x10.
// @field Elem0x2C +0x00 uint32_t field_0x00
// @field Elem0x2C +0x04 uint32_t field_0x04
// @field Elem0x2C +0x08 uint32_t field_0x08
// @field Elem0x2C +0x0C uint32_t field_0x0C
// @field Elem0x2C +0x10 std::string field_0x10


using std_string_assign_fn = void* (__thiscall*)(void* self, const void* rhs);
extern uint32_t mem_00924FDC; // MSVCP80 std::string::operator=

void* __cdecl sub_006873D0(void* first, void* last, void* dest) {
    auto* src = static_cast<uint8_t*>(last);
    auto* dst = static_cast<uint8_t*>(dest);
    const auto* stop = static_cast<const uint8_t*>(first);
    auto assign_str = reinterpret_cast<std_string_assign_fn>(static_cast<uintptr_t>(mem_00924FDC));

    while (src != stop) {
        src -= 0x2C;
        dst -= 0x2C;
        lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(src, 0x00);
        lift_field<uint32_t>(dst, 0x04) = lift_field<uint32_t>(src, 0x04);
        lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(src, 0x08);
        lift_field<uint32_t>(dst, 0x0C) = lift_field<uint32_t>(src, 0x0C);
        assign_str(dst + 0x10, src + 0x10);
    }
    return dst;
}
} // namespace lift_006873D0

// [0x00687330] sub_00687330 (77 bytes)
namespace lift_00687330 {
// std::string::operator=(const std::string&) via IAT slot 0x924FDC (MSVCP80, thiscall)
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);

namespace lift_00687330 {

// @name CopyRangeStringRecords
// @summary Copy-assigns 0x2C-byte records (three u32 fields plus one std::string at +0x10) forward from [first,last) into dst; returns the end of the written destination range.
// @field StringRecord +0x00 uint32_t field_0x00
// @field StringRecord +0x04 uint32_t field_0x04
// @field StringRecord +0x08 uint32_t field_0x08
// @field StringRecord +0x0C uint32_t field_0x0C
// @field StringRecord +0x10 std::string field_0x10
void* fn_00687330(const void* first, const void* last, void* dst) {
    if (first == last) {
        return dst;
    }

    auto* src = static_cast<uint8_t*>(const_cast<void*>(first));
    auto* end = static_cast<uint8_t*>(const_cast<void*>(last));
    auto* out = static_cast<uint8_t*>(dst);
    do {
        *reinterpret_cast<uint32_t*>(out + 0x00) = *reinterpret_cast<uint32_t*>(src + 0x00);
        *reinterpret_cast<uint32_t*>(out + 0x04) = *reinterpret_cast<uint32_t*>(src + 0x04);
        *reinterpret_cast<uint32_t*>(out + 0x08) = *reinterpret_cast<uint32_t*>(src + 0x08);
        *reinterpret_cast<uint32_t*>(out + 0x0C) = *reinterpret_cast<uint32_t*>(src + 0x0C);
        mem_00924FDC(out + 0x10, src + 0x10);
        src += 0x2C;
        out += 0x2C;
    } while (src != end);

    return out;
}
} // namespace lift_00687330
} // namespace lift_00687330

// [0x00682E50] sub_00682E50 (92 bytes)
namespace lift_00682E50 {
// @name Vector148::allocArray44
// @summary Auto-lifted identical-shape clone of 0x00699810 (allocArray44_00699810).
namespace lift_00699810 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
[[noreturn]] void ext_006A6DD2(void* pObject, const void* pThrowInfo);
// IAT slot 0x00925130: MSVCR80!std::exception::exception(const char* const&) (thiscall, called indirectly).
extern void (*mem_00925130)(void* self, const void* msgRef);

// @name Vector148::allocArray44
// @class Vector148
// @summary Allocates an array of `count` 44-byte (0x2C) elements via the MFC80 allocator; throws if count*0x2C would overflow.
void* fn_00682E50(uint32_t count) {
    uint32_t size = 0;
    if (count != 0) {
        if (0xFFFFFFFFu / count < 0x94u) {
            alignas(4) uint8_t exception[12] = {};
            const char* msg = nullptr;
            (*mem_00925130)(exception, &msg);
            const uint32_t vtable = 0x00928EC0u;
            std::memcpy(exception, &vtable, sizeof(vtable));
            ext_006A6DD2(exception, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009CDF94u)));
        }
    }
    size = count * 0x94u;
    return ext_006A5C62(size);
}
} // namespace lift_00699810
} // namespace lift_00682E50

// [0x00683090] sub_00683090 (95 bytes)
namespace lift_00683090 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag);
// Callee 0x006A6C87: signature unknown; one 32-bit stack argument (pushed constant 0x921e10).
extern void ext_006A6C87(uint32_t arg);
extern int mem_00B5AD40;
extern unsigned char mem_00B5AD24[];

// @name initOnceStaticString
// @summary One-time initializer for the global buffer at mem_00B5AD24; returns its address.
void* fn_00683090() {
    // Guard bit 0 of mem_00B5AD40: run the initialization only on the first call.
    if ((mem_00B5AD40 & 1) == 0) {
        mem_00B5AD40 |= 1;
        // Original pushes: out_str = &mem_00B5AD24, flag = low byte of 0xA353F8 (0xF8).
        ext_0066AD10(static_cast<void*>(mem_00B5AD24), static_cast<uint8_t>(0xF8));
        ext_006A6C87(0x921E10u);
    }
    return static_cast<void*>(mem_00B5AD24);
}
} // namespace lift_00683090

// [0x006807A0]
namespace lift_006807A0 {
// @name call_logic_error
// @summary Copy constructor for a std::logic_error-derived exception with a std::string at +0x28 and a 32-bit field at +0x44.
// @field Exception +0x00 uint32_t vftable
// @field Exception +0x28 std::string field_0x28
// @field Exception +0x44 uint32_t field_0x44


extern void* __thiscall ext_00401C60(void* self, const void* other);
extern uintptr_t mem_00924FE0;

void* __thiscall sub_006807A0(void* self, const void* other) {
    ext_00401C60(self, other);
    lift_field<uint32_t>(self, 0x00) = 0x0098CC20;
    auto string_copy_ctor = reinterpret_cast<void* (__thiscall*)(void*, const void*)>(mem_00924FE0);
    string_copy_ctor(static_cast<uint8_t*>(self) + 0x28, static_cast<const uint8_t*>(other) + 0x28);
    lift_field<uint32_t>(self, 0x44) = lift_field<const uint32_t>(other, 0x44);
    return self;
}
} // namespace lift_006807A0

// [0x00685890] sub_00685890 (109 bytes)
namespace lift_00685890 {
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);

// Import slot (IAT entry at 0x924FDC) holding MSVCP80 std::basic_string<char>::operator=(const basic_string&).
extern uint32_t mem_00924FDC;

// @name copyFrom_00685890
// @summary Copy-assigns this object's string members (+0x0C, +0x2C, +0x50, +0x6C) and the +0x28, +0x88, +0x8C words from `other`, delegates the embedded sub-object at +0x48 to fn_0041CF50, and returns self.
// @field Unknown +0x0C void* field_0x0c (embedded std::string)
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C void* field_0x2c (embedded std::string)
// @field Unknown +0x48 void* field_0x48 (embedded sub-object, copied via fn_0041CF50)
// @field Unknown +0x50 void* field_0x50 (embedded std::string)
// @field Unknown +0x6C void* field_0x6c (embedded std::string)
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8c
void* fn_00685890(void* self, void* other) {
    using AssignFn = void* (__thiscall*)(void* thisObj, const void* src);
    auto stringAssign = [](void* dst, const void* src) {
        auto fn = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC));
        fn(dst, src);
    };
    // Address of an embedded member (not the pointer stored in it).
    auto at = [](void* base, ptrdiff_t off) -> void* {
        return reinterpret_cast<uint8_t*>(base) + off;
    };

    stringAssign(at(self, 0x0c), at(other, 0x0c));

    lift_field<uint32_t>(self, 0x28) = lift_field<uint32_t>(other, 0x28);
    stringAssign(at(self, 0x2c), at(other, 0x2c));

    ext_0041CF50(at(self, 0x48), at(other, 0x48));

    stringAssign(at(self, 0x50), at(other, 0x50));
    stringAssign(at(self, 0x6c), at(other, 0x6c));

    lift_field<uint32_t>(self, 0x88) = lift_field<uint32_t>(other, 0x88);
    lift_field<uint32_t>(self, 0x8c) = lift_field<uint32_t>(other, 0x8c);

    return self;
}
} // namespace lift_00685890

// [0x00688E20] sub_00688E20 (109 bytes)
namespace lift_00688E20 {
// Known callee 0x0041DD40: destroyStringPairRange (Destroys a range [begin, end) of 0x38-byte elements, each containing two std::string fields at +0x00 and +0x1C.)
// Called cdecl with four stack arguments (begin, end, self, out); the caller cleans up.
extern void ext_0041DD40(uint32_t begin, uint32_t end, void* self, void* out);
// Known callee 0x0062BA00: CopyStringPairRangeReturnEnd_0062BA00 (Copies a 0x38-byte record range via sub_0062B8B0, then returns dest advanced by the record count times 0x38.)
// Called cdecl with three meaningful arguments (source first, source last, dest); returns one past the last destination record.
extern uint32_t ext_0062BA00(uint32_t first, uint32_t last, uint32_t dest);

// CRT import slot (MSVCR80!_invalid_parameter_noinfo) called on argument mismatch.
extern int mem_00925134;

// @name EraseStringPairRange
// @summary Erases the 0x38-byte string-pair records in [first, last) from self's range: moves the tail down via ext_0062BA00, destroys the vacated tail via ext_0041DD40, updates the end at self+0x08, and writes (a2, first) to out.
// @field <unknown> +0x08 uint32_t field_0x08
void fn_00688E20(void* self, void* out, uint32_t a2, uint32_t first, uint32_t a4, uint32_t last) {
    if (a2 == 0 || a2 != a4) {
        // Original calls the CRT _invalid_parameter_noinfo handler via mem_00925134 and then falls through (boilerplate; no effect modeled).
        (void)&mem_00925134;
    }

    if (first != last) {
        const uint32_t oldEnd = lift_field<uint32_t>(self, 0x08);
        const uint32_t newEnd = ext_0062BA00(last, oldEnd, first);
        ext_0041DD40(newEnd, oldEnd, self, out);
        lift_field<uint32_t>(self, 0x08) = newEnd;
    }

    lift_field<uint32_t>(out, 0x00) = a2;
    lift_field<uint32_t>(out, 0x04) = first;
}
} // namespace lift_00688E20

// [0x00687DC0] sub_00687DC0 (81 bytes)
namespace lift_00687DC0 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self);
// Known callee 0x0041D9E0: allocArray56 (Allocates an array of 56-byte elements with overflow check, throwing std::bad_alloc on overflow.)
extern void* ext_0041D9E0(uint32_t count);

// @name ArrayOf56::reserve
// @class ArrayOf56
// @summary Zeroes the three 32-bit range fields, then allocates count 56-byte elements and stores [begin, begin, begin+56*count) into the object; returns false when count is 0.
// @field ArrayOf56 +0x04 uint32_t field_0x04
// @field ArrayOf56 +0x08 uint32_t field_0x08
// @field ArrayOf56 +0x0c uint32_t field_0x0c
bool fn_00687DC0(void* self, uint32_t count) {
    auto* base = static_cast<unsigned char*>(self);
    auto field = [base](std::size_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(base + off);
    };

    field(0x04) = 0;
    field(0x08) = 0;
    field(0x0c) = 0;

    if (count == 0) {
        return false;
    }

    if (count > 0x4924924u) {
        ext_00405FB0(self); // throws
    }

    void* block = ext_0041D9E0(count);
    uint32_t begin = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(block));
    uint32_t end = begin + 56u * count; // 32-bit wrap, matches lea

    field(0x04) = begin;
    field(0x08) = begin;
    field(0x0c) = end;
    return true;
}
} // namespace lift_00687DC0

// [0x00688C50]
namespace lift_00688C50 {
// @name StringRecordVector::eraseRange
// @class StringRecordVector
// @summary Erases [first, last) from a StringRecord vector (0x2C-byte elements) and returns an iterator to the erase position.
// @field StringRecordVector +0x08 uint8_t* end

extern void* ext_00687E50(const void* first, const void* last, void* dest);
extern uint8_t* ext_00687EB0(uint8_t* first, uint8_t* last, uint8_t* dest);
extern void (__cdecl *mem_00925134)();
extern void (__thiscall *mem_00924FF4)(void* this_ptr);

struct StringRecordIter {
    void* container;
    uint8_t* ptr;
};

StringRecordIter* __thiscall fn_00688C50(
    void* this_ptr,
    StringRecordIter* out_iter,
    void* first_container,
    uint8_t* first_ptr,
    void* last_container,
    uint8_t* last_ptr)
{
    (void)ext_00687EB0;
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }

    uint8_t* ret_ptr = last_ptr;
    if (first_ptr != last_ptr) {
        uint8_t* end = lift_field<uint8_t*>(this_ptr, 0x08);
        uint8_t* new_end = static_cast<uint8_t*>(ext_00687E50(last_ptr, end, first_ptr));
        uint8_t* old_end = lift_field<uint8_t*>(this_ptr, 0x08);
        for (uint8_t* p = new_end; p != old_end; p += 0x2C) {
            mem_00924FF4(p + 0x10);
        }
        lift_field<uint8_t*>(this_ptr, 0x08) = new_end;
        ret_ptr = first_ptr;
    }

    out_iter->container = first_container;
    out_iter->ptr = ret_ptr;
    return out_iter;
}
} // namespace lift_00688C50

// [0x00681DD0] sub_00681DD0 (125 bytes)
namespace lift_00681DD0 {
extern DWORD mem_00B599BC;
extern void* ext_004989F0();
extern void* ext_00681C50();

// @name BuildStaticObjectPair
// @summary Fills out-record {DWORD value; void* obj} and returns out; obj comes from fn_00681C50 when flag != 0, otherwise from fn_004989F0. The MSVC SEH frame in the original is dropped (its handler does no work on the normal path).
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
extern void* __cdecl fn_00681DD0(void* out, DWORD value, uint8_t flag) {
    lift_field<DWORD>(out, 0x00) = 0;
    lift_field<DWORD>(out, 0x04) = mem_00B599BC;

    void* obj;
    if (flag != 0) {
        obj = ext_00681C50();
    } else {
        obj = ext_004989F0();
    }

    lift_field<DWORD>(out, 0x04) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
    lift_field<DWORD>(out, 0x00) = value;
    return out;
}
} // namespace lift_00681DD0

// [0x00681E50] sub_00681E50 (119 bytes)
namespace lift_00681E50 {
// Known callee 0x00681DD0: BuildStaticObjectPair (Fills out-record {DWORD value; void* obj} and returns out; obj comes from fn_00681C50 when flag != 0, otherwise from fn_004989F0. The MSVC SEH frame in the original is dropped (its handler does no work on the normal path).)
extern void* ext_00681DD0(void* out, DWORD value, uint8_t flag);

// Unlifted tail-call targets. Argument layout is inferred from the forwarded
// stack frame (the original uses jmp, so the callee sees the caller's args).
extern DWORD ext_00681CB0(DWORD index, void* a1, void* a2);
extern DWORD ext_00681CE0(DWORD index, void* a1, void* a2);
extern DWORD ext_00681D10(DWORD index, void* a1, void* a2);
extern DWORD ext_00681D40(DWORD index, void* a1, void* a2);
extern DWORD ext_00681D70(DWORD index, void* a1, void* a2);
extern DWORD ext_00681DA0(DWORD index, void* a1, void* a2);

// @name DispatchSubcallByIndex
// @class Properties::PropertyIteratorTypes::MatrixTypeIterator<NM::Matrix4, 4>
// @summary Switch on index 0..6: tail-dispatches to one of six sub-handlers (0..4, 6); index 5 and out-of-range return 0.
// Note: the instruction block at 0x00681EA0 (see fn_00681EA0 below) lies inside the
// 119-byte span but is only reachable as jump-table data; it is not dispatched to here.
extern DWORD fn_00681E50(DWORD index, void* a1, void* a2) {
    switch (index) {
    case 0: return ext_00681CB0(index, a1, a2);
    case 1: return ext_00681CE0(index, a1, a2);
    case 2: return ext_00681D10(index, a1, a2);
    case 3: return ext_00681D40(index, a1, a2);
    case 4: return ext_00681D70(index, a1, a2);
    case 6: return ext_00681DA0(index, a1, a2);
    default: return 0; // case 5 and index > 6
    }
}

// Code at 0x00681EA0 (not reached via the switch above).
// Stack-based helper: writes fn_00681DD0(out, *in, 1) and returns out.
extern void* fn_00681EA0(void* out, DWORD* in) {
    DWORD value = *in;
    ext_00681DD0(out, value, 1);
    return out;
}
} // namespace lift_00681E50

// [0x00682150] sub_00682150 (126 bytes)
namespace lift_00682150 {
extern void ext_00695440(void* self);
extern DWORD ext_005111E0(void* self, DWORD* count);
extern DWORD mem_00B5AC90;
extern int mem_00B5A2B8;

// @name GuardedInitAndDecrementForward
// @summary Runs a one-time guarded initializer (ext_00695440) on the global at mem_00B5A2B8 when bit 0 of mem_00B5AC90 is clear, then returns 0 if count is zero or otherwise forwards count-1 (by pointer) to ext_005111E0.
// @field Unknown +0x00 DWORD guard_flags (global mem_00B5AC90; bit 0 = initialized)
DWORD fn_00682150(DWORD count) {
    if ((mem_00B5AC90 & 1u) == 0) {
        mem_00B5AC90 |= 1u;
        ext_00695440(&mem_00B5A2B8);
    }
    if (count == 0) {
        return 0;
    }
    count -= 1;
    return ext_005111E0(&mem_00B5A2B8, &count);
}
} // namespace lift_00682150

// [0x00688570] sub_00688570 (127 bytes)
namespace lift_00688570 {
extern int mem_00924FC4;
extern int mem_00925134;
extern bool __cdecl ext_basic_string_equal(const void* lhs, const void* rhs);

// Bounds-failure path: the original calls MSVCR80!_invalid_parameter_noinfo
// (IAT slot mem_00925134) and continues. Only the slot reference is kept.
static void invalid_parameter_noinfo() {
    (void)&mem_00925134;
}

// @name SymbolResolver::FindRecordByName
// @class SymbolResolver
// @summary Scans the 0x2c-byte record array bounded by field_0x134/field_0x138 and returns the first record's pointer whose std::string at +0x10 equals the argument; returns 0 if none match
// @field Unknown +0x134 uint8_t* field_0x134
// @field Unknown +0x138 uint8_t* field_0x138
uint32_t __thiscall fn_00688570(void* self, const void* name) {
    (void)&mem_00924FC4;

    uintptr_t cur = reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x134));
    uintptr_t end = reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x138));

    if (cur > end) {
        invalid_parameter_noinfo();
    }

    for (;;) {
        if (cur == end) {
            return 0;
        }
        if (cur >= end) {
            invalid_parameter_noinfo();
        }

        void* record = lift_field<void*>(reinterpret_cast<void*>(cur), 0x00);
        const void* key = reinterpret_cast<const uint8_t*>(record) + 0x10;

        if (ext_basic_string_equal(key, name)) {
            return lift_field<uint32_t>(reinterpret_cast<void*>(cur), 0x00);
        }

        cur += 0x2c;
    }
}
} // namespace lift_00688570

// [0x006885F0] sub_006885F0 (127 bytes)
namespace lift_006885F0 {
// Import slot holding MSVCP80 std::operator==(const std::string&, const std::string&).
extern uint32_t mem_00924FC4;
// Import slot for MSVCR80 _invalid_parameter_noinfo. The original's CRT bounds guards
// are omitted; this reference is metadata-only, not a real access.
extern uint32_t mem_00925134;

// @name SymbolResolver::FindEntryByName_006885F0
// @class SymbolResolver
// @summary Linear search over a 0x24-stride entry array at this+0x144..this+0x148; each entry's first dword points to a record whose std::string at +0x10 is compared with the key; returns that record pointer on match, else 0.
// @field Unknown +0x144 uint32_t entries_begin
// @field Unknown +0x148 uint32_t entries_end
uint32_t fn_006885F0(void* self, const void* name) {
    (void)&mem_00925134;
    using StringEqFn = bool (*)(const void*, const void*);
    const auto eq = reinterpret_cast<StringEqFn>(static_cast<uintptr_t>(mem_00924FC4));

    uint8_t* const base = static_cast<uint8_t*>(self);
    const uint32_t end = lift_field<uint32_t>(base, 0x148);
    uint32_t cur = lift_field<uint32_t>(base, 0x144);

    while (cur != end) {
        const auto* entry = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(cur));
        const uint32_t record = *reinterpret_cast<const uint32_t*>(entry);
        const auto* key = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(record)) + 0x10;
        if (eq(key, name)) {
            return record;
        }
        cur += 0x24;
    }
    return 0;
}
} // namespace lift_006885F0

// [0x00681820]
namespace lift_00681820 {
// @name Singleton::Singleton
// @class Singleton
// @summary Initializes object fields, sub-objects, a PerformanceTimer, and a std::string.
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x08 uint32_t field_0x08
// @field Self +0x0c uint32_t field_0x0c
// @field Self +0x14 uint32_t field_0x14
// @field Self +0x18 uint32_t field_0x18
// @field Self +0x1c uint32_t field_0x1c
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 uint32_t field_0x28
// @field Self +0x2c uint32_t field_0x2c
// @field Self +0x30 uint32_t field_0x30
// @field Self +0x34 PerformanceTimer field_0x34
// @field Self +0x38 uint8_t field_0x38
// @field Self +0x40 float field_0x40
// @field Self +0x44 std::string field_0x44


    void __thiscall ext_0065C5F0(void* self);
    void* __thiscall ext_006799F0(void* self);
    extern uint32_t mem_00924FE8;

void* __thiscall fn_00681820(void* self) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;

    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;

    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2c) = 0;

    ext_0065C5F0(static_cast<uint8_t*>(self) + 0x30);
    ext_006799F0(static_cast<uint8_t*>(self) + 0x34);

    using StringCtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StringCtorFn>(mem_00924FE8)(static_cast<uint8_t*>(self) + 0x44);

    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<uint8_t>(self, 0x38) = 0;

    return self;
}
} // namespace lift_00681820

// [0x00683100] sub_00683100 (138 bytes)
namespace lift_00683100 {
// @name ExprParser::ReadMethodType<NMData::ValuePtrData, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::ValuePtrData::getPropertyDescription(void) const, 0}, 1>::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x0058F770 (descriptiveName_0058F770).
namespace lift_0058F770 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (thiscall, no stack args)
extern void* __thiscall ext_0046C3C0(void* self);
// Known callee 0x0058F550: descriptiveName_0058F550 (stdcall, one stack arg, returns it).
// The asm passes the object in ecx (the callee reads ecx), so declare it fastcall:
// ecx = obj, edx = unused, one stack arg = out. Callee's `ret 4` matches.
extern void* __fastcall ext_00682AD0(void* obj, void* unused_edx, void* out);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (cdecl: exc object, throw info)
extern void ext_006A6DD2(void* exc, const void* throwInfo);
// MSVCP80 basic_string<char> copy-ctor / dtor import slots (function pointers stored in .rdata).
extern int mem_00924FE0;
extern int mem_00924FF4;

namespace {

// MSVCP80 basic_string(const basic_string&), thiscall, via import slot mem_00924FE0.
using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* src);
// MSVCP80 ~basic_string(), thiscall, via import slot mem_00924FF4.
using StringDtorFn = void (__thiscall*)(void* self);

void* lift_string_copy_ctor(void* self, const void* src) {
    auto fn = reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    return fn(self, src);
}

void lift_string_dtor(void* self) {
    auto fn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    fn(self);
}

// Null-object path: build the DerivedException in a frame-local buffer and throw it.
// The asm's frame places this object at esp+0x20 .. esp+0x4C (0x2C bytes).
[[noreturn]] void lift_throw_derived_exception() {
    alignas(8) unsigned char exc[0x2C];
    ext_0046C3C0(exc);
#ifdef _MSC_VER
    // Throw info constant pushed as the second argument of the asm call.
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
#endif
    std::abort();  // _CxxThrowException does not return; unreachable on MSVC.
}

}  // namespace

// @name ExprParser::ReadMethodType<NMData::ValuePtrData, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::ValuePtrData::getPropertyDescription(void) const, 0}, 1>::descriptiveName
// @class ExprParser::ReadMethodType<NMData::ValuePtrData, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::ValuePtrData::getPropertyDescription(void) const, 0}, 1>
// @summary Throws DerivedException if obj is null; otherwise fills a temp string via ext_0058F550(obj), copy-constructs *out from it, destroys the temp, and returns out.
void* __stdcall fn_00683100(void* out, void* obj) {
    if (obj == nullptr) {
        lift_throw_derived_exception();
    }

    // Temp std::string on the frame (asm esp+4 .. esp+0x20, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    void* src = ext_00682AD0(obj, nullptr, tmp);
    lift_string_copy_ctor(out, src);
    lift_string_dtor(tmp);
    return out;
}
} // namespace lift_0058F770
} // namespace lift_00683100

// [0x00681AA0] sub_00681AA0 (90 bytes)
namespace lift_00681AA0 {
// Known callee 0x00681820: sub_00681820_ctor (Initializes object fields, sub-objects, a PerformanceTimer, and a std::string.)
void* ext_00681820(void* self);
void ext_006A6C87(uintptr_t fn);
extern uint32_t mem_00B5A220;

// @name Singleton::ensureInitialized
// @summary One-time guarded initializer for the global object at 0x00B5A1C0; registers a follow-up hook on first call and returns the object address.
// (No class fields accessed; the object at 0x00B5A1C0 is a global, not a member.)
// The original SEH frame setup/teardown (fs:[0] push/restore) is Win32-only
// exception bookkeeping and is intentionally not reproduced; control flow and
// all memory/callee effects are preserved.
void* fn_00681AA0(void) {
    constexpr uintptr_t kObject = 0x00B5A1C0u;
    constexpr uintptr_t kHook   = 0x00921D70u;

    // test byte ptr [0xb5a220], al ; jne -> already initialized
    if ((mem_00B5A220 & 1u) == 0) {
        // or dword ptr [0xb5a220], eax  (set initialized bit)
        mem_00B5A220 |= 1u;

        // mov ecx, 0xb5a1c0 ; call fn_00681820 (thiscall, this = kObject)
        ext_00681820(reinterpret_cast<void*>(kObject));

        // push 0x921d70 ; call ext_006A6C87
        ext_006A6C87(kHook);
    }

    // mov eax, 0xb5a1c0
    return reinterpret_cast<void*>(kObject);
}
} // namespace lift_00681AA0

// [0x00688C10] sub_00688C10 (54 bytes)
namespace lift_00688C10 {
// @name copyConstructElementRangeEnd
// @summary Auto-lifted identical-shape clone of 0x00501090 (copyConstructElementRangeEnd).
namespace lift_00501090 {
// Known callee 0x005003A0: copyConstructElementRange (Copy-constructs count 0x24-byte elements starting at begin from rhs (skipping null slots); on exception destroys the already-constructed prefix and rethrows.)
extern void ext_006887E0(uint8_t* begin, uint32_t count, const void* rhs);

// @name copyConstructElementRangeEnd
// @class MetaXMLElement
// @summary Copy-constructs count 0x24-byte elements from rhs into begin and returns the one-past-end pointer (begin + count * 0x24).
uint8_t* fn_00688C10(uint8_t* begin, uint32_t count, const void* rhs) {
    ext_006887E0(begin, count, rhs);
    return begin + static_cast<size_t>(count) * 0x24;
}
} // namespace lift_00501090
} // namespace lift_00688C10

// [0x00687150]
namespace lift_00687150 {
extern void* __thiscall ext_0059F5C0(void* self);
extern uint32_t mem_00924FE0;
extern uint32_t mem_00B5ADB0;

// @name ExprParser::ReadWriteMethodType::ReadWriteMethodType
// @class ExprParser::ReadWriteMethodType<NMData::GraphEntryData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::GraphEntryData::getExpression(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::GraphEntryData::setExpression(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>
// @summary Constructor initializing vtable, std::string, red-black tree, ID counter, and zeroed fields.
// @field Obj +0x00 uint32_t vtable
// @field Obj +0x04 uint32_t id
// @field Obj +0x08 std::string name
// @field Obj +0x24 uint32_t field_0x24
// @field Obj +0x28 void* tree_base
// @field Obj +0x2C void* tree_head
// @field Obj +0x30 uint32_t tree_size
// @field Obj +0x34 uint32_t field_0x34
void* __thiscall sub_00687150(void* this_ptr, void* arg1) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);

    lift_field<uint32_t>(self, 0x00) = 0x0098D834u;

    auto ctor_str = reinterpret_cast<void(__thiscall*)(void*, void*)>(mem_00924FE0);
    ctor_str(self + 0x08, arg1);

    uint8_t* tree = self + 0x28;
    uint8_t* head = static_cast<uint8_t*>(ext_0059F5C0(tree));
    lift_field<void*>(tree, 0x04) = head;
    lift_field<uint8_t>(head, 0x2D) = 1;

    uint8_t* h = static_cast<uint8_t*>(lift_field<void*>(tree, 0x04));
    lift_field<void*>(h, 0x04) = h;
    lift_field<void*>(h, 0x00) = h;
    lift_field<void*>(h, 0x08) = h;

    lift_field<uint32_t>(tree, 0x08) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;

    uint32_t id = mem_00B5ADB0;
    lift_field<uint32_t>(self, 0x04) = id;
    mem_00B5ADB0 = id + 1;

    lift_field<uint32_t>(self, 0x24) = 0;

    return this_ptr;
}
} // namespace lift_00687150

// [0x00682D80] sub_00682D80 (49 bytes)
namespace lift_00682D80 {
// Known callee 0x00661DE0: sub_00661DE0 (Returns element at index from owner's vector if iterator is at begin, else from current list node's 8-byte element vector)
extern uint32_t ext_00661DE0(void* this_ptr, uint32_t index);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);

// @name ForwardIndexedElementToHeld
// @summary If field_0x8c is non-null and field_0x88 is not -1, fetches the element at index field_0x88 from the owner argument and copies it into the object held at field_0x8c.
// @field (unknown) +0x88 uint32_t field_0x88
// @field (unknown) +0x8c void* field_0x8c
void fn_00682D80(void* self, void* owner) {
    void* held = lift_field<void*>(self, 0x8c);
    if (held == nullptr) {
        return;
    }
    uint32_t index = lift_field<uint32_t>(self, 0x88);
    if (index == 0xFFFFFFFFu) {
        return;
    }
    uint32_t element = ext_00661DE0(owner, index);
    ext_0041CF50(held, reinterpret_cast<void*>(static_cast<uintptr_t>(element)));
}
} // namespace lift_00682D80

// [0x00687470] sub_00687470 (155 bytes)
namespace lift_00687470 {
// Known callee 0x006981A0: Unknown::CopyConstructPair_006981A0 (Copy-constructs two std::string members (at +0x00 and +0x1C) from the matching strings of src; returns this.)
extern void* ext_006981A0(void* self, const void* src);
extern int mem_00924FDC;
extern int mem_00924FF4;

// Thiscall signatures for the MSVCP80 std::basic_string<char> operator= and destructor imports.
using StringAssignFn = void(__thiscall*)(void* self, const void* src);
using StringDtorFn   = void(__thiscall*)(void* self);

// @name std::_Unguarded_partition<std::pair<std::string,std::SwapStringPair_00687470
// @class std::_Unguarded_partition<std::pair<std::string,std
// @summary Swaps two {std::string, std::string} pairs: copy-constructs a temp from a, assigns a from b and b from the temp, then destroys the temp.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C std::string field_0x1c
void fn_00687470(void* a, void* b) {
    // Temp pair (two std::string slots at +0x00 and +0x1C, 0x38 bytes total).
    alignas(8) unsigned char tmp[0x38];

    auto assign = *reinterpret_cast<StringAssignFn*>(&mem_00924FDC);
    auto dtor   = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

    // tmp = copy of a's pair
    ext_006981A0(tmp, a);

    auto* a_bytes = static_cast<unsigned char*>(a);
    auto* b_bytes = static_cast<unsigned char*>(b);

    // a = b
    assign(a_bytes,        b_bytes);
    assign(a_bytes + 0x1C, b_bytes + 0x1C);

    // b = tmp
    assign(b_bytes,        tmp);
    assign(b_bytes + 0x1C, tmp + 0x1C);

    // destroy temp (reverse order)
    dtor(tmp + 0x1C);
    dtor(tmp);
}
} // namespace lift_00687470

// [0x006879E0] sub_006879E0 (90 bytes)
namespace lift_006879E0 {
// Known callee 0x00687470: Unknown::SwapStringPair_00687470 (Swaps two {std::string, std::string} pairs: copy-constructs a temp from a, assigns a from b and b from the temp, then destroys the temp.)
extern void ext_00687470(void* a, void* b);
// Comparator function pointer stored in .rdata at 0x00924EF4 (std::string operator> template instance, MSVCP80).
extern int mem_00924EF4;

// @name SortThreeStringPairs_006879E0
// @summary Three-element compare-exchange network over string pairs: swaps (b,a), (c,b), then (b,a) when the comparator reports the earlier element as greater.
void fn_006879E0(void* a, void* b, void* c) {
    using CmpFn = bool (__cdecl*)(const void*, const void*);
    CmpFn cmp = reinterpret_cast<CmpFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    if (cmp(b, a)) {
        ext_00687470(b, a);
    }
    if (cmp(c, b)) {
        ext_00687470(c, b);
    }
    if (cmp(b, a)) {
        ext_00687470(b, a);
    }
}
} // namespace lift_006879E0

// [0x00682820] sub_00682820 (59 bytes)
namespace lift_00682820 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
namespace lift_0042E820 {
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_005AEC70(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg);
extern int mem_0098CE7C;

// @name resetAndRelease
// @summary Installs vtable at +0x00, calls sub_0042C770 with the pointer at +0x08, passes that pointer to thunk_MFC80_ord_764, then clears +0x08 and +0x0C.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_00682820(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0098CE7C));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_005AEC70(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0042E820
} // namespace lift_00682820

// [0x00686FD0] sub_00686FD0 (140 bytes)
namespace lift_00686FD0 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
namespace lift_00476430 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str);
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text);
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A3273C, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_00686FD0(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xAA2F68u)));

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
} // namespace lift_00476430
} // namespace lift_00686FD0

// [0x0068E5F0] sub_0068E5F0 (114 bytes)
namespace lift_0068E5F0 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0068C280();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0068E5F0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0068C280();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_0068E5F0

// [0x0068E670] sub_0068E670 (114 bytes)
namespace lift_0068E670 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0068C2E0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0068E670(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0068C2E0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_0068E670

// [0x0068E7A0] sub_0068E7A0 (114 bytes)
namespace lift_0068E7A0 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0068C340();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0068E7A0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0068C340();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_0068E7A0

// [0x0068E8D0] sub_0068E8D0 (114 bytes)
namespace lift_0068E8D0 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0068C3A0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0068E8D0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0068C3A0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_0068E8D0

// [0x0068EB60] sub_0068EB60 (114 bytes)
namespace lift_0068EB60 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0068C400();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0068EB60(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0068C400();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_0068EB60

// [0x0068ECD0] sub_0068ECD0 (140 bytes)
namespace lift_0068ECD0 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
namespace lift_00476430 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str);
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text);
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A3273C, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_0068ECD0(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xAA3584u)));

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
} // namespace lift_00476430
} // namespace lift_0068ECD0

// [0x0068F700] sub_0068F700 (140 bytes)
namespace lift_0068F700 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
namespace lift_00476430 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str);
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text);
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A3273C, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_0068F700(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xAA37C0u)));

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
} // namespace lift_00476430
} // namespace lift_0068F700

// [0x00686630] sub_00686630 (102 bytes)
namespace lift_00686630 {
// @name ValidatedCursorAdvance
// @summary Auto-lifted identical-shape clone of 0x0060F3B0 (sub_0060F3B0).
namespace lift_0060F3B0 {
// @name ValidatedCursorAdvance
// @summary Auto-lifted identical-shape clone of 0x00501140 (ValidatedCursorAdvance_00501140).
namespace lift_00501140 {
extern void ext_00686030(void* self, DWORD* out, DWORD arg);
extern void (*mem_00925134)();

// @name ValidatedCursorAdvance
// @summary Calls ext_00500DA0 to fetch an (owner, cursor) pair, validates the range at self+0x04/+0x08 and the owner, and returns cursor+0x1C (or null when cursor == end). Invalid states call mem_00925134 and continue.
// @field self +0x04 DWORD field_0x04
// @field self +0x08 DWORD field_0x08
void* fn_00686630(void* self, DWORD arg) {
    DWORD pair[2] = {0, 0}; // pair[0] = owner, pair[1] = cursor
    ext_00686030(self, pair, arg);

    const DWORD begin = lift_field<DWORD>(self, 0x04);
    const DWORD end = lift_field<DWORD>(self, 0x08);
    if (begin > end) {
        mem_00925134();
    }

    const DWORD owner = pair[0];
    const DWORD self_bits = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));
    if (owner == 0 || owner != self_bits) {
        mem_00925134();
    }

    const DWORD cursor = pair[1];
    if (cursor == end) {
        return nullptr;
    }

    if (owner == 0 ||
        cursor >= lift_field<DWORD>(reinterpret_cast<void*>(static_cast<uintptr_t>(owner)), 0x08)) {
        mem_00925134();
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(cursor + 0x4));
}
} // namespace lift_00501140
} // namespace lift_0060F3B0
} // namespace lift_00686630

// [0x00687060] sub_00687060 (33 bytes)
namespace lift_00687060 {
// @name LookupAndApplyDisabledString
// @summary Auto-lifted identical-shape clone of 0x004A1A10 (LookupAndApplyDisabledString_004A1A10).
namespace lift_004A1A10 {
// Known callee 0x004A1860: sub_004A1860 (Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).)
extern uint32_t* ext_00686FD0(void* self, uint32_t* out, uint32_t key);
// Known callee 0x004A1270: sub_004A1270 (165B, unlifted; thiscall taking one string argument.)
extern void ext_00686DB0(void* self, const char* text);
// .rdata string at 0x00940638: "disabled"
extern const char mem_00985C48[];

// @name LookupAndApplyDisabledString
// @summary Looks up key 0 via fn_004A1860 into a local slot, then passes that slot and the "disabled" rdata string to ext_004A1270.
void fn_00687060(void* self) {
    uint32_t slot = 0;
    ext_00686FD0(self, &slot, 0);
    ext_00686DB0(&slot, mem_00985C48);
}
} // namespace lift_004A1A10
} // namespace lift_00687060

// [0x0068A150] sub_0068A150 (161 bytes)
namespace lift_0068A150 {
// @name MetaXMLElement::ElementVector_PushBack
// @summary Auto-lifted identical-shape clone of 0x0050D2B0 (ElementVector_PushBack_0050D2B0).
namespace lift_0050D2B0 {
// Copy-construct helper (cdecl, 6 stack args as pushed by the original call site).
extern void ext_006887E0(void* first, uint32_t count, const void* src, void* self, const void* src_dup, uint32_t flag);
// Grow-and-insert helper (thiscall in the original; self is passed explicitly here).
extern void ext_00689C40(void* self, uint32_t* flag_slot, void* self_arg, uint8_t* end, const void* value);
// CRT _invalid_parameter_noinfo import slot (referenced only on the bad-range path).
extern int mem_00925134;

// @name MetaXMLElement::ElementVector_PushBack
// @class MetaXMLElement
// @summary Appends a copy of a 0x24-byte element to the vector at this: in-place copy-construct when spare capacity exists, otherwise delegates to the grow path.
// @field ElementVector +0x04 uint8_t* m_begin
// @field ElementVector +0x08 uint8_t* m_end
// @field ElementVector +0x0C uint8_t* m_capEnd
void fn_0068A150(void* self, const void* value) {
    constexpr ptrdiff_t kElemSize = 0x24;

    uint8_t* const begin = lift_field<uint8_t*>(self, 0x4);
    uint8_t* end = lift_field<uint8_t*>(self, 0x8);
    uint8_t* const capEnd = lift_field<uint8_t*>(self, 0xC);

    // Fast path: begin is set and there is spare capacity (size < capacity).
    if (begin != nullptr) {
        const ptrdiff_t size = (end - begin) / kElemSize;
        const ptrdiff_t capacity = (capEnd - begin) / kElemSize;
        if (size < capacity) {
            uint32_t flag = 0;
            ext_006887E0(end, 1, value, self, value, flag);
            end += kElemSize;
            lift_field<uint8_t*>(self, 0x8) = end;
            return;
        }
    }

    // Slow path: the original checks begin <= end before delegating to the grow helper.
    if (begin > end) {
        (void)&mem_00925134; // original calls _invalid_parameter_noinfo via this import slot
        std::abort();
    }
    uint32_t flag = 0;
    ext_00689C40(self, &flag, self, end, value);
}
} // namespace lift_0050D2B0
} // namespace lift_0068A150

// [0x0068ED60] sub_0068ED60 (33 bytes)
namespace lift_0068ED60 {
// @name LookupAndApplyDisabledString
// @summary Auto-lifted identical-shape clone of 0x004A1A10 (LookupAndApplyDisabledString_004A1A10).
namespace lift_004A1A10 {
// Known callee 0x004A1860: sub_004A1860 (Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).)
extern uint32_t* ext_0068ECD0(void* self, uint32_t* out, uint32_t key);
// Known callee 0x004A1270: sub_004A1270 (165B, unlifted; thiscall taking one string argument.)
extern void ext_0068E490(void* self, const char* text);
// .rdata string at 0x00940638: "disabled"
extern const char mem_00985004[];

// @name LookupAndApplyDisabledString
// @summary Looks up key 0 via fn_004A1860 into a local slot, then passes that slot and the "disabled" rdata string to ext_004A1270.
void fn_0068ED60(void* self) {
    uint32_t slot = 0;
    ext_0068ECD0(self, &slot, 0);
    ext_0068E490(&slot, mem_00985004);
}
} // namespace lift_004A1A10
} // namespace lift_0068ED60

// [0x006866A0] sub_006866A0 (112 bytes)
namespace lift_006866A0 {
// @name checkBoundedIndexOrThrow
// @summary Auto-lifted identical-shape clone of 0x00427FE0 (checkBoundedIndexOrThrow_00427FE0).
namespace lift_00427FE0 {
// @name checkBoundedIndexOrThrow
// @summary Validates a bounded index via ext_00420850 and throws a C++ exception on zero result.
// @field arg +0x00 uint32_t flag

    DWORD ext_00686630(void* self, DWORD arg);
    void* ext_00404F00(void* out_str, uint8_t flag);
    void* ext_00683090(void);
    void* __thiscall ext_0041FF30(void* self, void* a1, void* a2);
    void ext_006A6DD2(void* exc, void* throw_info);

DWORD __stdcall fn_006866A0(void* arg) {
    DWORD res = ext_00686630(arg, 0);
    if (res != 0) {
        return res;
    }

    uint8_t out_str[32];
    uint8_t exc[64];
    uint32_t flag = *reinterpret_cast<uint32_t*>(arg);
    void* s1 = ext_00404F00(out_str, static_cast<uint8_t>(flag));
    void* s2 = ext_00683090();
    ext_0041FF30(exc, s2, s1);
    ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D3748));
    return 0;
}
} // namespace lift_00427FE0
} // namespace lift_006866A0

// [0x00689FF0] sub_00689FF0 (166 bytes)
namespace lift_00689FF0 {
// @name Vector_56B::push_back
// @summary Auto-lifted identical-shape clone of 0x0057FEC0 (Vector_56B::push_back).
namespace lift_0057FEC0 {
// @name Vector_56B::push_back
// @class Vector_56B
// @summary Appends a 0x38-byte element to the vector, growing via ext_0057FBA0 if at capacity.
// @field Vector_56B +0x04 uint8_t* begin
// @field Vector_56B +0x08 uint8_t* end
// @field Vector_56B +0x0C uint8_t* capacity_end


void ext_00435EF0(void* dst, uint32_t count, void* arg1, void* self, void* arg2, uint32_t flag);
void __thiscall ext_0043A4C0(void* self, void* out_iter, void* self_iter, void* pos, void* val);
extern void (*mem_00925134)();

void __thiscall fn_00689FF0(void* self, void* val) {
    auto* begin = lift_field<uint8_t*>(self, 0x04);
    auto* end = lift_field<uint8_t*>(self, 0x08);
    int32_t size = begin ? static_cast<int32_t>((end - begin) / 0x38) : 0;

    if (begin != nullptr) {
        auto* cap_end = lift_field<uint8_t*>(self, 0x0C);
        int32_t capacity = static_cast<int32_t>((cap_end - begin) / 0x38);
        if (static_cast<uint32_t>(size) < static_cast<uint32_t>(capacity)) {
            ext_00435EF0(end, 1, val, self, val, 0);
            lift_field<uint8_t*>(self, 0x08) = end + 0x38;
            return;
        }
    }

    if (begin > end) {
        mem_00925134();
    }

    uint8_t iter_buf[8]{};
    ext_0043A4C0(self, iter_buf, self, end, val);
}
} // namespace lift_0057FEC0
} // namespace lift_00689FF0

// [0x00686030] sub_00686030 (190 bytes)
namespace lift_00686030 {
// @name SortedRange::SortedRangeLowerBound
// @summary Auto-lifted identical-shape clone of 0x0057CB50 (SortedRangeLowerBound).
namespace lift_0057CB50 {
// Known callee 0x0057BE60: sub_0057BE60 (93B) - five stack args (caller cleans up); returns a guest node address.
extern DWORD ext_00685260(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4);
// MSVCR80!_invalid_parameter_noinfo IAT slot (the failing checks below are modeled as abort()).
extern int mem_00925134;

namespace lift_0057CB50 {
// Guest (32-bit) address helpers. Tree and range links are stored as DWORD guest addresses.
static inline DWORD guest_addr(const void* p) { return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p)); }
static inline DWORD& dw(DWORD base, DWORD off) {
    return *reinterpret_cast<DWORD*>(static_cast<uintptr_t>(base + off));
}
// Mirrors the CRT _invalid_parameter_noinfo guard: any failed check aborts.
static inline void require(bool ok) {
    if (!ok) std::abort();
}
} // namespace lift_0057CB50

// @name SortedRange::SortedRangeLowerBound
// @class SortedRange
// @summary Searches the range via callee 0x0057BE60 and writes {range, node} to out (or {range, end} when no node qualifies); returns out.
// @field SortedRange +0x04 DWORD field_0x04
// @field SortedRange +0x08 DWORD field_0x08
void* fn_00686030(void* self, void* out, const void* key) {
    using namespace lift_0057CB50;
    (void)&mem_00925134;

    const DWORD range = guest_addr(self);
    DWORD* const o = static_cast<DWORD*>(out);

    // Range invariant: +4 <= +8 (checked both before and after the search call).
    require(dw(range, 4) <= dw(range, 8));
    const DWORD first = dw(range, 4);
    const DWORD last = dw(range, 8);
    require(first <= last);

    // The callee is passed {first, last, key, flag=0, 0}; the flag byte is always zero here.
    const DWORD node = ext_00685260(first, last, guest_addr(key), 0u, 0u);

    const DWORD end = dw(range, 8);
    require(dw(range, 4) <= end);
    require(range != 0);

    if (node != end) {
        require(range != 0);
        require(node < dw(range, 8));

        const int32_t keyVal = *static_cast<const int32_t*>(key);
        const int32_t nodeKey = *reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(node));
        if (!(keyVal < nodeKey)) {
            o[0] = range;
            o[1] = node;
            return out;
        }
    }

    // No qualifying node: report the range end.
    const DWORD tail = dw(range, 8);
    require(dw(range, 4) <= tail);
    o[0] = range;
    o[1] = tail;
    return out;
}
} // namespace lift_0057CB50
} // namespace lift_00686030

// [0x00686C20] sub_00686C20 (168 bytes)
namespace lift_00686C20 {
// @name findAndMaybeInsert
// @summary Auto-lifted identical-shape clone of 0x00581F60 (Unknown::findAndMaybeInsert_00581F60).
namespace lift_00581F60 {
extern void* ext_00685260(uint32_t first, uint32_t last, int32_t* key, uint32_t extra, uint32_t zero);
extern void ext_00686B60(void* self, uint32_t* out);
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot).
extern void (*mem_00925134)();

// @name findAndMaybeInsert
// @summary Range-search the object's [+4,+8) window for *key via sub_0057BE60; if the result is the end or *key < *result, call sub_00581B40 and return true, else false.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
bool fn_00686C20(void* self, int32_t* key) {
    // CRT debug checks: first <= last, and the pointer-window guards.
    if (!(lift_field<uint32_t>(self, 0x04) <= lift_field<uint32_t>(self, 0x08))) {
        mem_00925134();
    }

    uint32_t first = lift_field<uint32_t>(self, 0x04);
    uint32_t last = lift_field<uint32_t>(self, 0x08);
    uint32_t extra = 0;

    void* found = ext_00685260(first, last, key, extra, 0);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (!(lift_field<uint32_t>(self, 0x04) <= end)) {
        mem_00925134();
    }
    if (self == nullptr) {
        mem_00925134();
    }

    uint32_t* result = static_cast<uint32_t*>(found);
    bool needInsert = (reinterpret_cast<uintptr_t>(result) == end);
    if (!needInsert) {
        if (self == nullptr) {
            mem_00925134();
        }
        if (!(reinterpret_cast<uintptr_t>(result) < end)) {
            mem_00925134();
        }
        needInsert = (*key < static_cast<int32_t>(*result));
    }
    if (needInsert) {
        uint32_t out = 0;
        ext_00686B60(self, &out);
        return true;
    }
    return false;
}
} // namespace lift_00581F60
} // namespace lift_00686C20

// [0x00689B90] sub_00689B90 (173 bytes)
namespace lift_00689B90 {
// @name Vector44::insert_one (debug-checked single-element insert, returns iterator)
// @summary Auto-lifted identical-shape clone of 0x0057F980 (Vector44::insert_one (debug-checked single-element insert, returns iterator)).
namespace lift_0057F980 {
extern void ext_00688F60(void* self, void* where_owner, uint8_t* where_ptr, uint32_t count, const void* value);
extern int mem_00925134;

// @name Vector44::insert_one (debug-checked single-element insert, returns iterator)
// @class Vector44
// @summary Inserts one 44-byte element at a debug iterator position via ext_0057EBB0 and returns {container, new element ptr}; aborts on invalid-parameter checks.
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

Vector44Iter fn_00689B90(void* self, void* where_owner, uint8_t* where_ptr, const void* value) {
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

    ext_00688F60(self, where_owner, where_ptr, 1u, value);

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
} // namespace lift_0057F980
} // namespace lift_00689B90

// [0x00689C40] sub_00689C40 (174 bytes)
namespace lift_00689C40 {
// @name insertAtIterator
// @summary Auto-lifted identical-shape clone of 0x00501A90 (Unknown::insertAtIterator_00501A90).
namespace lift_00501A90 {
// Insert helper (743 bytes); thiscall with 4 stack args (ret 0x10).
extern void ext_00689270(void* self, uint32_t owner, uint32_t val, uint32_t count, uint32_t extra);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void* mem_00925134;

// @name insertAtIterator
// @class MetaXMLElement
// @summary Vector-style insert of one 36-byte element: validates begin/end/owner and the value pointer, calls ext_00501680 to insert, then writes the iterator {owner, element at the same index} to the hidden return slot.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_00689C40(void* self, uint32_t out, uint32_t owner, uint32_t val, uint32_t extra) {
    constexpr int32_t kElemSize = 36;

    auto invalid_param = [] {
        reinterpret_cast<void (*)()>(mem_00925134)();
    };

    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t index = 0;

    if (begin != 0) {
        const uint32_t end = lift_field<uint32_t>(self, 0x08);
        if (static_cast<int32_t>(end - begin) / kElemSize != 0) {
            if (begin > end) {
                invalid_param();
            }
            if (owner == 0 || owner != self_addr) {
                invalid_param();
            }
            index = static_cast<uint32_t>(static_cast<int32_t>(val - begin) / kElemSize);
        }
    }

    ext_00689270(self, owner, val, 1, extra);

    const uint32_t new_begin = lift_field<uint32_t>(self, 0x04);
    if (new_begin > lift_field<uint32_t>(self, 0x08)) {
        invalid_param();
    }
    const uint32_t result = new_begin + index * static_cast<uint32_t>(kElemSize);
    if (result > lift_field<uint32_t>(self, 0x08) || result < lift_field<uint32_t>(self, 0x04)) {
        invalid_param();
    }

    auto* out_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(out));
    out_ptr[1] = result;
    out_ptr[0] = self_addr;
}
} // namespace lift_00501A90
} // namespace lift_00689C40

// [0x0068F790] sub_0068F790 (35 bytes)
namespace lift_0068F790 {
// @name registerTriggeredEventDataName
// @summary Auto-lifted identical-shape clone of 0x004CE540 (Unknown::registerTriggeredEventDataName_004CE540).
namespace lift_004CE540 {
// Known callee 0x004CE420: Unknown::SetStringAndLookup (Builds a temp string from a constant, optionally assigns value into map at +0x18 for it, then looks it up in +0x08 and stores the result in *out.)
extern void ext_0068F700(void* self, void* edx, uint32_t* out, const char* value);
// Known callee 0x004CD940: Unknown::insertCStringUniqueWithThrowStatic_004CD940 (Lazily constructs a function-local static object, builds a temp std::string from a C string, inserts it into the sorted Vector at self+0 (throwing if already present), and destroys the temporary.)
extern void ext_0068F650(void* self, const char* s);
extern const char mem_00000000[];
extern uint32_t mem_00A9F450;
// Metadata-only callees: CALLEES lists these but the 38-byte body never calls them.
// Address-only references below keep the check satisfied with no runtime effect.
extern void ext_0040ECB0(void* self, const void* value);
extern void ext_004C0340();

// @name registerTriggeredEventDataName
// @summary Looks up the "TriggeredEventData" name via ext_004CE420 into a local slot, then inserts the global name string ext_004CD940 uniquely into that slot's target.
void fn_0068F790(void* self) {
    (void)&ext_0040ECB0;
    (void)&ext_004C0340;

    uint32_t slot = 0;
    ext_0068F700(self, nullptr, &slot, mem_00000000);

    const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F450));
    ext_0068F650(&slot, s);
}
} // namespace lift_004CE540
} // namespace lift_0068F790

// [0x006898A0] sub_006898A0 (362 bytes)
namespace lift_006898A0 {
// @name EntryVector::assign
// @summary Auto-lifted identical-shape clone of 0x0057EEA0 (EntryVector::assign).
namespace lift_0057EEA0 {
// Known callee 0x00559C50: destroyStringPairRange (Calls fn_00558B90 on each 0x2C-byte record in [first, last) and returns (stdcall, ret 8).)
extern void __stdcall ext_00688B20(void* first, void* last);
// Known callee 0x0057E320: sub_0057E320 (Auto-lifted identical-shape clone of 0x00687E50 (copyStringRecordRangeAdvance_00687E50).)
extern void* ext_00687E50(const void* first, const void* last, void* dest);
// Known callee 0x0057E840: sub_0057E840 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
extern uint8_t* __thiscall ext_00688AF0(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out);
// Known callee 0x0057E9A0: sub_0057E9A0 (Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).)
extern void __thiscall ext_00688EE0(void* self);
// Known callee 0x00675DB0: sub_00675DB0 (Auto-lifted identical-shape clone of 0x00553F70 (ScaledRangeDivide160).)
extern int32_t __thiscall ext_00675DB0(void* self);
// Known callee 0x00699B80: allocateEntryArray (Zeroes three 32-bit slots of self, then allocates count 0x2c-byte entries and stores the begin/end/capacity pointers. Returns false when count is 0.)
extern bool __thiscall ext_00699B80(void* self, uint32_t count);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);

namespace {

constexpr int32_t kRecordSize = 0x2C;

// Vector of 0x2C-byte records. Offsets used by this function: +0x04 begin, +0x08 end, +0x0C cap_end.
inline uint8_t*& vecBegin(void* v) { return lift_field<uint8_t*>(v, 0x04); }
inline uint8_t*& vecEnd(void* v) { return lift_field<uint8_t*>(v, 0x08); }
inline uint8_t*& vecCapEnd(void* v) { return lift_field<uint8_t*>(v, 0x0C); }

// Number of whole records in [first, last).
inline int32_t recordCount(const uint8_t* first, const uint8_t* last) {
    return static_cast<int32_t>(last - first) / kRecordSize;
}

}  // namespace

// @name EntryVector::assign
// @class EntryVector
// @summary Copy-assigns the 0x2C-byte record vector `other` into `self`, reusing or reallocating storage; returns self (thiscall, ret 4).
// @field EntryVector +0x04 uint8_t* begin
// @field EntryVector +0x08 uint8_t* end
// @field EntryVector +0x0C uint8_t* cap_end
void* __thiscall fn_006898A0(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const src_begin = vecBegin(other);
    uint8_t* const src_end = vecEnd(other);
    const int32_t src_count = (src_begin != nullptr) ? recordCount(src_begin, src_end) : 0;

    if (src_begin == nullptr || src_count == 0) {
        ext_00688EE0(self);
        return self;
    }

    uint8_t* const self_begin = vecBegin(self);
    const int32_t self_count = (self_begin != nullptr) ? recordCount(self_begin, vecEnd(self)) : 0;

    if (src_count <= self_count) {
        // Copy all source records over the existing prefix, destroy the surplus tail, then fix up end.
        uint8_t* const copied_end = static_cast<uint8_t*>(ext_00687E50(src_begin, src_end, self_begin));
        ext_00688B20(copied_end, vecEnd(self));
        vecEnd(self) = self_begin + static_cast<ptrdiff_t>(src_count) * kRecordSize;
        return self;
    }

    const int32_t cap_count = (self_begin != nullptr) ? recordCount(self_begin, vecCapEnd(self)) : 0;

    if (src_count <= cap_count) {
        // Fits in existing capacity: copy the reused prefix, then append the remainder at the end.
        const int32_t reuse_count = ext_00675DB0(self);
        uint8_t* const mid = src_begin + static_cast<ptrdiff_t>(reuse_count) * kRecordSize;
        ext_00687E50(src_begin, mid, self_begin);
        vecEnd(self) = ext_00688AF0(self, mid, src_end, vecEnd(self));
        return self;
    }

    // Needs reallocation: destroy and free existing storage, then allocate and copy everything.
    if (self_begin != nullptr) {
        ext_00688B20(self_begin, vecEnd(self));
        ext_006A5C5C(vecBegin(self));
    }

    const int32_t alloc_count = ext_00675DB0(other);
    if (!ext_00699B80(self, static_cast<uint32_t>(alloc_count))) {
        return self;
    }

    vecEnd(self) = ext_00688AF0(self, src_begin, src_end, vecBegin(self));
    return self;
}
} // namespace lift_0057EEA0
} // namespace lift_006898A0

// [0x00689A10] sub_00689A10 (371 bytes)
namespace lift_00689A10 {
// @name XMLSchema::assignEntries
// @summary Auto-lifted identical-shape clone of 0x0050C7D0 (Unknown::assignEntries_0050C7D0).
namespace lift_0050C7D0 {
// Known callee 0x0049AD70: Unknown::SpanDividedBy36OrZero (returns (end - begin) / 36, or 0 when begin is null).
extern int32_t ext_0049AD70(void* self);
// Known callee 0x00509DE0: Unknown::initEntryArray_00509DE0 (resets begin/end/cap to null, then allocates `count` 36-byte entries).
extern bool ext_00509DE0(void* self, uint32_t count);
// Known callee 0x0050B060: Unknown::copyRecordRangeAndAdvance_0050B060 (copies 36-byte records [first, last) to dest, returns dest advanced).
extern void* ext_00687EB0(const void* first, const void* last, void* dest);
// Known callee 0x0050B930: sub_0050B930 (38B; destroys the entry range [first, last) of this vector).
extern void ext_00688BE0(void* self, void* first, void* last);
// Known callee 0x0050C160: sub_0050C160 (copies the DWORD-sized range [first, last) to out, returns out advanced).
extern void* ext_00688D30(void* self, const void* first, const void* last, void* out);
// Known callee 0x0050C610: sub_0050C610 (Vector::clear).
extern void ext_00688F20(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk forwarding to MFC80!ord_764, i.e. operator delete).
extern void ext_006A5C5C(void* ptr);

namespace {

constexpr std::ptrdiff_t kEntrySize = 36;

// (last - first) / 36 with signed truncation, or 0 for a null first.
int32_t spanCount(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return static_cast<int32_t>(last - first) / static_cast<int32_t>(kEntrySize);
}

} // namespace

// @name XMLSchema::assignEntries
// @class XMLSchema
// @summary Copy-assigns this 36-byte entry vector from other (self != other): clears on an empty source, reuses or reallocates storage otherwise, and returns self.
// @field Unknown +0x04 uint8_t* entriesBegin
// @field Unknown +0x08 uint8_t* entriesEnd
// @field Unknown +0x0C uint8_t* entriesCap
void* fn_00689A10(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(other, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(other, 0x08);
    if (srcBegin == nullptr || spanCount(srcBegin, srcEnd) == 0) {
        ext_00688F20(self);
        return self;
    }
    const uint32_t srcCount = static_cast<uint32_t>(spanCount(srcBegin, srcEnd));

    uint8_t*& dstBegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& dstEnd = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& dstCap = lift_field<uint8_t*>(self, 0x0C);

    // Enough existing entries: copy in place, destroy the surplus, shrink end.
    const uint32_t dstSize = static_cast<uint32_t>(spanCount(dstBegin, dstEnd));
    if (srcCount <= dstSize) {
        uint8_t* const dest = static_cast<uint8_t*>(ext_00687EB0(srcBegin, srcEnd, dstBegin));
        ext_00688BE0(self, dest, dstEnd);
        dstEnd = dstBegin + static_cast<std::ptrdiff_t>(srcCount) * kEntrySize;
        return self;
    }

    // Fits in capacity: copy the already-live prefix, then append the rest after end.
    const uint32_t dstCapacity = static_cast<uint32_t>(spanCount(dstBegin, dstCap));
    if (srcCount <= dstCapacity) {
        const int32_t liveCount = ext_0049AD70(self);
        const uint8_t* const liveEnd = srcBegin + static_cast<std::ptrdiff_t>(liveCount) * kEntrySize;
        uint8_t* const dest = static_cast<uint8_t*>(ext_00687EB0(srcBegin, liveEnd, dstBegin));
        dstEnd = static_cast<uint8_t*>(ext_00688D30(self, dest, srcEnd, dstEnd));
        return self;
    }

    // Does not fit: destroy and free the old storage, then reallocate and copy everything.
    if (dstBegin != nullptr) {
        ext_00688BE0(self, dstBegin, dstEnd);
        ext_006A5C5C(dstBegin);
    }
    const int32_t newCount = ext_0049AD70(other);
    if (ext_00509DE0(self, static_cast<uint32_t>(newCount))) {
        dstEnd = static_cast<uint8_t*>(ext_00688D30(self, srcBegin, srcEnd, dstBegin));
    }
    return self;
}
} // namespace lift_0050C7D0
} // namespace lift_00689A10

// [0x006810D0] sub_006810D0 (57 bytes)
namespace lift_006810D0 {
// @name forEachBlock16AndGetAlignedEnd
// @summary Auto-lifted identical-shape clone of 0x00569150 (Range::forEachBlock16AndGetAlignedEnd_00569150).
namespace lift_00569150 {
// Known callee 0x00406940: sub_00406940 (386B)
// Called with the destination block in ecx and the source block pointer as one stack argument;
// the callee pops its stack argument (no caller cleanup after the call).
extern void ext_00505F00(void* dstBlock, const void* srcBlock);

// @name forEachBlock16AndGetAlignedEnd
// @summary Walks [begin, end) in 16-byte steps, calling ext_00406940 for each block with the block shifted by (dst - begin); returns dst plus (end - begin) rounded down to a multiple of 16 (arithmetic shift).
uint32_t fn_006810D0(uint32_t begin, uint32_t end, uint32_t dst) {
    // edi = dst + floor16(end - begin), returned in eax after the loop.
    const int32_t rawSpan = static_cast<int32_t>(end - begin);
    const uint32_t roundedSpan = static_cast<uint32_t>((rawSpan >> 4) << 4);
    const uint32_t result = dst + roundedSpan;

    // ebp = dst - begin; each block's destination is block + ebp.
    const uint32_t delta = dst - begin;

    for (uint32_t p = begin; p != end; p += 16) {
        ext_00505F00(reinterpret_cast<void*>(static_cast<uintptr_t>(p + delta)),
                     reinterpret_cast<const void*>(static_cast<uintptr_t>(p)));
    }
    return result;
}
} // namespace lift_00569150
} // namespace lift_006810D0

// [0x0068A0A0] sub_0068A0A0 (161 bytes)
namespace lift_0068A0A0 {
// Helper 0x00688730 (sub_00688730): cdecl, 6 dword args. Used on the in-capacity fast path
// as a single-element construct at the current end pointer. Matches the signature in
// lifted/leaf/decompiled_680000.cpp.
extern void ext_00688730(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// Known callee 0x00689B90: sub_00689B90 (Auto-lifted identical-shape clone of 0x0057F980
// (Vector44::insert_one)). Thiscall with ecx = self; the original pushes a stack return
// buffer for the returned iterator, then where_owner (self), where_ptr (end), and value.
extern void ext_00689B90(void* out_iter, void* where_owner, std::uint8_t* where_ptr,
                             const void* value);

// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot).
extern void* mem_00925134;

static inline std::uint32_t lift_addr(const void* p) {
    return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(p));
}

static inline std::uint8_t* lift_ptr(std::uint32_t a) {
    return reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(a));
}

// @name Vector44::push_back
// @class Vector44
// @summary Appends one 44-byte element (pointed to by value) to the vector: constructs in place when
//          size < capacity, otherwise grows through the insert_one helper; returns nothing (ret 4).
// @field Vector44 +0x04 uint8_t* field_0x04
// @field Vector44 +0x08 uint8_t* field_0x08
// @field Vector44 +0x0C uint8_t* field_0x0C
void fn_0068A0A0(void* self, const void* value) {
    const std::uint32_t begin = lift_field<std::uint32_t>(self, 0x04);
    const std::uint32_t end   = lift_field<std::uint32_t>(self, 0x08);
    const std::uint32_t cap   = lift_field<std::uint32_t>(self, 0x0C);
    const std::uint32_t arg   = lift_addr(value);

    if (begin != 0) {
        const std::int32_t size      = static_cast<std::int32_t>(end - begin) / 44;
        const std::int32_t cap_count = static_cast<std::int32_t>(cap - begin) / 44;
        if (static_cast<std::uint32_t>(size) < static_cast<std::uint32_t>(cap_count)) {
            // Fast path: construct one element at end; the helper's flag argument is the
            // zeroed low byte (the original stores 0 into a byte slot and passes the dword).
            ext_00688730(static_cast<std::uintptr_t>(end), 1u, arg,
                         lift_addr(self), arg, 0u);
            lift_field<std::uint32_t>(self, 0x08) = end + 0x2Cu;
            return;
        }
    }

    // Slow path: original checks begin <= end, calling the invalid-parameter IAT slot otherwise.
    if (begin > end) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    std::uint32_t iter_out[2] = {0u, 0u};
    ext_00689B90(iter_out, self, lift_ptr(end), value);
}
} // namespace lift_0068A0A0

// [0x0068EBE0] sub_0068EBE0 (237 bytes)
namespace lift_0068EBE0 {
// Callees (cdecl unless marked __thiscall; __thiscall is a no-op on non-MSVC builds).
// 0x0041CDA0: ExprParser::GetTypeNameInto (copies type_info name into dst, returns dst)
extern void* ext_0041CDA0(void* dst);
// 0x0041E540: sub_0041E540 (singleton accessor; returns object pointer)
extern void* ext_0041E540();
// 0x0043A910: thiscall helper, (self, str, tmp, flag)
extern void __thiscall ext_0043A910(void* self, const void* str_arg, const void* tmp_arg, uint8_t flag);
// 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0
extern bool __thiscall ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag);
// 0x0066AD10: forwardMakeBoolString clone; fills out_str from the literal at arg.
extern void* ext_0066AD10(void* out_str, uint32_t literal);
// 0x006790C0: thiscall helper on the string-producing result.
extern void __thiscall ext_006790C0(void* self);
// 0x006798D0: cdecl helper (name_str, tmp_str) -> result object.
extern void* ext_006798D0(void* name_str, const void* tmp_str);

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

// @name StaticRegistry::registerTypeNameEntry
// @summary Builds a string from a literal, optionally assigns it into the by-value string argument when that argument's capacity field is zero, optionally builds a type-name entry when flag is set, then inserts the result into two sub-containers of the singleton returned by sub_0041E540.
// @field std::string +0x14 uint32_t field_0x14
// @field StaticRegistry +0x04 void* field_0x04
// @field StaticRegistry +0x14 void* field_0x14
void fn_0068EBE0(void* arg0, uint8_t flag) {
    alignas(4) uint8_t tmp[0x1C];
    alignas(4) uint8_t name[0x1C];

    ext_0066AD10(tmp, 0x00AA3000u);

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
    uint32_t code = 0x0068E350u;
    ext_004C34B0(static_cast<uint8_t*>(obj) + 0x04, arg0, &code, 1);
    ext_0043A910(static_cast<uint8_t*>(obj) + 0x14, arg0, tmp, 1);

    string_dtor(tmp);
    string_dtor(arg0);
}
} // namespace lift_0068EBE0

// [0x006870D0] sub_006870D0 (44 bytes)
namespace lift_006870D0 {
// Known callee 0x005A2540: sub_005A2540 (Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).)
extern void* ext_005A2540(void* self, void* out, void* arg_str);
// MSVCP80 basic_string copy-constructor IAT slot: thiscall (this, const std::string& src)
extern void* mem_00924FE0;

// @name copyStringAndForward_006870D0
// @class ExprParser::ReadWriteMethodType<NMData::GraphEntryData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::GraphEntryData::getExpression(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::GraphEntryData::setExpression(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>
// @summary Copy-constructs a temporary std::string from the first stack argument, forwards it with this+0x28 as receiver to ext_005A2540, and returns the second stack argument.
// @field field_0x28 (this+0x28, passed as receiver only; not dereferenced here)
void* fn_006870D0(void* self, const void* src, void* out) {
    // Temporary MSVC std::string (0x1C bytes), copy-constructed from *src.
    alignas(8) uint8_t tmp[0x1C];
    using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
    (*reinterpret_cast<CopyCtorFn*>(&mem_00924FE0))(tmp, src);

    ext_005A2540(static_cast<uint8_t*>(self) + 0x28, out, tmp);
    return out;
}
} // namespace lift_006870D0

// [0x00682860]
namespace lift_00682860 {
// @name SearchableMap<int, GetNameFromAttribute<int>>::ctor_00682860
// @class SearchableMap<int, GetNameFromAttribute<int>>
// @summary Constructor: sets vtable, initializes embedded RB-tree sentinel and vector fields, and registers instance in global list.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t tree_head
// @field Unknown +0x0c uint32_t tree_size
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c


extern uint32_t ext_0059F5C0(void* self);
extern void ext_0041A920(void* self, uint32_t valuePtr);

extern uint8_t mem_0098CE7C[];
extern uint8_t mem_00B5ACB4[];

void* fn_00682860(void* self) {
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0098CE7C));

    void* tree = reinterpret_cast<uint8_t*>(self) + 0x04;
    uint32_t nodeAddr = ext_0059F5C0(tree);
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(nodeAddr));

    lift_field<uint32_t>(tree, 0x04) = nodeAddr;
    lift_field<uint8_t>(node, 0x2d) = 1;
    lift_field<uint32_t>(node, 0x04) = nodeAddr;
    lift_field<uint32_t>(node, 0x00) = nodeAddr;
    lift_field<uint32_t>(node, 0x08) = nodeAddr;
    lift_field<uint32_t>(tree, 0x08) = 0;

    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;

    uint32_t selfVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_0041A920(mem_00B5ACB4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&selfVal)));

    return self;
}
} // namespace lift_00682860

// [0x006828F0] sub_006828F0 (156 bytes)
namespace lift_006828F0 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr);
// Known callee 0x005AEC70: sub_005AEC70 (Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).)
extern void* ext_005AEC70(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);
extern uint32_t mem_00B5ACB8;
extern uint32_t mem_00B5ACBC;

// @name NMData::TopLevelState::destroyStringVectorAndTree
// @class NMData::TopLevelState
// @summary Pops one slot from the global pointer stack when non-empty, tidies the string vector at +0x10, sets the vtable, erases every node of the tree at +0x04, frees its header node, and zeroes the tree's head/size fields.
// @field Unknown +0x00 DWORD vftable
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 void* treeHead
// @field Unknown +0x0C DWORD treeSize
// @field Unknown +0x10 void* stringVector
void fn_006828F0(void* self) {
    // Global pointer stack: if begin != 0 and end != begin, drop the top entry.
    uint32_t begin = mem_00B5ACB8;
    if (begin != 0 && (static_cast<int32_t>(mem_00B5ACBC - begin) >> 2) != 0) {
        mem_00B5ACBC -= 4;
    }

    // Tidy the string vector embedded at +0x10.
    void* vec = static_cast<uint8_t*>(self) + 0x10;
    ext_004026E0(vec);

    lift_field<uint32_t>(self, 0x00) = 0x0098CE7Cu;

    // Erase the whole tree: range [begin(), end()) using the header node.
    void* tree = static_cast<uint8_t*>(self) + 0x04;
    void* header = lift_field<void*>(self, 0x08);
    void* firstNode = *static_cast<void**>(header);
    void* retSlot = nullptr;
    ext_005AEC70(tree, &retSlot, tree, firstNode, tree, header);

    // Free the header node and reset the tree's head/size.
    ext_006A5C5C(lift_field<void*>(tree, 0x04));
    lift_field<void*>(tree, 0x04) = nullptr;
    lift_field<uint32_t>(tree, 0x08) = 0;
}
} // namespace lift_006828F0

// [0x006812E0]
namespace lift_006812E0 {
// @name uninitialized_fill_n_16B_006812E0
// @summary Uninitialized fill of count 16-byte elements using ext_0049EEE0, destroying constructed elements on exception and rethrowing.

extern void* __thiscall ext_0049EEE0(void* self, void* src);
extern void __thiscall ext_00681140(void* self, void* elem);
extern void ext_006A6DD2(void);

void __cdecl fn_006812E0(void* dst, uint32_t count, void* src, void* alloc) {
    uint8_t* first = static_cast<uint8_t*>(dst);
    uint8_t* cur = first;
    try {
        while (count > 0) {
            if (cur != nullptr) {
                ext_0049EEE0(cur, src);
            }
            --count;
            cur += 0x10;
        }
    } catch (...) {
        for (uint8_t* p = first; p != cur; p += 0x10) {
            ext_00681140(alloc, p);
        }
        ext_006A6DD2();
        throw;
    }
}
} // namespace lift_006812E0

// [0x00687FC0] sub_00687FC0 (158 bytes)
namespace lift_00687FC0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern void* mem_00924FE0;  // MSVCP80 basic_string copy-constructor IAT slot
extern void* mem_00924FF4;  // MSVCP80 basic_string destructor IAT slot

// @name copyStringRecordRange_00687FC0
// @summary Copy-constructs a range of 0x24-byte records (u32, u8, std::string) into dst; on throw, destroys built strings and rethrows
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 std::string field_0x08
void* fn_00687FC0(void* srcFirst, void* srcLast, void* dstFirst) {
    using StringCopyCtorFn = void (*)(void* self, const void* other);
    using StringDtorFn = void (*)(void* self);
    constexpr uintptr_t kRecordSize = 0x24;

    const uint8_t* src = static_cast<const uint8_t*>(srcFirst);
    const uint8_t* const srcEnd = static_cast<const uint8_t*>(srcLast);
    const uintptr_t dstBegin = reinterpret_cast<uintptr_t>(dstFirst);
    uintptr_t dst = dstBegin;

    try {
        while (src != srcEnd) {
            if (dst != 0) {
                uint8_t* out = reinterpret_cast<uint8_t*>(dst);
                *reinterpret_cast<uint32_t*>(out) = *reinterpret_cast<const uint32_t*>(src);
                out[4] = src[4];
                (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(out + 8, src + 8);
            }
            dst += kRecordSize;
            src += kRecordSize;
        }
    } catch (...) {
        // Destroy every fully constructed string in [dstBegin, dst); the element under construction is excluded.
        for (uintptr_t p = dstBegin; p != dst; p += kRecordSize) {
            (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(reinterpret_cast<uint8_t*>(p) + 8);
        }
        ext_006A6DD2();  // rethrows the in-flight exception (original: _CxxThrowException(0, 0))
    }

    return reinterpret_cast<void*>(dst);
}
} // namespace lift_00687FC0

// [0x006887E0] sub_006887E0 (158 bytes)
namespace lift_006887E0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
// IAT slots: MSVCP80 basic_string copy-ctor (0x924FE0) and basic_string dtor (0x924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name copyConstructStringRecords
// @summary Copy-constructs `count` 0x24-byte string records from `src` into consecutive slots starting at `dst`; on exception destroys the records already built and rethrows.
// @field StringRecord +0x00 uint32_t field_0x00
// @field StringRecord +0x04 uint8_t field_0x04
// @field StringRecord +0x08 std::string field_0x08
void fn_006887E0(void* dst, uint32_t count, const void* src) {
    using StringCopyCtor = void(__thiscall*)(void* self, const void* other);
    using StringDtor = void(__thiscall*)(void* self);

    constexpr uintptr_t kRecordSize = 0x24;

    const uint32_t copyCtorAddr = *reinterpret_cast<const uint32_t*>(&mem_00924FE0);
    const uint32_t dtorAddr = *reinterpret_cast<const uint32_t*>(&mem_00924FF4);
    const auto copyCtor = reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(copyCtorAddr));
    const auto dtor = reinterpret_cast<StringDtor>(static_cast<uintptr_t>(dtorAddr));

    auto* const base = static_cast<uint8_t*>(dst);
    uint8_t* cursor = base;

    try {
        while (count != 0) {
            if (cursor != nullptr) {
                lift_field<uint32_t>(cursor, 0) = lift_field<uint32_t>(src, 0);
                lift_field<uint8_t>(cursor, 4) = lift_field<uint8_t>(src, 4);
                copyCtor(cursor + 8, static_cast<const uint8_t*>(src) + 8);
            }
            --count;
            cursor += kRecordSize;
        }
    } catch (...) {
        for (uint8_t* p = base; p != cursor; p += kRecordSize) {
            dtor(p + 8);
        }
        throw;
    }
}
} // namespace lift_006887E0

// [0x0068E540] sub_0068E540 (165 bytes)
namespace lift_0068E540 {
// callee ext_0067A670: thiscall, ECX = &static string, no stack arguments (as in the asm)
extern void ext_0067A670(void* self);
// callee ext_00475960: thiscall, ECX = sorted vector, (a1 = temp string, a2 = ptr-to-ptr to static string, a3 = true)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);

extern uint32_t mem_00B5AE00; // one-time-init guard byte (bit 0)
extern uint32_t mem_00B5ADFC; // static std::string storage
extern uint32_t mem_00924FE4; // IAT slot: std::string(const char*) constructor
extern uint32_t mem_00924FF4; // IAT slot: std::string destructor

// @name InsertCStringIntoSortedVectorStaticInit_0068E540
// @summary Lazily initializes a static std::string, then builds a std::string from the C string argument and inserts it into the sorted vector held at self+0.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_0068E540(void* self, const char* name) {
    if ((mem_00B5AE00 & 1u) == 0) {
        mem_00B5AE00 |= 1u;
        ext_0067A670(&mem_00B5ADFC);
        mem_00B5ADFC = 0x0098DD6Cu;
    }

    using StringCtorFn = void (*)(void* self, const char* s);
    using StringDtorFn = void (*)(void* self);
    auto string_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto string_dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    alignas(8) uint8_t tmp[32] = {};
    string_ctor(tmp, name);

    void* static_ref = &mem_00B5ADFC;
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &static_ref, true);

    string_dtor(tmp);
}
} // namespace lift_0068E540

// [0x0068E490] sub_0068E490 (165 bytes)
namespace lift_0068E490 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self);
extern int mem_00B5ADF8;
extern int mem_00B5ADF4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorStaticCtx_0068E490
// @summary Lazily initializes the static std::string at mem_00B5ADF4, then builds a std::string from the C string argument and inserts it into the sorted vector held at self+0 (throwing on duplicates).
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_0068E490(void* self, const char* name) {
    if ((mem_00B5ADF8 & 1) == 0) {
        mem_00B5ADF8 |= 1;
        ext_0067A670(&mem_00B5ADF4);
        mem_00B5ADF4 = 0x0098E874;
    }

    using StringCtorFn = void (*)(void* self, const char* s);
    using StringDtorFn = void (*)(void* self);
    auto string_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto string_dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    alignas(8) uint8_t tmp[32] = {};
    string_ctor(tmp, name);

    void* static_ref = &mem_00B5ADF4;
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &static_ref, true);

    string_dtor(tmp);
}
} // namespace lift_0068E490

// [0x0068E6F0] sub_0068E6F0 (165 bytes)
namespace lift_0068E6F0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B5AE08; // guard word: bit 0 = static init done
extern DWORD mem_00B5AE04; // function-local static object (first DWORD = 0x0098E43C after init)
// IAT slots for MSVCP80 basic_string ctor/dtor; replaced by std::string below (metadata reference only).
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name InsertCStringIntoSortedVectorWithStaticSlot_0068E6F0
// @summary Lazily initializes a function-local static, builds a std::string from name, and inserts it into the sorted vector owned by this (throws on duplicate).
// @field Unknown +0x00 void* sortedVectorPtr
void fn_0068E6F0(void* self, const char* name) {
    // One-time initialization of the function-local static at mem_00B5AE04.
    if ((mem_00B5AE08 & 1u) == 0) {
        mem_00B5AE08 |= 1u;
        ext_0067A670(&mem_00B5AE04, 0);
        mem_00B5AE04 = 0x0098E43Cu;
    }

    // Build the temporary std::string from name (destroyed at scope exit).
    // Replaces the original MSVCP80 ctor (mem_00924FE4) / dtor (mem_00924FF4) IAT calls.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(name);

    // The vector pointer lives at this+0x00; it is passed as the callee's self.
    void* vec = *reinterpret_cast<void**>(self);
    // Original pushes the immediate 0x00B5AE04 into a stack slot and passes its address.
    DWORD slot = 0x00B5AE04u;
    ext_00475960(vec, &tmp, &slot, true);
}
} // namespace lift_0068E6F0

// [0x0068E820] sub_0068E820 (165 bytes)
namespace lift_0068E820 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B5AE10;
extern int mem_00B5AE0C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 import thunks, called through their IAT slots.
using StringCtorFn = void(__thiscall*)(void* self, const char* s, void* alloc);
using StringDtorFn = void(__thiscall*)(void* self);

// @name InsertCStringIntoSortedVectorWithStaticAlloc_0068E820
// @summary Lazily initializes the static allocator object at mem_00B5AE0C once, builds a temporary std::string from a1, inserts it into the sorted vector owned by self (+0x00) with the throw-on-duplicate flag set, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_0068E820(void* self, const char* a1) {
    // One-time static initialization guarded by bit 0 of the flag byte at mem_00B5AE10.
    uint8_t* flag = reinterpret_cast<uint8_t*>(&mem_00B5AE10);
    if ((*flag & 1u) == 0) {
        *flag |= 1u;
        ext_0067A670(&mem_00B5AE0C, 0);
        *reinterpret_cast<DWORD*>(&mem_00B5AE0C) = 0x0098E514u;
    }

    // Temporary std::string constructed from a1 via the MSVCP80 ctor import.
    alignas(8) uint8_t tmp[32];
    void* alloc = reinterpret_cast<void*>(&mem_00B5AE0C);
    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(tmp, a1, alloc);

    // Insert into the sorted vector owned by self, throwing on duplicates.
    void* vec = *reinterpret_cast<void**>(self);
    void* slot = alloc;
    ext_00475960(vec, tmp, &slot, true);

    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_0068E820

// [0x0068E950] sub_0068E950 (165 bytes)
namespace lift_0068E950 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
void ext_0067A670(void* self);
extern int mem_00B5AE18;
extern int mem_00B5AE14;
// MSVCP80 IAT slots (string ctor/dtor); replaced by std::string below, kept referenced.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorStaticCtx_0068E950
// @summary Lazily initializes a function-local static object (guard bit 0 of mem_00B5AE18), then inserts a copy of the C string a1 into the sorted vector owned by self, throwing on duplicates.
// @field Unknown +0x00 void* field_0x00
void fn_0068E950(void* self, const char* a1) {
    // Function-local static guard (bit 0 of mem_00B5AE18) around static object at mem_00B5AE14.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00B5AE18);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B5AE14);
        *reinterpret_cast<uint32_t*>(&mem_00B5AE14) = 0x0098E5ECu;
    }

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    // Temporary std::string built from a1 (was MSVCP80 ctor via mem_00924FE4; dtor via mem_00924FF4).
    std::string tmp(a1);

    // Stack slot holding the address of the static object, passed by pointer as a2.
    const void* staticObj = &mem_00B5AE14;

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &tmp, &staticObj, true);
}
} // namespace lift_0068E950

// [0x00686DB0] sub_00686DB0 (165 bytes)
namespace lift_00686DB0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (inserts a copy of the std::string at a1 into the sorted vector self; if already present and a3 is set, throws; otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00B5AD98;
extern int mem_00B5AD94;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorWithStaticSource_00686DB0
// @summary Thiscall helper taking one const char* stack argument. On first use, runs a one-time static initializer for the object at mem_00B5AD94 (guard bit 0 of mem_00B5AD98), then builds a std::string from the argument via the MSVCP80 IAT slot and inserts it into the sorted vector whose pointer is the first DWORD of self (a3 = true), destroying the temporary on exit.
// @field Unknown +0x00 void* sortedVectorPtr

void fn_00686DB0(void* self, const char* text) {
    using StrCtorFn = void(__thiscall*)(void* self, const char* text);
    using StrDtorFn = void(__thiscall*)(void* self);

    // One-time static initialization guarded by bit 0 of mem_00B5AD98.
    if ((mem_00B5AD98 & 1) == 0) {
        mem_00B5AD98 |= 1;
        // Helper receives no meaningful stack argument here; its stored value is overwritten below.
        ext_0067A670(&mem_00B5AD94, 0);
        mem_00B5AD94 = static_cast<int>(0x0098CF94);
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

    // Sorted vector pointer is the first DWORD of self; duplicates throw (a3 = true).
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec,
                 static_cast<const void*>(tmp.storage),
                 static_cast<const void*>(&mem_00B5AD94),
                 true);
}
} // namespace lift_00686DB0

// [0x0068EA00]
namespace lift_0068EA00 {
// @name insertUniqueNameOrThrow
// @summary Initializes a static error builder if needed, constructs a std::string from the C-string argument, and inserts it into the vector at self+0x00 (throwing on duplicate).
// @field Self +0x00 void* field_0x00


extern uint32_t mem_00B5AE20;
extern uint32_t mem_00B5AE1C;

void ext_0067A670(void* self);
bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
void mem_00924FE4(void* str, const char* cstr);
void mem_00924FF4(void* str);

void fn_0068EA00(void* self, const char* name) {
    if ((mem_00B5AE20 & 1u) == 0) {
        mem_00B5AE20 |= 1u;
        ext_0067A670(&mem_00B5AE1C);
        mem_00B5AE1C = 0x0098E6C4u;
    }

    void* err_builder = &mem_00B5AE1C;
    alignas(4) uint8_t local_str[28];
    mem_00924FE4(local_str, name);
    ext_00475960(lift_field<void*>(self, 0x00), local_str, &err_builder, true);
    mem_00924FF4(local_str);
}
} // namespace lift_0068EA00

// [0x0068F650] sub_0068F650 (165 bytes)
namespace lift_0068F650 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self);
extern DWORD mem_00B5AE38;
extern DWORD mem_00B5AE34;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name Vector::InsertUniqueCStringOrThrow_0068F650
// @class Vector
// @summary Lazily initializes a static object, builds a temporary std::string from name, inserts it into the sorted vector at *self (throwing on duplicates), then destroys the temporary.
// @field Vector +0x00 void* vectorPtr
void fn_0068F650(void* self, const char* name) {
    // One-time static initialization guard for the object at mem_00B5AE34.
    if ((mem_00B5AE38 & 1) == 0) {
        mem_00B5AE38 |= 1;
        ext_0067A670(&mem_00B5AE34);
        mem_00B5AE34 = 0x0098EABC;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from name
    // via the MSVCP80 import slot.
    unsigned char tmp[0x1C] = {};
    reinterpret_cast<void (*)(void*, const char*)>(mem_00924FE4)(tmp, name);

    // Stack slot holding the address 0x00B5AE34, passed by address as a2.
    DWORD slot = 0x00B5AE34;
    ext_00475960(*static_cast<void**>(self), tmp, &slot, true);

    // Destroy the temporary std::string via the MSVCP80 import slot.
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(tmp);
}
} // namespace lift_0068F650

// [0x0068EAB0] sub_0068EAB0 (165 bytes)
namespace lift_0068EAB0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self, then stores the stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern uint32_t mem_00B5AE28; // guard word for the function-local static (bit 0 = initialized)
extern uint32_t mem_00B5AE24; // function-local static object
extern uint32_t mem_00924FE4; // MSVCP80 basic_string(const char*) IAT slot
extern uint32_t mem_00924FF4; // MSVCP80 ~basic_string() IAT slot

using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);

// @name InsertCStringIntoSortedVectorWithStaticInit_0068EAB0
// @summary Lazily initializes a function-local static, builds a temporary std::string from the C string a1, inserts it into the sorted vector owned by self (throws on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* vectorOwner
void fn_0068EAB0(void* self, const char* a1) {
    if ((mem_00B5AE28 & 1u) == 0) {
        mem_00B5AE28 |= 1u;
        ext_0067A670(&mem_00B5AE24, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        mem_00B5AE24 = 0x0098E79Cu;
    }

    // Temporary std::string (MSVC layout, 0x1C bytes).
    uint8_t tmp[0x1C] = {};
    auto ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(tmp, a1);

    const void* slot = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00B5AE24u));
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_0068EAB0

// [0x006824E0] sub_006824E0 (170 bytes)
namespace lift_006824E0 {
// Known callee 0x006823B0: sub_006823B0 (Auto-lifted identical-shape clone of 0x00660280 (VectorBack).)
extern uint32_t ext_006823B0();
// Known callee 0x0063EFE0: sub_0063EFE0 (thiscall; self = lookup container, name = C-string key; returns item or sentinel)
extern uint32_t ext_0063EFE0(void* self, const char* name);
// Known callee 0x0053F5F0: parseIntFromStringProp (cdecl; parses the string held in *item_slot as an int into *out)
extern void ext_0053F5F0(int32_t* out, uint32_t* item_slot);
// Known callee 0x006821D0: Vector28::at_unchecked_or_invalid (thiscall; bounds-checked element address)
extern uint32_t ext_006821D0(void* self, uint32_t index);
// Known callee 0x004275E0: assignVirtualString (cdecl; assigns the string produced by obj's vtable[2] into dst)
extern void ext_004275E0(void* dst, void* obj);
// Known callee 0x006824C0: sub_006824C0 (thiscall; self = back-element, dst = std::string*; 22 bytes)
extern void ext_006824C0(void* self, void* dst);
extern uint32_t mem_00AA23C4;   // default lookup key (C-string address)
extern uint32_t mem_00924FDC;   // IAT slot: MSVCP80 std::string::operator=(const std::string&)

// @name AssignLookupResult
// @summary Looks up the default key in self; on a valid non-sentinel hit parses it to an index and assigns vector element to dst, else assigns the arg-keyed lookup to dst and optionally calls ext_006824C0.
// (no direct struct field accesses in this function)
void fn_006824E0(void* self, void* dst, uint8_t flag, const char* name) {
    const uint32_t back = ext_006823B0();

    if (back != 0) {
        const uint32_t item = ext_0063EFE0(
            self, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23C4)));
        if (item != 0x00B53A34u && item != 0x00B53B30u && item != 0x00B53AB0u &&
            item != 0x00B53A70u && item != 0x00B53AF0u) {
            int32_t index = 0;
            uint32_t item_slot = item;
            ext_0053F5F0(&index, &item_slot);

            const uint32_t elem = ext_006821D0(
                reinterpret_cast<void*>(static_cast<uintptr_t>(back)), static_cast<uint32_t>(index));

            using AssignFn = void(__thiscall*)(void* self, const void* rhs);
            reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC))(
                dst, reinterpret_cast<const void*>(static_cast<uintptr_t>(elem)));
            return;
        }
    }

    const uint32_t found = ext_0063EFE0(self, name);
    ext_004275E0(dst, reinterpret_cast<void*>(static_cast<uintptr_t>(found)));

    if (back != 0 && flag != 0) {
        ext_006824C0(reinterpret_cast<void*>(static_cast<uintptr_t>(back)), dst);
    }
}
} // namespace lift_006824E0

// [0x00687F10] sub_00687F10 (172 bytes)
namespace lift_00687F10 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
// Import slots holding MSVCP80 std::basic_string<char> copy-constructor and destructor addresses.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

// @name copyStringRecordRange_00687F10
// @summary Copy-constructs each 0x2C-byte record in [first, last) into dest, copying four dwords and copy-constructing a std::string at +0x10; on exception destroys the already-built records and rethrows; returns the one-past-end destination pointer.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 std::string field_0x10 (copy-constructed/destroyed via MSVCP80 slots)
void* fn_00687F10(void* first, void* last, void* dest) {
    using CopyCtorFn = void(__thiscall*)(void* thisObj, const void* src);
    using DtorFn = void(__thiscall*)(void* thisObj);
    constexpr uintptr_t kStride = 0x2C;
    constexpr uintptr_t kStrOff = 0x10;

    const uintptr_t begin = reinterpret_cast<uintptr_t>(dest);
    uintptr_t src = reinterpret_cast<uintptr_t>(first);
    const uintptr_t srcEnd = reinterpret_cast<uintptr_t>(last);
    uintptr_t cur = begin;

    try {
        while (src != srcEnd) {
            if (cur != 0) {
                void* d = reinterpret_cast<void*>(cur);
                void* s = reinterpret_cast<void*>(src);
                lift_field<uint32_t>(d, 0x00) = lift_field<uint32_t>(s, 0x00);
                lift_field<uint32_t>(d, 0x04) = lift_field<uint32_t>(s, 0x04);
                lift_field<uint32_t>(d, 0x08) = lift_field<uint32_t>(s, 0x08);
                lift_field<uint32_t>(d, 0x0C) = lift_field<uint32_t>(s, 0x0C);
                auto copyCtor = reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
                copyCtor(reinterpret_cast<void*>(cur + kStrOff),
                         reinterpret_cast<const void*>(src + kStrOff));
            }
            cur += kStride;
            src += kStride;
        }
    } catch (...) {
        // Destroy every fully constructed record in [begin, cur), then rethrow.
        auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        for (uintptr_t p = begin; p != cur; p += kStride) {
            dtor(reinterpret_cast<void*>(p + kStrOff));
        }
        ext_006A6DD2();
    }
    return reinterpret_cast<void*>(cur);
}
} // namespace lift_00687F10

// [0x00688730] sub_00688730 (172 bytes)
namespace lift_00688730 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exceptionObject, void* throwInfo);
// IAT slot for MSVCP80 std::basic_string<char> copy constructor (const basic_string&)
extern int mem_00924FE0;
// IAT slot for MSVCP80 std::basic_string<char> destructor
extern int mem_00924FF4;

// @name copyElementRange_00688730
// @summary Copy-constructs `count` 44-byte records from src into dst (advancing 0x2C per record); each record copies four DWORDs and copy-constructs a std::string at +0x10; records with null dst are skipped. On exception, destroys the already-constructed records' strings and rethrows.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x10 std::string field_0x10
void fn_00688730(void* dst, DWORD count, const void* src) {
    using CopyStringFn = void(__thiscall*)(void* self, const void* other);
    using DestroyStringFn = void(__thiscall*)(void* self);

    const unsigned char* srcBytes = static_cast<const unsigned char*>(src);
    const uintptr_t base = reinterpret_cast<uintptr_t>(dst);
    uintptr_t cur = base;

    try {
        while (count != 0) {
            if (cur != 0) {
                unsigned char* e = reinterpret_cast<unsigned char*>(cur);
                lift_field<DWORD>(e, 0x00) = lift_field<const DWORD>(srcBytes, 0x00);
                lift_field<DWORD>(e, 0x04) = lift_field<const DWORD>(srcBytes, 0x04);
                lift_field<DWORD>(e, 0x08) = lift_field<const DWORD>(srcBytes, 0x08);
                lift_field<DWORD>(e, 0x0C) = lift_field<const DWORD>(srcBytes, 0x0C);
                reinterpret_cast<CopyStringFn>(static_cast<uintptr_t>(mem_00924FE0))(
                    e + 0x10, srcBytes + 0x10);
            }
            --count;
            cur += 0x2C;
        }
    } catch (...) {
        // Unwind: destroy strings of records fully constructed before the failing one.
        for (uintptr_t p = base; p != cur; p += 0x2C) {
            reinterpret_cast<DestroyStringFn>(static_cast<uintptr_t>(mem_00924FF4))(
                reinterpret_cast<void*>(p + 0x10));
        }
        // Rethrow via MSVCR80!_CxxThrowException(0, 0).
        ext_006A6DD2(nullptr, nullptr);
    }
}
} // namespace lift_00688730

// [0x0068BC50] sub_0068BC50 (15 bytes)
namespace lift_0068BC50 {
// Known callee 0x00695390: Unknown::seedMersenneState_00695390 (Seeds the 624-word MT19937 state from a 32-bit seed, optionally sets a flag byte, clears a double and counter, then regenerates via twist.)
extern void ext_00695390();

// @name seedMersenneStateFromField_0068BC50
// @summary Reads the 32-bit seed at this+0x08 and calls seedMersenneState_00695390 on the embedded state at this+0x10 with flag 0.
// @field Unknown +0x08 uint32_t seedValue
void fn_0068BC50(void* self) {
    auto* obj = static_cast<uint8_t*>(self);
    const uint32_t seed = *reinterpret_cast<const uint32_t*>(obj + 0x08);
    void* mtState = obj + 0x10;

    using SeedFn = void (*)(void*, uint32_t, uint8_t);
    reinterpret_cast<SeedFn>(ext_00695390)(mtState, seed, static_cast<uint8_t>(0));
}
} // namespace lift_0068BC50

// [0x006818B0]
namespace lift_006818B0 {
extern void __thiscall ext_004026E0(void* this_ptr);
extern void __thiscall ext_0046FAC0(void* self);
extern void __thiscall ext_0065C620(void* self);
extern void ext_006A5C5C(void* p);
extern void ext_006812A0(uint8_t* begin, uint8_t* end);
extern void (__thiscall* const mem_00924FF4)(void*);

// @name Object::~Object
// @class Object
// @summary Destructor: destroys string, sub-objects, frees buffers and tears down base vector.
// @field Object +0x10 uint32_t field_0x10
// @field Object +0x14 uint8_t* vec_begin
// @field Object +0x18 uint8_t* vec_end
// @field Object +0x1C uint8_t* vec_cap
// @field Object +0x24 void* buf_ptr
// @field Object +0x28 void* buf_end
// @field Object +0x2C void* buf_cap
// @field Object +0x30 uint8_t sub30
// @field Object +0x34 uint8_t sub34
// @field Object +0x44 uint8_t str44
extern void __thiscall sub_006818B0(void* self) {
    uint8_t* base = (uint8_t*)self;
    mem_00924FF4(base + 0x44);
    ext_0046FAC0(base + 0x34);
    ext_0065C620(base + 0x30);
    void* p = *(void**)(base + 0x24);
    if (p != nullptr) ext_006A5C5C(p);
    *(uint32_t*)(base + 0x24) = 0;
    *(uint32_t*)(base + 0x28) = 0;
    *(uint32_t*)(base + 0x2C) = 0;
    uint8_t* v = base + 0x10;
    uint8_t* b = *(uint8_t**)(v + 4);
    if (b != nullptr) {
        ext_006812A0(b, *(uint8_t**)(v + 8));
        ext_006A5C5C(*(void**)(v + 4));
    }
    *(uint32_t*)(v + 4) = 0;
    *(uint32_t*)(v + 8) = 0;
    *(uint32_t*)(v + 0xC) = 0;
    ext_004026E0(self);
}
} // namespace lift_006818B0

// [0x00682FD0]
namespace lift_00682FD0 {
extern void __fastcall ext_0065C660(void* self);
extern void __fastcall ext_0065F440(void* self);
extern void fn_006829A0(void* self);
#define ext_006829A0 fn_006829A0
extern void (__fastcall *mem_00924FF4)(void* self); // std::string dtor import slot

// @name DestroyObject
// @summary Destructor: resets vtables, releases handle, destroys strings and a listener, then runs base destructors.
// @field Object +0x00 void* vtable
// @field Object +0x04 void* vtable2
// @field Object +0x08 void* vtable3
// @field Object +0x0C u8 str0C
// @field Object +0x2C u8 str2C
// @field Object +0x48 void* field_0x48
// @field Object +0x4C void* field_0x4C
// @field Object +0x50 u8 str50
// @field Object +0x6C u8 str6C
extern void __fastcall fn_00682FD0(void* self)
{
    char* p = static_cast<char*>(self);
    *reinterpret_cast<unsigned*>(p) = 0x93fd44;
    *reinterpret_cast<unsigned*>(p + 0x4) = 0x93fd3c;
    *reinterpret_cast<unsigned*>(p + 0x8) = 0x93fd10;
    ext_006829A0(self);
    mem_00924FF4(p + 0x6c);
    mem_00924FF4(p + 0x50);
    void* obj = *reinterpret_cast<void**>(p + 0x4c);
    if (obj) {
        void** vt = *reinterpret_cast<void***>(obj);
        typedef void (__fastcall *Fn)(void*, void*, void*);
        reinterpret_cast<Fn>(vt[0x78 / 4])(obj, nullptr, p + 0x48);
    }
    mem_00924FF4(p + 0x2c);
    mem_00924FF4(p + 0x0c);
    ext_0065C660(p + 0x8);
    ext_0065F440(self);
}
} // namespace lift_00682FD0

// [0x00686710] sub_00686710 (39 bytes)
namespace lift_00686710 {
// Known callee 0x00682FD0: DestroyObject (Destructor: resets vtables, releases handle, destroys strings and a listener, then runs base destructors.)
extern void __fastcall ext_00682FD0(void* self);

// @name Destroy array range
// @summary Calls DestroyObject on each 0x94-byte element at (begin + 4) for begin..end (stride 0x94), stdcall, 2 args.
void __stdcall fn_00686710(void* begin, void* end) {
    char* p = static_cast<char*>(begin);
    char* last = static_cast<char*>(end);
    if (p != last) {
        do {
            ext_00682FD0(p + 4);
            p += 0x94;
        } while (p != last);
    }
}
} // namespace lift_00686710

// [0x006867B0] sub_006867B0 (74 bytes)
namespace lift_006867B0 {
// Known callee 0x00682FD0: DestroyObject (Destructor: resets vtables, releases handle, destroys strings and a listener, then runs base destructors.)
extern void ext_00682FD0(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Called cdecl with one DWORD argument (the saved buffer pointer).
extern void ext_006A5C5C(DWORD arg);

// @name destroyElementsAndRelease
// @summary Destroys each 0x94-byte element in [elemBegin, elemEnd) (calling DestroyObject on each element at +0x04), releases the buffer at elemBegin via ext_006A5C5C when non-null, then zeroes the three buffer pointers.
// @field Unknown +0x04 DWORD elemBegin
// @field Unknown +0x08 DWORD elemEnd
// @field Unknown +0x0C DWORD field_0x0C
void fn_006867B0(void* self) {
    constexpr DWORD kElemSize = 0x94;

    DWORD begin = lift_field<DWORD>(self, 0x4);
    if (begin != 0) {
        DWORD end = lift_field<DWORD>(self, 0x8);
        for (DWORD p = begin; p != end; p += kElemSize) {
            // Element subobject lives at element + 4; passed as `this`.
            ext_00682FD0(reinterpret_cast<void*>(static_cast<uintptr_t>(p + 4)));
        }
        ext_006A5C5C(begin);
    }

    lift_field<DWORD>(self, 0x4) = 0;
    lift_field<DWORD>(self, 0x8) = 0;
    lift_field<DWORD>(self, 0xC) = 0;
}
} // namespace lift_006867B0

// [0x0068ED90] sub_0068ED90 (205 bytes)
namespace lift_0068ED90 {
// @name registerBuiltinNameTable_0068ED90
// @summary Builds a temporary std::string from a literal, registers it via the StaticRegistry helper, then inserts a fixed table of C-string names into the sorted containers.

// IAT slot: std::string(const char*) constructor (MSVCP80).
extern uint32_t mem_00924FE4;

extern void ext_0068EBE0();                                   // StaticRegistry::registerTypeNameEntry (stack-frame argument)
extern void* ext_006798D0(void* out, uint32_t flag);          // one-time guarded init, returns global container
extern void ext_0068ECD0(void* self, void* out, uint32_t key); // Unknown::lookupStringKeyedValue clone
extern void ext_0068E540(void* self, const char* name);       // InsertCStringIntoSortedVectorStaticInit
extern void ext_0068E5F0(uint32_t this_ptr, uint32_t arg0);   // InvokeWithStaticInitAndStringArg clone
extern void ext_0068E670(uint32_t this_ptr, uint32_t arg0);   // InvokeWithStaticInitAndStringArg clone
extern void ext_0068E6F0(void* self, const char* name);       // InsertCStringIntoSortedVectorWithStaticSlot
extern void ext_0068E7A0(uint32_t this_ptr, uint32_t arg0);   // InvokeWithStaticInitAndStringArg clone
extern void ext_0068E820(void* self, const char* a1);         // InsertCStringIntoSortedVectorWithStaticAlloc
extern void ext_0068E8D0(uint32_t this_ptr, uint32_t arg0);   // InvokeWithStaticInitAndStringArg clone
extern void ext_0068E950(void* self, const char* a1);         // InsertCStringIntoSortedVectorStaticCtx
extern void ext_0068EA00(void* self, const char* name);       // insertUniqueNameOrThrow
extern void ext_0068EAB0(void* self, const char* a1);         // InsertCStringIntoSortedVectorWithStaticInit
extern void ext_0068EB60(uint32_t this_ptr, uint32_t arg0);   // InvokeWithStaticInitAndStringArg clone

namespace {

// Literal string addresses from .rdata (VA constants in the original asm).
inline const char* lit(uintptr_t va) {
    return reinterpret_cast<const char*>(va);
}

inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

} // namespace

void fn_0068ED90(void) {
    // 0x1c-byte std::string temporary on the stack.
    alignas(4) uint8_t frame[0x20] = {};
    uint8_t* const str = frame;          // std::string temp at [esp]
    uint8_t* const slot = frame + 4;     // "lea ecx,[esp+4]" base for thiscall helpers

    using StrCtor = void(__thiscall*)(void* self, const char* s);
    (*reinterpret_cast<StrCtor*>(&mem_00924FE4))(str, lit(0x00928B5D));

    ext_0068EBE0();

    void* container = ext_006798D0(str, 0);
    ext_0068ECD0(container, str, 0);

    ext_0068E540(slot, lit(0x0098EA84));
    ext_0068E5F0(addr32(slot), 0x0098EA7C);
    ext_0068E670(addr32(slot), 0x0098EA74);
    ext_0068E6F0(slot, lit(0x0098EA68));
    ext_0068E7A0(addr32(slot), 0x0098EA5C);
    ext_0068E820(slot, lit(0x0098EA50));
    ext_0068E8D0(addr32(slot), 0x0098EA48);
    ext_0068E950(slot, lit(0x0098EA3C));
    ext_0068EA00(slot, lit(0x0098EA30));
    ext_0068EAB0(slot, lit(0x0098EA28));
    ext_0068EB60(addr32(slot), 0x0098EA1C);
}
} // namespace lift_0068ED90

// [0x00681170] sub_00681170 (219 bytes)
namespace lift_00681170 {
// Known callee 0x0049EEE0: Unknown::copyEightByteRange_0049EEE0 (thiscall; copies the 8-byte-element range [begin,end) at src into a buffer owned by self; zeroes self first and destroys self and rethrows on exception.)
extern void ext_0049EEE0(void* self, void* src);
// Known callee 0x00681140: sub_00681140 (46B, thiscall destructor-style helper on one 16-byte element; this = alloc)
extern void ext_00681140(void* self, void* elem);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called with one pointer argument to release the temp buffer)
extern void ext_006A5C5C(void* p);

// @name uninitCopySwapRange_00681170
// @class Vector16
// @summary Swaps fields +0x04/+0x08/+0x0C between 16-byte elements of [first,last) and dest, constructing each dest element from a temp range; destroys constructed dest elements and rethrows on exception.
// @field Element16 +0x04 uint32_t field_0x04
// @field Element16 +0x08 uint32_t field_0x08
// @field Element16 +0x0C uint32_t field_0x0C
void* fn_00681170(void* first, void* last, void* dest, void* alloc) {
    uint8_t* s = static_cast<uint8_t*>(first);
    uint8_t* d = static_cast<uint8_t*>(dest);
    uint8_t* const dest_begin = d;
    uint32_t tmp[4] = {0, 0, 0, 0};

    try {
        while (s != last) {
            if (d != nullptr) {
                ext_0049EEE0(d, static_cast<void*>(tmp));
            }
            for (ptrdiff_t off = 0x04; off <= 0x0C; off += 0x04) {
                uint32_t& a = lift_field<uint32_t>(s, off);
                uint32_t& b = lift_field<uint32_t>(d, off);
                std::swap(a, b);
            }
            d += 0x10;
            s += 0x10;
        }
    } catch (...) {
        for (uint8_t* p = dest_begin; p != d; p += 0x10) {
            ext_00681140(alloc, p);
        }
        throw;
    }

    if (tmp[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1])));
    }
    return d;
}
} // namespace lift_00681170

// [0x00685CB0]
namespace lift_00685CB0 {
extern uint32_t mem_00924FDC;

// @name copy_backward_0x94
// @summary Copies a range of 0x94-byte elements backward, assigning std::strings and cloning/releasing the +0x50/+0x4C object.
// @field Elem +0x00 uint32_t field_0x00
// @field Elem +0x10 std::string field_0x10
// @field Elem +0x2C uint32_t field_0x2C
// @field Elem +0x30 std::string field_0x30
// @field Elem +0x4C uint32_t field_0x4C
// @field Elem +0x50 void* field_0x50
// @field Elem +0x54 std::string field_0x54
// @field Elem +0x70 std::string field_0x70
// @field Elem +0x8C uint32_t field_0x8C
// @field Elem +0x90 uint32_t field_0x90
uint8_t* __cdecl sub_00685CB0(uint8_t* first, uint8_t* last, uint8_t* result) {
    if (first == last) {
        return result;
    }

    using AssignStrFn = void* (__thiscall*)(void* self, const void* other);
    AssignStrFn assign_str = reinterpret_cast<AssignStrFn>(mem_00924FDC);

    uint8_t* src = last;
    uint8_t* dst = result;

    do {
        src -= 0x94;
        dst -= 0x94;

        lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(src, 0x00);
        assign_str(dst + 0x10, src + 0x10);
        lift_field<uint32_t>(dst, 0x2C) = lift_field<uint32_t>(src, 0x2C);
        assign_str(dst + 0x30, src + 0x30);

        if (dst + 0x4C != src + 0x4C) {
            void* dst_obj = lift_field<void*>(dst, 0x50);
            if (dst_obj != nullptr) {
                using ReleaseFn = void (__thiscall*)(void* self, void* arg);
                void** vtable = *reinterpret_cast<void***>(dst_obj);
                reinterpret_cast<ReleaseFn>(vtable[0x78 / 4])(dst_obj, dst + 0x4C);
            }

            void* src_obj = lift_field<void*>(src, 0x50);
            lift_field<void*>(dst, 0x50) = src_obj;

            uint32_t tmp = 0;
            uint32_t* val_ptr = &tmp;
            if (src_obj != nullptr) {
                using CloneFn = uint32_t* (__thiscall*)(void* self, uint32_t* out, void* arg);
                void** vtable = *reinterpret_cast<void***>(src_obj);
                val_ptr = reinterpret_cast<CloneFn>(vtable[0x70 / 4])(src_obj, &tmp, src + 0x4C);
            }
            lift_field<uint32_t>(dst, 0x4C) = *val_ptr;
        }

        assign_str(dst + 0x54, src + 0x54);
        assign_str(dst + 0x70, src + 0x70);
        lift_field<uint32_t>(dst, 0x8C) = lift_field<uint32_t>(src, 0x8C);
        lift_field<uint32_t>(dst, 0x90) = lift_field<uint32_t>(src, 0x90);
    } while (src != first);

    return dst;
}
} // namespace lift_00685CB0

// [0x00682EE0]
namespace lift_00682EE0 {
// @name ValuePtrArrayObject::ctor
// @class ValuePtrArrayObject
// @summary Constructs an object with vtable 0x0093FD44, initializes three std::string members, and binds to a target object.
// @field UnknownClass_0093FD44 +0x00 uint32_t vtable_0x00
// @field UnknownClass_0093FD44 +0x04 uint32_t vtable_0x04
// @field UnknownClass_0093FD44 +0x08 uint32_t vtable_0x08
// @field UnknownClass_0093FD44 +0x0C std::string field_0x0C
// @field UnknownClass_0093FD44 +0x28 uint32_t field_0x28
// @field UnknownClass_0093FD44 +0x2C uint8_t field_0x2C
// @field UnknownClass_0093FD44 +0x48 uint32_t field_0x48
// @field UnknownClass_0093FD44 +0x4C uint32_t field_0x4C
// @field UnknownClass_0093FD44 +0x50 std::string field_0x50
// @field UnknownClass_0093FD44 +0x6C std::string field_0x6C
// @field UnknownClass_0093FD44 +0x88 uint32_t field_0x88
// @field UnknownClass_0093FD44 +0x8C uint32_t field_0x8C


    void ext_00661980(void* self);
    uint32_t ext_0041CEB0(void* self, uint32_t arg1);
    extern void (*mem_00924FE8)(void* self);

void* fn_00682EE0(void* self, void* target) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* t = static_cast<uint8_t*>(target);

    ext_00661980(s);

    lift_field<uint32_t>(s, 0x04) = 0x0093FA30;
    lift_field<uint32_t>(s, 0x08) = 0x00928EFC;

    lift_field<uint32_t>(s, 0x00) = 0x0093FD44;
    lift_field<uint32_t>(s, 0x04) = 0x0093FD3C;
    lift_field<uint32_t>(s, 0x08) = 0x0093FD10;

    mem_00924FE8(s + 0x0C);

    lift_field<uint32_t>(s, 0x28) = lift_field<uint32_t>(t, 0x04);
    ext_0041CEB0(t, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x2C)));

    uint32_t* val_ptr = nullptr;
    uint32_t local_val = 0;
    uint32_t t_sub = lift_field<uint32_t>(t, 0x04);
    if (t_sub != 0) {
        void* sub_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(t_sub));
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(sub_obj);
        using Slot28Fn = uint32_t* (*)(void*, uint32_t*, void*);
        Slot28Fn fn = reinterpret_cast<Slot28Fn>(static_cast<uintptr_t>(vtable[0x70 / 4]));
        val_ptr = fn(sub_obj, &local_val, t);
    } else {
        local_val = 0;
        val_ptr = &local_val;
    }

    lift_field<uint32_t>(s, 0x48) = *val_ptr;
    lift_field<uint32_t>(s, 0x4C) = lift_field<uint32_t>(t, 0x04);

    mem_00924FE8(s + 0x50);
    mem_00924FE8(s + 0x6C);

    lift_field<uint32_t>(s, 0x88) = 0xFFFFFFFF;
    lift_field<uint32_t>(s, 0x8C) = 0;

    return self;
}
} // namespace lift_00682EE0

// [0x00686260]
namespace lift_00686260 {
// @name copy_backward_0x94_wrapper
// @summary Copies a range of 0x94-byte elements backward and returns the start of the destination range.

extern uint8_t* __cdecl ext_00685CB0(uint8_t* first, uint8_t* last, uint8_t* result);

uint8_t* __cdecl sub_00686260(uint8_t* first, uint8_t* last, uint8_t* result) {
    ext_00685CB0(first, last, result);
    int32_t count = static_cast<int32_t>(last - first) / 0x94;
    return result - static_cast<ptrdiff_t>(count) * 0x94;
}
} // namespace lift_00686260

// [0x006861C0] sub_006861C0 (156 bytes)
namespace lift_006861C0 {
// @name constructRecordArray
// @summary Auto-lifted identical-shape clone of 0x00581500 (constructRecordArray).
// Known callee 0x0055AEA0: sub_0055AEA0 (121B). Thiscall: this = record+4, one stack arg = src+4.
extern void ext_0049BD50(void* self, const void* arg);
// Known callee 0x0055B720: Unknown::ResetContainers (Destroys the string vector at +0x28 and the record vector at +0x18 (SEH cleanup frame omitted).)
extern void ext_00682FD0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// The original rethrows via this thunk; the portable equivalent is `throw;` inside the catch block.
extern void ext_006A6DD2();

void fn_006861C0(void* dst, DWORD count, const void* src) {
    constexpr size_t kRecordSize = 0x94;
    BYTE* const base = static_cast<BYTE*>(dst);
    BYTE* cur = base;

    try {
        for (DWORD remaining = count; remaining != 0; --remaining) {
            if (cur != nullptr) {
                lift_field<DWORD>(cur, 0x00) = *static_cast<const DWORD*>(src);
                ext_0049BD50(cur + 4, static_cast<const BYTE*>(src) + 4);
            }
            cur += kRecordSize;
        }
    } catch (...) {
        // Destroy fully constructed records [base, cur).
        for (BYTE* p = base; p != cur; p += kRecordSize) {
            ext_00682FD0(p + 4);
        }
        throw;
    }
}
} // namespace lift_006861C0

// [0x00687A40] sub_00687A40 (244 bytes)
namespace lift_00687A40 {
// MSVCP80 import slots (IAT entries, resolved at load time).
extern void* mem_00924EF4; // bool operator<(const basic_string&, const basic_string&) cdecl
extern void* mem_00924FDC; // basic_string& basic_string::operator=(const basic_string&) thiscall
extern void* mem_00924FF4; // basic_string::~basic_string() thiscall

// One MSVC std::pair<std::string, std::string> (x86 layout, 0x38 bytes), passed by value on the stack.
struct StdStringPairVal {
    uint8_t first[28];
    uint8_t second[28];
};

// @name std::_Push_heap<std::pair<std::string, std::string>>
// @summary Sifts a std::pair<std::string, std::string> held by value up a max-heap from hole toward top comparing .first, then stores it at the final hole and destroys the copy.
void fn_00687A40(void* first, int32_t hole, int32_t top, StdStringPairVal val) {
    constexpr ptrdiff_t kStride = 56; // sizeof(std::pair<std::string, std::string>) on MSVC x86

    using LessFn   = bool (__cdecl*)(const void* lhs, const void* rhs);
    using AssignFn = void* (__thiscall*)(void* self, const void* src);
    using DtorFn   = void (__thiscall*)(void* self);

    auto elem = [first](int32_t i) -> uint8_t* {
        return static_cast<uint8_t*>(first) + static_cast<ptrdiff_t>(i) * kStride;
    };
    auto less   = reinterpret_cast<LessFn>(mem_00924EF4);
    auto assign = reinterpret_cast<AssignFn>(mem_00924FDC);
    auto dtor   = reinterpret_cast<DtorFn>(mem_00924FF4);

    int32_t parent = (hole - 1) / 2;
    while (top < hole && less(elem(parent), val.first)) {
        uint8_t* dst = elem(hole);
        uint8_t* src = elem(parent);
        assign(dst, src);
        assign(dst + 0x1c, src + 0x1c);
        hole = parent;
        parent = (hole - 1) / 2;
    }
    uint8_t* dst = elem(hole);
    assign(dst, val.first);
    assign(dst + 0x1c, val.second);
    dtor(val.second);
    dtor(val.first);
}
} // namespace lift_00687A40

// [0x00687660]
namespace lift_00687660 {
// @name resolveAndAssignString
// @class MetaXMLElement
// @summary Looks up a property in arg1 to assign to dst, falling back to a secondary property or the first element of a Vector56 at +0x118 if empty.
// @field Self +0x118 Vector56 field_0x118


    uint32_t __thiscall ext_0063EFE0(void* self, const char* name);
    void __cdecl ext_004275E0(void* dst, void* obj);
    void* __thiscall ext_0041CD10(void* self, uint32_t index);

    extern uint32_t mem_00924FDC;
    extern uint32_t mem_00924FF4;

void __thiscall sub_00687660(uint8_t* self, void* arg1, void* dst) {
    uint32_t obj = ext_0063EFE0(arg1, reinterpret_cast<const char*>(0x00928CE0));

    using StringAssignFn = void* (__thiscall*)(void* self, void* rhs);
    using StringDtorFn = void (__thiscall*)(void* self);
    auto stringAssign = reinterpret_cast<StringAssignFn>(mem_00924FDC);
    auto stringDtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);

    if (obj != 0x00B53A34 &&
        obj != 0x00B53B30 &&
        obj != 0x00B53AB0 &&
        obj != 0x00B53A70 &&
        obj != 0x00B53AF0) {
        uint8_t tmp_str[28];
        void** vtable = *reinterpret_cast<void***>(obj);
        using GetStrFn = void* (__thiscall*)(void* self, void* out);
        auto getStr = reinterpret_cast<GetStrFn>(vtable[2]);
        void* str_ptr = getStr(reinterpret_cast<void*>(obj), tmp_str);
        stringAssign(dst, str_ptr);
        stringDtor(tmp_str);
    } else {
        uint32_t fallback_obj = ext_0063EFE0(arg1, reinterpret_cast<const char*>(0x0098D8B4));
        ext_004275E0(dst, reinterpret_cast<void*>(fallback_obj));
    }

    if (lift_field<uint32_t>(dst, 0x14) == 0) {
        uint8_t* vec = self + 0x118;
        uint32_t first = lift_field<uint32_t>(vec, 0x04);
        if (first != 0) {
            uint32_t last = lift_field<uint32_t>(vec, 0x08);
            int32_t count = static_cast<int32_t>(last - first) / 56;
            if (count != 0) {
                void* elem = ext_0041CD10(vec, 0);
                stringAssign(dst, elem);
            }
        }
    }
}
} // namespace lift_00687660

// [0x00687B40] sub_00687B40 (172 bytes)
namespace lift_00687B40 {
extern int mem_00924FE8; // MSVCP80 std::string::basic_string()
extern int mem_00924FC0; // MSVCP80 std::operator==(const std::string&, const char*)
extern int mem_00924FF4; // MSVCP80 std::string::~basic_string()

extern void* __thiscall ext_0067A350(void* self, uint32_t a1, uint32_t a2);
extern void* __thiscall ext_0063EFE0(void* self, const char* name);
extern void __thiscall ext_00687660(void* self, void* arg1, void* dst);

// @name MetaXMLElement::MetaXMLElement
// @class MetaXMLElement
// @summary Constructor that initializes a subobject pointer, checks a property string against a literal, and resolves a string at +0x08.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 std::string field_0x08
void* __thiscall fn_00687B40(void* self, void* arg1, void* arg2, uint32_t arg3) {
    using StrCtor = void (__thiscall*)(void* self);
    using StrEqCStr = uint8_t (__cdecl*)(const void* str, const char* cstr);
    using StrDtor = void (__thiscall*)(void* self);
    using VFunc2 = void* (__thiscall*)(void* self, void* out);

    auto strCtor = reinterpret_cast<StrCtor>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE8)));
    auto strEqCStr = reinterpret_cast<StrEqCStr>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC0)));
    auto strDtor = reinterpret_cast<StrDtor>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    void* strField = static_cast<uint8_t*>(self) + 0x8;
    strCtor(strField);

    void* subobj = ext_0067A350(arg2, reinterpret_cast<uintptr_t>(arg1), arg3);
    lift_field<void*>(self, 0x0) = subobj;

    const char* propName = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0098D8CCu));
    void* item = ext_0063EFE0(arg1, propName);

    void** vtable = *reinterpret_cast<void***>(item);
    auto vfunc2 = reinterpret_cast<VFunc2>(vtable[2]);

    alignas(4) uint8_t tempStr[0x1C];
    void* strPtr = vfunc2(item, tempStr);

    const char* cmpLit = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0098D8C0u));
    lift_field<uint8_t>(self, 0x4) = strEqCStr(strPtr, cmpLit);

    strDtor(tempStr);

    ext_00687660(subobj, arg1, strField);

    return self;
}
} // namespace lift_00687B40

// [0x00685DA0] sub_00685DA0 (159 bytes)
namespace lift_00685DA0 {
extern void* ext_0049BD50(void* self, void* src);
extern void ext_00682FD0(void* self);
extern void ext_006A6DD2(void);

// @name copyConstructRange_00685DA0
// @summary Copy-constructs 0x94-byte records from [srcBegin, srcEnd) into dstBegin, returning one past the last constructed element; on exception destroys the already-constructed records and rethrows.
// @field Record_00685DA0 +0x00 uint32_t field_0x00
// @field Record_00685DA0 +0x04 uint8_t[0x90] field_0x04
extern void* fn_00685DA0(void* srcBegin, void* srcEnd, void* dstBegin) {
    const uintptr_t kStride = 0x94;
    uintptr_t src = reinterpret_cast<uintptr_t>(srcBegin);
    const uintptr_t end = reinterpret_cast<uintptr_t>(srcEnd);
    uintptr_t dst = reinterpret_cast<uintptr_t>(dstBegin);
    const uintptr_t dstStart = dst;

    try {
        while (src != end) {
            if (dst != 0) {
                *reinterpret_cast<uint32_t*>(dst) = *reinterpret_cast<const uint32_t*>(src);
                ext_0049BD50(reinterpret_cast<void*>(dst + 4),
                             reinterpret_cast<void*>(src + 4));
            }
            dst += kStride;
            src += kStride;
        }
    } catch (...) {
        for (uintptr_t p = dstStart; p != dst; p += kStride) {
            ext_00682FD0(reinterpret_cast<void*>(p + 4));
        }
        throw;
    }

    return reinterpret_cast<void*>(dst);
}
} // namespace lift_00685DA0

// [0x006895E0] sub_006895E0 (271 bytes)
namespace lift_006895E0 {
extern void __thiscall ext_00428A60(void* self);
extern void __thiscall ext_00688B50(void* self);
extern void ext_0041DD40(void* begin, void* end, void* ctx, void* self);
extern void ext_006A5C5C(void* arg);
extern void __fastcall ext_0065C660(void* self);

extern int mem_00924FF4;

using StringDtorFn = void(__thiscall*)(void*);

static void call_string_dtor(void* obj) {
    auto fn = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    fn(obj);
}

// @name Class_006895E0::~Class_006895E0
// @class Class_006895E0
// @summary Destructor: destroys vector/range members at +0x140, +0x130, and +0x118..+0x124, destroys seven std::string members, then calls base destructor sub_0065C660.
// @field Class_006895E0 +0x00 uint32_t vtable
// @field Class_006895E0 +0x10 std::string field_0x10
// @field Class_006895E0 +0x2C std::string field_0x2c
// @field Class_006895E0 +0x54 std::string field_0x54
// @field Class_006895E0 +0x78 std::string field_0x78
// @field Class_006895E0 +0x94 std::string field_0x94
// @field Class_006895E0 +0xBC std::string field_0xbc
// @field Class_006895E0 +0xD8 std::string field_0xd8
// @field Class_006895E0 +0x118 uint32_t field_0x118
// @field Class_006895E0 +0x11C void* range_begin
// @field Class_006895E0 +0x120 void* range_end
// @field Class_006895E0 +0x124 uint32_t field_0x124
// @field Class_006895E0 +0x130 uint8_t field_0x130
// @field Class_006895E0 +0x140 uint8_t field_0x140
void __thiscall fn_006895E0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x00) = 0x0098D8F4;

    ext_00428A60(base + 0x140);
    ext_00688B50(base + 0x130);

    void* begin = lift_field<void*>(self, 0x11C);
    if (begin != nullptr) {
        void* end = lift_field<void*>(self, 0x120);
        ext_0041DD40(begin, end, base + 0x118, self);
        ext_006A5C5C(lift_field<void*>(self, 0x11C));
    }

    lift_field<void*>(self, 0x11C) = nullptr;
    lift_field<void*>(self, 0x120) = nullptr;
    lift_field<uint32_t>(self, 0x124) = 0;

    call_string_dtor(base + 0xD8);
    call_string_dtor(base + 0xBC);
    call_string_dtor(base + 0x94);
    call_string_dtor(base + 0x78);
    call_string_dtor(base + 0x54);
    call_string_dtor(base + 0x2C);
    call_string_dtor(base + 0x10);

    ext_0065C660(self);
}
} // namespace lift_006895E0

// [0x00682220] sub_00682220 (95 bytes)
namespace lift_00682220 {
// Known callee 0x00662610: TypeInfo::nameThenStripSuffix, called cdecl as (&mem_00B5AC94, 0xA2F0CC).
extern void* ext_00662610(void* a1, void* a2);
// Called cdecl with one word argument: the address 0x00921DA0 (registered as a teardown hook).
extern void ext_006A6C87(uintptr_t fn);

// Init-guard bitfield and the function-local static object.
extern uint32_t mem_00B5ACB0;
extern int mem_00B5AC94;

// @name TypeInfo::initStaticOnce_00682220
// @class TypeInfo
// @summary Lazily initializes the function-local static at mem_00B5AC94 on first call (guard bit 0 in mem_00B5ACB0), registers its teardown, and returns its address.
void* fn_00682220() {
    if ((mem_00B5ACB0 & 1u) == 0) {
        mem_00B5ACB0 |= 1u;
        ext_00662610(reinterpret_cast<void*>(&mem_00B5AC94), reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2F0CCu)));
        ext_006A6C87(static_cast<uintptr_t>(0x00921DA0u));
    }
    return reinterpret_cast<void*>(&mem_00B5AC94);
}
} // namespace lift_00682220

// [0x00687540]
namespace lift_00687540 {
// .rdata string literals used as lookup keys / comparison values
extern const char mem_0098D8A4[];
extern const char mem_0098D898[];
extern const char mem_0098D888[];
extern const char mem_0098D880[];
extern const char mem_00953720[];
extern const char mem_0098D874[];
extern const char mem_0098D864[];

// Data refs (IAT/global slots; address references only)
extern int mem_00924FC0;
extern int mem_00924FF4;

// Callees (called directly)
extern uint32_t ext_0063EFE0(void* self, const char* name);
extern void ext_004275E0(void* dst, void* obj);

// @name OglRenderer::loadNamedStringsAndClassify
// @class OglRenderer
// @summary Looks up three named entries, copies two of them into std::string members at +0x78 and +0x94, then reads a string from a third entry and stores a 0-3 classification code at +0x70.
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x78 std::string field_0x78
// @field Unknown +0x94 std::string field_0x94
void fn_00687540(void* self, const char* name) {
    (void)&ext_0063EFE0; (void)&ext_004275E0;
    (void)&mem_0098D8A4; (void)&mem_0098D898; (void)&mem_0098D888; (void)&mem_0098D880;
    (void)&mem_00953720; (void)&mem_0098D874; (void)&mem_0098D864;
    (void)&mem_00924FC0; (void)&mem_00924FF4;

    auto* base = static_cast<unsigned char*>(self);
    auto* state = reinterpret_cast<uint32_t*>(base + 0x70);

    // Entry 1 -> copied into the string at +0x78
    void* e1 = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_0063EFE0(const_cast<char*>(name), mem_0098D8A4)));
    ext_004275E0(base + 0x78, e1);

    // Entry 2 -> copied into the string at +0x94
    void* e2 = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_0063EFE0(const_cast<char*>(name), mem_0098D898)));
    ext_004275E0(base + 0x94, e2);

    *state = 0;

    // Entry 3 -> its vtable slot 2 fills a temporary std::string
    void* e3 = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_0063EFE0(const_cast<char*>(name), mem_0098D888)));
    void** e3_vt = *reinterpret_cast<void***>(e3);
    using vfn2_t = void (__thiscall*)(void* self_, std::string* out_);
    std::string tmp;
    reinterpret_cast<vfn2_t>(e3_vt[2])(e3, &tmp);

    // Raw check of the temporary's word at +0x14 (skip classification if zero)
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(&tmp) + 0x14) != 0) {
        if (tmp == mem_0098D880) {
            *state = 0;
        } else if (tmp == mem_00953720) {
            *state = 1;
        } else if (tmp == mem_0098D874) {
            *state = 2;
        } else if (tmp == mem_0098D864) {
            *state = 3;
        }
    }
}
} // namespace lift_00687540

// [0x00686CD0] sub_00686CD0 (211 bytes)
namespace lift_00686CD0 {
extern void* __thiscall ext_0049BD50(void* self, void* src);
extern bool ext_00686C20(void* self, int32_t* key);
extern void __fastcall ext_00682FD0(void* self);
extern void* ext_00404F00(void* out_str, int32_t value);
extern void* ext_00683090();
extern void ext_004142E0(void* this_ptr, void* arg1, void* arg2);
extern void ext_006A6DD2(void* exc, void* throw_info);

extern uint32_t mem_009D1278;

// @name insertOrThrow_00686CD0
// @summary Builds a keyed entry with a copy of val, inserts it via sub_00686C20; if not inserted and throw_if_exists is set, formats the key and throws an exception.

bool __thiscall fn_00686CD0(void* this_ptr, int32_t* key_ptr, void* val, uint8_t throw_if_exists) {
    struct Entry {
        int32_t key;
        uint8_t payload[0x90];
    } entry;

    entry.key = *key_ptr;
    ext_0049BD50(entry.payload, val);

    bool inserted = ext_00686C20(this_ptr, &entry.key);
    ext_00682FD0(entry.payload);

    if (inserted) {
        return true;
    }

    if (throw_if_exists != 0) {
        uint8_t tmp_str[0x1c];
        uint8_t exc_obj[0x28];
        void* key_str = ext_00404F00(tmp_str, *key_ptr);
        void* prefix = ext_00683090();
        ext_004142E0(exc_obj, prefix, key_str);
        ext_006A6DD2(exc_obj, &mem_009D1278);
    }

    return false;
}
} // namespace lift_00686CD0

// [0x0068AB70]
namespace lift_0068AB70 {
// Known callee 0x00427A60: advanceIteratorUntilMatch (thiscall: self = checked iterator {container, container, cur}).
extern void __thiscall ext_00427A60(void* iter);
// Known callee 0x00687B40: constructor (thiscall: self = out record; stack: arg1, arg2, arg3). Returns pointer result.
extern void* __thiscall ext_00687B40(void* self, void* arg1, void* arg2, uint32_t arg3);
// Known callee 0x0068A150: ElementVector_PushBack (thiscall: self = vector at this+0x140; one stack arg).
extern void __thiscall ext_0068A150(void* self, const void* value);

// Import/data slots used by the original code (kept for differential tests).
extern uint32_t mem_00925134; // IAT slot: _invalid_parameter_noinfo
extern uint32_t mem_00924FC0; // IAT slot: std::operator==(const std::string&, const char*)
extern uint32_t mem_00924FF4; // IAT slot: std::string::~string

static inline void* addr_to_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t ptr_to_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Checked iterator layout used by 0x00427A60: {container, container, cur}.
struct CheckedIter {
    uint32_t container;
    uint32_t container_copy;
    uint32_t cur;
};

using InvalidParamFn = void(__cdecl*)();
using StringEqFn = bool(__cdecl*)(const std::string& lhs, const char* rhs);
using StringDtorFn = void(__thiscall*)(void* self);

// Reads a function pointer from an IAT slot at its runtime address.
template <typename Fn>
static Fn iat_slot(uint32_t slot_va) {
    return reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(addr_to_ptr(slot_va)));
}

static void invalid_param() {
    iat_slot<InvalidParamFn>(0x00925134u)();
}

// @name MetaXMLElement::appendMatchingRecords_0068AB70
// @class MetaXMLElement
// @summary Walks a checked element range held in arg (begin at arg+0x28, end at arg+0x2C); for each element whose string at +0x04 equals the literal at 0x0098DA04, builds a record via 0x00687B40 and appends it to this+0x140 via 0x0068A150, then destroys the temporary string.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x140 uint8_t field_0x140
void __thiscall fn_0068AB70(void* self, void* arg) {
    (void)&mem_00925134;
    (void)&mem_00924FC0;
    (void)&mem_00924FF4;

    // The range object lives at arg+0x24: +0x04 = begin, +0x08 = end.
    uint8_t* range = static_cast<uint8_t*>(arg) + 0x24;
    const uint32_t range_addr = ptr_to_addr(range);

    uint32_t begin = lift_field<uint32_t>(range, 4);
    if (!(begin <= lift_field<uint32_t>(range, 8))) {
        invalid_param();
    }

    CheckedIter it1{range_addr, range_addr, begin};
    ext_00427A60(&it1);

    for (;;) {
        uint32_t end = lift_field<uint32_t>(range, 8);
        if (!(lift_field<uint32_t>(range, 4) <= end)) {
            invalid_param();
        }

        CheckedIter it2{range_addr, range_addr, end};
        ext_00427A60(&it2);

        uint32_t owner = it1.container_copy;
        if (owner != 0 && owner != it2.container_copy) {
            invalid_param();
        }

        if (it1.cur >= it2.cur) {
            break;
        }

        if (owner == 0) {
            invalid_param();
        }
        if (it1.cur >= lift_field<uint32_t>(addr_to_ptr(owner), 8)) {
            invalid_param();
        }

        const uint32_t elem = *reinterpret_cast<const uint32_t*>(addr_to_ptr(it1.cur));
        const std::string& key =
            *reinterpret_cast<const std::string*>(addr_to_ptr(elem + 4));

        const bool match = iat_slot<StringEqFn>(0x00924FC0u)(
            key, reinterpret_cast<const char*>(addr_to_ptr(0x0098DA04u)));

        if (match) {
            // Temporary record: ctor writes at tmp+0, its string sits at tmp+4.
            alignas(4) uint8_t tmp[0x20] = {};

            const uint32_t self_plus4 = lift_field<uint32_t>(self, 4);
            void* rec = ext_00687B40(tmp, addr_to_ptr(elem), addr_to_ptr(self_plus4),
                                     ptr_to_addr(self));

            ext_0068A150(static_cast<uint8_t*>(self) + 0x140, rec);

            iat_slot<StringDtorFn>(0x00924FF4u)(tmp + 4);
        }

        if (it1.cur >= lift_field<uint32_t>(addr_to_ptr(owner), 8)) {
            invalid_param();
        }
        it1.cur += 4;
        ext_00427A60(&it1);
    }
}
} // namespace lift_0068AB70

// [0x00682420]
namespace lift_00682420 {
// @name LookupColorKeyOrThrow_00682420
// @summary Looks up key in the embedded color map via ext_0059B070; returns the dereferenced found value, otherwise builds a local exception object from the static-init object and the key and throws it through ext_006A6DD2.

// Known callee 0x0059B070: SearchableMap<NM::Color *, GetNameFromAttribute<NM::Color *>>::vfunc_0 (looks up key; returns node pointer or null)
extern void* ext_0059B070(const void* key);
// Known callee 0x00682220: TypeInfo::initStaticOnce_00682220 (lazy one-time init of static; returns its address)
extern void* ext_00682220(const void* arg);
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (constructs exception-style object at self; returns self)
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (does not return)
extern void ext_006A6DD2(void* exc, const void* throw_info);
// ThrowInfo descriptor pushed as the second argument of the throw.
extern uint8_t mem_009D3748[];

uint32_t fn_00682420(const void* key) {
    // push esi; call ext_0059B070 -> eax = node (0 if absent)
    void* found = ext_0059B070(key);
    if (found != nullptr) {
        return *reinterpret_cast<const uint32_t*>(found);
    }

    // push esi; call ext_00682220 -> eax = static-init object address
    void* init_obj = ext_00682220(key);

    // lea ecx, [esp+0xc]; push eax; call ext_0041FF30 -> exception object built in 0x44-byte frame
    uint8_t exc[0x44];
    ext_0041FF30(exc, init_obj, key);

    // push 0x9d3748; lea eax, [esp+8]; push eax; call ext_006A6DD2 (throws; does not return)
    ext_006A6DD2(exc, mem_009D3748);
    return 0;
}
} // namespace lift_00682420

// [0x00688490] sub_00688490 (218 bytes)
namespace lift_00688490 {
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30
// (builds exception object at self from arg1 + literals + arg2; returns self)
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (forwards to _CxxThrowException)
extern void ext_006A6DD2(void* exc, const void* throw_info);

// IAT slot for MSVCP80 basic_string operator== (replaced below by std::string ==).
extern int mem_00924FC4;
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134;
// IAT slot for MSVCP80 basic_string(const char*) ctor.
extern int mem_00924FE4;
// .rdata literal "ChildElement".
extern int mem_0098D8E0;
// ThrowInfo for the exception thrown when no record matches.
extern int mem_009D3748;

// Bounds-failure path: the original calls MSVCR80!_invalid_parameter_noinfo
// (IAT slot mem_00925134) and continues. Only the slot reference is kept.
static void invalid_parameter_noinfo() {
    (void)&mem_00925134;
}

// @name Properties::PropertyManager::IteratorCallBack::FindChildElementRecord
// @class Properties::PropertyManager::IteratorCallBack
// @summary Scans the 0x2c-byte record array bounded by field_0x134/field_0x138 for a record whose std::string at +0x10 equals the argument; returns that record's pointer, or throws an exception built from "ChildElement" if none match
// @field Unknown +0x134 uint8_t* field_0x134
// @field Unknown +0x138 uint8_t* field_0x138
void* __thiscall fn_00688490(void* self, const void* name) {
    (void)&mem_00924FC4;

    uintptr_t begin = reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x134));
    uintptr_t end = reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x138));

    if (begin > end) {
        invalid_parameter_noinfo();
    }

    for (uintptr_t cur = begin; cur != end; cur += 0x2c) {
        if (cur >= end) {
            invalid_parameter_noinfo();
        }

        const auto& key = *reinterpret_cast<const std::string*>(
            reinterpret_cast<const uint8_t*>(cur) + 0x10);
        const auto& want = *static_cast<const std::string*>(name);
        if (key == want) {
            return reinterpret_cast<void*>(cur);
        }
    }

    // Not found: build "ChildElement"-based exception object and throw it.
    // IAT slot for std::string(const char*) ctor.
    (void)&mem_00924FE4;
    std::string child(reinterpret_cast<const char*>(&mem_0098D8E0));
    alignas(8) unsigned char exc[0x40] = {};
    ext_0041FF30(exc, &child, name);
    ext_006A6DD2(exc, &mem_009D3748);
    return nullptr;
}
} // namespace lift_00688490

// [0x00682460] sub_00682460 (96 bytes)
namespace lift_00682460 {
// Known callee 0x006823B0: sub_006823B0 (Auto-lifted identical-shape clone of 0x00660280 (VectorBack).)
extern uint32_t ext_006823B0();
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
extern void* ext_00640110(void* self, const char* name);
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern void ext_00427550(void* self, const char* name);
// Known callee 0x00682420: LookupColorKeyOrThrow_00682420 (Looks up key in the embedded color map via ext_0059B070; returns the dereferenced found value, otherwise builds a local exception object from the static-init object and the key and throws it through ext_006A6DD2.)
extern uint32_t ext_00682420(const void* key);
// Known callee 0x00640A50: FormatAndAssignChildName (Formats the int argument into a 16-byte buffer with sprintf and assigns the result as the child name of the object referenced by the first argument.)
extern void ext_00640A50(void* unused, int a1);
// IAT slot for MSVCP80 basic_string::c_str (thiscall, pointer loaded from the slot).
extern uintptr_t mem_00924FF0;
// Static-init name pointer (.data u32 0x0098CE08).
extern uint32_t mem_00AA23C4;

// @name UpdateChildFromNameOrColor
// @summary If the name holder at arg2 has a nonzero +0x14 flag: when ext_006823B0 returns zero, creates/finds child named by arg3 under self and resets it to arg2's C string; otherwise looks up a color key and assigns its formatted value as the child name.
// @field Unknown +0x14 uint32_t field_0x14
void fn_00682460(void* self, void* obj, const char* name) {
    if (lift_field<uint32_t>(obj, 0x14) == 0) {
        return;
    }

    const uint32_t key = ext_006823B0();
    if (key == 0) {
        void* child = ext_00640110(self, name);
        void* slot = child;
        const char* text = reinterpret_cast<const char* (*)(void*)>(mem_00924FF0)(obj);
        ext_00427550(&slot, text);
        return;
    }

    const uint32_t value = ext_00682420(reinterpret_cast<const void*>(static_cast<uintptr_t>(key)));
    void* child = ext_00640110(self,
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23C4)));
    ext_00640A50(child, static_cast<int>(value));
}
} // namespace lift_00682460

// [0x0068E350]
namespace lift_0068E350 {
namespace lift_0068E350 {

// IAT thunk: MSVCR80!__RTDynamicCast (cdecl, 5 args)
extern void* ext_006A6E9E(void* input, int32_t vf_delta, const void* src_type,
                          const void* target_type, int32_t is_reference);
// IAT thunk: MFC80!ord_762 (allocator, cdecl)
extern void* ext_006A5C62(size_t size);
// IAT thunk: MSVCR80!_CxxThrowException (cdecl)
extern void ext_006A6DD2(void* exc, const void* throw_info);
// sub_0068DDD0: copy constructor, thiscall(ecx=self, src) -> self
extern void* ext_0068DDD0(void* self, const void* src);
// ExprParser::GetTypeNameInto: cdecl(dst) -> dst
extern void* ext_0041CDA0(void* dst);
// StringExceptionWithMember::ctor: thiscall(ecx=self, src) -> self
extern void* ext_00403560(void* self, const void* src);
// sub_0068C530: thiscall(ecx=self)
extern void ext_0068C530(void* self);
// IAT slots: MSVCP80 std::string ctor from const char* (thiscall) and operator+ (cdecl)
extern int mem_00924FE4;
extern int mem_00924FD0;

using str_ctor_pchar_fn = void* (__thiscall*)(void* self, const char* text);
using str_concat_fn = void* (*)(void* ret_buf, const void* lhs, const void* rhs);

// @name CreateCopyFromCastOrThrow
// @summary Allocates a 0x9E8-byte object: if src is null it is default-initialized via sub_0068C530, otherwise src is dynamic-cast to the target RTTI type and the object is copy-constructed from the cast result; if the cast fails, throws a StringException built from a literal plus a type name.
void* fn_0068E350(void* src) {
    if (src == nullptr) {
        void* obj = ext_006A5C62(0x9E8);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_0068C530(obj);
        // The asm returns whatever eax holds after the call; assumed to be obj.
        return obj;
    }

    const void* src_type = reinterpret_cast<const void*>(static_cast<uintptr_t>(0xA2E2F8));
    const void* target_type = reinterpret_cast<const void*>(static_cast<uintptr_t>(0xAA3000));
    void* casted = ext_006A6E9E(src, 0, src_type, target_type, 0);

    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x9E8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0068DDD0(obj, casted);
    }

    // Cast failed: build "<literal> + <type name>" and throw it wrapped in an exception object.
    uint8_t type_name_buf[0x20];
    void* type_name = ext_0041CDA0(type_name_buf);

    uint8_t literal_str[0x18];
    uint8_t message_str[0x18];
    uint8_t exc_obj[0x24];

    auto str_ctor = *reinterpret_cast<str_ctor_pchar_fn*>(&mem_00924FE4);
    void* literal = str_ctor(literal_str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x92F9D4)));

    auto str_concat = *reinterpret_cast<str_concat_fn*>(&mem_00924FD0);
    str_concat(message_str, literal, type_name);

    ext_00403560(exc_obj, message_str);

    ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x9D47A4)));
    // _CxxThrowException never returns; this return is unreachable.
    return nullptr;
}

}  // namespace lift_0068E350
} // namespace lift_0068E350

// [0x00689E20]
namespace lift_00689E20 {
void* __thiscall ext_00689570(void* self);
extern uint32_t mem_00924FE8;

// @name initPropertyContainer
// @class Sub_004AED20
// @summary Constructor (two stack args) storing vtable 0x0098D8F4 and args at +0x4/+0x8, default-constructing std::string subobjects at +0x10/+0x2C/+0x54/+0x78/+0x94/+0xBC/+0xD8, calling ext_00689570 on +0xF8, and zeroing scalar fields and flag bytes.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x2C uint8_t field_0x2C
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0x94 uint8_t field_0x94
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0xB1 uint8_t field_0xB1
// @field Unknown +0xB2 uint8_t field_0xB2
// @field Unknown +0xB3 uint8_t field_0xB3
// @field Unknown +0xB4 uint8_t field_0xB4
// @field Unknown +0xB5 uint8_t field_0xB5
// @field Unknown +0xB6 uint8_t field_0xB6
// @field Unknown +0xB7 uint8_t field_0xB7
// @field Unknown +0xB8 uint8_t field_0xB8
// @field Unknown +0xB9 uint8_t field_0xB9
// @field Unknown +0xBA uint8_t field_0xBA
// @field Unknown +0xBB uint8_t field_0xBB
// @field Unknown +0xBC uint8_t field_0xBC
// @field Unknown +0xD8 uint8_t field_0xD8
// @field Unknown +0xF8 uint8_t field_0xF8
// @field Unknown +0x134 uint32_t field_0x134
// @field Unknown +0x138 uint32_t field_0x138
// @field Unknown +0x13C uint32_t field_0x13C
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
// @field Unknown +0x14C uint32_t field_0x14C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint8_t field_0x154
void* __thiscall fn_00689E20(void* self, uint32_t arg1, uint32_t arg2) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0098D8F4u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = arg1;
    *reinterpret_cast<uint32_t*>(base + 0x08) = arg2;

    using StringDefaultCtor = void(__thiscall*)(void*);
    auto ctor = reinterpret_cast<StringDefaultCtor>(static_cast<uintptr_t>(mem_00924FE8));
    ctor(base + 0x10);
    ctor(base + 0x2C);
    ctor(base + 0x54);
    ctor(base + 0x78);
    ctor(base + 0x94);
    ctor(base + 0xBC);
    ctor(base + 0xD8);

    ext_00689570(base + 0xF8);

    *reinterpret_cast<uint32_t*>(base + 0x134) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x138) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x13C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x144) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x148) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x14C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x70) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x48) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x74) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;

    *reinterpret_cast<uint8_t*>(base + 0x50) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB0) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB2) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB3) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB4) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB5) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB6) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB7) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB8) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB9) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xBA) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x154) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB1) = 1;
    *reinterpret_cast<uint8_t*>(base + 0xBB) = 1;

    return self;
}
} // namespace lift_00689E20

// [0x00682AD0]
namespace lift_00682AD0 {
void* ext_006829E0(void* self);
uint32_t ext_0041CEB0(void* self, uint32_t arg1);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_concat_cstr_rhs(void* ret, const void* lhs, const char* rhs); // mem_00924ECC
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);          // mem_00924FD0
extern void* ext_basic_string_concat_cstr_lhs(void* ret, const char* lhs, const void* rhs); // mem_00924FCC
extern void* ext_basic_string_append(void* self, const void* rhs);                          // mem_00924FD8
extern void ext_basic_string_dtor(void* self);                                               // mem_00924FF4

// String literals in .rdata
extern const char mem_0093F988[];
extern const char mem_0098CEAC[];
extern const char mem_0098CEA8[];

extern int mem_00924ECC;
extern int mem_00924FD0;
extern int mem_00924FCC;
extern int mem_00924FD8;
extern int mem_00924FF4;

// @name ExprParser::ReadMethodType<NMData::ValuePtrData, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::ValuePtrData::getPropertyDescription(void) const, 0}, 1>::BuildCompositeName_00682AD0
// @class ExprParser::ReadMethodType<NMData::ValuePtrData, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::ValuePtrData::getPropertyDescription(void) const, 0}, 1>
// @summary Builds out = GetTableEntry28(self) + literal + self->+0x0C, then if self->+0x8C has a non-null sub-object whose vtable slot 0x58 returns true, appends literal-wrapped string from fn_0041CEB0 to out. Returns out.
// @field unknown +0x0C std::string field_0x0C
// @field unknown +0x8C void* field_0x8C
void* fn_00682AD0(void* self, void* out) {
    // IAT slots referenced by the original indirect calls (metadata only).
    (void)&mem_00924ECC;
    (void)&mem_00924FD0;
    (void)&mem_00924FCC;
    (void)&mem_00924FD8;
    (void)&mem_00924FF4;

    alignas(8) uint8_t tmp14[0x1C];  // std::string = GetTableEntry28(self) + lit
    alignas(8) uint8_t tmp50[0x1C];  // std::string = lit + tmp68
    alignas(8) uint8_t tmp44[0x1C];  // std::string = tmp50 + lit
    alignas(8) uint8_t tmp68[0x1C];  // std::string produced by fn_0041CEB0

    // out = (GetTableEntry28(self) + lit) + self->field_0x0C
    void* s0 = ext_006829E0(self);
    ext_basic_string_concat_cstr_rhs(tmp14, s0, mem_0093F988);
    ext_basic_string_concat(out, tmp14, static_cast<uint8_t*>(self) + 0x0C);
    ext_basic_string_dtor(tmp14);

    void* p = lift_field<void*>(self, 0x8C);
    if (p != nullptr) {
        void* q = lift_field<void*>(p, 0x04);
        if (q != nullptr) {
            // Virtual call: vtable slot 0x58 on q, returns bool.
            uintptr_t* vt = *reinterpret_cast<uintptr_t**>(q);
            using VirtPred = bool (*)(void*);
            const bool ok = reinterpret_cast<VirtPred>(vt[0x58 / sizeof(uintptr_t)])(q);
            if (ok) {
                uint32_t r = ext_0041CEB0(p,static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp68)));
                const void* rhs68 = reinterpret_cast<const void*>(static_cast<uintptr_t>(r));

                ext_basic_string_concat_cstr_lhs(tmp50, mem_0098CEAC, rhs68);
                ext_basic_string_concat_cstr_rhs(tmp44, tmp50, mem_0098CEA8);
                ext_basic_string_append(out, tmp44);

                ext_basic_string_dtor(tmp44);
                ext_basic_string_dtor(tmp50);
                ext_basic_string_dtor(tmp68);
            }
        }
    }
    return out;
}
} // namespace lift_00682AD0

// [0x00688280] sub_00688280 (340 bytes)
namespace lift_00688280 {
// MSVCP80 import slots (IAT entries, resolved at load time).
extern void* mem_00924EF4; // bool operator<(const basic_string&, const basic_string&) cdecl
extern void* mem_00924FDC; // basic_string& basic_string::operator=(const basic_string&) thiscall
extern void* mem_00924FE0; // basic_string::basic_string(const basic_string&) thiscall
extern void* mem_00924FF4; // basic_string::~basic_string() thiscall

struct StdStringPairVal {
    uint8_t bytes[56];
};

extern void ext_00687A40(void* first, int32_t hole, int32_t top, StdStringPairVal val);

// @name std::_Adjust_heap<std::pair<std::string, std::string>>
// @summary Sifts a hole down a max-heap of pair<string,string> comparing .first, then pushes val up from the resulting hole via ext_00687A40 and destroys the original val.
void fn_00688280(void* first, int32_t hole, int32_t bottom, StdStringPairVal val) {
    constexpr ptrdiff_t kStride = 56; // sizeof(std::pair<std::string, std::string>) on MSVC x86
    constexpr ptrdiff_t kSecond = 28; // offset of the second std::string (sizeof(std::string))

    using LessFn     = bool (__cdecl*)(const void* lhs, const void* rhs);
    using AssignFn   = void* (__thiscall*)(void* self, const void* src);
    using CopyCtorFn = void* (__thiscall*)(void* self, const void* src);
    using DtorFn     = void (__thiscall*)(void* self);

    auto elem = [first](int32_t i) -> uint8_t* {
        return static_cast<uint8_t*>(first) + static_cast<ptrdiff_t>(i) * kStride;
    };
    auto less     = reinterpret_cast<LessFn>(mem_00924EF4);
    auto assign   = reinterpret_cast<AssignFn>(mem_00924FDC);
    auto copyctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto dtor     = reinterpret_cast<DtorFn>(mem_00924FF4);

    // Assigns both members of pair `src` into pair `dst` (first, then second).
    auto assignPair = [&](uint8_t* dst, uint8_t* src) {
        assign(dst, src);
        assign(dst + kSecond, src + kSecond);
    };

    int32_t top = hole;
    int32_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (less(elem(idx), elem(idx - 1))) {
            idx -= 1;
        }
        assignPair(elem(hole), elem(idx));
        hole = idx;
        idx = 2 * hole + 2;
    }
    if (idx == bottom) {
        assignPair(elem(hole), elem(bottom - 1));
        hole = bottom - 1;
    }

    StdStringPairVal val_copy;
    copyctor(val_copy.bytes, val.bytes);
    copyctor(val_copy.bytes + kSecond, val.bytes + kSecond);
    ext_00687A40(first, hole, top, val_copy);

    dtor(val.bytes + kSecond);
    dtor(val.bytes);
}
} // namespace lift_00688280

// [0x006883E0] sub_006883E0 (170 bytes)
namespace lift_006883E0 {
// Pair<string,string> analogue of std::_Pop_heap. Copy-assigns *first into *dest,
// then copy-constructs val and sifts it into the heap at [first, last) via ext_00688280.

struct StdStringPairVal {
    uint8_t raw[56];
};

extern void* ext_006981A0(void* self, const void* src);
extern void ext_00688280(StdStringPairVal* first, int32_t hole, int32_t count, StdStringPairVal val);

// MSVCP80 std::string assign / dtor, read from their IAT slots (thiscall).
extern void* mem_00924FDC;
extern void* mem_00924FF4;

using StringAssignFn = void*(__thiscall*)(void* self, const void* src);
using StringDtorFn = void(__thiscall*)(void* self);

// @name std::_Pop_heap<pair<std::string,std::string>>
// @summary Copy-assigns *first to *dest, adjusts the pair<string,string> max-heap in [first, last) with a copy of val, and destroys that copy.
void fn_006883E0(StdStringPairVal* first, StdStringPairVal* last, StdStringPairVal* dest, StdStringPairVal val) {
    uint8_t* const d = dest->raw;
    uint8_t* const s = first->raw;

    (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(d, s);
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(d + 0x1c, s + 0x1c);

    StdStringPairVal tmp{};
    ext_006981A0(tmp.raw, val.raw);

    int32_t count = static_cast<int32_t>(last - first);
    ext_00688280(first, 0, count, tmp);

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp.raw + 0x1c);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp.raw);
}
} // namespace lift_006883E0

// [0x00688A40] sub_00688A40 (175 bytes)
namespace lift_00688A40 {
// MSVCP80 import slot: basic_string::basic_string(const basic_string&) thiscall.
extern int mem_00924FE0;

// By-value 56-byte heap entry: std::pair<std::string, std::string>
// (.first string at +0x00, .second string at +0x1C; 28 bytes per std::string on MSVC x86).
struct StdStringPairVal {
    uint8_t bytes[56];
};

using StrCopyCtorFn = void(__thiscall*)(void* self, const void* src);

// Sift-down heap adjust for pair<string,string> (cdecl, val passed by value).
extern void ext_00688280(void* first, int32_t hole, int32_t bottom, StdStringPairVal val);

// @name std::_Make_heap<std::pair<std::string, std::string>>
// @summary Floyd-style heap construction over pair<string,string> entries: sifts down every internal node from the last parent to the root by copying each node into a temporary and calling _Adjust_heap.
// @field StdStringPairVal +0x00 std::string field_0x00
// @field StdStringPairVal +0x1c std::string field_0x1c
void fn_00688A40(void* first, void* last) {
    auto* base = static_cast<uint8_t*>(first);
    const auto strCopy = *reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0);

    const int32_t count = static_cast<int32_t>(
        static_cast<uint8_t*>(last) - base) / 56;
    int32_t hole = count / 2;

    while (hole > 0) {
        --hole;
        uint8_t* entry = base + static_cast<ptrdiff_t>(hole) * 56;

        StdStringPairVal value{};
        strCopy(value.bytes + 0x00, entry + 0x00);
        strCopy(value.bytes + 0x1C, entry + 0x1C);

        ext_00688280(base, hole, count, value);
    }
}
} // namespace lift_00688A40

// [0x00688D60]
namespace lift_00688D60 {
// Known callee 0x006883E0: std::_Pop_heap<pair<std::string,std::string>> (Copy-assigns *first to *dest, adjusts the pair<string,string> max-heap in [first, last) with a copy of val, and destroys that copy.)
// Import slot 0x00924FE0: MSVCP80 basic_string copy constructor (thiscall, 1 stack arg).
extern int mem_00924FE0;

// By-value 56-byte heap entry: std::pair<std::string, std::string>
// (.first string at +0x00, .second string at +0x1C; 28 bytes per std::string on MSVC x86).
struct StdStringPairVal {
    uint8_t bytes[56];
};

extern void ext_006883E0(void* first, void* last, void* dest, StdStringPairVal val);

using StrCopyCtorFn = void(__thiscall*)(void* self, const void* src);

// @name std::_Sort_heap<pair<std::string,std::string>>
// @summary Heap-sort tail over pair<string,string> entries: while more than one entry remains, copies the entry at the end of the heap and pops the max into that slot via _Pop_heap, shrinking the heap by one each step.
// @field StdStringPairVal +0x00 std::string field_0x00
// @field StdStringPairVal +0x1c std::string field_0x1c
void fn_00688D60(void* first_arg, void* last_arg) {
    auto* const first = static_cast<uint8_t*>(first_arg);
    auto* const last = static_cast<uint8_t*>(last_arg);
    const auto strCopy = *reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0);

    // Byte offsets from first; count = span / 56 (signed, truncating).
    const std::ptrdiff_t span = last - first;
    std::ptrdiff_t count = span / 56;
    if (count <= 1) {
        return;
    }

    std::ptrdiff_t hole_off = span - 56;
    do {
        uint8_t* const hole = first + hole_off;

        StdStringPairVal value{};
        strCopy(value.bytes + 0x00, hole + 0x00);
        strCopy(value.bytes + 0x1C, hole + 0x1C);

        ext_006883E0(first, hole, hole, value);

        hole_off -= 56;
        count = (hole_off + 56) / 56;
    } while (count > 1);
}
} // namespace lift_00688D60

// [0x00688110] sub_00688110 (356 bytes)
namespace lift_00688110 {
// Callee 0x0057BDF0: range-copies [first,last) to out (shifts elements forward by one slot)
extern void* ext_0057BDF0(const void* first, const void* last, void* out);

// MSVCP80 IAT slots (indirect calls through the slot's stored function pointer)
extern void* mem_00924EF4; // operator<(const basic_string&, const basic_string&)  cdecl
extern void* mem_00924FE0; // basic_string(const basic_string&)                    thiscall
extern void* mem_00924FDC; // basic_string::operator=(const basic_string&)        thiscall
extern void* mem_00924FF4; // basic_string::~basic_string()                       thiscall

// @name InsertionSortRange56
// @summary Insertion-sorts 56-byte elements in [first, last) by the std::string key at +0x00, carrying the std::string at +0x1c along with each key
// @field Element +0x00 std::string field_0x00
// @field Element +0x1c std::string field_0x1c
void fn_00688110(void* first_, void* last_) {
    constexpr int kElem  = 0x38;
    constexpr int kStrB  = 0x1c;

    using LessFn   = bool (*)(const void*, const void*);
    using CopyFn   = void (*)(void* self, const void* other);
    using AssignFn = void* (*)(void* self, const void* other);
    using DtorFn   = void (*)(void* self);

    auto less   = *reinterpret_cast<LessFn*>(&mem_00924EF4);
    auto copy   = *reinterpret_cast<CopyFn*>(&mem_00924FE0);
    auto assign = *reinterpret_cast<AssignFn*>(&mem_00924FDC);
    auto dtor   = *reinterpret_cast<DtorFn*>(&mem_00924FF4);

    uint8_t* first = static_cast<uint8_t*>(first_);
    uint8_t* last  = static_cast<uint8_t*>(last_);

    if (first == last) {
        return;
    }
    if (first + kElem == last) {
        return;
    }

    for (uint8_t* i = first + kElem; i != last; i += kElem) {
        alignas(4) uint8_t key_a[0x1c];
        alignas(4) uint8_t key_b[0x1c];
        copy(key_a, i);
        copy(key_b, i + kStrB);

        if (less(key_a, first)) {
            // Smaller than the first element: shift [first, i) forward by one slot,
            // then store the key pair into the first slot.
            ext_0057BDF0(first, i, i + kElem);
            assign(first, key_a);
            assign(first + kStrB, key_b);
        } else {
            // Walk back while key < *prev, moving elements up one slot.
            uint8_t* cur  = i;
            uint8_t* prev = i - kElem;
            if (less(key_a, prev)) {
                do {
                    assign(cur, prev);
                    assign(cur + kStrB, prev + kStrB);
                    cur = prev;
                    prev -= kElem;
                } while (less(key_a, prev));
            }
            assign(cur, key_a);
            assign(cur + kStrB, key_b);
        }

        dtor(key_b);
        dtor(key_a);
    }
}
} // namespace lift_00688110

// [0x0068BC30]
namespace lift_0068BC30 {
// @name ExprParser::ReadMethodType<Randomizer, float, {public: float __thiscall Randomizer::gaussian(void) const, 0}, 1>::nextGaussian_0068BC30
// @class ExprParser::ReadMethodType<Randomizer, float, {public: float __thiscall Randomizer::gaussian(void) const, 0}, 1>
// @summary Forwards to the MersenneTwister::nextGaussian sub-object at +0x10 and returns the result rounded to float.
// @field Unknown +0x10 MersenneTwister field_0x10

extern double ext_00695460(void* self);

float fn_0068BC30(void* ecx) {
    // push ecx; add ecx, 0x10; call ext_00695460; fstp/fld dword: round double result to float
    double r = ext_00695460(static_cast<unsigned char*>(ecx) + 0x10);
    volatile float rounded = static_cast<float>(r);
    return rounded;
}
} // namespace lift_0068BC30

// [0x006896F0] sub_006896F0 (421 bytes)
namespace lift_006896F0 {
extern void ext_00688E90(void* self);
extern void* ext_0062BA00(const void* first, const void* last, void* dest);
extern void ext_0041DD40(void* begin, void* end);
extern uint32_t ext_0060E860(void* self);
extern uint32_t ext_00687E20(const void* first, const void* last, void* dest);
extern void* ext_0062C100(void* self, const void* first, const void* last, void* out);
extern void ext_0041DE10(void* self, int edx_unused, void* first, void* last);
extern void ext_006A5C5C(void* ptr);
extern bool ext_00687DC0(void* self, uint32_t count);

namespace {

constexpr std::ptrdiff_t kEntrySize = 0x38;

int32_t spanCount(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return static_cast<int32_t>(last - first) / static_cast<int32_t>(kEntrySize);
}

} // namespace

// @name ArrayOf56::assign_006896F0
// @class ArrayOf56
// @summary Copy-assigns a 0x38-byte record vector from other (self != other): clears on empty source, reuses or reallocates storage otherwise, and returns self.
// @field ArrayOf56 +0x04 uint8_t* entriesBegin
// @field ArrayOf56 +0x08 uint8_t* entriesEnd
// @field ArrayOf56 +0x0C uint8_t* entriesCap
void* fn_006896F0(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(other, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(other, 0x08);
    const int32_t srcCountSigned = spanCount(srcBegin, srcEnd);
    if (srcBegin == nullptr || srcCountSigned == 0) {
        ext_00688E90(self);
        return self;
    }
    const uint32_t srcCount = static_cast<uint32_t>(srcCountSigned);

    uint8_t*& dstBegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& dstEnd = lift_field<uint8_t*>(self, 0x08);
    uint8_t* const dstCap = lift_field<uint8_t*>(self, 0x0C);

    const uint32_t dstSize = static_cast<uint32_t>(spanCount(dstBegin, dstEnd));
    if (srcCount <= dstSize) {
        void* const dest = ext_0062BA00(srcBegin, srcEnd, dstBegin);
        ext_0041DD40(dest, dstEnd);
        uint8_t* const curSrcBegin = lift_field<uint8_t*>(other, 0x04);
        const int32_t curCount = (curSrcBegin == nullptr) ? 0 : spanCount(curSrcBegin, lift_field<uint8_t*>(other, 0x08));
        dstEnd = dstBegin + static_cast<std::ptrdiff_t>(curCount) * kEntrySize;
        return self;
    }

    const uint32_t dstCapCount = static_cast<uint32_t>(spanCount(dstBegin, dstCap));
    if (srcCount <= dstCapCount) {
        const uint32_t curSize = ext_0060E860(self);
        uint8_t* const mid = srcBegin + static_cast<std::ptrdiff_t>(curSize) * kEntrySize;
        ext_00687E20(srcBegin, mid, dstBegin);
        dstEnd = static_cast<uint8_t*>(ext_0062C100(self, mid, srcEnd, dstEnd));
        return self;
    }

    if (dstBegin != nullptr) {
        ext_0041DE10(self, 0, dstBegin, dstEnd);
        ext_006A5C5C(dstBegin);
    }

    const uint32_t newCount = ext_0060E860(other);
    if (ext_00687DC0(self, newCount)) {
        dstEnd = static_cast<uint8_t*>(ext_0062C100(
            self,
            lift_field<uint8_t*>(other, 0x04),
            lift_field<uint8_t*>(other, 0x08),
            lift_field<uint8_t*>(self, 0x04)));
    }
    return self;
}
} // namespace lift_006896F0

// [0x00689F90]
namespace lift_00689F90 {
// @name Record56::assign_00689F90
// @class Record56
// @summary Copy-assigns a 0x38-byte record, including its nested 0x38-byte record vector at +0x20, and returns this.
// @field Record56 +0x00 uint8_t field_0x00
// @field Record56 +0x01 uint8_t field_0x01
// @field Record56 +0x02 uint8_t field_0x02
// @field Record56 +0x03 uint8_t field_0x03
// @field Record56 +0x04 uint32_t field_0x04
// @field Record56 +0x08 uint32_t field_0x08
// @field Record56 +0x0c uint32_t field_0x0c
// @field Record56 +0x10 double field_0x10
// @field Record56 +0x18 double field_0x18
// @field Record56 +0x20 uint8_t field_0x20
// @field Record56 +0x30 double field_0x30


extern void* __thiscall ext_006896F0(void* self, const void* other);

void* __thiscall sub_00689F90(uint8_t* self, const uint8_t* other) {
    lift_field<uint8_t>(self, 0x00) = lift_field<const uint8_t>(other, 0x00);
    lift_field<uint8_t>(self, 0x01) = lift_field<const uint8_t>(other, 0x01);
    lift_field<uint8_t>(self, 0x02) = lift_field<const uint8_t>(other, 0x02);
    lift_field<uint8_t>(self, 0x03) = lift_field<const uint8_t>(other, 0x03);
    lift_field<uint32_t>(self, 0x04) = lift_field<const uint32_t>(other, 0x04);
    lift_field<uint32_t>(self, 0x08) = lift_field<const uint32_t>(other, 0x08);
    lift_field<uint32_t>(self, 0x0c) = lift_field<const uint32_t>(other, 0x0c);
    lift_field<double>(self, 0x10) = lift_field<const double>(other, 0x10);
    lift_field<double>(self, 0x18) = lift_field<const double>(other, 0x18);
    ext_006896F0(self + 0x20, other + 0x20);
    lift_field<double>(self, 0x30) = lift_field<const double>(other, 0x30);
    return self;
}
} // namespace lift_00689F90

// [0x00688880]
namespace lift_00688880 {
extern void ext_00688060(void*, void*, void*);
extern void ext_00687470(void*, void*);
extern uint32_t mem_00924EF4;

// @name std::_Unguarded_partition<std::pair<std::string,std::string>*>
// @summary 3-way partitions a range of 56-byte {std::string, std::string} pairs around a median pivot
void* __cdecl sub_00688880(void* out_pair, void* first, void* last) {
    using cmp_fn = uint8_t(__cdecl*)(const void*, const void*);
    auto cmp = reinterpret_cast<cmp_fn>(mem_00924EF4);

    uint8_t* first_b = static_cast<uint8_t*>(first);
    uint8_t* last_b = static_cast<uint8_t*>(last);

    int32_t count = static_cast<int32_t>(last_b - first_b) / 0x38;
    uint8_t* pmid = first_b + (count / 2) * 0x38;
    ext_00688060(first_b, pmid, last_b - 0x38);

    uint8_t* pfirst = pmid;
    uint8_t* plast = pmid + 0x38;

    while (first_b < pfirst) {
        uint8_t* prev = pfirst - 0x38;
        if (cmp(prev, pfirst) || cmp(pfirst, prev)) {
            break;
        }
        pfirst = prev;
    }

    while (plast < last_b) {
        if (cmp(plast, pfirst) || cmp(pfirst, plast)) {
            break;
        }
        plast += 0x38;
    }

    uint8_t* glast = pfirst;
    uint8_t* gfirst = plast;

    for (;;) {
        for (; gfirst < last_b; gfirst += 0x38) {
            if (cmp(pfirst, gfirst)) {
                continue;
            }
            if (cmp(gfirst, pfirst)) {
                break;
            }
            ext_00687470(plast, gfirst);
            plast += 0x38;
        }

        uint8_t* glast_saved = glast;
        if (glast > first_b) {
            for (;;) {
                uint8_t* prev_g = glast - 0x38;
                if (cmp(prev_g, pfirst)) {
                    glast = prev_g;
                    glast_saved -= 0x38;
                    if (first_b >= glast_saved) {
                        break;
                    }
                    continue;
                }
                if (cmp(pfirst, prev_g)) {
                    break;
                }
                pfirst -= 0x38;
                ext_00687470(pfirst, prev_g);
                glast = prev_g;
                glast_saved -= 0x38;
                if (first_b >= glast_saved) {
                    break;
                }
            }
            glast = glast_saved;
        }

        if (glast == first_b) {
            if (gfirst == last_b) {
                uint32_t* out = static_cast<uint32_t*>(out_pair);
                out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pfirst));
                out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(plast));
                return out_pair;
            }
            if (plast != gfirst) {
                ext_00687470(pfirst, plast);
            }
            ext_00687470(pfirst, gfirst);
            plast += 0x38;
            pfirst += 0x38;
            gfirst += 0x38;
        } else {
            glast -= 0x38;
            if (gfirst == last_b) {
                pfirst -= 0x38;
                if (glast != pfirst) {
                    ext_00687470(glast, pfirst);
                }
                plast -= 0x38;
                ext_00687470(pfirst, plast);
            } else {
                ext_00687470(gfirst, glast);
                gfirst += 0x38;
            }
        }
    }
}
} // namespace lift_00688880

// [0x00689CF0] sub_00689CF0 (302 bytes)
namespace lift_00689CF0 {
extern void* ext_00688880(void* out_pair, void* first, void* last);
extern void ext_00688110(void* first, void* last, int flag);
extern void ext_00688A40(void* first, void* last, int, int);
extern void ext_00688D60(void* first, void* last);
extern void ext_00689CF0(void* first, void* last, int depth);

namespace {
struct Pair56 {
    uint8_t data[56];
};

struct CutPair {
    Pair56* first;
    Pair56* last;
};
} // namespace

// @name std::_Sort<std::pair<std::string,std::string>*>
// @summary Introsort over a range of 56-byte std::pair<std::string,std::string> elements [first, last) with depth limit; falls back to heapsort at depth 0 and insertion sort for small ranges.
void fn_00689CF0(void* first_arg, void* last_arg, int depth) {
    auto* first = static_cast<Pair56*>(first_arg);
    auto* last = static_cast<Pair56*>(last_arg);

    for (;;) {
        ptrdiff_t count = last - first;
        if (count <= 32) {
            break;
        }
        if (depth <= 0) {
            if (count > 1) {
                ext_00688A40(first, last, 0, 0);
            }
            ext_00688D60(first, last);
            return;
        }

        CutPair cut{};
        ext_00688880(&cut, first, last);

        int half = depth / 2;
        depth = half + half / 2;

        if ((cut.first - first) < (last - cut.last)) {
            ext_00689CF0(first, cut.first, depth);
            first = cut.last;
        } else {
            ext_00689CF0(cut.last, last, depth);
            last = cut.first;
        }
    }

    if ((last - first) > 1) {
        ext_00688110(first, last, 0);
    }
}
} // namespace lift_00689CF0

// [0x00687BF0] sub_00687BF0 (455 bytes)
namespace lift_00687BF0 {
extern uint32_t ext_0063EFE0(void* self, const char* name);
extern uint32_t ext_0067A350(void* self, void* a1, uint32_t a2);
extern uint32_t ext_0067A0F0(void* self, void* a1);
extern void ext_0053F5F0(int32_t* out, void* prop);
extern void ext_00687660(void* self, void* arg1, void* dst);

extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F804;
extern uint32_t mem_00A9F7EC;
// MSVCP std::string ctor/dtor/operator== import slots; replaced by real std::string.
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FC0;

static inline bool isSentinel(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

static inline const char* asCString(uint32_t addr) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(addr));
}

static inline void* asPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name MetaXMLElement::initFromProperties
// @class MetaXMLElement
// @summary Initializes a 5-field object from property lookups on arg1, resolving a subobject via ext_0067A350/ext_0067A0F0 and parsing two integer fields and a string field at +0x10.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0c int32_t field_0x0c
// @field Unknown +0x10 std::string field_0x10
void* __thiscall fn_00687BF0(void* self, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5) {
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    (void)&mem_00924FC0;

    new (&lift_field<std::string>(self, 0x10)) std::string();

    uint32_t r1 = ext_0063EFE0(arg1, asCString(mem_00A9F838));
    if (isSentinel(r1)) {
        uint32_t fallback = ext_0063EFE0(arg1, reinterpret_cast<const char*>(0x0098D8DC));
        void* fallback_ptr = asPtr(fallback);
        auto vtbl = *reinterpret_cast<uintptr_t**>(fallback_ptr);
        using GetStrFn = std::string* (__thiscall*)(void*, std::string*);
        auto get_str = reinterpret_cast<GetStrFn>(vtbl[2]);
        std::string tmp_str;
        std::string* s = get_str(fallback_ptr, &tmp_str);
        arg2 = ext_0067A0F0(asPtr(arg2), s);
    } else {
        arg2 = ext_0067A350(arg3, arg1, arg4);
    }

    uint32_t r2 = ext_0063EFE0(arg1, asCString(mem_00A9F804));
    if (isSentinel(r2)) {
        lift_field<int32_t>(self, 0x8) = 1;
    } else {
        void* prop = asPtr(r2);
        ext_0053F5F0(&lift_field<int32_t>(self, 0x8), &prop);
    }

    uint32_t r3 = ext_0063EFE0(arg1, asCString(mem_00A9F7EC));
    if (isSentinel(r3)) {
        lift_field<int32_t>(self, 0xc) = 1;
    } else {
        void* r3_ptr = asPtr(r3);
        auto vtbl = *reinterpret_cast<uintptr_t**>(r3_ptr);
        using GetStrFn = std::string* (__thiscall*)(void*, std::string*);
        auto get_str = reinterpret_cast<GetStrFn>(vtbl[2]);
        std::string tmp_str;
        std::string* s = get_str(r3_ptr, &tmp_str);
        bool is_inf = (*s == reinterpret_cast<const char*>(0x0098D8D0));
        if (is_inf) {
            lift_field<int32_t>(self, 0xc) = 0x7fffffff;
        } else {
            void* prop = r3_ptr;
            ext_0053F5F0(&lift_field<int32_t>(self, 0xc), &prop);
        }
    }

    ext_00687660(asPtr(arg2), arg1, &lift_field<std::string>(self, 0x10));
    lift_field<uint32_t>(self, 0x0) = arg2;
    lift_field<uint32_t>(self, 0x4) = arg5;
    return self;
}
} // namespace lift_00687BF0

// [0x0068ACB0]
namespace lift_0068ACB0 {
// Known callee 0x00427A60: advanceIteratorUntilMatch (thiscall: self = checked iterator {container, container, cur}).
extern void __thiscall ext_00427A60(void* iter);
// Known callee 0x00687BF0: initializes a 44-byte record from element and context fields.
extern void* __thiscall ext_00687BF0(void* self, void* elem, uint32_t arg1, void* arg2, void* arg3, uint32_t arg4);
// Known callee 0x0068A0A0: Vector44::push_back (thiscall: self = vector at this+0x130; one stack arg).
extern void __thiscall ext_0068A0A0(void* self, const void* value);

// Import/data slots used by the original code (kept for differential tests).
extern uint32_t mem_00925134; // IAT slot: _invalid_parameter_noinfo
extern uint32_t mem_00924FC0; // IAT slot: std::operator==(const std::string&, const char*)
extern uint32_t mem_00924FF4; // IAT slot: std::string::~string
extern uint8_t mem_0098C530;  // .rdata string literal

static inline void* addr_to_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t ptr_to_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct CheckedIter {
    uint32_t container;
    uint32_t container_copy;
    uint32_t cur;
};

using InvalidParamFn = void(__cdecl*)();
using StringEqFn = bool(__cdecl*)(const std::string& lhs, const char* rhs);
using StringDtorFn = void(__thiscall*)(void* self);

template <typename Fn>
static Fn iat_slot(uint32_t slot_va) {
    return reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(addr_to_ptr(slot_va)));
}

static void invalid_param() {
    iat_slot<InvalidParamFn>(0x00925134u)();
}

// @name MetaXMLElement::appendMatchingRecords_0068ACB0
// @class MetaXMLElement
// @summary Walks a checked element range in arg (begin at arg+0x28, end at arg+0x2C); for each element whose string at +0x04 equals the literal at 0x0098C530, builds a 44-byte record via 0x00687BF0, appends it to this+0x130 via 0x0068A0A0, destroys the temporary string at +0x10, and tracks the first u32 of the last appended record.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x130 uint8_t field_0x130
void __thiscall fn_0068ACB0(void* self, void* arg) {
    (void)&mem_00925134;
    (void)&mem_00924FC0;
    (void)&mem_00924FF4;
    (void)&mem_0098C530;

    uint8_t* range = static_cast<uint8_t*>(arg) + 0x24;
    const uint32_t range_addr = ptr_to_addr(range);

    uint32_t begin = lift_field<uint32_t>(range, 4);
    if (!(begin <= lift_field<uint32_t>(range, 8))) {
        invalid_param();
    }

    CheckedIter iter{range_addr, range_addr, begin};
    uint32_t last_first_u32 = 0;

    for (;;) {
        ext_00427A60(&iter);

        uint32_t end_cur = lift_field<uint32_t>(range, 8);
        if (!(lift_field<uint32_t>(range, 4) <= end_cur)) {
            invalid_param();
        }

        CheckedIter end_iter{range_addr, range_addr, end_cur};
        ext_00427A60(&end_iter);

        uint32_t cont = iter.container_copy;
        if (cont == 0 || cont != end_iter.container_copy) {
            invalid_param();
        }

        uint32_t cur = iter.cur;
        if (cur >= end_iter.cur) {
            break;
        }

        if (cont == 0) {
            invalid_param();
        }
        uint8_t* cont_ptr = static_cast<uint8_t*>(addr_to_ptr(cont));
        if (!(cur < lift_field<uint32_t>(cont_ptr, 8))) {
            invalid_param();
        }

        uint32_t elem_addr = *reinterpret_cast<uint32_t*>(addr_to_ptr(cur));
        uint8_t* elem_ptr = static_cast<uint8_t*>(addr_to_ptr(elem_addr));
        const std::string& elem_str = *reinterpret_cast<const std::string*>(elem_ptr + 0x04);

        const char* target_str = reinterpret_cast<const char*>(&mem_0098C530);
        if (iat_slot<StringEqFn>(0x00924FC0u)(elem_str, target_str)) {
            alignas(4) uint8_t record[44]{};
            uint32_t arg1 = lift_field<uint32_t>(self, 0x04);
            uint8_t* arg2 = static_cast<uint8_t*>(self) + 0x10;
            ext_00687BF0(record, elem_ptr, arg1, arg2, self, last_first_u32);

            uint8_t* vec = static_cast<uint8_t*>(self) + 0x130;
            ext_0068A0A0(vec, record);

            iat_slot<StringDtorFn>(0x00924FF4u)(record + 0x10);

            uint32_t vec_end = lift_field<uint32_t>(vec, 8);
            if (!(lift_field<uint32_t>(vec, 4) <= vec_end)) {
                invalid_param();
            }
            uint32_t last_elem = vec_end - 0x2Cu;
            if (last_elem > lift_field<uint32_t>(vec, 8) || last_elem < lift_field<uint32_t>(vec, 4)) {
                invalid_param();
            }
            if (!(last_elem < lift_field<uint32_t>(vec, 8))) {
                invalid_param();
            }
            last_first_u32 = *reinterpret_cast<uint32_t*>(addr_to_ptr(last_elem));
        }

        if (!(iter.cur < lift_field<uint32_t>(cont_ptr, 8))) {
            invalid_param();
        }
        iter.cur += 4;
    }
}
} // namespace lift_0068ACB0

// [0x0068A990]
namespace lift_0068A990 {
extern void ext_00688E20();
void fn_00688E20(void* self, void* out, uint32_t a2, uint32_t first, uint32_t a4, uint32_t last);

extern void ext_00689FF0();
void fn_00689FF0(void* self, void* val);

extern void ext_invalid_parameter_noinfo();                          // mem_00925134
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);  // mem_00924FE4
extern void* ext_basic_string_copy_ctor(void* self, const void* src);// mem_00924FE0
extern void ext_basic_string_dtor(void* self);                       // mem_00924FF4

extern int mem_00925134;
extern int mem_00924FE4;
extern int mem_00924FE0;
extern int mem_00924FF4;

extern const char mem_00928B5D[];
extern const char mem_0092F10C[];
extern const char mem_0093A808[];

namespace {

void push_string_pair(void* vec, const char* first_cstr, const char* second_cstr) {
    alignas(8) uint8_t s_second[0x1C];
    alignas(8) uint8_t s_first[0x1C];
    alignas(8) uint8_t pair[0x38];

    ext_basic_string_ctor_cstr(s_second, second_cstr);
    void* first_ret = ext_basic_string_ctor_cstr(s_first, first_cstr);
    ext_basic_string_copy_ctor(pair, first_ret);
    ext_basic_string_copy_ctor(pair + 0x1C, s_second);
    (void)&ext_00689FF0;
    fn_00689FF0(vec, pair);
    ext_basic_string_dtor(pair + 0x1C);
    ext_basic_string_dtor(pair);
    ext_basic_string_dtor(s_first);
    ext_basic_string_dtor(s_second);
}

}  // namespace

// @name ResetAndAppendDefaultStringPairs_0068A990
// @class OglRenderer
// @summary Clears the 0x38-byte string-pair vector at +0x20 and appends two default string pairs from .rdata literals.
// @field unknown +0x20 uint8_t[12] string_pair_vector
void fn_0068A990(void* self) {
    (void)&mem_00925134;
    (void)&mem_00924FE4;
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x20;
    uint32_t last = lift_field<uint32_t>(vec, 0x08);
    if (lift_field<uint32_t>(vec, 0x04) > last) {
        ext_invalid_parameter_noinfo();
    }
    uint32_t first = lift_field<uint32_t>(vec, 0x04);
    if (first > lift_field<uint32_t>(vec, 0x08)) {
        ext_invalid_parameter_noinfo();
    }

    alignas(8) uint8_t out_iter[8];
    uint32_t vec_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));
    (void)&ext_00688E20;
    fn_00688E20(vec, out_iter, vec_addr, first, vec_addr, last);

    push_string_pair(vec, mem_0092F10C, mem_00928B5D);
    push_string_pair(vec, mem_0093A808, mem_00928B5D);
}
} // namespace lift_0068A990

// [0x00685900]
namespace lift_00685900 {
// @name resolveRefCountedPair
// @summary Dispatches to a delegate at +0x28 or falls back to sub_00671F30, copying and releasing the resulting ref-counted pair.
// @field Obj +0x28 void* field_0x28
// @field Obj +0x2c uint8_t field_0x2c


extern uint32_t mem_00B5A0B8;
extern uint8_t mem_00B58DFC;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924FF4;

extern uint32_t* ext_00671F30(uint32_t* out);
extern void* ext_00435D00(void* os, const char* str);

struct Pair_00685900 {
    uint32_t val;
    void* obj;
};

using Fn5C = Pair_00685900* (__thiscall*)(void* self, Pair_00685900* out, void* ctx, uint32_t arg2, uint32_t arg1, void* extra);
using Fn70 = void (__thiscall*)(void* self, uint32_t* out_val, Pair_00685900* src);
using Fn78 = void (__thiscall*)(void* self, Pair_00685900* target);

uint32_t* __thiscall sub_00685900(void* this_ptr, uint32_t* out, uint32_t arg1, uint32_t arg2) {
    try {
        void* extra = nullptr;
        if (mem_00B5A0B8 != 0) {
            extra = static_cast<uint8_t*>(this_ptr) + 0x2c;
        }

        Pair_00685900 temp1{};
        Pair_00685900 temp2{};
        Pair_00685900* active = nullptr;
        uint32_t flags = 0;

        void* delegate = lift_field<void*>(this_ptr, 0x28);
        if (delegate != nullptr) {
            void** vtable = *reinterpret_cast<void***>(delegate);
            auto fn5c = reinterpret_cast<Fn5C>(vtable[0x5c / 4]);
            active = fn5c(delegate, &temp1, this_ptr, arg2, arg1, extra);
            flags = 1;
        } else {
            active = reinterpret_cast<Pair_00685900*>(ext_00671F30(reinterpret_cast<uint32_t*>(&temp2)));
            flags = 2;
        }

        if (active->obj != nullptr) {
            void** vtable = *reinterpret_cast<void***>(active->obj);
            auto fn70 = reinterpret_cast<Fn70>(vtable[0x70 / 4]);
            fn70(active->obj, &arg1, active);
        } else {
            arg1 = 0;
        }

        Pair_00685900 temp3{arg1, active->obj};

        if ((flags & 2) != 0) {
            flags &= ~2u;
            if (temp2.obj != nullptr) {
                void** vtable = *reinterpret_cast<void***>(temp2.obj);
                auto fn78 = reinterpret_cast<Fn78>(vtable[0x78 / 4]);
                fn78(temp2.obj, &temp2);
            }
        }

        if ((flags & 1) != 0) {
            if (temp1.obj != nullptr) {
                void** vtable = *reinterpret_cast<void***>(temp1.obj);
                auto fn78 = reinterpret_cast<Fn78>(vtable[0x78 / 4]);
                fn78(temp1.obj, &temp1);
            }
        }

        if (temp3.obj != nullptr) {
            void** vtable = *reinterpret_cast<void***>(temp3.obj);
            auto fn70 = reinterpret_cast<Fn70>(vtable[0x70 / 4]);
            fn70(temp3.obj, &arg1, &temp3);
        } else {
            arg1 = 0;
        }

        out[0] = arg1;
        out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(temp3.obj));

        if (temp3.obj != nullptr) {
            void** vtable = *reinterpret_cast<void***>(temp3.obj);
            auto fn78 = reinterpret_cast<Fn78>(vtable[0x78 / 4]);
            fn78(temp3.obj, &temp3);
        }

        return out;
    } catch (...) {
        if (mem_00B58DFC == 0) {
            using GetNameFn = void* (__thiscall*)(void* self, void* buf);
            using OstreamStrFn = void* (__cdecl*)(void* os, void* str);
            using OstreamManipFn = void* (__thiscall*)(void* os, void* manip);
            using StringDtorFn = void (__thiscall*)(void* str);

            uint8_t name_buf[32]{};
            void** vtable = *reinterpret_cast<void***>(this_ptr);
            void* name_str = reinterpret_cast<GetNameFn>(vtable[0x0c / 4])(this_ptr, name_buf);

            void* os = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
            os = ext_00435D00(os, reinterpret_cast<const char*>(0x0098D7FC));
            auto ostr_str = reinterpret_cast<OstreamStrFn>(static_cast<uintptr_t>(mem_00924E94));
            os = ostr_str(os, name_str);
            os = ext_00435D00(os, reinterpret_cast<const char*>(0x00940614));
            os = ostr_str(os, nullptr);
            reinterpret_cast<OstreamManipFn>(static_cast<uintptr_t>(mem_00924E98))(
                os, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90)));
            reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(name_buf);
        }
        return ext_00671F30(out);
    }
}
} // namespace lift_00685900

// [0x00681470]
namespace lift_00681470 {
// @name Vector16::_Insert_range_aligned
// @class Vector16
// @summary Inserts count 16-byte elements, built from an 8-byte-element source range, at where in an aligned vector, growing storage when capacity is insufficient.
// @field Vector16 +0x04 uint8_t* _Myfirst
// @field Vector16 +0x08 uint8_t* _Mylast
// @field Vector16 +0x0C uint8_t* _Myend

extern void* __thiscall ext_0049EEE0(void* self, const void* src);
extern void __thiscall ext_00405FB0(void* self);
extern void* __cdecl ext_00480310(uint32_t n);
extern uint8_t* __cdecl ext_00681170(uint8_t* first, uint8_t* last, uint8_t* dest, void* alloc);
extern uint8_t* __thiscall ext_006813D0(void* self, uint8_t* dst, uint32_t count, const void* src);
extern void __cdecl ext_006812A0(uint8_t* begin, uint8_t* end);
extern void __cdecl ext_006A5C5C(void* ptr);
extern void __thiscall ext_006813B0(void* self, uint32_t edx_unused, uint8_t* a1, uint8_t* a2);
extern void __stdcall ext_006A6DD2(void* object, const void* info);
extern uint32_t* __thiscall ext_00681380(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out);
extern void __cdecl ext_00681110(uint8_t* first, uint8_t* mid, void* range);
extern uint32_t __cdecl ext_00569470(uint8_t* first, uint8_t* last, uint8_t* destEnd);

void __thiscall fn_00681470(void* self, void* /*unused*/, uint8_t* where, uint32_t count, const void* src) {
    struct Range8Buf {
        uint32_t w0;
        uint8_t* begin;
        uint32_t w8;
        uint32_t wC;
    };
    Range8Buf local{};
    ext_0049EEE0(&local, src);

    auto elems = [](const uint8_t* b, const uint8_t* e) -> uint32_t {
        return b ? static_cast<uint32_t>((e - b) >> 4) : 0u;
    };

    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = elems(first, lift_field<uint8_t*>(self, 0x0C));

    if (count != 0) {
        uint8_t* last = lift_field<uint8_t*>(self, 0x08);
        uint32_t size = elems(first, last);
        if (0x0FFFFFFFu - size < count) {
            ext_00405FB0(self);
        }

        size = elems(first, last);
        if (cap < size + count) {
            uint32_t half = cap >> 1;
            uint32_t new_cap = (0x0FFFFFFFu - half < cap) ? 0u : cap + half;
            size = elems(first, last);
            if (new_cap < size + count) {
                new_cap = size + count;
            }

            uint8_t* newbuf = static_cast<uint8_t*>(ext_00480310(new_cap));
            uint8_t* oldfirst = lift_field<uint8_t*>(self, 0x04);
            uint8_t* oldlast = lift_field<uint8_t*>(self, 0x08);
            uint8_t* newpos = nullptr;
            try {
                newpos = ext_00681170(oldfirst, where, newbuf, self);
                uint8_t* dest2 = ext_006813D0(self, newpos, count, &local);
                ext_00681170(where, oldlast, dest2, self);
            } catch (...) {
                ext_006813B0(self, 0u, newpos, newbuf);
                ext_006A5C5C(newbuf);
                ext_006A6DD2(nullptr, nullptr);
            }

            uint32_t total = count + elems(oldfirst, oldlast);
            if (oldfirst != nullptr) {
                ext_006812A0(oldfirst, oldlast);
                ext_006A5C5C(oldfirst);
            }

            lift_field<uint8_t*>(self, 0x0C) = newbuf + (static_cast<uintptr_t>(new_cap) << 4);
            lift_field<uint8_t*>(self, 0x08) = newbuf + (static_cast<uintptr_t>(total) << 4);
            lift_field<uint8_t*>(self, 0x04) = newbuf;
        } else {
            uint32_t after = elems(where, last);
            if (after >= count) {
                uint32_t bytes = count << 4;
                uint8_t* move_first = last - bytes;
                uint32_t* ret = ext_00681380(self, move_first, last, last);
                lift_field<uint8_t*>(self, 0x08) = reinterpret_cast<uint8_t*>(ret);
                ext_00569470(where, move_first, last);
                ext_00681110(where, where + bytes, &local);
            } else {
                uint32_t bytes = count << 4;
                ext_00681380(self, where, last, where + bytes);
                uint32_t rem = count - after;
                ext_006813D0(self, last, rem, &local);
                lift_field<uint8_t*>(self, 0x08) = last + bytes;
                ext_00681110(where, last, &local);
            }
        }
    }

    if (local.begin != nullptr) {
        ext_006A5C5C(local.begin);
    }
}
} // namespace lift_00681470

// [0x00681730] sub_00681730 (228 bytes)
namespace lift_00681730 {
extern void ext_00681470(void* self, void* unused, uint8_t* where, uint32_t count, const void* src);
extern void ext_00681410(void* self, void* out_iter, void* first_cont, uint8_t* first_ptr, void* last_cont, uint8_t* last_ptr);
extern void ext_006A5C5C(uint32_t arg);
extern uint32_t mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

struct Vec16Val {
    uint32_t words[4];
};

// @name Vector16::resize
// @class Vector16
// @summary Resizes a vector of 16-byte elements to n: grows by n-size via ext_00681470 when n > size, erases [begin+n*16, end) via ext_00681410 when n < size, no-op when n == size or empty.
// @field Vector16 +0x04 uint8_t* begin
// @field Vector16 +0x08 uint8_t* end
void fn_00681730(void* self, uint32_t n, Vec16Val val) {
    // Calls through the IAT slot for _invalid_parameter_noinfo; the original
    // asm continues execution after each such call, so we do the same.
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* const end   = lift_field<uint8_t*>(self, 0x08);

    const uint32_t size = (begin != nullptr)
        ? static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 4)
        : 0u;

    // Grow path: n > size.
    if (n > size) {
        if (begin > end) {
            invalid_parameter();
        }
        ext_00681470(self, self, end, n - size, &val);
    } else if (begin != nullptr && n < size) {
        // Shrink path: n < size, buffer non-empty.
        if (begin > end) {
            invalid_parameter();
        }
        if (begin > end) {
            invalid_parameter();
        }

        uint8_t* const newpos = begin + static_cast<size_t>(n) * 16u;
        if (newpos > end || newpos < begin) {
            invalid_parameter();
        }

        uint32_t out_iter[2] = {0u, 0u};
        ext_00681410(self, out_iter, self, newpos, self, end);
    }

    // Common exit: if val.words[1] is nonzero, forward it to MFC80 ord_764.
    if (val.words[1] != 0) {
        ext_006A5C5C(val.words[1]);
    }
}
} // namespace lift_00681730

// [0x00681970] sub_00681970 (298 bytes)
namespace lift_00681970 {
extern int mem_00925134;
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self);
// Known callee 0x00406940: StringVector::assign_00406940 (Copy-assigns a 28-byte std::string vector from other (self != other); returns self.)
extern void ext_00406940(void* self, void* other);
// Known callee 0x00596660: eraseInt32Range (Erases [first,last) from a 4-byte-element buffer; writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void* out, void* a2, void* first, void* a4, void* last);
// Known callee 0x004909E0: vectorResize_004909E0 (Resizes a 4-byte-element vector (begin at +0x04, end at +0x08) to n elements; the value slot is a float bit pattern.)
extern void ext_004909E0(void* self, uint32_t n, void* value);
// Known callee 0x00681410: sub_00681410 (Auto-lifted clone of eraseStringVectorRange: erases [first,last) of a 16-byte-element vector.)
extern void ext_00681410(void* self, void* out, void* first_container, void* first_ptr, void* last_container, void* last_ptr);
// Known callee 0x00681730: Vector16::resize (Resizes a vector of 16-byte elements to n, filling with val.)
struct Vec16Arg {
    uint32_t words[4];
};
extern void ext_00681730(void* self, uint32_t n, Vec16Arg val);
// Known callee 0x00679A30: QueryPerformanceCounterFromSelf (Reads the DWORD at [self] and passes it to QueryPerformanceCounter.)
extern void ext_00679A30(void* self);
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field.)
extern void ext_0065C650(void* self);

// @name assignFromStringVector_00681970
// @summary Copy-assigns the 28-byte string vector at self+0x00 from other under the lock at +0x30, resets the 4-byte vector at +0x20 and the 16-byte vector at +0x10 to match other's element count, then stamps the perf-counter DWORD at +0x34, sets the flag at +0x38 and zeroes the float at +0x40.
// @field Unknown +0x14 uint8_t* field_0x14
// @field Unknown +0x18 uint8_t* field_0x18
// @field Unknown +0x24 uint8_t* field_0x24
// @field Unknown +0x28 uint8_t* field_0x28
// @field Unknown +0x30 CriticalSectionLock field_0x30
// @field Unknown +0x34 DWORD field_0x34
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x40 float field_0x40
void fn_00681970(void* self, void* other) {
    // MSVC _SCL_SECURE begin<=end asserts (call through IAT slot to _invalid_parameter_noinfo)
    // are unreachable for valid vectors and are omitted; slot referenced for metadata only.
    (void)&mem_00925134;

    ext_0065C640(static_cast<char*>(self) + 0x30);

    // Element count of other (28-byte std::string elements); 0 when its begin is null.
    uint32_t n = 0;
    uint8_t* other_begin = lift_field<uint8_t*>(other, 0x04);
    if (other_begin != nullptr) {
        uint8_t* other_end = lift_field<uint8_t*>(other, 0x08);
        n = static_cast<uint32_t>((other_end - other_begin) / 28);
    }

    ext_00406940(self, other);

    // Vector of 4-byte elements at +0x20 (begin +0x24, end +0x28): clear, then resize to n with 0.0f.
    void* vec4 = static_cast<char*>(self) + 0x20;
    uint8_t* a_begin = lift_field<uint8_t*>(self, 0x24);
    uint8_t* a_end = lift_field<uint8_t*>(self, 0x28);
    uint32_t erase4_out[2] = {};
    ext_00596660(vec4, erase4_out, vec4, a_begin, vec4, a_end);
    ext_004909E0(vec4, n, nullptr);

    // Vector of 16-byte elements at +0x10 (begin +0x14, end +0x18): clear, then resize to n with zeros.
    void* vec16 = static_cast<char*>(self) + 0x10;
    uint8_t* b_begin = lift_field<uint8_t*>(self, 0x14);
    uint8_t* b_end = lift_field<uint8_t*>(self, 0x18);
    uint32_t erase16_out[4] = {};
    ext_00681410(vec16, erase16_out, vec16, b_begin, vec16, b_end);
    Vec16Arg zero_val{};
    ext_00681730(vec16, n, zero_val);

    lift_field<uint8_t>(self, 0x38) = 1;
    ext_00679A30(static_cast<char*>(self) + 0x34);
    lift_field<float>(self, 0x40) = 0.0f;
    ext_0065C650(static_cast<char*>(self) + 0x30);
}
} // namespace lift_00681970

// [0x0068B540]
namespace lift_0068B540 {
// @name syncFromResolvedTarget_0068B540
// @class XMLSchema
// @summary Resolves a target object, copies fields and strings conditionally based on flags, and dispatches virtual slot 9.
// @field Self +0x04 void* field_0x04
// @field Self +0x0C void* target
// @field Self +0x2C uint8_t field_0x2C
// @field Self +0x40 uint32_t field_0x40
// @field Self +0x48 uint32_t field_0x48
// @field Self +0x54 std::string field_0x54
// @field Self +0x70 uint32_t field_0x70
// @field Self +0x74 uint32_t field_0x74
// @field Self +0x78 std::string field_0x78
// @field Self +0x94 std::string field_0x94
// @field Self +0xB1 uint8_t field_0xB1
// @field Self +0xB2 uint8_t field_0xB2
// @field Self +0xB3 uint8_t field_0xB3
// @field Self +0xB4 uint8_t field_0xB4
// @field Self +0xB5 uint8_t field_0xB5
// @field Self +0xB6 uint8_t field_0xB6
// @field Self +0xB7 uint8_t field_0xB7
// @field Self +0xB8 uint8_t field_0xB8
// @field Self +0xB9 uint8_t field_0xB9
// @field Self +0xBA uint8_t field_0xBA
// @field Self +0xBB uint8_t field_0xBB
// @field Self +0xBC std::string field_0xBC
// @field Self +0xD8 std::string field_0xD8
// @field Self +0xF8 uint8_t field_0xF8
// @field Self +0x130 uint8_t field_0x130
// @field Self +0x140 uint8_t field_0x140


extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FDC;
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void);
void* ext_0067A100(void* self, void* arg);
void ext_00687260(void* self, const std::string* src, std::string* dst, uint32_t mask);
void ext_00687280(void* self, uint32_t val, uint32_t* out, uint32_t mask);
void ext_006872A0(void* self, uint8_t val, uint8_t* out, uint32_t mask);
void ext_00689A10(void* dst, const void* src);
void ext_006898A0(void* dst, const void* src);
void* ext_00689F90(void* dst, const void* src);
void* ext_00687230(void* self);

void fn_0068B540(void* self) {
    if (lift_field<uint32_t>(self, 0x40) == 0) {
        std::string msg;
        reinterpret_cast<void (*)(void*, const char*)>(mem_00924FE4)(&msg, reinterpret_cast<const char*>(0x98DC60));
        uint8_t exc[32]{};
        ext_00403560(exc, &msg);
        ext_006A6DD2();
    }

    void* target = ext_0067A100(lift_field<void*>(self, 0x04), &lift_field<uint8_t>(self, 0x2C));
    lift_field<void*>(self, 0x0C) = target;

    lift_field<uint32_t>(self, 0x48) = lift_field<uint32_t>(target, 0x48);
    ext_00687260(self, &lift_field<std::string>(target, 0x54), &lift_field<std::string>(self, 0x54), 0x1);
    ext_00687280(self, lift_field<uint32_t>(target, 0x74), &lift_field<uint32_t>(self, 0x74), 0x4);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB1), &lift_field<uint8_t>(self, 0xB1), 0x40);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB4), &lift_field<uint8_t>(self, 0xB4), 0x200);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB5), &lift_field<uint8_t>(self, 0xB5), 0x400);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB6), &lift_field<uint8_t>(self, 0xB6), 0x800);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB7), &lift_field<uint8_t>(self, 0xB7), 0x1000);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB8), &lift_field<uint8_t>(self, 0xB8), 0x2000);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB9), &lift_field<uint8_t>(self, 0xB9), 0x4000);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xBA), &lift_field<uint8_t>(self, 0xBA), 0x8000);
    ext_00687260(self, &lift_field<std::string>(target, 0xBC), &lift_field<std::string>(self, 0xBC), 0x10000);
    ext_00687260(self, &lift_field<std::string>(target, 0xD8), &lift_field<std::string>(self, 0xD8), 0x20000);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xBB), &lift_field<uint8_t>(self, 0xBB), 0x40000);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB2), &lift_field<uint8_t>(self, 0xB2), 0x80);
    ext_006872A0(self, lift_field<uint8_t>(target, 0xB3), &lift_field<uint8_t>(self, 0xB3), 0x100);

    ext_00689A10(&lift_field<uint8_t>(self, 0x140), &lift_field<uint8_t>(target, 0x140));
    ext_006898A0(&lift_field<uint8_t>(self, 0x130), &lift_field<uint8_t>(target, 0x130));
    ext_00689F90(&lift_field<uint8_t>(self, 0xF8), &lift_field<uint8_t>(target, 0xF8));

    reinterpret_cast<void (*)(void*, const void*)>(mem_00924FDC)(&lift_field<uint8_t>(self, 0x78), &lift_field<uint8_t>(target, 0x78));
    reinterpret_cast<void (*)(void*, const void*)>(mem_00924FDC)(&lift_field<uint8_t>(self, 0x94), &lift_field<uint8_t>(target, 0x94));
    lift_field<uint32_t>(self, 0x70) = lift_field<uint32_t>(target, 0x70);

    void* slot9 = ext_00687230(self);
    reinterpret_cast<void (*)(void*)>(slot9)(self);
}
} // namespace lift_0068B540

// [0x006822D0]
namespace lift_006822D0 {
// @name serializeStringRangeBase64
// @summary Writes a 32-bit element count, then appends each 28-byte std::string element in [begin,end) (with NUL terminator) into a temp byte vector, and base64-encodes that vector into *out (plus a 0x7F character).
// @field Unknown +0x14 uint8_t* m_begin
// @field Unknown +0x18 uint8_t* m_end

extern void* __thiscall ext_006A0670(void* self);
extern void __thiscall ext_00698ED0(void* self, uint32_t value);
extern void __thiscall ext_00698F80(void* self, const void* str);
extern void __thiscall ext_00698960(void* self, void* out);
extern void __thiscall ext_00436F30(void* self);

extern void (*mem_00925134)();
extern void (__thiscall* mem_00924EA8)(void* self);

extern void __thiscall fn_006822D0(void* self, void* out) {
    alignas(16) uint8_t temp[0x10];
    ext_006A0670(temp);

    uint8_t* begin = lift_field<uint8_t*>(self, 0x14);
    uint8_t* end = lift_field<uint8_t*>(self, 0x18);
    uint32_t count = 0;
    if (begin != nullptr) {
        count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) / 28);
    }
    ext_00698ED0(temp + 4, count);

    mem_00924EA8(out);

    uint8_t* it = lift_field<uint8_t*>(self, 0x14);
    if (it > lift_field<uint8_t*>(self, 0x18)) {
        mem_00925134();
    }
    uint8_t* last = lift_field<uint8_t*>(self, 0x18);
    if (lift_field<uint8_t*>(self, 0x14) > last) {
        mem_00925134();
    }

    while (it != last) {
        if (it >= lift_field<uint8_t*>(self, 0x18)) {
            mem_00925134();
        }
        ext_00698F80(temp + 4, it);
        if (it >= lift_field<uint8_t*>(self, 0x18)) {
            mem_00925134();
        }
        it += 28;
    }

    ext_00698960(temp + 4, out);
    ext_00436F30(temp);
}
} // namespace lift_006822D0

// [0x00682D40]
namespace lift_00682D40 {
extern uint32_t __thiscall ext_0065E530(void* self, uint32_t arg0);

// @name VMCSModes::DefaultImplementation::registerNodeIfNeeded_00682D40
// @class VMCSModes::DefaultImplementation
// @summary If arg1 is 0 or field_0x88 is -1, and the object at +0x28 reports true via vtable slot 0x58, stores ext_0065E530(arg0, self+0x4) into field_0x88.
// @field Unknown +0x04 BYTE field_0x04 (address taken only, passed to ext_0065E530; not dereferenced here)
// @field Unknown +0x28 void* field_0x28 (object pointer; its vtable slot +0x58 is called as a predicate)
// @field Unknown +0x88 int32_t field_0x88 (checked against -1 when arg1 != 0; written with return value of ext_0065E530)
extern void __thiscall fn_00682D40(void* self, uint32_t arg0, uint8_t arg1) {
    const uintptr_t selfAddr = reinterpret_cast<uintptr_t>(self);

    if (arg1 != 0 && *reinterpret_cast<int32_t*>(selfAddr + 0x88u) != -1) {
        return;
    }

    const uint32_t objAddr = *reinterpret_cast<uint32_t*>(selfAddr + 0x28u);
    const uint32_t vtbl = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(objAddr));
    const uint32_t predFn = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtbl + 0x58u));

    using PredicateFn = uint8_t(__thiscall*)(void* self);
    const uint8_t ok = reinterpret_cast<PredicateFn>(static_cast<uintptr_t>(predFn))(
        reinterpret_cast<void*>(static_cast<uintptr_t>(objAddr)));
    if (ok == 0) {
        return;
    }

    const uint32_t subobjectAddr = static_cast<uint32_t>(selfAddr + 0x4u);
    const uint32_t r = ext_0065E530(reinterpret_cast<void*>(static_cast<uintptr_t>(arg0)),
                                    subobjectAddr);
    *reinterpret_cast<uint32_t*>(selfAddr + 0x88u) = r;
}
} // namespace lift_00682D40

// [0x00689270] sub_00689270 (756 bytes)
namespace lift_00689270 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self);
// Known callee 0x0049AD70: Unknown::SpanDividedBy36OrZero (Returns 0 if field +0x04 is zero; otherwise (field +0x08 - field +0x04) / 36 (signed, truncating).)
extern std::int32_t ext_0049AD70(void* self);
// Known callee 0x004277B0: std_allocate_36byte_array (Allocates an array of 36-byte elements with overflow check, throwing std::bad_alloc on overflow.)
extern void* ext_004277B0(std::uint32_t count, std::uint32_t zero);
// Known callee 0x00687FC0: copyStringRecordRange_00687FC0 (Copy-constructs a range of 0x24-byte records (u32, u8, std::string) into dst; on throw, destroys built strings and rethrows. Called with 6 cdecl args: srcBegin, srcEnd, dst, self, newBuf, zero.)
extern std::uint8_t* ext_00687FC0(std::uint8_t* srcBegin, std::uint8_t* srcEnd, std::uint8_t* dst,
                                      void* self, std::uint8_t* newBuf, std::uint32_t zero);
// Known callee 0x00688C10: sub_00688C10 (Auto-lifted identical-shape clone of 0x00501090 (copyConstructElementRangeEnd). thiscall: self in ecx, then begin, count, rhs.)
extern std::uint8_t* ext_00688C10(void* self, std::uint8_t* begin, std::uint32_t count, const void* rhs);
// Known callee 0x00688BE0: DestroyStringRange (Destroys the std::string member (at +0x08) of each 0x24-byte element in [begin, end). thiscall: self in ecx.)
extern void ext_00688BE0(void* self, std::uint8_t* begin, std::uint8_t* end);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 (operator delete).)
extern void ext_006A5C5C(void* p);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException; called with (0, 0) to rethrow.)
extern void ext_006A6DD2(void* exc, void* throwInfo);
// Known callee 0x00688D30: sub_00688D30 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall). thiscall: self in ecx, then first, last, out.)
extern std::uint8_t* ext_00688D30(void* self, const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out);
// Known callee 0x006878E0: fill_0x24_array (Fills a range [begin, end) of 0x24-byte structs by copying fields and std::string at +0x08 from value)
extern void ext_006878E0(std::uint8_t* begin, std::uint8_t* end, const void* value);
// Known callee 0x00688700: sub_00688700 (Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).)
extern std::uint32_t ext_00688700(std::uint8_t* begin, std::uint8_t* end, std::uint8_t* dst);
// .rdata IAT slots for MSVCP80 basic_string<char>: copy-ctor (0x924FE0) and dtor (0x924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name insertCopiesOfStringRecord_00689270
// @class MetaXMLElement
// @summary Inserts `count` copies of the 0x24-byte record (u32, u8, std::string) at *value before pos in a begin/end/capEnd vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_00689270(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x071C71C7u;
    constexpr std::size_t kElemSize = 0x24u;

    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    // Local copy of *value: u32 at +0, u8 at +4, std::string at +8.
    alignas(4) std::uint8_t tmp[kElemSize];
    const auto* src = static_cast<const std::uint8_t*>(value);
    *reinterpret_cast<std::uint32_t*>(tmp) = *reinterpret_cast<const std::uint32_t*>(src);
    tmp[4] = src[4];
    reinterpret_cast<void (*)(void*, const void*)>(static_cast<std::uintptr_t>(mem_00924FE0))(tmp + 8, src + 8);
    struct TempRecord {
        std::uint8_t* p;
        ~TempRecord() {
            reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(mem_00924FF4))(p + 8);
        }
    } guard{tmp};

    if (count == 0) {
        return;
    }

    std::uint8_t* const oldBegin = lift_field<std::uint8_t*>(self, 0x04);
    std::uint8_t* const oldEnd   = lift_field<std::uint8_t*>(self, 0x08);
    std::uint8_t* const oldCap   = lift_field<std::uint8_t*>(self, 0x0C);

    const std::uint32_t capCount = oldBegin ? elemCount(oldBegin, oldCap) : 0u;
    const std::uint32_t size     = oldBegin ? elemCount(oldBegin, oldEnd) : 0u;

    if (kMaxElements - size < count) {
        ext_00405FB0(self);  // throws length_error
    }
    const std::uint32_t needed = size + count;

    if (capCount < needed) {
        // Geometric growth, falling back to exactly `needed` on overflow.
        const std::uint32_t half = capCount >> 1;
        std::uint32_t newCap = (kMaxElements - half >= capCount) ? capCount + half : 0u;
        if (newCap < needed) {
            newCap = static_cast<std::uint32_t>(ext_0049AD70(self)) + count;
        }

        std::uint8_t* const newBuf = static_cast<std::uint8_t*>(ext_004277B0(newCap, 0u));
        std::uint8_t* built = newBuf;
        try {
            std::uint8_t* const afterPrefix = ext_00687FC0(oldBegin, pos, newBuf, self, newBuf, 0u);
            built = afterPrefix;
            std::uint8_t* const afterInsert = ext_00688C10(self, afterPrefix, count, tmp);
            built = afterInsert;
            built = ext_00687FC0(pos, oldEnd, afterInsert, self, afterInsert, 0u);
        } catch (...) {
            ext_00688BE0(self, newBuf, built);
            ext_006A5C5C(newBuf);
            ext_006A6DD2(nullptr, nullptr);
        }

        if (oldBegin) {
            ext_00688BE0(self, oldBegin, oldEnd);
            ext_006A5C5C(oldBegin);
        }
        lift_field<std::uint8_t*>(self, 0x0C) = newBuf + kElemSize * newCap;
        lift_field<std::uint8_t*>(self, 0x08) = newBuf + kElemSize * needed;
        lift_field<std::uint8_t*>(self, 0x04) = newBuf;
        return;
    }

    // Enough capacity: shift the tail and fill in place.
    const std::uint32_t tail = elemCount(pos, oldEnd);
    const std::size_t spanBytes = kElemSize * static_cast<std::size_t>(count);
    if (tail < count) {
        ext_00688D30(self, pos, oldEnd, pos + spanBytes);
        ext_00688C10(self, oldEnd, count - tail, tmp);
        lift_field<std::uint8_t*>(self, 0x08) = oldEnd + spanBytes;
        ext_006878E0(pos, oldEnd, tmp);
    } else {
        std::uint8_t* const midBegin = oldEnd - spanBytes;
        lift_field<std::uint8_t*>(self, 0x08) = ext_00688D30(self, midBegin, oldEnd, oldEnd);
        ext_00688700(pos, midBegin, oldEnd);
        ext_006878E0(pos, pos + spanBytes, tmp);
    }
}
} // namespace lift_00689270

// [0x00688F60]
namespace lift_00688F60 {
// @name Vector44::insertCopiesOf44ByteElement
// @class Vector44
// @summary Inserts `count` copies of the 0x2C-byte element at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd

// Callee declarations (ABI as observed at each call site in the original asm).
void __thiscall ext_00405FB0(void* self);                                          // throwErrorFromLiteral (throws)
std::int32_t __thiscall ext_00675DB0(void* self);                                  // current size (identical-shape clone)
void* __stdcall ext_00699810(std::uint32_t count, std::uint32_t zero);             // allocate count*0x2C bytes
std::uint8_t* ext_00687F10(std::uint8_t* first, std::uint8_t* last, std::uint8_t* dest,
                           void* self, std::uint32_t argA, std::uint32_t argB);   // copy-construct range, returns end
std::uint8_t* __stdcall ext_00688BA0(std::uint8_t* base, std::uint32_t index,
                                     const void* arg2);                           // fill `index` copies, returns end
void __thiscall ext_00688B20(void* self, std::uint8_t* begin, std::uint8_t* end); // destroy range
void ext_006A5C5C(void* p);                                                        // operator delete
std::uint8_t* __thiscall ext_00688AF0(void* self, std::uint8_t* first,
                                      std::uint8_t* last, std::uint8_t* out);     // range copy-construct, returns end
void ext_00687890(std::uint8_t* first, std::uint8_t* last, const void* val);       // fill range with val
std::uint32_t ext_006886D0(std::uint32_t begin, std::uint32_t end, std::uint32_t value); // relocate range

extern int mem_00924FE0;   // MSVCP80 basic_string copy-ctor (IAT slot)
extern int mem_00924FF4;   // MSVCP80 basic_string dtor (IAT slot)

namespace {

constexpr std::uint32_t kMaxElements = 0x05D1745Du;
constexpr std::uint32_t kElemSize = 0x2Cu;

using StrCopyCtorFn = void (__thiscall*)(void* self, const void* src);
using StrDtorFn = void (__thiscall*)(void* self);

inline void strCopyCtor(void* dst, const void* src) {
    reinterpret_cast<StrCopyCtorFn>(static_cast<std::uintptr_t>(mem_00924FE0))(dst, src);
}

inline void strDtor(void* self) {
    reinterpret_cast<StrDtorFn>(static_cast<std::uintptr_t>(mem_00924FF4))(self);
}

inline std::uint32_t elemCount(const std::uint8_t* from, const std::uint8_t* to) {
    return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
}

inline std::ptrdiff_t bytesFor(std::uint32_t count) {
    return static_cast<std::ptrdiff_t>(count) * static_cast<std::ptrdiff_t>(kElemSize);
}

inline std::uint32_t u32(const void* p) {
    return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(p));
}

// Local copy of the element being inserted: 4 dwords, then a std::string at +0x10.
class ElemCopy {
public:
    explicit ElemCopy(const std::uint8_t* src) {
        std::memcpy(bytes_, src, 0x10);
        strCopyCtor(bytes_ + 0x10, src + 0x10);
    }
    ~ElemCopy() { strDtor(bytes_ + 0x10); }
    ElemCopy(const ElemCopy&) = delete;
    ElemCopy& operator=(const ElemCopy&) = delete;

    const std::uint8_t* get() const { return bytes_; }

private:
    std::uint8_t bytes_[kElemSize];
};

} // namespace

void __thiscall fn_00688F60(void* self, void* unusedArg8, std::uint8_t* pos,
                            std::uint32_t count, const std::uint8_t* value) {
    (void)unusedArg8;  // [ebp+0x08] is never read by the original.

    const ElemCopy tmp(value);
    if (count == 0) {
        return;
    }

    std::uint8_t* begin = lift_field<std::uint8_t*>(self, 0x04);
    std::uint8_t* end   = lift_field<std::uint8_t*>(self, 0x08);
    std::uint8_t* cap   = lift_field<std::uint8_t*>(self, 0x0C);

    const std::uint32_t capCount = begin ? elemCount(begin, cap) : 0u;
    const std::uint32_t oldSize  = begin ? elemCount(begin, end) : 0u;
    if (kMaxElements - oldSize < count) {
        ext_00405FB0(nullptr);   // throws length error
    }
    const std::uint32_t newSize = oldSize + count;

    if (capCount >= newSize) {
        // Enough capacity: insert in place.
        const std::uint32_t after = elemCount(pos, end);
        const std::ptrdiff_t n = bytesFor(count);

        if (after >= count) {
            std::uint8_t* const tailStart = end - n;
            end = ext_00688AF0(self, tailStart, end, end);
            lift_field<std::uint8_t*>(self, 0x08) = end;
            ext_006886D0(u32(pos), u32(tailStart), u32(end - n));
            ext_00687890(pos, pos + n, tmp.get());
        } else {
            const std::uint8_t* const oldEnd = end;
            ext_00688AF0(self, pos, end, pos + n);
            ext_00688BA0(end, count - after, tmp.get());
            end += n;
            lift_field<std::uint8_t*>(self, 0x08) = end;
            ext_00687890(pos, const_cast<std::uint8_t*>(oldEnd), tmp.get());
        }
        return;
    }

    // Reallocate with geometric growth (cap + cap/2, saturating).
    const std::uint32_t half = capCount >> 1;
    std::uint32_t newCap = (kMaxElements - half >= capCount) ? capCount + half : 0u;
    if (newCap < newSize) {
        newCap = static_cast<std::uint32_t>(ext_00675DB0(self)) + count;
    }

    std::uint8_t* const newBase = static_cast<std::uint8_t*>(ext_00699810(newCap, 0u));
    std::uint8_t* built = newBase;
    try {
        std::uint8_t* const prefixEnd = ext_00687F10(begin, pos, newBase, self, count, 0u);
        built = prefixEnd;
        std::uint8_t* const fillEnd = ext_00688BA0(prefixEnd, count, tmp.get());
        built = fillEnd;
        ext_00687F10(pos, end, fillEnd, self, count, 0u);
    } catch (...) {
        ext_00688B20(self, newBase, built);
        ext_006A5C5C(newBase);
        throw;
    }

    if (begin) {
        ext_00688B20(self, begin, end);
        ext_006A5C5C(begin);
    }

    lift_field<std::uint8_t*>(self, 0x04) = newBase;
    lift_field<std::uint8_t*>(self, 0x08) = newBase + bytesFor(newSize);
    lift_field<std::uint8_t*>(self, 0x0C) = newBase + bytesFor(newCap);
}
} // namespace lift_00688F60

// [0x00682590]
namespace lift_00682590 {
// Callees (signatures from liftwork metadata / asm call sites).
extern void __thiscall ext_004DA180(void* self, uint32_t count);
extern void __thiscall ext_00673C20(void* self);
extern void __cdecl ext_00682280(void* begin, void* end, void* gen, uint32_t extra);

// Import slots (MSVCP80 std::string ctor/assign, MSVCR80 _invalid_parameter_noinfo).
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00925134;

// Invalid-parameter path: calls through the IAT slot, as the original does, then aborts.
[[noreturn]] static void lift_invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    std::abort();
}

// Iterator state held in the caller frame at [esp+0x1c] (container) and [esp+0x20] (node).
struct Cursor {
    uint8_t* container;
    uint8_t* node;
};

// @name fillAndShuffleStrings_00682590
// @summary Resizes the std::string vector at +0x10 to count +0x0C, copies each string of the node list rooted at +0x08 into it (advancing the cursor via ext_00673C20), then shuffles the vector via ext_00682280 when non-empty.
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 uint8_t* field_0x14
// @field Unknown +0x18 uint8_t* field_0x18
void __thiscall fn_00682590(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);
    uint8_t* const expected_container = base + 0x04;

    // Temporary std::string (28 bytes) default-constructed through the ctor slot.
    alignas(8) uint8_t temp[0x1C];
    reinterpret_cast<void* (*)(void*)>(static_cast<uintptr_t>(mem_00924FE8))(temp);

    const uint32_t count = lift_field<uint32_t>(self, 0x0C);
    ext_004DA180(base + 0x10, count);

    // Head of the node list; its first node is the initial cursor node.
    uint8_t* const head = lift_field<uint8_t*>(self, 0x08);
    uint8_t* const first = *reinterpret_cast<uint8_t* const*>(head);

    Cursor cur{expected_container, first};
    uint32_t i = 0;

    for (;;) {
        // Cursor must belong to this container (original: edi must equal this+4).
        if (cur.container != expected_container) {
            lift_invalid_parameter();
        }
        if (cur.node == head) {
            break;
        }

        uint8_t* const src = cur.node + 0x0C;  // string payload of the current node
        uint8_t* const vbegin = lift_field<uint8_t*>(self, 0x14);
        uint8_t* const vend = lift_field<uint8_t*>(self, 0x18);

        if (vbegin == nullptr) {
            lift_invalid_parameter();
        }
        // Element stride is 0x1C (28-byte std::string); i must be within the vector.
        const ptrdiff_t size = (vend - vbegin) / 0x1C;
        if (static_cast<ptrdiff_t>(i) >= size) {
            lift_invalid_parameter();
        }

        const ptrdiff_t off = static_cast<ptrdiff_t>(i) * 0x1C;
        void* const dst = vbegin + off;
        // std::string::operator=(const std::string&) through the IAT slot (thiscall: self first).
        reinterpret_cast<void* (*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);

        ++i;
        ext_00673C20(&cur);
    }

    uint8_t* const vbegin = lift_field<uint8_t*>(self, 0x14);
    uint8_t* const vend = lift_field<uint8_t*>(self, 0x18);
    if (reinterpret_cast<uintptr_t>(vbegin) > reinterpret_cast<uintptr_t>(vend)) {
        lift_invalid_parameter();
    }
    if (vbegin != vend) {
        ext_00682280(vbegin, vend, &cur, 0);
    }
}
} // namespace lift_00682590

// [0x00686830] sub_00686830 (812 bytes)
namespace lift_00686830 {
extern void* ext_0049BD50(void* self, const void* src);
extern void ext_00405FB0(void* self);
extern int32_t ext_00682E20(void* self);
extern void* ext_00682E50(uint32_t count);
extern void* ext_00685DA0(void* srcBegin, void* srcEnd, void* dstBegin);
extern void* ext_00686740(void* base, uint32_t index, const void* arg2);
extern void ext_00686710(void* begin, void* end);
extern void ext_006A5C5C(void* buffer);
extern void* ext_00686800(void* self, const void* first, const void* last, void* out);
extern void ext_00686180(void* first, void* last, const void* src);
extern uint32_t ext_00686780(void* begin, void* end, void* dstEnd);
extern void ext_00682FD0(void* self);

namespace {
constexpr uint32_t kElemSize = 0x94;
constexpr uint32_t kMaxElements = 0x1BACF91;

// Signed element count of [first, last) in 0x94-byte records (truncating).
inline int32_t elemsBetween(const uint8_t* first, const uint8_t* last) {
    return static_cast<int32_t>((last - first) / static_cast<ptrdiff_t>(kElemSize));
}

// Element count with the original's null-begin shortcut.
inline int32_t countBetween(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return elemsBetween(first, last);
}

inline uint8_t* advanceElems(uint8_t* p, ptrdiff_t n) {
    return p + n * static_cast<ptrdiff_t>(kElemSize);
}
} // namespace

// @name Vector148::insertCountCopies_00686830
// @class Vector148
// @summary Inserts count copies of a 0x94-byte record (uint32 key + 0x90-byte subobject) at pos in the vector at self (begin +0x04, end +0x08, capacity end +0x0C); reallocates when needed and throws on overflow.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0C uint8_t* field_0x0c
void fn_00686830(void* self, void* sret_unused, void* pos, uint32_t count, const void* value) {
    (void)sret_unused;

    auto* base = static_cast<uint8_t*>(self);
    uint8_t*& begin = *reinterpret_cast<uint8_t**>(base + 0x04);
    uint8_t*& end = *reinterpret_cast<uint8_t**>(base + 0x08);
    uint8_t*& cap = *reinterpret_cast<uint8_t**>(base + 0x0C);

    // Local copy of the source record (ebp-0xb0 key, ebp-0xac subobject); the
    // subobject is destroyed on every exit path.
    struct TempRecord {
        uint32_t key;
        uint8_t sub[0x90];
        ~TempRecord() { ext_00682FD0(sub); }
    } tmp;
    tmp.key = *static_cast<const uint32_t*>(value);
    ext_0049BD50(tmp.sub, static_cast<const uint8_t*>(value) + 4);

    if (count == 0) {
        return;
    }

    uint8_t* const posPtr = static_cast<uint8_t*>(pos);
    uint8_t* const oldBegin = begin;
    uint8_t* const oldEnd = end;
    const uint32_t oldSize = static_cast<uint32_t>(countBetween(oldBegin, oldEnd));

    if (kMaxElements - oldSize < count) {
        ext_00405FB0(self);
    }

    const uint32_t capCount = static_cast<uint32_t>(countBetween(oldBegin, cap));

    if (capCount >= oldSize + count) {
        // Enough capacity: shift elements in place.
        const uint32_t elemsAfter = static_cast<uint32_t>(elemsBetween(posPtr, oldEnd));
        if (elemsAfter >= count) {
            uint8_t* const tailStart = advanceElems(oldEnd, -static_cast<ptrdiff_t>(count));
            end = static_cast<uint8_t*>(ext_00686800(self, tailStart, oldEnd, oldEnd));
            ext_00686780(posPtr, tailStart, oldEnd);
            ext_00686180(posPtr, advanceElems(posPtr, static_cast<ptrdiff_t>(count)), &tmp);
        } else {
            const uint32_t extra = count - elemsAfter;
            ext_00686800(self, posPtr, oldEnd, advanceElems(posPtr, static_cast<ptrdiff_t>(count)));
            ext_00686740(oldEnd, extra, &tmp);
            end = advanceElems(oldEnd, static_cast<ptrdiff_t>(count));
            ext_00686180(posPtr, oldEnd, &tmp);
        }
        return;
    }

    // Reallocate: grow by 1.5x when that fits, otherwise use the scaled
    // heuristic plus count.
    uint32_t newCap = ((kMaxElements - capCount / 2) < capCount) ? 0u : capCount + capCount / 2;
    if (newCap < oldSize + count) {
        newCap = static_cast<uint32_t>(ext_00682E20(self)) + count;
    }

    uint8_t* const newBuf = static_cast<uint8_t*>(ext_00682E50(newCap));
    uint8_t* constructedEnd = newBuf;
    try {
        uint8_t* dst = static_cast<uint8_t*>(ext_00685DA0(oldBegin, posPtr, newBuf));
        constructedEnd = dst;
        dst = static_cast<uint8_t*>(ext_00686740(dst, count, &tmp));
        constructedEnd = dst;
        dst = static_cast<uint8_t*>(ext_00685DA0(posPtr, oldEnd, dst));
        constructedEnd = dst;
    } catch (...) {
        ext_00686710(newBuf, constructedEnd);
        ext_006A5C5C(newBuf);
        throw;
    }

    if (oldBegin != nullptr) {
        ext_00686710(oldBegin, oldEnd);
        ext_006A5C5C(oldBegin);
    }

    const uint32_t newSize = oldSize + count;
    begin = newBuf;
    end = advanceElems(newBuf, static_cast<ptrdiff_t>(newSize));
    cap = advanceElems(newBuf, static_cast<ptrdiff_t>(newCap));
}
} // namespace lift_00686830

// [0x006826D0] sub_006826D0 (334 bytes)
namespace lift_006826D0 {
// Known callee 0x006A0670: Unknown::zeroFields4_8_C (Zeroes the dwords at this+0x4, this+0x8 and this+0xC, and returns this.)
extern void* ext_006A0670(void* self);
// Known callee 0x00698E60: VectorU8::decodeFromBase64String (Resizes a uint8_t vector to str.size()-1 and decodes custom base64 from str into it)
extern void ext_00698E60(void* self, const void* str);
// Callee 0x00698A90 (22B, unnamed): thiscall, one stack pointer argument, returns a count in eax.
extern uint32_t ext_00698A90(void* self, uint32_t* out);
// Known callee 0x004DA180: Unknown::resizeStringVector (Resizes a vector of 28-byte std::string elements to n: grows by inserting n-size copies of val before end via ext_0040E8D0 when n > size, shrinks via ext_00406510 when n < size, no-op otherwise; then destroys the string val via the IAT dtor slot.)
extern void ext_004DA180(void* self, uint32_t n);
// Known callee 0x00698AD0: ByteVector::readString (Reads a null-terminated string at *offset_ptr into sret and advances *offset_ptr past it.)
extern void* ext_00698AD0(void* self, void* sret, uint32_t* offset_ptr);
// Known callee 0x00674150: StringMapTree::findOrInsertValue (Looks up key via lowerBound; if absent or key < found node, inserts it with the node as hint and returns a pointer to the mapped value (node+0x28).)
extern void* ext_00674150(void* self, const void* key);
// Callee 0x00436F30 (42B, unnamed): thiscall, no stack arguments; cleanup of the object at frame+0x18.
extern void ext_00436F30(void* self);
extern int mem_00924FE8;  // MSVCP80 std::string::basic_string() (thiscall)
extern int mem_00925134;  // MSVCR80 _invalid_parameter_noinfo
extern int mem_00924FDC;  // MSVCP80 std::string::operator=(const string&) (thiscall)
extern int mem_00924FF4;  // MSVCP80 std::string::~basic_string() (thiscall)

// @name NMData::TopLevelState::decodeStringTable_006826D0
// @class NMData::TopLevelState
// @summary Base64-decodes str into a byte buffer, reads a count and that many strings from it into self's string vector (self+0x10), and maps each stored string to its index in the StringMapTree at self+0x04.
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18

namespace {

using CtorFn = void (*)(void*);
using AssignFn = void* (*)(void*, const void*);
using NoArgFn = void (*)();

// Calls the MSVCR80 _invalid_parameter_noinfo through its IAT slot.
inline void invalid_parameter_noinfo() {
    (*reinterpret_cast<NoArgFn*>(&mem_00925134))();
}

// Element address for vec[i] on a 28-byte-element vector whose proxy-based
// begin/end pointers live at self+0x14 / self+0x18. Mirrors the bounds check
// the asm performs before each access; a failing check calls the invalid-parameter
// handler and then continues with the computed address, as the asm does.
inline uint8_t* elem_at(void* self, int32_t i) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x14);
    const uint32_t end = lift_field<uint32_t>(self, 0x18);
    const int32_t size = static_cast<int32_t>(end - begin) / 28;
    if (begin == 0 || !(static_cast<uint32_t>(i) < static_cast<uint32_t>(size))) {
        invalid_parameter_noinfo();
    }
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin + static_cast<uint32_t>(i) * 28u));
}

} // namespace

void fn_006826D0(void* self, const void* str) {
    // Stack frame of the original function. fr+0x00 is the temporary string
    // constructed before the loop, fr+0x10 the readString offset, fr+0x18 the
    // reader object, fr+0x28 the per-string temporary, fr+0x30 the count, and
    // fr+0x3C the decoded byte vector.
    alignas(8) uint8_t fr[0x80] = {};
    uint8_t* const P = fr;
    uint8_t* const decoded = fr + 0x3C;

    ext_006A0670(decoded);
    ext_00698E60(decoded, str);

    lift_field<uint32_t>(fr, 0x30) = 0;
    const uint32_t count = ext_00698A90(fr + 0x38, reinterpret_cast<uint32_t*>(fr + 0x30));
    lift_field<uint32_t>(fr, 0x30) = count;

    (*reinterpret_cast<CtorFn*>(&mem_00924FE8))(P);

    ext_004DA180(static_cast<uint8_t*>(self) + 0x10, count);

    if (static_cast<int32_t>(count) > 0) {
        void* const map = static_cast<uint8_t*>(self) + 0x04;
        int32_t i = 0;
        do {
            void* const tmp = ext_00698AD0(fr + 0x18, fr + 0x28, reinterpret_cast<uint32_t*>(fr + 0x10));

            // vec[i] = *tmp
            uint8_t* const dst = elem_at(static_cast<uint8_t*>(self) + 0x10, i);
            (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(dst, tmp);

            // destroy the per-string temporary
            (*reinterpret_cast<CtorFn*>(&mem_00924FF4))(fr + 0x28);

            // map[vec[i]] = i
            uint8_t* const key = elem_at(static_cast<uint8_t*>(self) + 0x10, i);
            *static_cast<uint32_t*>(ext_00674150(map, key)) = static_cast<uint32_t>(i);

            ++i;
        } while (i < lift_field<int32_t>(fr, 0x14));
    }

    ext_00436F30(fr + 0x18);
}
} // namespace lift_006826D0

// [0x00686B60] sub_00686B60 (180 bytes)
namespace lift_00686B60 {
extern void ext_00686830(void* self, void* arg2, char* pos, uint32_t count, uint32_t arg4);
extern int mem_00925134;

// @name Vector148::insertOne
// @class Vector148
// @summary Single-element insert into a 148-byte (0x94) record vector; writes {self, pointer to the inserted slot} to out.
// @field Vector148 +0x04 char* begin
// @field Vector148 +0x08 char* end
void fn_00686B60(void* self, void** out, void* arg2, char* pos, uint32_t arg4) {
    (void)&mem_00925134;  // metadata-only: IAT slot for _invalid_parameter_noinfo (debug range checks omitted)

    // Element index of the insert position, relative to the current begin.
    // Only computed when the vector is non-empty; otherwise the index is 0.
    ptrdiff_t index = 0;
    char* begin = lift_field<char*>(self, 4);
    char* end = lift_field<char*>(self, 8);
    if (begin != nullptr && (end - begin) / 148 != 0) {
        index = (pos - begin) / 148;
    }

    ext_00686830(self, arg2, pos, 1, arg4);

    // Re-read begin, since the callee may have reallocated the storage.
    char* newBegin = lift_field<char*>(self, 4);
    char* result = newBegin + index * 148;

    out[0] = self;
    out[1] = result;
}
} // namespace lift_00686B60

// [0x0068A630]
namespace lift_0068A630 {
// @name VMCSModes::RunEvolutionMode::collectSortedUniqueNames_0068A630
// @class VMCSModes::RunEvolutionMode
// @summary Clears the 56-byte string-pair vector at +0x20, populates it from two static Vector4 SearchableMaps for the given key, sorts, and deduplicates it.
// @field Unknown +0x20 Vec56 entries


extern void __thiscall ext_00688E20(void* self, void* out, uint32_t a2, uint32_t first, uint32_t a4, uint32_t last);
extern void* ext_006690D0();
extern void* __thiscall ext_00668150(void* self, int32_t index, const void* key);
extern void __thiscall ext_00689FF0(void* self, void* val);
extern void __thiscall ext_004442E0(void* self);
extern void* ext_00668EF0();
extern void ext_00689CF0(void* first_arg, void* last_arg, int depth);
extern void* ext_00687820(void* first, void* last);
extern void ext_0041DD40(uint32_t begin, uint32_t end);

extern uint32_t mem_00925134;
extern uint32_t mem_00928B5D;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FDC;

namespace {

struct Vec56 {
    uint32_t proxy;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

struct TreeIter {
    void* container;
    uint8_t* node;
};

void appendFromMap(Vec56* vec, void* mapObj) {
    uint8_t* tree = reinterpret_cast<uint8_t*>(mapObj) + 0x04;
    uint8_t* sentinel = *reinterpret_cast<uint8_t**>(tree + 0x04);
    TreeIter it{ tree, *reinterpret_cast<uint8_t**>(sentinel) };

    auto invalidParam = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto strCtorCstr = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE4);
    auto strCtorCopy = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0);
    auto strDtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);

    while (true) {
        uint8_t* curSentinel = *reinterpret_cast<uint8_t**>(tree + 0x04);
        if (it.container == nullptr || it.container != tree) {
            invalidParam();
        }
        if (it.node == curSentinel) {
            break;
        }
        if (it.container == nullptr || it.node == *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(it.container) + 0x04)) {
            invalidParam();
        }

        uint8_t emptyStr[0x1C]{};
        strCtorCstr(emptyStr, &mem_00928B5D);

        uint8_t pairBuf[0x38]{};
        strCtorCopy(pairBuf, it.node + 0x44);
        strCtorCopy(pairBuf + 0x1C, emptyStr);

        ext_00689FF0(vec, pairBuf);

        strDtor(pairBuf + 0x1C);
        strDtor(pairBuf);
        strDtor(emptyStr);

        ext_004442E0(&it);
    }
}

} // namespace

void __thiscall fn_0068A630(void* self, const void* key) {
    Vec56* vec = reinterpret_cast<Vec56*>(reinterpret_cast<uint8_t*>(self) + 0x20);
    auto invalidParam = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    if (vec->first > vec->last) {
        invalidParam();
    }
    if (vec->first > vec->last) {
        invalidParam();
    }

    uint8_t outPair[8]{};
    ext_00688E20(
        vec,
        outPair,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec->first)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec->last)));

    void* obj1 = ext_006690D0();
    void* map1 = ext_00668150(obj1, 1, key);
    appendFromMap(vec, map1);

    void* obj2 = ext_00668EF0();
    void* map2 = ext_00668150(obj2, 1, key);
    appendFromMap(vec, map2);

    if (vec->first > vec->last) {
        invalidParam();
    }
    if (vec->first > vec->last) {
        invalidParam();
    }

    int32_t count = static_cast<int32_t>(vec->last - vec->first) / 0x38;
    ext_00689CF0(vec->first, vec->last, count);

    uint8_t* oldLast = vec->last;
    if (vec->first > oldLast) {
        invalidParam();
    }
    if (vec->first > vec->last) {
        invalidParam();
    }

    uint8_t* newEnd = reinterpret_cast<uint8_t*>(ext_00687820(vec->first, vec->last));
    if (newEnd != oldLast) {
        uint8_t* curLast = vec->last;
        auto strAssign = reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FDC);
        ptrdiff_t diff = newEnd - oldLast;
        uint8_t* src = oldLast;
        while (src != curLast) {
            strAssign(src + diff, src);
            strAssign(src + 0x1C + diff, src + 0x1C);
            src += 0x38;
        }
        uint8_t* eraseEnd = newEnd + (curLast - oldLast);
        ext_0041DD40(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(eraseEnd)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec->last)));
        vec->last = eraseEnd;
    }
}
} // namespace lift_0068A630

// [0x00685AE0]
namespace lift_00685AE0 {
uint32_t __cdecl ext_00671100(uint32_t index);
uint32_t* __thiscall ext_00685900(void* self, uint32_t* out, uint32_t arg1, uint32_t arg2);
void* __thiscall ext_0041CF50(void* self, void* other);
extern uint32_t mem_00924FB0;
extern uint32_t mem_00924FDC;

// @name setStringAndRefreshRef_00685AE0
// @summary Assigns a string to +0x2C; if the guard value at +0x28 matches and the string changed, refreshes the ref-counted pair at +0x48 and releases the temporary.
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C std::string str_0x2c
// @field Unknown +0x48 uint8_t field_0x48
void __thiscall fn_00685AE0(void* this_ptr, const void* arg) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);

    using StrNeFn = bool(__cdecl*)(const void*, const void*);
    using StrAssignFn = void*(__thiscall*)(void*, const void*);
    using ReleaseFn = void(__thiscall*)(void*, void*);

    auto str_ne = reinterpret_cast<StrNeFn>(static_cast<uintptr_t>(mem_00924FB0));
    auto str_assign = reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC));

    const uint32_t guard = ext_00671100(5);
    const bool refresh = (*reinterpret_cast<uint32_t*>(self + 0x28) == guard) &&
                         str_ne(self + 0x2c, arg);

    str_assign(self + 0x2c, arg);
    if (!refresh) {
        return;
    }

    uint32_t out_val = 0;
    uint32_t* ref = ext_00685900(self, &out_val, 0, 0);
    ext_0041CF50(self + 0x48, static_cast<void*>(ref));

    void* pair = reinterpret_cast<void*>(static_cast<uintptr_t>(out_val));
    if (pair) {
        void** vtbl = *reinterpret_cast<void***>(pair);
        uint32_t tmp = 0;
        reinterpret_cast<ReleaseFn>(vtbl[0x78 / 4])(pair, &tmp);
    }
}
} // namespace lift_00685AE0

// [0x00683620]
namespace lift_00683620 {
// @name NMData::ValuePtrData::ctor_00683620
// @class NMData::ValuePtrData
// @summary Constructor: sets vtables, builds std::string members at +0x0c/+0x2c/+0x50/+0x6c, calls guarded static table init, and sets +0x88/+0x8c to defaults.
// @field Unknown +0x00 uint32_t vtable_0
// @field Unknown +0x04 uint32_t vtable_4
// @field Unknown +0x08 uint32_t vtable_8
// @field Unknown +0x0c uint8_t field_0x0c
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint8_t field_0x2c
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x6c uint8_t field_0x6c
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8c uint32_t field_0x8c

void __thiscall ext_00661980(void* self);
uint32_t ext_00671100(uint32_t index);
extern void (__thiscall* mem_00924FE8)(void* self);
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
extern uint32_t mem_00B599BC;

void* __thiscall fn_00683620(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_00661980(obj);
    lift_field<uint32_t>(obj, 0x04) = 0x0093FA30u;
    lift_field<uint32_t>(obj, 0x08) = 0x00928EFCu;

    // first std::string at +0x0c (default ctor)
    mem_00924FE8(obj + 0x0c);

    lift_field<uint32_t>(obj, 0x00) = 0x0093FD44u;
    lift_field<uint32_t>(obj, 0x04) = 0x0093FD3Cu;
    lift_field<uint32_t>(obj, 0x08) = 0x0093FD10u;

    // guarded static table init, argument 0; result stored at +0x28
    lift_field<uint32_t>(obj, 0x28) = ext_00671100(0u);

    // second std::string at +0x2c, constructed from C string literal "0"
    mem_00924FE4(obj + 0x2c, reinterpret_cast<const char*>(uintptr_t(0x0092A0D0u)));

    lift_field<uint32_t>(obj, 0x48) = 0u;
    lift_field<uint32_t>(obj, 0x4c) = mem_00B599BC;

    // third and fourth std::string at +0x50 and +0x6c (default ctor)
    mem_00924FE8(obj + 0x50);
    mem_00924FE8(obj + 0x6c);

    lift_field<uint32_t>(obj, 0x88) = 0xFFFFFFFFu;
    lift_field<uint32_t>(obj, 0x8c) = 0u;

    return obj;
}
} // namespace lift_00683620

// [0x00685E40] sub_00685E40 (308 bytes)
namespace lift_00685E40 {
// Known callee 0x006829E0: VTableDispatch::GetTableEntry28ViaSlot30 (Loads the object at this+0x28, calls its vtable slot at +0x30 to obtain an index, and returns GetTableEntry28Address(index).)
extern void ext_006829E0();
// Known callee 0x00671490: FindStaticTableEntry_00671490 (Linear-scans a 24-entry, 28-byte-stride table at 0x00B599C0 using the MSVCP80 string equality operator; returns ext_00671100(matching index), or ext_00671100(0) if none match.)
extern void ext_00671490();
// Known callee 0x0041CF00: Unknown::CopyFromSource_0041CF00 (Copies a (value, object) pair into self; value comes from virtual slot 0x70 of the source object, or 0 if there is no object.)
extern void ext_0041CF00();
// Known callee 0x0041CEB0: UnknownClass::forwardToSubobjectSlot4 (Calls vtable slot 4 of the subobject at +0x04 with (arg1, self, 0, 0), then returns arg1.)
extern void ext_0041CEB0();
// Known callee 0x00685900: sub_00685900 (Dispatches to a delegate at +0x28 or falls back to sub_00671F30, copying and releasing the resulting ref-counted pair.)
extern void ext_00685900();
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void ext_0041CF50();
// MSVCP80 imports (IAT slots): string==string, string==const char*, string::clear, string::operator=, ~string
extern int mem_00924FC4;
extern int mem_00924FC0;
extern int mem_00B599BC;
extern int mem_00924EA8;
extern int mem_00924FDC;
extern int mem_00924FF4;
// .rdata literal passed to string==(const char*)
extern const char mem_0092A0D0[];

// @name FindCachedEntry_00685E40
// @summary Looks up the key string in a static table (refreshing the cached index at +0x28 when stale); when the cached string matches the literal, copies the resolved pair into the cached string and releases temporaries; always forwards to the subobject at +0x48 via assignFromOther using the sub_00685900 result.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2c std::string field_0x2c
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x4c uint32_t field_0x4c
void fn_00685E40(void* self, void* key) {
    // (value, object) pair layout used by the copy/release helpers.
    struct ValuePair {
        void* value;
        void* object;
    };

    using get28_fn = void* (*)(void*);
    using find_fn = std::uint32_t (*)(void*);
    using str_eq_fn = bool (*)(void*, const void*);
    using str_eq_lit_fn = bool (*)(void*, const char*);
    using str_clear_fn = void (*)(void*);
    using str_assign_fn = void* (*)(void*, void*);
    using str_dtor_fn = void (*)(void*);
    using vslot_obj_fn = void* (*)(void*, std::uint32_t);
    using pair_copy_fn = void* (*)(void*, void*);
    using pair_forward_fn = void* (*)(void*, void*);
    using delegate_fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t);
    using assign_other_fn = void* (*)(void*, void*);
    using release_fn = void (*)(void*, void*);

    auto slot_fn = [](void* obj, std::ptrdiff_t off) -> std::uintptr_t {
        void* vt = lift_field<void*>(obj, 0x00);
        return reinterpret_cast<std::uintptr_t>(lift_field<void*>(vt, off));
    };
    auto imp = [](const int& slot) -> std::uintptr_t {
        return reinterpret_cast<std::uintptr_t>(lift_field<void*>(const_cast<int*>(&slot), 0x00));
    };

    alignas(4) ValuePair pair{};   // temp pair built by ext_0041CF00
    alignas(4) unsigned char local_str[0x1c]; // std::string temporary (MSVC layout, opaque)
    alignas(4) ValuePair out{};    // out pair filled by ext_00685900

    void* str2c = static_cast<unsigned char*>(self) + 0x2c;

    // Fast path: cached entry at +0x28 already matches the key, and +0x4c equals +0x28.
    if (lift_field<void*>(self, 0x28) != nullptr) {
        void* t = reinterpret_cast<get28_fn>(reinterpret_cast<std::uintptr_t>(ext_006829E0))(self);
        bool same = reinterpret_cast<str_eq_fn>(imp(mem_00924FC4))(key, t);
        if (same && lift_field<void*>(self, 0x4c) == lift_field<void*>(self, 0x28)) {
            return;
        }
    }

    // Refresh the cached index at +0x28.
    lift_field<void*>(self, 0x28) = reinterpret_cast<void*>(
        static_cast<std::uintptr_t>(reinterpret_cast<find_fn>(reinterpret_cast<std::uintptr_t>(ext_00671490))(key)));

    if (reinterpret_cast<str_eq_lit_fn>(imp(mem_00924FC0))(str2c, mem_0092A0D0)) {
        void* obj = lift_field<void*>(self, 0x28);
        auto get_value = reinterpret_cast<vslot_obj_fn>(slot_fn(obj, 0x48));
        void* src = get_value(obj, 0);

        reinterpret_cast<pair_copy_fn>(reinterpret_cast<std::uintptr_t>(ext_0041CF00))(&pair, src);

        const std::uintptr_t sentinel = static_cast<std::uint32_t>(mem_00B599BC);
        if (pair.value == nullptr || reinterpret_cast<std::uintptr_t>(pair.value) == sentinel) {
            reinterpret_cast<str_clear_fn>(imp(mem_00924EA8))(str2c);
        } else {
            void* loc = local_str;
            reinterpret_cast<pair_forward_fn>(reinterpret_cast<std::uintptr_t>(ext_0041CEB0))(&pair, loc);
            reinterpret_cast<str_assign_fn>(imp(mem_00924FDC))(str2c, loc);
            reinterpret_cast<str_dtor_fn>(imp(mem_00924FF4))(local_str);
        }

        // Release the temp pair's value via its vtable slot 0x78.
        if (pair.value != nullptr) {
            auto release = reinterpret_cast<release_fn>(slot_fn(pair.value, 0x78));
            release(pair.value, &pair.object);
        }
    }

    // Fall-through: resolve via delegate, assign into subobject at +0x48, release out pair.
    void* ret = reinterpret_cast<delegate_fn>(reinterpret_cast<std::uintptr_t>(ext_00685900))(
        self, &out, 0, 0);
    reinterpret_cast<assign_other_fn>(reinterpret_cast<std::uintptr_t>(ext_0041CF50))(
        static_cast<unsigned char*>(self) + 0x48, ret);

    if (out.value != nullptr) {
        auto release = reinterpret_cast<release_fn>(slot_fn(out.value, 0x78));
        release(out.value, &out.object);
    }
}
} // namespace lift_00685E40

// [0x006862C0] sub_006862C0 (210B)
namespace lift_006862C0 {
extern void __thiscall ext_00661980(void* self);
extern void __thiscall ext_00685E40(void* self, void* key);
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00B599BC;

// @name initCachedEntry
// @summary Initializes vtables, copies two std::string arguments into +0x0C and +0x2C, default-constructs strings at +0x50 and +0x6C, initializes fields, and calls FindCachedEntry_00685E40 with arg2; returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable2
// @field Unknown +0x08 uint32_t vtable3
// @field Unknown +0x0C void* str_0x0c
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C void* str_0x2c
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4c
// @field Unknown +0x50 void* str_0x50
// @field Unknown +0x6C void* str_0x6c
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8c
void* __thiscall fn_006862C0(void* self, void* arg1, void* arg2, void* arg3) {
    ext_00661980(self);
    lift_field<uint32_t>(self, 0x00) = 0x0093FD44;
    lift_field<uint32_t>(self, 0x04) = 0x0093FD3C;
    lift_field<uint32_t>(self, 0x08) = 0x0093FD10;

    reinterpret_cast<void(__thiscall*)(void*, void*)>(mem_00924FE0)(
        static_cast<uint8_t*>(self) + 0x0C, arg1);

    lift_field<uint32_t>(self, 0x28) = 0;
    reinterpret_cast<void(__thiscall*)(void*, void*)>(mem_00924FE0)(
        static_cast<uint8_t*>(self) + 0x2C, arg3);

    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = mem_00B599BC;

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(
        static_cast<uint8_t*>(self) + 0x50);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(
        static_cast<uint8_t*>(self) + 0x6C);

    lift_field<uint32_t>(self, 0x88) = 0xFFFFFFFF;
    lift_field<uint32_t>(self, 0x8C) = 0;
    ext_00685E40(self, arg2);

    return self;
}
} // namespace lift_006862C0

// [0x00686E60]
namespace lift_00686E60 {
// @name getTableEntryOrInit_00686E60
// @summary Lazily initializes a 24-entry global lookup table if empty, then looks up the entry for arg0.

extern void (__cdecl *ext_006A6C87)(void* func);
extern void* (__cdecl *ext_0066B080)(uint32_t index);
extern void* (__thiscall *ext_006862C0)(void* self, void* arg1, void* arg2, void* arg3);
extern bool (__thiscall *ext_00686CD0)(void* self, int32_t* key_ptr, void* val, uint8_t throw_if_exists);
extern void (__thiscall *ext_00682FD0)(void* self);
extern uint32_t (__stdcall *ext_006866A0)(void* arg);

extern uint8_t mem_00B5AD9C[];
extern uint32_t mem_00B5ADA0;
extern uint32_t mem_00B5ADA4;
extern uint32_t mem_00B5ADA8;
extern uint32_t mem_00B5ADAC;
extern void (__thiscall *mem_00924FE4)(void* self, const char* str);
extern void (__thiscall *mem_00924FF4)(void* self);

extern uint32_t __cdecl fn_00686E60(void* arg0) {
    if ((mem_00B5ADAC & 1u) == 0) {
        mem_00B5ADAC |= 1u;
        mem_00B5ADA0 = 0;
        mem_00B5ADA4 = 0;
        mem_00B5ADA8 = 0;
        ext_006A6C87(reinterpret_cast<void*>(0x00921E20));
    }

    uint32_t begin = mem_00B5ADA0;
    bool empty = (begin == 0);
    if (!empty) {
        int32_t diff = static_cast<int32_t>(mem_00B5ADA4 - begin);
        if (diff / 148 == 0) {
            empty = true;
        }
    }

    if (empty) {
        for (int32_t i = 0; i < 0x18; ++i) {
            uint8_t s1[28];
            uint8_t s2[28];
            uint8_t obj[148];
            int32_t key = i;

            mem_00924FE4(s1, reinterpret_cast<const char*>(0x00928B5D));
            mem_00924FE4(s2, reinterpret_cast<const char*>(0x0098D818));

            void* entry = ext_0066B080(static_cast<uint32_t>(i));
            void* constructed = ext_006862C0(obj, s2, entry, s1);
            ext_00686CD0(mem_00B5AD9C, &key, constructed, 1);
            ext_00682FD0(obj);
            mem_00924FF4(s2);
            mem_00924FF4(s1);
        }
    }

    return ext_006866A0(arg0);
}
} // namespace lift_00686E60

// [0x0068A200]
namespace lift_0068A200 {
extern uint32_t __thiscall ext_0063EFE0(uint8_t* self, const char* name);
extern void __cdecl ext_004275E0(void* dst, void* obj);
extern void __cdecl ext_00517FC0(double* outVal, void* obj);
extern void __thiscall ext_00427A60(void* self);
extern void __thiscall ext_00689FF0(void* self, void* val);
extern void __cdecl ext_0053F5F0(int* out, void* obj);

extern void* mem_00924FC0;
extern void* mem_00924FE8;
extern void* mem_00924FF4;
extern void* mem_00925134;
extern const char* mem_00A9FAC0;
extern void* mem_00924FE4;
extern void* mem_00924FE0;

// @name parseNodeAttributesAndChildren
// @summary Parses node attributes and child elements into target fields and a string-pair vector, returning a type code.
// @field Target +0x00 uint8_t has_field_0x08
// @field Target +0x01 uint8_t has_field_0x0c
// @field Target +0x02 uint8_t has_field_0x10
// @field Target +0x03 uint8_t has_field_0x18
// @field Target +0x04 uint32_t mode
// @field Target +0x08 int32_t int_0x08
// @field Target +0x0C int32_t int_0x0c
// @field Target +0x10 double double_0x10
// @field Target +0x18 double double_0x18
// @field Target +0x20 uint8_t vector_0x20
// @field Target +0x30 double double_0x30
// @field Node +0x24 uint8_t children_vec

namespace {

struct StdStringStorage {
    uint8_t data[28];
};

struct StringPair {
    StdStringStorage first;
    StdStringStorage second;
};

struct CheckedIter {
    uint32_t head;
    uint32_t container;
    uint32_t cursor;
};

using StrCtorDefaultFn = void(__thiscall*)(void*);
using StrCtorCStrFn = void(__thiscall*)(void*, const char*);
using StrCtorCopyFn = void(__thiscall*)(void*, const void*);
using StrDtorFn = void(__thiscall*)(void*);
using StrEqCStrFn = uint8_t(__cdecl*)(const void*, const char*);
using InvalidParamFn = void(__cdecl*)();
using GetStringVFunc = void*(__thiscall*)(void*, void*);

bool is_sentinel(uint32_t addr) {
    return addr == 0x00B53A34u || addr == 0x00B53B30u || addr == 0x00B53AB0u ||
           addr == 0x00B53A70u || addr == 0x00B53AF0u;
}

bool str_eq(const void* s, const char* lit) {
    return reinterpret_cast<StrEqCStrFn>(mem_00924FC0)(s, lit) != 0;
}

void invalid_param() {
    reinterpret_cast<InvalidParamFn>(mem_00925134)();
}

} // namespace

uint32_t __thiscall fn_0068A200(uint8_t* self, uint8_t* node) {
    auto str_ctor_default = reinterpret_cast<StrCtorDefaultFn>(mem_00924FE8);
    auto str_ctor_cstr = reinterpret_cast<StrCtorCStrFn>(mem_00924FE4);
    auto str_ctor_copy = reinterpret_cast<StrCtorCopyFn>(mem_00924FE0);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    StdStringStorage typeStr{};
    uint32_t attr0 = ext_0063EFE0(node, reinterpret_cast<const char*>(0x0098D9FCu));
    void* attr0Ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(attr0));
    void** vtbl0 = *reinterpret_cast<void***>(attr0Ptr);
    reinterpret_cast<GetStringVFunc>(vtbl0[2])(attr0Ptr, &typeStr);

    uint32_t retVal = 0;
    if (str_eq(&typeStr, reinterpret_cast<const char*>(0x0098D9F4u))) {
        retVal = 0x11u;
    } else if (str_eq(&typeStr, reinterpret_cast<const char*>(0x0098D9E8u))) {
        retVal = 0x0Cu;
    } else if (str_eq(&typeStr, reinterpret_cast<const char*>(0x0098D9DCu))) {
        retVal = 0x0Bu;
    } else if (str_eq(&typeStr, reinterpret_cast<const char*>(0x0098D9C4u)) ||
               str_eq(&typeStr, reinterpret_cast<const char*>(0x0098D9B8u))) {
        retVal = 0x07u;
    } else if (str_eq(&typeStr, reinterpret_cast<const char*>(0x0098D9ACu))) {
        retVal = 0x10u;
    } else {
        retVal = 0x09u;
    }

    uint32_t attr1 = ext_0063EFE0(node, reinterpret_cast<const char*>(0x0098D99Cu));
    if (!is_sentinel(attr1)) {
        StdStringStorage modeStr{};
        str_ctor_default(&modeStr);
        uint32_t attr2 = ext_0063EFE0(node, reinterpret_cast<const char*>(0x0098D988u));
        ext_004275E0(&modeStr, reinterpret_cast<void*>(static_cast<uintptr_t>(attr2)));

        if (str_eq(&modeStr, reinterpret_cast<const char*>(0x0098D97Cu))) {
            lift_field<uint32_t>(self, 0x04) = 2u;
        } else if (str_eq(&modeStr, reinterpret_cast<const char*>(0x0098D970u))) {
            lift_field<uint32_t>(self, 0x04) = 3u;
        } else {
            lift_field<uint32_t>(self, 0x04) = 1u;
        }

        void* attr1Holder = reinterpret_cast<void*>(static_cast<uintptr_t>(attr1));
        ext_00517FC0(&lift_field<double>(self, 0x30), &attr1Holder);
        str_dtor(&modeStr);
    }

    uint8_t* vec = node + 0x24;
    uint32_t vecAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));
    uint32_t first = lift_field<uint32_t>(vec, 0x04);
    uint32_t last = lift_field<uint32_t>(vec, 0x08);
    if (first > last) {
        invalid_param();
    }

    CheckedIter it{vecAddr, vecAddr, first};
    ext_00427A60(&it);

    for (;;) {
        uint32_t endLast = lift_field<uint32_t>(vec, 0x08);
        if (lift_field<uint32_t>(vec, 0x04) > endLast) {
            invalid_param();
        }
        CheckedIter endIt{vecAddr, vecAddr, endLast};
        ext_00427A60(&endIt);

        if (it.container == 0 || it.container != endIt.container) {
            invalid_param();
        }
        if (it.cursor >= endIt.cursor) {
            break;
        }

        uint8_t* containerPtr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(it.container));
        if (it.cursor >= lift_field<uint32_t>(containerPtr, 0x08)) {
            invalid_param();
        }

        uint8_t* child = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(it.cursor));
        uint8_t* childName = child + 0x04;
        uint32_t childVal = ext_0063EFE0(child, mem_00A9FAC0);

        if (str_eq(childName, reinterpret_cast<const char*>(0x0098D960u))) {
            StdStringStorage emptyStr{};
            str_ctor_cstr(&emptyStr, reinterpret_cast<const char*>(0x00928B5Du));

            void* childValPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(childVal));
            void** childVtbl = *reinterpret_cast<void***>(childValPtr);
            StdStringStorage tmpStr{};
            void* keyStr = reinterpret_cast<GetStringVFunc>(childVtbl[2])(childValPtr, &tmpStr);

            StringPair pair{};
            str_ctor_copy(&pair.first, keyStr);
            str_ctor_copy(&pair.second, &emptyStr);
            ext_00689FF0(self + 0x20, &pair);

            str_dtor(&pair.second);
            str_dtor(&pair.first);
            str_dtor(&tmpStr);
            str_dtor(&emptyStr);
        } else if (str_eq(childName, reinterpret_cast<const char*>(0x0098D950u))) {
            void* holder = reinterpret_cast<void*>(static_cast<uintptr_t>(childVal));
            ext_0053F5F0(&lift_field<int32_t>(self, 0x08), &holder);
            lift_field<uint8_t>(self, 0x00) = 1;
        } else if (str_eq(childName, reinterpret_cast<const char*>(0x0098D93Cu))) {
            void* holder = reinterpret_cast<void*>(static_cast<uintptr_t>(childVal));
            ext_0053F5F0(&lift_field<int32_t>(self, 0x0C), &holder);
            lift_field<uint8_t>(self, 0x01) = 1;
        } else if (str_eq(childName, reinterpret_cast<const char*>(0x0098D92Cu))) {
            void* holder = reinterpret_cast<void*>(static_cast<uintptr_t>(childVal));
            ext_00517FC0(&lift_field<double>(self, 0x10), &holder);
            lift_field<uint8_t>(self, 0x02) = 1;
        } else if (str_eq(childName, reinterpret_cast<const char*>(0x0098D91Cu))) {
            void* holder = reinterpret_cast<void*>(static_cast<uintptr_t>(childVal));
            ext_00517FC0(&lift_field<double>(self, 0x18), &holder);
            lift_field<uint8_t>(self, 0x03) = 1;
        }

        uint8_t* curContainer = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(it.container));
        if (it.cursor >= lift_field<uint32_t>(curContainer, 0x08)) {
            invalid_param();
        }
        it.cursor += 4;
        ext_00427A60(&it);
    }

    str_dtor(&typeStr);
    return retVal;
}
} // namespace lift_0068A200

// [0x00680020]
namespace lift_00680020 {
// @name ExprParser::execute
// @class ExprParser
// @summary Executes a compiled expression bytecode/token stream using operator-precedence evaluation.
// @field ExprParser +0x00 void* expr
// @field ExprParser +0x04 void* opStack
// @field ExprParser +0x08 void* valStack
// @field ExprParser +0x0C void* locals
// @field ExprParser +0x10 int32_t pc
// @field ExprParser +0x14 uint32_t field_0x14
// @field ExprParser +0x18 uint32_t currentOpPrecedence
// @field ExprParser +0x1C uint32_t currentTokenType
// @field ExprParser +0x20 uint32_t field_0x20


void __thiscall ext_0041A920(void* self, uint32_t* valuePtr);
void __thiscall ext_0050ED40(void* self, uint32_t count);
void __thiscall ext_0067FAB0(void* self, uint32_t count);
uint32_t* __thiscall ext_00685900(void* self, uint32_t* out, uint32_t arg1, uint32_t arg2);
void __thiscall ext_004E3D30(void* self, void* value);
void __thiscall ext_006720C0(void* self, uint32_t arg);
void ext_0067F5B0(void);
void* __cdecl ext_00672250(void* out, void* arg);
uint32_t __thiscall ext_0067F910(uintptr_t self);
uint32_t __cdecl ext_006A0AC0(uint32_t index);
uint32_t __cdecl ext_00671100(uint32_t index);
void __thiscall ext_0067FD90(void* self);
void __stdcall ext_006A6DD2(void* exceptionObj, void* throwInfo);
void __cdecl ext_0048A120(uint8_t* begin, uint8_t* end, void* vec);
void __thiscall ext_0067FBC0(void* self);
void* __thiscall ext_006A30C0(void* self, void* arg1, void* arg2);
void* __thiscall ext_006A2F70(void* self, uint32_t arg1, void* arg2);

extern uint8_t mem_00B5A11C[];
extern uint32_t mem_00B5CA88[];
extern uint8_t mem_00A183E8[];
extern uint8_t mem_00A1850C[];
extern void (*mem_00925134)(void);

namespace {

struct DwordVec {
    uint32_t pad0;
    uint32_t* begin;
    uint32_t* end;
};

struct PairEntry {
    uint32_t val;
    void* obj;
};

struct PairVec {
    uint32_t pad0;
    PairEntry* begin;
    PairEntry* end;
};

inline void releasePair(PairEntry* p) {
    if (p->obj) {
        auto** vtbl = *reinterpret_cast<void***>(p->obj);
        using ReleaseFn = void(__thiscall*)(void*, PairEntry*);
        reinterpret_cast<ReleaseFn>(vtbl[0x78 / 4])(p->obj, p);
    }
}

} // namespace

void __thiscall fn_00680020(void* self) {
    uint8_t* expr = lift_field<uint8_t*>(self, 0x00);
    uint32_t exprId = lift_field<uint32_t>(expr, 0x1C);
    ext_0041A920(mem_00B5A11C, &exprId);

    void* tokBegin = lift_field<void*>(expr, 0x28);
    int32_t tokCount = 0;
    if (tokBegin != nullptr) {
        void* tokEnd = lift_field<void*>(expr, 0x2C);
        tokCount = static_cast<int32_t>(
            (reinterpret_cast<uintptr_t>(tokEnd) - reinterpret_cast<uintptr_t>(tokBegin)) >> 3);
    }

    int32_t loopCount = 0;
    int32_t parenDepth = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x14) = 0xF;
    lift_field<uint32_t>(self, 0x1C) = 0xF;
    lift_field<uint32_t>(self, 0x18) = 0xF;

    ext_0050ED40(lift_field<void*>(self, 0x04), static_cast<uint32_t>(tokCount));
    ext_0067FAB0(lift_field<void*>(self, 0x08), static_cast<uint32_t>(tokCount));

    auto* exprLocals = reinterpret_cast<DwordVec*>(expr + 0x44);
    uint32_t localCount = 0;
    if (exprLocals->begin != nullptr) {
        localCount = static_cast<uint32_t>(exprLocals->end - exprLocals->begin);
    }
    ext_0067FAB0(lift_field<void*>(self, 0x0C), localCount);

    for (uint32_t* it = exprLocals->begin; it != exprLocals->end; ++it) {
        PairEntry tmp{};
        uint32_t* res = ext_00685900(reinterpret_cast<void*>(*it), reinterpret_cast<uint32_t*>(&tmp), 0, 1);
        ext_004E3D30(lift_field<void*>(self, 0x0C), res);
        releasePair(&tmp);
    }

    PairEntry targetInit{};
    ext_006720C0(&targetInit, 0);
    auto* targetSlot = reinterpret_cast<PairEntry*>(expr + 0x54);
    if (targetSlot != &targetInit) {
        releasePair(targetSlot);
        targetSlot->obj = targetInit.obj;
        if (targetInit.obj) {
            auto** vtbl = *reinterpret_cast<void***>(targetInit.obj);
            using CloneFn = uint32_t*(__thiscall*)(void*, uint32_t*, PairEntry*);
            uint32_t outVal = 0;
            targetSlot->val = *reinterpret_cast<CloneFn>(vtbl[0x70 / 4])(targetInit.obj, &outVal, &targetInit);
        } else {
            targetSlot->val = 0;
        }
    }
    releasePair(&targetInit);

    lift_field<int32_t>(self, 0x10) = 0;

    while (lift_field<int32_t>(self, 0x10) < tokCount) {
        int32_t pc = lift_field<int32_t>(self, 0x10);
        auto* tokens = reinterpret_cast<PairEntry*>(lift_field<void*>(expr, 0x28));
        PairEntry* tok = &tokens[pc];
        uint32_t tokType = tok->val;
        lift_field<uint32_t>(self, 0x1C) = tokType;

        if (tokType == 0x12) {
            // Push constant from expr + 0x34
            auto* constVec = reinterpret_cast<PairVec*>(expr + 0x34);
            uint32_t idx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tok->obj));
            if (!constVec->begin || static_cast<uint32_t>(constVec->end - constVec->begin) <= idx) {
                ext_0067F5B0();
            }
            ext_004E3D30(lift_field<void*>(self, 0x08), &constVec->begin[idx]);
        } else if (tokType == 0x13) {
            // Push local variable wrapped via 0x672250
            auto* localVec = reinterpret_cast<PairVec*>(lift_field<void*>(self, 0x0C));
            uint32_t idx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tok->obj));
            if (!localVec->begin || static_cast<uint32_t>(localVec->end - localVec->begin) <= idx) {
                mem_00925134();
            }
            PairEntry tmp{};
            void* wrapped = ext_00672250(&tmp, &localVec->begin[idx]);
            ext_004E3D30(lift_field<void*>(self, 0x08), wrapped);
            releasePair(&tmp);
        } else if (tokType == 0x14) {
            // Push indexed pair from expr+0x34 and locals
            auto* constVec = reinterpret_cast<PairVec*>(expr + 0x34);
            uint32_t idx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tok->obj));
            PairEntry* cEntry = &constVec->begin[idx];
            uint32_t localIdx = cEntry->val;
            auto* localVec = reinterpret_cast<PairVec*>(lift_field<void*>(self, 0x0C));
            PairEntry tmp{};
            tmp.val = localVec->begin[localIdx].val;
            tmp.obj = cEntry->obj;
            ext_004E3D30(lift_field<void*>(self, 0x08), &tmp);
            releasePair(&tmp);
        } else if (tokType == 0x15) {
            // Unary / implicit multiplication check
            if (pc > 0) {
                uint32_t prevType = tokens[pc - 1].val;
                if (mem_00B5CA88[prevType] == 0x11) {
                    auto* valVec = reinterpret_cast<PairVec*>(lift_field<void*>(self, 0x08));
                    if (valVec->begin && valVec->end != valVec->begin) {
                        uint32_t backPtr = ext_0067F910(reinterpret_cast<uintptr_t>(valVec));
                        void* backObj = lift_field<void*>(reinterpret_cast<void*>(backPtr), 0x04);
                        auto** vtbl = *reinterpret_cast<void***>(backObj);
                        using CheckFn = uint8_t(__thiscall*)(void*);
                        if (!reinterpret_cast<CheckFn>(vtbl[0x50 / 4])(backObj)) {
                            uint32_t op = ext_006A0AC0(0x39);
                            ext_0041A920(lift_field<void*>(self, 0x04), &op);
                            uint32_t obj = ext_00671100(0x17);
                            PairEntry tmp{0x39, reinterpret_cast<void*>(obj)};
                            ext_004E3D30(lift_field<void*>(self, 0x08), &tmp);
                            releasePair(&tmp);
                        }
                    }
                }
            }
            lift_field<uint32_t>(self, 0x18) = mem_00B5CA88[tokType];
            ext_0067FD90(self);
        } else if (tokType == 0x16) {
            // Conditional / branch
            auto* opVec = reinterpret_cast<DwordVec*>(lift_field<void*>(self, 0x04));
            if (!opVec->begin || opVec->end == opVec->begin) {
                int err = 0xE;
                ext_006A6DD2(&err, mem_00A183E8);
            }
            void* topOp = reinterpret_cast<void*>(*(opVec->end - 1));
            auto** opVtbl = *reinterpret_cast<void***>(topOp);
            using GetTypeFn = uint32_t(__thiscall*)(void*);
            if (reinterpret_cast<GetTypeFn>(opVtbl[0])(topOp) != 0xE) {
                int err = 0xE;
                ext_006A6DD2(&err, mem_00A183E8);
            }
            while (opVec->begin && opVec->end != opVec->begin) {
                void* curOp = reinterpret_cast<void*>(*(opVec->end - 1));
                auto** curVtbl = *reinterpret_cast<void***>(curOp);
                using ExecFn = void(__thiscall*)(void*, void*, void*);
                reinterpret_cast<ExecFn>(curVtbl[0x08 / 4])(
                    curOp, lift_field<void*>(self, 0x04), lift_field<void*>(self, 0x08));
            }
            auto* valVec = reinterpret_cast<PairVec*>(lift_field<void*>(self, 0x08));
            if (!valVec->begin || valVec->end == valVec->begin) {
                int err = 2;
                ext_006A6DD2(&err, mem_00A183E8);
            }
            PairEntry* back = valVec->end - 1;
            auto** valVtbl = *reinterpret_cast<void***>(back->obj);
            using CondFn = uint8_t(__thiscall*)(void*, PairEntry*);
            if (!reinterpret_cast<CondFn>(valVtbl[0x0C / 4])(back->obj, back)) {
                lift_field<int32_t>(self, 0x10) = static_cast<int32_t>(reinterpret_cast<uintptr_t>(tok->obj)) - 1;
                ++loopCount;
                if (loopCount > 0x2710) {
                    int err = 0xB;
                    ext_006A6DD2(&err, mem_00A183E8);
                }
            }
            if (valVec->begin && valVec->end != valVec->begin) {
                uint8_t* endPtr = reinterpret_cast<uint8_t*>(valVec->end);
                ext_0048A120(endPtr - 8, endPtr, valVec);
                valVec->end -= 1;
            }
        } else if (tokType == 0x56) {
            ext_0067FBC0(self);
            lift_field<int32_t>(self, 0x10) = static_cast<int32_t>(reinterpret_cast<uintptr_t>(tok->obj)) - 1;
            ++loopCount;
            if (loopCount > 0x2710) {
                int err = 0xB;
                ext_006A6DD2(&err, mem_00A183E8);
            }
        } else if (tokType == 0x57) {
            ext_0067FBC0(self);
            ++parenDepth;
        } else if (tokType == 0x58) {
            ext_0067FBC0(self);
            if (parenDepth <= 0) {
                int err = 5;
                ext_006A6DD2(&err, mem_00A183E8);
            }
            --parenDepth;
        } else {
            lift_field<uint32_t>(self, 0x18) = mem_00B5CA88[tokType];
            ext_0067FD90(self);
        }

        lift_field<int32_t>(self, 0x10) += 1;
    }

    ext_0067FBC0(self);

    auto* stackVec = reinterpret_cast<DwordVec*>(mem_00B5A11C);
    if (stackVec->begin && stackVec->end != stackVec->begin) {
        stackVec->end -= 1;
    }

    (void)&ext_006A30C0;
    (void)&ext_006A2F70;
    (void)&mem_00A1850C;
}
} // namespace lift_00680020

// [0x0068AE30]
namespace lift_0068AE30 {
// @name OglRenderer::parseNodeProperties_0068AE30
// @class OglRenderer
// @summary Parses node type, attributes, and flags from a lookup container into member fields.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x2C std::string field_0x2c
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0xB1 uint8_t field_0xb1
// @field Unknown +0xB2 uint8_t field_0xb2
// @field Unknown +0xB3 uint8_t field_0xb3
// @field Unknown +0xB4 uint8_t field_0xb4
// @field Unknown +0xB5 uint8_t field_0xb5
// @field Unknown +0xB6 uint8_t field_0xb6
// @field Unknown +0xB7 uint8_t field_0xb7
// @field Unknown +0xB8 uint8_t field_0xb8
// @field Unknown +0xB9 uint8_t field_0xb9
// @field Unknown +0xBA uint8_t field_0xba
// @field Unknown +0xBB uint8_t field_0xbb
// @field Unknown +0xBC uint8_t field_0xbc
// @field Unknown +0xD8 uint8_t field_0xd8
// @field Unknown +0xF8 uint8_t field_0xf8


    extern uint32_t mem_00A9FA6C;
    extern uint32_t mem_00A9F750;
    extern uint32_t mem_00924FC0;
    extern uint32_t mem_00924FDC;
    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FE8;
    extern uint32_t mem_00924FF4;

    uint32_t ext_0063EFE0(void* self, const char* name);
    uint32_t ext_0063F530(void* self, const char* name, uint32_t arg2, uint32_t count);
    void* ext_00403560(void* self, const void* src);
    [[noreturn]] void ext_006A6DD2(void);
    void ext_006877B0(void* arg1, void* self, uint32_t arg2, uint32_t arg3, uint8_t arg4);
    uint32_t ext_0068A200(void* self, uint32_t node);
    void ext_0068A990(void* vec);
    void ext_00687540(void* self, void* node);
    void ext_004275E0(void* dst, void* obj);
    void ext_0068A630(void* vec, void* key);
    void ext_0067A230(void* self, void* key, void* vec);
    void ext_0067A220(void* self, void* arg);
    void* ext_00687230(void* self);
    void ext_00687760(void* self, void* dst, uint32_t arg2, uint32_t arg3);

static bool is_sentinel_0068AE30(uint32_t addr) {
    return addr == 0x00B53A34 || addr == 0x00B53B30 || addr == 0x00B53AB0 ||
           addr == 0x00B53A70 || addr == 0x00B53AF0;
}

void fn_0068AE30(void* self, void* arg) {
    (void)mem_00924FC0;
    (void)mem_00924FDC;
    (void)mem_00924FE4;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    uint8_t* s = static_cast<uint8_t*>(self);

    uint32_t entry = ext_0063EFE0(arg, reinterpret_cast<const char*>(mem_00A9FA6C));
    using Vfn2 = void (*)(void*, std::string*);
    Vfn2* vtbl = *reinterpret_cast<Vfn2**>(entry);
    std::string type_str;
    vtbl[2](reinterpret_cast<void*>(entry), &type_str);

    *reinterpret_cast<std::string*>(s + 0x2C) = type_str;

    if (type_str.empty()) {
        uint32_t node = ext_0063F530(arg, reinterpret_cast<const char*>(0x0098C510), 0, 1);
        if (is_sentinel_0068AE30(node)) {
            node = 0x00B53B30;
        }
        node = ext_0063F530(reinterpret_cast<void*>(node), reinterpret_cast<const char*>(0x0098DC50), 0, 1);
        if (is_sentinel_0068AE30(node)) {
            node = 0x00B53B30;
        }
        if (is_sentinel_0068AE30(node)) {
            if (*reinterpret_cast<uint8_t*>(s + 0x50) != 0) {
                std::string err_msg(reinterpret_cast<const char*>(0x0098DC08));
                uint8_t exc[64];
                ext_00403560(exc, &err_msg);
                ext_006A6DD2();
            } else {
                *reinterpret_cast<uint32_t*>(s + 0x48) = 0x15;
                ext_006877B0(s + 0xB2, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DBF4)), 0x80, 0);
                ext_006877B0(s + 0xB3, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DBE4)), 0x100, 0);
            }
        } else {
            *reinterpret_cast<uint32_t*>(s + 0x48) = ext_0068A200(s + 0xF8, node);
        }
    } else if (type_str == reinterpret_cast<const char*>(0x0098D9DC)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x0B;
    } else if (type_str == reinterpret_cast<const char*>(0x0098D9AC)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x10;
        ext_0068A990(s + 0xF8);
    } else if (type_str == reinterpret_cast<const char*>(0x0098DBD8)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x01;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DBCC)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x02;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DBBC)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x05;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DBB0)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x04;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DBA0)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x1B;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DB8C)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x19;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DB7C)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x1A;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DB74)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x12;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DB64)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x06;
    } else if (type_str == reinterpret_cast<const char*>(0x00985A20)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x0D;
    } else if (type_str == reinterpret_cast<const char*>(0x0098DB54)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x0E;
    } else if (type_str == reinterpret_cast<const char*>(0x00952780)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x0F;
    } else if (type_str == reinterpret_cast<const char*>(0x0098D9C4)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x08;
    } else if (type_str == reinterpret_cast<const char*>(0x0098D9B8)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x07;
    } else if (type_str == reinterpret_cast<const char*>(mem_00A9F750)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x13;
        ext_00687540(s, arg);
    } else if (type_str == reinterpret_cast<const char*>(0x0098DB4C)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x14;
        ext_00687540(s, arg);
    } else if (type_str == reinterpret_cast<const char*>(0x0098DB38)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x11;
        std::string key_str;
        ext_004275E0(&key_str, reinterpret_cast<void*>(ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DB2C))));
        if (!key_str.empty()) {
            ext_0068A630(s + 0xF8, &key_str);
            ext_0067A230(*reinterpret_cast<void**>(s + 0x04), &key_str, s + 0xF8);
        }
    } else if (type_str == reinterpret_cast<const char*>(0x0098DB20)) {
        *reinterpret_cast<uint32_t*>(s + 0x48) = 0x0A;
    } else {
        ext_0067A220(*reinterpret_cast<void**>(s + 0x04), s);
    }

    using Slot9Fn = void (*)(void*);
    Slot9Fn slot9 = reinterpret_cast<Slot9Fn>(ext_00687230(s));
    slot9(s);

    ext_00687760(s, s + 0x54, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DB10)), 1);

    std::string flag_str;
    ext_00687760(s, &flag_str, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DB00)), 4);
    *reinterpret_cast<uint32_t*>(s + 0x74) = (flag_str == reinterpret_cast<const char*>(0x0098DAF4)) ? 1 : 0;

    ext_006877B0(s + 0xB1, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DAE8)), 0x40, 1);
    ext_006877B0(s + 0xB4, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DAD8)), 0x200, 1);
    ext_006877B0(s + 0xB5, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DAC4)), 0x400, 0);
    ext_006877B0(s + 0xB6, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DAB0)), 0x800, 0);
    ext_006877B0(s + 0xB7, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DA9C)), 0x1000, 0);
    ext_006877B0(s + 0xB8, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DA88)), 0x2000, 0);
    ext_006877B0(s + 0xB9, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DA6C)), 0x4000, 0);
    ext_006877B0(s + 0xBA, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DA50)), 0x8000, 0);

    uint32_t tail_node = ext_0063F530(arg, reinterpret_cast<const char*>(0x0098DA40), 0, 1);
    if (is_sentinel_0068AE30(tail_node)) {
        tail_node = 0x00B53B30;
    }
    tail_node = ext_0063F530(reinterpret_cast<void*>(tail_node), reinterpret_cast<const char*>(0x0098DA2C), 0, 1);
    if (is_sentinel_0068AE30(tail_node)) {
        tail_node = 0x00B53B30;
    }

    ext_00687760(s, s + 0xBC, tail_node, 0x10000);
    ext_00687760(s, s + 0xD8, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DA24)), 0x20000);
    ext_006877B0(s + 0xBB, s, ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0098DA14)), 0x40000, 1);
}
} // namespace lift_0068AE30

// [0x0068B7F0]
namespace lift_0068B7F0 {
// Known callee 0x0068AE30: Unknown::parseNodeProperties_0068AE30
extern void ext_0068AE30(uint32_t self, uint32_t arg);
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530 (thiscall, key + two flags)
extern uint32_t ext_0063F530(uint32_t self, uint32_t key, uint32_t a, uint32_t b);
// Known callee 0x00403560: StringExceptionWithMember::ctor (exception object from std::string)
extern void ext_00403560(uint32_t self, uint32_t src);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(uint32_t exc, uint32_t type_info);
// Known callee 0x0068A200: sub_0068A200 (returns type code)
extern uint32_t ext_0068A200(uint32_t self, uint32_t arg);
// Known callee 0x0068ACB0: Unknown::appendMatchingRecords_0068ACB0
extern void ext_0068ACB0(uint32_t self, uint32_t arg);
// Known callee 0x0068AB70: Unknown::appendMatchingRecords_0068AB70
extern void ext_0068AB70(uint32_t self, uint32_t arg);
// Known callee 0x0065C770: sub_0065C770 (constructs exception object from message string)
extern void ext_0065C770(uint32_t self, uint32_t a, uint32_t b, uint32_t c);
// IAT slot: std::operator==(const std::string&, const char*)
extern uint32_t mem_00924FC0;
// IAT slot: std::string::string(const char*)
extern uint32_t mem_00924FE4;

using StrEqFn = uint8_t (*)(uint32_t str, uint32_t literal);
using StrCtorFn = void (*)(uint32_t self, uint32_t literal);

static inline void* addr_to_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t ptr_to_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static bool str_equals_literal(uint32_t str, uint32_t literal) {
    return reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0))(str, literal) != 0;
}

static void str_construct(uint32_t self, uint32_t literal) {
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(self, literal);
}

// Set of sentinel type codes that the original maps to 0x00B53B30 and rejects.
static bool is_rejected_code(uint32_t code) {
    return code == 0x00B53A34 || code == 0x00B53B30 || code == 0x00B53AB0 ||
           code == 0x00B53A70 || code == 0x00B53AF0;
}

// Normalizes any rejected-set code to the canonical 0x00B53B30 value.
static uint32_t normalize_code(uint32_t code) {
    return is_rejected_code(code) ? 0x00B53B30u : code;
}

// @name MetaXMLElement::parseNamedNodeDispatch_0068B7F0
// @class MetaXMLElement
// @summary Dispatches on the std::string at arg+0x04 to one of three named-entry parse paths; stores a type code into this+0x48 or appends records, throwing on invalid codes.
// @field Unknown +0x48 uint32_t field_0x48
void fn_0068B7F0(uint32_t self, uint32_t arg) {
    const uint32_t str = arg + 0x04;

    if (str_equals_literal(str, 0x0098C510)) {
        ext_0068AE30(self, arg);
        uint32_t code = ext_0063F530(arg, 0x0098DC50, 0, 1);
        if (is_rejected_code(code)) {
            uint8_t msg_buf[0x20];
            uint8_t exc_buf[0x20];
            uint32_t msg = ptr_to_addr(msg_buf);
            uint32_t exc = ptr_to_addr(exc_buf);
            str_construct(msg, 0x0098DC9C);
            ext_00403560(exc, msg);
            ext_006A6DD2(exc, 0x009D47A4);
            return;
        }
        uint32_t type_code = ext_0068A200(self + 0xF8, code);
        lift_field<uint32_t>(addr_to_ptr(self), 0x48) = type_code;
        return;
    }

    uint32_t node = arg;
    if (str_equals_literal(str, 0x0098C530)) {
        uint32_t code = ext_0063F530(arg, 0x0098C520, 0, 1);
        node = normalize_code(code);
    } else if (!str_equals_literal(str, 0x0098C520)) {
        uint8_t msg_buf[0x20];
        uint8_t exc_buf[0x20];
        uint32_t msg = ptr_to_addr(msg_buf);
        uint32_t exc = ptr_to_addr(exc_buf);
        str_construct(msg, 0x00928B5D);
        ext_0065C770(exc, arg, 0, msg);
        ext_006A6DD2(exc, 0x00A14D3C);
        return;
    }

    uint32_t c1 = ext_0063F530(node, 0x0098DC90, 0, 1);
    ext_0068ACB0(self, normalize_code(c1));

    uint32_t c2 = ext_0063F530(node, 0x0098DC88, 0, 1);
    ext_0068ACB0(self, normalize_code(c2));

    uint32_t c3 = ext_0063F530(node, 0x0098DC7C, 0, 1);
    ext_0068ACB0(self, normalize_code(c3));

    ext_0068AB70(self, node);
    ext_0068AE30(self, arg);
}
} // namespace lift_0068B7F0

// [0x00680800] sub_00680800 (1036 bytes)
namespace lift_00680800 {
// Callees. Signatures follow the lifted prototypes; thiscall/fastcall receivers are passed as the first argument.
extern void* ext_006A2D90(void* self, uint32_t arg1, const void* arg2, void* arg3);
[[noreturn]] void ext_006A6DD2(void* exception, const void* throwInfo);
extern uint32_t ext_0067F5A0(void* self);
extern void* ext_004ECA40(void* self, uint32_t index, void* out);
extern void* ext_004ECB40(void* self);
extern void* ext_0041CF50(void* self, void* other);
extern void ext_006A6C87(const void* registration);
extern void ext_00481C50(void* self);
extern void ext_00490B80(void* self);
extern void ext_00680020(void* self);
extern void ext_0048AFA0(void* self);
extern void ext_00436F30(void* self);

// Module globals. 0x925134 is an IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134;
extern uint8_t mem_00B5A194;
extern uint8_t mem_00B5A15C;
extern uint32_t mem_00B5A190;
extern uint32_t mem_00B5A184;
extern uint32_t mem_00B5A188;
extern uint32_t mem_00B5A18C;
extern uint32_t mem_00B5A174;
extern uint32_t mem_00B5A178;
extern uint32_t mem_00B5A17C;
extern uint32_t mem_00B5A164;
extern uint32_t mem_00B5A168;
extern uint32_t mem_00B5A16C;
extern uint32_t mem_00B5A150;
extern uint32_t mem_00B5A154;
extern uint32_t mem_00B5A158;
extern uint32_t mem_00B5A140;
extern uint32_t mem_00B5A144;
extern uint32_t mem_00B5A148;
extern uint32_t mem_00B5A130;
extern uint32_t mem_00B5A134;
extern uint32_t mem_00B5A138;

// @name ExprParser::initStaticRegistries_00680800
// @class ExprParser
// @summary Validates the first element of a stride-8 element list (throwing ErrorException when the list is empty or the element tag is wrong), otherwise lazily registers static registries once per bit and evaluates them via ExprParser::execute.
// @field ExprParser +0x1C uint32_t field_0x1c
// @field ExprParser +0x28 uint32_t field_0x28
// @field ExprParser +0x2C uint32_t field_0x2c
// @field ExprParser +0x34 uint8_t field_0x34
// @field ExprParser +0x54 uint8_t field_0x54

static inline void* va(uintptr_t addr) {
    return reinterpret_cast<void*>(addr);
}

static inline void* at(void* base, ptrdiff_t offset) {
    return reinterpret_cast<uint8_t*>(base) + offset;
}

struct HandlePair {
    void* first;
    void* second;
};

// Builds ErrorException(5, self, self->field_0x1c) and throws it. Never returns.
[[noreturn]] static void throwErrorException(void* self) {
    alignas(8) uint8_t exception[0x10] = {};
    ext_006A2D90(exception, 5, self, va(lift_field<uint32_t>(self, 0x1c)));
    ext_006A6DD2(exception, va(0x00A1850C));
}

void fn_00680800(void* self) {
    // The original SEH frame link, stack cookie and stack reservation are implicit in C++.
    const uint32_t begin = lift_field<uint32_t>(self, 0x28);
    const uint32_t end = lift_field<uint32_t>(self, 0x2c);
    const int32_t count = static_cast<int32_t>(end - begin) >> 3;

    if (begin == 0 || count == 0) {
        throwErrorException(self);
    }

    if (count == 1) {
        auto invalidParameter = reinterpret_cast<void (*)()>(mem_00925134);
        // The original has two bounds checks that call the same handler; folded into one.
        if (begin >= end) {
            invalidParameter();
        }
        const uint32_t tag = ext_0067F5A0(va(begin));
        if (tag != 0x11 || *static_cast<uint32_t*>(va(begin)) == 0x12) {
            throwErrorException(self);
        }

        HandlePair pair{};
        void* element = ext_004ECA40(at(self, 0x34), 0, &pair);
        void* other = ext_004ECB40(element);
        ext_0041CF50(at(self, 0x54), other);
        if (pair.second != nullptr) {
            using ReleaseFn = void (*)(void*, void*);
            void* vtable = lift_field<void*>(pair.second, 0);
            ReleaseFn release = lift_field<ReleaseFn>(vtable, 0x78);
            release(pair.second, &pair);
        }
        return;
    }

    if (mem_00B5A194 == 0) {
        mem_00B5A194 = 1;
        if ((mem_00B5A190 & 0x1) == 0) {
            mem_00B5A190 |= 0x1;
            mem_00B5A184 = 0;
            mem_00B5A188 = 0;
            mem_00B5A18C = 0;
            ext_006A6C87(va(0x00921BA0));
        }
        if ((mem_00B5A190 & 0x2) == 0) {
            mem_00B5A190 |= 0x2;
            mem_00B5A174 = 0;
            mem_00B5A178 = 0;
            mem_00B5A17C = 0;
            ext_006A6C87(va(0x00921D10));
        }
        if ((mem_00B5A190 & 0x4) == 0) {
            mem_00B5A190 |= 0x4;
            mem_00B5A164 = 0;
            mem_00B5A168 = 0;
            mem_00B5A16C = 0;
            ext_006A6C87(va(0x00921CC0));
        }
        ext_00481C50(va(0x00B5A180));
        ext_00490B80(va(0x00B5A170));
        ext_00490B80(va(0x00B5A160));
        void* args[5] = {self, va(0x00B5A180), va(0x00B5A170), va(0x00B5A160), nullptr};
        ext_00680020(args);
        mem_00B5A194 = 0;
        return;
    }

    if (mem_00B5A15C == 0) {
        mem_00B5A15C = 1;
        if ((mem_00B5A190 & 0x8) == 0) {
            mem_00B5A190 |= 0x8;
            mem_00B5A150 = 0;
            mem_00B5A154 = 0;
            mem_00B5A158 = 0;
            ext_006A6C87(va(0x00921B60));
        }
        if ((mem_00B5A190 & 0x10) == 0) {
            mem_00B5A190 |= 0x10;
            mem_00B5A140 = 0;
            mem_00B5A144 = 0;
            mem_00B5A148 = 0;
            ext_006A6C87(va(0x00921C70));
        }
        if ((mem_00B5A190 & 0x20) == 0) {
            mem_00B5A190 |= 0x20;
            mem_00B5A130 = 0;
            mem_00B5A134 = 0;
            mem_00B5A138 = 0;
            ext_006A6C87(va(0x00921C20));
        }
        ext_00481C50(va(0x00B5A14C));
        ext_00490B80(va(0x00B5A13C));
        ext_00490B80(va(0x00B5A12C));
        void* args[5] = {self, va(0x00B5A14C), va(0x00B5A13C), va(0x00B5A12C), nullptr};
        ext_00680020(args);
        mem_00B5A15C = 0;
        return;
    }

    // Both once-guards already held: evaluate using three local 4-word objects.
    uint32_t obj1[4] = {};
    uint32_t obj2[4] = {};
    uint32_t obj3[4] = {};
    void* args[5] = {self, obj3, obj1, obj2, nullptr};
    ext_00680020(args);
    ext_0048AFA0(obj2);
    ext_0048AFA0(obj1);
    ext_00436F30(obj3);
}
} // namespace lift_00680800

// [0x0068F7C0]
namespace lift_0068F7C0 {
extern uint32_t mem_00A9ECE8;
extern uint32_t mem_00A9ECEC;
extern uint32_t mem_00A9ECF0;
extern uint32_t mem_00A9ECF4;
extern uint32_t mem_00A9ECF8;
extern uint32_t mem_00A9ECFC;
extern uint32_t mem_00A9ED00;
extern uint32_t mem_00A9ED04;
extern uint32_t mem_00A9ED08;
extern uint32_t mem_00A9ED0C;
extern uint32_t mem_00A9ED10;
extern uint32_t mem_00A9ED14;
extern uint32_t mem_00A9ED18;
extern uint32_t mem_00A9ED1C;
extern uint32_t mem_00A9ED20;
extern uint32_t mem_00A9ED24;
extern uint32_t mem_00A9ED28;
extern uint32_t mem_00A9ED2C;
extern uint32_t mem_00A9ED30;
extern uint32_t mem_00A9ED34;
extern uint32_t mem_00A9ED38;
extern uint32_t mem_00A9ED3C;
extern uint32_t mem_00A9ED40;
extern uint32_t mem_00A9ED44;
extern uint32_t mem_00A9ED48;
extern uint32_t mem_00A9ED4C;
extern uint32_t mem_00A9ED50;
extern uint32_t mem_00A9ED54;
extern uint32_t mem_00A9ED58;
extern uint32_t mem_00A9ED5C;
extern uint32_t mem_00A9ED60;
extern uint32_t mem_00A9ED64;
extern uint32_t mem_00A9ED68;
extern uint32_t mem_00A9ED6C;
extern uint32_t mem_00A9ED70;
extern uint32_t mem_00A9ED74;
extern uint32_t mem_00A9ED78;
extern uint32_t mem_00A9ED7C;
extern uint32_t mem_00A9ED80;
extern uint32_t mem_00A9ED84;
extern uint32_t mem_00A9ED88;
extern uint32_t mem_00A9ED8C;
extern uint32_t mem_00A9ED90;
extern uint32_t mem_00A9ED94;
extern uint32_t mem_00A9ED98;
extern uint32_t mem_00A9ED9C;
extern uint32_t mem_00A9EDA0;
extern uint32_t mem_00A9EDA4;
extern uint32_t mem_00A9EDA8;
extern uint32_t mem_00A9EDAC;
extern uint32_t mem_00A9EDB0;
extern uint32_t mem_00A9EDB4;
extern uint32_t mem_00A9EDB8;
extern uint32_t mem_00A9EDBC;
extern uint32_t mem_00A9EDC0;
extern uint32_t mem_00A9EDC4;
extern uint32_t mem_00A9EDC8;
extern uint32_t mem_00A9EDCC;
extern uint32_t mem_00A9EDD0;
extern uint32_t mem_00A9EDD4;
extern uint32_t mem_00A9EDD8;
extern uint32_t mem_00A9EDDC;
extern uint32_t mem_00A9EDE0;
extern uint32_t mem_00A9EDE4;
extern uint32_t mem_00A9EDE8;
extern uint32_t mem_00A9EDEC;
extern uint32_t mem_00A9EDF0;
extern uint32_t mem_00A9EDF4;
extern uint32_t mem_00A9EDF8;
extern uint32_t mem_00A9EDFC;
extern uint32_t mem_00A9EE00;
extern uint32_t mem_00A9EE04;
extern uint32_t mem_00A9EE08;
extern uint32_t mem_00A9EE0C;
extern uint32_t mem_00A9EE10;
extern uint32_t mem_00A9EE14;
extern uint32_t mem_00A9EE18;
extern uint32_t mem_00A9EE1C;
extern uint32_t mem_00A9EE20;
extern uint32_t mem_00A9EE24;
extern uint32_t mem_00A9EE28;
extern uint32_t mem_00A9EE2C;
extern uint32_t mem_00A9EE30;
extern uint32_t mem_00A9EE34;
extern uint32_t mem_00A9EE38;
extern uint32_t mem_00A9EE3C;
extern uint32_t mem_00A9EE40;
extern uint32_t mem_00A9EE44;
extern uint32_t mem_00A9EE48;
extern uint32_t mem_00A9EE4C;
extern uint32_t mem_00A9EE50;
extern uint32_t mem_00A9EE54;
extern uint32_t mem_00A9EE58;
extern uint32_t mem_00A9EE5C;
extern uint32_t mem_00A9EE60;
extern uint32_t mem_00A9EE64;
extern uint32_t mem_00A9EE68;
extern uint32_t mem_00A9EE6C;
extern uint32_t mem_00A9EE70;
extern uint32_t mem_00A9EE74;
extern uint32_t mem_00A9EE78;
extern uint32_t mem_00A9EE7C;
extern uint32_t mem_00A9EE80;
extern uint32_t mem_00A9EE84;
extern uint32_t mem_00A9EE88;
extern uint32_t mem_00A9EE8C;
extern uint32_t mem_00A9EE90;
extern uint32_t mem_00A9EE94;
extern uint32_t mem_00A9EE98;
extern uint32_t mem_00A9EE9C;
extern uint32_t mem_00A9EEA0;
extern uint32_t mem_00A9EEA4;
extern uint32_t mem_00A9EEA8;
extern uint32_t mem_00A9EEAC;
extern uint32_t mem_00A9EEB0;
extern uint32_t mem_00A9EEB4;
extern uint32_t mem_00A9EEB8;
extern uint32_t mem_00A9EEBC;
extern uint32_t mem_00A9EEC0;
extern uint32_t mem_00A9EEC4;
extern uint32_t mem_00A9EEC8;
extern uint32_t mem_00A9EECC;
extern uint32_t mem_00A9EED0;
extern uint32_t mem_00A9EED4;
extern uint32_t mem_00A9EED8;
extern uint32_t mem_00A9EEDC;
extern uint32_t mem_00A9EEE0;
extern uint32_t mem_00A9EEE4;
extern uint32_t mem_00A9EEE8;
extern uint32_t mem_00A9EEEC;
extern uint32_t mem_00A9EEF0;
extern uint32_t mem_00A9EEF4;
extern uint32_t mem_00A9EEF8;
extern uint32_t mem_00A9EEFC;
extern uint32_t mem_00A9EF00;
extern uint32_t mem_00A9EF04;
extern uint32_t mem_00A9EF08;
extern uint32_t mem_00A9EF0C;
extern uint32_t mem_00A9EF10;
extern uint32_t mem_00A9EF14;
extern uint32_t mem_00A9EF18;
extern uint32_t mem_00A9EF1C;
extern uint32_t mem_00A9EF20;
extern uint32_t mem_00A9EF24;
extern uint32_t mem_00A9EF28;
extern uint32_t mem_00A9EF2C;
extern uint32_t mem_00A9EF30;
extern uint32_t mem_00A9EF34;
extern uint32_t mem_00A9EF38;
extern uint32_t mem_00A9EF3C;
extern uint32_t mem_00A9EF40;
extern uint32_t mem_00A9EF44;
extern uint32_t mem_00A9EF48;
extern uint32_t mem_00A9EF4C;
extern uint32_t mem_00A9EF50;
extern uint32_t mem_00A9EF54;
extern uint32_t mem_00A9EF58;
extern uint32_t mem_00A9EF5C;
extern uint32_t mem_00A9EF60;
extern uint32_t mem_00A9EF64;
extern uint32_t mem_00A9EF68;
extern uint32_t mem_00A9EF6C;
extern uint32_t mem_00A9EF70;
extern uint32_t mem_00A9EF74;
extern uint32_t mem_00A9EF78;
extern uint32_t mem_00A9EF7C;
extern uint32_t mem_00A9EF80;
extern uint32_t mem_00A9EF84;
extern uint32_t mem_00A9EF88;
extern uint32_t mem_00A9EF8C;
extern uint32_t mem_00A9EF90;
extern uint32_t mem_00A9EF94;
extern uint32_t mem_00A9EF98;
extern uint32_t mem_00A9EF9C;
extern uint32_t mem_00A9EFA0;
extern uint32_t mem_00A9EFA4;
extern uint32_t mem_00A9EFA8;
extern uint32_t mem_00A9EFAC;
extern uint32_t mem_00A9EFB0;
extern uint32_t mem_00A9EFB4;
extern uint32_t mem_00A9EFB8;
extern uint32_t mem_00A9EFBC;
extern uint32_t mem_00A9EFC0;
extern uint32_t mem_00A9EFC4;
extern uint32_t mem_00A9EFC8;
extern uint32_t mem_00A9EFCC;
extern uint32_t mem_00A9EFD0;
extern uint32_t mem_00A9EFD4;
extern uint32_t mem_00A9EFD8;
extern uint32_t mem_00A9EFDC;
extern uint32_t mem_00A9EFE0;
extern uint32_t mem_00A9EFE4;
extern uint32_t mem_00A9EFE8;
extern uint32_t mem_00A9EFEC;
extern uint32_t mem_00A9EFF0;
extern uint32_t mem_00A9EFF4;
extern uint32_t mem_00A9EFF8;
extern uint32_t mem_00A9EFFC;
extern uint32_t mem_00A9F000;
extern uint32_t mem_00A9F004;
extern uint32_t mem_00A9F008;
extern uint32_t mem_00A9F00C;
extern uint32_t mem_00A9F010;
extern uint32_t mem_00A9F014;
extern uint32_t mem_00A9F018;
extern uint32_t mem_00A9F01C;
extern uint32_t mem_00A9F020;
extern uint32_t mem_00A9F024;
extern uint32_t mem_00A9F028;
extern uint32_t mem_00A9F02C;
extern uint32_t mem_00A9F030;
extern uint32_t mem_00A9F034;
extern uint32_t mem_00A9F038;
extern uint32_t mem_00A9F03C;
extern uint32_t mem_00A9F040;
extern uint32_t mem_00A9F044;
extern uint32_t mem_00A9F048;
extern uint32_t mem_00A9F04C;
extern uint32_t mem_00A9F050;
extern uint32_t mem_00A9F054;
extern uint32_t mem_00A9F058;
extern uint32_t mem_00A9F05C;
extern uint32_t mem_00A9F060;
extern uint32_t mem_00A9F064;
extern uint32_t mem_00A9F068;
extern uint32_t mem_00A9F06C;
extern uint32_t mem_00A9F070;
extern uint32_t mem_00A9F074;
extern uint32_t mem_00A9F078;
extern uint32_t mem_00A9F07C;
extern uint32_t mem_00A9F080;
extern uint32_t mem_00A9F084;
extern uint32_t mem_00A9F088;
extern uint32_t mem_00A9F08C;
extern uint32_t mem_00A9F090;
extern uint32_t mem_00A9F094;
extern uint32_t mem_00A9F098;
extern uint32_t mem_00A9F09C;
extern uint32_t mem_00A9F0A0;
extern uint32_t mem_00A9F0A4;
extern uint32_t mem_00A9F0A8;
extern uint32_t mem_00A9F0AC;
extern uint32_t mem_00A9F0B0;
extern uint32_t mem_00A9F0B4;
extern uint32_t mem_00A9F0B8;
extern uint32_t mem_00A9F0BC;
extern uint32_t mem_00A9F0C0;
extern uint32_t mem_00A9F0C4;
extern uint32_t mem_00A9F0C8;
extern uint32_t mem_00A9F0CC;
extern uint32_t mem_00A9F0D0;
extern uint32_t mem_00A9F0D4;
extern uint32_t mem_00A9F0D8;
extern uint32_t mem_00A9F0DC;
extern uint32_t mem_00A9F0E0;
extern uint32_t mem_00A9F0E4;
extern uint32_t mem_00A9F0E8;
extern uint32_t mem_00A9F0EC;
extern uint32_t mem_00A9F0F0;
extern uint32_t mem_00A9F0F4;
extern uint32_t mem_00A9F0F8;
extern uint32_t mem_00A9F0FC;
extern uint32_t mem_00A9F100;
extern uint32_t mem_00A9F104;
extern uint32_t mem_00A9F108;
extern uint32_t mem_00A9F10C;
extern uint32_t mem_00A9F110;
extern uint32_t mem_00A9F114;
extern uint32_t mem_00A9F118;
extern uint32_t mem_00A9F11C;
extern uint32_t mem_00A9F120;
extern uint32_t mem_00A9F124;
extern uint32_t mem_00A9F128;
extern uint32_t mem_00A9F12C;
extern uint32_t mem_00A9F130;
extern uint32_t mem_00A9F134;
extern uint32_t mem_00A9F138;
extern uint32_t mem_00A9F13C;
extern uint32_t mem_00A9F140;
extern uint32_t mem_00A9F144;
extern uint32_t mem_00A9F148;
extern uint32_t mem_00A9F14C;
extern uint32_t mem_00A9F150;
extern uint32_t mem_00A9F154;
extern uint32_t mem_00A9F158;
extern uint32_t mem_00A9F15C;
extern uint32_t mem_00A9F160;
extern uint32_t mem_00A9F164;
extern uint32_t mem_00A9F168;
extern uint32_t mem_00A9F16C;
extern uint32_t mem_00A9F170;
extern uint32_t mem_00A9F174;
extern uint32_t mem_00A9F178;
extern uint32_t mem_00A9F17C;
extern uint32_t mem_00A9F180;
extern uint32_t mem_00A9F184;
extern uint32_t mem_00A9F188;
extern uint32_t mem_00A9F18C;
extern uint32_t mem_00A9F190;
extern uint32_t mem_00A9F194;
extern uint32_t mem_00A9F198;
extern uint32_t mem_00A9F19C;
extern uint32_t mem_00A9F1A0;
extern uint32_t mem_00A9F1A4;
extern uint32_t mem_00A9F1A8;
extern uint32_t mem_00A9F1AC;
extern uint32_t mem_00A9F1B0;
extern uint32_t mem_00A9F1B4;
extern uint32_t mem_00A9F1B8;
extern uint32_t mem_00A9F1BC;
extern uint32_t mem_00A9F1C0;
extern uint32_t mem_00A9F1C4;
extern uint32_t mem_00A9F1C8;
extern uint32_t mem_00A9F1CC;
extern uint32_t mem_00A9F1D0;
extern uint32_t mem_00A9F1D4;
extern uint32_t mem_00A9F1D8;
extern uint32_t mem_00A9F1DC;
extern uint32_t mem_00A9F1E0;
extern uint32_t mem_00A9F1E4;
extern uint32_t mem_00A9F1E8;
extern uint32_t mem_00A9F1EC;
extern uint32_t mem_00A9F1F0;
extern uint32_t mem_00A9F1F4;
extern uint32_t mem_00A9F1F8;
extern uint32_t mem_00A9F1FC;
extern uint32_t mem_00A9F200;
extern uint32_t mem_00A9F204;
extern uint32_t mem_00A9F208;
extern uint32_t mem_00A9F20C;
extern uint32_t mem_00A9F210;
extern uint32_t mem_00A9F214;
extern uint32_t mem_00A9F218;
extern uint32_t mem_00A9F21C;
extern uint32_t mem_00A9F220;
extern uint32_t mem_00A9F224;
extern uint32_t mem_00A9F228;
extern uint32_t mem_00A9F22C;
extern uint32_t mem_00A9F230;
extern uint32_t mem_00A9F234;
extern uint32_t mem_00A9F238;
extern uint32_t mem_00A9F23C;
extern uint32_t mem_00A9F240;
extern uint32_t mem_00A9F244;
extern uint32_t mem_00A9F248;
extern uint32_t mem_00A9F24C;
extern uint32_t mem_00A9F250;
extern uint32_t mem_00A9F254;
extern uint32_t mem_00A9F258;
extern uint32_t mem_00A9F25C;
extern uint32_t mem_00A9F260;
extern uint32_t mem_00A9F264;
extern uint32_t mem_00A9F268;
extern uint32_t mem_00A9F26C;
extern uint32_t mem_00A9F270;
extern uint32_t mem_00A9F274;
extern uint32_t mem_00A9F278;
extern uint32_t mem_00A9F27C;
extern uint32_t mem_00A9F280;
extern uint32_t mem_00A9F284;
extern uint32_t mem_00A9F288;
extern uint32_t mem_00A9F28C;
extern uint32_t mem_00A9F290;
extern uint32_t mem_00A9F294;
extern uint32_t mem_00A9F298;
extern uint32_t mem_00A9F29C;
extern uint32_t mem_00A9F2A0;
extern uint32_t mem_00A9F2A4;
extern uint32_t mem_00A9F2A8;
extern uint32_t mem_00A9F2AC;
extern uint32_t mem_00A9F2B0;
extern uint32_t mem_00A9F2B4;
extern uint32_t mem_00A9F2B8;
extern uint32_t mem_00A9F2BC;
extern uint32_t mem_00A9F2C0;
extern uint32_t mem_00A9F2C4;
extern uint32_t mem_00A9F2C8;
extern uint32_t mem_00A9F2CC;
extern uint32_t mem_00A9F2D0;
extern uint32_t mem_00A9F2D4;
extern uint32_t mem_00A9F2D8;
extern uint32_t mem_00A9F2DC;
extern uint32_t mem_00A9F2E0;
extern uint32_t mem_00A9F2E4;
extern uint32_t mem_00A9F2E8;
extern uint32_t mem_00A9F2EC;
extern uint32_t mem_00A9F2F0;
extern uint32_t mem_00A9F2F4;
extern uint32_t mem_00A9F2F8;
extern uint32_t mem_00A9F2FC;
extern uint32_t mem_00A9F300;
extern uint32_t mem_00A9F304;
extern uint32_t mem_00A9F308;
extern uint32_t mem_00A9F30C;
extern uint32_t mem_00A9F310;
extern uint32_t mem_00A9F314;
extern uint32_t mem_00A9F318;
extern uint32_t mem_00A9F31C;
extern uint32_t mem_00A9F320;
extern uint32_t mem_00A9F324;
extern uint32_t mem_00A9F328;
extern uint32_t mem_00A9F32C;
extern uint32_t mem_00A9F330;
extern uint32_t mem_00A9F334;
extern uint32_t mem_00A9F338;
extern uint32_t mem_00A9F33C;
extern uint32_t mem_00A9F340;
extern uint32_t mem_00A9F344;
extern uint32_t mem_00A9F348;
extern uint32_t mem_00A9F34C;
extern uint32_t mem_00A9F350;
extern uint32_t mem_00A9F354;
extern uint32_t mem_00A9F358;
extern uint32_t mem_00A9F35C;
extern uint32_t mem_00A9F360;
extern uint32_t mem_00A9F364;
extern uint32_t mem_00A9F368;
extern uint32_t mem_00A9F36C;
extern uint32_t mem_00A9F370;
extern uint32_t mem_00A9F374;
extern uint32_t mem_00A9F378;
extern uint32_t mem_00A9F37C;
extern uint32_t mem_00A9F380;
extern uint32_t mem_00A9F384;
extern uint32_t mem_00A9F388;
extern uint32_t mem_00A9F38C;
extern uint32_t mem_00A9F390;
extern uint32_t mem_00A9F394;
extern uint32_t mem_00A9F398;
extern uint32_t mem_00A9F39C;
extern uint32_t mem_00A9F3A0;
extern uint32_t mem_00A9F3A4;
extern uint32_t mem_00A9F3A8;
extern uint32_t mem_00A9F3AC;
extern uint32_t mem_00A9F3B0;
extern uint32_t mem_00A9F3B4;
extern uint32_t mem_00A9F3B8;
extern uint32_t mem_00A9F3BC;
extern uint32_t mem_00A9F3C0;
extern uint32_t mem_00A9F3C4;
extern uint32_t mem_00A9F3C8;
extern uint32_t mem_00A9F3CC;
extern uint32_t mem_00A9F3D0;
extern uint32_t mem_00A9F3D4;
extern uint32_t mem_00A9F3D8;
extern uint32_t mem_00A9F3DC;
extern uint32_t mem_00A9F3E0;
extern uint32_t mem_00A9F3E4;
extern uint32_t mem_00A9F3E8;
extern uint32_t mem_00A9F3EC;
extern uint32_t mem_00A9F3F0;
extern uint32_t mem_00A9F3F4;
extern uint32_t mem_00A9F3F8;
extern uint32_t mem_00A9F3FC;
extern uint32_t mem_00A9F400;
extern uint32_t mem_00A9F404;
extern uint32_t mem_00A9F408;
extern uint32_t mem_00A9F40C;
extern uint32_t mem_00A9F410;
extern uint32_t mem_00A9F414;
extern uint32_t mem_00A9F418;
extern uint32_t mem_00A9F41C;
extern uint32_t mem_00A9F420;
extern uint32_t mem_00A9F424;
extern uint32_t mem_00A9F428;
extern uint32_t mem_00A9F42C;
extern uint32_t mem_00A9F430;
extern uint32_t mem_00A9F434;
extern uint32_t mem_00A9F438;
extern uint32_t mem_00A9F43C;
extern uint32_t mem_00A9F440;
extern uint32_t mem_00A9F444;
extern uint32_t mem_00A9F448;
extern uint32_t mem_00A9F44C;
extern uint32_t mem_00A9F450;
extern uint32_t mem_00A9F454;
extern uint32_t mem_00A9F458;
extern uint32_t mem_00A9F45C;
extern uint32_t mem_00A9F460;
extern uint32_t mem_00A9F464;
extern uint32_t mem_00A9F468;
extern uint32_t mem_00A9F46C;
extern uint32_t mem_00A9F470;
extern uint32_t mem_00A9F474;
extern uint32_t mem_00A9F478;
extern uint32_t mem_00A9F47C;
extern uint32_t mem_00A9F480;
extern uint32_t mem_00A9F484;
extern uint32_t mem_00A9F488;
extern uint32_t mem_00A9F48C;
extern uint32_t mem_00A9F490;
extern uint32_t mem_00A9F494;
extern uint32_t mem_00A9F498;
extern uint32_t mem_00A9F49C;
extern uint32_t mem_00A9F4A0;
extern uint32_t mem_00A9F4A4;
extern uint32_t mem_00A9F4A8;
extern uint32_t mem_00A9F4AC;
extern uint32_t mem_00A9F4B0;
extern uint32_t mem_00A9F4B4;
extern uint32_t mem_00A9F4B8;
extern uint32_t mem_00A9F4BC;
extern uint32_t mem_00A9F4C0;
extern uint32_t mem_00A9F4C4;
extern uint32_t mem_00A9F4C8;
extern uint32_t mem_00A9F4CC;
extern uint32_t mem_00A9F4D0;
extern uint32_t mem_00A9F4D4;
extern uint32_t mem_00A9F4D8;
extern uint32_t mem_00A9F4DC;
extern uint32_t mem_00A9F4E0;
extern uint32_t mem_00A9F4E4;
extern uint32_t mem_00A9F4E8;
extern uint32_t mem_00A9F4EC;
extern uint32_t mem_00A9F4F0;
extern uint32_t mem_00A9F4F4;
extern uint32_t mem_00A9F4F8;
extern uint32_t mem_00A9F4FC;
extern uint32_t mem_00A9F500;
extern uint32_t mem_00A9F504;
extern uint32_t mem_00A9F508;
extern uint32_t mem_00A9F50C;
extern uint32_t mem_00A9F510;
extern uint32_t mem_00A9F514;
extern uint32_t mem_00A9F518;
extern uint32_t mem_00A9F51C;
extern uint32_t mem_00A9F520;
extern uint32_t mem_00A9F524;
extern uint32_t mem_00A9F528;
extern uint32_t mem_00A9F52C;
extern uint32_t mem_00A9F530;
extern uint32_t mem_00A9F534;
extern uint32_t mem_00A9F538;
extern uint32_t mem_00A9F53C;
extern uint32_t mem_00A9F540;
extern uint32_t mem_00A9F544;
extern uint32_t mem_00A9F548;
extern uint32_t mem_00A9F54C;
extern uint32_t mem_00A9F550;
extern uint32_t mem_00A9F554;
extern uint32_t mem_00A9F558;
extern uint32_t mem_00A9F55C;
extern uint32_t mem_00A9F560;
extern uint32_t mem_00A9F564;
extern uint32_t mem_00A9F568;
extern uint32_t mem_00A9F56C;
extern uint32_t mem_00A9F570;
extern uint32_t mem_00A9F574;
extern uint32_t mem_00A9F578;
extern uint32_t mem_00A9F57C;
extern uint32_t mem_00A9F580;
extern uint32_t mem_00A9F584;
extern uint32_t mem_00A9F588;
extern uint32_t mem_00A9F58C;
extern uint32_t mem_00A9F590;
extern uint32_t mem_00A9F594;
extern uint32_t mem_00A9F598;
extern uint32_t mem_00A9F59C;
extern uint32_t mem_00A9F5A0;
extern uint32_t mem_00A9F5A4;
extern uint32_t mem_00A9F5A8;
extern uint32_t mem_00A9F5AC;
extern uint32_t mem_00A9F5B0;
extern uint32_t mem_00A9F5B4;
extern uint32_t mem_00A9F5B8;
extern uint32_t mem_00A9F5BC;
extern uint32_t mem_00A9F5C0;
extern uint32_t mem_00A9F5C4;
extern uint32_t mem_00A9F5C8;
extern uint32_t mem_00A9F5CC;
extern uint32_t mem_00A9F5D0;
extern uint32_t mem_00A9F5D4;
extern uint32_t mem_00A9F5D8;
extern uint32_t mem_00A9F5DC;
extern uint32_t mem_00A9F5E0;
extern uint32_t mem_00A9F5E4;
extern uint32_t mem_00A9F5E8;
extern uint32_t mem_00A9F5EC;
extern uint32_t mem_00A9F5F0;
extern uint32_t mem_00A9F5F4;
extern uint32_t mem_00A9F5F8;
extern uint32_t mem_00A9F5FC;
extern uint32_t mem_00A9F600;
extern uint32_t mem_00A9F604;
extern uint32_t mem_00A9F608;
extern uint32_t mem_00A9F60C;
extern uint32_t mem_00A9F610;
extern uint32_t mem_00A9F614;
extern uint32_t mem_00A9F618;
extern uint32_t mem_00A9F61C;
extern uint32_t mem_00A9F620;
extern uint32_t mem_00A9F624;
extern uint32_t mem_00A9F628;
extern uint32_t mem_00A9F62C;
extern uint32_t mem_00A9F630;
extern uint32_t mem_00A9F634;
extern uint32_t mem_00A9F638;
extern uint32_t mem_00A9F63C;
extern uint32_t mem_00A9F640;
extern uint32_t mem_00A9F644;
extern uint32_t mem_00A9F648;
extern uint32_t mem_00A9F64C;
extern uint32_t mem_00A9F650;
extern uint32_t mem_00A9F654;
extern uint32_t mem_00A9F658;
extern uint32_t mem_00A9F65C;
extern uint32_t mem_00A9F660;
extern uint32_t mem_00A9F664;
extern uint32_t mem_00A9F668;
extern uint32_t mem_00A9F66C;
extern uint32_t mem_00A9F670;
extern uint32_t mem_00A9F674;
extern uint32_t mem_00A9F678;
extern uint32_t mem_00A9F67C;
extern uint32_t mem_00A9F680;
extern uint32_t mem_00A9F684;
extern uint32_t mem_00A9F688;
extern uint32_t mem_00A9F68C;
extern uint32_t mem_00A9F690;
extern uint32_t mem_00A9F694;
extern uint32_t mem_00A9F698;
extern uint32_t mem_00A9F69C;
extern uint32_t mem_00A9F6A0;
extern uint32_t mem_00A9F6A4;
extern uint32_t mem_00A9F6A8;
extern uint32_t mem_00A9F6AC;
extern uint32_t mem_00A9F6B0;
extern uint32_t mem_00A9F6B4;
extern uint32_t mem_00A9F6B8;
extern uint32_t mem_00A9F6BC;
extern uint32_t mem_00A9F6C0;
extern uint32_t mem_00A9F6C4;
extern uint32_t mem_00A9F6C8;
extern uint32_t mem_00A9F6CC;
extern uint32_t mem_00A9F6D0;
extern uint32_t mem_00A9F6D4;
extern uint32_t mem_00A9F6D8;
extern uint32_t mem_00A9F6DC;
extern uint32_t mem_00A9F6E0;
extern uint32_t mem_00A9F6E4;
extern uint32_t mem_00A9F6E8;
extern uint32_t mem_00A9F6EC;
extern uint32_t mem_00A9F6F0;
extern uint32_t mem_00A9F6F4;
extern uint32_t mem_00A9F6F8;
extern uint32_t mem_00A9F6FC;
extern uint32_t mem_00A9F700;
extern uint32_t mem_00A9F704;
extern uint32_t mem_00A9F708;
extern uint32_t mem_00A9F70C;
extern uint32_t mem_00A9F710;
extern uint32_t mem_00A9F714;
extern uint32_t mem_00A9F718;
extern uint32_t mem_00A9F71C;
extern uint32_t mem_00A9F720;
extern uint32_t mem_00A9F724;
extern uint32_t mem_00A9F728;
extern uint32_t mem_00A9F72C;
extern uint32_t mem_00A9F730;
extern uint32_t mem_00A9F734;
extern uint32_t mem_00A9F738;
extern uint32_t mem_00A9F73C;
extern uint32_t mem_00A9F740;
extern uint32_t mem_00A9F744;
extern uint32_t mem_00A9F748;
extern uint32_t mem_00A9F74C;
extern uint32_t mem_00A9F750;
extern uint32_t mem_00A9F754;
extern uint32_t mem_00A9F758;
extern uint32_t mem_00A9F75C;
extern uint32_t mem_00A9F760;
extern uint32_t mem_00A9F764;
extern uint32_t mem_00A9F768;
extern uint32_t mem_00A9F76C;
extern uint32_t mem_00A9F770;
extern uint32_t mem_00A9F774;
extern uint32_t mem_00A9F778;
extern uint32_t mem_00A9F77C;
extern uint32_t mem_00A9F780;
extern uint32_t mem_00A9F784;
extern uint32_t mem_00A9F788;
extern uint32_t mem_00A9F78C;
extern uint32_t mem_00A9F790;
extern uint32_t mem_00A9F794;
extern uint32_t mem_00A9F798;
extern uint32_t mem_00A9F79C;
extern uint32_t mem_00A9F7A0;
extern uint32_t mem_00A9F7A4;
extern uint32_t mem_00A9F7A8;
extern uint32_t mem_00A9F7AC;
extern uint32_t mem_00A9F7B0;
extern uint32_t mem_00A9F7B4;
extern uint32_t mem_00A9F7B8;
extern uint32_t mem_00A9F7BC;
extern uint32_t mem_00A9F7C0;
extern uint32_t mem_00A9F7C4;
extern uint32_t mem_00A9F7C8;
extern uint32_t mem_00A9F7CC;
extern uint32_t mem_00A9F7D0;
extern uint32_t mem_00A9F7D4;
extern uint32_t mem_00A9F7D8;
extern uint32_t mem_00A9F7DC;
extern uint32_t mem_00A9F7E0;
extern uint32_t mem_00A9F7E4;
extern uint32_t mem_00A9F7E8;
extern uint32_t mem_00A9F7EC;
extern uint32_t mem_00A9F7F0;
extern uint32_t mem_00A9F7F4;
extern uint32_t mem_00A9F7F8;
extern uint32_t mem_00A9F7FC;
extern uint32_t mem_00A9F800;
extern uint32_t mem_00A9F804;
extern uint32_t mem_00A9F808;
extern uint32_t mem_00A9F80C;
extern uint32_t mem_00A9F810;
extern uint32_t mem_00A9F814;
extern uint32_t mem_00A9F818;
extern uint32_t mem_00A9F81C;
extern uint32_t mem_00A9F820;
extern uint32_t mem_00A9F824;
extern uint32_t mem_00A9F828;
extern uint32_t mem_00A9F82C;
extern uint32_t mem_00A9F830;
extern uint32_t mem_00A9F834;
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F83C;
extern uint32_t mem_00A9F840;
extern uint32_t mem_00A9F844;
extern uint32_t mem_00A9F848;
extern uint32_t mem_00A9F84C;
extern uint32_t mem_00A9F850;
extern uint32_t mem_00A9F854;
extern uint32_t mem_00A9F858;
extern uint32_t mem_00A9F85C;
extern uint32_t mem_00A9F860;
extern uint32_t mem_00A9F864;
extern uint32_t mem_00A9F868;
extern uint32_t mem_00A9F86C;
extern uint32_t mem_00A9F870;
extern uint32_t mem_00A9F874;
extern uint32_t mem_00A9F878;
extern uint32_t mem_00A9F87C;
extern uint32_t mem_00A9F880;
extern uint32_t mem_00A9F884;
extern uint32_t mem_00A9F888;
extern uint32_t mem_00A9F88C;
extern uint32_t mem_00A9F890;
extern uint32_t mem_00A9F894;
extern uint32_t mem_00A9F898;
extern uint32_t mem_00A9F89C;
extern uint32_t mem_00A9F8A0;
extern uint32_t mem_00A9F8A4;
extern uint32_t mem_00A9F8A8;
extern uint32_t mem_00A9F8AC;
extern uint32_t mem_00A9F8B0;
extern uint32_t mem_00A9F8B4;
extern uint32_t mem_00A9F8B8;
extern uint32_t mem_00A9F8BC;
extern uint32_t mem_00A9F8C0;
extern uint32_t mem_00A9F8C4;
extern uint32_t mem_00A9F8C8;
extern uint32_t mem_00A9F8CC;
extern uint32_t mem_00A9F8D0;
extern uint32_t mem_00A9F8D4;
extern uint32_t mem_00A9F8D8;
extern uint32_t mem_00A9F8DC;
extern uint32_t mem_00A9F8E0;
extern uint32_t mem_00A9F8E4;
extern uint32_t mem_00A9F8E8;
extern uint32_t mem_00A9F8EC;
extern uint32_t mem_00A9F8F0;
extern uint32_t mem_00A9F8F4;
extern uint32_t mem_00A9F8F8;
extern uint32_t mem_00A9F8FC;
extern uint32_t mem_00A9F900;
extern uint32_t mem_00A9F904;
extern uint32_t mem_00A9F908;
extern uint32_t mem_00A9F90C;
extern uint32_t mem_00A9F910;
extern uint32_t mem_00A9F914;
extern uint32_t mem_00A9F918;
extern uint32_t mem_00A9F91C;
extern uint32_t mem_00A9F920;
extern uint32_t mem_00A9F924;
extern uint32_t mem_00A9F928;
extern uint32_t mem_00A9F92C;
extern uint32_t mem_00A9F930;
extern uint32_t mem_00A9F934;
extern uint32_t mem_00A9F938;
extern uint32_t mem_00A9F93C;
extern uint32_t mem_00A9F940;
extern uint32_t mem_00A9F944;
extern uint32_t mem_00A9F948;
extern uint32_t mem_00A9F94C;
extern uint32_t mem_00A9F950;
extern uint32_t mem_00A9F954;
extern uint32_t mem_00A9F958;
extern uint32_t mem_00A9F95C;
extern uint32_t mem_00A9F960;
extern uint32_t mem_00A9F964;
extern uint32_t mem_00A9F968;
extern uint32_t mem_00A9F96C;
extern uint32_t mem_00A9F970;
extern uint32_t mem_00A9F974;
extern uint32_t mem_00A9F978;
extern uint32_t mem_00A9F97C;
extern uint32_t mem_00A9F980;
extern uint32_t mem_00A9F984;
extern uint32_t mem_00A9F988;
extern uint32_t mem_00A9F98C;
extern uint32_t mem_00A9F990;
extern uint32_t mem_00A9F994;
extern uint32_t mem_00A9F998;
extern uint32_t mem_00A9F99C;
extern uint32_t mem_00A9F9A0;
extern uint32_t mem_00A9F9A4;
extern uint32_t mem_00A9F9A8;
extern uint32_t mem_00A9F9AC;
extern uint32_t mem_00A9F9B0;
extern uint32_t mem_00A9F9B4;
extern uint32_t mem_00A9F9B8;
extern uint32_t mem_00A9F9BC;
extern uint32_t mem_00A9F9C0;
extern uint32_t mem_00A9F9C4;
extern uint32_t mem_00A9F9C8;
extern uint32_t mem_00A9F9CC;
extern uint32_t mem_00A9F9D0;
extern uint32_t mem_00A9F9D4;
extern uint32_t mem_00A9F9D8;
extern uint32_t mem_00A9F9DC;
extern uint32_t mem_00A9F9E0;
extern uint32_t mem_00A9F9E4;
extern uint32_t mem_00A9F9E8;
extern uint32_t mem_00A9F9EC;
extern uint32_t mem_00A9F9F0;
extern uint32_t mem_00A9F9F4;
extern uint32_t mem_00A9F9F8;
extern uint32_t mem_00A9F9FC;
extern uint32_t mem_00A9FA00;
extern uint32_t mem_00A9FA04;
extern uint32_t mem_00A9FA08;
extern uint32_t mem_00A9FA0C;
extern uint32_t mem_00A9FA10;
extern uint32_t mem_00A9FA14;
extern uint32_t mem_00A9FA18;
extern uint32_t mem_00A9FA1C;
extern uint32_t mem_00A9FA20;
extern uint32_t mem_00A9FA24;
extern uint32_t mem_00A9FA28;
extern uint32_t mem_00A9FA2C;
extern uint32_t mem_00A9FA30;
extern uint32_t mem_00A9FA34;
extern uint32_t mem_00A9FA38;
extern uint32_t mem_00A9FA3C;
extern uint32_t mem_00A9FA40;
extern uint32_t mem_00A9FA44;
extern uint32_t mem_00A9FA48;
extern uint32_t mem_00A9FA4C;
extern uint32_t mem_00A9FA50;
extern uint32_t mem_00A9FA54;
extern uint32_t mem_00A9FA58;
extern uint32_t mem_00A9FA5C;
extern uint32_t mem_00A9FA60;
extern uint32_t mem_00A9FA64;
extern uint32_t mem_00A9FA68;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9FA70;
extern uint32_t mem_00A9FA74;
extern uint32_t mem_00A9FA78;
extern uint32_t mem_00A9FA7C;
extern uint32_t mem_00A9FA80;
extern uint32_t mem_00A9FA84;
extern uint32_t mem_00A9FA88;
extern uint32_t mem_00A9FA8C;
extern uint32_t mem_00A9FA90;
extern uint32_t mem_00A9FA94;
extern uint32_t mem_00A9FA98;
extern uint32_t mem_00A9FA9C;
extern uint32_t mem_00A9FAA0;
extern uint32_t mem_00A9FAA4;
extern uint32_t mem_00A9FAA8;
extern uint32_t mem_00A9FAAC;
extern uint32_t mem_00A9FAB0;
extern uint32_t mem_00A9FAB4;
extern uint32_t mem_00A9FAB8;
extern uint32_t mem_00A9FABC;
extern uint32_t mem_00A9FAC0;
extern uint32_t mem_00A9FAC4;
extern uint32_t mem_00A9FAC8;
extern uint32_t mem_00A9FACC;
extern uint32_t mem_00A9FAD0;
extern uint32_t mem_00A9FAD4;
extern uint32_t mem_00A9FAD8;
extern uint32_t mem_00A9FADC;
extern uint32_t mem_00A9FAE0;
extern uint32_t mem_00A9FAE4;
extern uint32_t mem_00A9FAE8;
extern uint32_t mem_00A9FAEC;
extern uint32_t mem_00A9FAF0;
extern uint32_t mem_00A9FAF4;
extern uint32_t mem_00B5AE98;
extern uint32_t mem_00B5AE9C;
extern uint32_t mem_00B5AEA0;
extern uint32_t mem_00B5AEA4;
extern uint32_t mem_00B5AEA8;
extern uint32_t mem_00B5AEAC;
extern uint32_t mem_00B5AEB0;
extern uint32_t mem_00B5AEB4;
extern uint32_t mem_00B5AEB8;
extern uint32_t mem_00B5AEBC;
extern uint32_t mem_00B5AEC0;
extern uint32_t mem_00B5AEC4;
extern uint32_t mem_00B5AEC8;
extern uint32_t mem_00B5AECC;
extern uint32_t mem_00B5AED0;
extern uint32_t mem_00B5AED4;
extern uint32_t mem_00B5AED8;
extern uint32_t mem_00B5AEDC;
extern uint32_t mem_00B5AEE0;
extern uint32_t mem_00B5AEE4;
extern uint32_t mem_00B5AEE8;
extern uint32_t mem_00B5AEEC;
extern uint32_t mem_00B5AEF0;
extern uint32_t mem_00B5AEF4;
extern uint32_t mem_00B5AEF8;
extern uint32_t mem_00B5AEFC;
extern uint32_t mem_00B5AF00;
extern uint32_t mem_00B5AF04;
extern uint32_t mem_00B5AF08;
extern uint32_t mem_00B5AF0C;
extern uint32_t mem_00B5AF10;
extern uint32_t mem_00B5AF14;
extern uint32_t mem_00B5AF18;
extern uint32_t mem_00B5AF1C;
extern uint32_t mem_00B5AF20;
extern uint32_t mem_00B5AF24;
extern uint32_t mem_00B5AF28;
extern uint32_t mem_00B5AF2C;
extern uint32_t mem_00B5AF30;
extern uint32_t mem_00B5AF34;
extern uint32_t mem_00B5AF38;
extern uint32_t mem_00B5AF3C;
extern uint32_t mem_00B5AF40;
extern uint32_t mem_00B5AF44;
extern uint32_t mem_00B5AF48;
extern uint32_t mem_00B5AF4C;
extern uint32_t mem_00B5AF50;
extern uint32_t mem_00B5AF54;
extern uint32_t mem_00B5AF58;
extern uint32_t mem_00B5AF5C;
extern uint32_t mem_00B5AF60;
extern uint32_t mem_00B5AF64;
extern uint32_t mem_00B5AF68;
extern uint32_t mem_00B5AF6C;
extern uint32_t mem_00B5AF70;
extern uint32_t mem_00B5AF74;
extern uint32_t mem_00B5AF78;
extern uint32_t mem_00B5AF7C;
extern uint32_t mem_00B5AF80;
extern uint32_t mem_00B5AF84;
extern uint32_t mem_00B5AF88;
extern uint32_t mem_00B5AF8C;
extern uint32_t mem_00B5AF90;
extern uint32_t mem_00B5AF94;
extern uint32_t mem_00B5AF98;
extern uint32_t mem_00B5AF9C;
extern uint32_t mem_00B5AFA0;
extern uint32_t mem_00B5AFA4;
extern uint32_t mem_00B5AFA8;
extern uint32_t mem_00B5AFAC;
extern uint32_t mem_00B5AFB0;
extern uint32_t mem_00B5AFB4;
extern uint32_t mem_00B5AFB8;
extern uint32_t mem_00B5AFBC;
extern uint32_t mem_00B5AFC0;
extern uint32_t mem_00B5AFC4;
extern uint32_t mem_00B5AFC8;
extern uint32_t mem_00B5AFCC;
extern uint32_t mem_00B5AFD0;
extern uint32_t mem_00B5AFD4;
extern uint32_t mem_00B5AFD8;
extern uint32_t mem_00B5AFDC;
extern uint32_t mem_00B5AFE0;
extern uint32_t mem_00B5AFE4;
extern uint32_t mem_00B5AFE8;
extern uint32_t mem_00B5AFEC;
extern uint32_t mem_00B5AFF0;
extern uint32_t mem_00B5AFF4;
extern uint32_t mem_00B5AFF8;
extern uint32_t mem_00B5AFFC;
extern uint32_t mem_00B5B000;
extern uint32_t mem_00B5B004;
extern uint32_t mem_00B5B008;
extern uint32_t mem_00B5B00C;
extern uint32_t mem_00B5B010;
extern uint32_t mem_00B5B014;
extern uint32_t mem_00B5B018;
extern uint32_t mem_00B5B01C;
extern uint32_t mem_00B5B020;
extern uint32_t mem_00B5B024;
extern uint32_t mem_00B5B028;
extern uint32_t mem_00B5B02C;
extern uint32_t mem_00B5B030;
extern uint32_t mem_00B5B034;
extern uint32_t mem_00B5B038;
extern uint32_t mem_00B5B03C;
extern uint32_t mem_00B5B040;
extern uint32_t mem_00B5B044;
extern uint32_t mem_00B5B048;
extern uint32_t mem_00B5B04C;
extern uint32_t mem_00B5B050;
extern uint32_t mem_00B5B054;
extern uint32_t mem_00B5B058;
extern uint32_t mem_00B5B05C;
extern uint32_t mem_00B5B060;
extern uint32_t mem_00B5B064;
extern uint32_t mem_00B5B068;
extern uint32_t mem_00B5B06C;
extern uint32_t mem_00B5B070;
extern uint32_t mem_00B5B074;
extern uint32_t mem_00B5B078;
extern uint32_t mem_00B5B07C;
extern uint32_t mem_00B5B080;
extern uint32_t mem_00B5B084;
extern uint32_t mem_00B5B088;
extern uint32_t mem_00B5B08C;
extern uint32_t mem_00B5B090;
extern uint32_t mem_00B5B094;
extern uint32_t mem_00B5B098;
extern uint32_t mem_00B5B09C;
extern uint32_t mem_00B5B0A0;
extern uint32_t mem_00B5B0A4;
extern uint32_t mem_00B5B0A8;
extern uint32_t mem_00B5B0AC;
extern uint32_t mem_00B5B0B0;
extern uint32_t mem_00B5B0B4;
extern uint32_t mem_00B5B0B8;
extern uint32_t mem_00B5B0BC;
extern uint32_t mem_00B5B0C0;
extern uint32_t mem_00B5B0C4;
extern uint32_t mem_00B5B0C8;
extern uint32_t mem_00B5B0CC;
extern uint32_t mem_00B5B0D0;
extern uint32_t mem_00B5B0D4;
extern uint32_t mem_00B5B0D8;
extern uint32_t mem_00B5B0DC;
extern uint32_t mem_00B5B0E0;
extern uint32_t mem_00B5B0E4;
extern uint32_t mem_00B5B0E8;
extern uint32_t mem_00B5B0EC;
extern uint32_t mem_00B5B0F0;
extern uint32_t mem_00B5B0F4;
extern uint32_t mem_00B5B0F8;
extern uint32_t mem_00B5B0FC;
extern uint32_t mem_00B5B100;
extern uint32_t mem_00B5B104;
extern uint32_t mem_00B5B108;
extern uint32_t mem_00B5B10C;
extern uint32_t mem_00B5B110;
extern uint32_t mem_00B5B114;
extern uint32_t mem_00B5B118;
extern uint32_t mem_00B5B11C;
extern uint32_t mem_00B5B120;
extern uint32_t mem_00B5B124;
extern uint32_t mem_00B5B128;
extern uint32_t mem_00B5B12C;
extern uint32_t mem_00B5B130;
extern uint32_t mem_00B5B134;
extern uint32_t mem_00B5B138;
extern uint32_t mem_00B5B13C;
extern uint32_t mem_00B5B140;
extern uint32_t mem_00B5B144;
extern uint32_t mem_00B5B148;
extern uint32_t mem_00B5B14C;
extern uint32_t mem_00B5B150;
extern uint32_t mem_00B5B154;
extern uint32_t mem_00B5B158;
extern uint32_t mem_00B5B15C;
extern uint32_t mem_00B5B160;
extern uint32_t mem_00B5B164;
extern uint32_t mem_00B5B168;
extern uint32_t mem_00B5B16C;
extern uint32_t mem_00B5B170;
extern uint32_t mem_00B5B174;
extern uint32_t mem_00B5B178;
extern uint32_t mem_00B5B17C;
extern uint32_t mem_00B5B180;
extern uint32_t mem_00B5B184;
extern uint32_t mem_00B5B188;
extern uint32_t mem_00B5B18C;
extern uint32_t mem_00B5B190;
extern uint32_t mem_00B5B194;
extern uint32_t mem_00B5B198;
extern uint32_t mem_00B5B19C;
extern uint32_t mem_00B5B1A0;
extern uint32_t mem_00B5B1A4;
extern uint32_t mem_00B5B1A8;
extern uint32_t mem_00B5B1AC;
extern uint32_t mem_00B5B1B0;
extern uint32_t mem_00B5B1B4;
extern uint32_t mem_00B5B1B8;
extern uint32_t mem_00B5B1BC;
extern uint32_t mem_00B5B1C0;
extern uint32_t mem_00B5B1C4;
extern uint32_t mem_00B5B1C8;
extern uint32_t mem_00B5B1CC;
extern uint32_t mem_00B5B1D0;
extern uint32_t mem_00B5B1D4;
extern uint32_t mem_00B5B1D8;
extern uint32_t mem_00B5B1DC;
extern uint32_t mem_00B5B1E0;
extern uint32_t mem_00B5B1E4;
extern uint32_t mem_00B5B1E8;
extern uint32_t mem_00B5B1EC;
extern uint32_t mem_00B5B1F0;
extern uint32_t mem_00B5B1F4;
extern uint32_t mem_00B5B1F8;
extern uint32_t mem_00B5B1FC;
extern uint32_t mem_00B5B200;
extern uint32_t mem_00B5B204;
extern uint32_t mem_00B5B208;
extern uint32_t mem_00B5B20C;
extern uint32_t mem_00B5B210;
extern uint32_t mem_00B5B214;
extern uint32_t mem_00B5B218;
extern uint32_t mem_00B5B21C;
extern uint32_t mem_00B5B220;
extern uint32_t mem_00B5B224;
extern uint32_t mem_00B5B228;
extern uint32_t mem_00B5B22C;
extern uint32_t mem_00B5B230;
extern uint32_t mem_00B5B234;
extern uint32_t mem_00B5B238;
extern uint32_t mem_00B5B23C;
extern uint32_t mem_00B5B240;
extern uint32_t mem_00B5B244;
extern uint32_t mem_00B5B248;
extern uint32_t mem_00B5B24C;
extern uint32_t mem_00B5B250;
extern uint32_t mem_00B5B254;
extern uint32_t mem_00B5B258;
extern uint32_t mem_00B5B25C;
extern uint32_t mem_00B5B260;
extern uint32_t mem_00B5B264;
extern uint32_t mem_00B5B268;
extern uint32_t mem_00B5B26C;
extern uint32_t mem_00B5B270;
extern uint32_t mem_00B5B274;
extern uint32_t mem_00B5B278;
extern uint32_t mem_00B5B27C;
extern uint32_t mem_00B5B280;
extern uint32_t mem_00B5B284;
extern uint32_t mem_00B5B288;
extern uint32_t mem_00B5B28C;
extern uint32_t mem_00B5B290;
extern uint32_t mem_00B5B294;
extern uint32_t mem_00B5B298;
extern uint32_t mem_00B5B29C;
extern uint32_t mem_00B5B2A0;
extern uint32_t mem_00B5B2A4;
extern uint32_t mem_00B5B2A8;
extern uint32_t mem_00B5B2AC;
extern uint32_t mem_00B5B2B0;
extern uint32_t mem_00B5B2B4;
extern uint32_t mem_00B5B2B8;
extern uint32_t mem_00B5B2BC;
extern uint32_t mem_00B5B2C0;
extern uint32_t mem_00B5B2C4;
extern uint32_t mem_00B5B2C8;
extern uint32_t mem_00B5B2CC;
extern uint32_t mem_00B5B2D0;
extern uint32_t mem_00B5B2D4;
extern uint32_t mem_00B5B2D8;
extern uint32_t mem_00B5B2DC;
extern uint32_t mem_00B5B2E0;
extern uint32_t mem_00B5B2E4;
extern uint32_t mem_00B5B2E8;
extern uint32_t mem_00B5B2EC;
extern uint32_t mem_00B5B2F0;
extern uint32_t mem_00B5B2F4;
extern uint32_t mem_00B5B2F8;
extern uint32_t mem_00B5B2FC;
extern uint32_t mem_00B5B300;
extern uint32_t mem_00B5B304;
extern uint32_t mem_00B5B308;
extern uint32_t mem_00B5B30C;
extern uint32_t mem_00B5B310;
extern uint32_t mem_00B5B314;
extern uint32_t mem_00B5B318;
extern uint32_t mem_00B5B31C;
extern uint32_t mem_00B5B320;
extern uint32_t mem_00B5B324;
extern uint32_t mem_00B5B328;
extern uint32_t mem_00B5B32C;
extern uint32_t mem_00B5B330;
extern uint32_t mem_00B5B334;
extern uint32_t mem_00B5B338;
extern uint32_t mem_00B5B33C;
extern uint32_t mem_00B5B340;
extern uint32_t mem_00B5B344;
extern uint32_t mem_00B5B348;
extern uint32_t mem_00B5B34C;
extern uint32_t mem_00B5B350;
extern uint32_t mem_00B5B354;
extern uint32_t mem_00B5B358;
extern uint32_t mem_00B5B35C;
extern uint32_t mem_00B5B360;
extern uint32_t mem_00B5B364;
extern uint32_t mem_00B5B368;
extern uint32_t mem_00B5B36C;
extern uint32_t mem_00B5B370;
extern uint32_t mem_00B5B374;
extern uint32_t mem_00B5B378;
extern uint32_t mem_00B5B37C;
extern uint32_t mem_00B5B380;
extern uint32_t mem_00B5B384;
extern uint32_t mem_00B5B388;
extern uint32_t mem_00B5B38C;
extern uint32_t mem_00B5B390;
extern uint32_t mem_00B5B394;
extern uint32_t mem_00B5B398;
extern uint32_t mem_00B5B39C;
extern uint32_t mem_00B5B3A0;
extern uint32_t mem_00B5B3A4;
extern uint32_t mem_00B5B3A8;
extern uint32_t mem_00B5B3AC;
extern uint32_t mem_00B5B3B0;
extern uint32_t mem_00B5B3B4;
extern uint32_t mem_00B5B3B8;
extern uint32_t mem_00B5B3BC;
extern uint32_t mem_00B5B3C0;
extern uint32_t mem_00B5B3C4;
extern uint32_t mem_00B5B3C8;
extern uint32_t mem_00B5B3CC;
extern uint32_t mem_00B5B3D0;
extern uint32_t mem_00B5B3D4;
extern uint32_t mem_00B5B3D8;
extern uint32_t mem_00B5B3DC;
extern uint32_t mem_00B5B3E0;
extern uint32_t mem_00B5B3E4;
extern uint32_t mem_00B5B3E8;
extern uint32_t mem_00B5B3EC;
extern uint32_t mem_00B5B3F0;
extern uint32_t mem_00B5B3F4;
extern uint32_t mem_00B5B3F8;
extern uint32_t mem_00B5B3FC;
extern uint32_t mem_00B5B400;
extern uint32_t mem_00B5B404;
extern uint32_t mem_00B5B408;
extern uint32_t mem_00B5B40C;
extern uint32_t mem_00B5B410;
extern uint32_t mem_00B5B414;
extern uint32_t mem_00B5B418;
extern uint32_t mem_00B5B41C;
extern uint32_t mem_00B5B420;
extern uint32_t mem_00B5B424;
extern uint32_t mem_00B5B428;
extern uint32_t mem_00B5B42C;
extern uint32_t mem_00B5B430;
extern uint32_t mem_00B5B434;
extern uint32_t mem_00B5B438;
extern uint32_t mem_00B5B43C;
extern uint32_t mem_00B5B440;
extern uint32_t mem_00B5B444;
extern uint32_t mem_00B5B448;
extern uint32_t mem_00B5B44C;
extern uint32_t mem_00B5B450;
extern uint32_t mem_00B5B454;
extern uint32_t mem_00B5B458;
extern uint32_t mem_00B5B45C;
extern uint32_t mem_00B5B460;
extern uint32_t mem_00B5B464;
extern uint32_t mem_00B5B468;
extern uint32_t mem_00B5B46C;
extern uint32_t mem_00B5B470;
extern uint32_t mem_00B5B474;
extern uint32_t mem_00B5B478;
extern uint32_t mem_00B5B47C;
extern uint32_t mem_00B5B480;
extern uint32_t mem_00B5B484;
extern uint32_t mem_00B5B488;
extern uint32_t mem_00B5B48C;
extern uint32_t mem_00B5B490;
extern uint32_t mem_00B5B494;
extern uint32_t mem_00B5B498;
extern uint32_t mem_00B5B49C;
extern uint32_t mem_00B5B4A0;
extern uint32_t mem_00B5B4A4;
extern uint32_t mem_00B5B4A8;
extern uint32_t mem_00B5B4AC;
extern uint32_t mem_00B5B4B0;
extern uint32_t mem_00B5B4B4;
extern uint32_t mem_00B5B4B8;
extern uint32_t mem_00B5B4BC;
extern uint32_t mem_00B5B4C0;
extern uint32_t mem_00B5B4C4;
extern uint32_t mem_00B5B4C8;
extern uint32_t mem_00B5B4CC;
extern uint32_t mem_00B5B4D0;
extern uint32_t mem_00B5B4D4;
extern uint32_t mem_00B5B4D8;
extern uint32_t mem_00B5B4DC;
extern uint32_t mem_00B5B4E0;
extern uint32_t mem_00B5B4E4;
extern uint32_t mem_00B5B4E8;
extern uint32_t mem_00B5B4EC;
extern uint32_t mem_00B5B4F0;
extern uint32_t mem_00B5B4F4;
extern uint32_t mem_00B5B4F8;
extern uint32_t mem_00B5B4FC;
extern uint32_t mem_00B5B500;
extern uint32_t mem_00B5B504;
extern uint32_t mem_00B5B508;
extern uint32_t mem_00B5B50C;
extern uint32_t mem_00B5B510;
extern uint32_t mem_00B5B514;
extern uint32_t mem_00B5B518;
extern uint32_t mem_00B5B51C;
extern uint32_t mem_00B5B520;
extern uint32_t mem_00B5B524;
extern uint32_t mem_00B5B528;
extern uint32_t mem_00B5B52C;
extern uint32_t mem_00B5B530;
extern uint32_t mem_00B5B534;
extern uint32_t mem_00B5B538;
extern uint32_t mem_00B5B53C;
extern uint32_t mem_00B5B540;
extern uint32_t mem_00B5B544;
extern uint32_t mem_00B5B548;
extern uint32_t mem_00B5B54C;
extern uint32_t mem_00B5B550;
extern uint32_t mem_00B5B554;
extern uint32_t mem_00B5B558;
extern uint32_t mem_00B5B55C;
extern uint32_t mem_00B5B560;
extern uint32_t mem_00B5B564;
extern uint32_t mem_00B5B568;
extern uint32_t mem_00B5B56C;
extern uint32_t mem_00B5B570;
extern uint32_t mem_00B5B574;
extern uint32_t mem_00B5B578;
extern uint32_t mem_00B5B57C;
extern uint32_t mem_00B5B580;
extern uint32_t mem_00B5B584;
extern uint32_t mem_00B5B588;
extern uint32_t mem_00B5B58C;
extern uint32_t mem_00B5B590;
extern uint32_t mem_00B5B594;
extern uint32_t mem_00B5B598;
extern uint32_t mem_00B5B59C;
extern uint32_t mem_00B5B5A0;
extern uint32_t mem_00B5B5A4;
extern uint32_t mem_00B5B5A8;
extern uint32_t mem_00B5B5AC;
extern uint32_t mem_00B5B5B0;
extern uint32_t mem_00B5B5B4;
extern uint32_t mem_00B5B5B8;
extern uint32_t mem_00B5B5BC;
extern uint32_t mem_00B5B5C0;
extern uint32_t mem_00B5B5C4;
extern uint32_t mem_00B5B5C8;
extern uint32_t mem_00B5B5CC;
extern uint32_t mem_00B5B5D0;
extern uint32_t mem_00B5B5D4;
extern uint32_t mem_00B5B5D8;
extern uint32_t mem_00B5B5DC;
extern uint32_t mem_00B5B5E0;
extern uint32_t mem_00B5B5E4;
extern uint32_t mem_00B5B5E8;
extern uint32_t mem_00B5B5EC;
extern uint32_t mem_00B5B5F0;
extern uint32_t mem_00B5B5F4;
extern uint32_t mem_00B5B5F8;
extern uint32_t mem_00B5B5FC;
extern uint32_t mem_00B5B600;
extern uint32_t mem_00B5B604;
extern uint32_t mem_00B5B608;
extern uint32_t mem_00B5B60C;
extern uint32_t mem_00B5B610;
extern uint32_t mem_00B5B614;
extern uint32_t mem_00B5B618;
extern uint32_t mem_00B5B61C;
extern uint32_t mem_00B5B620;
extern uint32_t mem_00B5B624;
extern uint32_t mem_00B5B628;
extern uint32_t mem_00B5B62C;
extern uint32_t mem_00B5B630;
extern uint32_t mem_00B5B634;
extern uint32_t mem_00B5B638;
extern uint32_t mem_00B5B63C;
extern uint32_t mem_00B5B640;
extern uint32_t mem_00B5B644;
extern uint32_t mem_00B5B648;
extern uint32_t mem_00B5B64C;
extern uint32_t mem_00B5B650;
extern uint32_t mem_00B5B654;
extern uint32_t mem_00B5B658;
extern uint32_t mem_00B5B65C;
extern uint32_t mem_00B5B660;
extern uint32_t mem_00B5B664;
extern uint32_t mem_00B5B668;
extern uint32_t mem_00B5B66C;
extern uint32_t mem_00B5B670;
extern uint32_t mem_00B5B674;
extern uint32_t mem_00B5B678;
extern uint32_t mem_00B5B67C;
extern uint32_t mem_00B5B680;
extern uint32_t mem_00B5B684;
extern uint32_t mem_00B5B688;
extern uint32_t mem_00B5B68C;
extern uint32_t mem_00B5B690;
extern uint32_t mem_00B5B694;
extern uint32_t mem_00B5B698;
extern uint32_t mem_00B5B69C;
extern uint32_t mem_00B5B6A0;
extern uint32_t mem_00B5B6A4;
extern uint32_t mem_00B5B6A8;
extern uint32_t mem_00B5B6AC;
extern uint32_t mem_00B5B6B0;
extern uint32_t mem_00B5B6B4;
extern uint32_t mem_00B5B6B8;
extern uint32_t mem_00B5B6BC;
extern uint32_t mem_00B5B6C0;
extern uint32_t mem_00B5B6C4;
extern uint32_t mem_00B5B6C8;
extern uint32_t mem_00B5B6CC;
extern uint32_t mem_00B5B6D0;
extern uint32_t mem_00B5B6D4;
extern uint32_t mem_00B5B6D8;
extern uint32_t mem_00B5B6DC;
extern uint32_t mem_00B5B6E0;
extern uint32_t mem_00B5B6E4;
extern uint32_t mem_00B5B6E8;
extern uint32_t mem_00B5B6EC;
extern uint32_t mem_00B5B6F0;
extern uint32_t mem_00B5B6F4;
extern uint32_t mem_00B5B6F8;
extern uint32_t mem_00B5B6FC;
extern uint32_t mem_00B5B700;
extern uint32_t mem_00B5B704;
extern uint32_t mem_00B5B708;
extern uint32_t mem_00B5B70C;
extern uint32_t mem_00B5B710;
extern uint32_t mem_00B5B714;
extern uint32_t mem_00B5B718;
extern uint32_t mem_00B5B71C;
extern uint32_t mem_00B5B720;
extern uint32_t mem_00B5B724;
extern uint32_t mem_00B5B728;
extern uint32_t mem_00B5B72C;
extern uint32_t mem_00B5B730;
extern uint32_t mem_00B5B734;
extern uint32_t mem_00B5B738;
extern uint32_t mem_00B5B73C;
extern uint32_t mem_00B5B740;
extern uint32_t mem_00B5B744;
extern uint32_t mem_00B5B748;
extern uint32_t mem_00B5B74C;
extern uint32_t mem_00B5B750;
extern uint32_t mem_00B5B754;
extern uint32_t mem_00B5B758;
extern uint32_t mem_00B5B75C;
extern uint32_t mem_00B5B760;
extern uint32_t mem_00B5B764;
extern uint32_t mem_00B5B768;
extern uint32_t mem_00B5B76C;
extern uint32_t mem_00B5B770;
extern uint32_t mem_00B5B774;
extern uint32_t mem_00B5B778;
extern uint32_t mem_00B5B77C;
extern uint32_t mem_00B5B780;
extern uint32_t mem_00B5B784;
extern uint32_t mem_00B5B788;
extern uint32_t mem_00B5B78C;
extern uint32_t mem_00B5B790;
extern uint32_t mem_00B5B794;
extern uint32_t mem_00B5B798;
extern uint32_t mem_00B5B79C;
extern uint32_t mem_00B5B7A0;
extern uint32_t mem_00B5B7A4;
extern uint32_t mem_00B5B7A8;
extern uint32_t mem_00B5B7AC;
extern uint32_t mem_00B5B7B0;
extern uint32_t mem_00B5B7B4;
extern uint32_t mem_00B5B7B8;
extern uint32_t mem_00B5B7BC;
extern uint32_t mem_00B5B7C0;
extern uint32_t mem_00B5B7C4;
extern uint32_t mem_00B5B7C8;
extern uint32_t mem_00B5B7CC;
extern uint32_t mem_00B5B7D0;
extern uint32_t mem_00B5B7D4;
extern uint32_t mem_00B5B7D8;
extern uint32_t mem_00B5B7DC;
extern uint32_t mem_00B5B7E0;
extern uint32_t mem_00B5B7E4;
extern uint32_t mem_00B5B7E8;
extern uint32_t mem_00B5B7EC;
extern uint32_t mem_00B5B7F0;
extern uint32_t mem_00B5B7F4;
extern uint32_t mem_00B5B7F8;
extern uint32_t mem_00B5B7FC;
extern uint32_t mem_00B5B800;
extern uint32_t mem_00B5B804;
extern uint32_t mem_00B5B808;
extern uint32_t mem_00B5B80C;
extern uint32_t mem_00B5B810;
extern uint32_t mem_00B5B814;
extern uint32_t mem_00B5B818;
extern uint32_t mem_00B5B81C;
extern uint32_t mem_00B5B820;
extern uint32_t mem_00B5B824;
extern uint32_t mem_00B5B828;
extern uint32_t mem_00B5B82C;
extern uint32_t mem_00B5B830;
extern uint32_t mem_00B5B834;
extern uint32_t mem_00B5B838;
extern uint32_t mem_00B5B83C;
extern uint32_t mem_00B5B840;
extern uint32_t mem_00B5B844;
extern uint32_t mem_00B5B848;
extern uint32_t mem_00B5B84C;
extern uint32_t mem_00B5B850;
extern uint32_t mem_00B5B854;
extern uint32_t mem_00B5B858;
extern uint32_t mem_00B5B85C;
extern uint32_t mem_00B5B860;
extern uint32_t mem_00B5B864;
extern uint32_t mem_00B5B868;
extern uint32_t mem_00B5B86C;
extern uint32_t mem_00B5B870;
extern uint32_t mem_00B5B874;
extern uint32_t mem_00B5B878;
extern uint32_t mem_00B5B87C;
extern uint32_t mem_00B5B880;
extern uint32_t mem_00B5B884;
extern uint32_t mem_00B5B888;
extern uint32_t mem_00B5B88C;
extern uint32_t mem_00B5B890;
extern uint32_t mem_00B5B894;
extern uint32_t mem_00B5B898;
extern uint32_t mem_00B5B89C;
extern uint32_t mem_00B5B8A0;
extern uint32_t mem_00B5B8A4;
extern uint32_t mem_00B5B8A8;
extern uint32_t mem_00B5B8AC;
extern uint32_t mem_00B5B8B0;
extern uint32_t mem_00B5B8B4;
extern uint32_t mem_00B5B8B8;
extern uint32_t mem_00B5B8BC;
extern uint32_t mem_00B5B8C0;
extern uint32_t mem_00B5B8C4;
extern uint32_t mem_00B5B8C8;
extern uint32_t mem_00B5B8CC;
extern uint32_t mem_00B5B8D0;
extern uint32_t mem_00B5B8D4;
extern uint32_t mem_00B5B8D8;
extern uint32_t mem_00B5B8DC;
extern uint32_t mem_00B5B8E0;
extern uint32_t mem_00B5B8E4;
extern uint32_t mem_00B5B8E8;
extern uint32_t mem_00B5B8EC;
extern uint32_t mem_00B5B8F0;
extern uint32_t mem_00B5B8F4;
extern uint32_t mem_00B5B8F8;
extern uint32_t mem_00B5B8FC;
extern uint32_t mem_00B5B900;
extern uint32_t mem_00B5B904;
extern uint32_t mem_00B5B908;
extern uint32_t mem_00B5B90C;
extern uint32_t mem_00B5B910;
extern uint32_t mem_00B5B914;
extern uint32_t mem_00B5B918;
extern uint32_t mem_00B5B91C;
extern uint32_t mem_00B5B920;
extern uint32_t mem_00B5B924;
extern uint32_t mem_00B5B928;
extern uint32_t mem_00B5B92C;
extern uint32_t mem_00B5B930;
extern uint32_t mem_00B5B934;
extern uint32_t mem_00B5B938;
extern uint32_t mem_00B5B93C;
extern uint32_t mem_00B5B940;
extern uint32_t mem_00B5B944;
extern uint32_t mem_00B5B948;
extern uint32_t mem_00B5B94C;
extern uint32_t mem_00B5B950;
extern uint32_t mem_00B5B954;
extern uint32_t mem_00B5B958;
extern uint32_t mem_00B5B95C;
extern uint32_t mem_00B5B960;
extern uint32_t mem_00B5B964;
extern uint32_t mem_00B5B968;
extern uint32_t mem_00B5B96C;
extern uint32_t mem_00B5B970;
extern uint32_t mem_00B5B974;
extern uint32_t mem_00B5B978;
extern uint32_t mem_00B5B97C;
extern uint32_t mem_00B5B980;
extern uint32_t mem_00B5B984;
extern uint32_t mem_00B5B988;
extern uint32_t mem_00B5B98C;
extern uint32_t mem_00B5B990;
extern uint32_t mem_00B5B994;
extern uint32_t mem_00B5B998;
extern uint32_t mem_00B5B99C;
extern uint32_t mem_00B5B9A0;
extern uint32_t mem_00B5B9A4;
extern uint32_t mem_00B5B9A8;
extern uint32_t mem_00B5B9AC;
extern uint32_t mem_00B5B9B0;
extern uint32_t mem_00B5B9B4;
extern uint32_t mem_00B5B9B8;
extern uint32_t mem_00B5B9BC;
extern uint32_t mem_00B5B9C0;
extern uint32_t mem_00B5B9C4;
extern uint32_t mem_00B5B9C8;
extern uint32_t mem_00B5B9CC;
extern uint32_t mem_00B5B9D0;
extern uint32_t mem_00B5B9D4;
extern uint32_t mem_00B5B9D8;
extern uint32_t mem_00B5B9DC;
extern uint32_t mem_00B5B9E0;
extern uint32_t mem_00B5B9E4;
extern uint32_t mem_00B5B9E8;
extern uint32_t mem_00B5B9EC;
extern uint32_t mem_00B5B9F0;
extern uint32_t mem_00B5B9F4;
extern uint32_t mem_00B5B9F8;
extern uint32_t mem_00B5B9FC;
extern uint32_t mem_00B5BA00;
extern uint32_t mem_00B5BA04;
extern uint32_t mem_00B5BA08;
extern uint32_t mem_00B5BA0C;
extern uint32_t mem_00B5BA10;
extern uint32_t mem_00B5BA14;
extern uint32_t mem_00B5BA18;
extern uint32_t mem_00B5BA1C;
extern uint32_t mem_00B5BA20;
extern uint32_t mem_00B5BA24;
extern uint32_t mem_00B5BA28;
extern uint32_t mem_00B5BA2C;
extern uint32_t mem_00B5BA30;
extern uint32_t mem_00B5BA34;
extern uint32_t mem_00B5BA38;
extern uint32_t mem_00B5BA3C;
extern uint32_t mem_00B5BA40;
extern uint32_t mem_00B5BA44;
extern uint32_t mem_00B5BA48;
extern uint32_t mem_00B5BA4C;
extern uint32_t mem_00B5BA50;
extern uint32_t mem_00B5BA54;
extern uint32_t mem_00B5BA58;
extern uint32_t mem_00B5BA5C;
extern uint32_t mem_00B5BA60;
extern uint32_t mem_00B5BA64;
extern uint32_t mem_00B5BA68;
extern uint32_t mem_00B5BA6C;
extern uint32_t mem_00B5BA70;
extern uint32_t mem_00B5BA74;
extern uint32_t mem_00B5BA78;
extern uint32_t mem_00B5BA7C;
extern uint32_t mem_00B5BA80;
extern uint32_t mem_00B5BA84;
extern uint32_t mem_00B5BA88;
extern uint32_t mem_00B5BA8C;
extern uint32_t mem_00B5BA90;
extern uint32_t mem_00B5BA94;
extern uint32_t mem_00B5BA98;
extern uint32_t mem_00B5BA9C;
extern uint32_t mem_00B5BAA0;
extern uint32_t mem_00B5BAA4;
extern uint32_t mem_00B5BAA8;
extern uint32_t mem_00B5BAAC;
extern uint32_t mem_00B5BAB0;
extern uint32_t mem_00B5BAB4;
extern uint32_t mem_00B5BAB8;
extern uint32_t mem_00B5BABC;
extern uint32_t mem_00B5BAC0;
extern uint32_t mem_00B5BAC4;
extern uint32_t mem_00B5BAC8;
extern uint32_t mem_00B5BACC;
extern uint32_t mem_00B5BAD0;
extern uint32_t mem_00B5BAD4;
extern uint32_t mem_00B5BAD8;
extern uint32_t mem_00B5BADC;
extern uint32_t mem_00B5BAE0;
extern uint32_t mem_00B5BAE4;
extern uint32_t mem_00B5BAE8;
extern uint32_t mem_00B5BAEC;
extern uint32_t mem_00B5BAF0;
extern uint32_t mem_00B5BAF4;
extern uint32_t mem_00B5BAF8;
extern uint32_t mem_00B5BAFC;
extern uint32_t mem_00B5BB00;
extern uint32_t mem_00B5BB04;
extern uint32_t mem_00B5BB08;
extern uint32_t mem_00B5BB0C;
extern uint32_t mem_00B5BB10;
extern uint32_t mem_00B5BB14;
extern uint32_t mem_00B5BB18;
extern uint32_t mem_00B5BB1C;
extern uint32_t mem_00B5BB20;
extern uint32_t mem_00B5BB24;
extern uint32_t mem_00B5BB28;
extern uint32_t mem_00B5BB2C;
extern uint32_t mem_00B5BB30;
extern uint32_t mem_00B5BB34;
extern uint32_t mem_00B5BB38;
extern uint32_t mem_00B5BB3C;
extern uint32_t mem_00B5BB40;
extern uint32_t mem_00B5BB44;
extern uint32_t mem_00B5BB48;
extern uint32_t mem_00B5BB4C;
extern uint32_t mem_00B5BB50;
extern uint32_t mem_00B5BB54;
extern uint32_t mem_00B5BB58;
extern uint32_t mem_00B5BB5C;
extern uint32_t mem_00B5BB60;
extern uint32_t mem_00B5BB64;
extern uint32_t mem_00B5BB68;
extern uint32_t mem_00B5BB6C;
extern uint32_t mem_00B5BB70;
extern uint32_t mem_00B5BB74;
extern uint32_t mem_00B5BB78;
extern uint32_t mem_00B5BB7C;
extern uint32_t mem_00B5BB80;
extern uint32_t mem_00B5BB84;
extern uint32_t mem_00B5BB88;
extern uint32_t mem_00B5BB8C;
extern uint32_t mem_00B5BB90;
extern uint32_t mem_00B5BB94;
extern uint32_t mem_00B5BB98;
extern uint32_t mem_00B5BB9C;
extern uint32_t mem_00B5BBA0;
extern uint32_t mem_00B5BBA4;
extern uint32_t mem_00B5BBA8;
extern uint32_t mem_00B5BBAC;
extern uint32_t mem_00B5BBB0;
extern uint32_t mem_00B5BBB4;
extern uint32_t mem_00B5BBB8;
extern uint32_t mem_00B5BBBC;
extern uint32_t mem_00B5BBC0;
extern uint32_t mem_00B5BBC4;
extern uint32_t mem_00B5BBC8;
extern uint32_t mem_00B5BBCC;
extern uint32_t mem_00B5BBD0;
extern uint32_t mem_00B5BBD4;
extern uint32_t mem_00B5BBD8;
extern uint32_t mem_00B5BBDC;
extern uint32_t mem_00B5BBE0;
extern uint32_t mem_00B5BBE4;
extern uint32_t mem_00B5BBE8;
extern uint32_t mem_00B5BBEC;
extern uint32_t mem_00B5BBF0;
extern uint32_t mem_00B5BBF4;
extern uint32_t mem_00B5BBF8;
extern uint32_t mem_00B5BBFC;
extern uint32_t mem_00B5BC00;
extern uint32_t mem_00B5BC04;
extern uint32_t mem_00B5BC08;
extern uint32_t mem_00B5BC0C;
extern uint32_t mem_00B5BC10;
extern uint32_t mem_00B5BC14;
extern uint32_t mem_00B5BC18;
extern uint32_t mem_00B5BC1C;
extern uint32_t mem_00B5BC20;
extern uint32_t mem_00B5BC24;
extern uint32_t mem_00B5BC28;
extern uint32_t mem_00B5BC2C;
extern uint32_t mem_00B5BC30;
extern uint32_t mem_00B5BC34;
extern uint32_t mem_00B5BC38;
extern uint32_t mem_00B5BC3C;
extern uint32_t mem_00B5BC40;
extern uint32_t mem_00B5BC44;
extern uint32_t mem_00B5BC48;
extern uint32_t mem_00B5BC4C;
extern uint32_t mem_00B5BC50;
extern uint32_t mem_00B5BC54;
extern uint32_t mem_00B5BC58;
extern uint32_t mem_00B5BC5C;
extern uint32_t mem_00B5BC60;
extern uint32_t mem_00B5BC64;
extern uint32_t mem_00B5BC68;
extern uint32_t mem_00B5BC6C;
extern uint32_t mem_00B5BC70;
extern uint32_t mem_00B5BC74;
extern uint32_t mem_00B5BC78;
extern uint32_t mem_00B5BC7C;
extern uint32_t mem_00B5BC80;
extern uint32_t mem_00B5BC84;
extern uint32_t mem_00B5BC88;
extern uint32_t mem_00B5BC8C;
extern uint32_t mem_00B5BC90;
extern uint32_t mem_00B5BC94;
extern uint32_t mem_00B5BC98;
extern uint32_t mem_00B5BC9C;
extern uint32_t mem_00B5BCA0;
extern uint32_t mem_00B5BCA4;
extern uint32_t mem_00B5BCA8;
extern uint32_t mem_00B5BCAC;
extern uint8_t mem_00B5BCBC;

// @name initGlobalTable_0068F7C0
// @summary Copies 900 global dwords from 0x00A9ECE8..0x00A9FAF4 to 0x00B5AE98..0x00B5BCA4 and initializes trailing globals
void sub_0068F7C0() {
    mem_00B5AE98 = mem_00A9ECE8;
    mem_00B5AE9C = mem_00A9ECEC;
    mem_00B5AEA0 = mem_00A9ECF0;
    mem_00B5AEA4 = mem_00A9ECF4;
    mem_00B5AEA8 = mem_00A9ECF8;
    mem_00B5AEAC = mem_00A9ECFC;
    mem_00B5AEB0 = mem_00A9ED00;
    mem_00B5AEB4 = mem_00A9ED04;
    mem_00B5AEB8 = mem_00A9ED08;
    mem_00B5AEBC = mem_00A9ED0C;
    mem_00B5AEC0 = mem_00A9ED10;
    mem_00B5AEC4 = mem_00A9ED14;
    mem_00B5AEC8 = mem_00A9ED18;
    mem_00B5AECC = mem_00A9ED1C;
    mem_00B5AED0 = mem_00A9ED20;
    mem_00B5AED4 = mem_00A9ED24;
    mem_00B5AED8 = mem_00A9ED28;
    mem_00B5AEDC = mem_00A9ED2C;
    mem_00B5AEE0 = mem_00A9ED30;
    mem_00B5AEE4 = mem_00A9ED34;
    mem_00B5AEE8 = mem_00A9ED38;
    mem_00B5AEEC = mem_00A9ED3C;
    mem_00B5AEF0 = mem_00A9ED40;
    mem_00B5AEF4 = mem_00A9ED44;
    mem_00B5AEF8 = mem_00A9ED48;
    mem_00B5AEFC = mem_00A9ED4C;
    mem_00B5AF00 = mem_00A9ED50;
    mem_00B5AF04 = mem_00A9ED54;
    mem_00B5AF08 = mem_00A9ED58;
    mem_00B5AF0C = mem_00A9ED5C;
    mem_00B5AF10 = mem_00A9ED60;
    mem_00B5AF14 = mem_00A9ED64;
    mem_00B5AF18 = mem_00A9ED68;
    mem_00B5AF1C = mem_00A9ED6C;
    mem_00B5AF20 = mem_00A9ED70;
    mem_00B5AF24 = mem_00A9ED74;
    mem_00B5AF28 = mem_00A9ED78;
    mem_00B5AF2C = mem_00A9ED7C;
    mem_00B5AF30 = mem_00A9ED80;
    mem_00B5AF34 = mem_00A9ED84;
    mem_00B5AF38 = mem_00A9ED88;
    mem_00B5AF3C = mem_00A9ED8C;
    mem_00B5AF40 = mem_00A9ED90;
    mem_00B5AF44 = mem_00A9ED94;
    mem_00B5AF48 = mem_00A9ED98;
    mem_00B5AF4C = mem_00A9ED9C;
    mem_00B5AF50 = mem_00A9EDA0;
    mem_00B5AF54 = mem_00A9EDA4;
    mem_00B5AF58 = mem_00A9EDA8;
    mem_00B5AF5C = mem_00A9EDAC;
    mem_00B5AF60 = mem_00A9EDB0;
    mem_00B5AF64 = mem_00A9EDB4;
    mem_00B5AF68 = mem_00A9EDB8;
    mem_00B5AF6C = mem_00A9EDBC;
    mem_00B5AF70 = mem_00A9EDC0;
    mem_00B5AF74 = mem_00A9EDC4;
    mem_00B5AF78 = mem_00A9EDC8;
    mem_00B5AF7C = mem_00A9EDCC;
    mem_00B5AF80 = mem_00A9EDD0;
    mem_00B5AF84 = mem_00A9EDD4;
    mem_00B5AF88 = mem_00A9EDD8;
    mem_00B5AF8C = mem_00A9EDDC;
    mem_00B5AF90 = mem_00A9EDE0;
    mem_00B5AF94 = mem_00A9EDE4;
    mem_00B5AF98 = mem_00A9EDE8;
    mem_00B5AF9C = mem_00A9EDEC;
    mem_00B5AFA0 = mem_00A9EDF0;
    mem_00B5AFA4 = mem_00A9EDF4;
    mem_00B5AFA8 = mem_00A9EDF8;
    mem_00B5AFAC = mem_00A9EDFC;
    mem_00B5AFB0 = mem_00A9EE00;
    mem_00B5AFB4 = mem_00A9EE04;
    mem_00B5AFB8 = mem_00A9EE08;
    mem_00B5AFBC = mem_00A9EE0C;
    mem_00B5AFC0 = mem_00A9EE10;
    mem_00B5AFC4 = mem_00A9EE14;
    mem_00B5AFC8 = mem_00A9EE18;
    mem_00B5AFCC = mem_00A9EE1C;
    mem_00B5AFD0 = mem_00A9EE20;
    mem_00B5AFD4 = mem_00A9EE24;
    mem_00B5AFD8 = mem_00A9EE28;
    mem_00B5AFDC = mem_00A9EE2C;
    mem_00B5AFE0 = mem_00A9EE30;
    mem_00B5AFE4 = mem_00A9EE34;
    mem_00B5AFE8 = mem_00A9EE38;
    mem_00B5AFEC = mem_00A9EE3C;
    mem_00B5AFF0 = mem_00A9EE40;
    mem_00B5AFF4 = mem_00A9EE44;
    mem_00B5AFF8 = mem_00A9EE48;
    mem_00B5AFFC = mem_00A9EE4C;
    mem_00B5B000 = mem_00A9EE50;
    mem_00B5B004 = mem_00A9EE54;
    mem_00B5B008 = mem_00A9EE58;
    mem_00B5B00C = mem_00A9EE5C;
    mem_00B5B010 = mem_00A9EE60;
    mem_00B5B014 = mem_00A9EE64;
    mem_00B5B018 = mem_00A9EE68;
    mem_00B5B01C = mem_00A9EE6C;
    mem_00B5B020 = mem_00A9EE70;
    mem_00B5B024 = mem_00A9EE74;
    mem_00B5B028 = mem_00A9EE78;
    mem_00B5B02C = mem_00A9EE7C;
    mem_00B5B030 = mem_00A9EE80;
    mem_00B5B034 = mem_00A9EE84;
    mem_00B5B038 = mem_00A9EE88;
    mem_00B5B03C = mem_00A9EE8C;
    mem_00B5B040 = mem_00A9EE90;
    mem_00B5B044 = mem_00A9EE94;
    mem_00B5B048 = mem_00A9EE98;
    mem_00B5B04C = mem_00A9EE9C;
    mem_00B5B050 = mem_00A9EEA0;
    mem_00B5B054 = mem_00A9EEA4;
    mem_00B5B058 = mem_00A9EEA8;
    mem_00B5B05C = mem_00A9EEAC;
    mem_00B5B060 = mem_00A9EEB0;
    mem_00B5B064 = mem_00A9EEB4;
    mem_00B5B068 = mem_00A9EEB8;
    mem_00B5B06C = mem_00A9EEBC;
    mem_00B5B070 = mem_00A9EEC0;
    mem_00B5B074 = mem_00A9EEC4;
    mem_00B5B078 = mem_00A9EEC8;
    mem_00B5B07C = mem_00A9EECC;
    mem_00B5B080 = mem_00A9EED0;
    mem_00B5B084 = mem_00A9EED4;
    mem_00B5B088 = mem_00A9EED8;
    mem_00B5B08C = mem_00A9EEDC;
    mem_00B5B090 = mem_00A9EEE0;
    mem_00B5B094 = mem_00A9EEE4;
    mem_00B5B098 = mem_00A9EEE8;
    mem_00B5B09C = mem_00A9EEEC;
    mem_00B5B0A0 = mem_00A9EEF0;
    mem_00B5B0A4 = mem_00A9EEF4;
    mem_00B5B0A8 = mem_00A9EEF8;
    mem_00B5B0AC = mem_00A9EEFC;
    mem_00B5B0B0 = mem_00A9EF00;
    mem_00B5B0B4 = mem_00A9EF04;
    mem_00B5B0B8 = mem_00A9EF08;
    mem_00B5B0BC = mem_00A9EF0C;
    mem_00B5B0C0 = mem_00A9EF10;
    mem_00B5B0C4 = mem_00A9EF14;
    mem_00B5B0C8 = mem_00A9EF18;
    mem_00B5B0CC = mem_00A9EF1C;
    mem_00B5B0D0 = mem_00A9EF20;
    mem_00B5B0D4 = mem_00A9EF24;
    mem_00B5B0D8 = mem_00A9EF28;
    mem_00B5B0DC = mem_00A9EF2C;
    mem_00B5B0E0 = mem_00A9EF30;
    mem_00B5B0E4 = mem_00A9EF34;
    mem_00B5B0E8 = mem_00A9EF38;
    mem_00B5B0EC = mem_00A9EF3C;
    mem_00B5B0F0 = mem_00A9EF40;
    mem_00B5B0F4 = mem_00A9EF44;
    mem_00B5B0F8 = mem_00A9EF48;
    mem_00B5B0FC = mem_00A9EF4C;
    mem_00B5B100 = mem_00A9EF50;
    mem_00B5B104 = mem_00A9EF54;
    mem_00B5B108 = mem_00A9EF58;
    mem_00B5B10C = mem_00A9EF5C;
    mem_00B5B110 = mem_00A9EF60;
    mem_00B5B114 = mem_00A9EF64;
    mem_00B5B118 = mem_00A9EF68;
    mem_00B5B11C = mem_00A9EF6C;
    mem_00B5B120 = mem_00A9EF70;
    mem_00B5B124 = mem_00A9EF74;
    mem_00B5B128 = mem_00A9EF78;
    mem_00B5B12C = mem_00A9EF7C;
    mem_00B5B130 = mem_00A9EF80;
    mem_00B5B134 = mem_00A9EF84;
    mem_00B5B138 = mem_00A9EF88;
    mem_00B5B13C = mem_00A9EF8C;
    mem_00B5B140 = mem_00A9EF90;
    mem_00B5B144 = mem_00A9EF94;
    mem_00B5B148 = mem_00A9EF98;
    mem_00B5B14C = mem_00A9EF9C;
    mem_00B5B150 = mem_00A9EFA0;
    mem_00B5B154 = mem_00A9EFA4;
    mem_00B5B158 = mem_00A9EFA8;
    mem_00B5B15C = mem_00A9EFAC;
    mem_00B5B160 = mem_00A9EFB0;
    mem_00B5B164 = mem_00A9EFB4;
    mem_00B5B168 = mem_00A9EFB8;
    mem_00B5B16C = mem_00A9EFBC;
    mem_00B5B170 = mem_00A9EFC0;
    mem_00B5B174 = mem_00A9EFC4;
    mem_00B5B178 = mem_00A9EFC8;
    mem_00B5B17C = mem_00A9EFCC;
    mem_00B5B180 = mem_00A9EFD0;
    mem_00B5B184 = mem_00A9EFD4;
    mem_00B5B188 = mem_00A9EFD8;
    mem_00B5B18C = mem_00A9EFDC;
    mem_00B5B190 = mem_00A9EFE0;
    mem_00B5B194 = mem_00A9EFE4;
    mem_00B5B198 = mem_00A9EFE8;
    mem_00B5B19C = mem_00A9EFEC;
    mem_00B5B1A0 = mem_00A9EFF0;
    mem_00B5B1A4 = mem_00A9EFF4;
    mem_00B5B1A8 = mem_00A9EFF8;
    mem_00B5B1AC = mem_00A9EFFC;
    mem_00B5B1B0 = mem_00A9F000;
    mem_00B5B1B4 = mem_00A9F004;
    mem_00B5B1B8 = mem_00A9F008;
    mem_00B5B1BC = mem_00A9F00C;
    mem_00B5B1C0 = mem_00A9F010;
    mem_00B5B1C4 = mem_00A9F014;
    mem_00B5B1C8 = mem_00A9F018;
    mem_00B5B1CC = mem_00A9F01C;
    mem_00B5B1D0 = mem_00A9F020;
    mem_00B5B1D4 = mem_00A9F024;
    mem_00B5B1D8 = mem_00A9F028;
    mem_00B5B1DC = mem_00A9F02C;
    mem_00B5B1E0 = mem_00A9F030;
    mem_00B5B1E4 = mem_00A9F034;
    mem_00B5B1E8 = mem_00A9F038;
    mem_00B5B1EC = mem_00A9F03C;
    mem_00B5B1F0 = mem_00A9F040;
    mem_00B5B1F4 = mem_00A9F044;
    mem_00B5B1F8 = mem_00A9F048;
    mem_00B5B1FC = mem_00A9F04C;
    mem_00B5B200 = mem_00A9F050;
    mem_00B5B204 = mem_00A9F054;
    mem_00B5B208 = mem_00A9F058;
    mem_00B5B20C = mem_00A9F05C;
    mem_00B5B210 = mem_00A9F060;
    mem_00B5B214 = mem_00A9F064;
    mem_00B5B218 = mem_00A9F068;
    mem_00B5B21C = mem_00A9F06C;
    mem_00B5B220 = mem_00A9F070;
    mem_00B5B224 = mem_00A9F074;
    mem_00B5B228 = mem_00A9F078;
    mem_00B5B22C = mem_00A9F07C;
    mem_00B5B230 = mem_00A9F080;
    mem_00B5B234 = mem_00A9F084;
    mem_00B5B238 = mem_00A9F088;
    mem_00B5B23C = mem_00A9F08C;
    mem_00B5B240 = mem_00A9F090;
    mem_00B5B244 = mem_00A9F094;
    mem_00B5B248 = mem_00A9F098;
    mem_00B5B24C = mem_00A9F09C;
    mem_00B5B250 = mem_00A9F0A0;
    mem_00B5B254 = mem_00A9F0A4;
    mem_00B5B258 = mem_00A9F0A8;
    mem_00B5B25C = mem_00A9F0AC;
    mem_00B5B260 = mem_00A9F0B0;
    mem_00B5B264 = mem_00A9F0B4;
    mem_00B5B268 = mem_00A9F0B8;
    mem_00B5B26C = mem_00A9F0BC;
    mem_00B5B270 = mem_00A9F0C0;
    mem_00B5B274 = mem_00A9F0C4;
    mem_00B5B278 = mem_00A9F0C8;
    mem_00B5B27C = mem_00A9F0CC;
    mem_00B5B280 = mem_00A9F0D0;
    mem_00B5B284 = mem_00A9F0D4;
    mem_00B5B288 = mem_00A9F0D8;
    mem_00B5B28C = mem_00A9F0DC;
    mem_00B5B290 = mem_00A9F0E0;
    mem_00B5B294 = mem_00A9F0E4;
    mem_00B5B298 = mem_00A9F0E8;
    mem_00B5B29C = mem_00A9F0EC;
    mem_00B5B2A0 = mem_00A9F0F0;
    mem_00B5B2A4 = mem_00A9F0F4;
    mem_00B5B2A8 = mem_00A9F0F8;
    mem_00B5B2AC = mem_00A9F0FC;
    mem_00B5B2B0 = mem_00A9F100;
    mem_00B5B2B4 = mem_00A9F104;
    mem_00B5B2B8 = mem_00A9F108;
    mem_00B5B2BC = mem_00A9F10C;
    mem_00B5B2C0 = mem_00A9F110;
    mem_00B5B2C4 = mem_00A9F114;
    mem_00B5B2C8 = mem_00A9F118;
    mem_00B5B2CC = mem_00A9F11C;
    mem_00B5B2D0 = mem_00A9F120;
    mem_00B5B2D4 = mem_00A9F124;
    mem_00B5B2D8 = mem_00A9F128;
    mem_00B5B2DC = mem_00A9F12C;
    mem_00B5B2E0 = mem_00A9F130;
    mem_00B5B2E4 = mem_00A9F134;
    mem_00B5B2E8 = mem_00A9F138;
    mem_00B5B2EC = mem_00A9F13C;
    mem_00B5B2F0 = mem_00A9F140;
    mem_00B5B2F4 = mem_00A9F144;
    mem_00B5B2F8 = mem_00A9F148;
    mem_00B5B2FC = mem_00A9F14C;
    mem_00B5B300 = mem_00A9F150;
    mem_00B5B304 = mem_00A9F154;
    mem_00B5B308 = mem_00A9F158;
    mem_00B5B30C = mem_00A9F15C;
    mem_00B5B310 = mem_00A9F160;
    mem_00B5B314 = mem_00A9F164;
    mem_00B5B318 = mem_00A9F168;
    mem_00B5B31C = mem_00A9F16C;
    mem_00B5B320 = mem_00A9F170;
    mem_00B5B324 = mem_00A9F174;
    mem_00B5B328 = mem_00A9F178;
    mem_00B5B32C = mem_00A9F17C;
    mem_00B5B330 = mem_00A9F180;
    mem_00B5B334 = mem_00A9F184;
    mem_00B5B338 = mem_00A9F188;
    mem_00B5B33C = mem_00A9F18C;
    mem_00B5B340 = mem_00A9F190;
    mem_00B5B344 = mem_00A9F194;
    mem_00B5B348 = mem_00A9F198;
    mem_00B5B34C = mem_00A9F19C;
    mem_00B5B350 = mem_00A9F1A0;
    mem_00B5B354 = mem_00A9F1A4;
    mem_00B5B358 = mem_00A9F1A8;
    mem_00B5B35C = mem_00A9F1AC;
    mem_00B5B360 = mem_00A9F1B0;
    mem_00B5B364 = mem_00A9F1B4;
    mem_00B5B368 = mem_00A9F1B8;
    mem_00B5B36C = mem_00A9F1BC;
    mem_00B5B370 = mem_00A9F1C0;
    mem_00B5B374 = mem_00A9F1C4;
    mem_00B5B378 = mem_00A9F1C8;
    mem_00B5B37C = mem_00A9F1CC;
    mem_00B5B380 = mem_00A9F1D0;
    mem_00B5B384 = mem_00A9F1D4;
    mem_00B5B388 = mem_00A9F1D8;
    mem_00B5B38C = mem_00A9F1DC;
    mem_00B5B390 = mem_00A9F1E0;
    mem_00B5B394 = mem_00A9F1E4;
    mem_00B5B398 = mem_00A9F1E8;
    mem_00B5B39C = mem_00A9F1EC;
    mem_00B5B3A0 = mem_00A9F1F0;
    mem_00B5B3A4 = mem_00A9F1F4;
    mem_00B5B3A8 = mem_00A9F1F8;
    mem_00B5B3AC = mem_00A9F1FC;
    mem_00B5B3B0 = mem_00A9F200;
    mem_00B5B3B4 = mem_00A9F204;
    mem_00B5B3B8 = mem_00A9F208;
    mem_00B5B3BC = mem_00A9F20C;
    mem_00B5B3C0 = mem_00A9F210;
    mem_00B5B3C4 = mem_00A9F214;
    mem_00B5B3C8 = mem_00A9F218;
    mem_00B5B3CC = mem_00A9F21C;
    mem_00B5B3D0 = mem_00A9F220;
    mem_00B5B3D4 = mem_00A9F224;
    mem_00B5B3D8 = mem_00A9F228;
    mem_00B5B3DC = mem_00A9F22C;
    mem_00B5B3E0 = mem_00A9F230;
    mem_00B5B3E4 = mem_00A9F234;
    mem_00B5B3E8 = mem_00A9F238;
    mem_00B5B3EC = mem_00A9F23C;
    mem_00B5B3F0 = mem_00A9F240;
    mem_00B5B3F4 = mem_00A9F244;
    mem_00B5B3F8 = mem_00A9F248;
    mem_00B5B3FC = mem_00A9F24C;
    mem_00B5B400 = mem_00A9F250;
    mem_00B5B404 = mem_00A9F254;
    mem_00B5B408 = mem_00A9F258;
    mem_00B5B40C = mem_00A9F25C;
    mem_00B5B410 = mem_00A9F260;
    mem_00B5B414 = mem_00A9F264;
    mem_00B5B418 = mem_00A9F268;
    mem_00B5B41C = mem_00A9F26C;
    mem_00B5B420 = mem_00A9F270;
    mem_00B5B424 = mem_00A9F274;
    mem_00B5B428 = mem_00A9F278;
    mem_00B5B42C = mem_00A9F27C;
    mem_00B5B430 = mem_00A9F280;
    mem_00B5B434 = mem_00A9F284;
    mem_00B5B438 = mem_00A9F288;
    mem_00B5B43C = mem_00A9F28C;
    mem_00B5B440 = mem_00A9F290;
    mem_00B5B444 = mem_00A9F294;
    mem_00B5B448 = mem_00A9F298;
    mem_00B5B44C = mem_00A9F29C;
    mem_00B5B450 = mem_00A9F2A0;
    mem_00B5B454 = mem_00A9F2A4;
    mem_00B5B458 = mem_00A9F2A8;
    mem_00B5B45C = mem_00A9F2AC;
    mem_00B5B460 = mem_00A9F2B0;
    mem_00B5B464 = mem_00A9F2B4;
    mem_00B5B468 = mem_00A9F2B8;
    mem_00B5B46C = mem_00A9F2BC;
    mem_00B5B470 = mem_00A9F2C0;
    mem_00B5B474 = mem_00A9F2C4;
    mem_00B5B478 = mem_00A9F2C8;
    mem_00B5B47C = mem_00A9F2CC;
    mem_00B5B480 = mem_00A9F2D0;
    mem_00B5B484 = mem_00A9F2D4;
    mem_00B5B488 = mem_00A9F2D8;
    mem_00B5B48C = mem_00A9F2DC;
    mem_00B5B490 = mem_00A9F2E0;
    mem_00B5B494 = mem_00A9F2E4;
    mem_00B5B498 = mem_00A9F2E8;
    mem_00B5B49C = mem_00A9F2EC;
    mem_00B5B4A0 = mem_00A9F2F0;
    mem_00B5B4A4 = mem_00A9F2F4;
    mem_00B5B4A8 = mem_00A9F2F8;
    mem_00B5B4AC = mem_00A9F2FC;
    mem_00B5B4B0 = mem_00A9F300;
    mem_00B5B4B4 = mem_00A9F304;
    mem_00B5B4B8 = mem_00A9F308;
    mem_00B5B4BC = mem_00A9F30C;
    mem_00B5B4C0 = mem_00A9F310;
    mem_00B5B4C4 = mem_00A9F314;
    mem_00B5B4C8 = mem_00A9F318;
    mem_00B5B4CC = mem_00A9F31C;
    mem_00B5B4D0 = mem_00A9F320;
    mem_00B5B4D4 = mem_00A9F324;
    mem_00B5B4D8 = mem_00A9F328;
    mem_00B5B4DC = mem_00A9F32C;
    mem_00B5B4E0 = mem_00A9F330;
    mem_00B5B4E4 = mem_00A9F334;
    mem_00B5B4E8 = mem_00A9F338;
    mem_00B5B4EC = mem_00A9F33C;
    mem_00B5B4F0 = mem_00A9F340;
    mem_00B5B4F4 = mem_00A9F344;
    mem_00B5B4F8 = mem_00A9F348;
    mem_00B5B4FC = mem_00A9F34C;
    mem_00B5B500 = mem_00A9F350;
    mem_00B5B504 = mem_00A9F354;
    mem_00B5B508 = mem_00A9F358;
    mem_00B5B50C = mem_00A9F35C;
    mem_00B5B510 = mem_00A9F360;
    mem_00B5B514 = mem_00A9F364;
    mem_00B5B518 = mem_00A9F368;
    mem_00B5B51C = mem_00A9F36C;
    mem_00B5B520 = mem_00A9F370;
    mem_00B5B524 = mem_00A9F374;
    mem_00B5B528 = mem_00A9F378;
    mem_00B5B52C = mem_00A9F37C;
    mem_00B5B530 = mem_00A9F380;
    mem_00B5B534 = mem_00A9F384;
    mem_00B5B538 = mem_00A9F388;
    mem_00B5B53C = mem_00A9F38C;
    mem_00B5B540 = mem_00A9F390;
    mem_00B5B544 = mem_00A9F394;
    mem_00B5B548 = mem_00A9F398;
    mem_00B5B54C = mem_00A9F39C;
    mem_00B5B550 = mem_00A9F3A0;
    mem_00B5B554 = mem_00A9F3A4;
    mem_00B5B558 = mem_00A9F3A8;
    mem_00B5B55C = mem_00A9F3AC;
    mem_00B5B560 = mem_00A9F3B0;
    mem_00B5B564 = mem_00A9F3B4;
    mem_00B5B568 = mem_00A9F3B8;
    mem_00B5B56C = mem_00A9F3BC;
    mem_00B5B570 = mem_00A9F3C0;
    mem_00B5B574 = mem_00A9F3C4;
    mem_00B5B578 = mem_00A9F3C8;
    mem_00B5B57C = mem_00A9F3CC;
    mem_00B5B580 = mem_00A9F3D0;
    mem_00B5B584 = mem_00A9F3D4;
    mem_00B5B588 = mem_00A9F3D8;
    mem_00B5B58C = mem_00A9F3DC;
    mem_00B5B590 = mem_00A9F3E0;
    mem_00B5B594 = mem_00A9F3E4;
    mem_00B5B598 = mem_00A9F3E8;
    mem_00B5B59C = mem_00A9F3EC;
    mem_00B5B5A0 = mem_00A9F3F0;
    mem_00B5B5A4 = mem_00A9F3F4;
    mem_00B5B5A8 = mem_00A9F3F8;
    mem_00B5B5AC = mem_00A9F3FC;
    mem_00B5B5B0 = mem_00A9F400;
    mem_00B5B5B4 = mem_00A9F404;
    mem_00B5B5B8 = mem_00A9F408;
    mem_00B5B5BC = mem_00A9F40C;
    mem_00B5B5C0 = mem_00A9F410;
    mem_00B5B5C4 = mem_00A9F414;
    mem_00B5B5C8 = mem_00A9F418;
    mem_00B5B5CC = mem_00A9F41C;
    mem_00B5B5D0 = mem_00A9F420;
    mem_00B5B5D4 = mem_00A9F424;
    mem_00B5B5D8 = mem_00A9F428;
    mem_00B5B5DC = mem_00A9F42C;
    mem_00B5B5E0 = mem_00A9F430;
    mem_00B5B5E4 = mem_00A9F434;
    mem_00B5B5E8 = mem_00A9F438;
    mem_00B5B5EC = mem_00A9F43C;
    mem_00B5B5F0 = mem_00A9F440;
    mem_00B5B5F4 = mem_00A9F444;
    mem_00B5B5F8 = mem_00A9F448;
    mem_00B5B5FC = mem_00A9F44C;
    mem_00B5B600 = mem_00A9F450;
    mem_00B5B604 = mem_00A9F454;
    mem_00B5B608 = mem_00A9F458;
    mem_00B5B60C = mem_00A9F45C;
    mem_00B5B610 = mem_00A9F460;
    mem_00B5B614 = mem_00A9F464;
    mem_00B5B618 = mem_00A9F468;
    mem_00B5B61C = mem_00A9F46C;
    mem_00B5B620 = mem_00A9F470;
    mem_00B5B624 = mem_00A9F474;
    mem_00B5B628 = mem_00A9F478;
    mem_00B5B62C = mem_00A9F47C;
    mem_00B5B630 = mem_00A9F480;
    mem_00B5B634 = mem_00A9F484;
    mem_00B5B638 = mem_00A9F488;
    mem_00B5B63C = mem_00A9F48C;
    mem_00B5B640 = mem_00A9F490;
    mem_00B5B644 = mem_00A9F494;
    mem_00B5B648 = mem_00A9F498;
    mem_00B5B64C = mem_00A9F49C;
    mem_00B5B650 = mem_00A9F4A0;
    mem_00B5B654 = mem_00A9F4A4;
    mem_00B5B658 = mem_00A9F4A8;
    mem_00B5B65C = mem_00A9F4AC;
    mem_00B5B660 = mem_00A9F4B0;
    mem_00B5B664 = mem_00A9F4B4;
    mem_00B5B668 = mem_00A9F4B8;
    mem_00B5B66C = mem_00A9F4BC;
    mem_00B5B670 = mem_00A9F4C0;
    mem_00B5B674 = mem_00A9F4C4;
    mem_00B5B678 = mem_00A9F4C8;
    mem_00B5B67C = mem_00A9F4CC;
    mem_00B5B680 = mem_00A9F4D0;
    mem_00B5B684 = mem_00A9F4D4;
    mem_00B5B688 = mem_00A9F4D8;
    mem_00B5B68C = mem_00A9F4DC;
    mem_00B5B690 = mem_00A9F4E0;
    mem_00B5B694 = mem_00A9F4E4;
    mem_00B5B698 = mem_00A9F4E8;
    mem_00B5B69C = mem_00A9F4EC;
    mem_00B5B6A0 = mem_00A9F4F0;
    mem_00B5B6A4 = mem_00A9F4F4;
    mem_00B5B6A8 = mem_00A9F4F8;
    mem_00B5B6AC = mem_00A9F4FC;
    mem_00B5B6B0 = mem_00A9F500;
    mem_00B5B6B4 = mem_00A9F504;
    mem_00B5B6B8 = mem_00A9F508;
    mem_00B5B6BC = mem_00A9F50C;
    mem_00B5B6C0 = mem_00A9F510;
    mem_00B5B6C4 = mem_00A9F514;
    mem_00B5B6C8 = mem_00A9F518;
    mem_00B5B6CC = mem_00A9F51C;
    mem_00B5B6D0 = mem_00A9F520;
    mem_00B5B6D4 = mem_00A9F524;
    mem_00B5B6D8 = mem_00A9F528;
    mem_00B5B6DC = mem_00A9F52C;
    mem_00B5B6E0 = mem_00A9F530;
    mem_00B5B6E4 = mem_00A9F534;
    mem_00B5B6E8 = mem_00A9F538;
    mem_00B5B6EC = mem_00A9F53C;
    mem_00B5B6F0 = mem_00A9F540;
    mem_00B5B6F4 = mem_00A9F544;
    mem_00B5B6F8 = mem_00A9F548;
    mem_00B5B6FC = mem_00A9F54C;
    mem_00B5B700 = mem_00A9F550;
    mem_00B5B704 = mem_00A9F554;
    mem_00B5B708 = mem_00A9F558;
    mem_00B5B70C = mem_00A9F55C;
    mem_00B5B710 = mem_00A9F560;
    mem_00B5B714 = mem_00A9F564;
    mem_00B5B718 = mem_00A9F568;
    mem_00B5B71C = mem_00A9F56C;
    mem_00B5B720 = mem_00A9F570;
    mem_00B5B724 = mem_00A9F574;
    mem_00B5B728 = mem_00A9F578;
    mem_00B5B72C = mem_00A9F57C;
    mem_00B5B730 = mem_00A9F580;
    mem_00B5B734 = mem_00A9F584;
    mem_00B5B738 = mem_00A9F588;
    mem_00B5B73C = mem_00A9F58C;
    mem_00B5B740 = mem_00A9F590;
    mem_00B5B744 = mem_00A9F594;
    mem_00B5B748 = mem_00A9F598;
    mem_00B5B74C = mem_00A9F59C;
    mem_00B5B750 = mem_00A9F5A0;
    mem_00B5B754 = mem_00A9F5A4;
    mem_00B5B758 = mem_00A9F5A8;
    mem_00B5B75C = mem_00A9F5AC;
    mem_00B5B760 = mem_00A9F5B0;
    mem_00B5B764 = mem_00A9F5B4;
    mem_00B5B768 = mem_00A9F5B8;
    mem_00B5B76C = mem_00A9F5BC;
    mem_00B5B770 = mem_00A9F5C0;
    mem_00B5B774 = mem_00A9F5C4;
    mem_00B5B778 = mem_00A9F5C8;
    mem_00B5B77C = mem_00A9F5CC;
    mem_00B5B780 = mem_00A9F5D0;
    mem_00B5B784 = mem_00A9F5D4;
    mem_00B5B788 = mem_00A9F5D8;
    mem_00B5B78C = mem_00A9F5DC;
    mem_00B5B790 = mem_00A9F5E0;
    mem_00B5B794 = mem_00A9F5E4;
    mem_00B5B798 = mem_00A9F5E8;
    mem_00B5B79C = mem_00A9F5EC;
    mem_00B5B7A0 = mem_00A9F5F0;
    mem_00B5B7A4 = mem_00A9F5F4;
    mem_00B5B7A8 = mem_00A9F5F8;
    mem_00B5B7AC = mem_00A9F5FC;
    mem_00B5B7B0 = mem_00A9F600;
    mem_00B5B7B4 = mem_00A9F604;
    mem_00B5B7B8 = mem_00A9F608;
    mem_00B5B7BC = mem_00A9F60C;
    mem_00B5B7C0 = mem_00A9F610;
    mem_00B5B7C4 = mem_00A9F614;
    mem_00B5B7C8 = mem_00A9F618;
    mem_00B5B7CC = mem_00A9F61C;
    mem_00B5B7D0 = mem_00A9F620;
    mem_00B5B7D4 = mem_00A9F624;
    mem_00B5B7D8 = mem_00A9F628;
    mem_00B5B7DC = mem_00A9F62C;
    mem_00B5B7E0 = mem_00A9F630;
    mem_00B5B7E4 = mem_00A9F634;
    mem_00B5B7E8 = mem_00A9F638;
    mem_00B5B7EC = mem_00A9F63C;
    mem_00B5B7F0 = mem_00A9F640;
    mem_00B5B7F4 = mem_00A9F644;
    mem_00B5B7F8 = mem_00A9F648;
    mem_00B5B7FC = mem_00A9F64C;
    mem_00B5B800 = mem_00A9F650;
    mem_00B5B804 = mem_00A9F654;
    mem_00B5B808 = mem_00A9F658;
    mem_00B5B80C = mem_00A9F65C;
    mem_00B5B810 = mem_00A9F660;
    mem_00B5B814 = mem_00A9F664;
    mem_00B5B818 = mem_00A9F668;
    mem_00B5B81C = mem_00A9F66C;
    mem_00B5B820 = mem_00A9F670;
    mem_00B5B824 = mem_00A9F674;
    mem_00B5B828 = mem_00A9F678;
    mem_00B5B82C = mem_00A9F67C;
    mem_00B5B830 = mem_00A9F680;
    mem_00B5B834 = mem_00A9F684;
    mem_00B5B838 = mem_00A9F688;
    mem_00B5B83C = mem_00A9F68C;
    mem_00B5B840 = mem_00A9F690;
    mem_00B5B844 = mem_00A9F694;
    mem_00B5B848 = mem_00A9F698;
    mem_00B5B84C = mem_00A9F69C;
    mem_00B5B850 = mem_00A9F6A0;
    mem_00B5B854 = mem_00A9F6A4;
    mem_00B5B858 = mem_00A9F6A8;
    mem_00B5B85C = mem_00A9F6AC;
    mem_00B5B860 = mem_00A9F6B0;
    mem_00B5B864 = mem_00A9F6B4;
    mem_00B5B868 = mem_00A9F6B8;
    mem_00B5B86C = mem_00A9F6BC;
    mem_00B5B870 = mem_00A9F6C0;
    mem_00B5B874 = mem_00A9F6C4;
    mem_00B5B878 = mem_00A9F6C8;
    mem_00B5B87C = mem_00A9F6CC;
    mem_00B5B880 = mem_00A9F6D0;
    mem_00B5B884 = mem_00A9F6D4;
    mem_00B5B888 = mem_00A9F6D8;
    mem_00B5B88C = mem_00A9F6DC;
    mem_00B5B890 = mem_00A9F6E0;
    mem_00B5B894 = mem_00A9F6E4;
    mem_00B5B898 = mem_00A9F6E8;
    mem_00B5B89C = mem_00A9F6EC;
    mem_00B5B8A0 = mem_00A9F6F0;
    mem_00B5B8A4 = mem_00A9F6F4;
    mem_00B5B8A8 = mem_00A9F6F8;
    mem_00B5B8AC = mem_00A9F6FC;
    mem_00B5B8B0 = mem_00A9F700;
    mem_00B5B8B4 = mem_00A9F704;
    mem_00B5B8B8 = mem_00A9F708;
    mem_00B5B8BC = mem_00A9F70C;
    mem_00B5B8C0 = mem_00A9F710;
    mem_00B5B8C4 = mem_00A9F714;
    mem_00B5B8C8 = mem_00A9F718;
    mem_00B5B8CC = mem_00A9F71C;
    mem_00B5B8D0 = mem_00A9F720;
    mem_00B5B8D4 = mem_00A9F724;
    mem_00B5B8D8 = mem_00A9F728;
    mem_00B5B8DC = mem_00A9F72C;
    mem_00B5B8E0 = mem_00A9F730;
    mem_00B5B8E4 = mem_00A9F734;
    mem_00B5B8E8 = mem_00A9F738;
    mem_00B5B8EC = mem_00A9F73C;
    mem_00B5B8F0 = mem_00A9F740;
    mem_00B5B8F4 = mem_00A9F744;
    mem_00B5B8F8 = mem_00A9F748;
    mem_00B5B8FC = mem_00A9F74C;
    mem_00B5B900 = mem_00A9F750;
    mem_00B5B904 = mem_00A9F754;
    mem_00B5B908 = mem_00A9F758;
    mem_00B5B90C = mem_00A9F75C;
    mem_00B5B910 = mem_00A9F760;
    mem_00B5B914 = mem_00A9F764;
    mem_00B5B918 = mem_00A9F768;
    mem_00B5B91C = mem_00A9F76C;
    mem_00B5B920 = mem_00A9F770;
    mem_00B5B924 = mem_00A9F774;
    mem_00B5B928 = mem_00A9F778;
    mem_00B5B92C = mem_00A9F77C;
    mem_00B5B930 = mem_00A9F780;
    mem_00B5B934 = mem_00A9F784;
    mem_00B5B938 = mem_00A9F788;
    mem_00B5B93C = mem_00A9F78C;
    mem_00B5B940 = mem_00A9F790;
    mem_00B5B944 = mem_00A9F794;
    mem_00B5B948 = mem_00A9F798;
    mem_00B5B94C = mem_00A9F79C;
    mem_00B5B950 = mem_00A9F7A0;
    mem_00B5B954 = mem_00A9F7A4;
    mem_00B5B958 = mem_00A9F7A8;
    mem_00B5B95C = mem_00A9F7AC;
    mem_00B5B960 = mem_00A9F7B0;
    mem_00B5B964 = mem_00A9F7B4;
    mem_00B5B968 = mem_00A9F7B8;
    mem_00B5B96C = mem_00A9F7BC;
    mem_00B5B970 = mem_00A9F7C0;
    mem_00B5B974 = mem_00A9F7C4;
    mem_00B5B978 = mem_00A9F7C8;
    mem_00B5B97C = mem_00A9F7CC;
    mem_00B5B980 = mem_00A9F7D0;
    mem_00B5B984 = mem_00A9F7D4;
    mem_00B5B988 = mem_00A9F7D8;
    mem_00B5B98C = mem_00A9F7DC;
    mem_00B5B990 = mem_00A9F7E0;
    mem_00B5B994 = mem_00A9F7E4;
    mem_00B5B998 = mem_00A9F7E8;
    mem_00B5B99C = mem_00A9F7EC;
    mem_00B5B9A0 = mem_00A9F7F0;
    mem_00B5B9A4 = mem_00A9F7F4;
    mem_00B5B9A8 = mem_00A9F7F8;
    mem_00B5B9AC = mem_00A9F7FC;
    mem_00B5B9B0 = mem_00A9F800;
    mem_00B5B9B4 = mem_00A9F804;
    mem_00B5B9B8 = mem_00A9F808;
    mem_00B5B9BC = mem_00A9F80C;
    mem_00B5B9C0 = mem_00A9F810;
    mem_00B5B9C4 = mem_00A9F814;
    mem_00B5B9C8 = mem_00A9F818;
    mem_00B5B9CC = mem_00A9F81C;
    mem_00B5B9D0 = mem_00A9F820;
    mem_00B5B9D4 = mem_00A9F824;
    mem_00B5B9D8 = mem_00A9F828;
    mem_00B5B9DC = mem_00A9F82C;
    mem_00B5B9E0 = mem_00A9F830;
    mem_00B5B9E4 = mem_00A9F834;
    mem_00B5B9E8 = mem_00A9F838;
    mem_00B5B9EC = mem_00A9F83C;
    mem_00B5B9F0 = mem_00A9F840;
    mem_00B5B9F4 = mem_00A9F844;
    mem_00B5B9F8 = mem_00A9F848;
    mem_00B5B9FC = mem_00A9F84C;
    mem_00B5BA00 = mem_00A9F850;
    mem_00B5BA04 = mem_00A9F854;
    mem_00B5BA08 = mem_00A9F858;
    mem_00B5BA0C = mem_00A9F85C;
    mem_00B5BA10 = mem_00A9F860;
    mem_00B5BA14 = mem_00A9F864;
    mem_00B5BA18 = mem_00A9F868;
    mem_00B5BA1C = mem_00A9F86C;
    mem_00B5BA20 = mem_00A9F870;
    mem_00B5BA24 = mem_00A9F874;
    mem_00B5BA28 = mem_00A9F878;
    mem_00B5BA2C = mem_00A9F87C;
    mem_00B5BA30 = mem_00A9F880;
    mem_00B5BA34 = mem_00A9F884;
    mem_00B5BA38 = mem_00A9F888;
    mem_00B5BA3C = mem_00A9F88C;
    mem_00B5BA40 = mem_00A9F890;
    mem_00B5BA44 = mem_00A9F894;
    mem_00B5BA48 = mem_00A9F898;
    mem_00B5BA4C = mem_00A9F89C;
    mem_00B5BA50 = mem_00A9F8A0;
    mem_00B5BA54 = mem_00A9F8A4;
    mem_00B5BA58 = mem_00A9F8A8;
    mem_00B5BA5C = mem_00A9F8AC;
    mem_00B5BA60 = mem_00A9F8B0;
    mem_00B5BA64 = mem_00A9F8B4;
    mem_00B5BA68 = mem_00A9F8B8;
    mem_00B5BA6C = mem_00A9F8BC;
    mem_00B5BA70 = mem_00A9F8C0;
    mem_00B5BA74 = mem_00A9F8C4;
    mem_00B5BA78 = mem_00A9F8C8;
    mem_00B5BA7C = mem_00A9F8CC;
    mem_00B5BA80 = mem_00A9F8D0;
    mem_00B5BA84 = mem_00A9F8D4;
    mem_00B5BA88 = mem_00A9F8D8;
    mem_00B5BA8C = mem_00A9F8DC;
    mem_00B5BA90 = mem_00A9F8E0;
    mem_00B5BA94 = mem_00A9F8E4;
    mem_00B5BA98 = mem_00A9F8E8;
    mem_00B5BA9C = mem_00A9F8EC;
    mem_00B5BAA0 = mem_00A9F8F0;
    mem_00B5BAA4 = mem_00A9F8F4;
    mem_00B5BAA8 = mem_00A9F8F8;
    mem_00B5BAAC = mem_00A9F8FC;
    mem_00B5BAB0 = mem_00A9F900;
    mem_00B5BAB4 = mem_00A9F904;
    mem_00B5BAB8 = mem_00A9F908;
    mem_00B5BABC = mem_00A9F90C;
    mem_00B5BAC0 = mem_00A9F910;
    mem_00B5BAC4 = mem_00A9F914;
    mem_00B5BAC8 = mem_00A9F918;
    mem_00B5BACC = mem_00A9F91C;
    mem_00B5BAD0 = mem_00A9F920;
    mem_00B5BAD4 = mem_00A9F924;
    mem_00B5BAD8 = mem_00A9F928;
    mem_00B5BADC = mem_00A9F92C;
    mem_00B5BAE0 = mem_00A9F930;
    mem_00B5BAE4 = mem_00A9F934;
    mem_00B5BAE8 = mem_00A9F938;
    mem_00B5BAEC = mem_00A9F93C;
    mem_00B5BAF0 = mem_00A9F940;
    mem_00B5BAF4 = mem_00A9F944;
    mem_00B5BAF8 = mem_00A9F948;
    mem_00B5BAFC = mem_00A9F94C;
    mem_00B5BB00 = mem_00A9F950;
    mem_00B5BB04 = mem_00A9F954;
    mem_00B5BB08 = mem_00A9F958;
    mem_00B5BB0C = mem_00A9F95C;
    mem_00B5BB10 = mem_00A9F960;
    mem_00B5BB14 = mem_00A9F964;
    mem_00B5BB18 = mem_00A9F968;
    mem_00B5BB1C = mem_00A9F96C;
    mem_00B5BB20 = mem_00A9F970;
    mem_00B5BB24 = mem_00A9F974;
    mem_00B5BB28 = mem_00A9F978;
    mem_00B5BB2C = mem_00A9F97C;
    mem_00B5BB30 = mem_00A9F980;
    mem_00B5BB34 = mem_00A9F984;
    mem_00B5BB38 = mem_00A9F988;
    mem_00B5BB3C = mem_00A9F98C;
    mem_00B5BB40 = mem_00A9F990;
    mem_00B5BB44 = mem_00A9F994;
    mem_00B5BB48 = mem_00A9F998;
    mem_00B5BB4C = mem_00A9F99C;
    mem_00B5BB50 = mem_00A9F9A0;
    mem_00B5BB54 = mem_00A9F9A4;
    mem_00B5BB58 = mem_00A9F9A8;
    mem_00B5BB5C = mem_00A9F9AC;
    mem_00B5BB60 = mem_00A9F9B0;
    mem_00B5BB64 = mem_00A9F9B4;
    mem_00B5BB68 = mem_00A9F9B8;
    mem_00B5BB6C = mem_00A9F9BC;
    mem_00B5BB70 = mem_00A9F9C0;
    mem_00B5BB74 = mem_00A9F9C4;
    mem_00B5BB78 = mem_00A9F9C8;
    mem_00B5BB7C = mem_00A9F9CC;
    mem_00B5BB80 = mem_00A9F9D0;
    mem_00B5BB84 = mem_00A9F9D4;
    mem_00B5BB88 = mem_00A9F9D8;
    mem_00B5BB8C = mem_00A9F9DC;
    mem_00B5BB90 = mem_00A9F9E0;
    mem_00B5BB94 = mem_00A9F9E4;
    mem_00B5BB98 = mem_00A9F9E8;
    mem_00B5BB9C = mem_00A9F9EC;
    mem_00B5BBA0 = mem_00A9F9F0;
    mem_00B5BBA4 = mem_00A9F9F4;
    mem_00B5BBA8 = mem_00A9F9F8;
    mem_00B5BBAC = mem_00A9F9FC;
    mem_00B5BBB0 = mem_00A9FA00;
    mem_00B5BBB4 = mem_00A9FA04;
    mem_00B5BBB8 = mem_00A9FA08;
    mem_00B5BBBC = mem_00A9FA0C;
    mem_00B5BBC0 = mem_00A9FA10;
    mem_00B5BBC4 = mem_00A9FA14;
    mem_00B5BBC8 = mem_00A9FA18;
    mem_00B5BBCC = mem_00A9FA1C;
    mem_00B5BBD0 = mem_00A9FA20;
    mem_00B5BBD4 = mem_00A9FA24;
    mem_00B5BBD8 = mem_00A9FA28;
    mem_00B5BBDC = mem_00A9FA2C;
    mem_00B5BBE0 = mem_00A9FA30;
    mem_00B5BBE4 = mem_00A9FA34;
    mem_00B5BBE8 = mem_00A9FA38;
    mem_00B5BBEC = mem_00A9FA3C;
    mem_00B5BBF0 = mem_00A9FA40;
    mem_00B5BBF4 = mem_00A9FA44;
    mem_00B5BBF8 = mem_00A9FA48;
    mem_00B5BBFC = mem_00A9FA4C;
    mem_00B5BC00 = mem_00A9FA50;
    mem_00B5BC04 = mem_00A9FA54;
    mem_00B5BC08 = mem_00A9FA58;
    mem_00B5BC0C = mem_00A9FA5C;
    mem_00B5BC10 = mem_00A9FA60;
    mem_00B5BC14 = mem_00A9FA64;
    mem_00B5BC18 = mem_00A9FA68;
    mem_00B5BC1C = mem_00A9FA6C;
    mem_00B5BC20 = mem_00A9FA70;
    mem_00B5BC24 = mem_00A9FA74;
    mem_00B5BC28 = mem_00A9FA78;
    mem_00B5BC2C = mem_00A9FA7C;
    mem_00B5BC30 = mem_00A9FA80;
    mem_00B5BC34 = mem_00A9FA84;
    mem_00B5BC38 = mem_00A9FA88;
    mem_00B5BC3C = mem_00A9FA8C;
    mem_00B5BC40 = mem_00A9FA90;
    mem_00B5BC44 = mem_00A9FA94;
    mem_00B5BC48 = mem_00A9FA98;
    mem_00B5BC4C = mem_00A9FA9C;
    mem_00B5BC50 = mem_00A9FAA0;
    mem_00B5BC54 = mem_00A9FAA4;
    mem_00B5BC58 = mem_00A9FAA8;
    mem_00B5BC5C = mem_00A9FAAC;
    mem_00B5BC60 = mem_00A9FAB0;
    mem_00B5BC64 = mem_00A9FAB4;
    mem_00B5BC68 = mem_00A9FAB8;
    mem_00B5BC6C = mem_00A9FABC;
    mem_00B5BC70 = mem_00A9FAC0;
    mem_00B5BC74 = mem_00A9FAC4;
    mem_00B5BC78 = mem_00A9FAC8;
    mem_00B5BC7C = mem_00A9FACC;
    mem_00B5BC80 = mem_00A9FAD0;
    mem_00B5BC84 = mem_00A9FAD4;
    mem_00B5BC88 = mem_00A9FAD8;
    mem_00B5BC8C = mem_00A9FADC;
    mem_00B5BC90 = mem_00A9FAE0;
    mem_00B5BC94 = mem_00A9FAE4;
    mem_00B5BC98 = mem_00A9FAE8;
    mem_00B5BC9C = mem_00A9FAEC;
    mem_00B5BCA0 = mem_00A9FAF0;
    mem_00B5BCA4 = mem_00A9FAF4;
    mem_00B5BCA8 = 0x0098EC70u;
    mem_00B5BCAC = 0x0098EC64u;
    mem_00B5BCBC = 0x01u;
}
} // namespace lift_0068F7C0

// [0x00680F90] sub_00680F90 (135 bytes)
namespace lift_00680F90 {
extern uint32_t mem_00924FE8;
extern uint32_t mem_00B599BC;
extern void ext_00680C10(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);

// @name InitWithStringAndFields
// @class ExprParser::ReadWriteMethodType<NMData::GraphEntryData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::GraphEntryData::getExpression(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::GraphEntryData::setExpression(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>
// @summary Initializes std::string at +0x00, zeroes fields +0x28..+0x54, sets +0x58 from mem_00B599BC, calls ext_00680C10, and returns self.
// @field  +0x28 uint32_t field_0x28
// @field  +0x2c uint32_t field_0x2c
// @field  +0x30 uint32_t field_0x30
// @field  +0x38 uint32_t field_0x38
// @field  +0x3c uint32_t field_0x3c
// @field  +0x40 uint32_t field_0x40
// @field  +0x48 uint32_t field_0x48
// @field  +0x4c uint32_t field_0x4c
// @field  +0x50 uint32_t field_0x50
// @field  +0x54 uint32_t field_0x54
// @field  +0x58 uint32_t field_0x58
void* fn_00680F90(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FE8))(self);

    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2c) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3c) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4c) = 0;
    lift_field<uint32_t>(self, 0x50) = 0;
    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x58) = mem_00B599BC;

    ext_00680C10(self, arg1, arg2, arg3, 0, arg4, 1);
    return self;
}
} // namespace lift_00680F90

// [0x00681020]
namespace lift_00681020 {
// @name evaluateExprToPair
// @class ExprParser::Operators::Evaluate
// @summary Initializes a temporary expression parser object, evaluates it, extracts a two-pointer result pair into out, and releases the temporary object.
// @field ExprResult +0x00 void* value
// @field ExprResult +0x04 void* owner

extern void* __thiscall ext_00680F90(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void __thiscall ext_00680800(void* self);
extern void __thiscall ext_0048B4C0(void* self);

void* __cdecl fn_00681020(void* out, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    alignas(16) uint8_t local_obj[0x60]{};
    ext_00680F90(local_obj, arg1, arg2, arg3, 0);
    ext_00680800(local_obj);

    void* ecx = lift_field<void*>(local_obj, 0x58);
    void* local_tmp = nullptr;
    void** tmp_ptr = &local_tmp;
    if (ecx != nullptr) {
        auto** vtable = *reinterpret_cast<void***>(ecx);
        auto fn_70 = reinterpret_cast<void**(__thiscall*)(void*, void**, void*)>(vtable[0x70 / 4]);
        tmp_ptr = fn_70(ecx, &local_tmp, local_obj + 0x54);
        ecx = lift_field<void*>(local_obj, 0x58);
    }

    lift_field<void*>(out, 0x00) = *tmp_ptr;
    lift_field<void*>(out, 0x04) = ecx;

    ext_0048B4C0(local_obj);
    return out;
}
} // namespace lift_00681020

// [0x00680C10]
namespace lift_00680C10 {
// @name parseStream_00680C10
// @summary Copies stream/name and flags, clears state, initializes a parser object (using static buffers or local fallback), and decodes/parses the input.
// @field Unknown +0x00 std::string name
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x44 void* vec_begin_0x44
// @field Unknown +0x48 uint32_t* vec_first_0x48
// @field Unknown +0x4c uint32_t* vec_last_0x4c
// @field Unknown +0x54 void* field_0x54


void ext_00671F30(uint32_t* out);
void* __thiscall ext_0041CF50(void* self, void* other);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void ext_006A6C87(void* fn);
void* __thiscall ext_00660870(void* self, void* out_iter, void* first_c, void* first_p, void* last_c, void* last_p);
void* __thiscall ext_0069C220(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14);
uint8_t __thiscall ext_0069CBD0(void* self, void* arg0);
void __thiscall ext_0069B920(void* self);
uint8_t __thiscall ext_0069F040(void* self);
void __thiscall ext_00672D10(void* self);
void ext_006A5C5C(void* ptr);

extern void* mem_00924FDC;
extern void* mem_00925134;
extern void* mem_00924EAC;
extern void* mem_00924FFC;
extern void* mem_00924FF0;

extern uint8_t mem_00B5A1BC;
extern uint32_t mem_00B5A1B8;
extern uint32_t mem_00B5A1AC;
extern uint32_t mem_00B5A1B0;
extern uint32_t mem_00B5A1B4;
extern uint32_t mem_00B5A19C;
extern uint32_t mem_00B5A1A0;
extern uint32_t mem_00B5A1A4;

extern uint8_t __thiscall fn_00680C10(
    void* self,
    void* arg0,
    uint32_t arg1,
    uint8_t arg2,
    uint32_t arg3,
    uint32_t arg4,
    uint32_t arg5)
{
    using str_assign_fn = void* (__thiscall*)(void*, void*);
    using str_size_fn = uint32_t (__thiscall*)(void*);
    using str_at_fn = const char* (__thiscall*)(void*, uint32_t);
    using str_cstr_fn = const char* (__thiscall*)(void*);
    using invalid_param_fn = void (*)();

    reinterpret_cast<str_assign_fn>(mem_00924FDC)(self, arg0);
    lift_field<uint32_t>(self, 0x1c) = arg1;
    lift_field<uint8_t>(self, 0x20) = arg2;

    uint32_t tmp[2] = {0, 0};
    ext_00671F30(tmp);
    ext_0041CF50(static_cast<uint8_t*>(self) + 0x54, tmp);

    if (tmp[1] != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1]));
        void** vtbl = *reinterpret_cast<void***>(obj);
        using vfn_78 = void (__thiscall*)(void*, uint32_t*);
        reinterpret_cast<vfn_78>(vtbl[0x78 / 4])(obj, tmp);
    }

    void* vec_0x44 = static_cast<uint8_t*>(self) + 0x44;
    int32_t* first_0x48 = lift_field<int32_t*>(self, 0x48);
    int32_t* last_0x4c = lift_field<int32_t*>(self, 0x4c);
    if (first_0x48 > last_0x4c) {
        reinterpret_cast<invalid_param_fn>(mem_00925134)();
    }
    int32_t* cur_first = lift_field<int32_t*>(vec_0x44, 0x04);
    if (cur_first > lift_field<int32_t*>(vec_0x44, 0x08)) {
        reinterpret_cast<invalid_param_fn>(mem_00925134)();
    }
    void* out_2ptr[2] = {nullptr, nullptr};
    ext_00596660(vec_0x44, out_2ptr, vec_0x44, cur_first, vec_0x44, last_0x4c);

    if (lift_field<uint32_t>(arg0, 0x14) != 0) {
        uint32_t sz = reinterpret_cast<str_size_fn>(mem_00924EAC)(arg0);
        (void)reinterpret_cast<str_at_fn>(mem_00924FFC)(arg0, sz - 1);
    }

    uint8_t result = 0;
    uint8_t local_obj[0x90] = {};

    if (mem_00B5A1BC == 0) {
        mem_00B5A1BC = 1;
        if ((mem_00B5A1B8 & 1) == 0) {
            mem_00B5A1B8 |= 1;
            mem_00B5A1AC = 0;
            mem_00B5A1B0 = 0;
            mem_00B5A1B4 = 0;
            ext_006A6C87(reinterpret_cast<void*>(0x00921BE0));
        }
        if ((mem_00B5A1B8 & 2) == 0) {
            mem_00B5A1B8 |= 2;
            mem_00B5A19C = 0;
            mem_00B5A1A0 = 0;
            mem_00B5A1A4 = 0;
            ext_006A6C87(reinterpret_cast<void*>(0x00921D60));
        }

        uint32_t g_first = mem_00B5A19C;
        uint32_t g_last = mem_00B5A1A0;
        if (g_first > g_last) {
            reinterpret_cast<invalid_param_fn>(mem_00925134)();
            g_first = mem_00B5A19C;
            g_last = mem_00B5A1A0;
        }
        if (g_first > g_last) {
            reinterpret_cast<invalid_param_fn>(mem_00925134)();
        }
        uint8_t iter_out[8] = {};
        void* g_vec = reinterpret_cast<void*>(0x00B5A198);
        ext_00660870(g_vec, iter_out, g_vec, reinterpret_cast<void*>(static_cast<uintptr_t>(g_first)), g_vec, reinterpret_cast<void*>(static_cast<uintptr_t>(g_last)));

        const char* cstr = reinterpret_cast<str_cstr_fn>(mem_00924FF0)(arg0);
        ext_0069C220(
            local_obj,
            0x00B5A1A8,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cstr)),
            arg3,
            arg4,
            arg5,
            arg4,
            arg5,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x24)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x34)),
            0x00B5A198,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec_0x44)),
            0,
            0,
            0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

        bool is_7f = false;
        if (lift_field<uint32_t>(arg0, 0x14) != 0) {
            uint32_t sz = reinterpret_cast<str_size_fn>(mem_00924EAC)(arg0);
            const char* ch = reinterpret_cast<str_at_fn>(mem_00924FFC)(arg0, sz - 1);
            is_7f = (*ch == 0x7f);
        }
        if (is_7f) {
            result = ext_0069CBD0(local_obj, arg0);
        } else {
            result = ext_0069F040(local_obj);
        }
        ext_0069B920(local_obj);
        mem_00B5A1BC = 0;
    } else {
        uint32_t local_vec1[4] = {0, 0, 0, 0};
        uint32_t local_vec2[4] = {0, 0, 0, 0};

        const char* cstr = reinterpret_cast<str_cstr_fn>(mem_00924FF0)(arg0);
        ext_0069C220(
            local_obj,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_vec1)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cstr)),
            arg3,
            arg4,
            arg5,
            arg4,
            arg5,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x24)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x34)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_vec2)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec_0x44)),
            0,
            0,
            0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

        bool is_7f = false;
        if (lift_field<uint32_t>(arg0, 0x14) != 0) {
            uint32_t sz = reinterpret_cast<str_size_fn>(mem_00924EAC)(arg0);
            const char* ch = reinterpret_cast<str_at_fn>(mem_00924FFC)(arg0, sz - 1);
            is_7f = (*ch == 0x7f);
        }
        if (is_7f) {
            result = ext_0069CBD0(local_obj, arg0);
        } else {
            result = ext_0069F040(local_obj);
        }
        ext_0069B920(local_obj);
        ext_00672D10(local_vec2);
        if (local_vec1[1] != 0) {
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(local_vec1[1])));
        }
    }

    return result;
}
} // namespace lift_00680C10
