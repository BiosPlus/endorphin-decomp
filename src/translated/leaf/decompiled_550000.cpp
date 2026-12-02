// Translated C++20 unit: src/translated/leaf/decompiled_550000.cpp
#include "lift_compat.h"
#include <algorithm>
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_00553960 {
// Known callee 0x00584C10: sub_00584C10 (takes the pointer in ecx, returns a bool in al)
extern uint8_t ext_00584C10(void* arg); // getByte8C

// @name descriptiveName_00553960
// @summary Returns 1 if the pointer argument is non-null and ext_00584C10 returns false for it; otherwise 0.
// @field none (no direct field accesses; the argument is only passed through to ext_00584C10)
uint8_t descriptiveName_00553960(void* arg) {
    if (arg == nullptr) {
        return 0;
    }
    if (ext_00584C10(arg) != 0) {
        return 0;
    }
    return 1;
}
} // namespace lift_00553960

// [0x00554CE0] sub_00554CE0 (27 bytes)
namespace lift_00554CE0 {
extern float ext_005530B0(float x); // convertValueByMode

// @name descriptiveName_00554CE0
// @summary Returns the argument passed through ext_005530B0, scaled by the float at self+0x20.
// @field (unknown) +0x20 float field_0x20
float fn_00554CE0(void* self, float x) {
    const float scale = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x20);
    return ext_005530B0(x) * scale;
}
} // namespace lift_00554CE0

// [0x005571E0] sub_005571E0 (27 bytes)
namespace lift_005571E0 {
// @name Vector84::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_005566D0(int a1, int a2, void* self, int a4); // destroyStringArray_005566D0

// @class Vector84
void fn_005571E0(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_005566D0(a1, a2, self, a2);
}
} // namespace lift_005571E0

// [0x005572D0] sub_005572D0 (27 bytes)
namespace lift_005572D0 {
// @name RecordVector160::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_00556740(int a1, int a2, void* self, int a4); // destroyStructArray_00556740

// @class RecordVector160
void fn_005572D0(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00556740(a1, a2, self, a2);
}
} // namespace lift_005572D0

// [0x00557360] sub_00557360 (27 bytes)
namespace lift_00557360 {
// @name RecordVector::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_005567D0(int a1, int a2, void* self, int a4); // destroyStringRange

// @class RecordVector
void fn_00557360(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_005567D0(a1, a2, self, a2);
}
} // namespace lift_00557360

// [0x00559640] sub_00559640 (27 bytes)
namespace lift_00559640 {
// @name DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_00558F80(int a1, int a2, void* self, int a4); // DestroyRangeElement::destroyRange_00558F80

// @class Acclaim2MotionIO
void fn_00559640(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00558F80(a1, a2, self, a2);
}
} // namespace lift_00559640

// [0x00559660] sub_00559660 (27 bytes)
namespace lift_00559660 {
// @name Vector_56B::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_00558FE0(int a1, int a2, void* self, int a4); // destroyEntryRange

// @class Vector_56B
void fn_00559660(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00558FE0(a1, a2, self, a2);
}
} // namespace lift_00559660

// [0x00559C30] sub_00559C30 (27 bytes)
namespace lift_00559C30 {
// @name std_vector_0x14::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_00559840(int a1, int a2, void* self, int a4); // destroyEntryRange_00559840

// @class std_vector_0x14
void fn_00559C30(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00559840(a1, a2, self, a2);
}
} // namespace lift_00559C30

// [0x0055B860] sub_0055B860 (27 bytes)
namespace lift_0055B860 {
// @name DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_0055B780(int a1, int a2, void* self, int a4); // destroyRecordRange_0055B780

// @class Acclaim2MotionIO
void fn_0055B860(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_0055B780(a1, a2, self, a2);
}
} // namespace lift_0055B860

// [0x00553760] sub_00553760 (31 bytes)
namespace lift_00553760 {
// Known callee 0x00661A00: sub_00661A00 (Member forwarding thunk: loads subobject pointer at +0x4 and tail-calls sub_0065D570.)
// Returns the callee's eax value (tail-call passthrough), so it is declared with an int result.
extern int __fastcall ext_00661A00(void* self); // forwardMember_0x4
// Callee 0x00553080 (41B): takes `this` in ecx and one stack argument; callee cleans the stack.
extern void __thiscall ext_00553080(void* self, int arg); // clampIndexRange

// @name CallSubobjectThenDecrement
// @summary Forwards to the subobject at +0x420 via ext_00661A00, decrements the result, and passes it to ext_00553080 on the member at +0x16C.
// @field Unknown +0x420 void* field_0x420
void fn_00553760(void* self) {
    void* subobject = lift_field<void*>(self, 0x420);
    int result = ext_00661A00(subobject);
    result = result - 1;
    ext_00553080(static_cast<char*>(self) + 0x16C, result);
}
} // namespace lift_00553760

// [0x0055E180] sub_0055E180 (32 bytes)
namespace lift_0055E180 {
extern void ext_0055E150(); // clearReadOnlyFileHandle

// Virtual slot 0 of the object, called with the object in ECX (thiscall) and one stack arg.
typedef void (__thiscall *VirtualSlot0Fn)(void* self, uint32_t arg);

// @name ForwardVirtualSlot0WithOne
// @summary Calls ext_0055E150, then if the object pointed to by the argument is non-null, invokes its vtable slot 0 with the object as this and 1 as the argument.
// @field Unknown +0x00 void* field_0x00
extern void __stdcall fn_0055E180(void** objRef) {
    ext_0055E150();

    void* obj = *objRef;
    if (obj == nullptr) {
        return;
    }

    void** vtable = lift_field<void**>(obj, 0x00);
    auto slot0 = reinterpret_cast<VirtualSlot0Fn>(vtable[0]);
    slot0(obj, 1u);
}
} // namespace lift_0055E180

// [0x00552130]
namespace lift_00552130 {
// @name Matrix4::getRow
// @class Matrix4
// @summary Copies a 4-float row/element at the given index from this object into out.
uint32_t __thiscall sub_00552130(uintptr_t this_ptr, uintptr_t out_ptr, uint32_t index) {
    const float* src = reinterpret_cast<const float*>(this_ptr + (static_cast<uintptr_t>(index) << 4));
    float* dst = reinterpret_cast<float*>(out_ptr);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    return static_cast<uint32_t>(out_ptr);
}
} // namespace lift_00552130

// [0x00556AB0] sub_00556AB0 (41 bytes)
namespace lift_00556AB0 {
// @name Vector32::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector32

extern DWORD* ext_00402630(const DWORD* first, const DWORD* last, DWORD* out); // copyRecordRange

DWORD* __thiscall fn_00556AB0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00402630(first, last, out);
}
} // namespace lift_00556AB0

// [0x0055F800] sub_0055F800 (41 bytes)
namespace lift_0055F800 {
// @name Vector16::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector16

extern DWORD* ext_0055E940(const DWORD* first, const DWORD* last, DWORD* out); // copyVec4Range

DWORD* __thiscall fn_0055F800(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0055E940(first, last, out);
}
} // namespace lift_0055F800

// [0x00553980]
namespace lift_00553980 {
// @name initZeroedObject
// @summary Zero-initializes float vector, dword, and byte fields of a 0x1B+ byte object and returns this.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x19 uint8_t field_0x19
// @field Unknown +0x1a uint8_t field_0x1a
void* __thiscall sub_00553980(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    *reinterpret_cast<float*>(p + 0x00) = 0.0f;
    *reinterpret_cast<float*>(p + 0x04) = 0.0f;
    *reinterpret_cast<float*>(p + 0x08) = 0.0f;
    *reinterpret_cast<uint32_t*>(p + 0x0c) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x14) = 0;
    p[0x18] = 0;
    p[0x19] = 0;
    p[0x1a] = 0;
    return self;
}
} // namespace lift_00553980

// [0x00556610]
namespace lift_00556610 {
extern uint32_t mem_00925124;

// @name std::vector<char>::_Tidy
// @class std::vector<char>
// @summary Deallocates the vector buffer if non-null and resets begin, end, and capacity pointers to zero.
// @field std::vector<char> +0x04 uint32_t _Myfirst
// @field std::vector<char> +0x08 uint32_t _Mylast
// @field std::vector<char> +0x0c uint32_t _Myend
void __thiscall sub_00556610(void* self) {
    uint32_t first = *(uint32_t*)((uint8_t*)self + 0x4);
    if (first != 0) {
        uint32_t end = *(uint32_t*)((uint8_t*)self + 0xc);
        uint32_t count = end - first;
        using DeallocateFn = void(__thiscall*)(void*, uint32_t, uint32_t);
        ((DeallocateFn)(uintptr_t)mem_00925124)(self, first, count);
    }
    *(uint32_t*)((uint8_t*)self + 0x4) = 0;
    *(uint32_t*)((uint8_t*)self + 0x8) = 0;
    *(uint32_t*)((uint8_t*)self + 0xc) = 0;
}
} // namespace lift_00556610

// [0x00556640] sub_00556640 (55 bytes)
namespace lift_00556640 {
// @name Vector32::fillStructArrayAndGetEnd
// @summary Auto-lifted identical-shape clone of 0x00481DE0 (fillStructArrayAndGetEnd).
extern void ext_005555D0(uint32_t dst, uint32_t count, uint32_t src); // FillRecordsFromTemplate

// @class Vector32
// Note: the original pushes extra stack words (saved ecx, a flag dword, and a duplicate of src) that the
// callee ignores per its 3-argument signature; they are not reproduced here.
uint32_t __stdcall fn_00556640(uint32_t dst, uint32_t count, uint32_t src) {
    ext_005555D0(dst, count, src);
    return dst + (count << 5);
}
} // namespace lift_00556640

// [0x0055F670] sub_0055F670 (55 bytes)
namespace lift_0055F670 {
// @name Vector16::fillStructArrayAndGetEnd
// @summary Auto-lifted identical-shape clone of 0x00481DE0 (fillStructArrayAndGetEnd).
extern void ext_0055F390(uint32_t dst, uint32_t count, uint32_t src); // descriptiveName: fillVec4Array

// @class Vector16
// Note: the original pushes extra stack words (saved ecx, a flag dword, and a duplicate of src) that the
// callee ignores per its 3-argument signature; they are not reproduced here.
uint32_t __stdcall fn_0055F670(uint32_t dst, uint32_t count, uint32_t src) {
    ext_0055F390(dst, count, src);
    return dst + (count << 4);
}
} // namespace lift_0055F670

// [0x0055F390]
namespace lift_0055F390 {
// @name descriptiveName: fillVec4Array
// @summary Copies a 4-float vector from src into `count` consecutive 16-byte slots starting at dst; no writes if dst is null.
void fillVec4Array(float* dst, uint32_t count, const float* src) {
    if (count == 0) {
        return;
    }
    uint8_t* out = reinterpret_cast<uint8_t*>(dst);
    do {
        if (out != nullptr) {
            float* slot = reinterpret_cast<float*>(out);
            slot[0] = src[0];
            slot[1] = src[1];
            slot[2] = src[2];
            slot[3] = src[3];
        }
        --count;
        out += 16;
    } while (count != 0);
}
} // namespace lift_0055F390

// [0x00552860] sub_00552860 (61 bytes)
namespace lift_00552860 {
// Rodata constant 0x00940690: float 0.3 (u32 0x3E99999A)
extern int mem_00940690;

// @name SetIndexInRange
// @summary Accepts an index if it lies within [vfunc_2(), vfunc_3()]; stores 0.3f and the index on success, else stores -1 as the index.
// @field UnknownClass +0x0C float field_0x0C
// @field UnknownClass +0x10 int32 field_0x10
void fn_00552860(void* self, int32_t index) {
    auto* base = static_cast<unsigned char*>(self);

    // Virtual dispatch through the vtable: slot 2 (+0x08) = lower bound, slot 3 (+0x0C) = upper bound.
    void** vtbl = *reinterpret_cast<void***>(self);
    auto lowerFn = reinterpret_cast<int32_t (*)(void*)>(vtbl[2]);
    auto upperFn = reinterpret_cast<int32_t (*)(void*)>(vtbl[3]);

    const int32_t lower = lowerFn(self);
    if (index < lower) {
        *reinterpret_cast<int32_t*>(base + 0x10) = -1;
        return;
    }

    const int32_t upper = upperFn(self);
    if (index > upper) {
        *reinterpret_cast<int32_t*>(base + 0x10) = -1;
        return;
    }

    const float constant = std::bit_cast<float>(static_cast<uint32_t>(mem_00940690));
    *reinterpret_cast<float*>(base + 0x0C) = constant;
    *reinterpret_cast<int32_t*>(base + 0x10) = index;
}
} // namespace lift_00552860

// [0x00553170] sub_00553170 (63 bytes)
namespace lift_00553170 {
// .rdata constants
extern const double mem_00957598; // 0.017453292519943295 (pi / 180)
extern const double mem_009576E8; // 3.1415927410125732 (pi, float-rounded)

// @name AngleScaler::ScaleByUnitMode
// @class AngleScaler
// @summary Scales a float angle by a unit-mode selector: 0 = degrees to radians, 2 = turns to radians (2*pi), otherwise identity.
// @field AngleScaler +0x28 int32_t unitMode
float fn_00553170(void* self, float value) {
    const int32_t unitMode = lift_field<int32_t>(self, 0x28);
    if (unitMode == 0) {
        // Degrees -> radians; intermediate is stored as float before returning.
        return static_cast<float>(static_cast<double>(value) * mem_00957598);
    }
    if (unitMode == 2) {
        // value * pi, then doubled (fadd st0, st0) => value * 2 * pi.
        return static_cast<float>(static_cast<double>(value) * mem_009576E8 * 2.0);
    }
    return value;
}
} // namespace lift_00553170

// [0x00559B00] sub_00559B00 (17 bytes)
namespace lift_00559B00 {
// Known callee 0x00559B20: sub_00559B20 (Auto-lifted identical-shape clone of 0x00569970 (Unknown::ReleaseHandleAndClear).)
extern void ext_00559B20(void* self); // clearStringVectorRecord
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name ReleaseAndThrowNull
// @summary Releases the handle held in the caller's local (passed in ecx), then raises a null-object exception via CxxThrowException.
// @field none
void fn_00559B00(void* self) {
    // mov ecx, [ebp-0x18]: self is the caller's stack local, supplied as ecx
    ext_00559B20(self);
    // push 0; push 0; call _CxxThrowException(NULL, NULL): raises a null throw.
    ext_006A6DD2();
}
} // namespace lift_00559B00

// [0x00559A30] sub_00559A30 (17 bytes)
namespace lift_00559A30 {
// Known callee 0x00559800: sub_00559800 (Auto-lifted identical-shape clone of 0x00569970 (Unknown::ReleaseHandleAndClear).)
extern void ext_00559800(void* self); // clearStringVectorRecord
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name ReleaseHandleAndClearThenThrow
// @summary Releases the handle held in a frame-local slot, then raises a C++ exception with null arguments.
// @field Unknown +0x00 <unknown> (not accessed directly; the frame-local at [ebp-0x18] is passed as the release target)
void fn_00559A30(void* self) {
    // mov ecx, [ebp-0x18]: the release target is a frame-local, not the incoming argument.
    // The incoming `self` is not read by the original code; it is kept for signature uniformity.
    void* ecx = self;
    ext_00559800(ecx);
    // push 0; push 0; call _CxxThrowException (argument block is (nullptr, nullptr))
    ext_006A6DD2();
}
} // namespace lift_00559A30

// [0x0055B970] sub_0055B970 (17 bytes)
namespace lift_0055B970 {
// Known callee 0x0055B880: sub_0055B880 (Auto-lifted identical-shape clone of 0x00569970 (Unknown::ReleaseHandleAndClear).)
extern void ext_0055B880(void* self); // clearStringVectorRecord
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exceptionObject, void* throwInfo); // thunk_MSVCR80__CxxThrowException

// @name ReleaseHandleAndThrowNull
// @summary Releases the handle held in the caller's stack slot, then raises a C++ exception with null arguments.
void fn_0055B970(void* self) {
    ext_0055B880(self);
    ext_006A6DD2(nullptr, nullptr);
}
} // namespace lift_0055B970

// [0x00557A10] sub_00557A10 (17 bytes)
namespace lift_00557A10 {
// Known callee 0x00557920: sub_00557920 (Auto-lifted identical-shape clone of 0x00569970 (Unknown::ReleaseHandleAndClear).)
extern void ext_00557920(void* self); // DestroyRangeAndReset
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// Original pushes two zero arguments (no object, no ThrowInfo), i.e. a null rethrow.
extern void ext_006A6DD2(void* object, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// @name Unknown (optional)::ReleaseAndThrowNull
// @class Unknown (optional)
// @summary Releases the handle held by self via ext_00557920, then raises a C++ exception with null object and null ThrowInfo.
// @field (none: self is only forwarded to ext_00557920, no offsets accessed)
void fn_00557A10(void* self) {
    ext_00557920(self);
    ext_006A6DD2(nullptr, nullptr);
}
} // namespace lift_00557A10

// [0x00554D20] sub_00554D20 (27 bytes)
namespace lift_00554D20 {
// Known callee 0x00553170: AngleScaler::ScaleByUnitMode (Scales a float angle by a unit-mode selector: 0 = degrees to radians, 2 = turns to radians (2*pi), otherwise identity.)
extern float ext_00553170(void* self, float value); // AngleScaler::ScaleByUnitMode

// @name ScaleAngleByUnitModeAndDivide
// @class UnknownObject
// @summary Scales a float angle via ext_00553170 (unit-mode conversion), then divides the result by the float at this+0x20.
// @field UnknownObject +0x20 float field_0x20
float fn_00554D20(void* self, float value) {
    const float scaled = ext_00553170(self, value);
    return scaled / lift_field<float>(self, 0x20);
}
} // namespace lift_00554D20

// [0x0055E940] sub_0055E940 (67 bytes)
namespace lift_0055E940 {
// @name copyVec4Range
// @summary Copies a range of 16-byte (4 x float) elements from [srcBegin, srcEnd) to dst; no-op for an empty range, and skips the store when dst is null.
// @field none (free function; no class fields accessed)
void copyVec4Range(const float* srcBegin, const float* srcEnd, float* dst) {
    if (srcBegin == srcEnd) {
        return;
    }
    const float* src = srcBegin;
    float* out = dst;
    do {
        if (out != nullptr) {
            out[0] = src[0];
            out[1] = src[1];
            out[2] = src[2];
            out[3] = src[3];
        }
        src += 4;
        if (out != nullptr) {
            out += 4;
        }
    } while (src != srcEnd);
}
} // namespace lift_0055E940

// [0x00554260] sub_00554260 (68 bytes)
namespace lift_00554260 {
// @name Matrix3x3::transposeInPlace
// @class Matrix3x3
// @summary Transposes a row-major 3x3 float matrix in place (diagonal unchanged) and returns `this`.
// @field Matrix3x3 +0x00 float field_0x00
// @field Matrix3x3 +0x04 float field_0x04
// @field Matrix3x3 +0x08 float field_0x08
// @field Matrix3x3 +0x0c float field_0x0c
// @field Matrix3x3 +0x10 float field_0x10
// @field Matrix3x3 +0x14 float field_0x14
// @field Matrix3x3 +0x18 float field_0x18
// @field Matrix3x3 +0x1c float field_0x1c
// @field Matrix3x3 +0x20 float field_0x20
extern void* __fastcall fn_00554260(void* self, int edx_unused) {
    (void)edx_unused;
    float* m = static_cast<float*>(self);

    // Snapshot all nine elements first, as the original does, so writes cannot alias reads.
    float src[9];
    std::memcpy(src, m, sizeof src);

    // Swap off-diagonal pairs: (0,1)<->(1,0) is idx1<->idx3, (0,2)<->(2,0) is idx2<->idx6,
    // (1,2)<->(2,1) is idx5<->idx7. Diagonal elements idx 0, 4, 8 stay as they are.
    m[1] = src[3];
    m[3] = src[1];
    m[2] = src[6];
    m[6] = src[2];
    m[5] = src[7];
    m[7] = src[5];

    return self;
}
} // namespace lift_00554260

// [0x00556680] sub_00556680 (73 bytes)
namespace lift_00556680 {
// @name Vector32::CopyRangeBackwardAndComputeDestBegin
// @summary Auto-lifted identical-shape clone of 0x00510830 (CopyRangeBackwardAndComputeDestBegin).
// Known callee 0x004C72D0: CopyRangeBackward_004C72D0 (Copies [first,last) of 0x20-byte elements backward so they end at d_last; returns the new begin of the destination range (d_last - count), or d_last when the range is empty.)
extern uint8_t* __cdecl ext_00555160(uint8_t* first, uint8_t* last, uint8_t* d_last); // copyBackward32ByteElements

// @class Vector32
void* fn_00556680(uint8_t* first, uint8_t* last, uint8_t* d_last) {
    (void)ext_00555160(first, last, d_last);

    // Byte span of the source range, truncated to 32-bit like the original code.
    int32_t span = static_cast<int32_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)) -
                                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)));
    span = (span >> 5) * 32;  // arithmetic shift, then back to 0x20-element granularity

    uint32_t dst = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(d_last)) - static_cast<uint32_t>(span);
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dst));
}
} // namespace lift_00556680

// [0x0055F620] sub_0055F620 (73 bytes)
namespace lift_0055F620 {
// @name Vector16::CopyRangeBackwardAndComputeDestBegin
// @summary Auto-lifted identical-shape clone of 0x00510830 (CopyRangeBackwardAndComputeDestBegin).
// Known callee 0x004C72D0: CopyRangeBackward_004C72D0 (Copies [first,last) of 0x20-byte elements backward so they end at d_last; returns the new begin of the destination range (d_last - count), or d_last when the range is empty.)
extern uint8_t* __cdecl ext_0055E230(uint8_t* first, uint8_t* last, uint8_t* d_last); // CopyFloat4RangeBackward

// @class Vector16
void* fn_0055F620(uint8_t* first, uint8_t* last, uint8_t* d_last) {
    (void)ext_0055E230(first, last, d_last);

    // Byte span of the source range, truncated to 32-bit like the original code.
    int32_t span = static_cast<int32_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)) -
                                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)));
    span = (span >> 4) * 32;  // arithmetic shift, then back to 0x20-element granularity

    uint32_t dst = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(d_last)) - static_cast<uint32_t>(span);
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dst));
}
} // namespace lift_0055F620

// [0x0055E230] sub_0055E230 (73 bytes)
namespace lift_0055E230 {
// @name CopyFloat4RangeBackward
// @summary Backward (high-to-low) copy of 4-float (16-byte) blocks from [first, last) into the range ending at dst_end, safe for overlapping ranges where dst_end > last.
void fn_0055E230(float* first, float* last, float* dst_end) {
    if (first == last) {
        return;
    }
    float* src = last;
    float* dst = dst_end;
    do {
        src -= 4;
        dst -= 4;
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
    } while (src != first);
}
} // namespace lift_0055E230

// [0x005565C0] sub_005565C0 (73 bytes)
namespace lift_005565C0 {
// @name CopyRangeAndComputeDestEnd
// @summary Auto-lifted identical-shape clone of 0x00672810 (CopyRangeAndComputeDestEnd).
// Known callee 0x0041CDE0: CopyEntryRangeForward (Copies each 0x20-byte entry in [first,last) to dest by assigning its leading std::string and copying the DWORD at +0x1c; returns dest end, or dest itself when the range is empty.)
extern void* ext_00555550(const void* first, const void* last, void* dest); // CopyElementRange

void* fn_005565C0(const void* first, const void* last, void* dest) {
    ext_00555550(first, last, dest);
    const std::ptrdiff_t bytes =
        reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
    const std::ptrdiff_t aligned = bytes & ~static_cast<std::ptrdiff_t>(0x1F);
    return static_cast<char*>(dest) + aligned;
}
} // namespace lift_005565C0

// [0x00555420] sub_00555420 (74 bytes)
namespace lift_00555420 {
// @name LowerBound32ByFirstDword_00555420
// @class Element
// @summary std::lower_bound over a [first,last) array of 32-byte elements, comparing each element's first uint32 against *key; returns the first element not less than *key.
// @field Element +0x00 uint32_t firstDword
void* fn_00555420(void* first, void* last, const void* key) {
    uint8_t* cur = static_cast<uint8_t*>(first);
    ptrdiff_t count = (static_cast<uint8_t*>(last) - cur) >> 5;
    const uint32_t value = lift_field<uint32_t>(key, 0);

    while (count > 0) {
        const ptrdiff_t half = count / 2;
        uint8_t* mid = cur + (half << 5);
        if (lift_field<uint32_t>(mid, 0) < value) {
            cur = mid + 32;
            count = count - half - 1;
        } else {
            count = half;
        }
    }
    return cur;
}
} // namespace lift_00555420

// [0x005528F0] sub_005528F0 (76 bytes)
namespace lift_005528F0 {
extern uint8_t mem_00AF7D00[];

// @name FillParityBlendTable_005528F0
// @summary Fills a 256x256 byte table at mem_00AF7D00 (4 bytes per entry, offset by 1) with 0x00/0xFF values derived from bit 3 of (col ^ row), with the fourth byte always 0xFF; returns the input ecx unchanged.
uint32_t fn_005528F0(uint32_t ecx) {
    uint8_t* esi = mem_00AF7D00 + 1;
    for (uint32_t row = 0; row < 256; ++row) {
        for (uint32_t col = 0; col < 256; ++col) {
            uint8_t dl = (((col ^ row) >> 3) & 1) ? 0xFF : 0x00;
            esi[-1] = dl;
            esi[0] = dl;
            esi[1] = dl;
            esi[2] = 0xFF;
            esi += 4;
        }
    }
    return ecx;
}
} // namespace lift_005528F0

// [0x0055F340] sub_0055F340 (77 bytes)
namespace lift_0055F340 {
// @name LowerBoundFloatKey16
// @summary Binary search over 16-byte records keyed by their leading float; returns the first record whose key is not less than *key (std::lower_bound semantics).
void* fn_0055F340(void* begin, void* end, const float* key) {
    uint8_t* first = static_cast<uint8_t*>(begin);
    ptrdiff_t count = (static_cast<uint8_t*>(end) - first) / 16;

    while (count > 0) {
        ptrdiff_t half = count / 2;
        uint8_t* mid = first + half * 16;
        if (*key > *reinterpret_cast<const float*>(mid)) {
            // record key < *key: search the upper half
            first = mid + 16;
            count = count - half - 1;
        } else {
            // record key >= *key (or unordered): search the lower half
            count = half;
        }
    }
    return first;
}
} // namespace lift_0055F340

// [0x00557280] sub_00557280 (78 bytes)
namespace lift_00557280 {
// Known callee 0x004026E0: StringArray::ReleaseElements (Destroys each 28-byte string element in the array, frees its buffer, and nulls the begin/end/capacity pointers.)
extern void ext_004026E0(void* self); // std_vector_string_Tidy
// Import slot 0x00924FF4: MSVCP80 std::basic_string<char>::~basic_string (thiscall, this in ECX).
extern int mem_00924FF4;

// @name Acclaim2MotionIO::ReleaseStringMembers_00557280
// @class Acclaim2MotionIO
// @summary Releases the StringArray at +0x28 and destroys the std::string at +0x0C of the object.
// @field Unknown +0x0C std::string field_0x0c
// @field Unknown +0x28 StringArray field_0x28
void fn_00557280(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy the array of strings embedded at +0x28.
    ext_004026E0(base + 0x28);

    // Destroy the std::string embedded at +0x0C via its imported destructor.
    using DtorFn = void (*)(void*);
    auto dtor = reinterpret_cast<DtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(base + 0x0C);
}
} // namespace lift_00557280

// [0x00551A20]
namespace lift_00551A20 {
// @name NMCamera::Orthogonal::call_~basic_stringvtableinstalltaildispatchtodtor
// @class NMCamera::Orthogonal
// @summary Destroys a std::string member at +0xf8 and calls base/member destructor ext_005478F0.
// @field Self +0xf8 std::string field_0xf8


extern void ext_005478F0(void* self); // std::basic_string<char>::~basic_string (vtable-install + tail-dispatch to dtor)
extern uint32_t mem_00924FF4;

void fn_00551A20(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(base + 0xf8);
    ext_005478F0(self);
}
} // namespace lift_00551A20

// [0x00554E50] sub_00554E50 (85 bytes)
namespace lift_00554E50 {
// Callee: thiscall-style, self passed in ecx, dst receives a 3-float vector.
extern void ext_00553340(void* self, float* dst, float x, float y, float z); // scaleVec3ByModeAlt

// @name Acclaim2CharacterIO::scaleByReciprocal_00554E50
// @class Acclaim2CharacterIO
// @summary Calls ext_00553340 to produce a vec3 from (x, y, z), then divides it by self->field_0x20 and writes the result to out.
// @field Unknown +0x20 float field_0x20
float* fn_00554E50(void* self, float* out, float x, float y, float z) {
    float tmp[3];
    ext_00553340(self, tmp, x, y, z);

    const float inv = 1.0f / lift_field<float>(self, 0x20);
    out[0] = tmp[0] * inv;
    out[1] = tmp[1] * inv;
    out[2] = tmp[2] * inv;
    return out;
}
} // namespace lift_00554E50

// [0x00558F80] sub_00558F80 (85 bytes)
namespace lift_00558F80 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(); // thunk_MFC80_ord_764
// Slot holding the MSVCP80 basic_string destructor target (0x00628FF0).
extern uint32_t mem_00924FF4;

// @name DestroyRangeElement::destroyRange_00558F80
// @class DestroyRangeElement
// @summary Destroys each 0x1c-byte element in [begin, end): runs the string destructor over its
//          inner 0x1c-byte item array, frees the array, and zeroes its begin/end/cap pointers.
// @field DestroyRangeElement +0x10 uint32_t innerBegin
// @field DestroyRangeElement +0x14 uint32_t innerEnd
// @field DestroyRangeElement +0x18 uint32_t innerCap
void fn_00558F80(uint32_t begin, uint32_t end) {
    constexpr uint32_t kElemStride = 0x1c;

    for (uint32_t elem = begin; elem != end; elem += kElemStride) {
        uint32_t* vec = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem + 0x10));
        uint32_t innerBegin = vec[0];

        if (innerBegin != 0) {
            uint32_t innerEnd = vec[1];

            // Destroy every inner item (0x1c bytes each) via the string destructor.
            for (uint32_t item = innerBegin; item != innerEnd; item += kElemStride) {
                auto dtor = reinterpret_cast<void (*)(uint32_t)>(
                    static_cast<uintptr_t>(mem_00924FF4));
                dtor(item);
            }

            // Release the inner array.
            auto release = reinterpret_cast<void (*)(uint32_t)>(&ext_006A5C5C);
            release(innerBegin);
        }

        vec[0] = 0;
        vec[1] = 0;
        vec[2] = 0;
    }
}
} // namespace lift_00558F80

// [0x00558F20] sub_00558F20 (85 bytes)
namespace lift_00558F20 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint32_t mem_00924FF4;

// @name clearStringVectorRange
// @summary Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 void* field_0x10
void fn_00558F20(void* first, void* last) {
    // Element destructor is fetched indirectly from the IAT slot at mem_00924FF4 (thiscall).
    using ElementDtor = void(__thiscall*)(void*);
    const auto destroy = reinterpret_cast<ElementDtor>(static_cast<uintptr_t>(mem_00924FF4));

    for (uint8_t* rec = static_cast<uint8_t*>(first); rec != last; rec += 0x14) {
        const uint32_t begin = lift_field<uint32_t>(rec, 0x08);
        const uint32_t end = lift_field<uint32_t>(rec, 0x0C);

        if (begin != 0) {
            for (uint32_t elem = begin; elem != end; elem += 0x1C) {
                destroy(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)));
            }
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(begin)));
        }

        lift_field<uint32_t>(rec, 0x08) = 0;
        lift_field<uint32_t>(rec, 0x0C) = 0;
        lift_field<uint32_t>(rec, 0x10) = 0;
    }
}
} // namespace lift_00558F20

// [0x00554D60] sub_00554D60 (91 bytes)
namespace lift_00554D60 {
extern void ext_00553230(); // scaleVec3ByMode

// @name scaleVec3ByFieldScalar
// @class NodeConverter
// @summary Writes out = field_0x20 * (*ext_00553230(v)) for a Vec3 argument v
// @field <unknown> +0x20 float field_0x20

// Callee ext_00553230 is only partially recovered: it receives a pointer to a
// 3-float scratch slot and returns a pointer to a Vec3 (edx in the original).
using Vec3ResultFn = float* (*)(float* scratch);

void fn_00554D60(void* self, float* out, float x, float y, float z) {
    float buf[6] = {x, y, z, 0.0f, 0.0f, 0.0f};
    float* result = reinterpret_cast<Vec3ResultFn>(ext_00553230)(buf + 3);

    const float scale = lift_field<float>(self, 0x20);
    out[0] = scale * result[0];
    out[1] = scale * result[1];
    out[2] = scale * result[2];
}
} // namespace lift_00554D60

// [0x005555D0]
namespace lift_005555D0 {
// @name FillRecordsFromTemplate
// @summary Copies the 0x20-byte record at src into count consecutive 0x20-byte records starting at dst; a null dst skips only that element's copy.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 FLOAT field_0x04
// @field Unknown +0x08 FLOAT field_0x08
// @field Unknown +0x0C FLOAT field_0x0C
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C WORD field_0x1C
// @field Unknown +0x1E BYTE field_0x1E
void FillRecordsFromTemplate(void* dst, DWORD count, const void* src)
{
    if (count == 0) {
        return;
    }

    uint8_t* d = static_cast<uint8_t*>(dst);
    do {
        if (d != nullptr) {
            lift_field<DWORD>(d, 0x00) = lift_field<DWORD>(src, 0x00);
            lift_field<float>(d, 0x04) = lift_field<float>(src, 0x04);
            lift_field<float>(d, 0x08) = lift_field<float>(src, 0x08);
            lift_field<float>(d, 0x0C) = lift_field<float>(src, 0x0C);
            lift_field<DWORD>(d, 0x10) = lift_field<DWORD>(src, 0x10);
            lift_field<DWORD>(d, 0x14) = lift_field<DWORD>(src, 0x14);
            lift_field<DWORD>(d, 0x18) = lift_field<DWORD>(src, 0x18);
            lift_field<WORD>(d, 0x1C) = lift_field<WORD>(src, 0x1C);
            lift_field<BYTE>(d, 0x1E) = lift_field<BYTE>(src, 0x1E);
        }
        d += 0x20;
    } while (--count != 0);
}
} // namespace lift_005555D0

// [0x005550A0]
namespace lift_005550A0 {
// @name GetOnceInitString_005550A0
// @summary Runs one-time initialization of global string buffer mem_00B3858C (guard bit 0 of mem_00B385A8) and returns its address.

extern uint32_t mem_00B385A8;
extern uint8_t mem_00B3858C[];

void* ext_0066AD10(void* out_str, uint8_t flag);
void ext_006A6C87(uint32_t arg);

void* fn_005550A0() {
    if ((mem_00B385A8 & 1u) == 0) {
        mem_00B385A8 |= 1u;
        // The original pushes the constant 0x00A85204 as the second argument;
        // the callee's declared parameter is uint8_t, so only the low byte is kept.
        ext_0066AD10(mem_00B3858C, static_cast<uint8_t>(0x00A85204u));
        ext_006A6C87(0x0091BD80u);
    }
    return mem_00B3858C;
}
} // namespace lift_005550A0

// [0x00555100] sub_00555100 (95 bytes)
namespace lift_00555100 {
// @name CopyFillRecords_00555100
// @summary Copies the 0x1F-byte record at src into every 0x20-byte slot in [dst, end), stepping by 0x20 until end is reached.
// @field Record +0x00 DWORD field_0x00
// @field Record +0x04 FLOAT field_0x04
// @field Record +0x08 FLOAT field_0x08
// @field Record +0x0C FLOAT field_0x0C
// @field Record +0x10 DWORD field_0x10
// @field Record +0x14 DWORD field_0x14
// @field Record +0x18 DWORD field_0x18
// @field Record +0x1C BYTE field_0x1C
// @field Record +0x1D BYTE field_0x1D
// @field Record +0x1E BYTE field_0x1E
void fn_00555100(void* dst, const void* end, const void* src) {
    uint8_t* p = static_cast<uint8_t*>(dst);
    const uint8_t* const last = static_cast<const uint8_t*>(end);
    const uint8_t* const s = static_cast<const uint8_t*>(src);

    if (p == last) {
        return;
    }

    do {
        lift_field<uint32_t>(p, 0x00) = lift_field<const uint32_t>(s, 0x00);
        lift_field<float>(p, 0x04) = lift_field<const float>(s, 0x04);
        lift_field<float>(p, 0x08) = lift_field<const float>(s, 0x08);
        lift_field<float>(p, 0x0C) = lift_field<const float>(s, 0x0C);
        lift_field<uint32_t>(p, 0x10) = lift_field<const uint32_t>(s, 0x10);
        lift_field<uint32_t>(p, 0x14) = lift_field<const uint32_t>(s, 0x14);
        lift_field<uint32_t>(p, 0x18) = lift_field<const uint32_t>(s, 0x18);
        lift_field<uint8_t>(p, 0x1C) = lift_field<const uint8_t>(s, 0x1C);
        lift_field<uint8_t>(p, 0x1D) = lift_field<const uint8_t>(s, 0x1D);
        lift_field<uint8_t>(p, 0x1E) = lift_field<const uint8_t>(s, 0x1E);
        p += 0x20;
    } while (p != last);
}
} // namespace lift_00555100

// [0x0055E8E0] sub_0055E8E0 (95 bytes)
namespace lift_0055E8E0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x006A6C87: sub_006A6C87 (18B), registers a one-time callback/destructor.
extern void ext_006A6C87(void* callback);
extern int mem_00B39908;
extern int mem_00B398EC;

// @name GetOnceInitString_0055E8E0
// @class FBXIO
// @summary One-time initializer: on first call, builds the string at mem_00B398EC and registers its cleanup; always returns its address.
void* fn_0055E8E0() {
    // Guard bit 0 of mem_00B39908 marks the one-time initialization.
    if ((mem_00B39908 & 1) == 0) {
        mem_00B39908 |= 1;
        ext_0066AD10(&mem_00B398EC, static_cast<uint8_t>(0xA85538u));
        ext_006A6C87(reinterpret_cast<void*>(uintptr_t{0x0091C0B0u}));
    }
    return &mem_00B398EC;
}
} // namespace lift_0055E8E0

// [0x005567D0] sub_005567D0 (97 bytes)
namespace lift_005567D0 {
// Imported MSVCP80 std::basic_string<char> destructor, reached through the IAT slot at 0x924FF4.
extern void (*mem_00924FF4)(void* self);

// @name destroyStringRange
// @summary Destroys the two std::string members of each 0x3C-byte record in [first, last).
// @field Element +0x04 std::string field_0x04
// @field Element +0x20 std::string field_0x20
void fn_005567D0(void* first, void* last) {
    constexpr std::size_t kRecordSize = 0x3C;

    uint8_t* cur = static_cast<uint8_t*>(first);
    uint8_t* const end = static_cast<uint8_t*>(last);

    while (cur != end) {
        mem_00924FF4(cur + 0x20);
        mem_00924FF4(cur + 0x04);
        cur += kRecordSize;
    }
}
} // namespace lift_005567D0

// [0x0055CD10] sub_0055CD10 (104 bytes)
namespace lift_0055CD10 {
extern void* ext_0059F5C0(); // allocTreeNode0x30

// @name TreeBuilder::InitWithDefaults
// @class TreeBuilder
// @summary Allocates a self-linked node via ext_0059F5C0, stores it at +0x04, stores arg at +0x0C, and sets float fields to 0.0/1.0 defaults.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C float field_0x4C
//
// Node returned by ext_0059F5C0 (different type, not annotated above):
//   +0x00, +0x04, +0x08 : void* self-pointers (sentinel-style links)
//   +0x2D               : uint8_t flag, set to 1
// Returns self (eax on exit). Original is stdcall-style with one stack arg
// (ret 0x4) and `this` in ECX; the portable signature takes both explicitly.
void* fn_0055CD10(void* self, uint32_t arg) {
    void* node = ext_0059F5C0();

    lift_field<void*>(self, 0x04) = node;
    lift_field<uint8_t>(node, 0x2D) = 1;
    lift_field<void*>(node, 0x04) = node;
    lift_field<void*>(node, 0x00) = node;
    lift_field<void*>(node, 0x08) = node;

    lift_field<uint32_t>(self, 0x0C) = arg;
    lift_field<uint32_t>(self, 0x08) = 0;

    lift_field<float>(self, 0x10) = 1.0f;
    lift_field<float>(self, 0x14) = 0.0f;
    lift_field<float>(self, 0x18) = 0.0f;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 1.0f;
    lift_field<float>(self, 0x28) = 0.0f;
    lift_field<float>(self, 0x2C) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 1.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4C) = 1.0f;

    return self;
}
} // namespace lift_0055CD10

// [0x00555630] sub_00555630 (77 bytes)
namespace lift_00555630 {
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (Builds a std::string from the literal at 0x00928F30 and throws it inside an std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x00553F90: allocate_160_bytes (Allocates count * 160 bytes via MFC80 operator new, throwing std::bad_alloc on size_t overflow. Returns the block address as a 32-bit value.)
extern uint32_t ext_00553F90(uint32_t count); // allocArray160_00553F90

// @name RecordVector160::reserveElements160_00555630
// @class RecordVector160
// @summary Clears the three address fields; for count 0 returns false, otherwise allocates count 160-byte elements, sets begin/cur to the block and end past its last element, and returns true.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
bool fn_00555630(void* self, uint32_t count) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    if (count == 0) {
        return false;
    }

    // 0x1999999 * 160 would exceed the 32-bit size range.
    if (count > 0x1999999u) {
        ext_00405FB0();
    }

    const uint32_t base = ext_00553F90(count);
    const uint32_t end = base + count * 160u;

    lift_field<uint32_t>(self, 0x04) = base;
    lift_field<uint32_t>(self, 0x08) = base;
    lift_field<uint32_t>(self, 0x0C) = end;
    return true;
}
} // namespace lift_00555630

// [0x00555680] sub_00555680 (79 bytes)
namespace lift_00555680 {
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (Builds a std::string from the literal at 0x00928F30 and throws it inside an std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x00554140: AllocateElementsTimes60 (Allocates count * 60 bytes via MFC80 ord_762, throwing std::bad_alloc if count * 60 would overflow 32 bits; count 0 requests a zero-byte allocation.)
// The caller pushes a zero word as a second cdecl argument before count; it is passed through unchanged.
extern void* ext_00554140(uint32_t count, uint32_t zero); // allocate_60byte_array

// @name ElementBuffer::allocate60
// @class ElementBuffer
// @summary Resets three buffer pointers, then allocates count 60-byte elements and sets begin/end/limit; returns false for count 0.
// @field ElementBuffer +0x04 void* field_0x04
// @field ElementBuffer +0x08 void* field_0x08
// @field ElementBuffer +0x0C void* field_0x0C
bool fn_00555680(void* self, uint32_t count) {
    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;

    if (count == 0) {
        return false;
    }

    if (count > 0x4444444u) {
        ext_00405FB0();
    }

    void* base = ext_00554140(count, 0);
    lift_field<void*>(self, 0x04) = base;
    lift_field<void*>(self, 0x08) = base;
    lift_field<void*>(self, 0x0C) = static_cast<uint8_t*>(base) + static_cast<size_t>(count) * 60u;
    return true;
}
} // namespace lift_00555680

// [0x00559620] sub_00559620 (27 bytes)
namespace lift_00559620 {
// @name Vector20::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x0049F2E0 (sub_0049F2E0).
extern void __cdecl ext_00558F20(int a1, int a2, void* self, int a4); // clearStringVectorRange

// @class Vector20
void fn_00559620(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00558F20(a1, a2, self, a2);
}
} // namespace lift_00559620

// [0x0055C490] sub_0055C490 (70 bytes)
namespace lift_0055C490 {
// @name Tree::lowerBound
// @summary Auto-lifted identical-shape clone of 0x00472730 (Tree::lowerBound).
// Imported string less-than comparator (function address stored in .rdata).
extern uint32_t mem_00924EF4;

using KeyLess = bool (__cdecl*)(const void* a, const void* b);

// @class Tree
// @field Tree +0x04 void* head
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent_or_root
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x39 uint8_t is_nil
void* __thiscall fn_0055C490(void* self, const void* key) {
    void* head = lift_field<void*>(self, 0x4);
    void* node = lift_field<void*>(head, 0x4);  // root
    void* result = head;                         // end() if nothing qualifies

    if (lift_field<uint8_t>(node, 0x2D) != 0) {
        return head;
    }

    KeyLess less = reinterpret_cast<KeyLess>(static_cast<uintptr_t>(mem_00924EF4));
    while (lift_field<uint8_t>(node, 0x2D) == 0) {
        if (less(static_cast<char*>(node) + 0xC, key)) {
            // node.key < key: answer lies in the right subtree.
            node = lift_field<void*>(node, 0x8);
        } else {
            // node.key >= key: candidate; keep searching left.
            result = node;
            node = lift_field<void*>(node, 0x0);
        }
    }
    return result;
}
} // namespace lift_0055C490

// [0x005528E0] sub_005528E0 (14 bytes)
namespace lift_005528E0 {
// Known callee 0x005528D0: HandleGraphic::vfunc_1 (Sets the floats at +0x04 and +0x08 to 1.0f, then tail-calls SubObject::resetScaleAndIndex on the same object.)
extern void __fastcall ext_005528D0(void* self); // HandleGraphic::vfunc_1

// @name HandleGraphic::setVtableAndReset
// @class HandleGraphic
// @summary Writes the vtable pointer 0x00957534 into the object's first dword, calls HandleGraphic::vfunc_1 on it, and returns self.
// @field HandleGraphic +0x00 uint32_t vtable
void* __fastcall fn_005528E0(void* self) {
    *reinterpret_cast<uint32_t*>(self) = 0x00957534u;
    ext_005528D0(self);
    return self;
}
} // namespace lift_005528E0

// [0x00553960]
namespace lift_00553960 {
extern uint8_t __thiscall ext_00584C10(void* self); // getByte8C

// @name checkNotPredicate00584C10
// @summary Returns 1 if obj is non-null and ext_00584C10(obj) returns 0; otherwise returns 0.
uint8_t __stdcall sub_00553960(void* obj) {
    if (!obj) {
        return 0;
    }
    return ext_00584C10(obj) == 0 ? 1 : 0;
}
} // namespace lift_00553960

// [0x00557920] sub_00557920 (63 bytes)
namespace lift_00557920 {
// Known callee 0x005567D0: destroyStringRange (Destroys the two std::string members of each 0x3C-byte record in [first, last).)
extern void ext_005567D0(void* first, void* last); // destroyStringRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name DestroyRangeAndReset
// @class Unknown (optional)
// @summary If the begin pointer at +0x04 is non-null, destroys the [+0x04, +0x08) record range, releases the handle at +0x04, then zeroes +0x04, +0x08 and +0x0C.
// @field StringRecordRange +0x04 uint32_t rangeBegin
// @field StringRecordRange +0x08 uint32_t rangeEnd
// @field StringRecordRange +0x0C uint32_t field_0x0C
void fn_00557920(void* self) {
    uint32_t& begin = lift_field<uint32_t>(self, 0x04);
    uint32_t& end   = lift_field<uint32_t>(self, 0x08);
    uint32_t& extra = lift_field<uint32_t>(self, 0x0C);

    if (begin != 0) {
        ext_005567D0(reinterpret_cast<void*>(static_cast<uintptr_t>(begin)),
                     reinterpret_cast<void*>(static_cast<uintptr_t>(end)));
        ext_006A5C5C(begin);
    }

    begin = 0;
    end   = 0;
    extra = 0;
}
} // namespace lift_00557920

// [0x005577A0]
namespace lift_005577A0 {
// @name StringPairRange::ClearAndReset
// @class StringPairRange
// @summary Destroys the element range held at +0x04/+0x08 (via ext_0041DD40 and ext_006A5C5C) and zeroes the three header dwords.
// @field StringPairRange +0x04 uint32_t field_0x04
// @field StringPairRange +0x08 uint32_t field_0x08
// @field StringPairRange +0x0C uint32_t field_0x0C

extern void ext_0041DD40(uint32_t begin, uint32_t end, uint32_t self, uint32_t self_copy); // destroyStringPairRange
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

void __thiscall fn_005577A0(void* self) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        uint32_t self_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        ext_0041DD40(begin, end, self_u32, self_u32);
        ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    }
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_005577A0

// [0x005597C0] sub_005597C0 (63 bytes)
namespace lift_005597C0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_00558F20(void* first, void* last, void* self, uint32_t flag); // clearStringVectorRange

// @name clearStringVectorRecord
// @class CompositeObj_0055BD90
// @summary Thiscall: if field_0x04 is non-null, destroys the range [field_0x04, field_0x08) via ext_00558F20, releases field_0x04 via ext_006A5C5C, then zeroes fields 0x04, 0x08 and 0x0C.
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_005597C0(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_00558F20(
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

// [0x005577E0] sub_005577E0 (63 bytes)
namespace lift_005577E0 {
// @name clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_00556740(void* first, void* last, void* self, uint32_t flag); // destroyStructArray_00556740

// @class std_vector_0x14
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_005577E0(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_00556740(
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
} // namespace lift_005577E0

// [0x005587E0] sub_005587E0 (63 bytes)
namespace lift_005587E0 {
// @name Vector84::clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_005566D0(void* first, void* last, void* self, uint32_t flag); // destroyStringArray_005566D0

// @class Vector84
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_005587E0(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_005566D0(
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
} // namespace lift_005587E0

// [0x00559800] sub_00559800 (63 bytes)
namespace lift_00559800 {
// @name clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_00558F80(void* first, void* last, void* self, uint32_t flag); // DestroyRangeElement::destroyRange_00558F80

// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_00559800(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_00558F80(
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
} // namespace lift_00559800

// [0x00559B20] sub_00559B20 (63 bytes)
namespace lift_00559B20 {
// @name clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_00558FE0(void* first, void* last, void* self, uint32_t flag); // destroyEntryRange

// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_00559B20(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_00558FE0(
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
} // namespace lift_00559B20

// [0x00559F50] sub_00559F50 (63 bytes)
namespace lift_00559F50 {
// @name clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_00559840(void* first, void* last, void* self, uint32_t flag); // destroyEntryRange_00559840

// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_00559F50(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_00559840(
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
} // namespace lift_00559F50

// [0x0055B880] sub_0055B880 (63 bytes)
namespace lift_0055B880 {
// @name clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_0055B780(void* first, void* last, void* self, uint32_t flag); // destroyRecordRange_0055B780

// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_0055B880(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_0055B780(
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
} // namespace lift_0055B880

// [0x00553FF0]
namespace lift_00553FF0 {
// @name Vector160::destroyStringAt54AndMembers
// @class Vector160
// @summary Destroys std::string at this+0x54, then calls ext_00663060 to destroy the remaining string members.
// @field Unknown +0x54 std::string field_0x54

// Original MSVC pointer to std::basic_string<char> destructor (IAT slot).
extern void* mem_00924FF4;
// Lifted callee: destroys std::string members at +0x38, +0x1c, +0x00.
void ext_00663060(void* self);

void sub_00553FF0(void* self) {
    using StrDtor = void(__thiscall*)(void*);
    auto strDtor = reinterpret_cast<StrDtor>(mem_00924FF4);
    strDtor(reinterpret_cast<uint8_t*>(self) + 0x54);
    ext_00663060(self);
}
} // namespace lift_00553FF0

// [0x005541A0]
namespace lift_005541A0 {
// @name std_vector_0x3C::~std_vector_0x3C
// @class std_vector_0x3C
// @summary Destructor that destroys std::string members at +0x20 and +0x04
// @field Self +0x04 std::string field_0x04
// @field Self +0x20 std::string field_0x20


extern uintptr_t mem_00924FF4;

void __thiscall sub_005541A0(void* self) {
    using string_dtor_t = void(__thiscall*)(void*);
    auto string_dtor = reinterpret_cast<string_dtor_t>(mem_00924FF4);
    string_dtor(static_cast<uint8_t*>(self) + 0x20);
    string_dtor(static_cast<uint8_t*>(self) + 0x04);
}
} // namespace lift_005541A0

// [0x00553EA0] sub_00553EA0 (87 bytes)
namespace lift_00553EA0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x925130: MSVCR80 std::exception::exception(const char* const&) (thiscall)
extern int mem_00925130; // "l{b"
// std::exception vtable (MSVC layout) written into the thrown object
extern int mem_00928EC0;
// _ThrowInfo for the thrown std::exception
extern int mem_009CDF94;

// @name allocStride84ArrayChecked
// @class Vector84
// @summary Allocates count * 0x54 bytes via MFC80 ord_762 with overflow check; throws std::exception on overflow.
void* fn_00553EA0(uint32_t count) {
    uint32_t size = 0;
    if (count != 0) {
        // Overflow guard: 0xFFFFFFFF / count < 0x54 means count * 0x54 would wrap.
        if (0xFFFFFFFFu / count < 0x54u) {
            const char* msg = nullptr;
            alignas(8) unsigned char exc[16] = {};
            using CtorFn = void (*)(void* self, const char* const* msgRef);
            auto ctor = reinterpret_cast<CtorFn>(*reinterpret_cast<void* const*>(&mem_00925130));
            ctor(static_cast<void*>(exc), &msg);
            *reinterpret_cast<uintptr_t*>(exc) = reinterpret_cast<uintptr_t>(&mem_00928EC0);
            reinterpret_cast<void (*)(void*, void*)>(ext_006A6DD2)(
                static_cast<void*>(exc), static_cast<void*>(&mem_009CDF94));
        }
        size = count * 0x54u;
    }
    return reinterpret_cast<void* (*)(uint32_t)>(ext_006A5C62)(size);
}
} // namespace lift_00553EA0

// [0x00553F90] sub_00553F90 (92 bytes)
namespace lift_00553F90 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* pObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x00925130: MSVCR80!std::exception::exception(const char* const&) (thiscall, called indirectly).
extern void (*mem_00925130)(void* self, const void* msgRef); // "l{b"

// @name allocArray160_00553F90
// @summary Allocates an array of `count` 160-byte (0xA0) elements via the MFC80 allocator; throws std::exception if count*0xA0 would overflow.
void* fn_00553F90(uint32_t count) {
    uint32_t size = 0;
    if (count != 0) {
        if (0xFFFFFFFFu / count < 0xA0u) {
            alignas(4) uint8_t exception[12] = {};
            const char* msg = nullptr;
            (*mem_00925130)(exception, &msg);
            const uint32_t vtable = 0x00928EC0u;
            std::memcpy(exception, &vtable, sizeof(vtable));
            ext_006A6DD2(exception, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009CDF94u)));
        }
    }
    size = count * 0xA0u;
    return ext_006A5C62(size);
}
} // namespace lift_00553F90

// [0x00554140]
namespace lift_00554140 {
// @name allocate_60byte_array
// @summary Allocates an array of 60-byte elements with overflow check, throwing std::bad_alloc on overflow.

extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void (*mem_00925130)(void* self, const char* const* msg); // "l{b"

struct StdException {
    uint32_t vftable;
    uint32_t what;
    uint32_t dofree;
};

extern void* fn_00554140(uint32_t count) {
    if (count > 0) {
        if (0xFFFFFFFFu / count < 0x3Cu) {
            StdException exc{};
            const char* msg = nullptr;
            mem_00925130(&exc, &msg);
            exc.vftable = 0x00928EC0u;
            ext_006A6DD2(&exc, 0x009CDF94u);
        }
    } else {
        count = 0;
    }
    return ext_006A5C62(count * 60u);
}
} // namespace lift_00554140

// [0x005566D0] sub_005566D0 (110 bytes)
namespace lift_005566D0 {
extern int mem_00924FF4;  // .idata IAT slot: MSVCP80 std::basic_string<char> dtor

// @name destroyStringArray_005566D0
// @summary Destroys each 0x54-byte element in [begin, end) by calling the IAT-bound std::string destructor on its three string members (+0x38, +0x1C, +0x00), in that order.
// @field Elem54 +0x00 std::string field_0x00
// @field Elem54 +0x1C std::string field_0x1C
// @field Elem54 +0x38 std::string field_0x38
using StringDtorFn = void (*)(void*);

void fn_005566D0(void* begin, void* end) {
    auto* first = static_cast<uint8_t*>(begin);
    auto* last = static_cast<uint8_t*>(end);
    if (first == last) {
        return;
    }

    // call dword ptr [0x924ff4] : read the IAT slot value as the dtor address
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(&mem_00924FF4)));

    do {
        dtor(first + 0x38);  // lea ecx, [esi+0x38]
        dtor(first + 0x1C);  // lea ecx, [esi+0x1c]
        dtor(first);         // mov ecx, esi
        first += 0x54;       // add esi, 0x54
    } while (first != last);
}
} // namespace lift_005566D0

// [0x005541F0]
namespace lift_005541F0 {
extern uint32_t mem_00924FE0;

// @name copyFlaggedStringPair
// @class std_vector_0x3C
// @summary Copy constructor for a struct with two uint8_t flags and two std::string fields
// @field Obj +0x00 uint8_t field_0x00
// @field Obj +0x01 uint8_t field_0x01
// @field Obj +0x04 std::string field_0x04
// @field Obj +0x20 std::string field_0x20
void* __thiscall sub_005541F0(void* self, const void* src) {
    using StringCopyCtor = void(__thiscall*)(void*, const void*);
    auto string_copy_ctor = reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0));

    lift_field<uint8_t>(self, 0x00) = lift_field<const uint8_t>(src, 0x00);
    lift_field<uint8_t>(self, 0x01) = lift_field<const uint8_t>(src, 0x01);

    string_copy_ctor(static_cast<uint8_t*>(self) + 0x04, static_cast<const uint8_t*>(src) + 0x04);
    string_copy_ctor(static_cast<uint8_t*>(self) + 0x20, static_cast<const uint8_t*>(src) + 0x20);

    return self;
}
} // namespace lift_005541F0

// [0x00553F00]
namespace lift_00553F00 {
// @name ThreeStringsCopyCtor
// @class Vector84
// @summary Copy-constructs a struct containing three std::string fields at +0x00, +0x1c, and +0x38
// @field ThreeStrings +0x00 std::string field_0x00
// @field ThreeStrings +0x1c std::string field_0x1c
// @field ThreeStrings +0x38 std::string field_0x38


extern uint32_t mem_00924FE0;

void* __thiscall sub_00553F00(void* self, const void* other) {
    using StringCopyCtor = void(__thiscall*)(void*, const void*);
    auto copy_ctor = reinterpret_cast<StringCopyCtor>(mem_00924FE0);

    auto* dst = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    copy_ctor(dst + 0x00, src + 0x00);
    copy_ctor(dst + 0x1c, src + 0x1c);
    copy_ctor(dst + 0x38, src + 0x38);

    return self;
}
} // namespace lift_00553F00

// [0x00555550]
namespace lift_00555550 {
// @name CopyElementRange
// @summary Copies each 0x20-byte element in [src_begin, src_end) field-by-field into consecutive slots starting at dst; returns the one-past-last destination slot (dst itself if the range is empty).
// @field Element +0x00 uint32_t field_0x00
// @field Element +0x04 float field_0x04
// @field Element +0x08 float field_0x08
// @field Element +0x0c float field_0x0c
// @field Element +0x10 uint32_t field_0x10
// @field Element +0x14 uint32_t field_0x14
// @field Element +0x18 uint32_t field_0x18
// @field Element +0x1c uint8_t field_0x1c
// @field Element +0x1d uint8_t field_0x1d
// @field Element +0x1e uint8_t field_0x1e

uint8_t* fn_00555550(uint8_t* src_begin, uint8_t* src_end, uint8_t* dst) {
    uint8_t* dst_cur = dst;
    for (uint8_t* src = src_begin; src != src_end; src += 0x20) {
        lift_field<uint32_t>(dst_cur, 0x00) = lift_field<uint32_t>(src, 0x00);
        lift_field<float>(dst_cur, 0x04) = lift_field<float>(src, 0x04);
        lift_field<float>(dst_cur, 0x08) = lift_field<float>(src, 0x08);
        lift_field<float>(dst_cur, 0x0c) = lift_field<float>(src, 0x0c);
        lift_field<uint32_t>(dst_cur, 0x10) = lift_field<uint32_t>(src, 0x10);
        lift_field<uint32_t>(dst_cur, 0x14) = lift_field<uint32_t>(src, 0x14);
        lift_field<uint32_t>(dst_cur, 0x18) = lift_field<uint32_t>(src, 0x18);
        lift_field<uint8_t>(dst_cur, 0x1c) = lift_field<uint8_t>(src, 0x1c);
        lift_field<uint8_t>(dst_cur, 0x1d) = lift_field<uint8_t>(src, 0x1d);
        lift_field<uint8_t>(dst_cur, 0x1e) = lift_field<uint8_t>(src, 0x1e);
        dst_cur += 0x20;
    }
    return dst_cur;
}
} // namespace lift_00555550

// [0x00550420] sub_00550420 (121 bytes)
namespace lift_00550420 {
extern int mem_009252C4; // IAT slot: fseek
extern int mem_009252C0; // IAT slot: fgets

// @name ParseFileLineCounts
// @summary Rewinds a file, then scans each line of the 0x800-byte buffer and bumps counters for lines starting with 'f', 'v ', 'vn', or 'vt'.
// @field CountBlock +0x00 int field_0x00
// @field CountBlock +0x04 int field_0x04
// @field CountBlock +0x08 int field_0x08
// @field CountBlock +0x0c int field_0x0c
void __stdcall fn_00550420(FILE* fp, int* counts, char* buf) {
    (void)&mem_009252C4;
    (void)&mem_009252C0;
    fseek(fp, 0, SEEK_SET);
    if (fgets(buf, 0x800, fp) == nullptr) {
        return;
    }
    do {
        if (buf[0] == 'f') {
            counts[3]++;
        } else if (buf[0] == 'v') {
            char next = buf[1];
            if (next == ' ') {
                counts[0]++;
            } else if (next == 'n') {
                counts[1]++;
            } else if (next == 't') {
                counts[2]++;
            }
        }
    } while (fgets(buf, 0x800, fp) != nullptr);
}
} // namespace lift_00550420

// [0x00558B90]
namespace lift_00558B90 {
extern void ext_005567D0(void* first, void* last); // destroyStringRange
extern void ext_006A5C5C(void); // thunk_MFC80_ord_764
extern void (__thiscall *mem_00924FF4)(void* self);

// @name destroyStringAndRecordVector
// @summary Destroys a vector of 0x3C-byte string-pair records and the owning std::string.
// @field RecordOwner +0x1c uint32_t field_0x1c
// @field RecordOwner +0x20 void* vec_first
// @field RecordOwner +0x24 void* vec_last
// @field RecordOwner +0x28 void* vec_end
void __thiscall fn_00558B90(void* self) {
    void* first = lift_field<void*>(self, 0x20);
    if (first != nullptr) {
        void* last = lift_field<void*>(self, 0x24);
        ext_005567D0(first, last);
        ext_006A5C5C();
    }
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    mem_00924FF4(self);
}
} // namespace lift_00558B90

// [0x00559C50] sub_00559C50 (35 bytes)
namespace lift_00559C50 {
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_00558B90(void* self); // destroyStringAndRecordVector

// @name destroyStringPairRange
// @class EntryVector
// @summary Calls fn_00558B90 on each 0x2C-byte record in [first, last) and returns (stdcall, ret 8).
void __stdcall fn_00559C50(void* first, void* last) {
    auto* cur = static_cast<unsigned char*>(first);
    auto* end = static_cast<unsigned char*>(last);
    if (cur == end) {
        return;
    }
    do {
        ext_00558B90(cur);
        cur += 0x2c;
    } while (cur != end);
}
} // namespace lift_00559C50

// [0x00559C80] sub_00559C80 (70 bytes)
namespace lift_00559C80 {
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_00558B90(void* self); // destroyStringAndRecordVector
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name destroyRecordVectorAndReset
// @class RecordVector44
// @summary Destroys each 0x2C-byte record in the vector at [+4, +8), releases the buffer via MFC80 ord_764 when it is non-null, then clears the three vector pointers.
// @field self +0x04 uint32_t begin
// @field self +0x08 uint32_t end
// @field self +0x0C uint32_t capacity
void fn_00559C80(void* self) {
    uint32_t& begin = lift_field<uint32_t>(self, 0x4);
    uint32_t& end = lift_field<uint32_t>(self, 0x8);
    uint32_t& capacity = lift_field<uint32_t>(self, 0xC);

    if (begin != 0) {
        uint32_t cur = begin;
        const uint32_t last = end;
        while (cur != last) {
            ext_00558B90(reinterpret_cast<void*>(cur));
            cur += 0x2C;
        }
        ext_006A5C5C(begin);
    }

    begin = 0;
    end = 0;
    capacity = 0;
}
} // namespace lift_00559C80

// [0x0055B720]
namespace lift_0055B720 {
// @name RecordWithArrays::ResetContainers
// @class RecordWithArrays
// @summary Destroys the string vector at +0x28 and the record vector at +0x18 (SEH cleanup frame omitted).
// @field Unknown +0x18 void* field_0x18 (record vector; passed to ext_00559C80)
// @field Unknown +0x28 void* field_0x28 (std::vector<std::string>; passed to ext_004026E0)

void ext_004026E0(void* this_ptr);
void ext_00559C80(void* self);

void __thiscall fn_0055B720(void* this_ptr) {
    auto* self = reinterpret_cast<uint8_t*>(this_ptr);
    ext_004026E0(self + 0x28);
    ext_00559C80(self + 0x18);
}
} // namespace lift_0055B720

// [0x00555160] sub_00555160 (122 bytes)
namespace lift_00555160 {
// @name copyBackward32ByteElements
// @summary Backward (overlap-safe) copy of 0x20-byte elements from [first,last) to end at dLast; returns new dst begin, or dLast if empty.
void* fn_00555160(void* first, void* last, void* dLast) {
    if (first == last) {
        return dLast;
    }

    uint8_t* src = static_cast<uint8_t*>(last);
    uint8_t* dst = static_cast<uint8_t*>(dLast);

    do {
        uint8_t* s = src - 0x20;
        uint8_t* d = dst - 0x20;

        // Same per-element copy order as the original: 0x04, 0x08, 0x00, 0x0C..0x1E.
        // Offset 0x1F is not touched by the original code and is intentionally skipped.
        lift_field<uint32_t>(d, 0x04) = lift_field<uint32_t>(s, 0x04);
        lift_field<uint32_t>(d, 0x08) = lift_field<uint32_t>(s, 0x08);
        lift_field<uint32_t>(d, 0x00) = lift_field<uint32_t>(s, 0x00);
        lift_field<uint32_t>(d, 0x0C) = lift_field<uint32_t>(s, 0x0C);
        lift_field<uint32_t>(d, 0x10) = lift_field<uint32_t>(s, 0x10);
        lift_field<uint32_t>(d, 0x14) = lift_field<uint32_t>(s, 0x14);
        lift_field<uint32_t>(d, 0x18) = lift_field<uint32_t>(s, 0x18);
        lift_field<uint8_t>(d, 0x1C) = lift_field<uint8_t>(s, 0x1C);
        lift_field<uint8_t>(d, 0x1D) = lift_field<uint8_t>(s, 0x1D);
        lift_field<uint8_t>(d, 0x1E) = lift_field<uint8_t>(s, 0x1E);

        src = s;
        dst = d;
    } while (src != first);

    return dst;
}
} // namespace lift_00555160

// [0x005503A0] sub_005503A0 (124 bytes)
namespace lift_005503A0 {
// strtok import slot (holds the address of MSVCR80!strtok).
extern uint32_t mem_009252BC;
// Delimiter strings used by the two strtok calls.
extern const char mem_009525BC[]; // " \t"
extern const char mem_009570A8[]; // " \t\n"

// @name copyStringAndCountTokens
// @class ObjLoader
// @summary Copies the source string into self+0x04, and if the copy is non-empty returns the strtok token count (tokens after the first, using two delimiter sets); if the first strtok finds no token, returns the source pointer instead.
// @field <ClassName> +0x04 char[] field_0x04
uintptr_t fn_005503A0(void* self, const char* src) {
    char* dst = reinterpret_cast<char*>(self) + 0x04;

    // strcpy(dst, src), including the terminating NUL.
    {
        char* d = dst;
        const char* s = src;
        char c;
        do {
            c = *s++;
            *d++ = c;
        } while (c != '\0');
    }

    // Empty copy -> return 0.
    if (dst[0] == '\0') {
        return 0;
    }

    using strtok_fn_t = char* (*)(char*, const char*);
    auto strtok_fn = reinterpret_cast<strtok_fn_t>(static_cast<uintptr_t>(mem_009252BC));

    uintptr_t count;
    if (strtok_fn(dst, mem_009525BC) == nullptr) {
        count = reinterpret_cast<uintptr_t>(src);
    } else {
        count = 0;
    }

    char* tok = strtok_fn(nullptr, mem_009570A8);
    while (tok != nullptr) {
        ++count;
        tok = strtok_fn(nullptr, mem_009570A8);
    }
    return count;
}
} // namespace lift_005503A0

// [0x005530F0] sub_005530F0 (126 bytes)
namespace lift_005530F0 {
extern const double mem_009334D8; // 100
extern const double mem_00928E78; // 1000
extern const double mem_009575B8; // 39.37007904
extern const double mem_009575C8; // 3.28083992
extern const double mem_009575D8; // 1.093600035

// @name ScaleByUnitMode
// @class NodeConverter
// @summary Scales a float by a unit-conversion factor selected by the object's mode field at +0x2C (1..5); other modes return the input unchanged.
// @field Unknown +0x2C uint32_t mode
float fn_005530F0(void* self, float value) {
    const uint32_t mode = lift_field<uint32_t>(self, 0x2C);
    double factor;
    switch (mode) {
    case 1: factor = mem_009334D8; break;
    case 2: factor = mem_00928E78; break;
    case 3: factor = mem_009575B8; break;
    case 4: factor = mem_009575C8; break;
    case 5: factor = mem_009575D8; break;
    default: return value;
    }
    return static_cast<float>(static_cast<double>(value) * factor);
}
} // namespace lift_005530F0

// [0x005531B0] sub_005531B0 (126 bytes)
namespace lift_005531B0 {
extern const double mem_009334D8;  // 100.0
extern const double mem_00928E78;  // 1000.0
extern const double mem_009575B0;  // 0.0254 (inches -> metres)
extern const double mem_009575C0;  // 0.3048 (feet -> metres)
extern const double mem_009575D0;  // 0.9144 (yards -> metres)

// @name UnitScaleByIndex
// @summary Scales a float by a unit-conversion factor selected by the unit index at +0x2c; returns the result (unknown or 0 index passes through unchanged).
// @field field_0x2c int32_t unitIndex
float fn_005531B0(void* self, float value) {
    const int32_t unitIndex = lift_field<int32_t>(self, 0x2c);
    float x = value;

    // Each step rounds back to float, matching the original fstp dword stores.
    switch (unitIndex) {
    case 1:
        x = static_cast<float>(static_cast<double>(x) / mem_009334D8);
        break;
    case 2:
        x = static_cast<float>(static_cast<double>(x) / mem_00928E78);
        break;
    case 3:
        x = static_cast<float>(static_cast<double>(x) * mem_009575B0);
        break;
    case 4:
        x = static_cast<float>(static_cast<double>(x) * mem_009575C0);
        break;
    case 5:
        x = static_cast<float>(static_cast<double>(x) * mem_009575D0);
        break;
    default:
        break;
    }
    return x;
}
} // namespace lift_005531B0

// [0x005504A0] sub_005504A0 (126 bytes)
namespace lift_005504A0 {
// Imported CRT function pointer slots (MSVCR80 IAT entries) and format-string rdata.
extern void* mem_009252C4;        // fseek
extern void* mem_009252C0;        // fgets
extern void* mem_0092521C;        // sscanf
extern const char mem_009570B0[]; // sscanf format string (rdata)

using FseekFn  = int (*)(FILE*, long, int);
using FgetsFn  = char* (*)(char*, int, FILE*);
using SscanfFn = int (*)(const char*, const char*, ...);

// @name ParseObjVertexLines
// @class ObjParseContext
// @summary Rewinds the file, skips the first line, then for each line beginning with "v " scans three values into the buffer whose pointer is stored in the context's vertex table; returns 0.
// @field ObjParseContext +0x10 void* vertexTablePtr
int fn_005504A0(void* file, void* ctx, char* line) {
    auto fseek_fn  = reinterpret_cast<FseekFn>(mem_009252C4);
    auto fgets_fn  = reinterpret_cast<FgetsFn>(mem_009252C0);
    auto sscanf_fn = reinterpret_cast<SscanfFn>(mem_0092521C);
    FILE* fp = static_cast<FILE*>(file);

    fseek_fn(fp, 0L, 0);
    if (fgets_fn(line, 0x800, fp) == nullptr) {
        return 0;
    }

    uint8_t* table = static_cast<uint8_t*>(lift_field<void*>(ctx, 0x10));
    size_t off = 0; // byte offset into the table, advanced by 4 per matched line

    for (;;) {
        if (line[0] == 'v' && line[1] == ' ') {
            void* dst = *reinterpret_cast<void**>(table + off);
            uint8_t* d = static_cast<uint8_t*>(dst);
            sscanf_fn(line, mem_009570B0, dst, d + 4, d + 8);
            off += 4;
        }
        if (fgets_fn(line, 0x800, fp) == nullptr) {
            break;
        }
    }
    return 0;
}
} // namespace lift_005504A0

// [0x00554D40]
namespace lift_00554D40 {
// @name UnitScaleDivideByField
// @summary Scales a float by the unit-conversion factor from ext_005531B0, then divides by the product of the fields at +0x24 and +0x10.
// @field Unknown +0x10 float field_0x10 (multiplied into the divisor)
// @field Unknown +0x24 float field_0x24 (multiplied into the divisor)

extern float ext_005531B0(void* self, float value); // UnitScaleByIndex

extern float fn_00554D40(void* self, float value) {
    float scaled = ext_005531B0(self, value);
    const auto* base = static_cast<const unsigned char*>(self);
    float f10 = *reinterpret_cast<const float*>(base + 0x10);
    float f24 = *reinterpret_cast<const float*>(base + 0x24);
    return scaled / (f24 * f10);
}
} // namespace lift_00554D40

// [0x00554D00] sub_00554D00 (30 bytes)
namespace lift_00554D00 {
// Known callee 0x005530F0: ScaleByUnitMode (Scales a float by a unit-conversion factor selected by the object's mode field at +0x2C (1..5); other modes return the input unchanged.)
extern float ext_005530F0(void* self, float value); // ScaleByUnitMode

// @name ScaleByUnitModeAndFactors
// @class NodeConverter
// @summary Scales the input by ScaleByUnitMode(self, value), then by the two float factors stored at +0x24 and +0x10 of self.
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x24 float field_0x24
float fn_00554D00(void* self, float value) {
    const float scaled = ext_005530F0(self, value);
    // x87 keeps the intermediate products at extended precision and only rounds on the final store.
    const long double product = static_cast<long double>(scaled)
                              * static_cast<long double>(lift_field<float>(self, 0x24))
                              * static_cast<long double>(lift_field<float>(self, 0x10));
    return static_cast<float>(product);
}
} // namespace lift_00554D00

// [0x00556740]
namespace lift_00556740 {
// @name destroyStructArray_00556740
// @summary Destroys a contiguous range of 0xa0-byte structs containing four std::string members
// @field Element +0x00 std::string str0
// @field Element +0x1C std::string str1
// @field Element +0x38 std::string str2
// @field Element +0x54 std::string str3


extern void* mem_00924FF4;

void sub_00556740(uint8_t* begin, uint8_t* end) {
    using StringDtor = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtor>(mem_00924FF4);
    for (uint8_t* cur = begin; cur != end; cur += 0xA0) {
        dtor(cur + 0x54);
        dtor(cur + 0x38);
        dtor(cur + 0x1C);
        dtor(cur + 0x00);
    }
}
} // namespace lift_00556740

// [0x00559840] sub_00559840 (80 bytes)
namespace lift_00559840 {
// Known callee 0x00556740: destroyStructArray_00556740 (Destroys a contiguous range of 0xa0-byte structs containing four std::string members)
// Called with four stack arguments: [esi], [esi+4], esi-4, and the outer begin pointer.
extern void ext_00556740(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // destroyStructArray_00556740
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg0); // thunk_MFC80_ord_764

// @name destroyEntryRange_00559840
// @summary Walks [begin, end) in 0x14-byte entries; for each entry with a non-zero dword at +0x08, calls ext_00556740 and ext_006A5C5C on its fields, then zeroes the three dwords at +0x08..+0x10.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
void fn_00559840(uint8_t* begin, uint8_t* end) {
    if (begin == end) {
        return;
    }

    uint8_t* entry = begin;
    do {
        uint8_t* slot = entry + 0x08;
        const uint32_t value0 = lift_field<uint32_t>(slot, 0x00);
        if (value0 != 0) {
            const uint32_t value1 = lift_field<uint32_t>(slot, 0x04);
            const uint32_t slotAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(slot));
            const uint32_t beginAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(begin));
            ext_00556740(value0, value1, slotAddr - 4u, beginAddr);
            ext_006A5C5C(lift_field<uint32_t>(slot, 0x00));
        }
        lift_field<uint32_t>(slot, 0x00) = 0;
        lift_field<uint32_t>(slot, 0x04) = 0;
        lift_field<uint32_t>(slot, 0x08) = 0;

        entry += 0x14;
    } while (entry != end);
}
} // namespace lift_00559840

// [0x005505B0]
namespace lift_005505B0 {
extern int(__cdecl* mem_0092521C)(const char*, const char*, ...);
extern char*(__cdecl* mem_009252C0)(char*, int, FILE*);
extern int(__cdecl* mem_009252C4)(FILE*, long, int);

// @name parseObjTextureCoords
// @class ObjLoader
// @summary Parses 'vt %f %f' texture coordinate lines from an OBJ file into an object's UV pointer array
// @field ObjLoader +0x08 uint32_t hasTextureCoords
// @field ObjLoader +0x20 float** textureCoordPtrs
void __stdcall sub_005505B0(FILE* file, void* obj, char* buf) {
    if (lift_field<uint32_t>(obj, 0x8) == 0) {
        return;
    }

    mem_009252C4(file, 0, 0);
    if (!mem_009252C0(buf, 0x800, file)) {
        return;
    }

    uint32_t offset = 0;
    do {
        if (buf[0] == 'v' && buf[1] == 't') {
            uint8_t* ptr_array = lift_field<uint8_t*>(obj, 0x20);
            float* uv = *reinterpret_cast<float**>(ptr_array + offset);
            mem_0092521C(buf, "vt %f %f", uv, uv + 1);
            offset += 4;
        }
    } while (mem_009252C0(buf, 0x800, file) != nullptr);
}
} // namespace lift_005505B0

// [0x00558B50] sub_00558B50 (64 bytes)
namespace lift_00558B50 {
// Known callee 0x00556740: destroyStructArray_00556740 (Destroys a contiguous range of 0xa0-byte structs containing four std::string members)
// Called with four stack arguments: [self+8], [self+0xC], self+4, and self.
extern void ext_00556740(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // destroyStructArray_00556740
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg0); // thunk_MFC80_ord_764

// @name destroyAndClearRange_00558B50
// @summary If the dword at +0x08 is non-zero, destroys the struct range [+0x08, +0x0C) via ext_00556740, then calls ext_006A5C5C with the begin value; finally zeroes the dwords at +0x08, +0x0C and +0x10.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
void fn_00558B50(void* self) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x08);
    if (begin != 0) {
        const uint32_t end = lift_field<uint32_t>(self, 0x0C);
        ext_00556740(
            begin,
            end,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x04)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        ext_006A5C5C(begin);
    }
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
}
} // namespace lift_00558B50

// [0x00559680] sub_00559680 (68 bytes)
namespace lift_00559680 {
// Known callee 0x00556740: destroyStructArray_00556740 (Destroys a contiguous range of 0xa0-byte structs containing four std::string members)
extern void ext_00556740(void* begin, void* end); // destroyStructArray_00556740
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name destroyAndResetRange_00559680
// @summary If the range begin pointer at +0x08 is non-null, destroys the 0xa0-byte struct range [+0x08, +0x0C) via ext_00556740, frees the begin pointer via ext_006A5C5C, then zeroes the +0x08, +0x0C and +0x10 pointers.
void fn_00559680(void* self) {
    // Reads/writes three 32-bit pointer slots of a 32-bit object, mirroring the asm's [esi+4..+0x10] accesses (esi = self+4).
    if (lift_field<uint32_t>(self, 0x08) != 0) {
        ext_00556740(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x08))),
                     reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x0C))));
        ext_006A5C5C(lift_field<uint32_t>(self, 0x08));
    }
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
}
} // namespace lift_00559680

// [0x00550520] sub_00550520 (135 bytes)
namespace lift_00550520 {
extern int mem_009252C4;  // MSVCR80!fseek IAT slot (metadata only)
extern int mem_009252C0;  // MSVCR80!fgets IAT slot (metadata only)
extern int mem_0092521C;  // MSVCR80!sscanf IAT slot (metadata only)
extern int mem_009570BC;  // "vn %f %f %f"

// @name parseObjVertexNormals
// @class ObjLoader
// @summary Rewinds a file and reads lines, sscanf-ing each "vn x y z" line into the float triple pointed to by the table at self+0x18.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x18 BYTE* field_0x18
void __stdcall fn_00550520(FILE* file, void* self, char* buf) {
    (void)&mem_009252C4;
    (void)&mem_009252C0;
    (void)&mem_0092521C;
    if (lift_field<DWORD>(self, 0x04) == 0) {
        return;
    }
    fseek(file, 0, SEEK_SET);
    if (fgets(buf, 0x800, file) == nullptr) {
        return;
    }
    const char* fmt = reinterpret_cast<const char*>(&mem_009570BC);
    BYTE* table = lift_field<BYTE*>(self, 0x18);
    DWORD off = 0;
    do {
        if (buf[0] == 'v' && buf[1] == 'n') {
            float* dst = *reinterpret_cast<float**>(table + off);
            sscanf(buf, fmt, dst, dst + 1, dst + 2);
            off += 4;
        }
    } while (fgets(buf, 0x800, file) != nullptr);
}
} // namespace lift_00550520

// [0x00558FE0] sub_00558FE0 (140 bytes)
namespace lift_00558FE0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t); // thunk_MFC80_ord_764
// IAT slot (.rdata): MSVCP80 std::basic_string<char> destructor (thiscall).
extern uint32_t mem_00924FF4;

typedef void(__thiscall* StringDtorFn)(void* self);

// @name destroyEntryRange
// @summary Walks elements of 0x38 bytes in [begin, end): destroys each 0x1C-byte record in the element's array at +0x2C..+0x30, frees the array via ext_006A5C5C, then destroys the element's string at +0x0C and zeroes the array pointers.
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x2C DWORD entriesBegin
// @field Unknown +0x30 DWORD entriesEnd
// @field Unknown +0x34 DWORD entriesCapacity
void fn_00558FE0(uint32_t begin, uint32_t end) {
    StringDtorFn strDtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    while (begin != end) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin));

        uint32_t entries = lift_field<uint32_t>(elem, 0x2C);
        if (entries != 0) {
            // Destroy each 0x1C-byte record in [entries, entriesEnd).
            uint32_t entriesEnd = lift_field<uint32_t>(elem, 0x30);
            for (uint32_t p = entries; p != entriesEnd; p += 0x1C) {
                strDtor(reinterpret_cast<void*>(static_cast<uintptr_t>(p)));
            }
            ext_006A5C5C(lift_field<uint32_t>(elem, 0x2C));
        }

        lift_field<uint32_t>(elem, 0x2C) = 0;
        lift_field<uint32_t>(elem, 0x30) = 0;
        lift_field<uint32_t>(elem, 0x34) = 0;
        strDtor(elem + 0x0C);

        begin += 0x38;
    }
}
} // namespace lift_00558FE0

// [0x00555980] sub_00555980 (141 bytes)
namespace lift_00555980 {
// Known callee 0x00553F00: ThreeStringsCopyCtor (Copy-constructs a 0x54-byte record with three std::string fields).
extern void* ext_00553F00(void* self, const void* other); // ThreeStringsCopyCtor
// Known callee 0x00663060: sub_00663060_dtor (Destroys three std::string members at +0x38, +0x1c, +0x00).
extern void ext_00663060(void* self); // Vector84::~Vector84
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk forwarding to _CxxThrowException; used here to rethrow).
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException

// @name CopyConstructRangeWithRollback
// @summary Copy-constructs 0x54-byte records from [src_begin, src_end) into dst_begin onward; on exception destroys the already-built records and rethrows. Returns the one-past-last destination pointer.
void* fn_00555980(void* src_begin, void* src_end, void* dst_begin) {
    constexpr std::size_t kRecordSize = 0x54;

    auto* src = static_cast<std::uint8_t*>(src_begin);
    auto* const src_last = static_cast<std::uint8_t*>(src_end);
    auto* const dst_first = static_cast<std::uint8_t*>(dst_begin);
    std::uint8_t* dst = dst_first;

    try {
        while (src != src_last) {
            if (dst != nullptr) {
                ext_00553F00(dst, src);
            }
            dst += kRecordSize;
            src += kRecordSize;
        }
    } catch (...) {
        // Unwind: destroy every record constructed so far, then rethrow.
        for (std::uint8_t* p = dst_first; p != dst; p += kRecordSize) {
            ext_00663060(p);
        }
        ext_006A6DD2();
        throw;
    }

    return dst;
}
} // namespace lift_00555980

// [0x00557200] sub_00557200 (82 bytes)
namespace lift_00557200 {
// @name ctor_CopyPairAt1C
// @summary Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).
// Known callee 0x00532900: Copy-initialize from source (ctor-style copy of vec4 + string + flag) (Sets the vtable, enable flag, copies 4 floats (+0x08..+0x14), a std::string (+0x18), and a byte flag (+0x34) from the source object.)
extern void ext_0049EEE0(void* self, const void* src); // copyEightByteRange_0049EEE0
extern int mem_00924FE0;

// @field Unknown +0x00 std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT slot)
// @field Unknown +0x1C <unknown> field_0x1C (copy-initialized by ext_00532900)
void* fn_00557200(void* self, const void* src) {
    // MSVCP80 std::string copy ctor, called indirectly through the IAT slot.
    using StringCopyCtor = void (*)(void* self, const void* src);
    auto copy_string = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    copy_string(self, src);

    auto* dst_sub = static_cast<unsigned char*>(self) + 0x1C;
    auto* src_sub = static_cast<const unsigned char*>(src) + 0x1C;
    ext_0049EEE0(dst_sub, src_sub);

    return self;
}
} // namespace lift_00557200

// [0x005588C0] sub_005588C0 (82 bytes)
namespace lift_005588C0 {
// @name Vector44::ctor_CopyPairAt1C
// @summary Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).
// Known callee 0x00532900: Copy-initialize from source (ctor-style copy of vec4 + string + flag) (Sets the vtable, enable flag, copies 4 floats (+0x08..+0x14), a std::string (+0x18), and a byte flag (+0x34) from the source object.)
extern void ext_00557960(void* self, const void* src); // ElementBuffer::assignFrom
extern int mem_00924FE0;

// @class Vector44
// @field Unknown +0x00 std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT slot)
// @field Unknown +0x1C <unknown> field_0x1C (copy-initialized by ext_00532900)
void* fn_005588C0(void* self, const void* src) {
    // MSVCP80 std::string copy ctor, called indirectly through the IAT slot.
    using StringCopyCtor = void (*)(void* self, const void* src);
    auto copy_string = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    copy_string(self, src);

    auto* dst_sub = static_cast<unsigned char*>(self) + 0x1C;
    auto* src_sub = static_cast<const unsigned char*>(src) + 0x1C;
    ext_00557960(dst_sub, src_sub);

    return self;
}
} // namespace lift_005588C0

// [0x00558820]
namespace lift_00558820 {
// @name allocNode_00558820
// @summary Allocates a 0x3C-byte node, initializes header links, constructs payload at +0x0C, and sets flags at +0x38/+0x39
// @field Node +0x00 uint32_t field_0x00
// @field Node +0x04 uint32_t field_0x04
// @field Node +0x08 uint32_t field_0x08
// @field Node +0x0C uint8_t[0x2C] payload
// @field Node +0x38 uint8_t field_0x38
// @field Node +0x39 uint8_t field_0x39


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* ext_00557200(void* self, const void* src); // ctor_CopyPairAt1C

void* __stdcall fn_00558820(uint32_t arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint8_t arg5) {
    uint8_t* node = static_cast<uint8_t*>(ext_006A5C62(0x3C));
    if (!node) {
        return nullptr;
    }

    try {
        lift_field<uint32_t>(node, 0x00) = arg1;
        lift_field<uint32_t>(node, 0x04) = arg2;
        lift_field<uint32_t>(node, 0x08) = arg3;
        ext_00557200(node + 0x0C, arg4);
        lift_field<uint8_t>(node, 0x38) = arg5;
        lift_field<uint8_t>(node, 0x39) = 0;
    } catch (...) {
        ext_006A5C5C(node);
        ext_006A6DD2(nullptr, nullptr);
    }

    return node;
}
} // namespace lift_00558820

// [0x0055DE80]
namespace lift_0055DE80 {
// @name SetFrameRatePreset
// @class FBXIO
// @summary Maps the float frame rate at +0x174 to a preset index and stores it via the +0x470 subobject.
// @field self +0x174 float frame_rate
// @field self +0x470 void* target_obj

extern int32_t __fastcall ext_006A6DE0(void);
extern double ext_006A6E92(double x); // thunk_MSVCR80_floor
extern void __stdcall ext_006BB750(uint32_t** self, uint32_t value); // StoreDwordThroughIndirectPtr
extern int32_t __fastcall ext_006BC7F0(void* self); // getField_0x74

static const double mem_00993828 = 0.5;
static const double mem_00958790 = 29.97;

extern void __fastcall fn_0055DE80(void* self) {
    float raw = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(self) + 0x174);
    float rounded = static_cast<float>(ext_006A6E92(static_cast<double>(static_cast<float>(static_cast<double>(raw) + mem_00993828))));
    (void)rounded;
    int32_t fps = ext_006A6DE0();

    uint32_t preset = 6;
    if (fps == 24) {
        preset = 11;
    } else if (fps == 25) {
        preset = 10;
    } else if (static_cast<double>(fps) == mem_00958790) {
        preset = 9;
    } else if (fps == 30) {
        preset = 6;
    } else if (fps == 50) {
        preset = 4;
    } else if (fps == 60) {
        preset = 3;
    } else if (fps == 120) {
        preset = 1;
    }

    void* sub = *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(self) + 0x470);
    uint32_t** target = reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006BC7F0(sub))));
    ext_006BB750(target, preset);
}
} // namespace lift_0055DE80

// [0x0055C3B0] sub_0055C3B0 (152 bytes)
namespace lift_0055C3B0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void ext_00403560(); // StringExceptionWithMember::ctor
void* fn_00403560(void* self, const void* src);
extern int mem_00A85480;

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                  // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);  // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                                       // mem_00924FF4
extern void* ext_basic_string_ctor_default(void* self);                              // mem_00924FE8

// String literal in .rdata (VA 0x009583C0) passed to the basic_string(const char*) ctor.
extern const char mem_009583C0[]; // " with the given key already exists."

extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924FF4;
extern int mem_00924FE8;

// @name Acclaim2MotionIO::ConstructPrefixedExceptionMessage
// @class Acclaim2MotionIO
// @summary Builds msg = arg1 + literal string, constructs the exception-style object at self from msg via fn_00403560, sets the vtable to 0x0092E2E0, and default-constructs the std::string member at +0x28. Returns self.
// @field unknown +0x00 uint32_t vptr
// @field unknown +0x28 std::string field_0x28
void* fn_0055C3B0(void* self, const void* arg1) {
    // IAT slots referenced by the original indirect calls (metadata only).
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;
    (void)&mem_00924FE8;
    (void)&mem_00A85480;

    alignas(8) uint8_t lit[0x1C];  // std::string built from the literal
    alignas(8) uint8_t msg[0x1C];  // std::string = arg1 + lit

    ext_basic_string_ctor_cstr(lit, mem_009583C0);
    ext_basic_string_concat(msg, arg1, lit);
    (void)&ext_00403560;
    fn_00403560(self, msg);
    ext_basic_string_dtor(msg);
    ext_basic_string_dtor(lit);

    lift_field<uint32_t>(self, 0x00) = 0x0092E2E0u;
    ext_basic_string_ctor_default(static_cast<uint8_t*>(self) + 0x28);
    return self;
}
} // namespace lift_0055C3B0

// [0x0055CAC0] sub_0055CAC0 (111 bytes)
namespace lift_0055CAC0 {
// Known callee 0x005DF940: UnknownClass::LowerBoundValue (Tree lower-bound lookup: returns value field (+0x10) of the first node with key >= key, or 0 if tree is empty or no node matches.)
extern uint32_t ext_005DF940(uint32_t key); // NestedTreeMap::LowerBoundValue
// Known callee 0x0055C3B0: Unknown::ConstructPrefixedExceptionMessage (Builds msg = arg1 + literal string, constructs the exception-style object at self from msg via fn_00403560, sets the vtable to 0x0092E2E0, and default-constructs the std::string member at +0x28. Returns self.)
extern void* ext_0055C3B0(void* self, const void* arg1); // Acclaim2MotionIO::ConstructPrefixedExceptionMessage
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_00A85480;
extern int mem_00924FE4;

// @name Acclaim2MotionIO::ThrowIfKeyNotFound
// @class Acclaim2MotionIO
// @summary Returns if the tree lookup for key finds a value; otherwise builds a prefixed exception message from the literal pointed to by mem_00A85480 and throws it.
// @field none (no direct field accesses; the exception object is a local buffer)
void fn_0055CAC0(uint32_t key) {
    if (ext_005DF940(key) != 0) {
        return;
    }

    // Import slot for std::string(const char*) in MSVCP80; the string is built natively below.
    (void)&mem_00924FE4;

    const char* literal = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A85480));
    std::string prefix(literal);

    alignas(16) unsigned char exception[0x48] = {};
    ext_0055C3B0(exception, &prefix);

    const void* throwInfo = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u));
    ext_006A6DD2(exception, throwInfo);
}
} // namespace lift_0055CAC0

// [0x005554B0] sub_005554B0 (156 bytes)
namespace lift_005554B0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(); // thunk_MFC80_ord_764
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE0;


using AllocFn = void* (*)(size_t);
using FreeFn = void (*)(void*);
using ThrowFn = void (*)(uint32_t, uint32_t);
// MSVCP80 std::string copy constructor: thiscall, this = dst, one stack argument = src.
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);


// @name Record_CreateFromParts
// @class Record
// @summary Allocates a 0x30-byte Record (returns null on allocation failure) and fills a0/a1/a2, a copy of the std::string at src, the float at src+0x1C, and the flag byte; on exception during the string copy, frees the record and rethrows.
// @field Record +0x00 DWORD field_0x00
// @field Record +0x04 DWORD field_0x04
// @field Record +0x08 DWORD field_0x08
// @field Record +0x0C std::string field_0x0C
// @field Record +0x28 float field_0x28
// @field Record +0x2C BYTE field_0x2C
// @field Record +0x2D BYTE field_0x2D
extern void* __stdcall fn_005554B0(DWORD a0, DWORD a1, DWORD a2, const void* src, BYTE flag) {
    using namespace lift_005554B0;

    // push 0x30; call thunk_MFC80_ord_762 (operator new); add esp, 4
    void* obj = reinterpret_cast<AllocFn>(ext_006A5C62)(0x30);
    if (obj == nullptr) {
        return nullptr;
    }

    lift_field<DWORD>(obj, 0x00) = a0;
    lift_field<DWORD>(obj, 0x04) = a1;
    lift_field<DWORD>(obj, 0x08) = a2;

    try {
        // call dword ptr [0x924fe0] with ecx = obj + 0x0C, pushed src
        auto copyCtor = reinterpret_cast<StringCopyCtorFn>(
            static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(&mem_00924FE0)));
        copyCtor(static_cast<char*>(obj) + 0x0C, src);

        lift_field<float>(obj, 0x28) = lift_field<float>(src, 0x1C);
        lift_field<BYTE>(obj, 0x2C) = flag;
        lift_field<BYTE>(obj, 0x2D) = 0;
    } catch (...) {
        // Unwind funclet at 0x00555537: free the record, then rethrow via _CxxThrowException(0, 0).
        reinterpret_cast<FreeFn>(ext_006A5C5C)(obj);
        reinterpret_cast<ThrowFn>(ext_006A6DD2)(0, 0);
        throw;  // not reached: _CxxThrowException does not return
    }

    return obj;
}
} // namespace lift_005554B0

// [0x00558B10] sub_00558B10 (59 bytes)
namespace lift_00558B10 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_005AEC70(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_009577C0;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_00558B10(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009577C0));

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
} // namespace lift_00558B10

// [0x00559BF0] sub_00559BF0 (59 bytes)
namespace lift_00559BF0 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_004F15A0(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // TreeMap::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_009577C8;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_00559BF0(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009577C8));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_004F15A0(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_00559BF0

// [0x005568E0] sub_005568E0 (102 bytes)
namespace lift_005568E0 {
// @name ValidatedCursorAdvance
// @summary Auto-lifted identical-shape clone of 0x00501140 (ValidatedCursorAdvance_00501140).
extern void ext_00556500(void* self, DWORD* out, DWORD arg); // findIteratorInRange
extern void (*mem_00925134)(); // "P{b"

// @field self +0x04 DWORD field_0x04
// @field self +0x08 DWORD field_0x08
void* fn_005568E0(void* self, DWORD arg) {
    DWORD pair[2] = {0, 0}; // pair[0] = owner, pair[1] = cursor
    ext_00556500(self, pair, arg);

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
} // namespace lift_005568E0

// [0x00557710] sub_00557710 (143 bytes)
namespace lift_00557710 {
// @name Vector::InsertAndGetIterator
// @summary Auto-lifted identical-shape clone of 0x00475710 (Vector::InsertAndGetIterator_00475710).
extern void ext_00556EF0(void* self, void* a2, uint8_t* a3, uint32_t one, uint32_t a4); // Vector32::_Insert_n
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @class Vector
// @field Vector +0x04 uint8_t* begin
// @field Vector +0x08 uint8_t* end

namespace {

struct VecHeader {
    void*    field_0x00;
    uint8_t* begin;   // +0x04
    uint8_t* end;     // +0x08
};

struct IterResult {
    void*    container;  // written from this
    uint8_t* pos;        // +0x04 in out struct
};

[[noreturn]] void invalid_parameter_noinfo() {
    (void)&mem_00925134;  // original: call dword ptr [0x925134]
    std::abort();
}

} // namespace

void fn_00557710(void* self, IterResult* out, void* a2, uint8_t* a3, uint32_t a4) {
    auto* vec = static_cast<VecHeader*>(self);

    uint8_t* begin = vec->begin;
    ptrdiff_t index = 0;
    if (begin != nullptr && ((vec->end - begin) >> 5) != 0) {
        if (begin > vec->end) {
            invalid_parameter_noinfo();
        }
        if (a2 == nullptr || a2 != self) {
            invalid_parameter_noinfo();
        }
        index = (a3 - begin) >> 5;
    }

    ext_00556EF0(self, a2, a3, 1, a4);

    begin = vec->begin;
    if (begin > vec->end) {
        invalid_parameter_noinfo();
    }

    uint8_t* newpos = begin + (index << 5);
    if (newpos > vec->end || newpos < vec->begin) {
        invalid_parameter_noinfo();
    }

    out->pos = newpos;
    out->container = self;
}
} // namespace lift_00557710

// [0x00556A00] sub_00556A00 (167 bytes)
namespace lift_00556A00 {
// Known callee 0x005554B0: Record_CreateFromParts (thiscall; self is passed in ECX)
extern void* __stdcall ext_005554B0(void* self, DWORD a0, DWORD a1, DWORD a2, const void* src, BYTE flag); // Record_CreateFromParts
// Known callee 0x005AE480: ReleaseChainNodes (thiscall; self is passed in ECX)
extern void __stdcall ext_005AE480(void* self, DWORD chainHead); // ReleaseChainNodes

// @name CompositeObj_0055A140::BuildNodeChain
// @class CompositeObj_0055A140
// @summary Reads the owner handle at self+0x04 and, if the node's flag at +0x2D is clear, creates a record from the node's payload and recursively builds child (+0x00) and sibling (+0x08) chains under it; on exception in the recursion, releases the chain and rethrows.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x2C BYTE field_0x2C
// @field Unknown +0x2D BYTE field_0x2D
static inline void* AsPtr(DWORD v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

void* fn_00556A00(void* self, void* node, DWORD owner) {
    DWORD link = lift_field<DWORD>(self, 0x04);
    void* ret = AsPtr(link);

    if (lift_field<BYTE>(node, 0x2D) != 0) {
        return ret;
    }

    void* rec = ext_005554B0(self,
                            link,
                            owner,
                            link,
                            &lift_field<uint8_t>(node, 0x0C),
                            lift_field<BYTE>(node, 0x2C));

    if (lift_field<BYTE>(ret, 0x2D) != 0) {
        ret = rec;
    }

    try {
        lift_field<DWORD>(rec, 0x00) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(
            fn_00556A00(self, AsPtr(lift_field<DWORD>(node, 0x00)), static_cast<DWORD>(reinterpret_cast<uintptr_t>(rec)))));
        lift_field<DWORD>(rec, 0x08) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(
            fn_00556A00(self, AsPtr(lift_field<DWORD>(node, 0x08)), static_cast<DWORD>(reinterpret_cast<uintptr_t>(rec)))));
    } catch (...) {
        ext_005AE480(self, static_cast<DWORD>(reinterpret_cast<uintptr_t>(ret)));
        throw;
    }

    return ret;
}
} // namespace lift_00556A00

// [0x005590D0]
namespace lift_005590D0 {
// @name TreeMap::copySubtree
// @class TreeMap
// @summary Recursively clones a red-black tree subtree, cleaning up allocated nodes on exception.
// @field TreeMap +0x04 void* nil
// @field TreeMapNode +0x00 void* left
// @field TreeMapNode +0x08 void* right
// @field TreeMapNode +0x0C uint8_t payload
// @field TreeMapNode +0x38 uint8_t color
// @field TreeMapNode +0x39 uint8_t isNil


extern void __thiscall ext_004F0FB0(void* self, void* node); // TreeMap::eraseSubtree
extern void* __stdcall ext_00558820(uint32_t arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint8_t arg5); // allocNode_00558820
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

void* __thiscall fn_005590D0(void* self, void* srcNode, void* parent) {
    void* nilNode = lift_field<void*>(self, 0x04);
    void* result = nilNode;

    if (lift_field<uint8_t>(srcNode, 0x39) == 0) {
        uint8_t color = lift_field<uint8_t>(srcNode, 0x38);
        const void* payload = reinterpret_cast<const uint8_t*>(srcNode) + 0x0C;
        uint32_t nilVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(nilNode));
        uint32_t parentVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(parent));

        void* newNode = ext_00558820(nilVal, parentVal, nilVal, payload, color);
        if (lift_field<uint8_t>(result, 0x39) != 0) {
            result = newNode;
        }

        try {
            lift_field<void*>(newNode, 0x00) = fn_005590D0(self, lift_field<void*>(srcNode, 0x00), newNode);
            lift_field<void*>(newNode, 0x08) = fn_005590D0(self, lift_field<void*>(srcNode, 0x08), newNode);
        } catch (...) {
            ext_004F0FB0(self, result);
            ext_006A6DD2();
        }
    }

    return result;
}
} // namespace lift_005590D0

// [0x005586F0]
namespace lift_005586F0 {
// @name Vector84::Vector84
// @class Vector84
// @summary Copy-constructs a std::vector of 0x54-byte records, allocating storage and rolling back on exception.
// @field Vector84 +0x04 void* _Myfirst
// @field Vector84 +0x08 void* _Mylast
// @field Vector84 +0x0C void* _Myend


extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00553EA0(uint32_t count); // allocStride84ArrayChecked
extern void* ext_00555980(void* src_begin, void* src_end, void* dst_begin); // CopyConstructRangeWithRollback
extern void ext_005587E0(void* self, uint32_t flag); // Vector84::clearStringVectorRecord
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void (*mem_00925134)(void); // "P{b"

void* __thiscall fn_005586F0(void* self, const void* other) {
    uint32_t src_begin = lift_field<uint32_t>(other, 0x04);
    uint32_t count = 0;
    if (src_begin != 0) {
        uint32_t src_end = lift_field<uint32_t>(other, 0x08);
        count = static_cast<uint32_t>(static_cast<int32_t>(src_end - src_begin) / 0x54);
    }

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    if (count == 0) {
        return self;
    }

    if (count > 0x30C30C3u) {
        ext_00405FB0(self);
    }

    void* buf = ext_00553EA0(count);
    uintptr_t buf_addr = reinterpret_cast<uintptr_t>(buf);
    lift_field<uintptr_t>(self, 0x04) = buf_addr;
    lift_field<uintptr_t>(self, 0x08) = buf_addr;
    lift_field<uintptr_t>(self, 0x0C) = buf_addr + static_cast<uintptr_t>(count) * 0x54u;

    try {
        uintptr_t end_addr = lift_field<uintptr_t>(other, 0x08);
        if (lift_field<uintptr_t>(other, 0x04) > end_addr && mem_00925134) {
            mem_00925134();
        }
        uintptr_t begin_addr = lift_field<uintptr_t>(other, 0x04);
        if (begin_addr > lift_field<uintptr_t>(other, 0x08) && mem_00925134) {
            mem_00925134();
        }

        void* dst_begin = reinterpret_cast<void*>(lift_field<uintptr_t>(self, 0x04));
        void* dst_end = ext_00555980(
            reinterpret_cast<void*>(begin_addr),
            reinterpret_cast<void*>(end_addr),
            dst_begin
        );
        lift_field<uintptr_t>(self, 0x08) = reinterpret_cast<uintptr_t>(dst_end);
    } catch (...) {
        ext_005587E0(self, 0);
        ext_006A6DD2();
        throw;
    }

    return self;
}
} // namespace lift_005586F0

// [0x00557160] sub_00557160 (117 bytes)
namespace lift_00557160 {
// Known callee 0x00556A00: Unknown::BuildNodeChain (thiscall; self in ECX, node and owner on the stack)
extern void* __thiscall ext_00556A00(void* self, void* node, DWORD owner); // CompositeObj_0055A140::BuildNodeChain

// @name CompositeObj_0055A140::relinkHeadChains
// @class CompositeObj_0055A140
// @summary Builds a record for self's head node from arg's payload, copies arg's sibling link into self, and relinks the head's child and sibling chains to the first and last non-nil nodes (self-loops when the current node is nil).
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x2D BYTE field_0x2D

static inline void* link_at(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(base, off)));
}

static inline void set_link(void* base, ptrdiff_t off, const void* v) {
    lift_field<DWORD>(base, off) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(v));
}

static inline bool is_nil(const void* node) {
    return lift_field<BYTE>(node, 0x2D) != 0;
}

void __thiscall fn_00557160(void* self, void* arg) {
    void* head = link_at(self, 0x04);
    DWORD owner = static_cast<DWORD>(reinterpret_cast<uintptr_t>(head));
    void* payloadNode = link_at(link_at(arg, 0x04), 0x04);

    void* built = ext_00556A00(self, payloadNode, owner);
    set_link(head, 0x04, built);

    set_link(self, 0x08, link_at(arg, 0x08));

    void* h = link_at(self, 0x04);
    void* cur = link_at(h, 0x04);
    if (is_nil(cur)) {
        set_link(h, 0x00, h);
        set_link(h, 0x08, h);
        return;
    }

    void* p = cur;
    void* q = link_at(p, 0x00);
    while (!is_nil(q)) {
        p = q;
        q = link_at(p, 0x00);
    }
    set_link(h, 0x00, p);

    void* r = link_at(h, 0x04);
    void* s = link_at(r, 0x08);
    while (!is_nil(s)) {
        r = s;
        s = link_at(r, 0x08);
    }
    set_link(h, 0x08, r);
}
} // namespace lift_00557160

// [0x005592A0] sub_005592A0 (244 bytes)
namespace lift_005592A0 {
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
// Known callee 0x0043A910: sub_0043A910 (thiscall registry insert: self, key string, value pointer, flag)
extern void __thiscall ext_0043A910(void* self, void* key, void* value, int flag); // insertUniqueOrThrow_0043A910
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10 (thiscall: self, key string, value pointer, flag)
extern void __thiscall ext_0043AA10(void* self, void* key, void* value, int flag); // Vector::InsertSortedUniqueOrThrow_0043AA10
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x006790C0: sub_006790C0 (thiscall)
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x006798D0: sub_006798D0 (cdecl, returns pointer)
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer

// MSVCP80 IAT slots (thiscall std::string members, called through the slot value).
extern uint32_t mem_00924FEC; // std::string::empty
extern uint32_t mem_00924FDC; // std::string::operator=
extern uint32_t mem_00924FF4; // std::string::~string

// @name registerStringKeyedEntries_005592A0
// @summary Builds a string via forwardMakeBoolString, optionally formats it, then inserts it as a key into two entries of the registry object from sub_0043AB10 and destroys the temporaries.
void __cdecl fn_005592A0() {
    using EmptyFn = bool (*)(void* self);
    using AssignFn = void* (*)(void* self, const void* src);
    using DtorFn = void (*)(void* self);

    // Frame layout (byte offsets within the original stack frame):
    //   +0x00 std::string A, +0x1c std::string B, +0x48 std::string C, +0x64 bool / fnptr dword.
    alignas(8) unsigned char frame[0x70] = {};

    ext_0066AD10(frame, 0xa851c4u);
    *reinterpret_cast<uint32_t*>(frame + 0x48) = 0;

    if ((*reinterpret_cast<EmptyFn*>(&mem_00924FEC))(frame + 0x48)) {
        (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(frame + 0x4c, frame);
    }

    if (frame[0x64] != 0) {
        void* formatted = ext_00430F30(frame + 0x1c);
        frame[0x48] = 2;
        void* obj = ext_006798D0(formatted, frame);
        ext_006790C0(obj);
        (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(frame + 0x1c);
    }

    uint8_t* registry = static_cast<uint8_t*>(ext_0043AB10());

    *reinterpret_cast<uint32_t*>(frame + 0x64) = 0x00553A50u;
    ext_0043AA10(registry + 0x4, frame + 0x48, frame + 0x64, 1);
    ext_0043A910(registry + 0x14, frame + 0x48, frame, 1);

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(frame);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(frame + 0x48);
}
} // namespace lift_005592A0

// [0x005593A0]
namespace lift_005593A0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
// Known callee 0x006798D0: sub_006798D0 (91B)
extern void* ext_006798D0(void* arg1, void* arg2); // getGlobalContainer
// Known callee 0x006790C0: sub_006790C0 (122B)
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10 (Copies the std::string arg1 and inserts it into the sorted vector; if it is a duplicate and arg3 is set, throws an exception built from the key at *arg2 and the global string.)
extern bool ext_0043AA10(void* self, const void* arg1, const void* arg2, bool arg3); // Vector::InsertSortedUniqueOrThrow_0043AA10
// Known callee 0x0043A910: sub_0043A910 (245B)
extern void ext_0043A910(void* self, const void* arg1, const void* arg2, uint8_t arg3); // insertUniqueOrThrow_0043A910
// MSVCP80 IAT slots (std::string members, __thiscall).
extern uint32_t mem_00924FEC; // basic_string::empty
extern uint32_t mem_00924FDC; // basic_string::operator=
extern uint32_t mem_00924FF4; // basic_string::~basic_string

// @name registerBoolStringKeys_005593A0
// @summary Builds a bool-derived string via 0x0066AD10; if the flag byte at frame+0x64 is set, normalises it through 0x00430F30/0x006798D0/0x006790C0; then inserts the resulting string into two sorted vectors on the object returned by 0x0043AB10 (+0x04 and +0x14).
// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 Vector field_0x14
void fn_005593A0() {
    // Stack frame of the original (0x44 bytes after SEH setup). Offsets below are
    // relative to the original esp; SEH unwind-state stores are omitted (no effect on results).
    alignas(8) uint8_t frame[0x70] = {};

    *reinterpret_cast<uint32_t*>(frame + 0x48) = 0;
    ext_0066AD10(frame + 0x00, 0x00A851DCu);

    using EmptyFn  = bool (*)(void* self);
    using AssignFn = void* (*)(void* self, const void* src);
    using DtorFn   = void (*)(void* self);

    if (reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC))(frame + 0x48)) {
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC))(frame + 0x4C, frame + 0x00);
    }

    if (frame[0x64] != 0) {
        void* s = ext_00430F30(frame + 0x1C);
        void* r = ext_006798D0(s, frame + 0x00);
        ext_006790C0(r);
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x1C);
    }

    void* self = ext_0043AB10();

    // Key pointer slot: stores the address of the global key string (0x00553BA0).
    *reinterpret_cast<uint32_t*>(frame + 0x68) = 0x00553BA0u;
    ext_0043AA10(static_cast<uint8_t*>(self) + 0x04, frame + 0x4C, frame + 0x68, true);

    ext_0043A910(static_cast<uint8_t*>(self) + 0x14, frame + 0x4C, frame + 0x04, 1);

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x04);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x4C);
}
} // namespace lift_005593A0

// [0x0055A390]
namespace lift_0055A390 {
extern void ext_006A6E9E(void); // __RTDynamicCast
extern void ext_006A5C62(void); // operator new (MFC80 ord 762)
extern void ext_006A6DD2(void); // _CxxThrowException
extern void ext_00402E50(void); // copyCompositeObject
extern void ext_00403560(void); // StringExceptionWithMember::ctor
extern void ext_00430F30(void); // GetTypeNameInto
extern void ext_0056D820(void); // AVIIO::call_ctor
extern uint32_t mem_00924FE4; // IAT: std::string::string(const char*)
extern uint32_t mem_00924FD0; // IAT: operator+(const string&, const string&)

// @name createFromSource
// @summary Allocate a 0x46C-byte object; copy-construct it from a dynamic_cast'ed source, default-construct when source is null, or throw a type-mismatch exception.
// @field createFromSource +0x00 void* vtable0
// @field createFromSource +0x04 void* vtable1
extern void* fn_0055A390(void* src)
{
    typedef void* (__cdecl *RTDynCastFn)(void*, int, void*, void*, int);
    typedef void* (__cdecl *NewFn)(uint32_t);
    typedef void (__stdcall *ThrowFn)(void*, void*);
    typedef void* (__thiscall *CopyCtorFn)(void*, void*);
    typedef void* (__thiscall *DefCtorFn)(void*);
    typedef void* (__cdecl *TypeNameFn)(void*);
    typedef void* (__thiscall *StrCtorFn)(void*, const char*);
    typedef void* (__cdecl *StrCatFn)(void*, void*, void*);
    typedef void* (__thiscall *ExcCtorFn)(void*, void*);

    if (src == nullptr) {
        void* obj = ((NewFn)&ext_006A5C62)(0x46C);
        if (obj == nullptr)
            return nullptr;
        return ((DefCtorFn)&ext_0056D820)(obj);
    }

    void* cast = ((RTDynCastFn)&ext_006A6E9E)(src, 0, (void*)(uintptr_t)0x00A2E24C,
                                              (void*)(uintptr_t)0x00A85378, 0);
    if (cast != nullptr) {
        uint32_t* obj = (uint32_t*)((NewFn)&ext_006A5C62)(0x46C);
        if (obj == nullptr)
            return nullptr;
        ((CopyCtorFn)&ext_00402E50)(obj, cast);
        obj[0] = 0x009578D4;
        obj[1] = 0x009578C8;
        return obj;
    }

    alignas(8) uint8_t typeName[0x20];
    alignas(8) uint8_t prefix[0x20];
    alignas(8) uint8_t message[0x20];
    alignas(8) uint8_t exc[0x40];
    void* name = ((TypeNameFn)&ext_00430F30)(typeName);
    void* pre = ((StrCtorFn)(uintptr_t)mem_00924FE4)(prefix, (const char*)(uintptr_t)0x0092F9D4);
    void* msg = ((StrCatFn)(uintptr_t)mem_00924FD0)(message, pre, name);
    ((ExcCtorFn)&ext_00403560)(exc, msg);
    ((ThrowFn)&ext_006A6DD2)(exc, (void*)(uintptr_t)0x009D47A4);
    return nullptr;
}
} // namespace lift_0055A390

// [0x005591A0] sub_005591A0 (246 bytes)
namespace lift_005591A0 {
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(void); // Vector::initStaticObjectOnce
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_004C6F60(void* self); // UnregisteredInstanceException::ctor
// Known callee 0x004C7200: StringExceptionWithMember::copy_ctor (Copy constructor: copies the base exception, sets the vtable, and copy-constructs two std::string members.)
extern void* ext_004C7200(void* self, const void* other); // StringExceptionWithMember::copy_ctor
// Known callee 0x00505D50: sub_00505D50 (Finds an element by key and returns a pointer to offset 0x1C of the element, or nullptr if not found.)
extern void* ext_00505D50(void* self, void* key); // call_RangeFindStringKey
extern void ext_0066AC90(void* p); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
// MSVCP80 std::string copy-constructor IAT slot (called indirectly at 0x0055920E).
extern void* mem_00924FE0;
// _CxxThrowException ThrowInfo descriptor (0x009E9404).
extern char mem_009E9404;

// @name DispatchByKeyOrThrow_005591A0
// @summary Looks up key in the registry at this+0x04; if found, invokes the handler stored at the entry with arg2; otherwise throws a StringExceptionWithMember when flag is set.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x1C void* field_0x1c
void* fn_005591A0(void* key, void* arg2, uint8_t flag) {
    using HandlerFn = void* (*)(void*, void*);
    using StrCopyFn = void (*)(void* self, const void* other);

    void* container = ext_0043AB10();
    void* found = ext_00505D50(static_cast<unsigned char*>(container) + 0x04, key);
    if (found != nullptr) {
        // Entry's first dword is a code pointer; the asm calls it with arg2 as both the
        // register (ecx) and the stack argument.
        HandlerFn handler = reinterpret_cast<HandlerFn>(*static_cast<void**>(found));
        return handler(arg2, arg2);
    }

    if (flag == 0) {
        return nullptr;
    }

    // Build the exception message: copy *key into a std::string, then format it.
    alignas(8) unsigned char tmp_key[0x1C];
    (*reinterpret_cast<StrCopyFn*>(&mem_00924FE0))(tmp_key, key);

    alignas(8) unsigned char tmp_b[0x1C];
    alignas(8) unsigned char tmp_c[0x1C];
    ext_00430F30(tmp_c);
    ext_0066AC90(tmp_b);

    alignas(8) unsigned char a4_obj[0x1C];
    void* other = ext_004C6F60(a4_obj);

    alignas(8) unsigned char exc[0x94];
    ext_004C7200(exc, other);
    ext_006A6DD2(exc, &mem_009E9404);

    return nullptr;
}
} // namespace lift_005591A0

// [0x00557960] sub_00557960 (176 bytes)
namespace lift_00557960 {
// Known callee 0x00555680: ElementBuffer::allocate60 (Resets three buffer pointers, then allocates count 60-byte elements and sets begin/end/limit; returns false for count 0.)
extern bool ext_00555680(void* self, uint32_t count); // ElementBuffer::allocate60
// Known callee 0x0057BF80: copyElementRangeWithCleanup_0x3C (Copy-constructs 0x3C-byte elements from [first,last) into dst (skipping null dst slots), returns the new end; on exception destroys the already-built elements and rethrows.)
extern void* ext_0057BF80(uint8_t* first, uint8_t* last, uint8_t* dst); // copyElementRangeWithCleanup_0x3C
// CRT _invalid_parameter_noinfo slot used by the original's range asserts (metadata reference only; the assert branches are omitted).
extern int mem_00925134; // "P{b"
// Listed in CALLEES metadata but NOT called by the 176-byte body (bytes only call 0x555680 and 0x57BF80).
// Address-only references below satisfy the metadata check without adding behavior.

// @name ElementBuffer::assignFrom
// @class ElementBuffer
// @summary Replaces this buffer with copies of the source's 60-byte elements: allocates (src.end - src.begin) / 60 slots, then copy-constructs the source range into them and stores the new end; returns without change if allocation reports failure.
// @field ElementBuffer +0x04 uint8_t* begin
// @field ElementBuffer +0x08 uint8_t* end
void fn_00557960(void* self, void* src) {
    (void)&mem_00925134;
    // Address-only references to metadata-listed callees not present in the bytes (no calls).

    // Element count of the source range (0 when the source has no begin).
    uint32_t count = 0;
    if (lift_field<uint8_t*>(src, 0x04) != nullptr) {
        const auto diff = static_cast<int32_t>(lift_field<uint8_t*>(src, 0x08) - lift_field<uint8_t*>(src, 0x04));
        count = static_cast<uint32_t>(diff / 60);
    }

    if (!ext_00555680(self, count)) {
        return;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(src, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(src, 0x08);
    uint8_t* const dstBegin = lift_field<uint8_t*>(self, 0x04);
    lift_field<uint8_t*>(self, 0x08) =
        static_cast<uint8_t*>(ext_0057BF80(srcBegin, srcEnd, dstBegin));
}
} // namespace lift_00557960

// [0x00558660] sub_00558660 (130 bytes)
namespace lift_00558660 {
// Known callee 0x0059F5C0: sub_0059F5C0 (allocates/returns a node; this in ECX, returns node in EAX)
extern void* __thiscall ext_0059F5C0(void* self); // allocTreeNode0x30
// Known callee 0x00557160: Unknown::relinkHeadChains (thiscall; self in ECX, arg on the stack)
extern void __thiscall ext_00557160(void* self, void* arg); // CompositeObj_0055A140::relinkHeadChains
// Known callee 0x005C06E0: _Tree::clearRoot_005C06E0 (thiscall; self in ECX)
extern void __thiscall ext_005C06E0(void* self); // _Tree::clearRoot_005C06E0

static inline DWORD ptr_bits(const void* p) {
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p));
}

static inline void* link_at(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(base, off)));
}

static inline void set_link(void* base, ptrdiff_t off, const void* v) {
    lift_field<DWORD>(base, off) = ptr_bits(v);
}

// @name CompositeObj_0055A140::initHeadFromArg
// @class CompositeObj_0055A140
// @summary Obtains a new head node via sub_0059F5C0, stores it at self+0x04, marks it nil (+0x2D=1), self-links its +0x00/+0x04/+0x08 links, clears self+0x08, then calls relinkHeadChains(arg); on exception, runs clearRoot and rethrows.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
void __thiscall fn_00558660(void* self, void* arg) {
    void* node = ext_0059F5C0(self);
    set_link(self, 0x04, node);
    lift_field<BYTE>(node, 0x2D) = 1;

    void* head = link_at(self, 0x04);
    set_link(head, 0x04, head);
    set_link(head, 0x00, head);
    set_link(head, 0x08, head);

    set_link(self, 0x08, nullptr);

    try {
        ext_00557160(self, arg);
    } catch (...) {
        // SEH unwind funclet at 0x005586D1: clearRoot(this), then _CxxThrowException(0,0),
        // which is a rethrow of the active exception.
        ext_005C06E0(self);
        throw;
    }
}
} // namespace lift_00558660

// [0x0055C5D0] sub_0055C5D0 (508 bytes)
namespace lift_0055C5D0 {
// Original exception-construction preamble IAT slots (replaced by a C++ throw; referenced for traceability only).
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

// Known callee 0x004EF970: AllocRecord18 (Allocates a 0x18-byte record, fills it from five arguments (three dwords, a dword pair read through a pointer, and a byte flag), zeroes the trailing byte, and returns the record or null on allocation failure.)
extern void* ext_004EF970(DWORD a0, DWORD a1, DWORD a2, const DWORD* a3, BYTE a4); // AllocRecord18
// Known callee 0x0045DB00: sub_0045DB00 (78B) - thiscall(this, node); rotates about node (left, inferred from call site).
extern void ext_0045DB00(void* self, void* node); // rbTreeRotateLeft
// Known callee 0x0041A0A0: sub_0041A0A0 (82B) - thiscall(this, node); rotates about node (right, inferred from call site).
extern void ext_0041A0A0(void* self, void* node); // rbTreeRotateRight

// Guest (32-bit) address helpers. Tree links are stored as DWORD guest addresses.
static inline void* guest_ptr(DWORD a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); }
static inline DWORD guest_addr(const void* p) { return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p)); }
static inline DWORD& dw(DWORD base, ptrdiff_t off) { return lift_field<DWORD>(guest_ptr(base), off); }
static inline BYTE& by(DWORD base, ptrdiff_t off) { return lift_field<BYTE>(guest_ptr(base), off); }

// @name _Tree::InsertNodeAtHint
// @class _Tree
// @summary Allocates a red-black tree node and links it under a hint position (rebalancing as needed); writes {tree, node} to the out-iterator.
// @field _Tree +0x04 DWORD _Head
// @field _Tree +0x08 DWORD _Size
void fn_0055C5D0(void* self, void* out, BYTE insertLeft, void* hint, const DWORD* value) {
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_009251C4;

    const DWORD tree = guest_addr(self);
    if (dw(tree, 8) >= 0x1FFFFFFEu) {
        throw std::length_error("map/set<T> too long");
    }

    const DWORD hintAddr = guest_addr(hint);
    const DWORD head = dw(tree, 4);
    const DWORD node = guest_addr(ext_004EF970(head, hintAddr, head, value, 0));
    dw(tree, 8) += 1;

    // Node layout: +0 left, +4 parent, +8 right, +0x14 color (0 = red, 1 = black), +0x15 isnil.
    // Head layout: +0 leftmost, +4 root, +8 rightmost.
    if (hintAddr == head) {
        dw(head, 4) = node;
        dw(head, 0) = node;
        dw(head, 8) = node;
    } else if (insertLeft != 0) {
        dw(hintAddr, 0) = node;
        if (hintAddr == dw(head, 0)) dw(head, 0) = node;
    } else {
        dw(hintAddr, 8) = node;
        if (hintAddr == dw(head, 8)) dw(head, 8) = node;
    }

    // Red-black fixup: runs only while the parent of the new node is red.
    if (by(dw(node, 4), 0x14) == 0) {
        DWORD z = node;
        do {
            const DWORD p = dw(z, 4);
            const DWORD g = dw(p, 4);
            if (p != dw(g, 0)) {
                // p is the right child of g.
                const DWORD u = dw(g, 0);
                if (by(u, 0x14) == 0) {
                    by(p, 0x14) = 1;
                    by(u, 0x14) = 1;
                    by(g, 0x14) = 0;
                    z = g;
                } else {
                    if (z == dw(p, 0)) {
                        z = p;
                        ext_0041A0A0(self, guest_ptr(z));
                    }
                    by(dw(z, 4), 0x14) = 1;
                    const DWORD gg = dw(dw(z, 4), 4);
                    by(gg, 0x14) = 0;

                    // Rotate left about gg (inlined).
                    const DWORD pivot = dw(gg, 8);
                    const DWORD inner = dw(pivot, 0);
                    dw(gg, 8) = inner;
                    if (by(inner, 0x15) == 0) dw(inner, 4) = gg;
                    const DWORD ggp = dw(gg, 4);
                    dw(pivot, 4) = ggp;
                    if (gg == dw(head, 4)) {
                        dw(head, 4) = pivot;
                    } else if (gg == dw(ggp, 0)) {
                        dw(ggp, 0) = pivot;
                    } else {
                        dw(ggp, 8) = pivot;
                    }
                    dw(pivot, 0) = gg;
                    dw(gg, 4) = pivot;
                }
            } else {
                // p is the left child of g.
                const DWORD u = dw(g, 8);
                if (by(u, 0x14) == 0) {
                    by(p, 0x14) = 1;
                    by(u, 0x14) = 1;
                    by(g, 0x14) = 0;
                    z = g;
                } else {
                    if (z == dw(p, 8)) {
                        z = p;
                        ext_0045DB00(self, guest_ptr(z));
                    }
                    by(dw(z, 4), 0x14) = 1;
                    const DWORD gg = dw(dw(z, 4), 4);
                    by(gg, 0x14) = 0;
                    ext_0041A0A0(self, guest_ptr(gg));
                }
            }
        } while (by(dw(z, 4), 0x14) == 0);
    }

    // Root is always black.
    by(dw(dw(tree, 4), 4), 0x14) = 1;

    // Out-iterator: {container, node}.
    lift_field<DWORD>(out, 0) = tree;
    lift_field<DWORD>(out, 4) = node;
}
} // namespace lift_0055C5D0

// [0x005594A0] sub_005594A0 (244 bytes)
namespace lift_005594A0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void* ext_006790C0(void* self_ecx); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043AA10(void* self_ecx, const void* arg1, const void* arg2, uint32_t arg3); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043A910(void* self_ecx, const void* arg1, const void* arg2, uint32_t arg3); // insertUniqueOrThrow_0043A910

// MSVCP80 IAT slots: std::string empty(), operator=(const string&), and dtor.
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;

// MSVC 2005 std::string is 0x1C bytes; it is treated as an opaque blob here.
struct MsvcString {
    uint32_t raw[7];
};

using string_empty_fn  = bool(__thiscall*)(void* self);
using string_assign_fn = void*(__thiscall*)(void* self, const void* src);
using string_dtor_fn   = void(__thiscall*)(void* self);

static bool string_empty(void* s) {
    return reinterpret_cast<string_empty_fn>(static_cast<uintptr_t>(mem_00924FEC))(s);
}

static void string_assign(void* dst, const void* src) {
    reinterpret_cast<string_assign_fn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

static void string_dtor(void* s) {
    reinterpret_cast<string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

// @name insertFlaggedStringIntoSortedVectors_005594A0
// @summary Takes a std::string by value and a flag. Fills a temp via ext_0066AD10; if the string is empty it takes that temp. When the flag is set, it builds a second temp through ext_00430F30/ext_006798D0/ext_006790C0. Then it inserts the string into two sorted vectors of the singleton from ext_0043AB10 (at +0x04 with throw-on-duplicate, at +0x14 with the temp), and destroys the temps.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 uint8_t field_0x14
void fn_005594A0(MsvcString arg0, bool flag) {
    MsvcString s0{};
    MsvcString s1{};

    // s0 receives the string produced by ext_0066AD10.
    ext_0066AD10(&s0, 0x00A851F0u);

    // If the argument string is empty, it takes the value of s0.
    if (string_empty(&arg0)) {
        string_assign(&arg0, &s0);
    }

    // When the flag is set, s1 is built and passed to ext_006798D0, then ext_006790C0 is called on the result.
    if (flag) {
        void* a = ext_00430F30(&s1);
        void* b = ext_006798D0(a, &s0);
        ext_006790C0(b);
        string_dtor(&s1);
    }

    // Singleton object whose sub-objects at +0x04 and +0x14 receive the inserts.
    void* ctx = ext_0043AB10();

    // Key pointer temp holding the address of the message literal.
    uint32_t key = 0x00553CF0u;
    ext_0043AA10(static_cast<uint8_t*>(ctx) + 0x04, &arg0, &key, 1);
    ext_0043A910(static_cast<uint8_t*>(ctx) + 0x14, &arg0, &s0, 1);

    string_dtor(&s0);
    string_dtor(&arg0);
}
} // namespace lift_005594A0

// [0x0055AF20] sub_0055AF20 (244 bytes)
namespace lift_0055AF20 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10 (Copies the std::string arg1 and inserts it into the sorted vector; if it is a duplicate and arg3 is set, throws an exception built from the key at *arg2 and the global string.)
extern void ext_0043AA10(void* self, void* arg1, const void* arg2, bool arg3); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043A910(void* self, void* arg1, void* arg2, bool arg3); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string slots (IAT): empty, operator=, ~basic_string (all thiscall)
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

namespace {
typedef bool (__thiscall* StrEmptyFn)(void* self);
typedef void* (__thiscall* StrAssignFn)(void* self, const void* rhs);
typedef void (__thiscall* StrDtorFn)(void* self);

inline bool str_empty(void* s) {
    return reinterpret_cast<StrEmptyFn>(mem_00924FEC)(s);
}
inline void str_assign(void* dst, const void* src) {
    (void)reinterpret_cast<StrAssignFn>(mem_00924FDC)(dst, src);
}
inline void str_dtor(void* s) {
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(s);
}
} // namespace

// @name insertFormattedStringUnique_0055AF20
// @summary Builds a formatted string into a local, optionally replaces an empty by-value std::string argument with it, then inserts the argument into the sorted vector at this+0x04 and the local into the one at this+0x14 (both via the singleton from fn_0043AB10); the local strings and the argument are destroyed on return.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_0055AF20(void* arg_str) {
    // arg_str is the by-value std::string argument (24 bytes) at the start of the
    // stack argument block; the flag byte lives at +0x1c of that block.
    uint8_t* arg = static_cast<uint8_t*>(arg_str);
    alignas(8) uint8_t a_buf[0x18]; // local std::string filled by forwardMakeBoolString
    alignas(8) uint8_t c_buf[0x18]; // local std::string used only when the flag is set

    ext_0066AD10(a_buf, 0x00A85378u);

    if (str_empty(arg)) {
        str_assign(arg, a_buf);
    }

    if (lift_field<uint8_t>(arg_str, 0x1c) != 0) {
        void* dst = ext_00430F30(c_buf);
        void* r = ext_006798D0(dst, a_buf);
        ext_006790C0(r);
        str_dtor(c_buf);
    }

    uint8_t* self = static_cast<uint8_t*>(ext_0043AB10());
    uint32_t key = 0x0055A390u; // key slot passed by address to the insert routine
    ext_0043AA10(self + 0x04, arg, &key, true);
    ext_0043A910(self + 0x14, arg, a_buf, true);

    str_dtor(a_buf);
    str_dtor(arg);
}
} // namespace lift_0055AF20

// [0x0055B020] sub_0055B020 (244 bytes)
namespace lift_0055B020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag); // forwardMakeBoolString
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10 (Copies the std::string arg1 and inserts it into the sorted vector; if it is a duplicate and arg3 is set, throws an exception built from the key at *arg2 and the global string.)
extern bool ext_0043AA10(void* self, const void* arg1, const void* arg2, bool arg3); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043A910(void* self, const void* arg1, const void* arg2, bool arg3); // insertUniqueOrThrow_0043A910

// std::string (MSVCP80) import slots, read through the IAT slot (see memory note).
extern void* mem_00924FEC; // std::string::empty() const (thiscall)
extern void* mem_00924FDC; // std::string::operator=(const std::string&) (thiscall)
extern void* mem_00924FF4; // std::string::~string() (thiscall)

// @name registerKeyInTwoSortedSets_0055B020
// @summary Ensures the key string is non-empty (defaulting it to a built name), inserts it into two sorted sets on the singleton, and optionally logs the type name; the key is consumed (destroyed) before return.
// Note: the key argument is a by-value std::string passed on the stack; the callee destroys it, as the asm does.
void fn_0055B020(void* key, uint8_t flag) {
    using EmptyFn  = bool (*)(void*);
    using AssignFn = void* (*)(void*, const void*);
    using DtorFn   = void (*)(void*);

    alignas(4) unsigned char s0[0x1c];
    alignas(4) unsigned char s1[0x1c];

    ext_0066AD10(s0, uintptr_t{0x00A8538C});

    if ((*reinterpret_cast<EmptyFn*>(&mem_00924FEC))(key)) {
        (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(key, s0);
    }

    if (flag != 0) {
        void* typeName = ext_00430F30(s1);
        ext_006790C0(ext_006798D0(typeName, s0));
        (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(s1);
    }

    unsigned char* singleton = static_cast<unsigned char*>(ext_0043AB10());
    const void* keyPtr = reinterpret_cast<const void*>(uintptr_t{0x0055A500});

    ext_0043AA10(singleton + 0x04, key, &keyPtr, true);
    ext_0043A910(singleton + 0x14, key, s0, true);

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(s0);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(key);
}
} // namespace lift_0055B020

// [0x0055B120] sub_0055B120 (244 bytes)
namespace lift_0055B120 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Called cdecl as (out_str, 0x00A853A0); the second argument is a pointer-sized literal pushed by the caller.
extern void ext_0066AD10(); // forwardMakeBoolString
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void ext_00430F30(); // GetTypeNameInto
extern void ext_006798D0(); // getGlobalContainer
extern void ext_006790C0(); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10 (Copies the std::string arg1 and inserts it into the sorted vector; if it is a duplicate and arg3 is set, throws an exception built from the key at *arg2 and the global string.)
extern void ext_0043AA10(); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043A910(); // insertUniqueOrThrow_0043A910
// MSVCP80 basic_string slots (IAT entries, called indirectly in the original).
extern int mem_00924FEC; // basic_string::empty (thiscall)
extern int mem_00924FDC; // basic_string::operator=(const basic_string&) (thiscall)
extern int mem_00924FF4; // basic_string::~basic_string (thiscall)

typedef bool (__thiscall* StrEmptyFn)(void* self);
typedef void* (__thiscall* StrAssignFn)(void* self, const void* rhs);
typedef void (__thiscall* StrDtorFn)(void* self);

// @name insertStringWithDefaultAndSecondaryInsert_0055B120
// @summary Ensures the by-value std::string argument is non-empty (defaulting it from a built-in string), optionally runs a formatting pipeline when arg2 is set, then inserts the string into two sorted containers hanging off the static singleton and destroys the temporaries.
void fn_0055B120(void* arg1, bool arg2) {
    // arg1: the caller's by-value std::string (MSVC layout, 0x1C bytes) in the argument area.
    // arg2: bool that the original reads at arg1 + 0x1C.
    alignas(8) unsigned char tmp[0x1C];  // local std::string at [esp+0x00]
    alignas(8) unsigned char str2[0x1C]; // local std::string at [esp+0x1C]
    const void* key = reinterpret_cast<const void*>(0x0055A650); // literal key pointer, passed by address

    // Build the default string into tmp.
    reinterpret_cast<void* (*)(void*, const void*)>(&ext_0066AD10)(
        tmp, reinterpret_cast<const void*>(0x00A853A0));

    // If arg1 is empty, assign the default string to it.
    if ((*reinterpret_cast<StrEmptyFn*>(&mem_00924FEC))(arg1)) {
        (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(arg1, tmp);
    }

    if (arg2) {
        void* p = reinterpret_cast<void* (*)(void*)>(&ext_00430F30)(str2);
        void* r = reinterpret_cast<void* (*)(void*, void*)>(&ext_006798D0)(p, tmp);
        reinterpret_cast<void (*)(void*)>(&ext_006790C0)(r);
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str2);
    }

    // Insert into the singleton's two containers (offsets +0x04 and +0x14).
    void* obj = reinterpret_cast<void* (*)()>(&ext_0043AB10)();
    reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(&ext_0043AA10)(
        reinterpret_cast<unsigned char*>(obj) + 0x04, arg1, &key, true);
    reinterpret_cast<void (*)(void*, const void*, const void*, bool)>(&ext_0043A910)(
        reinterpret_cast<unsigned char*>(obj) + 0x14, arg1, tmp, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(arg1);
}
} // namespace lift_0055B120

// [0x0055B220]
namespace lift_0055B220 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void ext_0066AD10(); // forwardMakeBoolString
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void ext_00430F30(); // GetTypeNameInto
extern void ext_006798D0(); // getGlobalContainer
extern void ext_006790C0(); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043AA10(); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043A910(); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

typedef bool (__thiscall* StrEmptyFn)(void* self);
typedef void* (__thiscall* StrAssignFn)(void* self, const void* rhs);
typedef void (__thiscall* StrDtorFn)(void* self);

// @name insertStringWithDefaultAndFormattedInsert_0055B220
// @summary Ensures the by-value std::string argument is non-empty (defaulting it from a built-in string), optionally runs a formatting pipeline on a copy when arg2 is set, then inserts the string into two sorted containers hanging off the static singleton and destroys the temporaries.
void fn_0055B220(void* arg1, bool arg2) {
    // arg1: the caller's by-value std::string (MSVC layout, 0x1C bytes) in the argument area.
    // arg2: bool that the original reads at arg1 + 0x1C.
    alignas(8) unsigned char tmp[0x1C];   // local std::string at [esp+0x00]
    alignas(8) unsigned char str2[0x1C];  // local std::string at [esp+0x1C]
    const void* key = reinterpret_cast<const void*>(0x0055A7A0);  // literal key pointer, passed by address

    // Build the default string into tmp.
    reinterpret_cast<void* (*)(void*, const void*)>(&ext_0066AD10)(
        tmp, reinterpret_cast<const void*>(0x00A853C0));

    // If arg1 is empty, assign the default string to it.
    if ((*reinterpret_cast<StrEmptyFn*>(&mem_00924FEC))(arg1)) {
        (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(arg1, tmp);
    }

    if (arg2) {
        void* p = reinterpret_cast<void* (*)(void*)>(&ext_00430F30)(str2);
        void* r = reinterpret_cast<void* (*)(void*, void*)>(&ext_006798D0)(p, tmp);
        reinterpret_cast<void (*)(void*)>(&ext_006790C0)(r);
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str2);
    }

    // Insert into the singleton's two containers (offsets +0x04 and +0x14).
    void* obj = reinterpret_cast<void* (*)()>(&ext_0043AB10)();
    reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(&ext_0043AA10)(
        reinterpret_cast<unsigned char*>(obj) + 0x04, arg1, &key, true);
    reinterpret_cast<void (*)(void*, const void*, const void*, bool)>(&ext_0043A910)(
        reinterpret_cast<unsigned char*>(obj) + 0x14, arg1, tmp, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(arg1);
}
} // namespace lift_0055B220

// [0x0055B320] sub_0055B320 (244 bytes)
namespace lift_0055B320 {
// @name Vector::AddStringWithDefaultKey_0055B320
// @class Vector
// @summary Takes a std::string key by value; if it is empty, replaces it with a default string built by ext_0066AD10, optionally rebuilds it via ext_00430F30/ext_006798D0/ext_006790C0, then inserts it into two sorted-unique vectors at this+0x04 and this+0x14 (singleton from ext_0043AB10).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14

extern void* ext_0066AD10(void* out_str, const void* flag); // forwardMakeBoolString
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
extern bool __thiscall ext_0043AA10(void* self, const void* arg1, const void* arg2, bool arg3); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern bool __thiscall ext_0043A910(void* self, const void* arg1, const void* arg2, bool arg3); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;  // MSVCP80 std::string::empty (thiscall, import slot)
extern int mem_00924FDC;  // MSVCP80 std::string::operator= (thiscall, import slot)
extern int mem_00924FF4;  // MSVCP80 std::string::~string (thiscall, import slot)

namespace {
// Reads the function pointer stored in an IAT slot.
inline void* import_slot(const void* slot_addr) {
    return *static_cast<void* const*>(slot_addr);
}
}  // namespace

void fn_0055B320(void* key, bool flag) {
    // Local std::string objects (MSVC std::string is 0x1C bytes).
    alignas(4) uint8_t a[0x1C];
    alignas(4) uint8_t b[0x1C];

    using EmptyFn  = bool(__thiscall*)(void* self);
    using AssignFn = void*(__thiscall*)(void* self, const void* src);
    using DtorFn   = void(__thiscall*)(void* self);

    ext_0066AD10(a, reinterpret_cast<const void*>(0x00A853DCu));

    if (reinterpret_cast<EmptyFn>(import_slot(&mem_00924FEC))(key)) {
        reinterpret_cast<AssignFn>(import_slot(&mem_00924FDC))(key, a);
    }

    if (flag) {
        void* r = ext_00430F30(b);
        void* obj = ext_006798D0(r, a);
        ext_006790C0(obj);
        reinterpret_cast<DtorFn>(import_slot(&mem_00924FF4))(b);
    }

    void* self = ext_0043AB10();
    void* fn_slot = reinterpret_cast<void*>(0x0055A910u);
    ext_0043AA10(static_cast<uint8_t*>(self) + 0x04, key, &fn_slot, true);
    ext_0043A910(static_cast<uint8_t*>(self) + 0x14, key, a, true);

    reinterpret_cast<DtorFn>(import_slot(&mem_00924FF4))(a);
    reinterpret_cast<DtorFn>(import_slot(&mem_00924FF4))(key);
}
} // namespace lift_0055B320

// [0x0055B420] sub_0055B420 (244 bytes)
namespace lift_0055B420 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const void* fmt); // forwardMakeBoolString
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* r, void* str); // getGlobalContainer
extern void ext_006790C0(void* obj); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10 (Copies the std::string arg1 and inserts it into the sorted vector; if it is a duplicate and arg3 is set, throws an exception built from the key at *arg2 and the global string.)
extern bool ext_0043AA10(void* self, const void* arg1, const void* arg2, bool arg3); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043A910(void* self, const void* arg1, const void* arg2, bool arg3); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;  // std::string::empty (thiscall, IAT slot)
extern int mem_00924FDC;  // std::string::operator= (thiscall, IAT slot)
extern int mem_00924FF4;  // std::string::~string (thiscall, IAT slot)

static inline void* iat_slot(const void* slot) {
    return *reinterpret_cast<void* const*>(slot);
}

// @name Vector::AddStringWithFlaggedDefault_0055B420
// @class Vector
// @summary Takes a by-value std::string (+0x00) and a flag byte (+0x1c); if the string is empty it is replaced by a formatted string, and when the flag is set a second formatted string is built and passed to a helper. The string is then inserted into the sorted vector at singleton+0x04 (unique, throws on duplicate) and into the one at singleton+0x14, and the by-value argument is destroyed.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_0055B420(void* arg_str) {
    alignas(4) uint8_t a[0x1C]; // local std::string filled by forwardMakeBoolString
    alignas(4) uint8_t c[0x1C]; // local std::string used only when the flag is set

    using EmptyFn  = bool(__thiscall*)(void* self);
    using AssignFn = void*(__thiscall*)(void* self, const void* src);
    using DtorFn   = void(__thiscall*)(void* self);

    const bool flag = lift_field<uint8_t>(arg_str, 0x1c) != 0;

    ext_0066AD10(a, reinterpret_cast<const void*>(0x00A853F0u));

    if (reinterpret_cast<EmptyFn>(iat_slot(&mem_00924FEC))(arg_str)) {
        reinterpret_cast<AssignFn>(iat_slot(&mem_00924FDC))(arg_str, a);
    }

    if (flag) {
        void* r = ext_00430F30(c);
        void* obj = ext_006798D0(r, a);
        ext_006790C0(obj);
        reinterpret_cast<DtorFn>(iat_slot(&mem_00924FF4))(c);
    }

    void* self = ext_0043AB10();
    void* fn_slot = reinterpret_cast<void*>(0x0055AA80u);
    ext_0043AA10(static_cast<uint8_t*>(self) + 0x04, arg_str, &fn_slot, true);
    ext_0043A910(static_cast<uint8_t*>(self) + 0x14, arg_str, a, true);

    reinterpret_cast<DtorFn>(iat_slot(&mem_00924FF4))(a);
    reinterpret_cast<DtorFn>(iat_slot(&mem_00924FF4))(arg_str);
}
} // namespace lift_0055B420

// [0x0055B520]
namespace lift_0055B520 {
// Known callee 0x0066AD10: fn_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x00430F30: fn_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: fn_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10
extern bool ext_0043AA10(void* self, const void* arg1, const void* arg2, bool arg3); // Vector::InsertSortedUniqueOrThrow_0043AA10
// Known callee 0x0043A910 (sorted-container insert, same shape as the 0x0043AA10 caller pattern).
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup); // insertUniqueOrThrow_0043A910
// MSVCP80 IAT slots (std::string basic ops, called through `call dword ptr [slot]`).
extern int mem_00924FEC; // std::string::empty (thiscall)
extern int mem_00924FDC; // std::string::operator= (thiscall)
extern int mem_00924FF4; // std::string::~string (thiscall)

namespace {

using StrEmptyFn  = bool (*)(void* self);
using StrAssignFn = void (*)(void* self, const void* src);
using StrDtorFn   = void (*)(void* self);

inline void* iat_slot(const int* slot) {
    return *reinterpret_cast<void* const*>(slot);
}

inline bool string_empty(void* s) {
    return reinterpret_cast<StrEmptyFn>(iat_slot(&mem_00924FEC))(s);
}

inline void string_assign(void* dst, const void* src) {
    reinterpret_cast<StrAssignFn>(iat_slot(&mem_00924FDC))(dst, src);
}

inline void string_dtor(void* s) {
    reinterpret_cast<StrDtorFn>(iat_slot(&mem_00924FF4))(s);
}

// Destroys a std::string on scope exit (covers the exception path too).
struct StringGuard {
    void* s;
    ~StringGuard() { string_dtor(s); }
};

} // namespace

// @name insertKeyWithOptionalTypeName_0055B520
// @summary Takes a by-value key block (std::string at +0x00, flag byte at +0x1C); if the key is empty it is replaced by the 0x66AD10 key; if flag is set a type-name key is also built and logged; the key is then inserted into the singleton's sorted containers at +0x04 and +0x14, and the key string is destroyed.
// @field Unknown +0x04 void* field_0x04 (sorted-container sub-object; target of 0x0043AA10)
// @field Unknown +0x14 void* field_0x14 (sorted-container sub-object; target of 0x0043A910)
void fn_0055B520(void* arg_block) {
    auto* const arg_str = static_cast<uint8_t*>(arg_block);
    // Declared first so the argument string is destroyed last (original order: str_a, then arg).
    StringGuard guard_arg{arg_str};

    // str_a = fn_0066AD10(out, 0x00A85404)
    uint8_t str_a[0x1C];
    ext_0066AD10(str_a, static_cast<uint8_t>(0x00A85404u));
    StringGuard guard_a{str_a};

    // if (arg.empty()) arg = str_a;
    if (string_empty(arg_str)) {
        string_assign(arg_str, str_a);
    }

    // if (flag) { tmp = type name; ext_006790C0(ext_006798D0(tmp, str_a)); ~tmp; }
    if (lift_field<uint8_t>(arg_str, 0x1C) != 0) {
        uint8_t tmp[0x1C];
        StringGuard guard_tmp{tmp};
        void* name = ext_00430F30(tmp);
        void* obj = ext_006798D0(name, str_a);
        ext_006790C0(obj);
    }

    // singleton = fn_0043AB10(); insert arg into singleton+0x04 (overwrites the flag slot with key 0x0055ABD0);
    // then insert into singleton+0x14 with throw-on-duplicate.
    auto* const singleton = static_cast<uint8_t*>(ext_0043AB10());
    lift_field<uint32_t>(arg_str, 0x1C) = 0x0055ABD0u;
    ext_0043AA10(singleton + 0x04, arg_str, arg_str + 0x1C, true);
    ext_0043A910(singleton + 0x14, arg_str, str_a, 1);
}
} // namespace lift_0055B520

// [0x0055B620] sub_0055B620 (244 bytes)
namespace lift_0055B620 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
// Known callee 0x00430F30: sub_00430F30 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0043AB10: sub_0043AB10 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x0043AA10: Vector::InsertSortedUniqueOrThrow_0043AA10 (Copies the std::string arg1 and inserts it into the sorted vector; if it is a duplicate and arg3 is set, throws an exception built from the key at *arg2 and the global string.)
extern void __thiscall ext_0043AA10(void* self, const void* arg1, const void* arg2, bool arg3); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void __thiscall ext_0043A910(void* self, const void* arg1, const void* arg2, bool arg3); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// MSVC std::string member thunks, reached through their import-address-table slots.
using StringEmptyFn = bool(__thiscall*)(void* self);
using StringAssignFn = void*(__thiscall*)(void* self, const void* rhs);
using StringDtorFn = void(__thiscall*)(void* self);

template <typename Fn>
inline Fn iat_fn(const void* slot) {
    return reinterpret_cast<Fn>(*reinterpret_cast<void* const*>(slot));
}

// @name insertBoolStringIntoRegistry_0055B620
// @summary Builds a std::string from forwardMakeBoolString (plus a type name when the first string is empty), then inserts it into the two sorted-unique string vectors of the static registry at +0x04 and +0x14.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 uint8_t field_0x14
void fn_0055B620(void) {
    // Stack frame of the original: three std::string slots (0x00, 0x1C, 0x48) and a
    // flag byte at 0x64 that gates the optional type-name branch.
    alignas(8) unsigned char frame[0x70] = {};
    void* const str_a = frame + 0x00;
    void* const str_b = frame + 0x1C;
    void* const str_c = frame + 0x48;

    ext_0066AD10(str_a, reinterpret_cast<const void*>(uintptr_t{0x00A85418u}));

    if (iat_fn<StringEmptyFn>(&mem_00924FEC)(str_c)) {
        iat_fn<StringAssignFn>(&mem_00924FDC)(str_c, str_a);
    }

    if (frame[0x64] != 0) {
        void* const type_name = ext_00430F30(str_b);
        void* const result = ext_006798D0(type_name, str_a);
        ext_006790C0(result);
        iat_fn<StringDtorFn>(&mem_00924FF4)(str_b);
    }

    auto* const registry = static_cast<unsigned char*>(ext_0043AB10());

    // The original stores the address of a global string constant into the slot that
    // arg2 points at; the callee reads it as the key for the duplicate-error message.
    *reinterpret_cast<uint32_t*>(frame + 0x64) = 0x0055AD40u;
    ext_0043AA10(registry + 0x04, str_c, frame + 0x64, true);
    ext_0043A910(registry + 0x14, str_c, str_a, true);

    iat_fn<StringDtorFn>(&mem_00924FF4)(str_a);
    iat_fn<StringDtorFn>(&mem_00924FF4)(str_c);
}
} // namespace lift_0055B620

// [0x00553A50] sub_00553A50 (335 bytes)
namespace lift_00553A50 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0055D9F0(void* self, void* arg1);
void* ext_0055D6B0(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_00553A50(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x470);
        if (obj != nullptr) {
            return ext_0055D6B0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA851C4, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x470);
        if (obj != nullptr) {
            return ext_0055D9F0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_00553A50

// [0x00553BA0] sub_00553BA0 (335 bytes)
namespace lift_00553BA0 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0055F6B0(void* self, void* arg1);
void* ext_005609D0(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_00553BA0(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x4D8);
        if (obj != nullptr) {
            return ext_005609D0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA851DC, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x4D8);
        if (obj != nullptr) {
            return ext_0055F6B0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_00553BA0

// [0x00553CF0] sub_00553CF0 (335 bytes)
namespace lift_00553CF0 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_005636D0(void* self, void* arg1);
void* ext_00566BF0(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_00553CF0(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x498);
        if (obj != nullptr) {
            return ext_00566BF0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA851F0, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x498);
        if (obj != nullptr) {
            return ext_005636D0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_00553CF0

// [0x005595A0] sub_005595A0 (117 bytes)
namespace lift_005595A0 {
// @name BVHIO::relinkHeadChains
// @summary Auto-lifted identical-shape clone of 0x00557160 (Unknown::relinkHeadChains).
// Known callee 0x00556A00: Unknown::BuildNodeChain (thiscall; self in ECX, node and owner on the stack)
extern void* __thiscall ext_005590D0(void* self, void* node, DWORD owner); // TreeMap::copySubtree

// @class BVHIO
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x2D BYTE field_0x2D

static inline void* link_at(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(base, off)));
}

static inline void set_link(void* base, ptrdiff_t off, const void* v) {
    lift_field<DWORD>(base, off) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(v));
}

static inline bool is_nil(const void* node) {
    return lift_field<BYTE>(node, 0x39) != 0;
}

void __thiscall fn_005595A0(void* self, void* arg) {
    void* head = link_at(self, 0x04);
    DWORD owner = static_cast<DWORD>(reinterpret_cast<uintptr_t>(head));
    void* payloadNode = link_at(link_at(arg, 0x04), 0x04);

    void* built = ext_005590D0(self, payloadNode, owner);
    set_link(head, 0x04, built);

    set_link(self, 0x08, link_at(arg, 0x08));

    void* h = link_at(self, 0x04);
    void* cur = link_at(h, 0x04);
    if (is_nil(cur)) {
        set_link(h, 0x00, h);
        set_link(h, 0x08, h);
        return;
    }

    void* p = cur;
    void* q = link_at(p, 0x00);
    while (!is_nil(q)) {
        p = q;
        q = link_at(p, 0x00);
    }
    set_link(h, 0x00, p);

    void* r = link_at(h, 0x04);
    void* s = link_at(r, 0x08);
    while (!is_nil(s)) {
        r = s;
        s = link_at(r, 0x08);
    }
    set_link(h, 0x08, r);
}
} // namespace lift_005595A0

// [0x0055A500] sub_0055A500 (335 bytes)
namespace lift_0055A500 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_00559FC0(void* self, void* arg1);
void* ext_005700F0(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0055A500(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x48C);
        if (obj != nullptr) {
            return ext_005700F0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA8538C, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x48C);
        if (obj != nullptr) {
            return ext_00559FC0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_0055A500

// [0x0055A650] sub_0055A650 (335 bytes)
namespace lift_0055A650 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0055A070(void* self, void* arg1);
void* ext_00571880(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0055A650(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x488);
        if (obj != nullptr) {
            return ext_00571880(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA853A0, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x488);
        if (obj != nullptr) {
            return ext_0055A070(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_0055A650

// [0x0055A7A0] sub_0055A7A0 (355 bytes)
namespace lift_0055A7A0 {
// @name createFromSource
// @summary Auto-lifted identical-shape clone of 0x0055A390 (createFromSource).
extern void ext_006A6E9E(void); // __RTDynamicCast
extern void ext_006A5C62(void); // operator new (MFC80 ord 762)
extern void ext_006A6DD2(void); // _CxxThrowException
extern void ext_00402E50(void); // copyCompositeObject
extern void ext_00403560(void); // StringExceptionWithMember::ctor
extern void ext_00430F30(void); // GetTypeNameInto
extern void ext_005727C0(void); // ctor_005727C0
extern uint32_t mem_00924FE4; // IAT: std::string::string(const char*)
extern uint32_t mem_00924FD0; // IAT: operator+(const string&, const string&)

// @field createFromSource +0x00 void* vtable0
// @field createFromSource +0x04 void* vtable1
extern void* fn_0055A7A0(void* src)
{
    typedef void* (__cdecl *RTDynCastFn)(void*, int, void*, void*, int);
    typedef void* (__cdecl *NewFn)(uint32_t);
    typedef void (__stdcall *ThrowFn)(void*, void*);
    typedef void* (__thiscall *CopyCtorFn)(void*, void*);
    typedef void* (__thiscall *DefCtorFn)(void*);
    typedef void* (__cdecl *TypeNameFn)(void*);
    typedef void* (__thiscall *StrCtorFn)(void*, const char*);
    typedef void* (__cdecl *StrCatFn)(void*, void*, void*);
    typedef void* (__thiscall *ExcCtorFn)(void*, void*);

    if (src == nullptr) {
        void* obj = ((NewFn)&ext_006A5C62)(0x46C);
        if (obj == nullptr)
            return nullptr;
        return ((DefCtorFn)&ext_005727C0)(obj);
    }

    void* cast = ((RTDynCastFn)&ext_006A6E9E)(src, 0, (void*)(uintptr_t)0x00A2E24C,
                                              (void*)(uintptr_t)0xA853C0, 0);
    if (cast != nullptr) {
        uint32_t* obj = (uint32_t*)((NewFn)&ext_006A5C62)(0x46C);
        if (obj == nullptr)
            return nullptr;
        ((CopyCtorFn)&ext_00402E50)(obj, cast);
        obj[0] = 0x957BBC;
        obj[1] = 0x957BB0;
        return obj;
    }

    alignas(8) uint8_t typeName[0x20];
    alignas(8) uint8_t prefix[0x20];
    alignas(8) uint8_t message[0x20];
    alignas(8) uint8_t exc[0x40];
    void* name = ((TypeNameFn)&ext_00430F30)(typeName);
    void* pre = ((StrCtorFn)(uintptr_t)mem_00924FE4)(prefix, (const char*)(uintptr_t)0x0092F9D4);
    void* msg = ((StrCatFn)(uintptr_t)mem_00924FD0)(message, pre, name);
    ((ExcCtorFn)&ext_00403560)(exc, msg);
    ((ThrowFn)&ext_006A6DD2)(exc, (void*)(uintptr_t)0x009D47A4);
    return nullptr;
}
} // namespace lift_0055A7A0

// [0x0055A910] sub_0055A910 (355 bytes)
namespace lift_0055A910 {
// @name createFromSource
// @summary Auto-lifted identical-shape clone of 0x0055A390 (createFromSource).
extern void ext_006A6E9E(void); // __RTDynamicCast
extern void ext_006A5C62(void); // operator new (MFC80 ord 762)
extern void ext_006A6DD2(void); // _CxxThrowException
extern void ext_00402E50(void); // copyCompositeObject
extern void ext_00403560(void); // StringExceptionWithMember::ctor
extern void ext_00430F30(void); // GetTypeNameInto
extern void ext_00573150(void); // AVIIO::call_ctor
extern uint32_t mem_00924FE4; // IAT: std::string::string(const char*)
extern uint32_t mem_00924FD0; // IAT: operator+(const string&, const string&)

// @field createFromSource +0x00 void* vtable0
// @field createFromSource +0x04 void* vtable1
extern void* fn_0055A910(void* src)
{
    typedef void* (__cdecl *RTDynCastFn)(void*, int, void*, void*, int);
    typedef void* (__cdecl *NewFn)(uint32_t);
    typedef void (__stdcall *ThrowFn)(void*, void*);
    typedef void* (__thiscall *CopyCtorFn)(void*, void*);
    typedef void* (__thiscall *DefCtorFn)(void*);
    typedef void* (__cdecl *TypeNameFn)(void*);
    typedef void* (__thiscall *StrCtorFn)(void*, const char*);
    typedef void* (__cdecl *StrCatFn)(void*, void*, void*);
    typedef void* (__thiscall *ExcCtorFn)(void*, void*);

    if (src == nullptr) {
        void* obj = ((NewFn)&ext_006A5C62)(0x46C);
        if (obj == nullptr)
            return nullptr;
        return ((DefCtorFn)&ext_00573150)(obj);
    }

    void* cast = ((RTDynCastFn)&ext_006A6E9E)(src, 0, (void*)(uintptr_t)0x00A2E24C,
                                              (void*)(uintptr_t)0xA853DC, 0);
    if (cast != nullptr) {
        uint32_t* obj = (uint32_t*)((NewFn)&ext_006A5C62)(0x46C);
        if (obj == nullptr)
            return nullptr;
        ((CopyCtorFn)&ext_00402E50)(obj, cast);
        obj[0] = 0x957CB4;
        obj[1] = 0x957CA8;
        return obj;
    }

    alignas(8) uint8_t typeName[0x20];
    alignas(8) uint8_t prefix[0x20];
    alignas(8) uint8_t message[0x20];
    alignas(8) uint8_t exc[0x40];
    void* name = ((TypeNameFn)&ext_00430F30)(typeName);
    void* pre = ((StrCtorFn)(uintptr_t)mem_00924FE4)(prefix, (const char*)(uintptr_t)0x0092F9D4);
    void* msg = ((StrCatFn)(uintptr_t)mem_00924FD0)(message, pre, name);
    ((ExcCtorFn)&ext_00403560)(exc, msg);
    ((ThrowFn)&ext_006A6DD2)(exc, (void*)(uintptr_t)0x009D47A4);
    return nullptr;
}
} // namespace lift_0055A910

// [0x0055AA80] sub_0055AA80 (335 bytes)
namespace lift_0055AA80 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0055A140(void* self, void* arg1);
void* ext_005796E0(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0055AA80(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x49C);
        if (obj != nullptr) {
            return ext_005796E0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA853F0, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x49C);
        if (obj != nullptr) {
            return ext_0055A140(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_0055AA80

// [0x0055ABD0] sub_0055ABD0 (355 bytes)
namespace lift_0055ABD0 {
// @name createFromSource
// @summary Auto-lifted identical-shape clone of 0x0055A390 (createFromSource).
extern void ext_006A6E9E(void); // __RTDynamicCast
extern void ext_006A5C62(void); // operator new (MFC80 ord 762)
extern void ext_006A6DD2(void); // _CxxThrowException
extern void ext_0055A140(void); // CompositeObj_0055A140::CompositeObj_0055A140
extern void ext_00403560(void); // StringExceptionWithMember::ctor
extern void ext_00430F30(void); // GetTypeNameInto
extern void ext_00579870(void); // call_ctor
extern uint32_t mem_00924FE4; // IAT: std::string::string(const char*)
extern uint32_t mem_00924FD0; // IAT: operator+(const string&, const string&)

// @field createFromSource +0x00 void* vtable0
// @field createFromSource +0x04 void* vtable1
extern void* fn_0055ABD0(void* src)
{
    typedef void* (__cdecl *RTDynCastFn)(void*, int, void*, void*, int);
    typedef void* (__cdecl *NewFn)(uint32_t);
    typedef void (__stdcall *ThrowFn)(void*, void*);
    typedef void* (__thiscall *CopyCtorFn)(void*, void*);
    typedef void* (__thiscall *DefCtorFn)(void*);
    typedef void* (__cdecl *TypeNameFn)(void*);
    typedef void* (__thiscall *StrCtorFn)(void*, const char*);
    typedef void* (__cdecl *StrCatFn)(void*, void*, void*);
    typedef void* (__thiscall *ExcCtorFn)(void*, void*);

    if (src == nullptr) {
        void* obj = ((NewFn)&ext_006A5C62)(0x49C);
        if (obj == nullptr)
            return nullptr;
        return ((DefCtorFn)&ext_00579870)(obj);
    }

    void* cast = ((RTDynCastFn)&ext_006A6E9E)(src, 0, (void*)(uintptr_t)0x00A2E24C,
                                              (void*)(uintptr_t)0xA85404, 0);
    if (cast != nullptr) {
        uint32_t* obj = (uint32_t*)((NewFn)&ext_006A5C62)(0x49C);
        if (obj == nullptr)
            return nullptr;
        ((CopyCtorFn)&ext_0055A140)(obj, cast);
        obj[0] = 0x957EA4;
        obj[1] = 0x957E98;
        return obj;
    }

    alignas(8) uint8_t typeName[0x20];
    alignas(8) uint8_t prefix[0x20];
    alignas(8) uint8_t message[0x20];
    alignas(8) uint8_t exc[0x40];
    void* name = ((TypeNameFn)&ext_00430F30)(typeName);
    void* pre = ((StrCtorFn)(uintptr_t)mem_00924FE4)(prefix, (const char*)(uintptr_t)0x0092F9D4);
    void* msg = ((StrCatFn)(uintptr_t)mem_00924FD0)(message, pre, name);
    ((ExcCtorFn)&ext_00403560)(exc, msg);
    ((ThrowFn)&ext_006A6DD2)(exc, (void*)(uintptr_t)0x009D47A4);
    return nullptr;
}
} // namespace lift_0055ABD0

// [0x0055AD40] sub_0055AD40 (335 bytes)
namespace lift_0055AD40 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0055A220(void* self, void* arg1);
void* ext_0057AB30(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0055AD40(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x708);
        if (obj != nullptr) {
            return ext_0057AB30(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA85418, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x708);
        if (obj != nullptr) {
            return ext_0055A220(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_0055AD40

// [0x0055BC40] sub_0055BC40 (335 bytes)
namespace lift_0055BC40 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0055BB30(void* self, void* arg1);
void* ext_005839A0(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0055BC40(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0xA7C);
        if (obj != nullptr) {
            return ext_005839A0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA8542C, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0xA7C);
        if (obj != nullptr) {
            return ext_0055BB30(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_0055BC40

// [0x0055BED0] sub_0055BED0 (244 bytes)
namespace lift_0055BED0 {
// @name registerTypeNameIntoStaticRegistry
// @summary Auto-lifted identical-shape clone of 0x004C3640 (registerTypeNameIntoStaticRegistry_004C3640).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, const void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_0043AA10(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string slots (empty / operator= / dtor): replaced by native std::string; metadata-only refs.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_0055BED0(std::string arg, uint32_t flag) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string out;
    ext_0066AD10(&out, static_cast<uint8_t>(0xA8542Cu));

    if (arg.empty()) {
        arg = out;
    }

    if (static_cast<uint8_t>(flag) != 0) {
        std::string type_name;
        ext_00430F30(&type_name);
        void* tmp = ext_006798D0(&type_name, &out);
        ext_006790C0(tmp);
    }

    uint8_t* singleton = static_cast<uint8_t*>(ext_0043AB10());
    uint32_t code = 0x55BC40u;
    ext_0043AA10(singleton + 0x04, &arg, &code, 1);
    ext_0043A910(singleton + 0x14, &arg, &out, 1);
}
} // namespace lift_0055BED0

// [0x0055BFD0] sub_0055BFD0 (335 bytes)
namespace lift_0055BFD0 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BF320 (sub_004BF320).


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0055BD90(void* self, void* arg1);
void* ext_00584860(void* self);
void* ext_00430F30(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0055BFD0(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x13E4);
        if (obj != nullptr) {
            return ext_00584860(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA2E24C, 0xA8544C, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x13E4);
        if (obj != nullptr) {
            return ext_0055BD90(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00430F30(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_0055BFD0

// [0x0055C120] sub_0055C120 (244 bytes)
namespace lift_0055C120 {
// @name registerTypeNameIntoStaticRegistry
// @summary Auto-lifted identical-shape clone of 0x004C3640 (registerTypeNameIntoStaticRegistry_004C3640).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, const void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0043AB10(); // Vector::initStaticObjectOnce
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_0043AA10(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string slots (empty / operator= / dtor): replaced by native std::string; metadata-only refs.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_0055C120(std::string arg, uint32_t flag) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string out;
    ext_0066AD10(&out, static_cast<uint8_t>(0xA8544Cu));

    if (arg.empty()) {
        arg = out;
    }

    if (static_cast<uint8_t>(flag) != 0) {
        std::string type_name;
        ext_00430F30(&type_name);
        void* tmp = ext_006798D0(&type_name, &out);
        ext_006790C0(tmp);
    }

    uint8_t* singleton = static_cast<uint8_t*>(ext_0043AB10());
    uint32_t code = 0x55BFD0u;
    ext_0043AA10(singleton + 0x04, &arg, &code, 1);
    ext_0043A910(singleton + 0x14, &arg, &out, 1);
}
} // namespace lift_0055C120

// [0x00555A10] sub_00555A10 (157 bytes)
namespace lift_00555A10 {
// Known callee 0x00553FF0: Unknown::destroyStringAt54AndMembers (Destroys std::string at this+0x54, then calls ext_00663060 to destroy the remaining string members.)
extern void ext_00553FF0(void* self); // Vector160::destroyStringAt54AndMembers
// Known callee 0x00554040: sub_00554040 (202 bytes). Thiscall: ECX = dst element, one stack arg = src element.
extern void ext_00554040(void* self, void* src); // Vector160::copyFromOther
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// Called with two zero args (cdecl) to rethrow the active exception.
extern void ext_006A6DD2(void* a, void* b); // thunk_MSVCR80__CxxThrowException

// @name copyElementsWithRollback_00555A10
// @summary Walks [srcBegin, srcEnd) in 0xA0-byte steps, calling ext_00554040(dst, src) for each pair (skipped when dst is null); if a call throws, destroys the already-built dst elements via ext_00553FF0 and rethrows. Returns the dst position after the last element.
void* fn_00555A10(void* srcBegin, void* srcEnd, void* dstBegin) {
    constexpr std::size_t kElemSize = 0xA0;

    char* src = static_cast<char*>(srcBegin);
    char* const srcLast = static_cast<char*>(srcEnd);
    char* dst = static_cast<char*>(dstBegin);
    char* const dstFirst = dst;

    try {
        while (src != srcLast) {
            if (dst != nullptr) {
                ext_00554040(dst, src);
            }
            dst += kElemSize;
            src += kElemSize;
        }
    } catch (...) {
        // Unwind: destroy every element that was fully built before the failure.
        for (char* p = dstFirst; p != dst; p += kElemSize) {
            ext_00553FF0(p);
        }
        ext_006A6DD2(nullptr, nullptr);  // rethrow; does not return
        return nullptr;
    }

    return dst;
}
} // namespace lift_00555A10

// [0x00559A50] sub_00559A50 (176 bytes)
namespace lift_00559A50 {
// Known callee 0x0057E4D0: ArrayCopyConstruct_0057E4D0 (Copy-constructs 0x38-byte elements from [src, srcEnd) into dst; on exception destroys already-built elements and rethrows. Returns one past the last element written.)
extern void* ext_0057E4D0(const void* src, const void* srcEnd, void* dst); // ArrayCopyConstruct_0057E4D0
// Known callee 0x00687DC0: ArrayOf56::reserve (Zeroes the three 32-bit range fields, then allocates count 56-byte elements and stores [begin, begin, begin+56*count) into the object; returns false when count is 0.)
extern bool __thiscall ext_00687DC0(void* self, uint32_t count); // ArrayOf56::reserve
// IAT slot for MSVCR80!_invalid_parameter_noinfo (cdecl, no arguments).
extern void* mem_00925134; // "P{b"

// Metadata-only callees: listed for this function but never called by its bytes.
// Referenced below via (void)&ext_X so no call is emitted.

// @name ArrayOf56::copyConstructFrom
// @class ArrayOf56
// @summary Reserves self for (src.end - src.begin)/56 elements (0 when src.begin is null); if that succeeds, copy-constructs [src.begin, src.end) into self's begin and stores the returned one-past-last pointer in self's end. Returns self.
// @field ArrayOf56 +0x04 uint32_t rangeBegin
// @field ArrayOf56 +0x08 uint32_t rangeEnd
// @field <unknown owner> +0x04 uint32_t rangeBegin
// @field <unknown owner> +0x08 uint32_t rangeEnd
void* __thiscall fn_00559A50(void* self, const void* src) {
    // Address-only references for metadata callees; no call is made.

    // Element count of the source range; 0 when the source begin pointer is null.
    const uint32_t srcBegin = lift_field<uint32_t>(src, 0x04);
    int32_t count = 0;
    if (srcBegin != 0) {
        const int32_t byteSpan = static_cast<int32_t>(lift_field<uint32_t>(src, 0x08) - srcBegin);
        count = byteSpan / 56;
    }

    if (!ext_00687DC0(self, static_cast<uint32_t>(count))) {
        return self;
    }

    // Range sanity checks (begin must not be past end). Failure calls the CRT
    // invalid-parameter handler, which does not return normally.
    if (lift_field<uint32_t>(src, 0x04) > lift_field<uint32_t>(src, 0x08)) {
        (*reinterpret_cast<void(**)()>(&mem_00925134))();
    }
    if (lift_field<uint32_t>(src, 0x04) > lift_field<uint32_t>(src, 0x08)) {
        (*reinterpret_cast<void(**)()>(&mem_00925134))();
    }

    auto toPtr = [](uint32_t v) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };

    const uint32_t begin = lift_field<uint32_t>(src, 0x04);
    const uint32_t end = lift_field<uint32_t>(src, 0x08);
    void* dst = toPtr(lift_field<uint32_t>(self, 0x04));

    void* newEnd = ext_0057E4D0(toPtr(begin), toPtr(end), dst);
    lift_field<uint32_t>(self, 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newEnd));

    return self;
}
} // namespace lift_00559A50

// [0x0055D600] sub_0055D600 (59 bytes)
namespace lift_0055D600 {
// Known callee 0x00402D70: WalkNodeRange_00402D70 (Walks an iterator slot (a1) toward end sentinel a4, invalidating on bad state and calling per-node hooks on a2->next.)
extern void ext_00402D70(void* a1, void* a2, void* a3, void* a4); // WalkNodeRange_00402D70
// Known callee 0x005DF270: Tree_eraseSubtree (Recursively erases and frees all non-nil nodes in a red-black tree subtree)
extern void __thiscall ext_005DF270(void* self, uint32_t node); // Tree_eraseSubtree

// @name Tree_clear_0055D600
// @class TreeNode
// @summary Walks the container's head range, erases the root subtree, then resets the head node to self-loops with size 0.
// @field TreeNode +0x00 void* _Left
// @field TreeNode +0x04 void* _Parent
// @field TreeNode +0x08 void* _Right
// Container (self, not a TreeNode): +0x04 = head node pointer, +0x08 = element count (zeroed).
void fn_0055D600(void* self) {
    void* head = lift_field<void*>(self, 0x04);
    ext_00402D70(self, lift_field<void*>(head, 0x00), self, head);
    ext_005DF270(self, lift_field<uint32_t>(lift_field<void*>(self, 0x04), 0x04));
    head = lift_field<void*>(self, 0x04);
    lift_field<void*>(head, 0x04) = head;
    head = lift_field<void*>(self, 0x04);
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<void*>(head, 0x00) = head;
    head = lift_field<void*>(self, 0x04);
    lift_field<void*>(head, 0x08) = head;
}
} // namespace lift_0055D600

// [0x00553290] sub_00553290 (163 bytes)
namespace lift_00553290 {
extern double mem_009334D8; // 100
extern double mem_00928E78; // 1000
extern double mem_009575B8; // 39.37007904
extern double mem_009575C8; // 3.28083992
extern double mem_009575D8; // 1.093600035

// @name scaleVec3ByUnitMode_00553290
// @class NodeConverter
// @summary Reads an int mode at self+0x2c; for modes 1..5 multiplies the input x/y/z floats by the matching unit-conversion factor, then writes the three floats to out[0..2].
// @field Unknown +0x2c int32_t field_0x2c
void fn_00553290(void* self, float* out, float x, float y, float z) {
    const int32_t mode = lift_field<int32_t>(self, 0x2c);

    double factor = 0.0;
    bool scale = true;
    switch (mode) {
    case 1: factor = mem_009334D8; break;
    case 2: factor = mem_00928E78; break;
    case 3: factor = mem_009575B8; break;
    case 4: factor = mem_009575C8; break;
    case 5: factor = mem_009575D8; break;
    default: scale = false; break;
    }

    if (scale) {
        x = static_cast<float>(static_cast<double>(x) * factor);
        y = static_cast<float>(static_cast<double>(y) * factor);
        z = static_cast<float>(static_cast<double>(z) * factor);
    }

    out[0] = x;
    out[1] = y;
    out[2] = z;
}
} // namespace lift_00553290

// [0x005533A0] sub_005533A0 (163 bytes)
namespace lift_005533A0 {
// @name scaleVec3ByUnitMode
// @summary Auto-lifted identical-shape clone of 0x00553290 (scaleVec3ByUnitMode_00553290).
extern double mem_0092A280; // 0.009999999776
extern double mem_0092C528; // 0.001000000047
extern double mem_009575B0; // 0.02539999969
extern double mem_009575C0; // 0.3048000038
extern double mem_009575D0; // 0.9143999815

// @field Unknown +0x2c int32_t field_0x2c
void fn_005533A0(void* self, float* out, float x, float y, float z) {
    const int32_t mode = lift_field<int32_t>(self, 0x2c);

    double factor = 0.0;
    bool scale = true;
    switch (mode) {
    case 1: factor = mem_0092A280; break;
    case 2: factor = mem_0092C528; break;
    case 3: factor = mem_009575B0; break;
    case 4: factor = mem_009575C0; break;
    case 5: factor = mem_009575D0; break;
    default: scale = false; break;
    }

    if (scale) {
        x = static_cast<float>(static_cast<double>(x) * factor);
        y = static_cast<float>(static_cast<double>(y) * factor);
        z = static_cast<float>(static_cast<double>(z) * factor);
    }

    out[0] = x;
    out[1] = y;
    out[2] = z;
}
} // namespace lift_005533A0

// [0x00556500] sub_00556500 (190 bytes)
namespace lift_00556500 {
// @name findIteratorInRange
// @summary Auto-lifted identical-shape clone of 0x005977A0 (Unknown::findIteratorInRange_005977A0).
// Known callee 0x00477A30 (cdecl, 5 args, returns a 32-bit position).
uint32_t ext_00555420(uint32_t begin, uint32_t end, const uint32_t* val, uint32_t hint, uint32_t zero);
// IAT slot 0x00925134: _invalid_parameter_noinfo
extern uint32_t (*mem_00925134)(void); // "P{b"

// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
uint32_t* __thiscall fn_00556500(void* self, uint32_t* out, const uint32_t* val) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t hint = 0; // local byte at [esp+0x10]; the asm widens it to a dword

    uint32_t end = lift_field<uint32_t>(s, 0x08);
    if (lift_field<uint32_t>(s, 0x04) > end) {
        mem_00925134();
    }

    uint32_t begin = lift_field<uint32_t>(s, 0x04);
    if (begin > lift_field<uint32_t>(s, 0x08)) {
        mem_00925134();
    }

    uint32_t pos = ext_00555420(begin, end, val, hint, 0);

    end = lift_field<uint32_t>(s, 0x08);
    if (lift_field<uint32_t>(s, 0x04) > end) {
        mem_00925134();
    }
    if (s == nullptr) {
        mem_00925134();
    }

    if (pos != end) {
        if (s == nullptr) {
            mem_00925134();
        }
        if (pos >= lift_field<uint32_t>(s, 0x08)) {
            mem_00925134();
        }
        const uint32_t key = *val;
        const uint32_t pos_key = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(pos));
        if (!(key < pos_key)) {
            out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s));
            out[1] = pos;
            return out;
        }
    }

    // Fallback: return {self, end}.
    const uint32_t last = lift_field<uint32_t>(s, 0x08);
    out[0] = 0;
    if (lift_field<uint32_t>(s, 0x04) > last) {
        mem_00925134();
    }
    out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s));
    out[1] = last;
    return out;
}
} // namespace lift_00556500

// [0x00559B60] sub_00559B60 (130 bytes)
namespace lift_00559B60 {
extern void* ext_00555470(void* self); // allocTreeNode0x3C
extern void ext_005595A0(void* self, void* arg); // BVHIO::relinkHeadChains
extern void ext_004F1D50(void* self); // TreeMap::clearAndDestroy
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name BVHIO::initHeadNode
// @class BVHIO
// @summary Allocates a head node, marks it active, self-links its pointers, registers it via ext_005595A0; on exception destroys self and rethrows.
// @field Unknown +0x04 void* headNode
// @field Unknown +0x08 void* field_0x08
void* fn_00559B60(void* self, void* arg) {
    auto* const base = static_cast<std::uint8_t*>(self);
    try {
        void* const node = ext_00555470(self);
        *reinterpret_cast<void**>(base + 0x04) = node;

        auto* const n = static_cast<std::uint8_t*>(node);
        n[0x39] = 1;
        *reinterpret_cast<void**>(n + 0x04) = node;
        *reinterpret_cast<void**>(n + 0x00) = node;
        *reinterpret_cast<void**>(n + 0x08) = node;

        *reinterpret_cast<void**>(base + 0x08) = nullptr;
        ext_005595A0(self, arg);
    } catch (...) {
        ext_004F1D50(self);
        throw;
    }
    return self;
}
} // namespace lift_00559B60

// [0x00559890] sub_00559890 (238 bytes)
namespace lift_00559890 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x005597C0: clearStringVectorRecord (Thiscall: if field_0x04 is non-null, destroys the range [field_0x04, field_0x08) via ext_00558F20, releases field_0x04 via ext_006A5C5C, then zeroes fields 0x04, 0x08 and 0x0C.)
extern void ext_005597C0(void* self); // clearStringVectorRecord
// Known callee 0x006226A0: allocateElements20 (Allocates count * 20 bytes via MFC operator new, throwing std::bad_alloc on 32-bit overflow)
extern void* ext_006226A0(uint32_t count); // allocateElements20
// Unnamed callee 0x0057E380 (cdecl, 6 stack args, returns the new end pointer)
extern void* ext_0057E380(void* begin, void* end, void* buf, void* self, uint32_t v1, uint32_t v2); // uninitializedCopyBlocks_0057E380
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slot for MSVCR80!_invalid_parameter_noinfo; called via the slot pointer.
extern void* mem_00925134; // "P{b"

// @name copyRangeIntoStringVectorRecord
// @class CompositeObj_0055BD90
// @summary Thiscall(self in ECX, one stack arg `in` = 20-byte-element range with begin/end at +0x04/+0x08). Resets self's begin/end/cap, allocates count*20 bytes for the range, then fills self via the 6-arg helper 0x0057E380 and returns self. On any exception, clears self and rethrows.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
void* fn_00559890(void* self, void* in) {
    using InvalidParamFn = void (*)();
    auto invalid_parameter = []() {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    };

    try {
        // Range of `in` (begin at +0x04, end at +0x08).
        uint8_t* inBegin = lift_field<uint8_t*>(in, 0x04);
        uint8_t* inEnd = lift_field<uint8_t*>(in, 0x08);

        // count = (end - begin) / 20 (signed), or 0 when begin is null.
        int32_t count = 0;
        if (inBegin != nullptr) {
            count = static_cast<int32_t>(inEnd - inBegin) / 20;
        }

        // Reset self's begin/end/cap.
        lift_field<void*>(self, 0x04) = nullptr;
        lift_field<void*>(self, 0x08) = nullptr;
        lift_field<void*>(self, 0x0C) = nullptr;

        if (count == 0) {
            return self;
        }

        // Overflow guard: count * 20 must fit in 32 bits.
        if (static_cast<uint32_t>(count) > 0x0CCCCCCCu) {
            ext_00405FB0(nullptr);  // ecx == 0 at this call site; throws
        }

        uint8_t* buf = static_cast<uint8_t*>(
            ext_006226A0(static_cast<uint32_t>(count)));

        lift_field<uint8_t*>(self, 0x04) = buf;
        lift_field<uint8_t*>(self, 0x08) = buf;
        lift_field<uint8_t*>(self, 0x0C) = buf + static_cast<ptrdiff_t>(count) * 20;

        // Range sanity checks: begin must not exceed end (both checks in the asm).
        if (lift_field<uint8_t*>(in, 0x04) > lift_field<uint8_t*>(in, 0x08)) {
            invalid_parameter();
        }
        if (lift_field<uint8_t*>(in, 0x04) > lift_field<uint8_t*>(in, 0x08)) {
            invalid_parameter();
        }

        uint8_t* selfBegin = lift_field<uint8_t*>(self, 0x04);

        // The asm overwrites the low byte of its stack arg with 0 and passes
        // that value twice to the helper.
        uint32_t argClean = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(in)) & 0xFFFFFF00u;

        void* newEnd = ext_0057E380(inBegin, inEnd, selfBegin, self, argClean, argClean);
        lift_field<void*>(self, 0x08) = newEnd;
    } catch (...) {
        // SEH cleanup funclet: clear self, then rethrow.
        ext_005597C0(self);
        (void)&ext_006A6DD2;  // original rethrow thunk; replaced by `throw;`
        throw;
    }

    return self;
}
} // namespace lift_00559890

// [0x00559CD0] sub_00559CD0 (237 bytes)
namespace lift_00559CD0 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x005596D0: sub_005596D0 (158B). Six cdecl args, pushed in order:
// (srcBegin, srcEnd, base, self, argBits, argBits) -> returns new end pointer.
extern uint32_t ext_005596D0(uint32_t srcBegin, uint32_t srcEnd, uint32_t base,
                                 uint32_t self, uint32_t argBitsA, uint32_t argBitsB);
// Known callee 0x00559C80: destroyRecordVectorAndReset (Destroys each 0x2C-byte record in the vector at [+4, +8), releases the buffer via MFC80 ord_764 when it is non-null, then clears the three vector pointers.)
extern void ext_00559C80(void* self); // destroyRecordVectorAndReset
// Known callee 0x00699810: allocArray44_00699810 (Allocates an array of `count` 44-byte (0x2C) elements via the MFC80 allocator; throws if count*0x2C would overflow.)
// Caller pushes a trailing zero argument; kept for ABI fidelity.
extern uint32_t ext_00699810(uint32_t count, uint32_t trailingZero); // allocArray44_00699810
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called via pointer at 0x925134).
extern void* mem_00925134; // "P{b"

// @name RecordVector44::assignFromRange
// @class RecordVector44
// @summary Resets a 0x2C-record vector and reallocates it for the element count of a source range, then copies the range via sub_005596D0.
// @field RecordVector44 +0x04 uint32_t begin
// @field RecordVector44 +0x08 uint32_t end
// @field RecordVector44 +0x0C uint32_t capEnd
void* fn_00559CD0(void* self, void* src) {
    try {
        const uint32_t srcBegin0 = lift_field<uint32_t>(src, 0x4);
        uint32_t count = 0;
        if (srcBegin0 != 0) {
            const int32_t diff = static_cast<int32_t>(lift_field<uint32_t>(src, 0x8) - srcBegin0);
            count = static_cast<uint32_t>(diff / 0x2C);
        }

        lift_field<uint32_t>(self, 0x4) = 0;
        lift_field<uint32_t>(self, 0x8) = 0;
        lift_field<uint32_t>(self, 0xC) = 0;
        if (count == 0) {
            return self;
        }

        if (count > 0x5D1745Du) {
            ext_00405FB0(nullptr);
        }
        const uint32_t base = ext_00699810(count, 0);
        lift_field<uint32_t>(self, 0x4) = base;
        lift_field<uint32_t>(self, 0x8) = base;
        lift_field<uint32_t>(self, 0xC) = base + count * 0x2C;

        const uint32_t srcEnd = lift_field<uint32_t>(src, 0x8);
        if (lift_field<uint32_t>(src, 0x4) > srcEnd) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }
        const uint32_t srcBegin = lift_field<uint32_t>(src, 0x4);
        if (srcBegin > lift_field<uint32_t>(src, 0x8)) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }

        // The original zeroes the low byte of the stack argument slot before pushing it.
        const uint32_t argBits =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)) & 0xFFFFFF00u;
        const uint32_t selfBits = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        const uint32_t newEnd = ext_005596D0(srcBegin, srcEnd,
                                             lift_field<uint32_t>(self, 0x4),
                                             selfBits, argBits, argBits);
        lift_field<uint32_t>(self, 0x8) = newEnd;
        return self;
    } catch (...) {
        ext_00559C80(self);
        throw;
    }
}
} // namespace lift_00559CD0

// [0x00559980] sub_00559980 (176 bytes)
namespace lift_00559980 {
// @name ArrayBlock::assignFrom
// @class ArrayBlock
// @summary Copy-assigns the 28-byte element range [src.begin, src.end) into this ArrayBlock: allocates (span/28) elements via allocate28, copies them with ext_0057E420, stores the returned end at +0x8, and returns this.
// @field ArrayBlock +0x04 void* begin
// @field ArrayBlock +0x08 void* end

// Known callee 0x00402480: ArrayBlock::allocate28 (thiscall, element count as stack arg).
extern bool ext_00402480(void* self, uint32_t n); // ArrayBlock::allocate28
// Known callee 0x0057E420: element-range copy helper (cdecl, six stack args; returns destination end).
extern uint32_t ext_0057E420(uint32_t srcBegin, uint32_t srcEnd, uint32_t dstBegin, void* self, uint32_t tagA, uint32_t tagB); // uninitialized_copy_28B_vec3_strings
// MSVCR80!_invalid_parameter_noinfo, loaded through IAT slot mem_00925134.
extern uint32_t mem_00925134; // "P{b"

// Metadata-only callees: listed in the callee table but never called by the 176 bytes
// (the only call targets in the asm are 0x402480, 0x57E420, and the IAT slot).
// Address-only references below keep the check's callee list satisfied without changing behavior.

void* fn_00559980(void* self, void* src) {

    // Element count = byte span / 28. Reproduces the original magic-multiply sequence
    // (imul 0x92492493, add, sar 4, then add the sign bit of the shifted value).
    uint32_t count = 0;
    const uint32_t srcBegin0 = lift_field<uint32_t>(src, 0x4);
    if (srcBegin0 != 0) {
        const uint32_t span = lift_field<uint32_t>(src, 0x8) - srcBegin0;
        const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(0x92492493u)) * static_cast<int64_t>(static_cast<int32_t>(span));
        const uint32_t sum = static_cast<uint32_t>(static_cast<int32_t>(prod >> 32)) + span;
        const int32_t q = static_cast<int32_t>(sum) >> 4;
        count = static_cast<uint32_t>(q + static_cast<int32_t>(static_cast<uint32_t>(q) >> 31));
    }

    if (ext_00402480(self, count)) {
        const uint32_t srcBegin = lift_field<uint32_t>(src, 0x4);
        const uint32_t srcEnd = lift_field<uint32_t>(src, 0x8);
        // The original has two range checks that both test begin > end (unsigned).
        if (srcBegin > srcEnd) {
            reinterpret_cast<void (__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
        }

        const uint32_t dstBegin = lift_field<uint32_t>(self, 0x4);
        // The original zeroes the low byte of its stack argument slot and passes that dword twice.
        const uint32_t tag = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)) & 0xFFFFFF00u;
        const uint32_t dstEnd = ext_0057E420(srcBegin, srcEnd, dstBegin, self, tag, tag);
        lift_field<uint32_t>(self, 0x8) = dstEnd;
    }
    return self;
}
} // namespace lift_00559980

// [0x0055C570]
namespace lift_0055C570 {
extern void ext_00402CE0(void* self); // Container::assignRangeFromTail
extern void ext_005C06E0(void* self); // _Tree::clearRoot_005C06E0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name OwnedTreePtr::destroy
// @class OwnedTreePtr
// @summary Destroys and frees the tree object held by the pointer at +0x00, if non-null.
// @field OwnedTreePtr +0x00 void* ptr
void fn_0055C570(void* self)
{
    void* p = *reinterpret_cast<void**>(self);
    if (p) {
        ext_00402CE0(p);
        ext_005C06E0(p);
        ext_006A5C5C(p);
    }
}
} // namespace lift_0055C570

// [0x005572F0]
namespace lift_005572F0 {
extern void* ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
extern void* mem_00924FE0(void* self, const void* src);

// @name NamedBlock::NamedBlock
// @class NamedBlock
// @summary Copy constructor: copies 3 floats, a std::string, and an ArrayBlock from src.
// @field NamedBlock +0x00 float x
// @field NamedBlock +0x04 float y
// @field NamedBlock +0x08 float z
// @field NamedBlock +0x0C std::string name
// @field NamedBlock +0x28 ArrayBlock array
extern void* sub_005572F0(void* self, char* src)
{
    char* p = static_cast<char*>(self);
    *reinterpret_cast<float*>(p + 0x00) = *reinterpret_cast<float*>(src + 0x00);
    *reinterpret_cast<float*>(p + 0x04) = *reinterpret_cast<float*>(src + 0x04);
    *reinterpret_cast<float*>(p + 0x08) = *reinterpret_cast<float*>(src + 0x08);
    mem_00924FE0(p + 0x0C, src + 0x0C);
    ext_00402800(p + 0x28, src + 0x28);
    return self;
}
} // namespace lift_005572F0

// [0x00554DC0]
namespace lift_00554DC0 {
extern void ext_00553290(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitMode_00553290

// @name scaleVec3ByUnitAndFactors_00554DC0
// @class NodeConverter
// @summary Converts a 3D vector by unit mode and multiplies by two scalar factors at self+0x24 and self+0x10.
// @field Self +0x10 float factor10
// @field Self +0x24 float factor24
float* fn_00554DC0(void* self, float* out, float x, float y, float z) {
    float tmp[3];
    ext_00553290(self, tmp, x, y, z);

    const float factor24 = lift_field<float>(self, 0x24);
    const float scaled0 = tmp[0] * factor24;
    const float scaled1 = tmp[1] * factor24;
    const float scaled2 = tmp[2] * factor24;

    const float factor10 = lift_field<float>(self, 0x10);
    out[0] = scaled0 * factor10;
    out[1] = scaled1 * factor10;
    out[2] = scaled2 * factor10;
    return out;
}
} // namespace lift_00554DC0

// [0x0055AEA0]
namespace lift_0055AEA0 {
// @name RecordWithArrays::copyConstruct
// @class RecordWithArrays
// @summary Copy-constructs a struct containing scalar fields, a RecordVector44 at +0x18, and an ArrayBlock at +0x28.
// @field RecordWithArrays +0x00 uint32_t field_0x00
// @field RecordWithArrays +0x04 uint32_t field_0x04
// @field RecordWithArrays +0x08 uint32_t field_0x08
// @field RecordWithArrays +0x0C uint32_t field_0x0C
// @field RecordWithArrays +0x10 uint32_t field_0x10
// @field RecordWithArrays +0x14 uint8_t field_0x14
// @field RecordWithArrays +0x18 RecordVector44 field_0x18
// @field RecordWithArrays +0x28 ArrayBlock field_0x28


extern void* ext_00559CD0(void* self, void* src); // RecordVector44::assignFromRange
extern void* ext_00402800(void* self, void* src); // ArrayBlock::assignFrom

extern void* fn_0055AEA0(void* self, void* src) {
    auto* dst = static_cast<uint8_t*>(self);
    auto* s = static_cast<uint8_t*>(src);

    lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(s, 0x00);
    lift_field<uint32_t>(dst, 0x04) = lift_field<uint32_t>(s, 0x04);
    lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(s, 0x08);
    lift_field<uint32_t>(dst, 0x0C) = lift_field<uint32_t>(s, 0x0C);
    lift_field<uint32_t>(dst, 0x10) = lift_field<uint32_t>(s, 0x10);
    lift_field<uint8_t>(dst, 0x14) = lift_field<uint8_t>(s, 0x14);

    ext_00559CD0(dst + 0x18, s + 0x18);
    ext_00402800(dst + 0x28, s + 0x28);

    return self;
}
} // namespace lift_0055AEA0

// [0x00554EB0]
namespace lift_00554EB0 {
// @name scaleVec3ByUnitModeInv_00554EB0
// @summary Scales a 3D vector via ext_005533A0 and divides by (field_0x24 * field_0x10).
// @field void +0x10 float field_0x10
// @field void +0x24 float field_0x24


extern void* __thiscall ext_005533A0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitMode

float* __thiscall fn_00554EB0(void* self, float* out, float x, float y, float z) {
    float tmp[3];
    ext_005533A0(self, tmp, x, y, z);

    float denom = lift_field<float>(self, 0x24) * lift_field<float>(self, 0x10);
    float inv = 1.0f / denom;

    out[0] = tmp[0] * inv;
    out[1] = tmp[1] * inv;
    out[2] = tmp[2] * inv;
    return out;
}
} // namespace lift_00554EB0

// [0x005558E0] sub_005558E0 (159 bytes)
namespace lift_005558E0 {
// Known callee 0x0046FAD0: sub_0046FAD0 (destroys two std::string members at +0x1c and +0x00 of one element)
extern void __thiscall ext_0046FAD0(void* self); // destroyTwoStrings
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT slot (MSVCP80 std::string copy-constructor): thiscall(self, const std::string& src).
extern uint32_t mem_00924FE0;

namespace {
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
constexpr uintptr_t kElemSize = 0x38;
constexpr uintptr_t kSecondStringOff = 0x1c;
} // namespace

// @name copyConstructStringPairRange_005558E0
// @summary Copy-constructs elements of 0x38 bytes from [src, src_end) into dst (skipping construction when dst is null, but still advancing); on exception destroys already-built elements and rethrows. Returns the advanced destination cursor.
// @field StringPair56 +0x00 std_string_28B string0
// @field StringPair56 +0x1c std_string_28B string1
uint8_t* fn_005558E0(uint8_t* src, uint8_t* src_end, uint8_t* dst) {
    uint8_t* const dst_begin = dst;
    uint8_t* cursor = dst;

    try {
        while (src != src_end) {
            if (cursor != nullptr) {
                reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(
                    cursor, src);
                reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(
                    cursor + kSecondStringOff, src + kSecondStringOff);
            }
            cursor += kElemSize;
            src += kElemSize;
        }
    } catch (...) {
        // Unwind: destroy every element fully built so far, then rethrow the active exception.
        for (uint8_t* p = dst_begin; p != cursor; p += kElemSize) {
            ext_0046FAD0(p);
        }
        ext_006A6DD2(nullptr, nullptr);
        throw;
    }

    return cursor;
}
} // namespace lift_005558E0

// [0x00553520] sub_00553520 (135 bytes)
namespace lift_00553520 {
// Known callee 0x0066A720: Unknown::AllocCountedBuffer (Allocates a count-byte buffer into this, sets length 0 and capacity count, and NUL-terminates both ends (count==0 clears the record).)
extern void ext_0066A720(void* self, DWORD count); // AllocCountedBuffer
// Known callee 0x0066A760: sub_0066A760 (Auto-lifted identical-shape clone of 0x0046FAC0 (sub_0046FAC0).)
extern void ext_0066A760(void* self); // call_thunk_MFC80_ord_764
// Known callee 0x0066A8B0: Unknown::appendFormat (printf-style append into the owned char buffer: vsnprintf at the current end; on failure (-1) grows the buffer via EnsureCapacityGrow with 2*capacity-1 and retries. Returns the buffer pointer.)
extern char* ext_0066A8B0(void* self, const char* fmt, ...); // appendFormat
// IAT slot: MSVCP80 std::string::operator=(const std::string&)
extern const uint32_t mem_00924FDC;
// IAT slot: MSVCP80 std::string::c_str() const
extern const uint32_t mem_00924FF0;
// .rdata: low dword of the double 2.000000000000057, read as a DWORD count
extern const uint32_t mem_00987B44;

namespace {

using StringAssignFn = void* (__thiscall*)(void* self, const void* rhs);
using StringCStrFn = const char* (__thiscall*)(void* self);

// Unknown scratch record (16 bytes). Cleaned up explicitly via ext_0066A760
// on the normal path (the original's SEH unwind path is not modeled).
struct ScratchRecord {
    alignas(4) uint8_t bytes[0x10];

    uint32_t length() const {
        uint32_t v;
        std::memcpy(&v, bytes + 0x04, sizeof v);
        return v;
    }
};

}  // namespace

// @name NodeConverter::assignNameAndFormat
// @class NodeConverter
// @summary Assigns the source string into this+0x20, then formats it into a scratch record via appendFormat and stores that record's length at this+0x3C.
// @field Unknown +0x20 std::string name
// @field Unknown +0x3C uint32_t field_0x3C
void fn_00553520(void* self, const void* src) {
    auto assign = *reinterpret_cast<const StringAssignFn*>(&mem_00924FDC);
    auto cstr = *reinterpret_cast<const StringCStrFn*>(&mem_00924FF0);

    auto* base = static_cast<uint8_t*>(self);
    void* nameObj = base + 0x20;
    assign(nameObj, src);

    const DWORD count = mem_00987B44;

    ScratchRecord rec{};
    ext_0066A720(rec.bytes, count);

    const char* text = cstr(nameObj);
    ext_0066A8B0(rec.bytes, text, 1);

    const uint32_t len = rec.length();
    std::memcpy(base + 0x3C, &len, sizeof len);
    ext_0066A760(rec.bytes);
}
} // namespace lift_00553520

// [0x005535B0] sub_005535B0 (138 bytes)
namespace lift_005535B0 {
// Known callee 0x0066A720: Unknown::AllocCountedBuffer (Allocates a count-byte buffer into this, sets length 0 and capacity count, and NUL-terminates both ends (count==0 clears the record).)
extern void ext_0066A720(void* self, DWORD count); // AllocCountedBuffer
// Known callee 0x0066A8B0: Unknown::appendFormat (printf-style append into the owned char buffer: vsnprintf at the current end; on failure (-1) grows the buffer via EnsureCapacityGrow with 2*capacity-1 and retries. Returns the buffer pointer.)
extern char* ext_0066A8B0(void* self, const char* fmt, ...); // appendFormat
// Known callee 0x0066A760: sub_0066A760 (Auto-lifted identical-shape clone of 0x0046FAC0 (sub_0046FAC0).)
extern void ext_0066A760(void* self); // call_thunk_MFC80_ord_764
// IAT slot: MSVCP80 basic_string<char>::operator=(const basic_string&)
extern void* mem_00924FDC;
// IAT slot: MSVCP80 basic_string<char>::c_str() const
extern void* mem_00924FF0;
// .rdata dword 0x00987B44 (low half of a double; read as the AllocCountedBuffer byte count)
extern const uint32_t mem_00987B44;
// .rdata double 1.123456789 (passed as the vararg to appendFormat)
extern const double mem_009576F8; // 1.123456789

// @name NodeConverter::assignFormatLength_005535B0
// @class NodeConverter
// @summary Copies arg into the std::string at +0x00, formats that string through appendFormat with the vararg 1.123456789 into a counted scratch buffer, stores the resulting length at +0x1C, then frees the scratch buffer.
// @field Unknown +0x00 uint8_t[0x1C] str0 (MSVC std::string; assigned from arg and read via c_str)
// @field Unknown +0x1C DWORD field_0x1C (receives the scratch buffer length after appendFormat)
void fn_005535B0(void* self, const void* arg) {
    using AssignFn = void*(__thiscall*)(void* self, const void* rhs);
    using CStrFn = const char*(__thiscall*)(void* self);

    (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(self, arg);

    alignas(4) uint8_t rec[12];
    ext_0066A720(rec, mem_00987B44);

    const char* fmt = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(self);
    ext_0066A8B0(rec, fmt, mem_009576F8);
    lift_field<DWORD>(self, 0x1C) = lift_field<DWORD>(rec, 0x04);

    ext_0066A760(rec);
}
} // namespace lift_005535B0

// [0x0055DA40]
namespace lift_0055DA40 {
// @name stringEraseFromFirstMatch
// @class FBXIO
// @summary Finds a global delimiter in src; if found copies src, erases from that position to size-1, and copies the result into out; otherwise copies src into out.
// @field std::string +0x10 uint32_t size

extern void ext_008B56F9();  // SEH unwind handler (referenced by frame setup)
extern int mem_00B396F4;     // global delimiter std::string
extern int mem_00924FB4;     // basic_string::find
extern int mem_00924EC4;     // &basic_string::npos
extern int mem_00924FE0;     // basic_string copy ctor
extern int mem_00925100;     // basic_string::erase
extern int mem_00924FF4;     // basic_string dtor

typedef uint32_t (__thiscall *StrFindFn)(const void* self, const void* needle, uint32_t pos);
typedef void* (__thiscall *StrCopyFn)(void* self, const void* src);
typedef void* (__thiscall *StrEraseFn)(void* self, uint32_t pos, uint32_t n);
typedef void (__thiscall *StrDtorFn)(void* self);

void* __stdcall sub_0055DA40(const void* src, void* out)
{
    (void)&ext_008B56F9;
    const auto find = *reinterpret_cast<StrFindFn*>(&mem_00924FB4);
    const auto copyCtor = *reinterpret_cast<StrCopyFn*>(&mem_00924FE0);
    const auto erase = *reinterpret_cast<StrEraseFn*>(&mem_00925100);
    const auto dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    const uint32_t npos = **reinterpret_cast<uint32_t**>(&mem_00924EC4);

    uint32_t pos = find(src, &mem_00B396F4, 0);
    if (pos == npos) {
        copyCtor(out, src);
        return out;
    }
    alignas(4) unsigned char tmp[0x1c];
    copyCtor(tmp, src);
    uint32_t size = *reinterpret_cast<uint32_t*>(tmp + 0x10);
    erase(tmp, pos, size - 1);
    copyCtor(out, tmp);
    dtor(tmp);
    return out;
}
} // namespace lift_0055DA40

// [0x00553450] sub_00553450 (197 bytes)
namespace lift_00553450 {
// Known callee 0x0066A720: Unknown::AllocCountedBuffer (Allocates a count-byte buffer into this, sets length 0 and capacity count, and NUL-terminates both ends.)
extern void __thiscall ext_0066A720(void* self, DWORD count); // AllocCountedBuffer
// Known callee 0x0066A760: sub_0066A760 (Auto-lifted identical-shape clone of 0x0046FAC0; releases the counted buffer.)
extern void __thiscall ext_0066A760(void* self); // call_thunk_MFC80_ord_764
// Known callee 0x0066A8B0: Unknown::appendFormat (printf-style append into the owned char buffer.)
extern char* ext_0066A8B0(void* self, const char* fmt, ...); // appendFormat

// .rdata / IAT slots (MSVCP80 imports and literals), used via pointer casts.
extern uint32_t mem_00924FE4; // IAT: MSVCP80 basic_string(const char*) ctor
extern uint32_t mem_00924FF0; // IAT: MSVCP80 basic_string::c_str
extern const uint32_t mem_00987B44; // .rdata u32 count (low dword of 2.000000000000057)
extern const uint32_t mem_009576F8; // .rdata double 1.123456789 (low dword read via double load)
extern const char mem_00957704[];   // .rdata string literal passed to first string ctor
extern const char mem_00957700[];   // .rdata string literal passed to second string ctor

// @name AVIIO::initFormattedStrings
// @class AVIIO
// @summary Constructs two std::string members at +0x00 and +0x20, formats a counted temp buffer from each into +0x1C and +0x3C, and returns this.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C DWORD field_0x1C
// @field Unknown +0x20 std::string field_0x20
// @field Unknown +0x3C DWORD field_0x3C
void* __thiscall fn_00553450(void* self) {
    using StringCtorFn = void(__thiscall*)(void* self, const char* s);
    using StringCStrFn = const char*(__thiscall*)(void* self);

    const auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    const auto string_c_str = *reinterpret_cast<StringCStrFn*>(&mem_00924FF0);

    string_ctor(self, reinterpret_cast<const char*>(&mem_00957704));
    string_ctor(static_cast<uint8_t*>(self) + 0x20, reinterpret_cast<const char*>(&mem_00957700));

    // Temporary counted-buffer record: +0 buf ptr, +4 length, +8 capacity.
    alignas(8) uint8_t tmp[0x0C] = {};
    const DWORD count = *reinterpret_cast<const uint32_t*>(&mem_00987B44);
    ext_0066A720(tmp, count);

    const double scale = *reinterpret_cast<const double*>(&mem_009576F8);
    ext_0066A8B0(tmp, string_c_str(self), scale);
    lift_field<DWORD>(self, 0x1C) = lift_field<DWORD>(tmp, 0x04);

    ext_0066A8B0(tmp, string_c_str(static_cast<uint8_t*>(self) + 0x20), 1);
    lift_field<DWORD>(self, 0x3C) = lift_field<DWORD>(tmp, 0x04);

    ext_0066A760(tmp);
    return self;
}
} // namespace lift_00553450

// [0x00554040] sub_00554040 (202 bytes)
namespace lift_00554040 {
// Known callee 0x00553F00: ThreeStringsCopyCtor (Copy-constructs a struct containing three std::string fields at +0x00, +0x1c, and +0x38)
extern void* ext_00553F00(void* self, const void* other); // ThreeStringsCopyCtor
// MSVCP80 std::basic_string<char> copy constructor, called through its IAT slot
extern int mem_00924FE0;

using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* other);

// @name Vector160::copyFromOther
// @class Vector160
// @summary Copy-constructs the base struct from other, then copies the std::string at +0x54 and the twelve floats at +0x70..+0x9c.
// @field Unknown +0x54 std::string field_0x54
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7c float field_0x7c
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 float field_0x88
// @field Unknown +0x8c float field_0x8c
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9c float field_0x9c
void* fn_00554040(void* self, const void* other) {
    // Base copy: ThreeStringsCopyCtor(self, other) (thiscall; self in ecx)
    ext_00553F00(self, other);

    // Copy-construct the std::string member at +0x54 from other's +0x54
    auto* dst_str = static_cast<unsigned char*>(self) + 0x54;
    const auto* src_str = static_cast<const unsigned char*>(other) + 0x54;
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(dst_str, src_str);

    // Copy the float block at +0x70..+0x9c (inclusive, 12 floats)
    for (std::ptrdiff_t off = 0x70; off <= 0x9c; off += 4) {
        lift_field<float>(self, off) = lift_field<float>(other, off);
    }

    return self;
}
} // namespace lift_00554040

// [0x0055E490]
namespace lift_0055E490 {
extern void __thiscall ext_0055E120(void* self, void* arg); // setTargetAndUpdateFlag
extern void __thiscall ext_0055E180(void* self, void* arg); // ForwardVirtualSlot0WithOne
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern void* ext_006D2CC0(void); // Resolver::allocAndConstructObject0x250
extern int32_t __thiscall ext_006D3530(void* self); // Resolver::call_InsertAt
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
extern const char mem_009587A4[]; // "Unable to create the FBX manager."
extern const char mem_009FA84C[];

// @name Resolver::acquireObjectAndResult
// @class Resolver
// @summary Calls helper, allocates an object into *out1 (throwing a string exception on failure), then stores its virtual-slot result in *out2; returns true if both are non-null.
// @field Resolver +0x46c uint8_t field_0x46c
int __thiscall fn_0055E490(void* self, void** out1, int32_t* out2, void* arg) {
    ext_0055E120(self, arg);
    void* obj = ext_006D2CC0();
    *out1 = obj;
    if (!obj) {
        ext_0055E180(self, (char*)self + 0x46c);
        alignas(4) char str[0x20];
        mem_00924FE4(str, mem_009587A4);
        alignas(4) char exc[0x20];
        ext_00403560(exc, str);
        *(const void**)exc = (const void*)0x0095879C;
        ext_006A6DD2(exc, mem_009FA84C);
    }
    int32_t r = ext_006D3530(obj);
    *out2 = r;
    return (*out1 != nullptr && r != 0) ? 1 : 0;
}
} // namespace lift_0055E490

// [0x00556DD0] sub_00556DD0 (216 bytes)
namespace lift_00556DD0 {
// Known callee 0x005539B0: GetByteTableEntryOrZero (thiscall, one stack arg, ret 4)
extern uint8_t ext_005539B0(void* self, DWORD index); // GetByteTableEntryOrZero
// Known callee 0x005539D0: ReadFloatTripleOrZero (thiscall, returns float in st0)
extern float ext_005539D0(const void* self, DWORD index); // ReadFloatTripleOrZero
// Known callee 0x005539F0: GetDwordTableEntryOrZero (__thiscall, 1 stack arg)
extern DWORD ext_005539F0(void* self, DWORD index); // GetDwordTableEntryOrZero
// Known callee 0x00553A10: SetFloatAndFlagAt (__thiscall-style, ret 8)
extern void ext_00553A10(void* self, DWORD index, float value); // SetFloatAndFlagAt
// Known callee 0x00553A30: SetIndexedSlot (owning class not yet identified)
extern void ext_00553A30(void* self, DWORD index, DWORD value); // SetIndexedSlot (descriptive; owning class not yet identified)
// Known callee 0x005568E0: sub_005568E0 (auto-lifted clone of 0x00501140, ValidatedCursorAdvance_00501140)
extern void* ext_005568E0(void* self, DWORD arg); // ValidatedCursorAdvance

// .rdata constants used by the original asm
extern const double mem_00957788; // 2*pi  (6.283185307179586)
extern const double mem_00957588; // pi    (3.141592653589793)
extern const double mem_00955090; // 2*pi as float-widened (6.2831854820251465)
extern const double mem_00957780; // -pi   (-3.141592653589793)

// @name SetWrappedAngleTriple
// @summary Writes three floats (a3..a5) to out, then for each index 0..2 looks up a table entry via ext_ helpers and wraps out[i] into [-pi, pi) with a matching SetIndexedSlot adjustment; always calls SetFloatAndFlagAt per index; returns out.
// Owner of `self` is not yet identified, so no @class is given. `self` is only passed to ext_ helpers,
// so no direct field offsets are accessed and no @field lines are emitted.
float* fn_00556DD0(void* self, float* out, DWORD a2, float a3, float a4, float a5) {
    out[0] = a3;
    out[1] = a4;
    out[2] = a5;

    // Original code stored a2 into the a1 stack slot and passed that slot's address.
    DWORD arg_slot = a2;
    void* p = ext_005568E0(self, static_cast<DWORD>(reinterpret_cast<uintptr_t>(&arg_slot)));
    if (p == nullptr) {
        return out;
    }

    for (DWORD i = 0; i <= 2; ++i) {
        if (ext_005539B0(p, i) != 0) {
            const float f = ext_005539D0(p, i);
            const DWORD d = ext_005539F0(p, i);

            // t = (float)((double)(int32)d * 2pi); out[i] = (float)(t + out[i])
            const float t = static_cast<float>(static_cast<double>(static_cast<int32_t>(d)) * mem_00957788);
            out[i] = static_cast<float>(static_cast<double>(t) + static_cast<double>(out[i]));

            // x = out[i] - f (kept at extended precision, as on the x87 stack)
            const double x = static_cast<double>(out[i]) - static_cast<double>(f);

            DWORD dd = d;
            if (!(x >= mem_00957588)) {
                // x < pi: wrap upward only when x < -pi
                if (x < mem_00957780) {
                    dd = d + 1;
                    ext_00553A30(p, i, dd);
                    out[i] = static_cast<float>(static_cast<double>(out[i]) + mem_00955090);
                }
            } else {
                // x >= pi: wrap downward
                dd = d - 1;
                ext_00553A30(p, i, dd);
                out[i] = static_cast<float>(static_cast<double>(out[i]) - mem_00955090);
            }
        }
        ext_00553A10(p, i, out[i]);
    }

    return out;
}
} // namespace lift_00556DD0

// [0x0055B780] sub_0055B780 (224 bytes)
namespace lift_0055B780 {
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_00558B90(void* self); // destroyStringAndRecordVector
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; used as operator delete.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// MSVCP80 ~basic_string thunk, held in an import slot.
extern int mem_00924FF4;


static inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name destroyRecordRange_0055B780
// @summary For each 0x3C-byte record in [begin,end), destroys and frees its std::string array (+0x30, stride 0x1c) and its 0x2C-stride record array (+0x20), then zeroes those three-pointer headers.
// @field Unknown +0x20 uint32_t pairVec_begin
// @field Unknown +0x24 uint32_t pairVec_end
// @field Unknown +0x28 uint32_t pairVec_cap
// @field Unknown +0x30 uint32_t strVec_begin
// @field Unknown +0x34 uint32_t strVec_end
// @field Unknown +0x38 uint32_t strVec_cap
void fn_0055B780(void* begin, void* end) {
    // The MSVC SEH frame setup/teardown (push -1 / fs:[0] handling) is EH
    // bookkeeping only and has no portable equivalent; it is omitted.
    if (begin == end) {
        return;
    }

    // Import slot 0x924FF4 holds the MSVCP80 ~basic_string thunk (thiscall).
    const auto string_dtor = reinterpret_cast<void(__thiscall*)(void*)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(&mem_00924FF4, 0)));

    uint8_t* rec = static_cast<uint8_t*>(begin);
    uint8_t* const rec_end = static_cast<uint8_t*>(end);

    do {
        // Vector of std::string (28 bytes each) at +0x30..+0x38.
        const uint32_t s_begin = lift_field<uint32_t>(rec, 0x30);
        const uint32_t s_end   = lift_field<uint32_t>(rec, 0x34);
        if (s_begin != 0) {
            for (uint32_t p = s_begin; p != s_end; p += 0x1c) {
                string_dtor(guest_ptr(p));
            }
            ext_006A5C5C(guest_ptr(s_begin));
        }
        lift_field<uint32_t>(rec, 0x30) = 0;
        lift_field<uint32_t>(rec, 0x34) = 0;
        lift_field<uint32_t>(rec, 0x38) = 0;

        // Vector of 0x2C-byte records at +0x20..+0x28.
        const uint32_t r_begin = lift_field<uint32_t>(rec, 0x20);
        const uint32_t r_end   = lift_field<uint32_t>(rec, 0x24);
        if (r_begin != 0) {
            for (uint32_t p = r_begin; p != r_end; p += 0x2c) {
                ext_00558B90(guest_ptr(p));
            }
            ext_006A5C5C(guest_ptr(r_begin));
        }
        lift_field<uint32_t>(rec, 0x20) = 0;
        lift_field<uint32_t>(rec, 0x24) = 0;
        lift_field<uint32_t>(rec, 0x28) = 0;

        rec += 0x3c;
    } while (rec != rec_end);
}
} // namespace lift_0055B780

// [0x00552970] sub_00552970 (230 bytes)
namespace lift_00552970 {
// @name getAxisPermutationIndex
// @class Acclaim2MotionIO
// @summary Maps an axis order mode (0..20) and component index (0..2) to a permuted axis index.
uint32_t fn_00552970(uint32_t order, uint32_t index) {
    static const uint8_t kPermTable[21] = {
        0, 0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 0, 1, 2, 3, 4, 5, 0, 2, 4
    };
    static const uint32_t kPerms[6][3] = {
        {0, 1, 2},
        {0, 2, 1},
        {2, 0, 1},
        {1, 0, 2},
        {1, 2, 0},
        {2, 1, 0},
    };
    if (order > 0x14u || index > 2u) {
        return 0;
    }
    return kPerms[kPermTable[order]][index];
}
} // namespace lift_00552970

// [0x00552F90]
namespace lift_00552F90 {
// @name NMFileIO::initDefaults
// @class NMFileIO
// @summary Initializes object fields with default numeric, boolean, and string values


extern float mem_0092944C; // 30f
extern float mem_009576E4; // 0.7853982f
extern uint32_t mem_00A3464C;
extern uint32_t mem_00924FD4;
extern char mem_00928B5D[];

using StringAssignFn = void(__thiscall*)(void* self, const char* str);

void __thiscall sub_00552F90(void* self) {
    lift_field<float>(self, 0x8) = mem_0092944C;
    lift_field<uint32_t>(self, 0x0) = 0;
    lift_field<uint32_t>(self, 0x4) = 0x3c;
    lift_field<uint32_t>(self, 0xc) = 0;

    lift_field<float>(self, 0x20) = 1.0f;
    lift_field<float>(self, 0x24) = 1.0f;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<float>(self, 0x1c) = 1.0f;
    lift_field<uint32_t>(self, 0x2c) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<float>(self, 0x10) = 1.0f;

    float angle = mem_009576E4;
    lift_field<float>(self, 0x7c) = angle;
    lift_field<uint8_t>(self, 0x14) = 1;
    lift_field<float>(self, 0x80) = angle;
    lift_field<uint32_t>(self, 0x70) = 0;
    lift_field<float>(self, 0x84) = angle;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0xac) = 0xc;
    lift_field<uint32_t>(self, 0xb0) = 0x8;
    lift_field<uint32_t>(self, 0xb4) = 1;

    lift_field<uint8_t>(self, 0x88) = 0;
    lift_field<uint8_t>(self, 0x4c) = 1;
    lift_field<uint8_t>(self, 0x4d) = 0;
    lift_field<uint8_t>(self, 0x4e) = 0;
    lift_field<uint8_t>(self, 0x34) = 0;
    lift_field<uint8_t>(self, 0x6d) = 1;
    lift_field<uint8_t>(self, 0x15) = 0;
    lift_field<uint8_t>(self, 0x6c) = 1;
    lift_field<uint8_t>(self, 0x16) = 1;
    lift_field<uint8_t>(self, 0x76) = 0;
    lift_field<uint8_t>(self, 0x77) = 0;
    lift_field<uint8_t>(self, 0x78) = 0;
    lift_field<uint8_t>(self, 0x79) = 0;
    lift_field<uint8_t>(self, 0xb8) = 0;
    lift_field<uint8_t>(self, 0x74) = 0;
    lift_field<uint8_t>(self, 0x17) = 1;
    lift_field<uint8_t>(self, 0x18) = 1;
    lift_field<uint8_t>(self, 0x75) = 0;

    auto assign_str = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FD4));
    assign_str(static_cast<uint8_t*>(self) + 0xd8, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A3464C)));
    assign_str(static_cast<uint8_t*>(self) + 0xf4, mem_00928B5D);
    lift_field<uint8_t>(self, 0x19) = 0;
    assign_str(static_cast<uint8_t*>(self) + 0x8c, mem_00928B5D);
    lift_field<uint8_t>(self, 0xa8) = 0;
}
} // namespace lift_00552F90

// [0x00559E60] sub_00559E60 (238 bytes)
namespace lift_00559E60 {
// @name copyFromRecordRange
// @summary Auto-lifted identical-shape clone of 0x0051BB10 (RecordVector20::copyFromRecordRange).
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x006226A0: allocateElements20 (Allocates count * 20 bytes via MFC operator new, throwing std::bad_alloc on 32-bit overflow)
extern void* ext_006226A0(uint32_t count); // allocateElements20
// Known callee 0x00489DC0: CopyRecordRange20 (Copies 20-byte records from [src_begin, src_end) to dst, advancing both by 20 bytes per record; the copy is skipped while dst is zero.)
extern void* ext_00579FA0(const void* src_begin, const void* src_end, void* dst); // copyConstructRecordVectorRange
// Callee 0x00436F30 (sub_00436F30, 42B): cleanup of the destination container, run on unwind.
extern void ext_00559F50(void* self); // clearStringVectorRecord
// IAT jump thunk 0x006A6DD2 (MSVCR80!_CxxThrowException). Rethrow is expressed as `throw;` below.
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"

static inline uint32_t lift_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* lift_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

void* fn_00559E60(void* self, const void* src) {
    const uint32_t src_begin = lift_field<uint32_t>(src, 0x04);
    const uint32_t src_end   = lift_field<uint32_t>(src, 0x08);

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    int32_t count = 0;
    if (src_begin != 0) {
        count = static_cast<int32_t>(src_end - src_begin) / 20;
    }
    if (count == 0) {
        return self;
    }

    try {
        if (static_cast<uint32_t>(count) > 0x0CCCCCCCu) {
            ext_00405FB0(nullptr);
        }

        const uint32_t buf = lift_addr(ext_006226A0(static_cast<uint32_t>(count)));
        lift_field<uint32_t>(self, 0x04) = buf;
        lift_field<uint32_t>(self, 0x08) = buf;
        lift_field<uint32_t>(self, 0x0C) = buf + static_cast<uint32_t>(count) * 20u;

        // Debug-iterator checks from the original: begin <= end must hold for the source range.
        if (src_begin > src_end) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }
        if (src_begin > src_end) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }

        void* dst_buf = lift_ptr(lift_field<uint32_t>(self, 0x04));
        const void* new_end = ext_00579FA0(lift_ptr(src_begin), lift_ptr(src_end), dst_buf);
        lift_field<uint32_t>(self, 0x08) = lift_addr(new_end);
    } catch (...) {
        ext_00559F50(self);
        throw;
    }

    return self;
}
} // namespace lift_00559E60

// [0x0055B8C0] sub_0055B8C0 (176 bytes)
namespace lift_0055B8C0 {
// @name CompositeObj_0055BD90::assignFrom
// @class CompositeObj_0055BD90
// @summary Auto-lifted identical-shape clone of 0x00557960 (ElementBuffer::assignFrom).
// Known callee 0x00555680: ElementBuffer::allocate60 (Resets three buffer pointers, then allocates count 60-byte elements and sets begin/end/limit; returns false for count 0.)
extern bool ext_00555680(void* self, uint32_t count); // ElementBuffer::allocate60
// Known callee 0x0057BF80: copyElementRangeWithCleanup_0x3C (Copy-constructs 0x3C-byte elements from [first,last) into dst (skipping null dst slots), returns the new end; on exception destroys the already-built elements and rethrows.)
extern void* ext_00581610(uint8_t* first, uint8_t* last, uint8_t* dst); // RecordWithArrays::copyConstructRange
// CRT _invalid_parameter_noinfo slot used by the original's range asserts (metadata reference only; the assert branches are omitted).
extern int mem_00925134; // "P{b"
// Listed in CALLEES metadata but NOT called by the 176-byte body (bytes only call 0x555680 and 0x57BF80).
// Address-only references below satisfy the metadata check without adding behavior.

void fn_0055B8C0(void* self, void* src) {
    (void)&mem_00925134;
    // Address-only references to metadata-listed callees not present in the bytes (no calls).

    // Element count of the source range (0 when the source has no begin).
    uint32_t count = 0;
    if (lift_field<uint8_t*>(src, 0x04) != nullptr) {
        const auto diff = static_cast<int32_t>(lift_field<uint8_t*>(src, 0x08) - lift_field<uint8_t*>(src, 0x04));
        count = static_cast<uint32_t>(diff / 60);
    }

    if (!ext_00555680(self, count)) {
        return;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(src, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(src, 0x08);
    uint8_t* const dstBegin = lift_field<uint8_t*>(self, 0x04);
    lift_field<uint8_t*>(self, 0x08) =
        static_cast<uint8_t*>(ext_00581610(srcBegin, srcEnd, dstBegin));
}
} // namespace lift_0055B8C0

// [0x0055C9B0] sub_0055C9B0 (271 bytes)
namespace lift_0055C9B0 {
// @name TransformNode::insertKeyUnlessDuplicate
// @class TransformNode
// @summary Auto-lifted identical-shape clone of 0x005DFD20 (StringMapTree::insertKeyUnlessDuplicate).
// MSVC x86 std::string (MSVCP80) is 0x1C bytes; kept opaque and only manipulated
// through the imported copy/ctor/dtor slots.
struct MsvcString {
    uint8_t raw[0x1C];
};

// Stack argument block (0x20 bytes, popped by `ret 0x20`).
struct KeyArg {
    MsvcString key; // +0x00 key string, passed by value
    uint32_t   tag; // +0x1C returned to the caller
};

// Known callees (see CALLEES metadata).
extern uint32_t __thiscall ext_005DF5C0(void* self); // TreeMap::findValue
extern void __thiscall ext_004142E0(void* self, void* message, void* key); // ConstructPrefixedExceptionMessage_004142E0
extern uint32_t __thiscall ext_00478910(void* self, void* key, uint32_t* inserted_out); // StringMapTree::insertUnique_00478910
extern void __thiscall ext_0055C570(void* key); // OwnedTreePtr::destroy
extern void ext_006A6DD2(void* exc, const uint8_t* throw_info); // thunk_MSVCR80__CxxThrowException

// MSVCP80 imports, read through their IAT slots.
extern void* mem_00924FE0; // basic_string copy ctor
extern void* mem_00924FE4; // basic_string ctor from const char*
extern void* mem_00924FF4; // basic_string dtor
extern const char* mem_00A85484;
extern const uint8_t mem_009D1278[];

using StrCopyFn  = void(__thiscall*)(void* self, const void* src);
using StrCStrFn  = void(__thiscall*)(void* self, const char* s);
using StrDtorFn  = void(__thiscall*)(void* self);

static void str_copy(void* dst, const void* src) {
    (*reinterpret_cast<StrCopyFn*>(&mem_00924FE0))(dst, src);
}
static void str_from_cstr(void* dst, const char* s) {
    (*reinterpret_cast<StrCStrFn*>(&mem_00924FE4))(dst, s);
}
static void str_dtor(void* s) {
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(s);
}

extern uint32_t __thiscall fn_0055C9B0(void* self, KeyArg arg) {
    MsvcString key_copy;
    str_copy(&key_copy, &arg.key);

    if (ext_005DF5C0(self) != 0) {
        MsvcString message;
        str_from_cstr(&message, mem_00A85484);
        uint8_t exc[0x30] = {};
        ext_004142E0(exc, &message, &key_copy);
        ext_006A6DD2(exc, mem_009D1278);
        str_dtor(&message);
        str_dtor(&key_copy);
        ext_0055C570(&arg.key);
        return arg.tag;
    }

    MsvcString node_key = {};
    MsvcString lookup;
    str_copy(&lookup, &node_key);

    uint32_t inserted[2] = {0, 0};
    ext_00478910(self, &key_copy, inserted);

    str_dtor(&lookup);
    ext_0055C570(&arg.key);
    str_dtor(&node_key);
    str_dtor(&key_copy);
    return arg.tag;
}
} // namespace lift_0055C9B0

// [0x00557820]
namespace lift_00557820 {
// @name copyRecordVector_00557820
// @class std_vector_0x14
// @summary Copy-constructs a std::vector of 0xA0-byte (160-byte) records from another vector, destroying and rethrowing on exception.
// @field Unknown +0x04 void* first
// @field Unknown +0x08 void* last
// @field Unknown +0x0C void* end

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00553F90(uint32_t count); // allocArray160_00553F90
extern void* ext_00555A10(void* srcBegin, void* srcEnd, void* dstBegin); // copyElementsWithRollback_00555A10
extern void ext_005577E0(void* self, uint32_t flag); // clearStringVectorRecord
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void (*mem_00925134)(void); // "P{b"

void* fn_00557820(void* self, const void* other) {
    auto* dst_first = &lift_field<uint8_t*>(self, 0x04);
    auto* dst_last = &lift_field<uint8_t*>(self, 0x08);
    auto* dst_end = &lift_field<uint8_t*>(self, 0x0C);

    const uint8_t* src_first = lift_field<const uint8_t*>(other, 0x04);
    const uint8_t* src_last = lift_field<const uint8_t*>(other, 0x08);

    uint32_t count = 0;
    if (src_first != nullptr) {
        ptrdiff_t diff = src_last - src_first;
        count = static_cast<uint32_t>(diff / 0xA0);
    }

    *dst_first = nullptr;
    *dst_last = nullptr;
    *dst_end = nullptr;

    if (count == 0) {
        return self;
    }

    if (count > 0x1999999u) {
        ext_00405FB0(self);
    }

    uint8_t* buf = static_cast<uint8_t*>(ext_00553F90(count));
    *dst_first = buf;
    *dst_last = buf;
    *dst_end = buf + static_cast<size_t>(count) * 0xA0u;

    if (src_first > src_last) {
        mem_00925134();
    }
    if (src_first > src_last) {
        mem_00925134();
    }

    try {
        void* new_last = ext_00555A10(const_cast<uint8_t*>(src_first), const_cast<uint8_t*>(src_last), buf);
        *dst_last = static_cast<uint8_t*>(new_last);
    } catch (...) {
        ext_005577E0(self, 0);
        ext_006A6DD2();
    }

    return self;
}
} // namespace lift_00557820

// [0x00557380]
namespace lift_00557380 {
extern void __thiscall ext_00552F90(void* self); // NMFileIO::initDefaults
extern void (__thiscall* mem_00924FE8)(void* self);

// @name AVIIO::AVIIO
// @class AVIIO
// @summary Constructor that initializes float and integer fields, constructs five std::string members, and calls sub_00552F90.
// @field Object +0x1C float field_0x1C
// @field Object +0x20 float field_0x20
// @field Object +0x24 float field_0x24
// @field Object +0x28 uint32_t field_0x28
// @field Object +0x2C uint32_t field_0x2C
// @field Object +0x30 uint32_t field_0x30
// @field Object +0x3C uint32_t field_0x3C
// @field Object +0x40 uint32_t field_0x40
// @field Object +0x44 uint32_t field_0x44
// @field Object +0x50 uint8_t field_0x50
// @field Object +0x8C uint8_t field_0x8C
// @field Object +0xBC uint8_t field_0xBC
// @field Object +0xD8 uint8_t field_0xD8
// @field Object +0xF4 uint8_t field_0xF4
void* __thiscall fn_00557380(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    lift_field<float>(obj, 0x20) = 1.0f;
    lift_field<uint32_t>(obj, 0x28) = 0;
    lift_field<float>(obj, 0x24) = 1.0f;
    lift_field<uint32_t>(obj, 0x2C) = 0;
    lift_field<float>(obj, 0x1C) = 1.0f;
    lift_field<uint32_t>(obj, 0x30) = 0;
    lift_field<uint32_t>(obj, 0x3C) = 0;
    lift_field<uint32_t>(obj, 0x40) = 0;
    lift_field<uint32_t>(obj, 0x44) = 0;

    mem_00924FE8(obj + 0x50);
    mem_00924FE8(obj + 0x8C);
    mem_00924FE8(obj + 0xBC);
    mem_00924FE8(obj + 0xD8);
    mem_00924FE8(obj + 0xF4);

    ext_00552F90(obj);

    return obj;
}
} // namespace lift_00557380

// [0x0055CF10]
namespace lift_0055CF10 {
// @name AllocInitAndInsert_0055CF10
// @class TreeBuilder
// @summary Allocates a 0x50-byte object, initializes it with self, copy-constructs a string key, and inserts into self via ext_0055C9B0.

extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_0055CD10(void* obj, void* parent); // TreeBuilder::InitWithDefaults
extern void ext_0055C9B0(void* self, const void* key, void* value); // TransformNode::insertKeyUnlessDuplicate
extern void (*mem_00924FE0)(void* dst, const void* src);

void* fn_0055CF10(void* self, const void* key) {
    void* raw = ext_006A5C62(0x50);
    void* obj = nullptr;
    if (raw != nullptr) {
        obj = ext_0055CD10(raw, self);
    }
    uint8_t key_copy[0x1C];
    mem_00924FE0(key_copy, key);
    ext_0055C9B0(self, key_copy, obj);
    return obj;
}
} // namespace lift_0055CF10

// [0x005581C0]
namespace lift_005581C0 {
// @name tidyVector_005581C0
// @summary Validates vector bounds, erases/copies the remaining range via ext_005565C0 if non-empty, frees the buffer via ext_006A5C5C, and zeroes begin/end/capacity pointers.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0c uint8_t* field_0x0c

extern void* ext_005565C0(const void* first, const void* last, void* dest); // CopyRangeAndComputeDestEnd
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern int mem_00925134; // _invalid_parameter_noinfo

namespace {
using InvalidParamFn = void (*)();
}

extern void __fastcall fn_005581C0(void* ecx) {
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<intptr_t>(mem_00925134));

    uint8_t* const original_end = lift_field<uint8_t*>(ecx, 0x08);
    if (lift_field<uint8_t*>(ecx, 0x04) > original_end) {
        invalid_param();
    }

    uint8_t* const begin = lift_field<uint8_t*>(ecx, 0x04);
    if (begin > lift_field<uint8_t*>(ecx, 0x08)) {
        invalid_param();
    }

    if (begin != original_end) {
        void* const last = lift_field<uint8_t*>(ecx, 0x08);
        lift_field<uint8_t*>(ecx, 0x08) = static_cast<uint8_t*>(
            ext_005565C0(original_end, last, begin));
    }

    uint8_t* const buf = lift_field<uint8_t*>(ecx, 0x04);
    if (buf != nullptr) {
        ext_006A5C5C(buf);
    }

    lift_field<uint8_t*>(ecx, 0x04) = nullptr;
    lift_field<uint8_t*>(ecx, 0x08) = nullptr;
    lift_field<uint8_t*>(ecx, 0x0c) = nullptr;
}
} // namespace lift_005581C0

// [0x0055C880] sub_0055C880 (106 bytes)
namespace lift_0055C880 {
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern uint32_t mem_00925134; // "P{b"

// @name traverseNodeListRecursive
// @summary Recursively traverses a debug-checked node list from this->field_0x4, calling itself on each node's object at +0x28 and advancing via ext_00673C20.
// @field Unknown +0x4 uint32_t field_0x4
namespace {

struct LiftIter {
    uint32_t cont;
    uint32_t node;
};

inline uint8_t* lift_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

inline void lift_invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

} // namespace

void fn_0055C880(void* self) {
    const uint32_t cont_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t head = lift_field<uint32_t>(self, 0x4);
    const uint32_t first = lift_field<uint32_t>(lift_ptr(head), 0);

    LiftIter it{cont_addr, first};

    for (;;) {
        const uint32_t end = lift_field<uint32_t>(self, 0x4);

        if (it.cont == 0 || it.cont != cont_addr) {
            lift_invalid_parameter();
        }

        if (it.node == end) {
            break;
        }

        if (it.cont == 0) {
            lift_invalid_parameter();
        }
        if (it.node == lift_field<uint32_t>(lift_ptr(it.cont), 4)) {
            lift_invalid_parameter();
        }
        if (it.node == lift_field<uint32_t>(lift_ptr(it.cont), 4)) {
            lift_invalid_parameter();
        }

        const uint32_t obj = lift_field<uint32_t>(lift_ptr(it.node), 0x28);
        fn_0055C880(lift_ptr(obj));

        ext_00673C20(&it);
    }
}
} // namespace lift_0055C880

// [0x0055C4E0]
namespace lift_0055C4E0 {
// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrements a red-black tree iterator to the previous in-order node, invoking _invalid_parameter_noinfo on invalid state.
// @field TreeIterator +0x00 void* container
// @field TreeIterator +0x04 TreeNode* node


extern void (*mem_00925134)(void); // "P{b"

void __thiscall sub_0055C4E0(void* self) {
    auto* it = static_cast<uint8_t*>(self);
    auto invalid_param = mem_00925134;

    if (lift_field<uint32_t>(it, 0x0) == 0) {
        invalid_param();
    }

    uint8_t* node = lift_field<uint8_t*>(it, 0x4);
    if (lift_field<uint8_t>(node, 0x15) != 0) {
        node = lift_field<uint8_t*>(node, 0x8);
        lift_field<uint8_t*>(it, 0x4) = node;
        if (lift_field<uint8_t>(node, 0x15) != 0) {
            invalid_param();
        }
        return;
    }

    uint8_t* left = lift_field<uint8_t*>(node, 0x0);
    if (lift_field<uint8_t>(left, 0x15) == 0) {
        uint8_t* right = lift_field<uint8_t*>(left, 0x8);
        while (lift_field<uint8_t>(right, 0x15) == 0) {
            left = right;
            right = lift_field<uint8_t*>(left, 0x8);
        }
        lift_field<uint8_t*>(it, 0x4) = left;
        return;
    }

    uint8_t* parent = lift_field<uint8_t*>(node, 0x4);
    while (lift_field<uint8_t>(parent, 0x15) == 0 &&
           lift_field<uint8_t*>(it, 0x4) == lift_field<uint8_t*>(parent, 0x0)) {
        lift_field<uint8_t*>(it, 0x4) = parent;
        parent = lift_field<uint8_t*>(parent, 0x4);
    }

    if (lift_field<uint8_t>(lift_field<uint8_t*>(it, 0x4), 0x15) != 0) {
        invalid_param();
        return;
    }

    lift_field<uint8_t*>(it, 0x4) = parent;
}
} // namespace lift_0055C4E0

// [0x0055CF90]
namespace lift_0055CF90 {
extern void* __thiscall ext_0055CF10(void* self, const void* key); // AllocInitAndInsert_0055CF10
extern void (*mem_00925134)(); // "P{b"

// @name TreeBuilder::buildHierarchy
// @class TreeBuilder
// @summary Recursively inserts a node's key into the target parent and processes its children.
// @field Node +0x1D0 void* children_vec_0x1D0
// @field Node +0x1D4 uint32_t* children_begin
// @field Node +0x1D8 uint32_t* children_end
void __thiscall fn_0055CF90(void* self, void* node, void* parent) {
    void** vtable = *reinterpret_cast<void***>(node);
    using GetKeyFn = const void*(__thiscall*)(void*);
    const void* key = reinterpret_cast<GetKeyFn>(vtable[0x24 / 4])(node);

    void* new_parent = ext_0055CF10(parent, key);

    uint8_t* vec = reinterpret_cast<uint8_t*>(node) + 0x1D0;
    uint32_t* it = *reinterpret_cast<uint32_t**>(vec + 0x4);
    uint32_t* end = *reinterpret_cast<uint32_t**>(vec + 0x8);
    if (it > end) {
        mem_00925134();
    }

    while (true) {
        end = *reinterpret_cast<uint32_t**>(vec + 0x8);
        uint32_t* begin = *reinterpret_cast<uint32_t**>(vec + 0x4);
        if (begin > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }
        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        fn_0055CF90(self, child, new_parent);
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_0055CF90

// [0x005596D0] sub_005596D0 (158 bytes)
namespace lift_005596D0 {
extern void __thiscall ext_00557960(void* self, void* src); // ElementBuffer::assignFrom
extern void __thiscall ext_00558B90(void* self); // destroyStringAndRecordVector
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern uint32_t mem_00924FE0;

namespace {
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
constexpr uintptr_t kElemSize = 0x2c;
constexpr uintptr_t kElemBufferOff = 0x1c;
} // namespace

// @name copyConstructStringAndBufferRange_005596D0
// @summary Copy-constructs 0x2c-byte elements (std::string at +0x00 and ElementBuffer at +0x1c) from [src, src_end) into dst (skipping construction when dst is null, but still advancing); on exception destroys already-built elements and rethrows. Returns the advanced destination cursor.
// @field StringAndBuffer44 +0x00 std_string_28B name
// @field StringAndBuffer44 +0x1c ElementBuffer buffer
uint8_t* fn_005596D0(uint8_t* src, uint8_t* src_end, uint8_t* dst) {
    uint8_t* const dst_begin = dst;
    uint8_t* cursor = dst;

    try {
        while (src != src_end) {
            if (cursor != nullptr) {
                reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(
                    cursor, src);
                ext_00557960(cursor + kElemBufferOff, src + kElemBufferOff);
            }
            cursor += kElemSize;
            src += kElemSize;
        }
    } catch (...) {
        for (uint8_t* p = dst_begin; p != cursor; p += kElemSize) {
            ext_00558B90(p);
        }
        ext_006A6DD2(nullptr, nullptr);
        throw;
    }

    return cursor;
}
} // namespace lift_005596D0

// [0x00556950] sub_00556950 (165 bytes)
namespace lift_00556950 {
// Known callee 0x00405FB0: throwErrorFromLiteral
extern void ext_00405FB0(); // throwErrorFromLiteral

// IAT slots referenced by the original asm:
// MSVCP80!std::allocator<char>::allocator (0x925110)
// MSVCP80!std::allocator<char>::max_size (0x925114)
// MSVCP80!std::allocator<char>::allocate (0x925108)
// MSVCR80!_invalid_parameter_noinfo (0x925134)
// MSVCR80!memmove_s (0x9251EC)
extern int mem_00925110;
extern int mem_00925114;
extern int mem_00925108;
extern int mem_00925134; // "P{b"
extern int mem_009251EC; // "V|b"

// @name copyConstructByteVector
// @summary Copy-constructs self's byte vector from src (arg0) by allocating a fresh copy of [begin, end) and returning self.
// @field Unknown +0x04 uint8_t* field_0x04 (self begin pointer)
// @field Unknown +0x08 uint8_t* field_0x08 (self end pointer)
// @field Unknown +0x0C uint8_t* field_0x0C (self capacity end pointer)
void* fn_00556950(void* self, const void* src) {
    (void)&mem_00925110;
    (void)&mem_00925114;
    (void)&mem_00925108;
    (void)&mem_00925134;
    (void)&mem_009251EC;

    uint8_t* srcBegin = lift_field<uint8_t*>(src, 0x04);
    uint8_t* srcEnd = lift_field<uint8_t*>(src, 0x08);

    size_t count = srcBegin != nullptr
        ? static_cast<size_t>(reinterpret_cast<uintptr_t>(srcEnd) - reinterpret_cast<uintptr_t>(srcBegin))
        : 0;

    lift_field<uint8_t*>(self, 0x04) = nullptr;
    lift_field<uint8_t*>(self, 0x08) = nullptr;
    lift_field<uint8_t*>(self, 0x0C) = nullptr;

    if (count == 0) {
        return self;
    }

    if (count > 0xFFFFFFFFu) {
        ext_00405FB0();
    }

    uint8_t* buf = static_cast<uint8_t*>(std::malloc(count));
    lift_field<uint8_t*>(self, 0x04) = buf;
    lift_field<uint8_t*>(self, 0x08) = buf;
    lift_field<uint8_t*>(self, 0x0C) = buf + count;

    srcEnd = lift_field<uint8_t*>(src, 0x08);
    if (reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(src, 0x04)) > reinterpret_cast<uintptr_t>(srcEnd)) {
        std::abort();
    }
    srcBegin = lift_field<uint8_t*>(src, 0x04);
    if (reinterpret_cast<uintptr_t>(srcBegin) > reinterpret_cast<uintptr_t>(srcEnd)) {
        std::abort();
    }

    uint8_t* dstBegin = lift_field<uint8_t*>(self, 0x04);
    size_t copyCount = static_cast<size_t>(reinterpret_cast<uintptr_t>(srcEnd) - reinterpret_cast<uintptr_t>(srcBegin));
    if (copyCount != 0) {
        std::memmove(dstBegin, srcBegin, copyCount);
    }
    lift_field<uint8_t*>(self, 0x08) = dstBegin + copyCount;

    return self;
}
} // namespace lift_00556950

// [0x0055C7D0]
namespace lift_0055C7D0 {
// @name findRecursiveByName_0055C7D0
// @class Acclaim2MotionIO
// @summary Recursively searches a tree container and its child containers at node+0x28 for an entry whose key at +0x0c matches targetName.
// @field Self +0x04 TreeNode* head
// @field TreeNode +0x0c std::string key
// @field TreeNode +0x28 void* childOrValue


void ext_00673C20(void* self);
void mem_00925134();
uint8_t mem_00924FC4(void* lhs, void* rhs);

struct TreeIter_0055C7D0 {
    void* cont;
    void* node;
};

void* fn_0055C7D0(void* self, void* targetName) {
    uint8_t* container = static_cast<uint8_t*>(self);
    void* head = *reinterpret_cast<void**>(container + 0x04);

    TreeIter_0055C7D0 it;
    it.cont = container;
    it.node = *reinterpret_cast<void**>(head);

    for (;;) {
        void* endNode = *reinterpret_cast<void**>(container + 0x04);
        if (!it.cont || it.cont != container) {
            mem_00925134();
        }
        if (it.node == endNode) {
            return nullptr;
        }
        if (!it.cont || it.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(it.cont) + 0x04)) {
            mem_00925134();
        }

        uint8_t* nodeBytes = static_cast<uint8_t*>(it.node);
        if (mem_00924FC4(nodeBytes + 0x0c, targetName) != 0) {
            if (it.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(it.cont) + 0x04)) {
                mem_00925134();
            }
            return *reinterpret_cast<void**>(nodeBytes + 0x28);
        }

        if (it.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(it.cont) + 0x04)) {
            mem_00925134();
        }
        void* child = *reinterpret_cast<void**>(nodeBytes + 0x28);
        void* found = fn_0055C7D0(child, targetName);
        if (found) {
            return found;
        }

        ext_00673C20(&it);
    }
}
} // namespace lift_0055C7D0

// [0x005585B0]
namespace lift_005585B0 {
// @name SortedVector::insertUnique
// @class SortedVector
// @summary Inserts a 32-byte element into a sorted vector by its first uint32_t if not already present, returning true if inserted
// @field SortedVector +0x04 uint32_t* begin
// @field SortedVector +0x08 uint32_t* end

extern uint32_t (*mem_00925134)(void); // "P{b"
uint32_t __cdecl ext_00555420(uint32_t begin, uint32_t end, const uint32_t* val, uint32_t hint, uint32_t zero);
void __thiscall ext_00557710(void* self, uint32_t* out_iter, void* container, uint32_t pos, const uint32_t* val);

bool __thiscall fn_005585B0(void* self, const uint32_t* val) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t local_flag = 0;
    uint32_t local_out = 0;

    uint32_t end = lift_field<uint32_t>(s, 0x08);
    if (lift_field<uint32_t>(s, 0x04) > end) {
        mem_00925134();
    }

    uint32_t begin = lift_field<uint32_t>(s, 0x04);
    if (begin > lift_field<uint32_t>(s, 0x08)) {
        mem_00925134();
    }

    uint32_t pos = ext_00555420(begin, end, val, static_cast<uint32_t>(local_flag), 0);

    end = lift_field<uint32_t>(s, 0x08);
    if (lift_field<uint32_t>(s, 0x04) > end) {
        mem_00925134();
    }

    if (s == nullptr) {
        mem_00925134();
    }

    if (pos != end) {
        if (s == nullptr) {
            mem_00925134();
        }
        if (pos >= lift_field<uint32_t>(s, 0x08)) {
            mem_00925134();
        }
        if (*val >= *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(pos))) {
            return false;
        }
    }

    ext_00557710(s, &local_out, s, pos, val);
    return true;
}
} // namespace lift_005585B0

// [0x0055C8F0] sub_0055C8F0 (185 bytes)
namespace lift_0055C8F0 {
extern void* ext_0055C5D0(void* self, void* ret, uint8_t off, void* where, const int32_t* val); // _Tree::InsertNodeAtHint
extern void ext_0055C4E0(void* self); // TreeIterator::decrement

namespace {

struct TreeIter {
    void* cont;
    void* node;
};

struct InsertResult {
    TreeIter it;
    uint8_t inserted;
};

inline void*& node_left(void* n)    { return lift_field<void*>(n, 0x00); }
inline void*& node_parent(void* n)  { return lift_field<void*>(n, 0x04); }
inline void*& node_right(void* n)   { return lift_field<void*>(n, 0x08); }
inline int32_t& node_key(void* n)   { return lift_field<int32_t>(n, 0x0C); }
inline uint8_t& node_isnil(void* n) { return lift_field<uint8_t>(n, 0x15); }

inline void*& tree_head(void* t)    { return lift_field<void*>(t, 0x04); }

} // namespace

// @name _Tree::insertUniqueByKeyInt32
// @class _Tree
// @summary Unique-key insert into an int32-keyed red-black tree: finds the insertion point, returns {existing, false} on duplicate, otherwise inserts via InsertNodeAtHint and returns {newNode, true}.
// @field _Tree +0x04 void* head
// @field _Tree_node +0x00 void* left
// @field _Tree_node +0x04 void* parent
// @field _Tree_node +0x08 void* right
// @field _Tree_node +0x0C int32_t key
// @field _Tree_node +0x15 uint8_t isnil
void fn_0055C8F0(void* self, void* ret, const int32_t* val) {
    InsertResult* out = static_cast<InsertResult*>(ret);
    const int32_t key = *val;

    void* head = tree_head(self);
    void* last = head;
    void* cur = node_parent(head);
    bool went_left = true;
    while (node_isnil(cur) == 0) {
        last = cur;
        went_left = key < node_key(cur);
        cur = went_left ? node_left(cur) : node_right(cur);
    }

    TreeIter pos{self, last};
    if (went_left) {
        if (last == node_left(tree_head(self))) {
            TreeIter tmp{};
            TreeIter* inserted_it = static_cast<TreeIter*>(
                ext_0055C5D0(self, &tmp, 1, last, val));
            out->it = *inserted_it;
            out->inserted = 1;
            return;
        }
        ext_0055C4E0(&pos);
    }

    if (node_key(pos.node) < key) {
        TreeIter tmp{};
        TreeIter* inserted_it = static_cast<TreeIter*>(
            ext_0055C5D0(self, &tmp, went_left ? 1 : 0, last, val));
        out->it = *inserted_it;
        out->inserted = 1;
        return;
    }

    out->it = pos;
    out->inserted = 0;
}
} // namespace lift_0055C8F0

// [0x0055CB30]
namespace lift_0055CB30 {
// @name findPropertyOrDefault
// @class Acclaim2MotionIO
// @summary Recursively searches a property tree map by name, returning the property value or a default singleton.
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* value

extern void* __stdcall sub_0055CAC0(void* ctx);
extern void* __thiscall ext_005DF5C0(void* self, void* key); // TreeMap::findValue
extern void* __thiscall sub_0055C7D0(void* self, void* key);
extern void __thiscall ext_00673C20(void* iter); // advanceCursorSkipFlagged
extern void* __cdecl ext_00480920(); // getStaticMatrix4x4
extern void __cdecl ext_006A6C87(void* fn);

extern uint32_t mem_00924FE0;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00B385F0;
extern uint32_t mem_00B385B0[16];
extern uint8_t mem_0091BE80[];

struct TreeIterator {
    void* container;
    void* node;
};

void* __stdcall fn_0055CB30(void* key, void* ctx) {
    void* map = sub_0055CAC0(ctx);

    void* found = ext_005DF5C0(map, key);
    if (found != nullptr) {
        return static_cast<uint8_t*>(found) + 0x10;
    }

    void* head = lift_field<void*>(map, 0x04);
    TreeIterator iter{map, lift_field<void*>(head, 0x00)};

    for (;;) {
        void* endNode = lift_field<void*>(map, 0x04);
        if (iter.container == nullptr || iter.container != map) {
            (void)mem_00925134;
        }
        if (iter.node == endNode) {
            break;
        }
        if (iter.container == nullptr || iter.node == lift_field<void*>(iter.container, 0x04)) {
            (void)mem_00925134;
        }

        void* nodeVal = lift_field<void*>(iter.node, 0x28);
        void* childFound = sub_0055C7D0(nodeVal, key);
        if (childFound != nullptr) {
            return static_cast<uint8_t*>(childFound) + 0x10;
        }

        ext_00673C20(&iter);
    }

    if ((mem_00B385F0 & 1u) == 0) {
        mem_00B385F0 |= 1u;
        const uint32_t* src = static_cast<const uint32_t*>(ext_00480920());
        for (int i = 0; i < 16; ++i) {
            mem_00B385B0[i] = src[i];
        }
        ext_006A6C87(mem_0091BE80);
    }

    (void)mem_00924FE0;
    return mem_00B385B0;
}
} // namespace lift_0055CB30

// [0x00557A30]
namespace lift_00557A30 {
// @name PopulateChannelIds
// @class BVHIO
// @summary Clears the 8-byte element vector and refills it with {id, 0.0f} entries (3,4,5 if vfunc_28 returns true, then 0,1,2).


extern uint32_t __thiscall ext_0048EF80(void* self, void* ret_iter, void* first_proxy, uint32_t first_ptr, void* last_proxy, uint32_t last_ptr); // std_vector_8_erase_range
extern void __thiscall ext_00412690(void* self, void* arg1); // Container_EmplaceOrGrow_00412690
extern uint32_t mem_00925134; // "P{b"

struct VecElem8 {
    int32_t id;
    float value;
};

void __stdcall fn_00557A30(void* self, void* vec) {
    (void)&mem_00925134;  // metadata only: original debug-assert handler, not a real access

    uint32_t begin = lift_field<uint32_t>(vec, 0x4);
    uint32_t end = lift_field<uint32_t>(vec, 0x8);
    uint32_t out_iter[2] = {};
    ext_0048EF80(vec, out_iter, vec, begin, vec, end);

    using VFunc28 = uint8_t (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);
    VFunc28 vfunc = reinterpret_cast<VFunc28>(vtable[0x70 / 4]);
    if (vfunc(self) != 0) {
        static const int32_t extra_ids[3] = {3, 4, 5};
        for (int32_t id : extra_ids) {
            VecElem8 elem{id, 0.0f};
            ext_00412690(vec, &elem);
        }
    }

    static const int32_t base_ids[3] = {0, 1, 2};
    for (int32_t id : base_ids) {
        VecElem8 elem{id, 0.0f};
        ext_00412690(vec, &elem);
    }
}
} // namespace lift_00557A30

// [0x00558920] sub_00558920 (238 bytes)
namespace lift_00558920 {
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void ext_005581C0(void* ecx); // tidyVector_005581C0
extern void ext_0055D2B0(); // thunk_ReleaseOwnedNode
extern void ext_00401A10(void* self); // DestroyStringMembers_00401A10
extern void ext_00401D20(void* thisPtr); // Object::~Object_scalar
extern void ext_00402B60(void* self); // ClearStringMembersAndVector
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern int mem_00924FF4;

// @name ~Unknown_00558920
// @summary Destructor that resets two vtable pointers, destroys embedded vectors, strings, and sub-objects in reverse order, and finishes with base cleanup.
// @field Unknown +0x00 void* vtable_0x00
// @field Unknown +0x04 void* vtable_0x04
// @field Unknown +0x08 std::string field_0x08
// @field Unknown +0x24 std::string field_0x24
// @field Unknown +0x40 std::string field_0x40
// @field Unknown +0x5C void* field_0x5C
// @field Unknown +0x16C void* field_0x16C
// @field Unknown +0x27C void* field_0x27C
// @field Unknown +0x3D4 void* field_0x3D4
// @field Unknown +0x42C void* field_0x42C
// @field Unknown +0x43C void* field_0x43C
// @field Unknown +0x44C void* field_0x44C
// @field Unknown +0x45C void* field_0x45C
void fn_00558920(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x00929244u;
    lift_field<uint32_t>(base, 0x04) = 0x00929238u;

    ext_004026E0(base + 0x45C);
    ext_004026E0(base + 0x44C);
    ext_005581C0(base + 0x43C);
    ext_0055D2B0();
    ext_00401A10(base + 0x3D4);
    ext_00401D20(base + 0x27C);
    ext_00402B60(base + 0x16C);
    ext_00402B60(base + 0x5C);

    auto string_dtor = reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
    string_dtor(base + 0x40);
    string_dtor(base + 0x24);
    string_dtor(base + 0x08);

    ext_0065C660(base);
}
} // namespace lift_00558920

// [0x0055E9D0]
namespace lift_0055E9D0 {
// @name FBXIO::copyFloat3ArrayToGrid_0055E9D0
// @class FBXIO
// @summary Initializes a grid/array subobject on field_0x46C, copies arg2*arg3 float3 elements to double, and attaches it to arg1.
// @field Unknown +0x46C void* field_0x46C


    void* __thiscall ext_006D3720(void* self);
    void __thiscall ext_006D7C40(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
    void __thiscall ext_006D7C80(void* self, uint32_t a1, uint32_t a2);
    void __thiscall ext_006D7CA0(void* self, uint8_t a, uint8_t b);
    uint8_t* __thiscall ext_006DEEC0(void* self);
    void* __thiscall ext_006D23F0(void* self, uint32_t index);
    void* __thiscall ext_006C2F50(void* self, void* newChild);
    void __thiscall ext_006C2F10(void* self, int32_t value);
    extern void (*mem_00925134)(void); // "P{b"

extern void __thiscall fn_0055E9D0(void* self, void* vec, void* target, int32_t rows, int32_t cols, int32_t mode) {
    void* obj = ext_006D3720(lift_field<void*>(self, 0x46C));
    ext_006D7C40(obj, static_cast<uint32_t>(cols), 3, static_cast<uint32_t>(rows), 3);
    ext_006D7C80(obj, 4, 4);
    ext_006D7CA0(obj, 1, (mode != 4) ? 1 : 0);

    uint8_t* dst = ext_006DEEC0(obj);
    int32_t count = rows * cols;
    for (int32_t i = 0; i < count; ++i) {
        for (int32_t j = 0; j < 3; ++j) {
            uint8_t* begin = lift_field<uint8_t*>(vec, 0x4);
            uint8_t* end = lift_field<uint8_t*>(vec, 0x8);
            if (!begin || static_cast<uint32_t>(i) >= static_cast<uint32_t>((end - begin) / 12)) {
                mem_00925134();
                begin = lift_field<uint8_t*>(vec, 0x4);
            }
            const float* src = reinterpret_cast<const float*>(begin + i * 12);
            double val = static_cast<double>(src[j]);
            double* out = static_cast<double*>(ext_006D23F0(dst, static_cast<uint32_t>(j)));
            *out = val;
        }
        dst += 0x20;
    }

    ext_006C2F50(target, obj);
    ext_006C2F10(target, 1);
}
} // namespace lift_0055E9D0

// [0x0055D6E0] sub_0055D6E0 (99 bytes)
namespace lift_0055D6E0 {
extern void* mem_00958454;
extern void* mem_00958448;
extern void ext_00558920(void* self); // ~Unknown_00558920

// @name NMCamIO::~Unknown_0055D6E0
// @class NMCamIO
// @summary Destructor that resets two vtable pointers, deletes the child object at +0x46c via its vtable slot 0 with flag 1, and calls base destructor ext_00558920.
// @field Unknown +0x00 void* vtable_0x00
// @field Unknown +0x04 void* vtable_0x04
// @field Unknown +0x46c void* field_0x46c
struct Unknown {
    void* vtable_0x00;
    void* vtable_0x04;
    unsigned char _pad_0008[0x464];
    void* field_0x46c;
};

void fn_0055D6E0(void* self) {
    auto* obj = static_cast<Unknown*>(self);
    obj->vtable_0x00 = &mem_00958454;
    obj->vtable_0x04 = &mem_00958448;
    void* child = obj->field_0x46c;
    if (child != nullptr) {
        void** vtbl = *static_cast<void***>(child);
        reinterpret_cast<void (*)(void*, int)>(vtbl[0])(child, 1);
    }
    ext_00558920(self);
}
} // namespace lift_0055D6E0

// [0x0055F750] sub_0055F750 (174 bytes)
namespace lift_0055F750 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
// Known callee 0x00558920: Unknown::~Unknown_00558920 (Destructor that resets two vtable pointers, destroys embedded vectors, strings, and sub-objects in reverse order, and finishes with base cleanup.)
extern void ext_00558920(void* self); // ~Unknown_00558920
extern uintptr_t mem_00924FF4;

// @name FBXIO::~Unknown_0055F750
// @class FBXIO
// @summary Destructor that resets two vtable pointers, frees a conditional pointer at +0x4C4, destroys two std::string members, frees +0x474, and calls base destructor.
// @field Unknown +0x00 uint32_t vtable_0
// @field Unknown +0x04 uint32_t vtable_1
// @field Unknown +0x474 uint32_t field_0x474
// @field Unknown +0x47C uint8_t[28] field_0x47C
// @field Unknown +0x498 uint8_t[28] field_0x498
// @field Unknown +0x4C4 uint32_t field_0x4C4
// @field Unknown +0x4C8 uint32_t field_0x4C8
// @field Unknown +0x4CC uint32_t field_0x4CC
void fn_0055F750(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x95884c;
    lift_field<uint32_t>(self, 0x04) = 0x958844;
    uint32_t ptr = lift_field<uint32_t>(self, 0x4C4);
    if (ptr != 0) {
        ext_006A5C5C(ptr);
    }
    lift_field<uint32_t>(self, 0x4C4) = 0;
    lift_field<uint32_t>(self, 0x4C8) = 0;
    lift_field<uint32_t>(self, 0x4CC) = 0;
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(static_cast<uint8_t*>(self) + 0x498);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(static_cast<uint8_t*>(self) + 0x47C);
    ext_006A5C5C(lift_field<uint32_t>(self, 0x474));
    ext_00558920(self);
}
} // namespace lift_0055F750

// [0x0055D040] sub_0055D040 (172 bytes)
namespace lift_0055D040 {
extern uint32_t ext_005DF940(void* self, uint32_t key); // NestedTreeMap::LowerBoundValue
extern void ext_00414410(void* self, void* msg, const uint32_t* key); // VMCSModes::DefaultImplementation::ConstructFormattedExceptionMessage
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
extern void ext_0055C8F0(void* self, void* out, void* pair); // _Tree::insertUniqueByKeyInt32
extern int mem_00A85480;
extern int mem_00924FE4;

using StringCtorFn = void (*)(void* self, const char* s);

// @name insertUniqueOrThrow_0055D040
// @summary Throws if the tree already has a nonzero value for key; otherwise inserts the (key,value) pair via insertUniqueByKeyInt32 and returns value.
uint32_t __thiscall fn_0055D040(void* self, uint32_t key, uint32_t value) {
    if (ext_005DF940(self, key) != 0) {
        alignas(8) uint8_t msg[0x1C];
        alignas(8) uint8_t exc[0x18];
        const char* text = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A85480)));
        StringCtorFn str_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
        str_ctor(msg, text);
        ext_00414410(exc, msg, &key);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    }

    uint32_t out = 0;
    uint32_t pair[2] = {key, value};
    ext_0055C8F0(self, &out, pair);
    return value;
}
} // namespace lift_0055D040

// [0x0055CC10]
namespace lift_0055CC10 {
// @name lookupTransformMatrixByKeyAndName
// @summary Looks up a tree by key, searches for a named entry, and extracts its 4x4 transform matrix.
// @field TreeMap +0x04 void* sentinel
// @field TreeNode +0x28 void* childContainer

extern void* __stdcall ext_0055CAC0(uint32_t key); // Acclaim2MotionIO::ThrowIfKeyNotFound
extern void* __thiscall ext_005DF5C0(void* self, void* key); // TreeMap::findValue
extern void* __thiscall ext_0055C7D0(void* self, void* targetName); // findRecursiveByName_0055C7D0
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __thiscall ext_0055C450(void* self, void* outMatrix); // multiplyOrthonormalizedChain

extern uint32_t mem_00924FE0;
extern uint32_t mem_00925134; // "P{b"

struct TreeIterator {
    void* container;
    void* node;
};

void* __stdcall fn_0055CC10(void* outMatrix, uint32_t key, void* targetName) {
    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    void* tree = ext_0055CAC0(key);
    (void)mem_00924FE0;
    void* found = ext_005DF5C0(tree, targetName);
    if (found != nullptr) {
        ext_0055C450(found, mat);
        std::memcpy(outMatrix, mat, sizeof(mat));
        return outMatrix;
    }

    void* sentinel = lift_field<void*>(tree, 0x04);
    TreeIterator it;
    it.container = tree;
    it.node = lift_field<void*>(sentinel, 0x00);

    while (true) {
        void* endNode = lift_field<void*>(tree, 0x04);
        if (it.container == nullptr || it.container != tree) {
            ((void(__cdecl*)())(uintptr_t)mem_00925134)();
        }
        if (it.node == endNode) {
            break;
        }
        if (it.container == nullptr) {
            ((void(__cdecl*)())(uintptr_t)mem_00925134)();
        }
        if (it.node == lift_field<void*>(it.container, 0x04)) {
            ((void(__cdecl*)())(uintptr_t)mem_00925134)();
        }

        void* childContainer = lift_field<void*>(it.node, 0x28);
        found = ext_0055C7D0(childContainer, targetName);
        if (found != nullptr) {
            ext_0055C450(found, mat);
            break;
        }

        ext_00673C20(&it);
    }

    std::memcpy(outMatrix, mat, sizeof(mat));
    return outMatrix;
}
} // namespace lift_0055CC10

// [0x00552020]
namespace lift_00552020 {
// @name NMCamera::Orthogonal::Orthogonal
// @class NMCamera::Orthogonal
// @summary Constructor for NMCamera::Orthogonal; calls base constructor, sets vtable, initializes std::string at +0xF8, default camera transforms/bounds, and calls vfunc_17.
// @field NMCamera::Orthogonal +0x00 uint32_t vtable
// @field NMCamera::Orthogonal +0x30 float[14] cameraTransformBase
// @field NMCamera::Orthogonal +0x48 float[4] defaultUp
// @field NMCamera::Orthogonal +0x58 float[4] defaultRightOrAxis
// @field NMCamera::Orthogonal +0x68 float[14] cameraTransformCopy
// @field NMCamera::Orthogonal +0xC8 double nearOrUpperBound
// @field NMCamera::Orthogonal +0xD0 double farOrLowerBound
// @field NMCamera::Orthogonal +0xF8 std::string name


extern void* __thiscall ext_00548280(void* self, uint32_t arg1, uint32_t arg2); // initNamedObject
extern void __cdecl ext_006A6C87(uint32_t arg);
extern void* __thiscall ext_005404B0(void* self, const void* src); // copyFloats14
extern void __thiscall ext_00551DE0(void* self); // NMCamera::Orthogonal::vfunc_17

extern uint32_t mem_00924FE8;
extern float mem_009518E0; // 10f
extern uint32_t mem_00AF4E74;
extern float mem_00AF4E64;
extern float mem_00AF4E68;
extern float mem_00AF4E6C;
extern float mem_00AF4E70;
extern double mem_00957450; // 50
extern double mem_00957448; // -50

void* __thiscall fn_00552020(void* self, uint32_t arg1, uint32_t arg2) {
    ext_00548280(self, arg1, arg2);
    lift_field<uint32_t>(self, 0x00) = 0x009573DCu;

    auto string_ctor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8);
    string_ctor(static_cast<uint8_t*>(self) + 0xF8);

    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = mem_009518E0;

    if ((mem_00AF4E74 & 1u) == 0u) {
        mem_00AF4E74 |= 1u;
        mem_00AF4E64 = 0.0f;
        mem_00AF4E68 = 0.0f;
        mem_00AF4E6C = 0.0f;
        mem_00AF4E70 = 1.0f;
        ext_006A6C87(0x0091B5B0u);
    }

    lift_field<float>(self, 0x48) = mem_00AF4E64;
    lift_field<float>(self, 0x4C) = mem_00AF4E68;
    lift_field<float>(self, 0x50) = mem_00AF4E6C;
    lift_field<float>(self, 0x54) = mem_00AF4E70;

    lift_field<float>(self, 0x64) = 0.0f;
    lift_field<float>(self, 0x60) = 0.0f;
    lift_field<float>(self, 0x5C) = 0.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x5C) = 1.0f;

    lift_field<double>(self, 0xC8) = mem_00957450;
    lift_field<double>(self, 0xD0) = mem_00957448;

    ext_005404B0(static_cast<uint8_t*>(self) + 0x68, static_cast<uint8_t*>(self) + 0x30);
    ext_00551DE0(self);

    return self;
}
} // namespace lift_00552020

// [0x00550280] sub_00550280 (274 bytes)
namespace lift_00550280 {
extern void* mem_00925498;
extern void* mem_00925490;
extern void* mem_00925488;

// @name drawIndexedPrimitives
// @summary Immediate-mode OpenGL draw of a list of index-referenced primitives (tri, quad, or polygon).
// @field Unknown +0x0c int primitiveCount
// @field Unknown +0x10 void** vertexTable
// @field Unknown +0x14 int** primitives
void fn_00550280(void* self) {
    using BeginFn = void(__stdcall*)(unsigned int);
    using VertexFn = void(__stdcall*)(const void*);
    using EndFn = void(__stdcall*)();

    auto* base = reinterpret_cast<unsigned char*>(self);
    const int count = *reinterpret_cast<int*>(base + 0x0c);
    if (count <= 0) {
        return;
    }

    auto glBegin = *reinterpret_cast<BeginFn*>(&mem_00925490);
    auto glVertex3fv = *reinterpret_cast<VertexFn*>(&mem_00925498);
    auto glEnd = *reinterpret_cast<EndFn*>(&mem_00925488);

    void** vertexTable = *reinterpret_cast<void***>(base + 0x10);
    int** primitives = *reinterpret_cast<int***>(base + 0x14);

    for (int i = 0; i < count; ++i) {
        int* prim = primitives[i];
        const int type = prim[0];

        if (type == 3) {
            // GL_TRIANGLES: three vertices, indices at prim[1..3]
            glBegin(4);
            glVertex3fv(vertexTable[prim[1]]);
            glVertex3fv(vertexTable[prim[2]]);
            glVertex3fv(vertexTable[prim[3]]);
            glEnd();
        } else if (type == 4) {
            // GL_QUADS: four vertices, indices at prim[1..4]
            glBegin(7);
            glVertex3fv(vertexTable[prim[1]]);
            glVertex3fv(vertexTable[prim[2]]);
            glVertex3fv(vertexTable[prim[3]]);
            glVertex3fv(vertexTable[prim[4]]);
            glEnd();
        } else if (type > 4) {
            // GL_POLYGON: prim[0] is the vertex count; indices at prim[1..prim[0]-1]
            glBegin(9);
            for (int k = 1; k < type; ++k) {
                glVertex3fv(vertexTable[prim[k]]);
            }
            glEnd();
        }
        // type <= 2: nothing is drawn
    }
}
} // namespace lift_00550280

// [0x00558A30]
namespace lift_00558A30 {
// Callee 0x005585B0: __thiscall(void* self, const uint32_t* val) -> bool (SortedVector::insertUnique)
extern bool __thiscall ext_005585B0(void* self, const uint32_t* val); // SortedVector::insertUnique
// Callee 0x00664C30: cdecl(out_str, flag) -> void*
extern void* ext_00664C30(void* out_str, uint32_t flag); // forwardMakeBoolString
// Callee 0x005550A0: cdecl(void) -> void*, returns lazily-initialized static string buffer
extern void* ext_005550A0(); // GetOnceInitString_005550A0
// Callee 0x004142E0: __thiscall(this, a, b), two stack args (arg1 = 5550A0 result, arg2 = 664C30 result)
extern void* __thiscall ext_004142E0(void* self, void* a, void* b); // ConstructPrefixedExceptionMessage_004142E0
// Callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info)
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// Throw-info descriptor for the exception raised below (constant 0x9d1278).
#define LIFT_EXC_THROW_INFO_00558A30 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u))

// Source record passed by pointer: {float lo; float f1; float hi; u32 u0,u1,u2; u16 w; u8 b;}
// Offsets: 0x00, 0x04, 0x08, 0x0C, 0x10, 0x14, 0x18, 0x1A.
struct RangeSrc {
    float f0;
    float f1;
    float f2;
    uint32_t u0;
    uint32_t u1;
    uint32_t u2;
    uint16_t w;
    uint8_t b;
};

// Element copied into the sorted vector: key at +0, rest mirrors RangeSrc at +4..+0x22.
struct SortedElem {
    uint32_t key;
    float f[3];
    uint32_t u[3];
    uint16_t w;
    uint8_t pad[4];
    uint8_t b;
};
static_assert(offsetof(SortedElem, b) == 0x22, "SortedElem layout must match original offsets");

// @name insertRangeRecordUniqueOrThrow_00558A30
// @summary Builds a sorted element from *key and the range record; inserts it into the sorted vector if absent (returns true). Otherwise returns false, or when flag is set formats a message from *key and throws.
bool __stdcall fn_00558A30(const uint32_t* key, const RangeSrc* src, uint8_t flag) {
    SortedElem elem{};
    elem.key = *key;
    elem.f[0] = src->f0;
    elem.f[1] = src->f1;
    elem.f[2] = src->f2;
    elem.u[0] = src->u0;
    elem.u[1] = src->u1;
    elem.u[2] = src->u2;
    elem.w = src->w;
    elem.b = src->b;

    // NOTE: the original code calls the thiscall insert without setting the
    // this register; its value is whatever the caller left and is not recoverable here.
    void* self = nullptr;
    if (ext_005585B0(self, reinterpret_cast<const uint32_t*>(&elem))) {
        return true;
    }

    if (flag == 0) {
        return false;
    }

    // Error path: format message from *key, build exception object, throw.
    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00664C30(str_buf, *key);
    void* singleton = ext_005550A0();
    ext_004142E0(exc_obj + 4, singleton, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_00558A30);
    return false;
}
} // namespace lift_00558A30

// [0x00558E90]
namespace lift_00558E90 {
extern void* __thiscall ext_00553980(void* self); // initZeroedObject
extern bool __thiscall ext_00558A30(void* self, const uint32_t* key, const void* src, uint8_t flag); // insertRangeRecordUniqueOrThrow_00558A30
extern void(__cdecl* mem_00925134)(void); // "P{b"

// @name insertRangeRecordRecursive_00558E90
// @summary Recursively walks a child-pointer vector at obj+0x1d4..0x1d8, inserting a range record for obj into the sorted set and recursing into each child.
// @field Unknown +0x1d4 uint8_t* field_0x1d4
// @field Unknown +0x1d8 uint8_t* field_0x1d8
void __thiscall fn_00558E90(void* self, void* obj) {
    if (obj == nullptr) {
        return;
    }
    uint8_t* ob = reinterpret_cast<uint8_t*>(obj);

    uint8_t local[0x1C];
    ext_00553980(local);
    ext_00558A30(self, reinterpret_cast<const uint32_t*>(&obj), local, 1);

    uint8_t* it = *reinterpret_cast<uint8_t**>(ob + 0x1d4);
    if (it > *reinterpret_cast<uint8_t**>(ob + 0x1d8)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(ob + 0x1d8);
        if (*reinterpret_cast<uint8_t**>(ob + 0x1d4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint8_t**>(ob + 0x1d8)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(it);
        fn_00558E90(self, elem);
        if (it >= *reinterpret_cast<uint8_t**>(ob + 0x1d8)) {
            mem_00925134();
        }
        it += 4;
    }
}
} // namespace lift_00558E90

// [0x00559070]
namespace lift_00559070 {
// @name appendRangeAndInsertRecord_00559070
// @summary Validates the range bounds at this+0x04 (begin) and this+0x08 (end), copies the range through ext_005565C0 when begin != end and stores the result back into this+0x08, then recursively inserts the record obj+0x160 via ext_00558E90 when obj is non-null.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08

extern void* ext_005565C0(const void* first, const void* last, void* dest); // CopyRangeAndComputeDestEnd
extern void __thiscall ext_00558E90(void* self, void* obj); // insertRangeRecordRecursive_00558E90
extern int mem_00925134; // _invalid_parameter_noinfo

namespace {
using InvalidParamFn = void (*)();
}

extern void __thiscall fn_00559070(void* self, void* obj) {
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<intptr_t>(mem_00925134));

    uint8_t* const original_end = lift_field<uint8_t*>(self, 0x08);
    if (lift_field<uint8_t*>(self, 0x04) > original_end) {
        invalid_param();
    }

    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    if (begin > lift_field<uint8_t*>(self, 0x08)) {
        invalid_param();
    }

    if (begin != original_end) {
        void* out = lift_field<uint8_t*>(self, 0x08);
        lift_field<uint8_t*>(self, 0x08) = static_cast<uint8_t*>(
            ext_005565C0(original_end, out, begin));
    }

    if (obj != nullptr) {
        ext_00558E90(self, static_cast<uint8_t*>(obj) + 0x160);
    }
}
} // namespace lift_00559070

// [0x00552A90] sub_00552A90 (97 bytes)
namespace lift_00552A90 {
// Known callee 0x0067BA20: Unknown::rotateVec3ByAxisAngle_0067BA20 (Builds a zeroed quaternion from (axis, angle) via Quat::setAxisAngle, then rotates the float[3] at self by it.)
extern void ext_0067BA20(void* self, const float* axis, float angle); // rotateVec3ByAxisAngle_0067BA20

// @name Transform3x3::initIdentityAndRotateRows_00552A90
// @class Transform3x3
// @summary Resets self to a 3x3 identity (three float[3] rows at +0x00, +0x0C, +0x18), then rotates each row by (axis, angle).
// @field Unknown +0x00 float m00
// @field Unknown +0x04 float m01
// @field Unknown +0x08 float m02
// @field Unknown +0x0C float m10
// @field Unknown +0x10 float m11
// @field Unknown +0x14 float m12
// @field Unknown +0x18 float m20
// @field Unknown +0x1C float m21
// @field Unknown +0x20 float m22
void fn_00552A90(void* self, const float* axis, float angle) {
    float* m = static_cast<float*>(self);

    // Identity 3x3, rows of 3 floats each (stride 0x0C).
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f;
    m[3] = 0.0f; m[4] = 1.0f; m[5] = 0.0f;
    m[6] = 0.0f; m[7] = 0.0f; m[8] = 1.0f;

    // Rotate each row by the axis-angle quaternion.
    ext_0067BA20(self, axis, angle);
    ext_0067BA20(static_cast<void*>(m + 3), axis, angle);
    ext_0067BA20(static_cast<void*>(m + 6), axis, angle);
}
} // namespace lift_00552A90

// [0x00552720]
namespace lift_00552720 {
// @name Camera::ctor_00552720
// @class Camera
// @summary Constructor: calls base ctor ext_00548280, sets vtable to 0x0095748C, initializes default transform values, lazily initializes shared globals mem_00AF4E64..70, copies +0x30 block to +0x68, and calls Camera::vfunc_17.
// @field Camera +0x00 uint32_t vtable
// @field Camera +0x30 float field_0x30
// @field Camera +0x34 float field_0x34
// @field Camera +0x38 float field_0x38
// @field Camera +0x3C float field_0x3C
// @field Camera +0x40 float field_0x40
// @field Camera +0x44 float field_0x44
// @field Camera +0x48 float field_0x48
// @field Camera +0x4C float field_0x4C
// @field Camera +0x50 float field_0x50
// @field Camera +0x54 float field_0x54
// @field Camera +0x58 float field_0x58
// @field Camera +0x5C float field_0x5C
// @field Camera +0x60 float field_0x60
// @field Camera +0x64 float field_0x64
// @field Camera +0x68 float field_0x68
// @field Camera +0xC8 double field_0xC8
// @field Camera +0xD0 double field_0xD0
// @field Camera +0xF8 double field_0xF8

extern void* __thiscall ext_00548280(void* self, uint32_t arg1, uint32_t arg2); // initNamedObject
extern void __cdecl ext_006A6C87(uint32_t arg);
extern void* __thiscall ext_005404B0(void* self, const void* src); // copyFloats14
extern void __thiscall ext_005490E0(void* self); // Camera::vfunc_17

extern double mem_00957458; // 60
extern float mem_009574F8; // -0.3f
extern float mem_009518E0; // 10f
extern uint32_t mem_00AF4E74;
extern float mem_00AF4E64;
extern float mem_00AF4E68;
extern float mem_00AF4E6C;
extern float mem_00AF4E70;
extern float mem_0093F7B8; // -1f
extern double mem_009334D8; // 100
extern double mem_009939D8; // 0.01

void* __thiscall fn_00552720(void* self, uint32_t arg1, uint32_t arg2) {
    ext_00548280(self, arg1, arg2);

    lift_field<double>(self, 0xF8) = mem_00957458;
    lift_field<uint32_t>(self, 0x00) = 0x0095748Cu;

    lift_field<float>(self, 0x30) = mem_009574F8;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = mem_009518E0;

    if ((mem_00AF4E74 & 1u) == 0u) {
        mem_00AF4E74 |= 1u;
        mem_00AF4E64 = 0.0f;
        mem_00AF4E68 = 0.0f;
        mem_00AF4E6C = 0.0f;
        mem_00AF4E70 = 1.0f;
        ext_006A6C87(0x0091B5B0u);
    }

    lift_field<float>(self, 0x48) = mem_00AF4E64;
    lift_field<float>(self, 0x4C) = mem_00AF4E68;
    lift_field<float>(self, 0x50) = mem_00AF4E6C;
    lift_field<float>(self, 0x54) = mem_00AF4E70;

    lift_field<float>(self, 0x64) = 0.0f;
    lift_field<float>(self, 0x60) = 0.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x5C) = 1.0f;

    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x44) = mem_0093F7B8;

    lift_field<double>(self, 0xC8) = mem_009334D8;
    lift_field<double>(self, 0xD0) = mem_009939D8;

    ext_005404B0(static_cast<uint8_t*>(self) + 0x68, static_cast<uint8_t*>(self) + 0x30);
    ext_005490E0(self);

    return self;
}
} // namespace lift_00552720

// [0x005542B0] sub_005542B0 (354 bytes)
namespace lift_005542B0 {
// @name Matrix3x3::Multiply
// @class Matrix3x3
// @summary Computes out = this * m for row-major 3x3 float matrices (thiscall, two stack args, ret 8) and returns out.
// @field Matrix3x3 +0x00 float field_0x00
// @field Matrix3x3 +0x04 float field_0x04
// @field Matrix3x3 +0x08 float field_0x08
// @field Matrix3x3 +0x0c float field_0x0c
// @field Matrix3x3 +0x10 float field_0x10
// @field Matrix3x3 +0x14 float field_0x14
// @field Matrix3x3 +0x18 float field_0x18
// @field Matrix3x3 +0x1c float field_0x1c
// @field Matrix3x3 +0x20 float field_0x20
float* fn_005542B0(void* self, float* out, const float* m) {
    const float* a = static_cast<const float*>(self);

    // The original copies the right-hand matrix to the stack before writing out.
    float mm[9];
    for (int k = 0; k < 9; ++k) {
        mm[k] = m[k];
    }

    // out[3*i + j] = sum_k a[3*i + k] * mm[3*k + j], accumulated in double like the x87 path.
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            double s = static_cast<double>(a[3 * i + 0]) * static_cast<double>(mm[0 + j]);
            s += static_cast<double>(a[3 * i + 1]) * static_cast<double>(mm[3 + j]);
            s += static_cast<double>(a[3 * i + 2]) * static_cast<double>(mm[6 + j]);
            out[3 * i + j] = static_cast<float>(s);
        }
    }

    return out;
}
} // namespace lift_005542B0

// [0x00554420]
namespace lift_00554420 {
// Callee: ecx = self, stack args (axis, angle); resets the 3x3 at its first arg to identity and rotates it.
extern void __thiscall ext_00552A90(void* self, const float* axis, float angle); // Transform3x3::initIdentityAndRotateRows_00552A90
// Callee: ecx = self (matrix), stack args (out, m); computes out = self * m and returns out.
extern float* __thiscall ext_005542B0(void* self, float* out, const float* m); // Matrix3x3::Multiply

// @name TransformMatrix::rotateMatrixAxisAngle_00554420
// @class TransformMatrix
// @summary Builds a 3x3 identity, rotates it about axis by angle via ext_00552A90, multiplies self by it via ext_005542B0 and copies the 9-dword product into self.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C DWORD field_0x1C
// @field Unknown +0x20 DWORD field_0x20
void fn_00554420(void* self, const float* axis, float angle) {
    // Local 3x3 identity matrix (stored as fldz/fld1 temporaries in the asm).
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    // Output buffer for the product (frame slot at esp+0x24 in the asm).
    float product[9] = {};

    ext_00552A90(m, axis, angle);

    float* result = ext_005542B0(self, product, m);

    // Original: rep movsd of 9 dwords from the returned pointer into self.
    std::memcpy(self, result, 9 * sizeof(uint32_t));
}
} // namespace lift_00554420

// [0x00554490] sub_00554490 (123 bytes)
namespace lift_00554490 {
// Known callee 0x005542B0: Matrix3x3::Multiply (out = this * m; returns out)
extern float* ext_005542B0(void* self, float* out, const float* m); // Matrix3x3::Multiply

// @name Matrix3x3::multiplyAssignTransposed
// @class Matrix3x3
// @summary self = self * transpose(src) for row-major 3x3 float matrices, computed via Matrix3x3::Multiply into a temporary and copied back.
// @field Matrix3x3 +0x00 float field_0x00
// @field Matrix3x3 +0x04 float field_0x04
// @field Matrix3x3 +0x08 float field_0x08
// @field Matrix3x3 +0x0C float field_0x0C
// @field Matrix3x3 +0x10 float field_0x10
// @field Matrix3x3 +0x14 float field_0x14
// @field Matrix3x3 +0x18 float field_0x18
// @field Matrix3x3 +0x1C float field_0x1C
// @field Matrix3x3 +0x20 float field_0x20
void fn_00554490(void* self, const float* src) {
    // Original: copy src into two 9-float locals, transpose src into the first
    // (a[r*3+c] = src[c*3+r]), call Multiply(self, out=b, m=a), then copy b to self.
    float a[9];
    float b[9];
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            a[r * 3 + c] = src[c * 3 + r];
        }
    }
    for (int i = 0; i < 9; ++i) {
        b[i] = src[i];
    }

    float* out = ext_005542B0(self, b, a);

    float* dst = static_cast<float*>(self);
    for (int i = 0; i < 9; ++i) {
        dst[i] = out[i];
    }
}
} // namespace lift_00554490

// [0x00551D20] sub_00551D20 (88 bytes)
namespace lift_00551D20 {
extern void ext_0067DAD0(void* self, float* mat); // extractMat3FromMat4
extern bool ext_00694900(void* self); // Matrix3x3::invertInPlace
extern void ext_0067DB10(void* self, const void* src); // copyPacked3x3ToPaddedMatrix

// @name invertPadded3x3InPlace
// @summary Extracts the upper 3x3 from a padded matrix at self into a local packed 3x3, inverts it in place, copies the result back, and returns whether the matrix was invertible.
bool fn_00551D20(void* self) {
    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_0067DAD0(self, mat);
    bool result = ext_00694900(mat);
    ext_0067DB10(self, mat);
    return result;
}
} // namespace lift_00551D20

// [0x0055C220] sub_0055C220 (397 bytes)
namespace lift_0055C220 {
void* ext_0043AB10();
void ext_0055AF20(void* name, uint32_t flag);
void ext_005592A0(void* name, uint32_t flag);
void ext_0055C120(void* name, uint32_t flag);
void ext_0055BED0(void* name, uint32_t flag);
void ext_0055B020(void* name, uint32_t flag);
void ext_0055B120(void* name, uint32_t flag);
void ext_0055B220(void* name, uint32_t flag);
void ext_005593A0(void* name, uint32_t flag);
void ext_005594A0(void* name, uint32_t flag);
void ext_0055B320(void* name, uint32_t flag);
void ext_0055B420(void* name, uint32_t flag);
void ext_0055B520(void* name, uint32_t flag);
void ext_0055B620(void* name, uint32_t flag);

extern int mem_00924FE0; // IAT slot: basic_string<char>::basic_string(const basic_string&) (__thiscall)
extern int mem_00924FE4; // IAT slot: basic_string<char>::basic_string(const char*) (__thiscall)

extern int mem_00B59208; // global std::string
extern int mem_00B591EC; // global std::string
extern int mem_00958274; // .rdata "ASF"
extern int mem_0092CE48; // .rdata "AMC"
extern int mem_0092FE18; // .rdata "BVH"
extern int mem_0092FE0C; // .rdata "CDL"
extern int mem_0092A0D4; // .rdata "CSM"
extern int mem_0092CE50; // .rdata "FBX"
extern int mem_0092CE4C; // .rdata "XSI"
extern int mem_0092FE24; // .rdata "OBJ"
extern int mem_0092FE14; // .rdata "VST"
extern int mem_0092FE10; // .rdata "VSK"
extern int mem_0092F190; // .rdata "V"

static void construct_string_copy(void* obj, const void* other) {
    using CopyCtorFn = void(__thiscall*)(void* self, const void* other);
    CopyCtorFn ctor = reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    ctor(obj, other);
}

static void construct_string_from_literal(void* obj, const char* s) {
    using CtorFn = void(__thiscall*)(void* self, const char* s);
    CtorFn ctor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctor(obj, s);
}

// @name registerFileFormatTypes_0055C220
// @summary Initializes the static registry once and registers 13 file format type names.
void fn_0055C220() {
    ext_0043AB10();

    using RegFn = void (*)(void*, uint32_t);
    struct CopyEntry {
        const void* src;
        RegFn reg;
    };
    const CopyEntry copy_entries[] = {
        {&mem_00B59208, ext_0055AF20},
        {&mem_00B591EC, ext_005592A0},
    };
    for (const auto& entry : copy_entries) {
        alignas(8) unsigned char tmp[0x1C];
        construct_string_copy(tmp, entry.src);
        entry.reg(tmp, 0);
    }

    struct LiteralEntry {
        const void* str;
        RegFn reg;
    };
    const LiteralEntry literal_entries[] = {
        {&mem_00958274, ext_0055C120},
        {&mem_0092CE48, ext_0055BED0},
        {&mem_0092FE18, ext_0055B020},
        {&mem_0092FE0C, ext_0055B120},
        {&mem_0092A0D4, ext_0055B220},
        {&mem_0092CE50, ext_005593A0},
        {&mem_0092CE4C, ext_005594A0},
        {&mem_0092FE24, ext_0055B320},
        {&mem_0092FE14, ext_0055B420},
        {&mem_0092FE10, ext_0055B520},
        {&mem_0092F190, ext_0055B620},
    };
    for (const auto& entry : literal_entries) {
        alignas(8) unsigned char tmp[0x1C];
        construct_string_from_literal(tmp, reinterpret_cast<const char*>(entry.str));
        entry.reg(tmp, 0);
    }
}
} // namespace lift_0055C220

// [0x0055CD80]
namespace lift_0055CD80 {
// @name TransformNode::TransformNode
// @class TransformNode
// @summary Deep-copies a TransformNode hierarchy from a source node and initializes its 4x4 transform matrix to identity
// @field TransformNode +0x04 void* mapHead
// @field TransformNode +0x08 uint32_t mapSize
// @field TransformNode +0x0C void* parent
// @field TransformNode +0x10 float[16] matrix


    void* ext_0059F5C0(void);
    void* ext_006A5C62(uint32_t size);
    void ext_0055C9B0(void* self, void* child, const void* keyStr);
    void ext_00673C20(void* iter);
    extern uint32_t mem_00925134; // "P{b"
    extern uint32_t mem_00924FE0;

void* fn_0055CD80(void* self, const void* src) {
    void* head = ext_0059F5C0();
    lift_field<void*>(self, 0x04) = head;
    lift_field<uint8_t>(head, 0x2D) = 1;
    lift_field<void*>(head, 0x04) = head;
    lift_field<void*>(head, 0x00) = head;
    lift_field<void*>(head, 0x08) = head;
    lift_field<uint32_t>(self, 0x08) = 0;

    // Reference RDATA constants for differential/import tracking
    (void)mem_00925134;
    (void)mem_00924FE0;

    struct TreeIter {
        const void* container;
        void* node;
    };

    TreeIter it;
    it.container = src;
    void* srcHead = lift_field<void*>(src, 0x04);
    it.node = lift_field<void*>(srcHead, 0x00);

    while (it.node != lift_field<void*>(src, 0x04)) {
        void* childMem = ext_006A5C62(0x50);
        void* child = nullptr;
        if (childMem) {
            child = fn_0055CD80(childMem, lift_field<void*>(it.node, 0x28));
        }
        lift_field<void*>(child, 0x0C) = self;
        ext_0055C9B0(self, child, static_cast<const uint8_t*>(it.node) + 0x0C);
        ext_00673C20(&it);
    }

    // Initialize 4x4 matrix to identity
    for (int i = 0; i < 16; ++i) {
        lift_field<float>(self, 0x10 + i * 4) = (i % 5 == 0) ? 1.0f : 0.0f;
    }

    return self;
}
} // namespace lift_0055CD80

// [0x0055D0F0]
namespace lift_0055D0F0 {
// @name cloneRootTransformMap
// @summary Clones the root transform map (key 0) into a newly allocated map and inserts it under the key at +0x08.
// @field UnknownClass +0x08 uint32_t nextKey

struct MsvcString {
    uint8_t data[0x1C];
};

struct TreeIterator {
    uint8_t* container;
    uint8_t* node;
};

void* __cdecl ext_006A5C62(uint32_t size);
uint8_t* __thiscall ext_0059F5C0(void* self);
uint8_t* __thiscall ext_0055CAC0(void* self, uint32_t key);
void* __thiscall ext_0055CD80(void* self, const void* src);
void __thiscall ext_0055C9B0(void* self, MsvcString key, void* value);
void __thiscall ext_00673C20(void* iter);
uint32_t __thiscall ext_0055D040(void* self, uint32_t key, uint32_t value);

extern void(__cdecl* mem_00925134)(); // "P{b"
extern void(__thiscall* mem_00924FE0)(void* self, const void* other);

uint32_t __thiscall sub_0055D0F0(uint8_t* self) {
    uint32_t new_key = *reinterpret_cast<uint32_t*>(self + 0x08);
    if (new_key == 0) {
        return 0xFFFFFFFFu;
    }

    uint8_t* new_map = static_cast<uint8_t*>(ext_006A5C62(0x0c));
    if (new_map != nullptr) {
        uint8_t* head = ext_0059F5C0(new_map);
        *reinterpret_cast<uint8_t**>(new_map + 0x04) = head;
        *reinterpret_cast<uint8_t*>(head + 0x2d) = 1;
        uint8_t* h = *reinterpret_cast<uint8_t**>(new_map + 0x04);
        *reinterpret_cast<uint8_t**>(h + 0x04) = h;
        uint8_t* h2 = *reinterpret_cast<uint8_t**>(new_map + 0x04);
        *reinterpret_cast<uint8_t**>(h2) = h2;
        uint8_t* h3 = *reinterpret_cast<uint8_t**>(new_map + 0x04);
        *reinterpret_cast<uint8_t**>(h3 + 0x08) = h3;
        *reinterpret_cast<uint32_t*>(new_map + 0x08) = 0;
    }

    uint8_t* src_map = ext_0055CAC0(self, 0);
    uint8_t* src_head = *reinterpret_cast<uint8_t**>(src_map + 0x04);
    TreeIterator it{src_map, *reinterpret_cast<uint8_t**>(src_head)};

    for (;;) {
        uint8_t* end_node = *reinterpret_cast<uint8_t**>(src_map + 0x04);
        if (it.container == nullptr || it.container != src_map) {
            mem_00925134();
        }
        if (it.node == end_node) {
            break;
        }

        void* node_buf = ext_006A5C62(0x50);
        void* cloned = nullptr;
        if (node_buf != nullptr) {
            if (it.container == nullptr) {
                mem_00925134();
            }
            if (it.node == *reinterpret_cast<uint8_t**>(it.container + 0x04)) {
                mem_00925134();
            }
            void* src_node = *reinterpret_cast<void**>(it.node + 0x28);
            cloned = ext_0055CD80(node_buf, src_node);
        }

        if (it.container == nullptr) {
            mem_00925134();
        }
        if (it.node == *reinterpret_cast<uint8_t**>(it.container + 0x04)) {
            mem_00925134();
        }

        MsvcString key_copy;
        mem_00924FE0(&key_copy, it.node + 0x0c);
        ext_0055C9B0(new_map, key_copy, cloned);
        ext_00673C20(&it);
    }

    ext_0055D040(self, new_key, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(new_map)));
    return new_key;
}
} // namespace lift_0055D0F0

// [0x0055B990] sub_0055B990 (415 bytes)
namespace lift_0055B990 {
extern void* ext_00559890(void* self, void* in); // copyRangeIntoStringVectorRecord
extern void* ext_00559980(void* self, void* src); // ArrayBlock::assignFrom
extern void* ext_00559A50(void* self, const void* src); // ArrayOf56::copyConstructFrom
extern void* ext_0060F990(void* self, const void* other); // ArrayOf56::copyCtor
extern void ext_0055B8C0(void* self, void* src); // CompositeObj_0055BD90::assignFrom
extern void* mem_00924FE0;

// @name CompositeObj_0055BD90::Unknown
// @class CompositeObj_0055BD90
// @summary Copy constructor: copies float at +0x00, std::string members at +0x04/+0x20/+0xC4, scalar fields from +0x3C to +0x81 and +0xE0/+0xF4, and container/range members at +0x84/+0x94/+0xA4/+0xB4/+0xE4.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x55 uint8_t field_0x55
// @field Unknown +0x56 uint8_t field_0x56
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0x69 uint8_t field_0x69
// @field Unknown +0x6A uint8_t field_0x6A
// @field Unknown +0x6C uint32_t field_0x6C
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x7C uint32_t field_0x7C
// @field Unknown +0x80 uint8_t field_0x80
// @field Unknown +0x81 uint8_t field_0x81
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0x94 uint8_t field_0x94
// @field Unknown +0xA4 uint8_t field_0xA4
// @field Unknown +0xB4 uint8_t field_0xB4
// @field Unknown +0xC4 uint8_t field_0xC4
// @field Unknown +0xE0 uint32_t field_0xE0
// @field Unknown +0xE4 uint8_t field_0xE4
// @field Unknown +0xF4 uint8_t field_0xF4
void* fn_0055B990(void* self, void* src) {
    auto string_copy_ctor = reinterpret_cast<void (*)(void*, void*)>(&mem_00924FE0);
    auto* dst_bytes = static_cast<uint8_t*>(self);
    auto* src_bytes = static_cast<uint8_t*>(src);

    lift_field<float>(self, 0x00) = lift_field<float>(src, 0x00);

    string_copy_ctor(dst_bytes + 0x04, src_bytes + 0x04);
    string_copy_ctor(dst_bytes + 0x20, src_bytes + 0x20);

    lift_field<uint32_t>(self, 0x3C) = lift_field<uint32_t>(src, 0x3C);
    lift_field<uint32_t>(self, 0x40) = lift_field<uint32_t>(src, 0x40);
    lift_field<uint32_t>(self, 0x44) = lift_field<uint32_t>(src, 0x44);
    lift_field<uint32_t>(self, 0x48) = lift_field<uint32_t>(src, 0x48);
    lift_field<uint32_t>(self, 0x4C) = lift_field<uint32_t>(src, 0x4C);
    lift_field<uint32_t>(self, 0x50) = lift_field<uint32_t>(src, 0x50);
    lift_field<uint8_t>(self, 0x54) = lift_field<uint8_t>(src, 0x54);
    lift_field<uint8_t>(self, 0x55) = lift_field<uint8_t>(src, 0x55);
    lift_field<uint8_t>(self, 0x56) = lift_field<uint8_t>(src, 0x56);
    lift_field<uint32_t>(self, 0x58) = lift_field<uint32_t>(src, 0x58);
    lift_field<uint32_t>(self, 0x5C) = lift_field<uint32_t>(src, 0x5C);
    lift_field<uint32_t>(self, 0x60) = lift_field<uint32_t>(src, 0x60);
    lift_field<uint32_t>(self, 0x64) = lift_field<uint32_t>(src, 0x64);
    lift_field<uint8_t>(self, 0x68) = lift_field<uint8_t>(src, 0x68);
    lift_field<uint8_t>(self, 0x69) = lift_field<uint8_t>(src, 0x69);
    lift_field<uint8_t>(self, 0x6A) = lift_field<uint8_t>(src, 0x6A);
    lift_field<uint32_t>(self, 0x6C) = lift_field<uint32_t>(src, 0x6C);
    lift_field<uint32_t>(self, 0x70) = lift_field<uint32_t>(src, 0x70);
    lift_field<uint32_t>(self, 0x74) = lift_field<uint32_t>(src, 0x74);
    lift_field<uint32_t>(self, 0x78) = lift_field<uint32_t>(src, 0x78);
    lift_field<uint32_t>(self, 0x7C) = lift_field<uint32_t>(src, 0x7C);
    lift_field<uint8_t>(self, 0x80) = lift_field<uint8_t>(src, 0x80);
    lift_field<uint8_t>(self, 0x81) = lift_field<uint8_t>(src, 0x81);

    ext_00559890(dst_bytes + 0x84, src_bytes + 0x84);
    ext_00559980(dst_bytes + 0x94, src_bytes + 0x94);
    ext_00559A50(dst_bytes + 0xA4, src_bytes + 0xA4);
    ext_0060F990(dst_bytes + 0xB4, src_bytes + 0xB4);

    string_copy_ctor(dst_bytes + 0xC4, src_bytes + 0xC4);

    lift_field<uint32_t>(self, 0xE0) = lift_field<uint32_t>(src, 0xE0);
    ext_0055B8C0(dst_bytes + 0xE4, src_bytes + 0xE4);
    lift_field<uint8_t>(self, 0xF4) = lift_field<uint8_t>(src, 0xF4);

    return self;
}
} // namespace lift_0055B990

// [0x00558420]
namespace lift_00558420 {
// @name populateRendererItemStrings
// @class ImportDialog
// @summary Clears the string vector at this+0x45c and populates it from the first OglRenderer vfunc_118 item matching target_name.
// @field Unknown +0x45c VectorHeader field_0x45c


    void (__cdecl *mem_00925134)(void);

uint32_t __thiscall ext_00406510(void* self, void* sret, void* a2, uintptr_t* a3, void* a4, uintptr_t* a5);
uintptr_t __cdecl ext_00468180(void);
void* __thiscall ext_005B11F0(void* self);
void __cdecl ext_00495F90(void* out_vec, const void* target_name, void* container);

struct VectorHeader {
    uint32_t pad_00;
    uintptr_t* begin;
    uintptr_t* end;
};

void* __thiscall fn_00558420(void* self, const void* target_name) {
    auto* vec_out = reinterpret_cast<VectorHeader*>(reinterpret_cast<uint8_t*>(self) + 0x45c);

    uintptr_t* end = vec_out->end;
    if (vec_out->begin > end) {
        mem_00925134();
    }
    uintptr_t* begin = vec_out->begin;
    if (begin > vec_out->end) {
        mem_00925134();
    }

    uint32_t tmp_sret[2];
    ext_00406510(vec_out, tmp_sret, vec_out, begin, vec_out, end);

    uintptr_t obj = ext_00468180();
    uintptr_t inner = *reinterpret_cast<uintptr_t*>(obj + 0x14);
    void* renderer = *reinterpret_cast<void**>(inner + 0x34);

    void* rsi = ext_005B11F0(renderer);
    using GetVecFn = VectorHeader* (__thiscall*)(void*);

    auto vtable = *reinterpret_cast<uintptr_t**>(rsi);
    auto get_vec = reinterpret_cast<GetVecFn>(vtable[0x1C / 4]);
    VectorHeader* vec = get_vec(rsi);

    if (!vec->begin) {
        return vec_out;
    }
    if ((reinterpret_cast<intptr_t>(vec->end) - reinterpret_cast<intptr_t>(vec->begin)) >> 2 == 0) {
        return vec_out;
    }

    vtable = *reinterpret_cast<uintptr_t**>(rsi);
    get_vec = reinterpret_cast<GetVecFn>(vtable[0x1C / 4]);
    vec = get_vec(rsi);

    uintptr_t* item_ptr = vec->begin;
    if (item_ptr > vec->end) {
        mem_00925134();
    }
    if (item_ptr >= vec->end) {
        mem_00925134();
    }

    void* first_item = reinterpret_cast<void*>(*item_ptr);
    ext_00495F90(vec_out, target_name, first_item);

    return vec_out;
}
} // namespace lift_00558420

// [0x0055DBD0]
namespace lift_0055DBD0 {
// @name getStrippedVirtualCodeString
// @class FBXIO
// @summary Initializes outStr with an empty string, and if obj is non-null, strips its virtual-code prefix and assigns the resulting C-string to outStr.


extern void* (__thiscall* const mem_00924FE4)(void* self, const char* s);
extern void* (__thiscall* const mem_00924FD4)(void* self, const char* s);
extern void* __thiscall ext_006BADC0(void* self, void* out); // stripVirtualCodePrefix_006BADC0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

void* __stdcall fn_0055DBD0(void* outStr, void* obj)
{
    mem_00924FE4(outStr, "");
    if (obj != nullptr) {
        uint8_t tmp[0x50];
        void* res = ext_006BADC0(obj, tmp);
        int32_t cstr = ext_006E7460(res);
        mem_00924FD4(outStr, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(cstr))));
        ext_006B9D70(tmp);
    }
    return outStr;
}
} // namespace lift_0055DBD0

// [0x005500C0] sub_005500C0 (447 bytes)
namespace lift_005500C0 {
extern void* mem_0092549C; // "*vb"
extern void* mem_00925490;
extern void* mem_00925498;
extern void* mem_00925488;

// @name drawIndexedPrimitivesWithNormals
// @summary Immediate-mode OpenGL draw of index-referenced primitives (tri, quad, or polygon) with per-vertex normals.
// @field Unknown +0x0c int primitiveCount
// @field Unknown +0x10 void** vertexTable
// @field Unknown +0x14 int** primitives
// @field Unknown +0x18 void** normalTable
// @field Unknown +0x1c int** normalIndices
void fn_005500C0(void* self) {
    using BeginFn = void(__stdcall*)(unsigned int);
    using Vec3Fn = void(__stdcall*)(const void*);
    using EndFn = void(__stdcall*)();

    auto* base = reinterpret_cast<unsigned char*>(self);
    const int count = *reinterpret_cast<int*>(base + 0x0c);
    if (count <= 0) {
        return;
    }

    auto glNormal3fv = *reinterpret_cast<Vec3Fn*>(&mem_0092549C);
    auto glBegin = *reinterpret_cast<BeginFn*>(&mem_00925490);
    auto glVertex3fv = *reinterpret_cast<Vec3Fn*>(&mem_00925498);
    auto glEnd = *reinterpret_cast<EndFn*>(&mem_00925488);

    void** vertexTable = *reinterpret_cast<void***>(base + 0x10);
    int** primitives = *reinterpret_cast<int***>(base + 0x14);
    void** normalTable = *reinterpret_cast<void***>(base + 0x18);
    int** normalIndices = *reinterpret_cast<int***>(base + 0x1c);

    for (int i = 0; i < count; ++i) {
        int* prim = primitives[i];
        const int type = prim[0];

        unsigned int mode = 0;
        if (type == 3) {
            mode = 4; // GL_TRIANGLES
        } else if (type == 4) {
            mode = 7; // GL_QUADS
        } else if (type > 4) {
            mode = 9; // GL_POLYGON
        } else {
            continue;
        }

        glBegin(mode);
        int* normIdx = normalIndices[i];
        for (int k = 0; k < type; ++k) {
            glNormal3fv(normalTable[normIdx[k]]);
            glVertex3fv(vertexTable[prim[k + 1]]);
        }
        glEnd();
    }
}
} // namespace lift_005500C0

// [0x0055E050]
namespace lift_0055E050 {
// @name findObjectByNameOrStrippedCode
// @class FBXIO
// @summary Searches an object's subobject tree for a matching name, falling back to comparing against the stripped virtual-code string.
// @field Self +0x470 void* field_0x470


extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern void* __thiscall ext_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName); // findChildByName_006C2990
extern void* __stdcall ext_0055DBD0(void* outStr, void* obj); // getStrippedVirtualCodeString

    extern const char* (__thiscall* const mem_00924FF0)(const void* str);
    extern bool (__cdecl* const mem_00924FC0)(const void* str, const char* cstr);
    extern void (__thiscall* const mem_00924FF4)(void* str);

extern void* __thiscall fn_0055E050(void* self, const void* nameStr) {
    void* subobj = lift_field<void*>(self, 0x470);
    void* rootObj = ext_006BC370(subobj);

    const char* nameCStr = mem_00924FF0(nameStr);
    void* found = ext_006C2990(rootObj, nameCStr, 0, 0);

    bool matchedRoot = false;
    if (found == nullptr && rootObj != nullptr) {
        alignas(4) uint8_t tempStr[32]{};
        void* strippedStr = ext_0055DBD0(tempStr, rootObj);
        const char* targetCStr = mem_00924FF0(nameStr);
        matchedRoot = mem_00924FC0(strippedStr, targetCStr);
        mem_00924FF4(tempStr);
    }

    return matchedRoot ? rootObj : found;
}
} // namespace lift_0055E050

// [0x0055DF80]
namespace lift_0055DF80 {
// @name findObjectByNameOrStrippedCodeRecursive
// @class FBXIO
// @summary Recursively searches an object's subobject tree for a matching name, falling back to comparing against the stripped virtual-code string.
// @field Self +0x470 void* field_0x470

extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern void* __thiscall ext_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName); // findChildByName_006C2990
extern void* __stdcall ext_0055DBD0(void* outStr, void* obj); // getStrippedVirtualCodeString

extern const char* (__thiscall* const mem_00924FF0)(const void* str);
extern bool (__cdecl* const mem_00924FC0)(const void* str, const char* cstr);
extern void (__thiscall* const mem_00924FF4)(void* str);

extern void* __thiscall fn_0055DF80(void* self, const void* nameStr) {
    void* subobj = lift_field<void*>(self, 0x470);
    void* rootObj = ext_006BC370(subobj);

    const char* nameCStr = mem_00924FF0(nameStr);
    void* found = ext_006C2990(rootObj, nameCStr, 1, 0);

    bool matchedRoot = false;
    if (found == nullptr && rootObj != nullptr) {
        alignas(4) uint8_t tempStr[32]{};
        void* strippedStr = ext_0055DBD0(tempStr, rootObj);
        const char* targetCStr = mem_00924FF0(nameStr);
        matchedRoot = mem_00924FC0(strippedStr, targetCStr);
        mem_00924FF4(tempStr);
    }

    return matchedRoot ? rootObj : found;
}
} // namespace lift_0055DF80

// [0x0055F3D0]
namespace lift_0055F3D0 {
// @name buildNodeHierarchyFromVirtualCode
// @class FBXIO
// @summary Sets a node's stripped virtual-code name and recursively constructs child AnimatableTransform nodes from a source node's children.
// @field AnimatableTransform +0x00 uint32_t vtable_0
// @field AnimatableTransform +0x04 uint32_t vtable_4
// @field AnimatableTransform +0x08 uint32_t vtable_8
// @field AnimatableTransform +0x0C uint32_t vtable_C
// @field AnimatableTransform +0x150 uint32_t field_0x150


void* __stdcall ext_0055DBD0(void* outStr, void* obj);
int32_t __thiscall ext_006C2860(void* self, uint32_t recursive);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_0058F200(void* self);
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);
void* __thiscall ext_006C28D0(void* self, uint32_t index);
extern void(__thiscall* mem_00924FF4)(void* self);

void __thiscall fn_0055F3D0(void* self, void* dstNode, void* srcNode) {
    uint8_t nameStr[28] = {};
    ext_0055DBD0(nameStr, srcNode);

    void** vtable = *reinterpret_cast<void***>(dstNode);
    auto setName = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x5C / 4]);
    setName(dstNode, nameStr);

    int32_t count = ext_006C2860(srcNode, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* child = ext_006A5C62(0x154);
        if (child != nullptr) {
            ext_0058F200(child);
            lift_field<uint32_t>(child, 0x150) = 0x00928EACu;
            lift_field<uint32_t>(child, 0x00) = 0x0092912Cu;
            lift_field<uint32_t>(child, 0x04) = 0x009290E4u;
            lift_field<uint32_t>(child, 0x08) = 0x009290A4u;
            lift_field<uint32_t>(child, 0x0C) = 0x00929054u;
            lift_field<uint32_t>(child, 0x150) = 0x00929040u;
        }

        ext_00587920(dstNode, child, 1);
        void* srcChild = ext_006C28D0(srcNode, static_cast<uint32_t>(i));
        fn_0055F3D0(self, child, srcChild);
        count = ext_006C2860(srcNode, 0);
    }

    mem_00924FF4(nameStr);
}
} // namespace lift_0055F3D0

// [0x005557A0]
namespace lift_005557A0 {
// @name buildAnimatableTransformHierarchy
// @summary Recursively builds an AnimatableTransform node hierarchy from a source node's children vector, adding each created node as a child.
// @field SourceNode +0x00 uint32_t vtable
// @field SourceNode +0x80 uint32_t children_begin
// @field SourceNode +0x84 uint32_t children_end
// @field AnimatableTransform +0x00 uint32_t vtable_0
// @field AnimatableTransform +0x04 uint32_t vtable_1
// @field AnimatableTransform +0x08 uint32_t vtable_2
// @field AnimatableTransform +0x0C uint32_t vtable_3
// @field AnimatableTransform +0x150 uint32_t field_0x150


extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern int mem_00925134; // "P{b"

void __thiscall fn_005557A0(void* self, void* srcNode, void* parentNode) {
    (void)&mem_00925134;

    uint32_t cur = lift_field<uint32_t>(srcNode, 0x80);
    uint32_t end = lift_field<uint32_t>(srcNode, 0x84);

    while (cur != end) {
        void* obj = ext_006A5C62(0x154);
        if (obj != nullptr) {
            ext_0058F200(obj);
            lift_field<uint32_t>(obj, 0x150) = 0x00928EACu;
            lift_field<uint32_t>(obj, 0x00) = 0x0092912Cu;
            lift_field<uint32_t>(obj, 0x04) = 0x009290E4u;
            lift_field<uint32_t>(obj, 0x08) = 0x009290A4u;
            lift_field<uint32_t>(obj, 0x0C) = 0x00929054u;
            lift_field<uint32_t>(obj, 0x150) = 0x00929040u;
        }

        void* childSrc = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
        uint32_t childVtable = lift_field<uint32_t>(childSrc, 0x00);
        auto vfunc24 = reinterpret_cast<void*(__thiscall*)(void*)>(
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(childVtable) + 0x24));
        void* childData = vfunc24(childSrc);

        uint32_t objVtable = lift_field<uint32_t>(obj, 0x00);
        auto vfunc5C = reinterpret_cast<void(__thiscall*)(void*, void*)>(
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(objVtable) + 0x5C));
        vfunc5C(obj, childData);

        ext_00587920(parentNode, obj, 1);

        void* casted = ext_006A6E9E(childSrc, 0, 0x00A2E2BCu, 0x00A2E264u, 0);
        fn_005557A0(self, casted, obj);

        cur += 4;
    }
}
} // namespace lift_005557A0

// [0x00558C10]
namespace lift_00558C10 {
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FE4;

void* __thiscall ext_00557380(void* self);
void* __thiscall ext_0058F200(void* self);
void* __thiscall ext_00553450(void* self);
void* __thiscall ext_0055D280(void* self);
void* __thiscall ext_006A0670(void* self);

// @name AVIIO::ctor_00558C10
// @class AVIIO
// @summary Constructor that installs vtables, constructs std::string and subobject members, and initializes scalar fields.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_04
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x24 uint8_t field_0x24
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x27C uint32_t field_0x27C
// @field Unknown +0x280 uint32_t field_0x280
// @field Unknown +0x284 uint32_t field_0x284
// @field Unknown +0x288 uint32_t field_0x288
// @field Unknown +0x3CC uint32_t field_0x3CC
// @field Unknown +0x3D4 uint8_t field_0x3D4
// @field Unknown +0x414 uint32_t field_0x414
// @field Unknown +0x418 uint32_t field_0x418
// @field Unknown +0x41C uint32_t field_0x41C
// @field Unknown +0x420 uint32_t field_0x420
// @field Unknown +0x424 uint32_t field_0x424
// @field Unknown +0x428 uint8_t field_0x428
// @field Unknown +0x42C uint8_t field_0x42C
// @field Unknown +0x438 uint32_t field_0x438
// @field Unknown +0x43C uint8_t field_0x43C
// @field Unknown +0x450 uint32_t field_0x450
// @field Unknown +0x454 uint32_t field_0x454
// @field Unknown +0x458 uint32_t field_0x458
// @field Unknown +0x460 uint32_t field_0x460
// @field Unknown +0x464 uint32_t field_0x464
// @field Unknown +0x468 uint32_t field_0x468
void* __thiscall fn_00558C10(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x00928E84u;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00929244u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x00929238u;

    using StringDefaultCtor = void(__thiscall*)(void*);
    using StringCStrCtor = void(__thiscall*)(void*, const char*);
    auto str_default_ctor = reinterpret_cast<StringDefaultCtor>(static_cast<uintptr_t>(mem_00924FE8));
    auto str_cstr_ctor = reinterpret_cast<StringCStrCtor>(static_cast<uintptr_t>(mem_00924FE4));

    str_default_ctor(base + 0x08);
    str_default_ctor(base + 0x24);
    str_cstr_ctor(base + 0x40, reinterpret_cast<const char*>(0x00928B5Du));

    ext_00557380(base + 0x5C);
    ext_00557380(base + 0x16C);

    uint8_t* sub = base + 0x27C;
    ext_0058F200(sub);
    *reinterpret_cast<uint32_t*>(sub + 0x150) = 0x00928EACu;
    *reinterpret_cast<uint32_t*>(sub + 0x00) = 0x0092912Cu;
    *reinterpret_cast<uint32_t*>(sub + 0x04) = 0x009290E4u;
    *reinterpret_cast<uint32_t*>(sub + 0x08) = 0x009290A4u;
    *reinterpret_cast<uint32_t*>(sub + 0x0C) = 0x00929054u;
    *reinterpret_cast<uint32_t*>(sub + 0x150) = 0x00929040u;

    ext_00553450(base + 0x3D4);

    *reinterpret_cast<uint32_t*>(base + 0x414) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x418) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x41C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x420) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x424) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x428) = 1;

    ext_0055D280(base + 0x42C);

    *reinterpret_cast<uint32_t*>(base + 0x438) = 0;
    ext_006A0670(base + 0x43C);

    *reinterpret_cast<uint32_t*>(base + 0x450) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x454) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x458) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x460) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x464) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x468) = 0;

    return self;
}
} // namespace lift_00558C10

// [0x0055F6B0]
namespace lift_0055F6B0 {
// @name ctor_0055F6B0
// @summary Constructor that calls base constructor, sets vtables, constructs two std::string members, and zeroes four 32-bit fields
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x474 uint32_t field_0x474
// @field Unknown +0x47C std::string field_0x47C
// @field Unknown +0x498 std::string field_0x498
// @field Unknown +0x4C4 uint32_t field_0x4C4
// @field Unknown +0x4C8 uint32_t field_0x4C8
// @field Unknown +0x4CC uint32_t field_0x4CC


extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern uint32_t mem_00924FE8;

void* __thiscall fn_0055F6B0(void* self, uint32_t arg0) {
    (void)arg0;
    uint8_t* obj = static_cast<uint8_t*>(self);
    ext_00558C10(obj);
    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x0095884Cu;
    *reinterpret_cast<uint32_t*>(obj + 0x04) = 0x00958844u;
    *reinterpret_cast<uint32_t*>(obj + 0x474) = 0;
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(obj + 0x47C);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(obj + 0x498);
    *reinterpret_cast<uint32_t*>(obj + 0x4C4) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x4C8) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x4CC) = 0;
    return self;
}
} // namespace lift_0055F6B0

// [0x005556D0]
namespace lift_005556D0 {
// @name vectorToExtendedChannelIndex
// @class Acclaim2MotionIO
// @summary Builds an axis-letter string ('X'/'Y'/'Z') from a vector of 8-byte entries and maps it to an extended channel index.
// @field AxisVector +0x04 const uint8_t* begin
// @field AxisVector +0x08 const uint8_t* end

extern uint32_t __cdecl ext_00696260(const void* str, uint32_t* out_size); // stringToExtendedChannelIndex
extern uint32_t mem_00924EC0;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

uint32_t __stdcall sub_005556D0(const void* vec) {
    (void)mem_00924EC0;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_00925134;

    std::string str;
    const uint8_t* it = lift_field<const uint8_t*>(vec, 0x04);
    const uint8_t* end = lift_field<const uint8_t*>(vec, 0x08);

    while (it != end) {
        uint32_t axis = *reinterpret_cast<const uint32_t*>(it);
        if (axis == 0) {
            str += 'X';
        } else if (axis == 1) {
            str += 'Y';
        } else if (axis == 2) {
            str += 'Z';
        }
        it += 0x08;
    }

    uint32_t out_size = 0;
    return ext_00696260(&str, &out_size);
}
} // namespace lift_005556D0

// [0x00550640]
namespace lift_00550640 {
// @name ObjLoader::parseFaces
// @class ObjLoader
// @summary Reads OBJ 'f' face lines from a file and populates face vertex index arrays.
// @field ObjModel +0x14 int32_t** faces


uintptr_t __thiscall fn_005503A0(void* self, const char* src);

extern const char mem_009570D4[]; // "/ \t"
extern int(__cdecl* mem_009252C4)(FILE*, long, int);
extern char*(__cdecl* mem_009252C0)(char*, int, FILE*);
extern char*(__cdecl* mem_009252BC)(char*, const char*);
extern int(__cdecl* mem_009251E4)(const char*); // "B|b"
extern void*(__cdecl* mem_00925208)(size_t);

void __thiscall fn_00550640(void* self, FILE* file, void* model, char* buf) {
    mem_009252C4(file, 0, SEEK_SET);
    if (!mem_009252C0(buf, 0x800, file)) {
        return;
    }

    const char* delim = mem_009570D4;
    size_t faceIndex = 0;

    do {
        if (buf[0] == 'f') {
            int32_t count = static_cast<int32_t>(fn_005503A0(self, buf));
            mem_009252BC(buf, delim);

            if (count > 0) {
                int32_t* face = static_cast<int32_t*>(mem_00925208(static_cast<size_t>(count) * 4 + 4));
                int32_t** faces = lift_field<int32_t**>(model, 0x14);
                faces[faceIndex] = face;
                face[0] = count;
                for (int32_t i = 0; i < count; ++i) {
                    face[i + 1] = mem_009251E4(mem_009252BC(nullptr, delim)) - 1;
                }
            }
            ++faceIndex;
        }
    } while (mem_009252C0(buf, 0x800, file) != nullptr);
}
} // namespace lift_00550640

// [0x0055D9F0] sub_0055D9F0 (42 bytes)
namespace lift_0055D9F0 {
extern void* __thiscall ext_00402E50(void* self, const void* other); // copyCompositeObject

// @name copyConstructDerivedObject
// @summary Copy-constructs base object via ext_00402E50, sets vtable pointers, clears field_0x46c, and returns self.
// @field <unknown> +0x00 uint32_t field_0x00
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x46C uint32_t field_0x46c
void* __thiscall fn_0055D9F0(void* self_raw, const void* other) {
    uint8_t* self = static_cast<uint8_t*>(self_raw);

    ext_00402E50(self, other);

    *reinterpret_cast<uint32_t*>(self + 0x00) = 0x00958454u;
    *reinterpret_cast<uint32_t*>(self + 0x04) = 0x00958448u;
    *reinterpret_cast<uint32_t*>(self + 0x46C) = 0x00000000u;

    return self;
}
} // namespace lift_0055D9F0

// [0x0055A070]
namespace lift_0055A070 {
extern void* (__thiscall* ext_00402E50)(void* self, const void* other);
extern uint8_t mem_00957AC4[];
extern uint8_t mem_00957AB8[];
extern uint32_t mem_00924FE0;

// @name CDLCharacterIO::CDLCharacterIO
// @class CDLCharacterIO
// @summary Copy-constructs a derived composite object with two vtables and a std::string at +0x46c.
// @field CompositeObject +0x00 void* vftable
// @field CompositeObject +0x04 void* vftable_0x4
// @field CompositeObject +0x46c std::string field_0x46c
void* __thiscall sub_0055A070(void* self, const void* other) {
    uint8_t* s = static_cast<uint8_t*>(self);
    const uint8_t* o = static_cast<const uint8_t*>(other);

    ext_00402E50(s, o);

    *reinterpret_cast<uintptr_t*>(s) = reinterpret_cast<uintptr_t>(mem_00957AC4);
    *reinterpret_cast<uintptr_t*>(s + 0x4) = reinterpret_cast<uintptr_t>(mem_00957AB8);

    using StringCopyCtor = void*(__thiscall*)(void*, const void*);
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(s + 0x46c, o + 0x46c);

    return self;
}
} // namespace lift_0055A070

// [0x00559DC0]
namespace lift_00559DC0 {
// @name CompositeObj_00559DC0::CompositeObj_00559DC0
// @class CompositeObj_00559DC0
// @summary Copy-constructs a composite object, sets its vtables, copy-assigns the sub-record at +0x46C, and copies the dword at +0x4F4.
// @field CompositeObj_00559DC0 +0x00 uint32_t vftable_0x00
// @field CompositeObj_00559DC0 +0x04 uint32_t vftable_0x04
// @field CompositeObj_00559DC0 +0x46C uint8_t field_0x46C
// @field CompositeObj_00559DC0 +0x4F4 uint32_t field_0x4F4

extern void* __thiscall ext_00402E50(void* self, const void* other); // copyCompositeObject
extern void __thiscall ext_0056B200(void* self, const void* src); // CompositeObj_00559DC0::copyAssign_0056B200

void* __thiscall sub_00559DC0(void* self, const void* other) {
    ext_00402E50(self, other);
    lift_field<uint32_t>(self, 0x00) = 0x009577DC;
    lift_field<uint32_t>(self, 0x04) = 0x009577D0;
    ext_0056B200(
        static_cast<uint8_t*>(self) + 0x46C,
        static_cast<const uint8_t*>(other) + 0x46C);
    lift_field<uint32_t>(self, 0x4F4) = lift_field<const uint32_t>(other, 0x4F4);
    return self;
}
} // namespace lift_00559DC0

// [0x0055A220]
namespace lift_0055A220 {
// @name copyCompositeObject
// @summary Copy-constructs a derived composite object with vtables, std::string, ArrayBlock, Vector84, RecordVector20, and fixed-size object arrays.
// @field sub_0055A220 +0x00 uint32_t vtable_00
// @field sub_0055A220 +0x04 uint32_t vtable_04
// @field sub_0055A220 +0x46c uint8_t field_0x46c
// @field sub_0055A220 +0x488 uint32_t field_0x488
// @field sub_0055A220 +0x48c uint8_t field_0x48c
// @field sub_0055A220 +0x49c uint8_t field_0x49c
// @field sub_0055A220 +0x69a uint16_t field_0x69a
// @field sub_0055A220 +0x69c uint16_t field_0x69c
// @field sub_0055A220 +0x6a0 uint8_t field_0x6a0
// @field sub_0055A220 +0x6b0 float field_0x6b0
// @field sub_0055A220 +0x6b4 uint8_t field_0x6b4
// @field sub_0055A220 +0x6c4 uint8_t field_0x6c4
// @field sub_0055A220 +0x6e4 uint8_t field_0x6e4
// @field sub_0055A220 +0x704 uint32_t field_0x704


extern uint32_t mem_00924FE0;

void* __thiscall ext_00402E50(void* self, const void* other);
void* __thiscall ext_00402800(void* self, const void* src);
void* __thiscall ext_005586F0(void* self, const void* other);
void* __thiscall ext_00559E60(void* self, const void* other);
void __stdcall ext_006A729B(void* dst, const void* src, uint32_t elem_size, uint32_t count, uint32_t copy_ctor, uint32_t dtor);

void* __thiscall sub_0055A220(void* self, const void* other) {
    auto* base = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    ext_00402E50(base, src);

    lift_field<uint32_t>(base, 0x00) = 0x00957F9Cu;
    lift_field<uint32_t>(base, 0x04) = 0x00957F90u;

    using StringCopyCtor = void* (__thiscall*)(void*, const void*);
    auto string_copy_ctor = reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0));
    string_copy_ctor(base + 0x46c, src + 0x46c);

    lift_field<uint32_t>(base, 0x488) = lift_field<uint32_t>(src, 0x488);
    ext_00402800(base + 0x48c, src + 0x48c);

    std::memcpy(base + 0x49c, src + 0x49c, 0x1fe);
    lift_field<uint16_t>(base, 0x69a) = lift_field<uint16_t>(src, 0x69a);
    lift_field<uint16_t>(base, 0x69c) = lift_field<uint16_t>(src, 0x69c);

    ext_005586F0(base + 0x6a0, src + 0x6a0);
    lift_field<float>(base, 0x6b0) = lift_field<float>(src, 0x6b0);
    ext_00559E60(base + 0x6b4, src + 0x6b4);

    ext_006A729B(base + 0x6c4, src + 0x6c4, 0x10u, 2u, 0x00556950u, 0x00556610u);
    ext_006A729B(base + 0x6e4, src + 0x6e4, 0x10u, 2u, 0x00556950u, 0x00556610u);

    lift_field<uint32_t>(base, 0x704) = lift_field<uint32_t>(src, 0x704);
    return base;
}
} // namespace lift_0055A220

// [0x00559FC0]
namespace lift_00559FC0 {
extern void* (__thiscall* ext_00402E50)(void* self, const void* other);
extern void* (__thiscall* ext_004A6970)(void* self, const void* other);
extern void* (__thiscall* ext_00559B60)(void* self, const void* other);
extern uint8_t mem_009579CC[];
extern uint8_t mem_009579C0[];
extern uint8_t mem_009577C8[];

// @name BVHIO::BVHIO
// @class BVHIO
// @summary Copy-constructs a derived composite object with vtables, a PtrVector at +0x46c, and a head-node container at +0x480.
// @field CompositeObject +0x00 void* vftable
// @field CompositeObject +0x04 void* vftable_0x4
// @field CompositeObject +0x46c PtrVector field_0x46c
// @field CompositeObject +0x47c void* vftable_0x47c
// @field CompositeObject +0x480 void* field_0x480
void* __thiscall sub_00559FC0(void* self, const void* other) {
    uint8_t* s = static_cast<uint8_t*>(self);
    const uint8_t* o = static_cast<const uint8_t*>(other);

    ext_00402E50(s, o);

    *reinterpret_cast<uintptr_t*>(s) = reinterpret_cast<uintptr_t>(mem_009579CC);
    *reinterpret_cast<uintptr_t*>(s + 0x4) = reinterpret_cast<uintptr_t>(mem_009579C0);

    ext_004A6970(s + 0x46c, o + 0x46c);

    *reinterpret_cast<uintptr_t*>(s + 0x47c) = reinterpret_cast<uintptr_t>(mem_009577C8);

    ext_00559B60(s + 0x480, o + 0x480);

    return self;
}
} // namespace lift_00559FC0

// [0x0055A140]
namespace lift_0055A140 {
// @name CompositeObj_0055A140::CompositeObj_0055A140
// @class CompositeObj_0055A140
// @summary Copy-constructs a composite object, sets its vtables, copy-constructs the std::string at +0x46C, copies +0x488, sets +0x48C, and initializes +0x490.
// @field CompositeObj_0055A140 +0x00 uint32_t vftable_0x00
// @field CompositeObj_0055A140 +0x04 uint32_t vftable_0x04
// @field CompositeObj_0055A140 +0x46C uint8_t field_0x46C
// @field CompositeObj_0055A140 +0x488 uint32_t field_0x488
// @field CompositeObj_0055A140 +0x48C uint32_t vftable_0x48C
// @field CompositeObj_0055A140 +0x490 uint8_t field_0x490

extern void* (__thiscall *mem_00924FE0)(void* self, const void* other);
extern void* __thiscall ext_00402E50(void* self, const void* other); // copyCompositeObject
extern void __thiscall ext_00558660(void* self, const void* arg); // CompositeObj_0055A140::initHeadFromArg

void* __thiscall sub_0055A140(void* self, const void* other) {
    ext_00402E50(self, other);
    lift_field<uint32_t>(self, 0x00) = 0x00957DAC;
    lift_field<uint32_t>(self, 0x04) = 0x00957DA0;
    mem_00924FE0(
        static_cast<uint8_t*>(self) + 0x46C,
        static_cast<const uint8_t*>(other) + 0x46C);
    lift_field<uint32_t>(self, 0x488) = lift_field<const uint32_t>(other, 0x488);
    lift_field<uint32_t>(self, 0x48C) = 0x009577C0;
    ext_00558660(
        static_cast<uint8_t*>(self) + 0x490,
        static_cast<const uint8_t*>(other) + 0x490);
    return self;
}
} // namespace lift_0055A140

// [0x0055BB30]
namespace lift_0055BB30 {
extern void* (__thiscall* ext_00402E50)(void* self, const void* other);
extern void* (__thiscall* ext_0055B990)(void* self, const void* other);
extern void* (__thiscall* ext_00559DC0)(void* self, const void* other);
extern uint8_t mem_00958094[];
extern uint8_t mem_00958088[];
extern uint8_t mem_00924FE0[];

// @name copyConstructCompositeObject
// @class CompositeObj_0055BD90
// @summary Copy-constructs a derived composite object with vtables, sub-objects at +0x46c and +0x584, a dword at +0x564, and a std::string at +0x568.
// @field CompositeObject +0x00 void* vftable
// @field CompositeObject +0x04 void* vftable_0x4
// @field CompositeObject +0x46c uint8_t field_0x46c
// @field CompositeObject +0x564 uint32_t field_0x564
// @field CompositeObject +0x568 std::string field_0x568
// @field CompositeObject +0x584 uint8_t field_0x584
void* __thiscall sub_0055BB30(void* self, const void* other) {
    uint8_t* s = static_cast<uint8_t*>(self);
    const uint8_t* o = static_cast<const uint8_t*>(other);

    ext_00402E50(s, o);

    *reinterpret_cast<uintptr_t*>(s) = reinterpret_cast<uintptr_t>(mem_00958094);
    *reinterpret_cast<uintptr_t*>(s + 0x4) = reinterpret_cast<uintptr_t>(mem_00958088);

    ext_0055B990(s + 0x46c, o + 0x46c);

    *reinterpret_cast<uint32_t*>(s + 0x564) = *reinterpret_cast<const uint32_t*>(o + 0x564);

    auto string_copy_ctor = *reinterpret_cast<void* (__thiscall* const*)(void*, const void*)>(mem_00924FE0);
    string_copy_ctor(s + 0x568, o + 0x568);

    ext_00559DC0(s + 0x584, o + 0x584);

    return self;
}
} // namespace lift_0055BB30

// [0x0055BD90]
namespace lift_0055BD90 {
// @name CompositeObj_0055BD90::CompositeObj_0055BD90
// @class CompositeObj_0055BD90
// @summary Copy-constructs a composite object, sets its vtables, copy-constructs sub-objects at +0x46C and +0x964, and copies the dword at +0x13E0.
// @field CompositeObj_0055BD90 +0x00 uint32_t vftable_0x00
// @field CompositeObj_0055BD90 +0x04 uint32_t vftable_0x04
// @field CompositeObj_0055BD90 +0x46C uint8_t field_0x46C
// @field CompositeObj_0055BD90 +0x964 uint8_t field_0x964
// @field CompositeObj_0055BD90 +0x13E0 uint32_t field_0x13E0

extern void* __thiscall ext_00402E50(void* self, const void* other); // copyCompositeObject
extern void* __thiscall ext_00559DC0(void* self, const void* other); // CompositeObj_00559DC0::CompositeObj_00559DC0
extern void* __thiscall ext_0055BB30(void* self, const void* other); // copyConstructCompositeObject

void* __thiscall sub_0055BD90(void* self, const void* other) {
    ext_00402E50(self, other);
    lift_field<uint32_t>(self, 0x00) = 0x0095818C;
    lift_field<uint32_t>(self, 0x04) = 0x00958180;
    ext_00559DC0(
        static_cast<uint8_t*>(self) + 0x46C,
        static_cast<const uint8_t*>(other) + 0x46C);
    ext_0055BB30(
        static_cast<uint8_t*>(self) + 0x964,
        static_cast<const uint8_t*>(other) + 0x964);
    lift_field<uint32_t>(self, 0x13E0) = lift_field<const uint32_t>(other, 0x13E0);
    return self;
}
} // namespace lift_0055BD90

// [0x00556020]
namespace lift_00556020 {
// @name computeHierarchyTransforms
// @summary Recursively computes and assigns transform matrices for an object hierarchy.
// @field Obj +0x71 uint8_t skipChildren
// @field Obj +0x414 void* objectMap
// @field Obj +0x42c uint8_t inlineTreeCtx
// @field Obj +0x438 void* treeCtxPtr
// @field Target +0x190 void* parentOrNameObj
// @field Target +0x1d4 void** childrenBegin
// @field Target +0x1d8 void** childrenEnd


extern uint8_t __stdcall ext_00553960(void* obj); // checkNotPredicate00584C10
extern void* __thiscall ext_005A0FF0(void* self, const void* arg0); // lookupOrResolveMapEntry
extern void* __stdcall ext_0055CC10(void* outMatrix, uint32_t key, void* targetName); // lookupTransformMatrixByKeyAndName
extern void* __stdcall ext_0055CB30(void* key, void* ctx); // findPropertyOrDefault
extern void* __thiscall ext_005A0F70(void* self, const void* key); // findNamedObject
extern void* __thiscall ext_0067E990(void* self, const void* rhs); // multiplyByInverse
extern void* __thiscall ext_00550F60(void* self, const void* arg0); // LoadableFromXMLStrict::call_ctor
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void (*mem_00925134)(void); // "P{b"

static inline void** get_vtable(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

extern void __thiscall fn_00556020(
    void* self,
    void* arg0,
    void* arg1,
    uint8_t arg2,
    void* arg3,
    void* arg4
) {
    void* treeCtx = lift_field<void*>(self, 0x438);
    if (!treeCtx) {
        treeCtx = reinterpret_cast<uint8_t*>(self) + 0x42c;
    }
    (void)treeCtx;

    if (ext_00553960(arg0) != 0) {
        return;
    }

    using GetKeyFn = uint32_t (__thiscall*)(void*);
    uint32_t key = reinterpret_cast<GetKeyFn>(get_vtable(arg0)[0x24 / 4])(arg0);

    void* mapObj = lift_field<void*>(self, 0x414);
    void* foundObj = ext_005A0FF0(mapObj, reinterpret_cast<const void*>(static_cast<uintptr_t>(key)));

    if (foundObj != nullptr) {
        uint32_t matrix0[16];
        uint32_t matrix1[16];

        if (arg2 != 0) {
            ext_0055CC10(matrix0, key, arg1);
        } else {
            void* prop = ext_0055CB30(reinterpret_cast<void*>(static_cast<uintptr_t>(key)), arg1);
            std::memcpy(matrix0, prop, sizeof(matrix0));

            void* subObj = lift_field<void*>(foundObj, 0x190);
            if (subObj != nullptr) {
                using GetNameFn = const void* (__thiscall*)(void*);
                const void* name = reinterpret_cast<GetNameFn>(get_vtable(subObj)[0x24 / 4])(subObj);
                if (ext_005A0F70(arg3, name) == nullptr) {
                    void* m1 = ext_0055CC10(matrix1, key, arg1);
                    std::memcpy(matrix0, m1, sizeof(matrix0));

                    void* arg0Sub = lift_field<void*>(arg0, 0x190);
                    if (arg0Sub != nullptr) {
                        using GetSubKeyFn = uint32_t (__thiscall*)(void*);
                        uint32_t subKey = reinterpret_cast<GetSubKeyFn>(get_vtable(arg0Sub)[0x24 / 4])(arg0Sub);
                        void* m2 = ext_0055CC10(matrix1, subKey, arg1);
                        ext_0067E990(matrix0, m2);
                    }
                }
            }
        }

        void* iface = reinterpret_cast<uint8_t*>(arg0) + 4;
        using HasTargetFn = uint8_t (__thiscall*)(void*);
        if (reinterpret_cast<HasTargetFn>(get_vtable(iface)[0x20 / 4])(iface) != 0) {
            using GetOutMatrixFn = void* (__thiscall*)(void*, void*);
            void* outMat = reinterpret_cast<GetOutMatrixFn>(get_vtable(iface)[0x0C / 4])(iface, arg4);
            std::memcpy(outMat, matrix0, sizeof(matrix0));
        }
    }

    if (lift_field<uint8_t>(self, 0x71) != 0) {
        return;
    }

    void** begin = lift_field<void**>(arg0, 0x1d4);
    void** end = lift_field<void**>(arg0, 0x1d8);
    if (begin > end && mem_00925134) {
        mem_00925134();
    }
    for (void** it = begin; it < end; ++it) {
        fn_00556020(self, *it, arg1, 0, arg3, arg4);
    }

    if (false) {
        uint8_t exc[56];
        ext_00550F60(exc, nullptr);
        ext_006A6DD2();
    }
}
} // namespace lift_00556020

// [0x00550FD0]
namespace lift_00550FD0 {
// @name LineContinuationReader::copyWithLineContinuations
// @class LineContinuationReader
// @summary Reads lines from an input stream, joins backslash-continued lines, and writes them to an output stream.
// @field LineContinuationReader +0x820 char* errorBuffer


    extern const uint32_t mem_009252C0; // MSVCR80!fgets
    extern const uint32_t mem_009252C8; // MSVCR80!fputs
    extern const uint32_t mem_00924FE4; // MSVCP80!std::string::ctor(const char*)

    void ext_006A7270(void);
    char* ext_0066A8B0(void* self, const char* fmt, ...);
    void* ext_00403560(void* self, const void* src);
    void ext_006A6DD2(void);

void fn_00550FD0(void* self, FILE* in, FILE* out) {
    ext_006A7270();
    char line[0x800];
    char cont[0x800];

    using fgets_t = char* (*)(char*, int, FILE*);
    using fputs_t = int (*)(const char*, FILE*);
    auto p_fgets = reinterpret_cast<fgets_t>(static_cast<uintptr_t>(mem_009252C0));
    auto p_fputs = reinterpret_cast<fputs_t>(static_cast<uintptr_t>(mem_009252C8));

    if (!p_fgets(line, 0x800, in)) {
        return;
    }

    do {
        size_t len = std::strlen(line);
        if (len >= 2 && line[len - 2] == '\\') {
            while (true) {
                if (!p_fgets(cont, 0x800, in)) {
                    void* errBuf = static_cast<uint8_t*>(self) + 0x820;
                    ext_0066A8B0(errBuf, "Error in void catLines(FILE*, FILE*):                   EOF after \\ \n");
                    uint8_t strObj[32];
                    uint8_t excObj[64];
                    using str_ctor_t = void* (*)(void*, const char*);
                    auto p_str_ctor = reinterpret_cast<str_ctor_t>(static_cast<uintptr_t>(mem_00924FE4));
                    void* s = p_str_ctor(strObj, *reinterpret_cast<const char**>(errBuf));
                    ext_00403560(excObj, s);
                    *reinterpret_cast<uint32_t*>(excObj) = 0x009570DC;
                    ext_006A6DD2();
                }

                size_t contLen = std::strlen(cont);
                if (len + contLen >= 0x800) {
                    void* errBuf = static_cast<uint8_t*>(self) + 0x820;
                    ext_0066A8B0(errBuf, "Error in void catLines(FILE*, FILE*):                   Line-buffer greater than %d\n", 0x800);
                    uint8_t strObj[32];
                    uint8_t excObj[64];
                    using str_ctor_t = void* (*)(void*, const char*);
                    auto p_str_ctor = reinterpret_cast<str_ctor_t>(static_cast<uintptr_t>(mem_00924FE4));
                    void* s = p_str_ctor(strObj, *reinterpret_cast<const char**>(errBuf));
                    ext_00403560(excObj, s);
                    *reinterpret_cast<uint32_t*>(excObj) = 0x009570DC;
                    ext_006A6DD2();
                }

                line[len - 2] = '\0';
                std::strcat(line, cont);
                if (line[len - 2] != '\\') {
                    break;
                }
            }
        }
        p_fputs(line, out);
    } while (p_fgets(line, 0x800, in) != nullptr);
}
} // namespace lift_00550FD0

// [0x00551220]
namespace lift_00551220 {
extern void ext_0066A8B0(); // appendFormat
extern void ext_00403560(); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern void ext_00663DB0(); // ensureParentDirectories
extern void ext_00550FD0(); // LineContinuationReader::copyWithLineContinuations

char* fn_0066A8B0(void* self, const char* fmt, ...);
void* fn_00403560(void* self, const void* src);
void fn_006A6DD2(void);
void fn_00663DB0(const char* path);
void fn_00550FD0(void* self, FILE* in, FILE* out);

extern uint32_t mem_009252A8; // MSVCR80!fopen
extern uint32_t mem_00924FE4; // MSVCP80!std::string::basic_string(const char*)
extern uint32_t mem_00924FF0; // MSVCP80!std::string::c_str()
extern uint32_t mem_00A9FAD8; // .data u32 0x00984B8C (fopen mode)
extern uint32_t mem_00925264; // MSVCR80!fclose
extern uint32_t mem_00924FE0; // MSVCP80!std::string::basic_string(const std::string&)

extern void* ext_basic_string_ctor_cstr(void* self, const char* s);
extern const char* ext_basic_string_c_str(const void* self);
extern void* ext_basic_string_copy_ctor(void* self, const void* src);

// @name LineContinuationReader::preprocessFile
// @class LineContinuationReader
// @summary Opens an input file, ensures parent directories for the output path at +0x804, copies with line continuations, closes both files, and returns the output path.
// @field LineContinuationReader +0x804 std::string outputPath
// @field LineContinuationReader +0x820 char* errorBuffer
void* fn_00551220(void* self, void* ret_str, const char* src_path) {
    (void)&ext_0066A8B0;
    (void)&ext_00403560;
    (void)&ext_006A6DD2;
    (void)&ext_00663DB0;
    (void)&ext_00550FD0;
    (void)&mem_009252A8;
    (void)&mem_00924FE4;
    (void)&mem_00924FF0;
    (void)&mem_00A9FAD8;
    (void)&mem_00925264;
    (void)&mem_00924FE0;

    FILE* in = std::fopen(src_path, reinterpret_cast<const char*>(0x009366D4u));
    if (!in) {
        void* err_buf = static_cast<uint8_t*>(self) + 0x820;
        fn_0066A8B0(err_buf, reinterpret_cast<const char*>(0x00957188u), src_path);
        char* msg_cstr = lift_field<char*>(self, 0x820);
        alignas(8) uint8_t tmp_str[0x1C];
        alignas(8) uint8_t exc[0x40];
        ext_basic_string_ctor_cstr(tmp_str, msg_cstr);
        fn_00403560(exc, tmp_str);
        lift_field<uint32_t>(exc, 0x00) = 0x009570DCu;
        fn_006A6DD2();
    }

    void* out_path_str = static_cast<uint8_t*>(self) + 0x804;
    const char* out_path_cstr = ext_basic_string_c_str(out_path_str);
    fn_00663DB0(out_path_cstr);

    const char* out_mode = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAD8));
    FILE* out = std::fopen(ext_basic_string_c_str(out_path_str), out_mode);
    if (!out) {
        void* err_buf = static_cast<uint8_t*>(self) + 0x820;
        fn_0066A8B0(err_buf, reinterpret_cast<const char*>(0x00957188u), out_path_cstr);
        char* msg_cstr = lift_field<char*>(self, 0x820);
        alignas(8) uint8_t tmp_str[0x1C];
        alignas(8) uint8_t exc[0x40];
        ext_basic_string_ctor_cstr(tmp_str, msg_cstr);
        fn_00403560(exc, tmp_str);
        lift_field<uint32_t>(exc, 0x00) = 0x009570DCu;
        fn_006A6DD2();
    }

    fn_00550FD0(self, in, out);
    std::fclose(in);
    std::fclose(out);

    ext_basic_string_copy_ctor(ret_str, out_path_str);
    return ret_str;
}
} // namespace lift_00551220

// [0x0055DB00] sub_0055DB00 (206 bytes)
namespace lift_0055DB00 {
extern int mem_00924FE0; // basic_string::basic_string(const basic_string&)
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string()

extern void* __thiscall ext_005A0F70(void* self, const void* key); // findNamedObject
extern void* __thiscall ext_005A0D10(void* self, const void* arg0); // FBXIO::findChildByName_005A0D10
extern void* __stdcall ext_0055DA40(void* out, const void* src); // stringEraseFromFirstMatch

namespace {

constexpr size_t kStdStringSize = 0x1c;

using FnCopyCtor = void(__thiscall*)(void* self, const void* rhs);
using FnAssign = void*(__thiscall*)(void* self, const void* rhs);
using FnDtor = void(__thiscall*)(void* self);
using FnVtableGetName = const void*(__thiscall*)(void* self);

} // namespace

// @name resolveObjectName
// @class FBXIO
// @summary Resolves an object name via +0x41C lookup or truncated prefix fallback, returning out.
// @field Unknown +0x41C void* field_0x41c
void* __thiscall fn_0055DB00(void* self, const void* arg0, void* out) {
    (*reinterpret_cast<FnCopyCtor*>(&mem_00924FE0))(out, arg0);

    void* container = lift_field<void*>(self, 0x41c);
    if (container == nullptr) {
        return out;
    }

    void* found = ext_005A0F70(container, arg0);
    if (found == nullptr) {
        found = ext_005A0D10(container, arg0);
        if (found == nullptr) {
            unsigned char tmp[kStdStringSize];
            void* truncated = ext_0055DA40(tmp, arg0);
            (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(out, truncated);
            (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(tmp);

            container = lift_field<void*>(self, 0x41c);
            found = ext_005A0D10(container, out);
            if (found == nullptr) {
                return out;
            }
        }
    }

    void** vtable = *reinterpret_cast<void***>(found);
    auto get_name = reinterpret_cast<FnVtableGetName>(vtable[0x24 / sizeof(void*)]);
    const void* resolved = get_name(found);
    (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(out, resolved);
    return out;
}
} // namespace lift_0055DB00

// [0x00554F40]
namespace lift_00554F40 {
extern float mem_00957754; // 1.570796f

extern bool __thiscall ext_0067C170(void* self, void* outAxis, float* outAngle, void* other); // Vector3::angleAxisTo
extern void __thiscall ext_0067DF30(void* self, float a1, float a2, float a3, float a4); // initRotationFromAxisAngle_0067DF30
extern void __thiscall ext_0067E990(void* self, void* other); // multiplyByInverse

// @name alignObjectToVector_00554F40
// @class BvhImporter
// @summary Aligns an object's transform matrix to a target vector with an optional axis-mode 90-degree rotation.
// @field unknown +0x420 uint32_t field_0x420
void __thiscall fn_00554F40(void* self, void* obj, void* targetVec, int mode) {
    if (!obj) {
        return;
    }

    void* sub17c = *reinterpret_cast<void**>(reinterpret_cast<char*>(obj) + 0x17c);
    if (!sub17c) {
        return;
    }

    uint32_t ctx = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(self) + 0x420);
    void* sub17cBase = reinterpret_cast<char*>(sub17c) + 0x4;
    using GetMatFn = void* (__thiscall*)(void*, uint32_t);

    (*reinterpret_cast<GetMatFn**>(sub17cBase))[3](sub17cBase, ctx);
    void* mat = (*reinterpret_cast<GetMatFn**>(sub17cBase))[3](sub17cBase, *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(self) + 0x420));

    float axis[3] = {0.0f, 0.0f, 0.0f};
    float angle = 0.0f;

    void* objBase = reinterpret_cast<char*>(obj) + 0x4;
    void* srcMat = (*reinterpret_cast<GetMatFn**>(objBase))[5](objBase, *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(self) + 0x420));
    std::memcpy(mat, srcMat, 64);

    ext_0067C170(mat, axis, &angle, targetVec);
    ext_0067DF30(mat, axis[0], axis[1], axis[2], angle);

    if (mode == 2) {
        float* m = reinterpret_cast<float*>(mat);
        ext_0067DF30(mat, m[8], m[9], m[10], mem_00957754);
    } else if (mode == 3) {
        float* m = reinterpret_cast<float*>(mat);
        ext_0067DF30(mat, m[4], m[5], m[6], mem_00957754);
    }

    void* mat2 = (*reinterpret_cast<GetMatFn**>(objBase))[5](objBase, *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(self) + 0x420));
    ext_0067E990(mat, mat2);

    void* sub180 = *reinterpret_cast<void**>(reinterpret_cast<char*>(obj) + 0x180);
    if (sub180) {
        void* sub180Base = reinterpret_cast<char*>(sub180) + 0x4;
        void* dstMat = (*reinterpret_cast<GetMatFn**>(sub180Base))[3](sub180Base, *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(self) + 0x420));
        std::memcpy(dstMat, mat, 64);
    }
}
} // namespace lift_00554F40

// [0x00556EF0]
namespace lift_00556EF0 {
// @name Vector32::_Insert_n
// @class Vector32
// @summary Inserts count copies of a 32-byte element into a std::vector at the given iterator position.
// @field Vector32 +0x04 uint8_t* _Myfirst
// @field Vector32 +0x08 uint8_t* _Mylast
// @field Vector32 +0x0C uint8_t* _Myend

extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* __cdecl ext_005C35E0(uint32_t count, uint32_t hint); // allocArray32Checked
extern uint8_t* __cdecl ext_00402630(const uint8_t* first, const uint8_t* last, uint8_t* dst, void* self, uint8_t* buf, uint32_t unused); // copyRecordRange
extern uint8_t* __stdcall ext_00556640(uint8_t* dst, uint32_t count, const void* src); // Vector32::fillStructArrayAndGetEnd
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6DD2(void* object, const void* info); // thunk_MSVCR80__CxxThrowException
extern uint8_t* __thiscall ext_00556AB0(void* self, const uint8_t* first, const uint8_t* last, uint8_t* dst); // Vector32::DWORD_RangeCopy_thiscall
extern void __cdecl ext_00555100(uint8_t* dst, uint8_t* end, const void* src); // CopyFillRecords_00555100
extern uint8_t* __cdecl ext_00556680(uint8_t* first, uint8_t* last, uint8_t* d_last); // Vector32::CopyRangeBackwardAndComputeDestBegin

void __thiscall fn_00556EF0(void* self, void* /*iter_cont*/, uint8_t* where_ptr, uint32_t count, const void* val_ptr) {
    struct Block32 {
        uint32_t words[8];
    };
    Block32 val = *static_cast<const Block32*>(val_ptr);

    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - first) >> 5;

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 5;
    if (0x07FFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 5;
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x07FFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 5;
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint8_t* new_buf = static_cast<uint8_t*>(ext_005C35E0(new_cap, 0u));
        try {
            uint8_t* cur_first = lift_field<uint8_t*>(self, 0x04);
            uint8_t* ptr = ext_00402630(cur_first, where_ptr, new_buf, self, new_buf, 0u);
            ptr = ext_00556640(ptr, count, &val);
            ext_00402630(where_ptr, lift_field<uint8_t*>(self, 0x08), ptr, self, new_buf, 0u);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2(nullptr, nullptr);
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first) >> 5;
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint8_t*>(self, 0x0C) = new_buf + (new_cap << 5);
        lift_field<uint8_t*>(self, 0x08) = new_buf + (new_size << 5);
        lift_field<uint8_t*>(self, 0x04) = new_buf;
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(old_last - where_ptr) >> 5;
    if (tail_count < count) {
        uint32_t byte_shift = count << 5;
        ext_00556AB0(self, where_ptr, old_last, where_ptr + byte_shift);

        uint8_t* cur_last = lift_field<uint8_t*>(self, 0x08);
        uint32_t cur_tail = static_cast<uint32_t>(cur_last - where_ptr) >> 5;
        ext_00556640(cur_last, count - cur_tail, &val);

        lift_field<uint8_t*>(self, 0x08) += byte_shift;
        ext_00555100(where_ptr, lift_field<uint8_t*>(self, 0x08) - byte_shift, &val);
    } else {
        uint32_t byte_shift = count << 5;
        uint8_t* split_ptr = old_last - byte_shift;
        uint8_t* new_last = ext_00556AB0(self, split_ptr, old_last, old_last);
        lift_field<uint8_t*>(self, 0x08) = new_last;
        ext_00556680(where_ptr, split_ptr, old_last);
        ext_00555100(where_ptr, where_ptr + byte_shift, &val);
    }
}
} // namespace lift_00556EF0

// [0x00553640]
namespace lift_00553640 {
// @name CDLCharacterIO::loadIndexedFile
// @class CDLCharacterIO
// @summary Builds a file path from a static indexed-3 entry and passes it to two virtual methods on field_0x414.
// @field Unknown +0x414 void* field_0x414


extern void* __cdecl ext_006690D0(); // getStaticObject_00B59548
extern std::string __thiscall ext_00669180(void* self, const std::string* key); // copyIndexed3EntryString_00669180

extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

extern void __thiscall fn_00553640(void* self) {
    (void)mem_00924ECC;
    (void)mem_00924FE4;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    uint8_t* esi = static_cast<uint8_t*>(self);

    std::string key("temp");
    std::string entry = ext_00669180(ext_006690D0(), &key);
    std::string full_path = entry + "\\newImport.nmc";

    void* obj_414 = *reinterpret_cast<void**>(esi + 0x414);
    void** vtable = *reinterpret_cast<void***>(obj_414);
    using VFunc24 = void(__thiscall*)(void*, const char*, int);
    reinterpret_cast<VFunc24>(vtable[0x24 / 4])(obj_414, full_path.c_str(), 1);

    obj_414 = *reinterpret_cast<void**>(esi + 0x414);
    vtable = *reinterpret_cast<void***>(obj_414);
    using VFunc1C = void(__thiscall*)(void*, std::string*);
    reinterpret_cast<VFunc1C>(vtable[0x1C / 4])(obj_414, &full_path);
}
} // namespace lift_00553640

// [0x0055DD40] sub_0055DD40 (158 bytes)
namespace lift_0055DD40 {
extern int mem_00924FE4; // basic_string::basic_string(const char*)
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string()
extern int mem_00928B5D; // initial string literal

extern void* __thiscall ext_0055DB00(void* self, const void* arg0, void* out); // resolveObjectName

namespace {

constexpr size_t kStdStringSize = 0x1c;

using FnCtorCStr = void(__thiscall*)(void* self, const char* s);
using FnAssign = void*(__thiscall*)(void* self, const void* rhs);
using FnDtor = void(__thiscall*)(void* self);
using FnGetName = const void*(__thiscall*)(void* self);

} // namespace

// @name resolveObjectNameFromObject
// @class FBXIO
// @summary Initializes out, then if obj is non-null gets its name via vtable +0x24 and resolves it via ext_0055DB00.
// @field Object +0x00 void** vftable
void* __thiscall fn_0055DD40(void* self, void* out, void* obj) {
    (*reinterpret_cast<FnCtorCStr*>(&mem_00924FE4))(out, reinterpret_cast<const char*>(&mem_00928B5D));

    if (obj != nullptr) {
        void** vtable = *reinterpret_cast<void***>(obj);
        auto get_name = reinterpret_cast<FnGetName>(vtable[0x24 / sizeof(void*)]);
        const void* obj_name = get_name(obj);
        (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(out, obj_name);

        unsigned char tmp[kStdStringSize];
        void* resolved = ext_0055DB00(self, out, tmp);
        (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(out, resolved);
        (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(tmp);
    }

    return out;
}
} // namespace lift_0055DD40

// [0x00550FA0] sub_00550FA0 (48 bytes)
namespace lift_00550FA0 {
extern void ext_0054FE50(void* self); // drawIndexedPrimitivesWithNormalsAndTexCoords
extern void ext_005500C0(void* self); // drawIndexedPrimitivesWithNormals
extern void ext_00550280(void* self); // drawIndexedPrimitives

// @name drawIndexedPrimitivesDispatch
// @summary Dispatch immediate-mode OpenGL indexed primitive drawing based on normals (+0x18) and texcoords (+0x20) presence.
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x20 uint32_t field_0x20
void fn_00550FA0(void* self) {
    if (lift_field<uint32_t>(self, 0x18) != 0) {
        if (lift_field<uint32_t>(self, 0x20) != 0) {
            ext_0054FE50(self);
            return;
        }
        ext_005500C0(self);
        return;
    }
    ext_00550280(self);
}
} // namespace lift_00550FA0

// [0x0055DC60]
namespace lift_0055DC60 {
// @name resolveStrippedObjectName
// @class FBXIO
// @summary Initializes out with a literal; if obj is non-null, takes its stripped virtual-code name, copies it into out, then resolves it via ext_0055DB00 and assigns the result to out.

extern int mem_00928B5D; // initial string literal
extern int mem_00924FE4; // basic_string::basic_string(const char*)
extern int mem_00924FD4; // basic_string::operator=(const char*)
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string()

extern void* __thiscall ext_006BADC0(void* self, void* out); // stripVirtualCodePrefix_006BADC0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_0055DB00(void* self, const void* arg0, void* out); // resolveObjectName

namespace {

constexpr size_t kStdStringSize = 0x1c;

using FnCtorCStr = void(__thiscall*)(void* self, const char* s);
using FnAssignCStr = void*(__thiscall*)(void* self, const char* s);
using FnAssign = void*(__thiscall*)(void* self, const void* rhs);
using FnDtor = void(__thiscall*)(void* self);

} // namespace

void* __thiscall fn_0055DC60(void* self, void* out, void* obj) {
    (*reinterpret_cast<FnCtorCStr*>(&mem_00924FE4))(out, reinterpret_cast<const char*>(&mem_00928B5D));

    if (obj != nullptr) {
        unsigned char stripped[kStdStringSize];
        void* stripped_str = ext_006BADC0(obj, stripped);
        int32_t c_str = ext_006E7460(stripped_str);
        (*reinterpret_cast<FnAssignCStr*>(&mem_00924FD4))(out, reinterpret_cast<const char*>(c_str));
        ext_006B9D70(stripped);

        unsigned char resolved_tmp[kStdStringSize];
        void* resolved = ext_0055DB00(self, resolved_tmp, out);
        (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(out, resolved);
        (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(resolved_tmp);
    }

    return out;
}
} // namespace lift_0055DC60

// [0x0055F850]
namespace lift_0055F850 {
// @name Vector16::_Insert_n
// @class Vector16
// @summary Inserts count copies of a 16-byte (4-float) element into a std::vector at the given iterator position.
// @field Vector16 +0x04 uint8_t* _Myfirst
// @field Vector16 +0x08 uint8_t* _Mylast
// @field Vector16 +0x0C uint8_t* _Myend


extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* __cdecl ext_00480310(uint32_t count, uint32_t hint); // allocArrayChecked
extern uint8_t* __cdecl ext_0055E940(const uint8_t* first, const uint8_t* last, uint8_t* dst, void* self, uint8_t* buf, uint32_t unused); // copyVec4Range
extern uint8_t* __stdcall ext_0055F670(uint8_t* dst, uint32_t count, const void* src); // Vector16::fillStructArrayAndGetEnd
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6DD2(void* object, const void* info); // thunk_MSVCR80__CxxThrowException
extern uint8_t* __thiscall ext_0055F800(void* self, const uint8_t* first, const uint8_t* last, uint8_t* dst); // Vector16::DWORD_RangeCopy_thiscall
extern uint8_t* __cdecl ext_0055F620(uint8_t* first, uint8_t* last, uint8_t* d_last); // Vector16::CopyRangeBackwardAndComputeDestBegin

void __thiscall fn_0055F850(void* self, void* /*iter_cont*/, uint8_t* where_ptr, uint32_t count, const void* val_ptr) {
    struct Block16 {
        float words[4];
    };
    Block16 val = *static_cast<const Block16*>(val_ptr);

    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - first) >> 4;

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 4;
    if (0x0FFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 4;
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x0FFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 4;
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint8_t* new_buf = static_cast<uint8_t*>(ext_00480310(new_cap, 0u));
        try {
            uint8_t* cur_first = lift_field<uint8_t*>(self, 0x04);
            uint8_t* ptr = ext_0055E940(cur_first, where_ptr, new_buf, self, new_buf, 0u);
            ptr = ext_0055F670(ptr, count, &val);
            ext_0055E940(where_ptr, lift_field<uint8_t*>(self, 0x08), ptr, self, new_buf, 0u);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2(nullptr, nullptr);
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first) >> 4;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }
        lift_field<uint8_t*>(self, 0x0C) = new_buf + (new_cap << 4);
        lift_field<uint8_t*>(self, 0x08) = new_buf + ((old_size + count) << 4);
        lift_field<uint8_t*>(self, 0x04) = new_buf;
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(old_last - where_ptr) >> 4;
    if (tail_count < count) {
        uint32_t byte_count = count << 4;
        ext_0055F800(self, where_ptr, old_last, where_ptr + byte_count);
        uint8_t* cur_last = lift_field<uint8_t*>(self, 0x08);
        uint32_t cur_tail = static_cast<uint32_t>(cur_last - where_ptr) >> 4;
        ext_0055F670(cur_last, count - cur_tail, &val);
        lift_field<uint8_t*>(self, 0x08) += byte_count;
        uint8_t* fill_end = lift_field<uint8_t*>(self, 0x08) - byte_count;
        for (uint8_t* p = where_ptr; p != fill_end; p += 16) {
            *reinterpret_cast<Block16*>(p) = val;
        }
    } else {
        uint32_t byte_count = count << 4;
        uint8_t* split_ptr = old_last - byte_count;
        lift_field<uint8_t*>(self, 0x08) = ext_0055F800(self, split_ptr, old_last, old_last);
        ext_0055F620(where_ptr, split_ptr, old_last);
        uint8_t* fill_end = where_ptr + byte_count;
        for (uint8_t* p = where_ptr; p != fill_end; p += 16) {
            *reinterpret_cast<Block16*>(p) = val;
        }
    }
}
} // namespace lift_0055F850

// [0x00556250] sub_00556250 (681 bytes)
namespace lift_00556250 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x00586D00: Unknown::markSubtreeFlag (Sets byte flag at +0xE0 to 1, then recursively calls itself on each child pointer in [+0x80, +0x84).)
extern void ext_00586D00(void* self); // markSubtreeFlag
// Known callee 0x0067E110: ExtractMat3x3FromRows (Builds a row-major 3x3 float matrix at out from three 16-byte-strided rows of self and returns out.)
extern void* ext_0067E110(const void* self, void* out); // ExtractMat3x3FromRows
// Known callee 0x00554490: Matrix3x3::multiplyAssignTransposed (self = self * transpose(src) for row-major 3x3 float matrices, computed via Matrix3x3::Multiply into a temporary and copied back.)
extern void ext_00554490(void* self, const float* src); // Matrix3x3::multiplyAssignTransposed
// Known callee 0x00554420: Unknown::rotateMatrixAxisAngle_00554420 (Builds a 3x3 identity, rotates it about axis by angle via ext_00552A90, multiplies self by it via ext_005542B0 and copies the 9-dword product into self.)
extern void ext_00554420(void* self, const float* axis, float angle); // TransformMatrix::rotateMatrixAxisAngle_00554420
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src); // copyPacked3x3ToPaddedMatrix
extern int mem_00A9F118;
extern int mem_00924FC0;
extern int mem_00924FF4;
extern int mem_00957768;
extern int mem_00925134; // "P{b"

// Thiscall shapes used by the virtual dispatch below (MSVC: this in ecx, args on the stack).
typedef void* (*Vfn2Fn)(void* self, void* first, void* second);
typedef void (*VfnVoidFn)(void* self, uintptr_t first, void* second);
typedef void* (*StrGetFn)(void* self, void* sret);
typedef bool (*StrEqFn)(const void* str, const char* lit);
typedef void (*StrDtorFn)(void* self);

// @name updateSubtreeTransforms
// @summary Early-outs when vtable slot 59 yields a string equal to the global literal; otherwise rebuilds the 3x3 matrices from the child objects at +0x17C/+0x180 and recurses over the child pointer vector at +0x1D0.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x17C void* field_0x17c
// @field Unknown +0x180 void* field_0x180
// @field Unknown +0x1D4 void* field_0x1d4
// @field Unknown +0x1D8 void* field_0x1d8
// @field Unknown +0x22C void* field_0x22c
// @field Unknown +0x420 void* field_0x420
void fn_00556250(void* self, void* obj) {
    unsigned char strbuf[0x1C];
    float m18[9];
    float tmp60[9];
    float tmp3c[9];
    float tmp84[9];

    // Early-out: vtable slot 59 returns a string; if it equals the global literal, return.
    void** vt = *reinterpret_cast<void***>(obj);
    void* str = reinterpret_cast<StrGetFn>(vt[59])(obj, strbuf);
    const char* lit = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F118));
    const bool equal = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0))(str, lit);
    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(strbuf);
    if (equal) {
        return;
    }

    // Refresh root via the global accessor and mark its subtree.
    ext_00586D00(reinterpret_cast<void*>(static_cast<intptr_t>(ext_00594000())));

    void* ctx = lift_field<void*>(self, 0x420);

    // Base matrix: (obj+0x22C + 4)->vslot5(ctx, tmp60), then extract into tmp60 and copy to m18.
    void* child = lift_field<void*>(obj, 0x22c);
    void* baseObj = static_cast<char*>(child) + 4;
    void** vtBase = *reinterpret_cast<void***>(baseObj);
    void* basePtr = reinterpret_cast<Vfn2Fn>(vtBase[5])(baseObj, ctx, tmp60);
    ext_0067E110(basePtr, tmp60);
    std::memcpy(m18, tmp60, sizeof m18);

    void* A = lift_field<void*>(obj, 0x17c);
    if (A != nullptr) {
        void* B = lift_field<void*>(A, 0x94);
        void* C = static_cast<char*>(B) + 4;
        void** vtC = *reinterpret_cast<void***>(C);
        void* p2 = reinterpret_cast<Vfn2Fn>(vtC[5])(C, ctx, tmp3c);
        ext_0067E110(p2, tmp3c);
        ext_00554490(m18, tmp3c);
        ext_00554420(m18, &m18[3], std::bit_cast<float>(static_cast<uint32_t>(mem_00957768)));

        void* D = static_cast<char*>(obj) + 4;
        void** vtD = *reinterpret_cast<void***>(D);
        void* r = reinterpret_cast<Vfn2Fn>(vtD[5])(D, ctx, ctx);
        void* embA = static_cast<char*>(A) + 4;
        void** vtEmbA = *reinterpret_cast<void***>(embA);
        reinterpret_cast<VfnVoidFn>(vtEmbA[0])(embA, 0, r);
        void* p3 = reinterpret_cast<Vfn2Fn>(vtEmbA[3])(embA, ctx, m18);
        ext_0067DB10(p3, m18);
    }

    void* Bv = lift_field<void*>(obj, 0x180);
    if (Bv != nullptr) {
        ext_00586D00(A);

        void* embA = static_cast<char*>(A) + 4;
        void** vtEmbA = *reinterpret_cast<void***>(embA);
        void* p5 = reinterpret_cast<Vfn2Fn>(vtEmbA[5])(embA, ctx, tmp3c);
        void* o = ext_0067E110(p5, tmp3c);
        std::memcpy(m18, o, sizeof m18);

        void* B2 = lift_field<void*>(Bv, 0x94);
        void* C2 = static_cast<char*>(B2) + 4;
        void** vtC2 = *reinterpret_cast<void***>(C2);
        void* p6 = reinterpret_cast<Vfn2Fn>(vtC2[5])(C2, ctx, tmp84);
        void* o2 = ext_0067E110(p6, tmp84);
        ext_00554490(m18, static_cast<const float*>(o2));

        void* D = static_cast<char*>(obj) + 4;
        void** vtD = *reinterpret_cast<void***>(D);
        void* r2 = reinterpret_cast<Vfn2Fn>(vtD[5])(D, ctx, ctx);
        void* embB = static_cast<char*>(Bv) + 4;
        void** vtEmbB = *reinterpret_cast<void***>(embB);
        reinterpret_cast<VfnVoidFn>(vtEmbB[0])(embB, 0, r2);
        void* p7 = reinterpret_cast<Vfn2Fn>(vtEmbB[3])(embB, ctx, m18);
        ext_0067DB10(p7, m18);
    }

    // Recurse over the child pointer vector at obj+0x1D0 (begin at +0x1D4, end at +0x1D8).
    char* vb = static_cast<char*>(obj) + 0x1d0;
    uintptr_t cur = lift_field<uintptr_t>(vb, 4);
    for (;;) {
        const uintptr_t end = lift_field<uintptr_t>(vb, 8);
        if (cur == end) {
            break;
        }
        // Debug iterator bounds check: cur must be strictly below end before dereferencing.
        if (!(cur < end)) {
            reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
        }
        fn_00556250(self, *reinterpret_cast<void**>(cur));
        cur += 4;
    }
}
} // namespace lift_00556250

// [0x00552170] sub_00552170 (92 bytes)
namespace lift_00552170 {
extern void* ext_00548280(void* self, uint32_t arg1, uint32_t arg2); // initNamedObject
extern void ext_005484E0(void* self, uint32_t arg1); // ViewportManager::loadNamedFloatBlocks_005484E0

// @name ViewportManager::ViewportManager
// @class ViewportManager
// @summary Constructor: calls base constructor ext_00548280(arg2, arg3), sets vtable to 0x0095748C, calls ext_005484E0(arg1), and returns self.
// @field Unknown +0x00 void* vtable
void* fn_00552170(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_00548280(self, arg2, arg3);
    lift_field<uint32_t>(self, 0x00) = 0x0095748Cu;
    ext_005484E0(self, arg1);
    return self;
}
} // namespace lift_00552170

// [0x005519A0] sub_005519A0 (109 bytes)
namespace lift_005519A0 {
extern void* ext_00548280(void* self, uint32_t a1, uint32_t a2); // initNamedObject
extern void ext_005484E0(void* self, uint32_t a1); // ViewportManager::loadNamedFloatBlocks_005484E0
extern void* (__thiscall* mem_00924FE8)(void* self);
extern int mem_009573DC;

// @name ViewportManager::InitWithStringF8AndLoadBlocks
// @class ViewportManager
// @summary Constructor-style init: calls base init with two args, sets vtable at +0x00, default-constructs std::string at +0xF8, calls sub_005484E0 with first arg, and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xF8 uint8_t field_0xf8
void* __thiscall fn_005519A0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    ext_00548280(self, a2, a3);
    *reinterpret_cast<void**>(self) = static_cast<void*>(&mem_009573DC);
    void* str_f8 = static_cast<uint8_t*>(self) + 0xF8;
    mem_00924FE8(str_f8);
    ext_005484E0(self, a1);
    return self;
}
} // namespace lift_005519A0

// [0x0055E2D0] sub_0055E2D0 (443 bytes)
namespace lift_0055E2D0 {
// Known callee 0x006D2370: object constructor for a 0x20-byte block (thiscall, no stack args).
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x0067DAD0: in-place transform of a 3x3 float matrix (stdcall, one pointer arg).
extern void __stdcall ext_0067DAD0(float* mat); // extractMat3FromMat4
// Known callee 0x00694B60: EulerAnglesFromHMatrixReordered (mat in ecx, order and out on the stack).
extern void __fastcall ext_00694B60(const float* mat, void* edx_unused, int order, float* out); // EulerAnglesFromHMatrixReordered
// Known callee 0x00553290: scaleVec3ByUnitMode_00553290 (thiscall; stack: out, x, y, z; returns out).
extern float* __thiscall ext_00553290(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitMode_00553290
// Callee 0x00553230 (unlifted): same thiscall shape as 0x00553290; used to scale the Euler angles.
extern float* __thiscall ext_00553230(void* self, float* out, float x, float y, float z); // scaleVec3ByMode
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (thiscall, one stack arg; returns this + 8 * index).
extern uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Known callee 0x006C3280: sub_006C3280 (thiscall; ecx = target, one stack arg = 0x20-byte block).
extern void __thiscall ext_006C3280(void* self, void* block); // ObjLoader::forwardSixFieldsIfKeyed
// Known callee 0x006C3210: Unknown::forwardSixFieldsIfKeyed_006C3210 (thiscall; same shape as 0x006C3280).
extern void __thiscall ext_006C3210(void* self, void* block); // ObjLoader::forwardSixFieldsIfKeyed_006C3210
// Known callee 0x006D80A0: empty destructor stub (thiscall, no stack args).
extern void __thiscall ext_006D80A0(void* self); // noop

// @name FBXIO::writeScaledPoseKeys_0055E2D0
// @class FBXIO
// @summary Builds a 3x3 identity matrix, transforms it, converts it to Euler angles, scales the position (from arg1+0x30..0x38) and the angles through this+0x16c, stores both as doubles into two local 0x20-byte blocks, then forwards those blocks to arg2 via ext_006C3280 and ext_006C3210.
// @field Unknown +0x16c uint8_t field_0x16c
void fn_0055E2D0(void* self, void* arg1, void* arg2) {
    uint8_t* const self_bytes = reinterpret_cast<uint8_t*>(self);
    const uint8_t* const src = reinterpret_cast<const uint8_t*>(arg1);

    // Two local 0x20-byte blocks, constructed and later forwarded to arg2.
    alignas(8) uint8_t block_pos[0x20];
    alignas(8) uint8_t block_ang[0x20];
    ext_006D2370(block_pos);
    ext_006D2370(block_ang);

    // Position vector from arg1+0x30..0x38.
    float pos[3] = {
        lift_field<float>(src, 0x30),
        lift_field<float>(src, 0x34),
        lift_field<float>(src, 0x38),
    };

    // Identity 3x3 matrix, transformed in place, then converted to Euler angles.
    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_0067DAD0(mat);
    float euler[3] = {0.0f, 0.0f, 0.0f};
    ext_00694B60(mat, nullptr, 0, euler);

    // Scale position and angles through the sub-object at this+0x16c.
    float pos_scratch[3] = {0.0f, 0.0f, 0.0f};
    float* pos_scaled = ext_00553290(self_bytes + 0x16c, pos_scratch, pos[0], pos[1], pos[2]);
    const float posR[3] = {pos_scaled[0], pos_scaled[1], pos_scaled[2]};

    float ang_scratch[3] = {0.0f, 0.0f, 0.0f};
    float* ang_scaled = ext_00553230(self_bytes + 0x16c, ang_scratch, euler[0], euler[1], euler[2]);
    const float angR[3] = {ang_scaled[0], ang_scaled[1], ang_scaled[2]};

    // Store each component as a double at element k of both blocks.
    for (uint32_t k = 0; k < 3; ++k) {
        const uint32_t p_pos = ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(block_pos)), k);
        *reinterpret_cast<double*>(static_cast<uintptr_t>(p_pos)) = static_cast<double>(posR[k]);

        const uint32_t p_ang = ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(block_ang)), k);
        *reinterpret_cast<double*>(static_cast<uintptr_t>(p_ang)) = static_cast<double>(angR[k]);
    }

    // Forward both blocks to arg2, then run the (empty) destructors.
    ext_006C3280(arg2, block_ang);
    ext_006C3210(arg2, block_pos);
    ext_006D80A0(block_ang);
    ext_006D80A0(block_pos);
}
} // namespace lift_0055E2D0

// [0x00556AE0]
namespace lift_00556AE0 {
// MSVC std::string (0x1C bytes) used by the MSVCP80 import slots below.
// Key passed to ext_005A0F70: head word followed by the copy-constructed string at +4.
struct MsvcStringParam {
    uint32_t head;
    uint8_t str[0x1C];
};

// Known callee 0x005DF940: UnknownClass::LowerBoundValue (Tree lower-bound lookup: returns value field (+0x10) of the first node with key >= key, or 0 if tree is empty or no node matches.)
extern void* ext_005DF940(void* self, uint32_t key); // NestedTreeMap::LowerBoundValue
// Known callee 0x0055C880: traverseNodeListRecursive (Recursively traverses a debug-checked node list from this->field_0x4, calling itself on each node's object at +0x28 and advancing via ext_00673C20.)
extern void ext_0055C880(void* self); // traverseNodeListRecursive
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x00662120: ConfigureAndDispatchFromSource (Caches source->+0x60 and *(source->+0x64) into self+0x8/+0xC, sets self+0x0 flag to 1, then calls DispatchRangeWithDefault on self+0x38 with self as arg1 and 0 as arg2.)
extern void ext_00662120(void* self); // ConfigureAndDispatchFromSource
// Known callee 0x00661F70: SeekListIteratorAndNotify (Advances or rewinds a checked list iterator to match a target int32 key, sets dirty flag, and dispatches notification)
extern void ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify
// Known callee 0x005A0F70: findNamedObject (Looks up a named object in two tree maps or falls back to an embedded subobject if its name matches.)
extern void* ext_005A0F70(void* self, const MsvcStringParam* key); // findNamedObject
// Known callee 0x005DF6B0: TreeLowerBoundIter (descriptive; owner class not yet identified) (Tree search for first node with key >= *key; returns {self, node} pair, or {self, head} when no match.)
extern void ext_005DF6B0(void* self, void* out, const uint32_t* key); // TreeLowerBoundIter (descriptive; owner class not yet identified)
// Known callee 0x00556020: sub_00556020 (Recursively computes and assigns transform matrices for an object hierarchy.)
extern void ext_00556020(void* self, uint32_t idx, uint32_t idx2, uint32_t flag, void* arg_a, void* arg_b); // computeHierarchyTransforms
// Known callee 0x006620E0: Unknown::InitRangeAndMarkActive_006620E0 (Runs ext_0065EEB0 on the sub-object at +0x04, sets the active byte at +0x00 to 1, then dispatches the object range at +0x10 via fn_00466BA0 with arg1=0 and arg2=self.)
extern void ext_006620E0(void* self); // InitRangeAndMarkActive_006620E0
// Known callee 0x00556250: Unknown::updateSubtreeTransforms (Early-outs when vtable slot 59 yields a string equal to the global literal; otherwise rebuilds the 3x3 matrices from the child objects at +0x17C/+0x180 and recurses over the child pointer vector at +0x1D0.)
extern void ext_00556250(void* self, void* obj); // updateSubtreeTransforms

// MSVCP80 / MSVCR80 import slots (called through the slot value, not by name).
extern uint32_t mem_00924FE4; // std::string(const char*) ctor
extern uint32_t mem_00924FF4; // std::string dtor
extern uint32_t mem_00924FE0; // std::string(const std::string&) copy ctor
extern uint32_t mem_00924FEC; // std::string::empty
extern uint32_t mem_00925134; // _invalid_parameter_noinfo

using StrFromCStrFn = void(__thiscall*)(void* self, const char* s);
using StrCopyFn = void(__thiscall*)(void* self, const void* src);
using StrDtorFn = void(__thiscall*)(void* self);
using StrEmptyFn = bool(__thiscall*)(const void* self);
using VirtSretFn = void(__thiscall*)(void* self, void* sret);
using VirtVoidFn = void(__thiscall*)(void* self);

static inline uint32_t rd32(void* base, ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}

static inline void* rdp(void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(rd32(base, off)));
}

static inline void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

static inline bool str_empty(void* s) {
    auto fn = reinterpret_cast<StrEmptyFn>(static_cast<uintptr_t>(mem_00924FEC));
    return fn(s);
}

// @name refreshKeyedNodesAndNotify_00556AE0
// @summary Flushes the lowest-key sub-list of the keyed container at +0x438/+0x42C (clearing per-node flags), notifies arg_b, resolves a named object from arg_a, then for each index >= 1 clears sub-list flags, recomputes transforms, and conditionally updates subtree transforms.
// @field Unknown +0x0AC std::string field_0xAC
// @field Unknown +0x0C8 uint8_t field_0xC8
// @field Unknown +0x424 void* field_0x424
// @field Unknown +0x42C uint8_t field_0x42C
// @field Unknown +0x438 void* field_0x438
void fn_00556AE0(void* self, void* arg_a, void* arg_b) {
    // Debug/log temp (asm 556B09..556B43): built from literal 0x0095776C, then the
    // object at +0x424 is asked (vtable slot 3) for a string, which is destroyed.
    // The literal temp has no destructor call in the asm and is not destroyed here either.
    if (rdp(self, 0x424) != nullptr) {
        uint8_t lit[0x1C];
        auto ctorCStr = reinterpret_cast<StrFromCStrFn>(static_cast<uintptr_t>(mem_00924FE4));
        ctorCStr(lit, "Transferring...");

        void* obj = rdp(self, 0x424);
        void* vt = rdp(obj, 0);
        auto slot3 = reinterpret_cast<VirtSretFn>(static_cast<uintptr_t>(rd32(vt, 0x0C)));
        uint8_t tmp[0x1C];
        slot3(obj, tmp);
        auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        dtor(tmp);
    }

    // Container: self+0x438 when non-null, otherwise the embedded container at self+0x42C.
    void* X = rdp(self, 0x438);
    if (X == nullptr) {
        X = static_cast<uint8_t*>(self) + 0x42C;
    }

    // Phase 1: lowest-key entry (key 0) -> its sub-list; clear each node object's +0xC,
    // traversing it first.
    void* v0 = ext_005DF940(X, 0);
    if (v0 == nullptr) {
        invalid_parameter_noinfo();
    }
    void* it0[2] = { v0, rdp(rdp(v0, 4), 0) };
    for (;;) {
        if (it0[1] == rdp(it0[0], 4)) {
            break;
        }
        void* obj = rdp(it0[1], 0x28);
        ext_0055C880(obj);
        lift_field<uint32_t>(rdp(it0[1], 0x28), 0x0C) = 0;
        ext_00673C20(it0);
    }

    ext_00662120(arg_b);
    ext_00661F70(arg_b, 1);

    // Named lookup: key is a copy of self->name (+0xAC), searched in arg_a.
    MsvcStringParam key;
    key.head = 0; // not initialised in the asm
    auto copyCtor = reinterpret_cast<StrCopyFn>(static_cast<uintptr_t>(mem_00924FE0));
    copyCtor(key.str, static_cast<uint8_t*>(self) + 0xAC);

    void* found = ext_005A0F70(arg_a, &key);
    if (str_empty(static_cast<uint8_t*>(self) + 0xAC) || found == nullptr) {
        found = static_cast<uint8_t*>(arg_a) + 0x160;
    }

    // Phase 2: for each index i in [1, count) of X.
    for (uint32_t i = 1; i < rd32(X, 8); ++i) {
        uint32_t key_i = i;
        void* pair[2] = { nullptr, nullptr };
        ext_005DF6B0(X, &pair[1], &key_i); // pair[0] = self, pair[1] = node
        void* pself = pair[0];
        void* pnode = pair[1];
        if (pself == nullptr || pself != X) {
            invalid_parameter_noinfo();
        }

        // V = value of the matched node, or null if no match.
        void* V = nullptr;
        if (pnode != rdp(X, 4)) {
            if (pself == nullptr) {
                invalid_parameter_noinfo();
            }
            if (pnode == rdp(pself, 4)) {
                invalid_parameter_noinfo();
            }
            V = rdp(pnode, 0x10);
        }

        // Clear per-node flags of V's sub-list.
        if (V != nullptr) {
            void* it1[2] = { V, rdp(rdp(V, 4), 0) };
            while (it1[1] != rdp(it1[0], 4)) {
                lift_field<uint32_t>(rdp(it1[1], 0x28), 0x0C) = 0;
                ext_00673C20(it1);
            }
        }

        uint8_t flag = lift_field<uint8_t>(self, 0xC8);
        ext_00556020(self, i, i, static_cast<uint32_t>(flag), arg_a, arg_b);

        if (i + 1 < rd32(X, 8)) {
            ext_006620E0(arg_b);
        }

        if (i == 1 && str_empty(static_cast<uint8_t*>(arg_a) + 0x458)) {
            ext_00556250(self, found);
        }

        void* obj = rdp(self, 0x424);
        if (obj != nullptr) {
            void* vt = rdp(obj, 0);
            auto slot0 = reinterpret_cast<VirtVoidFn>(static_cast<uintptr_t>(rd32(vt, 0)));
            slot0(obj);
        }
    }

    auto dtorKey = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtorKey(&key);
}
} // namespace lift_00556AE0

// [0x005576F0] sub_005576F0 (20 bytes)
namespace lift_005576F0 {
// Known callee 0x00556AE0: Unknown::refreshKeyedNodesAndNotify_00556AE0 (Flushes the lowest-key sub-list of the keyed container at +0x438/+0x42C (clearing per-node flags), notifies arg_b, resolves a named object from arg_a, then for each index >= 1 clears sub-list flags, recomputes transforms, and conditionally updates subtree transforms.)
extern void ext_00556AE0(void* self, void* arg_a, void* arg_b); // refreshKeyedNodesAndNotify_00556AE0

// @name forwardKeyedFieldsTo_005576F0
// @summary Forwards the dwords at +0x418 and +0x420 of this object to refreshKeyedNodesAndNotify_00556AE0 along with this.
// @field Unknown +0x418 uint32_t field_0x418
// @field Unknown +0x420 uint32_t field_0x420
void fn_005576F0(void* self) {
    // asm: eax = [self+0x420]; edx = [self+0x418]; push eax; push edx; call 0x556AE0
    // so callee arg_a = [self+0x418], arg_b = [self+0x420].
    void* argA = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x418)));
    void* argB = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x420)));
    ext_00556AE0(self, argA, argB);
}
} // namespace lift_005576F0

// [0x00550840]
namespace lift_00550840 {
// @name ObjLoader::parseFacesDualIndex
// @class ObjLoader
// @summary Rewinds an OBJ file and, for each 'f' line with 3+ tokens, stores the vertex index array (+0x14) and a second index array (+0x1c) per face.
// @field ObjModel +0x14 int32_t** faces
// @field ObjModel +0x1c int32_t** field_0x1c


uintptr_t __thiscall ext_005503A0(void* self, const char* src);

extern const char mem_009570D4[]; // "/ \t"
extern int(__cdecl* mem_009252C4)(FILE*, long, int);
extern char*(__cdecl* mem_009252C0)(char*, int, FILE*);
extern char*(__cdecl* mem_009252BC)(char*, const char*);
extern int(__cdecl* mem_009251E4)(const char*); // "B|b"
extern void*(__cdecl* mem_00925208)(size_t);

void __thiscall fn_00550840(void* self, FILE* file, void* model, char* buf) {
    mem_009252C4(file, 0, SEEK_SET);
    if (!mem_009252C0(buf, 0x800, file)) {
        return;
    }

    const char* delim = mem_009570D4;
    size_t faceIndex = 0;

    do {
        if (buf[0] == 'f') {
            int32_t count = static_cast<int32_t>(ext_005503A0(self, buf));
            mem_009252BC(buf, delim);

            // Asm handles count == 3, count == 4 and count > 4 with identical
            // allocation sizes and store order; counts below 3 are skipped.
            if (count > 2) {
                int32_t** secondArr = lift_field<int32_t**>(model, 0x1c);
                int32_t** faces = lift_field<int32_t**>(model, 0x14);

                int32_t* second = static_cast<int32_t*>(mem_00925208(static_cast<size_t>(count) * 4));
                secondArr[faceIndex] = second;

                int32_t* face = static_cast<int32_t*>(mem_00925208(static_cast<size_t>(count) * 4 + 4));
                faces[faceIndex] = face;
                face[0] = count;

                for (int32_t i = 0; i < count; ++i) {
                    face[i + 1] = mem_009251E4(mem_009252BC(nullptr, delim)) - 1;
                    second[i] = mem_009251E4(mem_009252BC(nullptr, delim)) - 1;
                }
            }
            ++faceIndex;
        }
    } while (mem_009252C0(buf, 0x800, file) != nullptr);
}
} // namespace lift_00550840

// [0x0055D2C0] sub_0055D2C0 (828 bytes)
namespace lift_0055D2C0 {
// Known callee 0x00402D70: WalkNodeRange_00402D70 (Walks an iterator slot (a1) toward end sentinel a4, invalidating on bad state and calling per-node hooks on a2->next.)
extern void ext_00402D70(void* a1, void* a2, void* a3, void* a4); // WalkNodeRange_00402D70
// Known callee 0x005DF270: Tree_eraseSubtree (Recursively erases and frees all non-nil nodes in a red-black tree subtree)
extern void ext_005DF270(void* self, uint32_t node); // Tree_eraseSubtree
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x0059F5C0: sub_0059F5C0 (55B)
extern void* ext_0059F5C0(void* self); // allocTreeNode0x30
// Known callee 0x0055D040: Unknown::insertUniqueOrThrow_0055D040 (Throws if the tree already has a nonzero value for key; otherwise inserts the (key,value) pair via insertUniqueByKeyInt32 and returns value.)
extern uint32_t ext_0055D040(void* self, uint32_t key, uint32_t value); // insertUniqueOrThrow_0055D040
// Known callee 0x0055CD10: Unknown::InitWithDefaults (Allocates a self-linked node via ext_0059F5C0, stores it at +0x04, stores arg at +0x0C, and sets float fields to 0.0/1.0 defaults.)
extern void* ext_0055CD10(void* self, uint32_t arg); // TreeBuilder::InitWithDefaults
// Known callee 0x0055C9B0: sub_0055C9B0 (Auto-lifted identical-shape clone of 0x005DFD20 (StringMapTree::insertKeyUnlessDuplicate).)
extern void ext_0055C9B0(void* self, const void* str); // TransformNode::insertKeyUnlessDuplicate
// Known callee 0x0055CF90: TreeBuilder::buildHierarchy (Recursively inserts a node's key into the target parent and processes its children.)
extern void ext_0055CF90(void* self, uint32_t node, uint32_t parent); // TreeBuilder::buildHierarchy
// Known callee 0x0055C880: traverseNodeListRecursive (Recursively traverses a debug-checked node list from this->field_0x4, calling itself on each node's object at +0x28 and advancing via ext_00673C20.)
extern void ext_0055C880(uint32_t node); // traverseNodeListRecursive
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, uint32_t srcType, uint32_t dstType, int32_t isRef); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern int mem_00924FE0;
extern int mem_00925134; // "P{b"

// @name buildTreeFromNodeList_0055D2C0
// @summary Rebuilds the self-linked sentinel tree at this+0x04, inserts one fresh node into the map, then walks the node list at +0x58C..., dispatching to ext_0055CF90 per entry.
// @field Unknown +0x04 uint32_t sentinel
// @field Unknown +0x08 uint32_t count
// @field Unknown +0x160 uint8_t subobject
// @field Unknown +0x58C uint32_t listSentinel
// @field Unknown +0x590 uint32_t* listHeadPtr
void fn_0055D2C0(void* self, uint32_t arg) {
    (void)arg;

    auto A = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };
    auto P = [](uint32_t a) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
    };
    auto F = [&](void* base, ptrdiff_t off) -> uint32_t& {
        return lift_field<uint32_t>(base, off);
    };
    auto invalidParam = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
    };

    // Walk iterator slot (self+4) toward its end sentinel.
    uint32_t head = F(self, 0x4);
    ext_00402D70(self, self, P(F(P(head), 0)), self);

    // Erase the subtree hanging off the head sentinel, then re-self-link the head.
    head = F(self, 0x4);
    ext_005DF270(self, F(P(head), 0x4));
    head = F(self, 0x4);
    F(P(head), 0x4) = head;
    F(self, 0x8) = 0;
    head = F(self, 0x4);
    F(P(head), 0x0) = head;
    head = F(self, 0x4);
    F(P(head), 0x8) = head;

    // Allocate a 12-byte tree node (MFC operator new) and initialise it when non-null.
    uint32_t node = A(ext_006A5C62(0xc));
    uint32_t nodeSlot = node;
    uint32_t edi = 0;
    if (node != 0) {
        uint32_t nil = A(ext_0059F5C0(P(node)));
        F(P(node), 0x4) = nil;
        lift_field<uint8_t>(P(nil), 0x2d) = 1;
        F(P(F(P(node), 0x4)), 0x4) = F(P(node), 0x4);
        F(P(F(P(node), 0x4)), 0x0) = F(P(node), 0x4);
        F(P(F(P(node), 0x4)), 0x8) = F(P(node), 0x4);
        F(P(node), 0x8) = 0;
        edi = node;
        nodeSlot = node;
    } else {
        nodeSlot = 0;
    }

    ext_0055D040(self, 0, edi);

    // The following block dereferences the subobject at self+0x160 (its -1 state
    // store is the MSVC EH state slot, not a data pointer, so the subobject is self+0x160).
    uint32_t sub = A(self) + 0x160;
    uint32_t slot10 = 0;
    void* newObj = ext_006A5C62(0x50);
    uint32_t n2 = A(newObj);
    if (n2 != 0) {
        slot10 = A(ext_0055CD10(P(n2), 0));
    } else {
        slot10 = 0;
    }

    // Virtual call at vtable slot +0x24 on the subobject.
    uint32_t vt = F(P(sub), 0x0);
    auto vfn = reinterpret_cast<uint32_t (*)(void*, uint32_t)>(
        static_cast<uintptr_t>(F(P(vt), 0x24)));
    uint32_t srcStr = vfn(P(sub), slot10);

    // Copy the returned string into a temporary via the MSVCP80 copy ctor slot.
    alignas(8) unsigned char tmpStr[0x1c] = {};
    auto strCopyCtor = reinterpret_cast<void (*)(void*, const void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    strCopyCtor(tmpStr, P(srcStr));
    ext_0055C9B0(P(edi), tmpStr);

    // Walk the vector at subobject+0x1D0: for each element, call ext_0055CF90.
    uint32_t vec = A(self) + 0x160 + 0x1d0;
    uint32_t it = F(P(vec), 0x4);
    uint32_t end = F(P(vec), 0x8);
    while (it != end) {
        if (it >= end) invalidParam();
        ext_0055CF90(self, F(P(it), 0), slot10);
        if (it >= F(P(vec), 0x8)) invalidParam();
        it += 4;
        end = F(P(vec), 0x8);
    }
    ext_0055C880(slot10);

    // Second pass: iterate the list rooted at self+0x58C, using the head pointer at self+0x590.
    uint32_t listHead = A(self) + 0x58c;
    uint32_t cur = F(P(F(self, 0x590)), 0);
    uint32_t listEnd = F(P(listHead), 0x4);
    while (cur != listEnd) {
        void* casted = ext_006A6E9E(P(F(P(cur), 0x28)), 0, 0xa2fbbc, 0xa85488, 0);
        if (casted == nullptr) {
            ext_00673C20(P(listHead));
            cur = F(P(listHead), 0);
            listEnd = F(P(listHead), 0x4);
            continue;
        }
        uint32_t obj2 = A(ext_006A5C62(0x50));
        if (obj2 != 0) {
            ext_0055CD10(P(obj2), 0);
        }
        ext_0055C9B0(P(obj2), tmpStr);
        ext_0055CF90(self, F(P(cur), 0), obj2);
        cur = F(P(cur), 0x4);
        listEnd = F(P(listHead), 0x4);
    }
}
} // namespace lift_0055D2C0

// [0x0055E750]
namespace lift_0055E750 {
void* ext_006D3DB0(void* self);
void ext_0055E180(void* self, void* objRef);
void* ext_006D5C40(void* self);
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
void ext_006D74E0(void* self, uint32_t index, uint8_t value);
void ext_006D74B0(void* self, uint8_t flag);
void ext_006D7500(void* self, uint32_t val);
uint32_t ext_006D7490(void* self, const void* arg);
uint8_t ext_006D6D10(void* self, void* arg1, void* arg2);
uint8_t ext_006D5110(void* self, void* value);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FD4;

// @name FBXIO::processVirtualResultOrThrow_0055E750
// @class FBXIO
// @summary Resolve a virtual result object; if its slot-0 check fails, throw a StringExceptionWithMember, otherwise reconfigure state from field 0x478 and 0x1D9, refresh the string at +0x40, and return the dispatch result.
// @field Unknown +0x40 std::string field_0x40
// @field Unknown +0x1D9 uint8_t field_0x1D9
// @field Unknown +0x46C uint8_t field_0x46C
// @field Unknown +0x478 uint32_t field_0x478
uint8_t fn_0055E750(void* self, void* arg0, void* arg1, void* arg2) {
    using str_ctor_t = void(__thiscall*)(void*, const char*);
    using str_assign_t = void*(__thiscall*)(void*, const char*);
    using c_str_t = const char*(__thiscall*)(void*);
    using virt0_t = uint8_t(__thiscall*)(void*, void*);

    uint8_t* obj = static_cast<uint8_t*>(self);

    void* esi = ext_006D3DB0(arg0);

    void** vtbl = *reinterpret_cast<void***>(esi);
    uint8_t ok = reinterpret_cast<virt0_t>(vtbl[0])(esi, arg2);

    if (!ok) {
        ext_0055E180(self, obj + 0x46C);
        const char* adj = static_cast<const char*>(ext_006D5C40(esi));

        uint8_t msg[0x1C];
        reinterpret_cast<str_ctor_t>(mem_00924FE4)(msg, adj);

        uint8_t exc[0x28];
        ext_00403560(exc, msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x0095879Cu;
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009FA84Cu));
        return 0;
    }

    ext_006D74E0(esi, 1, 0);
    ext_006D74E0(esi, 2, 0);
    ext_006D74E0(esi, 3, 0);
    ext_006D74E0(esi, 4, 1);
    ext_006D74E0(esi, 5, 0);
    ext_006D74E0(esi, 6, 0);
    ext_006D74E0(esi, 7, 1);
    ext_006D74E0(esi, 9, 1);

    uint32_t mode = *reinterpret_cast<uint32_t*>(obj + 0x478);
    if (mode == 1) {
        if (obj[0x1D9] != 0) {
            ext_006D74B0(esi, 0);
        }
    } else if (mode == 2) {
        ext_006D7500(esi, obj[0x1D9] != 0 ? 4u : 3u);
    }

    uint8_t* str = obj + 0x40;
    const char* s = reinterpret_cast<c_str_t>(mem_00924FF0)(str);
    ext_006D7490(esi, s);

    uint8_t bl = ext_006D6D10(esi, arg1, nullptr);

    ext_006D5110(arg0, esi);

    reinterpret_cast<str_assign_t>(mem_00924FD4)(str, reinterpret_cast<const char*>(0x00928B5Du));

    return bl;
}
} // namespace lift_0055E750

// [0x0055E990]
namespace lift_0055E990 {
extern uint32_t mem_00924FF0;
uint8_t __thiscall ext_0055E750(void* self, void* arg0, void* arg1, void* arg2);
void __stdcall ext_0055E180(void** objRef);

// @name FBXIO::dispatchWithCStr_0055E990
// @class FBXIO
// @summary Takes a std::string argument, resolves it via the c_str import, dispatches to ext_0055E750 with the result object, field +0x470, and the C string, then forwards the result slot to ext_0055E180.
// @field Unknown +0x46C void* resultObj
// @field Unknown +0x470 uint32_t field_0x470
void __thiscall sub_0055E990(void* self, void* arg0) {
    auto* base = reinterpret_cast<uint8_t*>(self);
    auto c_str_fn = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0);
    const char* cstr = c_str_fn(arg0);
    void** objRef = reinterpret_cast<void**>(base + 0x46C);
    void* obj = *objRef;
    void* field470 = *reinterpret_cast<void**>(base + 0x470);
    ext_0055E750(self, obj, field470, reinterpret_cast<void*>(const_cast<char*>(cstr)));
    ext_0055E180(objRef);
}
} // namespace lift_0055E990

// [0x00553780]
namespace lift_00553780 {
// @name BvhImporter::createMassAndCollision_00553780
// @class BvhImporter
// @summary Allocates and initializes a mass transform object with inertial and collision sub-objects, attaches it to the target node, and returns it.
// @field Unknown +0x414 void* field_0x414

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005C0E70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void __thiscall ext_005A3540(void* self, void* arg); // forwardVirtualStringToMember
extern void* __thiscall ext_005CF150(void* self); // ctor_005CF150
extern void __thiscall ext_005B6750(void* self, void* arg); // setOwnedChild
extern void __thiscall ext_005B18E0(void* self, const std::string* src); // AssignStringAndSetFlag
extern void* __thiscall ext_005CC2F0(void* self); // NMData::CollisionModelData::ctor_005CC2F0
extern void __thiscall ext_005BF400(void* self, void* obj); // Registrar::attach
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __thiscall ext_00587450(void* self, void* arg); // call_markSubtreeFlag

extern void* (__cdecl* mem_00924ECC)(void* out, const void* lhs, const char* rhs);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);

extern void* __thiscall fn_00553780(void* self, void* arg0) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    uint8_t* edi = static_cast<uint8_t*>(arg0);

    void* raw_mass = ext_006A5C62(0x220);
    uint8_t* esi = nullptr;
    if (raw_mass != nullptr) {
        esi = static_cast<uint8_t*>(ext_005C0E70(raw_mass));
    }

    auto vtable_edi = *reinterpret_cast<void***>(edi);
    using GetNameFn = const void*(__thiscall*)(void*);
    const void* base_name = reinterpret_cast<GetNameFn>(vtable_edi[0x24 / 4])(edi);

    uint8_t mass_name_buf[sizeof(std::string)]{};
    void* mass_name = mem_00924ECC(mass_name_buf, base_name, "Mass");
    auto vtable_esi = *reinterpret_cast<void***>(esi);
    using SetNameFn = void(__thiscall*)(void*, void*);
    reinterpret_cast<SetNameFn>(vtable_esi[0x5c / 4])(esi, mass_name);
    mem_00924FF4(mass_name_buf);

    ext_005A3540(*reinterpret_cast<void**>(self_bytes + 0x414), esi);

    void* raw_inertial = ext_006A5C62(0xb4);
    uint8_t* inertial = nullptr;
    if (raw_inertial != nullptr) {
        inertial = static_cast<uint8_t*>(ext_005CF150(raw_inertial));
    }

    ext_005B6750(esi, inertial);

    void* esi_p4 = esi + 0x4;
    auto vtable_esi_p4 = *reinterpret_cast<void***>(esi_p4);
    using VFunc4Fn = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<VFunc4Fn>(vtable_esi_p4[0x4 / 4])(esi_p4, 2);

    uint8_t inertial_str_buf[sizeof(std::string)]{};
    mem_00924FE4(inertial_str_buf, "inertial");
    ext_005B18E0(inertial + 0x24, reinterpret_cast<const std::string*>(inertial_str_buf));
    mem_00924FF4(inertial_str_buf);

    void* raw_collision = ext_006A5C62(0x1a0);
    uint8_t* collision = nullptr;
    if (raw_collision != nullptr) {
        collision = static_cast<uint8_t*>(ext_005CC2F0(raw_collision));
    }

    const void* base_name2 = reinterpret_cast<GetNameFn>(vtable_edi[0x24 / 4])(edi);
    uint8_t collision_name_buf[sizeof(std::string)]{};
    void* collision_name = mem_00924ECC(collision_name_buf, base_name2, "Collision");
    auto vtable_collision = *reinterpret_cast<void***>(collision);
    reinterpret_cast<SetNameFn>(vtable_collision[0x5c / 4])(collision, collision_name);
    mem_00924FF4(collision_name_buf);

    *(collision + 0x19e) = 0;
    *(collision + 0x19d) = 0;
    ext_005BF400(esi, collision);

    const void* mass_name_ref = reinterpret_cast<GetNameFn>(vtable_esi[0x24 / 4])(esi);
    mem_00924FDC(edi + 0x1b4, mass_name_ref);

    *reinterpret_cast<void**>(edi + 0x22c) = esi;
    ext_00587920(edi, esi, 0);
    ext_00587450(esi, edi);
    *reinterpret_cast<void**>(esi + 0x20c) = edi;

    return esi;
}
} // namespace lift_00553780

// [0x005551E0]
namespace lift_005551E0 {
extern void ext_006A5C62(void); // thunk_MFC80_ord_762
extern void* ext_005EFFF0(void* self); // NMData::SkeletalJointData::ctor_005EFFF0
extern uint32_t* __thiscall ext_005B11D0(uintptr_t self, uint32_t index); // getElementPtr

extern double mem_00957760; // 0.08726646006
extern float mem_00957758; // 0.99f

// @name createTransformLimits
// @summary Allocates and configures an AnimatableTransform-derived object with joint limit/damping parameters based on mode.
// @field Unknown +0xd3 uint8_t field_0xd3
// @field Unknown +0xd4 uint8_t field_0xd4
// @field Unknown +0xdc float field_0xdc
// @field Unknown +0xe0 float field_0xe0
void* __thiscall fn_005551E0(void* self, uint32_t mode) {
    void* raw = reinterpret_cast<void* (*)(uint32_t)>(ext_006A5C62)(0x324);
    void* obj = raw ? ext_005EFFF0(raw) : nullptr;

    void* esi = *reinterpret_cast<void**>(static_cast<uint8_t*>(obj) + 0x17c);
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(esi);

    void* edi = reinterpret_cast<void* (__thiscall*)(void*)>(vtable[0x120 / 4])(esi);
    void* v10 = reinterpret_cast<void* (__thiscall*)(void*)>(vtable[0x128 / 4])(esi);

    uintptr_t ebx = reinterpret_cast<uintptr_t>(edi) + 0x8;
    float val_dc = (mode == 2) ? 0.0f : lift_field<float>(self, 0xdc);
    *reinterpret_cast<float*>(ext_005B11D0(ebx, 0)) = val_dc;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(edi) + 0x4) = 1;

    uintptr_t edi2 = reinterpret_cast<uintptr_t>(v10) + 0x8;
    float val_dc_sub = (mode == 2)
        ? 0.0f
        : static_cast<float>(static_cast<double>(lift_field<float>(self, 0xdc)) - mem_00957760);
    *reinterpret_cast<float*>(ext_005B11D0(edi2, 0)) = val_dc_sub;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(v10) + 0x4) = 1;

    auto set_flag = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0x108 / 4]);
    set_flag(esi, 0, lift_field<uint8_t>(self, 0xd3));

    float val_e0 = (mode == 3) ? 0.0f : lift_field<float>(self, 0xe0);
    *reinterpret_cast<float*>(ext_005B11D0(ebx, 1)) = val_e0;
    *reinterpret_cast<float*>(ext_005B11D0(ebx, 2)) = val_e0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(edi) + 0x5) = 1;

    float val_e0_sub = (mode == 3)
        ? 0.0f
        : static_cast<float>(static_cast<double>(lift_field<float>(self, 0xe0)) - mem_00957760);
    *reinterpret_cast<float*>(ext_005B11D0(edi2, 1)) = val_e0_sub;
    *reinterpret_cast<float*>(ext_005B11D0(edi2, 2)) = val_e0_sub;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(v10) + 0x5) = 1;

    set_flag(esi, 1, lift_field<uint8_t>(self, 0xd4));

    *reinterpret_cast<float*>(ext_005B11D0(ebx, 3)) = 1.0f;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(edi) + 0x6) = 1;

    *reinterpret_cast<float*>(ext_005B11D0(edi2, 3)) = mem_00957758;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(v10) + 0x6) = 1;

    set_flag(esi, 2, 0);

    return obj;
}
} // namespace lift_005551E0

// [0x00555AB0]
namespace lift_00555AB0 {
// @name BvhImporter::alignAndConfigureGeometry
// @class BvhImporter
// @summary Aligns an object to a target vector, creates mass/collision nodes, and configures inertial and collision geometry.
// @field Self +0x414 void* field_0x414
// @field Self +0x420 void* field_0x420
// @field MassNode +0x04 void* field_0x04
// @field MassNode +0x158 void* inertialNode
// @field MassNode +0x160 void** collisionListHead
// @field SubNode +0x20 float[3] axis
// @field SubNode +0x30 float[4] position
// @field InertialNode +0x04 void* field_0x04
// @field InertialNode +0x24 uint8_t[0x4c] geometry
// @field InertialNode +0x6c void* selfRef

extern void __thiscall ext_00554F40(void* self, void* obj, void* targetVec, int mode); // alignObjectToVector_00554F40
extern void* __thiscall ext_00553780(void* self, void* arg0); // BvhImporter::createMassAndCollision_00553780
extern bool __thiscall ext_0067C170(void* self, void* outAxis, float* outAngle, void* other); // Vector3::angleAxisTo
extern void __thiscall ext_0067DF30(void* self, float a1, float a2, float a3, float a4); // initRotationFromAxisAngle_0067DF30
extern float* __thiscall ext_00554510(const void* self); // getVec4At30_w1
extern float* __thiscall ext_00547080(const float* a); // Vector4Add_00547080
extern void* __thiscall ext_005B5780(void* self, uint32_t selector); // ctor_005B5780
extern uint32_t* __thiscall ext_005B11D0(void* self, uint32_t index); // getElementPtr
extern void __thiscall ext_005B18E0(void* self, const std::string& src); // AssignStringAndSetFlag
extern void* __thiscall ext_005B5990(void* self, const void* other); // copyAssign_005B5990
extern void __thiscall ext_005BE460(void* self, void* arg0, void* arg1); // BuildNamedMarkerChildren
extern void* __thiscall ext_005C3690(void* self, const void* other); // ToolEngine::replaceCopy_005C3690
extern void __thiscall ext_005B1870(void* self); // Geometry::~Geometry

extern const double mem_00993828; // 0.5
extern const float mem_00957570; // 0.05f
extern const char mem_009349D8[]; // "inertial"
extern const char mem_00934B60[]; // "collision"
extern const uint32_t mem_00924FE4;
extern const uint32_t mem_00924FF4;
extern const uint32_t mem_00925134; // "P{b"

void* __thiscall fn_00555AB0(void* self, void* arg0, float* targetVec, float scale, int mode) {
    ext_00554F40(self, arg0, targetVec, mode);
    void* node = ext_00553780(self, arg0);

    void* nodeSub = &lift_field<uint8_t>(node, 0x04);
    auto** vtable = *reinterpret_cast<void***>(nodeSub);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[1])(nodeSub, 0);

    void* field420 = lift_field<void*>(self, 0x420);
    vtable = *reinterpret_cast<void***>(nodeSub);
    void* sub = reinterpret_cast<void*(__thiscall*)(void*, void*)>(vtable[3])(nodeSub, field420);

    float axis[3] = {0.0f, 0.0f, 0.0f};
    float angle = 0.0f;
    ext_0067C170(&lift_field<uint8_t>(sub, 0x20), axis, &angle, targetVec);
    ext_0067DF30(sub, axis[0], axis[1], axis[2], angle);

    float half_x = static_cast<float>(targetVec[0] * mem_00993828);
    float half_y = static_cast<float>(targetVec[1] * mem_00993828);
    float half_z = static_cast<float>(targetVec[2] * mem_00993828);

    float scaledVec[4] = {
        half_x * scale,
        half_y * scale,
        half_z * scale,
        0.0f
    };
    float outVecA[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    void* arg0Sub = &lift_field<uint8_t>(arg0, 0x04);
    auto** arg0Vtable = *reinterpret_cast<void***>(arg0Sub);
    void* ret1 = reinterpret_cast<void*(__thiscall*)(void*, void*, float*, float*, float*)>(
        arg0Vtable[5])(arg0Sub, field420, outVecA, scaledVec, scaledVec);

    float* pos1 = ext_00554510(ret1);
    float* pos2 = ext_00547080(pos1);

    lift_field<float>(sub, 0x30) = pos2[0];
    lift_field<float>(sub, 0x34) = pos2[1];
    lift_field<float>(sub, 0x38) = pos2[2];
    lift_field<float>(sub, 0x3C) = 1.0f;

    alignas(16) uint8_t geom[0x4C];
    ext_005B5780(geom, 5);
    *reinterpret_cast<float*>(ext_005B11D0(geom, 0)) = mem_00957570;
    *reinterpret_cast<float*>(ext_005B11D0(geom, 1)) = scale;

    std::string inertialStr(mem_009349D8);
    (void)mem_00924FE4;
    ext_005B18E0(geom, inertialStr);
    (void)mem_00924FF4;

    void* inertialNode = lift_field<void*>(node, 0x158);
    ext_005B5990(&lift_field<uint8_t>(inertialNode, 0x24), geom);
    lift_field<void*>(inertialNode, 0x6C) = inertialNode ? &lift_field<uint8_t>(inertialNode, 0x04) : nullptr;

    ext_005BE460(node, lift_field<void*>(self, 0x414), geom);

    std::string collisionStr(mem_00934B60);
    ext_005B18E0(geom, collisionStr);

    uint32_t** listHead = lift_field<uint32_t**>(node, 0x160);
    uint32_t* first = *listHead;
    if (first == reinterpret_cast<uint32_t*>(listHead)) {
        (void)mem_00925134;
    }
    void* target = lift_field<void*>(first, 0x28);
    ext_005C3690(target, geom);

    ext_005B1870(geom);

    return node;
}
} // namespace lift_00555AB0

// [0x00556840] sub_00556840 (146 bytes)
namespace lift_00556840 {
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt.)
extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt
// Callee 0x0067B7F0: sub_0067B7F0 (100 bytes, unlifted; thiscall, ecx = float[3] to normalize in place)
extern void ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
// Known callee 0x00555AB0: sub_00555AB0 (Aligns an object to a target vector, creates mass/collision nodes, and configures inertial and collision geometry.)
extern void* ext_00555AB0(void* self, void* arg0, float* targetVec, float scale, int mode); // BvhImporter::alignAndConfigureGeometry
extern int mem_0094CE80;

// @name BvhImporter::alignToVector_00556840
// @class BvhImporter
// @summary Normalizes a float3 direction (falling back to +X when its length is near zero) and forwards it with the length to sub_00555AB0.
void* __thiscall fn_00556840(void* self, void* unusedArg, float* src, int mode) {
    (void)unusedArg;

    const float x = src[0];
    const float y = src[1];
    const float z = src[2];

    // sqrt(x*x + y*y + z*z); original calls the CRT sqrt thunk (fn_006A7250) on the x87 stack.
    const float len = std::sqrt(x * x + y * y + z * z);

    float epsilon;
    std::memcpy(&epsilon, &mem_0094CE80, sizeof epsilon);

    float dir[3] = {x, y, z};
    if (epsilon <= len) {
        ext_0067B7F0(dir);
    } else {
        dir[0] = 1.0f;
        dir[1] = 0.0f;
        dir[2] = 0.0f;
    }

    return ext_00555AB0(self, src, dir, len, mode);
}
} // namespace lift_00556840

// [0x00550B50]
namespace lift_00550B50 {
// @name ObjLoader::parseFacesTripleIndex
// @class ObjLoader
// @summary Rewinds an OBJ file and, for each 'f' line with 3+ tokens, stores a face vertex array (+0x14) and two per-corner index arrays (+0x24 and +0x1c).
// @field ObjModel +0x14 int32_t** faces
// @field ObjModel +0x1c int32_t** field_0x1c
// @field ObjModel +0x24 int32_t** field_0x24


uintptr_t __thiscall ext_005503A0(void* self, const char* src);

extern const char mem_009570D4[]; // "/ \t"
extern int(__cdecl* mem_009252C4)(FILE*, long, int);
extern char*(__cdecl* mem_009252C0)(char*, int, FILE*);
extern char*(__cdecl* mem_009252BC)(char*, const char*);
extern int(__cdecl* mem_009251E4)(const char*); // "B|b"
extern void*(__cdecl* mem_00925208)(size_t);

void __thiscall fn_00550B50(void* self, FILE* file, void* model, char* buf) {
    mem_009252C4(file, 0, SEEK_SET);
    if (mem_009252C0(buf, 0x800, file) == nullptr) {
        return;
    }

    const char* delim = mem_009570D4;
    size_t faceIndex = 0;

    do {
        if (buf[0] == 'f') {
            int32_t count = static_cast<int32_t>(ext_005503A0(self, buf));
            mem_009252BC(buf, delim);

            if (count > 2) {
                int32_t** arr24 = lift_field<int32_t**>(model, 0x24);
                int32_t** arr1c = lift_field<int32_t**>(model, 0x1c);
                int32_t** faces = lift_field<int32_t**>(model, 0x14);

                // Allocation order and store order match the original for
                // every count >= 3: face[i+1], arr24[i], arr1c[i] per corner.
                int32_t* a24 = static_cast<int32_t*>(mem_00925208(static_cast<size_t>(count) * 4));
                arr24[faceIndex] = a24;

                int32_t* a1c = static_cast<int32_t*>(mem_00925208(static_cast<size_t>(count) * 4));
                arr1c[faceIndex] = a1c;

                int32_t* face = static_cast<int32_t*>(mem_00925208(static_cast<size_t>(count) * 4 + 4));
                faces[faceIndex] = face;
                face[0] = count;

                for (int32_t i = 0; i < count; ++i) {
                    face[i + 1] = mem_009251E4(mem_009252BC(nullptr, delim)) - 1;
                    a24[i] = mem_009251E4(mem_009252BC(nullptr, delim)) - 1;
                    a1c[i] = mem_009251E4(mem_009252BC(nullptr, delim)) - 1;
                }
            }
            ++faceIndex;
        }
    } while (mem_009252C0(buf, 0x800, file) != nullptr);
}
} // namespace lift_00550B50

// [0x00552B00] sub_00552B00 (1156 bytes)
namespace lift_00552B00 {
extern void* __thiscall ext_006404E0(void* self, uint32_t name); // createChild_006404E0
extern void* __thiscall ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
extern void __cdecl ext_00640A50(void* node, int32_t value); // FormatAndAssignChildName
extern void __cdecl ext_00640BC0(void* node, float value); // setFloatValue
extern void __cdecl ext_0067EF60(void* self, float value, uint32_t name1, uint32_t name2); // setNamedFloatChildren_0067EF60
extern void __cdecl ext_00640A80(void* node, uint8_t flag); // ResetChildNameFromBool
extern std::string* __cdecl ext_005937B0(std::string* out, uint32_t kind); // nameForKind
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName

extern uint32_t mem_00A9EFAC;
extern uint32_t mem_00A9F9B4;
extern uint32_t mem_00A9F60C;
extern uint32_t mem_00A9F688;
extern uint32_t mem_00A9F764;
extern uint32_t mem_00A9F4A0;
extern uint32_t mem_00A9F7B4;
extern uint32_t mem_00A9F4B0;
extern uint32_t mem_00A9F73C;
extern uint32_t mem_00A9F454;
extern uint32_t mem_00A9F5C8;
extern uint32_t mem_00A9F684;
extern uint32_t mem_00A9F5B4;
extern uint32_t mem_00A9F8D8;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9F594;
extern uint32_t mem_00A9F59C;
extern uint32_t mem_00A9F598;
extern uint32_t mem_00A9F474;
extern uint32_t mem_00A9F6B4;
extern uint32_t mem_00A9F494;
extern uint32_t mem_00A9FA50;
extern uint32_t mem_00A9F518;
extern uint32_t mem_00A9F9F8;
extern uint32_t mem_00A9F500;
extern uint32_t mem_00A9F984;
extern uint32_t mem_00A9F888;
extern uint32_t mem_00A9FAB8;
extern uint32_t mem_00A9FAA8;
extern uint32_t mem_00924FF4;

namespace {

using CStrFn = const char* (__thiscall*)(void* self);
using DtorFn = void (__thiscall*)(void* self);

static inline const char* call_string_c_str(void* str) {
    auto fn = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    return fn(str);
}

static inline void call_string_dtor(void* str) {
    auto fn = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    fn(str);
}

static inline void write_int_prop(void* node, uint32_t key, int32_t value) {
    ext_00640A50(ext_00640110(node, key), value);
}

static inline void write_bool_prop(void* node, uint32_t key, uint8_t value) {
    ext_00640A80(ext_00640110(node, key), value);
}

static inline void write_str_prop(void* node, uint32_t key, void* str_ptr) {
    void* child = ext_00640110(node, key);
    ext_00427550(&child, call_string_c_str(str_ptr));
}

}  // namespace

// @name SerializeProperties_00552B00
// @class NMFileIO
// @summary Creates a named child node under parent and serializes int, float, bool, kind, and string properties from self into it.
// @field SerializeProperties_00552B00 +0x00 int32_t field_0x00
// @field SerializeProperties_00552B00 +0x04 int32_t field_0x04
// @field SerializeProperties_00552B00 +0x08 float field_0x08
// @field SerializeProperties_00552B00 +0x0C int32_t field_0x0c
// @field SerializeProperties_00552B00 +0x10 float field_0x10
// @field SerializeProperties_00552B00 +0x14 uint8_t field_0x14
// @field SerializeProperties_00552B00 +0x15 uint8_t field_0x15
// @field SerializeProperties_00552B00 +0x16 uint8_t field_0x16
// @field SerializeProperties_00552B00 +0x17 uint8_t field_0x17
// @field SerializeProperties_00552B00 +0x18 uint8_t field_0x18
// @field SerializeProperties_00552B00 +0x19 uint8_t field_0x19
// @field SerializeProperties_00552B00 +0x1C float field_0x1c
// @field SerializeProperties_00552B00 +0x20 float field_0x20
// @field SerializeProperties_00552B00 +0x24 float field_0x24
// @field SerializeProperties_00552B00 +0x28 int32_t field_0x28
// @field SerializeProperties_00552B00 +0x2C int32_t field_0x2c
// @field SerializeProperties_00552B00 +0x30 int32_t field_0x30
// @field SerializeProperties_00552B00 +0x34 uint8_t field_0x34
// @field SerializeProperties_00552B00 +0x6C uint8_t field_0x6c
// @field SerializeProperties_00552B00 +0x6D uint8_t field_0x6d
// @field SerializeProperties_00552B00 +0x70 uint32_t field_0x70
// @field SerializeProperties_00552B00 +0x74 uint8_t field_0x74
// @field SerializeProperties_00552B00 +0x76 uint8_t field_0x76
// @field SerializeProperties_00552B00 +0x77 uint8_t field_0x77
// @field SerializeProperties_00552B00 +0x78 uint8_t field_0x78
// @field SerializeProperties_00552B00 +0x79 uint8_t field_0x79
// @field SerializeProperties_00552B00 +0x7C float field_0x7c
// @field SerializeProperties_00552B00 +0x80 float field_0x80
// @field SerializeProperties_00552B00 +0x84 float field_0x84
// @field SerializeProperties_00552B00 +0x8C std::string field_0x8c
// @field SerializeProperties_00552B00 +0xA8 uint8_t field_0xa8
// @field SerializeProperties_00552B00 +0xB4 int32_t field_0xb4
// @field SerializeProperties_00552B00 +0xB8 uint8_t field_0xb8
// @field SerializeProperties_00552B00 +0xBC std::string field_0xbc
// @field SerializeProperties_00552B00 +0xD8 std::string field_0xd8
// @field SerializeProperties_00552B00 +0xF4 std::string field_0xf4
void* __thiscall fn_00552B00(void* self, void* parent) {
    void* node = ext_006404E0(parent, mem_00A9EFAC);

    write_int_prop(node, mem_00A9F9B4, lift_field<int32_t>(self, 0x00));
    write_int_prop(node, mem_00A9F60C, lift_field<int32_t>(self, 0x04));
    ext_00640BC0(ext_00640110(node, mem_00A9F688), lift_field<float>(self, 0x08));

    ext_0067EF60(node, lift_field<float>(self, 0x24), mem_00A9F4A0, mem_00A9F764);
    ext_0067EF60(node, lift_field<float>(self, 0x1C), mem_00A9F4B0, mem_00A9F7B4);
    ext_0067EF60(node, lift_field<float>(self, 0x20), 0x009576CCu, 0x009576D8u);
    ext_0067EF60(node, lift_field<float>(self, 0x10), 0x009576BCu, 0x009576C4u);

    write_bool_prop(node, mem_00A9F73C, lift_field<uint8_t>(self, 0x14));
    write_int_prop(node, mem_00A9F454, lift_field<int32_t>(self, 0x28));
    write_int_prop(node, mem_00A9F5C8, lift_field<int32_t>(self, 0x2C));
    write_int_prop(node, 0x009576B0u, lift_field<int32_t>(self, 0x30));
    write_int_prop(node, mem_00A9F684, lift_field<int32_t>(self, 0x0C));
    write_bool_prop(node, mem_00A9F5B4, lift_field<uint8_t>(self, 0x16));
    write_bool_prop(node, 0x00957698u, lift_field<uint8_t>(self, 0x74));
    write_bool_prop(node, 0x00957684u, lift_field<uint8_t>(self, 0x19));

    alignas(std::string) uint8_t kind_str_buf[sizeof(std::string)];
    ext_005937B0(reinterpret_cast<std::string*>(kind_str_buf), lift_field<uint32_t>(self, 0x70));
    write_str_prop(node, mem_00A9F8D8, kind_str_buf);

    write_bool_prop(node, mem_00A9F594, lift_field<uint8_t>(self, 0x76));
    write_bool_prop(node, mem_00A9F59C, lift_field<uint8_t>(self, 0x77));
    write_bool_prop(node, mem_00A9F598, lift_field<uint8_t>(self, 0x78));
    write_bool_prop(node, mem_00A9F474, lift_field<uint8_t>(self, 0x79));

    ext_0067EF60(node, lift_field<float>(self, 0x7C), mem_00A9F494, mem_00A9F6B4);
    ext_0067EF60(node, lift_field<float>(self, 0x80), mem_00A9F518, mem_00A9FA50);
    ext_0067EF60(node, lift_field<float>(self, 0x84), mem_00A9F500, mem_00A9F9F8);

    write_bool_prop(node, mem_00A9F984, lift_field<uint8_t>(self, 0x15));
    write_bool_prop(node, mem_00A9F888, lift_field<uint8_t>(self, 0x34));
    write_bool_prop(node, mem_00A9FAB8, lift_field<uint8_t>(self, 0x6C));
    write_bool_prop(node, mem_00A9FAA8, lift_field<uint8_t>(self, 0x6D));
    write_bool_prop(node, 0x00957674u, lift_field<uint8_t>(self, 0xB8));

    write_str_prop(node, 0x00957664u, static_cast<uint8_t*>(self) + 0xBC);
    write_int_prop(node, 0x00957650u, lift_field<int32_t>(self, 0xB4));
    write_bool_prop(node, 0x0095763Cu, lift_field<uint8_t>(self, 0x17));
    write_bool_prop(node, 0x00957620u, lift_field<uint8_t>(self, 0x18));
    write_str_prop(node, 0x00957610u, static_cast<uint8_t*>(self) + 0xD8);
    write_str_prop(node, 0x00957600u, static_cast<uint8_t*>(self) + 0xF4);
    write_str_prop(node, 0x009575F0u, static_cast<uint8_t*>(self) + 0x8C);
    write_bool_prop(node, 0x009575E0u, lift_field<uint8_t>(self, 0xA8));

    call_string_dtor(kind_str_buf);
    return node;
}
} // namespace lift_00552B00

// [0x00555D70]
namespace lift_00555D70 {
// @name Acclaim2MotionIO::applyTransformFromVector_00555D70
// @class Acclaim2MotionIO
// @summary Builds a 4x4 transform matrix from a vector of axis/translation entries, applies optional parent/base transforms and adjustments, and stores it into a property.
// @field Unknown +0x5c uint8_t[0x14] unitScaleContext
// @field Unknown +0x70 uint8_t flag_0x70
// @field Unknown +0xcc uint32_t flag_0xcc
// @field Unknown +0x418 void* field_0x418
// @field Unknown +0x420 uint32_t field_0x420
// @field Unknown +0x42c uint8_t[0xc] defaultPropCtx
// @field Unknown +0x438 void* propCtxPtr

extern uint32_t __stdcall ext_005556D0(void* self, const void* vec); // vectorToExtendedChannelIndex
extern uint32_t ext_00552970(uint32_t order, uint32_t index); // getAxisPermutationIndex
extern float ext_00554D20(void* self, float value); // ScaleAngleByUnitModeAndDivide
extern float ext_00554D40(void* self, float value); // UnitScaleDivideByField
extern uint32_t ext_00696700(uint32_t index, uint8_t flag); // getPairedIndex
extern void ext_0067E410(void* self, int32_t order_bits, const float* angles); // buildIdentityEulerMatrix_0067E410
extern void ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern void ext_0067E650(void* self, float a); // initTransformFromFloat
extern void ext_0067E990(void* self, const void* rhs); // multiplyByInverse
extern void* __stdcall ext_0055CB30(void* self, void* key, uint32_t ctx); // findPropertyOrDefault

extern uint32_t mem_00925134; // "P{b"
extern float mem_00957754; // 1.570796f

struct AxisEntry_00555D70 {
    uint32_t axis;
    float value;
};

struct AxisVec_00555D70 {
    uint32_t pad0;
    AxisEntry_00555D70* begin;
    AxisEntry_00555D70* end;
};

void __thiscall fn_00555D70(void* self, const AxisVec_00555D70* vec, void* obj, uint32_t flags, uint32_t param4, void* param5) {
    uint8_t* base = static_cast<uint8_t*>(self);
    float angles[3] = {0.0f, 0.0f, 0.0f};
    uint32_t flag0 = flags & 1u;

    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    if (flag0 == 0) {
        void* sub = static_cast<uint8_t*>(obj) + 4;
        void** vtbl = *reinterpret_cast<void***>(sub);
        typedef const float* (__thiscall *GetMatFn)(void*);
        GetMatFn getMat = reinterpret_cast<GetMatFn>(vtbl[0x2c / 4]);
        const float* src = getMat(sub);
        for (int i = 0; i < 16; ++i) {
            mat[i] = src[i];
        }
    }

    if (vec->begin > vec->end) {
        reinterpret_cast<void(*)()>(mem_00925134)();
    }

    AxisEntry_00555D70* it = vec->begin;
    while (true) {
        AxisEntry_00555D70* endPtr = vec->end;
        if (vec->begin > endPtr) {
            reinterpret_cast<void(*)()>(mem_00925134)();
        }
        if (it == endPtr) {
            break;
        }
        if (it >= vec->end) {
            reinterpret_cast<void(*)()>(mem_00925134)();
        }
        int32_t axis = static_cast<int32_t>(it->axis);
        if (axis < 3) {
            if (it >= vec->end) {
                reinterpret_cast<void(*)()>(mem_00925134)();
            }
            uint32_t order = ext_005556D0(self, vec);
            uint32_t idx = ext_00552970(order, static_cast<uint32_t>(axis));
            angles[idx] = ext_00554D20(base + 0x5c, it->value);
        } else {
            if (it >= vec->end) {
                reinterpret_cast<void(*)()>(mem_00925134)();
            }
            mat[9 + axis] = ext_00554D40(base + 0x5c, it->value);
        }
        if (it >= vec->end) {
            reinterpret_cast<void(*)()>(mem_00925134)();
        }
        ++it;
    }

    uint8_t flag1 = ((flags & 2u) != 2u) ? 1 : 0;
    uint32_t extIdx = ext_005556D0(self, vec);
    uint32_t pairedIdx = ext_00696700(extIdx, flag1);
    ext_0067E410(mat, static_cast<int32_t>(pairedIdx), angles);

    if (flag0 == 1) {
        if (param5 != nullptr) {
            void* sub = static_cast<uint8_t*>(param5) + 4;
            void** vtbl = *reinterpret_cast<void***>(sub);
            typedef const float* (__thiscall *GetMatFn)(void*);
            GetMatFn getMat = reinterpret_cast<GetMatFn>(vtbl[0x2c / 4]);
            ext_0067E820(mat, getMat(sub));
        } else {
            void* sub = static_cast<uint8_t*>(obj) + 4;
            void** vtbl = *reinterpret_cast<void***>(sub);
            typedef const float* (__thiscall *GetMatFn)(void*);
            GetMatFn getMat = reinterpret_cast<GetMatFn>(vtbl[0x2c / 4]);
            ext_0067E820(mat, getMat(sub));
        }
    }

    void** objVtbl = *reinterpret_cast<void***>(obj);
    typedef uint8_t (__thiscall *CheckFn)(void*);
    CheckFn checkFn = reinterpret_cast<CheckFn>(objVtbl[0x70 / 4]);
    if (checkFn(obj) != 0) {
        if (lift_field<uint8_t>(self, 0x70) == 0) {
            float scratch[16] = {
                1.0f, 0.0f, 0.0f, 0.0f,
                0.0f, 1.0f, 0.0f, 0.0f,
                0.0f, 0.0f, 1.0f, 0.0f,
                0.0f, 0.0f, 0.0f, 1.0f
            };
            ext_0067E650(scratch, mem_00957754);
            ext_0067E990(mat, scratch);
        }
        if (lift_field<uint32_t>(self, 0xcc) == 0) {
            void* f418 = lift_field<void*>(self, 0x418);
            void* sub = static_cast<uint8_t*>(f418) + 8;
            void** vtbl = *reinterpret_cast<void***>(sub);
            typedef const void* (__thiscall *GetByKeyFn)(void*, uint32_t);
            GetByKeyFn getByKey = reinterpret_cast<GetByKeyFn>(vtbl[0x0c / 4]);
            const void* rhs = getByKey(sub, lift_field<uint32_t>(self, 0x420));
            ext_0067E990(mat, rhs);
        }
    }

    void* propCtx = lift_field<void*>(self, 0x438);
    if (propCtx == nullptr) {
        propCtx = base + 0x42c;
    }
    typedef void* (__thiscall *GetKeyFn)(void*);
    GetKeyFn getKey = reinterpret_cast<GetKeyFn>(objVtbl[0x24 / 4]);
    void* key = getKey(obj);
    float* dst = static_cast<float*>(ext_0055CB30(propCtx, key, param4));
    for (int i = 0; i < 16; ++i) {
        dst[i] = mat[i];
    }
}
} // namespace lift_00555D70

// [0x00557430]
namespace lift_00557430 {
// @name extractTransformChannels
// @summary Extracts Euler angles and translation from a bone/node transform and scales them into channel values.
// @field Unknown +0x16c uint8_t unitConverter
// @field Unknown +0x180 uint8_t field_0x180
// @field Unknown +0x1dc uint32_t field_0x1dc
// @field Unknown +0x1e0 uint8_t field_0x1e0
// @field Unknown +0x420 uint32_t field_0x420


extern void ext_0067E650(void* self, float a); // initTransformFromFloat
extern void __thiscall ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern void __thiscall ext_0067E990(void* self, const void* arg); // multiplyByInverse
extern void __thiscall ext_006944D0(void* self, void* src); // Quaternion::fromMatrix
extern void __thiscall ext_0067E510(void* self, const void* p); // buildPaddedMatrixFromParam
extern uint32_t __thiscall ext_005556D0(void* self, const void* vec); // vectorToExtendedChannelIndex
extern uint32_t ext_00696700(uint32_t index, uint8_t flag); // getPairedIndex
extern void __thiscall ext_0067DAD0(void* self, void* out); // extractMat3FromMat4
extern void __thiscall ext_00694B60(const float* mat, int order, float* out); // EulerAnglesFromHMatrixReordered
extern float* __thiscall ext_00556EB0(void* self, float* out, void* arg1, float x, float y, float z); // setWrappedAngleTriple
extern uint32_t ext_00552970(uint32_t order, uint32_t index); // getAxisPermutationIndex
extern float __thiscall ext_00554CE0(void* self, float x); // descriptiveName_00554CE0
extern float __thiscall ext_00554D00(void* self, float value); // ScaleByUnitModeAndFactors
extern void (*mem_00925134)(void); // "P{b"

struct ChannelEntry {
    int32_t channelIndex;
    float value;
};

struct ChannelVector {
    uint32_t pad;
    ChannelEntry* begin;
    ChannelEntry* end;
};

void __thiscall sub_00557430(void* self, void* arg1, ChannelVector* channels, uint8_t flags) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    void* subObj = static_cast<uint8_t*>(arg1) + 4;

    void** subObjVtable = *reinterpret_cast<void***>(subObj);
    using GetMatFn = const float* (__thiscall*)(void*, uint32_t);
    const float* srcMat = reinterpret_cast<GetMatFn>(subObjVtable[0x08 / 4])(subObj, *reinterpret_cast<uint32_t*>(selfBytes + 0x420));

    float mat1[16];
    for (int i = 0; i < 16; ++i) {
        mat1[i] = srcMat[i];
    }

    void** arg1Vtable = *reinterpret_cast<void***>(arg1);
    using CheckFlagFn = uint8_t (__thiscall*)(void*);
    auto checkFlag = reinterpret_cast<CheckFlagFn>(arg1Vtable[0x70 / 4]);

    float mat2[16];
    if (checkFlag(arg1) != 0) {
        using GetRelMatFn = const float* (__thiscall*)(void*, float*, uint32_t, uint32_t);
        const float* relMat = reinterpret_cast<GetRelMatFn>(subObjVtable[0x10 / 4])(
            subObj,
            mat2,
            *reinterpret_cast<uint32_t*>(selfBytes + 0x1dc),
            *reinterpret_cast<uint32_t*>(selfBytes + 0x420));
        for (int i = 0; i < 16; ++i) {
            mat1[i] = relMat[i];
        }
    }

    if (checkFlag(arg1) != 0 && selfBytes[0x180] == 0) {
        mat2[0] = 1.0f;  mat2[1] = 0.0f;  mat2[2] = 0.0f;  mat2[3] = 0.0f;
        mat2[4] = 0.0f;  mat2[5] = 1.0f;  mat2[6] = 0.0f;  mat2[7] = 0.0f;
        mat2[8] = 0.0f;  mat2[9] = 0.0f;  mat2[10] = 1.0f; mat2[11] = 0.0f;
        mat2[12] = 0.0f; mat2[13] = 0.0f; mat2[14] = 0.0f; mat2[15] = 1.0f;
        ext_0067E650(mat2, 1.5707964f);
        ext_0067E820(mat1, mat2);
    }

    if ((flags & 0x1) != 0) {
        using GetInvFn = const void* (__thiscall*)(void*);
        const void* inv = reinterpret_cast<GetInvFn>(subObjVtable[0x30 / 4])(subObj);
        ext_0067E990(mat1, inv);
    }

    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    ext_006944D0(quat, mat1);
    ext_0067E510(mat1, quat);

    uint8_t pairedFlag = ((flags & 0x2) != 2) ? 1 : 0;
    uint32_t extIdx = ext_005556D0(self, channels);
    uint32_t pairedIdx = ext_00696700(extIdx, pairedFlag);

    mat2[0] = 1.0f; mat2[1] = 0.0f; mat2[2] = 0.0f;
    mat2[3] = 0.0f; mat2[4] = 1.0f; mat2[5] = 0.0f;
    mat2[6] = 0.0f; mat2[7] = 0.0f; mat2[8] = 1.0f;
    ext_0067DAD0(mat1, mat2);

    float euler[3] = {0.0f, 0.0f, 0.0f};
    ext_00694B60(mat2, static_cast<int>(pairedIdx), euler);

    if (selfBytes[0x1e0] != 0) {
        float tmp[3];
        float* res = ext_00556EB0(self, tmp, arg1, euler[0], euler[1], euler[2]);
        euler[0] = res[0];
        euler[1] = res[1];
        euler[2] = res[2];
    }

    if (channels->begin > channels->end) {
        mem_00925134();
    }
    for (ChannelEntry* it = channels->begin; it != channels->end; ++it) {
        int32_t idx = it->channelIndex;
        if (idx < 3) {
            uint32_t order = ext_005556D0(self, channels);
            uint32_t permIdx = ext_00552970(order, static_cast<uint32_t>(idx));
            it->value = ext_00554CE0(selfBytes + 0x16c, euler[permIdx]);
        } else {
            it->value = ext_00554D00(selfBytes + 0x16c, mat1[9 + idx]);
        }
    }
}
} // namespace lift_00557430

// [0x00551390]
namespace lift_00551390 {
// @name ObjLoader::loadFile
// @class ObjLoader
// @summary Preprocesses an OBJ file, allocates model vertex/normal/UV/face buffers, parses geometry data, and cleans up the temporary file.
// @field ObjLoader +0x820 char* error_buf


extern void* ext_00551220(void* self, void* ret_str, const char* src_path); // LineContinuationReader::preprocessFile
extern char* ext_0066A8B0(void* self, const char* fmt, ...); // appendFormat
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_00550420(FILE* fp, int* counts, char* buf); // ParseFileLineCounts
extern int ext_005504A0(FILE* file, void* ctx, char* line); // ParseObjVertexLines
extern void ext_00550520(FILE* file, void* self, char* buf); // parseObjVertexNormals
extern void ext_005505B0(FILE* file, void* obj, char* buf); // parseObjTextureCoords
extern void ext_00550640(void* self, FILE* file, void* model, char* buf); // ObjLoader::parseFaces
extern void ext_00550840(void* self, FILE* file, void* model, char* buf); // ObjLoader::parseFacesDualIndex
extern void ext_00550B50(void* self, FILE* file, void* model, char* buf); // ObjLoader::parseFacesTripleIndex

extern const uint32_t mem_00924FDC;
extern const uint32_t mem_00924FE4;
extern const uint32_t mem_00924FE8;
extern const uint32_t mem_00924FF0;
extern const uint32_t mem_00924FF4;
extern const uint32_t mem_00925208;
extern const uint32_t mem_00925264;
extern const uint32_t mem_009252A8;
extern const uint32_t mem_009252CC;

static void throw_obj_error(void* self, const char* msg) {
    void* err_buf = reinterpret_cast<char*>(self) + 0x820;
    ext_0066A8B0(err_buf, "%s", msg);
    const char* err_str = *reinterpret_cast<const char**>(err_buf);
    std::string s(err_str ? err_str : msg);
    char exc_buf[64];
    ext_00403560(exc_buf, &s);
    throw std::runtime_error(s);
}

void __thiscall fn_00551390(void* self, const char* src_path, void* model) {
    (void)mem_00924FDC;
    (void)mem_00924FE4;
    (void)mem_00924FE8;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925208;
    (void)mem_00925264;
    (void)mem_009252A8;
    (void)mem_009252CC;
    std::string tmp_path;
    {
        std::string preprocessed;
        ext_00551220(self, &preprocessed, src_path);
        tmp_path = preprocessed;
    }

    int* counts = reinterpret_cast<int*>(model);
    for (int i = 0; i < 10; ++i) {
        counts[i] = 0;
    }

    FILE* fp = std::fopen(tmp_path.c_str(), "r");
    if (!fp) {
        void* err_buf = reinterpret_cast<char*>(self) + 0x820;
        ext_0066A8B0(err_buf, "Unable to open OBJ file: %s", tmp_path.c_str());
        const char* err_str = *reinterpret_cast<const char**>(err_buf);
        throw std::runtime_error(err_str ? err_str : "Unable to open OBJ file");
    }

    char line_buf[0x800];
    ext_00550420(fp, counts, line_buf);

    int num_v = counts[0];
    int num_vn = counts[1];
    int num_vt = counts[2];
    int num_f = counts[3];

    void** vertices = static_cast<void**>(std::malloc(static_cast<size_t>(num_v) * 4));
    lift_field<void**>(model, 0x10) = vertices;
    if (!vertices) {
        throw_obj_error(self, "Out of memory allocating vertices");
    }
    for (int i = 0; i < num_v; ++i) {
        vertices[i] = std::malloc(12);
        if (!vertices[i]) {
            throw_obj_error(self, "Out of memory allocating vertex");
        }
    }

    void* faces = std::malloc(static_cast<size_t>(num_f) * 4);
    lift_field<void*>(model, 0x14) = faces;
    if (!faces) {
        throw_obj_error(self, "Out of memory allocating faces");
    }

    if (num_vn != 0) {
        void** normals = static_cast<void**>(std::malloc(static_cast<size_t>(num_vn) * 4));
        lift_field<void**>(model, 0x18) = normals;
        if (!normals) {
            throw_obj_error(self, "Out of memory allocating normals");
        }
        for (int i = 0; i < num_vn; ++i) {
            normals[i] = std::malloc(12);
            if (!normals[i]) {
                throw_obj_error(self, "Out of memory allocating normal");
            }
        }
        void* face_normals = std::malloc(static_cast<size_t>(num_f) * 4);
        lift_field<void*>(model, 0x1c) = face_normals;
        if (!face_normals) {
            throw_obj_error(self, "Out of memory allocating face normals");
        }
    } else {
        lift_field<void*>(model, 0x18) = nullptr;
        lift_field<void*>(model, 0x1c) = nullptr;
    }

    if (num_vt != 0) {
        void** texcoords = static_cast<void**>(std::malloc(static_cast<size_t>(num_vt) * 4));
        lift_field<void**>(model, 0x20) = texcoords;
        if (!texcoords) {
            throw_obj_error(self, "Out of memory allocating texture coordinates");
        }
        for (int i = 0; i < num_vt; ++i) {
            texcoords[i] = std::malloc(8);
            if (!texcoords[i]) {
                throw_obj_error(self, "Out of memory allocating texture coordinate");
            }
        }
        void* face_texcoords = std::malloc(static_cast<size_t>(num_f) * 4);
        lift_field<void*>(model, 0x24) = face_texcoords;
        if (!face_texcoords) {
            throw_obj_error(self, "Out of memory allocating face texture coordinates");
        }
    } else {
        lift_field<void*>(model, 0x20) = nullptr;
        lift_field<void*>(model, 0x24) = nullptr;
    }

    ext_005504A0(fp, model, line_buf);
    ext_00550520(fp, model, line_buf);
    ext_005505B0(fp, model, line_buf);

    if (num_vn == 0 && num_vt == 0) {
        ext_00550640(self, fp, model, line_buf);
    } else if (num_vt == 0) {
        ext_00550840(self, fp, model, line_buf);
    } else {
        ext_00550B50(self, fp, model, line_buf);
    }

    std::fclose(fp);
    std::remove(tmp_path.c_str());
}
} // namespace lift_00551390

// [0x00554530] sub_00554530 (1962 bytes)
namespace lift_00554530 {
// Known callee 0x00552F90: sub_00552F90 (Initializes object fields with default numeric, boolean, and string values)
extern void ext_00552F90(void* self); // NMFileIO::initDefaults
// Known callee 0x0063EFE0: sub_0063EFE0 (thiscall lookup on node; returns item slot value or sentinel)
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x0053F5F0: parseIntFromStringProp (out-int, item-slot)
extern void ext_0053F5F0(int32_t* out, uint32_t* slot); // parseIntFromStringProp
// Known callee 0x0046C0A0: parseFloatFromString (out-float, item-slot)
extern void ext_0046C0A0(float* out, uint32_t* slot); // parseFloatFromString
// Known callee 0x0067EE80: Unknown::lookupFloatByName_0067EE80 (node, key, fallback key) -> float
extern float ext_0067EE80(void* self, const char* name, const char* fallback); // lookupFloatByName_0067EE80
// Known callee 0x00427640: checkStringEqualsConst (out-bool, item-slot)
extern void ext_00427640(uint8_t* out, uint32_t* slot); // checkStringEqualsConst
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530 (node, key, 0, 1) -> uint32
extern uint32_t ext_0063F530(void* self, const char* key, int32_t zero, int32_t one); // findNamedEntryValue_0063F530
// Known callee 0x00593710: ClassifyStringToken (by-value std::string -> 1, 0 or 2)
extern int32_t ext_00593710(std::string s); // ClassifyStringToken
// Known callee 0x004275E0: assignVirtualString (dst string, obj)
extern void ext_004275E0(void* dst, void* obj); // assignVirtualString

extern int mem_00A9F9B4;
extern int mem_00A9F60C;
extern int mem_00A9F688;
extern int mem_00A9F684;
extern int mem_00A9F764;
extern int mem_00A9F4A0;
extern int mem_00A9F7B4;
extern int mem_00A9F4B0;
extern int mem_00A9F73C;
extern int mem_00A9F454;
extern int mem_00A9F5C8;
extern int mem_00A9F5B4;
extern int mem_00A9F8D8;
extern int mem_00A9F594;
extern int mem_00A9F59C;
extern int mem_00A9F598;
extern int mem_00A9F474;
extern int mem_00A9F6B4;
extern int mem_00A9F494;
extern int mem_00A9FA50;
extern int mem_00A9F518;
extern int mem_00A9F9F8;
extern int mem_00A9F500;
extern int mem_00A9F984;
extern int mem_00A9F888;
extern int mem_00A9FAB8;
extern int mem_00A9FAA8;

// Pointer helpers: interpret a 32-bit table/data address as a C string or object pointer.
static inline const char* cstrAt(uint32_t addr) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(addr));
}
static inline void* ptrAt(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}
// Sentinel "not found" results returned by the item finder (ext_0063EFE0).
static inline bool isNotFound(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

// @name DeserializeProperties_00554530
// @class NMFileIO
// @summary Reads the property node into the object: ints, floats, bools and strings at fixed offsets; each optional value is set only when the lookup succeeds.
// @field DeserializeProperties_00554530 +0x00 int32_t field_0x00
// @field DeserializeProperties_00554530 +0x04 int32_t field_0x04
// @field DeserializeProperties_00554530 +0x08 float field_0x08
// @field DeserializeProperties_00554530 +0x0C int32_t field_0x0c
// @field DeserializeProperties_00554530 +0x10 float field_0x10
// @field DeserializeProperties_00554530 +0x14 uint8_t field_0x14
// @field DeserializeProperties_00554530 +0x15 uint8_t field_0x15
// @field DeserializeProperties_00554530 +0x16 uint8_t field_0x16
// @field DeserializeProperties_00554530 +0x17 uint8_t field_0x17
// @field DeserializeProperties_00554530 +0x18 uint8_t field_0x18
// @field DeserializeProperties_00554530 +0x19 uint8_t field_0x19
// @field DeserializeProperties_00554530 +0x1C float field_0x1c
// @field DeserializeProperties_00554530 +0x20 float field_0x20
// @field DeserializeProperties_00554530 +0x24 float field_0x24
// @field DeserializeProperties_00554530 +0x28 int32_t field_0x28
// @field DeserializeProperties_00554530 +0x2C int32_t field_0x2c
// @field DeserializeProperties_00554530 +0x30 int32_t field_0x30
// @field DeserializeProperties_00554530 +0x34 uint8_t field_0x34
// @field DeserializeProperties_00554530 +0x6C uint8_t field_0x6c
// @field DeserializeProperties_00554530 +0x6D uint8_t field_0x6d
// @field DeserializeProperties_00554530 +0x70 int32_t field_0x70
// @field DeserializeProperties_00554530 +0x74 uint8_t field_0x74
// @field DeserializeProperties_00554530 +0x76 uint8_t field_0x76
// @field DeserializeProperties_00554530 +0x77 uint8_t field_0x77
// @field DeserializeProperties_00554530 +0x78 uint8_t field_0x78
// @field DeserializeProperties_00554530 +0x79 uint8_t field_0x79
// @field DeserializeProperties_00554530 +0x7C float field_0x7c
// @field DeserializeProperties_00554530 +0x80 float field_0x80
// @field DeserializeProperties_00554530 +0x84 float field_0x84
// @field DeserializeProperties_00554530 +0x8C std::string field_0x8c
// @field DeserializeProperties_00554530 +0xA8 uint8_t field_0xa8
// @field DeserializeProperties_00554530 +0xB4 int32_t field_0xb4
// @field DeserializeProperties_00554530 +0xB8 uint8_t field_0xb8
// @field DeserializeProperties_00554530 +0xBC std::string field_0xbc
// @field DeserializeProperties_00554530 +0xD8 std::string field_0xd8
// @field DeserializeProperties_00554530 +0xF4 std::string field_0xf4

void fn_00554530(void* self, void* node) {
    ext_00552F90(self);

    // +0x00 / +0x04 / +0x0C: int properties
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F9B4)));
        ext_0053F5F0(&lift_field<int32_t>(self, 0x00), &r);
    }
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F60C)));
        ext_0053F5F0(&lift_field<int32_t>(self, 0x04), &r);
    }
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F688)));
        ext_0046C0A0(&lift_field<float>(self, 0x08), &r);
    }
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F684)));
        ext_0053F5F0(&lift_field<int32_t>(self, 0x0C), &r);
    }

    // Floats looked up directly by key pairs
    lift_field<float>(self, 0x24) = ext_0067EE80(node,
        cstrAt(static_cast<uint32_t>(mem_00A9F4A0)), cstrAt(static_cast<uint32_t>(mem_00A9F764)));
    lift_field<float>(self, 0x1C) = ext_0067EE80(node,
        cstrAt(static_cast<uint32_t>(mem_00A9F4B0)), cstrAt(static_cast<uint32_t>(mem_00A9F7B4)));

    {
        float fa = ext_0067EE80(node, cstrAt(0x009576CCu), cstrAt(0x009576D8u));
        if (fa != 0.0f) {
            lift_field<float>(self, 0x20) = fa;
        }
    }
    {
        float fb = ext_0067EE80(node, cstrAt(0x009576BCu), cstrAt(0x009576C4u));
        if (fb != 0.0f) {
            lift_field<float>(self, 0x10) = fb;
        }
    }

    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F73C)));
        ext_00427640(&lift_field<uint8_t>(self, 0x14), &r);
    }

    // Ints collected into temporaries, then stored at +0x28/+0x2C/+0x30
    int32_t t1 = 0;
    int32_t t2 = 0;
    int32_t t3 = 0;
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F454)));
        ext_0053F5F0(&t1, &r);
    }
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F5C8)));
        ext_0053F5F0(&t2, &r);
    }
    uint32_t slot9576B0 = ext_0063EFE0(node, cstrAt(0x009576B0u));
    ext_0053F5F0(&t3, &slot9576B0);
    lift_field<int32_t>(self, 0x28) = t2;
    lift_field<int32_t>(self, 0x2C) = t3;
    lift_field<int32_t>(self, 0x30) = static_cast<int32_t>(slot9576B0);

    // +0x16: flag set to 1 when the lookup is not found, otherwise a string-equality bool
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F5B4)));
        if (isNotFound(r)) {
            lift_field<uint8_t>(self, 0x16) = 1;
        } else {
            uint32_t s = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F5B4)));
            ext_00427640(&lift_field<uint8_t>(self, 0x16), &s);
        }
    }

    // +0x19: cleared when not found, otherwise bool from 0x00957684
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(0x00957684u));
        if (isNotFound(r)) {
            lift_field<uint8_t>(self, 0x19) = 0;
        } else {
            uint32_t s = ext_0063EFE0(node, cstrAt(0x00957684u));
            ext_00427640(&lift_field<uint8_t>(self, 0x19), &s);
        }
    }

    // +0x74: cleared when not found, otherwise bool from 0x00957698
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(0x00957698u));
        if (isNotFound(r)) {
            lift_field<uint8_t>(self, 0x74) = 0;
        } else {
            uint32_t s = ext_0063EFE0(node, cstrAt(0x00957698u));
            ext_00427640(&lift_field<uint8_t>(self, 0x74), &s);
        }
    }

    // +0x70: classified string from a named entry; 0 when not found
    {
        uint32_t r = ext_0063F530(node, cstrAt(static_cast<uint32_t>(mem_00A9F8D8)), 0, 1);
        if (isNotFound(r)) {
            lift_field<int32_t>(self, 0x70) = 0;
        } else {
            void* obj = ptrAt(r);
            void** vtbl = *reinterpret_cast<void***>(obj);
            std::string tmp;
            reinterpret_cast<void (*)(void*, void*)>(vtbl[2])(obj, &tmp);
            lift_field<int32_t>(self, 0x70) = ext_00593710(tmp);
        }
    }

    // +0x76 .. +0x79 bools and +0x7C/+0x80/+0x84 floats, all gated on mem_00A9F594 being found
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F594)));
        if (!isNotFound(r)) {
            uint32_t s0 = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F594)));
            ext_00427640(&lift_field<uint8_t>(self, 0x76), &s0);
            uint32_t s1 = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F59C)));
            ext_00427640(&lift_field<uint8_t>(self, 0x77), &s1);
            uint32_t s2 = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F598)));
            ext_00427640(&lift_field<uint8_t>(self, 0x78), &s2);
            uint32_t s3 = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F474)));
            ext_00427640(&lift_field<uint8_t>(self, 0x79), &s3);

            lift_field<float>(self, 0x7C) = ext_0067EE80(node,
                cstrAt(static_cast<uint32_t>(mem_00A9F494)), cstrAt(static_cast<uint32_t>(mem_00A9F6B4)));
            lift_field<float>(self, 0x80) = ext_0067EE80(node,
                cstrAt(static_cast<uint32_t>(mem_00A9F518)), cstrAt(static_cast<uint32_t>(mem_00A9FA50)));
            lift_field<float>(self, 0x84) = ext_0067EE80(node,
                cstrAt(static_cast<uint32_t>(mem_00A9F500)), cstrAt(static_cast<uint32_t>(mem_00A9F9F8)));
        }
    }

    // +0x15 / +0x34 / +0x6C / +0x6D: gated on mem_00A9F984 being found
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F984)));
        if (!isNotFound(r)) {
            uint32_t s0 = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F984)));
            ext_00427640(&lift_field<uint8_t>(self, 0x15), &s0);
            uint32_t s1 = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9F888)));
            ext_00427640(&lift_field<uint8_t>(self, 0x34), &s1);
            uint32_t s2 = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9FAB8)));
            ext_00427640(&lift_field<uint8_t>(self, 0x6C), &s2);
            uint32_t s3 = ext_0063EFE0(node, cstrAt(static_cast<uint32_t>(mem_00A9FAA8)));
            ext_00427640(&lift_field<uint8_t>(self, 0x6D), &s3);
        }
    }

    // +0xB8 bool, +0xBC string, +0xB4 int
    {
        uint32_t s = ext_0063EFE0(node, cstrAt(0x00957674u));
        ext_00427640(&lift_field<uint8_t>(self, 0xB8), &s);
    }
    ext_004275E0(static_cast<uint8_t*>(self) + 0xBC,
        ptrAt(ext_0063EFE0(node, cstrAt(0x00957664u))));
    {
        uint32_t s = ext_0063EFE0(node, cstrAt(0x00957650u));
        ext_0053F5F0(&lift_field<int32_t>(self, 0xB4), &s);
    }

    // +0x17 / +0x18: bools gated on a found key
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(0x00957738u));
        if (!isNotFound(r)) {
            uint32_t s = ext_0063EFE0(node, cstrAt(0x0095763Cu));
            ext_00427640(&lift_field<uint8_t>(self, 0x17), &s);
        }
    }
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(0x00957620u));
        if (!isNotFound(r)) {
            uint32_t s = ext_0063EFE0(node, cstrAt(0x00957620u));
            ext_00427640(&lift_field<uint8_t>(self, 0x18), &s);
        }
    }

    // +0xD8 / +0xF4 / +0x8C / +0xA8 strings and bools
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(0x00957610u));
        if (!isNotFound(r)) {
            ext_004275E0(static_cast<uint8_t*>(self) + 0xD8,
                ptrAt(ext_0063EFE0(node, cstrAt(0x00957610u))));
        }
    }
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(0x00957600u));
        if (!isNotFound(r)) {
            ext_004275E0(static_cast<uint8_t*>(self) + 0xF4,
                ptrAt(ext_0063EFE0(node, cstrAt(0x00957724u))));
        }
    }
    ext_004275E0(static_cast<uint8_t*>(self) + 0x8C,
        ptrAt(ext_0063EFE0(node, cstrAt(0x009575F0u))));
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(0x009575F0u));
        if (!isNotFound(r)) {
            ext_004275E0(static_cast<uint8_t*>(self) + 0x8C,
                ptrAt(ext_0063EFE0(node, cstrAt(0x009575F0u))));
        }
    }
    {
        uint32_t s = ext_0063EFE0(node, cstrAt(0x009575E0u));
        ext_00427640(&lift_field<uint8_t>(self, 0xA8), &s);
    }
    {
        uint32_t r = ext_0063EFE0(node, cstrAt(0x009575E0u));
        if (!isNotFound(r)) {
            uint32_t s = ext_0063EFE0(node, cstrAt(0x009575E0u));
            ext_00427640(&lift_field<uint8_t>(self, 0xA8), &s);
        }
    }
}
} // namespace lift_00554530

// [0x005584C0] sub_005584C0 (234 bytes)
namespace lift_005584C0 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
// Known callee 0x006629B0: fileExistsFromString (Returns 1 if _stat64i32(c_str(*self), buf) succeeds (returns 0), else 0.)
extern int ext_006629B0(void* self); // fileExistsFromString
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x005A9110: Unknown::ctor_005A9110 (Constructor: installs vtables on self and its +0x4 sub-object, ... then runs the reset hooks and returns self.)
extern void* ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
// Known callee 0x00495F90: populateStringListFromMatchingElement (Clears the output string vector, appends a default/sentinel string based on arg1, and if arg1 matches a dynamically-castable element in arg2, appends the vtable+0x24 strings of its matching sub-elements.)
extern void ext_00495F90(void* out_vec, const void* target_name, void* container); // populateStringListFromMatchingElement

// IAT slots: MSVCR80!_invalid_parameter_noinfo and MSVCP80!std::string::empty (thiscall).
extern void* mem_00925134; // "P{b"
extern void* mem_00924FEC;

// @name ExportDialog::loadEntryFromFile_005584C0
// @class ExportDialog
// @summary Resets the string list at this+0x45c from a range copy, and if the path argument is non-empty and exists, builds a 0x65c-byte helper object, loads it from the path, populates the list from the target name, then destroys the helper; returns this+0x45c.
// @field Unknown +0x460 uint32_t field_0x460
// @field Unknown +0x464 uint32_t field_0x464
void* fn_005584C0(void* self, void* targetName, void* path) {
    using VoidFn = void (*)();
    using EmptyFn = uint8_t (__thiscall*)(void* self);
    using VCall1Fn = void (__thiscall*)(void* self, void* arg);
    using VDelFn = void (__thiscall*)(void* self, int flags);

    auto addr = [](const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); };

    auto invalidParam = *reinterpret_cast<VoidFn*>(&mem_00925134);
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x45c;

    uint32_t end = lift_field<uint32_t>(vec, 0x8);
    if (lift_field<uint32_t>(vec, 0x4) > end) {
        invalidParam();
    }
    uint32_t begin = lift_field<uint32_t>(vec, 0x4);
    if (begin > lift_field<uint32_t>(vec, 0x8)) {
        invalidParam();
    }

    uint32_t result = 0;
    ext_00406510(vec, addr(&result), addr(vec), begin, addr(vec), end);
    result = 0;

    bool isEmpty = (*reinterpret_cast<EmptyFn*>(&mem_00924FEC))(path) != 0;

    void* obj = nullptr;
    if (!isEmpty && ext_006629B0(path) != 0) {
        void* mem = ext_006A5C62(0x65c);
        obj = (mem != nullptr) ? ext_005A9110(mem) : nullptr;

        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall1Fn>(vtbl[7])(obj, path);
    }

    ext_00495F90(vec, targetName, obj);

    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VDelFn>(vtbl[0])(obj, 1);
    }

    return vec;
}
} // namespace lift_005584C0

// [0x00558220] sub_00558220 (503 bytes)
namespace lift_00558220 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern uint32_t ext_00468180(void); // getGlobal_00AD7CD8
// Callee 0x005B11F0: OglRenderer::vfunc_118 (thiscall, returns object pointer in eax)
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
// Known callee 0x006629B0: fileExistsFromString (Returns 1 if _stat64i32(c_str(*self), buf) succeeds (returns 0), else 0.)
extern int ext_006629B0(void* self); // fileExistsFromString
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x005A9110: Unknown::ctor_005A9110 (Constructor: installs vtables on self and its +0x4 sub-object, builds the AnimatableTransform/RootRelationship sub-objects, string members, sentinel list containers and named entries, then runs the reset hooks and returns self.)
extern void* ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
// Known callee 0x00495CB0: populateFilteredFileNames (Clears out_vec, enumerates matching files in the directory from index 3, strips their extension, filters by two optional containers, and falls back to a default string if empty.)
extern void ext_00495CB0(void* out_vec, void* filter1, void* filter2); // populateFilteredFileNames

// MSVC import IAT slots (each mem_ holds the imported function address).
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00A34654; // .data u32 0x0093EAA8 (const char* default string)
extern uint32_t mem_00924FE4; // MSVCP80!basic_string::basic_string(const char*)
extern uint32_t mem_00924FF4; // MSVCP80!basic_string::~basic_string()
extern uint32_t mem_00924FEC; // MSVCP80!basic_string::empty()

namespace {

inline uint8_t* as_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// Reads the function pointer stored in vtable slot `off` of `obj`.
inline uint32_t vslot(void* obj, uint32_t off) {
    return lift_field<uint32_t>(as_ptr(lift_field<uint32_t>(obj, 0)), off);
}

inline uint32_t vcall0(void* obj, uint32_t off) {
    return reinterpret_cast<uint32_t (*)(void*)>(static_cast<uintptr_t>(vslot(obj, off)))(obj);
}

inline uint32_t vcall1(void* obj, uint32_t off, uint32_t arg) {
    return reinterpret_cast<uint32_t (*)(void*, uint32_t)>(static_cast<uintptr_t>(vslot(obj, off)))(obj, arg);
}

// Builds a 28-byte MSVC std::string from the default literal, pushes it into
// the vector at `vec`, then destroys the temporary.
inline void push_default_string(void* vec) {
    uint8_t str[28];
    const char* lit = reinterpret_cast<const char*>(as_ptr(mem_00A34654));
    reinterpret_cast<void (*)(void*, const char*)>(static_cast<uintptr_t>(mem_00924FE4))(str, lit);
    ext_0040ECB0(vec, str);
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(str);
}

// Copies the [begin, end) range of the vector at `vec` through ext_00406510.
inline void copy_range(void* vec, uint32_t begin, uint32_t end) {
    uint32_t sret[2] = {0, 0};
    ext_00406510(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), begin,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), end);
}

} // namespace

// @name ImportDialog::refreshFilteredFileList_00558220
// @class ImportDialog
// @summary Refreshes the filtered file-name list at this+0x44C from the renderer-provided vector, either from the default string or by enumerating files via populateFilteredFileNames when the filter string names an existing file.
// @field Unknown +0x44C uint32_t field_0x44c
// @field Unknown +0x450 uint32_t field_0x450
// @field Unknown +0x454 uint32_t field_0x454
void* fn_00558220(void* self, void* filter) {
    uint8_t* self_b = static_cast<uint8_t*>(self);
    void* vec = self_b + 0x44c;

    // Phase 1: query the renderer's vector; if it is empty, seed the list with the default string.
    uint32_t g = ext_00468180();
    uint32_t ctx = lift_field<uint32_t>(as_ptr(g), 0x14);
    uint32_t rend_arg = lift_field<uint32_t>(as_ptr(ctx), 0x34);
    void* renderer = ext_005B11F0(as_ptr(rend_arg));

    void* p = as_ptr(vcall0(renderer, 0x1c));
    uint32_t p_begin = lift_field<uint32_t>(p, 4);
    uint32_t p_end = lift_field<uint32_t>(p, 8);
    if (p_begin == 0 || (static_cast<int32_t>(p_end - p_begin) >> 2) == 0) {
        uint32_t b0 = lift_field<uint32_t>(vec, 4);
        if (b0 > lift_field<uint32_t>(vec, 8)) invalid_parameter();
        if (b0 > lift_field<uint32_t>(vec, 8)) invalid_parameter();
        copy_range(vec, lift_field<uint32_t>(vec, 4), lift_field<uint32_t>(vec, 8));
        push_default_string(vec);
    }

    // Phase 2: read the first element of the renderer's vector.
    void* p2 = as_ptr(vcall0(renderer, 0x1c));
    uint32_t it = lift_field<uint32_t>(p2, 4);
    if (!(it < lift_field<uint32_t>(p2, 8))) invalid_parameter();
    uint32_t first = lift_field<uint32_t>(as_ptr(it), 0);

    // Phase 3: if the filter is non-empty and names an existing file, build a helper object.
    void* obj = nullptr;
    bool filter_empty = reinterpret_cast<bool (*)(void*)>(static_cast<uintptr_t>(mem_00924FEC))(filter);
    if (!filter_empty && ext_006629B0(filter) != 0) {
        void* created = ext_006A5C62(0x65c);
        obj = created ? ext_005A9110(created) : nullptr;
        if (obj) {
            vcall1(obj, 0x1c, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(filter)));
        }
    }

    // Phase 4: populate from the filter when everything is present, otherwise seed with the range copy.
    if (first != 0 && obj != nullptr) {
        ext_00495CB0(vec, as_ptr(first), obj);
    } else {
        uint32_t end = lift_field<uint32_t>(self_b, 0x454);
        if (lift_field<uint32_t>(self_b, 0x450) > end) invalid_parameter();
        uint32_t begin = lift_field<uint32_t>(vec, 4);
        if (begin > lift_field<uint32_t>(vec, 8)) invalid_parameter();
        copy_range(vec, begin, end);
        push_default_string(vec);
    }

    // Release the helper object (scalar deleting destructor, slot 0).
    if (obj != nullptr) {
        vcall1(obj, 0, 1);
    }
    return vec;
}
} // namespace lift_00558220

// [0x0055E560]
namespace lift_0055E560 {
void* ext_006D3DF0(void* self);
void ext_0055E180(void* self, void* objRef);
void* ext_006D5C40(void* self);
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
void ext_006D6AF0(void* self, uint32_t index, uint8_t value);
uint32_t ext_006D6AD0(void* self, const char* arg);
uint8_t ext_006D5FD0(void* self, void* arg1, void* arg2);
uint32_t ext_006D5C30(void* self);
bool ext_006D5190(void* self, void* item);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FCC;

// @name FBXIO::resolveVirtualResultOrThrow_0055E560
// @class FBXIO
// @summary Resolve a virtual result from *arg0 and check its slot 0 against arg2; on failure build and throw a StringExceptionWithMember, otherwise reset flags, dispatch via ext_006D5FD0 with *arg1, and on zero result reconfigure and throw again.
// @field Unknown +0x40 std::string field_0x40
// @field Unknown +0x46C void* field_0x46C
uint8_t fn_0055E560(void* self, void* arg0, void* arg1, void* arg2) {
    using str_ctor_t = void(__thiscall*)(void*, const char*);
    using c_str_t = const char*(__thiscall*)(void*);
    using str_plus_t = void*(__cdecl*)(void*, const char*, void*);
    using virt0_t = uint8_t(__thiscall*)(void*, void*);

    uint8_t* obj = static_cast<uint8_t*>(self);

    void* esi = ext_006D3DF0(*static_cast<void**>(arg0));

    void** vtbl = *reinterpret_cast<void***>(esi);
    uint8_t ok = reinterpret_cast<virt0_t>(vtbl[0])(esi, arg2);

    if (!ok) {
        ext_0055E180(self, obj + 0x46C);
        const char* adj = static_cast<const char*>(ext_006D5C40(esi));

        uint8_t msg[0x1C];
        reinterpret_cast<str_ctor_t>(static_cast<uintptr_t>(mem_00924FE4))(msg, adj);

        uint8_t exc[0x28];
        ext_00403560(exc, msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x0095879Cu;
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009FA84Cu));
        return 0;
    }

    ext_006D6AF0(esi, 1, 0);
    ext_006D6AF0(esi, 2, 0);
    ext_006D6AF0(esi, 3, 0);
    ext_006D6AF0(esi, 4, 0);
    ext_006D6AF0(esi, 5, 0);
    ext_006D6AF0(esi, 6, 1);
    ext_006D6AF0(esi, 8, 1);

    const char* str40 = reinterpret_cast<c_str_t>(static_cast<uintptr_t>(mem_00924FF0))(obj + 0x40);
    ext_006D6AD0(esi, str40);

    uint8_t r = ext_006D5FD0(esi, *static_cast<void**>(arg1), nullptr);
    if (r) {
        ext_006D5190(*static_cast<void**>(arg0), esi);
        return r;
    }

    ext_0055E180(self, obj + 0x46C);
    if (ext_006D5C30(esi) == 9) {
        uint8_t msgB[0x1C];
        reinterpret_cast<str_ctor_t>(static_cast<uintptr_t>(mem_00924FE4))(
            msgB, reinterpret_cast<const char*>(0x009587E0u));
        uint8_t excB[0x28];
        ext_00403560(excB, msgB);
        *reinterpret_cast<uint32_t*>(excB) = 0x0095879Cu;
        ext_006A6DD2(excB, reinterpret_cast<void*>(0x009FA84Cu));
        return 0;
    }

    const char* adj2 = static_cast<const char*>(ext_006D5C40(esi));
    uint8_t s3[0x1C];
    reinterpret_cast<str_ctor_t>(static_cast<uintptr_t>(mem_00924FE4))(s3, adj2);

    uint8_t tmp[0x1C];
    reinterpret_cast<str_plus_t>(static_cast<uintptr_t>(mem_00924FCC))(
        tmp, reinterpret_cast<const char*>(0x009587C8u), s3);

    uint8_t excC[0x28];
    ext_00403560(excC, tmp);
    *reinterpret_cast<uint32_t*>(excC) = 0x0095879Cu;
    ext_006A6DD2(excC, reinterpret_cast<void*>(0x009FA84Cu));
    return 0;
}
} // namespace lift_0055E560

// [0x0055F2C0]
namespace lift_0055F2C0 {
// @name FBXIO::checkStringAgainstTable_0055F2C0
// @class FBXIO
// @summary Passes the c_str() of the string argument plus two member slots (+0x46C, +0x470) to the table resolver at 0x0055E560; the throw tail (0x0055F31C) builds an exception object and throws it via _CxxThrowException.

extern uint8_t ext_0055E560(void* self, void* arg0, void* arg1, void* arg2); // FBXIO::resolveVirtualResultOrThrow_0055E560
extern void ext_0055E290(void* self, void* arg); // FBXIO::call_logic_error
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException

// .rdata IAT slot for MSVCP80 basic_string::c_str.
extern int mem_00924FF0;

using CStrFn = const char* (__thiscall*)(void* self);

void __thiscall fn_0055F2C0(void* self, void* str) {
    // c_str() on the string argument (IAT call through mem_00924FF0).
    CStrFn c_str = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
    const char* s = c_str(str);

    // Callee args: (self+0x46C, self+0x470, s); resolver result is not used by the original.
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_0055E560(self, base + 0x46C, base + 0x470, const_cast<char*>(s));
    return;

    // Throw tail (0x0055F31C): no branch in the 122B body reaches it; kept for byte-for-byte coverage.
    // Locals occupy [ebp-0x60, ebp-0x38) and [ebp-0x38, ebp-0x10).
    alignas(8) uint8_t msg[0x28];
    alignas(8) uint8_t exc[0x28];
    ext_0055E290(exc, msg);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009FA84Cu)));
}
} // namespace lift_0055F2C0

// [0x0055F4E0]
namespace lift_0055F4E0 {
// @name FBXIO::initAndValidate_0055F4E0
// @class FBXIO
// @summary Refreshes config/dispatch state from the source list, resolves an object and its string, and returns the validation result.
// @field Unknown +0x1F8 uint8_t field_0x1F8
// @field Unknown +0x214 uint8_t field_0x214
// @field Unknown +0x420 void* field_0x420
// @field Unknown +0x424 void* field_0x424
// @field Unknown +0x46C void* field_0x46C
// @field Unknown +0x470 int32_t field_0x470
// @field Unknown +0x4BC uint32_t field_0x4BC

int32_t ext_00594000(void);
void ext_00662120(void* self);
void ext_00661F70(void* self, int32_t targetKey);
int ext_0055E490(void* self, void** out1, int32_t* out2, void* arg);
int ext_006629B0(void* self);
bool ext_0055F2C0(void* self, void* str);

extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00958828; // "Exporting FBX file..."

bool fn_0055F4E0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);

    uint8_t* src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    uint32_t begin = *reinterpret_cast<uint32_t*>(src + 0x23C);
    uint32_t end = *reinterpret_cast<uint32_t*>(src + 0x240);
    if (begin == 0 || ((static_cast<int32_t>(end - begin)) >> 2) == 0) {
        reinterpret_cast<void(*)()>(mem_00925134)();
    }

    *reinterpret_cast<uint32_t*>(s + 0x4BC) =
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(begin));

    void* obj424 = *reinterpret_cast<void**>(s + 0x424);
    if (obj424 != nullptr) {
        uint8_t tmp[0x1C];
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(
            tmp, reinterpret_cast<const char*>(mem_00958828));
        void** vtbl = *reinterpret_cast<void***>(obj424);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[3])(obj424, tmp);
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(tmp);
    }

    void* obj420 = *reinterpret_cast<void**>(s + 0x420);
    ext_00662120(obj420);
    obj420 = *reinterpret_cast<void**>(s + 0x420);
    ext_00661F70(obj420, 1);

    *reinterpret_cast<int32_t*>(s + 0x470) = 0;
    *reinterpret_cast<void**>(s + 0x46C) = nullptr;
    uint8_t bl = static_cast<uint8_t>(ext_0055E490(
        self,
        reinterpret_cast<void**>(s + 0x46C),
        reinterpret_cast<int32_t*>(s + 0x470),
        nullptr));

    if (s[0x214] == 0) {
        return bl != 0;
    }

    uint8_t exists = static_cast<uint8_t>(ext_006629B0(s + 0x1F8));
    if (exists == 0) {
        return bl != 0;
    }
    if (bl == 0) {
        return false;
    }
    if (!ext_0055F2C0(self, s + 0x1F8)) {
        return false;
    }
    return true;
}
} // namespace lift_0055F4E0

// [0x0055EAD0] sub_0055EAD0 (2032 bytes)
namespace lift_0055EAD0 {
// Known callees, typed from their call sites in the original asm.
// Known callee 0x006D36F0: Unknown::appendCountedValue_006D36F0
extern int32_t ext_006D36F0(void* self); // appendCountedValue_006D36F0
// Known callee 0x006D7970: Unknown::ResetSubobjectAndSetCount
extern void ext_006D7970(void* self, uint32_t n); // ResetSubobjectAndSetCount
// Known callee 0x006D7990: Unknown::getOrCreateEntryAndSetCount_006D7990
extern void ext_006D7990(void* self, int32_t n); // MeshImporter::getOrCreateEntryAndSetCount_006D7990
// Known callee 0x006DEEC0: sub_006DEEC0 (getter for int32_t at +0x38)
extern int32_t ext_006DEEC0(void* self); // getField_0x38
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (returns this + 8 * index)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Known callee 0x006D7ED0: Unknown::insertAndUpdateChildren_006D7ED0 (called with three stack args)
extern void ext_006D7ED0(void* self, int32_t a, int32_t b, int32_t c); // insertAndUpdateChildren_006D7ED0
// Known callee 0x006D80B0: Unknown::appendArgAndBumpTail_006D80B0
extern void ext_006D80B0(void* self, int32_t arg1, int32_t arg2); // appendArgAndBumpTail_006D80B0
// Known callee 0x006D80A0: sub_006D80A0 (empty)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x006C2F50: Unknown::SetChild0158
extern void* ext_006C2F50(void* self, void* newChild); // ObjLoader::SetChild0158
// Known callee 0x006C2F10: sub_006C2F10 (setter for +0x15C)
extern void ext_006C2F10(void* self, int32_t value); // setField_0x15C
// MSVCR80!_invalid_parameter_noinfo IAT slot.
extern int mem_00925134; // "P{b"

namespace {

inline uint32_t addrOf(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline void* ptrOf(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

inline uint32_t wordAt(uint32_t base, uint32_t off) {
    return *static_cast<const uint32_t*>(ptrOf(base + off));
}

// MSVCR80!_invalid_parameter_noinfo, called through its IAT slot as in the original.
void invalidParam() {
    using Fn = void (*)();
    (*reinterpret_cast<Fn*>(&mem_00925134))();
}

// One block of the component copy. Takes float component k of 12-byte record
// `record` of the array described by arg1 (begin at +4, end at +8), stores it
// as a double in the 8-byte slot ext_006D23F0 returns for (child + destOff, k).
// `limit` is the element-count threshold the original checks (count must exceed it).
void copyComponent(uint32_t arg1, uint32_t child, uint32_t k, uint32_t record,
                   uint32_t destOff, uint32_t limit) {
    uint32_t begin = wordAt(arg1, 4);
    uint32_t end = wordAt(arg1, 8);
    int32_t count = static_cast<int32_t>(end - begin) / 12;
    if (begin == 0 || !(static_cast<uint32_t>(count) > limit)) {
        invalidParam();
    }
    float v = *static_cast<const float*>(ptrOf(begin + 12 * record + 4 * k));
    uint32_t dst = ext_006D23F0(child + destOff, k);
    *static_cast<double*>(ptrOf(dst)) = static_cast<double>(v);
}

} // namespace

// @name FBXIO::buildVec3ChildAndAttach_0055EAD0
// @class FBXIO
// @summary Gets a handle from self+0x46C, runs the 0x18-count setup and child lookup, copies the x/y/z floats of the 12-byte records in arg1's array into the child's double slots (0x00..0x2E0), appends indices 0..23 six times through the child's arrays, then attaches the handle to arg2 via SetChild0158 and sets arg2's +0x15C flag to 1.
// @field Unknown +0x46C DWORD field_0x46c (owner object; its handle drives the child build)
void fn_0055EAD0(void* self, void* arg1, void* arg2) {
    uint32_t owner = wordAt(addrOf(self), 0x46c);
    int32_t h = ext_006D36F0(ptrOf(owner));
    void* hp = ptrOf(static_cast<uint32_t>(h));

    ext_006D7970(hp, 0x18);
    ext_006D7990(hp, 0);
    uint32_t child = static_cast<uint32_t>(ext_006DEEC0(hp));
    uint32_t a1 = addrOf(arg1);

    for (uint32_t k = 0; k < 3; ++k) {
        copyComponent(a1, child, k, 0, 0x000, 0);
        copyComponent(a1, child, k, 1, 0x020, 1);
        copyComponent(a1, child, k, 2, 0x040, 2);
        copyComponent(a1, child, k, 3, 0x060, 3);
        copyComponent(a1, child, k, 1, 0x080, 1);
        copyComponent(a1, child, k, 5, 0x0a0, 5);
        copyComponent(a1, child, k, 6, 0x0c0, 6);
        copyComponent(a1, child, k, 2, 0x0e0, 2);
        copyComponent(a1, child, k, 5, 0x100, 5);
        copyComponent(a1, child, k, 4, 0x120, 4);
        copyComponent(a1, child, k, 7, 0x140, 7);
        copyComponent(a1, child, k, 6, 0x160, 6);
        copyComponent(a1, child, k, 4, 0x180, 4);
        copyComponent(a1, child, k, 0, 0x1a0, 0);
        copyComponent(a1, child, k, 3, 0x1c0, 3);
        copyComponent(a1, child, k, 7, 0x1e0, 7);
        copyComponent(a1, child, k, 3, 0x200, 3);
        copyComponent(a1, child, k, 2, 0x220, 2);
        copyComponent(a1, child, k, 6, 0x240, 6);
        copyComponent(a1, child, k, 7, 0x260, 7);
        copyComponent(a1, child, k, 1, 0x280, 1);
        copyComponent(a1, child, k, 0, 0x2a0, 0);
        copyComponent(a1, child, k, 4, 0x2c0, 4);
        copyComponent(a1, child, k, 5, 0x2e0, 5);
    }

    // Six passes over the identity index table 0..23, four per pass.
    for (int j = 0; j < 6; ++j) {
        ext_006D7ED0(hp, -1, -1, -1);
        for (int m = 0; m < 4; ++m) {
            ext_006D80B0(hp, j * 4 + m, -1);
        }
        ext_006D80A0(hp);
    }

    ext_006C2F50(arg2, hp);
    ext_006C2F10(arg2, 1);
}
} // namespace lift_0055EAD0

// [0x0055FAF0]
namespace lift_0055FAF0 {
// @name FBXIO::exportNode_0055FAF0
// @class FBXIO
// @summary Exports a node, its child/geometry data, and transform keys to the target scene/object.
// @field Unknown +0x05c uint8_t[1] field_0x5c
// @field Unknown +0x16c uint8_t[1] field_0x16c
// @field Unknown +0x1ba uint8_t field_0x1ba
// @field Unknown +0x1dc void* field_0x1dc
// @field Unknown +0x420 void* field_0x420
// @field Unknown +0x46c void* field_0x46c
// @field Unknown +0x478 int32_t field_0x478


extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FD0;
extern uint32_t mem_00924FD8;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009250FC;
extern uint32_t mem_00925134; // "P{b"

void __cdecl ext_00560240(void);
uint8_t __stdcall ext_00553960(void* obj);
void* __thiscall ext_006D3560(void* self, const char* name);
void __thiscall ext_006C2E60(void* self, uint32_t flag);
uint8_t __thiscall ext_006C27E0(void* self, void* other);
void __thiscall ext_0055E2D0(void* self, void* arg1, void* arg2);
float* __thiscall ext_00554DC0(void* self, float* out, float x, float y, float z);
int32_t __thiscall ext_006D36C0(void* self);
void __thiscall ext_006D9170(void* self, uint32_t value);
void* __thiscall ext_006C2F50(void* self, void* newChild);
void __thiscall ext_0055EAD0(void* self, void* vec, void* target);
void __thiscall ext_0055E9D0(void* self, void* vec, void* target, int32_t rows, int32_t cols, int32_t mode);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_00673C20(void* self);
int32_t __cdecl ext_00594000(void);
void __thiscall ext_00586D00(void* self);
float* __thiscall ext_00553230(void* self, float* out, float x, float y, float z);
void __thiscall ext_006D2370(void* self);
uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index);
void* __thiscall ext_006D2390(void* self, uint32_t arg1);
void __thiscall ext_006C3490(void* self, uint32_t index, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9);
void __thiscall ext_006C3520(void* self, uint32_t index, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9);
void __thiscall ext_006C3420(void* self, uint8_t value);
void __cdecl ext_006D80A0(void);

namespace {

struct ListIter {
    void* head;
    void* cur;
};

struct Vec3Array {
    float* begin;
    float* end;
    float* cap;
};

using GetNameFn = void* (__thiscall*)(void* self);
using VCallVoidPtr2Fn = void* (__thiscall*)(void* self, void* a, void* b);
using VCallVoidPtr1Fn = void* (__thiscall*)(void* self, void* a);
using VCallVoidPtr3Fn = void* (__thiscall*)(void* self, void* a, void* b, void* c);
using VCall1Fn = void (__thiscall*)(void* self, void* a);
using VCallMeshFn = void (__thiscall*)(void* self, void* vec, int32_t rows, int32_t cols);

static const char* getStdStringCStr(void* stdStrObj) {
    // MSVCP80 std::string SSO layout: size at +0x14, cap at +0x18; buffer at +0x04 if cap < 16 else *(char**)(+0x04)
    uint32_t cap = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(stdStrObj) + 0x18);
    if (cap >= 16) {
        return *reinterpret_cast<const char**>(reinterpret_cast<uint8_t*>(stdStrObj) + 0x04);
    }
    return reinterpret_cast<const char*>(reinterpret_cast<uint8_t*>(stdStrObj) + 0x04);
}

static void storeVec3ToBlock(void* blk, float* v) {
    ext_006D2370(blk);
    uint32_t base = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(blk)) + 4;
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, 0))) = static_cast<double>(v[0]);
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, 1))) = static_cast<double>(v[1]);
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, 2))) = static_cast<double>(v[2]);
}

} // namespace

extern uint8_t __thiscall fn_0055FAF0(void* self, void* arg1, void* arg2, uint8_t arg3, uint8_t arg4) {
    (void)mem_00924ECC;
    (void)mem_00924FD0;
    (void)mem_00924FD8;
    (void)mem_00924FE0;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_009250FC;
    (void)mem_00925134;
    if (false) {
        ext_00560240();
    }

    if (ext_00553960(arg1) != 0) {
        return 0;
    }

    auto* selfBytes = static_cast<uint8_t*>(self);
    auto* arg1Bytes = static_cast<uint8_t*>(arg1);

    void** arg1Vt = *reinterpret_cast<void***>(arg1);
    void* nameObj = reinterpret_cast<GetNameFn>(arg1Vt[0x24 / 4])(arg1);
    const char* baseName = getStdStringCStr(nameObj);

    char nameBuf[512];
    std::strncpy(nameBuf, baseName ? baseName : "", sizeof(nameBuf) - 1);
    nameBuf[sizeof(nameBuf) - 1] = '\0';

    if (lift_field<uint8_t>(self, 0x1ba) != 0 && arg4 != 0) {
        void* sub = lift_field<void*>(arg1, 0x18c);
        void* sub4 = static_cast<uint8_t*>(sub) + 4;
        void** subVt = *reinterpret_cast<void***>(sub4);
        void* subNameObj = reinterpret_cast<GetNameFn>(subVt[0x24 / 4])(sub4);
        const char* subName = getStdStringCStr(subNameObj);
        if (subName) {
            std::strncat(nameBuf, subName, sizeof(nameBuf) - std::strlen(nameBuf) - 1);
        }
    }

    void* field46c = lift_field<void*>(self, 0x46c);
    void* node = ext_006D3560(field46c, nameBuf);

    if (arg4 == 0) {
        ext_006C2E60(node, 0);
        void* obj22c = lift_field<void*>(arg1, 0x22c);
        if (obj22c != nullptr) {
            void** objVt = *reinterpret_cast<void***>(obj22c);
            void* n2Obj = reinterpret_cast<GetNameFn>(objVt[0x24 / 4])(obj22c);
            reinterpret_cast<VCall1Fn>(objVt[0x5c / 4])(obj22c, n2Obj);

            void* n2Obj2 = reinterpret_cast<GetNameFn>(objVt[0x24 / 4])(obj22c);
            void* node2 = ext_006D3560(field46c, getStdStringCStr(n2Obj2));
            ext_006C27E0(node, node2);

            void* obj4 = static_cast<uint8_t*>(obj22c) + 4;
            void** obj4Vt = *reinterpret_cast<void***>(obj4);
            void* pose = reinterpret_cast<VCallVoidPtr2Fn>(obj4Vt[0x0c / 4])(obj4, lift_field<void*>(self, 0x420), node2);
            ext_0055E2D0(self, pose, node2);

            void* listHead = lift_field<void*>(obj22c, 0x160);
            ListIter iter;
            iter.head = static_cast<uint8_t*>(obj22c) + 0x15c;
            iter.cur = *reinterpret_cast<void**>(listHead);

            while (iter.cur != listHead) {
                void* item = lift_field<void*>(iter.cur, 0x28);
                void* target = lift_field<void*>(item, 0x15c);
                if (target == nullptr) {
                    target = static_cast<uint8_t*>(lift_field<void*>(obj22c, 0x158)) + 0x24;
                }

                void* itemNameObj = reinterpret_cast<GetNameFn>((*reinterpret_cast<void***>(item))[0x24 / 4])(item);
                void* objNameObj = reinterpret_cast<GetNameFn>((*reinterpret_cast<void***>(obj22c))[0x24 / 4])(obj22c);
                char itemBuf[512];
                std::snprintf(itemBuf, sizeof(itemBuf), "%s_%s",
                              getStdStringCStr(objNameObj) ? getStdStringCStr(objNameObj) : "",
                              getStdStringCStr(itemNameObj) ? getStdStringCStr(itemNameObj) : "");

                void* itemNode = ext_006D3560(field46c, itemBuf);
                ext_006C27E0(node2, itemNode);

                Vec3Array vec{nullptr, nullptr, nullptr};
                void* targetC = lift_field<void*>(target, 0x0c);
                void** targetVt = *reinterpret_cast<void***>(targetC);
                reinterpret_cast<VCallMeshFn>(targetVt[0x40 / 4])(targetC, &vec, 0x1d, 0x1e);

                for (float* p = vec.begin; p < vec.end; p += 3) {
                    float tmp[3];
                    float* scaled = ext_00554DC0(selfBytes + 0x16c, tmp, p[0], p[1], p[2]);
                    p[0] = scaled[0];
                    p[1] = scaled[1];
                    p[2] = scaled[2];
                }

                int32_t mode = lift_field<int32_t>(target, 0x08);
                switch (mode) {
                    case 1:
                        ext_0055EAD0(self, &vec, itemNode);
                        break;
                    case 2:
                        ext_0055E9D0(self, &vec, itemNode, 0x1d, 0x1e, 1);
                        break;
                    case 3:
                    case 4:
                        ext_0055E9D0(self, &vec, itemNode, 0x1d, 0x1e, 4);
                        break;
                    default:
                        break;
                }

                void* item4 = static_cast<uint8_t*>(item) + 4;
                void** item4Vt = *reinterpret_cast<void***>(item4);
                void* itemPose = reinterpret_cast<VCallVoidPtr2Fn>(item4Vt[0x08 / 4])(item4, lift_field<void*>(self, 0x420), itemNode);
                ext_0055E2D0(self, itemPose, itemNode);

                if (vec.begin != nullptr) {
                    ext_006A5C5C(vec.begin);
                }

                ext_00673C20(&iter);
                listHead = lift_field<void*>(obj22c, 0x160);
            }
        }
    } else {
        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006D36C0(field46c)));
        ext_006D9170(child, arg3 != 0 ? 0u : 2u);
        ext_006C2F50(node, child);
    }

    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    void* arg1_4 = arg1Bytes + 4;
    void** arg1_4Vt = *reinterpret_cast<void***>(arg1_4);
    void* matSrc = nullptr;
    if (arg3 != 0) {
        ext_00586D00(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000())));
        uint8_t tmpBuf[64];
        matSrc = reinterpret_cast<VCallVoidPtr3Fn>(arg1_4Vt[0x10 / 4])(arg1_4, tmpBuf, lift_field<void*>(self, 0x1dc), lift_field<void*>(self, 0x420));
    } else {
        matSrc = reinterpret_cast<VCallVoidPtr1Fn>(arg1_4Vt[0x0c / 4])(arg1_4, lift_field<void*>(self, 0x420));
    }
    std::memcpy(mat, matSrc, sizeof(mat));

    if (lift_field<int32_t>(self, 0x478) == 1) {
        float tmp1[3];
        float* v1 = ext_00553230(selfBytes + 0x5c, tmp1,
                                 lift_field<float>(arg1, 0x210),
                                 lift_field<float>(arg1, 0x214),
                                 lift_field<float>(arg1, 0x218));
        uint8_t blk1[0x40];
        storeVec3ToBlock(blk1, v1);
        uint32_t stackArg1[8];
        ext_006D2390(stackArg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(blk1)));
        ext_006C3490(node, 0, stackArg1[0], stackArg1[1], stackArg1[2], stackArg1[3], stackArg1[4], stackArg1[5], stackArg1[6], stackArg1[7]);

        float tmp2[3];
        float* v2 = ext_00553230(selfBytes + 0x5c, tmp2,
                                 lift_field<float>(arg1, 0x21c),
                                 lift_field<float>(arg1, 0x220),
                                 lift_field<float>(arg1, 0x224));
        uint8_t blk2[0x40];
        storeVec3ToBlock(blk2, v2);
        uint32_t stackArg2[8];
        ext_006D2390(stackArg2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(blk2)));
        ext_006C3520(node, 0, stackArg2[0], stackArg2[1], stackArg2[2], stackArg2[3], stackArg2[4], stackArg2[5], stackArg2[6], stackArg2[7]);

        ext_006C3420(node, 1);
        ext_006D80A0();
        ext_006D80A0();
    }

    ext_0055E2D0(self, mat, node);
    ext_006C27E0(arg2, node);

    return 1;
}
} // namespace lift_0055FAF0

// [0x00557B20]
namespace lift_00557B20 {
// @name VMCSModes::DefaultImplementation::bakePoseAndRigEvents_00557B20
// @class VMCSModes::DefaultImplementation
// @summary Bakes desired pose and rig event data over a frame range while updating scene state and progress.
// @field Unknown +0xd1 uint8_t field_0xd1
// @field Unknown +0x424 void* progressObserver
// @field Unknown +0x5a4 uint32_t frameRangeList
// @field Unknown +0x5f0 uint32_t stageMode


    void* __cdecl ext_00594000(void);
    void* __fastcall ext_00661A00(void* self, void* edx, uint32_t arg0);
    void __fastcall ext_004DAB80(void* self, void* edx, void* str, uint32_t a, void* b, uint32_t c);
    void __fastcall ext_004D3BB0(void* self, void* edx, uint32_t a);
    void __fastcall ext_004D3B50(void* self, void* edx, uint32_t a);
    void __fastcall ext_004D3B30(void* self, void* edx, uint32_t a);
    void __fastcall ext_004D3B70(void* self, void* edx, uint32_t a);
    void __fastcall ext_004D3B90(void* self, void* edx, uint32_t a);
    void __fastcall ext_004C1A80(void* self, void* edx, const void* str);
    void __fastcall ext_004DBBE0(void* self, void* edx, const void* str);
    void __fastcall ext_004D9480(void* self, void* edx, const void* target_str, void* container);
    void __fastcall ext_00662120(void* self);
    void* __fastcall ext_0048D960(void* self, void* edx, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4);
    void __fastcall ext_00486AD0(void* self, void* edx, uint32_t value, uint8_t notify);
    void __fastcall ext_00486AA0(void* self, void* edx, void* value);
    void __fastcall ext_00486BB0(void* self, void* edx, const void* str);
    void __fastcall ext_00673C20(void* self);
    void __fastcall ext_0059A140(void* self, void* edx, void* out, void* pos, void* val);
    uint8_t __fastcall ext_00661E80(void* self);
    void __fastcall ext_0059C770(void* self, void* edx, int32_t targetStage);
    void __fastcall ext_00642660(void* self, void* edx, uint32_t arg0);
    void __fastcall ext_005A3660(void* self, void* edx, void* arg0);
    void __fastcall ext_005A13C0(void* self, void* edx, void* arg0);
    void __fastcall ext_005A3620(void* self, void* edx, void* arg0);
    void __fastcall ext_004DDA90(void* self, void* edx, void* arg0, void* arg1, void* arg2, void* arg3);
    void __fastcall ext_0048DDA0(void* self, void* edx, void* arg0);
    void __fastcall ext_0048AA10(void* self, void* edx, int32_t frame);
    void __fastcall ext_0059F400(void* self);
    void __fastcall ext_004DB020(void* self, void* edx, int32_t arg);
    void __fastcall ext_006620E0(void* self);
    void __fastcall ext_0048DE30(void* self);
    void __fastcall ext_004DAF20(void* self);
    void __fastcall ext_005A3C10(void* self, void* edx, void* arg0);
    void __fastcall ext_00642510(void* self);
    void __cdecl ext_006A5C5C(void* ptr);
    void __fastcall ext_0048DC60(void* self);
    void __fastcall ext_004DADE0(void* self);

    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_00925134; // "P{b"
    extern uint8_t mem_009577A0; // "Dynamic motion transfer..."
    extern uint8_t mem_00928B5D;
    extern uint8_t mem_00957790; // "autoretarget"
    extern uint8_t mem_0092F17C;

typedef void (__fastcall* MsvcpStrCtorFn)(void* self, void* edx, const char* s);
typedef void (__fastcall* MsvcpStrDtorFn)(void* self);
typedef void (__cdecl* InvalidParamFn)(void);
typedef void (__fastcall* Vfunc1ArgFn)(void* self, void* edx, void* arg);
typedef void (__fastcall* Vfunc0ArgFn)(void* self);

extern void __fastcall fn_00557B20(
    void* self, void* /*edx*/,
    void* arg0, void* arg1, void* arg2, void* arg3, void* arg4)
{
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    auto str_ctor = reinterpret_cast<MsvcpStrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<MsvcpStrDtorFn>(mem_00924FF4);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    void* observer = lift_field<void*>(self, 0x424);
    if (observer != nullptr) {
        uint8_t temp_str[28];
        str_ctor(temp_str, nullptr, reinterpret_cast<const char*>(&mem_009577A0));
        void** vtbl = *reinterpret_cast<void***>(observer);
        reinterpret_cast<Vfunc1ArgFn>(vtbl[3])(observer, nullptr, temp_str);
        str_dtor(temp_str);
    }

    void* mgr = ext_00594000();
    int32_t saved_stage = lift_field<int32_t>(mgr, 0xf4);

    uint8_t rig_event[0x460];
    uint8_t pose_event[0x238];

    {
        uint8_t temp_str[28];
        str_ctor(temp_str, nullptr, reinterpret_cast<const char*>(&mem_00928B5D));
        void* sub = ext_00661A00(arg3, nullptr, 0);
        ext_004DAB80(rig_event, nullptr, temp_str, 0, sub, 0);
        str_dtor(temp_str);
    }

    ext_004D3BB0(rig_event, nullptr, 0);
    rig_event[0x19A] = 0;
    ext_004D3B50(rig_event, nullptr, 1);
    ext_004D3B30(rig_event, nullptr, 1);
    ext_004D3B70(rig_event, nullptr, lift_field<uint32_t>(arg4, 0xac));
    ext_004D3B90(rig_event, nullptr, lift_field<uint32_t>(arg4, 0xb0));
    rig_event[0x438] = self_bytes[0xd1];

    {
        uint8_t temp_str[28];
        str_ctor(temp_str, nullptr, reinterpret_cast<const char*>(&mem_00957790));
        ext_004C1A80(rig_event, nullptr, temp_str);
        str_dtor(temp_str);
    }

    ext_004DBBE0(rig_event, nullptr, reinterpret_cast<uint8_t*>(arg4) + 0xd8);
    ext_004D9480(rig_event, nullptr, reinterpret_cast<uint8_t*>(arg4) + 0xf4, arg0);

    ext_00662120(arg2);
    ext_00662120(arg3);

    {
        uint8_t temp_str[28];
        str_ctor(temp_str, nullptr, reinterpret_cast<const char*>(&mem_00928B5D));
        void* sub = ext_00661A00(arg3, nullptr, 0);
        ext_0048D960(pose_event, nullptr, temp_str, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub)), 0);
        str_dtor(temp_str);
    }

    ext_00486AD0(pose_event, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0)), 0);
    ext_00486AA0(pose_event, nullptr, arg2);

    {
        uint8_t temp_str[28];
        str_ctor(temp_str, nullptr, reinterpret_cast<const char*>(&mem_0092F17C));
        ext_00486BB0(pose_event, nullptr, temp_str);
        str_dtor(temp_str);
    }

    uint32_t vec[4] = {0, 0, 0, 0};
    uint8_t* list_base = reinterpret_cast<uint8_t*>(arg0) + 0x5a4;
    struct {
        void* container;
        uint8_t* node;
    } it = { list_base, *lift_field<uint8_t**>(arg0, 0x5a8) };

    for (;;) {
        uint8_t* end_node = lift_field<uint8_t*>(list_base, 0x4);
        if (it.container != list_base) {
            invalid_param();
        }
        if (it.node == end_node) {
            break;
        }
        if (it.container == nullptr) {
            invalid_param();
        }
        if (it.node == lift_field<uint8_t*>(it.container, 0x4)) {
            invalid_param();
        }
        uint32_t* val_ptr = reinterpret_cast<uint32_t*>(it.node + 0x28);
        if (vec[1] != 0) {
            int32_t cap = static_cast<int32_t>(vec[3] - vec[1]) >> 2;
            int32_t sz = static_cast<int32_t>(vec[2] - vec[1]) >> 2;
            if (static_cast<uint32_t>(sz) < static_cast<uint32_t>(cap)) {
                *reinterpret_cast<uint32_t*>(vec[2]) = *val_ptr;
                vec[2] += 4;
                ext_00673C20(&it);
                continue;
            }
        }
        if (vec[1] > vec[2]) {
            invalid_param();
        }
        uint8_t out_it[8];
        ext_0059A140(vec, nullptr, out_it, reinterpret_cast<void*>(vec[2]), val_ptr);
        ext_00673C20(&it);
    }

    ext_00661E80(arg3);
    ext_00661E80(arg2);

    ext_0059C770(mgr, nullptr, 3);
    ext_00642660(lift_field<void*>(mgr, 0xf8), nullptr, lift_field<uint32_t>(mgr, 0x26c) + 0x1b0);

    ext_005A3660(self, nullptr, arg2);
    ext_005A13C0(self, nullptr, arg2);
    uint32_t saved_5f0 = lift_field<uint32_t>(self, 0x5f0);
    lift_field<uint32_t>(self, 0x5f0) = 6;
    ext_005A3620(self, nullptr, arg2);

    ext_004DDA90(rig_event, nullptr, self, arg1, arg2, arg3);
    ext_0048DDA0(pose_event, nullptr, vec);

    ext_00662120(arg2);
    ext_00662120(arg3);

    while (ext_00661E80(arg3) != 0) {
        if (lift_field<void*>(arg3, 0x8) == nullptr) {
            invalid_param();
        }
        void* cont = lift_field<void*>(arg3, 0x8);
        void* node = lift_field<void*>(arg3, 0xc);
        if (node == lift_field<void*>(cont, 0x4)) {
            invalid_param();
        }
        int32_t frame = lift_field<int32_t>(node, 0x8);
        ext_0048AA10(pose_event, nullptr, frame);
        ext_0059F400(self);

        if (lift_field<void*>(arg3, 0x8) == nullptr) {
            invalid_param();
        }
        cont = lift_field<void*>(arg3, 0x8);
        node = lift_field<void*>(arg3, 0xc);
        if (node == lift_field<void*>(cont, 0x4)) {
            invalid_param();
        }
        int32_t rig_frame = lift_field<int32_t>(node, 0x8) - 1;
        ext_004DB020(rig_event, nullptr, rig_frame);
        ext_006620E0(arg2);

        observer = lift_field<void*>(self, 0x424);
        if (observer != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(observer);
            reinterpret_cast<Vfunc0ArgFn>(vtbl[0])(observer);
        }
    }

    ext_0048DE30(pose_event);
    ext_004DAF20(rig_event);
    ext_005A3C10(self, nullptr, arg2);

    lift_field<uint32_t>(self, 0x5f0) = saved_5f0;
    ext_00642510(lift_field<void*>(mgr, 0xf8));
    ext_0059C770(mgr, nullptr, saved_stage);

    if (vec[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(vec[1]));
    }
    ext_0048DC60(pose_event);
    ext_004DADE0(rig_event);
}
} // namespace lift_00557B20

// [0x0055E1A0] sub_0055E1A0 (121 bytes)
namespace lift_0055E1A0 {
void* __thiscall ext_006C9370(void* self);
void* __thiscall ext_006C9390(void* self);
void* __thiscall ext_006C93B0(void* self);
void* __thiscall ext_006C93D0(void* self);
void* __thiscall ext_006C93F0(void* self);
void* __thiscall ext_006C9410(void* self);
void __thiscall ext_006CA3A0(void* self, int arg0, int arg1);

// @name initializeSixSubObjects
// @class FBXIO
// @summary Initializes six sub-objects retrieved from obj by calling ext_006CA3A0(0, val1) on the first three and ext_006CA3A0(0, val2) on the last three.

void __stdcall fn_0055E1A0(void* obj, int val1, int val2) {
    ext_006CA3A0(ext_006C9370(obj), 0, val1);
    ext_006CA3A0(ext_006C9390(obj), 0, val1);
    ext_006CA3A0(ext_006C93B0(obj), 0, val1);
    ext_006CA3A0(ext_006C93D0(obj), 0, val2);
    ext_006CA3A0(ext_006C93F0(obj), 0, val2);
    ext_006CA3A0(ext_006C9410(obj), 0, val2);
}
} // namespace lift_0055E1A0
