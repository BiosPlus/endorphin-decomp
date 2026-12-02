// Translated C++20 unit: src/translated/leaf/tiny_500000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>
#include <cstring>

extern "C" int mem_00950A74;

// @name SelectionMethod::initVtable
// @summary Stores address of mem_00950A74 into field at offset +0x0.
extern "C" void __fastcall fn_0050F990(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00950A74;
}

// [0x00508BA0] sub_00508BA0 (19 bytes)
// @name vfunc_9
// @summary Auto-lifted identical-shape clone of 0x0051BED0 (NMData::RealChannel::vfunc_9).
extern "C" int __thiscall fn_00508BA0(void* self) {
    const int32_t begin = lift_field<int32_t>(self, 0x28);
    if (begin == 0) {
        return 0;
    }
    const int32_t end = lift_field<int32_t>(self, 0x2C);
    const int32_t diff = end - begin;
    return diff >> 2;
}

// [0x0050E9F0]
namespace lift_0050E9F0 {
// @name getSubObjectDouble10
// @summary Loads a double from a sub-object pointed to by this+0x08 at offset +0x10 and returns it on the x87 stack.
// @field field_0x08 ptr  (this+0x08: pointer to sub-object)
// @field field_0x10 double (sub-object+0x10: double value)

double sub_0050E9F0(void* self) {
    // mov eax, [ecx + 0x8]
    uintptr_t eax = *reinterpret_cast<uintptr_t*>(static_cast<uint8_t*>(self) + 0x8);
    // fld qword ptr [eax + 0x10]; ret  (value returned in st(0))
    return *reinterpret_cast<double*>(eax + 0x10);
}
} // namespace lift_0050E9F0

// [0x0050EA00]
namespace lift_0050EA00 {
// @name getNestedDouble
// @summary Loads a double at offset 0x18 from a pointer stored at offset 0x08 of this.
// @field unknown +0x08 void* field_0x08


double __thiscall sub_0050EA00(void* self) {
    const uint8_t* inner = *reinterpret_cast<const uint8_t* const*>(
        static_cast<const uint8_t*>(self) + 0x8);
    return *reinterpret_cast<const double*>(inner + 0x18);
}
} // namespace lift_0050EA00

// [0x00507F50] sub_00507F50 (14 bytes)
namespace lift_00507F50 {
// @name SetDoubleValueAndEnableFlag
// @summary Stores a double argument at self+0x20 and sets the byte flag at self+0x28 to 1.
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 uint8_t field_0x28

// __thiscall-style: self in ECX, one 8-byte stack argument, callee pops 8 bytes (ret 0x8).
void fn_00507F50(void* self, double value) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint8_t*>(base + 0x28) = 1;
    *reinterpret_cast<double*>(base + 0x20) = value;
}
} // namespace lift_00507F50

// [0x00507F60] sub_00507F60 (14 bytes)
namespace lift_00507F60 {
// @name SetDoubleValueAndClearFlag
// @summary Stores a double argument at self+0x20 and clears the byte flag at self+0x28 to 0.
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 uint8_t field_0x28

// __thiscall-style: self in ECX, one 8-byte stack argument, callee pops 8 bytes (ret 0x8).
void fn_00507F60(void* self, double value) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint8_t*>(base + 0x28) = 0;
    *reinterpret_cast<double*>(base + 0x20) = value;
}
} // namespace lift_00507F60

// [0x0050E350] sub_0050E350 (15 bytes)
namespace lift_0050E350 {
extern uint32_t mem_00AEC0A4;

// @name initVtable00950A74
// @summary Stores the single stack argument into this->field_0x2c and into global mem_00AEC0A4, then returns (ret 4).
// @field <unknown> +0x2c uint32_t field_0x2c
extern void __thiscall fn_0050E350(void* self, uint32_t value) {
    lift_field<uint32_t>(self, 0x2c) = value;   // mov [ecx+0x2c], eax
    mem_00AEC0A4 = value;                        // mov [0xaec0a4], eax
}
} // namespace lift_0050E350

// [0x0050AD20] sub_0050AD20 (13 bytes)
namespace lift_0050AD20 {
// @name ForwardToSubobject158
// @summary Auto-lifted identical-shape clone of 0x005B72E0 (Unknown::ForwardToSubobject158).

// @field Unknown +0x158 DWORD field_0x158
void fn_0050AD20(void* self) {
    DWORD sub = *reinterpret_cast<DWORD*>(static_cast<unsigned char*>(self) + 0x34);
    if (sub != 0) {
        ext_0050AB00(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)));
    }
}
} // namespace lift_0050AD20

// [0x0050F180] sub_0050F180 (13 bytes)
namespace lift_0050F180 {
// @name ForwardToSubobject158
// @summary Auto-lifted identical-shape clone of 0x005B72E0 (Unknown::ForwardToSubobject158).

// @field Unknown +0x158 DWORD field_0x158
void fn_0050F180(void* self) {
    DWORD sub = *reinterpret_cast<DWORD*>(static_cast<unsigned char*>(self) + 0x74);
    if (sub != 0) {
        ext_0050F100(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)));
    }
}
} // namespace lift_0050F180

// [0x0050FA00] sub_0050FA00 (20 bytes)
namespace lift_0050FA00 {
extern const double mem_00950A90; // -1.797693135e+308
extern const double mem_00950A60; // 1.797693135e+308

// @name ReturnConstantByField8
// @summary Returns one of two double constants depending on whether the dword at self+0x08 is zero.
// @field <ClassName> +0x08 int32_t field_0x08
double fn_0050FA00(void* self) {
    const int32_t field_0x08 = *reinterpret_cast<const int32_t*>(static_cast<const char*>(self) + 0x08);
    if (field_0x08 != 0) {
        return mem_00950A60;
    }
    return mem_00950A90;
}
} // namespace lift_0050FA00

// [0x0050FA20] sub_0050FA20 (20 bytes)
namespace lift_0050FA20 {
extern double mem_00950A60; // 1.797693135e+308
extern double mem_00950A90; // -1.797693135e+308

// @name SelectConstantByField8
// @summary Returns one of two qword constants (as x87 st0) depending on whether this->field_0x08 is nonzero.
// @field Unknown +0x08 int32_t field_0x08

double fn_0050FA20(void* self) {
    if (lift_field<int32_t>(self, 0x08) != 0) {
        return mem_00950A90;
    }
    return mem_00950A60;
}
} // namespace lift_0050FA20

// [0x00508C10] sub_00508C10 (21 bytes)
namespace lift_00508C10 {
// Known callee 0x005087F0: sub_005087F0 (10 bytes). Tail-jumped to with the
// (possibly rewritten) stack argument still in place.

// @name ForwardArgIfAtMost2
// @summary Forwards its single stdcall argument to sub_005087F0 (tail call) when the argument is <= 2 unsigned; otherwise returns immediately, popping the 4-byte argument.
void __stdcall fn_00508C10(DWORD arg) {
    if (arg <= 2u) {
        ext_005087F0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)), static_cast<uint32_t>(0));
        return;
    }
    // Out-of-range: plain stdcall return (callee pops 4 bytes, handled by convention).
}
} // namespace lift_00508C10

// [0x005014B0] sub_005014B0 (27 bytes)
namespace lift_005014B0 {
// @name FindPredecessorOfFlagged
// @summary Auto-lifted identical-shape clone of 0x00401AF0 (FindPredecessorOfFlagged).
// @field Node +0x00 void* field_0x00
// @field Node +0x15 uint8_t field_0x15
void* fn_005014B0(void* arg) {
    void* prev = arg;
    void* cur = lift_field<void*>(arg, 0x00);
    while (lift_field<uint8_t>(cur, 0x11) == 0) {
        prev = cur;
        cur = lift_field<void*>(cur, 0x00);
    }
    return prev;
}
} // namespace lift_005014B0

// [0x00503AD0] sub_00503AD0 (29 bytes)
namespace lift_00503AD0 {
// @name fillDoubleRange
// @summary Stores the double at *value into every 8-byte slot in [first, last); no-op if first == last.
void fn_00503AD0(double* first, double* last, const double* value) {
    if (first == last) {
        return;
    }
    double* p = first;
    do {
        *p = *value;
        ++p;
    } while (p != last);
}
} // namespace lift_00503AD0

// [0x00504A80] sub_00504A80 (31 bytes)
namespace lift_00504A80 {
// @name ElementCountFromRange
// @summary Auto-lifted identical-shape clone of 0x00404D50 (ElementCountFromRange).
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
int32_t fn_00504A80(void* self) {
    const int32_t first = lift_field<int32_t>(self, 0x04);
    if (first == 0) {
        return 0;
    }
    // 32-bit wrapping difference, as computed by the original sub/imul sequence.
    const int32_t diff = static_cast<int32_t>(
        static_cast<uint32_t>(lift_field<int32_t>(self, 0x08)) -
        static_cast<uint32_t>(first));
    // Signed high-half multiply by 0x2E8BA2E9, arithmetic shift right by 4,
    // then add the sign bit of the shifted value (round toward zero).
    const int64_t product = static_cast<int64_t>(diff) * static_cast<int64_t>(0x66666667);
    const int32_t high = static_cast<int32_t>(product >> 32);
    const int32_t shifted = high >> 4;
    const int32_t sign = static_cast<int32_t>(static_cast<uint32_t>(shifted) >> 31);
    return shifted + sign;
}
} // namespace lift_00504A80

// [0x00504990] sub_00504990 (31 bytes)
namespace lift_00504990 {
// @name GetCountFromBeginEnd
// @summary Returns (end - begin) / 36 when begin (+0x04) is non-null, otherwise 0.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
int32_t fn_00504990(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);
    int32_t begin;
    int32_t end;
    std::memcpy(&begin, base + 0x04, sizeof(begin));
    if (begin == 0) {
        return 0;
    }
    std::memcpy(&end, base + 0x08, sizeof(end));
    // Unsigned subtraction avoids signed-overflow UB; the result is reinterpreted as signed,
    // matching the 32-bit wrap of the original `sub ecx, eax`.
    int32_t diff = static_cast<int32_t>(static_cast<uint32_t>(end) - static_cast<uint32_t>(begin));
    // Signed division by 36 (truncating toward zero), as produced by the magic-multiply sequence.
    return diff / 36;
}
} // namespace lift_00504990

// [0x0050F970] sub_0050F970 (31 bytes)
namespace lift_0050F970 {
// @name InitZeroedStateWithVTable
// @class SelectionMethod
// @summary Sets the vtable pointer to 0x00950A74 and zeroes the double, dword, and byte state fields.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 double field_0x10
// @field Unknown +0x18 double field_0x18
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 uint8_t field_0x28
void fn_0050F970(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00950A74u;
    lift_field<double>(self, 0x10) = 0.0;
    lift_field<double>(self, 0x18) = 0.0;
    lift_field<double>(self, 0x20) = 0.0;
    lift_field<uint32_t>(self, 0x08) = 0u;
    lift_field<uint32_t>(self, 0x0C) = 0u;
    lift_field<uint8_t>(self, 0x28) = 0u;
}
} // namespace lift_0050F970

// [0x0050EA10]
namespace lift_0050EA10 {
// @name getSubObjectDouble20
// @summary Returns the double at offset 0x20 of the object pointed to by this+0x08 (thiscall getter).
// @field <ClassName> +0x08 void* field_0x08
double fn_0050EA10(void* self) {
    void* obj = lift_field<void*>(self, 0x08);
    return lift_field<double>(obj, 0x20);
}
} // namespace lift_0050EA10

// [0x00507EB0] sub_00507EB0 (25 bytes)
namespace lift_00507EB0 {
// Known callee 0x005179E0: RangeOwner::destroyOwnedRange (Re-stamps this object's vtable slots, releases the owned pointer range at +0x10, then finalizes the object via ext_0065C660.)
extern int mem_0094F860;
extern int mem_0094F854;
extern int mem_0094F7FC;

// @name RangeOwner::stampVtables
// @class RangeOwner
// @summary Stamps three vtable-slot words into the object, then tail-calls destroyOwnedRange.
// @field RangeOwner +0x00 uint32_t vptr
// @field RangeOwner +0x08 uint32_t vptr_alt
// @field RangeOwner +0x0C uint32_t vptr_alt2
void fn_00507EB0(void* self) {
    // The original asm stores the .rdata table addresses as immediate values.
    // Reference the symbols so their addresses are the ones being stored.
    (void)&mem_0094F860;
    (void)&mem_0094F854;
    (void)&mem_0094F7FC;

    lift_field<uint32_t>(self, 0x00) = 0x0094F860u;
    lift_field<uint32_t>(self, 0x08) = 0x0094F854u;
    lift_field<uint32_t>(self, 0x0C) = 0x0094F7FCu;

    // jmp 0x5179E0 -> tail call with the same `self`.
    ext_005179E0(self);
}
} // namespace lift_00507EB0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0050F990(void* p0) { ::fn_0050F990(p0); }
int ext_00508BA0(void* p0) { return ::fn_00508BA0(p0); }
void ext_00507F50(void* p0, double p1) { lift_00507F50::fn_00507F50(p0, p1); }
void ext_00507F60(void* p0, double p1) { lift_00507F60::fn_00507F60(p0, p1); }
void ext_0050E350(void* p0, uint32_t p1) { lift_0050E350::fn_0050E350(p0, p1); }
void ext_0050AD20(void* p0) { lift_0050AD20::fn_0050AD20(p0); }
void ext_0050F180(void* p0) { lift_0050F180::fn_0050F180(p0); }
double ext_0050FA00(void* p0) { return lift_0050FA00::fn_0050FA00(p0); }
double ext_0050FA20(void* p0) { return lift_0050FA20::fn_0050FA20(p0); }
void ext_00508C10(DWORD p0) { lift_00508C10::fn_00508C10(p0); }
void* ext_005014B0(void* p0) { return lift_005014B0::fn_005014B0(p0); }
void ext_00503AD0(double* p0, double* p1, const double* p2) { lift_00503AD0::fn_00503AD0(p0, p1, p2); }
int32_t ext_00504A80(void* p0) { return lift_00504A80::fn_00504A80(p0); }
int32_t ext_00504990(void* p0) { return lift_00504990::fn_00504990(p0); }
void ext_0050F970(void* p0) { lift_0050F970::fn_0050F970(p0); }
double ext_0050EA10(void* p0) { return lift_0050EA10::fn_0050EA10(p0); }
void ext_00507EB0(void* p0) { lift_00507EB0::fn_00507EB0(p0); }
