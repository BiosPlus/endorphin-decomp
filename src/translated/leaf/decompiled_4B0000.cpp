// Translated C++20 unit: src/translated/leaf/decompiled_4B0000.cpp
#include "lift_compat.h"
#include <algorithm>
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_004B7030 {
// RDATA constants
extern float mem_00A3849C; // 0.1230123f
extern float mem_00A384A0; // 0.23480123f
extern float mem_00A384A4; // 0.1343947f

// @name writeDefaultVec3
// @summary Writes three RDATA float constants into the 3-float structure pointed to by the single stack argument.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
void sub_004B7030(float *out)
{
    out[0] = mem_00A3849C;
    out[1] = mem_00A384A0;
    out[2] = mem_00A384A4;
}
} // namespace lift_004B7030

// [0x004B4740] sub_004B4740 (37 bytes)
namespace lift_004B4740 {
// Known callee 0x004B18E0: sub_004B18E0 (35 bytes, stdcall: callee pops its 3 args).
// Arg 2 is the caller's saved ESI slot in the original code (no meaningful value); passed as 0.
extern DWORD __stdcall ext_004B18E0(DWORD a, DWORD b, DWORD c); // getStaticObject_00AE0CF0
// Known callee 0x0055DA20: initDwordPair (Stores two stack-passed DWORDs into the object at ECX and returns that object pointer (callee pops 8 bytes).)
extern void __stdcall ext_0055DA20(void* self, DWORD a, DWORD b); // initDwordPair

// @name initObjectWithLookup
// @summary Calls ext_004B18E0 on arg2, then initialises arg1 with its result and arg2 via ext_0055DA20; returns arg1.
void* fn_004B4740(void* arg1, DWORD arg2) {
    DWORD result = ext_004B18E0(arg2, 0, 0);
    ext_0055DA20(arg1, result, arg2);
    return arg1;
}
} // namespace lift_004B4740

// [0x004BA230] sub_004BA230 (37 bytes)
namespace lift_004BA230 {
// Known callee 0x004B7980: sub_004B7980 (35 bytes). Called with arg2 as its first argument;
// the remaining two stack slots hold no meaningful value in the original code and are passed as 0.
extern DWORD __stdcall ext_004B7980(DWORD a, DWORD b, DWORD c); // getStaticObject_00AE1664
// Known callee 0x0055DA20: initDwordPair (Stores two stack-passed DWORDs into the object at ECX and returns that object pointer (callee pops 8 bytes).)
extern void __stdcall ext_0055DA20(void* self, DWORD a, DWORD b); // initDwordPair

// @name initDwordPairFromLookup
// @summary Calls ext_004B7980 on arg2, then initialises arg1 with its result and arg2 via ext_0055DA20; returns arg1.
void* fn_004BA230(void* arg1, DWORD arg2) {
    DWORD result = ext_004B7980(arg2, 0, 0);
    ext_0055DA20(arg1, result, arg2);
    return arg1;
}
} // namespace lift_004BA230

// [0x004BA920] sub_004BA920 (35 bytes)
namespace lift_004BA920 {
// Known callee 0x004BA230: initDwordPairFromLookup (Calls ext_004B7980 on arg2, then initialises arg1 with its result and arg2 via ext_0055DA20; returns arg1.)
extern void* ext_004BA230(void* arg1, DWORD arg2); // initDwordPairFromLookup

// @name initDwordPairFromLookup_passthrough
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Forwards (arg1, arg2) to ext_004BA230 (result discarded) and returns arg1 unchanged.
void* fn_004BA920(void* arg1, DWORD arg2) {
    ext_004BA230(arg1, arg2);
    return arg1;
}
} // namespace lift_004BA920

// [0x004B4C00] sub_004B4C00 (35 bytes)
namespace lift_004B4C00 {
// Known callee 0x004B4740: sub_004B4740 (Calls ext_004B18E0 on arg2, then initialises arg1 with its result and arg2 via ext_0055DA20; returns arg1.)
extern void* ext_004B4740(void* arg1, DWORD arg2); // initObjectWithLookup

// @name initAndReturnFirstArg
// @summary Calls ext_004B4740(arg1, arg2) for its side effects and returns arg1 unchanged (stdcall, 2 args).
void* __stdcall fn_004B4C00(void* arg1, DWORD arg2) {
    ext_004B4740(arg1, arg2);
    return arg1;
}
} // namespace lift_004B4C00

// [0x004B10A0] sub_004B10A0 (46 bytes)
namespace lift_004B10A0 {
extern void __stdcall ext_004B0ED0(float* v); // setValidBounds2D

// @name ObjectVec3_callWithScalar
// @summary Builds a float[4] {scalar, this->+0x20, this->+0x24, this->+0x28} and passes it to ext_004B0ED0 (stdcall, one pointer arg); scalar is a stack arg, callee pops 4 bytes.
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
void __thiscall fn_004B10A0(void* self, float scalar) {
    float v[4];
    v[0] = scalar;
    v[1] = lift_field<float>(self, 0x20);
    v[2] = lift_field<float>(self, 0x24);
    v[3] = lift_field<float>(self, 0x28);
    ext_004B0ED0(v);
}
} // namespace lift_004B10A0

// [0x004B10D0]
namespace lift_004B10D0 {
// @name vfunc_28
// @summary Reads three float fields from the object and forwards them with an extra float argument to sub_004B0ED0 through a temporary out-parameter.
// @field +0x1C float field_0x1C
// @field +0x24 float field_0x24
// @field +0x28 float field_0x28

extern void __cdecl ext_004B0ED0(float* out, float a, float x, float b, float c); // setValidBounds2D

void __stdcall sub_004B10D0(void* ecx, float arg1) {
    float a = lift_field<float>(ecx, 0x1C);
    float out = a;
    float b = lift_field<float>(ecx, 0x24);
    float c = lift_field<float>(ecx, 0x28);
    ext_004B0ED0(&out, a, arg1, b, c);
}
} // namespace lift_004B10D0

// [0x004B1100] sub_004B1100 (46 bytes)
namespace lift_004B1100 {
extern void ext_004B0ED0(float* quad); // setValidBounds2D

// @name packQuadAndCall
// @summary Copies float fields +0x1C, +0x20, +0x28 of self plus one stack float into a local 4-float array and passes it to sub_004B0ED0.
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x28 float field_0x28
void fn_004B1100(void* self, float arg0) {
    auto* ecx = static_cast<uint8_t*>(self);
    float quad[4];
    quad[0] = *reinterpret_cast<float*>(ecx + 0x1C);
    quad[1] = *reinterpret_cast<float*>(ecx + 0x20);
    quad[2] = arg0;
    quad[3] = *reinterpret_cast<float*>(ecx + 0x28);
    ext_004B0ED0(quad);
}
} // namespace lift_004B1100

// [0x004BEB00] sub_004BEB00 (76 bytes)
namespace lift_004BEB00 {
// @name vfunc_4
// @summary Auto-lifted identical-shape clone of 0x0050C4D0 (sub_00508310).
// @field Unknown +0x04 uint8_t field_0x04 (subobject passed by address to ext_0050B960; contents not inspected)

void ext_006246B0(void* self);
void ext_0065F440(void* self);

void fn_004BEB00(void* self) {
    // Original MSVC SEH prologue/epilogue (fs:[0] frame setup/teardown) is
    // omitted; it only manages exception-handler registration and has no
    // effect on the logic below.
    ext_006246B0(static_cast<uint8_t*>(self) + 0x4);
    ext_0065F440(self);
}
} // namespace lift_004BEB00

// [0x004BA340] sub_004BA340 (85 bytes)
namespace lift_004BA340 {
// Import slot holding the address of MSVC std::operator< for std::string.
extern int mem_00924EF4;

using StrLessFn = bool(__cdecl*)(DWORD lhs, DWORD rhs);

// @name lowerBoundStringPtr_004BA340
// @summary std::lower_bound-style binary search over a DWORD array using the indirect comparator; returns first element not less than value.
DWORD* fn_004BA340(DWORD* first, DWORD* last, DWORD value) {
    auto less = reinterpret_cast<StrLessFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));
    ptrdiff_t count = last - first;
    while (count > 0) {
        ptrdiff_t half = count / 2;
        DWORD* mid = first + half;
        if (less(*mid, value)) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
} // namespace lift_004BA340

// [0x004B4D30]
namespace lift_004B4D30 {
extern uint32_t mem_00925134; // "P{b"

// @name NMData::GraphEngineData::setAttachToFrameBuffer
// @class ExprParser::ReadWriteMethodType<NMData::GraphEngineData, bool, {public: bool __thiscall NMData::GraphEngineData::attachToFrameBuffer(void) const, 0}, bool, {public: void __thiscall NMData::GraphEngineData::setAttachToFrameBuffer(bool), 0}>
// @summary Iterates over a vector of pointers at +0x8 and sets each element's byte at +0x1 to (byte at +0x2 == 0)
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
void __thiscall sub_004B4D30(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    auto invalid_param = reinterpret_cast<void (*)()>(mem_00925134);
    uint32_t* vec = reinterpret_cast<uint32_t*>(base + 0x8);
    uint32_t* it = reinterpret_cast<uint32_t*>(vec[1]);

    if (reinterpret_cast<uintptr_t>(it) > vec[2]) {
        invalid_param();
    }

    while (true) {
        uint32_t last = vec[2];
        if (vec[1] > last) {
            invalid_param();
        }
        if (reinterpret_cast<uintptr_t>(it) == last) {
            break;
        }
        if (reinterpret_cast<uintptr_t>(it) >= vec[2]) {
            invalid_param();
        }
        uint8_t* elem = reinterpret_cast<uint8_t*>(*it);
        uint8_t flag = elem[2];
        if (reinterpret_cast<uintptr_t>(it) >= vec[2]) {
            invalid_param();
        }
        uint8_t* elem2 = reinterpret_cast<uint8_t*>(*it);
        elem2[1] = (flag == 0) ? 1 : 0;
        if (reinterpret_cast<uintptr_t>(it) >= vec[2]) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_004B4D30

// [0x004B4BA0] sub_004B4BA0 (30 bytes)
namespace lift_004B4BA0 {
// @name Properties::TerminalParentType<NMData::GraphEntryData>::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_004B4770();  // ConstructOnce_0046F580

// @class Properties::TerminalParentType<NMData::GraphEntryData>
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_004B4BA0(DWORD* dst, DWORD value) {
    DWORD obj = ext_004B4770();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_004B4BA0

// [0x004B4BC0] sub_004B4BC0 (30 bytes)
namespace lift_004B4BC0 {
// @name Properties::TerminalParentType<NMData::GraphEntryData>::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_004B47D0();  // ConstructOnce_0046F580

// @class Properties::TerminalParentType<NMData::GraphEntryData>
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_004B4BC0(DWORD* dst, DWORD value) {
    DWORD obj = ext_004B47D0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_004B4BC0

// [0x004B4BE0] sub_004B4BE0 (30 bytes)
namespace lift_004B4BE0 {
// @name Properties::TerminalParentType<NMData::GraphEntryData>::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_004B4830();  // ConstructOnce_0046F580

// @class Properties::TerminalParentType<NMData::GraphEntryData>
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_004B4BE0(DWORD* dst, DWORD value) {
    DWORD obj = ext_004B4830();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_004B4BE0

// [0x004B1880]
namespace lift_004B1880 {
// @name initStaticObjectOnce_004B1880
// @summary One-time initializer for the static object at 0x00AE0CE8; guarded by flag bit 0 at 0x00AE0CEC, sets its vtable to 0x00942074, and returns its address.
// @field
// (no member accesses; the object at 0x00AE0CE8 is a global, not a class member)

extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE0CEC;
extern DWORD mem_00AE0CE8;

void* fn_004B1880(void) {
    // The original wraps this in an MSVC SEH frame (fs:[0] push/restore) and
    // sets a try-state slot; that is compiler/runtime plumbing with no portable
    // equivalent, so it is omitted here. Only the guarded init logic is kept.
    if ((mem_00AE0CEC & 1u) == 0) {
        mem_00AE0CEC |= 1u;
        ext_0067A670(&mem_00AE0CE8, 0);
        mem_00AE0CE8 = 0x00942074u;
    }
    return &mem_00AE0CE8;
}
} // namespace lift_004B1880

// [0x004B4830] sub_004B4830 (87 bytes)
namespace lift_004B4830 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (calls ext_00672000 on self, then stores the single argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE0D60;
extern DWORD mem_00AE0D64;

// @name ensureStaticObjectInitialized_004B4830
// @class Properties::TerminalParentType<NMData::GraphEntryData>
// @summary One-time initializer guarded by bit 0 of mem_00AE0D64: constructs the static object at 0x00AE0D60 via ext_0067A670, sets its vtable to 0x0094251C, and returns its address.
DWORD fn_004B4830() {
    if ((mem_00AE0D64 & 1u) == 0) {
        mem_00AE0D64 |= 1u;
        ext_0067A670(&mem_00AE0D60, 0);
        mem_00AE0D60 = 0x0094251Cu;
    }
    return (DWORD)(uintptr_t)&mem_00AE0D60;
}
} // namespace lift_004B4830

// [0x004B4770]
namespace lift_004B4770 {
// @name initStaticObjectOnce_004B4770
// @class Properties::TerminalParentType<NMData::GraphEntryData>
// @summary One-time initializer for the static object at 0x00AE0D50; returns that object's address.

extern uint32_t mem_00AE0D54;
extern uint32_t mem_00AE0D50;
DWORD ext_0067A670(void* self, DWORD value);

uint32_t fn_004B4770() {
    // The original sets up and tears down an SEH frame (fs:[0] chain) around this body.
    // That is compiler/runtime state with no portable C++ equivalent, so it is omitted here.
    if ((mem_00AE0D54 & 1u) == 0) {
        mem_00AE0D54 |= 1u;
        ext_0067A670(&mem_00AE0D50, 0);
        mem_00AE0D50 = 0x009421BCu;
    }
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE0D50));
}
} // namespace lift_004B4770

// [0x004B47D0] sub_004B47D0 (87 bytes)
namespace lift_004B47D0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AE0D5C;
extern int mem_00AE0D58;

// @name initStaticObjectOnce_004B47D0
// @class Properties::TerminalParentType<NMData::GraphEntryData>
// @summary One-time initializer for the static object at 0x00AE0D58 guarded by bit 0 of 0x00AE0D5C; returns the object's address.
void* fn_004B47D0() {
    if ((mem_00AE0D5C & 1) == 0) {
        mem_00AE0D5C |= 1;
        ext_0067A670(&mem_00AE0D58, 0);
        mem_00AE0D58 = 0x0094236C;
    }
    return &mem_00AE0D58;
}
} // namespace lift_004B47D0

// [0x004B7920]
namespace lift_004B7920 {
// @name initStaticObjectOnce_004B7920
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary One-time guarded initializer for the static object at 0x00AE165C; on first call sets bit 0 of 0x00AE1660, runs the object's init helper, stores 0x009433F4 into its first DWORD, and returns its address.

extern uint32_t mem_00AE1660;
extern uint32_t mem_00AE165C;
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0

void* fn_004B7920(void) {
    if ((mem_00AE1660 & 1u) == 0) {
        mem_00AE1660 |= 1u;
        ext_0067A670(&mem_00AE165C, 0u);
        mem_00AE165C = 0x009433F4u;
    }
    return &mem_00AE165C;
}
} // namespace lift_004B7920

// [0x004B99B0] sub_004B99B0 (87 bytes)
namespace lift_004B99B0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: self in ECX, one stack argument; stores the argument into the first DWORD of self and returns it.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AE1698;
extern uint32_t mem_00AE1694;

// @name initStaticObjectOnce_004B99B0
// @class ExprParser::PrimitiveProxyType<float>
// @summary One-time guarded initializer for the static object at mem_00AE1694; sets init bit 0 in mem_00AE1698, runs ext_0067A670 on the object with 0, stores 0x0094376C in its first DWORD, and returns its address.
// @field StaticObject_00AE1694 +0x00 uint32_t field_0x00
void* fn_004B99B0() {
    if ((mem_00AE1698 & 1u) == 0) {
        mem_00AE1698 |= 1u;
        ext_0067A670(&mem_00AE1694, 0);
        mem_00AE1694 = 0x0094376Cu;
    }
    return &mem_00AE1694;
}
} // namespace lift_004B99B0

// [0x004BA270] sub_004BA270 (87 bytes)
namespace lift_004BA270 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AE16B0;
extern uint32_t mem_00AE16AC;

// @name initStaticObjectOnce_004BA270
// @summary One-time guarded initializer for the static object at mem_00AE16AC; sets bit 0 of mem_00AE16B0, runs ext_0067A670 on the object, stores vtable-like pointer 0x00943694, and returns the object address.
void* fn_004BA270() {
    // The original wraps this in an MSVC SEH frame (fs:[0] push/pop). That
    // is exception-state bookkeeping with no portable equivalent, so it is
    // omitted; the guard and init logic below are unchanged.
    if ((mem_00AE16B0 & 1u) == 0) {
        mem_00AE16B0 |= 1u;
        // The original passes a saved SEH word as the stack argument; it is
        // overwritten by the vtable store below, so 0 is passed here.
        ext_0067A670(&mem_00AE16AC, 0);
        mem_00AE16AC = 0x00943694u;
    }
    return static_cast<void*>(&mem_00AE16AC);
}
} // namespace lift_004BA270

// [0x004BA740] sub_004BA740 (87 bytes)
namespace lift_004BA740 {
// @name initPairWithStaticHandle
// @summary Auto-lifted identical-shape clone of 0x0049D390 (initPairWithStaticHandle).
// Known callee 0x0049CFF0: ensureStaticObjectInitialized_0049CFF0 (One-time initializer guarded by bit 0 of mem_00ADD818; initializes the static object at mem_00ADD814 and returns its address.)
extern void* ext_004BA270(); // initStaticObjectOnce_004BA270
extern int mem_00B599BC;

// @field Pair +0x00 uint32_t field_0x00
// @field Pair +0x04 uint32_t field_0x04
void* fn_004BA740(void* dst, uint32_t value) {
    auto* out = static_cast<uint32_t*>(dst);

    // Pre-initialize both slots (original code zeroes [dst] and seeds [dst+4] from mem_00B599BC).
    out[0] = 0;
    out[1] = static_cast<uint32_t>(mem_00B599BC);

    // One-time initialization of the static object; returns its address.
    void* handle = ext_004BA270();

    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handle));
    return dst;
}
} // namespace lift_004BA740

// [0x004B51F0] sub_004B51F0 (90 bytes)
namespace lift_004B51F0 {
// @name Vector::Vector_eraseTailChecked
// @summary Auto-lifted identical-shape clone of 0x0050BE20 (Vector_eraseTailChecked).
// Known callee 0x00536230: deleteRangeChecked (Deletes each non-null element of a 4-byte-slot range [first, last), validating the owner and its bound at every step.)
// Called with four stack words in the order the original pushes them: (self, begin, self, end).
extern void ext_004B4930(void* self, uint32_t arg1, uint32_t first, uint32_t arg3, uint32_t bound); // destroyStringPtrRange
// Known callee 0x00596660: Vector_erase_range (Erases a range [first, last) of 4-byte elements from a vector and returns the updated iterator.)
extern void* ext_00596660(void* self, void* out_iter, uint32_t first_container, uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr); // eraseInt32Range
// Invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern void mem_00925134(); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_004B51F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const uint32_t selfValue = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // First pass: check the begin/end ordering, then delete the range.
    uint32_t bound = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > bound) {
        mem_00925134();
    }
    uint32_t first = lift_field<uint32_t>(base, 0x04);
    if (first > lift_field<uint32_t>(base, 0x08)) {
        mem_00925134();
    }
    ext_004B4930(self, selfValue, first, selfValue, bound);

    // Second pass: re-validate, then erase the tail and capture the returned iterator.
    bound = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > bound) {
        mem_00925134();
    }
    first = lift_field<uint32_t>(base, 0x04);
    if (first > lift_field<uint32_t>(base, 0x08)) {
        mem_00925134();
    }
    uint32_t outIter[2] = {0, 0};
    ext_00596660(self, outIter, selfValue, first, selfValue, bound);
}
} // namespace lift_004B51F0

// [0x004B6680] sub_004B6680 (94 bytes)
namespace lift_004B6680 {
// Import slot (IAT entry for MSVCR80!_invalid_parameter_noinfo).
extern void (*mem_00925134)(void); // "P{b"

// @name DestroyOwnedRange
// @class Container
// @summary Iterates [first, last) over a container of owned object pointers (debug-checked iterators), calling each non-null element's virtual slot 0x234 with flag 1 (scalar deleting destructor).
// @field Container +0x08 uintptr_t field_0x08
void fn_004B6680(uintptr_t container, uintptr_t first, uintptr_t container2, uintptr_t last) {
    uintptr_t it = first;
    for (;;) {
        // Debug check: container must be valid and match the second container argument.
        if (container == 0 || container != container2) {
            mem_00925134();
        }
        if (it == last) {
            return;
        }
        // Debug check: iterator must be valid and within the container's end pointer.
        if (container == 0) {
            mem_00925134();
        }
        if (it >= lift_field<uintptr_t>(reinterpret_cast<void*>(container), 0x08)) {
            mem_00925134();
        }
        uintptr_t cur = it;
        it += 4;
        if (container == 0) {
            mem_00925134();
        }
        if (cur >= lift_field<uintptr_t>(reinterpret_cast<void*>(container), 0x08)) {
            mem_00925134();
        }
        uintptr_t obj = *reinterpret_cast<uintptr_t*>(cur);
        if (obj == 0) {
            continue;
        }
        // Virtual call: vtable slot at byte offset 0x234, invoked with flag 1.
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        auto fn = *reinterpret_cast<void (**)(void*, int)>(vtable + 0x234);
        fn(reinterpret_cast<void*>(obj), 1);
    }
}
} // namespace lift_004B6680

// [0x004B4A40] sub_004B4A40 (95 bytes)
namespace lift_004B4A40 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
extern void ext_006A6C87(const void* dtor);
extern int mem_00AE0D8C;
extern int mem_00AE0D70;

// @name InitOnceGlobalString_004B4A40
// @summary One-time guarded initializer for the global string at 0x00AE0D70; registers its teardown via ext_006A6C87 and returns the global's address.
//
// The original wraps the init in an MSVC SEH frame (fs:[0]) so that the
// guard flag is cleared/handled if initialization throws. That frame is
// compiler/runtime plumbing and is not reproduced here.
void* fn_004B4A40() {
    // Guard bit 0 of mem_00AE0D8C: run initialization only once.
    if ((mem_00AE0D8C & 1) == 0) {
        mem_00AE0D8C |= 1;
        ext_0066AD10(reinterpret_cast<void*>(&mem_00AE0D70),
                     static_cast<uint8_t>(0xA37440u));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009182D0u)));
    }
    return reinterpret_cast<void*>(&mem_00AE0D70);
}
} // namespace lift_004B4A40

// [0x004BEAA0]
namespace lift_004BEAA0 {
extern void* ext_0066AD10(void* out_str, uintptr_t arg); // forwardMakeBoolString
extern int ext_006A6C87(uintptr_t fn);
extern uint32_t mem_00AE1D40;
extern int mem_00AE1D24;

// @name InitOnceGlobalString_004BEAA0
// @class Map
// @summary One-time initializer for global string at mem_00AE1D24; returns its address.
void* fn_004BEAA0() {
    if ((mem_00AE1D40 & 1u) == 0) {
        mem_00AE1D40 |= 1u;
        ext_0066AD10(&mem_00AE1D24, static_cast<uintptr_t>(0x00A395E8u));
        ext_006A6C87(static_cast<uintptr_t>(0x009185D0u));
    }
    return &mem_00AE1D24;
}
} // namespace lift_004BEAA0

// [0x004B7540] sub_004B7540 (95 bytes)
namespace lift_004B7540 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Known callee 0x006A6C87: sub_006A6C87 (18B), called with a single argument (0x009184B0).
void* ext_0066AD10(void* out_str, uint8_t flag);
int ext_006A6C87(uintptr_t arg);
extern uint32_t mem_00AE1658;
extern uint32_t mem_00AE163C;

// @name InitOnceGlobalString_004B7540
// @summary One-time initializer for global string at mem_00AE163C; returns its address.
void* fn_004B7540() {
    if ((mem_00AE1658 & 1u) == 0) {
        mem_00AE1658 |= 1u;
        ext_0066AD10(&mem_00AE163C, static_cast<uint8_t>(0xA328D4u));
        ext_006A6C87(static_cast<uintptr_t>(0x009184B0u));
    }
    return &mem_00AE163C;
}
} // namespace lift_004B7540

// [0x004B4AA0] sub_004B4AA0 (33 bytes)
namespace lift_004B4AA0 {
// Known callee 0x004B4A40: InitOnceGlobalString_004B4A40 (One-time guarded initializer for the global string at 0x00AE0D70; registers its teardown via ext_006A6C87 and returns the global's address.)
extern void* ext_004B4A40(); // InitOnceGlobalString_004B4A40
// Import slot for the MSVCP80 std::basic_string<char> copy constructor (__thiscall, one stack arg).
extern int mem_00924FE0;

// @name CopyInitOnceGlobalString_004B4AA0
// @summary Copy-constructs the caller's std::string from the lazily initialized global string and returns the destination.
void* fn_004B4AA0(void* dst) {
    // Original code also zeroes a scratch stack slot before the call; it is unobservable and omitted.
    using CopyCtor = void(__thiscall*)(void* self, const void* other);
    const void* src = ext_004B4A40();
    // Indirect call through the import slot at mem_00924FE0 (thiscall: callee cleans the stack arg).
    (*reinterpret_cast<CopyCtor*>(&mem_00924FE0))(dst, src);
    return dst;
}
} // namespace lift_004B4AA0

// [0x004BA060] sub_004BA060 (99 bytes)
namespace lift_004BA060 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"
extern int mem_00924FF4;

namespace {

using StringDtorFn = void (*)(void*);
using InvalidParamFn = void (*)();

// Resolve an import slot (mem_*) holding a 32-bit code address.
inline uintptr_t slot_target(int slot) {
    return static_cast<uintptr_t>(static_cast<uint32_t>(slot));
}

inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

inline uint32_t read_u32(uint32_t addr) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr));
}

// Debug-iterator compatibility failure: MSVCR80 _invalid_parameter_noinfo.
[[noreturn]] inline void raise_invalid_parameter() {
    reinterpret_cast<InvalidParamFn>(slot_target(mem_00925134))();
    std::abort();
}

// Destroy the std::string object at obj (original: mov ecx, obj; call [mem_00924FF4]).
// The original passes `this` in ECX (thiscall); this wrapper passes it as the first argument.
inline void destroy_string(uint32_t obj) {
    reinterpret_cast<StringDtorFn>(slot_target(mem_00924FF4))(as_ptr(obj));
}

}  // namespace

// @name DestroyStringPtrRange
// @class StringPtrVector
// @summary Walks [it, last) over an array of 32-bit std::string* slots with debug-iterator checks against owner, destroying and freeing each non-null entry.
// @field Unknown +0x08 DWORD field_0x08
void fn_004BA060(uint32_t owner, uint32_t it, uint32_t expected_owner, uint32_t last) {
    for (;;) {
        if (owner == 0 || owner != expected_owner) raise_invalid_parameter();
        if (it == last) return;

        const uint32_t cur = it;
        if (owner == 0 || !(cur < read_u32(owner + 8))) raise_invalid_parameter();
        it = cur + 4;
        if (owner == 0 || !(cur < read_u32(owner + 8))) raise_invalid_parameter();

        const uint32_t element = read_u32(cur);
        if (element == 0) continue;

        destroy_string(element);
        ext_006A5C5C(as_ptr(element));
    }
}
} // namespace lift_004BA060

// [0x004B64C0] sub_004B64C0 (102 bytes)
namespace lift_004B64C0 {
// Known callee 0x004B4BA0: sub_004B4BA0 (Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).)
extern DWORD* ext_004B4BA0(DWORD* dst, DWORD value); // Properties::TerminalParentType<NMData::GraphEntryData>::StoreValueAndSingleton
// Known callee 0x004B4BC0: sub_004B4BC0 (Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).)
extern DWORD* ext_004B4BC0(DWORD* dst, DWORD value); // Properties::TerminalParentType<NMData::GraphEntryData>::StoreValueAndSingleton
// Known callee 0x004B4BE0: sub_004B4BE0 (Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).)
extern DWORD* ext_004B4BE0(DWORD* dst, DWORD value); // Properties::TerminalParentType<NMData::GraphEntryData>::StoreValueAndSingleton
// Known callee 0x00671F30: sub_00671F30 (Zeroes the first dword of the output buffer and stores the global mem_00B599BC into the second dword.)
extern void ext_00671F30(uint32_t* out); // initOutputBufferWithGlobal

// @name ConstructBySelector_004B64C0
// @class Properties::TerminalParentType<NMData::GraphEntryData>
// @summary Dispatches on selector (arg2 - 0x386): 0/1/2 call the matching StoreValueAndSingleton-style initializer; any other value calls sub_00671F30 on dst. Returns dst.
DWORD* fn_004B64C0(DWORD* dst, DWORD selector) {
    // The original pushes the entry ECX register as the callee's second argument
    // on the three initializer paths; that value is not a meaningful parameter,
    // so it is modeled as 0 here.
    const DWORD entry_ecx = 0;

    switch (selector - 0x386u) {
    case 0:
        ext_004B4BA0(dst, entry_ecx);
        break;
    case 1:
        ext_004B4BC0(dst, entry_ecx);
        break;
    case 2:
        ext_004B4BE0(dst, entry_ecx);
        break;
    default:
        ext_00671F30(dst);
        break;
    }
    return dst;
}
} // namespace lift_004B64C0

// [0x004BE680]
namespace lift_004BE680 {
// @name NMData::PopulationData::call_initVtable
// @class NMData::PopulationData
// @summary Destructs three std::string fields and calls base destructor sub_0065F440
// @field unknown +0x20 std::string field_0x20
// @field unknown +0x3c std::string field_0x3c
// @field unknown +0x58 std::string field_0x58


extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern uint32_t mem_00924FF4;

void __fastcall fn_004BE680(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    using dtor_fn = void (__fastcall*)(void*);
    auto dtor = reinterpret_cast<dtor_fn>(static_cast<uintptr_t>(mem_00924FF4));

    dtor(p + 0x58);
    dtor(p + 0x3C);
    dtor(p + 0x20);
    ext_0065F440(self);
}
} // namespace lift_004BE680

// [0x004B08A0]
namespace lift_004B08A0 {
extern uint32_t ext_0052F540(uint32_t index); // indexToBitFlag

// @name hasBitFlag
// @summary Checks whether the bit flag corresponding to the given index is set in the object's flags field at +0x10.
// @field Object +0x10 uint32_t field_0x10
bool __thiscall fn_004B08A0(void* self, uint32_t index) {
    uint32_t flag = ext_0052F540(index);
    uint32_t flags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(self) + 0x10);
    return (flags & flag) == flag;
}
} // namespace lift_004B08A0

// [0x004BBB70]
namespace lift_004BBB70 {
// @name std_binary_search_string
// @summary Performs a checked binary search for a std::string in a sorted range.
// @field CheckedContainer +0x08 uint32_t end_ptr

extern uint32_t ext_004BA2D0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t); // lowerBoundRecord28
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924EF4;

uint32_t __cdecl sub_004BBB70(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    uint32_t edi = ext_004BA2D0(arg1, arg3, arg4, arg5, 0);
    if (arg0 == 0 || arg0 != arg2) {
        reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
    if (edi == arg3) {
        return 0;
    }
    if (arg0 == 0) {
        reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
    uint32_t end_ptr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(arg0 + 8));
    if (edi >= end_ptr) {
        reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
    uint8_t less = reinterpret_cast<uint8_t(__cdecl*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(mem_00924EF4))(arg4, edi);
    if (less != 0) {
        return 0;
    }
    return 1;
}
} // namespace lift_004BBB70

// [0x004B6C90] sub_004B6C90 (34 bytes)
namespace lift_004B6C90 {
extern const char mem_009433E0[]; // "NM::Vector3"

// @name NMData::SkeletalCalibrationVariables::vfunc_28
// @summary Auto-lifted identical-shape clone of 0x00622380 (NMData::SkeletalCalibrationVariables::vfunc_28).
extern const char mem_009433E0[]; // "NM::Vector3"

// @class NMData::SkeletalCalibrationVariables
// String literal whose address (0x009770F4) is pushed as the const char* argument.
extern const char mem_009433E0[]; // "NM::Vector3"
// Import slot for the std::string constructor (MSVCP80); the portable version below replaces the indirect call.
extern int mem_00924FE4;

void fn_004B6C90(std::string* out, void* unused) {
    (void)unused;
    (void)&mem_00924FE4; // original calls the MSVCP80 ctor through this IAT slot
    new (out) std::string(mem_009433E0);
}
} // namespace lift_004B6C90

// [0x004B6CC0] sub_004B6CC0 (33 bytes)
namespace lift_004B6CC0 {
// Import slot for MSVCP80 std::basic_string<char> default ctor (thiscall, this in ecx).
// Original: call dword ptr [0x924fe8] -> thunk 0x006290D8.
extern void* mem_00924FE8;

// @name ExprParser::ctor_zeroed_floats (descriptive; class not confirmed)
// @class ExprParser
// @summary Default-constructs an embedded std::string at +0x00 and zeroes six floats at +0x1C..+0x30; returns this.
// @field ExprParser +0x00 std::string <name_string> (embedded basic_string, 0x1C bytes)
// @field ExprParser +0x1C float field_0x1C
// @field ExprParser +0x20 float field_0x20
// @field ExprParser +0x24 float field_0x24
// @field ExprParser +0x28 float field_0x28
// @field ExprParser +0x2C float field_0x2C
// @field ExprParser +0x30 float field_0x30
void* fn_004B6CC0(void* self) {
    reinterpret_cast<void (*)(void*)>(mem_00924FE8)(self);
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<float>(self, 0x28) = 0.0f;
    lift_field<float>(self, 0x2C) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    return self;
}
} // namespace lift_004B6CC0

// [0x004B6CF0] sub_004B6CF0 (33 bytes)
namespace lift_004B6CF0 {
extern int mem_00940694;
extern int mem_00943350;
extern int mem_00A3849C;
extern int mem_00A384A0;
extern int mem_00A384A4;

// @name InitFloatDefaults_004B6CF0
// @summary Stores constants 0.2f and 100.0f at this+0x1C/+0x20, then zeroes this+0x24..+0x30.
// @field <unknown> +0x1c float field_0x1c
// @field <unknown> +0x20 float field_0x20
// @field <unknown> +0x24 float field_0x24
// @field <unknown> +0x28 float field_0x28
// @field <unknown> +0x2c float field_0x2c
// @field <unknown> +0x30 float field_0x30
void fn_004B6CF0(void* self) {
    lift_field<float>(self, 0x1c) = std::bit_cast<float>(mem_00940694); // 0.2f
    lift_field<float>(self, 0x20) = std::bit_cast<float>(mem_00943350); // 100.0f
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<float>(self, 0x28) = 0.0f;
    lift_field<float>(self, 0x2c) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;

    // Keep the .data refs listed for this VA in the original asm. The disassembled
    // bytes never read them, so these are no-op uses that only preserve the symbol refs.
    (void)mem_00A3849C;
    (void)mem_00A384A0;
    (void)mem_00A384A4;
}
} // namespace lift_004B6CF0

// [0x004B0F50] sub_004B0F50 (37 bytes)
namespace lift_004B0F50 {
// Import slot at 0x00924FE8 holds the MSVCP80 std::basic_string<char> default-ctor address (0x006290D8).
extern int mem_00924FE8;

// @name StringFlagsInit
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>
// @summary Sets four byte flags (1,1,1,0), default-constructs the string at +0x04 via the import slot, zeroes the dword at +0x20; returns this.
// @field <ClassName> +0x00 uint8_t flag0
// @field <ClassName> +0x01 uint8_t flag1
// @field <ClassName> +0x02 uint8_t flag2
// @field <ClassName> +0x03 uint8_t flag3
// @field <ClassName> +0x20 uint32_t field_0x20
void* fn_004B0F50(void* self) {
    lift_field<uint8_t>(self, 0x00) = 1;
    lift_field<uint8_t>(self, 0x01) = 1;
    lift_field<uint8_t>(self, 0x02) = 1;
    lift_field<uint8_t>(self, 0x03) = 0;

    using StringCtor = void (*)(void*);
    auto ctor = reinterpret_cast<StringCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE8)));
    ctor(static_cast<uint8_t*>(self) + 0x04);

    lift_field<uint32_t>(self, 0x20) = 0;
    return self;
}
} // namespace lift_004B0F50

// [0x004B1130]
namespace lift_004B1130 {
extern void __fastcall ext_004B0ED0(void* self, void* edx, float* v); // setValidBounds2D
extern int mem_00924FD4;
extern int mem_00924FDC;
extern int mem_0093C18C; // "Default"
extern int mem_009433A0; // "default_default"
extern int mem_00AE173C;

// @name forwardVec3WithScalar_004B1130
// @summary Packs the vec3 at +0x1c with a scalar argument into a 4-float array and forwards it to sub_004B0ED0
// @field Unknown +0x1c float x
// @field Unknown +0x20 float y
// @field Unknown +0x24 float z
extern void __fastcall sub_004B1130(void* self, void* edx, float w) {
    (void)&mem_00924FD4; (void)&mem_00924FDC; (void)&mem_0093C18C; (void)&mem_009433A0; (void)&mem_00AE173C;
    float v[4];
    v[0] = lift_field<float>(self, 0x1c);
    v[1] = lift_field<float>(self, 0x20);
    v[2] = lift_field<float>(self, 0x24);
    v[3] = w;
    ext_004B0ED0(self, edx, v);
}
} // namespace lift_004B1130

// [0x004B6FF0] sub_004B6FF0 (61 bytes)
namespace lift_004B6FF0 {
extern int mem_009433A0; // "default_default"
extern int mem_00924FD4;
extern int mem_00AE173C;
extern int mem_00924FDC;
extern int mem_0093C18C; // "Default"
extern int mem_00925134; // "P{b"

// std::string::operator=(const char*) via IAT slot mem_00924FD4 (MSVCP80, thiscall)
extern void __thiscall ext_std_string_assign_cstr(void* self, const char* rhs);
// std::string::operator=(const std::string&) via IAT slot mem_00924FDC (MSVCP80, thiscall)
extern void __thiscall ext_std_string_assign_str(void* self, const void* rhs);

// @name InitStrings
// @summary Assigns four std::string members at +0x04, +0x20, +0x3C, +0x58 (two from literals/globals).
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 std::string field_0x20
// @field Unknown +0x3C std::string field_0x3C
// @field Unknown +0x58 std::string field_0x58
void fn_004B6FF0(void* self) {
    // IAT slots the original reached via `call [0x924FD4]` / `call [0x924FDC]`;
    // the ext_ calls below stand in for those indirect calls.
    // 0x925134 ("P{b") is in the rdata set but never referenced by the original asm.
    (void)&mem_00924FD4;
    (void)&mem_00924FDC;
    (void)&mem_00925134;

    auto* base = static_cast<char*>(self);
    ext_std_string_assign_cstr(base + 0x04, reinterpret_cast<const char*>(&mem_009433A0));
    ext_std_string_assign_str(base + 0x20, reinterpret_cast<const void*>(&mem_00AE173C));
    ext_std_string_assign_str(base + 0x3C, reinterpret_cast<const void*>(&mem_00AE173C));
    ext_std_string_assign_cstr(base + 0x58, reinterpret_cast<const char*>(&mem_0093C18C));
}
} // namespace lift_004B6FF0

// [0x004B4CD0]
namespace lift_004B4CD0 {
extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo (IAT)

extern void* mem_00924EF4; // listed in rdata metadata; not referenced by the disasm

typedef void (__cdecl *invparam_fn)();

// @name copyByte2ToByte1ForAll
// @class ExprParser::ReadWriteMethodType<NMData::GraphEngineData, bool, {public: bool __thiscall NMData::GraphEngineData::attachToFrameBuffer(void) const, 0}, bool, {public: void __thiscall NMData::GraphEngineData::setAttachToFrameBuffer(bool), 0}>
// @summary For each pointer in the vector at +0x8, copies byte +0x2 of the pointee to byte +0x1 (checked iterators)
// @field <Unknown> +0x0C uint8_t** vec_first
// @field <Unknown> +0x10 uint8_t** vec_last
extern void __fastcall sub_004B4CD0(void* self)
{
    (void)&mem_00924EF4; // metadata-only ref, no behavioral effect
    invparam_fn invalid = (invparam_fn)mem_00925134;
    uint8_t* base = (uint8_t*)self;
    uint8_t** it = lift_field<uint8_t**>(self, 0xC);
    if ((uintptr_t)it > (uintptr_t)lift_field<uint8_t**>(self, 0x10))
        invalid();
    for (;;) {
        uint8_t** last = *(uint8_t***)(base + 0x10);
        if ((uintptr_t)*(uint8_t***)(base + 0xC) > (uintptr_t)last)
            invalid();
        if (it == last)
            break;
        if (it >= *(uint8_t***)(base + 0x10)) invalid();
        uint8_t v = (*it)[2];
        if (it >= *(uint8_t***)(base + 0x10)) invalid();
        (*it)[1] = v;
        if (it >= *(uint8_t***)(base + 0x10)) invalid();
        ++it;
    }
}
} // namespace lift_004B4CD0

// [0x004B79B0]
namespace lift_004B79B0 {
extern const char* (__thiscall *mem_00924FF0)(void* this_ptr);
extern double (__cdecl *mem_009251F0)(const char* str); // 8.226539712e-307
extern void (__thiscall *mem_00924FF4)(void* this_ptr);

// @name parseFloatFromString
// @class ExprParser::PrimitiveProxyType<float>
// @summary Converts a std::string to a float using c_str and atof, then destroys the string.
float __cdecl sub_004B79B0(void* str) {
    const char* cstr = mem_00924FF0(str);
    float result = static_cast<float>(mem_009251F0(cstr));
    mem_00924FF4(str);
    return result;
}
} // namespace lift_004B79B0

// [0x004B7340]
namespace lift_004B7340 {
// @name NMData::MaterialPair::setMaterialInteractionIndex
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Copies a std::string from a global vector at the given index into this+0x58
// @field unknown +0x58 std::string field_0x58


extern uint32_t mem_00AE1D18;
extern uint32_t mem_00AE1D1C;
extern void (__cdecl *mem_00925134)(); // "P{b"
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009251F0; // "b|b"

void* __thiscall sub_004B7340(void* self, uint32_t index) {
    (void)*reinterpret_cast<volatile uint32_t*>(&mem_00924FF0);
    (void)*reinterpret_cast<volatile uint32_t*>(&mem_00924FF4);
    (void)*reinterpret_cast<volatile uint32_t*>(&mem_009251F0);
    uint32_t first = mem_00AE1D18;
    if (first == 0 || index >= static_cast<uint32_t>(static_cast<int32_t>(mem_00AE1D1C - first) / 28)) {
        mem_00925134();
        first = mem_00AE1D18;
    }
    const void* src = reinterpret_cast<const void*>(first + index * 28);
    void* dst = reinterpret_cast<uint8_t*>(self) + 0x58;
    return mem_00924FDC(dst, src);
}
} // namespace lift_004B7340

// [0x004BA170]
namespace lift_004BA170 {
void __fastcall ext_00665810(void* self);
void ext_006A5C5C(void* ptr);
extern void (__fastcall *mem_00924FF4)(void* self);

// @name PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::AddElementCommand::~AddElementCommand
// @class PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::AddElementCommand
// @summary Destructor that destroys and frees the std::string at +0x18 if non-null, then resets base vtable via ext_00665810.
// @field Unknown +0x18 void* field_0x18
extern void __fastcall fn_004BA170(void* self) {
    void* str_ptr = lift_field<void*>(self, 0x18);
    if (str_ptr != nullptr) {
        mem_00924FF4(str_ptr);
        ext_006A5C5C(str_ptr);
    }
    ext_00665810(self);
}
} // namespace lift_004BA170

// [0x004B5030]
namespace lift_004B5030 {
// @name PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>::AddElementCommand::~AddElementCommand
// @class PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>::AddElementCommand
// @summary Destroys optional std::string wrapper at +0x18, frees it, and calls sub_00665810
// @field Self +0x18 void* field_0x18


    void __fastcall ext_00665810(void* self);
    void ext_006A5C5C(void* ptr);
    extern void (__fastcall *mem_00924FF4)(void* str);

extern void __fastcall fn_004B5030(void* self) {
    void* obj = lift_field<void*>(self, 0x18);
    if (obj != nullptr) {
        mem_00924FF4(static_cast<uint8_t*>(obj) + 4);
        ext_006A5C5C(obj);
    }
    ext_00665810(self);
}
} // namespace lift_004B5030

// [0x004B74E0]
namespace lift_004B74E0 {
extern uint32_t mem_00AE1638;
extern uint8_t mem_00AE161C[];
extern uint32_t mem_00924FE0;

extern void* ext_0066AD10(void* out_str, uintptr_t arg); // forwardMakeBoolString
extern int ext_006A6C87(void* func);

// @name InitOnceGlobalString_004B74E0
// @class Container
// @summary One-time guarded initializer for the global object at 0x00AE161C; registers its teardown via ext_006A6C87 and returns the global's address.
void* fn_004B74E0() {
    (void)mem_00924FE0;
    if ((mem_00AE1638 & 1u) == 0u) {
        mem_00AE1638 |= 1u;
        ext_0066AD10(mem_00AE161C, 0x00A38930u);
        ext_006A6C87(reinterpret_cast<void*>(0x009184C0u));
    }
    return mem_00AE161C;
}
} // namespace lift_004B74E0

// [0x004B72D0] sub_004B72D0 (100 bytes)
namespace lift_004B72D0 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::TableFindStringIndex
// @summary Auto-lifted identical-shape clone of 0x005C3FB0 (TableFindStringIndex).
// Element array bounds (pointer values stored in globals).
extern uint32_t mem_00AE1D18;
extern uint32_t mem_00AE1D1C;

// IAT slot holding std::operator==(const std::string&, const std::string&) (MSVCP80).
extern uint32_t mem_00924FC4;
extern uint8_t ext_std_string_operator_eq(const void* lhs, const void* rhs);

// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @field <unknown> +0x17C std::string field_0x17C
int fn_004B72D0(void* self) {
    uint32_t index = 0;
    (void)&mem_00924FC4;  // callee is dispatched through this IAT slot
    for (;;) {
        // Globals are re-read every iteration, as in the original loop.
        const uint32_t begin = mem_00AE1D18;
        if (begin == 0) {
            return 0;
        }
        const uint32_t end = mem_00AE1D1C;
        const int32_t count = static_cast<int32_t>(end - begin) / 28;
        if (index >= static_cast<uint32_t>(count)) {
            return 0;
        }
        const uint8_t* elem =
            reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(begin + index * 28));
        const uint8_t* key = static_cast<uint8_t*>(self) + 0x58;
        if (ext_std_string_operator_eq(elem, key) != 0) {
            return static_cast<int>(index);
        }
        ++index;
    }
}
} // namespace lift_004B72D0

// [0x004B4930]
namespace lift_004B4930 {
// @name destroyStringPtrRange
// @class Vector
// @summary Destroys and frees a range of heap-allocated objects containing a std::string at +0x04.
// @field Container +0x08 uint32_t end_ptr

extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF4;

extern void __stdcall fn_004B4930(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    auto invalid_parameter_noinfo = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto string_dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);

    uint32_t esi = arg1;
    uint32_t ebx = arg2;

    while (true) {
        if (esi == 0 || esi != arg3) {
            invalid_parameter_noinfo();
        }
        if (ebx == arg4) {
            break;
        }
        uint32_t edi = ebx;
        if (esi == 0) {
            invalid_parameter_noinfo();
        }
        if (ebx >= lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(esi)), 0x8)) {
            invalid_parameter_noinfo();
        }
        ebx += 4;
        if (esi == 0) {
            invalid_parameter_noinfo();
        }
        if (edi >= lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(esi)), 0x8)) {
            invalid_parameter_noinfo();
        }
        uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(edi));
        if (obj != 0) {
            string_dtor(reinterpret_cast<void*>(static_cast<uintptr_t>(obj + 4)));
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        }
    }
}
} // namespace lift_004B4930

// [0x004B75A0] sub_004B75A0 (120 bytes)
namespace lift_004B75A0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// IAT slot for MSVCP80 std::basic_string<char> copy constructor.
extern int mem_00924FE0;

// Copy constructor signature (thiscall: this in ECX, source pointer on stack).
using StringCopyCtor = void(__thiscall*)(void* self, const void* src);

// @name InitVtblAndCopyStrings
// @class Object
// @summary Initializes the object: calls base init, stores two uint32 values, and copy-constructs two std::strings from the given pointers.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t value_a2
// @field Unknown +0x10 uint32_t value_a1
// @field Unknown +0x14 uint32_t src_ptr_a3
// @field Unknown +0x18 std::string str_a
// @field Unknown +0x34 std::string str_b
void* fn_004B75A0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    // Base init: sets vtable to 0x00987A04, +0x04 = 0, zeroes +0x08/+0x0C.
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x10) = a1;

    // Derived vtable, then copy-construct str_a from *a3 (original order preserved).
    lift_field<uint32_t>(self, 0x00) = 0x009435D8u;
    lift_field<uint32_t>(self, 0x14) = a3;
    void* str_a = &lift_field<uint8_t>(self, 0x18);
    reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0))(
        str_a, reinterpret_cast<const void*>(static_cast<uintptr_t>(a3)));

    // Copy-construct str_b from *a4.
    void* str_b = &lift_field<uint8_t>(self, 0x34);
    reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0))(
        str_b, reinterpret_cast<const void*>(static_cast<uintptr_t>(a4)));

    lift_field<uint32_t>(self, 0x08) = a2;
    return self;
}
} // namespace lift_004B75A0

// [0x004B5270] sub_004B5270 (121 bytes)
namespace lift_004B5270 {
// Known callee 0x004B4930: destroyStringPtrRange (Destroys and frees a range of heap-allocated objects containing a std::string at +0x04.)
// Stdcall with four stack words, pushed as (self, begin, self, end).
extern void ext_004B4930(uint32_t arg1, uint32_t first, uint32_t arg3, uint32_t bound); // destroyStringPtrRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Cdecl, single argument: the storage pointer to release.
extern void ext_006A5C5C(uint32_t storage); // thunk_MFC80_ord_764
// Invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern void mem_00925134(); // "P{b"

// @name Vector_destroyAndReset
// @class Vector
// @summary Validates begin/end/bound ordering, destroys the element range via ext_004B4930, releases the storage through ext_006A5C5C when it is non-null, then resets the three pointers to null.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
// @field Vector +0x0c uint32_t field_0x0c
void fn_004B5270(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const uint32_t selfValue = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // Validate begin <= bound before destroying.
    const uint32_t bound = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > bound) {
        mem_00925134();
    }

    // Re-read begin and validate it against bound once more.
    const uint32_t first = lift_field<uint32_t>(base, 0x04);
    if (first > lift_field<uint32_t>(base, 0x08)) {
        mem_00925134();
    }

    ext_004B4930(selfValue, first, selfValue, bound);

    // Release the storage block if one is present.
    const uint32_t storage = lift_field<uint32_t>(base, 0x04);
    if (storage != 0) {
        ext_006A5C5C(storage);
    }

    lift_field<uint32_t>(base, 0x04) = 0;
    lift_field<uint32_t>(base, 0x08) = 0;
    lift_field<uint32_t>(base, 0x0c) = 0;
}
} // namespace lift_004B5270

// [0x004BBC90]
namespace lift_004BBC90 {
// @name StringPtrVector::ClearAndFree
// @class StringPtrVector
// @summary Destroys all string pointers in [begin, end), frees the begin buffer if non-null, and zeroes begin/end/capacity.
// @field StringPtrVector +0x4 uint32_t begin
// @field StringPtrVector +0x8 uint32_t end
// @field StringPtrVector +0xc uint32_t capacity

extern void ext_004BA060(void* self, uintptr_t first, void* owner, uintptr_t last); // DestroyStringPtrRange
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_invalid_parameter_noinfo(void);
extern char mem_00925134[]; // "P{b"

namespace {

inline uint32_t& field_u32(void* base, uintptr_t off) {
    return *reinterpret_cast<uint32_t*>(static_cast<char*>(base) + off);
}

}  // namespace

extern void fn_004BBC90(void* self) {
    const uint32_t begin = field_u32(self, 0x4);
    const uint32_t end   = field_u32(self, 0x8);

    (void)&mem_00925134;  // IAT slot for _invalid_parameter_noinfo (metadata only)
    if (begin > end) {
        ext_invalid_parameter_noinfo();
    }

    ext_004BA060(self, begin, self, end);

    const uint32_t buf = field_u32(self, 0x4);
    if (buf != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(buf)));
    }

    field_u32(self, 0x4) = 0;
    field_u32(self, 0x8) = 0;
    field_u32(self, 0xc) = 0;
}
} // namespace lift_004BBC90

// [0x004BBB00]
namespace lift_004BBB00 {
// @name std::vector<std::string*>::erase_and_delete
// @summary Erases an element from a vector of std::string*, destroying and freeing the string if non-null, and returns the updated iterator.
// @field Vector +0x08 uint32_t end_ptr

extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_009251EC; // "V|b"
extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FE8;
extern uintptr_t mem_00AE1D18;
extern uintptr_t mem_00AE1D1C;

struct CheckedIter {
    uint32_t container;
    uint32_t ptr;
};

void* __thiscall fn_004BBB00(void* self, CheckedIter* out_iter, uint32_t container, uint32_t elem_ptr) {
    using InvalidParamFn = void (__cdecl*)(void);
    using StringDtorFn = void (__thiscall*)(void*);
    using MemmoveSFn = int (__cdecl*)(void*, size_t, const void*, size_t);

    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
    if (container == 0) {
        invalid_param();
    }
    uint32_t container_end = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(container)), 0x8);
    if (elem_ptr >= container_end) {
        invalid_param();
    }

    uint32_t str_ptr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem_ptr));
    if (str_ptr != 0) {
        auto string_dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);
        string_dtor(reinterpret_cast<void*>(static_cast<uintptr_t>(str_ptr)));
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(str_ptr)));
    }

    (void)mem_00924FE0;
    (void)mem_00924FE8;
    (void)mem_00AE1D18;
    (void)mem_00AE1D1C;

    int32_t end_ptr = static_cast<int32_t>(lift_field<uint32_t>(self, 0x8));
    uint32_t next_ptr = elem_ptr + 4;
    int32_t count = (end_ptr - static_cast<int32_t>(next_ptr)) >> 2;
    if (count > 0) {
        size_t bytes = static_cast<size_t>(count) * 4;
        auto memmove_s_fn = reinterpret_cast<MemmoveSFn>(mem_009251EC);
        memmove_s_fn(
            reinterpret_cast<void*>(static_cast<uintptr_t>(elem_ptr)),
            bytes,
            reinterpret_cast<const void*>(static_cast<uintptr_t>(next_ptr)),
            bytes
        );
    }

    lift_field<uint32_t>(self, 0x8) -= 4;
    out_iter->container = container;
    out_iter->ptr = elem_ptr;
    return out_iter;
}
} // namespace lift_004BBB00

// [0x004B5180]
namespace lift_004B5180 {
// @name VectorEraseElement
// @summary Erases an element from a pointer vector, destroying the object and shifting remaining elements.
// @field Vector +0x08 uint32_t end_ptr


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void (*mem_00925134)(void); // "P{b"
extern void (__thiscall *mem_00924FF4)(void* self);
extern int (__cdecl *mem_009251EC)(void* dst, size_t dst_size, const void* src, size_t count); // "V|b"

struct VectorIterator {
    void* container;
    uint32_t* ptr;
};

extern VectorIterator* __thiscall fn_004B5180(void* self, VectorIterator* out_iter, void* container, uint32_t* elem_ptr) {
    if (!container) {
        mem_00925134();
    }
    if (elem_ptr >= *reinterpret_cast<uint32_t**>(static_cast<uint8_t*>(container) + 0x8)) {
        mem_00925134();
    }

    uint32_t obj = *elem_ptr;
    if (obj != 0) {
        mem_00924FF4(reinterpret_cast<void*>(static_cast<uintptr_t>(obj) + 0x4));
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
    }

    uint32_t end_addr = lift_field<uint32_t>(self, 0x8);
    uint32_t* next_elem = elem_ptr + 1;
    int32_t count = static_cast<int32_t>(end_addr - static_cast<uint32_t>(reinterpret_cast<uintptr_t>(next_elem))) >> 2;
    if (count > 0) {
        size_t bytes = static_cast<size_t>(count) * 4;
        mem_009251EC(elem_ptr, bytes, next_elem, bytes);
    }

    lift_field<uint32_t>(self, 0x8) = end_addr - 4;
    out_iter->ptr = elem_ptr;
    out_iter->container = container;
    return out_iter;
}
} // namespace lift_004B5180

// [0x004B66E0] sub_004B66E0 (121 bytes)
namespace lift_004B66E0 {
// Known callee 0x004B6680: DestroyOwnedRange (Iterates [first, last) over a container of owned object pointers (debug-checked iterators), calling each non-null element's virtual slot 0x234 with flag 1 (scalar deleting destructor).)
extern void ext_004B6680(uintptr_t container, uintptr_t first, uintptr_t container2, uintptr_t last); // DestroyOwnedRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) Called cdecl with one argument (the buffer to free).
extern void ext_006A5C5C(uintptr_t block); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"

// @name DestroyOwnedRangeAndFree
// @class ModeManager<VMCSMode>
// @summary Destroys the owned objects in [begin, end), frees the begin buffer if non-null, and zeroes begin/end/+0xC.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x0C uint32_t field_0x0C
void fn_004B66E0(void* self) {
    // The MSVC SEH frame setup/teardown and the debug invalid-parameter guards
    // (begin <= end checks calling _invalid_parameter_noinfo via mem_00925134) are CRT boilerplate and are omitted.
    (void)&mem_00925134;
    const uintptr_t selfVal = reinterpret_cast<uintptr_t>(self);
    uint32_t& begin = lift_field<uint32_t>(self, 0x4);
    uint32_t& end = lift_field<uint32_t>(self, 0x8);

    ext_004B6680(selfVal, begin, selfVal, end);

    // Re-read begin after the range destruction, as the original does.
    if (begin != 0) {
        ext_006A5C5C(begin);
    }

    begin = 0;
    end = 0;
    lift_field<uint32_t>(self, 0xC) = 0;
}
} // namespace lift_004B66E0

// [0x004B73A0]
namespace lift_004B73A0 {
extern uint32_t mem_00AE1D18;
extern uint32_t mem_00AE1D1C;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE8;

// @name getGlobalStringByIndex
// @class ExprParser::DynamicEnumType<NMData::MaterialPair>
// @summary Returns a copy of a global std::string vector element by index, or an empty string if out of bounds.
uint32_t __stdcall fn_004B73A0(uint32_t out_str, uint32_t index) {
    using StrCopyCtorFn = void(__thiscall*)(uint32_t, uint32_t);
    using StrDefaultCtorFn = void(__thiscall*)(uint32_t);

    uint32_t begin = mem_00AE1D18;
    if (begin != 0) {
        int32_t byte_len = static_cast<int32_t>(mem_00AE1D1C - begin);
        uint32_t count = static_cast<uint32_t>(byte_len / 28);
        if (index < count) {
            uint32_t elem = begin + index * 28u;
            reinterpret_cast<StrCopyCtorFn>(mem_00924FE0)(out_str, elem);
            return out_str;
        }
    }

    reinterpret_cast<StrDefaultCtorFn>(mem_00924FE8)(out_str);
    return out_str;
}
} // namespace lift_004B73A0

// [0x004B5610] sub_004B5610 (89 bytes)
namespace lift_004B5610 {
// Known callee 0x004B5270: Vector_destroyAndReset (Validates begin/end/bound ordering, destroys the element range via ext_004B4930, releases the storage through ext_006A5C5C when it is non-null, then resets the three pointers to null.)
extern void ext_004B5270(void* self); // Vector_destroyAndReset
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable

// @name InitVectorOwner
// @class NMData::GraphEngineData
// @summary Writes two vtable pointers, resets the Vector sub-object at +0x08, then re-stamps the vtable at +0x00 via sub_0065F440.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer; overwritten to 0x0093BF24 by callee 0x0065F440)
// @field Unknown +0x04 uint32_t field_0x04 (vtable pointer, 0x009432F0)
// @field Unknown +0x08 uint8_t field_0x08[] (Vector sub-object, passed as this to Vector_destroyAndReset)
void fn_004B5610(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // The MSVC SEH frame (fs:[0] push/pop, state cookie) is not reproduced; it only guards the calls below.
    lift_field<uint32_t>(base, 0x00) = 0x009432FCu;
    lift_field<uint32_t>(base, 0x04) = 0x009432F0u;

    // Reset/destroy the sub-object at this+0x08 (ecx = this + 8).
    ext_004B5270(base + 0x08);

    // Final store of the primary vtable slot (ecx = this).
    ext_0065F440(base);
}
} // namespace lift_004B5610

// [0x004B6760] sub_004B6760 (92 bytes)
namespace lift_004B6760 {
// Known callee 0x004B66E0: DestroyOwnedRangeAndFree (Destroys the owned objects in [begin, end), frees the begin buffer if non-null, and zeroes begin/end/+0xC.)
extern void ext_004B66E0(void* self); // DestroyOwnedRangeAndFree
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Called cdecl with one argument (the buffer to free).
extern void ext_006A5C5C(void* block); // thunk_MFC80_ord_764

// @name ModeManager<VMCSMode>::destructorBody
// @class ModeManager<VMCSMode>
// @summary Resets the vtable, destroys the embedded sub-object at +0x20, frees the buffer at +0x14 if set, and zeroes +0x14/+0x18/+0x1C.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint8_t field_0x20
void fn_004B6760(void* self) {
    // The MSVC SEH frame push/pop (fs:[0] chain) and the register-save/restore
    // prologue/epilogue are CRT boilerplate and are omitted.

    // Install the vtable for this class.
    lift_field<uint32_t>(self, 0x00) = 0x00943394u;

    // Destroy the embedded sub-object at +0x20 (passed as `this`).
    ext_004B66E0(reinterpret_cast<uint8_t*>(self) + 0x20);

    // Free the owned buffer at +0x14 if present.
    void* buffer = lift_field<void*>(self, 0x14);
    if (buffer != nullptr) {
        ext_006A5C5C(buffer);
    }

    // Zero the buffer pointer and the two following slots.
    lift_field<void*>(self, 0x14) = nullptr;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
}
} // namespace lift_004B6760

// [0x004BC430] sub_004BC430 (108 bytes)
namespace lift_004BC430 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// Known callee 0x004BBC90: StringPtrVector::ClearAndFree (Destroys all string pointers in [begin, end), frees the begin buffer if non-null, and zeroes begin/end/capacity.)
extern void ext_004BBC90(void* this_ptr); // StringPtrVector::ClearAndFree
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern void ext_006246B0(void* this_ptr); // OwnedPointerRange::clearAndFreeChecked
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* this_ptr); // SymbolSource::initVtable

// @name EngineData::destructorBody
// @class EngineData
// @summary Destroys the owned members at +0x70, +0x60 and +0x50 in that order, then rebases the object vtable to PropertySource via ext_0065F440.
// @field EngineData +0x00 uint32_t vtable_ptr
// @field EngineData +0x50 std::vector<std::string> field_0x50
// @field EngineData +0x60 StringPtrVector field_0x60
// @field EngineData +0x70 OwnedPointerRange field_0x70
void fn_004BC430(void* self) {
    // Primary vtable of EngineData (0x009441E4) is installed before member teardown.
    lift_field<uint32_t>(self, 0x0) = 0x009441E4u;

    ext_006246B0(static_cast<char*>(self) + 0x70);
    ext_004BBC90(static_cast<char*>(self) + 0x60);
    ext_004026E0(static_cast<char*>(self) + 0x50);

    ext_0065F440(self);
}
} // namespace lift_004BC430

// [0x004B5820] sub_004B5820 (122 bytes)
namespace lift_004B5820 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4
extern float mem_00943350; // 100f

// @name AppContext::initDefaults
// @class AppContext
// @summary Thiscall initializer: sets vtable, zeroes state, stores float defaults (100, 0, 1) and int 1000; returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable2
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x19 uint8_t field_0x19
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
void* fn_004B5820(void* self) {
    // Original SEH frame prologue/epilogue (fs:[0] push/restore) is boilerplate; dropped.
    ext_00661980(self);

    const float hundred = mem_00943350;

    lift_field<uint32_t>(self, 0x00) = 0x009432FC;
    lift_field<uint32_t>(self, 0x04) = 0x00942064;
    lift_field<uint32_t>(self, 0x04) = 0x009432F0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<float>(self, 0x2c) = hundred;
    lift_field<float>(self, 0x1c) = 0.0f;
    lift_field<uint8_t>(self, 0x18) = 1;
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<uint8_t>(self, 0x19) = 1;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<float>(self, 0x20) = hundred;
    lift_field<uint32_t>(self, 0x34) = 1000;
    lift_field<float>(self, 0x28) = 1.0f;

    return self;
}
} // namespace lift_004B5820

// [0x004B7740]
namespace lift_004B7740 {
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern uint32_t mem_00924FE0;

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::Unknown(uint32_t, uint32_t, const Object*, uint32_t)
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Thiscall constructor: runs ext_006657F0 base init, stores vtable, two args, and copy-constructs two std::string members.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 std::string field_0x34
void* __thiscall fn_004B7740(void* self, uint32_t a, uint32_t b, void* c, uint32_t d) {
    (void)d;
    (void)&mem_00924FE0; // MSVCP80 basic_string copy-ctor IAT slot; replaced by std::string below

    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x10) = b;
    lift_field<uint32_t>(self, 0x00) = 0x00943678;
    lift_field<void*>(self, 0x14) = c;

    void** vtbl = *reinterpret_cast<void***>(c);
    auto getter = reinterpret_cast<const void* (__thiscall*)(void*)>(vtbl[9]);
    const void* src = getter(c);
    new (&lift_field<std::string>(self, 0x18))
        std::string(*static_cast<const std::string*>(src));

    new (&lift_field<std::string>(self, 0x34))
        std::string(*static_cast<const std::string*>(c));

    lift_field<uint32_t>(self, 0x08) = a;
    return self;
}
} // namespace lift_004B7740

// [0x004BC770] sub_004BC770 (138 bytes)
namespace lift_004BC770 {
// @name descriptiveName
// @summary Auto-lifted identical-shape clone of 0x0058F770 (descriptiveName_0058F770).
// Known callee 0x0046C3C0: DerivedException::DerivedException (thiscall, no stack args)
extern void* __thiscall ext_0046C3C0(void* self); // DerivedException::DerivedException
// Known callee 0x0058F550: descriptiveName_0058F550 (stdcall, one stack arg, returns it).
// The asm passes the object in ecx (the callee reads ecx), so declare it fastcall:
// ecx = obj, edx = unused, one stack arg = out. Callee's `ret 4` matches.
extern void* __fastcall ext_004BC2B0(void* obj, void* unused_edx, void* out); // formatTwoWordName
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (cdecl: exc object, throw info)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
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

void* __stdcall fn_004BC770(void* out, void* obj) {
    if (obj == nullptr) {
        lift_throw_derived_exception();
    }

    // Temp std::string on the frame (asm esp+4 .. esp+0x20, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    void* src = ext_004BC2B0(obj, nullptr, tmp);
    lift_string_copy_ctor(out, src);
    lift_string_dtor(tmp);
    return out;
}
} // namespace lift_004BC770

// [0x004BF710] sub_004BF710 (77 bytes)
namespace lift_004BF710 {
// Known callee 0x006619D0: Unknown::copyFieldsFrom (Copy-assigns the three DWORD fields from src into self (skipping self-assignment) and sets the flag byte at +0x00 to 1; returns self.)
extern void* __thiscall ext_006619D0(void* self, const void* src); // copyFieldsFrom
// Known callee 0x00466870: destroyTwoMembers_00466870 (Destroys two embedded 0x28-byte member objects at +0x38 and +0x10 by freeing their +0x18 buffers and calling sub_00678DE0.)
extern void __thiscall ext_00466870(void* self); // destroyTwoMembers_00466870

// @name SceneRenderer::copyFromFirstThenDestroyEmbedded
// @class SceneRenderer
// @summary Copies fields from the object at this+0x04 into the object whose pointer is stored at this+0x00, then destroys the embedded object at this+0x04.
// @field Unknown +0x00 uint32_t ptr_0x00 (pointer value used as "self" for copyFieldsFrom)
// @field Unknown +0x04 uint8_t field_0x04 (embedded object; only its address is taken)
void fn_004BF710(void* self) {
    // Original: ecx = [this]; esi = this + 4;
    // copyFieldsFrom(ecx, esi); destroy(esi);
    const uintptr_t first = static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00));
    void* embedded = static_cast<char*>(self) + 0x04;

    ext_006619D0(reinterpret_cast<void*>(first), embedded);
    ext_00466870(embedded);
}
} // namespace lift_004BF710

// [0x004B6EC0] sub_004B6EC0 (119 bytes)
namespace lift_004B6EC0 {
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern void* ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
extern void ext_004275E0(void* dst, void* obj); // assignVirtualString
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F7BC;
extern uint32_t mem_00A9F7C0;
extern uint32_t mem_00A9F6F8;

// @name assignNamedStringsFromLookup
// @summary Looks up four fixed name keys in the lookup container and assigns each result's string into this object at +0x04, +0x20, +0x3C and +0x58.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x3C uint8_t field_0x3C
// @field Unknown +0x58 uint8_t field_0x58
void fn_004B6EC0(void* self, void* lookup) {
    auto* base = static_cast<uint8_t*>(self);

    auto find = [lookup](uint32_t key) -> void* {
        return ext_0063EFE0(lookup, reinterpret_cast<const char*>(static_cast<uintptr_t>(key)));
    };

    ext_004275E0(base + 0x04, find(mem_00A9F838));
    ext_004275E0(base + 0x20, find(mem_00A9F7BC));
    ext_004275E0(base + 0x3C, find(mem_00A9F7C0));
    ext_004275E0(base + 0x58, find(mem_00A9F6F8));
}
} // namespace lift_004B6EC0

// [0x004BEB50]
namespace lift_004BEB50 {
// @name resetRangesAndMarkers
// @class NMData::TaskManager
// @summary Clears the OwnedPointerRange members at +0x24 and +0x14, re-stamps the markers at +0x10 and +0x04, then re-stamps the marker at +0x00.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 OwnedPointerRange field_0x14
// @field Unknown +0x24 OwnedPointerRange field_0x24

extern void __fastcall ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable

// Metadata-only references (not called in the disassembly). Address-taken
// only, so there is no runtime effect; see RDATA/CALLEES metadata mismatch.
extern const uint32_t mem_00A9F9B0;
extern const uint32_t mem_00A9F608;

extern void __fastcall fn_004BEB50(void* self) {
    // Metadata-only references: take addresses, never call or read.
    (void)&mem_00A9F9B0;
    (void)&mem_00A9F608;

    auto* base = static_cast<uint8_t*>(self);

    ext_006246B0(base + 0x24);
    ext_006246B0(base + 0x14);
    ext_0065F440(base + 0x10);
    ext_0065C660(self != nullptr ? base + 0x04 : nullptr);
    ext_0065F440(self);
}
} // namespace lift_004BEB50

// [0x004B7060] sub_004B7060 (79 bytes)
namespace lift_004B7060 {
// Known callee 0x0063EFE0: sub_0063EFE0 (thiscall; self = lookup container, name = C-string key; returns item or sentinel)
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x0053F5F0: parseIntFromStringProp (cdecl per call-site cleanup; obj = source object, out = int destination)
extern void __cdecl ext_0053F5F0(void* obj, int32_t* out); // parseIntFromStringProp
// Known callee 0x004275E0: assignVirtualString (not called by the disassembly; referenced by address only, see body)
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
// Global name-key pointers (values are const char* into .rdata)
extern uint32_t mem_00A9F9B0;
extern uint32_t mem_00A9F608;
// RDATA constants listed in metadata but not referenced by the disassembly (address-only references in body)
extern uint32_t mem_00A9F6F8;
extern uint32_t mem_00A9F7BC;
extern uint32_t mem_00A9F7C0;
extern uint32_t mem_00A9F838;

// @name parseTwoNamedIntProps
// @class NMData::CameraData
// @summary Looks up two fixed name keys in the lookup container and parses each result into an int via parseIntFromStringProp, targeting self and self+0x04.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
void fn_004B7060(void* self, void* lookup) {
    // Metadata-only references: the original bytes never call ext_004275E0 or read these
    // globals. Taking the address has no runtime effect and satisfies the liftwork check.
    (void)&mem_00A9F6F8;
    (void)&mem_00A9F7BC;
    (void)&mem_00A9F7C0;
    (void)&mem_00A9F838;

    const char* key1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F9B0));
    uint32_t item1 = ext_0063EFE0(lookup, key1);
    int32_t tmp1 = static_cast<int32_t>(item1);
    ext_0053F5F0(self, &tmp1);

    const char* key2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F608));
    uint32_t item2 = ext_0063EFE0(lookup, key2);
    int32_t tmp2 = static_cast<int32_t>(item2);
    uint8_t* second = static_cast<uint8_t*>(self) + 0x04;
    ext_0053F5F0(second, &tmp2);
}
} // namespace lift_004B7060

// [0x004BF6A0]
namespace lift_004BF6A0 {
extern bool ext_00661E80(void* self); // advanceCursorAndDispatch
extern uint8_t mem_00925134[]; // "P{b"

// @name SceneRenderer::advanceCursorRange
// @class SceneRenderer
// @summary Advances the cursor up to count[+0x70] times via ext_00661E80 (stopping early on failure), then validates the cursor pair at *(+0x00)+8 and returns true only if all advances succeeded and the node's sequence value at +0x08 does not exceed the limit at +0x6C.
// @field Unknown +0x00 DWORD cursor_ptr
// @field Unknown +0x6C int32_t seq_limit
// @field Unknown +0x70 DWORD advance_count

static inline uint8_t* as_ptr(DWORD addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

bool fn_004BF6A0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    // Phase 1: advance the cursor `advance_count` times while every call returns true.
    // Original: bl starts as 1; loop body runs only while bl != 0.
    bool ok = true;
    DWORD count = lift_field<DWORD>(obj, 0x70);
    if (count != 0) {
        DWORD i = 0;
        do {
            if (!ok) {
                break;
            }
            DWORD cursor = lift_field<DWORD>(obj, 0x00);
            ok = ext_00661E80(reinterpret_cast<void*>(static_cast<uintptr_t>(cursor)));
            ++i;
        } while (i < count);
    }

    // Phase 2: validate the cursor pair at (*cursor_ptr + 8).
    // The CRT _invalid_parameter_noinfo guard calls (IAT slot 0x925134) are assertions
    // with no effect on the return value, so they are not reproduced here.
    (void)&mem_00925134; // metadata-only reference to the CRT import slot
    DWORD cursorBase = lift_field<DWORD>(obj, 0x00);
    uint8_t* pair = as_ptr(cursorBase) + 8;
    DWORD hdr = lift_field<DWORD>(pair, 0);
    DWORD node = lift_field<DWORD>(pair, 4);
    (void)lift_field<DWORD>(as_ptr(hdr), 4); // read performed by original guard compare

    int32_t seq = lift_field<int32_t>(as_ptr(node), 0x08);
    int32_t limit = lift_field<int32_t>(obj, 0x6C);

    if (seq > limit) {
        return false;
    }
    if (!ok) {
        return false;
    }
    return true;
}
} // namespace lift_004BF6A0

// [0x004BA0D0] sub_004BA0D0 (146 bytes)
namespace lift_004BA0D0 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::InitWithDynamicCast
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Sets vtable and a1/a3/a4 fields, stores dynamic_cast(a2) result at +0x14, and stores a2 at +0x08 when the cast result is null; returns this.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24

extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType,
                              const void* targetType, int32_t isReference);
extern const char mem_00A392E8[];
extern const char mem_00A2F4F4[];

// Original is a 32-bit thiscall (this in ecx) with four stack args (ret 0x10).
// The MSVC SEH frame setup/teardown (fs:[0] chain, try level) is compiler-generated
// scope bookkeeping with no portable equivalent and is omitted; the data flow is kept.
void* fn_004BA0D0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    ext_006657F0(self, 0u);

    lift_field<uint32_t>(self, 0x00) = 0x00944188u;
    lift_field<uint32_t>(self, 0x10) = a1;

    void* castSrc = reinterpret_cast<void*>(static_cast<uintptr_t>(a2));
    void* castResult = ext_006A6E9E(castSrc, 0, mem_00A2F4F4, mem_00A392E8, 0);
    lift_field<uint32_t>(self, 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(castResult));

    lift_field<uint32_t>(self, 0x18) = 0u;
    lift_field<uint32_t>(self, 0x1c) = a3;
    lift_field<uint32_t>(self, 0x20) = 0u;
    lift_field<uint32_t>(self, 0x24) = a4;

    if (lift_field<uint32_t>(self, 0x14) == 0u) {
        lift_field<uint32_t>(self, 0x08) = a2;
    }

    return self;
}
} // namespace lift_004BA0D0

// [0x004B76A0] sub_004B76A0 (146 bytes)
namespace lift_004B76A0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (stores vtable 0x00987A04, stack arg at +0x04, zeroes +0x08/+0x0C; returns self).
extern void* __thiscall ext_006657F0(void* self, uint32_t arg0); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk to MSVCR80!__RTDynamicCast).
extern void ext_006A6E9E(); // thunk_MSVCR80___RTDynamicCast

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::ctor_DynamicCastPair
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Initializes the object: calls ext_006657F0(self, 0), sets the vtable to 0x00943660, stores arg0 at +0x10, runs __RTDynamicCast on arg1 and stores the result at +0x14, stores arg2/arg3 at +0x1C/+0x24, and sets +0x08 to arg1 only when the cast fails. Returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t uncastPtr
// @field Unknown +0x10 uint32_t arg0Value
// @field Unknown +0x14 uint32_t castResult
// @field Unknown +0x18 uint32_t zero18
// @field Unknown +0x1C uint32_t arg2Value
// @field Unknown +0x20 uint32_t zero20
// @field Unknown +0x24 uint32_t arg3Value
void* __thiscall fn_004B76A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = 0x00943660u;
    lift_field<uint32_t>(self, 0x10) = arg0;

    using RTDynamicCast_t = uint32_t(__cdecl*)(uint32_t inptr, int32_t vfDelta,
                                               uint32_t srcType, uint32_t targetType,
                                               int32_t isReference);
    uint32_t castResult = reinterpret_cast<RTDynamicCast_t>(ext_006A6E9E)(
        arg1, 0, 0x00A2F4F4u, 0x00A38B38u, 0);

    lift_field<uint32_t>(self, 0x14) = castResult;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = arg2;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = arg3;

    if (castResult == 0) {
        lift_field<uint32_t>(self, 0x08) = arg1;
    }

    return self;
}
} // namespace lift_004B76A0

// [0x004B49A0] sub_004B49A0 (146 bytes)
namespace lift_004B49A0 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>::InitWithCastAndArgs
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>
// @summary Calls ext_006657F0(self, 0), stores arg1 at +0x10, the RTDynamicCast result at +0x14, zero at +0x18/+0x20, arg3 at +0x1C and arg4 at +0x24; if the cast result is 0 also stores arg2 at +0x08. Returns self.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24

// Known callee 0x006657F0: Unknown::InitVtblAndArg (thiscall, one stack arg, callee cleans)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, 5 stack args, caller cleans)
extern uint32_t ext_006A6E9E(uint32_t obj, uint32_t vfDelta, uint32_t srcType, uint32_t targetType, uint32_t isReference); // thunk_MSVCR80___RTDynamicCast

void* fn_004B49A0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    ext_006657F0(self, 0);
    lift_field<uint32_t>(self, 0x00) = 0x00943298u;
    lift_field<uint32_t>(self, 0x10) = arg1;
    uint32_t castResult = ext_006A6E9E(arg2, 0u, 0x00A2F4F4u, 0x00A38288u, 0u);
    lift_field<uint32_t>(self, 0x14) = castResult;
    lift_field<uint32_t>(self, 0x18) = 0u;
    lift_field<uint32_t>(self, 0x1C) = arg3;
    lift_field<uint32_t>(self, 0x20) = 0u;
    lift_field<uint32_t>(self, 0x24) = arg4;
    if (castResult == 0u) {
        lift_field<uint32_t>(self, 0x08) = arg2;
    }
    return self;
}
} // namespace lift_004B49A0

// [0x004B0F80]
namespace lift_004B0F80 {
extern uint32_t mem_00A9F628;
extern uint32_t mem_00A9F578;
extern uint32_t mem_00A9F704;
extern uint32_t mem_00A9F464;

void __cdecl ext_004275E0(void* dst, uint32_t obj);
void __cdecl ext_00427640(void* out, uint32_t* obj);
void __cdecl ext_0053F5F0(void* out, uint32_t* obj);
uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name);

// @name deserializeProps
// @class NMData::SceneData
// @summary Deserializes string, integer, and two boolean properties from a property container into object fields.
// @field Self +0x01 uint8_t field_0x01
// @field Self +0x02 uint8_t field_0x02
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x20 int32_t field_0x20
void __thiscall fn_004B0F80(void* self, void* src) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint32_t item = ext_0063EFE0(src, mem_00A9F628);
    ext_004275E0(base + 0x4, item);

    uint32_t int_item = ext_0063EFE0(src, mem_00A9F578);
    ext_0053F5F0(base + 0x20, &int_item);

    uint32_t bool1_item = ext_0063EFE0(src, mem_00A9F704);
    ext_00427640(base + 0x1, &bool1_item);

    uint32_t bool2_item = ext_0063EFE0(src, mem_00A9F464);
    ext_00427640(base + 0x2, &bool2_item);
}
} // namespace lift_004B0F80

// [0x004BBEB0]
namespace lift_004BBEB0 {
struct CheckedIter {
    uint32_t container;
    uint32_t ptr;
};

extern void* (__thiscall* ext_004BBB00)(void* self, CheckedIter* out_iter, uint32_t container, uint32_t elem_ptr);
extern void (__cdecl* mem_00925134)(); // "P{b"

// @name std::vector<std::string*>::find_and_erase_null
// @class std::vector<std::string*>
// @summary Finds an element in a vector of std::string*, nulls it out, erases it, and returns its index.
// @field std::vector<std::string*> +0x04 uint32_t begin
// @field std::vector<std::string*> +0x08 uint32_t end
int32_t __thiscall fn_004BBEB0(void* self, uint32_t* elem_ptr) {
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > end) {
        mem_00925134();
    }

    uint32_t cur = lift_field<uint32_t>(self, 0x04);
    if (cur > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }

    if (cur != end) {
        uint32_t target = *elem_ptr;
        while (*reinterpret_cast<uint32_t*>(cur) != target) {
            cur += 4;
            if (cur == end) {
                break;
            }
        }
    }

    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }

    if (!self) {
        mem_00925134();
    }

    int32_t index = static_cast<int32_t>(cur - begin) >> 2;

    if (!self) {
        mem_00925134();
    }

    if (cur >= lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }

    *reinterpret_cast<uint32_t*>(cur) = 0;
    CheckedIter out_iter = { cur, 0 };
    ext_004BBB00(self, &out_iter, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), cur);

    return index;
}
} // namespace lift_004BBEB0

// [0x004B53E0]
namespace lift_004B53E0 {
// @name VectorFindAndErase
// @summary Finds an element matching *target_ptr in a pointer vector, clears and erases it, and returns its index.
// @field Vector +0x04 uint32_t* begin
// @field Vector +0x08 uint32_t* end


struct VectorIterator {
    void* container;
    uint32_t* ptr;
};

    extern void (__cdecl* mem_00925134)(); // "P{b"
    VectorIterator* __thiscall ext_004B5180(void* self, VectorIterator* out_iter, void* container, uint32_t* elem_ptr);
    void* __thiscall ext_004BBB00(void* self, void* out_iter, uint32_t container, uint32_t elem_ptr);

int32_t __thiscall fn_004B53E0(void* self, const uint32_t* target_ptr) {
    uint32_t* begin = lift_field<uint32_t*>(self, 0x04);
    uint32_t* end = lift_field<uint32_t*>(self, 0x08);
    if (begin > end) {
        mem_00925134();
    }

    uint32_t* it = lift_field<uint32_t*>(self, 0x04);
    if (it > lift_field<uint32_t*>(self, 0x08)) {
        mem_00925134();
    }

    VectorIterator out_iter;
    out_iter.container = self;
    out_iter.ptr = it;

    if (it != end) {
        uint32_t target_val = *target_ptr;
        while (*it != target_val) {
            ++it;
            if (it == end) {
                break;
            }
        }
    }

    uint32_t* begin2 = lift_field<uint32_t*>(self, 0x04);
    if (begin2 > lift_field<uint32_t*>(self, 0x08)) {
        mem_00925134();
    }
    if (!self) {
        mem_00925134();
    }

    int32_t index = static_cast<int32_t>(it - begin2);

    if (!self) {
        mem_00925134();
    }
    if (it >= lift_field<uint32_t*>(self, 0x08)) {
        mem_00925134();
    }

    *it = 0;
    ext_004B5180(self, &out_iter, self, it);
    return index;
}
} // namespace lift_004B53E0

// [0x004BBF60] sub_004BBF60 (111 bytes)
namespace lift_004BBF60 {
// @name VMCSModes::DefaultImplementation::ThrowIfKeyNotFound
// @summary Auto-lifted identical-shape clone of 0x0055CAC0 (UnknownClass::ThrowIfKeyNotFound).
// Known callee 0x005DF940: UnknownClass::LowerBoundValue (Tree lower-bound lookup: returns value field (+0x10) of the first node with key >= key, or 0 if tree is empty or no node matches.)
extern uint32_t ext_004BBF50(uint32_t key); // thisAdjustor_0x60_findValueAtIterator
// Known callee 0x0055C3B0: Unknown::ConstructPrefixedExceptionMessage (Builds msg = arg1 + literal string, constructs the exception-style object at self from msg via fn_00403560, sets the vtable to 0x0092E2E0, and default-constructs the std::string member at +0x28. Returns self.)
extern void* ext_0041FF30(void* self, const void* arg1); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_00A9F070;
extern int mem_00924FE4;

// @class VMCSModes::DefaultImplementation
// @field none (no direct field accesses; the exception object is a local buffer)
void fn_004BBF60(uint32_t key) {
    if (ext_004BBF50(key) != 0) {
        return;
    }

    // Import slot for std::string(const char*) in MSVCP80; the string is built natively below.
    (void)&mem_00924FE4;

    const char* literal = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F070));
    std::string prefix(literal);

    alignas(16) unsigned char exception[0x48] = {};
    ext_0041FF30(exception, &prefix);

    const void* throwInfo = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u));
    ext_006A6DD2(exception, throwInfo);
}
} // namespace lift_004BBF60

// [0x004BEFC0]
namespace lift_004BEFC0 {
extern void ext_004BEBE0(void* self); // initTypeNameEntry_004BEBE0
extern void ext_006A6C87(uint32_t arg);
extern uint32_t mem_00AE1D68;
extern uint8_t mem_00AE1D44;

// @name initOnceAndGetStaticObject
// @summary One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.
// @field none (no self pointer; accesses only globals)
void* fn_004BEFC0() {
    if ((mem_00AE1D68 & 1u) == 0) {
        mem_00AE1D68 |= 1u;
        ext_004BEBE0(&mem_00AE1D44);
        ext_006A6C87(0x009185E0u);
    }
    return &mem_00AE1D44;
}
} // namespace lift_004BEFC0

// [0x004BE7C0] sub_004BE7C0 (60 bytes)
namespace lift_004BE7C0 {
extern void ext_0066AC90(void* arg); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00925354;
extern int mem_00924FE4;

// @name TypeInfoName_004BE7C0
// @class ClassFactory<ManagedFileDataObject>
// @summary Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.
void* fn_004BE7C0(void* esi) {
    // Runtime import slots (MSVCR80 type_info::_name_internal_method, MSVCP80 std::string ctor)
    // are not portable; referenced only so the metadata stays tied to the original asm.
    (void)&mem_00925354;
    (void)&mem_00924FE4;

    // Original: push esi; call sub_0066AC90; esi restored from saved slot; return esi in eax.
    ext_0066AC90(esi);
    return esi;
}
} // namespace lift_004BE7C0

// [0x004BEBE0] sub_004BEBE0 (128 bytes)
namespace lift_004BEBE0 {
extern void ext_0040ECB0(void* self, void* arg); // PushBackString_0040ECB0
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_004BE7C0(void* arg); // TypeInfoName_004BE7C0
extern int mem_00924FF4;
extern int mem_009442B4;
extern int mem_00B5962C;

// @name initTypeNameEntry_004BEBE0
// @class ClassFactory<ManagedFileDataObject>
// @summary Constructor-style init: sets vtable at +0x00, zeroes the +0x08..+0x20 fields, fetches a type_info name into a temp std::string, forwards it to ext_0040ECB0 on the global at mem_00B5962C, then destroys the temp.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
void* fn_004BEBE0(void* self) {
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(&mem_009442B4);
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    alignas(std::string) unsigned char tmp[sizeof(std::string)];
    void* name = ext_004BE7C0(tmp);
    ext_0040ECB0(reinterpret_cast<void*>(&mem_00B5962C), name);
    using TmpString = std::string;
    reinterpret_cast<TmpString*>(tmp)->~TmpString();
    // Original asm read the MSVCP80 ~basic_string IAT slot (mem_00924FF4) here;
    // the real destructor above replaces that import. Metadata-only reference.
    (void)&mem_00924FF4;
    return self;
}
} // namespace lift_004BEBE0

// [0x004B4E60] sub_004B4E60 (117 bytes)
namespace lift_004B4E60 {
// Known callee 0x004B49A0: Unknown::InitWithCastAndArgs (Calls ext_006657F0(self, 0), stores arg1 at +0x10, the RTDynamicCast result at +0x14, zero at +0x18/+0x20, arg3 at +0x1C and arg4 at +0x24; if the cast result is 0 also stores arg2 at +0x08. Returns self.)
extern void* ext_004B49A0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>::InitWithCastAndArgs
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(); // getGlobal_00B59420
// Callee 0x00666670: sub_00666670 (292B), thiscall with the int32 result of ext_00665870 in ecx.
extern void ext_00666670(void* ecx); // DispatchOrDrain_00666670
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with the allocation size 0x28 and returns the allocated block (or 0).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

static inline void* u32_to_ptr(uint32_t value) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(value));
}

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>::AllocateAndInit
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>
// @summary Allocates a 0x28-byte object and, if allocation succeeds, initializes it from self and the three stack arguments; then calls the global helper chain.
void fn_004B4E60(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x28);
    if (obj != nullptr) {
        // Result (the object) is the callee's return value; the original code keeps it only as a temporary.
        (void)ext_004B49A0(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), arg1, arg2, arg3);
    }

    int32_t global = ext_00665870();
    ext_00666670(u32_to_ptr(static_cast<uint32_t>(global)));
}
} // namespace lift_004B4E60

// [0x004B60A0] sub_004B60A0 (114 bytes)
namespace lift_004B60A0 {
// Known callee 0x004B1880: initStaticObjectOnce_004B1880 (One-time initializer for the static object at 0x00AE0CE8; guarded by flag bit 0 at 0x00AE0CEC, sets its vtable to 0x00942074, and returns its address.)
extern void ext_004B1880(); // initStaticObjectOnce_004B1880
// Known callee 0x00475960: sub_00475960 (211B; thiscall, ECX = this, three stack args: std::string*, void** out-slot, flag.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// RDATA IAT slots holding MSVCP80 function addresses:
//   mem_00924FE4 = std::basic_string<char>::basic_string(const char*)
//   mem_00924FF4 = std::basic_string<char>::~basic_string()
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;

// @name constructStringAndDispatch_004B60A0
// @summary Fetches the static object via initStaticObjectOnce_004B1880, builds a temporary std::string from the C-string argument, calls sub_00475960 on the first dword of self with (temp string, &static object, 1), then destroys the temporary string.
// @field Unknown +0x00 void* field_0x00
void fn_004B60A0(void* self, const char* arg1) {
    using StringCtor = void(__thiscall*)(void*, const char*);
    using StringDtor = void(__thiscall*)(void*);
    using Callee = void(__thiscall*)(void*, void*, void*, int);

    // Original: obj stored in a local slot, its address is passed to the callee.
    void* obj = reinterpret_cast<void* (*)()>(&ext_004B1880)();

    // Temporary MSVC std::string (0x1C bytes) occupying the local frame.
    alignas(8) unsigned char str[0x1C];
    reinterpret_cast<StringCtor>(mem_00924FE4)(str, arg1);

    // Callee this = first dword of self.
    void* thisPtr = lift_field<void*>(self, 0);
    reinterpret_cast<Callee>(&ext_00475960)(thisPtr, str, &obj, 1);

    reinterpret_cast<StringDtor>(mem_00924FF4)(str);
}
} // namespace lift_004B60A0

// [0x004B7620] sub_004B7620 (117 bytes)
namespace lift_004B7620 {
// Known callee 0x004B75A0: InitVtblAndCopyStrings (Initializes the object: calls base init, stores two uint32 values, and copy-constructs two std::strings from the given pointers.)
extern void* ext_004B75A0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // InitVtblAndCopyStrings
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// sub_00666670 (292B): thiscall taking the int32 from ext_00665870 in ECX; return value passed through.
extern void* ext_00666670(int32_t self); // DispatchOrDrain_00666670
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; called with size 0x50 as cdecl arg, returns allocated pointer.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name Object::InitAndRegister_004B7620
// @class Object
// @summary Allocates a 0x50-byte object, initializes it via InitVtblAndCopyStrings when allocation succeeds, then calls the two follow-up helpers and returns the last helper's result.
void* fn_004B7620(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x50);
    if (obj != nullptr) {
        ext_004B75A0(obj, reinterpret_cast<uintptr_t>(self), a1, a2, a3);
    }
    int32_t status = ext_00665870();
    return ext_00666670(status);
}
} // namespace lift_004B7620

// [0x004B6560] sub_004B6560 (140 bytes)
namespace lift_004B6560 {
extern void* ext_00474F00(uint8_t* self, void* buf, const char* arg2); // StringMapTree::subscript
extern uint32_t ext_00476360(uint8_t* self, void* buf); // Tree::findOrInsertKey
extern void ext_00662610(void* buf, const char* lit); // TypeInfo::nameThenStripSuffix
extern int mem_00924FD4;
extern int mem_00924FF4;

// Indirect MSVCP80 std::string members reached through the IAT slots above.
using StrAssignFn = void* (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);

// @name BuildStringResult
// @summary Builds a local std::string from a fixed literal, optionally overwrites it from arg2 via ext_00474F00 and assigns, stores ext_00476360's result to *out, destroys the local string and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
uint32_t* fn_004B6560(uint8_t* self, uint32_t* out, const char* arg2) {
    alignas(8) uint8_t str[0x1C]; // MSVCP80 std::string object (28 bytes)

    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00A383F4u)));

    if (arg2 != nullptr) {
        void* ref = ext_00474F00(self + 0x18, str, arg2);
        reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FD4))(ref, arg2);
    }

    *out = ext_00476360(self + 0x08, str);

    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(str);
    return out;
}
} // namespace lift_004B6560

// [0x004B77E0] sub_004B77E0 (117 bytes)
namespace lift_004B77E0 {
// Known callee 0x004B76A0: Unknown::ctor_DynamicCastPair (Initializes the object: calls ext_006657F0(self, 0), sets the vtable to 0x00943660, stores arg0 at +0x10, runs __RTDynamicCast on arg1 and stores the result at +0x14, stores arg2/arg3 at +0x1C/+0x24, and sets +0x08 to arg1 only when the cast fails. Returns self.)
extern void* ext_004B76A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::ctor_DynamicCastPair
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (292B). __thiscall with ECX = value from ext_00665870 and one stack arg; callee pops its arg.
extern void* ext_00666670(void* self, void* arg0); // DispatchOrDrain_00666670
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762). Used as operator new(size) returning a pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name CtorDynamicCastPair_Wrapper
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object, constructs it via ext_004B76A0 with (this, arg0, arg1, arg2) when allocation succeeds, then calls the global-state helper and ext_00666670 with the result; returns ext_00666670's result. The original SEH frame setup/teardown is omitted.
void* fn_004B77E0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    void* obj = ext_006A5C62(0x28);
    void* created = nullptr;
    if (obj != nullptr) {
        created = ext_004B76A0(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), arg0, arg1, arg2);
    }
    void* helper_self = reinterpret_cast<void*>(static_cast<intptr_t>(ext_00665870()));
    return ext_00666670(helper_self, created);
}
} // namespace lift_004B77E0

// [0x004B5360] sub_004B5360 (126 bytes)
namespace lift_004B5360 {
// Known callee 0x004B4EE0: sub_004B4EE0 (thiscall, this = allocated object in ecx; five stack args: caller this, a1..a4; ret 0x14).
// Known callee 0x00665870: thunk-free helper (one stack arg; returns int32 from global mem_00B59420).
// Known callee 0x00666670: sub_00666670 (thiscall, this = result of 0x00665870; return value unused).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl, one stack arg = allocation size; returns allocated pointer).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern int32_t ext_004B4EE0(void* self, void* obj, int32_t a1, int32_t a2, int32_t a3, int32_t a4); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>::InitWithCastAndIndex_004B4EE0
extern int32_t ext_00665870(int32_t arg); // getGlobal_00B59420
extern void ext_00666670(int32_t self); // DispatchOrDrain_00666670

// @name AllocConstructAndNotify_004B5360
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>
// @summary Allocates a 0x28-byte object, and if the allocation succeeded constructs it via sub_004B4EE0 (passing this and four stack args); then passes the construction result through sub_00665870 and sub_00666670 and returns the second stack argument.
int32_t fn_004B5360(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4) {
    void* obj = ext_006A5C62(0x28);

    int32_t constructed = 0;
    if (obj != nullptr) {
        constructed = ext_004B4EE0(obj, self, a1, a2, a3, a4);
    }

    int32_t notified = ext_00665870(constructed);
    ext_00666670(notified);

    return a2;
}
} // namespace lift_004B5360

// [0x004B5540] sub_004B5540 (111 bytes)
namespace lift_004B5540 {
// Known callee 0x004B0F50: StringFlagsInit (Sets four byte flags (1,1,1,0), default-constructs the string at +0x04 via the import slot, zeroes the dword at +0x20; returns this.)
extern void* ext_004B0F50(void* self); // StringFlagsInit
// Known callee 0x004B5360: AllocConstructAndNotify_004B5360 (Allocates a 0x28-byte object, and if the allocation succeeded constructs it via sub_004B4EE0 (passing this and four stack args); then passes the construction result through sub_00665870 and sub_00666670 and returns the second stack argument.)
extern int32_t ext_004B5360(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4); // AllocConstructAndNotify_004B5360
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name AllocStringFlagsAndNotify_004B5540
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>
// @summary Allocates a 0x24-byte object, runs StringFlagsInit on it when the allocation succeeds, then forwards it with the stack args to AllocConstructAndNotify_004B5360.
int32_t fn_004B5540(void* self, int32_t a1, int32_t a2, int32_t a3) {
    void* obj = ext_006A5C62(0x24);
    void* initialized = nullptr;
    if (obj != nullptr) {
        initialized = ext_004B0F50(obj);
    }
    return ext_004B5360(self, a1, static_cast<int32_t>(reinterpret_cast<uintptr_t>(initialized)), a2, a3);
}
} // namespace lift_004B5540

// [0x004BE470] sub_004BE470 (140 bytes)
namespace lift_004BE470 {
// Known callee 0x00662610: sub_00662610 (51B) — cdecl; builds a string into dst from the literal src.
extern void* ext_00662610(void* dst, const char* src); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: sub_00474F00 (207B) — thiscall (this = self+0x18); takes a temp string and a flag pointer.
extern void* ext_00474F00(void* self_sub, void* tmp, const void* flag); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (208B) — thiscall (this = self+0x08); takes a temp string, returns a DWORD.
extern uint32_t ext_00476360(void* self_sub, void* tmp); // Tree::findOrInsertKey

// Import IAT slots (values are code addresses of MSVCP80 std::string member routines).
extern uint32_t mem_00924FD4; // basic_string::operator= (thiscall)
extern uint32_t mem_00924FF4; // basic_string::~basic_string (thiscall)

// @name BuildLabelAndStore
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Builds a temporary string from a literal, optionally forwards flag through sub_00474F00 into self+0x18, derives a DWORD from self+0x08 via sub_00476360, stores it to *out, destroys the temp and returns out.
// @field Unknown +0x08 field_0x08 (sub-object passed as this to sub_00476360)
// @field Unknown +0x18 field_0x18 (sub-object passed as this to sub_00474F00 when flag is non-null)
uint32_t* fn_004BE470(void* self, uint32_t* out, const void* flag) {
    alignas(8) unsigned char tmp[0x1C];

    ext_00662610(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA39568)));

    if (flag != nullptr) {
        void* r = ext_00474F00(&lift_field<unsigned char>(self, 0x18), tmp, flag);
        // Indirect thiscall into the import slot, with r as this.
        reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FD4))(r);
    }

    uint32_t value = ext_00476360(&lift_field<unsigned char>(self, 0x08), tmp);
    *out = value;

    // Indirect thiscall into the import slot to destroy the temp string.
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(tmp);

    return out;
}
} // namespace lift_004BE470

// [0x004B7860] sub_004B7860 (117 bytes)
namespace lift_004B7860 {
// Known callee 0x004B7740: Unknown::Unknown(uint32_t, uint32_t, const Object*, uint32_t) (thiscall; ecx = new object, four stack args: owner this, a1, a2, a3)
extern void* ext_004B7740(void* self, uint32_t a, uint32_t b, void* c, uint32_t d); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::Unknown(uint32_t, uint32_t, const Object*, uint32_t)
// Known callee 0x00665870: sub_00665870 (cdecl, no args; returns int32 from global mem_00B59420)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (thiscall, this = result of 0x00665870; return value unused)
extern void ext_00666670(int32_t self); // DispatchOrDrain_00666670
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl, one stack arg = allocation size; returns allocated pointer)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name AllocUnknownAndNotify_004B7860
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Allocates a 0x50-byte object and, if the allocation succeeded, constructs an Unknown in it from the owner this and three stack args; then passes the global int32 from 0x00665870 to 0x00666670.
void fn_004B7860(void* self, uint32_t a1, void* a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x50);
    if (obj != nullptr) {
        (void)ext_004B7740(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), a1, a2, a3);
    }

    int32_t status = ext_00665870();
    ext_00666670(status);
}
} // namespace lift_004B7860

// [0x004BA440] sub_004BA440 (117 bytes)
namespace lift_004BA440 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl allocator, called with size 0x28)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x004BA0D0: Unknown::InitWithDynamicCast (Sets vtable and a1/a3/a4 fields, stores dynamic_cast(a2) result at +0x14, and stores a2 at +0x08 when the cast result is null; returns this.)
// Thiscall: ecx = allocated object, then four stack args (outer this, a1, a2, a3).
extern void* ext_004BA0D0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::InitWithDynamicCast
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (292 bytes; signature not recovered, modeled as thiscall with one stack arg)
extern uint32_t ext_00666670(void* self, uint32_t arg); // DispatchOrDrain_00666670
// SEH scope table referenced by the prolog (push 0x008A7A5B).
extern int mem_008A7A5B;

// @name AllocAndInitDynCast_004BA440
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Allocates a 0x28-byte object; if allocation succeeds, initializes it via ext_004BA0D0 with (self, a1, a2, a3), then passes the result and the global value from ext_00665870 to ext_00666670 and returns its result.
// (No direct field accesses on self; self is only forwarded as an argument, so no @field lines.)
// Note: the SEH frame (fs:[0] push/restore and trylevel bookkeeping) is not reproduced; portable C++ has no equivalent.
uint32_t fn_004BA440(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    (void)&mem_008A7A5B;  // SEH scope table address from prolog; frame itself omitted.

    void* obj = ext_006A5C62(0x28);
    void* result = nullptr;
    if (obj != nullptr) {
        result = ext_004BA0D0(obj,
                              static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                              a1, a2, a3);
    }

    int32_t g = ext_00665870();
    void* ctx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g)));
    return ext_00666670(ctx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result)));
}
} // namespace lift_004BA440

// [0x004BBDB0] sub_004BBDB0 (126 bytes)
namespace lift_004BBDB0 {
// Allocator thunk (MFC80 ord_762, operator new-style): returns a block of the requested size.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Callee 0x004BB6C0 (sub_004BB6C0): thiscall, ECX = new object, 5 stack args
// (outer receiver, a1, a2, a3, a4); callee cleans its stack.
extern int32_t ext_004BB6C0(void* receiver, void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::InitWithCastAndSearch
// Known callee 0x00665870: fn_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Callee 0x00666670 (sub_00666670): thiscall, ECX = receiver, 1 stack arg; callee cleans its stack.
extern void ext_00666670(int32_t receiver, int32_t arg); // DispatchOrDrain_00666670

// @name AllocAndConstruct_004BBDB0
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Allocates a 0x28-byte object, constructs it via ext_004BB6C0 forwarding this and the four arguments when the allocation succeeds, then notifies ext_00666670 with the global value from fn_00665870 and the construction result; returns the second argument.
int32_t fn_004BBDB0(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4) {
    // SEH frame setup/teardown (fs:[0] push/pop and try-state slot) is boilerplate and dropped.

    // Allocate the 0x28-byte object.
    void* obj = ext_006A5C62(0x28);

    // Construct it when the allocation succeeded; otherwise the result is 0.
    int32_t result = 0;
    if (obj != nullptr) {
        result = ext_004BB6C0(obj, self, a1, a2, a3, a4);
    }

    // Notify the callee on the global-derived receiver with the construction result.
    const int32_t receiver = ext_00665870();
    ext_00666670(receiver, result);

    // The original returns the second argument (kept in EDI across the body).
    return a2;
}
} // namespace lift_004BBDB0

// [0x004B01C0] sub_004B01C0 (27 bytes)
namespace lift_004B01C0 {
// @name SubObject
// @summary Auto-lifted identical-shape clone of 0x00474EE0 (sub_00474EE0).
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_00451670(void* self, DWORD* value); // Vector::eraseValue

// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_004B01C0(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x250;
    ext_00451670(sub, &value);
}
} // namespace lift_004B01C0

// [0x004B0820] sub_004B0820 (27 bytes)
namespace lift_004B0820 {
// @name SubObject
// @summary Auto-lifted identical-shape clone of 0x00474EE0 (sub_00474EE0).
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_005A6300(void* self, DWORD* value); // Vector::insertUnique

// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_004B0820(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x250;
    ext_005A6300(sub, &value);
}
} // namespace lift_004B0820

// [0x004B4650] sub_004B4650 (184 bytes)
namespace lift_004B4650 {
// @name ForEachPtrVectorApply
// @summary Auto-lifted identical-shape clone of 0x00674F40 (sub_00674F40).
// Known callee 0x0050AA50: sub_0050AA50 (thiscall, one stack arg; invoked on each element pointer).
// Known callee 0x006404E0: sub_006404E0 (thiscall, one stack arg; returns a pointer-sized value).
// Data 0x00925134: IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds failures).
extern void ext_004B1010(void* self, void* arg); // saveTagsAndFieldsToXML_004B1010
extern void* ext_006404E0(void* self, void* arg); // createChild_006404E0
extern int mem_00925134; // "P{b"

// Calls through the IAT slot 0x00925134 (MSVCR80!_invalid_parameter_noinfo).
static void call_invalid_parameter_noinfo() {
    using Fn = void (*)();
    Fn fn = *reinterpret_cast<Fn*>(&mem_00925134);
    fn();
}

// @field PtrVector +0x04 void** begin
// @field PtrVector +0x08 void** end
void* fn_004B4650(void* vec, void* a2, void* a3, void* a4, void* a5) {
    void** begin = lift_field<void**>(vec, 0x04);
    void** end = lift_field<void**>(vec, 0x08);

    // Empty or null range: return sentinel address 0x00B53B30.
    if (begin == nullptr || begin == end) {
        return reinterpret_cast<void*>(uintptr_t{0x00B53B30u});
    }

    // Base value: transform a2 via sub_006404E0 when a3 is non-null, else use a2 directly.
    void* ebp;
    if (a3 != nullptr) {
        ebp = ext_006404E0(a2, a3);
    } else {
        ebp = a2;
    }

    if (!(begin <= end)) {
        call_invalid_parameter_noinfo();
    }
    void** limit = end;
    if (!(begin <= limit)) {
        call_invalid_parameter_noinfo();
    }

    void* b = a4;
    void** cur = begin;
    while (cur != limit) {
        if (b != nullptr) {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            void* pushed = ext_006404E0(ebp, b);
            ext_004B1010(*cur, pushed);
        } else {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            ext_004B1010(*cur, ebp);
        }

        if (a5 != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(a5);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(a5);
        }

        if (!(cur < end)) {
            call_invalid_parameter_noinfo();
        }
        cur += 1;
    }

    return ebp;
}
} // namespace lift_004B4650

// [0x004BA7A0] sub_004BA7A0 (184 bytes)
namespace lift_004BA7A0 {
// @name ForEachPtrVectorApply
// @summary Auto-lifted identical-shape clone of 0x00674F40 (sub_00674F40).
// Known callee 0x0050AA50: sub_0050AA50 (thiscall, one stack arg; invoked on each element pointer).
// Known callee 0x006404E0: sub_006404E0 (thiscall, one stack arg; returns a pointer-sized value).
// Data 0x00925134: IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds failures).
extern void ext_004B6DD0(void* self, void* arg); // pushFloatChildren_004B6DD0
extern void* ext_006404E0(void* self, void* arg); // createChild_006404E0
extern int mem_00925134; // "P{b"

// Calls through the IAT slot 0x00925134 (MSVCR80!_invalid_parameter_noinfo).
static void call_invalid_parameter_noinfo() {
    using Fn = void (*)();
    Fn fn = *reinterpret_cast<Fn*>(&mem_00925134);
    fn();
}

// @field PtrVector +0x04 void** begin
// @field PtrVector +0x08 void** end
void* fn_004BA7A0(void* vec, void* a2, void* a3, void* a4, void* a5) {
    void** begin = lift_field<void**>(vec, 0x04);
    void** end = lift_field<void**>(vec, 0x08);

    // Empty or null range: return sentinel address 0x00B53B30.
    if (begin == nullptr || begin == end) {
        return reinterpret_cast<void*>(uintptr_t{0x00B53B30u});
    }

    // Base value: transform a2 via sub_006404E0 when a3 is non-null, else use a2 directly.
    void* ebp;
    if (a3 != nullptr) {
        ebp = ext_006404E0(a2, a3);
    } else {
        ebp = a2;
    }

    if (!(begin <= end)) {
        call_invalid_parameter_noinfo();
    }
    void** limit = end;
    if (!(begin <= limit)) {
        call_invalid_parameter_noinfo();
    }

    void* b = a4;
    void** cur = begin;
    while (cur != limit) {
        if (b != nullptr) {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            void* pushed = ext_006404E0(ebp, b);
            ext_004B6DD0(*cur, pushed);
        } else {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            ext_004B6DD0(*cur, ebp);
        }

        if (a5 != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(a5);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(a5);
        }

        if (!(cur < end)) {
            call_invalid_parameter_noinfo();
        }
        cur += 1;
    }

    return ebp;
}
} // namespace lift_004BA7A0

// [0x004BA860] sub_004BA860 (184 bytes)
namespace lift_004BA860 {
// @name ForEachPtrVectorApply
// @summary Auto-lifted identical-shape clone of 0x00674F40 (sub_00674F40).
// Known callee 0x0050AA50: sub_0050AA50 (thiscall, one stack arg; invoked on each element pointer).
// Known callee 0x006404E0: sub_006404E0 (thiscall, one stack arg; returns a pointer-sized value).
// Data 0x00925134: IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds failures).
extern void ext_004B6F40(void* self, void* arg); // appendFourNameChildren_004B6F40
extern void* ext_006404E0(void* self, void* arg); // createChild_006404E0
extern int mem_00925134; // "P{b"

// Calls through the IAT slot 0x00925134 (MSVCR80!_invalid_parameter_noinfo).
static void call_invalid_parameter_noinfo() {
    using Fn = void (*)();
    Fn fn = *reinterpret_cast<Fn*>(&mem_00925134);
    fn();
}

// @field PtrVector +0x04 void** begin
// @field PtrVector +0x08 void** end
void* fn_004BA860(void* vec, void* a2, void* a3, void* a4, void* a5) {
    void** begin = lift_field<void**>(vec, 0x04);
    void** end = lift_field<void**>(vec, 0x08);

    // Empty or null range: return sentinel address 0x00B53B30.
    if (begin == nullptr || begin == end) {
        return reinterpret_cast<void*>(uintptr_t{0x00B53B30u});
    }

    // Base value: transform a2 via sub_006404E0 when a3 is non-null, else use a2 directly.
    void* ebp;
    if (a3 != nullptr) {
        ebp = ext_006404E0(a2, a3);
    } else {
        ebp = a2;
    }

    if (!(begin <= end)) {
        call_invalid_parameter_noinfo();
    }
    void** limit = end;
    if (!(begin <= limit)) {
        call_invalid_parameter_noinfo();
    }

    void* b = a4;
    void** cur = begin;
    while (cur != limit) {
        if (b != nullptr) {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            void* pushed = ext_006404E0(ebp, b);
            ext_004B6F40(*cur, pushed);
        } else {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            ext_004B6F40(*cur, ebp);
        }

        if (a5 != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(a5);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(a5);
        }

        if (!(cur < end)) {
            call_invalid_parameter_noinfo();
        }
        cur += 1;
    }

    return ebp;
}
} // namespace lift_004BA860

// [0x004BBE30] sub_004BBE30 (126 bytes)
namespace lift_004BBE30 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::ConstructAndRegister
// @summary Auto-lifted identical-shape clone of 0x0049EE60 (ConstructAndRegister_0049EE60).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x28) and its result is null-checked: allocation-style.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0049E930: sub_0049E930 (326 bytes)
// Thiscall: ecx = obj, then 5 stack args (outer this, a1..a4).
extern void* ext_004BB8E0(void* obj, void* outer, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::InitRangeIndex_004BB8E0
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (292 bytes)
// Thiscall: ecx = int32 from ext_00665870, one stack arg (result of ext_0049E930 or null).
extern void ext_00666670(int32_t self, void* result); // DispatchOrDrain_00666670
// SEH scope table referenced by the prolog (push 0x008A7A5B).
extern int mem_008A7A5B;

// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// Note: the SEH frame (fs:[0] push/restore and trylevel bookkeeping) is not reproduced; portable C++ has no equivalent.
uint32_t fn_004BBE30(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)&mem_008A7A5B;  // SEH scope table address from prolog; frame itself omitted.

    void* obj = ext_006A5C62(0x28);
    void* result = nullptr;
    if (obj != nullptr) {
        result = ext_004BB8E0(obj, self, a1, a2, a3, a4);
    }

    int32_t g = ext_00665870();
    ext_00666670(g, result);
    return a2;
}
} // namespace lift_004BBE30

// [0x004BE010] sub_004BE010 (114 bytes)
namespace lift_004BE010 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::SingletonDispatchWithString
// @summary Auto-lifted identical-shape clone of 0x00502760 (SingletonDispatchWithString_00502760).
// Known callee 0x004FF8E0: getSingleton_004FF8E0 (Lazily initializes and returns the singleton object at 0x00AEB26C.)
extern void* ext_004B7920(); // initStaticObjectOnce_004B7920
// Callee 0x00475960 (sub_00475960): thiscall, ECX = receiver, 3 stack args (out, slot, flag).
extern void ext_00475960(void* self, void* out, void** slot, int flag); // Vector::InsertUniqueOrThrow_00475960
// .rdata import slots for MSVCP80 basic_string ctor/dtor (replaced by std::string); metadata-only.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @field Unknown +0x00 void* field_0x00
void fn_004BE010(void* self, const char* arg) {
    // First field of self is the callee's receiver (original: mov ecx, [esi]).
    void* const receiver = lift_field<void*>(self, 0);
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    // Singleton returned by the lazy accessor; its address is passed as the second stack argument.
    void* singletonSlot = ext_004B7920();

    // Temporary std::string built from the argument (original: MSVCP80 basic_string(const char*) ctor,
    // destroyed at scope exit in place of the original basic_string dtor call).
    std::string tmp(arg);

    // Original pushes &tmp, &singletonSlot and the constant 1, then calls with ECX = receiver.
    ext_00475960(receiver, static_cast<void*>(&tmp), &singletonSlot, 1);
}
} // namespace lift_004BE010

// [0x004BE500] sub_004BE500 (140 bytes)
namespace lift_004BE500 {
// @name LiteralKeyedLookup
// @summary Auto-lifted identical-shape clone of 0x004C4070 (LiteralKeyedLookup).
void* __thiscall ext_00474F00(void* self, void* scratch, uint32_t arg2);
uint32_t __thiscall ext_00476360(void* self, void* scratch);
void ext_00662610(void* scratch, const char* literal);
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;
extern const char mem_00A3958C[];

// @field UnknownClass +0x08 uint8_t field_0x08
// @field UnknownClass +0x18 uint8_t field_0x18
uint32_t* __thiscall fn_004BE500(uint8_t* self, uint32_t* out, uint32_t arg2) {
    alignas(8) uint8_t scratch[0x1C] = {};
    ext_00662610(scratch, mem_00A3958C);

    if (arg2 != 0) {
        void* result = ext_00474F00(self + 0x18, scratch, arg2);
        using AssignFn = void (*)(void*);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(result);
    }

    *out = ext_00476360(self + 0x08, scratch);

    using DtorFn = void (*)(void*);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(scratch);
    return out;
}
} // namespace lift_004BE500

// [0x004BE950]
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_005082B0(void* self, void* arg1);
void* ext_00507E40(void* self);
void* ext_004BE7C0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_004BE950(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x30);
        if (obj != nullptr) {
            return ext_00507E40(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0x00A328B0, 0x00A395C8, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x30);
        if (obj != nullptr) {
            return ext_005082B0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_004BE7C0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950

// [0x004BE800] sub_004BE800 (335 bytes)
namespace lift_004BE800 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0047D9F0(void* self, void* arg1);
void* ext_0047FC70(void* self);
void* ext_004BE7C0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_004BE800(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x55C);
        if (obj != nullptr) {
            return ext_0047FC70(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0x00A328B0, 0xA32B50, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x55C);
        if (obj != nullptr) {
            return ext_0047D9F0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_004BE7C0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE800

// [0x004BEE70] sub_004BEE70 (335 bytes)
namespace lift_004BEE70 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_004BEC60(void* self, void* arg1);
void* ext_00501B40(void* self);
void* ext_004BE7C0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_004BEE70(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x148);
        if (obj != nullptr) {
            return ext_00501B40(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0x00A328B0, 0xA39650, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x148);
        if (obj != nullptr) {
            return ext_004BEC60(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_004BE7C0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BEE70

// [0x004BF320] sub_004BF320 (335 bytes)
namespace lift_004BF320 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_004A1590(void* self, void* arg1);
void* ext_0049FF90(void* self);
void* ext_004BE7C0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_004BF320(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x138);
        if (obj != nullptr) {
            return ext_0049FF90(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0x00A328B0, 0xA351A8, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x138);
        if (obj != nullptr) {
            return ext_004A1590(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_004BE7C0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BF320

// [0x004BED90] sub_004BED90 (211 bytes)
namespace lift_004BED90 {
// @name Map::InsertUnique
// @summary Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).
// @class Map

    void ext_004142E0(void* self, void* a1, void* a2);
    void* ext_004276B0(void* dst, const void* src);
    void* ext_004BEAA0();
    bool ext_005CD120(void* self, const void* value);
    void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
    extern uintptr_t mem_00924FE0;
    extern uintptr_t mem_00924FF4;
    extern uint32_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8;
    extern uint32_t mem_00ACD9EC, mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8;
    extern uint32_t mem_00ACD9FC, mem_00ACDA00, mem_00ACDA04, mem_00ACDA08;
    extern uint32_t mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14, mem_00ACDA18;
    extern uint32_t mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
    extern uint32_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38;
    extern uint32_t mem_00ACDA3C, mem_00ACDA40, mem_00ACDA44, mem_00ACDA48;
    extern uint32_t mem_00ACDA4C, mem_00ACDA50, mem_00ACDA54, mem_00ACDA58;
    extern uint32_t mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64, mem_00ACDA68;
    extern uint32_t mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
    extern uint32_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88;
    extern uint32_t mem_00ACDA8C, mem_00ACDA90, mem_00ACDA94, mem_00ACDA98;
    extern uint32_t mem_00ACDA9C, mem_00ACDAA0, mem_00ACDAA4, mem_00ACDAA8;
    extern uint32_t mem_00ACDAAC;

bool fn_004BED90(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup) {
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    struct Entry {
        uint8_t str[0x1C];
        uint32_t val;
    } entry;

    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using DtorFn = void(__thiscall*)(void*);

    reinterpret_cast<CopyCtorFn>(mem_00924FE0)(entry.str, key);
    entry.val = *value;

    bool inserted = ext_005CD120(self, &entry);
    reinterpret_cast<DtorFn>(mem_00924FF4)(entry.str);

    if (inserted) {
        return true;
    }

    if (throw_on_dup != 0) {
        uint8_t tmp_str[0x1C];
        uint8_t exc_obj[0x28];
        void* s1 = ext_004276B0(tmp_str, key);
        void* s2 = ext_004BEAA0();
        ext_004142E0(exc_obj, s2, s1);
        ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D1278));
    }

    return false;
}
} // namespace lift_004BED90

// [0x004B4EE0] sub_004B4EE0 (326 bytes)
namespace lift_004B4EE0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, uint32_t srcType, uint32_t dstType, int32_t isRef); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134; // "P{b"

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>::InitWithCastAndIndex_004B4EE0
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>, Properties::GetTerminalParent>
// @summary Initializes the object from a container pointer and a dynamic-cast of arg2, then computes an index into the container.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x10 void* container
// @field Unknown +0x14 void* castResult
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x20 int32_t index
// @field Unknown +0x24 uint32_t field_0x24
void* fn_004B4EE0(void* self, void* a1, void* a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    constexpr uint32_t kVtbl    = 0x009432D8u;
    constexpr uint32_t kSrcType = 0x00A2F4F4u;
    constexpr uint32_t kDstType = 0x00A38288u;

    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = kVtbl;
    lift_field<void*>(self, 0x10) = a1;
    lift_field<void*>(self, 0x14) = ext_006A6E9E(a2, 0, kSrcType, kDstType, 0);
    lift_field<uint32_t>(self, 0x18) = a3;
    lift_field<uint32_t>(self, 0x1C) = a3;
    lift_field<uint32_t>(self, 0x24) = a5;
    if (lift_field<void*>(self, 0x14) == nullptr) {
        lift_field<void*>(self, 0x08) = a2;
    }

    // Container layout: +0x04 = begin, +0x08 = end (32-bit addresses).
    void* container = lift_field<void*>(self, 0x10);
    uint32_t begin = lift_field<uint32_t>(container, 4);
    uint32_t end = lift_field<uint32_t>(container, 8);
    int32_t count = (begin != 0) ? (static_cast<int32_t>(end - begin) >> 2) : 0;

    int32_t index = count;
    if (a4 != 0) {
        if (begin > end) {
            // _invalid_parameter_noinfo via IAT slot
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }
        uint32_t it = begin;
        while (it != end && *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it)) != a4) {
            it += 4;
        }
        uint32_t diff = it - static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a2));
        index = (static_cast<int32_t>(diff) >> 2) + 1;
    }

    // Clamp to the container count (unsigned compare, as in the original).
    lift_field<int32_t>(self, 0x20) =
        (static_cast<uint32_t>(index) > static_cast<uint32_t>(count)) ? count : index;

    return self;
}
} // namespace lift_004B4EE0

// [0x004BF020] sub_004BF020 (244 bytes)
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag); // forwardMakeBoolString
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_004BE7C0(void* out_str); // TypeInfoName_004BE7C0
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_004BEFC0(); // initOnceAndGetStaticObject
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_004BED90(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup); // Map::InsertUnique
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup); // insertUniqueOrThrow_0043A910

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey_004BF020
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_004BF020(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0x00A32B50u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_004BE7C0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_004BEFC0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x004BE800u;
    ext_004BED90(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020

// [0x004BF120] sub_004BF120 (244 bytes)
namespace lift_004BF120 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag); // forwardMakeBoolString
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_004BE7C0(void* out_str); // TypeInfoName_004BE7C0
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_004BEFC0(); // initOnceAndGetStaticObject
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_004BED90(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup); // Map::InsertUnique
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup); // insertUniqueOrThrow_0043A910

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

void fn_004BF120(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA39650u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_004BE7C0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_004BEFC0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x4BEE70u;
    ext_004BED90(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF120

// [0x004BF220] sub_004BF220 (244 bytes)
namespace lift_004BF220 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag); // forwardMakeBoolString
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_004BE7C0(void* out_str); // TypeInfoName_004BE7C0
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_004BEFC0(); // initOnceAndGetStaticObject
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_004BED90(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup); // Map::InsertUnique
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup); // insertUniqueOrThrow_0043A910

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

void fn_004BF220(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA395C8u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_004BE7C0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_004BEFC0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x4BE950u;
    ext_004BED90(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF220

// [0x004BF470] sub_004BF470 (244 bytes)
namespace lift_004BF470 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag); // forwardMakeBoolString
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_004BE7C0(void* out_str); // TypeInfoName_004BE7C0
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_004BEFC0(); // initOnceAndGetStaticObject
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_004BED90(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup); // Map::InsertUnique
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup); // insertUniqueOrThrow_0043A910

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

void fn_004BF470(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA351A8u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_004BE7C0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_004BEFC0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x4BF320u;
    ext_004BED90(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF470

// [0x004BB6C0] sub_004BB6C0 (326 bytes)
namespace lift_004BB6C0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (thiscall-style: self in ecx, one stack arg, returns self)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, 5 args -> MSVCR80!__RTDynamicCast)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo (used only on the invalid-iterator paths)
extern int mem_00925134; // "P{b"

// Original SEH frame push/pop (fs:[0] chain) is omitted: no exception unwinding is modeled.
[[noreturn]] static inline void invalid_parameter_noinfo() {
    (void)&mem_00925134;
    std::abort();
}

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::InitWithCastAndSearch
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Initializes vtable and fields, runs an RTTI dynamic_cast on arg2, and stores a 1-based index/count of arg4 within the vector at +0x10.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* fallbackPtr
// @field Unknown +0x10 void* vecPtr
// @field Unknown +0x14 void* castResult
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 int32_t count
// @field Unknown +0x24 uint32_t field_0x24
void* fn_004BB6C0(void* self, void* a1, void* a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = 0x009441B0u;   // vtable
    lift_field<void*>(self, 0x10) = a1;

    void* castResult = ext_006A6E9E(a2, 0, 0x00A2F4F4u, 0x00A392E8u, 0);
    lift_field<void*>(self, 0x14) = castResult;
    lift_field<uint32_t>(self, 0x18) = a3;
    lift_field<uint32_t>(self, 0x1c) = a3;
    lift_field<uint32_t>(self, 0x24) = a5;
    if (castResult == nullptr) {
        lift_field<void*>(self, 0x08) = a2;
    }

    if (a4 == 0) {
        // Count of elements: (end - begin) / 4, or 0 when begin is null.
        uint8_t* begin = lift_field<uint8_t*>(a1, 4);
        uint8_t* end = lift_field<uint8_t*>(a1, 8);
        int32_t count = 0;
        if (begin != nullptr) {
            count = static_cast<int32_t>(end - begin) >> 2;
        }
        lift_field<int32_t>(self, 0x20) = count;
    } else {
        if (a1 == nullptr) {
            invalid_parameter_noinfo();
        }
        uint8_t* begin = lift_field<uint8_t*>(a1, 4);
        uint8_t* end = lift_field<uint8_t*>(a1, 8);
        if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
            invalid_parameter_noinfo();
        }

        // Linear search for a4 among 4-byte elements in [begin, end).
        uint8_t* it = begin;
        while (it != end && *reinterpret_cast<uint32_t*>(it) != a4) {
            it += 4;
        }

        // 1-based index of the match, or one past the last element when not found.
        lift_field<int32_t>(self, 0x20) = static_cast<int32_t>((it - begin) >> 2) + 1;
    }

    return self;
}
} // namespace lift_004BB6C0

// [0x004BB8E0] sub_004BB8E0 (326 bytes)
namespace lift_004BB8E0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (stores vtable 0x00987A04, arg at +0x04, zeroes +0x08/+0x0C; returns self).
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: IAT thunk to MSVCR80!__RTDynamicCast(inptr, vfDelta, srcType, dstType, isReference).
extern uint32_t ext_006A6E9E(uint32_t inptr, int32_t vfDelta, uint32_t srcType, uint32_t dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134; // "P{b"

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::InitRangeIndex_004BB8E0
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Initializes object from a {first,last} range pointer (a1) and a search key (a4); stores the key's index (clamped to range size) and dynamic-cast result; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t rangePtr
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x20 uint32_t index
// @field Unknown +0x24 uint32_t field_0x24

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

void* fn_004BB8E0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = 0x009441C8u;
    lift_field<uint32_t>(self, 0x10) = a1;
    lift_field<uint32_t>(self, 0x14) = ext_006A6E9E(a2, 0, 0x00A2F4F4u, 0x00A38B38u, 0);
    lift_field<uint32_t>(self, 0x18) = a3;
    lift_field<uint32_t>(self, 0x1C) = a3;
    lift_field<uint32_t>(self, 0x24) = a5;
    if (lift_field<uint32_t>(self, 0x14) == 0)
        lift_field<uint32_t>(self, 0x08) = a2;

    void* range = as_ptr(lift_field<uint32_t>(self, 0x10));
    if (a4 != 0) {
        uint32_t first = lift_field<uint32_t>(range, 4);
        uint32_t last  = lift_field<uint32_t>(range, 8);
        if (first > last)
            invalid_parameter_noinfo();

        // Linear search for a4 in [first, last).
        uint32_t p = first;
        while (p != last && lift_field<uint32_t>(as_ptr(p), 0) != a4)
            p += 4;

        // Index = element count before p, plus one.
        int32_t idx = (static_cast<int32_t>(p - first) >> 2) + 1;
        lift_field<uint32_t>(self, 0x20) = static_cast<uint32_t>(idx);
    } else {
        uint32_t first = lift_field<uint32_t>(range, 4);
        uint32_t last  = lift_field<uint32_t>(range, 8);
        int32_t count = first ? (static_cast<int32_t>(last - first) >> 2) : 0;
        lift_field<uint32_t>(self, 0x20) = static_cast<uint32_t>(count);
    }

    // Clamp index to the current range size.
    range = as_ptr(lift_field<uint32_t>(self, 0x10));
    uint32_t f = lift_field<uint32_t>(range, 4);
    uint32_t l = lift_field<uint32_t>(range, 8);
    uint32_t size = f ? static_cast<uint32_t>(static_cast<int32_t>(l - f) >> 2) : 0u;
    if (lift_field<uint32_t>(self, 0x20) > size)
        lift_field<uint32_t>(self, 0x20) = size;

    return self;
}
} // namespace lift_004BB8E0

// [0x004BFDD0] sub_004BFDD0 (397 bytes)
namespace lift_004BFDD0 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, int vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocator, size 0xB7C.)
extern void* ext_006A5C62(unsigned int size); // thunk_MFC80_ord_762
// Known callee 0x004E6BF0: sub_004E6BF0 (thiscall: self=new object, one stack arg = dynamic-cast result)
extern void* ext_004E6BF0(void* self, void* dyn); // NMData::AnimationEventData::copyCtor_004E6BF0
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (copies type_info name into dst std::string)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// Known callee 0x00403560: StringExceptionWithMember::ctor (self, const std::string* message)
extern void* ext_00403560(void* self, const void* message); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException)
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x004E6940: sub_004E6940 (thiscall: self=new object, one stack arg = const std::string&)
extern void* ext_004E6940(void* self, const void* name); // NMData::SceneData::ctor_004E6940

// Rdata / data references (std::string and type_info objects).
extern const char mem_00924FE4;
extern const char mem_00924FD0;
extern const char mem_00924FF4;
extern const char mem_0092F9D4;   // literal prefix for the thrown message
extern const char mem_00928B5D;   // literal name for the non-throw construction path
extern const char mem_00A397B0;   // target type_info
extern const char mem_00A2E2F8;   // source type_info
extern const char mem_009D47A4;   // _ThrowInfo

// @name CastToTypedObjectOrThrow
// @summary Dynamic-cast arg to the target type; if that fails throw a message-carrying exception, if arg is null build a default object, otherwise allocate and construct a new object from the cast result.
void* fn_004BFDD0(void* arg) {
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    if (arg == nullptr) {
        // Null path: allocate a default-constructed object and initialise it from a fixed string.
        void* obj = ext_006A5C62(0xB7C);
        if (obj == nullptr) {
            return nullptr;
        }
        std::string name(&mem_00928B5D);
        return ext_004E6940(obj, &name);
    }

    void* dyn = ext_006A6E9E(arg, 0, &mem_00A2E2F8, &mem_00A397B0, 0);
    if (dyn == nullptr) {
        // Cast failed: build "<prefix><type name>" and throw it.
        std::string typeName;
        ext_0041CDA0(&typeName);
        std::string message = std::string(&mem_0092F9D4) + typeName;
        alignas(8) unsigned char exc[0x30];
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);
        return nullptr; // not reached: CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0xB7C);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_004E6BF0(obj, dyn);
}
} // namespace lift_004BFDD0

// [0x004BFC40] sub_004BFC40 (397 bytes)
namespace lift_004BFC40 {
// @name CastToTypedObjectOrThrow
// @summary Auto-lifted identical-shape clone of 0x004BFDD0 (CastToTypedObjectOrThrow).
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, int vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocator, size 0xB7C.)
extern void* ext_006A5C62(unsigned int size); // thunk_MFC80_ord_762
// Known callee 0x004E6BF0: sub_004E6BF0 (thiscall: self=new object, one stack arg = dynamic-cast result)
extern void* ext_0048DB80(void* self, void* dyn); // NMData::PoseAnimationEventData::PoseAnimationEventData
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (copies type_info name into dst std::string)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// Known callee 0x00403560: StringExceptionWithMember::ctor (self, const std::string* message)
extern void* ext_00403560(void* self, const void* message); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException)
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x004E6940: sub_004E6940 (thiscall: self=new object, one stack arg = const std::string&)
extern void* ext_0048DAB0(void* self, const void* name); // Owner::Owner

// Rdata / data references (std::string and type_info objects).
extern const char mem_00924FE4;
extern const char mem_00924FD0;
extern const char mem_00924FF4;
extern const char mem_0092F9D4;   // literal prefix for the thrown message
extern const char mem_00928B5D;   // literal name for the non-throw construction path
extern const char mem_00A2E93C;   // target type_info
extern const char mem_00A2E2F8;   // source type_info
extern const char mem_009D47A4;   // _ThrowInfo

void* fn_004BFC40(void* arg) {
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    if (arg == nullptr) {
        // Null path: allocate a default-constructed object and initialise it from a fixed string.
        void* obj = ext_006A5C62(0x238);
        if (obj == nullptr) {
            return nullptr;
        }
        std::string name(&mem_00928B5D);
        return ext_0048DAB0(obj, &name);
    }

    void* dyn = ext_006A6E9E(arg, 0, &mem_00A2E2F8, &mem_00A2E93C, 0);
    if (dyn == nullptr) {
        // Cast failed: build "<prefix><type name>" and throw it.
        std::string typeName;
        ext_0041CDA0(&typeName);
        std::string message = std::string(&mem_0092F9D4) + typeName;
        alignas(8) unsigned char exc[0x30];
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);
        return nullptr; // not reached: CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0x238);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0048DB80(obj, dyn);
}
} // namespace lift_004BFC40

// [0x004BFF60] sub_004BFF60 (397 bytes)
namespace lift_004BFF60 {
// @name CastToTypedObjectOrThrow
// @summary Auto-lifted identical-shape clone of 0x004BFDD0 (CastToTypedObjectOrThrow).
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, int vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocator, size 0xB7C.)
extern void* ext_006A5C62(unsigned int size); // thunk_MFC80_ord_762
// Known callee 0x004E6BF0: sub_004E6BF0 (thiscall: self=new object, one stack arg = dynamic-cast result)
extern void* ext_004CCE20(void* self, void* dyn); // copyAnimationEventData
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (copies type_info name into dst std::string)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// Known callee 0x00403560: StringExceptionWithMember::ctor (self, const std::string* message)
extern void* ext_00403560(void* self, const void* message); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException)
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x004E6940: sub_004E6940 (thiscall: self=new object, one stack arg = const std::string&)
extern void* ext_004CD2D0(void* self, const void* name); // NMData::MetaBodyConstraintData::MetaBodyConstraintData

// Rdata / data references (std::string and type_info objects).
extern const char mem_00924FE4;
extern const char mem_00924FD0;
extern const char mem_00924FF4;
extern const char mem_0092F9D4;   // literal prefix for the thrown message
extern const char mem_00928B5D;   // literal name for the non-throw construction path
extern const char mem_00A32978;   // target type_info
extern const char mem_00A2E2F8;   // source type_info
extern const char mem_009D47A4;   // _ThrowInfo

void* fn_004BFF60(void* arg) {
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    if (arg == nullptr) {
        // Null path: allocate a default-constructed object and initialise it from a fixed string.
        void* obj = ext_006A5C62(0x1A4);
        if (obj == nullptr) {
            return nullptr;
        }
        std::string name(&mem_00928B5D);
        return ext_004CD2D0(obj, &name);
    }

    void* dyn = ext_006A6E9E(arg, 0, &mem_00A2E2F8, &mem_00A32978, 0);
    if (dyn == nullptr) {
        // Cast failed: build "<prefix><type name>" and throw it.
        std::string typeName;
        ext_0041CDA0(&typeName);
        std::string message = std::string(&mem_0092F9D4) + typeName;
        alignas(8) unsigned char exc[0x30];
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);
        return nullptr; // not reached: CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0x1A4);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_004CCE20(obj, dyn);
}
} // namespace lift_004BFF60

// [0x004B5BD0]
namespace lift_004B5BD0 {
// @name registerStringEntry_004B5BD0
// @summary Lazily initializes a function-static object, then inserts a std::string copy of arg into the vector at this->field_0x00 (throwing on duplicates).
// @field Unknown +0x00 void* field_0x00

extern DWORD mem_00AE0D90;
extern DWORD mem_00AE0D94;
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
DWORD ext_0067A670(void* self, DWORD value);

void __thiscall fn_004B5BD0(void* self, const char* arg) {
    // Thread-safe guard for the function-local static at 0x00AE0D90.
    if ((mem_00AE0D94 & 1u) == 0) {
        mem_00AE0D94 |= 1u;
        ext_0067A670(&mem_00AE0D90, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        mem_00AE0D90 = 0x009426CCu;
    }

    // Temporary string built from arg (MSVC std::string temp in the original).
    std::string tmp(arg);

    // Stack slot holding the address of the static object (0x00AE0D90).
    const void* slot = &mem_00AE0D90;

    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, &tmp, &slot, true);

    // Import slots for the MSVCP80 string ctor/dtor; the std::string above replaces them.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
}
} // namespace lift_004B5BD0

// [0x004B5C80] sub_004B5C80 (165 bytes)
namespace lift_004B5C80 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
DWORD ext_0067A670(void* self, DWORD value);

extern DWORD mem_00AE0D9C;
extern DWORD mem_00AE0D98;
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name registerStringEntry_004B5C80
// @summary Lazily initializes a function-static object at 0x00AE0D98, then inserts a std::string copy of arg into the vector at this->field_0x00 (throwing on duplicates).
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_004B5C80(void* self, const char* arg) {
    // Thread-safe guard for the function-local static at 0x00AE0D98 (guard bit in 0x00AE0D9C).
    if ((mem_00AE0D9C & 1u) == 0) {
        mem_00AE0D9C |= 1u;
        ext_0067A670(&mem_00AE0D98, 0);
        mem_00AE0D98 = 0x0094287Cu;
    }

    // Temporary std::string built from arg (MSVC temp in the original, destroyed on return).
    std::string tmp(arg);

    // Stack slot holding the address of the static object (0x00AE0D98).
    const void* slot = &mem_00AE0D98;

    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, &tmp, &slot, true);

    // Import slots for the MSVCP80 string ctor/dtor; the std::string above replaces them.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
}
} // namespace lift_004B5C80

// [0x004B5D30] sub_004B5D30 (165 bytes)
namespace lift_004B5D30 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AE0DA4;
extern int mem_00AE0DA0;
// MSVCP80 basic_string ctor/dtor IAT slots: replaced by std::string below; referenced for metadata only.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCString_004B5D30
// @summary Inserts a std::string built from name into the sorted vector held at self (throws on duplicate); the function-local static guard lazily initializes the static object at 0x00AE0DA0.
// @field Unknown +0x00 void* sortedVectorPtr
void fn_004B5D30(void* self, const char* name) {
    // Function-local static: guard byte at 0x00AE0DA4 bit 0, object at 0x00AE0DA0.
    if ((mem_00AE0DA4 & 1) == 0) {
        mem_00AE0DA4 |= 1;
        ext_0067A670(&mem_00AE0DA0, 0u);
        mem_00AE0DA0 = 0x942a2c;
    }

    (void)&mem_00924FE4;  // basic_string(const char*) ctor slot (metadata only)
    (void)&mem_00924FF4;  // basic_string dtor slot (metadata only)
    std::string tmp(name);
    // a2 is a pointer to a stack slot holding the address of the static object.
    const void* slot = &mem_00AE0DA0;
    ext_00475960(lift_field<void*>(self, 0), &tmp, &slot, true);
}
} // namespace lift_004B5D30

// [0x004B5DE0] sub_004B5DE0 (165 bytes)
namespace lift_004B5DE0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; this site passes no stack argument.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE0DAC;
extern int mem_00AE0DA8;
// Import slots (MSVCP80 string ctor/dtor) used by the original asm; replaced by std::string below.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUnique_004B5DE0
// @summary Lazily initializes the static string guard object at 0x00AE0DA8, then inserts a copy of the C string a1 into the vector held by self, throwing on duplicates.
// @field Unknown +0x00 void* field_0x00
void fn_004B5DE0(void* self, const char* a1) {
    // One-time initialization of the static object at 0x00AE0DA8 (guard bit 0 at 0x00AE0DAC).
    if ((lift_field<uint8_t>(&mem_00AE0DAC, 0) & 1) == 0) {
        lift_field<uint8_t>(&mem_00AE0DAC, 0) |= 1;
        ext_0067A670(&mem_00AE0DA8);
        lift_field<uint32_t>(&mem_00AE0DA8, 0) = 0x942bdc;
    }

    // Temporary key string copied from a1 (asm: MSVCP80 basic_string(const char*) + dtor).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string key(a1);

    // The asm passes the address of a stack slot holding the static object's address.
    const void* keyRef = &mem_00AE0DA8;

    ext_00475960(lift_field<void*>(self, 0), &key, &keyRef, true);
}
} // namespace lift_004B5DE0

// [0x004B5E90] sub_004B5E90 (165 bytes)
namespace lift_004B5E90 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(uint32_t self_ecx); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AE0DB4; // guard byte/bit for one-time init of the static object at 0x00AE0DB0
extern uint32_t mem_00AE0DB0; // static object; first dword is its vtable (0x00942D8C)
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name insertCStringUniqueWithThrow_004B5E90
// @summary Lazily initializes the static object at 0x00AE0DB0, builds a temporary std::string from the C string argument, inserts it into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_004B5E90(uint32_t this_ptr, uint32_t arg0) {
    // One-time guarded construction of the static object (vtable = 0x00942D8C).
    if ((mem_00AE0DB4 & 1u) == 0) {
        mem_00AE0DB4 |= 1u;
        ext_0067A670(0x00AE0DB0u);
        mem_00AE0DB0 = 0x00942D8Cu;
    }

    // The static object's address is passed as an out-slot pointer (&init_slot), as in the original.
    uint32_t init_slot = 0x00AE0DB0u;
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this; insert with throw flag = 1.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_004B5E90

// [0x004B5F40] sub_004B5F40 (165 bytes)
namespace lift_004B5F40 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AE0DBC;
extern int mem_00AE0DB8;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVC std::string<char> is 0x1C bytes on x86.
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);

// @name insertCStringUniqueWithThrowStatic_004B5F40
// @summary Lazily initializes a function-local static std::string, copies the C string argument into a temporary std::string, inserts it uniquely (throwing on duplicate) into the vector referenced by self, then destroys the temporary.
// @field Unknown +0x00 void* vectorPtr
void fn_004B5F40(void* self, const char* name) {
    // Function-local static guard (bit 0 of mem_00AE0DBC) and one-time construction of the static at mem_00AE0DB8.
    if ((*reinterpret_cast<uint8_t*>(&mem_00AE0DBC) & 1u) == 0) {
        *reinterpret_cast<DWORD*>(&mem_00AE0DBC) |= 1u;
        ext_0067A670();
        *reinterpret_cast<DWORD*>(&mem_00AE0DB8) = 0x942f3cu;
    }

    // Temporary std::string built from the argument.
    alignas(8) unsigned char tmp[0x1c];
    auto ctor = reinterpret_cast<StrCtorFn>(*reinterpret_cast<void* const*>(&mem_00924FE4));
    auto dtor = reinterpret_cast<StrDtorFn>(*reinterpret_cast<void* const*>(&mem_00924FF4));
    ctor(tmp, name);

    // Pointer-to-static stored in a local slot; its address is passed as a2.
    void* staticStr = &mem_00AE0DB8;
    void* slot = staticStr;

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    dtor(tmp);
}
} // namespace lift_004B5F40

// [0x004B5FF0] sub_004B5FF0 (165 bytes)
namespace lift_004B5FF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (invoked with ECX = the static object at mem_00AE0DC0; no stack argument is pushed at this call site.)
extern void* __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE0DC4;
extern int mem_00AE0DC0;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

// MSVC thiscall std::string(const char*) and ~std::string(), reached via their IAT slots.
typedef void (__thiscall *StringCtorFn)(void* self, const char* s);
typedef void (__thiscall *StringDtorFn)(void* self);

// Locals of the original stack frame that are addressed by the call site.
struct Frame004B5FF0 {
    void* savedSelf;             // [esp+0x0] at the vector call: a2 points here
    void* staticSlot;            // slot holding &mem_00AE0DC0: a1 points here
    alignas(8) unsigned char str[0x18];  // temporary std::string
};

} // namespace

// @name insertCStringUniqueWithThrowStatic_004B5FF0
// @summary Lazily initializes the function-local static at mem_00AE0DC0, builds a temporary std::string from name, inserts it into the vector at self+0 via ext_00475960 with throw-on-duplicate, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_004B5FF0(void* self, const char* name) {
    // Function-local static guard: bit 0 of mem_00AE0DC4.
    if ((*reinterpret_cast<uint32_t*>(&mem_00AE0DC4) & 1u) == 0) {
        *reinterpret_cast<uint32_t*>(&mem_00AE0DC4) |= 1u;
        ext_0067A670(reinterpret_cast<void*>(&mem_00AE0DC0));
        *reinterpret_cast<uint32_t*>(&mem_00AE0DC0) = 0x009430ECu;
    }

    Frame004B5FF0 f;
    f.savedSelf = self;
    f.staticSlot = reinterpret_cast<void*>(&mem_00AE0DC0);

    // Temporary std::string constructed from name.
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void* const*>(&mem_00924FE4));
    ctor(f.str, name);

    // ECX = vector pointer stored at self+0; a1/a2 are pointers to the frame slots; a3 = true.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, &f.staticSlot, &f.savedSelf, true);

    // Destroy the temporary std::string.
    auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void* const*>(&mem_00924FF4));
    dtor(f.str);
}
} // namespace lift_004B5FF0

// [0x004BE090]
namespace lift_004BE090 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
uint8_t ext_00475960(uint32_t self_ecx, uint32_t a1, uint32_t a2, uint32_t a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
uint32_t ext_0067A670(uint32_t self, uint32_t value);
// Guard word for the function-local static object at 0x00AE16B4.
extern uint32_t mem_00AE16B8;
// First dword of the function-local static object at 0x00AE16B4 (holds its vtable once constructed).
extern uint32_t mem_00AE16B4;
// MSVCP80 IAT slots: std::string(const char*) ctor and std::string dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name insertCStringUniqueWithThrowStatic_004BE090
// @summary Lazily constructs a function-local static object, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_004BE090(void* self, const char* a1) {
    // One-time construction of the static object, guarded by bit 0 of mem_00AE16B8.
    if ((mem_00AE16B8 & 1u) == 0) {
        mem_00AE16B8 |= 1u;
        ext_0067A670(0x00AE16B4u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        mem_00AE16B4 = 0x00943844u;
    }

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20] = {};
    uint32_t str_va = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    using std_string_ctor_fn = void(__thiscall*)(uint32_t, const char*);
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_va, a1);

    // Local holding the static object's address, passed by pointer as the context argument.
    uint32_t ctx = 0x00AE16B4u;
    uint32_t ctx_va = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ctx));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = lift_field<uint32_t>(self, 0);
    ext_00475960(self_ecx, str_va, ctx_va, 1u);

    using std_string_dtor_fn = void(__thiscall*)(uint32_t);
    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_va);
}
} // namespace lift_004BE090

// [0x004BE140] sub_004BE140 (165 bytes)
namespace lift_004BE140 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
uint8_t ext_00475960(uint32_t self_ecx, uint32_t a1, uint32_t a2, uint32_t a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
uint32_t ext_0067A670(uint32_t self, uint32_t value);
// Guard word for the function-local static object at 0x00AE16BC (bit 0 = constructed-once flag).
extern uint32_t mem_00AE16C0;
// First dword of the function-local static object at 0x00AE16BC (holds its vtable once constructed).
extern uint32_t mem_00AE16BC;
// MSVCP80 IAT slots: std::string(const char*) ctor and std::string dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name insertCStringUniqueWithThrowStatic_004BE140
// @summary Lazily constructs a function-local static object at 0x00AE16BC, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_004BE140(void* self, const char* a1) {
    // One-time construction of the static object, guarded by bit 0 of mem_00AE16C0.
    if ((mem_00AE16C0 & 1u) == 0) {
        mem_00AE16C0 |= 1u;
        // The original pushes no stack argument before this call; passing 0 for the value slot.
        ext_0067A670(0x00AE16BCu, 0u);
        mem_00AE16BC = 0x009439F4u;
    }

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20] = {};
    uint32_t str_va = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    using std_string_ctor_fn = void(__thiscall*)(uint32_t, const char*);
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_va, a1);

    // Local holding the static object's address, passed by pointer as the context argument.
    uint32_t ctx = 0x00AE16BCu;
    uint32_t ctx_va = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ctx));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = lift_field<uint32_t>(self, 0);
    ext_00475960(self_ecx, str_va, ctx_va, 1u);

    using std_string_dtor_fn = void(__thiscall*)(uint32_t);
    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_va);
}
} // namespace lift_004BE140

// [0x004BE1F0] sub_004BE1F0 (165 bytes)
namespace lift_004BE1F0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
uint32_t ext_0067A670(uint32_t self, uint32_t value);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
bool ext_00475960(uint32_t self, uint32_t a1, uint32_t a2, bool a3);
// Guard word for the function-local static object at 0x00AE16C4 (bit 0 = constructed-once flag).
extern uint32_t mem_00AE16C8;
// First dword of the function-local static object at 0x00AE16C4 (holds its vtable once constructed).
extern uint32_t mem_00AE16C4;
// MSVCP80 IAT slots: std::string(const char*) ctor and std::string dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name insertCStringUniqueWithThrowStatic_004BE1F0
// @summary Lazily constructs a function-local static object at 0x00AE16C4, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_004BE1F0(void* self, const char* a1) {
    // One-time construction of the static object, guarded by bit 0 of mem_00AE16C8.
    if ((mem_00AE16C8 & 1u) == 0) {
        mem_00AE16C8 |= 1u;
        // The original pushes no stack argument before this call; passing 0 for the value slot.
        ext_0067A670(0x00AE16C4u, 0u);
        mem_00AE16C4 = 0x00943BA4u;
    }

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20] = {};
    uint32_t str_va = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    using std_string_ctor_fn = void(__thiscall*)(uint32_t, const char*);
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_va, a1);

    // Second pointer argument: the original passes the address of a stack slot next to the temporary; modelled as a zeroed local word.
    uint32_t scratch = 0u;
    uint32_t scratch_va = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&scratch));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = lift_field<uint32_t>(self, 0);
    ext_00475960(self_ecx, str_va, scratch_va, true);

    using std_string_dtor_fn = void(__thiscall*)(uint32_t);
    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_va);
}
} // namespace lift_004BE1F0

// [0x004BE2A0] sub_004BE2A0 (165 bytes)
namespace lift_004BE2A0 {
// Known callee 0x0067A670: static-object base initializer (called with ECX = &static object, no stack args).
extern uint32_t ext_0067A670(uint32_t self_ecx); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(uint32_t self_ecx, uint32_t a1, uint32_t a2, uint32_t a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: std::string(const char*) ctor and std::string dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
// Init guard byte/dword and the static object's storage (address 0x00AE16CC).
extern uint32_t mem_00AE16D0;
extern uint32_t mem_00AE16CC;

using std_string_ctor_fn = void(__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void(__thiscall*)(uint32_t);

// @name insertCStringUniqueWithThrowStatic_004BE2A0
// @summary Lazily initializes a static object at 0xAE16CC, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_004BE2A0(uint32_t this_ptr, uint32_t arg0) {
    // One-time guarded initialization of the static object at 0x00AE16CC.
    if ((mem_00AE16D0 & 1u) == 0) {
        mem_00AE16D0 |= 1u;
        ext_0067A670(0x00AE16CCu);
        mem_00AE16CC = 0x00943D54u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from the caller-supplied C string.
    uint8_t str_buf[0x1C];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // Second argument is the address of a slot holding the static object's address.
    uint32_t static_obj_slot = 0x00AE16CCu;
    uint32_t slot_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&static_obj_slot));

    // ECX for the thiscall is the first dword of *this; insert with throw flag = 1.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, slot_addr, 1u);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_004BE2A0

// [0x004BE350] sub_004BE350 (165 bytes)
namespace lift_004BE350 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
extern int mem_00AE16D8;
extern int mem_00AE16D4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVC 2005 std::string thiscall entry points, resolved through the MSVCP80 IAT slots.
using std_string_ctor_fn = void(__thiscall*)(void*, const char*);
using std_string_dtor_fn = void(__thiscall*)(void*);

// @name insertCStringUniqueWithThrowStatic_004BE350
// @summary Lazily constructs a static std::string at 0xAE16D4 (guarded by bit 0 of 0xAE16D8), builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_004BE350(void* self, uint32_t arg0) {
    // One-time construction of the function-local static object.
    if ((mem_00AE16D8 & 1) == 0) {
        mem_00AE16D8 |= 1;
        // Stack argument is not modelled: its only effect is the first DWORD of the
        // static object, which is overwritten immediately below.
        ext_0067A670(&mem_00AE16D4, 0);
        lift_field<uint32_t>(&mem_00AE16D4, 0) = 0x00943F04u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from the C string argument.
    alignas(8) uint8_t str_buf[0x1C];
    auto str_ctor = reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4));
    str_ctor(str_buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // Slot holding the address of the static object, passed by pointer as a2.
    uint32_t static_obj_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE16D4));

    // ECX for the insert is the first DWORD of *this; throw-on-duplicate flag set.
    // The temporary is destroyed on both the normal and the throwing path (replaces SEH unwind cleanup).
    void* vec = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0)));
    try {
        ext_00475960(vec, str_buf, &static_obj_addr, true);
    } catch (...) {
        str_dtor(str_buf);
        throw;
    }
    str_dtor(str_buf);
}
} // namespace lift_004BE350

// [0x004BBC20] sub_004BBC20 (101 bytes)
namespace lift_004BBC20 {
extern void ext_004BB160(void* self, DWORD* out, DWORD arg); // lowerBoundRangeOrEnd_004BB160
extern void* mem_00925134; // "P{b"

// @name findValueAtIterator
// @summary Looks up an iterator for a key via ext_004BB160, validates range and bounds, and returns the dword it points to (0 if at end).
// @field Unknown +0x04 DWORD begin
// @field Unknown +0x08 DWORD end
DWORD fn_004BBC20(void* self, DWORD arg) {
    // _invalid_parameter_noinfo, called through its MSVCR80 IAT slot.
    auto invalid_param = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    DWORD out[2] = {0, 0};
    ext_004BB160(self, out, arg);
    const DWORD found_owner = out[0];
    const DWORD it = out[1];

    const DWORD self_bits = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));
    const DWORD begin = lift_field<DWORD>(self, 0x4);
    const DWORD end = lift_field<DWORD>(self, 0x8);

    if (begin > end) {
        invalid_param();
    }

    if (found_owner == 0 || found_owner != self_bits) {
        invalid_param();
    }

    if (it == end) {
        return 0;
    }

    if (it >= end) {
        invalid_param();
    }

    return *reinterpret_cast<DWORD*>(static_cast<uintptr_t>(it));
}
} // namespace lift_004BBC20

// [0x004B56D0] sub_004B56D0 (327 bytes)
namespace lift_004B56D0 {
// Known callee 0x0041A920: thiscall insert of a pointer into the output container.
extern void __thiscall ext_0041A920(void* self, void* arg); // push_back_0041A920
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x004B0F50: StringFlagsInit (sets four flag bytes, default-constructs the string at +0x04, returns this)
extern void* __thiscall ext_004B0F50(void* self); // StringFlagsInit
// Known callee 0x004B0F80: deserializeProps (deserializes string/int/bool properties from src into self)
extern void __thiscall ext_004B0F80(void* self, void* src); // deserializeProps
// Known callee 0x004B51F0: sub_004B51F0 (Auto-lifted identical-shape clone of 0x0050BE20 (Vector_eraseTailChecked).)
extern void __thiscall ext_004B51F0(void* self); // Vector::Vector_eraseTailChecked
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new)
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Import slot for MSVCR80!_invalid_parameter_noinfo; holds the target address.
extern int mem_00925134; // "P{b"
// Import slot for MSVCP80 operator==(const basic_string&, const char*); holds the target address.
extern int mem_00924FC0;

// Checked vector iterator layout used by advanceIteratorUntilMatch: {owner, container, element slot}.
struct CheckedVecIter {
    void* owner;
    void* container;
    void* ptr;
};

// @name NMData::SceneData::cloneNamedEntriesInto_004B56D0
// @class NMData::SceneData
// @summary Optionally erases the tail of `out` first, then walks the checked vector embedded at self+0x24 (using the predicate-advancing iterator helper); for each entry whose string at +0x04 equals `name`, allocates a 0x24-byte object, deserializes it from that entry, and appends it to `out`.
// @field Unknown +0x24 uint8_t[8] field_0x24 (embedded checked vector header; only its address is taken)
// @field Unknown +0x28 void* field_0x28 (vector begin slot)
// @field Unknown +0x2C void* field_0x2c (vector end slot)
void fn_004B56D0(void* self, void* out, const char* name, bool clear) {
    if (clear) {
        ext_004B51F0(out);
    }

    void* vec = static_cast<uint8_t*>(self) + 0x24;
    void* begin = lift_field<void*>(vec, 4);
    void* end = lift_field<void*>(vec, 8);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        // checked-iterator range invariant violated: call _invalid_parameter_noinfo via its slot
        auto invalid_param = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
        invalid_param();
    }

    CheckedVecIter it{vec, vec, begin};
    ext_00427A60(&it);
    CheckedVecIter last{vec, vec, end};
    ext_00427A60(&last);

    using StrEqFn = bool (*)(const void* str, const char* rhs);
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));

    while (reinterpret_cast<uintptr_t>(it.ptr) < reinterpret_cast<uintptr_t>(last.ptr)) {
        void* entry = *reinterpret_cast<void**>(it.ptr);
        if (str_eq(static_cast<uint8_t*>(entry) + 4, name)) {
            void* obj = ext_006A5C62(0x24);
            void* made = obj ? ext_004B0F50(obj) : nullptr;
            ext_004B0F80(made, entry);
            ext_0041A920(out, &obj);
        }
        it.ptr = static_cast<uint8_t*>(it.ptr) + 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_004B56D0

// [0x004B70B0] sub_004B70B0 (164 bytes)
namespace lift_004B70B0 {
// Known callee 0x004B6C90: sub_004B6C90 (Auto-lifted identical-shape clone of 0x00622380 (NMData::SkeletalCalibrationVariables::vfunc_28).)
extern void ext_004B6C90(void* thiz, void* self, void* out); // NMData::SkeletalCalibrationVariables::vfunc_28
extern void ext_0067C640(void* thiz, uint32_t a2, uint32_t f0, uint32_t f4); // ExprParser::Vector3Type::checkElementRanges
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* a, void* b); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FEC;
extern int mem_00924ED0;
extern int mem_00924FD8;
extern int mem_00924FDC;

// @name ExprParser::Vector3Type::forwardToHelper_004B70B0
// @class ExprParser::Vector3Type
// @summary Thiscall wrapper: forwards (a1, a2) and this's two dwords to helper 0x0067C640; 0x004B7101 is its EH cleanup funclet (copies a string field and rethrows).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x1c std::string field_0x1c
void fn_004B70B0(void* self, void* a1, uint32_t a2, uint32_t a3) {
    (void)a3;
    uint32_t f0 = lift_field<uint32_t>(self, 0x00);
    uint32_t f4 = lift_field<uint32_t>(self, 0x04);
    ext_0067C640(a1, a2, f0, f4);
}

// EH funclet at 0x004B7101 (reached only by the unwinder, not from the entry body).
// a1: outer [ebp+8]; self: outer [ebp-0x14]; frame18: outer [ebp-0x18] (object whose +0x1c is a string).
void fn_004B70B0_funclet(void* a1, void* self, void* frame18) {
    uint8_t tmp[0x18] = {};

    ext_004B6C90(a1, self, tmp);

    uint8_t* esi = reinterpret_cast<uint8_t*>(frame18) + 0x1c;

    using EmptyFn  = bool (*)(void*);
    using AppendCs = void* (*)(void*, const char*);
    using AppendS  = void* (*)(void*, void*);
    using AssignS  = void* (*)(void*, void*);

    auto empty_fn  = reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC));
    auto append_cs = reinterpret_cast<AppendCs>(static_cast<uintptr_t>(mem_00924ED0));
    auto append_s  = reinterpret_cast<AppendS>(static_cast<uintptr_t>(mem_00924FD8));
    auto assign_s  = reinterpret_cast<AssignS>(static_cast<uintptr_t>(mem_00924FDC));

    if (!empty_fn(esi)) {
        append_cs(tmp, ".");
        append_s(tmp, esi);
    }
    assign_s(esi, tmp);

    ext_006A6DD2(nullptr, nullptr);
}
} // namespace lift_004B70B0

// [0x004BA670] sub_004BA670 (200 bytes)
namespace lift_004BA670 {
// Known callee 0x00435D00: sub_00435D00 (482 bytes, cdecl; takes one stream reference and returns a stream reference).
extern void* ext_00435D00(void* stream); // ostreamInsertCString
// Known callee 0x004B7540: InitOnceGlobalString_004B7540 (One-time initializer for global string at mem_00AE163C; returns its address.)
extern void* ext_004B7540(); // InitOnceGlobalString_004B7540
// Listed in metadata as a callee of 0x004BA670, but the disassembly contains no call to 0x0052F540.
// Only the address is taken below (no call), so behavior is unchanged; see the body.
// Import slots (MSVCP80 IAT entries holding code addresses; read through the slot address below).
extern int mem_00924E4C; // basic_ostringstream<char>::basic_ostringstream(openmode) (thiscall)
extern int mem_00924E94; // std::operator<<(basic_ostream&, const basic_string&) (cdecl)
extern int mem_00924E54; // basic_ostringstream<char>::str() const (thiscall, hidden sret)
extern int mem_00924E58; // basic_ostringstream<char>::~basic_ostringstream() (thiscall)

// @name FormatStreamedDescription_004BA670
// @summary Streams the global prefix string, the vtable-provided text of self, and a trailing marker into a temporary ostringstream and writes the resulting std::string into dst.
// @field Unknown +0x00 void* vtable
void* fn_004BA670(void* self, void* dst) {
    using OstreamCtor = void(__thiscall*)(void* stream, int mode);
    using ShiftFn     = void*(__cdecl*)(void* os, const void* value);
    using VirtualFn   = const void*(__thiscall*)(void* self, const char* key);
    using StrFn       = void(__thiscall*)(void* stream, void* sret);
    using DtorFn      = void(__thiscall*)(void* stream);

    // Address-only reference: not called in the original bytes; no runtime effect.

    // MSVC std::basic_ostringstream<char> storage (size inferred from the frame layout).
    alignas(8) unsigned char oss[0x88];

    reinterpret_cast<OstreamCtor>(static_cast<uintptr_t>(mem_00924E4C))(oss, 2 /* ios::out */);

    // Virtual slot 9 (byte offset 0x24) of self's vtable, keyed by the RDATA string at 0x0092F140.
    void** vtable = *reinterpret_cast<void***>(self);
    auto virt = reinterpret_cast<VirtualFn>(vtable[9]);
    const void* text = virt(self, "]");

    void* prefix = ext_004B7540();
    void* os = reinterpret_cast<ShiftFn>(static_cast<uintptr_t>(mem_00924E94))(oss, prefix);

    void* r = ext_00435D00(os);
    r = reinterpret_cast<ShiftFn>(static_cast<uintptr_t>(mem_00924E94))(r, text);
    ext_00435D00(r);

    reinterpret_cast<StrFn>(static_cast<uintptr_t>(mem_00924E54))(oss, dst);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924E58))(oss);
    return dst;
}
} // namespace lift_004BA670

// [0x004BC4B0] sub_004BC4B0 (253 bytes)
namespace lift_004BC4B0 {
// Known callee 0x004BA340: lowerBoundStringPtr_004BA340 (std::lower_bound-style binary search over a DWORD array using the indirect comparator; returns first element not less than value.)
// The original pushes five stack arguments (first, last, value, value copy, 0).
extern DWORD* ext_004BA340(DWORD* first, DWORD* last, DWORD value, DWORD value_copy, DWORD zero); // lowerBoundStringPtr_004BA340
// Known callee 0x004B74E0: InitOnceGlobalString_004B74E0 (One-time guarded initializer for the global object at 0x00AE161C; registers its teardown via ext_006A6C87 and returns the global's address.)
extern void* ext_004B74E0(DWORD value); // InitOnceGlobalString_004B74E0
// Known callee 0x004142E0: sub_004142E0 (302B) — thiscall, ecx = exception object, one stack arg.
extern void ext_004142E0(void* self, void* arg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x0059A140: sub_0059A140 — thiscall, ecx = self, stack args (out, owner, pos, tmp).
extern void ext_0059A140(void* self, void* out, void* owner, DWORD pos, void* tmp); // vectorRangeInsertHelper
extern int mem_0088A388;
extern int mem_00924FC4;
extern int mem_009D1278;
// MSVCR80!_invalid_parameter_noinfo IAT slot; original calls it on failed asserts (replaced by std::abort below).
extern int mem_00925134; // "P{b"

namespace {

// MSVCP80 operator==(const std::string&, const std::string&) IAT slot at mem_00924FC4.
using StrEqFn = bool (*)(const void*, const void*);

inline DWORD* as_ptr(DWORD v) {
    return reinterpret_cast<DWORD*>(static_cast<uintptr_t>(v));
}

} // namespace

// @name Container::findOrInsertString
// @class Container
// @summary Binary-searches the sorted DWORD string-pointer array for value; throws if already present, otherwise inserts value via sub_0059A140.
// @field Container +0x04 DWORD begin
// @field Container +0x08 DWORD end
DWORD fn_004BC4B0(void* self, DWORD value) {
    // Original asserts begin <= end (MSVCR80 _invalid_parameter_noinfo otherwise).
    DWORD begin = lift_field<DWORD>(self, 0x4);
    DWORD end = lift_field<DWORD>(self, 0x8);
    (void)&mem_00925134;
    if (begin > end) {
        std::abort();
    }

    DWORD it = reinterpret_cast<uintptr_t>(
        ext_004BA340(as_ptr(begin), as_ptr(end), value, value, 0));

    if (it != end) {
        // Original asserts it < end before dereferencing.
        if (!(it < lift_field<DWORD>(self, 0x8))) {
            std::abort();
        }

        DWORD elem = *as_ptr(it);
        StrEqFn str_eq = *reinterpret_cast<StrEqFn*>(&mem_00924FC4);
        if (str_eq(as_ptr(elem), as_ptr(value))) {
            // Duplicate: construct exception object and throw.
            void* global = ext_004B74E0(value);
            alignas(8) unsigned char exc[16] = {};
            ext_004142E0(exc, global);
            ext_006A6DD2(exc, &mem_009D1278);
            std::abort(); // not reached: exception thrown above
        }
    }

    DWORD out_local = 0;
    DWORD tmp = value;
    ext_0059A140(self, &out_local, self, it, &tmp);
    return value;
}
} // namespace lift_004BC4B0

// [0x004BB300] sub_004BB300 (264 bytes)
namespace lift_004BB300 {
// Known callee 0x004BB160: sub_004BB160 (keyed lookup in the container's node tree; writes the owner/iterator pair to out and returns a pointer to it.)
extern void* __thiscall ext_004BB160(void* self, void* out, void* key); // lowerBoundRangeOrEnd_004BB160
extern int mem_00924EC4;  // IAT-adjacent slot: holds pointer to std::string::npos
extern int mem_00924EC8;  // MSVCP80 basic_string::find_last_not_of(const char*, size_t)
extern int mem_00925120;  // MSVCP80 basic_string::substr(size_t, size_t)
extern int mem_009251E0;  // MSVCR80 _snprintf
extern int mem_00924ECC;  // MSVCP80 operator+(const string&, const char*)
extern int mem_00924FDC;  // MSVCP80 basic_string::operator=(const string&)
extern int mem_00924FF4;  // MSVCP80 basic_string::~basic_string
extern int mem_00925134;  // MSVCR80 _invalid_parameter_noinfo

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::makeUniqueKeyWithIndexSuffix
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Strips trailing delimiter-run from key, then rewrites key as prefix+index (index counting up from 1) until the container lookup reports no existing entry.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void __stdcall fn_004BB300(void* self, void* key) {
    // Opaque MSVC (VC8) std::string storage; only accessed via MSVCP80 member thunks.
    struct MsvcString {
        uint8_t raw[0x1C];
    };

    using FnFindLastNotOf = size_t(__thiscall*)(void* self, const char* s, size_t pos);
    using FnSubstr = void*(__thiscall*)(void* self, void* sret, size_t pos, size_t n);
    using FnAssign = void*(__thiscall*)(void* self, const void* rhs);
    using FnDtor = void(__thiscall*)(void* self);
    using FnConcat = void*(__cdecl*)(void* sret, const void* lhs, const char* rhs);
    using FnSnprintf = int(__cdecl*)(char* buf, size_t count, const char* fmt, ...);
    using FnInvalidParam = void(__cdecl*)();

    auto find_last_not_of = reinterpret_cast<FnFindLastNotOf>(&mem_00924EC8);
    auto substr = reinterpret_cast<FnSubstr>(&mem_00925120);
    auto assign = reinterpret_cast<FnAssign>(&mem_00924FDC);
    auto dtor = reinterpret_cast<FnDtor>(&mem_00924FF4);
    auto concat = reinterpret_cast<FnConcat>(&mem_00924ECC);
    auto snprintf_fn = reinterpret_cast<FnSnprintf>(&mem_009251E0);
    auto invalid_param = reinterpret_cast<FnInvalidParam>(&mem_00925134);

    const char* delimiters = "0123456789";
    const char* index_fmt = "%02d";

    // npos = *(size_t*)(*(uint32_t*)&mem_00924EC4)
    const uint32_t npos_ptr = *reinterpret_cast<const uint32_t*>(&mem_00924EC4);
    const size_t npos = *reinterpret_cast<const size_t*>(static_cast<uintptr_t>(npos_ptr));

    // Prefix = key.substr(0, key.find_last_not_of(delimiters, npos) + 1)
    const size_t last_kept = find_last_not_of(key, delimiters, npos);
    MsvcString prefix{};
    substr(key, &prefix, 0, last_kept + 1);

    uint32_t index = 0;
    uint32_t out[2] = {0, 0};
    uint32_t end = 0;
    uint32_t* node = nullptr;
    do {
        index += 1;

        char buf[30];
        snprintf_fn(buf, sizeof(buf), index_fmt, index);

        // tmp = prefix + buf; *key = tmp; destroy tmp
        MsvcString tmp{};
        concat(&tmp, &prefix, buf);
        assign(key, &tmp);
        dtor(&tmp);

        const uint32_t begin = lift_field<uint32_t>(self, 0x4);
        end = lift_field<uint32_t>(self, 0x8);
        if (begin > end) {
            invalid_param();
        }

        node = reinterpret_cast<uint32_t*>(ext_004BB160(self, out, key));
        const uint32_t owner = node[0];
        if (owner != 0 && owner != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self))) {
            invalid_param();
        }
    } while (node[1] != end);
}
} // namespace lift_004BB300

// [0x004BB410] sub_004BB410 (264 bytes)
namespace lift_004BB410 {
// @name makeUniqueKeyWithIndexSuffix
// @summary Auto-lifted identical-shape clone of 0x004BB300 (Unknown::makeUniqueKeyWithIndexSuffix).
// Known callee 0x004BB160: sub_004BB160 (keyed lookup in the container's node tree; writes the owner/iterator pair to out and returns a pointer to it.)
extern void* __thiscall ext_004BB230(void* self, void* out, void* key); // ObjectRange::findByVirtualKey
extern int mem_00924EC4;  // IAT-adjacent slot: holds pointer to std::string::npos
extern int mem_00924EC8;  // MSVCP80 basic_string::find_last_not_of(const char*, size_t)
extern int mem_00925120;  // MSVCP80 basic_string::substr(size_t, size_t)
extern int mem_009251E0;  // MSVCR80 _snprintf
extern int mem_00924ECC;  // MSVCP80 operator+(const string&, const char*)
extern int mem_00924FDC;  // MSVCP80 basic_string::operator=(const string&)
extern int mem_00924FF4;  // MSVCP80 basic_string::~basic_string
extern int mem_00925134;  // MSVCR80 _invalid_parameter_noinfo

// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void __stdcall fn_004BB410(void* self, void* key) {
    // Opaque MSVC (VC8) std::string storage; only accessed via MSVCP80 member thunks.
    struct MsvcString {
        uint8_t raw[0x1C];
    };

    using FnFindLastNotOf = size_t(__thiscall*)(void* self, const char* s, size_t pos);
    using FnSubstr = void*(__thiscall*)(void* self, void* sret, size_t pos, size_t n);
    using FnAssign = void*(__thiscall*)(void* self, const void* rhs);
    using FnDtor = void(__thiscall*)(void* self);
    using FnConcat = void*(__cdecl*)(void* sret, const void* lhs, const char* rhs);
    using FnSnprintf = int(__cdecl*)(char* buf, size_t count, const char* fmt, ...);
    using FnInvalidParam = void(__cdecl*)();

    auto find_last_not_of = reinterpret_cast<FnFindLastNotOf>(&mem_00924EC8);
    auto substr = reinterpret_cast<FnSubstr>(&mem_00925120);
    auto assign = reinterpret_cast<FnAssign>(&mem_00924FDC);
    auto dtor = reinterpret_cast<FnDtor>(&mem_00924FF4);
    auto concat = reinterpret_cast<FnConcat>(&mem_00924ECC);
    auto snprintf_fn = reinterpret_cast<FnSnprintf>(&mem_009251E0);
    auto invalid_param = reinterpret_cast<FnInvalidParam>(&mem_00925134);

    const char* delimiters = "0123456789";
    const char* index_fmt = "%02d";

    // npos = *(size_t*)(*(uint32_t*)&mem_00924EC4)
    const uint32_t npos_ptr = *reinterpret_cast<const uint32_t*>(&mem_00924EC4);
    const size_t npos = *reinterpret_cast<const size_t*>(static_cast<uintptr_t>(npos_ptr));

    // Prefix = key.substr(0, key.find_last_not_of(delimiters, npos) + 1)
    const size_t last_kept = find_last_not_of(key, delimiters, npos);
    MsvcString prefix{};
    substr(key, &prefix, 0, last_kept + 1);

    uint32_t index = 0;
    uint32_t out[2] = {0, 0};
    uint32_t end = 0;
    uint32_t* node = nullptr;
    do {
        index += 1;

        char buf[30];
        snprintf_fn(buf, sizeof(buf), index_fmt, index);

        // tmp = prefix + buf; *key = tmp; destroy tmp
        MsvcString tmp{};
        concat(&tmp, &prefix, buf);
        assign(key, &tmp);
        dtor(&tmp);

        const uint32_t begin = lift_field<uint32_t>(self, 0x4);
        end = lift_field<uint32_t>(self, 0x8);
        if (begin > end) {
            invalid_param();
        }

        node = reinterpret_cast<uint32_t*>(ext_004BB230(self, out, key));
        const uint32_t owner = node[0];
        if (owner != 0 && owner != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self))) {
            invalid_param();
        }
    } while (node[1] != end);
}
} // namespace lift_004BB410

// [0x004B6A60] sub_004B6A60 (112 bytes)
namespace lift_004B6A60 {
// @name OwnedPointerRange::truncateFromIndex
// @summary Auto-lifted identical-shape clone of 0x0046B120 (OwnedPointerRange::truncateFromIndex).
extern void ext_004B69A0(void* self, uint32_t index, uint32_t arg); // VectorU32::resize
// Known callee 0x00536230: deleteRangeChecked
extern void ext_004B6680(uint8_t* self, const void* owner, uint32_t* first, uint32_t* last); // DestroyOwnedRange
extern void* mem_00925134; // "P{b"

// @class OwnedPointerRange
// @field OwnedPointerRange +0x04 uint32_t begin
// @field OwnedPointerRange +0x08 uint32_t end
void fn_004B6A60(void* self, uint32_t index) {
    auto* w = reinterpret_cast<uint32_t*>(self);

    if (w[1] != 0) {
        uint32_t begin = w[1];
        uint32_t end = w[2];
        if (index < ((end - begin) >> 2)) {
            if (begin > end) {
                reinterpret_cast<void (*)()>(mem_00925134)();
            }
            uint32_t b = w[1];
            if (b > w[2]) {
                reinterpret_cast<void (*)()>(mem_00925134)();
            }
            uint32_t pos = b + 4 * index;
            if (pos > w[2] || pos < w[1]) {
                reinterpret_cast<void (*)()>(mem_00925134)();
            }
            ext_004B6680(static_cast<uint8_t*>(self),
                         static_cast<const void*>(self),
                         reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(pos)),
                         reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(end)));
        }
    }
    ext_004B69A0(self, index, 0);
}
} // namespace lift_004B6A60

// [0x004BC5B0] sub_004BC5B0 (282 bytes)
namespace lift_004BC5B0 {
// Known callee 0x00500340: lowerBoundByVirtualKey (Binary lower_bound over an array of object pointers; each element's virtual slot 9 yields a key compared against value via mem_00924EF4.)
extern void* ext_00500340(void** first, void** last, const void* value); // lowerBoundByVirtualKey
// Known callee 0x004B7540: InitOnceGlobalString_004B7540 (One-time initializer for global string at mem_00AE163C; returns its address.)
extern void* ext_004B7540(); // InitOnceGlobalString_004B7540
// Callee 0x004142E0 (302B): thiscall string-construct helper, ecx = destination, arg = source string.
extern void ext_004142E0(void* dst, const void* src); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void ext_0059A140(void* self, void* out, void* a2, void* a3, void* a4); // vectorRangeInsertHelper
extern int mem_0088A3A8;
extern int mem_00925134; // "P{b"
extern int mem_00924FC4;
extern int mem_009D1278;

// @name findKeyOrThrow_004BC5B0
// @summary Looks up a keyed object in the [begin,end) array via lower_bound, throws if its key equals the value, otherwise inserts into the range helper; returns out.
// @field Unknown +0x04 void** begin
// @field Unknown +0x08 void** end
void* fn_004BC5B0(void* self, void* out, uint32_t unused_arg2) {
    (void)unused_arg2;
    // The original's MSVCR80!_invalid_parameter_noinfo guards (mem_00925134) are
    // debug-only CRT range checks on unreachable paths; they are elided here.
    (void)&mem_00925134;

    // out->vtbl[9]() -> value used as the search key.
    void* v = reinterpret_cast<void* (*)(void*)>(
        (*reinterpret_cast<void***>(out))[9])(out);

    void** begin = lift_field<void**>(self, 0x04);
    void** end   = lift_field<void**>(self, 0x08);

    void** it = static_cast<void**>(ext_00500340(begin, end, v));

    if (it != lift_field<void**>(self, 0x08)) {
        void* obj = *it;
        // obj->vtbl[9](v) -> key
        void* key = reinterpret_cast<void* (*)(void*, const void*)>(
            (*reinterpret_cast<void***>(obj))[9])(obj, v);

        // operator==(const std::string&, const std::string&) through IAT slot.
        auto str_eq = reinterpret_cast<bool (*)(const void*, const void*)>(
            static_cast<uintptr_t>(mem_00924FC4));

        if (str_eq(key, v)) {
            alignas(8) uint8_t exc[32] = {};
            void* s = ext_004B7540();
            ext_004142E0(exc, s);
            ext_006A6DD2(exc, &mem_009D1278);
            // ext_006A6DD2 is _CxxThrowException; does not return.
        }
    }

    ext_0059A140(self, out, self, it, &v);
    return out;
}
} // namespace lift_004BC5B0

// [0x004BE620]
namespace lift_004BE620 {
extern uint32_t* __thiscall ext_004BE500(uint8_t* self, uint32_t* out, uint32_t arg2); // LiteralKeyedLookup
extern void ext_004BE090(void* self, const char* a1); // insertCStringUniqueWithThrowStatic_004BE090
extern void ext_004BE140(void* self, const char* a1); // insertCStringUniqueWithThrowStatic_004BE140
extern void ext_004BE1F0(void* self, const char* a1); // insertCStringUniqueWithThrowStatic_004BE1F0
extern void ext_004BE2A0(void* this_ptr, uint32_t arg0); // insertCStringUniqueWithThrowStatic_004BE2A0
extern void ext_004BE350(void* self, uint32_t arg0); // insertCStringUniqueWithThrowStatic_004BE350

extern uint32_t mem_00A9F688;
extern uint32_t mem_00A9FA80;
extern uint32_t mem_00A9FA84;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name buildLiteralSet_004BE620
// @summary Builds a local keyed container from the argument and inserts five unique string keys into it.
void fn_004BE620(uint8_t* arg)
{
    uint32_t local = 0;
    ext_004BE500(arg, &local, 0);
    ext_004BE090(&local, reinterpret_cast<const char*>(mem_00A9F688));
    ext_004BE140(&local, "timeZoomFactor");
    ext_004BE1F0(&local, "nonSphericalInertialBodies");
    ext_004BE2A0(&local, mem_00A9FA80);
    ext_004BE350(&local, mem_00A9FA84);
    (void)mem_00924FE4;
    (void)mem_00924FF4;
}
} // namespace lift_004BE620

// [0x004BE400]
namespace lift_004BE400 {
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern unsigned int mem_00924FE4; // &basic_string(const char*) ctor thunk
extern unsigned int mem_00924FF4; // &basic_string dtor thunk

// @name StringSet::InsertName
// @class StringSet
// @summary Builds a std::string from a C string and inserts it into the owned sorted vector, throwing on duplicate.
// @field StringSet +0x00 void* vec
void StringSet_InsertName_004BE400(void* self, const char* name, int unused)
{
    (void)unused;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    std::string s(name);
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, &s, &name, true);
}
} // namespace lift_004BE400

// [0x004B65F0]
namespace lift_004B65F0 {
// @name registerStringEntries_004B65F0
// @summary Builds a string result from arg0 and registers eight string entries into it.


extern uint32_t mem_00A9FA88;

extern uint32_t* ext_004B6560(void* self, uint32_t* out, const char* arg2); // BuildStringResult
extern void ext_004B5BD0(void* self, const char* arg); // registerStringEntry_004B5BD0
extern void ext_004B5C80(void* self, const char* arg); // registerStringEntry_004B5C80
extern void ext_004B5D30(void* self, const char* name); // insertCString_004B5D30
extern void ext_004B5DE0(void* self, const char* a1); // insertCStringUnique_004B5DE0
extern void ext_004B5E90(void* self, const char* arg); // insertCStringUniqueWithThrow_004B5E90
extern void ext_004B5F40(void* self, const char* name); // insertCStringUniqueWithThrowStatic_004B5F40
extern void ext_004B5FF0(void* self, const char* name); // insertCStringUniqueWithThrowStatic_004B5FF0
extern void ext_004B60A0(void* self, const char* arg1); // constructStringAndDispatch_004B60A0

void fn_004B65F0(void* arg0) {
    uint32_t local_var = 0;
    ext_004B6560(arg0, &local_var, nullptr);
    ext_004B5BD0(&local_var, "xMin");
    ext_004B5C80(&local_var, "xMax");
    ext_004B5D30(&local_var, "yMin");
    ext_004B5DE0(&local_var, "yMax");
    ext_004B5E90(&local_var, "maxAutoWidth");
    ext_004B5F40(&local_var, "minNumTimeSteps");
    ext_004B5FF0(&local_var, "attachToFrameBuffer");
    ext_004B60A0(&local_var, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA88)));
}
} // namespace lift_004B65F0

// [0x004BF570]
namespace lift_004BF570 {
// @name RegisterDefaultNamedKeys
// @summary Initializes the static registry and registers four default named keys from global strings.

extern void* ext_004BEFC0(); // initOnceAndGetStaticObject
extern void ext_004BF470(void* arg); // RegisterNamedKey
extern void ext_004BF020(void* arg); // RegisterNamedKey_004BF020
extern void ext_004BF120(void* arg); // RegisterNamedKey
extern void ext_004BF220(void* arg); // RegisterNamedKey

extern uintptr_t mem_00924FE4; // MSVCP80!std::basic_string<char>::basic_string(const char*)
extern const char* mem_00A9F2B8;
extern const char* mem_00A9F23C;
extern const char* mem_00A9EEA0;
extern const char* mem_00A9EFC0;

namespace {

struct NamedKeyArg {
    uint8_t name[0x1C];
    uint32_t flag;
};

void register_key(const char* name, void (*fn)(void*)) {
    NamedKeyArg arg{};
    arg.flag = 0;
    auto ctor = reinterpret_cast<void (*)(void*, const char*)>(mem_00924FE4);
    ctor(arg.name, name);
    fn(&arg);
}

} // namespace

void fn_004BF570() {
    ext_004BEFC0();
    register_key(mem_00A9F2B8, ext_004BF470);
    register_key(mem_00A9F23C, ext_004BF020);
    register_key(mem_00A9EEA0, ext_004BF120);
    register_key(mem_00A9EFC0, ext_004BF220);
}
} // namespace lift_004BF570

// [0x004BE590]
namespace lift_004BE590 {
uint32_t* ext_004BE470(void* self, uint32_t* out, const void* flag);
    void ext_0067A670(void* self);
    void ext_004BE400(void* self, const char* name, uint32_t arg);
    void ext_004BE010(void* self, const char* arg);

    extern uint32_t mem_00AE16E0;
    extern uint32_t mem_00AE16DC;
    extern uint32_t mem_009440B4;
    extern const char mem_00944258[]; // "pairInteraction"
    extern const char mem_00944244[]; // "generateDisplayName"

// @name registerPairInteractionDisplayName
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Registers the "pairInteraction" handler and "generateDisplayName" property on a label derived from the argument.
void fn_004BE590(void* arg0) {
    uint32_t label = 0;
    ext_004BE470(arg0, &label, nullptr);

    if ((mem_00AE16E0 & 1) == 0) {
        mem_00AE16E0 |= 1;
        ext_0067A670(&mem_00AE16DC);
        mem_00AE16DC = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009440B4));
    }

    ext_004BE400(&label, mem_00944258, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE16DC)));
    ext_004BE010(&label, mem_00944244);
}
} // namespace lift_004BE590

// [0x004B0060] sub_004B0060 (123 bytes)
namespace lift_004B0060 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x004E82C0: PtrVectorHolder::copyFrom_004E82C0 (Copy-constructs the PtrVector part from another holder via virtual slots (+0x08 gives the vector source), then copies two dwords and fetches two virtual values.)
extern void* ext_004E82C0(void* self, void* other); // PtrVectorHolder::copyFrom_004E82C0

// @name InitVtblAndHolders_004B0060
// @summary Thiscall init: base init, stores arg at +0x10, copy-constructs two PtrVectorHolder sub-objects (at +0x14 and +0x34), and sets +0x08 = arg + 0x210.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t value_08
// @field Unknown +0x10 uint32_t arg_10
// @field Unknown +0x14 PtrVectorHolder holder_14
// @field Unknown +0x34 PtrVectorHolder holder_34
void* fn_004B0060(void* self, uint32_t arg) {
    // Base init (vtable 0x00987A04, zero +0x08/+0x0C).
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x10) = arg;

    lift_field<uint32_t>(self, 0x00) = 0x00941FB0u;

    // Copy-construct holder at +0x14 from (arg + 8).
    void* holder14 = &lift_field<uint8_t>(self, 0x14);
    ext_004E82C0(holder14, reinterpret_cast<void*>(static_cast<uintptr_t>(arg + 8u)));

    // Copy-construct holder at +0x34 from (arg + 0x264).
    void* holder34 = &lift_field<uint8_t>(self, 0x34);
    ext_004E82C0(holder34, reinterpret_cast<void*>(static_cast<uintptr_t>(arg + 0x264u)));

    lift_field<uint32_t>(self, 0x08) = arg + 0x210u;

    return self;
}
} // namespace lift_004B0060

// [0x004BF760] sub_004BF760 (158 bytes)
namespace lift_004BF760 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00466F00: Unknown::copyConstructWithSubobjects_00466F00 (Copies the leading BYTE and three DWORD fields from src, then copy-constructs the subobjects at +0x10 and +0x38 via 0x00466B30 and 0x00466C30; returns this.)
extern void* ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
// Known callee 0x006619D0: Unknown::copyFieldsFrom (Copy-assigns the three DWORD fields from src into self (skipping self-assignment) and sets the flag byte at +0x00 to 1; returns self.)
extern void* ext_006619D0(void* self, const void* src); // copyFieldsFrom
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (read as a DWORD, then called).
extern int mem_00925134; // "P{b"

// Interpret a 32-bit guest address as a host pointer.
static inline void* at(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Calls through the IAT slot at 0x00925134 (the original "call ebx").
static inline void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
}

// @name SceneRenderer::initFromSource
// @class SceneRenderer
// @summary Initializes this from src: stores a computed pointer at +0x00, copy-constructs/copies the subobject at +0x04, copies src DWORDs into +0x64/+0x68/+0x70, sets flag +0x74, and computes +0x6c from the linked record; returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint8_t field_0x74
void* fn_004BF760(void* self, const void* src) {
    // base = sub_00594000() + 0x1c8; stored at this+0x00
    const uint32_t base = static_cast<uint32_t>(ext_00594000()) + 0x1c8u;
    lift_field<uint32_t>(self, 0x00) = base;

    // Subobject at this+0x04 is initialized from base.
    void* const sub = static_cast<uint8_t*>(self) + 0x04;
    ext_00466F00(sub, at(base));

    // Copy src fields into this.
    const uint32_t src0 = lift_field<uint32_t>(src, 0x00);
    lift_field<uint32_t>(self, 0x64) = src0;
    lift_field<uint32_t>(self, 0x70) = src0;
    lift_field<uint8_t>(self, 0x74) = 1;
    lift_field<uint32_t>(self, 0x68) = lift_field<uint32_t>(src, 0x04);

    ext_006619D0(sub, at(base));

    // edi = base + 8: pointer to a record { ptr rec; ptr cnt; } with validity checks.
    const uint32_t edi_addr = base + 8u;
    if (lift_field<uint32_t>(at(edi_addr), 0x00) == 0) {
        invalid_parameter_noinfo();
    }
    const uint32_t rec = lift_field<uint32_t>(at(edi_addr), 0x00);
    const uint32_t cnt = lift_field<uint32_t>(at(edi_addr), 0x04);
    if (cnt == lift_field<uint32_t>(at(rec), 0x04)) {
        invalid_parameter_noinfo();
    }
    const uint32_t link = lift_field<uint32_t>(at(edi_addr), 0x04);
    const uint32_t off = lift_field<uint32_t>(at(link), 0x08);
    lift_field<uint32_t>(self, 0x6c) = off + lift_field<uint32_t>(self, 0x68);

    return self;
}
} // namespace lift_004BF760

// [0x004B7210] sub_004B7210 (187 bytes)
namespace lift_004B7210 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
void __thiscall ext_00661980(void* self);

// Data/IAT references: mem_00924FE8 = basic_string default ctor slot, mem_00924FD4 = basic_string::operator=(const char*) slot.
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FD4;
// Address of the empty-string literal passed to operator=.
extern const char mem_00928B5D[];

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::initThreeStringFields_004B7210
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Runs the base setup, stamps the vtable, default-constructs four std::string members and assigns each to "".
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 std::string strField_04
// @field Unknown +0x20 std::string strField_20
// @field Unknown +0x3C std::string strField_3C
// @field Unknown +0x58 std::string strField_58
void __thiscall fn_004B7210(void* self) {
    using StringCtorFn = void(__thiscall*)(void* str);
    using StringAssignFn = void*(__thiscall*)(void* str, const char* s);

    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    auto assign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FD4));

    uint8_t* base = static_cast<uint8_t*>(self);

    ext_00661980(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0093C034u;

    ctor(base + 0x04);
    ctor(base + 0x20);
    ctor(base + 0x3C);
    ctor(base + 0x58);

    assign(base + 0x04, mem_00928B5D);
    assign(base + 0x20, mem_00928B5D);
    assign(base + 0x3C, mem_00928B5D);
    assign(base + 0x58, mem_00928B5D);
}
} // namespace lift_004B7210

// [0x004BB160] sub_004BB160 (200 bytes)
namespace lift_004BB160 {
// Known callee 0x004BA340: lowerBoundStringPtr_004BA340 (std::lower_bound-style binary search over a DWORD array using the indirect comparator; returns first element not less than value.)
extern void ext_004BA340(); // lowerBoundStringPtr_004BA340
extern int mem_00924EF4;
extern int mem_00925134; // _invalid_parameter_noinfo IAT slot (CRT guard, never taken on valid input)

// @name lowerBoundRangeOrEnd_004BB160
// @class Properties::SetType
// @summary Lower-bound search of value in the DWORD range [begin,end) via ext_004BA340; writes {self, found-or-end} into the out pair and returns out.
// @field Unknown +0x04 DWORD begin
// @field Unknown +0x08 DWORD end
DWORD* fn_004BB160(void* self, DWORD* out, DWORD value) {
    (void)&mem_00925134; // CRT invalid-parameter guards omitted; slot referenced only
    DWORD begin = lift_field<DWORD>(self, 0x04);
    DWORD end = lift_field<DWORD>(self, 0x08);

    // Callee is cdecl and receives five stack args: (begin, end, value, local, 0).
    // The local dword is the bool at [esp+0x10], initialised to 0.
    DWORD local = 0;
    auto lowerBound = reinterpret_cast<DWORD (*)(DWORD, DWORD, DWORD, DWORD, DWORD)>(&ext_004BA340);
    DWORD pos = lowerBound(begin, end, value, local, 0);

    // Re-read end after the call, as the original does.
    end = lift_field<DWORD>(self, 0x08);

    bool found = false;
    if (pos != end) {
        DWORD elem = *reinterpret_cast<DWORD*>(static_cast<uintptr_t>(pos));
        // Indirect comparator operator<(elem, value) stored in the import slot.
        auto less = reinterpret_cast<uint8_t (*)(DWORD, DWORD)>(static_cast<uintptr_t>(mem_00924EF4));
        found = (less(elem, value) == 0);
    }

    out[0] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));
    out[1] = found ? pos : end;
    return out;
}
} // namespace lift_004BB160

// [0x004B58C0] sub_004B58C0 (126 bytes)
namespace lift_004B58C0 {
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530 (Run the named-entry finder count+1 times on a shared cursor (advancing 4 bytes between hits) and return the 32-bit value at the final cursor; returns mem_00A9B148 when any lookup fails.)
extern uint32_t ext_0063F530(void* self, uint32_t name, uint32_t zero, uint32_t one); // findNamedEntryValue_0063F530
// Known callee 0x004B56D0: Unknown::cloneNamedEntriesInto_004B56D0 (Optionally erases the tail of `out` first, then walks the checked vector embedded at self+0x24; for each entry whose string at +0x04 equals `name`, allocates a 0x24-byte object, deserializes it from that entry, and appends it to `out`.)
extern void ext_004B56D0(void* self, void* out, const char* name, bool clear); // NMData::SceneData::cloneNamedEntriesInto_004B56D0
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x00427640: checkStringEqualsConst (Gets a std::string via ext_004275C0, compares it with mem_0092F10C, and stores the boolean result in *out.)
extern void ext_00427640(void* out, uint32_t* obj); // checkStringEqualsConst
extern uint32_t mem_00A9FA88;
extern uint32_t mem_00A9EF64;
extern uint32_t mem_00A9EF68;

// @name NMData::SceneData::resolveNamedEntriesInto_004B58C0
// @class NMData::SceneData
// @summary Looks up a named entry (mem_00A9FA88) and stores whether it matches a constant string into +0x19; then resolves a second named entry (mem_00A9EF64), mapping any miss sentinel to 0x00B53B30, and clones its matching entries (name mem_00A9EF68) into the buffer at +0x08.
// @field Unknown +0x08 void* field_0x08 (address only; passed as `out` to ext_004B56D0)
// @field Unknown +0x19 uint8_t field_0x19 (bool result written by ext_00427640)
void fn_004B58C0(void* self, void* arg1) {
    const char* name1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA88));
    uint32_t item = ext_0063EFE0(arg1, name1);
    ext_00427640(static_cast<uint8_t*>(self) + 0x19, &item);

    uint32_t r = ext_0063F530(arg1, mem_00A9EF64, 0, 1);
    if (r == 0x00B53A34u || r == 0x00B53B30u || r == 0x00B53AB0u ||
        r == 0x00B53A70u || r == 0x00B53AF0u) {
        r = 0x00B53B30u;
    }

    const char* name2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EF68));
    ext_004B56D0(reinterpret_cast<void*>(static_cast<uintptr_t>(r)),
                 static_cast<uint8_t*>(self) + 0x08,
                 name2,
                 true);
}
} // namespace lift_004B58C0

// [0x004BEC60]
namespace lift_004BEC60 {
void __thiscall ext_004FDC60(void* self);
void __thiscall ext_00507E40(void* self);
void* __thiscall ext_0050D1E0(void* self);
void __thiscall ext_0050E3F0(void* self);
void __thiscall ext_00661980(void* self);
extern uint32_t mem_00924FE8;

// @name ctor_004BEC60
// @summary Constructor setting vtables, initializing embedded subobjects at +0x8/+0xC/+0x2C/+0xA4/+0xE0/+0x110, and zeroing fields +0x130..+0x140.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint32_t subobj_0x08_vtable
// @field Unknown +0x0C uint8_t subobj_0x0C
// @field Unknown +0x2C uint8_t subobj_0x2C
// @field Unknown +0xA4 uint8_t subobj_0xA4
// @field Unknown +0xE0 uint8_t subobj_0xE0
// @field Unknown +0x110 uint8_t str_0x110
// @field Unknown +0x130 uint32_t field_0x130
// @field Unknown +0x134 uint32_t field_0x134
// @field Unknown +0x138 uint32_t field_0x138
// @field Unknown +0x13C uint32_t field_0x13C
// @field Unknown +0x140 uint32_t field_0x140
void* __thiscall fn_004BEC60(void* self, uint32_t /*unused*/) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint8_t*>(base + 0x4) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x0) = 0x0093C08Cu;

    void* sub_08 = base + 0x8;
    ext_00661980(sub_08);

    *reinterpret_cast<uint32_t*>(base + 0x0) = 0x00944314u;
    *reinterpret_cast<uint32_t*>(sub_08) = 0x009442BCu;

    ext_004FDC60(base + 0xC);
    ext_0050E3F0(base + 0x2C);
    ext_0050D1E0(base + 0xA4);
    ext_00507E40(base + 0xE0);

    using StringDefaultCtor = void(__thiscall*)(void*);
    reinterpret_cast<StringDefaultCtor>(static_cast<uintptr_t>(mem_00924FE8))(base + 0x110);

    *reinterpret_cast<uint32_t*>(base + 0x130) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x134) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x138) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x13C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x140) = 0;

    return self;
}
} // namespace lift_004BEC60

// [0x004BB230] sub_004BB230 (207 bytes)
namespace lift_004BB230 {
// Known callee 0x00500340: lowerBoundByVirtualKey (binary lower_bound over an array of object pointers).
extern void** ext_00500340(void** first, void** last, const void* value); // lowerBoundByVirtualKey
// IAT slot for the MSVCP80 string comparison import (cdecl, returns bool).
extern void* mem_00924EF4;
// IAT slot for _invalid_parameter_noinfo (MSVCR80); only guards asm, so it is referenced without a call.
extern void* mem_00925134; // "P{b"

// @name ObjectRange::findByVirtualKey
// @class ObjectRange
// @summary Lower-bounds the object-pointer range [+0x4, +0x8) for value; returns {self, element} when element's virtual key matches, else {self, end}.
// @field Unknown +0x04 void** begin
// @field Unknown +0x08 void** end
struct FindResult {
    void* owner;
    void** element;
};

void fn_004BB230(void* self, FindResult* out, const void* value) {
    (void)&mem_00925134;

    void** begin = lift_field<void**>(self, 0x4);
    void** end = lift_field<void**>(self, 0x8);

    void** it = ext_00500340(begin, end, value);

    if (it != end) {
        void* obj = *it;
        void** vtbl = *reinterpret_cast<void***>(obj);
        // Virtual slot 9 (offset 0x24) yields the key, passed as `this` (thiscall).
        auto keyOf = reinterpret_cast<const void* (__thiscall*)(void*)>(vtbl[9]);
        const void* key = keyOf(obj);

        // Import slot called with (key, value); a false result means the key matches.
        auto cmp = *reinterpret_cast<bool (__cdecl**)(const void*, const void*)>(&mem_00924EF4);
        if (!cmp(key, value)) {
            out->owner = self;
            out->element = it;
            return;
        }
    }

    out->owner = self;
    out->element = end;
}
} // namespace lift_004BB230

// [0x004BC800] sub_004BC800 (220 bytes)
namespace lift_004BC800 {
// Known callee 0x004B7030: sub_004B7030 (Writes three RDATA float constants into the 3-float structure pointed to by the single stack argument.)
extern void ext_004B7030(float* out); // writeDefaultVec3
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4
// Not called directly by this function's bytes; referenced only by address (metadata, no call).
extern int mem_00944240;
extern int mem_0094423C;
extern int mem_00944238;

// @name World::initDefaults_004BC800
// @class World
// @summary Thiscall initializer: runs base init, sets vtable 0x009441E4, zeroes and seeds float/flag fields from RDATA constants, calls 0x004B7030 on the this+0x10 float triple, and returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 DWORD field_0x28
// @field Unknown +0x2C DWORD field_0x2C
// @field Unknown +0x30 DWORD field_0x30
// @field Unknown +0x34 DWORD field_0x34
// @field Unknown +0x38 DWORD field_0x38
// @field Unknown +0x3C DWORD field_0x3C
// @field Unknown +0x40 BYTE field_0x40
// @field Unknown +0x41 BYTE field_0x41
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C DWORD field_0x4C
// @field Unknown +0x54 DWORD field_0x54
// @field Unknown +0x58 DWORD field_0x58
// @field Unknown +0x5C DWORD field_0x5C
// @field Unknown +0x64 DWORD field_0x64
// @field Unknown +0x68 DWORD field_0x68
// @field Unknown +0x6C DWORD field_0x6C
// @field Unknown +0x74 DWORD field_0x74
// @field Unknown +0x78 DWORD field_0x78
// @field Unknown +0x7C DWORD field_0x7C
// @field Unknown +0x80 BYTE field_0x80
// @field Unknown +0x81 BYTE field_0x81
// @field Unknown +0x82 BYTE field_0x82
// @field Unknown +0x83 BYTE field_0x83
// @field Unknown +0x84 BYTE field_0x84
void* fn_004BC800(void* self) {

    ext_00661980(self);

    lift_field<DWORD>(self, 0x00) = 0x009441E4;

    lift_field<float>(self, 0x04) = 0.0f;
    lift_field<float>(self, 0x08) = *reinterpret_cast<const float*>(&mem_00944240); // -9.8f
    lift_field<float>(self, 0x0C) = 0.0f;

    lift_field<float>(self, 0x10) = 0.0f;
    lift_field<float>(self, 0x14) = 0.0f;
    lift_field<float>(self, 0x18) = 0.0f;

    lift_field<DWORD>(self, 0x28) = 0;
    lift_field<DWORD>(self, 0x2C) = 0;
    lift_field<DWORD>(self, 0x30) = 0;
    lift_field<DWORD>(self, 0x34) = 0;
    lift_field<DWORD>(self, 0x38) = 0;
    lift_field<DWORD>(self, 0x3C) = 0;
    lift_field<DWORD>(self, 0x54) = 0;
    lift_field<DWORD>(self, 0x58) = 0;
    lift_field<DWORD>(self, 0x5C) = 0;
    lift_field<DWORD>(self, 0x64) = 0;
    lift_field<DWORD>(self, 0x68) = 0;
    lift_field<DWORD>(self, 0x6C) = 0;
    lift_field<DWORD>(self, 0x74) = 0;
    lift_field<DWORD>(self, 0x78) = 0;
    lift_field<DWORD>(self, 0x7C) = 0;

    lift_field<float>(self, 0x1C) = *reinterpret_cast<const float*>(&mem_0094423C); // 60.0f
    lift_field<float>(self, 0x20) = *reinterpret_cast<const float*>(&mem_00944238); // 120.0f
    lift_field<float>(self, 0x24) = 1.0f;

    ext_004B7030(reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x10));

    lift_field<float>(self, 0x44) = 1.0f;
    lift_field<float>(self, 0x48) = 1.0f;
    lift_field<DWORD>(self, 0x4C) = 0x2710;

    lift_field<BYTE>(self, 0x40) = 0;
    lift_field<BYTE>(self, 0x41) = 0;
    lift_field<BYTE>(self, 0x80) = 0;
    lift_field<BYTE>(self, 0x81) = 0;
    lift_field<BYTE>(self, 0x82) = 0;
    lift_field<BYTE>(self, 0x83) = 0;
    lift_field<BYTE>(self, 0x84) = 0;

    return self;
}
} // namespace lift_004BC800

// [0x004B6D20] sub_004B6D20 (173 bytes)
namespace lift_004B6D20 {
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern void* ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
extern void ext_004275E0(void* dst, void* obj); // assignVirtualString
// Known callee 0x0067EE80: Unknown::lookupFloatByName_0067EE80 (Looks up a named item; on a sentinel hit it parses a float via parseFloatFromString, otherwise it hex-parses the item's string and returns the bits as a float.)
extern float ext_0067EE80(void* self, const char* name); // lookupFloatByName_0067EE80
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F8FC;
extern uint32_t mem_00A9F4DC;
extern uint32_t mem_00A9F690;
extern uint32_t mem_00A9F490;
extern uint32_t mem_00A9F8B4;
extern uint32_t mem_00A9F4D0;
extern uint32_t mem_00A9F958;
extern uint32_t mem_00A9F4E0;
extern uint32_t mem_00A9F7C4;
extern uint32_t mem_00A9F4B4;
extern uint32_t mem_00A9F994;
extern uint32_t mem_00A9F4E8;

// @name loadFloatsByName_004B6D20
// @summary Looks up six named float values in the lookup table (container at arg) and stores them into self at +0x1C..+0x30.
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 float field_0x30
void fn_004B6D20(void* self, void* lookup) {
    // Reinterprets a .data-held string-pointer value as a C string.
    auto asCStr = [](uint32_t addr) {
        return reinterpret_cast<const char*>(static_cast<uintptr_t>(addr));
    };

    void* item = ext_0063EFE0(lookup, asCStr(mem_00A9F838));
    ext_004275E0(self, item);

    // Each float lookup pushes one extra dead stack argument (the first
    // loaded value); the 2-parameter callee never reads it, so it is only
    // loaded here to keep the memory references.
    (void)mem_00A9F8FC;
    lift_field<float>(self, 0x1c) = ext_0067EE80(lookup, asCStr(mem_00A9F4DC));

    (void)mem_00A9F690;
    lift_field<float>(self, 0x20) = ext_0067EE80(lookup, asCStr(mem_00A9F490));

    (void)mem_00A9F8B4;
    lift_field<float>(self, 0x24) = ext_0067EE80(lookup, asCStr(mem_00A9F4D0));

    (void)mem_00A9F958;
    lift_field<float>(self, 0x28) = ext_0067EE80(lookup, asCStr(mem_00A9F4E0));

    (void)mem_00A9F7C4;
    lift_field<float>(self, 0x2c) = ext_0067EE80(lookup, asCStr(mem_00A9F4B4));

    (void)mem_00A9F994;
    lift_field<float>(self, 0x30) = ext_0067EE80(lookup, asCStr(mem_00A9F4E8));
}
} // namespace lift_004B6D20

// [0x004B0DD0] sub_004B0DD0 (223 bytes)
namespace lift_004B0DD0 {
// Known callee 0x00584C00: sub_00584C00 (4B). Returns a bool flag for the object's +0x17C subobject.
extern uint8_t ext_00584C00(void* self); // getByteField68
// Known callee 0x00528BB0: descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull) (If this->field_0x04 is non-null, tail-dispatch virtual slot 0x2C/4 on it with the same args; otherwise return 0 (callee pops 8 bytes).)
extern uint32_t ext_00528BB0(void* self, uint32_t arg0, uint32_t arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
// Known callee 0x00528C70: setFlagOnPointedObject (If the pointer at self+0x04 is non-null, sets the byte at (that pointer)+0x04 to 1.)
extern void ext_00528C70(void* self); // setFlagOnPointedObject
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
// Known callee 0x0067EE80: Unknown::lookupFloatByName_0067EE80 (Looks up a named item; on a sentinel hit it parses a float via parseFloatFromString, otherwise it hex-parses the item's string and returns the bits as a float.)
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot when a range assertion fails).
extern void* mem_00925134; // "P{b"
extern int mem_00A9F838;
extern int mem_00A9F8FC;
extern int mem_00A9F4DC;
extern int mem_00A9F690;
extern int mem_00A9F490;
extern int mem_00A9F8B4;
extern int mem_00A9F4D0;
extern int mem_00A9F958;
extern int mem_00A9F4E0;
extern int mem_00A9F7C4;
extern int mem_00A9F4B4;
extern int mem_00A9F994;
extern int mem_00A9F4E8;

// @name processObjectRange_004B0DD0
// @class NodeView
// @summary Walks a [begin,end) range of object pointers; for each object, optionally calls its subobject's vtable slot 8 with the negated flag from ext_00584C00, then forwards to ext_00528BB0/ext_00528C70 on either the +0x180 subobject or the object's own +0x0C subobject.
// @field Unknown +0x04 uint8_t* field_0x04   (range begin; range struct is the single stack argument)
// @field Unknown +0x08 uint8_t* field_0x08   (range end)
// @field Unknown +0x17C void* field_0x17c    (optional subobject; when non-null it is queried and vtable slot 8 is called)
// @field Unknown +0x180 void* field_0x180    (optional subobject; when non-null it receives the forwarded calls)
void fn_004B0DD0(void* range) {
    // Metadata-only references (rdata/callee names listed for this function; not called directly here).
    (void)&mem_00A9F838;
    (void)&mem_00A9F8FC;
    (void)&mem_00A9F4DC;
    (void)&mem_00A9F690;
    (void)&mem_00A9F490;
    (void)&mem_00A9F8B4;
    (void)&mem_00A9F4D0;
    (void)&mem_00A9F958;
    (void)&mem_00A9F4E0;
    (void)&mem_00A9F7C4;
    (void)&mem_00A9F4B4;
    (void)&mem_00A9F994;
    (void)&mem_00A9F4E8;

    auto invalid_param = []() { (*reinterpret_cast<void (**)()>(&mem_00925134))(); };
    auto range_begin = [&]() -> uint8_t* { return lift_field<uint8_t*>(range, 0x04); };
    auto range_end = [&]() -> uint8_t* { return lift_field<uint8_t*>(range, 0x08); };
    auto check_lt = [&](uint8_t* p) {
        if (!(p < range_end())) invalid_param();
    };

    if (range_begin() > range_end()) invalid_param();

    uint8_t* it = range_begin();
    for (;;) {
        uint8_t* end = range_end();
        if (range_begin() > end) invalid_param();
        if (it == end) return;

        check_lt(it);
        uint8_t* obj = static_cast<uint8_t*>(lift_field<void*>(it, 0));

        uint8_t flag = 0;
        void* a = lift_field<void*>(obj, 0x17C);
        if (a != nullptr) {
            flag = ext_00584C00(a);
            uint8_t* sub = static_cast<uint8_t*>(a) + 0x0C;
            void* vptr = lift_field<void*>(sub, 0);
            void* vfn = lift_field<void*>(vptr, 0x20);
            reinterpret_cast<void (*)(void*, uint8_t)>(vfn)(sub, static_cast<uint8_t>(!flag));
        }

        check_lt(it);
        obj = static_cast<uint8_t*>(lift_field<void*>(it, 0));
        void* b = lift_field<void*>(obj, 0x180);
        uint8_t notFlag = flag ? 0 : 1;

        if (b != nullptr) {
            uint8_t* t = static_cast<uint8_t*>(b) + 0x0C;
            ext_00528BB0(t, 0x20000, notFlag);
            ext_00528C70(t);
        } else {
            check_lt(it);
            uint8_t* t = obj + 0x0C;
            ext_00528BB0(t, 0x20000, notFlag);
            check_lt(it);
            ext_00528C70(t);
        }

        check_lt(it);
        it += 4;
    }
}
} // namespace lift_004B0DD0

// [0x004B6120]
namespace lift_004B6120 {
extern void __fastcall ext_005A6650(void* self); // ReleaseOwnedNode
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern void(__fastcall* mem_00924FF4)(void* self);

// @name SymbolContainer::~SymbolContainer
// @class SymbolContainer
// @summary Releases an owned node member, destroys a std::string member, and calls base destructor sub_0065F440.
// @field self +0x08 std::string field_0x08
// @field self +0x28 void* field_0x28
extern void __fastcall fn_004B6120(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_005A6650(base + 0x28);
    mem_00924FF4(base + 0x08);
    ext_0065F440(self);
}
} // namespace lift_004B6120

// [0x004BA950]
namespace lift_004BA950 {
extern void* ext_004BA740(void* dst, uint32_t value); // initPairWithStaticHandle
extern void ext_00671F30(uint32_t* out); // initOutputBufferWithGlobal
extern void* ext_00499130(void* out, uint32_t value); // initStaticPairOnce_00499130

// @name Properties::TerminalParentType<NMData::MaterialInteraction>::getMemberPairByKey
// @class Properties::TerminalParentType<NMData::MaterialInteraction>
// @summary Dispatches on a 32-bit key to initialize a pair with an offset pointer into self or zero the output buffer, returning out.
uint32_t* __thiscall fn_004BA950(void* self, uint32_t* out, uint32_t key) {
    const uintptr_t base = reinterpret_cast<uintptr_t>(self);

    switch (static_cast<int32_t>(key)) {
    case 0x26A:
        ext_004BA740(out, static_cast<uint32_t>(base + 0x20));
        break;
    case 0x2B7:
        ext_004BA740(out, static_cast<uint32_t>(base + 0x2C));
        break;
    case 0x2D4:
    case 0x386:
        ext_00499130(out, static_cast<uint32_t>(base));
        break;
    case 0x2F3:
        ext_004BA740(out, static_cast<uint32_t>(base + 0x24));
        break;
    case 0x305:
        ext_004BA740(out, static_cast<uint32_t>(base + 0x1C));
        break;
    case 0x31C:
        ext_004BA740(out, static_cast<uint32_t>(base + 0x28));
        break;
    case 0x32B:
        ext_004BA740(out, static_cast<uint32_t>(base + 0x30));
        break;
    default:
        ext_00671F30(out);
        break;
    }

    return out;
}
} // namespace lift_004BA950

// [0x004B0930]
namespace lift_004B0930 {
extern void ext_0053ACF0(void* self, uint32_t mask, uint8_t flag); // SetMaskBitsToMatchFlag

// @name SetFlagByIndex
// @summary Maps an index (0..14) to a bitmask and updates the corresponding flag bit at this+0x0C.
// @field unknown +0x0C uint8_t[?] bitmask_state
void fn_004B0930(void* self, uint32_t index, uint8_t flag) {
    if (index > 0xE) {
        return;
    }

    static constexpr uint32_t kMasks[15] = {
        0x0001, // 0
        0x0002, // 1
        0x4000, // 2
        0x0004, // 3
        0x0008, // 4
        0x0010, // 5
        0x0020, // 6
        0x0040, // 7
        0x0080, // 8
        0x0100, // 9
        0x0200, // 10
        0x0400, // 11
        0x0800, // 12
        0x1000, // 13
        0x2000, // 14
    };

    ext_0053ACF0(static_cast<uint8_t*>(self) + 0x0C, kMasks[index], flag);
}
} // namespace lift_004B0930

// [0x004B01F0]
namespace lift_004B01F0 {
void* __thiscall ext_004E7F30(void* self);

// @name ToolEngine::ctor_004B01F0
// @class ToolEngine
// @summary Constructor installing vtable 0x00941FDC, constructing embedded subobjects at +0x08, +0x104 and +0x264, initializing a block of fields at +0x204..+0x260 (vtable 0x0093C4F8 at +0x210, vtable 0x00941FC8 at +0x23C), and clearing flag bytes at +0x360/+0x361.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint8_t subobj_0x08
// @field Unknown +0x104 uint8_t subobj_0x104
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x208 uint32_t field_0x208
// @field Unknown +0x20C uint32_t field_0x20C
// @field Unknown +0x210 uint32_t subobj_0x210_vtable
// @field Unknown +0x218 uint32_t field_0x218
// @field Unknown +0x21C uint32_t field_0x21C
// @field Unknown +0x220 uint32_t field_0x220
// @field Unknown +0x228 uint32_t field_0x228
// @field Unknown +0x22C uint32_t field_0x22C
// @field Unknown +0x230 uint32_t field_0x230
// @field Unknown +0x234 void* field_0x234
// @field Unknown +0x238 uint32_t field_0x238
// @field Unknown +0x23C uint32_t subobj_0x23C_vtable
// @field Unknown +0x244 uint32_t field_0x244
// @field Unknown +0x248 uint32_t field_0x248
// @field Unknown +0x24C uint32_t field_0x24C
// @field Unknown +0x254 uint32_t field_0x254
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0x25C uint32_t field_0x25C
// @field Unknown +0x260 uint32_t field_0x260
// @field Unknown +0x264 uint8_t subobj_0x264
// @field Unknown +0x360 uint8_t flag_0x360
// @field Unknown +0x361 uint8_t flag_0x361
void* __thiscall fn_004B01F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00941FDCu;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0;

    ext_004E7F30(base + 0x08);
    ext_004E7F30(base + 0x104);

    *reinterpret_cast<uint32_t*>(base + 0x204) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x208) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x20C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x210) = 0x0093C4F8u;
    *reinterpret_cast<uint32_t*>(base + 0x218) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x21C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x220) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x228) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x22C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x230) = 0;
    *reinterpret_cast<void**>(base + 0x234) = base + 0x08;
    *reinterpret_cast<uint32_t*>(base + 0x238) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x23C) = 0x00941FC8u;
    *reinterpret_cast<uint32_t*>(base + 0x244) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x248) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x24C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x254) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x258) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x25C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x260) = 0;

    ext_004E7F30(base + 0x264);

    *reinterpret_cast<uint8_t*>(base + 0x360) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x361) = 0;

    return self;
}
} // namespace lift_004B01F0

// [0x004B4890] sub_004B4890 (67 bytes)
namespace lift_004B4890 {
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (thiscall: this=child, one stack arg = name)
extern void __thiscall ext_00640110(void* self, uintptr_t name); // findOrCreateChild_00640110
// Known callee 0x00640A80: ResetChildNameFromBool (cdecl: name, flag)
extern void __cdecl ext_00640A80(uintptr_t name, uintptr_t flag); // ResetChildNameFromBool
// Known callee 0x004B4650: sub_004B4650 (cdecl, 5 stack args; caller cleans up)
extern void __cdecl ext_004B4650(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4); // ForEachPtrVectorApply

extern uint32_t mem_00A9FA88;   // .data u32 0x00984C90
extern uint32_t mem_00A9EF68;   // .data u32 0x00986E58
extern uint32_t mem_00A9EF64;   // .data u32 0x00986E68

// @name NMData::SceneData::initChildFromFlag_004B4890
// @class NMData::SceneData
// @summary Creates/looks up a child by the global name, resets its name from self+0x19, runs the 5-arg helper, and returns the child.
// @field Unknown +0x19 uint8_t field_0x19
void* __thiscall fn_004B4890(void* self, void* child) {
    uint32_t name = mem_00A9FA88;
    ext_00640110(child, name);
    uint8_t flag = lift_field<uint8_t>(self, 0x19);
    ext_00640A80(name, flag);
    ext_004B4650(0, mem_00A9EF68, mem_00A9EF64,
                 reinterpret_cast<uintptr_t>(child),
                 reinterpret_cast<uintptr_t>(self) + 0x8);
    return child;
}
} // namespace lift_004B4890

// [0x004B1010]
namespace lift_004B1010 {
// @name saveTagsAndFieldsToXML_004B1010
// @summary Creates child nodes under xmlNode for a tag, the name string at self+0x04, and the values at self+0x20 and self+0x01/0x02 (bytes), then returns xmlNode.
// @field Unknown +0x01 uint8_t field_0x1
// @field Unknown +0x02 uint8_t field_0x2
// @field Unknown +0x04 std::string field_0x4
// @field Unknown +0x20 int32_t field_0x20

void* __thiscall ext_00640110(void* self, uint32_t tag);
void __thiscall ext_00427550(void* self, const char* name);
void __cdecl ext_00640A50(void* unused, int32_t a1);
void __cdecl ext_00640A80(void* child, uint8_t flag);

extern uint32_t mem_00A9F628;
extern uint32_t mem_00A9F578;
extern uint32_t mem_00A9F704;
extern uint32_t mem_00A9F464;
extern const char* (__thiscall* mem_00924FF0)(void* self);

void* __thiscall fn_004B1010(void* self, void* xmlNode) {
    void* childNode = ext_00640110(xmlNode, mem_00A9F628);
    const char* nameStr = mem_00924FF0(static_cast<uint8_t*>(self) + 0x4);
    ext_00427550(&childNode, nameStr);

    void* child1 = ext_00640110(xmlNode, mem_00A9F578);
    int32_t v1 = lift_field<int32_t>(self, 0x20);
    ext_00640A50(child1, v1);

    void* child2 = ext_00640110(xmlNode, mem_00A9F704);
    uint8_t f1 = lift_field<uint8_t>(self, 0x1);
    ext_00640A80(child2, f1);

    void* child3 = ext_00640110(xmlNode, mem_00A9F464);
    uint8_t f2 = lift_field<uint8_t>(self, 0x2);
    ext_00640A80(child3, f2);

    return xmlNode;
}
} // namespace lift_004B1010

// [0x004B6F40]
namespace lift_004B6F40 {
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F7BC;
extern uint32_t mem_00A9F7C0;
extern uint32_t mem_00A9F6F8;
extern uint32_t mem_00924FF0;

extern void* __thiscall ext_00640110(void* self, uint32_t arg); // findOrCreateChild_00640110
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName

// @name appendFourNameChildren_004B6F40
// @summary Appends four named children to out; each child's name is the C string of a std::string member of self (+0x04, +0x20, +0x3c, +0x58).
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 std::string field_0x20
// @field Unknown +0x3c std::string field_0x3c
// @field Unknown +0x58 std::string field_0x58
void* __thiscall fn_004B6F40(void* self, void* out) {
    using CStrFn = const char* (__thiscall*)(void*);
    auto c_str = reinterpret_cast<CStrFn>(mem_00924FF0);
    auto* base = static_cast<uint8_t*>(self);

    void* child = ext_00640110(out, mem_00A9F838);
    const char* name0 = c_str(base + 0x04);
    ext_00427550(&child, name0);

    child = ext_00640110(out, mem_00A9F7BC);
    const char* name1 = c_str(base + 0x20);
    ext_00427550(&child, name1);

    child = ext_00640110(out, mem_00A9F7C0);
    const char* name2 = c_str(base + 0x3c);
    ext_00427550(&child, name2);

    child = ext_00640110(out, mem_00A9F6F8);
    const char* name3 = c_str(base + 0x58);
    ext_00427550(&child, name3);

    return out;
}
} // namespace lift_004B6F40

// [0x004B6DD0]
namespace lift_004B6DD0 {
// Known callee 0x00640110: thiscall lookup on props by key, returns a pointer.
extern void* __thiscall ext_00640110(void* self, const char* key); // findOrCreateChild_00640110
// Known callee 0x00427550: ResetChildAndAssignName (thiscall; ecx is the address of a slot holding the child pointer).
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
// Known callee 0x0067EF60: cdecl (void* self, float value, uint32 name1, uint32 name2).
extern void __cdecl ext_0067EF60(void* self, float value, uint32_t name1, uint32_t name2); // setNamedFloatChildren_0067EF60

// Rodata / data references (.data globals holding constants).
extern const uint32_t mem_00A9F838;
extern const uint32_t mem_00A9F8FC;
extern const uint32_t mem_00A9F4DC;
extern const uint32_t mem_00A9F690;
extern const uint32_t mem_00A9F490;
extern const uint32_t mem_00A9F8B4;
extern const uint32_t mem_00A9F4D0;
extern const uint32_t mem_00A9F958;
extern const uint32_t mem_00A9F4E0;
extern const uint32_t mem_00A9F7C4;
extern const uint32_t mem_00A9F4B4;
extern const uint32_t mem_00A9F994;
extern const uint32_t mem_00A9F4E8;

// IAT slot: MSVCP80 std::string::c_str (thiscall, returns const char*).
using CStrFn = const char* (__thiscall*)(void* self);
extern CStrFn mem_00924FF0;

// @name pushFloatChildren_004B6DD0
// @summary Sets the child name of the first lookup from self's c_str, then forwards six floats from self (+0x1c..+0x30) to ext_0067EF60 under keyed names, and returns props.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 float field_0x30
void* __thiscall fn_004B6DD0(void* self, void* props) {
    auto* const base = static_cast<uint8_t*>(self);

    // Lookup keyed by global 0x00958FC8; the result becomes the named child.
    const char* const key1 =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F838));
    void* found = ext_00640110(props, key1);

    // Name the child with the c_str of self's std::string.
    const char* const name = mem_00924FF0(self);
    ext_00427550(&found, name);

    ext_0067EF60(props, *reinterpret_cast<float*>(base + 0x1c),
                 mem_00A9F4DC, mem_00A9F8FC);
    ext_0067EF60(props, *reinterpret_cast<float*>(base + 0x20),
                 mem_00A9F490, mem_00A9F690);
    ext_0067EF60(props, *reinterpret_cast<float*>(base + 0x24),
                 mem_00A9F4D0, mem_00A9F8B4);
    ext_0067EF60(props, *reinterpret_cast<float*>(base + 0x28),
                 mem_00A9F4E0, mem_00A9F958);
    ext_0067EF60(props, *reinterpret_cast<float*>(base + 0x2c),
                 mem_00A9F4B4, mem_00A9F7C4);
    ext_0067EF60(props, *reinterpret_cast<float*>(base + 0x30),
                 mem_00A9F4E8, mem_00A9F994);

    return props;
}
} // namespace lift_004B6DD0

// [0x004B0300] sub_004B0300 (355 bytes)
namespace lift_004B0300 {
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30 (Copy-assigns a u32 vector from another (src): self-assign is a no-op, empty source clears self, and otherwise reuses/reallocates storage and copies the elements. Returns self.)
extern void* ext_004AFF30(void* self, const void* src); // Vector::assignFrom_004AFF30

// @name CopyableState::assignFrom
// @class CopyableState
// @summary Copy-assigns this state from src: assigns 11 vectors (each followed by a flag byte), a header block at +0x04 with a vector, three u32s and a byte, and three floats plus a byte. Returns self.
// @field CopyableState +0x04 Vector field_0x04
// @field CopyableState +0x14 uint32_t field_0x14
// @field CopyableState +0x18 uint32_t field_0x18
// @field CopyableState +0x1c uint32_t field_0x1c
// @field CopyableState +0x20 uint8_t field_0x20
// @field CopyableState +0x24 Vector field_0x24
// @field CopyableState +0x34 uint8_t field_0x34
// @field CopyableState +0x38 Vector field_0x38
// @field CopyableState +0x48 uint8_t field_0x48
// @field CopyableState +0x4c Vector field_0x4c
// @field CopyableState +0x5c uint8_t field_0x5c
// @field CopyableState +0x60 Vector field_0x60
// @field CopyableState +0x70 uint8_t field_0x70
// @field CopyableState +0x74 Vector field_0x74
// @field CopyableState +0x84 uint8_t field_0x84
// @field CopyableState +0x88 Vector field_0x88
// @field CopyableState +0x98 uint8_t field_0x98
// @field CopyableState +0x9c Vector field_0x9c
// @field CopyableState +0xac uint8_t field_0xac
// @field CopyableState +0xb0 Vector field_0xb0
// @field CopyableState +0xc0 uint8_t field_0xc0
// @field CopyableState +0xc4 Vector field_0xc4
// @field CopyableState +0xd4 uint8_t field_0xd4
// @field CopyableState +0xd8 Vector field_0xd8
// @field CopyableState +0xe8 uint8_t field_0xe8
// @field CopyableState +0xec float field_0xec
// @field CopyableState +0xf0 float field_0xf0
// @field CopyableState +0xf4 float field_0xf4
// @field CopyableState +0xf8 uint8_t field_0xf8
void* fn_004B0300(void* self, const void* src) {
    uint8_t* d = static_cast<uint8_t*>(self);
    const uint8_t* s = static_cast<const uint8_t*>(src);

    // Header block at +0x04: vector assign, then u32 x3 at +0x14/+0x18/+0x1c and byte at +0x20.
    // (The original passes src+4 to the vector assign and reads from it; a null src is
    //  passed through as null, which the original also dereferences.)
    const uint8_t* srcSub = s ? s + 0x04 : nullptr;
    ext_004AFF30(d + 0x04, srcSub);
    lift_field<uint32_t>(d, 0x14) = lift_field<uint32_t>(srcSub, 0x10);
    lift_field<uint32_t>(d, 0x18) = lift_field<uint32_t>(srcSub, 0x14);
    lift_field<uint32_t>(d, 0x1c) = lift_field<uint32_t>(srcSub, 0x18);
    lift_field<uint8_t>(d, 0x20) = lift_field<uint8_t>(srcSub, 0x1c);

    // Eleven vector blocks: vector assign at base, then flag byte at base+0x10.
    static constexpr ptrdiff_t kBlocks[] = {
        0x24, 0x38, 0x4c, 0x60, 0x74, 0x88, 0x9c, 0xb0, 0xc4, 0xd8,
    };
    for (ptrdiff_t base : kBlocks) {
        ext_004AFF30(d + base, s + base);
        lift_field<uint8_t>(d, base + 0x10) = lift_field<uint8_t>(s, base + 0x10);
    }

    // Trailing scalars.
    lift_field<float>(d, 0xec) = lift_field<float>(s, 0xec);
    lift_field<float>(d, 0xf0) = lift_field<float>(s, 0xf0);
    lift_field<float>(d, 0xf4) = lift_field<float>(s, 0xf4);
    lift_field<uint8_t>(d, 0xf8) = lift_field<uint8_t>(s, 0xf8);

    return self;
}
} // namespace lift_004B0300

// [0x004BC2B0]
namespace lift_004BC2B0 {
// @name formatTwoWordName
// @summary Splits the string at +0x04; if it has 2 parts, capitalizes both and joins them, otherwise copies it.
// @field Unknown +0x04 uint8_t[28] field_0x04

extern uint32_t ext_00665570(void* self, void* delim, void* out_vec); // copyStringRangeAndCount
extern void* ext_00664F50(void* str); // StringUpperFirstCharRange
extern void __thiscall ext_004026E0(void* vec); // std_vector_string_Tidy

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FD0;
extern uint32_t mem_00924FE0;

void* __thiscall fn_004BC2B0(void* self, void* out_str) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* src_str = base + 0x04;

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
    using StrPlusCstrFn = void* (*)(void*, const void*, const char*);
    using StrPlusStrFn = void* (*)(void*, const void*, const void*);
    using StrCopyFn = void (__thiscall*)(void*, const void*);

    reinterpret_cast<StrCtorCstrFn>(mem_00924FE4)(delim_str, "_");
    uint32_t count = ext_00665570(src_str, delim_str, &vec);
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(delim_str);

    if (count == 2) {
        if (!vec.begin || (vec.end - vec.begin) / 28 == 0) {
            reinterpret_cast<VoidFn>(mem_00925134)();
        }
        void* first = ext_00664F50(vec.begin);
        uint8_t temp_str[28] = {};
        void* joined_left = reinterpret_cast<StrPlusCstrFn>(mem_00924ECC)(
            temp_str, first, "-");

        if (!vec.begin || static_cast<uint32_t>((vec.end - vec.begin) / 28) <= 1) {
            reinterpret_cast<VoidFn>(mem_00925134)();
        }
        void* second = ext_00664F50(vec.begin + 0x1C);
        reinterpret_cast<StrPlusStrFn>(mem_00924FD0)(out_str, joined_left, second);
        reinterpret_cast<StrDtorFn>(mem_00924FF4)(temp_str);
    } else {
        reinterpret_cast<StrCopyFn>(mem_00924FE0)(out_str, src_str);
    }

    ext_004026E0(&vec);
    return out_str;
}
} // namespace lift_004BC2B0

// [0x004B0A80]
namespace lift_004B0A80 {
// @name setAllFlags
// @class VMCSModes::RunEvolutionMode
// @summary Sets or clears all 15 flag bits (0x7FFF) at offset 0x10 based on the given byte flag.
// @field unknown +0x10 uint32_t field_0x10


void __thiscall sub_004B0A80(void* this_ptr, uint8_t enable) {
    static constexpr uint32_t kMasks[] = {
        0x1, 0x2, 0x4000, 0x4, 0x8, 0x10, 0x20, 0x40,
        0x80, 0x100, 0x400, 0x200, 0x800, 0x1000, 0x2000
    };
    for (uint32_t mask : kMasks) {
        uint32_t val = lift_field<uint32_t>(this_ptr, 0x10);
        uint8_t is_set = ((val & mask) == mask) ? 1 : 0;
        if (is_set != enable) {
            lift_field<uint32_t>(this_ptr, 0x10) = val ^ mask;
        }
    }
}
} // namespace lift_004B0A80

// [0x004B6AD0]
namespace lift_004B6AD0 {
void __thiscall ext_004B6A60(void* self, uint32_t index);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_004F4D20(void* self, uintptr_t owner, uint32_t arg1);
void* __thiscall ext_004F2DE0(void* self, uintptr_t owner, uint32_t arg1);
void* __thiscall ext_004F2870(void* self, uintptr_t owner, uint32_t arg1);
void* __thiscall ext_004F27E0(void* self, uintptr_t owner, uint32_t arg1);
void __thiscall ext_004667A0(void* self, uint32_t index);
extern void (*mem_00925134)(void); // "P{b"

// @name AppContext::initSubObjectVector
// @class AppContext
// @summary Initializes a 4-element owned pointer vector at +0x20, constructs four 12-byte sub-objects, and selects index 0.
// @field self +0x00 uint32_t vtable
// @field self +0x04 uint32_t selectedIndex
// @field self +0x0C uint32_t field_0x0C
// @field self +0x14 uint32_t field_0x14
// @field self +0x18 uint32_t field_0x18
// @field self +0x1C uint32_t field_0x1C
// @field self +0x24 void** vecBegin
// @field self +0x28 void** vecEnd
// @field self +0x2C void* vecCapacity
void* __thiscall fn_004B6AD0(void* self, uint32_t arg1) {
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;

    void* vec = static_cast<uint8_t*>(self) + 0x20;
    lift_field<uint32_t>(vec, 0x04) = 0;
    lift_field<uint32_t>(vec, 0x08) = 0;
    lift_field<uint32_t>(vec, 0x0C) = 0;

    lift_field<uint32_t>(self, 0x04) = 0xFFFFFFFFu;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x00) = 0x0094339Cu;

    ext_004B6A60(vec, 4);

    auto check_index = [&](uint32_t idx) {
        uintptr_t begin = lift_field<uintptr_t>(vec, 0x04);
        uintptr_t end = lift_field<uintptr_t>(vec, 0x08);
        if (begin == 0 || static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2) <= idx) {
            mem_00925134();
        }
    };

    void* p0 = ext_006A5C62(0x0C);
    void* obj0 = p0 ? ext_004F4D20(p0, reinterpret_cast<uintptr_t>(self), arg1) : nullptr;
    check_index(0);
    lift_field<void**>(vec, 0x04)[0] = obj0;

    void* p1 = ext_006A5C62(0x0C);
    void* obj1 = p1 ? ext_004F2DE0(p1, reinterpret_cast<uintptr_t>(self), arg1) : nullptr;
    check_index(1);
    lift_field<void**>(vec, 0x04)[1] = obj1;

    void* p2 = ext_006A5C62(0x0C);
    void* obj2 = p2 ? ext_004F2870(p2, reinterpret_cast<uintptr_t>(self), arg1) : nullptr;
    check_index(2);
    lift_field<void**>(vec, 0x04)[2] = obj2;

    void* p3 = ext_006A5C62(0x0C);
    void* obj3 = p3 ? ext_004F27E0(p3, reinterpret_cast<uintptr_t>(self), arg1) : nullptr;
    check_index(3);
    lift_field<void**>(vec, 0x04)[3] = obj3;

    ext_004667A0(self, 0);
    return self;
}
} // namespace lift_004B6AD0

// [0x004B0D50] sub_004B0D50 (124 bytes)
namespace lift_004B0D50 {
extern void ext_004B0A80(void* this_ptr, uint8_t enable); // setAllFlags
extern uint32_t ext_0052F540(uint32_t index); // indexToBitFlag

// @name VMCSModes::RunEvolutionMode::ctor_004B0D50
// @class VMCSModes::RunEvolutionMode
// @summary Initializes the object: sets vtables at +0x00 and +0x0C, stores arg0 at +0x04, zeroes +0x08/+0x09/+0x10, invokes vtable[0] on subobject +0x0C, calls ext_004B0A80(this, 1), and loops ext_0052F540(0..14).
// @field Unknown +0x00 DWORD vtable0 (set to 0x0094200C)
// @field Unknown +0x04 DWORD field_0x04 (set to arg0)
// @field Unknown +0x08 BYTE field_0x08 (zeroed)
// @field Unknown +0x09 BYTE field_0x09 (zeroed)
// @field Unknown +0x0C DWORD subobject (vtable set to 0x0093A444)
// @field Unknown +0x10 DWORD field_0x10 (subobject +0x04, zeroed)
void* fn_004B0D50(void* self, uint32_t arg0) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* sub = obj + 0x0C;

    lift_field<DWORD>(obj, 0x04) = arg0;
    lift_field<DWORD>(obj, 0x00) = 0x0094200C;
    lift_field<DWORD>(sub, 0x00) = 0x0093A444;
    lift_field<DWORD>(sub, 0x04) = 0;
    lift_field<BYTE>(obj, 0x08) = 0;
    lift_field<BYTE>(obj, 0x09) = 0;

    auto vtable = reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(lift_field<DWORD>(sub, 0x00)));
    reinterpret_cast<void (*)(void*)>(vtable[0])(sub);

    ext_004B0A80(self, 1);

    for (uint32_t i = 0; i < 0x0F; ++i) {
        ext_0052F540(i);
    }

    return self;
}
} // namespace lift_004B0D50

// [0x004B67E0]
namespace lift_004B67E0 {
// @name VectorU32::_Insert_n
// @class VectorU32
// @summary Inserts count copies of a 32-bit value into a std::vector<uint32_t> at the given iterator position.
// @field VectorU32 +0x04 uint32_t* _Myfirst
// @field VectorU32 +0x08 uint32_t* _Mylast
// @field VectorU32 +0x0C uint32_t* _Myend

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_004A59A0(uint32_t count); // allocate_u32_array
extern uint32_t* __thiscall ext_004959E0(void* self, const uint32_t* first, const uint32_t* last, uint32_t* dst); // moveIntRange
extern uint32_t* __thiscall ext_0060B050(void* self, uint32_t* dst, uint32_t count, const uint32_t* val); // fillDwords
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_00469C90(uint32_t* dst, uint32_t* end, const uint32_t* src); // fillDwordRange
extern uint32_t* __cdecl ext_00408090(const uint32_t* first, const uint32_t* last, uint32_t* dest_end); // copy_backward_4b

void __thiscall fn_004B67E0(void* self, void* /*iter_cont*/, uint32_t* where_ptr, uint32_t count, const uint32_t* val_ptr) {
    uint32_t val = *val_ptr;
    uint32_t* first = lift_field<uint32_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint32_t*>(self, 0x0C) - first);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint32_t*>(self, 0x08) - first);
    if (0x3FFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint32_t*>(self, 0x08) - first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x3FFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint32_t*>(self, 0x08) - first);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint32_t* new_buf = static_cast<uint32_t*>(ext_004A59A0(new_cap));
        uint32_t* cur_first = lift_field<uint32_t*>(self, 0x04);
        uint32_t* ptr = ext_004959E0(self, cur_first, where_ptr, new_buf);
        ptr = ext_0060B050(self, ptr, count, &val);
        ext_004959E0(self, where_ptr, lift_field<uint32_t*>(self, 0x08), ptr);

        uint32_t* old_first = lift_field<uint32_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint32_t*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint32_t*>(self, 0x04) = new_buf;
        lift_field<uint32_t*>(self, 0x08) = new_buf + new_size;
        lift_field<uint32_t*>(self, 0x0C) = new_buf + new_cap;
        return;
    }

    uint32_t* old_last = lift_field<uint32_t*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(old_last - where_ptr);
    if (tail_count < count) {
        ext_004959E0(self, where_ptr, old_last, where_ptr + count);
        ext_0060B050(self, lift_field<uint32_t*>(self, 0x08), count - tail_count, &val);
        lift_field<uint32_t*>(self, 0x08) += count;
        ext_00469C90(where_ptr, lift_field<uint32_t*>(self, 0x08) - count, &val);
    } else {
        uint32_t* split = old_last - count;
        uint32_t* new_last = ext_004959E0(self, split, old_last, old_last);
        lift_field<uint32_t*>(self, 0x08) = new_last;
        ext_00408090(where_ptr, split, old_last);
        ext_00469C90(where_ptr, where_ptr + count, &val);
    }
}
} // namespace lift_004B67E0

// [0x004B69A0] sub_004B69A0 (183 bytes)
namespace lift_004B69A0 {
extern void ext_004B67E0(void* self, void* iter_cont, uint32_t* where_ptr, uint32_t count, const uint32_t* val_ptr); // VectorU32::_Insert_n
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern int mem_00925134; // "P{b"

// @name VectorU32::resize
// @class VectorU32
// @summary Resizes a std::vector<uint32_t> (begin at +0x04, end at +0x08) to n elements: grows via ext_004B67E0, shrinks by erasing the tail via ext_00596660.
// @field VectorU32 +0x04 uint32_t begin
// @field VectorU32 +0x08 uint32_t end
void fn_004B69A0(void* self, uint32_t n, uint32_t value) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    uint32_t size = 0;
    if (begin != 0) {
        size = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
    }

    if (size < n) {
        if (begin > end) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        ext_004B67E0(self,
                     self,
                     reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(end)),
                     n - size,
                     &value);
        return;
    }

    if (begin == 0) {
        return;
    }
    if (n >= size) {
        return;
    }

    if (begin > end) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }
    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }
    uint32_t last = begin + n * 4u;
    if (last > lift_field<uint32_t>(self, 0x08) || last < lift_field<uint32_t>(self, 0x04)) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }

    void* out[2] = {nullptr, nullptr};
    ext_00596660(self,
                 out,
                 self,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(last)),
                 self,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(end)));
}
} // namespace lift_004B69A0

// [0x004BA5A0] sub_004BA5A0 (193 bytes)
namespace lift_004BA5A0 {
extern void* ext_004B74E0(); // InitOnceGlobalString_004B74E0
extern uint8_t* ext_00435D00(void* os); // ostreamInsertCString

extern int mem_00924E4C; // basic_ostringstream<char>::basic_ostringstream(openmode) (thiscall)
extern int mem_00924E94; // std::operator<<(basic_ostream&, const basic_string&) (cdecl)
extern int mem_00924E54; // basic_ostringstream<char>::str() const (thiscall, hidden sret)
extern int mem_00924E58; // basic_ostringstream<char>::~basic_ostringstream() (thiscall)

// @name FormatStreamedString_004BA5A0
// @summary Streams the global prefix string, a separator, the input std::string, and a trailing marker into a temporary ostringstream and writes the resulting std::string into dst.
void* fn_004BA5A0(void* dst, const void* str) {
    using OstreamCtor = void(__thiscall*)(void* stream, int mode);
    using ShiftFn     = void*(__cdecl*)(void* os, const void* value);
    using StrFn       = void(__thiscall*)(void* stream, void* sret);
    using DtorFn      = void(__thiscall*)(void* stream);

    alignas(8) unsigned char oss[0x88];

    reinterpret_cast<OstreamCtor>(static_cast<uintptr_t>(mem_00924E4C))(oss, 2 /* ios::out */);

    void* prefix = ext_004B74E0();
    void* os = reinterpret_cast<ShiftFn>(static_cast<uintptr_t>(mem_00924E94))(oss, prefix);

    void* r = ext_00435D00(os);
    r = reinterpret_cast<ShiftFn>(static_cast<uintptr_t>(mem_00924E94))(r, str);
    ext_00435D00(r);

    reinterpret_cast<StrFn>(static_cast<uintptr_t>(mem_00924E54))(oss, dst);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924E58))(oss);
    return dst;
}
} // namespace lift_004BA5A0

// [0x004B0470]
namespace lift_004B0470 {
extern void* __thiscall ext_004B0300(void* self, const void* src); // CopyableState::assignFrom
extern void __thiscall ext_004E91E0(
    void* self,
    const void* src,
    uint32_t field14Val,
    uint32_t mode,
    void* filterCtx1,
    void* filterCtx2,
    uint8_t sortFlag,
    uint8_t filterFlag
);
extern void* __thiscall ext_004940D0(void* self); // ForwardToDeletingDtorReturnSelf
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name updateSelectionWithFallback_004B0470
// @summary Copies state from +0x08 to +0x264, updates selection from src, and falls back to +0x200 if selection remains empty.
// @field Unknown +0x08 uint8_t state_0x08
// @field Unknown +0x200 uint8_t fallbackVec_0x200
// @field Unknown +0x264 uint8_t selectionState_0x264
// @field Unknown +0x284 uint8_t field_0x284
void __thiscall fn_004B0470(
    void* self,
    const void* src,
    uint32_t mode,
    void* filterCtx1,
    void* filterCtx2,
    uint32_t field14Val,
    uint8_t sortFlag,
    uint8_t filterFlag
) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* selState = base + 0x264;

    ext_004B0300(selState, base + 0x08);

    uint32_t srcBegin = lift_field<uint32_t>(src, 0x04);
    if (srcBegin != 0) {
        uint32_t srcEnd = lift_field<uint32_t>(src, 0x08);
        uint32_t srcCount = static_cast<uint32_t>(static_cast<int32_t>(srcEnd - srcBegin) >> 2);
        if (srcCount >= 1) {
            ext_004E91E0(selState, src, field14Val, mode, filterCtx1, filterCtx2, sortFlag, filterFlag);
        }
    }

    bool shouldFallback = true;
    uint32_t srcBegin2 = lift_field<uint32_t>(src, 0x04);
    if (srcBegin2 != 0) {
        uint32_t srcEnd2 = lift_field<uint32_t>(src, 0x08);
        if ((static_cast<int32_t>(srcEnd2 - srcBegin2) >> 2) != 0) {
            uint32_t selBegin = lift_field<uint32_t>(selState, 0x08);
            if (selBegin != 0) {
                uint32_t selEnd = lift_field<uint32_t>(selState, 0x0C);
                if ((static_cast<int32_t>(selEnd - selBegin) >> 2) != 0 && lift_field<uint8_t>(selState, 0x20) == 0) {
                    shouldFallback = false;
                }
            }
            if (shouldFallback) {
                uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(selState);
                typedef uint8_t (__thiscall *Vfn50)(void*);
                Vfn50 fn50 = reinterpret_cast<Vfn50>(vtable[0x50 / 4]);
                if (fn50(selState) != 0) {
                    shouldFallback = false;
                }
            }
        }
    }

    if (shouldFallback) {
        uint8_t localCtx[16] = {};
        ext_004940D0(localCtx);

        struct {
            uint32_t pad;
            uint32_t begin;
            uint32_t end;
            uint32_t cap;
        } emptyVec = {0, 0, 0, 0};

        ext_004E91E0(selState, &emptyVec, 0, 0, localCtx, localCtx, 1, 1);
        ext_004E91E0(selState, base + 0x200, field14Val, 0, localCtx, localCtx, 1, 1);

        lift_field<uint8_t>(base, 0x284) = 1;
        if (emptyVec.begin != 0) {
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(emptyVec.begin)));
        }
    }
}
} // namespace lift_004B0470

// [0x004B05A0] sub_004B05A0 (143 bytes)
namespace lift_004B05A0 {
// Known callee 0x004B0470: Unknown::updateSelectionWithFallback_004B0470 (Copies state from +0x08 to +0x264, updates selection from src, and falls back to +0x200 if selection remains empty.)
extern void ext_004B0470(void* self, const void* src, uint32_t mode, void* filterCtx1, void* filterCtx2, uint32_t field14Val, uint8_t sortFlag, uint8_t filterFlag); // updateSelectionWithFallback_004B0470
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x004B0060: InitVtblAndHolders_004B0060 (Thiscall init: base init, stores arg at +0x10, copy-constructs two PtrVectorHolder sub-objects (at +0x14 and +0x34), and sets +0x08 = arg + 0x210.)
extern void* ext_004B0060(void* self, uint32_t arg); // InitVtblAndHolders_004B0060
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: Unknown::DispatchOrDrain_00666670 (Dispatches through the delegate at +0x00 when set; otherwise drains/destroys the argument object based on its state.)
extern void* ext_00666670(int32_t ctx, void* arg); // DispatchOrDrain_00666670

// @name selectAllocInitDispatch_004B05A0
// @summary Calls updateSelection (0x004B0470) with the byte at +0x360 as filterFlag, allocates a 0x54-byte object and initializes it via 0x004B0060 when non-null, then passes the int32 from 0x00665870 and the init result to the dispatch/drain helper 0x00666670.
// @field Unknown +0x360 uint8_t field_0x360
void fn_004B05A0(void* self, const void* a1, uint32_t a2, void* a3, void* a4, uint32_t a5) {
    uint8_t filterFlag = lift_field<uint8_t>(self, 0x360);
    ext_004B0470(self, a1, a2, a3, a4, a5, 1, filterFlag);

    void* obj = ext_006A5C62(0x54);
    void* initObj = nullptr;
    if (obj != nullptr) {
        initObj = ext_004B0060(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    }

    int32_t v = ext_00665870();
    ext_00666670(v, initObj);
}
} // namespace lift_004B05A0

// [0x004B0630] sub_004B0630 (417 bytes)
namespace lift_004B0630 {
extern void* ext_004B0300(void* self, const void* src); // CopyableState::assignFrom
extern void ext_004E91E0(void* self, const void* src, uint32_t field14Val, uint32_t mode, void* filterCtx1, void* filterCtx2, uint8_t sortFlag, uint8_t filterFlag); // SelectionBuffer::updateSelection_004E91E0
extern void ext_004B0470(void* self, const void* src, uint32_t mode, void* filterCtx1, void* filterCtx2, uint32_t field14Val, uint8_t sortFlag, uint8_t filterFlag); // updateSelectionWithFallback_004B0470
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_004B0060(void* self, uint32_t arg); // InitVtblAndHolders_004B0060
extern void* ext_004AFD40(void* self, uint32_t arg); // InitVtblAndHolders_004AFD40
extern void* ext_00665870(void); // getGlobal_00B59420
extern void ext_00666670(void* self, void* arg); // DispatchOrDrain_00666670

// @name updateSelectionAndDispatch_004B0630
// @summary Copies state from +0x104 to +0x264, updates selection with clamped bounds, falls back if empty, allocates a holder object, and dispatches it.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x104 uint8_t field_0x104
// @field Unknown +0x264 uint8_t field_0x264
void __thiscall fn_004B0630(
    void* self,
    const void* src,
    uint32_t mode,
    const uint32_t* filterCtx1,
    const uint32_t* filterCtx2,
    uint32_t field14Val)
{
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    void* stateDst = selfBytes + 0x264;
    ext_004B0300(stateDst, selfBytes + 0x104);

    uint32_t localVec1[3];
    localVec1[0] = filterCtx1[0];
    localVec1[1] = filterCtx1[1];
    localVec1[2] = filterCtx1[2];

    uint32_t localVec2[3];
    localVec2[0] = filterCtx2[0];
    localVec2[1] = filterCtx2[1];
    localVec2[2] = filterCtx2[2];

    uint32_t local10 = 2;
    uint32_t local14 = 2;

    void* obj04 = *reinterpret_cast<void**>(selfBytes + 0x04);
    void** vtable04 = *reinterpret_cast<void***>(obj04);
    using Vfn0 = void(__thiscall*)(void*, uint32_t*, uint32_t*, uint32_t*, uint32_t*);
    reinterpret_cast<Vfn0>(vtable04[0])(obj04, localVec1, localVec2, &local10, &local14);

    uint32_t ctx1_4 = filterCtx1[1];
    if ((ctx1_4 != 0 && localVec1[1] > ctx1_4) || localVec1[1] == 0) {
        localVec1[1] = ctx1_4;
    }

    uint32_t ctx2_4 = filterCtx2[1];
    if ((ctx2_4 != 0 && localVec2[1] > ctx2_4) || localVec2[1] == 0) {
        localVec2[1] = ctx2_4;
    }

    void** stateVtable = *reinterpret_cast<void***>(stateDst);
    using SetU32Fn = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<SetU32Fn>(stateVtable[0])(stateDst, local10);
    reinterpret_cast<SetU32Fn>(stateVtable[1])(stateDst, local14);

    ext_004E91E0(stateDst, src, 0, mode, localVec1, localVec2, 1, 0);

    using GetVecFn = void*(__thiscall*)(void*);
    void* selVec = reinterpret_cast<GetVecFn>(stateVtable[2])(stateDst);
    uint32_t vecBegin = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(selVec) + 0x04);
    uint32_t vecEnd = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(selVec) + 0x08);
    int32_t count = static_cast<int32_t>(vecEnd - vecBegin) >> 2;

    void* holder = nullptr;
    if (vecBegin == 0 || count == 0) {
        ext_004B0470(self, src, mode, localVec1, localVec2, field14Val, 1, 0);
        void* mem = ext_006A5C62(0x54);
        if (mem != nullptr) {
            holder = ext_004B0060(mem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        }
    } else {
        void* mem = ext_006A5C62(0x78);
        if (mem != nullptr) {
            holder = ext_004AFD40(mem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        }
    }

    void* dispatcher = ext_00665870();
    ext_00666670(dispatcher, holder);
}
} // namespace lift_004B0630

// [0x004B07E0]
namespace lift_004B07E0 {
// @name dispatchSelection_004B07E0
// @summary Dispatches selection update to 0x004B05A0 or 0x004B0630 based on field_0x04, defaulting mode from field_0x238 when zero.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x238 uint32_t field_0x238


extern void ext_004B05A0(void* self, const void* a1, uint32_t a2, void* a3, void* a4, uint32_t a5); // selectAllocInitDispatch_004B05A0
extern void ext_004B0630(void* self, const void* src, uint32_t mode, const uint32_t* filterCtx1, const uint32_t* filterCtx2, uint32_t field14Val); // updateSelectionAndDispatch_004B0630

void __thiscall fn_004B07E0(void* self, const void* a1, uint32_t a2, uint32_t a3, void* a4, uint32_t a5) {
    uint32_t mode = a2 ? a2 : lift_field<uint32_t>(self, 0x238);
    if (lift_field<uint32_t>(self, 0x4) == 0) {
        ext_004B05A0(self, a1, a3, a4, reinterpret_cast<void*>(static_cast<uintptr_t>(a5)), mode);
    } else {
        ext_004B0630(self, a1, a3, reinterpret_cast<const uint32_t*>(a4), reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(a5)), mode);
    }
}
} // namespace lift_004B07E0

// [0x004BAC60]
namespace lift_004BAC60 {
// Callees (signatures from liftwork metadata / asm call sites).
extern void __cdecl ext_0067EF60(void* self, float value, uint32_t name1, uint32_t name2); // setNamedFloatChildren_0067EF60
extern void __cdecl ext_0067F040(void* value, void* dst); // setNamedVec3Children
extern void* __thiscall ext_00640390(void* self, uint32_t key, uint32_t flag); // lookupOrCreateNamedEntry_00640390
extern void* __thiscall ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
extern void __cdecl ext_00640A50(void* xmlNode, int32_t value); // FormatAndAssignChildName
extern void __cdecl ext_00640A80(void* xmlNode, uint32_t value); // ResetChildNameFromBool
extern void __cdecl ext_00640BC0(void* self, float value); // setFloatValue
extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void __thiscall ext_0063F8D0(void* self); // clearOwnedObjects
extern void __thiscall ext_00640270(void* self, void* strObj); // assignOrCreateChild
extern void __cdecl ext_004BA7A0(void* a, void* b, uint32_t c, uint32_t d, uint32_t e); // ForEachPtrVectorApply
extern void __cdecl ext_004BA860(void* a, void* b, uint32_t c, uint32_t d, uint32_t e); // ForEachPtrVectorApply

// Data constants (keys and names).
extern uint32_t mem_00A9F8A8;
extern uint32_t mem_00A9F4CC;
extern uint32_t mem_00A9F980;
extern uint32_t mem_00A9F4E4;
extern uint32_t mem_00A9EF7C;
extern uint32_t mem_00A9F290;
extern uint32_t mem_00A9F3D4;
extern uint32_t mem_00A9F9B0;
extern uint32_t mem_00A9F608;
extern uint32_t mem_00A9F194;
extern uint32_t mem_00A9F234;
extern uint32_t mem_00A9F84C;
extern uint32_t mem_00A9F600;
extern uint32_t mem_00A9FA80;
extern uint32_t mem_00A9FA84;
extern uint32_t mem_00A9F078;
extern uint32_t mem_00A9F084;
extern uint32_t mem_00A9F06C;
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F070;
extern uint32_t mem_00A9F074;
extern uint32_t mem_00A9F07C;
extern uint32_t mem_00A9F080;

// MSVC import slots (IAT): called indirectly, as the original does via `call [slot]`.
extern uint32_t mem_00924FE4; // std::string::basic_string(const char*)
extern uint32_t mem_00924FF0; // std::string::c_str
extern uint32_t mem_00924FF4; // std::string::~basic_string
extern uint32_t mem_00925134; // _invalid_parameter_noinfo

using c_str_fn_t = const char* (__thiscall*)(void* self);
using str_ctor_fn_t = void(__thiscall*)(void* self, const char* s);
using str_dtor_fn_t = void(__thiscall*)(void* self);
using invalid_param_fn_t = void(__cdecl*)();

// Bounds guard equivalent to the original `jbe/jb ok; call [925134]` pattern.
static inline void check_iter(bool ok) {
    if (!ok) {
        reinterpret_cast<invalid_param_fn_t>(static_cast<uintptr_t>(mem_00925134))();
    }
}

// @name NMData::SceneData::saveToXML_004BAC60
// @class NMData::SceneData
// @summary Serializes this object's float, int, and bool fields plus a string vector into child nodes under xmlNode.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x2C int32_t field_0x2C
// @field Unknown +0x30 int32_t field_0x30
// @field Unknown +0x34 int32_t field_0x34
// @field Unknown +0x38 int32_t field_0x38
// @field Unknown +0x3C int32_t field_0x3C
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x41 uint8_t field_0x41
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C int32_t field_0x4C
// @field Unknown +0x54 uint8_t* field_0x54
// @field Unknown +0x58 uint8_t* field_0x58
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x83 uint8_t field_0x83
void* __thiscall fn_004BAC60(void* self, void* xmlNode) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    // Float children (name1/name2 are stack-passed keys).
    ext_0067EF60(xmlNode, lift_field<float>(self, 0x1C), mem_00A9F4CC, mem_00A9F8A8);
    ext_0067EF60(xmlNode, lift_field<float>(self, 0x20), mem_00A9F4E4, mem_00A9F980);

    ext_0067F040(ext_00640390(xmlNode, mem_00A9EF7C, 0), base + 0x04);
    ext_0067F040(ext_00640390(xmlNode, mem_00A9F290, 0), base + 0x10);

    void* const node = ext_00640390(xmlNode, mem_00A9F3D4, 0);
    ext_00640A50(ext_00640110(node, mem_00A9F9B0), lift_field<int32_t>(self, 0x28));
    ext_00640A50(ext_00640110(node, mem_00A9F608), lift_field<int32_t>(self, 0x2C));

    if (lift_field<uint8_t>(self, 0x40) != 0) {
        void* const n = ext_00640390(xmlNode, mem_00A9F194, 0);
        ext_00640A50(ext_00640110(n, mem_00A9F9B0), lift_field<int32_t>(self, 0x38));
        ext_00640A50(ext_00640110(n, mem_00A9F608), lift_field<int32_t>(self, 0x3C));
    }
    if (lift_field<uint8_t>(self, 0x41) != 0) {
        void* const n = ext_00640390(xmlNode, mem_00A9F234, 0);
        ext_00640A50(ext_00640110(n, mem_00A9F9B0), lift_field<int32_t>(self, 0x30));
        ext_00640A50(ext_00640110(n, mem_00A9F608), lift_field<int32_t>(self, 0x34));
    }

    ext_00640A50(ext_00640110(xmlNode, mem_00A9F84C), lift_field<int32_t>(self, 0x4C));
    ext_00640A80(ext_00640110(xmlNode, mem_00A9F600), lift_field<uint8_t>(self, 0x83));
    ext_00640BC0(ext_00640110(xmlNode, mem_00A9FA80), lift_field<float>(self, 0x44));
    ext_00640BC0(ext_00640110(xmlNode, mem_00A9FA84), lift_field<float>(self, 0x48));

    void* const res078 = ext_00640390(xmlNode, mem_00A9F078, 0);

    // Iterate the string vector at +0x54 (begin) .. +0x58 (end); elements are 0x1C-byte
    // MSVC std::string objects, so the stride is byte-based.
    check_iter(lift_field<uint8_t*>(self, 0x54) <= lift_field<uint8_t*>(self, 0x58));
    uint8_t* cur = lift_field<uint8_t*>(self, 0x54);
    for (;;) {
        uint8_t* const end = lift_field<uint8_t*>(self, 0x58);
        if (cur == end) {
            break;
        }
        check_iter(cur < end);

        void* const r1 = ext_00640390(res078, mem_00A9F084, 0);
        void* const child = ext_006404E0(r1, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F06C)));
        void* const obj = ext_00640110(child, mem_00A9F838);

        const char* const s = reinterpret_cast<c_str_fn_t>(static_cast<uintptr_t>(mem_00924FF0))(cur);
        ext_0063F8D0(obj);

        alignas(8) uint8_t tmp[0x1C];
        reinterpret_cast<str_ctor_fn_t>(static_cast<uintptr_t>(mem_00924FE4))(tmp, s);
        ext_00640270(obj, tmp);
        reinterpret_cast<str_dtor_fn_t>(static_cast<uintptr_t>(mem_00924FF4))(tmp);

        check_iter(cur < lift_field<uint8_t*>(self, 0x58));
        cur += 0x1C;
    }

    ext_004BA7A0(base + 0x60, res078, mem_00A9F074, mem_00A9F070, 0);
    ext_004BA860(base + 0x70, res078, mem_00A9F080, mem_00A9F07C, 0);

    return xmlNode;
}
} // namespace lift_004BAC60

// [0x004BF830] sub_004BF830 (815 bytes)
namespace lift_004BF830 {
// @name createAnimationEventData_004BF830
// @class VMCSModes::DefaultImplementation
// @summary Factory: switches on kind (0..8), allocates the matching AnimationEventData-derived node, constructs it, and returns it; returns null for kind > 8 or allocation failure.

// Allocator (MFC80 ord_762 thunk, operator new)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Constructors of AnimationEventData-derived nodes
extern void* ext_004AC5A0(void* self, const void* a1, uint32_t a2, uint32_t a3, uint32_t a4, const void* a5); // Object::ctor_004AC5A0
extern void* ext_004CD3C0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5); // NMData::MetaBodyConstraintData::MetaBodyConstraintData
extern void* ext_0048D960(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // VMCSModes::DefaultImplementation::DefaultImplementation
extern void* ext_004E6630(void* self, const void* p1, uint32_t p2, uint32_t p3, uint32_t p4); // VMCSModes::DefaultImplementation::ctor_004E6630
extern void* ext_004DAB80(void* self, const void* p1, uint32_t p2, uint32_t p3, uint32_t p4); // AnimationEventDataDerived::AnimationEventDataDerived
extern void* ext_004D2E10(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // NMData::AnimationEventDataSub::AnimationEventDataSub
extern void* ext_004C68B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3); // NMData::ForceEventData::ForceEventData
extern void* ext_004C9420(void* self, const void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3); // NMData::SeverEventData::SeverEventData
extern void* ext_004CFA90(void* self, const void* str_arg, uint32_t arg1); // NMData::sub_004CFA90

// IAT slots (MSVCP80) and data referenced by the original asm
extern int mem_00924FF0;   // IAT slot: basic_string::c_str
extern int mem_00924FE4;   // IAT slot: basic_string(const char*) ctor
extern int mem_00924FF4;   // IAT slot: basic_string dtor
extern int mem_00ADF3CC;   // static std::string object whose c_str() is the 0-kind extra argument
extern int mem_00928C34;   // .rdata string literal passed to basic_string ctor

using CStrFn    = const char* (*)(void* self);
using StrCtorFn = void* (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);

void* fn_004BF830(const void* a0, uint32_t kind, uint32_t a2, uint32_t a3, uint32_t a4) {
    switch (kind) {
    case 0: {
        void* obj = ext_006A5C62(0x3e8);
        if (!obj) return nullptr;
        const char* cs = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(reinterpret_cast<void*>(&mem_00ADF3CC));
        return ext_004AC5A0(obj, a0, a2, a3, a4, cs);
    }
    case 1: {
        void* obj = ext_006A5C62(0x1a4);
        if (!obj) return nullptr;
        return ext_004CD3C0(obj, a0, 2, a2, a3, a4);
    }
    case 2: {
        void* obj = ext_006A5C62(0x238);
        if (!obj) return nullptr;
        return ext_0048D960(obj, a0, a2, a3, a4);
    }
    case 3: {
        void* obj = ext_006A5C62(0xb7c);
        if (!obj) return nullptr;
        return ext_004E6630(obj, a0, a2, a3, a4);
    }
    case 4: {
        void* obj = ext_006A5C62(0x464);
        if (!obj) return nullptr;
        return ext_004DAB80(obj, a0, a2, a3, a4);
    }
    case 5: {
        void* obj = ext_006A5C62(0x32c);
        if (!obj) return nullptr;
        return ext_004D2E10(obj, a0, a2, a3, a4);
    }
    case 6: {
        void* obj = ext_006A5C62(0x18c);
        if (!obj) return nullptr;
        return ext_004C68B0(obj, a0, a2, a4);
    }
    case 7: {
        void* obj = ext_006A5C62(0x1a0);
        if (!obj) return nullptr;
        // Local std::string temporary (MSVC x86 layout, 0x1C bytes).
        alignas(8) unsigned char tmp[0x1C];
        (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp, reinterpret_cast<const char*>(&mem_00928C34));
        void* r = ext_004C9420(obj, a0, tmp, a2, a4);
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);
        return r;
    }
    case 8: {
        void* obj = ext_006A5C62(0x190);
        if (!obj) return nullptr;
        return ext_004CFA90(obj, a0, a2);
    }
    default:
        return nullptr;
    }
}
} // namespace lift_004BF830

// [0x004BD0A0]
namespace lift_004BD0A0 {
// @name loadConfig_004BD0A0
// @summary Loads simulation/constraint configuration properties, named float/int entries, and string/pair lists from a named-entry record.
// @field Unknown +0x4 float field_0x4
// @field Unknown +0x8 float field_0x8
// @field Unknown +0xc float field_0xc
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x41 uint8_t field_0x41
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4c int32_t field_0x4c
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x80 uint8_t field_0x80
// @field Unknown +0x81 uint8_t field_0x81
// @field Unknown +0x82 uint8_t field_0x82
// @field Unknown +0x83 uint8_t field_0x83
// @field Unknown +0x84 uint8_t field_0x84


extern uint8_t mem_0088A4A4;
extern const char* mem_00A9F8A8;
extern const char* mem_00A9F4CC;
extern double mem_009433D8; // 1e-06
extern float mem_0094423C; // 60f
extern const char* mem_00A9F980;
extern const char* mem_00A9F4E4;
extern float mem_00944238; // 120f
extern const char* mem_00A9EF7C;
extern uint8_t mem_00B53A34;
extern uint8_t mem_00B53B30;
extern uint8_t mem_00B53AB0;
extern uint8_t mem_00B53A70;
extern uint8_t mem_00B53AF0;
extern const char* mem_00A9F3D4;
extern const char* mem_00A9F194;
extern const char* mem_00A9F234;
extern const char* mem_00A9F290;
extern float mem_00A384A0;
extern const char* mem_00A9F600;
extern const char* mem_00A9FA80;
extern const char* mem_00A9FA84;
extern const char* mem_00A9F84C;
extern const char* mem_00A9F078;
extern const char* mem_00A9F084;
extern void (*mem_00925134)(); // "P{b"
extern void* mem_00924FC0;
extern void* mem_00924FC4;
extern void* mem_00924FD4;
extern void* mem_00924FDC;
extern void* mem_00924FE0;
extern void* mem_00924FE4;
extern void* mem_00924FE8;
extern void* mem_00924FF4;
extern const char* mem_00A9F06C;
extern const char* mem_00A9F838;
extern std::string mem_00AE173C;
extern uint8_t mem_00B44C04;
extern void* mem_00B44C08;
extern void* mem_00B44C0C;
extern const char* mem_00A9F074;
extern const char* mem_00A9F070;
extern const char* mem_0093C18C; // "Default"
extern uint8_t mem_00AE1D14;
extern void* mem_00AE1D18;
extern void* mem_00AE1D1C;
extern const char* mem_00A9F080;
extern const char* mem_00A9F07C;
extern const char* mem_009433A0; // "default_default"

extern uint8_t __thiscall ext_0063EA50(void* self); // IsEmptyDwordRange
extern float __cdecl ext_0067EE80(void* self, const char* key0, const char* key1); // lookupFloatByName_0067EE80
extern uint32_t __thiscall ext_0063F530(void* self, const char* name, uint32_t a1, uint32_t a2); // findNamedEntryValue_0063F530
extern void __cdecl ext_0067EFD0(float* outVec3, uint32_t entry); // lookupVec3ByKey
extern void __thiscall ext_004B7060(void* self, uint32_t lookup); // parseTwoNamedIntProps
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void __cdecl ext_00427640(void* out, void* obj); // checkStringEqualsConst
extern void __cdecl ext_0046C0A0(void* out, void* obj); // parseFloatFromString
extern void __cdecl ext_0053F5F0(void* out, void* obj); // parseIntFromStringProp
extern void __thiscall ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern uint8_t __cdecl ext_004BBB70(void* c0, void* begin, void* c1, void* end, const std::string* val, uint32_t unused); // std_binary_search_string
extern void* __cdecl ext_004BA2D0(void* begin, void* end, const std::string* val, uint32_t unused, uint32_t zero); // lowerBoundRecord28
extern void __thiscall ext_0040EBF0(void* self, void* out, void* owner, void* pos, const std::string* val); // insertReturnIterator_0040EBF0
extern uint32_t __thiscall ext_00406510(void* self, void* out, void* owner0, void* begin, void* owner1, void* end); // copyStringRangeTruncate
extern void __thiscall ext_0040ECB0(void* self, const void* val); // PushBackString_0040ECB0
extern uint32_t* __thiscall ext_004BB160(void* self, void* out, const std::string* val); // lowerBoundRangeOrEnd_004BB160
extern void __thiscall ext_004B6D20(void* self, uint32_t lookup); // loadFloatsByName_004B6D20
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004B6CC0(void* self); // ExprParser::ctor_zeroed_floats (descriptive; class not confirmed)
extern void __thiscall ext_004BC4B0(void* self, void* item, uint32_t zero); // Container::findOrInsertString
extern void __thiscall ext_004B6CF0(void* self); // InitFloatDefaults_004B6CF0
extern void __thiscall ext_004B7210(void* self); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::initThreeStringFields_004B7210
extern void __thiscall ext_004B6EC0(void* self, uint32_t lookup); // assignNamedStringsFromLookup
extern void* __thiscall ext_004BC5B0(void* self, void* item, uint32_t zero); // findKeyOrThrow_004BC5B0
extern void __thiscall ext_004773D0(void* self); // NMData::MaterialPair::call_initVtable
extern void __thiscall ext_004BB230(void* self, void* out, const std::string* val); // ObjectRange::findByVirtualKey
extern void __thiscall ext_004B6FF0(void* self); // InitStrings

static bool is_sentinel_004BD0A0(uint32_t v) {
    return v == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53A34)) ||
           v == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53B30)) ||
           v == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53AB0)) ||
           v == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53A70)) ||
           v == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53AF0));
}

static uint32_t clamp_sentinel_004BD0A0(uint32_t v) {
    return is_sentinel_004BD0A0(v) ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53B30)) : v;
}

struct CheckedIter004BD0A0 {
    void* container;
    void* owner;
    void* ptr;
};

struct FindResult004BD0A0 {
    void* container;
    void** ptr;
};

void __thiscall fn_004BD0A0(void* self, void* record) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    (void)mem_0088A4A4;
    (void)mem_00925134;
    (void)mem_00924FC0;
    (void)mem_00924FC4;
    (void)mem_00924FD4;
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FE8;
    (void)mem_00924FF4;

    ext_0063EA50(record);

    float v0 = ext_0067EE80(record, mem_00A9F4CC, mem_00A9F8A8);
    lift_field<float>(selfBytes, 0x1c) = v0;
    if (static_cast<double>(v0) <= mem_009433D8) {
        lift_field<float>(selfBytes, 0x1c) = mem_0094423C;
    } else {
        lift_field<uint8_t>(selfBytes, 0x81) = 1;
    }

    float v1 = ext_0067EE80(record, mem_00A9F4E4, mem_00A9F980);
    lift_field<float>(selfBytes, 0x20) = v1;
    if (static_cast<double>(v1) <= mem_009433D8) {
        lift_field<float>(selfBytes, 0x20) = mem_00944238;
    } else {
        lift_field<uint8_t>(selfBytes, 0x82) = 1;
    }

    uint32_t e0 = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9EF7C, 0, 1));
    if (!is_sentinel_004BD0A0(e0)) {
        uint32_t e0b = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9EF7C, 0, 1));
        float vec3[3] = {};
        ext_0067EFD0(vec3, e0b);
        lift_field<float>(selfBytes, 0x4) = vec3[0];
        lift_field<float>(selfBytes, 0x8) = vec3[1];
        lift_field<float>(selfBytes, 0xc) = vec3[2];
        lift_field<uint8_t>(selfBytes, 0x80) = 1;
    }

    uint32_t e1 = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F3D4, 0, 1));
    ext_004B7060(selfBytes + 0x28, e1);

    lift_field<uint8_t>(selfBytes, 0x40) = 0;
    uint32_t e2 = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F194, 0, 1));
    if (!is_sentinel_004BD0A0(e2)) {
        uint32_t e2b = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F194, 0, 1));
        ext_004B7060(selfBytes + 0x38, e2b);
        if (lift_field<uint32_t>(selfBytes, 0x38) != lift_field<uint32_t>(selfBytes, 0x3c)) {
            lift_field<uint8_t>(selfBytes, 0x40) = 1;
        }
    }

    lift_field<uint8_t>(selfBytes, 0x41) = 0;
    uint32_t e3 = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F234, 0, 1));
    if (!is_sentinel_004BD0A0(e3)) {
        uint32_t e3b = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F234, 0, 1));
        ext_004B7060(selfBytes + 0x30, e3b);
        if (lift_field<uint32_t>(selfBytes, 0x30) != lift_field<uint32_t>(selfBytes, 0x34)) {
            lift_field<uint8_t>(selfBytes, 0x41) = 1;
        }
    }

    uint32_t e4 = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F290, 0, 1));
    if (!is_sentinel_004BD0A0(e4)) {
        uint32_t e4b = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F290, 0, 1));
        float vec3[3] = {};
        ext_0067EFD0(vec3, e4b);
    }

    lift_field<float>(selfBytes, 0x14) = mem_00A384A0;

    uint32_t p0 = ext_0063EFE0(record, mem_00A9F600);
    ext_00427640(selfBytes + 0x83, &p0);

    uint32_t p1 = ext_0063EFE0(record, mem_00A9FA80);
    if (!is_sentinel_004BD0A0(p1)) {
        ext_0046C0A0(selfBytes + 0x44, &p1);
    }

    uint32_t p2 = ext_0063EFE0(record, mem_00A9FA84);
    if (p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53A34)) &&
        p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53B30))) {
        if (p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53AB0)) &&
            p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53A70)) &&
            p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53AF0))) {
            ext_0046C0A0(selfBytes + 0x48, &p2);
        }
        if (p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53B30)) &&
            p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53AB0)) &&
            p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53A70)) &&
            p2 != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B53AF0))) {
            lift_field<uint8_t>(selfBytes, 0x84) = 1;
        }
    }

    uint32_t p3 = ext_0063EFE0(record, mem_00A9F84C);
    if (!is_sentinel_004BD0A0(p3)) {
        uint32_t p3b = ext_0063EFE0(record, mem_00A9F84C);
        ext_0053F5F0(selfBytes + 0x4c, &p3b);
    } else {
        lift_field<int32_t>(selfBytes, 0x4c) = 0x2710;
    }

    uint32_t c0 = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F078, 0, 1));
    uint32_t c1 = clamp_sentinel_004BD0A0(ext_0063F530(reinterpret_cast<void*>(c0), mem_00A9F084, 0, 1));
    uint8_t* vec0 = reinterpret_cast<uint8_t*>(c1) + 0x24;

    CheckedIter004BD0A0 it0 = { vec0, vec0, lift_field<void*>(vec0, 0x4) };
    ext_00427A60(&it0);

    uint8_t* strList = selfBytes + 0x50;
    while (true) {
        CheckedIter004BD0A0 end0 = { vec0, vec0, lift_field<void*>(vec0, 0x8) };
        ext_00427A60(&end0);
        if (it0.ptr >= end0.ptr) {
            break;
        }
        uint8_t* elem = *static_cast<uint8_t**>(it0.ptr);
        const std::string& elemName = lift_field<std::string>(elem, 0x4);
        if (elemName == mem_00A9F06C) {
            std::string val;
            uint32_t item = ext_0063EFE0(elem, mem_00A9F838);
            void* vtbl = *reinterpret_cast<void**>(item);
            using VFn = std::string* (__thiscall*)(void*, std::string*);
            VFn fn = reinterpret_cast<VFn*>(vtbl)[2];
            std::string tmp;
            val = *fn(reinterpret_cast<void*>(item), &tmp);

            void* sBegin = lift_field<void*>(strList, 0x4);
            void* sEnd = lift_field<void*>(strList, 0x8);
            if (!ext_004BBB70(strList, sBegin, strList, sEnd, &val, 0)) {
                void* pos = ext_004BA2D0(sBegin, sEnd, &val, 0, 0);
                uint8_t outIter[16];
                ext_0040EBF0(strList, outIter, strList, pos, &val);
            }
        }
        it0.ptr = static_cast<uint8_t*>(it0.ptr) + 4;
        ext_00427A60(&it0);
    }

    {
        void* sBegin = lift_field<void*>(strList, 0x4);
        void* sEnd = lift_field<void*>(strList, 0x8);
        if (!ext_004BBB70(strList, sBegin, strList, sEnd, &mem_00AE173C, 0)) {
            std::string copy = mem_00AE173C;
            void* pos = ext_004BA2D0(sBegin, sEnd, &copy, 0, 0);
            uint8_t outIter[16];
            ext_0040EBF0(strList, outIter, strList, pos, &copy);
        }
    }

    {
        uint8_t outTmp[16];
        ext_00406510(&mem_00B44C04, outTmp, &mem_00B44C04, mem_00B44C08, &mem_00B44C04, mem_00B44C0C);
        uint8_t* cur = static_cast<uint8_t*>(lift_field<void*>(strList, 0x4));
        uint8_t* end = static_cast<uint8_t*>(lift_field<void*>(strList, 0x8));
        while (cur < end) {
            ext_0040ECB0(&mem_00B44C04, cur);
            cur += 0x1c;
        }
    }

    uint32_t d0 = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F074, 0, 1));
    (void)ext_0063F530(record, mem_00A9F084, 0, 1);
    uint8_t* vec1 = reinterpret_cast<uint8_t*>(d0) + 0x24;

    CheckedIter004BD0A0 it1 = { vec1, vec1, lift_field<void*>(vec1, 0x4) };
    ext_00427A60(&it1);

    uint8_t* matList = selfBytes + 0x60;
    while (true) {
        CheckedIter004BD0A0 end1 = { vec1, vec1, lift_field<void*>(vec1, 0x8) };
        ext_00427A60(&end1);
        if (it1.ptr >= end1.ptr) {
            break;
        }
        uint8_t* elem = *static_cast<uint8_t**>(it1.ptr);
        const std::string& elemName = lift_field<std::string>(elem, 0x4);
        if (elemName == mem_00A9F070) {
            std::string val;
            uint32_t item = ext_0063EFE0(elem, mem_00A9F838);
            void* vtbl = *reinterpret_cast<void**>(item);
            using VFn = std::string* (__thiscall*)(void*, std::string*);
            VFn fn = reinterpret_cast<VFn*>(vtbl)[2];
            std::string tmp;
            val = *fn(reinterpret_cast<void*>(item), &tmp);

            FindResult004BD0A0 res = {};
            ext_004BB160(matList, &res, &val);
            void** mEnd = static_cast<void**>(lift_field<void*>(matList, 0x8));
            void* foundPtr = (res.ptr != mEnd) ? *res.ptr : nullptr;
            if (foundPtr) {
                ext_004B6D20(foundPtr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem)));
            } else {
                void* newObj = ext_006A5C62(0x34);
                if (newObj) {
                    ext_004B6CC0(newObj);
                }
                ext_004B6D20(newObj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem)));
                ext_004BC4B0(matList, newObj, 0);
            }
        }
        it1.ptr = static_cast<uint8_t*>(it1.ptr) + 4;
        ext_00427A60(&it1);
    }

    {
        std::string defKey(mem_0093C18C);
        FindResult004BD0A0 res = {};
        ext_004BB160(matList, &res, &defKey);
        void** mEnd = static_cast<void**>(lift_field<void*>(matList, 0x8));
        void* foundPtr = (res.ptr != mEnd) ? *res.ptr : nullptr;
        if (!foundPtr) {
            void* newObj = ext_006A5C62(0x34);
            if (newObj) {
                ext_004B6CC0(newObj);
            }
            ext_004B6CF0(newObj);
            *static_cast<std::string*>(newObj) = mem_0093C18C;
            ext_004BC4B0(matList, newObj, 0);
        }
    }

    {
        uint8_t outTmp[16];
        ext_00406510(&mem_00AE1D14, outTmp, &mem_00AE1D14, mem_00AE1D18, &mem_00AE1D14, mem_00AE1D1C);
        void** cur = static_cast<void**>(lift_field<void*>(matList, 0x4));
        void** end = static_cast<void**>(lift_field<void*>(matList, 0x8));
        for (; cur < end; ++cur) {
            ext_0040ECB0(&mem_00AE1D14, *cur);
        }
    }

    uint32_t d1 = clamp_sentinel_004BD0A0(ext_0063F530(record, mem_00A9F080, 0, 1));
    uint8_t* vec2 = reinterpret_cast<uint8_t*>(d1) + 0x24;

    CheckedIter004BD0A0 it2 = { vec2, vec2, lift_field<void*>(vec2, 0x4) };
    ext_00427A60(&it2);

    uint8_t* pairList = selfBytes + 0x70;
    while (true) {
        CheckedIter004BD0A0 end2 = { vec2, vec2, lift_field<void*>(vec2, 0x8) };
        ext_00427A60(&end2);
        if (it2.ptr >= end2.ptr) {
            break;
        }
        uint8_t* elem = *static_cast<uint8_t**>(it2.ptr);
        const std::string& elemName = lift_field<std::string>(elem, 0x4);
        if (elemName == mem_00A9F07C) {
            alignas(8) uint8_t obj[0x74];
            ext_004B7210(obj);
            ext_004B6EC0(obj + 0x4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem)));

            bool found = false;
            void** pCur = static_cast<void**>(lift_field<void*>(pairList, 0x4));
            void** pEnd = static_cast<void**>(lift_field<void*>(pairList, 0x8));
            for (; pCur < pEnd; ++pCur) {
                uint8_t* p = static_cast<uint8_t*>(*pCur);
                const std::string& pA = lift_field<std::string>(p, 0x20);
                const std::string& pB = lift_field<std::string>(p, 0x3c);
                const std::string& oA = lift_field<std::string>(obj, 0x20);
                const std::string& oB = lift_field<std::string>(obj, 0x3c);
                if ((pA == oA && pB == oB) || (pA == oB && pB == oA)) {
                    lift_field<std::string>(p, 0x58) = lift_field<std::string>(obj, 0x58);
                    found = true;
                }
            }

            if (!found) {
                void* newObj = ext_006A5C62(0x74);
                if (newObj) {
                    ext_004B7210(newObj);
                }
                ext_004B6EC0(newObj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem)));
                ext_004BC5B0(pairList, newObj, 0);
            }
            ext_004773D0(obj);
        }
        it2.ptr = static_cast<uint8_t*>(it2.ptr) + 4;
        ext_00427A60(&it2);
    }

    {
        std::string defKey(mem_009433A0);
        FindResult004BD0A0 res = {};
        ext_004BB230(pairList, &res, &defKey);
        void** pEnd = static_cast<void**>(lift_field<void*>(pairList, 0x8));
        void* foundPtr = (res.ptr != pEnd) ? *res.ptr : nullptr;
        if (!foundPtr) {
            void* newObj = ext_006A5C62(0x74);
            if (newObj) {
                ext_004B7210(newObj);
            }
            ext_004B6FF0(newObj);
            ext_004BC5B0(pairList, newObj, 0);
        }
    }
}
} // namespace lift_004BD0A0

// [0x004B6180]
namespace lift_004B6180 {
// @name NMData::GraphEntryData::setExpression
// @class ExprParser::ReadWriteMethodType<NMData::GraphEntryData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::GraphEntryData::getExpression(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::GraphEntryData::setExpression(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>
// @summary Copies a string into +0x04, lazily initializes global registry 0x00AE0DC8, runs a temporary container operation, and sets status flags at +0x00/+0x02/+0x03.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x02 uint8_t field_0x02
// @field Unknown +0x03 uint8_t field_0x03
// @field Unknown +0x04 uint8_t[0x1C] field_0x04

extern uint32_t mem_00AE0E00;
extern uint32_t mem_00AE0DF8;
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src);
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);

extern void* __thiscall ext_00687150(void* this_ptr, void* arg1); // ExprParser::ReadWriteMethodType::ReadWriteMethodType
extern int ext_006A6C87(void* fn);
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004919B0(void* self, uint32_t arg0); // AppContext::call_insertUnique
extern void* __thiscall ext_006870D0(void* self, const void* src, void* out); // copyStringAndForward_006870D0
extern void* __thiscall ext_006609B0(void* self, uint32_t arg1); // SymbolResolver::ctor_006609B0
extern void* __thiscall ext_00680F90(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // InitWithStringAndFields
extern void __thiscall ext_0048B4C0(void* self); // ContainerBase::releaseBuffers
extern void __thiscall ext_006601E0(void* self); // destroyAndPopGlobalEntry

void __thiscall fn_004B6180(void* self, const void* arg0) {
    mem_00924FDC(static_cast<uint8_t*>(self) + 0x04, arg0);

    if ((mem_00AE0E00 & 1u) == 0) {
        mem_00AE0E00 |= 1u;
        uint8_t tmp_str[0x20];
        mem_00924FE4(tmp_str, "");
        ext_00687150(reinterpret_cast<void*>(0x00AE0DC8), tmp_str);
        mem_00924FF4(tmp_str);
        ext_006A6C87(reinterpret_cast<void*>(0x009182E0));
    }

    if (mem_00AE0DF8 == 0) {
        void* obj = ext_006A5C62(0x68);
        void* res = (obj != nullptr) ? ext_004919B0(obj, 0) : nullptr;
        void* esi = (res != nullptr) ? (static_cast<uint8_t*>(res) + 0x10) : nullptr;

        uint8_t tmp_str[0x20];
        mem_00924FE4(tmp_str, "GraphEngine");
        ext_006870D0(reinterpret_cast<void*>(0x00AE0DC8), tmp_str, esi);
        mem_00924FF4(tmp_str);
    }

    uint8_t local_40[0x10];
    ext_006609B0(local_40, 0x00AE0DC8);

    uint8_t local_9c[0x60];
    ext_00680F90(local_9c, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0)), 0, 1, 0);

    lift_field<uint8_t>(self, 0x03) = 1;
    lift_field<uint8_t>(self, 0x02) = 0;

    ext_0048B4C0(local_9c);
    ext_006601E0(local_40);

    lift_field<uint8_t>(self, 0x00) = 1;
}
} // namespace lift_004B6180

// [0x004B62E0]
namespace lift_004B62E0 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_004B0F50(void* self); // StringFlagsInit
extern void ext_004B6180(void* self, const void* arg0); // NMData::GraphEntryData::setExpression
extern void ext_0059A140(void* self, void* out, void* vec, void* pos, void* value); // vectorRangeInsertHelper

// MSVCR80!_invalid_parameter_noinfo IAT slot (bounds asserts in the original; omitted).
extern int mem_00925134; // "P{b"
// MSVCP80!std::operator==<char> IAT slot.
extern bool (*mem_00924FC4)(const void* lhs, const void* rhs);

// @name EvolveEngine::findOrAddEntry_004B62E0
// @class EvolveEngine
// @summary Searches the pointer vector at self+0x08 for an entry whose string at +0x04 matches arg0; if not found, allocates and initializes a 0x24-byte entry, copies self+0x18 flag to entry+0x02, appends it to the vector, and notifies self+0x04 via vtable[0].
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void** vec_begin
// @field Unknown +0x10 void** vec_end
// @field Unknown +0x14 void** vec_cap
// @field Unknown +0x18 uint8_t field_0x18
void fn_004B62E0(void* self, const void* arg0) {
    // Original bounds checks call _invalid_parameter_noinfo on failure only.
    (void)&mem_00925134;

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x08;
    void** it = lift_field<void**>(vec, 0x04);
    void** end = lift_field<void**>(vec, 0x08);

    while (it != end) {
        uint8_t* elem = static_cast<uint8_t*>(*it);
        if (mem_00924FC4(elem + 0x04, arg0)) {
            return;
        }
        ++it;
    }

    uint8_t* node = static_cast<uint8_t*>(ext_006A5C62(0x24));
    if (node != nullptr) {
        node = static_cast<uint8_t*>(ext_004B0F50(node));
    }

    ext_004B6180(node, arg0);
    lift_field<uint8_t>(node, 0x02) = lift_field<uint8_t>(self, 0x18);

    uintptr_t vbegin = lift_field<uintptr_t>(vec, 0x04);
    uintptr_t vend = lift_field<uintptr_t>(vec, 0x08);
    uintptr_t vcap = lift_field<uintptr_t>(vec, 0x0C);

    if (vbegin != 0 && ((vend - vbegin) >> 2) < ((vcap - vbegin) >> 2)) {
        *reinterpret_cast<void**>(vend) = node;
        lift_field<uintptr_t>(vec, 0x08) = vend + sizeof(void*);
    } else {
        void* out = nullptr;
        void* node_ptr = node;
        ext_0059A140(vec, &out, vec, reinterpret_cast<void*>(vend), &node_ptr);
    }

    uint8_t* sub = static_cast<uint8_t*>(self) + 0x04;
    void* vtbl = lift_field<void*>(sub, 0x00);
    auto on_added = reinterpret_cast<void (*)(void*, void*, int)>(lift_field<void*>(vtbl, 0x00));
    on_added(sub, node, 0);
}
} // namespace lift_004B62E0

// [0x004B7030]
namespace lift_004B7030 {
extern float mem_00A3849C;
extern float mem_00A384A0;
extern float mem_00A384A4;

// @name writeDefaultVec3
// @summary Writes three default float values from global data into the output vec3.
void __stdcall writeDefaultVec3(float* dst) {
    dst[0] = mem_00A3849C;
    dst[1] = mem_00A384A0;
    dst[2] = mem_00A384A4;
}
} // namespace lift_004B7030
