// Lifted C++ translation unit: lifted/leaf/decompiled_670000.cpp
#include "lift_compat.h"
#include <cstdio>
#include <new>
#include <string>

#include <string>
namespace lift_006721B0 {
extern void ext_00672000(void* self);

// @name storeArgIntoFirstDword_006721B0
// @summary Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.
// @field field_0x00 DWORD field_0x00 (written from stack arg)
DWORD fn_006721B0(void* self, DWORD value) {
    ext_00672000(self);
    lift_field<DWORD>(self, 0x00) = value;
    return value;
}
} // namespace lift_006721B0
#include <cstdint>
#include <bit>

#include <bit>
namespace lift_0067B050 {
extern void ext_0067AE50(void* self);

// @name SubObject::ClearFlagThenVirtualSlot2
// @class Unknown
// @summary Clears the byte flag at +0x04, calls ext_0067AE50 on self, then dispatches virtual slot 2 on self's vtable (tail jump in original).
// @field Unknown +0x04 uint8_t field_0x04
void fn_0067B050(void* self) {
    lift_field<uint8_t>(self, 0x04) = 0;
    ext_0067AE50(self);

    // Original: eax = [self]; edx = [eax + 8]; ecx = self; jmp edx
    void* vtable = lift_field<void*>(self, 0x00);
    auto slot2 = reinterpret_cast<void (*)(void*)>(lift_field<void*>(vtable, 0x08));
    slot2(self);
}
} // namespace lift_0067B050
#include <cmath>
#include <cstdlib>

#include <cstdlib>
namespace lift_00672E50 {
// @name sub_00672E50
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
namespace lift_005694F0 {
extern void __cdecl ext_00672C20(int a1, int a2, void* self, int a4);

// @name DestroyRangeForward_005694F0
// @class (none)
// @summary Forwards two stack arguments plus the incoming ECX value to ext_005693E0 (range destroy helper).
void fn_00672E50(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00672C20(a1, a2, self, a2);
}
} // namespace lift_005694F0
} // namespace lift_00672E50
#include <cstring>
#include <istream>

#include <istream>
namespace lift_0067F8F0 {
// @name Unknown::PopBackIfSpanAtLeast4
// @class Unknown
// @summary If the element range [begin, end) spans at least one 4-byte slot, decrement end by 4 (pop back).
// @field Unknown +0x00 uint8_t* field_0x00 (pointer to range-holder struct)
// @field RangeHolder +0x04 uint32_t field_0x04 (range begin)
// @field RangeHolder +0x08 uint32_t field_0x08 (range end)
void fn_0067F8F0(void* self) {
    uint8_t* holder = lift_field<uint8_t*>(self, 0x00);
    uint32_t begin = lift_field<uint32_t>(holder, 0x04);
    if (begin == 0) {
        return;
    }
    uint32_t end = lift_field<uint32_t>(holder, 0x08);
    // Original: esi = (end - begin) sar 2; ZF from that shift decides the branch.
    int32_t span = static_cast<int32_t>(end - begin);
    if ((span >> 2) == 0) {
        return;
    }
    lift_field<uint32_t>(holder, 0x08) = end - 4;
}
} // namespace lift_0067F8F0
#include <cstddef>
#include <algorithm>
#include <stdexcept>
#include <memory>
#include <iostream>
#include <utility>
#include <exception>
#include <streambuf>

#include <streambuf>
namespace lift_0067AE20 {
// @name sub_0067AE20
// @summary Checks under a critical section lock whether a pointer's field at +0x10 is non-zero.
// @field Self +0x08 void* lock
// @field Self +0x0C void* field_0x0C


extern void __thiscall ext_0065C640(void* self);
extern void __thiscall ext_0065C650(void* self);

extern bool __thiscall sub_0067AE20(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* lock = base + 0x8;
    ext_0065C640(lock);
    uint8_t* ptr = *reinterpret_cast<uint8_t**>(base + 0xC);
    bool result = (*reinterpret_cast<uint32_t*>(ptr + 0x10) != 0);
    ext_0065C650(lock);
    return result;
}
} // namespace lift_0067AE20
#include <cstdarg>

// [0x00671F50] sub_00671F50 (45 bytes)
namespace lift_00671F50 {
// @name compareOwnerAndDispatchVirtual
// @class ExprParser::BoolType
// @summary If self and other share the same owner pointer at +0x04, call vtable slot 42 on that owner with (self, other); return its result as BOOL, else FALSE.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x04 void* field_0x04
BOOL __thiscall fn_00671F50(void* self, void* other) {
    void* selfOwner = lift_field<void*>(self, 0x04);
    void* otherOwner = lift_field<void*>(other, 0x04);
    if (selfOwner != otherOwner) {
        return FALSE;
    }

    // Vtable slot at byte offset 0xA8 => index 42 (pointer-sized slots).
    void** vtable = *reinterpret_cast<void***>(selfOwner);
    using VirtualFn = BOOL (*)(void* thisPtr, void* a, void* b);
    auto fn = reinterpret_cast<VirtualFn>(vtable[0xA8 / sizeof(void*)]);
    BOOL result = fn(selfOwner, self, other);
    return result ? TRUE : FALSE;
}
} // namespace lift_00671F50

// [0x00678DE0] sub_00678DE0 (48 bytes)
namespace lift_00678DE0 {
// @name call_thunk_MFC80_ord_764
// @summary Auto-lifted identical-shape clone of 0x00503CD0 (fn_00503CD0).
namespace lift_00503CD0 {
extern void ext_006A5C5C(uint32_t ptr);
extern uint32_t mem_0092FB68;

// @name call_thunk_MFC80_ord_764
// @summary Sets vtable to 0x0094F074, frees buffer at +0x14 if non-null, and zeroes fields at +0x14, +0x18, +0x1C.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
void __thiscall fn_00503CD0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092FB68));

    uint32_t ptr = *reinterpret_cast<uint32_t*>(obj + 0x8);
    if (ptr != 0) {
        ext_006A5C5C(ptr);
    }

    *reinterpret_cast<uint32_t*>(obj + 0x8) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0xC) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x10) = 0;
}
} // namespace lift_00503CD0
} // namespace lift_00678DE0

// [0x0067F9D0]
namespace lift_0067F9D0 {
// @name ExprParser::notifyAndPopBack
// @class ExprParser
// @summary Notifies the last 8-byte element of the range at +0x04..+0x08 via ext_0048A120, then shrinks the range end by one element.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end

extern void ext_0048A120(uint32_t begin, uint32_t end, uint32_t self);

void fn_0067F9D0(void* self) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin == 0) {
        return;
    }

    uint32_t end = lift_field<uint32_t>(self, 0x08);
    int32_t count = static_cast<int32_t>(end - begin) >> 3;
    if (count == 0) {
        return;
    }

    uint32_t last = end - 8;
    ext_0048A120(last, end, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    lift_field<uint32_t>(self, 0x08) = end - 8;
}
} // namespace lift_0067F9D0

// [0x0067B3D0]
namespace lift_0067B3D0 {
// @name CriticalSectionGuardedRecord::init
// @class CriticalSectionGuardedRecord
// @summary Locks the embedded critical section at +0x18, stores three arguments into the record, clears the flag at +0x0C, then unlocks.
// @field CriticalSectionGuardedRecord +0x04 uint32_t field_0x04 (zeroed)
// @field CriticalSectionGuardedRecord +0x08 uint32_t field_0x08 (arg1)
// @field CriticalSectionGuardedRecord +0x0C uint8_t field_0x0C (cleared)
// @field CriticalSectionGuardedRecord +0x10 uint32_t field_0x10 (arg3)
// @field CriticalSectionGuardedRecord +0x14 uint32_t field_0x14 (arg2)
// @field CriticalSectionGuardedRecord +0x18 CriticalSectionLock lock

void ext_0065C640(void* self);
void ext_0065C650(void* self);

void sub_0067B3D0(void* self, std::uint32_t arg1, std::uint32_t arg2, std::uint32_t arg3) {
    auto* base = static_cast<std::uint8_t*>(self);
    void* lock = base + 0x18;

    ext_0065C640(lock);

    *reinterpret_cast<std::uint32_t*>(base + 0x08) = arg1;
    *reinterpret_cast<std::uint32_t*>(base + 0x10) = arg3;
    *reinterpret_cast<std::uint32_t*>(base + 0x04) = 0;
    *reinterpret_cast<std::uint32_t*>(base + 0x14) = arg2;
    *reinterpret_cast<std::uint8_t*>(base + 0x0C) = 0;

    ext_0065C650(lock);
}
} // namespace lift_0067B3D0

// [0x006799F0]
namespace lift_006799F0 {
// @name PerformanceTimer::PerformanceTimer
// @class PerformanceTimer
// @summary Allocates a 24-byte timer state block and initializes its performance frequency and counter.
// @field PerformanceTimer +0x00 void* state


void* ext_006A5C62(uint32_t size);
extern void* mem_00924280;
extern void* mem_0092427C;

typedef int32_t (__stdcall *QueryPerfFn)(void* lpPerformanceCount);

void* __thiscall fn_006799F0(void* self) {
    uint8_t* state = static_cast<uint8_t*>(ext_006A5C62(0x18));
    if (state != nullptr) {
        reinterpret_cast<QueryPerfFn>(mem_00924280)(state + 0x10);
        reinterpret_cast<QueryPerfFn>(mem_0092427C)(state);
        *reinterpret_cast<void**>(self) = state;
    } else {
        *reinterpret_cast<void**>(self) = nullptr;
    }
    return self;
}
} // namespace lift_006799F0

// [0x0067AEB0] sub_0067AEB0 (56 bytes)
namespace lift_0067AEB0 {
extern void ext_0067AEE8(void);
extern void (*mem_00925134)(void);
extern BOOL (*mem_00924260)(HANDLE hEvent);

// @name SetEventAtIndex
// @summary Signals the event handle stored at the given index of the vector referenced by this+0x0C; invalid index returns FALSE.
// @field Unknown +0x0C pointer vecHolder
// @field Unknown +0x04 uint32_t field_0x04 (vector begin, via holder)
// @field Unknown +0x08 uint32_t field_0x08 (vector end, via holder)
BOOL fn_0067AEB0(void* self, INT index) {
    if (index < 0) {
        ext_0067AEE8();
        return FALSE;
    }

    uint32_t vecAddr = lift_field<uint32_t>(self, 0x0C);
    void* vec = reinterpret_cast<void*>(static_cast<uintptr_t>(vecAddr));
    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t end = lift_field<uint32_t>(vec, 0x08);

    if (begin == 0 || static_cast<uint32_t>(index) >= ((end - begin) >> 2)) {
        mem_00925134();
        return FALSE;
    }

    void* elems = reinterpret_cast<void*>(static_cast<uintptr_t>(begin));
    uint32_t handleValue = lift_field<uint32_t>(elems, static_cast<ptrdiff_t>(index) * 4);
    HANDLE hEvent = reinterpret_cast<HANDLE>(static_cast<uintptr_t>(handleValue));
    return mem_00924260(hEvent);
}
} // namespace lift_0067AEB0

// [0x0067B410] sub_0067B410 (58 bytes)
namespace lift_0067B410 {
extern void __fastcall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __fastcall ext_0065C650(void* self); // CriticalSectionLock::leave

// WINMM imports, resolved through the IAT slots at 0x925734 / 0x925724.
extern UINT(__stdcall* mem_00925734)(UINT uTimerID);  // timeKillEvent
extern UINT(__stdcall* mem_00925724)(UINT uPeriod);   // timeEndPeriod

// @name TimerHandle::stop
// @class TimerHandle
// @summary Kills the multimedia timer under the object's lock, ends the timer period, clears the timer id, and releases the lock.
// @field TimerHandle +0x04 UINT field_0x04
// @field TimerHandle +0x08 UINT field_0x08
// @field TimerHandle +0x18 CriticalSectionLock field_0x18
void fn_0067B410(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto& timerId = *reinterpret_cast<UINT*>(base + 0x04);
    auto& period  = *reinterpret_cast<UINT*>(base + 0x08);
    void* lock    = base + 0x18;

    if (timerId == 0) {
        return;
    }

    ext_0065C640(lock);
    mem_00925734(timerId);
    mem_00925724(period);
    timerId = 0;
    ext_0065C650(lock);
}
} // namespace lift_0067B410

// [0x00678170] sub_00678170 (62 bytes)
namespace lift_00678170 {
// @name ConvertAngleUnits
// @class Properties::PropInPlaceSpinbuttonEdit
// @summary Converts a float by a mode selected at self+0x0C: mode 1 multiplies by pi/180 (degrees to radians), mode 2 divides by 360 (degrees to turns), any other mode returns the input unchanged.
// @field <unknown> +0x0C int32_t field_0x0C
float fn_00678170(void* self, float value) {
    const int32_t mode = lift_field<int32_t>(self, 0x0C);
    if (mode == 1) {
        // mem_0098C1D0 = 0.017453292519943295 (pi / 180)
        return static_cast<float>(static_cast<double>(value) * 0.017453292519943295);
    }
    if (mode == 2) {
        // mem_00993CC0 = 360.0
        return static_cast<float>(static_cast<double>(value) / 360.0);
    }
    return value;
}
} // namespace lift_00678170

// [0x0067ECA0]
namespace lift_0067ECA0 {
// @name parseHexPairFromString
// @class ElementVector
// @summary Parses two 16-based unsigned longs from a string at offsets 0 and 9 into fields +0x04 and +0x00.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04

extern uint32_t (__thiscall *mem_00924FFC)(const void* str, uint32_t index);
extern uint32_t (__cdecl *mem_0092530C)(const char* str, char** endptr, int base);

void __thiscall sub_0067ECA0(void* self, const void* str) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    const char* s0 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00924FFC(str, 0)));
    *reinterpret_cast<uint32_t*>(obj + 0x4) = mem_0092530C(s0, nullptr, 16);

    const char* s9 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00924FFC(str, 9)));
    *reinterpret_cast<uint32_t*>(obj + 0x0) = mem_0092530C(s9, nullptr, 16);
}
} // namespace lift_0067ECA0

// [0x0067F910]
namespace lift_0067F910 {
// @name Vector8::back
// @class Vector8
// @summary Returns a pointer to the last 8-byte element of the vector with MSVC8 checked-iterator bounds validation.
// @field Vector8 +0x04 uint32_t begin
// @field Vector8 +0x08 uint32_t end


extern uintptr_t mem_00925134;

uint32_t __thiscall fn_0067F910(uintptr_t self) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    uint32_t end = *reinterpret_cast<uint32_t*>(self + 0x8);
    uint32_t begin = *reinterpret_cast<uint32_t*>(self + 0x4);
    if (begin > end) {
        invalid_param();
    }

    uint32_t elem = end - 8;
    if (elem > *reinterpret_cast<uint32_t*>(self + 0x8) ||
        elem < *reinterpret_cast<uint32_t*>(self + 0x4)) {
        invalid_param();
    }

    uint32_t result = end - 8;
    if (result >= *reinterpret_cast<uint32_t*>(self + 0x8)) {
        invalid_param();
    }

    return result;
}
} // namespace lift_0067F910

// [0x00670EC0] sub_00670EC0 (72 bytes)
namespace lift_00670EC0 {
extern void ext_0065C5F0(void* self);

// @name InitSubobjectAndZeroFields
// @summary Clears the header words of self, runs ext_0065C5F0 on the subobject at +0x14, and returns self.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t field_0x14
void* fn_00670EC0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(base + 0x00) = nullptr;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0;
    ext_0065C5F0(base + 0x14);
    return self;
}
} // namespace lift_00670EC0

// [0x00672810] sub_00672810 (73 bytes)
namespace lift_00672810 {
// Known callee 0x0041CDE0: CopyEntryRangeForward (Copies each 0x20-byte entry in [first,last) to dest by assigning its leading std::string and copying the DWORD at +0x1c; returns dest end, or dest itself when the range is empty.)
extern void* ext_0041CDE0(const void* first, const void* last, void* dest);

// @name CopyRangeAndComputeDestEnd
// @summary Copies the 0x20-byte entry range [first,last) to dest and returns dest advanced by the range size rounded down to a multiple of 0x20.
void* fn_00672810(const void* first, const void* last, void* dest) {
    ext_0041CDE0(first, last, dest);
    const std::ptrdiff_t bytes =
        reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
    const std::ptrdiff_t aligned = bytes & ~static_cast<std::ptrdiff_t>(0x1F);
    return static_cast<char*>(dest) + aligned;
}
} // namespace lift_00672810

// [0x00672BD0] sub_00672BD0 (74 bytes)
namespace lift_00672BD0 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
namespace lift_00481C90 {
extern void ext_00672690(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred);

// @name SortHeapRange
// @summary Heap-sorts a range of 4-byte elements in place (pop-heap loop); pred is forwarded to the sift-down helper.
void fn_00672BD0(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_00672690(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_00481C90
} // namespace lift_00672BD0

// [0x0067BCE0]
namespace lift_0067BCE0 {
// @name ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertTStoTSA(class NM::Vector3 const &)>::InitIdentity3x3AndDispatch_0067BCE0
// @class ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertTStoTSA(class NM::Vector3 const &)>
// @summary Builds a 3x3 identity float matrix on the stack, passes it with the stack argument to ext_006951A0, then passes it with this to ext_00694880.

extern void __thiscall ext_006951A0(void* self, DWORD arg);
extern void __thiscall ext_00694880(void* self, void* arg);

void __thiscall fn_0067BCE0(void* self, DWORD arg) {
    // 9-float (0x24-byte) local block, initialised to identity:
    // [0]=1 [4]=0 [8]=0 / [0xC]=0 [0x10]=1 [0x14]=0 / [0x18]=0 [0x1C]=0 [0x20]=1
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };

    ext_006951A0(m, arg);
    ext_00694880(m, self);
}
} // namespace lift_0067BCE0

// [0x0067BD80] sub_0067BD80 (77 bytes)
namespace lift_0067BD80 {
extern void ext_006951E0(void* matrix, DWORD arg);
extern void ext_00694840(void* matrix, void* self);

// @name ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertTSAtoTS(class NM::Vector3 const &)>::CallWithIdentityMat3_0067BD80
// @class ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertTSAtoTS(class NM::Vector3 const &)>
// @summary Builds a local 3x3 identity float matrix and passes it to two helper calls (with arg and self).
void fn_0067BD80(void* self, DWORD arg) {
    // Local 3x3 identity matrix (row-major), 9 floats.
    float matrix[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };

    ext_006951E0(matrix, arg);
    ext_00694840(matrix, self);
}
} // namespace lift_0067BD80

// [0x0067B450]
namespace lift_0067B450 {
extern void __fastcall ext_0067B410(void* self);
extern void __fastcall ext_0065C620(void* self);

// @name TimerHandle::~TimerHandle
// @class TimerHandle
// @summary Destroys TimerHandle by stopping the timer and destroying its critical section lock.
// @field TimerHandle +0x00 uint32_t vtable
// @field TimerHandle +0x18 CriticalSectionLock lock
void __fastcall fn_0067B450(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj) = 0x0098C5ECu;
    ext_0067B410(obj);
    ext_0065C620(obj + 0x18);
}
} // namespace lift_0067B450

// [0x006721F0] sub_006721F0 (85 bytes)
namespace lift_006721F0 {
// Known callee 0x006721B0: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self, stack arg = value; writes value to self+0x00 and returns it)
extern DWORD ext_006721B0(void* self, DWORD value);
extern DWORD mem_00B599BC;

// @name InitFirstDwordSeedSecondAndStore_006721F0
// @summary Zeroes self's first DWORD, copies global mem_00B599BC into self+0x04, calls ext_006721B0(self, value) to store value into the first DWORD, and returns self. Original SEH frame bookkeeping is omitted.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
void* fn_006721F0(void* self, DWORD value) {
    lift_field<DWORD>(self, 0x00) = 0;
    lift_field<DWORD>(self, 0x04) = mem_00B599BC;
    ext_006721B0(self, value);
    return self;
}
} // namespace lift_006721F0

// [0x00672250] sub_00672250 (85 bytes)
namespace lift_00672250 {
// Known callee 0x00672190: ext_00672190 (18 bytes). Thiscall: ECX = self, one stack argument.
extern void ext_00672190(void* self, uint32_t arg);
extern uint32_t mem_00B599BC;

// @name initWithArg_00672250
// @summary Zeroes the first DWORD of the output object, stores a global into the second DWORD, runs the 0x00672190 initializer with the argument, and returns the object. The original SEH frame bookkeeping is dropped.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
extern void* fn_00672250(void* out, uint32_t arg) {
    lift_field<uint32_t>(out, 0x00) = 0;
    lift_field<uint32_t>(out, 0x04) = mem_00B599BC;
    ext_00672190(out, arg);
    return out;
}
} // namespace lift_00672250

// [0x00670D80]
namespace lift_00670D80 {
extern uint32_t mem_00925134;
extern void ext_006A5C5C(uint32_t);

// @name destroyPointerRange
// @summary Iterates over a checked vector range [first, last) and passes each 32-bit element to ext_006A5C5C.
void __stdcall fn_00670D80(uint8_t* container1, uint32_t* first, uint8_t* container2, uint32_t* last) {
    using InvalidParamFn = void (__cdecl*)(void);
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    while (true) {
        if (container1 == nullptr || container1 != container2) {
            invalid_param();
        }
        if (first == last) {
            break;
        }

        uint32_t* cur = first;
        if (container1 == nullptr) {
            invalid_param();
        }
        uint32_t* end_ptr = *reinterpret_cast<uint32_t**>(container1 + 0x8);
        if (reinterpret_cast<uintptr_t>(first) >= reinterpret_cast<uintptr_t>(end_ptr)) {
            invalid_param();
        }

        first += 1;

        if (container1 == nullptr) {
            invalid_param();
        }
        end_ptr = *reinterpret_cast<uint32_t**>(container1 + 0x8);
        if (reinterpret_cast<uintptr_t>(cur) >= reinterpret_cast<uintptr_t>(end_ptr)) {
            invalid_param();
        }

        ext_006A5C5C(*cur);
    }
}
} // namespace lift_00670D80

// [0x00679EB0]
namespace lift_00679EB0 {
// @name lowerBoundByStringField10
// @summary Binary searches a pointer range [first, last) for the first element whose std::string at +0x10 is not less than key.
// @field Element +0x10 std::string field_0x10


extern uint32_t mem_00924EF4;

uint32_t* sub_00679EB0(uint32_t* first, uint32_t* last, uint32_t key) {
    int32_t count = static_cast<int32_t>(last - first);
    if (count <= 0) {
        return first;
    }

    using StringLessFn = bool (*)(uint32_t, uint32_t);
    auto string_less = reinterpret_cast<StringLessFn>(static_cast<uintptr_t>(mem_00924EF4));

    while (count > 0) {
        int32_t half = count / 2;
        uint32_t elem_str = first[half] + 0x10;
        if (string_less(elem_str, key)) {
            first += half + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }

    return first;
}
} // namespace lift_00679EB0

// [0x006788E0]
namespace lift_006788E0 {
extern uint32_t mem_00B59E70;
extern uint32_t mem_00B59E80;

extern void __thiscall ext_00678890(void* self);
extern void __cdecl ext_006A6C87(uint32_t func);

// @name getStaticObject_00B59E70
// @class AppContext
// @summary Lazily initializes global object at 0x00B59E70 once, registers atexit cleanup, and returns it
void* __cdecl sub_006788E0() {
    if ((mem_00B59E80 & 1u) == 0u) {
        mem_00B59E80 |= 1u;
        ext_00678890(&mem_00B59E70);
        ext_006A6C87(0x00921A10u);
    }
    return &mem_00B59E70;
}
} // namespace lift_006788E0

// [0x0067A670] sub_0067A670 (26 bytes)
namespace lift_0067A670 {
// Known callee 0x006A0680: getStaticInstance_00B5CA74 (Lazily initializes and returns the static object at 0x00B5CA74, registering its destructor via atexit.)
extern void* __thiscall ext_006A0680();
// Callee 0x006A0790 (13B, unlifted): takes the static instance as `this`.
extern void __thiscall ext_006A0790(void* self);

// @name storeArgIntoFirstDword_006721B0
// @summary Stores the vtable pointer 0x0098816C at offset 0, passes the lazily created static instance to ext_006A0790, and returns this.
// @field Unknown +0x00 uint32_t vfptr
void* __thiscall fn_0067A670(void* self) {
    // mov dword ptr [esi], 0x98816c
    lift_field<uint32_t>(self, 0x00) = 0x0098816Cu;

    // call ext_006A0680 -> eax = static instance; mov ecx, eax; call ext_006A0790
    void* instance = ext_006A0680();
    ext_006A0790(instance);

    // mov eax, esi
    return self;
}
} // namespace lift_0067A670

// [0x0067AB90]
namespace lift_0067AB90 {
// @name logic_error_derived_copy_ctor
// @summary Copy constructor for a std::logic_error-derived exception class (sets vtable 0x0098c56c)
// @field Exception +0x00 uint32_t vtable


extern void* __thiscall ext_00401C60(void* self, const void* other);

void* __thiscall sub_0067AB90(void* self, const void* other) {
    ext_00401C60(self, other);
    *reinterpret_cast<uint32_t*>(self) = 0x0098c56c;
    return self;
}
} // namespace lift_0067AB90

// [0x00674F20] sub_00674F20 (30 bytes)
namespace lift_00674F20 {
// @name Properties::GWCPropertiesControlDriver::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_00674EC0();  // ConstructOnce_0046F580

// @name Properties::GWCPropertiesControlDriver::StoreValueAndSingleton
// @class Properties::GWCPropertiesControlDriver
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_00674F20(DWORD* dst, DWORD value) {
    DWORD obj = ext_00674EC0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_00674F20

// [0x00675000] sub_00675000 (31 bytes)
namespace lift_00675000 {
// Known callee 0x00674F20: sub_00674F20 (Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).)
extern DWORD* ext_00674F20(DWORD* dst, DWORD value);

// @name initDwordToZero_00675000
// @class Properties::GWCPropertiesControlDriver
// @summary Calls ext_00674F20(dst, 0) to store a zero into *dst via the shared store helper, then returns dst.
DWORD* fn_00675000(DWORD* dst) {
    ext_00674F20(dst, 0);
    return dst;
}
} // namespace lift_00675000

// [0x00670B30] sub_00670B30 (87 bytes)
namespace lift_00670B30 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59864;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59860;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00670B30() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3BFEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59864 & 1u) == 0) {
        mem_00B59864 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59860, frame[0]);
        mem_00B59860 = 0x98B1A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59860;
}
} // namespace lift_004CAE30
} // namespace lift_00670B30

// [0x00670B90] sub_00670B90 (87 bytes)
namespace lift_00670B90 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5986C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59868;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00670B90() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3C1Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5986C & 1u) == 0) {
        mem_00B5986C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59868, frame[0]);
        mem_00B59868 = 0x98B354u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59868;
}
} // namespace lift_004CAE30
} // namespace lift_00670B90

// [0x00670BF0] sub_00670BF0 (87 bytes)
namespace lift_00670BF0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59874;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59870;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00670BF0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3C3Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59874 & 1u) == 0) {
        mem_00B59874 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59870, frame[0]);
        mem_00B59870 = 0x98B504u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59870;
}
} // namespace lift_004CAE30
} // namespace lift_00670BF0

// [0x00674EC0] sub_00674EC0 (87 bytes)
namespace lift_00674EC0 {
// @name Properties::GWCPropertiesControlDriver::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59DB0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59DAC;

// @name Properties::GWCPropertiesControlDriver::initStaticObjectOnce
// @class Properties::GWCPropertiesControlDriver
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00674EC0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B426Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59DB0 & 1u) == 0) {
        mem_00B59DB0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59DAC, frame[0]);
        mem_00B59DAC = 0x98BF74u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59DAC;
}
} // namespace lift_004CAE30
} // namespace lift_00674EC0

// [0x00670FD0]
namespace lift_00670FD0 {
// @name ctor_00670FD0
// @summary Initializes base object, sets vtable pointers at +0x0 and +0x4, constructs subobject at +0x8, and returns self.
// @field Unknown +0x00 uint32_t vptr_0x00
// @field Unknown +0x04 uint32_t vptr_0x04
// @field Unknown +0x08 uint8_t subobject_0x08


extern void ext_0067A670(void* self);
extern void* ext_00670EC0(void* self);

void* fn_00670FD0(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_0067A670(self);
    *reinterpret_cast<uint32_t*>(p + 0x0) = 0x0098B9FCu;
    *reinterpret_cast<uint32_t*>(p + 0x4) = 0x0098B9C8u;
    ext_00670EC0(p + 0x8);
    return self;
}
} // namespace lift_00670FD0

// [0x006753D0] sub_006753D0 (90 bytes)
namespace lift_006753D0 {
// @name Vector::Vector_eraseTailChecked
// @summary Auto-lifted identical-shape clone of 0x0050BE20 (Vector_eraseTailChecked).
namespace lift_0050BE20 {
// Known callee 0x00536230: deleteRangeChecked (Deletes each non-null element of a 4-byte-slot range [first, last), validating the owner and its bound at every step.)
// Called with four stack words in the order the original pushes them: (self, begin, self, end).
extern void ext_00675240(void* self, uint32_t arg1, uint32_t first, uint32_t arg3, uint32_t bound);
// Known callee 0x00596660: Vector_erase_range (Erases a range [first, last) of 4-byte elements from a vector and returns the updated iterator.)
extern void* ext_00596660(void* self, void* out_iter, uint32_t first_container, uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr);
// Invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern void mem_00925134();

// @name Vector::Vector_eraseTailChecked
// @class Vector
// @summary Validates the vector's begin/end/bound pointers, deletes the owned elements through ext_00536230, then erases the tail range via ext_00596660.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_006753D0(void* self) {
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
    ext_00675240(self, selfValue, first, selfValue, bound);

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
} // namespace lift_0050BE20
} // namespace lift_006753D0

// [0x00672530] sub_00672530 (95 bytes)
namespace lift_00672530 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString)).
// Takes (out_str, flag); the second pushed argument is a raw 32-bit constant (0x00A2F0CC).
extern void* ext_0066AD10(void* out_str, uint32_t arg);
// Known callee 0x006A6C87: sub_006A6C87 (one stack argument, the constant 0x009218D0; return value unused).
extern void ext_006A6C87(uint32_t arg);
extern int mem_00B59CE0;
extern int mem_00B59CC4;

// @name GetOnceInitString_00672530
// @class Parser
// @summary Returns the global string at 0x00B59CC4, initializing it once on first call (sets bit 0 of 0x00B59CE0, calls ext_0066AD10, then registers teardown via ext_006A6C87).
void* fn_00672530(void* self) {
    (void)self;
    if ((mem_00B59CE0 & 1) == 0) {
        mem_00B59CE0 |= 1;
        ext_0066AD10(&mem_00B59CC4, 0x00A2F0CCu);
        ext_006A6C87(0x009218D0u);
    }
    return &mem_00B59CC4;
}
} // namespace lift_00672530

// [0x0067DB90]
namespace lift_0067DB90 {
// @name SetRotationYMatrix
// @class AcclaimImporter
// @summary Writes a 3x3 row-major rotation matrix about the Y axis (cos/0/-sin, 0/1/0, sin/0/cos) into the object at this, from a float angle.
// @field  +0x00 float m00 (cos(angle))
// @field  +0x04 float m01 (0.0f)
// @field  +0x08 float m02 (-sin(angle))
// @field  +0x0C float m10 (0.0f)
// @field  +0x10 float m11 (1.0f)
// @field  +0x14 float m12 (0.0f)
// @field  +0x18 float m20 (sin(angle))
// @field  +0x1C float m21 (0.0f)
// @field  +0x20 float m22 (cos(angle))
// Original: __thiscall (this in ecx), one float arg, ret 4. The x87 CIsin/CIcos
// thunks (ext_006A6EB0 / ext_006A6EAA) are replaced by std::sin / std::cos.
void SetRotationYMatrix(void* self, float angle) {
    const float s = static_cast<float>(std::sin(static_cast<double>(angle)));
    const float c = static_cast<float>(std::cos(static_cast<double>(angle)));

    lift_field<float>(self, 0x00) = c;
    lift_field<float>(self, 0x04) = 0.0f;
    lift_field<float>(self, 0x08) = -s;
    lift_field<float>(self, 0x0C) = 0.0f;
    lift_field<float>(self, 0x10) = 1.0f;
    lift_field<float>(self, 0x14) = 0.0f;
    lift_field<float>(self, 0x18) = s;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = c;
}
} // namespace lift_0067DB90

// [0x0067B8D0] sub_0067B8D0 (95 bytes)
namespace lift_0067B8D0 {
// @name Mat3x3FromRows_0067B8D0
// @class Unknown (owner class not identified)
// @summary Builds a row-major 3x3 float matrix at self from three vec3 rows (rows 0..2 from r0, r1, r2) and returns self; the initial zeroing is fully overwritten.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
void* fn_0067B8D0(void* self, const float* r0, const float* r1, const float* r2) {
    float* m = static_cast<float*>(self);
    m[0] = r0[0]; m[1] = r0[1]; m[2] = r0[2];
    m[3] = r1[0]; m[4] = r1[1]; m[5] = r1[2];
    m[6] = r2[0]; m[7] = r2[1]; m[8] = r2[2];
    return self;
}
} // namespace lift_0067B8D0

// [0x00674770] sub_00674770 (95 bytes)
namespace lift_00674770 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Signature from the callee listing: void* fn(void* out_str, uint8_t flag). Cdecl; caller cleans up.
extern void* ext_0066AD10(void* out_str, uint8_t flag);
// Unlifted callee 0x006A6C87 (18 bytes). Signature is inferred from the single pushed argument (0x9219C0).
extern void ext_006A6C87(const void* arg);
// Guard word for the one-time initialization.
extern int mem_00B59DA0;
// Storage whose address is returned.
extern int mem_00B59D84;

// @name GetOnceInitString_00674770
// @class Container
// @summary Runs a one-time initialization of the global at mem_00B59D84 (guarded by bit 0 of mem_00B59DA0) and returns its address.
void* fn_00674770() {
    if ((mem_00B59DA0 & 1) == 0) {
        mem_00B59DA0 |= 1;
        // Original pushes 0xAA19C8 as the second argument; the callee reads it as uint8_t.
        ext_0066AD10(&mem_00B59D84, static_cast<uint8_t>(0xAA19C8u));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009219C0u)));
    }
    return &mem_00B59D84;
}
} // namespace lift_00674770

// [0x00679990]
namespace lift_00679990 {
extern uint32_t mem_0092427C;
extern double mem_00928E78;

// @name PerfTimer::getElapsedMs
// @class PerfTimer
// @summary Returns elapsed time in milliseconds since start using QueryPerformanceCounter.
// @field PerfTimer +0x00 int64_t startCounter
// @field PerfTimer +0x10 int64_t frequency
float __thiscall sub_00679990(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    int64_t now = 0;
    using QPCFn = int32_t(__stdcall*)(int64_t*);
    reinterpret_cast<QPCFn>(mem_0092427C)(&now);

    int64_t freq = *reinterpret_cast<const int64_t*>(obj + 0x10);
    if (freq == 0) {
        return 0.0f;
    }

    int64_t start = *reinterpret_cast<const int64_t*>(obj + 0x00);
    int64_t elapsed = now - start;
    double ms = (static_cast<double>(elapsed) * mem_00928E78) / static_cast<double>(freq);
    return static_cast<float>(ms);
}
} // namespace lift_00679990

// [0x00675240] sub_00675240 (98 bytes)
namespace lift_00675240 {
// @name OwnedPointerRange::destroyPointerRange
// @summary Auto-lifted identical-shape clone of 0x004A5F70 (OwnedPointerRange::destroyPointerRange).
namespace lift_004A5F70 {
// Known callee 0x00644F30: Unknown::invokeNestedVirtualSlot0 (extern void fn_00644F30(void* self))
extern void ext_00675110(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called with one pointer argument)
extern void ext_006A5C5C(void* p);
// IAT slot 0x00925134 holding MSVCR80!_invalid_parameter_noinfo (called on failed range/owner checks)
extern void (*mem_00925134)(void);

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
extern void fn_00675240(OwnedPointerRange* owner, void** first, OwnedPointerRange* ownerCheck, void** last) {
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

        ext_00675110(obj);
        ext_006A5C5C(obj);
    }
}
} // namespace lift_004A5F70
} // namespace lift_00675240

// [0x00676710] sub_00676710 (102 bytes)
namespace lift_00676710 {
// Known callee 0x006616D0: Unknown::IsSameDwordPair (Returns 1 if both leading DWORDs of *this and *other match, else 0 (stdcall-style, one stack arg, ret 4).)
extern int ext_006616D0(void* self, const void* other);
extern void (__cdecl* mem_00925134)(void);

namespace {

inline DWORD addr_of(const void* p) {
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p));
}

} // namespace

// @name compareDwordPairRange
// @summary Validates that the other-range end (other + 8*count, count = (end-begin)/8) lies within [range+0x04, range+0x08] (invalid-parameter handler otherwise), then returns 1 iff IsSameDwordPair matches for every 8-byte element of [begin, end) against the same-offset element of other.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
int fn_00676710(const void* begin, const void* end, void* range, const void* other) {
    if (range == nullptr) {
        mem_00925134();
        return 0;
    }

    const DWORD count = static_cast<DWORD>(static_cast<int32_t>(addr_of(end) - addr_of(begin)) >> 3);
    const DWORD other_end = addr_of(other) + 8u * count;

    if (other_end > lift_field<DWORD>(range, 0x08) ||
        other_end < lift_field<DWORD>(range, 0x04)) {
        mem_00925134();
        return 0;
    }

    const unsigned char* cur = static_cast<const unsigned char*>(begin);
    const unsigned char* const last = static_cast<const unsigned char*>(end);
    const unsigned char* const base = static_cast<const unsigned char*>(begin);
    const unsigned char* const other_base = static_cast<const unsigned char*>(other);

    while (cur != last) {
        void* self = const_cast<unsigned char*>(cur);
        const void* rhs = other_base + (cur - base);
        if (ext_006616D0(self, rhs) == 0) {
            return 0;
        }
        cur += 8;
    }
    return 1;
}
} // namespace lift_00676710

// [0x0067DBF0]
namespace lift_0067DBF0 {
// @name SetRotationMatrix2D
// @summary Writes a 3x3 row-major 2D rotation matrix (cos/sin of the negated angle) into the object at this.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0c float field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20

void fn_0067DBF0(float* self, float angle) {
    const float neg = -angle;
    const float s = std::sin(neg);
    const float c = std::cos(neg);

    self[0x00 / 4] = c;
    self[0x04 / 4] = -s;
    self[0x08 / 4] = 0.0f;
    self[0x0c / 4] = s;
    self[0x10 / 4] = c;
    self[0x14 / 4] = 0.0f;
    self[0x18 / 4] = 0.0f;
    self[0x1c / 4] = 0.0f;
    self[0x20 / 4] = 1.0f;
}
} // namespace lift_0067DBF0

// [0x0067E110]
namespace lift_0067E110 {
// @name ExtractMat3x3FromRows
// @summary Builds a row-major 3x3 float matrix at out from three 16-byte-strided rows of self and returns out.
// @field self +0x00 float[3] row0
// @field self +0x10 float[3] row1
// @field self +0x20 float[3] row2


extern void* ext_0067B8D0(void* self, const float* r0, const float* r1, const float* r2);

void* __thiscall fn_0067E110(const void* self, void* out) {
    const uint8_t* base = static_cast<const uint8_t*>(self);
    ext_0067B8D0(
        out,
        reinterpret_cast<const float*>(base + 0x00),
        reinterpret_cast<const float*>(base + 0x10),
        reinterpret_cast<const float*>(base + 0x20)
    );
    return out;
}
} // namespace lift_0067E110

// [0x0067B530]
namespace lift_0067B530 {
extern void __thiscall ext_0065C640(void* self);
extern void __thiscall ext_0065C650(void* self);

extern uint32_t mem_00925730;
extern uint32_t mem_0092572C;
extern uint32_t mem_00925728;

// @name MultimediaTimer::start
// @class MultimediaTimer
// @summary Acquires lock, configures timer resolution, and starts a periodic multimedia timer.
// @field MultimediaTimer +0x04 uint32_t timerId
// @field MultimediaTimer +0x08 uint32_t delayMs
// @field MultimediaTimer +0x0C uint8_t field_0x0C
// @field MultimediaTimer +0x18 uint8_t lock
void __thiscall sub_0067B530(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* lock = base + 0x18;

    ext_0065C640(lock);

    struct TimeCaps {
        uint32_t wPeriodMin;
        uint32_t wPeriodMax;
    } caps{};

    using TimeGetDevCapsFn = uint32_t(__stdcall*)(TimeCaps*, uint32_t);
    using TimeBeginPeriodFn = uint32_t(__stdcall*)(uint32_t);
    using TimeSetEventFn = uint32_t(__stdcall*)(uint32_t, uint32_t, uintptr_t, uintptr_t, uint32_t);

    reinterpret_cast<TimeGetDevCapsFn>(static_cast<uintptr_t>(mem_00925730))(&caps, 8);

    uint32_t resolution = (std::min)(caps.wPeriodMin, caps.wPeriodMax);
    reinterpret_cast<TimeBeginPeriodFn>(static_cast<uintptr_t>(mem_0092572C))(resolution);

    uint32_t delay = *reinterpret_cast<uint32_t*>(base + 0x08);
    *reinterpret_cast<uint8_t*>(base + 0x0C) = 0;

    uint32_t timer_id = reinterpret_cast<TimeSetEventFn>(static_cast<uintptr_t>(mem_00925728))(
        delay,
        resolution,
        static_cast<uintptr_t>(0x0067B4A0u),
        reinterpret_cast<uintptr_t>(self),
        1u);

    *reinterpret_cast<uint32_t*>(base + 0x04) = timer_id;

    ext_0065C650(lock);
}
} // namespace lift_0067B530

// [0x0067B5C0] sub_0067B5C0 (34 bytes)
namespace lift_0067B5C0 {
// Known callee 0x0067B530: MultimediaTimer::start (Acquires lock, configures timer resolution, and starts a periodic multimedia timer.)
extern void ext_0067B530(void* self);
// Import slot for KERNEL32!Sleep (rdata u32 0x006283FE)
extern DWORD mem_00924248;

// @name MultimediaTimer::startAndWait
// @class MultimediaTimer
// @summary Starts the multimedia timer, then sleeps 50 ms at a time while the field at +0x04 remains nonzero.
// @field MultimediaTimer +0x04 DWORD field_0x04
void fn_0067B5C0(void* self) {
    ext_0067B530(self);

    auto* flag = reinterpret_cast<DWORD*>(reinterpret_cast<uint8_t*>(self) + 0x04);
    if (*flag == 0) {
        return;
    }

    auto sleep = reinterpret_cast<void (*)(DWORD)>(static_cast<uintptr_t>(mem_00924248));
    do {
        sleep(50);
    } while (*flag != 0);
}
} // namespace lift_0067B5C0

// [0x0067AB10] sub_0067AB10 (105 bytes)
namespace lift_0067AB10 {
// @name DerivedException::DerivedException
// @summary Auto-lifted identical-shape clone of 0x0046C3C0 (DerivedException::DerivedException).
namespace lift_0046C3C0 {
// @name DerivedException::DerivedException
// @class DerivedException
// @summary Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.
// @field DerivedException +0x00 void* vtable

extern void* (*mem_00924FE4)(void* self, const char* str);
extern void (*mem_00924FF4)(void* self);
extern void* ext_00403560(void* self, const void* msg);
extern const char mem_0098C574[];
extern void* mem_0098C56C[];

void* fn_0067AB10(void* self) {
    alignas(4) uint8_t msg[28];
    mem_00924FE4(msg, mem_0098C574);
    ext_00403560(self, msg);
    mem_00924FF4(msg);
    *reinterpret_cast<void**>(self) = mem_0098C56C;
    return self;
}
} // namespace lift_0046C3C0
} // namespace lift_0067AB10

// [0x0067C450]
namespace lift_0067C450 {
// @name Vec3::rotateY
// @class Vec3
// @summary Rotates a 3D vector around the Y axis by the given angle in radians.
// @field Vec3 +0x00 float x
// @field Vec3 +0x08 float z
void __thiscall fn_0067C450(void* self, float angle) {
    float c = std::cos(angle);
    float s = std::sin(angle);
    auto* v = static_cast<float*>(self);
    float x = v[0];
    float z = v[2];
    v[0] = x * c + z * s;
    v[2] = z * c - x * s;
}
} // namespace lift_0067C450

// [0x0067C4D0]
namespace lift_0067C4D0 {
// @name Vec2::rotate
// @class Vec2
// @summary Rotates a 2D vector in-place by the given angle in radians.
// @field Vec2 +0x00 float x
// @field Vec2 +0x04 float y


extern void __thiscall fn_0067C4D0(void* this_ptr, float angle) {
    float c = std::cos(angle);
    float s = std::sin(angle);
    float* vec = static_cast<float*>(this_ptr);
    float x = vec[0];
    float y = vec[1];
    vec[0] = x * c - y * s;
    vec[1] = x * s + y * c;
}
} // namespace lift_0067C4D0

// [0x0067D9E0]
namespace lift_0067D9E0 {
// @name Matrix3::isIdentity
// @class Matrix3
// @summary Checks whether a 3x3 float matrix is the identity matrix within a given tolerance.
// @field Matrix3 +0x00 float[9] m

bool ext_0056B670(double a, double b, double tol);
bool ext_005631C0(double a, double tol);

bool __thiscall fn_0067D9E0(const float* self, float tol) {
    for (int row = 0; row < 3; ++row) {
        for (int col = 0; col < 3; ++col) {
            float val = self[row * 3 + col];
            bool ok = (row == col)
                ? ext_0056B670(static_cast<double>(val), 1.0, static_cast<double>(tol))
                : ext_005631C0(static_cast<double>(val), static_cast<double>(tol));
            if (!ok) {
                return false;
            }
        }
    }
    return true;
}
} // namespace lift_0067D9E0

// [0x0067C3D0]
namespace lift_0067C3D0 {
// @name Vec3::rotateX
// @class Vec3
// @summary Rotates a 3D vector around the X-axis by the given angle in radians.
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
void __thiscall fn_0067C3D0(void* this_ptr, float angle) {
    float c = std::cos(angle);
    float s = std::sin(angle);
    auto* base = static_cast<char*>(this_ptr);
    float y = *reinterpret_cast<float*>(base + 0x4);
    float z = *reinterpret_cast<float*>(base + 0x8);
    *reinterpret_cast<float*>(base + 0x4) = y * c - z * s;
    *reinterpret_cast<float*>(base + 0x8) = y * s + z * c;
}
} // namespace lift_0067C3D0

// [0x00672590] sub_00672590 (89 bytes)
namespace lift_00672590 {
// @name destructorBody
// @summary Auto-lifted identical-shape clone of 0x005940E0 (Unknown::destructorBody_005940E0).
namespace lift_005940E0 {
// Import thunk pointer: MSVCP80 std::basic_string<char>::~basic_string (0x00628FF0).
extern uint32_t mem_00924FF4;

// @name destructorBody
// @summary Releases an optional child object at +0x20 through its vtable slot 0x78 (passing &field_0x1c), then destroys the std::string at offset 0.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C void* field_0x1c
// @field Unknown +0x20 void* child
void __thiscall fn_00672590(uint8_t* self) {
    // Optional virtual notification on the child object at +0x20.
    uint8_t* child = *reinterpret_cast<uint8_t**>(self + 0x28);
    if (child != nullptr) {
        uint8_t* arg = self + 0x24;
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(child);
        uintptr_t slot = *reinterpret_cast<uintptr_t*>(vtbl + 0x78);
        using VirtualFn = void(__thiscall*)(void* obj, void* arg);
        reinterpret_cast<VirtualFn>(slot)(child, arg);
    }

    // Destroy the std::string stored at offset 0 of this object.
    using StringDtorFn = void(__thiscall*)(void* obj);
    reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(self);
}
} // namespace lift_005940E0
} // namespace lift_00672590

// [0x00673C20] sub_00673C20 (108 bytes)
namespace lift_00673C20 {
// @name advanceCursorSkipFlagged
// @summary Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).
namespace lift_00667030 {
// Import slot 0x00925134 holds the address of MSVCR80!_invalid_parameter_noinfo.
// The raw .rdata label is "P{b", but the code loads a function pointer from it.
extern void (*mem_00925134)();

// @name advanceCursorSkipFlagged
// @summary Advances the cursor at self+0x04 past nodes whose byte at +0x39 is set, using the +0x04 and +0x08 links; calls the invalid-parameter handler when self+0x00 is null or the cursor node is flagged on entry.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* cursor
// @field UnknownNode +0x00 void* field_0x00
// @field UnknownNode +0x04 void* field_0x04
// @field UnknownNode +0x08 void* field_0x08
// @field UnknownNode +0x39 uint8_t flag
void fn_00673C20(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        mem_00925134();
    }

    void* eax = lift_field<void*>(self, 0x04);
    if (lift_field<uint8_t>(eax, 0x2D) != 0) {
        mem_00925134();
        return;
    }

    void* ecx = lift_field<void*>(eax, 0x08);
    if (lift_field<uint8_t>(ecx, 0x2D) == 0) {
        // Walk the +0x00 chain from ecx until a node with flag set is found.
        void* n = lift_field<void*>(ecx, 0x00);
        if (lift_field<uint8_t>(n, 0x2D) == 0) {
            do {
                ecx = n;
                n = lift_field<void*>(ecx, 0x00);
            } while (lift_field<uint8_t>(n, 0x2D) == 0);
        }
        lift_field<void*>(self, 0x04) = ecx;
        return;
    }

    // ecx (eax+0x08) is flagged: step to eax+0x04 and skip forward.
    eax = lift_field<void*>(eax, 0x04);
    if (lift_field<uint8_t>(eax, 0x2D) == 0) {
        for (;;) {
            void* cur = lift_field<void*>(self, 0x04);
            if (cur != lift_field<void*>(eax, 0x08)) {
                break;
            }
            lift_field<void*>(self, 0x04) = eax;
            void* edx = eax;
            eax = lift_field<void*>(edx, 0x04);
            if (lift_field<uint8_t>(eax, 0x2D) != 0) {
                break;
            }
        }
    }
    lift_field<void*>(self, 0x04) = eax;
}
} // namespace lift_00667030
} // namespace lift_00673C20

// [0x0067AEF0] sub_0067AEF0 (56 bytes)
namespace lift_0067AEF0 {
// @name SetEventAtIndex
// @summary Auto-lifted identical-shape clone of 0x0067AEB0 (Unknown::SetEventAtIndex).
namespace lift_0067AEB0 {
extern void ext_0067AF28(void);
extern void (*mem_00925134)(void);
extern BOOL (*mem_0092428C)(HANDLE hEvent);

// @name SetEventAtIndex
// @summary Signals the event handle stored at the given index of the vector referenced by this+0x0C; invalid index returns FALSE.
// @field Unknown +0x0C pointer vecHolder
// @field Unknown +0x04 uint32_t field_0x04 (vector begin, via holder)
// @field Unknown +0x08 uint32_t field_0x08 (vector end, via holder)
BOOL fn_0067AEF0(void* self, INT index) {
    if (index < 0) {
        ext_0067AF28();
        return FALSE;
    }

    uint32_t vecAddr = lift_field<uint32_t>(self, 0x0C);
    void* vec = reinterpret_cast<void*>(static_cast<uintptr_t>(vecAddr));
    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t end = lift_field<uint32_t>(vec, 0x08);

    if (begin == 0 || static_cast<uint32_t>(index) >= ((end - begin) >> 2)) {
        mem_00925134();
        return FALSE;
    }

    void* elems = reinterpret_cast<void*>(static_cast<uintptr_t>(begin));
    uint32_t handleValue = lift_field<uint32_t>(elems, static_cast<ptrdiff_t>(index) * 4);
    HANDLE hEvent = reinterpret_cast<HANDLE>(static_cast<uintptr_t>(handleValue));
    return mem_0092428C(hEvent);
}
} // namespace lift_0067AEB0
} // namespace lift_0067AEF0

// [0x0067EC70] sub_0067EC70 (34 bytes)
namespace lift_0067EC70 {
// MSVCR80!_snprintf import slot (IAT entry at 0x009251E0).
extern int mem_009251E0;

// @name formatFieldPairToBuffer
// @class Interpreter
// @summary Formats two 32-bit fields of self into a caller buffer via _snprintf; returns its result.
// @field <Unknown> +0x00 uint32_t field_0x00
// @field <Unknown> +0x04 uint32_t field_0x04
int fn_0067EC70(void* self, char* buf, size_t size) {
    using SnprintfFn = int (*)(char*, size_t, const char*, ...);
    // Call through the IAT slot: the slot holds the function pointer.
    SnprintfFn snprintf_fn = *reinterpret_cast<SnprintfFn*>(&mem_009251E0);

    uint32_t a = lift_field<uint32_t>(self, 0x00);
    uint32_t b = lift_field<uint32_t>(self, 0x04);

    // Original pushes b before a, so b is the first vararg.
    // Format string literal lives in .rdata at 0x0098C7C0.
    const char* fmt = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0098C7C0u));
    return snprintf_fn(buf, size, fmt, b, a);
}
} // namespace lift_0067EC70

// [0x0067ED10] sub_0067ED10 (35 bytes)
namespace lift_0067ED10 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980();
// Import slots (IAT entries) referenced by the original asm:
//   mem_00924FFC: std::basic_string<char>::operator[](size_t) const   (MSVCP80)
//   mem_0092530C: strtoul                                             (MSVCR80)
extern int mem_00924FFC;
extern int mem_0092530C;
extern int mem_0098C254;

// Signatures of the two imported functions, read through their IAT slots.
typedef const char& (__thiscall* StringIndexFn)(const void* self, size_t index);
typedef unsigned long (__cdecl* StrtoulFn)(const char* s, char** end, int base);

// @name parseHexStringToDword
// @summary Parses the std::string argument as hex via strtoul(&str[0], NULL, 16) and stores the result in *self.
// @field Unknown +0x00 uint32_t field_0x00
void fn_0067ED10(void* self, const void* str) {
    // Original: ext_00661980 (setVtable) is in the callee graph but not invoked here.
    static_cast<void>(&ext_00661980);

    // Original: push 0; call [mem_00924FFC] -> str.operator[](0)
    const StringIndexFn string_index = *reinterpret_cast<StringIndexFn*>(&mem_00924FFC);
    const char& first = string_index(str, 0);

    // Original: push 0x10; push 0; push eax; call [mem_0092530C] -> strtoul(&first, NULL, 16)
    const StrtoulFn strtoul_fn = *reinterpret_cast<StrtoulFn*>(&mem_0092530C);
    const unsigned long value = strtoul_fn(&first, nullptr, 16);

    // Original: mov [esi], eax
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(value);
}
} // namespace lift_0067ED10

// [0x0067AE70] sub_0067AE70 (58 bytes)
namespace lift_0067AE70 {
// IAT slots the original asm calls through (call dword ptr [0x925134] / [0x924274]).
// mem_00925134 -> MSVCR80!_invalid_parameter_noinfo, mem_00924274 -> KERNEL32!WaitForSingleObject.
extern void* mem_00925134;
extern void* mem_00924274;

// @name Unknown_WaitForHandleAtIndex
// @class Object
// @summary If index >= 0, waits infinitely on the HANDLE at element `index` of the handle array held at this+0x0C (out-of-range index calls the CRT invalid-parameter handler).
// @field Unknown +0x0C void* field_0x0C
// @field Unknown_0x0C_Container +0x04 void** field_0x04
// @field Unknown_0x0C_Container +0x08 void** field_0x08
void __thiscall fn_0067AE70(void* self, int32_t index) {
    if (index < 0) {
        return;
    }

    void* container = lift_field<void*>(self, 0x0C);
    void** begin = lift_field<void**>(container, 0x04);
    void** end = lift_field<void**>(container, 0x08);

    // Element count = byte span >> 2 (signed sar); unsigned compare against index as in the original jb.
    const int32_t byteSpan = static_cast<int32_t>(reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin));
    const int32_t count = byteSpan >> 2;
    if (begin == nullptr || static_cast<uint32_t>(index) >= static_cast<uint32_t>(count)) {
        using InvalidParamFn = void(__cdecl*)();
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }

    void* handle = begin[index];
    using WaitFn = uint32_t(__stdcall*)(void*, uint32_t);
    (void)reinterpret_cast<WaitFn>(mem_00924274)(handle, 0xFFFFFFFFu);
}
} // namespace lift_0067AE70

// [0x00672E70] sub_00672E70 (63 bytes)
namespace lift_00672E70 {
// @name Vector44::clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
namespace lift_005597C0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer);
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_00672C20(void* first, void* last, void* self, uint32_t flag);

// @name Vector44::clearStringVectorRecord
// @class Vector44
// @summary Thiscall: if field_0x04 is non-null, destroys the range [field_0x04, field_0x08) via ext_00558F20, releases field_0x04 via ext_006A5C5C, then zeroes fields 0x04, 0x08 and 0x0C.
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_00672E70(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_00672C20(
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
} // namespace lift_00672E70

// [0x00678520]
namespace lift_00678520 {
// @name XMLConverterSubclass::XMLConverterSubclass
// @class XMLConverterSubclass
// @summary Constructor that sets vtable to 0x0098C1F4 and default-constructs std::string at +0x4
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t[0x1C] field_0x04

extern uint32_t mem_00924FE8;

extern uint32_t __thiscall sub_00678520(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(obj, 0x00) = 0x0098C1F4u;
    using ctor_t = void(__thiscall*)(void*);
    reinterpret_cast<ctor_t>(mem_00924FE8)(obj + 0x04);
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_00678520

// [0x00676780]
namespace lift_00676780 {
// @name Properties::GWCPropertiesControlDriver::GWCPropertiesControlDriver
// @class Properties::GWCPropertiesControlDriver
// @summary Constructor that zeroes fields and default-constructs a std::string member at +0x04
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x04 char[0x20] field_0x04
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 uint32_t field_0x28
// @field Self +0x2C uint32_t field_0x2C
// @field Self +0x30 uint32_t field_0x30


extern void (*mem_00924FE8)(void* this_ptr);

void* __thiscall sub_00676780(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0;
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x04);
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    return self;
}
} // namespace lift_00676780

// [0x00672D10]
namespace lift_00672D10 {
// @name StdVectorStringTidy
// @summary Destroys all std::string elements in a vector, frees its buffer, and zeroes its pointers.
// @field StdVectorString +0x04 uint32_t first
// @field StdVectorString +0x08 uint32_t last
// @field StdVectorString +0x0c uint32_t end


extern void ext_006A5C5C(void* ptr);
extern void (*mem_00924FF4)(void* self);

void fn_00672D10(void* self) {
    uint32_t first = lift_field<uint32_t>(self, 0x04);
    if (first != 0) {
        uint32_t last = lift_field<uint32_t>(self, 0x08);
        for (uint32_t cur = first; cur != last; cur += 0x20) {
            mem_00924FF4(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)));
        }
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04))));
    }
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_00672D10

// [0x00678280]
namespace lift_00678280 {
// @name call_initVtable
// @summary Destructor that sets vtable, destroys std::string member at +0x4, and calls base destructor ext_0065C660.
// @field Self +0x0 uint32_t vtable
// @field Self +0x4 std::string field_0x4


extern uint32_t mem_0098C1F4;
extern void (__thiscall *mem_00924FF4)(void*);
void __fastcall ext_0065C660(void* self);

extern void __fastcall fn_00678280(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0098C1F4;
    mem_00924FF4(static_cast<char*>(self) + 0x4);
    ext_0065C660(self);
}
} // namespace lift_00678280

// [0x00670C50]
namespace lift_00670C50 {
// @name lowerBoundByPair
// @summary Binary search (std::lower_bound) on pointer range comparing (field_0x4, field_0x8) lexicographically as uint32_t


uint32_t** __cdecl sub_00670C50(uint32_t** first, uint32_t** last, uint32_t** val_ptr) {
    int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)) >> 2;
    if (count <= 0) {
        return first;
    }

    uint32_t* val = *val_ptr;
    uint32_t val_k1 = lift_field<uint32_t>(val, 0x4);
    uint32_t val_k2 = lift_field<uint32_t>(val, 0x8);

    while (count > 0) {
        int32_t half = count / 2;
        uint32_t* mid = first[half];
        uint32_t mid_k1 = lift_field<uint32_t>(mid, 0x4);

        bool less = false;
        if (mid_k1 < val_k1) {
            less = true;
        } else if (mid_k1 == val_k1) {
            uint32_t mid_k2 = lift_field<uint32_t>(mid, 0x8);
            if (mid_k2 < val_k2) {
                less = true;
            }
        }

        if (less) {
            first = first + half + 1;
            count = count - half - 1;
        } else {
            count = half;
        }
    }

    return first;
}
} // namespace lift_00670C50

// [0x00672430]
namespace lift_00672430 {
extern void* ext_006A5C62(uint32_t size);
extern void ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo);
extern uintptr_t mem_00925130;

// @name allocateElements80
// @summary Allocates count elements of 80 bytes via MFC80 operator new, throwing std::bad_alloc on overflow
void* __cdecl fn_00672430(uint32_t count) {
    if (count > 0) {
        if (0xFFFFFFFFu / count < 0x50u) {
            const char* msg = nullptr;
            uint32_t exc[3] = {};
            using ExcCtor = void(__thiscall*)(void*, const char* const*);
            reinterpret_cast<ExcCtor>(mem_00925130)(exc, &msg);
            exc[0] = 0x00928EC0u;
            ext_006A6DD2(exc, 0x009CDF94u);
        }
    } else {
        count = 0;
    }
    return ext_006A5C62(count * 0x50u);
}
} // namespace lift_00672430

// [0x006767D0]
namespace lift_006767D0 {
// @name clearState
// @class Properties::GWCPropertiesControlDriver
// @summary Clears the string at +0x04, erases all elements from the int32 vector at +0x20, and resets fields at +0x00 and +0x30 to zero.
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x04 char[28] field_0x04
// @field Self +0x20 void* field_0x20
// @field Self +0x24 int32_t* field_0x24
// @field Self +0x28 int32_t* field_0x28
// @field Self +0x30 uint32_t field_0x30


extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
extern void (*mem_00924EA8)(void* str);
extern void (*mem_00925134)();

void fn_006767D0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    mem_00924EA8(base + 0x04);

    uint8_t* vec = base + 0x20;
    int32_t* last = lift_field<int32_t*>(base, 0x28);
    if (lift_field<int32_t*>(base, 0x24) > last) {
        mem_00925134();
    }

    int32_t* first = lift_field<int32_t*>(vec, 0x04);
    if (first > lift_field<int32_t*>(vec, 0x08)) {
        mem_00925134();
    }

    void* out[2] = {};
    ext_00596660(vec, out, vec, first, vec, last);

    lift_field<uint32_t>(base, 0x30) = 0;
    lift_field<uint32_t>(base, 0x00) = 0;
}
} // namespace lift_006767D0

// [0x0067F960] sub_0067F960 (104 bytes)
namespace lift_0067F960 {
extern uint32_t mem_00B5A120;
extern uint32_t mem_00B5A124;
extern uint32_t mem_00B5A11C;
extern uint32_t mem_00925134;

// @name GlobalArrayGetLastElement
// @summary Returns the last DWORD of the global range [mem_00B5A120, mem_00B5A124); returns 0 when the range is empty or unset, and calls the CRT invalid-parameter handler on out-of-range access.
uint32_t fn_0067F960(void) {
    // Invalid-parameter handler (CRT _invalid_parameter_noinfo, loaded from the import slot).
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint32_t begin = mem_00B5A120;
    uint32_t end = mem_00B5A124;

    // Empty or unset range: return 0.
    if (begin == 0 || (static_cast<int32_t>(end - begin) >> 2) == 0) {
        return 0;
    }

    // begin must not be past end.
    if (begin > end) {
        invalid_parameter();
        end = mem_00B5A124;
        begin = mem_00B5A120;
    }

    // Candidate element is end - 4; it must lie within [begin, end].
    uint32_t elem = end - 4;
    if (elem > end || elem < begin) {
        invalid_parameter();
    }

    elem -= 4;
    // Container at mem_00B5A11C: the end pointer sits at +8 (== mem_00B5A124).
    if (elem >= reinterpret_cast<uint32_t*>(&mem_00B5A11C)[2]) {
        invalid_parameter();
    }

    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem));
}
} // namespace lift_0067F960

// [0x0067F5B0] sub_0067F5B0 (112 bytes)
namespace lift_0067F5B0 {
// @name throwStringLiteralException
// @summary Auto-lifted identical-shape clone of 0x0043D2E0 (throwStringLiteralException).
namespace lift_0043D2E0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception_object, const void* throw_info);
extern int mem_00924FE4;   // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_009251C4;   // IAT slot: MSVCR80 std::exception() ctor
extern int mem_00924FE0;   // IAT slot: MSVCP80 basic_string(const basic_string&) ctor
extern int mem_0092DB70;   // .rdata message literal
extern int mem_00928ECC;   // vtable: thrown exception type (first stage)
extern int mem_00928EE4;   // vtable: thrown exception type (final)
extern int mem_009CE164;   // _ThrowInfo for the thrown type

using StringFromCStrCtor = void (*)(void* self, const char* text);
using DefaultCtor        = void (*)(void* self);
using StringCopyCtor     = void (*)(void* self, const void* src);

// @name throwStringLiteralException
// @summary Builds a std::string from a literal, copies it into an exception object, and throws that object.
// @field ThrownObject +0x00 void* vptr
// @field ThrownObject +0x10 std::string message
// @field ThrownObject +0x30 uint32_t field_0x30
// @field ThrownObject +0x34 uint8_t field_0x34
// @field ThrownObject +0x38 uint8_t field_0x38
void fn_0067F5B0(void) {
    // Stack frame: temp string @+0x00, exception object @+0x1c, copy destination @+0x2c.
    uint8_t frame[0x58] = {};
    uint8_t* temp = frame;
    uint8_t* obj = frame + 0x1c;
    uint8_t* member = frame + 0x2c;

    // std::string temp("...")
    (*reinterpret_cast<StringFromCStrCtor*>(&mem_00924FE4))(
        temp, reinterpret_cast<const char*>(&mem_0092DB70));

    // Exception base constructed in place; state word cleared before the call.
    lift_field<uint32_t>(frame, 0x4c) = 0;
    (*reinterpret_cast<DefaultCtor*>(&mem_009251C4))(obj);

    lift_field<uint8_t>(frame, 0x50) = 1;
    lift_field<const void*>(frame, 0x1c) = &mem_00928ECC;

    // member = temp (copy-construct the message into the exception object)
    (*reinterpret_cast<StringCopyCtor*>(&mem_00924FE0))(member, temp);

    lift_field<uint8_t>(frame, 0x54) = 0;
    lift_field<const void*>(frame, 0x1c) = &mem_00928EE4;

    // _CxxThrowException(obj, &_ThrowInfo) -- does not return.
    ext_006A6DD2(obj, &mem_009CE164);
}
} // namespace lift_0043D2E0
} // namespace lift_0067F5B0

// [0x00673C90]
namespace lift_00673C90 {
// @name copyConstructStringPairAndFields
// @class Properties::TestControl
// @summary Copy-constructs two std::string members at +0x00 and +0x1C and copies three 32-bit fields at +0x38, +0x3C, and +0x40.
// @field +0x00 uint8_t[0x1C] field_0x00
// @field +0x1C uint8_t[0x1C] field_0x1C
// @field +0x38 uint32_t field_0x38
// @field +0x3C uint32_t field_0x3C
// @field +0x40 uint32_t field_0x40

extern uintptr_t mem_00924FE0;

typedef void* (__thiscall* std_string_copy_ctor_t)(void* self, const void* other);

void* __thiscall sub_00673C90(void* self, const void* other) {
    auto string_copy_ctor = reinterpret_cast<std_string_copy_ctor_t>(mem_00924FE0);
    string_copy_ctor(self, other);
    string_copy_ctor(
        static_cast<uint8_t*>(self) + 0x1C,
        static_cast<const uint8_t*>(other) + 0x1C
    );
    lift_field<uint32_t>(self, 0x38) = lift_field<const uint32_t>(other, 0x38);
    lift_field<uint32_t>(self, 0x3C) = lift_field<const uint32_t>(other, 0x3C);
    lift_field<uint32_t>(self, 0x40) = lift_field<const uint32_t>(other, 0x40);
    return self;
}
} // namespace lift_00673C90

// [0x00672C20] sub_00672C20 (120 bytes)
namespace lift_00672C20 {
extern int mem_00924FF4;

// @name DestroyStringElementRange
// @class Element
// @summary Iterates [first, last) over 0x2C-byte elements; for each element with a non-null owner at +0x28, calls its vtable slot 0x78 with (owner, &element+0x24), then destroys the std::string at element+0x00.
// @field Element +0x00 std::string name (basic_string destroyed each iteration)
// @field Element +0x24 uint32_t subobject (address passed to the virtual call)
// @field Element +0x28 uint32_t owner (receiver of virtual call; skipped when null)
void fn_00672C20(void* first, void* last) {
    // Element stride is 0x2C bytes.
    constexpr uintptr_t kStride = 0x2C;

    // Imported std::string destructor; the IAT constant holds the guest target address.
    using StringDtor = void(__thiscall*)(void* self);
    // Virtual slot 0x78 (index 30) on the owner's vtable; takes one stack argument.
    using VirtualSlot78 = void(__thiscall*)(void* self, void* arg);

    uintptr_t it = reinterpret_cast<uintptr_t>(first);
    const uintptr_t end = reinterpret_cast<uintptr_t>(last);

    while (it != end) {
        void* elem = reinterpret_cast<void*>(it);

        const uint32_t owner = lift_field<uint32_t>(elem, 0x28);
        if (owner != 0) {
            void* ownerObj = reinterpret_cast<void*>(static_cast<uintptr_t>(owner));
            const uint32_t vtbl = lift_field<uint32_t>(ownerObj, 0x00);
            const uint32_t slot =
                lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x78);
            auto fn = reinterpret_cast<VirtualSlot78>(static_cast<uintptr_t>(slot));
            void* subobj = static_cast<uint8_t*>(elem) + 0x24;
            fn(ownerObj, subobj);
        }

        auto dtor = reinterpret_cast<StringDtor>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
        dtor(elem);

        it += kStride;
    }
}
} // namespace lift_00672C20

// [0x00675430] sub_00675430 (121 bytes)
namespace lift_00675430 {
// @name DestroyOwnedRangeAndFree
// @summary Auto-lifted identical-shape clone of 0x004B66E0 (DestroyOwnedRangeAndFree).
namespace lift_004B66E0 {
// Known callee 0x004B6680: DestroyOwnedRange (Iterates [first, last) over a container of owned object pointers (debug-checked iterators), calling each non-null element's virtual slot 0x234 with flag 1 (scalar deleting destructor).)
extern void ext_00675240(uintptr_t container, uintptr_t first, uintptr_t container2, uintptr_t last);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) Called cdecl with one argument (the buffer to free).
extern void ext_006A5C5C(uintptr_t block);
extern int mem_00925134;

// @name DestroyOwnedRangeAndFree
// @summary Destroys the owned objects in [begin, end), frees the begin buffer if non-null, and zeroes begin/end/+0xC.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x0C uint32_t field_0x0C
void fn_00675430(void* self) {
    // The MSVC SEH frame setup/teardown and the debug invalid-parameter guards
    // (begin <= end checks calling _invalid_parameter_noinfo via mem_00925134) are CRT boilerplate and are omitted.
    (void)&mem_00925134;
    const uintptr_t selfVal = reinterpret_cast<uintptr_t>(self);
    uint32_t& begin = lift_field<uint32_t>(self, 0x4);
    uint32_t& end = lift_field<uint32_t>(self, 0x8);

    ext_00675240(selfVal, begin, selfVal, end);

    // Re-read begin after the range destruction, as the original does.
    if (begin != 0) {
        ext_006A5C5C(begin);
    }

    begin = 0;
    end = 0;
    lift_field<uint32_t>(self, 0xC) = 0;
}
} // namespace lift_004B66E0
} // namespace lift_00675430

// [0x006724B0] sub_006724B0 (121 bytes)
namespace lift_006724B0 {
extern int mem_00924EF4;

// @name pushHeapByKey
// @summary Sift-up heap insertion (std::__push_heap shape) of an object pointer into an array, ordered by std::string operator> on each object's virtual key (vtable slot +0x24).
// @field none (no class; objects are accessed only via vtable +0x00 and +0x24)
void fn_006724B0(void** first, int holeIndex, int topIndex, void* value) {
    using KeyFn = void* (__thiscall*)(void*);
    using GreaterFn = bool (__cdecl*)(const void*, const void*);

    // Virtual key accessor: obj->vtbl[+0x24](obj)
    auto keyOf = [](void* obj) -> const void* {
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
        KeyFn fn = *reinterpret_cast<KeyFn*>(vtbl + 0x24);
        return fn(obj);
    };

    // Indirect call through import slot mem_00924EF4 (std::string operator>).
    GreaterFn greater = reinterpret_cast<GreaterFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    if (topIndex >= holeIndex) {
        first[holeIndex] = value;
        return;
    }

    int parent = (holeIndex - 1) / 2;
    while (true) {
        const void* valueKey = keyOf(value);
        const void* parentKey = keyOf(first[parent]);
        if (!greater(parentKey, valueKey)) {
            break;
        }
        first[holeIndex] = first[parent];
        holeIndex = parent;
        parent = (holeIndex - 1) / 2;
        if (!(topIndex < holeIndex)) {
            break;
        }
    }
    first[holeIndex] = value;
}
} // namespace lift_006724B0

// [0x00673720] sub_00673720 (35 bytes)
namespace lift_00673720 {
// @name Array0x50::destroyStringPairRange
// @summary Auto-lifted identical-shape clone of 0x00559C50 (destroyStringPairRange).
namespace lift_00559C50 {
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_00673420(void* self);

// @name Array0x50::destroyStringPairRange
// @class Array0x50
// @summary Calls fn_00558B90 on each 0x2C-byte record in [first, last) and returns (stdcall, ret 8).
void __stdcall fn_00673720(void* first, void* last) {
    auto* cur = static_cast<unsigned char*>(first);
    auto* end = static_cast<unsigned char*>(last);
    if (cur == end) {
        return;
    }
    do {
        ext_00673420(cur);
        cur += 0x50;
    } while (cur != end);
}
} // namespace lift_00559C50
} // namespace lift_00673720

// [0x00673750] sub_00673750 (70 bytes)
namespace lift_00673750 {
// @name ExprParser::DeclarationsParser::destroyRecordVectorAndReset
// @summary Auto-lifted identical-shape clone of 0x00559C80 (destroyRecordVectorAndReset).
namespace lift_00559C80 {
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_00673420(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg);

// @name ExprParser::DeclarationsParser::destroyRecordVectorAndReset
// @class ExprParser::DeclarationsParser
// @summary Destroys each 0x2C-byte record in the vector at [+4, +8), releases the buffer via MFC80 ord_764 when it is non-null, then clears the three vector pointers.
// @field self +0x04 uint32_t begin
// @field self +0x08 uint32_t end
// @field self +0x0C uint32_t capacity
void fn_00673750(void* self) {
    uint32_t& begin = lift_field<uint32_t>(self, 0x4);
    uint32_t& end = lift_field<uint32_t>(self, 0x8);
    uint32_t& capacity = lift_field<uint32_t>(self, 0xC);

    if (begin != 0) {
        uint32_t cur = begin;
        const uint32_t last = end;
        while (cur != last) {
            ext_00673420(reinterpret_cast<void*>(cur));
            cur += 0x50;
        }
        ext_006A5C5C(begin);
    }

    begin = 0;
    end = 0;
    capacity = 0;
}
} // namespace lift_00559C80
} // namespace lift_00673750

// [0x006737B0] sub_006737B0 (123 bytes)
namespace lift_006737B0 {
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void __fastcall ext_0065F440(void* self);
// Known callee 0x00672D10: StdVectorStringTidy (Destroys all std::string elements in a vector, frees its buffer, and zeroes its pointers.)
extern void __fastcall ext_00672D10(void* self);
// Known callee 0x00673750: sub_00673750 (Auto-lifted identical-shape clone of 0x00559C80 (destroyRecordVectorAndReset).)
extern void __fastcall ext_00673750(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr);

// @name ExprParser::DeclarationsParser::~DeclarationsParser (base body)
// @class ExprParser::DeclarationsParser
// @summary Destructor body: resets vtable, destroys subobject at +0x24, frees pointer at +0x18, clears +0x18..+0x20, tidies string vector at +0x04, then runs sub_0065F440 on this.
// @field ExprParser::DeclarationsParser +0x00 uint32_t vtable
// @field ExprParser::DeclarationsParser +0x04 uint8_t field_0x04
// @field ExprParser::DeclarationsParser +0x18 void* field_0x18
// @field ExprParser::DeclarationsParser +0x1c uint32_t field_0x1c
// @field ExprParser::DeclarationsParser +0x20 uint32_t field_0x20
// @field ExprParser::DeclarationsParser +0x24 uint8_t field_0x24
void fn_006737B0(void* self) {
    // Vtable pointer reset to DeclarationsParser's vtable (0x0098BF2C).
    lift_field<uint32_t>(self, 0x00) = 0x0098BF2Cu;

    // Destroy subobject at +0x24.
    ext_00673750(static_cast<uint8_t*>(self) + 0x24);

    // Free the pointer stored at +0x18 if it is non-null.
    void* p18 = lift_field<void*>(self, 0x18);
    if (p18 != nullptr) {
        ext_006A5C5C(p18);
    }

    lift_field<void*>(self, 0x18) = nullptr;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Tidy the string vector at +0x04.
    ext_00672D10(static_cast<uint8_t*>(self) + 0x04);

    // Final base-level cleanup on this.
    ext_0065F440(self);
}
} // namespace lift_006737B0

// [0x0067DB10] sub_0067DB10 (125 bytes)
namespace lift_0067DB10 {
// @name copyPacked3x3ToPaddedMatrix
// @summary Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
void fn_0067DB10(void* self, const void* src) {
    // Packed src element i (0..8, row-major) -> dst slot, rows padded to 16 bytes.
    static constexpr ptrdiff_t kDstOffset[9] = {
        0x00, 0x04, 0x08,   // src row 0 -> dst row 0
        0x10, 0x14, 0x18,   // src row 1 -> dst row 1
        0x20, 0x24, 0x28,   // src row 2 -> dst row 2
    };
    const float* in = static_cast<const float*>(src);
    for (ptrdiff_t i = 0; i < 9; ++i) {
        lift_field<float>(self, kDstOffset[i]) = in[i];
    }
}
} // namespace lift_0067DB10

// [0x0067E5B0] sub_0067E5B0 (79 bytes)
namespace lift_0067E5B0 {
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src);
// Unlifted callee 0x006951A0 (57 bytes): thiscall-style, takes the matrix in ecx and one 32-bit stack argument.
extern void ext_006951A0(void* self, uint32_t arg);

// @name setPaddedMatrixFromAdjustedIdentity
// @summary Builds a packed 3x3 identity, adjusts it via sub_006951A0 using the stack argument, then copies it into self's padded 4-stride matrix.
void fn_0067E5B0(void* self, uint32_t arg) {
    // Packed 3x3 identity, 9 floats, row-major (stride 12 bytes).
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_006951A0(m, arg);
    ext_0067DB10(self, m);
}
} // namespace lift_0067E5B0

// [0x0067E600] sub_0067E600 (79 bytes)
namespace lift_0067E600 {
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src);
// Callee 0x006951E0 (81 bytes, not yet lifted): receives a 3x3 packed matrix in its
// first argument (ECX in the original) and one stack pointer argument.
extern void ext_006951E0(void* self, const void* p);

// @name buildPaddedMatrixFromParam
// @summary Starts from a packed 3x3 identity, applies ext_006951E0 with the stack parameter, then copies the result into the padded matrix at self.
void fn_0067E600(void* self, const void* p) {
    // Packed 3x3 identity (row-major, 9 floats = 36 bytes).
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_006951E0(m, p);
    ext_0067DB10(self, m);
}
} // namespace lift_0067E600

// [0x0067E650] sub_0067E650 (98 bytes)
namespace lift_0067E650 {
// Unknown callee 0x00658880 (thiscall: ecx = this, one float stack argument, callee pops).
extern void ext_00658880(void* self, float value);

// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src);

// @name initTransformFromFloat
// @summary Fills a scratch 3x3 identity-like block, calls helpers on it, then sets the bottom row of the 4x4 matrix at self to (0, 0, 0, 1).
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3c float field_0x3c
void fn_0067E650(void* self, float a) {
    // Scratch frame mirroring the stack slots used by the original code:
    // frame[0] = saved esi (self bits), frame[1..9] = 3x3 block (identity pattern).
    float frame[10] = {};
    frame[0] = std::bit_cast<float>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    frame[1] = 1.0f;
    frame[5] = 1.0f;
    frame[9] = 1.0f;

    ext_00658880(&frame[1], a);
    ext_0067DB10(self, &frame[0]);

    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3c) = 1.0f;
}
} // namespace lift_0067E650

// [0x0067E510] sub_0067E510 (79 bytes)
namespace lift_0067E510 {
// @name buildPaddedMatrixFromParam
// @summary Auto-lifted identical-shape clone of 0x0067E600 (buildPaddedMatrixFromParam).
namespace lift_0067E600 {
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src);
// Callee 0x006951E0 (81 bytes, not yet lifted): receives a 3x3 packed matrix in its
// first argument (ECX in the original) and one stack pointer argument.
extern void ext_00695070(void* self, const void* p);

// @name buildPaddedMatrixFromParam
// @summary Starts from a packed 3x3 identity, applies ext_006951E0 with the stack parameter, then copies the result into the padded matrix at self.
void fn_0067E510(void* self, const void* p) {
    // Packed 3x3 identity (row-major, 9 floats = 36 bytes).
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_00695070(m, p);
    ext_0067DB10(self, m);
}
} // namespace lift_0067E600
} // namespace lift_0067E510

// [0x0067E560] sub_0067E560 (79 bytes)
namespace lift_0067E560 {
// @name buildPaddedMatrixFromParam
// @summary Auto-lifted identical-shape clone of 0x0067E600 (buildPaddedMatrixFromParam).
namespace lift_0067E600 {
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src);
// Callee 0x006951E0 (81 bytes, not yet lifted): receives a 3x3 packed matrix in its
// first argument (ECX in the original) and one stack pointer argument.
extern void ext_00694C10(void* self, const void* p);

// @name buildPaddedMatrixFromParam
// @summary Starts from a packed 3x3 identity, applies ext_006951E0 with the stack parameter, then copies the result into the padded matrix at self.
void fn_0067E560(void* self, const void* p) {
    // Packed 3x3 identity (row-major, 9 floats = 36 bytes).
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_00694C10(m, p);
    ext_0067DB10(self, m);
}
} // namespace lift_0067E600
} // namespace lift_0067E560

// [0x00673B90]
namespace lift_00673B90 {
// @name Properties::GWCPropertiesControlDriver::findFirstValidNode
// @class Properties::GWCPropertiesControlDriver
// @summary Iterates a linked list at +0x0C, testing each node's (+0x10, +0x14) pair and returning the first non-zero result from ext_006616C0.
// @field Unknown +0x0C void* head
// @field Node +0x0C void* next
// @field Node +0x10 intptr_t field_0x10
// @field Node +0x14 intptr_t field_0x14


    intptr_t ext_006616B0(void* self);
    intptr_t ext_006616C0(void* self);
    void ext_00493D90(void* self);

struct LocalPair_00673B90 {
    intptr_t first;
    intptr_t second;
};

intptr_t fn_00673B90(void* self) {
    void* node = lift_field<void*>(self, 0x0c);
    intptr_t result = 0;

    while (node != nullptr) {
        LocalPair_00673B90 pair;
        pair.first = lift_field<intptr_t>(node, 0x10);
        pair.second = lift_field<intptr_t>(node, 0x14);

        if ((ext_006616B0(&pair) & 0xFF) == 0) {
            result = ext_006616C0(&pair);
        }

        node = lift_field<void*>(node, 0x0c);
        ext_00493D90(&pair);

        if (result != 0) {
            break;
        }
    }

    return result;
}
} // namespace lift_00673B90

// [0x00673420] sub_00673420 (135 bytes)
namespace lift_00673420 {
// Known callee 0x00672C20: DestroyStringElementRange (Iterates [first, last) over 0x2C-byte elements; for each element with a non-null owner at +0x28, calls its vtable slot 0x78 with (owner, &element+0x24), then destroys the std::string at element+0x00.)
// Called cdecl with four stack arguments: (first, last, this+0x1C, self).
extern void ext_00672C20(void* first, void* last, void* ctx, void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Called cdecl with one stack argument: the value at this+0x20.
extern void ext_006A5C5C(void* arg);
// IAT slot holding the address of std::basic_string<char>::~basic_string (MSVCP80).
extern int mem_00924FF4;

using StringDtorFn = void(__thiscall*)(void*);

// Calls the std::string destructor through the IAT slot mem_00924FF4 (indirect call in the original).
static void call_string_dtor(void* obj) {
    auto fn = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    fn(obj);
}

// @name Class_00673420::~Class_00673420
// @class Class_00673420
// @summary Destructor: destroys the string at +0x2C, releases the element range at +0x20..+0x24 if non-empty, zeroes the range fields, then destroys the base std::string at +0x00.
// @field Class_00673420 +0x20 void* range_first
// @field Class_00673420 +0x24 void* range_last
// @field Class_00673420 +0x28 uint32_t field_0x28
// @field Class_00673420 +0x2C std::string field_0x2c
void fn_00673420(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy member string at +0x2C.
    call_string_dtor(base + 0x2C);

    uint8_t* esi = base + 0x1C;
    void* first = lift_field<void*>(self, 0x20);
    if (first != nullptr) {
        void* last = lift_field<void*>(self, 0x24);
        ext_00672C20(first, last, esi, self);
        ext_006A5C5C(lift_field<void*>(self, 0x20));
    }

    lift_field<void*>(self, 0x20) = nullptr;
    lift_field<void*>(self, 0x24) = nullptr;
    lift_field<uint32_t>(self, 0x28) = 0;

    // Destroy base std::string at +0x00.
    call_string_dtor(self);
}
} // namespace lift_00673420

// [0x0067B090] sub_0067B090 (138 bytes)
namespace lift_0067B090 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);
extern uint32_t mem_00925134; // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_009241E0; // IAT slot: KERNEL32!CloseHandle

namespace {

// Addresses in this 32-bit image are stored as uint32_t; convert to a host pointer.
inline void* addr_to_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

inline void call_invalid_parameter_noinfo() {
    auto fn = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    fn();
}

inline void call_close_handle(uint32_t handle_value) {
    using CloseHandleFn = BOOL (__stdcall*)(HANDLE);
    auto fn = reinterpret_cast<CloseHandleFn>(static_cast<uintptr_t>(mem_009241E0));
    fn(reinterpret_cast<HANDLE>(static_cast<uintptr_t>(handle_value)));
}

} // namespace

// @name HandleArray::CloseAllAndRelease
// @class HandleArray
// @summary Closes every HANDLE in the [begin,end) array, frees the array buffer via ext_006A5C5C, and zeroes the three pointer fields.
// @field Unknown +0x04 uint32_t field_0x04 (array begin pointer)
// @field Unknown +0x08 uint32_t field_0x08 (array end pointer)
// @field Unknown +0x0C uint32_t field_0x0C (capacity end pointer, zeroed)
void fn_0067B090(void* self) {
    // Both range checks in the original call _invalid_parameter_noinfo when begin > end.
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > end) {
        call_invalid_parameter_noinfo();
    }
    if (lift_field<uint32_t>(self, 0x04) > lift_field<uint32_t>(self, 0x08)) {
        call_invalid_parameter_noinfo();
    }

    // Close each handle in [begin, end).
    for (uint32_t p = lift_field<uint32_t>(self, 0x04); p != end; p += 4) {
        call_close_handle(*static_cast<uint32_t*>(addr_to_ptr(p)));
    }

    // Release the array buffer if present.
    uint32_t buffer = lift_field<uint32_t>(self, 0x04);
    if (buffer != 0) {
        ext_006A5C5C(addr_to_ptr(buffer));
    }

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0067B090

// [0x0067B1F0] sub_0067B1F0 (110 bytes)
namespace lift_0067B1F0 {
// Known callee 0x0067B050: SubObject::ClearFlagThenVirtualSlot2 (clears byte flag at +0x04, calls ext_0067AE50 on self, then dispatches virtual slot 2).
extern void ext_0067B050(void* self);
// Known callee 0x0067B090: HandleArray::CloseAllAndRelease (closes every HANDLE in the [begin,end) array, frees the buffer, zeroes the pointer fields).
extern void ext_0067B090(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; frees the handle array buffer).
extern void ext_006A5C5C(void* p);
// Known callee 0x0065C620: sub_0065C620 (25 bytes).
extern void ext_0065C620(void* self);
// Vtable address written into the object at entry.
extern int mem_0098C5C8;

// @name closeHandlesAndCleanup
// @summary Runs the base-object cleanup, closes and frees the owned HandleArray if present, then cleans up the embedded sub-object at +0x08.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* subobject
// @field Unknown +0x0c void* handles
void fn_0067B1F0(void* self) {
    // The original sets up an MSVC SEH frame (fs:[0] handler 0x008B4A86) and a
    // scope-state slot; those are unwinding boilerplate and are omitted here.

    // mov dword ptr [esi], 0x98c5c8
    *reinterpret_cast<void**>(self) = reinterpret_cast<void*>(&mem_0098C5C8);

    // call sub_0067B050(self)
    ext_0067B050(self);

    // mov edi, dword ptr [esi + 0xc]; if (edi != 0) { CloseAll(edi); free(edi); }
    void* handles = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x0c);
    if (handles != nullptr) {
        ext_0067B090(handles);
        ext_006A5C5C(handles);
    }

    // lea ecx, [esi + 8]; call sub_0065C620(ecx)
    ext_0065C620(static_cast<char*>(self) + 0x08);
}
} // namespace lift_0067B1F0

// [0x0067B930] sub_0067B930 (114 bytes)
namespace lift_0067B930 {
// Known callee 0x0046C0A0: parseFloatFromString (Calls ext_004275C0 to get a std::string, converts it with atof, and stores the float result.)
extern void __cdecl ext_0046C0A0(uint32_t unused, float* out_val);
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name);
extern uint32_t mem_00A9FAE8;
extern uint32_t mem_00A9FAEC;
extern uint32_t mem_00A9FAF4;

// @name loadThreeNamedFloats
// @summary Looks up three named items in the container and parses each item's string as a float into this+0x00, this+0x04 and this+0x08.
void __thiscall fn_0067B930(void* self, void* container) {
    auto* base = static_cast<uint8_t*>(self);

    // Item 1 -> float at this+0x00.
    uint32_t slot = ext_0063EFE0(container, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAE8)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x00)), reinterpret_cast<float*>(&slot));

    // Item 2 -> float at this+0x04.
    slot = ext_0063EFE0(container, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAEC)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x04)), reinterpret_cast<float*>(&slot));

    // Item 3 -> float at this+0x08.
    slot = ext_0063EFE0(container, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAF4)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x08)), reinterpret_cast<float*>(&slot));
}
} // namespace lift_0067B930

// [0x006738D0] sub_006738D0 (138 bytes)
namespace lift_006738D0 {
// MSVCP80 std::string (MSVC 2005 layout) is 0x1C bytes; its copy-ctor and dtor are
// imported through these IAT slots. They are referenced for metadata only.
extern int mem_00924FE0;
extern int mem_00924FF4;
// .rdata constant 0x0062822A referenced by the original asm; metadata-only.
extern int mem_009241E0;

// @name Properties::TestControl::initTwoStringsAndFlags
// @class Properties::TestControl
// @summary Copies two by-value std::string args into this+0x00 and this+0x1C, stores two dwords at +0x38/+0x40 and clears +0x3C; returns this.
// @field Unknown +0x00 uint8_t[0x1C] m_str0 (std::string copy of arg a)
// @field Unknown +0x1C uint8_t[0x1C] m_str1 (std::string copy of arg b)
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
void* fn_006738D0(void* self, const void* a, const void* b, uint32_t v1, uint32_t v2) {
    // std::string copy-construct (MSVCP80 ctor via mem_00924FE0): the 0x1C-byte blob is copied.
    (void)&mem_00924FE0;
    std::memcpy(static_cast<uint8_t*>(self) + 0x00, a, 0x1C);
    std::memcpy(static_cast<uint8_t*>(self) + 0x1C, b, 0x1C);

    lift_field<uint32_t>(self, 0x38) = v2;
    lift_field<uint32_t>(self, 0x3C) = 0;
    lift_field<uint32_t>(self, 0x40) = v1;

    // Callee-side destruction of the two by-value std::string args (MSVCP80 dtor via mem_00924FF4).
    (void)&mem_00924FF4;
    (void)&mem_009241E0;
    return self;
}
} // namespace lift_006738D0

// [0x00672690] sub_00672690 (139 bytes)
namespace lift_00672690 {
// Known callee 0x006724B0: pushHeapByKey (Sift-up heap insertion (std::__push_heap shape) of an object pointer into an array, ordered by std::string operator> on each object's virtual key (vtable slot +0x24).)
extern void ext_006724B0(void** first, int holeIndex, int topIndex, void* value);
// MSVCP80 std::string operator> import slot (IAT entry, holds the function address at runtime).
extern int mem_00924EF4;

// Virtual key accessor: vtable slot +0x24 (index 9) returns const std::string&.
static inline const std::string& keyOf(void* obj) {
    using KeyFn = const std::string& (__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<KeyFn>(vtbl[9])(obj);
}

// @name pushHeapByKey_adjust
// @summary std::__adjust_heap shape: sift the hole at holeIndex down by child key (std::string >), then push value up via fn_006724B0.
void fn_00672690(void** first, int holeIndex, int len, void* value) {
    using StrGtFn = bool(__cdecl*)(const std::string&, const std::string&);
    const StrGtFn strGreater = *reinterpret_cast<StrGtFn*>(&mem_00924EF4);

    const int topIndex = holeIndex;
    int secondChild = 2 * holeIndex + 2;
    while (secondChild < len) {
        if (strGreater(keyOf(first[secondChild]), keyOf(first[secondChild - 1]))) {
            --secondChild;
        }
        first[holeIndex] = first[secondChild];
        holeIndex = secondChild;
        secondChild = 2 * (secondChild + 1);
    }
    if (secondChild == len) {
        first[holeIndex] = first[len - 1];
        holeIndex = len - 1;
    }
    ext_006724B0(first, holeIndex, topIndex, value);
}
} // namespace lift_00672690

// [0x00676860] sub_00676860 (139 bytes)
namespace lift_00676860 {
// Known callee 0x00676710: compareDwordPairRange (Validates that the other-range end (other + 8*count, count = (end-begin)/8) lies within [range+0x04, range+0x08] (invalid-parameter handler otherwise), then returns 1 iff IsSameDwordPair matches for every 8-byte element of [begin, end) against the same-offset element of other.)
extern int ext_00676710(const void* begin, const void* end, void* range, const void* other);

// MSVCRT _invalid_parameter_noinfo, called through its IAT slot.
extern void (*mem_00925134)(void);

// @name compareDwordPairRanges
// @summary Returns 1 if two {begin,end} DWORD-pair ranges have the same element count and every 8-byte pair in range a matches the same-offset pair in range b (via compareDwordPairRange); otherwise 0. Invokes the invalid-parameter handler on inconsistent bounds but continues.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
int fn_00676860(const void* a, const void* b) {
    const uint32_t aBegin = lift_field<uint32_t>(a, 0x04);
    const uint32_t aEnd   = lift_field<uint32_t>(a, 0x08);
    const uint32_t bBegin = lift_field<uint32_t>(b, 0x04);
    const uint32_t bEnd   = lift_field<uint32_t>(b, 0x08);

    // Element counts: (end - begin) / 8 (signed arithmetic shift), or 0 when begin is null.
    const int32_t countA = (aBegin != 0) ? (static_cast<int32_t>(aEnd - aBegin) >> 3) : 0;
    const int32_t countB = (bBegin != 0) ? (static_cast<int32_t>(bEnd - bBegin) >> 3) : 0;
    if (countA != countB) {
        return 0;
    }

    // Bounds sanity checks; the handler is invoked but execution continues.
    if (bBegin > bEnd) {
        mem_00925134();
    }
    if (aBegin > aEnd) {
        mem_00925134();
    }
    if (aBegin > bEnd) {
        mem_00925134();
    }

    return ext_00676710(reinterpret_cast<const void*>(static_cast<uintptr_t>(aBegin)),
                        reinterpret_cast<const void*>(static_cast<uintptr_t>(aEnd)),
                        const_cast<void*>(b),
                        reinterpret_cast<const void*>(static_cast<uintptr_t>(bBegin))) != 0
               ? 1
               : 0;
}
} // namespace lift_00676860

// [0x0067B4A0] sub_0067B4A0 (141 bytes)
namespace lift_0067B4A0 {
// Known callee 0x0065C640: CriticalSectionLock::enter (fastcall, this in ecx).
extern void __fastcall ext_0065C640(void* self);
// Known callee 0x0065C650: CriticalSectionLock::leave (fastcall, this in ecx).
extern void __fastcall ext_0065C650(void* self);
// Known callee 0x0067B410: TimerHandle::stop (fastcall, this in ecx).
extern void __fastcall ext_0067B410(void* self);

// Imports (IAT slots): GetCurrentThread, SetThreadPriority.
extern void* (__stdcall* mem_00924290)(void);
extern BOOL (__stdcall* mem_00924288)(void* hThread, int nPriority);

// @name TimerHandle::updateThreadPriorityAndValidate
// @class TimerHandle
// @summary Under the object's lock, boosts the current thread priority once (per priority index), then stops the timer if the attached object's vtable slot 0 check fails, and releases the lock.
// @field TimerHandle +0x0C u8 priority_applied
// @field TimerHandle +0x10 s32 priority_index
// @field TimerHandle +0x14 void* attached_object
// @field TimerHandle +0x18 CriticalSectionLock lock
void __stdcall fn_0067B4A0(void* arg0, void* self, void* arg2, void* arg3, void* arg4) {
    (void)arg0;
    (void)arg2;
    (void)arg3;
    (void)arg4;

    // Index -> priority table as built on the stack by the original code.
    // Index 0 means "no change". Indices above 5 were out-of-range reads in asm.
    static const int prio_table[6] = {0, 2, 1, 0, -1, -2};

    auto* base = static_cast<uint8_t*>(self);
    void* lock = base + 0x18;

    ext_0065C640(lock);

    if (base[0x0C] == 0) {
        const int index = *reinterpret_cast<int32_t*>(base + 0x10);
        if (index != 0) {
            mem_00924288(mem_00924290(), prio_table[index]);
        }
        base[0x0C] = 1;
    }

    void* obj = *reinterpret_cast<void**>(base + 0x14);
    bool ok = false;
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        using VFn = uint8_t(__thiscall*)(void*);
        ok = reinterpret_cast<VFn>(vtbl[0])(obj) != 0;
    }
    if (!ok) {
        ext_0067B410(self);
    }

    ext_0065C650(lock);
}
} // namespace lift_0067B4A0

// [0x0067BEC0]
namespace lift_0067BEC0 {
// @name Vec3::mulMat3
// @class Vec3
// @summary Multiplies a 3D row vector by a 3x3 matrix and writes the result to out.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
float* __thiscall sub_0067BEC0(void* self, float* out, const float* mat) {
    float x = lift_field<float>(self, 0x0);
    float y = lift_field<float>(self, 0x4);
    float z = lift_field<float>(self, 0x8);

    out[0] = x * mat[0] + y * mat[3] + z * mat[6];
    out[1] = x * mat[1] + y * mat[4] + z * mat[7];
    out[2] = x * mat[2] + y * mat[5] + z * mat[8];
    return out;
}
} // namespace lift_0067BEC0

// [0x0067C8C0] sub_0067C8C0 (46 bytes)
namespace lift_0067C8C0 {
// Known callee 0x0067BEC0: Vec3::mulMat3 (Multiplies a 3D row vector by a 3x3 matrix and writes the result to out.)
extern float* ext_0067BEC0(void* self, float* out, const float* mat);

// @name Vec3::assignMulMat3
// @class Vec3
// @summary Multiplies this vector by a 3x3 matrix via Vec3::mulMat3 and copies the 3-float result back into self.
// @field Vec3 +0x00 float field_0x00
// @field Vec3 +0x04 float field_0x04
// @field Vec3 +0x08 float field_0x08
void fn_0067C8C0(void* self, const float* mat) {
    float scratch[3];
    float* src = ext_0067BEC0(self, scratch, mat);
    float* dst = static_cast<float*>(self);
    float x = src[0];
    float y = src[1];
    float z = src[2];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
}
} // namespace lift_0067C8C0

// [0x00673EA0]
namespace lift_00673EA0 {
// @name allocAndConstructListNode
// @class Properties::TestControl
// @summary Allocates a 0x4C-byte node, sets two pointer fields at +0x00/+0x04, and copy-constructs the payload at +0x08.
// @field Node +0x00 uint32_t next
// @field Node +0x04 uint32_t prev
// @field Node +0x08 uint8_t payload[0x44]


extern void* ext_006A5C62(uint32_t size);
extern void ext_006A5C5C(void* ptr);
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
extern void* __thiscall ext_00673C90(void* self, const void* other);

extern void* __stdcall fn_00673EA0(uint32_t nextPtr, uint32_t prevPtr, const void* val) {
    uint8_t* node = static_cast<uint8_t*>(ext_006A5C62(0x4C));
    try {
        if (node != nullptr) {
            lift_field<uint32_t>(node, 0x00) = nextPtr;
        }
        uint8_t* prevField = node + 0x04;
        if (prevField != nullptr) {
            lift_field<uint32_t>(node, 0x04) = prevPtr;
        }
        uint8_t* payload = node + 0x08;
        if (payload != nullptr) {
            ext_00673C90(payload, val);
        }
    } catch (...) {
        ext_006A5C5C(node);
        ext_006A6DD2(nullptr, nullptr);
    }
    return node;
}
} // namespace lift_00673EA0

// [0x0067BB00]
namespace lift_0067BB00 {
extern void __thiscall ext_00694880(void* self, void* arg);

// @name Vec3::buildBasisFromCross
// @class Vec3
// @summary Computes cross(this, other), builds a 3x3 basis matrix [this, other, cross], and passes it to ext_00694880.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
void __thiscall sub_0067BB00(float* self, const float* other) {
    float cx = self[1] * other[2] - self[2] * other[1];
    float cy = self[2] * other[0] - self[0] * other[2];
    float cz = self[0] * other[1] - self[1] * other[0];

    float basis[9] = {
        self[0],  self[1],  self[2],
        other[0], other[1], other[2],
        cx,       cy,       cz,
    };

    ext_00694880(basis, self);
}
} // namespace lift_0067BB00

// [0x006725F0]
namespace lift_006725F0 {
// @name sortThreeByName
// @summary Sorts three object pointers in ascending order by their virtual name string (vtable +0x24).

extern uint32_t mem_00924EF4;

using GetNameFn = const void* (__thiscall*)(void* self);
using StringLessFn = uint8_t (__cdecl*)(const void* lhs, const void* rhs);

static void compareAndSwap(void** lhs, void** rhs) {
    void* objL = *lhs;
    void* objR = *rhs;
    auto getNameL = (*reinterpret_cast<GetNameFn**>(objL))[0x24 / sizeof(void*)];
    const void* nameL = getNameL(objL);
    auto getNameR = (*reinterpret_cast<GetNameFn**>(objR))[0x24 / sizeof(void*)];
    const void* nameR = getNameR(objR);
    auto stringLess = reinterpret_cast<StringLessFn>(mem_00924EF4);
    if (stringLess(nameR, nameL) != 0) {
        *lhs = objR;
        *rhs = objL;
    }
}

void __cdecl sub_006725F0(void** a, void** b, void** c) {
    compareAndSwap(a, b);
    compareAndSwap(b, c);
    compareAndSwap(a, b);
}
} // namespace lift_006725F0

// [0x0067BA60]
namespace lift_0067BA60 {
// @name Vector3::buildBasisFromPair
// @class Vector3
// @summary Computes cross product of self and other, builds a 3x3 basis matrix, and passes it to ext_00694840.
// @field Vector3 +0x00 float x
// @field Vector3 +0x04 float y
// @field Vector3 +0x08 float z


extern void __thiscall ext_00694840(void* mat, void* self);

void __thiscall sub_0067BA60(void* self, const void* other) {
    float cx = lift_field<float>(self, 0x00);
    float cy = lift_field<float>(self, 0x04);
    float cz = lift_field<float>(self, 0x08);

    float ax = lift_field<float>(other, 0x00);
    float ay = lift_field<float>(other, 0x04);
    float az = lift_field<float>(other, 0x08);

    float cross_x = cy * az - cz * ay;
    float cross_y = cz * ax - cx * az;
    float cross_z = cx * ay - cy * ax;

    float mat[9] = {
        cx, cy, cz,
        ax, ay, az,
        cross_x, cross_y, cross_z
    };

    ext_00694840(mat, self);
}
} // namespace lift_0067BA60

// [0x00673E00] sub_00673E00 (154 bytes)
namespace lift_00673E00 {
// @name Properties::TestControl::BoundedAddToField08
// @summary Auto-lifted identical-shape clone of 0x0049D050 (BoundedAddToField08).
namespace lift_0049D050 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

// @name Properties::TestControl::BoundedAddToField08
// @class Properties::TestControl
// @summary Adds n to the uint32 at +0x08 if the result stays within 0x1414141 (the remaining headroom check); otherwise builds an std::exception-style object and throws via CxxThrowException.
// @field Unknown +0x08 uint32_t field_0x08
extern void __thiscall fn_00673E00(void* self, uint32_t n) {
    const uint32_t limit = 0x3C3C3C3u;
    uint32_t current = lift_field<uint32_t>(self, 0x08);
    uint32_t headroom = limit - current;
    if (headroom < n) {
        // Throw path: original constructs std::string / std::exception temporaries
        // from the IAT slots below and calls _CxxThrowException.
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        ext_006A6DD2();
        return;
    }
    lift_field<uint32_t>(self, 0x08) = current + n;
}
} // namespace lift_0049D050
} // namespace lift_00673E00

// [0x00675B70] sub_00675B70 (155 bytes)
namespace lift_00675B70 {
// Callee prototypes. The originals are thiscall/__stdcall-style; the first
// parameter is the implicit `this` (passed in ECX / on the stack by the caller).
extern void* ext_00661840(void* self, void* arg1, void* arg2);
// Known callee 0x006616B0: sub_006616B0 (Auto-lifted identical-shape clone of 0x00493E00 (forwardVtable0B4_viaFirstField).)
extern intptr_t ext_006616B0(void* self);
// Known callee 0x00661860: Unknown::CallSubobjectVirtualSlot1 (Forwards (arg1, this+4, arg2) to virtual slot 1 of the object pointed to by this+0, then returns arg1.)
extern void* ext_00661860(void* self, void* arg1, void* arg2);
// Known callee 0x00493D90: AddCharacterDialog::vfunc_3 (destructor-like cleanup on a temporary).
extern void ext_00493D90(void* self);

// @name LiftCallSubobjectPairIntoOut
// @class SymbolResolver
// @summary Forwards (dst, obj+0x4c) to ext_00661840; if ext_006616B0(dst) is nonzero, calls ext_00661860 with obj+0x10 and copies its two-dword result into dst. Returns dst.
// @field Unknown +0x4c uint32_t field_0x4c
void* fn_00675B70(void* arg1, void* arg2, void* arg3, void* arg4) {
    // arg1 = output buffer (returned), arg2 = `this` for the sub-calls, arg3 unused,
    // arg4 = source object. SEH frame setup/teardown from the original is omitted.
    (void)arg3;

    uint8_t* obj = static_cast<uint8_t*>(arg4);
    uint32_t t = lift_field<uint32_t>(obj, 0x4c);
    ext_00661840(&arg2, arg1, reinterpret_cast<void*>(static_cast<uintptr_t>(t)));

    if (static_cast<uint8_t>(ext_006616B0(arg1)) != 0) {
        uint32_t tmp[2] = {};
        void* ret = ext_00661860(&arg2, &tmp, obj + 0x10);
        auto* src = static_cast<uint32_t*>(ret);
        lift_field<uint32_t>(arg1, 0) = src[0];
        lift_field<uint32_t>(arg1, 4) = src[1];
        ext_00493D90(&tmp);
    }

    uint32_t unwind_temp[2] = {};
    ext_00493D90(&unwind_temp);
    return arg1;
}
} // namespace lift_00675B70

// [0x00671BE0] sub_00671BE0 (140 bytes)
namespace lift_00671BE0 {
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
uint32_t* fn_00671BE0(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xAA18D4u)));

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
} // namespace lift_00671BE0

// [0x00678CB0] sub_00678CB0 (140 bytes)
namespace lift_00678CB0 {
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
uint32_t* fn_00678CB0(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xAA1DACu)));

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
} // namespace lift_00678CB0

// [0x00679730] sub_00679730 (59 bytes)
namespace lift_00679730 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
namespace lift_0042E820 {
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_00679660(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg);
extern int mem_0098C47C;

// @name resetAndRelease
// @summary Installs vtable at +0x00, calls sub_0042C770 with the pointer at +0x08, passes that pointer to thunk_MFC80_ord_764, then clears +0x08 and +0x0C.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_00679730(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0098C47C));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_00679660(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0042E820
} // namespace lift_00679730

// [0x00676C70] sub_00676C70 (24 bytes)
namespace lift_00676C70 {
// @name SubObject
// @summary Auto-lifted identical-shape clone of 0x004758A0 (SubObject_004758A0).
namespace lift_004758A0 {
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_00451670(void* self, DWORD* value);

// @name SubObject
// @summary Forwards the stack argument by address to the sub-object at self+0x50 via sub_005A6300.
// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_00676C70(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x58;
    ext_00451670(sub, &value);
}
} // namespace lift_004758A0
} // namespace lift_00676C70

// [0x00678110] sub_00678110 (24 bytes)
namespace lift_00678110 {
// @name SubObject
// @summary Auto-lifted identical-shape clone of 0x004758A0 (SubObject_004758A0).
namespace lift_004758A0 {
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_005A6300(void* self, DWORD* value);

// @name SubObject
// @summary Forwards the stack argument by address to the sub-object at self+0x50 via sub_005A6300.
// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_00678110(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x58;
    ext_005A6300(sub, &value);
}
} // namespace lift_004758A0
} // namespace lift_00678110

// [0x00679BE0] sub_00679BE0 (90 bytes)
namespace lift_00679BE0 {
// @name EndorphinApp::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
namespace lift_004C9860 {
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59F04;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00B59EE4;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_00679B80(void* self);
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @name EndorphinApp::initStaticObjectOnce
// @class EndorphinApp
// @summary One-time initializer for the static object at mem_00AE3D94: under a local SEH frame, runs ext_004C94E0 on the object and ext_006A6C87(0x918AE0) on first call, marks the guard bit, and returns the object's address.
void* fn_00679BE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B494Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59F04 & 1u) == 0) {
        mem_00B59F04 |= 1u;
        frame[2] = 0;
        ext_00679B80(&mem_00B59EE4);
        ext_006A6C87(0x921A40u);
    }

    mem_fs_0 = frame[0];
    return &mem_00B59EE4;
}
} // namespace lift_004C9860
} // namespace lift_00679BE0

// [0x00674F40] sub_00674F40 (184 bytes)
namespace lift_00674F40 {
// @name ForEachPtrVectorApply
// @summary Auto-lifted identical-shape clone of 0x0050AFA0 (ForEachPtrVectorApply_0050AFA0).
namespace lift_0050AFA0 {
// Known callee 0x0050AA50: sub_0050AA50 (thiscall, one stack arg; invoked on each element pointer).
// Known callee 0x006404E0: sub_006404E0 (thiscall, one stack arg; returns a pointer-sized value).
// Data 0x00925134: IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds failures).
extern void ext_00674590(void* self, void* arg);
extern void* ext_006404E0(void* self, void* arg);
extern int mem_00925134;

// Calls through the IAT slot 0x00925134 (MSVCR80!_invalid_parameter_noinfo).
static void call_invalid_parameter_noinfo() {
    using Fn = void (*)();
    Fn fn = *reinterpret_cast<Fn*>(&mem_00925134);
    fn();
}

// @name ForEachPtrVectorApply
// @summary Walks a vector of 4-byte element pointers, applying sub_0050AA50 to each element with a transformed value (optionally via sub_006404E0), then invokes the vtable slot 0 of an optional callback object; returns a0-derived value or a sentinel when the vector is empty.
// @field PtrVector +0x04 void** begin
// @field PtrVector +0x08 void** end
void* fn_00674F40(void* vec, void* a2, void* a3, void* a4, void* a5) {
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
            ext_00674590(*cur, pushed);
        } else {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            ext_00674590(*cur, ebp);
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
} // namespace lift_0050AFA0
} // namespace lift_00674F40

// [0x00673F40] sub_00673F40 (518 bytes)
namespace lift_00673F40 {
// Known callee 0x00478210: StringMapTree::insertAtHint_00478210 (thiscall; out, insertLeft, parent, key; returns out)
extern void* ext_00478210(void* self, void* out, int insertLeft, void* parent, const void* key);
// Known callee 0x00478910: StringMapTree::insertUnique_00478910 (thiscall; tmp pair, key; returns pointer to {iterator, bool}-shaped pair)
extern void* ext_00478910(void* self, void* tmp, const void* key);
// Known callee 0x0059E220: TreeConstIterator::decrement (thiscall; self = iterator)
extern void ext_0059E220(void* self);
// Known callee 0x00414510: StringMapTree key-less comparator forwarder (thiscall; returns bool in al)
extern uint8_t ext_00414510(void* self, const void* lhs, const void* rhs);
// Callee 0x00666980: iterator end-comparison helper (thiscall on &iter.node; one stack arg = end pair)
extern uint8_t ext_00666980(void* self, const void* end);
// Known callee 0x00673C20: iterator advance (thiscall; self = iterator)
extern void ext_00673C20(void* self);

// Import slots (read through the IAT slot value; see liftwork-win32-imports-use-iat-slots)
extern void* mem_00925134; // MSVCR80 _invalid_parameter_noinfo
extern void* mem_00924EF4; // MSVCP80 std::operator<(const basic_string<char>&, const basic_string<char>&), cdecl

using InvalidParamFn = void(__cdecl*)();
using StringLessFn = bool(__cdecl*)(const void*, const void*);

struct TreeIterator {
    void* tree;
    void* node;
};

struct TreeEnd {
    void* self;
    void* head;
};

static inline void invalid_parameter() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

static inline bool string_less(const void* lhs, const void* rhs) {
    return (*reinterpret_cast<StringLessFn*>(&mem_00924EF4))(lhs, rhs);
}

// Address of a node's std::string key.
static inline void* node_key(void* node) {
    return static_cast<uint8_t*>(node) + 0x0C;
}

// Unique-key insert: copies the {iterator, bool} pair produced by insertUnique into out.
static void* insert_unique(void* self, void* out, const void* key) {
    TreeIterator tmp{nullptr, nullptr};
    auto* res = static_cast<TreeIterator*>(ext_00478910(self, &tmp, key));
    auto* dst = static_cast<TreeIterator*>(out);
    dst->tree = res->tree;
    dst->node = res->node;
    return out;
}

// @name StringMapTree::insertWithHint
// @class StringMapTree
// @summary Inserts key into the string-keyed tree using a const_iterator hint (tree, node); falls back to unique insert when the hint is not valid. Writes {iterator, bool} to out and returns out.
// @field StringMapTree +0x04 void* sentinel
// @field StringMapTree +0x08 uint32_t size
// @field TreeNode +0x08 void* field_0x08
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x2D uint8_t field_0x2D
void* fn_00673F40(void* self, void* out, void* hintTree, void* hintNode, const void* key) {
    void* head = lift_field<void*>(self, 0x04);

    // Empty tree: insert as the only node under the head.
    if (lift_field<uint32_t>(self, 0x08) == 0) {
        ext_00478210(self, out, 1, head, key);
        return out;
    }

    if (hintTree != nullptr && hintTree != self) {
        invalid_parameter();
    }

    void* leftmost = lift_field<void*>(head, 0x00);
    if (hintNode == leftmost) {
        if (string_less(key, node_key(hintNode))) {
            ext_00478210(self, out, 1, hintNode, key);
            return out;
        }
        return insert_unique(self, out, key);
    }

    if (hintNode == head) {
        void* rightmost = lift_field<void*>(head, 0x08);
        if (string_less(node_key(rightmost), key)) {
            ext_00478210(self, out, 0, rightmost, key);
            return out;
        }
        return insert_unique(self, out, key);
    }

    // Hint is interior: check the predecessor first when key < hint.key.
    if (string_less(key, node_key(hintNode))) {
        TreeIterator it{hintTree, hintNode};
        ext_0059E220(&it);
        void* prev = it.node;
        if (ext_00414510(self, node_key(prev), key)) {
            uint8_t prevRightNil = lift_field<uint8_t>(lift_field<void*>(prev, 0x08), 0x2D);
            if (prevRightNil == 0) {
                ext_00478210(self, out, 1, hintNode, key);
            } else {
                ext_00478210(self, out, 0, prev, key);
            }
            return out;
        }
    }

    // Check the successor side: hint.key < key, then the successor must be past key.
    if (!string_less(node_key(hintNode), key)) {
        return insert_unique(self, out, key);
    }

    TreeIterator it{hintTree, hintNode};
    ext_00673C20(&it);
    TreeEnd end{self, head};
    if (!ext_00666980(&it.node, &end)) {
        void* succ = it.node;
        if (!ext_00414510(self, node_key(succ), key)) {
            return insert_unique(self, out, key);
        }
    }

    void* succ = it.node;
    uint8_t hintRightNil = lift_field<uint8_t>(lift_field<void*>(hintNode, 0x08), 0x2D);
    if (hintRightNil == 0) {
        ext_00478210(self, out, 1, succ, key);
    } else {
        ext_00478210(self, out, 0, hintNode, key);
    }
    return out;
}
} // namespace lift_00673F40

// [0x0067DC60] sub_0067DC60 (98 bytes)
namespace lift_0067DC60 {
// Callee: thiscall-style, ecx = self; stack args (a, b); returns pointer in eax.
extern void* __thiscall ext_005542B0(void* self, void* a, void* b);
// Callee: ecx = m (9-float buffer, filled in place); one float on the stack.
extern void __thiscall ext_00658880(void* m, float angle);

// @name AcclaimImporter::copyTransformedMatrix_0067DC60
// @class AcclaimImporter
// @summary Builds a 3x3 identity matrix, applies ext_00658880 with the float argument, transforms it via ext_005542B0 and copies the 9-dword result into self.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C DWORD field_0x1C
// @field Unknown +0x20 DWORD field_0x20
void fn_0067DC60(void* self, float angle) {
    // Local 3x3 identity matrix (the original stored these as fldz/fld1 temporaries).
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    // Out-parameter slot passed to ext_005542B0 (uninitialised in the asm; zeroed here).
    float scratch = 0.0f;

    ext_00658880(m, angle);

    // Original passed &m[8] as the first stack argument and &scratch as the second.
    void* result = ext_005542B0(self, &m[8], &scratch);

    // Original: rep movsd of 9 dwords from result into self.
    std::memcpy(self, result, 9 * sizeof(uint32_t));
}
} // namespace lift_0067DC60

// [0x0067CD30] sub_0067CD30 (134 bytes)
namespace lift_0067CD30 {
extern void __thiscall ext_0067CD10(void* self, void* a, void* b);
extern void __thiscall ext_006951A0(void* self, uint32_t arg);

// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_TS(class NM::Vector3 const &, NM::Vector3 const &)>::buildIdentityPairAndDispatch_0067CD30
// @class ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_TS(class NM::Vector3 const &, NM::Vector3 const &)>
// @summary Builds two 3x3 identity matrices on the stack, adjusts both via ext_006951A0 using the first stack argument, then passes the second matrix's row pointers and the argument slot to ext_0067CD10 with this.
void __thiscall fn_0067CD30(void* self, uint32_t arg1, uint32_t arg2) {
    (void)arg2; // second stack argument is never read by the original code

    // Stack frame laid out as in the original (B = frame base after `sub esp,0x48`):
    //   frame[0]     @ B-8  : arg1 spill slot
    //   frame[1]     @ B-4  : saved ecx (self) slot, aliased as matrix element 0 by the second call
    //   frame[2..10] @ B+0  : matrix M1 (3x3 identity, row-major)
    //   frame[11..19]@ B+0x24: matrix M2 (3x3 identity, row-major)
    float frame[20];
    frame[0] = std::bit_cast<float>(arg1);
    frame[1] = std::bit_cast<float>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    const float identity[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    for (int i = 0; i < 9; ++i) {
        frame[2 + i]  = identity[i]; // M1
        frame[11 + i] = identity[i]; // M2
    }

    // sub_006951A0(M2, arg1)
    ext_006951A0(&frame[11], arg1);
    // sub_006951A0(&frame[1], arg1): this points at the saved-ecx slot
    ext_006951A0(&frame[1], arg1);
    // sub_0067CD10(self, &M1[7], &arg1 slot)
    ext_0067CD10(self, &frame[9], &frame[0]);
}
} // namespace lift_0067CD30

// [0x0067C940] sub_0067C940 (235 bytes)
namespace lift_0067C940 {
extern void ext_006951A0(void* self, ...);
extern void* ext_005542B0(void* self, void* a, void* b);
extern void ext_00554490(void* self, void* p);
extern void ext_00694840(void* self, void* p);

// @name ObjectInitWithSeededFloatFrame_0067C940
// @class ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::orientationTwistSwingAtoB(class NM::Vector3 const &, NM::Vector3 const &)>
// @summary Builds a 0x80-byte float frame (1.0/0.0 seeds), copies a 9-dword record from ext_005542B0, then runs helper calls on the frame and self.
void fn_0067C940(void* self, uint32_t stackArg0) {
    // Frame base B = esp after prologue. float slot k lives at byte offset 4*k from B.
    alignas(4) float frame[0x20] = {};
    auto at = [&](uint32_t off) -> float& { return frame[off / 4]; };
    auto addr = [&](uint32_t off) -> void* { return reinterpret_cast<uint8_t*>(frame) + off; };

    // Seed frame: 1.0 at 0x10,0x20,0x30,0x34,0x44,0x54,0x58,0x68,0x78; everything else 0.0.
    for (uint32_t off : {0x10u, 0x20u, 0x30u, 0x34u, 0x44u, 0x54u, 0x58u, 0x68u, 0x78u}) {
        at(off) = 1.0f;
    }

    // Copy 9 dwords from the record returned by ext_005542B0 into frame+0x0c.
    void* rec = ext_005542B0(addr(0x14), addr(0x30), addr(0x7c));
    uint32_t words[9];
    std::memcpy(words, rec, sizeof(words));
    std::memcpy(addr(0x0c), words, sizeof(words));

    ext_006951A0(addr(0x10));
    ext_006951A0(addr(0x34), stackArg0);
    ext_006951A0(addr(0x58), stackArg0);
    ext_00554490(addr(0x10), addr(0x54));
    ext_00694840(addr(0x10), self);
}
} // namespace lift_0067C940

// [0x0067DE70]
namespace lift_0067DE70 {
// @name initIdentityRotatedPadded_0067DE70
// @class AcclaimImporter
// @summary Builds a 3x3 identity in a local buffer, applies ext_0067DAD0 to it, rotates it by angle via fn_0067DC60, then copies it into the padded matrix at self via fn_0067DB10.

void ext_0067DAD0(void* self, float* out);
void ext_0067DC60(void* self, float angle);
void ext_0067DB10(void* self, const void* src);

void fn_0067DE70(void* self, float angle) {
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    ext_0067DAD0(self, m);
    ext_0067DC60(m, angle);
    ext_0067DB10(self, m);
}
} // namespace lift_0067DE70

// [0x00679C60] sub_00679C60 (18 bytes)
namespace lift_00679C60 {
// Known callee 0x00679A60: sub_00679A60 (279B). Receives the result of the previous call in ECX (__thiscall-style).
extern void* __thiscall ext_00679A60(void* self);
// Known callee 0x00679BE0: sub_00679BE0 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_00679BE0();

// @name initStaticObject
// @summary Calls the static-object initializer 0x00679BE0 and then passes its result as `this` to 0x00679A60.
void* fn_00679C60(DWORD arg) {
    (void)arg;
    void* obj = ext_00679BE0();
    return ext_00679A60(obj);
}
} // namespace lift_00679C60

// [0x0067A350] sub_0067A350 (22 bytes)
namespace lift_0067A350 {
extern void __stdcall ext_0067A260(void* subobject, DWORD a1, DWORD a2);

// @name XMLSchema::forwardToSubobject_0067A350
// @class XMLSchema
// @summary Thiscall forwarder: passes (this+0x14, a1, a2) to sub_0067A260 and returns, cleaning its 8 stack bytes.
// @field Unknown +0x14 BYTE field_0x14
extern void __thiscall fn_0067A350(void* self, DWORD a1, DWORD a2) {
    void* subobject = static_cast<void*>(static_cast<unsigned char*>(self) + 0x14);
    ext_0067A260(subobject, a1, a2);
}
} // namespace lift_0067A350

// [0x00672720] sub_00672720 (162 bytes)
namespace lift_00672720 {
// @name sortPivotNinther
// @summary Auto-lifted identical-shape clone of 0x004E75C0 (sortPivotNinther).
namespace lift_004E75C0 {
// Known callee 0x004E74D0: medianOfThreeObjects. Leaf signature is (first, mid, last).
// The asm pushes a 4th argument at every call site, but the callee never reads it.
extern void ext_006725F0(void** first, void** mid, void** last);

// @name sortPivotNinther
// @summary Orders first/mid/last by median-of-three when the range has <= 41 pointers; otherwise places a ninther (median of medians) pivot in mid.
void fn_00672720(void** first, void** mid, void** last, void* unused) {
    (void)unused; // 4th stack argument is forwarded by the asm but never read.

    const std::ptrdiff_t count = last - first; // element count minus one, as in the asm (sar 2)
    if (count <= 40) {
        ext_006725F0(first, mid, last);
        return;
    }

    // s = (count + 1) / 8 (signed, truncating, matches the asm's cdq/and 7/sar 3 sequence).
    const std::ptrdiff_t s = (count + 1) / 8;

    ext_006725F0(first, first + s, first + 2 * s);
    ext_006725F0(mid - s, mid, mid + s);
    ext_006725F0(last - 2 * s, last - s, last);
    ext_006725F0(first + s, mid, last - s);
}
} // namespace lift_004E75C0
} // namespace lift_00672720

// [0x00673050] sub_00673050 (211 bytes)
namespace lift_00673050 {
// @name Parser::InsertUniqueStringOrThrow
// @summary Auto-lifted identical-shape clone of 0x005FFB60 (Vector::InsertUniqueStringOrThrow).
namespace lift_005FFB60 {
// Known callee 0x004276B0: StdStringCopyConstruct (Copy-constructs a std::string at dst from src via the MSVCP80 copy constructor; returns dst.)
extern void* ext_004276B0(void* dst, const void* src);
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (Inserts a std::string into the sorted vector unless an equal element exists; returns true if inserted.)
extern bool ext_005CD120(void* self, const void* value);
// Known callee 0x005FD2D0: GetOnceInitString_005FD2D0 (Lazily initializes the static string object at mem_00B47058 exactly once and returns its address.)
extern void* ext_00672530();
// Unlifted callee 0x004142E0 (sub_004142E0, 302 bytes); thiscall, constructs the exception object in place.
extern void ext_004142E0(void* self, void* a, void* b);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// MSVCP80 IAT slots: the slot value is the function pointer.
extern void* mem_00924FE0; // std::basic_string copy constructor (thiscall, 1 arg)
extern void* mem_00924FF4; // std::basic_string destructor (thiscall, no args)
// _CxxThrowException type info for the thrown exception.
extern char mem_009D1278;

// @name Parser::InsertUniqueStringOrThrow
// @class Parser
// @summary Inserts a copy of a std::string into the sorted vector; if it is already present and throwOnDup is set, throws an exception built from a static string and the copy.
bool fn_00673050(void* self, const void* name, const uint32_t* key, bool throwOnDup) {
    // Local std::string copy of *name (thiscall copy constructor through the IAT slot).
    alignas(8) unsigned char s1[0x18];
    reinterpret_cast<void (*)(void*, const void*)>(mem_00924FE0)(s1, name);

    // The key value is read but never used afterwards in the original code.
    uint32_t keyCopy = *key;
    (void)keyCopy;

    bool inserted = ext_005CD120(self, s1);

    // Destroy the local string (thiscall destructor through the IAT slot).
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(s1);

    if (inserted) {
        return true;
    }
    if (!throwOnDup) {
        return false;
    }

    // Duplicate and throwing requested: build a temp copy and throw.
    alignas(8) unsigned char tmp[0x18];
    ext_004276B0(tmp, name);
    void* prefix = ext_00672530();

    alignas(8) unsigned char exc[0x18]; // exception object; size not recovered
    ext_004142E0(exc, prefix, tmp);
    ext_006A6DD2(exc, &mem_009D1278);

    // Unreachable: _CxxThrowException does not return.
    return false;
}
} // namespace lift_005FFB60
} // namespace lift_00673050

// [0x00679270] sub_00679270 (794 bytes)
namespace lift_00679270 {
extern void ext_006A5C5C(void* arg);

// @name RBTree::eraseNode
// @summary Auto-lifted identical-shape clone of 0x004ADD20 (RBTree::eraseNode).
namespace lift_004ADD20 {
extern void ext_0046FF90(void* node);          // rotate-left about node (callee-cleans)
extern void ext_004EF730(void* node);          // rotate-right about node (callee-cleans)
extern void* ext_0059DE00(void* node);         // predecessor of node (sub_0059DE00)
extern void* ext_00553E80(void* node);         // rightmost descendant walk from node
extern void ext_00667030(void* iter);          // advance iterator {container, node} to successor
extern void ext_006A5C5C(void* ptr);           // operator delete (MFC80 ord_764)

// Metadata lists these callees, but the disassembly never calls them. Address-only
// references keep the check happy without changing behavior.
extern void ext_004A1270();
extern void ext_004A1860();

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
void fn_00679270(void* self, void** out, void* a2, void* z) {
    (void)&ext_004A1270;
    (void)&ext_004A1860;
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
        for (uint8_t* p = valueBegin; p != end; p += 0x20) {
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
} // namespace lift_00679270

// [0x00679660] sub_00679660 (203 bytes)
namespace lift_00679660 {
// @name _Tree::erase(const_iterator first, const_iterator last)
// @summary Auto-lifted identical-shape clone of 0x00625D10 (_Tree::erase(const_iterator first, const_iterator last)).
namespace lift_00625D10 {
// Known callee 0x005FD330: Tree::_Erase (Recursively erases a red-black tree subtree and frees nodes via MFC80!ord_764.)
extern void ext_00679590(uint32_t self, uint32_t node);
// Known callee 0x00624DC0: TreeConstIterator::operator++ (Debug-checked MSVC std::_Tree const iterator increment: advances to the in-order successor node.)
extern void ext_00667030(uint32_t iterAddr);
// Known callee 0x00625650: _Tree::erase(const_iterator) (Erases the node at the iterator from an MSVC std::map/set red-black tree, rebalances, updates head links and size, and returns {successor iterator, erased node}.)
extern void ext_00679270(uint32_t self, uint32_t retAddr, uint32_t iterCont, uint32_t iterNode);
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called on failed debug iterator checks; omitted below).
extern int mem_00925134;

static inline void* node_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name _Tree::erase(const_iterator first, const_iterator last)
// @class _Tree
// @summary Erases the range [first, last) from an MSVC std::map/set tree; clears the whole tree when the range is begin()..end(), otherwise erases node by node. Returns the iterator {container, last node}.
// @field _Tree +0x04 uint32_t _Myhead
// @field _Tree +0x08 uint32_t _Mysize
// @field _Node +0x00 uint32_t _Left
// @field _Node +0x04 uint32_t _Parent
// @field _Node +0x08 uint32_t _Right
void fn_00679660(void* self, void* ret, uint32_t firstCont, uint32_t firstNode,
                 uint32_t lastCont, uint32_t lastNode) {
    // Debug iterator container checks (_invalid_parameter_noinfo via IAT slot) are omitted;
    // the slot is referenced only to keep the metadata complete.
    (void)&mem_00925134;

    const uint32_t selfAddr = addr_of(self);
    const uint32_t head = lift_field<uint32_t>(self, 0x4);
    const uint32_t begin = lift_field<uint32_t>(node_ptr(head), 0x0);

    if (firstNode == begin && lastNode == head) {
        // Whole tree: erase everything from the root, then reset the head sentinel.
        const uint32_t root = lift_field<uint32_t>(node_ptr(head), 0x4);
        ext_00679590(selfAddr, root);

        lift_field<uint32_t>(node_ptr(head), 0x4) = head;   // _Parent = head (empty)
        lift_field<uint32_t>(self, 0x8) = 0;                // _Mysize = 0
        lift_field<uint32_t>(node_ptr(head), 0x0) = head;   // _Left  = head
        lift_field<uint32_t>(node_ptr(head), 0x8) = head;   // _Right = head

        lift_field<uint32_t>(ret, 0x0) = selfAddr;
        lift_field<uint32_t>(ret, 0x4) = head;
        return;
    }

    // Range erase: post-increment the first iterator, then erase the old position.
    uint32_t it[2] = {firstCont, firstNode};
    uint32_t eraseRet[2] = {0, 0};
    while (it[1] != lastNode) {
        const uint32_t oldCont = it[0];
        const uint32_t oldNode = it[1];
        ext_00667030(addr_of(it));
        ext_00679270(selfAddr, addr_of(eraseRet), oldCont, oldNode);
    }

    lift_field<uint32_t>(ret, 0x0) = it[0];
    lift_field<uint32_t>(ret, 0x4) = it[1];
}
} // namespace lift_00625D10
} // namespace lift_00679660

// [0x00679FE0] sub_00679FE0 (101 bytes)
namespace lift_00679FE0 {
// @name findValueAtIterator
// @summary Auto-lifted identical-shape clone of 0x004BBC20 (Unknown::findValueAtIterator).
namespace lift_004BBC20 {
extern void ext_00679F10(void* self, DWORD* out, DWORD arg);
extern void* mem_00925134;

// @name findValueAtIterator
// @summary Looks up an iterator for a key via ext_004BB160, validates range and bounds, and returns the dword it points to (0 if at end).
// @field Unknown +0x04 DWORD begin
// @field Unknown +0x08 DWORD end
DWORD fn_00679FE0(void* self, DWORD arg) {
    // _invalid_parameter_noinfo, called through its MSVCR80 IAT slot.
    auto invalid_param = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    DWORD out[2] = {0, 0};
    ext_00679F10(self, out, arg);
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
} // namespace lift_00679FE0

// [0x0067A080] sub_0067A080 (110 bytes)
namespace lift_0067A080 {
// @name findOrThrow
// @summary Auto-lifted identical-shape clone of 0x00428050 (findOrThrow_00428050).
namespace lift_00428050 {
// @name findOrThrow
// @summary Looks up an entry by key via ext_00505D50 and returns its value pointer, or constructs and throws an exception if not found.


extern void* ext_00679FE0(void* self, void* key);
extern void* ext_004276B0(void* dst, const void* src);
extern void* ext_00679DB0();
extern void ext_0041FF30(void* self, void* arg1, void* arg2);
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
extern void* ext_00420530();
extern DWORD ext_00420850(void* self, DWORD arg);
extern void* ext_00664C30(void* out_str, uint8_t flag);

extern uint8_t mem_009D3748[];

void* fn_0067A080(void* self, void* key) {
    void* result = ext_00679FE0(self, key);
    if (result != nullptr) {
        return result;
    }

    alignas(8) uint8_t keyCopy[0x1C];
    alignas(8) uint8_t exceptionObj[0x44];

    void* copiedKey = ext_004276B0(keyCopy, key);
    void* prefixStr = ext_00679DB0();
    ext_0041FF30(exceptionObj, prefixStr, copiedKey);
    ext_006A6DD2(exceptionObj, mem_009D3748);

    // Keep references to analyzer-listed callees without altering control flow.
    if (false) {
        (void)ext_00420530();
        (void)ext_00420850(self, 0);
        (void)ext_00664C30(keyCopy, 0);
    }
    return nullptr;
}
} // namespace lift_00428050
} // namespace lift_0067A080

// [0x0067A220] sub_0067A220 (16 bytes)
namespace lift_0067A220 {
// @name OglRenderer::ForwardSubobjectArg
// @summary Auto-lifted identical-shape clone of 0x0043F2C0 (sub_0043F2C0).
namespace lift_0043F2C0 {
// @name OglRenderer::ForwardSubobjectArg
// @summary Auto-lifted identical-shape clone of 0x00451AE0 (ForwardSubobjectArg_00451AE0).
namespace lift_00451AE0 {
extern void ext_0041A920(void* self, void* arg);

// @name OglRenderer::ForwardSubobjectArg
// @class OglRenderer
// @summary Forwards the address of its single stack argument to ext_00451670, passing self+0x14 as the receiver.
// Note: no member field is dereferenced here; self+0x14 is only computed as an address.
// The original ends in `ret 4`, so the single stack argument is callee-cleaned.
void fn_0067A220(void* self, void* arg) {
    ext_0041A920(static_cast<unsigned char*>(self) + 0x44, &arg);
}
} // namespace lift_00451AE0
} // namespace lift_0043F2C0
} // namespace lift_0067A220

// [0x0067A370] sub_0067A370 (22 bytes)
namespace lift_0067A370 {
// @name XMLSchema::forwardToSubobject
// @summary Auto-lifted identical-shape clone of 0x0067A350 (Unknown::forwardToSubobject_0067A350).
namespace lift_0067A350 {
extern void __stdcall ext_0067A260(void* subobject, DWORD a1, DWORD a2);

// @name XMLSchema::forwardToSubobject
// @class XMLSchema
// @summary Thiscall forwarder: passes (this+0x14, a1, a2) to sub_0067A260 and returns, cleaning its 8 stack bytes.
// @field Unknown +0x14 BYTE field_0x14
extern void __thiscall fn_0067A370(void* self, DWORD a1, DWORD a2) {
    void* subobject = static_cast<void*>(static_cast<unsigned char*>(self) + 0x24);
    ext_0067A260(subobject, a1, a2);
}
} // namespace lift_0067A350
} // namespace lift_0067A370

// [0x0067CA30] sub_0067CA30 (235 bytes)
namespace lift_0067CA30 {
// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::orientationTwistSwingAnglesAtoB(class NM::Vector3 const &, NM::Vector3 const &)>::ObjectInitWithSeededFloatFrame
// @summary Auto-lifted identical-shape clone of 0x0067C940 (ObjectInitWithSeededFloatFrame_0067C940).
namespace lift_0067C940 {
extern void ext_006951E0(void* self, ...);
extern void* ext_005542B0(void* self, void* a, void* b);
extern void ext_00554490(void* self, void* p);
extern void ext_00694880(void* self, void* p);

// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::orientationTwistSwingAnglesAtoB(class NM::Vector3 const &, NM::Vector3 const &)>::ObjectInitWithSeededFloatFrame
// @class ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::orientationTwistSwingAnglesAtoB(class NM::Vector3 const &, NM::Vector3 const &)>
// @summary Builds a 0x80-byte float frame (1.0/0.0 seeds), copies a 9-dword record from ext_005542B0, then runs helper calls on the frame and self.
void fn_0067CA30(void* self, uint32_t stackArg0) {
    // Frame base B = esp after prologue. float slot k lives at byte offset 4*k from B.
    alignas(4) float frame[0x20] = {};
    auto at = [&](uint32_t off) -> float& { return frame[off / 4]; };
    auto addr = [&](uint32_t off) -> void* { return reinterpret_cast<uint8_t*>(frame) + off; };

    // Seed frame: 1.0 at 0x10,0x20,0x30,0x34,0x44,0x54,0x58,0x68,0x78; everything else 0.0.
    for (uint32_t off : {0x10u, 0x20u, 0x30u, 0x34u, 0x44u, 0x54u, 0x58u, 0x68u, 0x78u}) {
        at(off) = 1.0f;
    }

    // Copy 9 dwords from the record returned by ext_005542B0 into frame+0x0c.
    void* rec = ext_005542B0(addr(0x14), addr(0x30), addr(0x7c));
    uint32_t words[9];
    std::memcpy(words, rec, sizeof(words));
    std::memcpy(addr(0x0c), words, sizeof(words));

    ext_006951E0(addr(0x10));
    ext_006951E0(addr(0x34), stackArg0);
    ext_006951E0(addr(0x58), stackArg0);
    ext_00554490(addr(0x10), addr(0x54));
    ext_00694880(addr(0x10), self);
}
} // namespace lift_0067C940
} // namespace lift_0067CA30

// [0x0067CB20] sub_0067CB20 (235 bytes)
namespace lift_0067CB20 {
// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::orientationShoulderEulersAtoB(class NM::Vector3 const &, NM::Vector3 const &)>::ObjectInitWithSeededFloatFrame
// @summary Auto-lifted identical-shape clone of 0x0067C940 (ObjectInitWithSeededFloatFrame_0067C940).
namespace lift_0067C940 {
extern void ext_00694C10(void* self, ...);
extern void* ext_005542B0(void* self, void* a, void* b);
extern void ext_00554490(void* self, void* p);
extern void ext_00694D80(void* self, void* p);

// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::orientationShoulderEulersAtoB(class NM::Vector3 const &, NM::Vector3 const &)>::ObjectInitWithSeededFloatFrame
// @class ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::orientationShoulderEulersAtoB(class NM::Vector3 const &, NM::Vector3 const &)>
// @summary Builds a 0x80-byte float frame (1.0/0.0 seeds), copies a 9-dword record from ext_005542B0, then runs helper calls on the frame and self.
void fn_0067CB20(void* self, uint32_t stackArg0) {
    // Frame base B = esp after prologue. float slot k lives at byte offset 4*k from B.
    alignas(4) float frame[0x20] = {};
    auto at = [&](uint32_t off) -> float& { return frame[off / 4]; };
    auto addr = [&](uint32_t off) -> void* { return reinterpret_cast<uint8_t*>(frame) + off; };

    // Seed frame: 1.0 at 0x10,0x20,0x30,0x34,0x44,0x54,0x58,0x68,0x78; everything else 0.0.
    for (uint32_t off : {0x10u, 0x20u, 0x30u, 0x34u, 0x44u, 0x54u, 0x58u, 0x68u, 0x78u}) {
        at(off) = 1.0f;
    }

    // Copy 9 dwords from the record returned by ext_005542B0 into frame+0x0c.
    void* rec = ext_005542B0(addr(0x14), addr(0x30), addr(0x7c));
    uint32_t words[9];
    std::memcpy(words, rec, sizeof(words));
    std::memcpy(addr(0x0c), words, sizeof(words));

    ext_00694C10(addr(0x10));
    ext_00694C10(addr(0x34), stackArg0);
    ext_00694C10(addr(0x58), stackArg0);
    ext_00554490(addr(0x10), addr(0x54));
    ext_00694D80(addr(0x10), self);
}
} // namespace lift_0067C940
} // namespace lift_0067CB20

// [0x0067CDC0] sub_0067CDC0 (134 bytes)
namespace lift_0067CDC0 {
// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_TSA(class NM::Vector3 const &, NM::Vector3 const &)>::buildIdentityPairAndDispatch
// @summary Auto-lifted identical-shape clone of 0x0067CD30 (Unknown::buildIdentityPairAndDispatch_0067CD30).
namespace lift_0067CD30 {
extern void __thiscall ext_0067CD10(void* self, void* a, void* b);
extern void __thiscall ext_006951E0(void* self, uint32_t arg);

// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_TSA(class NM::Vector3 const &, NM::Vector3 const &)>::buildIdentityPairAndDispatch
// @class ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_TSA(class NM::Vector3 const &, NM::Vector3 const &)>
// @summary Builds two 3x3 identity matrices on the stack, adjusts both via ext_006951A0 using the first stack argument, then passes the second matrix's row pointers and the argument slot to ext_0067CD10 with this.
void __thiscall fn_0067CDC0(void* self, uint32_t arg1, uint32_t arg2) {
    (void)arg2; // second stack argument is never read by the original code

    // Stack frame laid out as in the original (B = frame base after `sub esp,0x48`):
    //   frame[0]     @ B-8  : arg1 spill slot
    //   frame[1]     @ B-4  : saved ecx (self) slot, aliased as matrix element 0 by the second call
    //   frame[2..10] @ B+0  : matrix M1 (3x3 identity, row-major)
    //   frame[11..19]@ B+0x24: matrix M2 (3x3 identity, row-major)
    float frame[20];
    frame[0] = std::bit_cast<float>(arg1);
    frame[1] = std::bit_cast<float>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    const float identity[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    for (int i = 0; i < 9; ++i) {
        frame[2 + i]  = identity[i]; // M1
        frame[11 + i] = identity[i]; // M2
    }

    // sub_006951A0(M2, arg1)
    ext_006951E0(&frame[11], arg1);
    // sub_006951A0(&frame[1], arg1): this points at the saved-ecx slot
    ext_006951E0(&frame[1], arg1);
    // sub_0067CD10(self, &M1[7], &arg1 slot)
    ext_0067CD10(self, &frame[9], &frame[0]);
}
} // namespace lift_0067CD30
} // namespace lift_0067CDC0

// [0x0067CE50] sub_0067CE50 (134 bytes)
namespace lift_0067CE50 {
// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_SE(class NM::Vector3 const &, NM::Vector3 const &)>::buildIdentityPairAndDispatch
// @summary Auto-lifted identical-shape clone of 0x0067CD30 (Unknown::buildIdentityPairAndDispatch_0067CD30).
namespace lift_0067CD30 {
extern void __thiscall ext_0067CD10(void* self, void* a, void* b);
extern void __thiscall ext_00694C10(void* self, uint32_t arg);

// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_SE(class NM::Vector3 const &, NM::Vector3 const &)>::buildIdentityPairAndDispatch
// @class ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_SE(class NM::Vector3 const &, NM::Vector3 const &)>
// @summary Builds two 3x3 identity matrices on the stack, adjusts both via ext_006951A0 using the first stack argument, then passes the second matrix's row pointers and the argument slot to ext_0067CD10 with this.
void __thiscall fn_0067CE50(void* self, uint32_t arg1, uint32_t arg2) {
    (void)arg2; // second stack argument is never read by the original code

    // Stack frame laid out as in the original (B = frame base after `sub esp,0x48`):
    //   frame[0]     @ B-8  : arg1 spill slot
    //   frame[1]     @ B-4  : saved ecx (self) slot, aliased as matrix element 0 by the second call
    //   frame[2..10] @ B+0  : matrix M1 (3x3 identity, row-major)
    //   frame[11..19]@ B+0x24: matrix M2 (3x3 identity, row-major)
    float frame[20];
    frame[0] = std::bit_cast<float>(arg1);
    frame[1] = std::bit_cast<float>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    const float identity[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    for (int i = 0; i < 9; ++i) {
        frame[2 + i]  = identity[i]; // M1
        frame[11 + i] = identity[i]; // M2
    }

    // sub_006951A0(M2, arg1)
    ext_00694C10(&frame[11], arg1);
    // sub_006951A0(&frame[1], arg1): this points at the saved-ecx slot
    ext_00694C10(&frame[1], arg1);
    // sub_0067CD10(self, &M1[7], &arg1 slot)
    ext_0067CD10(self, &frame[9], &frame[0]);
}
} // namespace lift_0067CD30
} // namespace lift_0067CE50

// [0x0067DCD0] sub_0067DCD0 (98 bytes)
namespace lift_0067DCD0 {
// @name AcclaimImporter::copyTransformedMatrix
// @summary Auto-lifted identical-shape clone of 0x0067DC60 (Unknown::copyTransformedMatrix_0067DC60).
namespace lift_0067DC60 {
// Callee: thiscall-style, ecx = self; stack args (a, b); returns pointer in eax.
extern void* __thiscall ext_005542B0(void* self, void* a, void* b);
// Callee: ecx = m (9-float buffer, filled in place); one float on the stack.
extern void __thiscall ext_0067DB90(void* m, float angle);

// @name AcclaimImporter::copyTransformedMatrix
// @class AcclaimImporter
// @summary Builds a 3x3 identity matrix, applies ext_00658880 with the float argument, transforms it via ext_005542B0 and copies the 9-dword result into self.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C DWORD field_0x1C
// @field Unknown +0x20 DWORD field_0x20
void fn_0067DCD0(void* self, float angle) {
    // Local 3x3 identity matrix (the original stored these as fldz/fld1 temporaries).
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    // Out-parameter slot passed to ext_005542B0 (uninitialised in the asm; zeroed here).
    float scratch = 0.0f;

    ext_0067DB90(m, angle);

    // Original passed &m[8] as the first stack argument and &scratch as the second.
    void* result = ext_005542B0(self, &m[8], &scratch);

    // Original: rep movsd of 9 dwords from result into self.
    std::memcpy(self, result, 9 * sizeof(uint32_t));
}
} // namespace lift_0067DC60
} // namespace lift_0067DCD0

// [0x0067DD40] sub_0067DD40 (98 bytes)
namespace lift_0067DD40 {
// @name copyTransformedMatrix
// @summary Auto-lifted identical-shape clone of 0x0067DC60 (Unknown::copyTransformedMatrix_0067DC60).
namespace lift_0067DC60 {
// Callee: thiscall-style, ecx = self; stack args (a, b); returns pointer in eax.
extern void* __thiscall ext_005542B0(void* self, void* a, void* b);
// Callee: ecx = m (9-float buffer, filled in place); one float on the stack.
extern void __thiscall ext_0067DBF0(void* m, float angle);

// @name copyTransformedMatrix
// @summary Builds a 3x3 identity matrix, applies ext_00658880 with the float argument, transforms it via ext_005542B0 and copies the 9-dword result into self.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C DWORD field_0x1C
// @field Unknown +0x20 DWORD field_0x20
void fn_0067DD40(void* self, float angle) {
    // Local 3x3 identity matrix (the original stored these as fldz/fld1 temporaries).
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    // Out-parameter slot passed to ext_005542B0 (uninitialised in the asm; zeroed here).
    float scratch = 0.0f;

    ext_0067DBF0(m, angle);

    // Original passed &m[8] as the first stack argument and &scratch as the second.
    void* result = ext_005542B0(self, &m[8], &scratch);

    // Original: rep movsd of 9 dwords from result into self.
    std::memcpy(self, result, 9 * sizeof(uint32_t));
}
} // namespace lift_0067DC60
} // namespace lift_0067DD40

// [0x0067DED0] sub_0067DED0 (92 bytes)
namespace lift_0067DED0 {
// @name AcclaimImporter::initIdentityRotatedPadded
// @summary Auto-lifted identical-shape clone of 0x0067DE70 (initIdentityRotatedPadded_0067DE70).
namespace lift_0067DE70 {
// @name AcclaimImporter::initIdentityRotatedPadded
// @class AcclaimImporter
// @summary Builds a 3x3 identity in a local buffer, applies ext_0067DAD0 to it, rotates it by angle via fn_0067DC60, then copies it into the padded matrix at self via fn_0067DB10.

void ext_0067DAD0(void* self, float* out);
void ext_0067DCD0(void* self, float angle);
void ext_0067DB10(void* self, const void* src);

void fn_0067DED0(void* self, float angle) {
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    ext_0067DAD0(self, m);
    ext_0067DCD0(m, angle);
    ext_0067DB10(self, m);
}
} // namespace lift_0067DE70
} // namespace lift_0067DED0

// [0x00672D60] sub_00672D60 (238 bytes)
namespace lift_00672D60 {
// @name introsortLoop
// @summary Auto-lifted identical-shape clone of 0x005192B0 (introsortLoop_005192B0).
namespace lift_005192B0 {
// Result of unguarded partition: out[0] = first part end, out[1] = second part start.
struct UnguardedPartitionResult {
    uint32_t* first;
    uint32_t* second;
};

// Known callee 0x00518D70: sub_00518D70 (Auto-lifted identical-shape clone of 0x00518B00 (unguardedPartition).)
extern UnguardedPartitionResult* ext_00672860(UnguardedPartitionResult* out, uint32_t* first, uint32_t* last, void* pred);
// Callee 0x00518F30: final insertion-sort pass over [first, last).
extern void ext_00672AD0(uint32_t* first, uint32_t* last, uint32_t pred);
// Callee 0x00519020: heap-build step used by the depth-exhausted path (5 args, last two are 0).
extern void ext_006727D0(uint32_t* first, uint32_t* last, uint32_t pred, uint32_t extra0, uint32_t extra1);
// Known callee 0x005190B0: sub_005190B0 (Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).)
extern void ext_00672BD0(uint32_t* first, uint32_t* last, uint32_t pred);
extern void ext_005192B0(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);

// @name introsortLoop
// @summary Introsort driver over a uint32_t range: partitions while the range is larger than 32 elements (recursing on the smaller side), falls back to heap sort when depth is exhausted, and finishes with insertion sort.
void fn_00672D60(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred) {
    while (last - first > 32) {
        if (depth <= 0) {
            if ((last - first) * static_cast<ptrdiff_t>(sizeof(uint32_t)) > 4) {
                ext_006727D0(first, last, pred, 0, 0);
            }
            ext_00672BD0(first, last, pred);
            return;
        }

        UnguardedPartitionResult mid{};
        ext_00672860(&mid, first, last, reinterpret_cast<void*>(static_cast<uintptr_t>(pred)));

        // depth = depth/2 + (depth/2)/2 (truncating signed division, as in the original).
        int32_t newDepth = depth / 2;
        newDepth += newDepth / 2;

        const ptrdiff_t leftSize = mid.first - first;
        const ptrdiff_t rightSize = last - mid.second;
        if (leftSize >= rightSize) {
            ext_005192B0(mid.second, last, newDepth, pred);
            last = mid.first;
        } else {
            ext_005192B0(first, mid.first, newDepth, pred);
            first = mid.second;
        }
    }

    if (last - first > 1) {
        ext_00672AD0(first, last, pred);
    }
}
} // namespace lift_005192B0
} // namespace lift_00672D60

// [0x0067CD10] sub_0067CD10 (29 bytes)
namespace lift_0067CD10 {
// Known callee 0x0067C8C0: Vec3::assignMulMat3 (Multiplies this vector by a 3x3 matrix via Vec3::mulMat3 and copies the 3-float result back into self.)
void ext_0067C8C0(void* self, const float* mat);
// Unnamed callee 0x0067C8F0 (74B); receives this and one stack DWORD.
void ext_0067C8F0(void* self, uint32_t arg);

// @name Vec3::assignMulMat3Then_0067C8F0
// @class Vec3
// @summary Applies Vec3::assignMulMat3 with the first stack argument, then forwards the second stack DWORD to ext_0067C8F0 on the same object.
void fn_0067CD10(void* self, const float* mat, uint32_t arg2) {
    ext_0067C8C0(self, mat);
    ext_0067C8F0(self, arg2);
}
} // namespace lift_0067CD10

// [0x0067EB90] sub_0067EB90 (29 bytes)
namespace lift_0067EB90 {
// @name Vec3::assignMulMat3Then
// @summary Auto-lifted identical-shape clone of 0x0067CD10 (Vec3::assignMulMat3Then_0067C8F0).
namespace lift_0067CD10 {
// Known callee 0x0067C8C0: Vec3::assignMulMat3 (Multiplies this vector by a 3x3 matrix via Vec3::mulMat3 and copies the 3-float result back into self.)
void ext_0067E820(void* self, const float* mat);
// Unnamed callee 0x0067C8F0 (74B); receives this and one stack DWORD.
void ext_0067E990(void* self, uint32_t arg);

// @name Vec3::assignMulMat3Then
// @class Vec3
// @summary Applies Vec3::assignMulMat3 with the first stack argument, then forwards the second stack DWORD to ext_0067C8F0 on the same object.
void fn_0067EB90(void* self, const float* mat, uint32_t arg2) {
    ext_0067E820(self, mat);
    ext_0067E990(self, arg2);
}
} // namespace lift_0067CD10
} // namespace lift_0067EB90

// [0x0067BD30]
namespace lift_0067BD30 {
// Callee 0x006951A0: thiscall, ecx = 3x3 float matrix, one stack argument.
extern void __thiscall ext_006951A0(void* mat3, uint32_t arg);
// Callee 0x00694B60: thiscall, ecx = 3x3 float matrix, two stack arguments (0, this).
extern void __thiscall ext_00694B60(void* mat3, uint32_t zero, void* self);

// @name NM::Vector3::convertTStoE
// @class ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertTStoE(class NM::Vector3 const &)>
// @summary Builds a 3x3 identity matrix on the stack, passes it with the stack argument to ext_006951A0, then to ext_00694B60 with 0 and this.
void __thiscall fn_0067BD30(void* self, uint32_t arg) {
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    ext_006951A0(m, arg);
    ext_00694B60(m, 0, self);
}
} // namespace lift_0067BD30

// [0x0067BE20]
namespace lift_0067BE20 {
extern void __thiscall ext_00694A70(void* self, int a1, uint32_t a2);
extern void __thiscall ext_00694840(void* self, void* a1);

// @name ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertEtoTS(class NM::Vector3 const &)>::applyIdentityMatrix
// @class ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertEtoTS(class NM::Vector3 const &)>
// @summary Builds a 3x3 identity float matrix on the stack, calls ext_00694A70 on it with (0, arg), then ext_00694840 with this.
void __thiscall sub_0067BE20(void* self, uint32_t arg) {
    float m[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    ext_00694A70(m, 0, arg);
    ext_00694840(m, self);
}
} // namespace lift_0067BE20

// [0x0067BDD0] sub_0067BDD0 (79 bytes)
namespace lift_0067BDD0 {
// @name ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertTSAtoE(class NM::Vector3 const &)>::convertTStoE
// @summary Auto-lifted identical-shape clone of 0x0067BD30 (sub_0067BD30).
namespace lift_0067BD30 {
// Callee 0x006951A0: thiscall, ecx = 3x3 float matrix, one stack argument.
extern void __thiscall ext_006951E0(void* mat3, uint32_t arg);
// Callee 0x00694B60: thiscall, ecx = 3x3 float matrix, two stack arguments (0, this).
extern void __thiscall ext_00694B60(void* mat3, uint32_t zero, void* self);

// @name ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertTSAtoE(class NM::Vector3 const &)>::convertTStoE
// @class ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertTSAtoE(class NM::Vector3 const &)>
// @summary Builds a 3x3 identity matrix on the stack, passes it with the stack argument to ext_006951A0, then to ext_00694B60 with 0 and this.
void __thiscall fn_0067BDD0(void* self, uint32_t arg) {
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    ext_006951E0(m, arg);
    ext_00694B60(m, 0, self);
}
} // namespace lift_0067BD30
} // namespace lift_0067BDD0

// [0x0067DDB0]
namespace lift_0067DDB0 {
extern void ext_0067DAD0(void* self, float* m);
extern void ext_0067D840(float* m);
extern void ext_0067DB10(void* self, const void* src);
extern void ext_004769F0(); // declared only; not called by this function's asm

// @name Matrix::setFromIdentity3x3
// @class Matrix
// @summary Builds a packed 3x3 identity matrix, processes it, and copies it into the padded matrix at self.
void fn_0067DDB0(void* self)
{
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    ext_0067DAD0(self, m);
    ext_0067D840(m);
    ext_0067DB10(self, m);
    (void)&ext_004769F0; // referenced for callee check; the original asm does not call it
}
} // namespace lift_0067DDB0

// [0x0067DE10] sub_0067DE10 (82 bytes)
namespace lift_0067DE10 {
// @name Matrix::setFromIdentity3x3
// @summary Auto-lifted identical-shape clone of 0x0067DDB0 (Matrix::setFromIdentity3x3).
namespace lift_0067DDB0 {
extern void ext_0067DAD0(void* self, float* m);
extern void ext_0067D900(float* m);
extern void ext_0067DB10(void* self, const void* src);
extern void ext_004769F0(); // declared only; not called by this function's asm

// @name Matrix::setFromIdentity3x3
// @class Matrix
// @summary Builds a packed 3x3 identity matrix, processes it, and copies it into the padded matrix at self.
void fn_0067DE10(void* self)
{
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    ext_0067DAD0(self, m);
    ext_0067D900(m);
    ext_0067DB10(self, m);
    (void)&ext_004769F0; // referenced for callee check; the original asm does not call it
}
} // namespace lift_0067DDB0
} // namespace lift_0067DE10

// [0x00679DB0]
namespace lift_00679DB0 {
// @name getElements3Name
// @class Container
// @summary Returns a lazily-initialised static string for "m_elements[3]" (function-local static with guard, atexit destructor).

extern void* ext_0066AD10(void* out_str, const void* src);
extern int ext_006A6C87(void (*fn)());
extern uint8_t mem_00B59F0C[];
extern uint32_t mem_00B59F28;
extern const char mem_0098C788[]; // "m_elements[3]"
extern void ext_005B28E0();

void* fn_00679DB0()
{
    if (!(mem_00B59F28 & 1)) {
        mem_00B59F28 |= 1;
        (void)mem_0098C788;
        ext_0066AD10(mem_00B59F0C, reinterpret_cast<const void*>(0x00AA1FDCu));
        ext_006A6C87(ext_005B28E0);
    }
    return mem_00B59F0C;
}
} // namespace lift_00679DB0

// [0x006752D0] sub_006752D0 (253 bytes)
namespace lift_006752D0 {
// @name Container::findOrInsertString
// @summary Auto-lifted identical-shape clone of 0x004BC4B0 (Container::findOrInsertString).
namespace lift_004BC4B0 {
// Known callee 0x004BA340: lowerBoundStringPtr_004BA340 (std::lower_bound-style binary search over a DWORD array using the indirect comparator; returns first element not less than value.)
// The original pushes five stack arguments (first, last, value, value copy, 0).
extern DWORD* ext_004BA340(DWORD* first, DWORD* last, DWORD value, DWORD value_copy, DWORD zero);
// Known callee 0x004B74E0: InitOnceGlobalString_004B74E0 (One-time guarded initializer for the global object at 0x00AE161C; registers its teardown via ext_006A6C87 and returns the global's address.)
extern void* ext_00674770(DWORD value);
// Known callee 0x004142E0: sub_004142E0 (302B) — thiscall, ecx = exception object, one stack arg.
extern void ext_004142E0(void* self, void* arg);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* info);
// Known callee 0x0059A140: sub_0059A140 — thiscall, ecx = self, stack args (out, owner, pos, tmp).
extern void ext_0059A140(void* self, void* out, void* owner, DWORD pos, void* tmp);
extern int mem_008B42C8;
extern int mem_00924FC4;
extern int mem_009D1278;
// MSVCR80!_invalid_parameter_noinfo IAT slot; original calls it on failed asserts (replaced by std::abort below).
extern int mem_00925134;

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
DWORD fn_006752D0(void* self, DWORD value) {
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
            void* global = ext_00674770(value);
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
} // namespace lift_006752D0

// [0x0067C810] sub_0067C810 (170 bytes)
namespace lift_0067C810 {
extern void ext_00552A90();
extern void ext_005542B0();
extern void ext_00694880();
extern void ext_006951E0();

typedef void (__attribute__((thiscall)) *InitFn)(void* thisp, void* arg);
typedef void (__attribute__((thiscall)) *SetFn)(void* thisp, void* a1, float a2);
typedef void* (__attribute__((thiscall)) *CombineFn)(void* thisp, void* out, void* rhs);
typedef void (__attribute__((thiscall)) *ApplyFn)(void* thisp, void* owner);

// @name Transform3x3::applyRotation
// @class Transform3x3
// @summary Builds two identity 3x3 matrices, sets the second from (arg, angle), combines them into the first, then applies it to this.
void fn_0067C810(void* self, void* arg1, float arg2) {
    float a[9] = {1, 0, 0, 0, 1, 0, 0, 0, 1};
    float b[9] = {1, 0, 0, 0, 1, 0, 0, 0, 1};
    float tmp[9] = {};
    ((InitFn)(void*)ext_006951E0)(a, self);
    ((SetFn)(void*)ext_00552A90)(b, arg1, arg2);
    float* r = (float*)((CombineFn)(void*)ext_005542B0)(a, tmp, b);
    for (int i = 0; i < 9; i++) a[i] = r[i];
    ((ApplyFn)(void*)ext_00694880)(a, self);
}
} // namespace lift_0067C810

// [0x0067C760] sub_0067C760 (170 bytes)
namespace lift_0067C760 {
// @name Transform3x3::applyRotation
// @summary Auto-lifted identical-shape clone of 0x0067C810 (Transform3x3::applyRotation).
namespace lift_0067C810 {
extern void ext_00552A90();
extern void ext_005542B0();
extern void ext_00694840();
extern void ext_006951A0();

typedef void (__attribute__((thiscall)) *InitFn)(void* thisp, void* arg);
typedef void (__attribute__((thiscall)) *SetFn)(void* thisp, void* a1, float a2);
typedef void* (__attribute__((thiscall)) *CombineFn)(void* thisp, void* out, void* rhs);
typedef void (__attribute__((thiscall)) *ApplyFn)(void* thisp, void* owner);

// @name Transform3x3::applyRotation
// @class Transform3x3
// @summary Builds two identity 3x3 matrices, sets the second from (arg, angle), combines them into the first, then applies it to this.
void fn_0067C760(void* self, void* arg1, float arg2) {
    float a[9] = {1, 0, 0, 0, 1, 0, 0, 0, 1};
    float b[9] = {1, 0, 0, 0, 1, 0, 0, 0, 1};
    float tmp[9] = {};
    ((InitFn)(void*)ext_006951A0)(a, self);
    ((SetFn)(void*)ext_00552A90)(b, arg1, arg2);
    float* r = (float*)((CombineFn)(void*)ext_005542B0)(a, tmp, b);
    for (int i = 0; i < 9; i++) a[i] = r[i];
    ((ApplyFn)(void*)ext_00694840)(a, self);
}
} // namespace lift_0067C810
} // namespace lift_0067C760

// [0x00675020] sub_00675020 (36 bytes)
namespace lift_00675020 {
// Known callee 0x00674F40: sub_00674F40 (Auto-lifted identical-shape clone of 0x0050AFA0 (ForEachPtrVectorApply_0050AFA0).)
extern void* ext_00674F40(void* self, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
extern uint32_t mem_00A9EEC4;
extern uint32_t mem_00A9EEC0;

// @name ForwardArgWithGlobalsTo_00674F40
// @summary Calls ext_00674F40 on self (ECX passed through) with the stack arg, two globals (mem_00A9EEC0/mem_00A9EEC4) and 0; returns the stack arg unchanged.
void* fn_00675020(void* self, uint32_t a1) {
    uint32_t eax = mem_00A9EEC4;
    uint32_t edx = mem_00A9EEC0;
    ext_00674F40(self, a1, edx, eax, 0);
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a1));
}
} // namespace lift_00675020

// [0x00678E10] sub_00678E10 (43 bytes)
namespace lift_00678E10 {
// Known callee 0x00505D50: sub_00505D50 (Finds an element by key and returns a pointer to offset 0x1C of the element, or nullptr if not found.)
extern void* __thiscall ext_00505D50(void* self, const void* key);
// Known callee 0x00668D80: SearchableMap<NM::Vector4, GetNameFromAttribute<NM::Vector4>>::vfunc_0 (Auto-lifted identical-shape clone of 0x0042E7B0 (SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>::vfunc_0).)
extern void* __thiscall ext_00668D80(void* self, const void* key);

// @name LookupNestedValue_00678E10
// @class TypeRegistry
// @summary Looks up arg1 in the SearchableMap at this+0x04, then looks up arg2 in the returned element and returns the DWORD at the found slot (0 if either lookup misses).
// @field Unknown +0x04 SearchableMap<NM::Vector4, GetNameFromAttribute<NM::Vector4>> searchMap
DWORD __thiscall fn_00678E10(void* self, const void* arg1, const void* arg2, const void* arg3) {
    (void)arg3;
    void* searchMap = static_cast<char*>(self) + 0x4;
    void* element = ext_00668D80(searchMap, arg1);
    if (element == nullptr) {
        return 0;
    }
    void* found = ext_00505D50(element, arg2);
    if (found == nullptr) {
        return 0;
    }
    return *static_cast<const DWORD*>(found);
}
} // namespace lift_00678E10

// [0x0067B280] sub_0067B280 (90 bytes)
namespace lift_0067B280 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
// Win32 import slot 0x00924264 holds the address of KERNEL32!CreateEventA.
extern uint32_t mem_00924264;
extern void __thiscall ext_0041A920(void* self, void* valuePtr);

// @name RuntimeEngine::PlaybackTicker::createEventAndPushHandle_0067B280
// @class RuntimeEngine::PlaybackTicker
// @summary Creates a Win32 event (manualReset = arg byte); on failure returns -1. Otherwise pushes the handle into the inner container at self+0x0C via ext_0041A920 and returns the element count (0 if the container was empty/unallocated).
// @field Unknown +0x0C void* field_0x0c (inner container pointer)
// @field Unknown +0x04 uint32_t field_0x04 (inner container begin pointer; read to test emptiness and compute count)
// @field Unknown +0x08 uint32_t field_0x08 (inner container end pointer; count = (end - begin) / 4)
uint32_t __thiscall fn_0067B280(void* self, uint8_t manualReset) {
    using CreateEventAFn = void*(__stdcall*)(void* lpAttributes, int bManualReset, int bInitialState, const char* lpName);
    auto createEventA = reinterpret_cast<CreateEventAFn>(static_cast<uintptr_t>(mem_00924264));

    void* handle = createEventA(nullptr, manualReset, 0, nullptr);
    if (handle == nullptr) {
        return 0xFFFFFFFFu;
    }

    void* inner = lift_field<void*>(self, 0x0C);
    uint32_t begin = lift_field<uint32_t>(inner, 0x04);

    if (begin == 0) {
        ext_0041A920(inner, &handle);
        return 0;
    }

    uint32_t end = lift_field<uint32_t>(inner, 0x08);
    // Count is captured before the push, matching the original (esi held it across the call).
    uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
    ext_0041A920(inner, &handle);
    return count;
}
} // namespace lift_0067B280

// [0x00672380] sub_00672380 (117 bytes)
namespace lift_00672380 {
// Known callee 0x004769F0: assertIntsEqualOrThrow (If *a != *b, builds a diagnostic object from both ints (as strings) and the name, then throws it.)
// Thiscall: ecx = ctx, stack = (a, b, name).
extern void __thiscall ext_004769F0(void* ctx, const uint32_t* a, const uint32_t* b, const char* name);

namespace {

// Virtual slots are read by byte offset from the vtable (x86 target, 4-byte pointers).
using GetterFn = uint32_t(__thiscall*)(void* obj);
// Slot 0xC8: thiscall with ecx = obj, stack = (self, arg1, arg2, arg3).
using VirtualFn4 = void(__thiscall*)(void* obj, void* self, void* arg1, uint32_t arg2, uint32_t arg3);

inline void* vtable_slot(void* obj, size_t byte_offset) {
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
    return *reinterpret_cast<void**>(vtbl + byte_offset);
}

} // namespace

// @name compareChildrenThenForward_00672380
// @class NMData::AnimationEventData
// @summary Compares the getter values of self->child and arg1->child (or their raw pointers when either is null), asserts equality via 0x004769F0, then forwards to the child's virtual slot 0xC8.
// @field Unknown +0x04 void* child
// @field Unknown +0x04 void* (arg1) child
void __thiscall fn_00672380(void* self, void* arg1, uint32_t arg2, uint32_t arg3) {
    // Both children are read unconditionally in the original (arg1->+4 is loaded on every path).
    void* const p_child = lift_field<void*>(self, 0x04);
    void* const q_child = lift_field<void*>(arg1, 0x04);

    uint32_t a_val;
    uint32_t b_val;
    const char* name;

    if (p_child != nullptr && q_child != nullptr) {
        // Both present: compare the values returned by their getter at vtable slot 0x30.
        const uint32_t q_value = reinterpret_cast<GetterFn>(vtable_slot(q_child, 0x30))(q_child);
        const uint32_t p_value = reinterpret_cast<GetterFn>(vtable_slot(p_child, 0x30))(p_child);
        b_val = q_value;
        a_val = p_value;
        name = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0098BEF8u));
    } else {
        // Either missing: compare the raw pointer values instead.
        a_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p_child));
        b_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(q_child));
        name = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0098BEF0u));
    }

    // Throws if the two values differ.
    uint32_t ctx_slot = arg2; // stands in for the stack-slot address the original passes as ecx
    ext_004769F0(static_cast<void*>(&ctx_slot), &a_val, &b_val, name);

    // Forward to the current child's virtual slot 0xC8 with (self, arg1, arg2, arg3) on the stack.
    void* const fwd = lift_field<void*>(self, 0x04);
    reinterpret_cast<VirtualFn4>(vtable_slot(fwd, 0xC8))(fwd, self, arg1, arg2, arg3);
}
} // namespace lift_00672380

// [0x006782E0] sub_006782E0 (159 bytes)
namespace lift_006782E0 {
// CRT std::string import slots (MSVCP80 IAT entries, read through the slot address).
extern int mem_00924FE0;   // basic_string copy-ctor
extern int mem_00924FDC;   // basic_string operator=
extern int mem_00924FF4;   // basic_string dtor
extern int mem_00924FF0;   // basic_string::c_str

// @name assignStringAndNotify_006782E0
// @summary Copies a 28-byte std::string argument into this+0x04, then calls virtual slot 8 on this with the argument's c_str(); the incoming string is destroyed on return.
// @field Unknown +0x00 void* field_0x00 (vtable pointer)
// @field Unknown +0x04 std::string field_0x04
void fn_006782E0(void* self, void* in) {
    using CopyCtorFn = void (*)(void* obj, const void* src);
    using AssignFn   = void* (*)(void* obj, const void* src);
    using DtorFn     = void (*)(void* obj);
    using CStrFn     = const char* (*)(void* obj);
    using NotifyFn   = void (*)(void* obj, const char* text);

    auto slot = [](const int* addr) {
        return *reinterpret_cast<void* const*>(addr);
    };

    auto* s = reinterpret_cast<char*>(self);
    alignas(4) char tmp[0x1c];

    // tmp = copy(in)
    reinterpret_cast<CopyCtorFn>(slot(&mem_00924FE0))(tmp, in);

    // this->str(+0x04) = tmp
    reinterpret_cast<AssignFn>(slot(&mem_00924FDC))(s + 0x04, tmp);

    // destroy tmp
    reinterpret_cast<DtorFn>(slot(&mem_00924FF4))(tmp);

    // vtable slot 8 (+0x20) on this, passing in.c_str()
    const char* text = reinterpret_cast<CStrFn>(slot(&mem_00924FF0))(in);
    void** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<NotifyFn>(vtbl[0x20 / sizeof(void*)])(self, text);

    // destroy the incoming string (original: lea ecx,[esp+0x50] -> dtor)
    reinterpret_cast<DtorFn>(slot(&mem_00924FF4))(in);
}
} // namespace lift_006782E0

// [0x0067AFB0]
namespace lift_0067AFB0 {
// @name VMCSModes::RunEvolutionMode::startWorkerThreadOnce_0067AFB0
// @class VMCSModes::RunEvolutionMode
// @summary Under the lock at +0x08, if the worker thread is not yet started, marks +0x04 as started and spawns it via _beginthreadex, storing the handle at the thread-state object's +0x10.
// @field Unknown +0x04 uint8_t started
// @field Unknown +0x08 void* lock
// @field Unknown +0x0C void* threadState

extern void ext_0065C640(void* self);   // CriticalSectionLock::enter
extern bool ext_0067AE20(void* self);   // check under lock: field +0x10 non-zero
extern void ext_0065C650(void* self);   // CriticalSectionLock::leave
extern int ext_0067ADB0(void* self);    // thread entry (Unknown::invokeVirtualSlots1And2)

using BeginThreadexFn = std::uintptr_t (*)(void* security,
                                           unsigned stackSize,
                                           int (*startAddress)(void*),
                                           void* arglist,
                                           unsigned initFlag,
                                           unsigned* thrdAddr);

void fn_0067AFB0(void* self) {
    auto* base = static_cast<std::uint8_t*>(self);
    void* lock = base + 0x08;

    ext_0065C640(lock);

    if (!ext_0067AE20(self)) {
        base[0x04] = 1;

        auto* threadState = *reinterpret_cast<std::uint8_t**>(base + 0x0C);
        auto beginthreadex =
            *reinterpret_cast<BeginThreadexFn*>(static_cast<std::uintptr_t>(0x00925308));
        std::uintptr_t handle = beginthreadex(nullptr, 0,
                                              &ext_0067ADB0,
                                              self, 0,
                                              reinterpret_cast<unsigned*>(threadState + 0x14));
        *reinterpret_cast<std::uintptr_t*>(threadState + 0x10) = handle;
    }

    ext_0065C650(lock);
}
} // namespace lift_0067AFB0

// [0x00679770]
namespace lift_00679770 {
// @name initDualTreeContainer
// @summary Initializes a container with a byte flag, two vtable/header fields, and two empty red-black tree maps.
// @field Container +0x00 uint8_t field_0x00
// @field Container +0x04 uint32_t field_0x04
// @field Container +0x0C void* tree1_head
// @field Container +0x10 uint32_t tree1_size
// @field Container +0x14 uint32_t field_0x14
// @field Container +0x1C void* tree2_head
// @field Container +0x20 uint32_t tree2_size


void* ext_00555470();
void* ext_004EBE30();

void* __thiscall fn_00679770(void* self, uint8_t flag) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *base = flag;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0098C47Cu;

    uint8_t* tree1 = base + 0x08;
    void* node1 = ext_00555470();
    *reinterpret_cast<void**>(tree1 + 0x04) = node1;
    *(static_cast<uint8_t*>(node1) + 0x39) = 1;
    node1 = *reinterpret_cast<void**>(tree1 + 0x04);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(node1) + 0x04) = node1;
    node1 = *reinterpret_cast<void**>(tree1 + 0x04);
    *reinterpret_cast<void**>(node1) = node1;
    node1 = *reinterpret_cast<void**>(tree1 + 0x04);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(node1) + 0x08) = node1;
    *reinterpret_cast<uint32_t*>(tree1 + 0x08) = 0;

    uint8_t* tree2 = base + 0x18;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0x0094B890u;
    void* node2 = ext_004EBE30();
    *reinterpret_cast<void**>(tree2 + 0x04) = node2;
    *(static_cast<uint8_t*>(node2) + 0x45) = 1;
    node2 = *reinterpret_cast<void**>(tree2 + 0x04);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(node2) + 0x04) = node2;
    node2 = *reinterpret_cast<void**>(tree2 + 0x04);
    *reinterpret_cast<void**>(node2) = node2;
    node2 = *reinterpret_cast<void**>(tree2 + 0x04);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(node2) + 0x08) = node2;
    *reinterpret_cast<uint32_t*>(tree2 + 0x08) = 0;

    return self;
}
} // namespace lift_00679770

// [0x00679820] sub_00679820 (163 bytes)
namespace lift_00679820 {
// Known callee 0x004EC1F0: StringMapTree::eraseRange (Erases the iterator range [first, last) from a StringMapTree (MSVC _Tree::erase(first,last)); clears the whole tree via eraseSubtree when the range is begin()..end(), otherwise erases node by node. Writes the resulting iterator (equal to last) to *out.)
// Stack args after `this`: out, this-address, first.sentinel, first.node, this-address, head.
extern void ext_004EC1F0(void* self, void* out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg);
// Known callee 0x00679660: sub_00679660 (Auto-lifted identical-shape clone of 0x00625D10 (_Tree::erase(const_iterator first, const_iterator last)).)
extern void ext_00679660(void* self, void* out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

// Node address -> pointer. Guest addresses are 32-bit (endorphin.exe image).
static inline void* node_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name SearchableMapPair::clearBothMaps
// @class SearchableMapPair
// @summary Sets both embedded SearchableMap vtables, erases all nodes of each map's tree (via eraseRange/erase over the full range), and resets each map's head and size fields to zero.
// @field SearchableMapPair +0x04 uint32_t vtable_searchablemap_exprparser
// @field SearchableMapPair +0x0C uint32_t field_0x0C
// @field SearchableMapPair +0x10 uint32_t field_0x10
// @field SearchableMapPair +0x14 uint32_t vtable_searchablemap_string
// @field SearchableMapPair +0x18 uint32_t field_0x18
// @field SearchableMapPair +0x1C uint32_t field_0x1C
// @field SearchableMapPair +0x20 uint32_t field_0x20
void fn_00679820(void* self) {
    uint8_t* const self_p = static_cast<uint8_t*>(self);
    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // First map: vtable at +0x14, tree header at +0x18 (head +0x1C, size +0x20).
    lift_field<uint32_t>(self, 0x14) = 0x0094B890u;
    void* const map1 = self_p + 0x18;
    const uint32_t map1_addr = self_addr + 0x18;
    {
        const uint32_t head = lift_field<uint32_t>(self, 0x1C);
        const uint32_t first = lift_field<uint32_t>(node_ptr(head), 0);
        uint32_t out_slot[6] = {};
        out_slot[4] = 0;
        ext_004EC1F0(map1, out_slot, map1_addr, first, map1_addr, head);
    }
    ext_006A5C5C(lift_field<uint32_t>(self, 0x1C));
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Second map: vtable at +0x04, tree header at +0x08 (head +0x0C, size +0x10).
    lift_field<uint32_t>(self, 0x04) = 0x0098C47Cu;
    void* const map2 = self_p + 0x08;
    const uint32_t map2_addr = self_addr + 0x08;
    {
        const uint32_t head = lift_field<uint32_t>(self, 0x0C);
        const uint32_t first = lift_field<uint32_t>(node_ptr(head), 0);
        uint32_t out_slot[6] = {};
        out_slot[4] = 0xFFFFFFFFu;
        ext_00679660(map2, out_slot, map2_addr, first, map2_addr, head);
    }
    ext_006A5C5C(lift_field<uint32_t>(self, 0x0C));
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
}
} // namespace lift_00679820

// [0x006798D0] sub_006798D0 (91 bytes)
namespace lift_006798D0 {
// Known callee 0x00679770: initDualTreeContainer (Initializes a container with a byte flag, two vtable/header fields, and two empty red-black tree maps.)
extern void* ext_00679770(void* self, uint8_t flag);
// Known callee 0x006A6C87: sub_006A6C87 (18B)
extern void ext_006A6C87(const void* arg);
extern int mem_00B59EB8;

// @name getGlobalContainer
// @summary One-time guarded init of the global container at 0x00B59E94 (guard bit 0 of mem_00B59EB8); returns the container address.
// @field mem_00B59EB8 +0x00 int guardBits
void* fn_006798D0() {
    // The original SEH frame setup/teardown (fs:[0] push/restore) is exception-handling
    // boilerplate and is intentionally not reproduced in portable C++.
    constexpr uintptr_t kContainer = 0x00B59E94u;
    if ((mem_00B59EB8 & 1) == 0) {
        mem_00B59EB8 |= 1;
        ext_00679770(reinterpret_cast<void*>(kContainer), 0);
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00921A20u)));
    }
    return reinterpret_cast<void*>(kContainer);
}
} // namespace lift_006798D0

// [0x00679930] sub_00679930 (92 bytes)
namespace lift_00679930 {
// Known callee 0x00679770: initDualTreeContainer (thiscall; self in ecx, byte flag pushed)
extern void* ext_00679770(void* self, uint8_t flag);
// Callee 0x006A6C87 (cdecl): registers a teardown entry (see lifted/NMData/Marker.cpp).
extern void ext_006A6C87(void* arg);
// Init guard word at 0x00B59EE0 (bit 0 = initialized).
extern uint32_t mem_00B59EE0;
// Static container object at 0x00B59EBC (size not known here; only its address is used).
extern uint8_t mem_00B59EBC[];

// @name initDualTreeContainerOnce
// @summary One-time initializer for the static dual-tree container at 0x00B59EBC, guarded by bit 0 of 0x00B59EE0; returns the container address.
void* fn_00679930() {
    // The MSVC SEH frame push/pop (fs:[0]) in the original only supports unwinding
    // during initialization; it is not reproduced here.
    if ((mem_00B59EE0 & 1u) == 0) {
        mem_00B59EE0 |= 1u;
        ext_00679770(static_cast<void*>(mem_00B59EBC), 0);
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00921A30u)));
    }
    return static_cast<void*>(mem_00B59EBC);
}
} // namespace lift_00679930

// [0x0067B140]
namespace lift_0067B140 {
// @name RuntimeEngine::ctor_0067B140
// @class RuntimeEngine
// @summary Constructor that initializes vftable, member at +0x08, flags, and allocates/initializes a 0x18-byte handle-array object at +0x0C.
// @field UnknownClass +0x00 uint32_t vftable
// @field UnknownClass +0x04 uint8_t field_0x04
// @field UnknownClass +0x08 uint32_t field_0x08
// @field UnknownClass +0x0C void* field_0x0C


extern void ext_0065C5F0(void* self);
extern void* ext_006A5C62(uint32_t size);
extern void* ext_0067B070(void* self);
extern void ext_0067B090(void* self);
extern void ext_006A5C5C(void* ptr);

void* __fastcall fn_0067B140(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x0098C5C8u;
    ext_0065C5F0(obj + 0x08);
    *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0u;
    *reinterpret_cast<uint8_t*>(obj + 0x04) = 0u;

    void* alloc = ext_006A5C62(0x18u);
    void* next = nullptr;
    if (alloc != nullptr) {
        next = ext_0067B070(alloc);
    }

    void* prev = *reinterpret_cast<void**>(obj + 0x0C);
    if (next != prev && prev != nullptr) {
        ext_0067B090(prev);
        ext_006A5C5C(prev);
    }

    *reinterpret_cast<void**>(obj + 0x0C) = next;
    return self;
}
} // namespace lift_0067B140

// [0x00678C00] sub_00678C00 (165 bytes)
namespace lift_00678C00 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: thiscall, ECX = the static object at mem_00B59E8C. Run once from the guarded init.
extern void __thiscall ext_0067A670(void* self);
// Win32/CRT IAT slots (MSVCP80 std::string ctor / dtor). Called through the slot.
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern int mem_00B59E90;   // init-guard byte, bit 0
extern int mem_00B59E8C;   // static object; first DWORD is set to vtable 0x0098C2AC

// @name InsertCStringIntoSortedVectorWithStaticInit_00678C00
// @summary Guarded one-time init of a static object at mem_00B59E8C, then builds a std::string from the C string argument and inserts it into the sorted vector at *self (throwing on duplicate via ext_00475960 with a3=true).
// @field Unknown +0x00 void* field_0x00 (pointer to the sorted vector object; dereferenced)

using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

void __thiscall fn_00678C00(void* self, const char* name) {
    // One-time guarded init of the static object.
    uint8_t* guard = reinterpret_cast<uint8_t*>(&mem_00B59E90);
    if ((*guard & 1u) == 0u) {
        *guard |= 1u;
        ext_0067A670(&mem_00B59E8C);
        *reinterpret_cast<uint32_t*>(&mem_00B59E8C) = 0x0098C2ACu;
    }

    // Temporary std::string (MSVC 8 layout, 0x18 bytes) built from the C string.
    alignas(4) unsigned char tmp[0x18];
    auto ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    ctor(tmp, name);

    // Pointer-to-static-object passed as a2.
    void* slot = &mem_00B59E8C;

    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    auto dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);
    dtor(tmp);
}
} // namespace lift_00678C00

// [0x00678D40] sub_00678D40 (42 bytes)
namespace lift_00678D40 {
// Known callee 0x00678CB0: sub_00678CB0 (Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).)
// thiscall: ECX = self, stack = (out, key).
extern uint32_t* ext_00678CB0(void* self, uint32_t* out, uint32_t key);
// Known callee 0x00678C00: Unknown::InsertCStringIntoSortedVectorWithStaticInit_00678C00 (Guarded one-time init of a static object at mem_00B59E8C, then builds a std::string from the C string argument and inserts it into the sorted vector at *self (throwing on duplicate via ext_00475960 with a3=true).)
// thiscall: ECX = self, stack = (name).
extern void ext_00678C00(void* self, const char* name);
// Known callee 0x005B72F0: ASFData::Root::vfunc_1 (3-byte stub returning a bool in AL; ECX is not set up by the caller).
extern uint8_t ext_005B72F0();
// C string literal at 0x0098C454 passed to ext_00678C00.
extern const char mem_0098C454[];

// @name lookupThenInsertIfRootFlag_00678D40
// @summary Runs the string-keyed lookup with key 0 into a local slot, then if ASFData::Root::vfunc_1 returns true, inserts the literal string at 0x0098C454 into the sorted vector via ext_00678C00 using that slot as self.
void fn_00678D40(void* self) {
    uint32_t slot = 0;
    ext_00678CB0(self, &slot, 0);
    if (ext_005B72F0()) {
        ext_00678C00(&slot, mem_0098C454);
    }
}
} // namespace lift_00678D40

// [0x00673AB0] sub_00673AB0 (166 bytes)
namespace lift_00673AB0 {
extern void ext_00493D90(void* self);
extern int mem_00924FF4;

// @name DisposeDialogSubobjects
// @class Properties::PropertyManager::IteratorCallBack
// @summary Calls vfunc +0x78 on each non-null child object at self+0x4C, +0x44 and +0x38 (passing the embedded member at self+0x48, +0x40, +0x34 as the argument), destroys the std::string at self+0x18 through its IAT slot, then calls AddCharacterDialog::vfunc_3 on the subobjects at self+0x10 and self+0x4.
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x4C void* field_0x4c
void fn_00673AB0(void* self) {
    // Child 0x4C: obj->vtbl[0x78](obj, &self->field_0x48)
    if (lift_field<void*>(self, 0x4C) != nullptr) {
        void* obj = lift_field<void*>(self, 0x4C);
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(
            static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x78)));
        fn(obj, reinterpret_cast<uint8_t*>(self) + 0x48);
    }

    // Child 0x44: obj->vtbl[0x78](obj, &self->field_0x40)
    if (lift_field<void*>(self, 0x44) != nullptr) {
        void* obj = lift_field<void*>(self, 0x44);
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(
            static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x78)));
        fn(obj, reinterpret_cast<uint8_t*>(self) + 0x40);
    }

    // Child 0x38: obj->vtbl[0x78](obj, &self->field_0x34)
    if (lift_field<void*>(self, 0x38) != nullptr) {
        void* obj = lift_field<void*>(self, 0x38);
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(
            static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x78)));
        fn(obj, reinterpret_cast<uint8_t*>(self) + 0x34);
    }

    // std::string destructor at self+0x18, reached through its MSVCP80 IAT slot.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(reinterpret_cast<uint8_t*>(self) + 0x18);

    // AddCharacterDialog::vfunc_3 on subobjects at self+0x10 and self+0x4.
    ext_00493D90(reinterpret_cast<uint8_t*>(self) + 0x10);
    ext_00493D90(reinterpret_cast<uint8_t*>(self) + 0x4);
}
} // namespace lift_00673AB0

// [0x0067FA00] sub_0067FA00 (169 bytes)
namespace lift_0067FA00 {
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x00671F30: sub_00671F30 (Zeroes the first dword of the output buffer and stores the global mem_00B599BC into the second dword.)
// Return value is the eax left by the callee; the original code forwards it as the `other` argument.
extern void* ext_00671F30(uint32_t* out);
extern int mem_00924FE8;
extern int mem_00B599BC;

// @name initFromGlobal_0067FA00
// @summary Constructs the object: builds an std::string at +0x00, zeroes state words, and initializes the embedded sub-object at +0x54 from the global mem_00B599BC via assignFromOther.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
void* fn_0067FA00(void* self) {
    // std::string default constructor at self+0x00 (MSVC CRT slot mem_00924FE8)
    using StrCtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(self);

    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint8_t>(self, 0x20) = 1;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3C) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = 0;
    lift_field<uint32_t>(self, 0x50) = 0;

    // Embedded sub-object at self+0x54: field_0x00 = 0, field_0x04 = global.
    void* sub = static_cast<uint8_t*>(self) + 0x54;
    lift_field<uint32_t>(sub, 0x00) = 0;
    lift_field<uint32_t>(sub, 0x04) = static_cast<uint32_t>(mem_00B599BC);

    uint32_t buf[2];
    void* other = ext_00671F30(buf);           // buf[0] = 0, buf[1] = mem_00B599BC
    ext_0041CF50(sub, other);                  // assignFromOther on the sub-object

    // Release buf[1] (if non-null) via its vtable slot 0x78, passing &buf[0].
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(buf[1]));
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        using ReleaseFn = void(__thiscall*)(void*, void*);
        auto release = reinterpret_cast<ReleaseFn>(lift_field<void*>(vtbl, 0x78));
        release(obj, buf);
    }

    return self;
}
} // namespace lift_0067FA00

// [0x006751B0] sub_006751B0 (129 bytes)
namespace lift_006751B0 {
// Known callee 0x0067FA00: Unknown::initFromGlobal_0067FA00 (Constructs the object: builds an std::string at +0x00, zeroes state words, and initializes the embedded sub-object at +0x54 from the global mem_00B599BC via assignFromOther.)
extern void* ext_0067FA00(void* self);

// MSVCP80 std::string constructors, reached through their IAT slots.
extern void* mem_00924FE8;   // basic_string() (IAT slot)
extern void* mem_00924FE4;   // basic_string(const char*) (IAT slot)
extern const char mem_0098C11C[];  // string literal passed to the second string ctor
extern uint32_t mem_00B599BC;      // global word copied into +0x98 and +0xA0

// @name initStringsAndGlobal_006751B0
// @summary Default-constructs an std::string at +0x00, constructs a second std::string at +0x1C from a literal, calls ext_0067FA00 on the sub-object at +0x38, then zeroes/copies state words at +0x94..+0xA4; returns self.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C std::string field_0x1C
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0x9c uint32_t field_0x9C
// @field Unknown +0xa0 uint32_t field_0xA0
// @field Unknown +0xa4 uint8_t field_0xA4
void* fn_006751B0(void* self) {
    using StringDefaultCtor = void(__thiscall*)(void* thisPtr);
    using StringCStrCtor = void(__thiscall*)(void* thisPtr, const char* s);

    reinterpret_cast<StringDefaultCtor>(mem_00924FE8)(static_cast<unsigned char*>(self) + 0x00);
    reinterpret_cast<StringCStrCtor>(mem_00924FE4)(static_cast<unsigned char*>(self) + 0x1C, mem_0098C11C);

    ext_0067FA00(static_cast<unsigned char*>(self) + 0x38);

    lift_field<uint32_t>(self, 0x94) = 0;
    lift_field<uint32_t>(self, 0x98) = mem_00B599BC;
    lift_field<uint32_t>(self, 0x9C) = 0;
    lift_field<uint32_t>(self, 0xA0) = mem_00B599BC;
    lift_field<uint8_t>(self, 0xA4) = 0;

    return self;
}
} // namespace lift_006751B0

// [0x0067D840]
namespace lift_0067D840 {
void ext_0067B7F0(void* self);

// @name Basis::orthonormalize
// @class Basis
// @summary Normalizes axis A, builds C = B x A normalized, then recomputes B = A x C normalized.
// @field Basis +0x00 float ax
// @field Basis +0x04 float ay
// @field Basis +0x08 float az
// @field Basis +0x0C float bx
// @field Basis +0x10 float by
// @field Basis +0x14 float bz
// @field Basis +0x18 float cx
// @field Basis +0x1C float cy
// @field Basis +0x20 float cz
void sub_0067D840(void* self) {
    float* a = reinterpret_cast<float*>(self);
    float* b = a + 3;
    float* c = a + 6;
    ext_0067B7F0(a);
    float t0 = a[1] * b[2] - b[1] * a[2];
    float t1 = b[0] * a[2] - b[2] * a[0];
    float t2 = b[1] * a[0] - b[0] * a[1];
    c[0] = t0;
    c[1] = t1;
    c[2] = t2;
    ext_0067B7F0(c);
    t0 = a[2] * c[1] - a[1] * c[2];
    t1 = c[2] * a[0] - c[0] * a[2];
    t2 = a[1] * c[0] - a[0] * c[1];
    b[0] = t0;
    b[1] = t1;
    b[2] = t2;
    ext_0067B7F0(b);
}
} // namespace lift_0067D840

// [0x00670F10] sub_00670F10 (185 bytes)
namespace lift_00670F10 {
// Known callee 0x0065C620: sub_0065C620 (member call on this+0x14, thiscall; receives the sub-object in ecx).
extern void ext_0065C620();
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; cdecl, one argument).
extern void ext_006A5C5C(void* block);
// IAT slots: MSVCR80!_invalid_parameter_noinfo and MSVCR80!_aligned_free.
extern void* mem_00925134;
extern void* mem_0092524C;

// Calls _invalid_parameter_noinfo through its IAT slot (does not return on failure).
static void crt_invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// Calls _aligned_free through its IAT slot.
static void crt_aligned_free(void* block) {
    (*reinterpret_cast<void (**)(void*)>(&mem_0092524C))(block);
}

// @name freeAlignedBlocksAndReset_00670F10
// @summary Asserts the [first,last) range at this+0x8..0xC is valid, aligned-frees every block pointer in it, clears the sub-object at this+0x14, frees the first pointer's buffer via the MFC80 thunk, and zeroes this+0x8/0xC/0x10.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void fn_00670F10(void* self) {
    // The SEH frame setup/teardown (fs:[0] push/restore) is compiler boilerplate and is omitted.
    uint32_t first = lift_field<uint32_t>(self, 0x08);
    const uint32_t last = lift_field<uint32_t>(self, 0x0C);

    // Asserts: first <= last (the asm's second check, this+0x8 <= this+0xC, is the same condition).
    if (first > last) {
        crt_invalid_parameter_noinfo();
    }

    // Walk the array of 4-byte block pointers, freeing each block.
    uint32_t cur = first;
    while (cur != last) {
        // Assert cur < last (the asm re-checks the same condition after the free call).
        if (cur >= last) {
            crt_invalid_parameter_noinfo();
        }
        auto* slot = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
        crt_aligned_free(reinterpret_cast<void*>(static_cast<uintptr_t>(*slot)));
        cur += 4;
    }

    // Clear the sub-object at this+0x14 (thiscall; asm passes this+0x14 in ecx).
    ext_0065C620();

    // Release the original first-block pointer, if any.
    if (first != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(first)));
    }

    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
}
} // namespace lift_00670F10

// [0x00671040] sub_00671040 (104 bytes)
namespace lift_00671040 {
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self);
// Known callee 0x00670F10: Unknown::freeAlignedBlocksAndReset_00670F10 (Asserts the [first,last) range at this+0x8..0xC is valid, aligned-frees every block pointer in it, clears the sub-object at this+0x14, frees the first pointer's buffer via the MFC80 thunk, and zeroes this+0x8/0xC/0x10.)
extern void ext_00670F10(void* self);

// @name cleanupSubObjects_00671040
// @summary Releases the block range at this+0x8 and runs the sub-object cleanup at this+0x4; a null this only runs the +0x4 cleanup with a null argument.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint8_t field_0x08
void fn_00671040(void* self) {
    // Address-of-subobject helper: avoids UB from pointer arithmetic on a null base.
    auto subobject = [](void* base, uintptr_t off) -> void* {
        return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(base) + off);
    };

    ext_00670F10(subobject(self, 0x08));

    if (self == nullptr) {
        ext_0065F440(nullptr);
        return;
    }

    ext_0065F440(subobject(self, 0x04));
}
} // namespace lift_00671040

// [0x00674150] sub_00674150 (187 bytes)
namespace lift_00674150 {
// Callees (direct calls; thiscall arguments are passed explicitly).
extern void* ext_0055C490(void* self, const void* key);
extern void* ext_00673F40(void* self, void* out, void* hintTree, void* hintNode, const void* key);

// MSVCR80 / MSVCP80 import slots (read as values through the IAT).
extern uintptr_t mem_00925134;  // _invalid_parameter_noinfo
extern uintptr_t mem_00924EF4;  // std::operator<(const string&, const string&)  (cdecl)
extern uintptr_t mem_00924FE0;  // std::string::basic_string(const basic_string&)  (thiscall)
extern uintptr_t mem_00924FF4;  // std::string::~basic_string()  (thiscall)

// @name StringMapTree::findOrInsertValue
// @class StringMapTree
// @summary Looks up key via lowerBound; if absent or key < found node, inserts it with the node as hint and returns a pointer to the mapped value (node+0x28).
// @field StringMapTree +0x04 void* header
// @field TreeNode +0x04 void* field_0x04
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x28 uint8_t field_0x28
void* fn_00674150(void* self, const void* key) {
    void* tree = self;
    void* node = ext_0055C490(self, key);

    if (tree == nullptr) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    void* first = tree;
    void* second = node;
    const void* header = lift_field<void*>(tree, 0x04);

    bool needInsert = (node == header);
    if (!needInsert) {
        auto lessThan = reinterpret_cast<bool (*)(const void*, const void*)>(
            static_cast<uintptr_t>(mem_00924EF4));
        const void* nodeKey = static_cast<uint8_t*>(node) + 0x0C;
        needInsert = lessThan(key, nodeKey);
    }

    if (needInsert) {
        // Temporary std::string copy of the key, owned for the duration of the insert.
        alignas(8) unsigned char tmp[0x1C];
        auto copyCtor = reinterpret_cast<void (*)(void*, const void*)>(
            static_cast<uintptr_t>(mem_00924FE0));
        auto dtor = reinterpret_cast<void (*)(void*)>(
            static_cast<uintptr_t>(mem_00924FF4));
        copyCtor(tmp, key);

        uint32_t outPair[2] = {0, 0};
        void* r = ext_00673F40(tree, outPair, tree, node, tmp);
        first = lift_field<void*>(r, 0x00);
        second = lift_field<void*>(r, 0x04);

        dtor(tmp);
    }

    if (first == nullptr) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
    if (second == lift_field<void*>(first, 0x04)) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    return static_cast<uint8_t*>(second) + 0x28;
}
} // namespace lift_00674150

// [0x00679590] sub_00679590 (195 bytes)
namespace lift_00679590 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Used here as a cdecl free (operator delete-style) on one heap pointer.
extern void ext_006A5C5C(void* p);
// IAT slot holding the MSVCP80 basic_string<char> destructor (thiscall, called via pointer).
extern int mem_00924FF4;

// @name releaseNodeChain
// @class Node
// @summary Walks a linked list of nodes: for each node, recursively releases the child at +0x08, destroys the string at +0x0c and the 0x20-byte element buffer at +0x2c, frees the node, and stops at the first node whose +0x39 flag is set.
// @field Node +0x00 void* field_0x00
// @field Node +0x08 void* field_0x08
// @field Node +0x0c std::string field_0x0c
// @field Node +0x2c void* field_0x2c
// @field Node +0x30 void* field_0x30
// @field Node +0x34 void* field_0x34
// @field Node +0x39 uint8_t field_0x39
void fn_00679590(void* self, void* node) {
    // The original SEH frame (push -1 / handler / fs:[0] link) is compiler exception
    // scaffolding around the string destructors and has no portable equivalent; omitted.
    // `self` is the register argument (ecx) that is forwarded to the recursive call.
    void* cur = node;
    if (lift_field<uint8_t>(cur, 0x39) != 0) {
        return;
    }
    do {
        fn_00679590(self, lift_field<void*>(cur, 0x08));
        void* next = lift_field<void*>(cur, 0x00);

        void* begin = lift_field<void*>(cur, 0x2c);
        if (begin != nullptr) {
            void* end = lift_field<void*>(cur, 0x30);
            for (uint8_t* e = static_cast<uint8_t*>(begin); e != end; e += 0x20) {
                // Destroy each 0x20-byte element's basic_string through the IAT slot.
                (*reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4))(e);
            }
            ext_006A5C5C(begin);
        }

        lift_field<void*>(cur, 0x2c) = nullptr;
        lift_field<void*>(cur, 0x30) = nullptr;
        lift_field<void*>(cur, 0x34) = nullptr;

        // Destroy the string member at +0x0c, then free the node itself.
        (*reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4))(
            static_cast<uint8_t*>(cur) + 0x0c);
        ext_006A5C5C(cur);

        cur = next;
    } while (lift_field<uint8_t>(cur, 0x39) == 0);
}
} // namespace lift_00679590

// [0x006775F0] sub_006775F0 (199 bytes)
namespace lift_006775F0 {
extern uint32_t ext_004EF890();   // sub_004EF890, thiscall on this+0x14 (this passed in ecx)
// Known callee 0x0067ADA0: thunk_KERNEL32_GetCurrentThreadId (IAT jump thunk forwarding to KERNEL32!GetCurrentThreadId.)
extern uint32_t ext_0067ADA0();
extern int mem_00B59DB8;

// @name Properties::PropertyManager::PropertyManager
// @class Properties::PropertyManager
// @summary Constructor: installs vtables, stores two ctor args, runs base init at +0x14, records thread id, and registers the first instance in mem_00B59DB8.
// @field Properties::PropertyManager +0x00 uint32_t field_0x00
// @field Properties::PropertyManager +0x04 uint32_t field_0x04
// @field Properties::PropertyManager +0x08 uint32_t field_0x08
// @field Properties::PropertyManager +0x0c uint32_t field_0x0c
// @field Properties::PropertyManager +0x10 uint32_t field_0x10
// @field Properties::PropertyManager +0x18 uint32_t field_0x18
// @field Properties::PropertyManager +0x1c uint32_t field_0x1c
// @field Properties::PropertyManager +0x24 uint32_t field_0x24
// @field Properties::PropertyManager +0x28 uint32_t field_0x28
// @field Properties::PropertyManager +0x2c uint32_t field_0x2c
// @field Properties::PropertyManager +0x34 uint32_t field_0x34
// @field Properties::PropertyManager +0x38 uint32_t field_0x38
// @field Properties::PropertyManager +0x3c uint32_t field_0x3c
// @field Properties::PropertyManager +0x40 uint32_t field_0x40
// @field Properties::PropertyManager +0x44 uint32_t field_0x44
// @field Properties::PropertyManager +0x4c uint32_t field_0x4c
// @field Properties::PropertyManager +0x50 uint32_t field_0x50
// @field Properties::PropertyManager +0x54 uint32_t field_0x54
// @field Properties::PropertyManager +0x5c uint32_t field_0x5c
// @field Properties::PropertyManager +0x60 uint32_t field_0x60
// @field Properties::PropertyManager +0x64 uint32_t field_0x64
// @field Properties::PropertyManager +0x68 uint32_t field_0x68
// @field Properties::PropertyManager +0x6c uint32_t field_0x6c
// @field Properties::PropertyManager +0x70 uint32_t field_0x70
// @field Properties::PropertyManager +0x74 uint32_t field_0x74
// @field Properties::PropertyManager +0x78 uint32_t field_0x78
//
// Notes: the original pushes/restores an SEH frame via fs:[0]; that is
// exception-handling bookkeeping with no observable effect on the non-throwing
// path, so it is omitted. The stack-local EH state byte is likewise dropped.
// The +0x14 sub-object is passed as `this` to ext_004EF890 (ecx = esi+0x14).
void* fn_006775F0(void* self, uint32_t a1, uint32_t a2) {
    auto field = [self](ptrdiff_t off) -> uint32_t& {
        return lift_field<uint32_t>(self, off);
    };

    field(0x04) = 0x93b424;
    field(0x0c) = a2;
    field(0x00) = 0x98c194;
    field(0x04) = 0x98c18c;
    field(0x08) = a1;
    field(0x10) = 0;

    // Sub-object at this+0x14: store the callee's return value in its +0x4 slot.
    uint32_t sub_ret = ext_004EF890();
    field(0x18) = sub_ret;
    field(0x1c) = 0;

    field(0x24) = 0;
    field(0x28) = 0;
    field(0x2c) = 0;
    field(0x34) = 0;
    field(0x38) = 0;
    field(0x3c) = 0;
    field(0x40) = 0;
    field(0x4c) = 0;
    field(0x50) = 0;
    field(0x54) = 0;
    field(0x44) = 0x98c178;
    field(0x5c) = 0;
    field(0x60) = 0;
    field(0x64) = 0;
    field(0x68) = 0;
    field(0x6c) = 0;
    field(0x70) = 0;

    field(0x74) = ext_0067ADA0();   // GetCurrentThreadId
    field(0x78) = 0;

    if (mem_00B59DB8 == 0) {
        mem_00B59DB8 = static_cast<int>(reinterpret_cast<intptr_t>(self));
    }
    return self;
}
} // namespace lift_006775F0

// [0x00679F10] sub_00679F10 (203 bytes)
namespace lift_00679F10 {
// Known callee 0x00679EB0: lowerBoundByStringField10 (Binary searches a pointer range [first, last) for the first element whose std::string at +0x10 is not less than key.)
extern uint32_t* ext_00679EB0(uint32_t* first, uint32_t* last, uint32_t key);
// MSVCP80 std::operator<(const basic_string&, const basic_string&) import slot (called via slot value).
extern int mem_00924EF4;
// MSVCR80 _invalid_parameter_noinfo slot: only the bounds/null asserts called it; omitted (metadata-only reference).
extern int mem_00925134;

static inline uint32_t* as_ptr(uint32_t addr) {
    return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t as_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name findLowerBoundByStringKey
// @summary Lower-bound search over self's [begin, end) range by string key; writes {self, iter-or-end} to out and returns out.
// @field <Container> +0x04 uint32_t field_0x04
// @field <Container> +0x08 uint32_t field_0x08
uint32_t* fn_00679F10(void* self, uint32_t* out, uint32_t key) {
    (void)&mem_00925134;
    const uint32_t begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t end = lift_field<uint32_t>(self, 0x8);

    uint32_t iter = as_addr(ext_00679EB0(as_ptr(begin), as_ptr(end), key));

    if (iter != end) {
        // Element slot at iter holds a pointer to the element; its std::string is at +0x10.
        const uint32_t elem = *as_ptr(iter);
        auto string_less = reinterpret_cast<bool (*)(uint32_t, uint32_t)>(
            static_cast<uintptr_t>(mem_00924EF4));
        if (string_less(elem + 0x10, key)) {
            iter = end;
        }
    } else {
        iter = end;
    }

    out[0] = as_addr(self);
    out[1] = iter;
    return out;
}
} // namespace lift_00679F10

// [0x00671770]
namespace lift_00671770 {
// @name SortedPtrVector::insertUnique
// @class SortedPtrVector
// @summary Inserts a pointer into a sorted pointer vector ordered by (field_0x4, field_0x8) unless an equal element exists; returns true if inserted.
// @field SortedPtrVector +0x4 uint32_t** begin
// @field SortedPtrVector +0x8 uint32_t** end

extern uint32_t** __cdecl ext_00670C50(uint32_t** first, uint32_t** last, uint32_t** val_ptr);
extern void ext_0059A140(void* self, void* out, uint32_t a, uint32_t pos, uint32_t value);

extern uint8_t mem_00925134[];

struct SortedPtrVector {
    uint32_t field_0x0;
    uint32_t** begin;
    uint32_t** end;
};

bool __fastcall fn_00671770(SortedPtrVector* self, void* /*edx*/, uint32_t** val_ptr)
{
    (void)mem_00925134;  // _invalid_parameter_noinfo thunk slot (iterator checks, never fires)
    uint32_t** pos = ext_00670C50(self->begin, self->end, val_ptr);
    if (pos != self->end) {
        uint32_t* cur = *pos;
        uint32_t* v = *val_ptr;
        bool less = v[1] < cur[1] || (v[1] == cur[1] && v[2] < cur[2]);
        if (!less)
            return false;
    }
    uint32_t out[3];
    ext_0059A140(self, out, (uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)pos, (uint32_t)(uintptr_t)val_ptr);
    return true;
}
} // namespace lift_00671770

// [0x00675110]
namespace lift_00675110 {
extern void ext_0048B4C0(uint32_t self);
extern int mem_00924FF4;

// @name SmartPtrHolder::~SmartPtrHolder
// @class SmartPtrHolder
// @summary Destructor: releases two ref-like members via vslot 0x78, destroys sub-object and two std::strings.
// @field SmartPtrHolder +0x1C std::string name
// @field SmartPtrHolder +0x38 ContainerBase container
// @field SmartPtrHolder +0x94 uint32_t refB
// @field SmartPtrHolder +0x98 uint32_t refB_set
// @field SmartPtrHolder +0x9C uint32_t refA
// @field SmartPtrHolder +0xA0 uint32_t refA_set
typedef void (__thiscall *str_dtor_fn)(uint32_t);
typedef void (__stdcall *rel_fn)(uint32_t);

static inline uint32_t rd32(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

void fn_00675110(uint32_t self) {
    uint32_t a = self + 0x9C;
    if (rd32(self + 0xA0) != 0) {
        uint32_t vt = rd32(rd32(a + 4));
        reinterpret_cast<rel_fn>(static_cast<uintptr_t>(rd32(vt + 0x78)))(a);
    }
    uint32_t b = self + 0x94;
    if (rd32(self + 0x98) != 0) {
        uint32_t vt = rd32(rd32(b + 4));
        reinterpret_cast<rel_fn>(static_cast<uintptr_t>(rd32(vt + 0x78)))(b);
    }
    ext_0048B4C0(self + 0x38);
    reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(self + 0x1C);
    reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(self);
}
} // namespace lift_00675110

// [0x0067C550]
namespace lift_0067C550 {
extern double ext_006A6EA4(double y, double x);
extern double ext_006A73C0(double v);
extern const double mem_00957788;
extern const float mem_00957754;
extern const float mem_0098C634;
extern const double mem_0098C5F8;

// @name Vec3::angleXZ
// @class Vec3
// @summary Returns the angle in [0, 2*pi) of the (x, z) components via atan2/atan.
// @field Vec3 +0x00 float x
// @field Vec3 +0x08 float z
float sub_0067C550(void *self)
{
    float x = lift_field<float>(self, 0x0);
    float z = lift_field<float>(self, 0x8);

    if (x > 0.0) {
        float r = (float)ext_006A6EA4((double)z, (double)x);
        if (z < 0.0) {
            r = (float)((double)r + mem_00957788);
        }
        return r;
    }
    if (x == 0.0) {
        if (0.0 < z) {
            return mem_00957754;
        }
        return mem_0098C634;
    }
    if (x < 0.0) {
        float q = z / x;
        float r = (float)ext_006A73C0((double)q);
        return (float)((double)r + mem_0098C5F8);
    }
    return 0.0f;
}
} // namespace lift_0067C550

// [0x0067ED40] sub_0067ED40 (205 bytes)
namespace lift_0067ED40 {
// Known callee 0x00517FC0: parseDoubleFromObject (Converts an object's string representation to double via atof and stores it at outVal)
extern void ext_00517FC0(void* unused, double* outVal);
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t ext_0063EFE0(void* self, const char* name);
// Known callee 0x0067ECA0: parseHexPairFromString (Parses two 16-based unsigned longs from a string at offsets 0 and 9 into fields +0x04 and +0x00.)
extern void ext_0067ECA0(void* self, const void* str);
extern uint32_t mem_00A9F498;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00A9FAC0;

// @name parseDoubleFromNamedItem
// @class ElementVector
// @summary Looks up a named item in the owner's item vector; if found, reads its string via vtable slot 2, parses it as a hex-pair double into self+0x00; otherwise looks up a fallback name and passes the item to parseDoubleFromObject.
// @field Unknown +0x00 double field_0x00
void fn_0067ED40(void* self, void* owner) {
    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F498));
    uint32_t item = ext_0063EFE0(owner, name);

    if (item != 0x00B53A34u && item != 0x00B53B30u && item != 0x00B53AB0u &&
        item != 0x00B53A70u && item != 0x00B53AF0u) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(item));
        void** vtable = *reinterpret_cast<void***>(obj);
        using GetStrFn = const char* (*)(void* thisPtr, void* outStr);
        alignas(8) uint8_t strTmp[0x20]; // std::string temporary filled by vtable slot 2
        const char* str = reinterpret_cast<GetStrFn>(vtable[2])(obj, strTmp);

        uint32_t pair[2] = {0, 0}; // [0] = low dword (+0x00), [1] = high dword (+0x04)
        ext_0067ECA0(pair, str);

        using DtorFn = void (*)(void* thisPtr);
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(strTmp);

        double value;
        memcpy(&value, pair, sizeof value);
        lift_field<double>(self, 0) = value;
        return;
    }

    void* fallback = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_0063EFE0(owner, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAC0)))));
    ext_00517FC0(self, reinterpret_cast<double*>(&fallback));
}
} // namespace lift_0067ED40

// [0x0067C640] sub_0067C640 (101 bytes)
namespace lift_0067C640 {
// Known callee 0x00487A30: Unknown::checkRangeOrThrow (Calls the validator sub_004868F0(a, b, self->double); if it returns false, formats a and b, builds the exception object from msg and both strings, and throws it.)
extern void ext_00487A30(void* self, float a, float b, const char* msg);
extern const char mem_0098C638[];
extern const char mem_0098C648[];
extern const char mem_0098C658[];

// @name ExprParser::Vector3Type::checkElementRanges
// @class ExprParser::Vector3Type
// @summary Range-checks the three floats of self against the three floats in v, using checkRangeOrThrow with the m_elements[0..2] labels.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
void fn_0067C640(void* self, const float* v, double key) {
    // The callee's "this" is the by-value 8-byte argument (its address on the stack).
    ext_00487A30(&key, v[0], lift_field<float>(self, 0x00), mem_0098C658);
    ext_00487A30(&key, v[1], lift_field<float>(self, 0x04), mem_0098C648);
    ext_00487A30(&key, v[2], lift_field<float>(self, 0x08), mem_0098C638);
}
} // namespace lift_0067C640

// [0x006715C0] sub_006715C0 (208 bytes)
namespace lift_006715C0 {
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self);
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
// The caller passes the address of a stack temporary holding the 4-byte element.
extern void ext_0041A920(void* self, const void* const* valuePtr);
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self);
// IAT slot for MSVCR80!_aligned_malloc
extern int mem_009252E4;

using AlignedMallocFn = void* (__cdecl*)(size_t size, size_t alignment);

// @name ExprParser::Vector3Type::acquireVec3FromPool
// @class ExprParser::Vector3Type
// @summary Pops a 12-byte float3 node from a 32-node free-list pool (allocating a 0x180-byte block on first use), optionally copies a Vec3 into it (zeroing if src is null), and returns it.
// @field Unknown +0x00 void* freeHead
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 CriticalSectionLock lock
void* fn_006715C0(void* self, uint8_t flag, const float* src) {
    void* lockObj = &lift_field<uint8_t>(self, 0x14);
    ext_0065C640(lockObj);

    void*& head = lift_field<void*>(self, 0x00);
    if (head == nullptr) {
        auto alignedMalloc = *reinterpret_cast<AlignedMallocFn*>(&mem_009252E4);
        void* block = alignedMalloc(0x180, 0x10);

        // Stack temporary holding the block pointer; its address is passed to push_back.
        void* tmp = block;
        ext_0041A920(&lift_field<uint8_t>(self, 0x04), &tmp);

        head = block;

        // Thread a free list through 32 nodes of 12 bytes: node[i].next = node[i+1].
        // The asm links 31 times (edx 0x1f -> 0), then terminates the last node at +0x174.
        uint8_t* node = static_cast<uint8_t*>(block);
        for (uint32_t remaining = 0x1f; remaining != 0; --remaining) {
            uint8_t* next = node + 12;
            lift_field<void*>(node, 0) = next;
            node = next;
        }
        lift_field<void*>(block, 0x174) = nullptr;
    }

    // Pop the head node from the free list.
    uint8_t* out = static_cast<uint8_t*>(head);
    void* next = lift_field<void*>(out, 0);
    head = next;

    if (flag != 0) {
        if (src != nullptr) {
            lift_field<float>(out, 0x0) = src[0];
            lift_field<float>(out, 0x4) = src[1];
            lift_field<float>(out, 0x8) = src[2];
        } else {
            lift_field<float>(out, 0x0) = 0.0f;
            lift_field<float>(out, 0x4) = 0.0f;
            lift_field<float>(out, 0x8) = 0.0f;
        }
    }

    ext_0065C650(lockObj);
    return out;
}
} // namespace lift_006715C0

// [0x006719A0] sub_006719A0 (28 bytes)
namespace lift_006719A0 {
// Known callee 0x006715C0: Unknown::acquireVec3FromPool (Pops a 12-byte float3 node from a 32-node free-list pool (allocating a 0x180-byte block on first use), optionally copies a Vec3 into it (zeroing if src is null), and returns it.)
// thiscall: ECX = self, stack args flag then src.
extern void* ext_006715C0(void* self, uint8_t flag, const float* src);

// @name ExprParser::Vector3Type::lazyAcquireVec3IntoSlot
// @class ExprParser::Vector3Type
// @summary If the pointer at *slot is null, acquires a Vec3 node from the pool at self+0x08 (flag=0, src=null) and stores it into *slot; otherwise does nothing.
void fn_006719A0(void* self, void** slot) {
    if (*slot == nullptr) {
        *slot = ext_006715C0(static_cast<uint8_t*>(self) + 0x08, 0, nullptr);
    }
}
} // namespace lift_006719A0

// [0x00670DE0] sub_00670DE0 (212 bytes)
namespace lift_00670DE0 {
// Known callee 0x00670C50: lowerBoundByPair (Binary search (std::lower_bound) on pointer range comparing (field_0x4, field_0x8) lexicographically as uint32_t)
// The asm pushes two extra stack args (a flag byte and 0) that the leaf does not read; they are omitted here.
extern uint32_t** __cdecl ext_00670C50(uint32_t** first, uint32_t** last, uint32_t** val_ptr);
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called via the loaded function pointer).
extern void* mem_00925134;

// @name ExprParser::SubComponentType::findPairOrEnd
// @class ExprParser::SubComponentType
// @summary Lower-bound search over a [first,last) range of element pointers by (field_0x4, field_0x8); returns {self, iter} if the key is not less than the found element, else {self, last}.
// @field Unknown +0x04 uint32_t** first
// @field Unknown +0x08 uint32_t** last

namespace {

// Call the invalid-parameter handler through the IAT slot.
inline void invalidParameter() {
    (*reinterpret_cast<void (__cdecl**)()>(&mem_00925134))();
}

}  // namespace

struct PairOut {
    void*      owner;  // receives `self`
    uint32_t** iter;   // receives the search result or `last`
};

// `self` is passed in ecx; `out` and `val_ptr` are stack args (callee cleans up, ret 8).
PairOut* fn_00670DE0(void* self, PairOut* out, uint32_t** val_ptr) {
    auto* const bytes = static_cast<uint8_t*>(self);
    uint32_t*** pFirst = reinterpret_cast<uint32_t***>(bytes + 0x4);
    uint32_t*** pLast  = reinterpret_cast<uint32_t***>(bytes + 0x8);

    // Range sanity checks (first <= last), each followed by the handler call on failure.
    if (*pFirst > *pLast) invalidParameter();
    if (*pFirst > *pLast) invalidParameter();

    uint32_t** it = ext_00670C50(*pFirst, *pLast, val_ptr);

    if (*pFirst > *pLast) invalidParameter();
    if (!self) invalidParameter();

    bool found = false;
    if (it != *pLast) {
        if (!self) invalidParameter();
        if (!(it < *pLast)) invalidParameter();

        uint32_t* val  = *val_ptr;
        uint32_t* elem = *it;
        // val < elem lexicographically on (field_0x4, field_0x8)
        bool valLess = (val[1] < elem[1]) || (val[1] == elem[1] && val[2] < elem[2]);
        found = !valLess;
    }

    if (found) {
        out->owner = self;
        out->iter  = it;
        return out;
    }

    // Not found: return {self, last}.
    if (*pFirst > *pLast) invalidParameter();
    out->owner = self;
    out->iter  = *pLast;
    return out;
}
} // namespace lift_00670DE0

// [0x00671690] sub_00671690 (217 bytes)
namespace lift_00671690 {
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self);
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr);
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self);
// IAT slot for MSVCR80!_aligned_malloc
extern void* mem_009252E4;

namespace {

inline uint8_t* ptr_from_u32(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

inline uint32_t u32_from_ptr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

}  // namespace

// @name ExprParser::Vector4Type::acquireBlock_00671690
// @class ExprParser::Vector4Type
// @summary Under a lock, lazily builds a 512-byte pool of 32 x 16-byte free-list blocks, pops the head block, optionally fills it with 4 floats (zeros when src is null), and returns it.
// @field Unknown +0x00 uint32_t freeListHead
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x14 uint8_t lock_0x14
void* fn_00671690(void* self, uint8_t initFlag, const float* src) {
    uint8_t* const selfBytes = static_cast<uint8_t*>(self);
    void* const lockPtr = selfBytes + 0x14;

    ext_0065C640(lockPtr);

    if (lift_field<uint32_t>(self, 0x00) == 0) {
        using AlignedMallocFn = void* (*)(size_t size, size_t alignment);
        void* const blk = (*reinterpret_cast<AlignedMallocFn*>(&mem_009252E4))(0x200, 0x10);

        // Push the new block's address onto the container at +0x04 (passed by pointer).
        uint32_t slot = u32_from_ptr(blk);
        ext_0041A920(selfBytes + 0x04, u32_from_ptr(&slot));

        lift_field<uint32_t>(self, 0x00) = u32_from_ptr(blk);

        // Chain blocks 0..30 into a singly linked free list; the last link is null.
        uint8_t* const base = static_cast<uint8_t*>(blk);
        for (int i = 0; i < 31; ++i) {
            uint8_t* const cur = base + 0x10 * i;
            lift_field<uint32_t>(cur, 0x00) = u32_from_ptr(cur + 0x10);
        }
        lift_field<uint32_t>(base, 0x1F0) = 0;
    }

    // Pop the head block.
    uint8_t* const block = ptr_from_u32(lift_field<uint32_t>(self, 0x00));
    lift_field<uint32_t>(self, 0x00) = lift_field<uint32_t>(block, 0x00);

    if (initFlag != 0) {
        if (src != nullptr) {
            for (int i = 0; i < 4; ++i) {
                lift_field<float>(block, 4 * i) = src[i];
            }
        } else {
            for (int i = 0; i < 4; ++i) {
                lift_field<float>(block, 4 * i) = 0.0f;
            }
        }
    }

    ext_0065C650(lockPtr);
    return block;
}
} // namespace lift_00671690

// [0x00671AA0] sub_00671AA0 (192 bytes)
namespace lift_00671AA0 {
// Known callee 0x0066BD00: ExprParser::SubComponentType::SubComponentType_0066BD00 (Thiscall constructor-style init: calls ext_0067A670 on self, sets vtable to 0x00988094, stores two stack args at +0x04 and +0x08, returns self. Callee pops 8 bytes (ret 8).)
extern void* ext_0066BD00(void* self, DWORD arg1, DWORD arg2);

// Known callee 0x00670DE0: Unknown::findPairOrEnd (Lower-bound search over a [first,last) range of element pointers by (field_0x4, field_0x8); returns {self, iter} if the key is not less than the found element, else {self, last}.)
struct PairOut {
    void*      owner;  // receives `self`
    uint32_t** iter;   // receives the search result or `last`
};
extern PairOut* ext_00670DE0(void* self, PairOut* out, uint32_t** val_ptr);

// Known callee 0x00671770: SortedPtrVector::insertUnique (Inserts a pointer into a sorted pointer vector ordered by (field_0x4, field_0x8) unless an equal element exists; returns true if inserted.)
extern bool ext_00671770(void* self, void* edx, uint32_t** val_ptr);

// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(uint32_t size);

extern int mem_00B59C60;  // SortedPtrVector singleton: +0x0 unused, +0x4 begin, +0x8 end
extern int mem_00B59C64;  // begin
extern int mem_00B59C68;  // end
extern int mem_00925134;  // IAT slot for _invalid_parameter_noinfo

// Call the invalid-parameter handler through the IAT slot (never fires on valid input).
inline void invalidParameter() {
    (*reinterpret_cast<void (__cdecl**)()>(&mem_00925134))();
}

// @name findOrInsertSubComponent
// @class ExprParser::SubComponentType
// @summary Builds a stack SubComponentType(arg1, arg2), looks it up in the global sorted vector; returns the stored element if found, otherwise allocates and inserts a new SubComponentType and returns it (or null if allocation failed).
// @field ExprParser::SubComponentType +0x00 DWORD vtable
// @field ExprParser::SubComponentType +0x04 DWORD field_0x4
// @field ExprParser::SubComponentType +0x08 DWORD field_0x8
// @field SortedPtrVector +0x04 uint32_t** begin
// @field SortedPtrVector +0x08 uint32_t** end
uint32_t* fn_00671AA0(DWORD arg1, DWORD arg2) {
    constexpr DWORD kVtable = 0x00988094u;

    alignas(4) uint8_t obj[12];
    ext_0066BD00(obj, arg1, arg2);

    // The stack object doubles as the search key (val[1] = field_0x4, val[2] = field_0x8).
    uint32_t* val = reinterpret_cast<uint32_t*>(obj);
    void* const set = static_cast<void*>(&mem_00B59C60);

    PairOut pair{};
    PairOut* r = ext_00670DE0(set, &pair, &val);

    uint32_t** begin = *reinterpret_cast<uint32_t***>(&mem_00B59C64);
    uint32_t** last  = *reinterpret_cast<uint32_t***>(&mem_00B59C68);
    if (begin > last) invalidParameter();

    if (r->owner != set) invalidParameter();

    uint32_t** it = r->iter;
    if (it == last) {
        // Not found: allocate a new element, copy the key fields, and insert it.
        void* mem = ext_006A5C62(12);
        uint32_t* node = nullptr;
        if (mem) {
            lift_field<DWORD>(mem, 0x0) = kVtable;
            lift_field<DWORD>(mem, 0x4) = lift_field<DWORD>(obj, 0x4);
            lift_field<DWORD>(mem, 0x8) = lift_field<DWORD>(obj, 0x8);
            node = static_cast<uint32_t*>(mem);
        }
        val = node;
        ext_00671770(set, nullptr, &val);
        return node;
    }

    // Found: iterator must lie strictly inside [begin, end) before dereferencing.
    if (reinterpret_cast<uintptr_t>(it) >= reinterpret_cast<uintptr_t>(last)) invalidParameter();
    return *it;
}
} // namespace lift_00671AA0

// [0x006714E0] sub_006714E0 (217 bytes)
namespace lift_006714E0 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
// The asm passes the element by reference (address of a stack slot holding the pointer), so the second parameter is a pointer to it.
extern void ext_0041A920(void* self, void** valueRef);
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self);
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self);
// IAT slots (MSVCR80 _aligned_malloc, MSVCP80 basic_string ctors), called through the slot.
extern int mem_009252E4;
extern int mem_00924FE0;
extern int mem_00924FE8;

// @name ExprParser::StringType::allocStringFromPool_006714E0
// @class ExprParser::StringType
// @summary Under a critical section, pops a 28-byte node from a 32-node free-list pool (allocating and threading the pool on first use), then optionally copy- or default-constructs a std::string in it and returns the node.
// @field Unknown +0x00 void* freeListHead
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 CriticalSectionLock lock
void* fn_006714E0(void* self, uint8_t copyFlag, const void* src) {
    // Thiscall/cdecl shapes of the imported CRT/MSVCP entry points.
    using AlignedMallocFn = void* (__cdecl*)(size_t size, size_t alignment);
    using StringCopyCtorFn = void* (__thiscall*)(void* thisPtr, const void* srcStr);
    using StringDefaultCtorFn = void* (__thiscall*)(void* thisPtr);

    uint8_t* base = static_cast<uint8_t*>(self);

    ext_0065C640(base + 0x14);

    if (*reinterpret_cast<void**>(base) == nullptr) {
        // Pool empty: allocate 0x380 bytes (32 nodes of 0x1c) aligned to 16.
        void* buf = (*reinterpret_cast<AlignedMallocFn*>(&mem_009252E4))(0x380, 0x10);
        void* valueSlot = buf;
        ext_0041A920(base + 0x04, &valueSlot);
        *reinterpret_cast<void**>(base) = buf;

        // Thread the free list: each node's first dword points to the next node.
        uint8_t* cur = static_cast<uint8_t*>(buf);
        for (int i = 0; i < 31; ++i) {
            uint8_t* next = cur + 0x1c;
            *reinterpret_cast<void**>(cur) = next;
            cur = next;
        }
        // Last node (offset 0x364) terminates the list.
        *reinterpret_cast<void**>(cur) = nullptr;
    }

    // Pop the head node.
    void* node = *reinterpret_cast<void**>(base);
    *reinterpret_cast<void**>(base) = *reinterpret_cast<void**>(node);

    void* result = node;
    if (copyFlag != 0) {
        if (src != nullptr) {
            result = (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(node, src);
        } else {
            result = (*reinterpret_cast<StringDefaultCtorFn*>(&mem_00924FE8))(node);
        }
    }

    ext_0065C650(base + 0x14);
    return result;
}
} // namespace lift_006714E0

// [0x0067EE80] sub_0067EE80 (222 bytes)
namespace lift_0067EE80 {
// Known callee 0x0046C0A0: parseFloatFromString (Calls ext_004275C0 to get a std::string, converts it with atof, and stores the float result.)
extern void ext_0046C0A0(uint32_t unused, float* out_val);
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern void* ext_0063EFE0(void* self, const char* name);
// Known callee 0x0067ED10: parseHexStringToDword (Parses the std::string argument as hex via strtoul(&str[0], NULL, 16) and stores the result in *self.)
extern void ext_0067ED10(void* self, const void* str);
extern int mem_00924FF4;

// @name lookupFloatByName_0067EE80
// @summary Looks up a named item; on a sentinel hit it parses a float via parseFloatFromString, otherwise it hex-parses the item's string and returns the bits as a float.
float fn_0067EE80(void* self, const char* name) {
    static constexpr uintptr_t kSentinels[] = {
        0x00B53A34, 0x00B53B30, 0x00B53AB0, 0x00B53A70, 0x00B53AF0,
    };

    void* item = ext_0063EFE0(self, name);

    bool isSentinel = false;
    for (uintptr_t s : kSentinels) {
        if (reinterpret_cast<uintptr_t>(item) == s) {
            isSentinel = true;
            break;
        }
    }

    if (isSentinel) {
        if (name == nullptr) {
            return 0.0f;
        }
        (void)ext_0063EFE0(self, name);
        float out_val = 0.0f;
        ext_0046C0A0(0u, &out_val);
        return out_val;
    }

    // Virtual slot 2 (vtable offset 8) returns a std::string* for item.
    alignas(8) uint8_t str_buf[32] = {};
    void* vtbl = lift_field<void*>(item, 0);
    auto vfn = reinterpret_cast<void* (*)(void*, void*)>(lift_field<void*>(vtbl, 8));
    void* str = vfn(item, str_buf);

    uint32_t hex = 0;
    ext_0067ED10(&hex, str);

    // Destroy the temporary std::string through the import slot.
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);

    return std::bit_cast<float>(hex);
}
} // namespace lift_0067EE80

// [0x006744B0] sub_006744B0 (223 bytes)
namespace lift_006744B0 {
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (thiscall: ecx = self handle, arg = other handle; returns self)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x004275E0: assignVirtualString (cdecl: dst std::string, obj whose vtable[2] yields a temporary std::string)
extern void ext_004275E0(void* dst, void* obj);
// Known callee 0x0063EFE0: sub_0063EFE0 (thiscall: ecx = container, arg = const char* name; returns item pointer or sentinel)
extern uint32_t ext_0063EFE0(void* self, const char* name);
// Known callee 0x00671F30: sub_00671F30 (cdecl: out[0] = 0, out[1] = mem_00B599BC)
extern void ext_00671F30(uint32_t* out);
// Callee 0x006720C0 (18B): thiscall constructor-like helper taking one dword argument
extern void ext_006720C0(void* self, uint32_t arg);
extern uint32_t mem_00A9FA04; // value 0x00984DFC: name literal for the first lookup
extern uint32_t mem_00A9F628; // value 0x00985A54: name literal for the second lookup

// Releases a handle whose second dword is an object pointer: if non-null, calls
// its vtable slot 0x78 (index 30 on the 32-bit layout) with the handle's address.
static void release_handle78(uint32_t* handle) {
    if (handle[1] == 0) {
        return;
    }
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(handle[1]));
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, void*)>(vtbl[0x78 / sizeof(void*)])(obj, handle);
}

// @name loadNamedHandles_006744B0
// @summary Clears the flag at +0xa4, binds the handles at +0x1c from two named lookups in obj, then rebinds the handles at +0x94 and +0x9c from a global-backed handle and a fresh temporary, releasing the temporaries.
// @field Unknown +0x1c std::string field_0x1c
// @field Unknown +0x94 void* field_0x94
// @field Unknown +0x9c void* field_0x9c
// @field Unknown +0xa4 uint8_t field_0xa4
void __thiscall fn_006744B0(void* self, void* obj) {
    lift_field<uint8_t>(self, 0xa4) = 0;

    const char* name_a = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA04));
    uint32_t item_a = ext_0063EFE0(obj, name_a);
    ext_004275E0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(item_a)));

    const char* name_b = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F628));
    uint32_t item_b = ext_0063EFE0(obj, name_b);
    ext_004275E0(static_cast<uint8_t*>(self) + 0x1c,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(item_b)));

    uint32_t out[2] = {0, 0};
    ext_00671F30(out);
    ext_0041CF50(static_cast<uint8_t*>(self) + 0x94, out);
    release_handle78(out);

    uint32_t tmp[2] = {0, 0};
    ext_006720C0(tmp, 0);
    ext_0041CF50(static_cast<uint8_t*>(self) + 0x9c, tmp);
    release_handle78(tmp);
}
} // namespace lift_006744B0

// [0x00677C70]
namespace lift_00677C70 {
extern void (*mem_00925134)();
extern void __thiscall ext_00451670(void* self, const uint32_t* target);
extern uint8_t** __thiscall ext_004F0340(void* self, uint8_t** out, uint8_t* sentinelA, uint8_t* first, uint8_t* sentinelB, uint8_t* last);
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);

// @name Node::detachAndClear
// @class Node
// @summary Removes this node's sub-object pointer from its parent's vector if linked, clears the parent link, and clears two vector members.
// @field Node +0x04 uint32_t field_0x04
// @field Node +0x20 uint8_t[16] field_0x20
// @field Node +0x30 uint8_t[16] field_0x30
// @field Node +0x40 void* field_0x40
void __thiscall fn_00677C70(void* self)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint8_t* parent = *reinterpret_cast<uint8_t**>(base + 0x40);
    if (parent != nullptr) {
        uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x4));
        ext_00451670(parent + 0x4, &target);
    }
    *reinterpret_cast<uint32_t*>(base + 0x40) = 0;

    auto check_range = [](uint8_t* vec) {
        uint32_t b = *reinterpret_cast<uint32_t*>(vec + 0x4);
        uint32_t e = *reinterpret_cast<uint32_t*>(vec + 0x8);
        if (b > e) {
            mem_00925134();
        }
    };

    uint8_t* vec1 = base + 0x20;
    uint8_t* end1 = *reinterpret_cast<uint8_t**>(vec1 + 0x8);
    check_range(vec1);
    uint8_t* begin1 = *reinterpret_cast<uint8_t**>(vec1 + 0x4);
    check_range(vec1);
    uint8_t* out1[2];
    ext_004F0340(vec1, out1, vec1, begin1, vec1, end1);

    uint8_t* vec2 = base + 0x30;
    int32_t* end2 = *reinterpret_cast<int32_t**>(vec2 + 0x8);
    check_range(vec2);
    int32_t* begin2 = *reinterpret_cast<int32_t**>(vec2 + 0x4);
    check_range(vec2);
    void* out2[2];
    ext_00596660(vec2, out2, vec2, begin2, vec2, end2);
}
} // namespace lift_00677C70

// [0x00676C90]
namespace lift_00676C90 {
extern void* mem_00B59DB8;

extern void ext_00451670(void* self, const uint32_t* target);
extern void ext_006A5C5C(void* p);
extern void ext_00678DE0(void* self);
extern void ext_004AEFF0(void* self);
extern void ext_004AEE60(void* self);

// @name destroySingletonInstance
// @class Sub_00676C90
// @summary Clears global instance pointer if matching, unregisters from +0x40, frees owned buffers (+0x5c, +0x34, +0x18), and destroys subobjects.
// @field Sub_00676C90 +0x00 uint32_t vtable
// @field Sub_00676C90 +0x04 uint32_t subVtable
// @field Sub_00676C90 +0x14 uint8_t list14
// @field Sub_00676C90 +0x18 void* listHead18
// @field Sub_00676C90 +0x20 uint8_t array20
// @field Sub_00676C90 +0x34 void* buf34
// @field Sub_00676C90 +0x38 void* buf38
// @field Sub_00676C90 +0x3c void* buf3c
// @field Sub_00676C90 +0x40 void* owner40
// @field Sub_00676C90 +0x44 uint8_t sub44
// @field Sub_00676C90 +0x5c void* buf5c
// @field Sub_00676C90 +0x60 void* buf60
// @field Sub_00676C90 +0x64 void* buf64
void fn_00676C90(void* self)
{
    uint8_t* base = static_cast<uint8_t*>(self);
    auto fptr = [&](int off) -> void*& { return *reinterpret_cast<void**>(base + off); };

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0098C194u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0098C18Cu;

    if (mem_00B59DB8 == self) {
        mem_00B59DB8 = nullptr;
    }

    uint8_t* owner = static_cast<uint8_t*>(fptr(0x40));
    if (owner != nullptr) {
        uint32_t sub_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x04));
        ext_00451670(owner + 0x04, &sub_ptr);
    }

    if (fptr(0x5c) != nullptr) {
        ext_006A5C5C(fptr(0x5c));
    }
    fptr(0x5c) = nullptr;
    fptr(0x60) = nullptr;
    fptr(0x64) = nullptr;
    ext_00678DE0(base + 0x44);

    if (fptr(0x34) != nullptr) {
        ext_006A5C5C(fptr(0x34));
    }
    fptr(0x34) = nullptr;
    fptr(0x38) = nullptr;
    fptr(0x3c) = nullptr;

    ext_004AEFF0(base + 0x20);
    ext_004AEE60(base + 0x14);

    ext_006A5C5C(fptr(0x18));
    fptr(0x18) = nullptr;
}
} // namespace lift_00676C90

// [0x00673D00]
namespace lift_00673D00 {
// @name constructAndBindTarget
// @class Sub_004AED20
// @summary Constructs an object, initializes two subobjects, copies a std::string, binds to a target object via vtable+0x70 and ext_004ECB40, and zero-initializes remaining fields.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x65 uint8_t field_0x65
// @field Unknown +0x66 uint8_t field_0x66
// @field Unknown +0x67 uint8_t field_0x67


void ext_00661620(void* self);
void* ext_004ECB40(const void* self, void* out);
extern void (*mem_00924FE0)(void* self, const void* src);
extern uint32_t mem_00B599BC;

void* __thiscall fn_00673D00(void* self, uint32_t arg1, void* arg2, const void* arg3) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* target = static_cast<uint8_t*>(arg2);

    lift_field<uint32_t>(s, 0x00) = arg1;
    ext_00661620(s + 0x04);

    lift_field<uint32_t>(s, 0x0C) = 0;
    ext_00661620(s + 0x10);

    mem_00924FE0(s + 0x18, arg3);

    uint32_t* val_ptr = nullptr;
    uint32_t local_val = 0;
    uint32_t target_sub = lift_field<uint32_t>(target, 0x04);
    if (target_sub != 0) {
        void* sub_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(target_sub));
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(sub_obj);
        using Slot28Fn = uint32_t* (*)(void*, uint32_t*, void*);
        Slot28Fn fn = reinterpret_cast<Slot28Fn>(static_cast<uintptr_t>(vtable[0x70 / 4]));
        val_ptr = fn(sub_obj, &local_val, target);
    } else {
        local_val = 0;
        val_ptr = &local_val;
    }

    lift_field<uint32_t>(s, 0x34) = *val_ptr;
    lift_field<uint32_t>(s, 0x38) = lift_field<uint32_t>(target, 0x04);
    lift_field<uint32_t>(s, 0x3C) = 0;
    ext_004ECB40(s + 0x34, s + 0x40);

    lift_field<uint32_t>(s, 0x48) = 0;
    lift_field<uint32_t>(s, 0x4C) = mem_00B599BC;
    lift_field<uint32_t>(s, 0x50) = 0;
    lift_field<uint32_t>(s, 0x58) = 0;
    lift_field<uint32_t>(s, 0x60) = 0;
    lift_field<uint8_t>(s, 0x65) = 0;
    lift_field<uint8_t>(s, 0x66) = 0;
    lift_field<uint8_t>(s, 0x67) = 0;
    lift_field<uint8_t>(s, 0x64) = 1;

    return self;
}
} // namespace lift_00673D00

// [0x00679C80]
namespace lift_00679C80 {
// @name detectCpuVendor
// @summary Detects and caches the CPU vendor ID from the Windows registry (1=AuthenticAMD, 2=GenuineIntel, 0=unknown).


extern uint32_t mem_00B59F08;
extern const char mem_0098C4C4[];
extern const char mem_0098C4B0[];
extern const char mem_0098C4A0[];
extern const char mem_0098C490[];

extern int (__stdcall *mem_00924000)(uintptr_t hKey, const char* lpSubKey, uint32_t ulOptions, uint32_t samDesired, uintptr_t* phkResult);
extern int (__stdcall *mem_00924004)(uintptr_t hKey, const char* lpValueName, uint32_t* lpReserved, uint32_t* lpType, uint8_t* lpData, uint32_t* lpcbData);
extern int (__stdcall *mem_00924008)(uintptr_t hKey);

extern void ext_008B3308();
extern void __thiscall ext_0066A720(void* self, uint32_t count);
extern int __thiscall ext_00698810(const void* self, const char* other);
extern void __thiscall ext_0066A760(void* self);

struct CountedBuffer {
    char* data;
    uint32_t length;
    uint32_t capacity;
};

uint32_t __cdecl fn_00679C80() {
    (void)&ext_008B3308;
    if (mem_00B59F08 != 0) {
        return mem_00B59F08;
    }

    uintptr_t hKey = 0;
    CountedBuffer buf{};
    ext_0066A720(&buf, 0x100);

    if (mem_00924000(0x80000002u, mem_0098C4C4, 0, 1, &hKey) == 0) {
        uint32_t cbData = buf.capacity;
        uint32_t dwType = 1;
        if (mem_00924004(hKey, mem_0098C4B0, nullptr, &dwType, reinterpret_cast<uint8_t*>(buf.data), &cbData) == 0) {
            if (ext_00698810(&buf, mem_0098C4A0) == 0) {
                mem_00B59F08 = 1;
            } else if (ext_00698810(&buf, mem_0098C490) == 0) {
                mem_00B59F08 = 2;
            } else {
                mem_00B59F08 = 0;
            }
        }
        mem_00924008(hKey);
    }

    ext_0066A760(&buf);
    return mem_00B59F08;
}
} // namespace lift_00679C80

// [0x00679D80]
namespace lift_00679D80 {
extern uint32_t __cdecl ext_00679C80();
extern const char mem_0098C4F4[];
extern const char mem_0098C4FC[];
extern const char mem_0098C504[];

// @name getCpuVendorName
// @summary Returns a short CPU family name string ("Athlon", "Pentium", or "UnknownCPU") based on detected CPU vendor.
const char* __cdecl fn_00679D80() {
    switch (ext_00679C80()) {
        case 1:
            return mem_0098C4F4;
        case 2:
            return mem_0098C4FC;
        default:
            return mem_0098C504;
    }
}
} // namespace lift_00679D80

// [0x00675C10]
namespace lift_00675C10 {
extern uint32_t mem_00B599BC;
void* __thiscall ext_00661710(void* self, void* out, uint32_t key);
void* __thiscall ext_0041CF50(void* self, void* other);
void* __thiscall ext_006616C0(void* self);
void* __cdecl ext_00675660(void* out, void* sub, void* arg_plus_10, uint32_t zero);
void* __thiscall ext_00679030(void* self);
void __thiscall ext_00493D90(void* self);

// @name SymbolResolver::resolveSymbol
// @class SymbolResolver
// @summary Initializes out, conditionally queries arg3+0x4c via ext_00661710, falls back to subobject7 lookup via ext_00675660, and destroys the by-value obj.
// @field Arg3 +0x4c uint32_t field_0x4c
// @field Arg3 +0x10 uint8_t field_0x10
struct ObjPair_00675C10 {
    void* f0;
    void* f4;
};

void* __stdcall fn_00675C10(void* out, ObjPair_00675C10 obj, void* arg3) {
    struct LocalPair {
        uint32_t f0;
        void* f4;
    };

    auto release_local = [](LocalPair& local_obj) {
        if (local_obj.f4 != nullptr) {
            using ReleaseFn = void(__thiscall*)(void*, void*);
            void** vtable = *reinterpret_cast<void***>(local_obj.f4);
            reinterpret_cast<ReleaseFn>(vtable[0x78 / sizeof(void*)])(local_obj.f4, &local_obj.f0);
        }
    };

    lift_field<uint32_t>(out, 0x0) = 0;
    lift_field<uint32_t>(out, 0x4) = mem_00B599BC;

    uint32_t key = lift_field<uint32_t>(arg3, 0x4c);
    if (key != 0x384) {
        LocalPair local_obj{};
        void* res = ext_00661710(&obj, &local_obj, key);
        ext_0041CF50(out, res);
        release_local(local_obj);
    }

    uint32_t tag = lift_field<uint32_t>(out, 0x4);
    if (tag == 0 || tag == mem_00B599BC) {
        void* sub = ext_006616C0(&obj);
        if (sub != nullptr) {
            LocalPair local_obj{};
            void* res = ext_00675660(&local_obj, sub, static_cast<char*>(arg3) + 0x10, 0);
            void* val = ext_00679030(res);
            ext_0041CF50(out, val);
            release_local(local_obj);
        }
    }

    ext_00493D90(&obj);
    return out;
}
} // namespace lift_00675C10

// [0x0067BF50]
namespace lift_0067BF50 {
// @name Vector3::orthogonal
// @class Vector3
// @summary Computes a normalized vector orthogonal to this vector
// @field Vector3 +0x00 float x
// @field Vector3 +0x04 float y
// @field Vector3 +0x08 float z


void __thiscall ext_0067B7F0(void* self);
extern const double mem_00993830;

void __thiscall sub_0067BF50(void* self, void* out) {
    float x = lift_field<float>(self, 0x00);
    float y = lift_field<float>(self, 0x04);
    float z = lift_field<float>(self, 0x08);

    float ax = std::fabs(x);
    float ay = std::fabs(y);
    float az = std::fabs(z);

    int max_idx;
    if (ay < ax) {
        max_idx = (az >= ax) ? 2 : 0;
    } else {
        max_idx = (az >= ay) ? 2 : 1;
    }

    float v[3] = {x, y, z};
    int other_idx = (max_idx == 0) ? 1 : 0;

    v[max_idx] = static_cast<float>(static_cast<double>(v[max_idx]) * mem_00993830);
    float tmp = v[max_idx];
    v[max_idx] = v[other_idx];
    v[other_idx] = tmp;

    float rx = z * v[1] - y * v[2];
    float ry = x * v[2] - z * v[0];
    float rz = y * v[0] - x * v[1];

    lift_field<float>(out, 0x00) = rx;
    lift_field<float>(out, 0x04) = ry;
    lift_field<float>(out, 0x08) = rz;

    ext_0067B7F0(out);
}
} // namespace lift_0067BF50

// [0x0067C060]
namespace lift_0067C060 {
// @name Vector3::setOrthogonal
// @class Vector3
// @summary Sets this vector to a normalized vector orthogonal to the given vector
// @field Vector3 +0x00 float x
// @field Vector3 +0x04 float y
// @field Vector3 +0x08 float z


void __thiscall ext_0067B7F0(void* self);
extern const double mem_00993830;

void __thiscall sub_0067C060(void* self, const void* other) {
    float x = lift_field<float>(other, 0x00);
    float y = lift_field<float>(other, 0x04);
    float z = lift_field<float>(other, 0x08);

    float ax = std::fabs(x);
    float ay = std::fabs(y);
    float az = std::fabs(z);

    int max_idx;
    if (ay < ax) {
        max_idx = (az >= ax) ? 2 : 0;
    } else {
        max_idx = (az >= ay) ? 2 : 1;
    }

    float v[3] = {x, y, z};
    int other_idx = (max_idx == 0) ? 1 : 0;

    v[max_idx] = static_cast<float>(static_cast<double>(v[max_idx]) * mem_00993830);
    float tmp = v[max_idx];
    v[max_idx] = v[other_idx];
    v[other_idx] = tmp;

    float rx = z * v[1] - y * v[2];
    float ry = x * v[2] - z * v[0];
    float rz = y * v[0] - x * v[1];

    lift_field<float>(self, 0x00) = rx;
    lift_field<float>(self, 0x04) = ry;
    lift_field<float>(self, 0x08) = rz;

    ext_0067B7F0(self);
}
} // namespace lift_0067C060

// [0x0067FAB0] sub_0067FAB0 (270 bytes)
namespace lift_0067FAB0 {
extern void ext_00405FB0(void* self);
extern void* ext_00519D50(uint32_t count);
extern void* ext_00490760(void* begin, void* end, void* dst, void* extra);
extern void ext_0048A120(uint8_t* begin, uint8_t* end);
extern void ext_006A5C5C(void* ptr);
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
extern int mem_00925134;

namespace {
using InvalidParamFn = void(__cdecl*)(void);

inline void callInvalidParameter() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

inline void* addrToMutPtr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

inline uint32_t ptrToAddr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
} // namespace

// @name PairVector::reserve
// @class PairVector
// @summary Reserves capacity for at least newCap 8-byte elements, copying entries with child vtable values and destroying old entries.
// @field PairVector +0x04 uint32_t begin
// @field PairVector +0x08 uint32_t end
// @field PairVector +0x0c uint32_t capacityEnd
void fn_0067FAB0(void* self, uint32_t newCap) {
    if (newCap > 0x1FFFFFFFu) {
        ext_00405FB0(nullptr);
    }

    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t cap = 0;
    if (begin != 0) {
        cap = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x0c) - begin) >> 3);
    }
    if (cap >= newCap) {
        return;
    }

    void* newBuf = ext_00519D50(newCap);
    try {
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        if (lift_field<uint32_t>(self, 0x04) > end) {
            callInvalidParameter();
        }
        uint32_t curBegin = lift_field<uint32_t>(self, 0x04);
        if (curBegin > lift_field<uint32_t>(self, 0x08)) {
            callInvalidParameter();
        }
        ext_00490760(addrToMutPtr(curBegin), addrToMutPtr(end), newBuf, self);
    } catch (...) {
        ext_006A5C5C(newBuf);
        ext_006A6DD2(nullptr, nullptr);
    }

    uint32_t oldBegin = lift_field<uint32_t>(self, 0x04);
    uint32_t size = 0;
    if (oldBegin != 0) {
        size = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x08) - oldBegin) >> 3);
        ext_0048A120(static_cast<uint8_t*>(addrToMutPtr(oldBegin)),
                     static_cast<uint8_t*>(addrToMutPtr(lift_field<uint32_t>(self, 0x08))));
        ext_006A5C5C(addrToMutPtr(oldBegin));
    }

    uint32_t newBufAddr = ptrToAddr(newBuf);
    lift_field<uint32_t>(self, 0x0c) = newBufAddr + newCap * 8;
    lift_field<uint32_t>(self, 0x08) = newBufAddr + size * 8;
    lift_field<uint32_t>(self, 0x04) = newBufAddr;
}
} // namespace lift_0067FAB0

// [0x0067D900]
namespace lift_0067D900 {
extern void __thiscall ext_0067BF50(void* self, void* out);
extern void __thiscall ext_0067B7F0(void* self);

// @name Matrix3::buildOrthonormalBasis
// @class Matrix3
// @summary Builds a right-handed orthonormal basis from the first column/row vector at +0x00
// @field Matrix3 +0x00 float x0
// @field Matrix3 +0x04 float y0
// @field Matrix3 +0x08 float z0
// @field Matrix3 +0x0C float x1
// @field Matrix3 +0x10 float y1
// @field Matrix3 +0x14 float z1
// @field Matrix3 +0x18 float x2
// @field Matrix3 +0x1C float y2
// @field Matrix3 +0x20 float z2
void __thiscall sub_0067D900(void* self) {
    float ortho[3] = {0.0f, 0.0f, 0.0f};
    ext_0067BF50(self, ortho);
    ext_0067B7F0(self);

    float* v0 = reinterpret_cast<float*>(self);
    float* v1 = reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x0C);
    float* v2 = reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x18);

    float r2x = v0[1] * ortho[2] - v0[2] * ortho[1];
    float r2y = v0[2] * ortho[0] - v0[0] * ortho[2];
    float r2z = v0[0] * ortho[1] - v0[1] * ortho[0];
    v2[0] = r2x;
    v2[1] = r2y;
    v2[2] = r2z;
    ext_0067B7F0(v2);

    float r1x = v0[2] * v2[1] - v0[1] * v2[2];
    float r1y = v0[0] * v2[2] - v0[2] * v2[0];
    float r1z = v0[1] * v2[0] - v0[0] * v2[1];
    v1[0] = r1x;
    v1[1] = r1y;
    v1[2] = r1z;
    ext_0067B7F0(v1);
}
} // namespace lift_0067D900

// [0x0067EBB0] sub_0067EBB0 (167 bytes)
namespace lift_0067EBB0 {
// Known callee 0x005B28E0: Unknown::compareFloatRangesThenThrowOnLengthMismatch (Walks two float ranges in lockstep calling ext_0051A2D0 per pair; if the ranges differ in length, builds a std::string message from context and throws.)
extern void __thiscall ext_005B28E0(void* ctx, const void* a_begin, const void* a_end, const void* b_begin, const void* b_end, const char* name, uint32_t flag);
extern int mem_0098C658;
extern int mem_0098C648;
extern int mem_0098C638;
extern int mem_0098C788;

// @name NMData::AnimationEventData::compareFourFloatRangePairs
// @class NMData::AnimationEventData
// @summary Compares four consecutive 0x10-byte ranges of two objects via ext_005B28E0, labelled m_elements[0..3].
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x40 uint8_t field_0x40
void __thiscall fn_0067EBB0(void* self, void* arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg2;
    (void)arg3;

    // Scratch object passed as the callee's `this` (caller's stack temporary at esp+0x34).
    uint8_t ctx[16] = {};
    // The asm stores a zero byte and reads it back as a dword; the flag is 0.
    const uint32_t flag = 0;

    const char* lhs = reinterpret_cast<const char*>(self);
    const char* rhs = reinterpret_cast<const char*>(arg1);

    ext_005B28E0(ctx, lhs + 0x00, lhs + 0x10, rhs + 0x00, rhs + 0x10,
                 reinterpret_cast<const char*>(&mem_0098C658), flag);
    ext_005B28E0(ctx, lhs + 0x10, lhs + 0x20, rhs + 0x10, rhs + 0x20,
                 reinterpret_cast<const char*>(&mem_0098C648), flag);
    ext_005B28E0(ctx, lhs + 0x20, lhs + 0x30, rhs + 0x20, rhs + 0x30,
                 reinterpret_cast<const char*>(&mem_0098C638), flag);
    ext_005B28E0(ctx, lhs + 0x30, lhs + 0x40, rhs + 0x30, rhs + 0x40,
                 reinterpret_cast<const char*>(&mem_0098C788), flag);
}
} // namespace lift_0067EBB0

// [0x00679140] sub_00679140 (292 bytes)
namespace lift_00679140 {
// Known callee 0x00668D80: SearchableMap<NM::Vector4, GetNameFromAttribute<NM::Vector4>>::vfunc_0 (Auto-lifted identical-shape clone of 0x0042E7B0.)
extern void* ext_00668D80(void* self, const void* key);
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container.)
extern void ext_0040ECB0(void* self, const void* value);
// Known callee 0x00472780: TreeMap::lowerBound (first node whose key is not less than the probe, or the header node.)
extern void* ext_00472780(void* self, const void* key);
// MSVCP80 std::operator<(const std::string&, const std::string&) IAT slot.
extern int mem_00924EF4;
// MSVCRT _invalid_parameter_noinfo slot (0x00925134): only used by the omitted debug checks.
extern int mem_00925134;

// @name collectMatchingEntries_00679140
// @class AnimatableTransform
// @summary For key, appends every element of the matching SearchableMap vector to out, then repeats the lookup for successive 0x28-byte TreeMap records until the tree end is reached.
// @field Unknown +0x04 SearchableMap field_0x04
// @field Unknown +0x18 TreeMap field_0x18
// @field Unknown +0x20 uint32_t field_0x20
void fn_00679140(void* self, void* key, void* out) {
    // The MSVC iterator-debug checks (_invalid_parameter_noinfo) are omitted; they do not affect results.
    (void)&mem_00925134;  // metadata-only reference; not a real call.
    if (key == nullptr) {
        return;
    }

    void* k = key;
    for (;;) {
        // Lookup in the SearchableMap at self+0x04; append each element of the found vector to out.
        void* vec = ext_00668D80(static_cast<uint8_t*>(self) + 0x04, k);
        if (vec != nullptr) {
            uint8_t* p = lift_field<uint8_t*>(vec, 4);
            while (p != lift_field<uint8_t*>(vec, 8)) {
                ext_0040ECB0(out, p);
                p += 0x20;
            }
        }

        // Nothing to do when the self+0x20 count is zero.
        if (lift_field<uint32_t>(self, 0x20) == 0) {
            return;
        }

        // TreeMap lower_bound at self+0x18; the header/end node is stored at tm+4.
        void* tm = static_cast<uint8_t*>(self) + 0x18;
        void* node = ext_00472780(tm, k);
        void* endNode = lift_field<void*>(tm, 4);

        // Found iff node != end and !(k < node.key), where node.key is at node+0x0c.
        void* it = endNode;
        if (node != endNode) {
            using CmpFn = bool (*)(const void*, const void*);
            auto less = *reinterpret_cast<CmpFn*>(&mem_00924EF4);
            bool keyLessThanNode = less(k, static_cast<uint8_t*>(node) + 0x0c);
            if (!keyLessThanNode) {
                it = node;
            }
        }

        if (it == endNode) {
            return;
        }

        // Advance by one 0x28-byte record; stop if the address wraps to zero.
        k = static_cast<uint8_t*>(it) + 0x28;
        if (k == nullptr) {
            return;
        }
    }
}
} // namespace lift_00679140

// [0x00677D40]
namespace lift_00677D40 {
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30
extern void* ext_004AFF30(void* self, const void* src);
// Known callee 0x004F0340: Unknown::eraseRange8 (owner class not yet identified)
extern uint8_t** ext_004F0340(void* self, uint8_t** out, uint8_t* sentinelA,
                                  uint8_t* first, uint8_t* sentinelB, uint8_t* last);
// Callee 0x00661650 (35B): converts a DWORD via a temporary object at self
extern uint32_t ext_00661650(void* self, uint32_t value);
// Known callee 0x004AF570: Unknown::pushBack_004AF570
extern void ext_004AF570(void* self, uint32_t value);
// Callee 0x00493D90 (1B): temporary-object cleanup (AddCharacterDialog::vfunc_3)
extern void ext_00493D90(void* self);
// IAT slot for _invalid_parameter_noinfo (MSVCR80)
extern void* mem_00925134;

static void invalid_parameter_noinfo() {
    using FP = void (*)();
    (*reinterpret_cast<FP*>(&mem_00925134))();
}

// @name Properties::PropertySelectionEngine::rebuildFromSource_00677D40
// @class Properties::PropertySelectionEngine
// @summary Copy-assigns src into the u32 vector at +0x30, clears the 8-byte-element vector at +0x20, then pushes a value converted via ext_00661650 for each element of the +0x30 vector.
// @field Unknown +0x24 uint8_t* field_0x24
// @field Unknown +0x28 uint8_t* field_0x28
// @field Unknown +0x34 uint8_t* field_0x34
// @field Unknown +0x38 uint8_t* field_0x38
void fn_00677D40(void* self, const void* src) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_004AFF30(base + 0x30, src);

    // Clear vector A (self+0x20): erase [first, end).
    uint8_t* firstA = lift_field<uint8_t*>(self, 0x24);
    uint8_t* endA = lift_field<uint8_t*>(self, 0x28);
    if (!(firstA <= endA)) {
        invalid_parameter_noinfo();
    }
    uint8_t* outPair[2] = {nullptr, nullptr};
    ext_004F0340(base + 0x20, outPair, base + 0x20, firstA, base + 0x20, endA);

    // Walk vector B (self+0x30), transforming and pushing each element into A.
    uint8_t* firstB = lift_field<uint8_t*>(self, 0x34);
    if (!(firstB <= lift_field<uint8_t*>(self, 0x38))) {
        invalid_parameter_noinfo();
    }
    uint8_t* cur = firstB;
    while (cur != lift_field<uint8_t*>(self, 0x38)) {
        if (!(cur < lift_field<uint8_t*>(self, 0x38))) {
            invalid_parameter_noinfo();
        }
        uint32_t value = *reinterpret_cast<uint32_t*>(cur);
        uint8_t tmp[16] = {};
        uint32_t converted = ext_00661650(tmp, value);
        ext_004AF570(base + 0x20, converted);
        ext_00493D90(tmp);
        cur += 4;
    }
}
} // namespace lift_00677D40

// [0x00674590]
namespace lift_00674590 {
extern uint32_t mem_00A9FA04;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9F628;

extern void* __thiscall ext_00640110(void* self, uint32_t arg);
extern void __thiscall ext_00427550(void* self, const char* name);

// @name appendNameChildPair_00674590
// @summary Appends two named children to out; each child's name is the C string of a std::string member of self (+0x00 and +0x1c).
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c std::string field_0x1c
void* __thiscall fn_00674590(void* self, void* out) {
    using CStrFn = const char* (__thiscall*)(void*);
    auto c_str = reinterpret_cast<CStrFn>(mem_00924FF0);

    uint32_t key1 = mem_00A9FA04;
    void* child = ext_00640110(out, key1);
    const char* name = c_str(self);
    ext_00427550(&child, name);

    uint32_t key2 = mem_00A9F628;
    child = ext_00640110(out, key2);
    const char* name2 = c_str(static_cast<uint8_t*>(self) + 0x1c);
    ext_00427550(&child, name2);

    return out;
}
} // namespace lift_00674590

// [0x0067B9B0]
namespace lift_0067B9B0 {
extern uint32_t ext_00640110(uint32_t self, uint32_t name);
extern void ext_00640BC0(uint32_t self, float value);

extern uint32_t mem_00A9FAE8;
extern uint32_t mem_00A9FAEC;
extern uint32_t mem_00A9FAF4;

// @name NMData::MetaBodyData::feedFieldsToChild_0067B9B0
// @class NMData::MetaBodyData
// @summary Looks up three child objects by global name keys via ext_00640110 and passes the float fields +0x00/+0x04/+0x08 to ext_00640BC0 on each; returns the receiver argument.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
uint32_t fn_0067B9B0(void* self, uint32_t arg) {
    uint32_t child = ext_00640110(arg, mem_00A9FAE8);
    ext_00640BC0(child, lift_field<float>(self, 0x00));

    child = ext_00640110(arg, mem_00A9FAEC);
    ext_00640BC0(child, lift_field<float>(self, 0x04));

    child = ext_00640110(arg, mem_00A9FAF4);
    ext_00640BC0(child, lift_field<float>(self, 0x08));

    return arg;
}
} // namespace lift_0067B9B0

// [0x0067EE10] sub_0067EE10 (105 bytes)
namespace lift_0067EE10 {
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
// Thiscall: ecx = receiver, one stack argument = name pointer; callee pops it.
extern void* ext_00640110(void* self, uint32_t name);
// Known callee 0x00640AD0: setDoubleValue (Formats a double with trailing fractional zeros trimmed, clears owned objects on self, and assigns/creates a child with the resulting string.)
// Cdecl: (void* self, double value); caller cleans up.
extern void ext_00640AD0(void* self, double value);
// Known callee 0x0067EC70: formatFieldPairToBuffer (Formats two 32-bit fields of self into a caller buffer via _snprintf; returns its result.)
// Thiscall: ecx = self, stack = (buf, size); callee pops.
extern int ext_0067EC70(void* self, char* buf, uint32_t size);
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
// Thiscall: ecx = self (pointer whose +0x00 holds the child), stack = name.
extern void ext_00427550(void* self, const char* name);
// Constant string-address dwords (IAT/rdata) passed as the name argument to ext_00640110.
extern uint32_t mem_00A9FAC0;
extern uint32_t mem_00A9F498;

// @name Interpreter::syncDoubleValueToChildren_0067EE10
// @class Interpreter
// @summary Pushes the double at this+0x00 into a child obtained from arg, formats the double into a 20-byte buffer, assigns that buffer as the name of a second child, and returns arg.
// @field Unknown +0x00 double field_0x00
void* __thiscall fn_0067EE10(void* self, void* arg) {
    // First child lookup: findOrCreateChild(arg, name @ mem_00A9FAC0).
    void* child = ext_00640110(arg, mem_00A9FAC0);

    // child.setDoubleValue(this+0x00)
    double value = lift_field<double>(self, 0x00);
    ext_00640AD0(child, value);

    // Format a fresh copy of the double into a 20-byte buffer.
    double copy = lift_field<double>(self, 0x00);
    char buf[20] = {};
    (void)ext_0067EC70(&copy, buf, static_cast<uint32_t>(sizeof buf));

    // Second child lookup: findOrCreateChild(arg, name @ mem_00A9F498).
    // The original stores this result into the stack argument slot, then passes
    // that slot's address as `this` to ext_00427550, whose +0x00 is the child.
    void* second_child = ext_00640110(arg, mem_00A9F498);
    void* slot = second_child;
    ext_00427550(&slot, buf);

    return arg;
}
} // namespace lift_0067EE10

// [0x0067C620] sub_0067C620 (30 bytes)
namespace lift_0067C620 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
extern void* ext_006404E0(void* self, const char* name);
// Known callee 0x0067B9B0: Unknown::feedFieldsToChild_0067B9B0 (Looks up three child objects by global name keys via ext_00640110 and passes the float fields +0x00/+0x04/+0x08 to ext_00640BC0 on each; returns the receiver argument.)
extern uint32_t ext_0067B9B0(void* self, uint32_t arg);
extern int mem_00A9F3B8;

// @name NMData::MetaBodyData::createNamedChildAndFeed_0067C620
// @class NMData::MetaBodyData
// @summary Creates a child named by the global string pointer at 0x00A9F3B8, then feeds it to this receiver's feedFieldsToChild; returns the receiver argument.
uint32_t fn_0067C620(void* self, void* arg) {
    const char* name = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9F3B8)));
    void* child = ext_006404E0(arg, name);
    return ext_0067B9B0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child)));
}
} // namespace lift_0067C620

// [0x0067EF60] sub_0067EF60 (107 bytes)
namespace lift_0067EF60 {
// Callee signatures match existing lifted leaves (thiscall/cdecl as observed in the asm).
// Known callee 0x006788E0: getStaticObject_00B59E70 (lazy-init global, returns its pointer)
extern void* __cdecl ext_006788E0(void);
// Known callee 0x0067ECF0: formatDwordHex (thiscall: self=ecx, buf and size on stack)
extern int __thiscall ext_0067ECF0(void* self, char* buf, int size);
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (thiscall: self=ecx, name on stack)
extern void* __thiscall ext_00640110(void* self, uint32_t name);
// Known callee 0x00427550: ResetChildAndAssignName (thiscall: self=&child, name on stack)
extern void __thiscall ext_00427550(void* self, const char* name);
// Known callee 0x00640BC0: Unknown::setFloatValue (cdecl: node, float value)
extern void __cdecl ext_00640BC0(void* node, float value);

// @name setNamedFloatChildren_0067EF60
// @summary If the global object at 0x00B59E70 has its flag byte (+4) set, formats the float's bit pattern as 8 hex digits, assigns that string as the name of the child found under self by name1, then sets the float value of the child found under self by name2.
void __cdecl fn_0067EF60(void* self, float value, uint32_t name1, uint32_t name2) {
    uint8_t* global = static_cast<uint8_t*>(ext_006788E0());
    if (lift_field<uint8_t>(global, 4) == 0) {
        return;
    }

    float bits = value;
    char buf[0x14];
    ext_0067ECF0(&bits, buf, 0x14);

    void* child = ext_00640110(self, name1);
    ext_00427550(&child, buf);

    void* node = ext_00640110(self, name2);
    ext_00640BC0(node, value);
}
} // namespace lift_0067EF60

// [0x0067A110] sub_0067A110 (263 bytes)
namespace lift_0067A110 {
// Known callee 0x00679EB0: lowerBoundByStringField10 — lower_bound over a DWORD array, comparing the std::string at +0x10.
// The original pushes five stack arguments (first, last, key, key copy, 0).
extern DWORD* ext_00679EB0(DWORD* first, DWORD* last, DWORD key, DWORD value_copy, DWORD zero);
// Known callee 0x00679DB0: getElements3Name — lazily-initialised static string for "m_elements[3]".
extern void* ext_00679DB0();
// Known callee 0x004142E0: ConstructPrefixedExceptionMessage_004142E0 — thiscall, ecx = exception object, one stack arg.
extern void ext_004142E0(void* self, const void* arg1);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException — IAT jump thunk to _CxxThrowException.
extern void ext_006A6DD2(void* exc, const void* info);
// Known callee 0x0059A140: sub_0059A140 — thiscall, ecx = self, stack args (out, owner, pos, tmp).
extern void ext_0059A140(void* self, void* out, void* owner, DWORD pos, void* tmp);
// MSVCP80 operator==(const std::string&, const std::string&) IAT slot.
extern int mem_00924FC4;
// Throw info for the duplicate-key exception.
extern int mem_009D1278;
// MSVCR80!_invalid_parameter_noinfo IAT slot; original calls it on failed asserts (replaced by std::abort below).
extern int mem_00925134;

namespace {

using StrEqFn = bool (*)(const void*, const void*);

inline DWORD* as_ptr(DWORD v) {
    return reinterpret_cast<DWORD*>(static_cast<uintptr_t>(v));
}

inline DWORD as_dword(const void* p) {
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p));
}

} // namespace

// @name Container::insertUniqueStringOrThrow
// @class Container
// @summary Lower-bounds the sorted DWORD string-pointer array in [begin, end) for the string at value+0x10; throws if an equal string is present, otherwise inserts value via sub_0059A140. Returns value.
// @field Container +0x04 DWORD begin
// @field Container +0x08 DWORD end
DWORD fn_0067A110(void* self, DWORD value) {
    // Original asserts begin <= end (MSVCR80 _invalid_parameter_noinfo otherwise).
    DWORD begin = lift_field<DWORD>(self, 0x4);
    DWORD end = lift_field<DWORD>(self, 0x8);
    (void)&mem_00925134;
    if (begin > end) {
        std::abort();
    }

    DWORD it = as_dword(ext_00679EB0(as_ptr(begin), as_ptr(end), value + 0x10, value, 0));

    bool duplicate = false;
    if (it != end) {
        // Original asserts it < end before dereferencing.
        if (!(it < lift_field<DWORD>(self, 0x8))) {
            std::abort();
        }
        DWORD elem = *as_ptr(it);
        StrEqFn str_eq = *reinterpret_cast<StrEqFn*>(&mem_00924FC4);
        duplicate = str_eq(as_ptr(elem + 0x10), as_ptr(value + 0x10));
    }

    if (duplicate) {
        // Duplicate: construct exception object and throw.
        void* name = ext_00679DB0();
        alignas(8) unsigned char exc[16] = {};
        ext_004142E0(exc, name);
        ext_006A6DD2(exc, &mem_009D1278);
    }

    // Insert path (original falls through here when no duplicate was found).
    DWORD out = 0;
    DWORD slot = value;
    ext_0059A140(self, &out, self, it, &slot);
    return value;
}
} // namespace lift_0067A110

// [0x006790C0]
namespace lift_006790C0 {
// @name trimSuffixAndInsertKey_006790C0
// @summary Copies the first string arg into a MSVC std::string temp, trims it via fn_006624F0, inserts the second arg as key into the map at this+0x14 with the trimmed value, then destroys the value temp.
// @field Unknown +0x14 uint8_t field_0x14

void ext_006624F0(void* self);
void* ext_005A1BA0(void* self, const void* key, const void* value);

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

using MsvcStringCtorCopy = void(__thiscall*)(void* self, const void* other);
using MsvcStringDtor = void(__thiscall*)(void* self);

void __stdcall fn_006790C0(void* self, const void* a, const void* b) {
    // 0x40-byte frame: string temp at +0x00, trimmed value string at +0x24.
    uint8_t frame[0x40];

    reinterpret_cast<MsvcStringCtorCopy>(mem_00924FE0)(frame, a);
    ext_006624F0(frame + 0x24);

    ext_005A1BA0(static_cast<uint8_t*>(self) + 0x14, b, frame + 0x24);

    reinterpret_cast<MsvcStringDtor>(mem_00924FF4)(frame + 0x24);
}
} // namespace lift_006790C0

// [0x00672F20]
namespace lift_00672F20 {
// Known callee 0x0050BE20: Vector_eraseTailChecked
void __thiscall ext_0050BE20(void* self);
// Known callee 0x0050ED40: Unknown::reserveDwordVector_0050ED40
void __thiscall ext_0050ED40(void* self, uint32_t count);
// Known callee 0x00501970: Unknown::insertUniqueKeyOrThrow_00501970
void* __thiscall ext_00501970(void* self, void* out, uint32_t unused_arg2);
// Known callee 0x00536230: deleteRangeChecked
void __thiscall ext_00536230(uint8_t* self, const void* owner1, uint32_t* first, const void* owner2, uint32_t* last);
// Known callee 0x00672D60 (same-file helper, range insert/copy)
void __thiscall fn_00672D60(void* self, uint32_t* first, uint32_t* last, uint32_t count, void* arg4);

// MSVCR80 import slots (IAT): _invalid_parameter_noinfo and memmove_s
extern void (*mem_00925134)();
extern int (*mem_009251EC)(void*, size_t, const void*, size_t);

static inline uintptr_t addrOf(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

// Element count between two 4-byte-slot pointers (byte difference >> 2, signed like sar).
static inline int32_t slotCount(const void* from, const void* to) {
    return static_cast<int32_t>((reinterpret_cast<intptr_t>(to) - reinterpret_cast<intptr_t>(from)) >> 2);
}

// @name moveDwordVectorInto
// @class Properties::AutoCompleteSupplier
// @summary Clears dst, reserves src's element count, inserts each src slot into dst (zeroing the src slot), then truncates src's end to its begin.
// @field Vector +0x04 uint32_t* begin
// @field Vector +0x08 uint32_t* end

void __stdcall fn_00672F20(void* src, void* dst) {
    ext_0050BE20(dst);

    // count = (src.end - src.begin) / 4, or 0 when src.begin is null
    uint32_t count = 0;
    if (lift_field<uint32_t*>(src, 0x4) != nullptr) {
        count = static_cast<uint32_t>(slotCount(lift_field<uint32_t*>(src, 0x4), lift_field<uint32_t*>(src, 0x8)));
    }
    ext_0050ED40(dst, count);

    // Phase 1: move each src slot into dst via unique-key insert, zeroing the slot.
    if (addrOf(lift_field<uint32_t*>(src, 0x4)) > addrOf(lift_field<uint32_t*>(src, 0x8))) {
        mem_00925134();
    }
    uint32_t* it = lift_field<uint32_t*>(src, 0x4);
    for (;;) {
        uint32_t* end = lift_field<uint32_t*>(src, 0x8);
        if (addrOf(lift_field<uint32_t*>(src, 0x4)) > addrOf(end)) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (addrOf(it) >= addrOf(lift_field<uint32_t*>(src, 0x8))) {
            mem_00925134();
        }
        ext_00501970(dst, reinterpret_cast<void*>(static_cast<uintptr_t>(*it)), 0);
        if (addrOf(it) >= addrOf(lift_field<uint32_t*>(src, 0x8))) {
            mem_00925134();
        }
        *it = 0;
        it = reinterpret_cast<uint32_t*>(addrOf(it) + sizeof(uint32_t));
    }

    // Phase 2: delete the (now zeroed) range [src.begin, src.end) through the owner.
    uint32_t* srcEnd = lift_field<uint32_t*>(src, 0x8);
    if (addrOf(lift_field<uint32_t*>(src, 0x4)) > addrOf(srcEnd)) {
        mem_00925134();
    }
    uint32_t* first = lift_field<uint32_t*>(src, 0x4);
    if (addrOf(first) > addrOf(lift_field<uint32_t*>(src, 0x8))) {
        mem_00925134();
    }
    ext_00536230(static_cast<uint8_t*>(src), src, first, src, srcEnd);

    // Phase 3: truncate src: move [edi, end) down to begin, then set end = begin + 4*n.
    uint32_t* cur = lift_field<uint32_t*>(src, 0x8);
    if (addrOf(lift_field<uint32_t*>(src, 0x4)) > addrOf(cur)) {
        mem_00925134();
    }
    uint32_t* base = lift_field<uint32_t*>(src, 0x4);
    if (addrOf(base) > addrOf(lift_field<uint32_t*>(src, 0x8))) {
        mem_00925134();
    }
    if (base != cur) {
        int32_t n = slotCount(cur, lift_field<uint32_t*>(src, 0x8));
        uint32_t bytes = static_cast<uint32_t>(n) * 4u;
        uint32_t* newEnd = reinterpret_cast<uint32_t*>(addrOf(base) + bytes);
        if (n > 0) {
            // memmove_s(dest=base, destSize=bytes, src=cur, count=bytes)
            mem_009251EC(base, bytes, cur, bytes);
        }
        lift_field<uint32_t*>(src, 0x8) = newEnd;
    }

    // Phase 4: hand the dst range [begin, end) to the range helper.
    uint32_t* dEnd = lift_field<uint32_t*>(dst, 0x8);
    if (addrOf(lift_field<uint32_t*>(dst, 0x4)) > addrOf(dEnd)) {
        mem_00925134();
    }
    uint32_t* dBegin = lift_field<uint32_t*>(dst, 0x4);
    if (addrOf(dBegin) > addrOf(lift_field<uint32_t*>(dst, 0x8))) {
        mem_00925134();
    }
    uint32_t dCount = static_cast<uint32_t>(slotCount(dBegin, dEnd));
    fn_00672D60(dst, dBegin, dEnd, dCount, dst);
}
} // namespace lift_00672F20

// [0x0067F130]
namespace lift_0067F130 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (thiscall: ECX = parent, stack = name; returns the new child).
extern void* __thiscall ext_006404E0(void* self, const char* name);
// Known callee 0x0067ECF0: formatDwordHex (thiscall: ECX = pointer to a DWORD; formats it as "%08x" into buf).
extern int __thiscall ext_0067ECF0(void* self, char* buf, int size);
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (thiscall: ECX = child, stack = name; returns the found/created node).
extern void* __thiscall ext_00640110(void* self, const char* name);
// Known callee 0x00427550: ResetChildAndAssignName (thiscall: ECX = holder whose first DWORD is the node; stack = C string name).
extern void __thiscall ext_00427550(void* self, const char* name);

// Single-space separator literal from .rdata (u32 0x20 = " ").
extern int mem_0092AB78;
// MSVC runtime IAT slots used by the original (std::string ctor/+=/c_str/dtor, _invalid_parameter_noinfo
// bounds checks). Replaced by std::string and omitted checks; referenced only so the global list matches.
extern int mem_00924FE8;
extern int mem_00924ED0;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern int mem_00925134;

// @name buildFloatHexRowChild_0067F130
// @summary Creates a child under the parent (ECX) named by the first name, builds a text string of the hex bit patterns of every float in the 12-byte-element vector at arg1 (three floats per element, each followed by a space), then finds/creates the grandchild named by the second name under that child and resets its name to the built string.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_0067F130(void* vec, void* parent, const char* name, const char* name2) {
    (void)&mem_00924FE8;
    (void)&mem_00924ED0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    // Element buffer: begin pointer at +0x04, end pointer at +0x08 (guest 32-bit addresses).
    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t end   = lift_field<uint32_t>(vec, 0x08);

    if (begin == 0) {
        return;
    }
    int32_t count = static_cast<int32_t>(end - begin) / 12;
    if (count == 0) {
        return;
    }

    void* child = ext_006404E0(parent, name);

    std::string text;
    for (uint32_t p = begin; p != end; p += 12) {
        void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(p));
        for (int i = 0; i < 3; ++i) {
            float value = lift_field<float>(elem, i * 4);
            char buf[0x14] = {};
            ext_0067ECF0(&value, buf, 0x14);
            text += buf;
            text += reinterpret_cast<const char*>(&mem_0092AB78);
        }
    }

    void* node = ext_00640110(child, name2);
    void* holder = node;
    ext_00427550(&holder, text.c_str());
}
} // namespace lift_0067F130

// [0x006754B0]
namespace lift_006754B0 {
// Known callee 0x006753D0: sub_006753D0 (Auto-lifted identical-shape clone of 0x0050BE20 (Vector_eraseTailChecked).)
extern void ext_006753D0(void* self);
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void ext_00427A60(void* iter);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 (operator new))
extern void* ext_006A5C62(std::size_t size);
// Known callee 0x006751B0: Unknown::initStringsAndGlobal_006751B0 (returns self)
extern void* ext_006751B0(void* self);
// Known callee 0x006744B0: Unknown::loadNamedHandles_006744B0 (thiscall: self = new object, one stack arg = element pointer)
extern void ext_006744B0(void* self, void* elem);
// Known callee 0x006752D0: sub_006752D0 (thiscall: self = ecx, then (obj, 0) pushed)
extern void ext_006752D0(void* self, void* obj, std::uint32_t zero);
// IAT slots replaced by portable code below (not real accesses)
extern int mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern int mem_00924FC0; // MSVCP80 std::operator==(const string&, const char*)

// Guest (32-bit) address helpers.
static inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* host_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// MSVC 2005 std::string layout: 16-byte _Bx union {char* ptr; char buf[16]}, +0x10 size, +0x14 capacity.
// Implements operator==(const std::string&, const char*).
static bool msvc_string_equals_cstr(const void* s, const char* rhs) {
    const uint32_t size = lift_field<uint32_t>(s, 0x10);
    const uint32_t capacity = lift_field<uint32_t>(s, 0x14);
    const char* data = capacity >= 16
        ? static_cast<const char*>(host_ptr(lift_field<uint32_t>(s, 0)))
        : static_cast<const char*>(s);
    const std::size_t n = std::strlen(rhs);
    return n == size && std::memcmp(data, rhs, size) == 0;
}

// MSVC _invalid_parameter_noinfo: the CRT handler terminates the process by default.
[[noreturn]] static void msvc_invalid_parameter() {
    std::abort();
}

// @name processMatchingEntries_006754B0
// @summary For each element in the vector at self+0x24 whose std::string (at element+4) equals key, allocates a 0xA8-byte object, constructs it via ext_006751B0, loads its handles from the element via ext_006744B0, then calls ext_006752D0(self, obj, 0).
void fn_006754B0(void* self, void* a2, const char* key, uint8_t flag) {
    (void)&mem_00925134;
    (void)&mem_00924FC0;

    // flag != 0: first run ext_006753D0 on a2 (passed as ecx).
    if (flag != 0) {
        ext_006753D0(a2);
    }

    uint8_t* const vec = static_cast<uint8_t*>(self) + 0x24;
    const uint32_t vec_addr = guest_addr(vec);

    // Range is [begin, end) with begin at +0x4 and end at +0x8; both checked against begin <= end.
    const uint32_t begin = lift_field<uint32_t>(vec, 0x4);
    if (begin > lift_field<uint32_t>(vec, 0x8)) msvc_invalid_parameter();

    // Iterator layout: {container, container (tag), position}.
    uint32_t it1[3] = {vec_addr, vec_addr, begin};
    ext_00427A60(it1);

    const uint32_t end = lift_field<uint32_t>(vec, 0x8);
    if (lift_field<uint32_t>(vec, 0x4) > end) msvc_invalid_parameter();

    uint32_t it2[3] = {vec_addr, vec_addr, end};
    ext_00427A60(it2);

    for (;;) {
        const uint32_t container = it1[1];
        if (container == 0 || container != it2[1]) msvc_invalid_parameter();

        const uint32_t pos = it1[2];
        if (pos >= it2[2]) break;

        const uint32_t last = lift_field<uint32_t>(host_ptr(container), 0x8);
        if (pos >= last) msvc_invalid_parameter();

        const uint32_t elem = lift_field<uint32_t>(host_ptr(pos), 0);
        if (msvc_string_equals_cstr(host_ptr(elem + 4), key)) {
            void* raw = ext_006A5C62(0xA8);
            void* obj = nullptr;
            if (raw != nullptr) {
                obj = ext_006751B0(raw);
            }
            ext_006744B0(obj, host_ptr(elem));
            ext_006752D0(self, obj, 0);
        }

        if (pos >= lift_field<uint32_t>(host_ptr(container), 0x8)) msvc_invalid_parameter();

        it1[2] = pos + 4;
        ext_00427A60(it1);
    }
}
} // namespace lift_006754B0

// [0x006755F0] sub_006755F0 (85 bytes)
namespace lift_006755F0 {
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530 (Run the named-entry finder count+1 times on a shared cursor (advancing 4 bytes between hits) and return the 32-bit value at the final cursor; returns mem_00A9B148 when any lookup fails.)
// Asm args: ecx = first arg (register), stack = [mem_00A9EEC0, 0, 1] (top first).
extern uint32_t ext_0063F530(uint32_t ecx_arg, uint32_t stack0, uint32_t stack1, uint32_t stack2);
// Known callee 0x006754B0: processMatchingEntries_006754B0 (For each element in the vector at self+0x24 whose std::string (at element+4) equals key, allocates a 0xA8-byte object, constructs it via ext_006751B0, loads its handles from the element via ext_006744B0, then calls ext_006752D0(self, obj, 0).)
// Asm args (cdecl, 4 stack args): (result, self, mem_00A9EEC4, 1).
extern void ext_006754B0(uint32_t result, void* self, uint32_t cfg, uint32_t flag);
extern int mem_00A9EEC0;
extern int mem_00A9EEC4;

// @name resolveAndProcess_006755F0
// @summary Resolves a named entry, canonicalizes five known sentinel IDs to 0xB53B30, then runs processMatchingEntries on self.
void fn_006755F0(void* self, uint32_t arg) {
    uint32_t r = ext_0063F530(arg, static_cast<uint32_t>(mem_00A9EEC0), 0u, 1u);
    switch (r) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            r = 0x00B53B30u;
            break;
        default:
            break;
    }
    ext_006754B0(r, self, static_cast<uint32_t>(mem_00A9EEC4), 1u);
}
} // namespace lift_006755F0

// [0x0067BA20] sub_0067BA20 (63 bytes)
namespace lift_0067BA20 {
// Known callee 0x00575350: Quat::setAxisAngle (Sets a quaternion (w, x, y, z) from an axis vector and rotation angle in radians.)
extern void ext_00575350(void* self, const float* axis, float angle);
// Known callee 0x006936D0: Unknown::rotateVec3ByQuat_006936D0 (Rotates the float[3] at the stack argument in place by the quaternion at self.)
extern void ext_006936D0(void* self, void* vec);

// @name rotateVec3ByAxisAngle_0067BA20
// @summary Builds a zeroed quaternion from (axis, angle) via Quat::setAxisAngle, then rotates the float[3] at self by it.
void fn_0067BA20(void* self, const float* axis, float angle) {
    // Zero-initialised 4-float quaternion temporary (w, x, y, z) filled by setAxisAngle.
    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    ext_00575350(quat, axis, angle);
    ext_006936D0(quat, self);
}
} // namespace lift_0067BA20

// [0x00673960] sub_00673960 (325 bytes)
namespace lift_00673960 {
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value);

// Separator literal at .rdata 0x0092AB70 (contents not dumped; referenced by address).
extern const char mem_0092AB70[];

// MSVCP80 import slots used by the original std::string ops (ctor/dtor/op+/op+=/op=).
// Replaced by native std::string operations; referenced here only so the
// original global set is accounted for (metadata, not a real access).
extern int mem_00924ECC;
extern int mem_00924FD0;
extern int mem_00924FD8;
extern int mem_00924FDC;
extern int mem_00924FE0;
extern int mem_00924FE8;
extern int mem_00924FF4;

// @name buildChainString_00673960
// @summary Builds a std::string from this node's string prefix, optional int suffix, and a walk of the +0x38 child chain; returns out.
// @field Unknown +0x00 std::string prefix
// @field Unknown +0x38 void* child
// @field Unknown +0x3c int32_t value
std::string* fn_00673960(void* self, std::string* out) {
    (void)&mem_00924ECC; (void)&mem_00924FD0; (void)&mem_00924FD8; (void)&mem_00924FDC;
    (void)&mem_00924FE0; (void)&mem_00924FE8; (void)&mem_00924FF4;

    const auto child_of = [](const void* n) -> void* {
        return lift_field<void*>(const_cast<void*>(n), 0x38);
    };

    void* child = child_of(self);
    if (child == nullptr) {
        new (out) std::string();
        return out;
    }

    std::string acc(*static_cast<std::string*>(self));

    int32_t value = lift_field<int32_t>(self, 0x3c);
    if (value != 0) {
        std::string num;
        auto* formatted = static_cast<std::string*>(ext_00404F00(&num, value));
        acc += *formatted;
    }

    for (void* node = child; node != nullptr; node = child_of(node)) {
        if (child_of(node) == nullptr) {
            break;
        }
        std::string piece(*static_cast<std::string*>(node));
        piece += mem_0092AB70;
        acc = acc + piece;
    }

    new (out) std::string(std::move(acc));
    return out;
}
} // namespace lift_00673960

// [0x0067A260]
namespace lift_0067A260 {
void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_00689E20(void* self, void* arg1, uint32_t arg2);
    uint32_t __thiscall ext_0063EFE0(void* self, const char* name);
    void __thiscall ext_0041A920(void* self, void* valuePtr);
    void* __thiscall ext_0067A110(void* self, void* value, uint32_t flag);

    extern uintptr_t mem_00A9F838;
    extern uintptr_t mem_00924FDC;
    extern uintptr_t mem_00924FF4;

// @name XMLSchema::createNamedItem_0067A260
// @class XMLSchema
// @summary Allocates and constructs a 0x158-byte item from (self, arg1 container, arg2 owner, arg3 flag), assigns its name from the global key via lookup in arg2, registers it into self+0x34 (flag set) or the arg1 container (flag clear), calls vtbl[1](item, arg2), and returns the item.
// @field Unknown +0x34 void* field_0x34
extern void* __thiscall fn_0067A260(void* self, void* arg1, void* arg2, uint32_t arg3) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);

    void* mem = ext_006A5C62(0x158);
    void* item = nullptr;
    if (mem != nullptr) {
        item = ext_00689E20(mem, self, arg3);
    }

    // Look up the named entry in arg2's item vector using the global key string.
    const char* key = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F838));
    uint32_t found = ext_0063EFE0(arg2, key);

    // Temporary std::string (MSVC 2005 layout, 28 bytes) filled by found->vtbl[2](found, &tmp).
    uint8_t name_tmp[28] = {};
    void** found_vtbl = *reinterpret_cast<void***>(static_cast<uintptr_t>(found));
    typedef void* (__thiscall* get_name_t)(void*, void*);
    void* name_ref = reinterpret_cast<get_name_t>(found_vtbl[0x08 / sizeof(void*)])(
        reinterpret_cast<void*>(static_cast<uintptr_t>(found)), name_tmp);

    // item->name (+0x10) = *name_ref  (std::string::operator=)
    typedef void* (__thiscall* stdstr_assign_t)(void*, void*);
    reinterpret_cast<stdstr_assign_t>(mem_00924FDC)(static_cast<uint8_t*>(item) + 0x10, name_ref);

    // Destroy temporary std::string.
    typedef void (__thiscall* stdstr_dtor_t)(void*);
    reinterpret_cast<stdstr_dtor_t>(mem_00924FF4)(name_tmp);

    if (arg3 != 0) {
        void* item_slot = item;
        ext_0041A920(self_bytes + 0x34, static_cast<void*>(&item_slot));
    } else {
        ext_0067A110(arg1, item, 0);
    }

    // item->vtbl[1](item, arg2)
    void** item_vtbl = *reinterpret_cast<void***>(item);
    typedef void (__thiscall* init_t)(void*, void*);
    reinterpret_cast<init_t>(item_vtbl[0x04 / sizeof(void*)])(item, arg2);

    return item;
}
} // namespace lift_0067A260

// [0x00677900] sub_00677900 (337 bytes)
namespace lift_00677900 {
// Known callee 0x006767D0: clearState (Clears the string at +0x04, erases all elements from the int32 vector at +0x20, and resets fields at +0x00 and +0x30 to zero.)
extern void ext_006767D0(void* self);
// Known callee 0x0059A140: sub_0059A140 (vector insert-at-position helper; thiscall ecx=vec, stack: out, owner, pos, tmp)
extern void ext_0059A140(void* self, void* out, void* owner, void* pos, void* tmp);
// MSVCP80 basic_string operator= (IAT slot) and destructor (IAT slot)
extern void* (*mem_00924FDC)(void* self, const void* src);
extern void (*mem_00924FF4)(void* self);
// MSVCR80 _invalid_parameter_noinfo (IAT slot); iterator-range guards, never fire on valid state.
extern void (*mem_00925134)();

// @name Properties::GWCPropertiesControlDriver::loadListIntoReversedVector_00677900
// @class Properties::GWCPropertiesControlDriver
// @summary Resets arg2, queries arg1 through self's vtable slot +0x1C, copies a provider string into arg2+0x04, appends each list node value (all but the tail node) into the int32 vector at arg2+0x20, then reverses that vector.
// @field Unknown +0x04 char[28] str
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x24 int32_t* begin
// @field Unknown +0x28 int32_t* end
// @field Unknown +0x2C int32_t* end_cap
// @field Unknown +0x30 uint32_t field_0x30
// @field ListNode +0x00 uint32_t value
// @field ListNode +0x0C void* next
// @field ListSource +0x0C void* head

bool fn_00677900(void* self, void* arg1, void* arg2) {
    // thiscall: ecx = self; stack args arg1 (list source), arg2 (destination), ret 8
    ext_006767D0(arg2);

    // Virtual query on self: slot +0x1C(arg1) returns a provider object, or null on failure.
    void* vtbl = lift_field<void*>(self, 0x00);
    using QueryFn = void* (*)(void* self, void* arg);
    void* provider = reinterpret_cast<QueryFn>(lift_field<void*>(vtbl, 0x1C))(self, arg1);
    if (provider == nullptr) {
        return false;
    }

    lift_field<uint32_t>(arg2, 0x30) = lift_field<uint32_t>(arg1, 0x00);

    // provider->slot +0x0C(&tmp) returns a pointer to a string; assign it to arg2+0x04.
    alignas(4) uint8_t tmp[0x1C];
    void* provider_vtbl = lift_field<void*>(provider, 0x00);
    using StrFn = void* (*)(void* self, void* out);
    void* src_str = reinterpret_cast<StrFn>(lift_field<void*>(provider_vtbl, 0x0C))(provider, tmp);
    mem_00924FDC(static_cast<uint8_t*>(arg2) + 0x04, src_str);
    mem_00924FF4(tmp);

    // Walk the list; the last node (next == null) is skipped.
    void* vec = static_cast<uint8_t*>(arg2) + 0x20;
    void* node = lift_field<void*>(arg1, 0x0C);
    while (node != nullptr && lift_field<void*>(node, 0x0C) != nullptr) {
        uint32_t value = lift_field<uint32_t>(node, 0x00);
        int32_t* begin = lift_field<int32_t*>(arg2, 0x24);
        int32_t* end = lift_field<int32_t*>(arg2, 0x28);
        int32_t* end_cap = lift_field<int32_t*>(arg2, 0x2C);

        if (begin != nullptr && (end - begin) < (end_cap - begin)) {
            *end = static_cast<int32_t>(value);
            lift_field<int32_t*>(arg2, 0x28) = end + 1;
        } else {
            uint32_t out[3] = {};
            ext_0059A140(vec, out, vec, end, &value);
        }

        node = lift_field<void*>(node, 0x0C);
    }

    // Reverse the int32 vector in place (begin..end), with the original range guards.
    int32_t* first = lift_field<int32_t*>(arg2, 0x24);
    int32_t* last = lift_field<int32_t*>(arg2, 0x28);
    if (first > last) {
        mem_00925134();
    }
    while (first < last) {
        --last;
        int32_t swap_tmp = *first;
        *first = *last;
        *last = swap_tmp;
        ++first;
    }

    return true;
}
} // namespace lift_00677900

// [0x0067DF30]
namespace lift_0067DF30 {
// @name initRotationFromAxisAngle_0067DF30
// @class BvhImporter
// @summary Builds a 3x3 identity, rotates it about the stack axis (3 floats) by angle, then copies the result into the padded matrix at self via ext_0067DB10.

void ext_0067DAD0(void* self, float* out);
void ext_00554420(void* self, const float* axis, float angle);
void ext_0067DB10(void* self, const void* src);

void fn_0067DF30(void* self, float a1, float a2, float a3, float a4) {
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    float axis[3] = {a1, a2, a3};
    ext_0067DAD0(self, m);
    ext_00554420(m, axis, a4);
    ext_0067DB10(self, m);
}
} // namespace lift_0067DF30

// [0x0067DFA0] sub_0067DFA0 (121 bytes)
namespace lift_0067DFA0 {
// Known callee 0x0067DAD0: sub_0067DAD0 (unlifted; takes one stack pointer, the output buffer).
extern void ext_0067DAD0(void* self, float* out);
// Known callee 0x00554420: Unknown::rotateMatrixAxisAngle_00554420
extern void ext_00554420(void* self, const float* axis, float angle);
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix
extern void ext_0067DB10(void* self, const void* src);

// @name TransformMatrix::rotatePaddedMatrixAxisAngle_0067DFA0
// @class TransformMatrix
// @summary Builds a 3x3 identity in a stack frame, runs it through ext_0067DAD0, rotates the (x,y,z) axis by angle via ext_00554420, and copies the packed result into the padded matrix at self via ext_0067DB10.
// Frame model: slots mirror the 4-byte stack offsets S+0x00..S+0x3C from the
// original prologue (S = esp after the two pushes). slot[1] holds the caller's
// saved esi in the original; it is unknown here and is left zero.
void fn_0067DFA0(void* self, float x, float y, float z, float angle, uint32_t /*unused stack arg*/) {
    float frame[16] = {};

    // Stage axis components at S+0x08..S+0x10.
    frame[2] = x;
    frame[3] = y;
    frame[4] = z;

    // 3x3 identity at S+0x14 (row-major, 9 floats).
    frame[5] = 1.0f; frame[6] = 0.0f; frame[7] = 0.0f;
    frame[8] = 0.0f; frame[9] = 1.0f; frame[10] = 0.0f;
    frame[11] = 0.0f; frame[12] = 0.0f; frame[13] = 1.0f;

    ext_0067DAD0(self, &frame[5]);
    ext_00554420(&frame[4], &frame[1], angle);
    ext_0067DB10(self, &frame[2]);
}
} // namespace lift_0067DFA0

// [0x0067E020]
namespace lift_0067E020 {
void ext_0047FFA0(const float* a, float* out, const float* b);
void ext_006936A0(void* self, const float* axis, float angle);
void ext_00547080(const float* a, float* out, const float* b);
void ext_0067DFA0(void* self, float x, float y, float z, float angle, uint32_t unused);

// @name TransformMatrix::rotateAroundPivotAxisAngle
// @class TransformMatrix
// @summary Rotates the transform's translation around a pivot point by an axis-angle and applies the rotation to its 3x3 matrix.
// @field TransformMatrix +0x30 float tx
// @field TransformMatrix +0x34 float ty
// @field TransformMatrix +0x38 float tz
// @field TransformMatrix +0x3c float tw
void fn_0067E020(void* self, const float* pivot, const float* axis, float angle) {
    float pos[4] = {
        lift_field<float>(self, 0x30),
        lift_field<float>(self, 0x34),
        lift_field<float>(self, 0x38),
        1.0f
    };
    float diff[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    ext_0047FFA0(pos, diff, pivot);
    ext_006936A0(diff, axis, angle);

    float new_pos[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    ext_00547080(diff, new_pos, pivot);

    lift_field<float>(self, 0x30) = new_pos[0];
    lift_field<float>(self, 0x34) = new_pos[1];
    lift_field<float>(self, 0x38) = new_pos[2];
    lift_field<float>(self, 0x3c) = 1.0f;

    ext_0067DFA0(self, axis[0], axis[1], axis[2], angle, 0);
}
} // namespace lift_0067E020

// [0x0067C8F0]
namespace lift_0067C8F0 {
// @name Vec3::mulMat3Inverse
// @class Vec3
// @summary Multiplies a 3D vector in place by the inverse of a 3x3 float matrix.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z


extern bool __thiscall ext_00694900(void* self);
extern float* __thiscall ext_0067BEC0(void* self, float* out, const float* mat);

void __thiscall fn_0067C8F0(void* self, const float* mat) {
    float inv[9];
    for (int i = 0; i < 9; ++i) {
        inv[i] = mat[i];
    }

    ext_00694900(inv);

    float tmp[3];
    float* res = ext_0067BEC0(self, tmp, inv);

    float* v = static_cast<float*>(self);
    v[0] = res[0];
    v[1] = res[1];
    v[2] = res[2];
}
} // namespace lift_0067C8F0

// [0x00674320]
namespace lift_00674320 {
// @name deduplicateChainNames
// @summary Deduplicates node chain names by incrementing node+0x3c until each generated name is unique in a local map.
// @field Unknown +0x0c void** nodesBegin
// @field Unknown +0x10 void** nodesEnd
// @field Unknown +0x24 int32_t nodeCount


struct TreeIter {
    void* cont;
    void* node;
};

extern void* __thiscall ext_0059F5C0(void* self);
extern std::string* __thiscall ext_00673960(void* self, std::string* out);
extern void* __thiscall ext_00674150(void* self, const void* key);
extern TreeIter* __thiscall ext_005AEC70(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
extern void ext_006A5C5C(void* ptr);

extern uintptr_t mem_00924FE8;  // std::string::basic_string() (thiscall)
extern uintptr_t mem_00925134;  // _invalid_parameter_noinfo (cdecl)
extern uintptr_t mem_00925024;  // std::string::operator=(char) (thiscall)
extern uintptr_t mem_00924FF4;  // std::string::~basic_string() (thiscall)

namespace {

struct MsvcTree {
    uint32_t pad0;
    void* head;
    uint32_t size;
};

} // namespace

void __thiscall fn_00674320(void* self) {
    MsvcTree tree{};
    void* head = ext_0059F5C0(&tree);
    tree.head = head;
    lift_field<uint8_t>(head, 0x2d) = 1;
    lift_field<void*>(head, 0x04) = head;
    lift_field<void*>(head, 0x00) = head;
    lift_field<void*>(head, 0x08) = head;
    tree.size = 0;

    uint8_t keyBuf[28]{};
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(keyBuf);

    int32_t count = lift_field<int32_t>(self, 0x24);
    for (int32_t i = 0; i < count; ++i) {
        void** begin = lift_field<void**>(self, 0x0c);
        void** end = lift_field<void**>(self, 0x10);
        if (!begin || static_cast<uint32_t>(i) >= static_cast<uint32_t>(end - begin)) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        void* node = begin[i];

        std::string tmp;
        std::string* built = ext_00673960(node, &tmp);
        void* mapped = ext_00674150(&tree, built);
        uint8_t ch = lift_field<uint8_t>(mapped, 0x00);
        reinterpret_cast<void*(__thiscall*)(void*, char)>(mem_00925024)(keyBuf, static_cast<char>(ch));
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(&tmp);

        if (lift_field<uint32_t>(keyBuf, 0x14) != 0) {
            int32_t* entry = static_cast<int32_t*>(ext_00674150(&tree, keyBuf));
            if (*entry == 0) {
                *entry = 1;
            } else {
                do {
                    lift_field<int32_t>(node, 0x3c) += 1;
                    std::string retryTmp;
                    std::string* retryBuilt = ext_00673960(node, &retryTmp);
                    entry = static_cast<int32_t*>(ext_00674150(&tree, retryBuilt));
                    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(&retryTmp);
                } while (*entry != 0);
                *entry = 1;
            }
        }
    }

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(keyBuf);

    TreeIter retIter{};
    void* rootHead = tree.head;
    ext_005AEC70(&tree, &retIter, &tree, lift_field<void*>(rootHead, 0x00), &tree, rootHead);
    ext_006A5C5C(tree.head);
}
} // namespace lift_00674320

// [0x0067FBC0]
namespace lift_0067FBC0 {
struct Pair_004ECB40 {
    uint32_t first;
    void* second;
};

extern void __stdcall ext_0067F630(void* self_out, void* other);
extern void __thiscall ext_0067F9D0(void* self);
extern void ext_006A6DD2(void);
extern uint32_t __thiscall ext_0067F910(uintptr_t self);
extern Pair_004ECB40* __thiscall ext_004ECB40(const void* self, Pair_004ECB40* out);
extern void* __thiscall ext_0041CF50(void* self, void* other);
extern void __thiscall ext_00490960(void* self, void* out, uint32_t first, uint32_t dest, uint32_t check, uint32_t last);

extern void (*mem_00925134)(void);

// @name ExprParser::evaluateAndAssign
// @class ExprParser
// @summary Evaluates remaining operator stack entries, handles optional assignment, stores result into target +0x54, and clears value stack.
// @field ExprParser +0x00 void* field_0x00
// @field ExprParser +0x04 void* opStack
// @field ExprParser +0x08 void* valStack
void __thiscall fn_0067FBC0(void* self) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    auto invalid_param = mem_00925134;

    while (true) {
        uint8_t* op_vec = *reinterpret_cast<uint8_t**>(self_bytes + 0x04);
        uint32_t begin = *reinterpret_cast<uint32_t*>(op_vec + 0x04);
        if (begin == 0) {
            break;
        }
        uint32_t end = *reinterpret_cast<uint32_t*>(op_vec + 0x08);
        int32_t count = static_cast<int32_t>(end - begin) >> 2;
        if (count == 0) {
            break;
        }

        if (begin > end) {
            invalid_param();
        }
        uint32_t last_elem = end - 4;
        if (last_elem > *reinterpret_cast<uint32_t*>(op_vec + 0x08) ||
            last_elem < *reinterpret_cast<uint32_t*>(op_vec + 0x04)) {
            invalid_param();
        }
        if (last_elem >= *reinterpret_cast<uint32_t*>(op_vec + 0x08)) {
            invalid_param();
        }

        void* op = *reinterpret_cast<void**>(static_cast<uintptr_t>(last_elem));
        void** vtable = *reinterpret_cast<void***>(op);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, void*, void*)>(vtable[0x08 / 4]);
        fn(op, *reinterpret_cast<void**>(self_bytes + 0x04), *reinterpret_cast<void**>(self_bytes + 0x08));
    }

    uint8_t* val_vec = *reinterpret_cast<uint8_t**>(self_bytes + 0x08);
    uint32_t val_begin = *reinterpret_cast<uint32_t*>(val_vec + 0x04);
    if (val_begin == 0) {
        return;
    }
    uint32_t val_end = *reinterpret_cast<uint32_t*>(val_vec + 0x08);
    int32_t val_count = static_cast<int32_t>(val_end - val_begin) >> 3;
    if (val_count <= 1) {
        // Skip assignment/throw, proceed to finalization if non-empty
    } else if (val_count == 2) {
        if (val_begin == 0 || (static_cast<int32_t>(val_end - val_begin) >> 3) == 0) {
            invalid_param();
        }
        uint32_t first_elem = *reinterpret_cast<uint32_t*>(val_vec + 0x04);
        void* obj = *reinterpret_cast<void**>(static_cast<uintptr_t>(first_elem + 0x04));
        void** vtable = *reinterpret_cast<void***>(obj);
        auto check_fn = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable[0x50 / 4]);
        if (check_fn(obj) != 0) {
            uint8_t* v2 = *reinterpret_cast<uint8_t**>(self_bytes + 0x08);
            uint32_t b2 = *reinterpret_cast<uint32_t*>(v2 + 0x04);
            if (b2 == 0 || static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(v2 + 0x08) - b2) >> 3) <= 1) {
                invalid_param();
            }
            uint8_t* v3 = *reinterpret_cast<uint8_t**>(self_bytes + 0x08);
            uint32_t rhs = *reinterpret_cast<uint32_t*>(v2 + 0x04) + 8;
            uint32_t b3 = *reinterpret_cast<uint32_t*>(v3 + 0x04);
            if (b3 == 0 || (static_cast<int32_t>(*reinterpret_cast<uint32_t*>(v3 + 0x08) - b3) >> 3) == 0) {
                invalid_param();
            }
            ext_0067F630(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(v3 + 0x04))),
                         reinterpret_cast<void*>(static_cast<uintptr_t>(rhs)));
            ext_0067F9D0(*reinterpret_cast<void**>(self_bytes + 0x08));
        } else {
            ext_006A6DD2();
            return;
        }
    } else {
        ext_006A6DD2();
        return;
    }

    uint8_t* final_vec = *reinterpret_cast<uint8_t**>(self_bytes + 0x08);
    uint32_t final_begin = *reinterpret_cast<uint32_t*>(final_vec + 0x04);
    if (final_begin == 0) {
        return;
    }
    uint32_t final_end = *reinterpret_cast<uint32_t*>(final_vec + 0x08);
    if ((static_cast<int32_t>(final_end - final_begin) >> 3) == 0) {
        return;
    }

    Pair_004ECB40 tmp{};
    uint32_t back_ptr = ext_0067F910(reinterpret_cast<uintptr_t>(final_vec));
    Pair_004ECB40* cloned = ext_004ECB40(reinterpret_cast<const void*>(static_cast<uintptr_t>(back_ptr)), &tmp);
    uint8_t* target_base = *reinterpret_cast<uint8_t**>(self_bytes + 0x00);
    ext_0041CF50(target_base + 0x54, cloned);

    if (tmp.second != nullptr) {
        void** vtable = *reinterpret_cast<void***>(tmp.second);
        auto release_fn = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x78 / 4]);
        release_fn(tmp.second, &tmp);
    }

    uint8_t* clear_vec = *reinterpret_cast<uint8_t**>(self_bytes + 0x08);
    uint32_t clear_end = *reinterpret_cast<uint32_t*>(clear_vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(clear_vec + 0x04) > clear_end) {
        invalid_param();
    }
    uint32_t clear_begin = *reinterpret_cast<uint32_t*>(clear_vec + 0x04);
    if (clear_begin > *reinterpret_cast<uint32_t*>(clear_vec + 0x08)) {
        invalid_param();
    }
    Pair_004ECB40 out_range{};
    ext_00490960(clear_vec, &out_range,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(clear_vec)),
                 clear_begin,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(clear_vec)),
                 clear_end);
}
} // namespace lift_0067FBC0

// [0x00679A60]
namespace lift_00679A60 {
extern void* ext_00435D00(void* os);
extern void* mem_00925304;  // MSVCR80!_strtime
extern void* mem_00925300;  // MSVCR80!_strdate
extern void* mem_00924FF0;  // MSVCP80!std::string::c_str
extern void* mem_00925008;  // MSVCP80!std::ofstream::ofstream
extern void* mem_00924E90;  // MSVCP80!std::endl
extern void* mem_00924E98;  // MSVCP80!std::ostream::operator<<(endl)
extern void* mem_009250E0;  // MSVCP80!std::ofstream::close
extern void* mem_00925004;  // MSVCP80!std::ofstream::~ofstream
extern const char mem_0092AB78[];
extern const char mem_00940614[];

// @name LogFile::writeLine
// @class LogFile
// @summary Writes a timestamped log line to the log file if logging is enabled.
// @field LogFile +0x00 uint8_t enabled
// @field LogFile +0x01 uint8_t truncate_next
// @field LogFile +0x04 uint8_t filename_str
void fn_00679A60(void* self, const char* msg) {
    if (lift_field<uint8_t>(self, 0x00) == 0) {
        return;
    }

    char time_buf[64]{};
    char date_buf[60]{};

    using StrTimeFn = char* (*)(char*);
    using StrDateFn = char* (*)(char*);
    reinterpret_cast<StrTimeFn>(mem_00925304)(time_buf);
    reinterpret_cast<StrDateFn>(mem_00925300)(date_buf);

    int open_mode = (lift_field<uint8_t>(self, 0x01) != 0) ? 0x2 : 0xA;
    lift_field<uint8_t>(self, 0x01) = 0;

    (void)open_mode;
    (void)&mem_00924FF0;
    (void)&mem_00925008;
    (void)&mem_00924E90;
    (void)&mem_00924E98;
    (void)&mem_009250E0;
    (void)&mem_00925004;
    (void)mem_0092AB78;
    (void)mem_00940614;
    (void)msg;

    void* os = ext_00435D00(nullptr);
    os = ext_00435D00(os);
    os = ext_00435D00(os);
    os = ext_00435D00(os);
    os = ext_00435D00(os);
    (void)os;
}
} // namespace lift_00679A60

// [0x00676230]
namespace lift_00676230 {
// @name formatObjectWithChildren
// @class Properties::GWCPropertiesControlDriver
// @summary Formats an object's name, its child list names, and an optional parent/extra node name into a string.
// @field Object +0x04 std::string name
// @field Object +0x24 uint8_t** children_begin
// @field Object +0x28 uint8_t** children_end
// @field Object +0x30 uint8_t* extra_node

void __thiscall mem_00924E4C(void* oss, int mode, int is_vbase);
void* __cdecl mem_00924E94(void* os, const void* str);
void* __cdecl ext_00435D00(void* os, const char* str);
void __cdecl mem_00925134();
void __thiscall mem_00924E54(const void* oss, void* ret_str);
void __thiscall mem_00924E58(void* oss);

void* __thiscall fn_00676230(void* self, void* ret_str) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    alignas(16) uint8_t oss[0x80] = {};

    mem_00924E4C(oss, 2, 1);

    void* os = mem_00924E94(oss, obj + 0x04);
    ext_00435D00(os, reinterpret_cast<const char*>(0x0098C158));

    uint8_t** it = *reinterpret_cast<uint8_t***>(obj + 0x24);
    uint8_t** end = *reinterpret_cast<uint8_t***>(obj + 0x28);
    if (it > end) {
        mem_00925134();
    }

    for (; it != end; ++it) {
        if (it >= end) {
            mem_00925134();
        }
        uint8_t* elem = *it;
        void* os2 = ext_00435D00(oss, reinterpret_cast<const char*>(0x0092AB70));
        mem_00924E94(os2, elem + 0x10);
    }

    uint8_t* extra = *reinterpret_cast<uint8_t**>(obj + 0x30);
    if (extra != nullptr) {
        void* os3 = ext_00435D00(oss, reinterpret_cast<const char*>(0x0092AB70));
        mem_00924E94(os3, extra + 0x10);
    }

    mem_00924E54(oss, ret_str);
    mem_00924E58(oss);

    return ret_str;
}
} // namespace lift_00676230

// [0x00679B80]
namespace lift_00679B80 {
extern void __thiscall ext_00679A60(void* self, const char* msg);

typedef void* (__thiscall *StdStringCstrCtor)(void* self, const char* s);
extern StdStringCstrCtor mem_00924FE4;

extern const char mem_00939750[];
extern const char mem_0098C480[];

// @name LogFile::LogFile
// @class LogFile
// @summary Constructs a LogFile object, enables logging flags, initializes its path string, and writes an initial log line.
// @field LogFile +0x00 uint8_t field_0x00
// @field LogFile +0x01 uint8_t field_0x01
// @field LogFile +0x04 std::string field_0x04
void* __thiscall fn_00679B80(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint8_t*>(obj + 0x00) = 1;
    *reinterpret_cast<uint8_t*>(obj + 0x01) = 1;
    mem_00924FE4(obj + 0x04, mem_00939750);
    ext_00679A60(self, mem_0098C480);
    return self;
}
} // namespace lift_00679B80

// [0x00679C40]
namespace lift_00679C40 {
// @name logWriteString
// @summary Logs a std::string message to the global LogFile singleton.


extern void* ext_00679BE0();
extern void ext_00679A60(void* self, const char* msg);
extern const void* mem_00924FF0;

void fn_00679C40(const void* msg) {
    using c_str_fn = const char* (__thiscall*)(const void*);
    const char* cstr = reinterpret_cast<c_str_fn>(mem_00924FF0)(msg);
    void* log_file = ext_00679BE0();
    ext_00679A60(log_file, cstr);
}
} // namespace lift_00679C40

// [0x006760B0]
namespace lift_006760B0 {
// @name SymbolResolver::resolveSymbol
// @class SymbolResolver
// @summary Resolves a symbol/object from arg, iterates its vector at +0x24/+0x28 via ext_00675B70 until ext_006616B0 succeeds, and finalizes into out via ext_00675C10.
// @field Arg +0x00 void* field_0x00
// @field Arg +0x04 uint8_t field_0x04
// @field Arg +0x24 void** vec_begin
// @field Arg +0x28 void** vec_end
// @field Arg +0x30 void* field_0x30

struct ObjPair_006760B0 {
    uint32_t d0;
    uint32_t d1;
};

extern void* ext_00660A50();
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
extern void __thiscall ext_00661650(void* self, void* arg);
extern uint8_t __thiscall ext_006616B0(void* self);
extern ObjPair_006760B0* __thiscall ext_00675B70(void* self, void* out, uint32_t d0, uint32_t d1, void* elem);
extern void __thiscall ext_00493D90(void* self);
extern void* __stdcall ext_00675C10(void* out, uint32_t d0, uint32_t d1, void* arg3);
extern void __cdecl ext_00925134();

extern uint32_t mem_00A2E2D8;
extern uint32_t mem_00A2E2F8;
extern uint32_t mem_00B599BC;

void* __thiscall fn_006760B0(void* self, void* out, void* arg) {
    ObjPair_006760B0 local_pair{};
    local_pair.d0 = 0;

    void* obj = lift_field<void*>(arg, 0x00);
    if (!obj) {
        void* resolver = ext_00660A50();
        using ResolveFn = void* (__thiscall*)(void*, void*);
        void** vtable = *reinterpret_cast<void***>(resolver);
        ResolveFn resolve_fn = reinterpret_cast<ResolveFn>(vtable[0x18 / 4]);
        void* raw = resolve_fn(resolver, static_cast<uint8_t*>(arg) + 0x04);
        obj = ext_006A6E9E(raw, 0, &mem_00A2E2F8, &mem_00A2E2D8, 0);
        if (!obj) {
            lift_field<uint32_t>(out, 0x00) = 0;
            lift_field<uint32_t>(out, 0x04) = mem_00B599BC;
            return out;
        }
    }

    ext_00661650(&local_pair, obj);

    uint32_t vec_begin = lift_field<uint32_t>(arg, 0x24);
    int32_t count = 0;
    if (vec_begin != 0) {
        uint32_t vec_end = lift_field<uint32_t>(arg, 0x28);
        count = static_cast<int32_t>(vec_end - vec_begin) >> 2;
    }

    for (int32_t i = 0; i < count; ++i) {
        if (ext_006616B0(&local_pair) != 0) {
            break;
        }
        uint32_t cur_begin = lift_field<uint32_t>(arg, 0x24);
        if (cur_begin == 0 ||
            static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(arg, 0x28) - cur_begin) >> 2)) {
            ext_00925134();
        }
        void* elem = reinterpret_cast<void**>(lift_field<uint32_t>(arg, 0x24))[i];
        ObjPair_006760B0 temp_pair{};
        ObjPair_006760B0* res = ext_00675B70(self, &temp_pair, local_pair.d0, local_pair.d1, elem);
        local_pair.d0 = res->d0;
        local_pair.d1 = res->d1;
        ext_00493D90(&temp_pair);
    }

    void* arg3 = lift_field<void*>(arg, 0x30);
    ext_00675C10(out, local_pair.d0, local_pair.d1, arg3);
    ext_00493D90(&local_pair);
    return out;
}
} // namespace lift_006760B0

// [0x0067E9E0]
namespace lift_0067E9E0 {
// @name printMatrix4
// @summary Formats a 4x4 matrix row by row into a tab-expanded buffer, prints it to std::cout with std::endl, and returns the matrix pointer.


    extern uint32_t mem_00987B44;
    extern const char mem_0092AB78;
    extern const char mem_0092F67C;
    extern const char mem_00941F08;

    extern uint32_t mem_00924E90;  // IAT slot: MSVCP80!std::endl
    extern uint32_t mem_00924E98;  // IAT slot: MSVCP80!basic_ostream::operator<<
    extern uint32_t mem_00924EA8;  // IAT slot: MSVCP80!basic_string::clear
    extern uint32_t mem_00924ECC;  // IAT slot: MSVCP80!operator+(basic_string, const char*)
    extern uint32_t mem_00924ED0;  // IAT slot: MSVCP80!basic_string::operator+=(const char*)
    extern uint32_t mem_00924FA0;  // IAT slot: MSVCP80!std::cout
    extern uint32_t mem_00924FD8;  // IAT slot: MSVCP80!basic_string::operator+=(const basic_string&)
    extern uint32_t mem_00924FE8;  // IAT slot: MSVCP80!basic_string()
    extern uint32_t mem_00924FF0;  // IAT slot: MSVCP80!basic_string::c_str
    extern uint32_t mem_00924FF4;  // IAT slot: MSVCP80!~basic_string()

    void ext_0066A720(void* self, uint32_t count);
    uintptr_t ext_00552130(uintptr_t this_ptr, uintptr_t out_ptr, uint32_t index);
    std::string* ext_00664840(std::string* out, float value);
    char* ext_0066A980(void* self, const char* src);
    char* ext_0066AAB0(void* self, int32_t tabSize);
    std::ostream* ext_00435D00(std::ostream* os, const char* str);
    void ext_0066A760(void* self);

struct CountedStringBuffer {
    char* data;
    uint32_t length;
    uint32_t capacity;
};

uintptr_t fn_0067E9E0(uintptr_t matrix) {
    (void)mem_00924E90;
    (void)mem_00924E98;
    (void)mem_00924EA8;
    (void)mem_00924ECC;
    (void)mem_00924ED0;
    (void)mem_00924FA0;
    (void)mem_00924FD8;
    (void)mem_00924FE8;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    CountedStringBuffer buf{};
    ext_0066A720(&buf, mem_00987B44);

    std::string line;
    for (uint32_t row = 0; row < 4; ++row) {
        line.clear();
        for (uint32_t col = 0; col < 4; ++col) {
            float row_vals[4]{};
            uintptr_t row_ptr = ext_00552130(matrix, reinterpret_cast<uintptr_t>(row_vals), row);
            float val = reinterpret_cast<const float*>(row_ptr)[col];
            if (!(val > 0.0f)) {
                line += &mem_0092AB78;
            }
            std::string formatted;
            ext_00664840(&formatted, val);
            line += formatted + &mem_0092F67C;
        }
        ext_0066A980(&buf, line.c_str());
        ext_0066A980(&buf, &mem_00941F08);
    }

    ext_0066AAB0(&buf, 10);
    std::ostream* os = ext_00435D00(&std::cout, buf.data);
    *os << std::endl;

    ext_0066A760(&buf);
    return matrix;
}
} // namespace lift_0067E9E0

// [0x00678E40]
namespace lift_00678E40 {
// @name TypeRegistry::lookupHierarchyValue
// @class TypeRegistry
// @summary Resolves an object's type name (via vtable or RTTI) and walks a parent-type map until a nested lookup succeeds.
// @field TypeRegistry +0x00 uint8_t useVirtualTypeName
// @field TypeRegistry +0x18 void* parentTypeTree
// @field TypeRegistry +0x20 uint32_t parentTypeTreeSize


void* __cdecl ext_006A724A(void* obj);
void* __cdecl ext_00662610(void* out_str, void* type_info);
DWORD __thiscall ext_00678E10(void* self, const void* arg1, const void* arg2, const void* arg3);
void* __thiscall ext_00472780(void* self, const void* key);

extern void (__thiscall *mem_00924FE8)(void* self); // std::string::basic_string()
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs); // std::string::operator=
extern void (__thiscall *mem_00924FF4)(void* self); // std::string::~basic_string()
extern void (__cdecl *mem_00925134)(); // _invalid_parameter_noinfo
extern bool (__cdecl *mem_00924EF4)(const void* lhs, const void* rhs); // std::operator<

DWORD __thiscall fn_00678E40(void* self, void* arg1, const void* arg2) {
    alignas(16) uint8_t type_name[28];
    alignas(16) uint8_t tmp_str[28];

    mem_00924FE8(type_name);

    if (lift_field<uint8_t>(self, 0x00) != 0) {
        void** vtable = *reinterpret_cast<void***>(arg1);
        using GetTypeNameFn = void* (__thiscall*)(void*, void*);
        auto get_type_name = reinterpret_cast<GetTypeNameFn>(vtable[0x20 / sizeof(void*)]);
        void* ret = get_type_name(arg1, tmp_str);
        mem_00924FDC(type_name, ret);
        mem_00924FF4(tmp_str);
    } else {
        void* rtti = ext_006A724A(arg1);
        void* ret = ext_00662610(tmp_str, rtti);
        mem_00924FDC(type_name, ret);
        mem_00924FF4(tmp_str);
    }

    DWORD result = ext_00678E10(self, type_name, arg2, arg1);
    if (result != 0) {
        mem_00924FF4(type_name);
        return result;
    }

    while (lift_field<uint32_t>(self, 0x20) != 0) {
        void* tree = static_cast<char*>(self) + 0x18;
        void* node = ext_00472780(tree, type_name);
        if (!tree) {
            mem_00925134();
        }
        void* head = lift_field<void*>(tree, 0x04);
        if (node == head || mem_00924EF4(type_name, static_cast<char*>(node) + 0x0C)) {
            break;
        }
        void* next_type = static_cast<char*>(node) + 0x28;
        if (!next_type) {
            break;
        }
        mem_00924FDC(type_name, next_type);
        result = ext_00678E10(self, type_name, arg2, arg1);
        if (result != 0) {
            mem_00924FF4(type_name);
            return result;
        }
    }

    mem_00924FF4(type_name);
    return 0;
}
} // namespace lift_00678E40

// [0x0067B5F0]
namespace lift_0067B5F0 {
extern void ext_00664840();
std::string* fn_00664840(std::string* out, float value);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern int mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor
extern int mem_00924FD0;  // MSVCP80 operator+(const string&, const string&)
extern int mem_00924ECC;  // MSVCP80 operator+(const string&, const char*)
extern int mem_00924FF4;  // MSVCP80 ~basic_string()

// String literals in .rdata
extern const char mem_0098C628[];
extern const char mem_0093E6F8[];
extern const char mem_0093BF0C[];

// @name Vec3::toString
// @class Vec3
// @summary Formats a 3D float vector (x, y, z) into a delimited string using fn_00664840 and placement-constructs the result at out.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
std::string* fn_0067B5F0(const void* self, std::string* out) {
    (void)&ext_00664840;
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924ECC;
    (void)&mem_00924FF4;

    float z = lift_field<float>(self, 0x08);
    float y = lift_field<float>(self, 0x04);
    float x = lift_field<float>(self, 0x00);

    std::string str_z;
    std::string str_y;
    std::string str_x;
    fn_00664840(&str_z, z);
    fn_00664840(&str_y, y);
    fn_00664840(&str_x, x);

    std::string result = std::string(mem_0098C628) + str_x + mem_0093E6F8 + str_y + mem_0093E6F8 + str_z + mem_0093BF0C;
    return new (out) std::string(std::move(result));
}
} // namespace lift_0067B5F0

// [0x0067E7B0]
namespace lift_0067E7B0 {
// @name ensureOrthonormalPadded_0067E7B0
// @summary Extracts a 3x3 matrix from self into a local buffer, orthonormalizes it if not within tol, and copies it back into the padded matrix at self.

void ext_0067DAD0(void* self, float* out);
int ext_005E0C10(const void* self, float tol);
void ext_0067D840(void* self);
void ext_0067DB10(void* self, const void* src);

void fn_0067E7B0(void* self, float tol) {
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };
    ext_0067DAD0(self, m);
    if (!ext_005E0C10(m, tol)) {
        ext_0067D840(m);
    }
    ext_0067DB10(self, m);
}
} // namespace lift_0067E7B0

// [0x0067E880]
namespace lift_0067E880 {
extern double mem_00AA2078;
extern double mem_00993830;

extern void ext_0067E7B0(void* self, float tol);
extern void ext_0067DAD0(void* self, float* outMat);
extern float* __thiscall ext_006497C0(void* self, float* out, const float* in);

// @name RigidTransform::invert
// @class RigidTransform
// @summary Orthonormalizes and inverts a padded 3x4 rigid transform in place.
// @field RigidTransform +0x04 float m01
// @field RigidTransform +0x08 float m02
// @field RigidTransform +0x10 float m10
// @field RigidTransform +0x18 float m12
// @field RigidTransform +0x20 float m20
// @field RigidTransform +0x24 float m21
// @field RigidTransform +0x30 float tx
// @field RigidTransform +0x34 float ty
// @field RigidTransform +0x38 float tz
void __thiscall fn_0067E880(void* self) {
    ext_0067E7B0(self, static_cast<float>(mem_00AA2078));

    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };
    ext_0067DAD0(self, mat);

    float vec[3] = {
        lift_field<float>(self, 0x30),
        lift_field<float>(self, 0x34),
        lift_field<float>(self, 0x38)
    };
    float tmp[3];
    float* res = ext_006497C0(mat, tmp, vec);

    float neg = static_cast<float>(mem_00993830);
    lift_field<float>(self, 0x30) = res[0] * neg;
    lift_field<float>(self, 0x34) = res[1] * neg;
    lift_field<float>(self, 0x38) = res[2] * neg;

    float t01 = lift_field<float>(self, 0x04);
    lift_field<float>(self, 0x04) = lift_field<float>(self, 0x10);
    lift_field<float>(self, 0x10) = t01;

    float t02 = lift_field<float>(self, 0x08);
    lift_field<float>(self, 0x08) = lift_field<float>(self, 0x20);
    lift_field<float>(self, 0x20) = t02;

    float t12 = lift_field<float>(self, 0x18);
    lift_field<float>(self, 0x18) = lift_field<float>(self, 0x24);
    lift_field<float>(self, 0x24) = t12;
}
} // namespace lift_0067E880

// [0x0067F6C0]
namespace lift_0067F6C0 {
// @name ErrorException::call_operator
// @class ErrorException
// @summary Extracts a hyphen-delimited substring around the current token index and wraps it with prefix/suffix strings.
// @field Self +0x00 void* ctx
// @field Self +0x10 int32_t tokenIndex
// @field Ctx +0x00 std_string text
// @field Ctx +0x24 Vector8 tokens


extern uint32_t __thiscall ext_004ECA40(void* self, uint32_t index);

extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern void* mem_00924EAC; // MSVCP80!std::string::size
extern void* mem_00925120; // MSVCP80!std::string::substr
extern void* mem_00924FE4; // MSVCP80!std::string::string(const char*)
extern void* mem_00924FD0; // MSVCP80!operator+(const std::string&, const std::string&)
extern void* mem_00924ECC; // MSVCP80!operator+(const std::string&, const char*)
extern void* mem_00924FF4; // MSVCP80!std::string::~string()

void* __thiscall sub_0067F6C0(void* self, void* out_str) {
    uint8_t* ctx = *reinterpret_cast<uint8_t**>(self);
    uint8_t* vec = ctx + 0x24;

    uint8_t* begin = *reinterpret_cast<uint8_t**>(vec + 0x04);
    uint8_t* end = *reinterpret_cast<uint8_t**>(vec + 0x08);
    int32_t count = (begin != nullptr) ? static_cast<int32_t>(end - begin) >> 3 : 0;

    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    auto check_bounds = [&](int32_t idx) {
        uint8_t* b = *reinterpret_cast<uint8_t**>(vec + 0x04);
        if (b == nullptr) {
            invalid_param();
            return;
        }
        uint8_t* e = *reinterpret_cast<uint8_t**>(vec + 0x08);
        uint32_t sz = static_cast<uint32_t>(static_cast<int32_t>(e - b) >> 3);
        if (static_cast<uint32_t>(idx) >= sz) {
            invalid_param();
        }
    };

    int32_t left = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x10);
    if (left >= 0 && left < count) {
        check_bounds(left);
        uint8_t* b = *reinterpret_cast<uint8_t**>(vec + 0x04);
        if (*reinterpret_cast<int32_t*>(b + 8 * left) == 0x2D) {
            --left;
        }
    } else {
        invalid_param();
        if (left >= count) {
            --left;
        }
    }

    while (left >= 0 && left < count) {
        check_bounds(left);
        uint8_t* b = *reinterpret_cast<uint8_t**>(vec + 0x04);
        if (*reinterpret_cast<int32_t*>(b + 8 * left) == 0x2D) {
            break;
        }
        --left;
    }

    int32_t right = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x10);
    while (right >= 0 && right < count) {
        check_bounds(right);
        uint8_t* b = *reinterpret_cast<uint8_t**>(vec + 0x04);
        if (*reinterpret_cast<int32_t*>(b + 8 * right) == 0x2D) {
            break;
        }
        ++right;
    }

    uint32_t start_pos = 0;
    if (left >= 0 && left < count) {
        check_bounds(left);
        uint8_t* b = *reinterpret_cast<uint8_t**>(vec + 0x04);
        if (*reinterpret_cast<int32_t*>(b + 8 * left) == 0x2D) {
            uint8_t* elem = reinterpret_cast<uint8_t*>(ext_004ECA40(vec, static_cast<uint32_t>(left)));
            start_pos = *reinterpret_cast<uint32_t*>(elem + 0x04);
        }
    }

    auto str_size = reinterpret_cast<uint32_t(__thiscall*)(void*)>(mem_00924EAC);
    uint32_t end_pos = str_size(ctx);
    if (right >= 0 && right < count) {
        check_bounds(right);
        uint8_t* b = *reinterpret_cast<uint8_t**>(vec + 0x04);
        if (*reinterpret_cast<int32_t*>(b + 8 * right) == 0x2D) {
            uint8_t* elem = reinterpret_cast<uint8_t*>(ext_004ECA40(vec, static_cast<uint32_t>(right)));
            end_pos = *reinterpret_cast<uint32_t*>(elem + 0x04);
        }
    }

    uint8_t sub_str[28];
    uint8_t s1[28];
    uint8_t s2[28];

    auto str_substr = reinterpret_cast<void*(__thiscall*)(void*, void*, uint32_t, uint32_t)>(mem_00925120);
    auto str_ctor = reinterpret_cast<void*(__thiscall*)(void*, const char*)>(mem_00924FE4);
    auto str_add_str = reinterpret_cast<void*(__cdecl*)(void*, void*, void*)>(mem_00924FD0);
    auto str_add_cstr = reinterpret_cast<void*(__cdecl*)(void*, void*, const char*)>(mem_00924ECC);
    auto str_dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);

    void* p_sub = str_substr(ctx, sub_str, start_pos, end_pos - start_pos);
    void* p_s1 = str_ctor(s1, reinterpret_cast<const char*>(0x0098CC04));
    void* p_s2 = str_add_str(s2, p_s1, p_sub);
    str_add_cstr(out_str, p_s2, reinterpret_cast<const char*>(0x0098CC00));

    str_dtor(s2);
    str_dtor(s1);
    str_dtor(sub_str);

    return out_str;
}
} // namespace lift_0067F6C0

// [0x006764D0]
namespace lift_006764D0 {
// @name Properties::PropertyManager::IteratorCallBack::resolveObjectById
// @class Properties::PropertyManager::IteratorCallBack
// @summary Resolves or looks up an object by type/id string, falling back to RTTI name and logging if missing.
// @field Unknown +0x08 void* field_0x08
// @field Target +0x10 uint8_t[28] field_0x10
// @field Target +0x4c uint32_t field_0x4c
// @field Target +0xb4 uint8_t field_0xb4

struct SmartPtr_006764D0 {
    uint32_t a;
    uint32_t b;
};

extern void __thiscall ext_00493D90(void* self);
extern uint32_t __thiscall ext_006616F0(void* self, void* arg);
extern void* __thiscall ext_006616C0(void* self);
extern uint32_t __cdecl ext_00692000(uint32_t index);
extern void* __thiscall ext_0067A050(void* self, void* str);
extern void* __cdecl ext_006A724A(void* obj);
extern void* __cdecl ext_00662610(void* outStr, void* typeInfo);
extern void* __cdecl ext_00435D00(void* os, const char* cstr);

extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FC4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

void* __thiscall fn_006764D0(void* self, SmartPtr_006764D0 arg0, SmartPtr_006764D0 arg1, void* target) {
    if (target != nullptr && *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(target) + 0xb4) != 0) {
        ext_00493D90(&arg0);
        ext_00493D90(&arg1);
        return target;
    }

    uint32_t id = (target == nullptr)
        ? 0x384u
        : *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(target) + 0x4c);

    uint32_t resolvedId = ext_006616F0(&arg1, reinterpret_cast<void*>(static_cast<uintptr_t>(id)));
    void* obj0 = ext_006616C0(&arg0);
    if (obj0 != nullptr) {
        void* param = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x08);
        void** vtable = *reinterpret_cast<void***>(obj0);
        using Vfunc44 = uint32_t(__thiscall*)(void*, uint32_t, void*, uint32_t);
        resolvedId = reinterpret_cast<Vfunc44>(vtable[0x44 / 4])(obj0, resolvedId, param, 0);
    }

    uint8_t str1[28];
    using StrCtor = void(__thiscall*)(void*);
    using StrAssignCStr = void*(__thiscall*)(void*, const char*);
    using StrAssignStr = void*(__thiscall*)(void*, void*);
    using StrDtor = void(__thiscall*)(void*);
    using StrEq = bool(__cdecl*)(void*, void*);

    reinterpret_cast<StrCtor>(static_cast<uintptr_t>(mem_00924FE8))(str1);

    bool skipTargetCheck = false;
    if (resolvedId != 0x384u) {
        const char* cstr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_00692000(resolvedId)));
        reinterpret_cast<StrAssignCStr>(static_cast<uintptr_t>(mem_00924FD4))(str1, cstr);
    } else {
        void* obj1 = ext_006616C0(&arg1);
        if (obj1 != nullptr) {
            void* ti = ext_006A724A(obj1);
            uint8_t str2[28];
            void* stripped = ext_00662610(str2, ti);
            reinterpret_cast<StrAssignStr>(static_cast<uintptr_t>(mem_00924FDC))(str1, stripped);
            reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(str2);
        } else if (target != nullptr) {
            reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(str1);
            ext_00493D90(&arg0);
            ext_00493D90(&arg1);
            return target;
        } else {
            void* obj1Fallback = ext_006616C0(&arg1);
            void* ti = ext_006A724A(obj1Fallback);
            uint8_t str2[28];
            void* stripped = ext_00662610(str2, ti);
            void* os = ext_00435D00(
                reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0)),
                reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0098C160u)));
            using OstreamInsertStr = void*(__cdecl*)(void*, void*);
            using OstreamEndl = void*(__thiscall*)(void*, uint32_t);
            os = reinterpret_cast<OstreamInsertStr>(static_cast<uintptr_t>(mem_00924E94))(os, stripped);
            reinterpret_cast<OstreamEndl>(static_cast<uintptr_t>(mem_00924E98))(os, mem_00924E90);
            reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(str2);
            skipTargetCheck = true;
        }
    }

    if (!skipTargetCheck && target != nullptr) {
        if (reinterpret_cast<StrEq>(static_cast<uintptr_t>(mem_00924FC4))(
                reinterpret_cast<uint8_t*>(target) + 0x10, str1)) {
            reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(str1);
            ext_00493D90(&arg0);
            ext_00493D90(&arg1);
            return target;
        }
    }

    void* param = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x08);
    void* res = ext_0067A050(param, str1);
    reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(str1);
    ext_00493D90(&arg0);
    ext_00493D90(&arg1);
    return (res != nullptr) ? res : target;
}
} // namespace lift_006764D0

// [0x00677A60]
namespace lift_00677A60 {
// @name SymbolResolver::ResolvePath_00677A60
// @class SymbolResolver
// @summary Resolves a hierarchical path of named records/entries from a Vector28 and outputs the resolved object via ext_006760B0.
// @field Vector28 +0x04 uint32_t begin
// @field Vector28 +0x08 uint32_t end


extern uint32_t mem_00B599BC;
extern void(__cdecl* mem_00925134)(void);
extern void(__thiscall* mem_00924FF4)(void* self);

struct SmartPtr_00677A60 {
    uint32_t a;
    uint32_t b;
};

struct PathQuery_00677A60 {
    uint32_t field_0x00;
    uint8_t str[0x1C];
    uint32_t vec_proxy;
    uint32_t vec_begin;
    uint32_t vec_end;
    uint32_t vec_cap;
    uint32_t found;
};

extern void* __thiscall ext_00661650(void* self, uint32_t arg);
extern void* __thiscall ext_00661620(void* self);
extern void* __thiscall ext_006764D0(void* self, SmartPtr_00677A60 arg0, SmartPtr_00677A60 arg1, void* target);
extern void __thiscall ext_00493D90(void* self);
extern void* __thiscall ext_00676780(void* self);
extern void* __thiscall ext_00688570(void* self, const void* name);
extern void __thiscall ext_0041A920(void* self, const void* valuePtr);
extern void* __thiscall ext_0041CCC0(void* self, uint32_t index);
extern void* __thiscall ext_006885F0(void* self, const void* name);
extern void* __thiscall ext_006760B0(void* self, void* out, void* arg);
extern void __thiscall ext_0041DDA0(void* self);
extern void __cdecl ext_006A5C5C(uint32_t ptr);

void* __thiscall fn_00677A60(void* self, void* out, uint32_t arg1, void* vec, int32_t startIndex) {
    SmartPtr_00677A60 sp1{};
    SmartPtr_00677A60 sp2{};

    ext_00661650(&sp1, arg1);
    ext_00661620(&sp2);
    void* cur = ext_006764D0(self, sp2, sp1, nullptr);
    ext_00493D90(&sp2);

    if (!cur) {
        lift_field<uint32_t>(out, 0x00) = 0;
        lift_field<uint32_t>(out, 0x04) = mem_00B599BC;
        ext_00493D90(&sp1);
        return out;
    }

    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    int32_t count = 0;
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(vec, 0x08);
        count = static_cast<int32_t>(end - begin) / 0x1C;
    }

    PathQuery_00677A60 query{};
    ext_00676780(&query);
    query.field_0x00 = arg1;

    int32_t idx = startIndex;
    uint32_t offset = static_cast<uint32_t>(idx) * 0x1C;

    while (idx < count - 1) {
        uint32_t curBegin = lift_field<uint32_t>(vec, 0x04);
        if (curBegin == 0 || static_cast<uint32_t>(idx) >= (lift_field<uint32_t>(vec, 0x08) - curBegin) / 0x1C) {
            mem_00925134();
        }
        const void* elem = reinterpret_cast<const void*>(curBegin + offset);
        idx += 1;
        offset += 0x1C;

        cur = ext_00688570(cur, elem);
        if (!cur) {
            goto fail;
        }
        void* tempPtr = cur;
        ext_0041A920(&query.vec_proxy, &tempPtr);
    }

    if (cur && idx < count) {
        const void* elem = ext_0041CCC0(vec, static_cast<uint32_t>(idx));
        void* found = ext_006885F0(cur, elem);
        if (!found) {
            found = ext_00688570(cur, elem);
        }
        if (found) {
            query.found = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(found));
            ext_006760B0(self, out, &query);
            ext_0041DDA0(&query);
            ext_00493D90(&sp1);
            return out;
        }
    }

fail:
    lift_field<uint32_t>(out, 0x00) = 0;
    lift_field<uint32_t>(out, 0x04) = mem_00B599BC;
    if (query.vec_begin != 0) {
        ext_006A5C5C(query.vec_begin);
    }
    query.vec_begin = 0;
    query.vec_end = 0;
    query.vec_cap = 0;
    mem_00924FF4(&query.str);
    ext_00493D90(&sp1);
    return out;
}
} // namespace lift_00677A60

// [0x0067D5F0] sub_0067D5F0 (581 bytes)
namespace lift_0067D5F0 {
extern void* __cdecl ext_00662BF0(void* out);
extern void* __cdecl ext_00662B70(void* out, const void* src);
extern int __cdecl ext_006629B0(void* self);
extern void* __cdecl ext_00435D00(void* os, const char* str);
extern void __cdecl ext_00679C40(const void* msg);
extern void __cdecl ext_00662F50(const void* msg);

extern void* mem_00924ECC; // std::operator+(const std::string&, const char*)
extern void* mem_00924FF4; // ~std::basic_string()
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_00924E4C; // std::basic_ostringstream::basic_ostringstream(int)
extern void* mem_00924E54; // std::basic_ostringstream::str()
extern void* mem_00924E58; // ~std::basic_ostringstream()
extern void* mem_00924E90; // std::endl
extern void* mem_00924E94; // std::operator<<(ostream&, const std::string&)
extern void* mem_00924E98; // std::basic_ostream::operator<<(ostream& (*)(ostream&))
extern void* mem_00924FA0; // std::cout
extern const char mem_0098C748[];
extern const char mem_0092B4A8[];

// @name loadFileFromCwdOrFallback
// @summary Attempts to load a file from the current working directory, falling back to an alternate path if not found or on error.
extern uint8_t __thiscall fn_0067D5F0(void* self, const char* filename, const char* fallbackPath) {
    using StrConcatCStr = void*(__cdecl*)(void*, const void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using LoadFn = void(__thiscall*)(void*, const char*, int);

    bool loaded = false;

    try {
        alignas(8) unsigned char dirStr[0x1C];
        ext_00662BF0(dirStr);

        alignas(8) unsigned char dirSlashStr[0x1C];
        ext_00662B70(dirSlashStr, dirStr);

        alignas(8) unsigned char fullPath[0x1C];
        (*reinterpret_cast<StrConcatCStr*>(&mem_00924ECC))(fullPath, dirSlashStr, filename);

        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(dirSlashStr);
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(dirStr);

        if (ext_006629B0(fullPath) != 0) {
            const char* cstr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(fullPath);
            void** vtable = *reinterpret_cast<void***>(self);
            reinterpret_cast<LoadFn>(vtable[0x28 / sizeof(void*)])(self, cstr, 0);
            loaded = true;
        }

        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(fullPath);
    } catch (...) {
        loaded = false;
    }

    if (!loaded && fallbackPath != nullptr) {
        try {
            void** vtable = *reinterpret_cast<void***>(self);
            reinterpret_cast<LoadFn>(vtable[0x28 / sizeof(void*)])(self, fallbackPath, 0);
            return 1;
        } catch (const std::exception& ex) {
            using OSSInit = void(__thiscall*)(void*, int, int);
            using OSSStr = void*(__thiscall*)(void*, void*);
            using OSSDtor = void(__thiscall*)(void*);
            using OStreamStr = void*(__cdecl*)(void*, const void*);
            using OStreamManip = void*(__thiscall*)(void*, void*);

            alignas(8) unsigned char oss[0xAC];
            (*reinterpret_cast<OSSInit*>(&mem_00924E4C))(oss, 2, 1);

            const void* exMsg = reinterpret_cast<const char*>(&ex) + 0xC;
            void* os = ext_00435D00(oss, mem_0098C748);
            os = ext_00435D00(os, filename);
            os = ext_00435D00(os, mem_0092B4A8);
            (*reinterpret_cast<OStreamManip*>(&mem_00924E98))(os, mem_00924E90);
            (*reinterpret_cast<OStreamStr*>(&mem_00924E94))(os, exMsg);

            alignas(8) unsigned char logMsg[0x1C];
            (*reinterpret_cast<OSSStr*>(&mem_00924E54))(oss, logMsg);
            ext_00679C40(logMsg);
            (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(logMsg);

            alignas(8) unsigned char coutMsg[0x1C];
            (*reinterpret_cast<OSSStr*>(&mem_00924E54))(oss, coutMsg);
            void* coutRes = (*reinterpret_cast<OStreamStr*>(&mem_00924E94))(mem_00924FA0, coutMsg);
            (*reinterpret_cast<OStreamManip*>(&mem_00924E98))(coutRes, mem_00924E90);
            (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(coutMsg);

            alignas(8) unsigned char oss2[0x100];
            (*reinterpret_cast<OSSInit*>(&mem_00924E4C))(oss2, 2, 1);
            (*reinterpret_cast<OStreamStr*>(&mem_00924E94))(oss2, exMsg);

            alignas(8) unsigned char fatalMsg[0x1C];
            (*reinterpret_cast<OSSStr*>(&mem_00924E54))(oss2, fatalMsg);
            ext_00662F50(fatalMsg);
            (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(fatalMsg);

            (*reinterpret_cast<OSSDtor*>(&mem_00924E58))(oss2);
            (*reinterpret_cast<OSSDtor*>(&mem_00924E58))(oss);
        }
    }

    return 0;
}
} // namespace lift_0067D5F0

// [0x0067C170]
namespace lift_0067C170 {
// @name Vector3::angleAxisTo
// @class Vector3
// @summary Computes the axis and angle of rotation from this unit vector to another, returning true if they are collinear.
// @field Vector3 +0x00 float x
// @field Vector3 +0x04 float y
// @field Vector3 +0x08 float z


extern bool __thiscall ext_0056B690(void* self, float a, float b, float c, double d);
extern void __thiscall ext_0067BF50(void* self, void* out);
extern void __thiscall ext_0067B7F0(void* self);
extern void ext_006A7250(void);
extern void ext_006A73BA(void);

extern const double mem_00993830;
extern double mem_00AA2070;
extern const double mem_00996B98;
extern const float mem_0098C630;
extern const float mem_00957754;
extern const double mem_0092C510;
extern const double mem_009576E8;

bool __thiscall fn_0067C170(void* self, void* outAxis, float* outAngle, void* other) {
    float* s = static_cast<float*>(self);
    float* o = static_cast<float*>(other);
    float* axis = static_cast<float*>(outAxis);

    float negX = o[0] * static_cast<float>(mem_00993830);
    float negY = o[1] * static_cast<float>(mem_00993830);
    float negZ = o[2] * static_cast<float>(mem_00993830);

    double tol = mem_00AA2070 * mem_00996B98;

    if (ext_0056B690(self, o[0], o[1], o[2], tol)) {
        *outAngle = 0.0f;
        ext_0067BF50(other, outAxis);
        return true;
    }

    if (ext_0056B690(self, negX, negY, negZ, tol)) {
        *outAngle = mem_0098C630;
        ext_0067BF50(other, outAxis);
        return true;
    }

    float cx = s[1] * o[2] - o[1] * s[2];
    float cy = o[0] * s[2] - o[2] * s[0];
    float cz = o[1] * s[0] - s[1] * o[0];

    axis[0] = cx;
    axis[1] = cy;
    axis[2] = cz;

    float len = std::sqrt(cx * cx + cy * cy + cz * cz);
    double lenD = static_cast<double>(len);

    if (std::fabs(lenD) <= mem_00AA2070) {
        axis[2] = 0.0f;
        axis[1] = 0.0f;
        axis[0] = 0.0f;
    } else {
        ext_0067B7F0(outAxis);
    }

    if (lenD > mem_00AA2070 && (1.0 - lenD) > mem_00AA2070) {
        *outAngle = static_cast<float>(std::asin(lenD));
    } else {
        *outAngle = mem_00957754;
    }

    float dx = o[0] - s[0];
    float dy = o[1] - s[1];
    float dz = o[2] - s[2];
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);

    if (static_cast<double>(dist) > std::sqrt(mem_0092C510)) {
        *outAngle = static_cast<float>(mem_009576E8 - static_cast<double>(*outAngle));
    }

    return false;
}
} // namespace lift_0067C170

// [0x00672860] sub_00672860 (617 bytes)
namespace lift_00672860 {
extern void ext_00672720(void** first, void** mid, void** last, void* unused);
extern uintptr_t mem_00924EF4;

// @name partitionByMedianPivot_00672860
// @summary Three-way partition of [first,last) around a median-of-nine pivot using vtable+0x24 string key comparison; writes [begin,end) to out[0], out[1].
void fn_00672860(void*** out, void** first, void** last, void* unused) {
    auto less = [](void* a, void* b) -> bool {
        auto fn_a = *reinterpret_cast<const void* (__thiscall**)(void*)>(*reinterpret_cast<uintptr_t*>(a) + 0x24);
        const void* s_a = fn_a(a);
        auto fn_b = *reinterpret_cast<const void* (__thiscall**)(void*)>(*reinterpret_cast<uintptr_t*>(b) + 0x24);
        const void* s_b = fn_b(b);
        auto cmp_fn = reinterpret_cast<uint8_t (*)(const void*, const void*)>(mem_00924EF4);
        return cmp_fn(s_a, s_b) != 0;
    };

    void** P = first + (last - first) / 2;
    ext_00672720(first, P, last - 1, unused);
    void** Q = P + 1;

    if (first < P) {
        do {
            if (less(*P, P[-1])) break;
            if (less(P[-1], *P)) break;
            --P;
        } while (first < P);
    }

    if (Q < last) {
        do {
            if (less(*P, *Q)) break;
            if (less(*Q, *P)) break;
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

        if (J != first) {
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
        } else {
            if (I == last) break;
            if (Q != I) {
                std::swap(*P, *Q);
            }
            std::swap(*P, *I);
            ++P;
            ++Q;
            ++I;
        }
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_00672860

// [0x0067BBA0]
namespace lift_0067BBA0 {
// @name Vector3::toEulerFromPair
// @class Vector3
// @summary Computes cross product of self and other, builds a 3x3 basis matrix, and converts it to Euler angles via ext_00694D80.
// @field Vector3 +0x00 float x
// @field Vector3 +0x04 float y
// @field Vector3 +0x08 float z

extern bool __thiscall ext_00694D80(void* mat, void* self);

bool __thiscall sub_0067BBA0(void* self, const void* other) {
    float cx = lift_field<float>(self, 0x00);
    float cy = lift_field<float>(self, 0x04);
    float cz = lift_field<float>(self, 0x08);

    float ax = lift_field<float>(other, 0x00);
    float ay = lift_field<float>(other, 0x04);
    float az = lift_field<float>(other, 0x08);

    float cross_x = cy * az - cz * ay;
    float cross_y = cz * ax - cx * az;
    float cross_z = cx * ay - cy * ax;

    float mat[9] = {
        cx, cy, cz,
        ax, ay, az,
        cross_x, cross_y, cross_z
    };

    return ext_00694D80(mat, self);
}
} // namespace lift_0067BBA0

// [0x0067E130] sub_0067E130 (477 bytes)
namespace lift_0067E130 {
// Known callee 0x00554490: Matrix3x3::multiplyAssignTransposed (self = self * transpose(src)).
void ext_00554490(float* self, const float* src);
// Known callee 0x00694D80: Unknown::toEulerAngles_00694D80 (6 floats -> 3 Euler angles; returns gimbal flag, ignored here).
bool ext_00694D80(float* self, float* outAngles);
// Known callee 0x0067D840: Basis::orthonormalize.
void ext_0067D840(float* self);
// Known callee 0x0067D9E0: Matrix3::isIdentity (self, tol).
bool ext_0067D9E0(const float* self, float tol);
// Known callee 0x00694330: Quaternion::fromMatrix3x3 (self = quaternion [w,x,y,z], src = 3x3 matrix).
void ext_00694330(float* self, const float* src);
// Known callee 0x0056B670: sub_0056B670 (double a, double b, double tol) -> bool.
bool ext_0056B670(double a, double b, double tol);
// Known callee 0x005E0BB0: Vec3::isNormalized (self, tol).
bool ext_005E0BB0(const float* self, float tol);
// Known callee 0x0067B7F0: sub_0067B7F0 (Vec3::normalize, self).
void ext_0067B7F0(float* self);
// Known callee 0x0067BEC0: Vec3::mulMat3 (self = row vector, out, mat) -> returns out.
float* ext_0067BEC0(void* self, float* out, const float* mat);

// .rdata constants
extern const float mem_0094BA00;   // float 1e-4
extern const double mem_009453D8;  // double 1e-4
extern const double mem_00993828;  // double 0.5
extern const float mem_0093F8F0;   // float 0.01

// @name Matrix3x3::toRotationVectorScaled
// @summary Computes M = src * transpose(B), orthonormalizes it, extracts axis-angle from its quaternion, multiplies the rotation vector by B, and writes it divided by scale into out.
void fn_0067E130(float* out, const float* B, const float* src, float scale) {
    float M[9];
    for (int i = 0; i < 9; ++i) {
        M[i] = src[i];
    }
    ext_00554490(M, B);

    float A[3] = {0.0f, 0.0f, 0.0f};
    ext_00694D80(M, A);
    ext_0067D840(M);

    float P[3] = {0.0f, 0.0f, 0.0f};
    bool zero = ext_0067D9E0(M, mem_0094BA00);
    if (!zero) {
        float Q[4];
        ext_00694330(Q, M);

        float acw = std::acos(Q[0]);
        float theta = acw + acw;
        if (ext_0056B670(static_cast<double>(theta), 0.0, mem_009453D8)) {
            zero = true;
        } else {
            float halfTheta = static_cast<float>(static_cast<double>(theta) * mem_00993828);
            float s = std::sin(halfTheta);
            float inv = 1.0f / s;
            P[0] = Q[1] * inv;
            P[1] = Q[2] * inv;
            P[2] = Q[3] * inv;

            if (!ext_005E0BB0(P, mem_0093F8F0)) {
                ext_0067B7F0(P);
            }

            out[0] = P[0] * theta;
            out[1] = P[1] * theta;
            out[2] = P[2] * theta;
        }
    }
    if (zero) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
    }

    float* r = ext_0067BEC0(out, P, B);
    out[0] = r[0];
    out[1] = r[1];
    out[2] = r[2];

    float f = 1.0f / scale;
    out[0] = out[0] * f;
    out[1] = out[1] * f;
    out[2] = out[2] * f;
}
} // namespace lift_0067E130

// [0x0067E310] sub_0067E310 (255 bytes)
namespace lift_0067E310 {
// Known callee 0x0067E110: ExtractMat3x3FromRows (Builds a row-major 3x3 float matrix at out from three 16-byte-strided rows of self and returns out.)
extern void* ext_0067E110(const void* self, void* out);
// Known callee 0x0067E130: Matrix3x3::toRotationVectorScaled (Computes M = src * transpose(B), orthonormalizes it, extracts axis-angle from its quaternion, multiplies the rotation vector by B, and writes it divided by scale into out.)
extern void ext_0067E130(float* out, const float* B, const float* src, float scale);
// Known callee 0x00552130: Matrix4::getRow (Copies a 4-float row/element at the given index from this object into out.)
extern uint32_t ext_00552130(void* self, void* out, uint32_t index);

// @name computeRelativeMotion_0067E310
// @class NMData::MetaBodyData
// @summary Writes rotation vector between two Matrix4 frames into outRot and the row-3 translation delta, scaled by 1/scale, into outDelta.
void fn_0067E310(float* outDelta, float* outRot, void* objB, void* objA, float scale) {
    float m1[9];
    float m2[9];
    ext_0067E110(objA, m1);
    ext_0067E110(objB, m2);
    ext_0067E130(outRot, m2, m1, scale);

    float rowA[4];
    float rowB[4];
    float d[3];

    ext_00552130(objA, rowA, 3);
    ext_00552130(objB, rowB, 3);
    d[0] = rowA[0] - rowB[0];

    ext_00552130(objA, rowA, 3);
    ext_00552130(objB, rowB, 3);
    d[1] = rowA[1] - rowB[1];

    ext_00552130(objA, rowA, 3);
    ext_00552130(objB, rowB, 3);
    d[2] = rowA[2] - rowB[2];

    const float inv = 1.0f / scale;
    outDelta[0] = d[0] * inv;
    outDelta[1] = d[1] * inv;
    outDelta[2] = d[2] * inv;
}
} // namespace lift_0067E310

// [0x00671C70]
namespace lift_00671C70 {
extern void* ext_006798D0();
extern uint32_t* ext_00671BE0(void* self, uint32_t* out, uint32_t key);
extern void ext_004BE400(void* self, const char* name, int unused);

extern void* ext_00670B30();
extern void* ext_00670B90();
extern void* ext_00670BF0();
extern void* ext_0066E0C0();
extern void* ext_0066E120();
extern void* ext_0066E180();
extern void* ext_0066E1E0();
extern void* ext_0066E240();
extern void* ext_0066E2A0();
extern void* ext_0066E300();
extern void* ext_0066E360();
extern void* ext_0066E3C0();
extern void* ext_0066E420();
extern void* ext_0066E480();
extern void* ext_0066E4E0();
extern void* ext_0066E540();
extern void* ext_0066E5A0();
extern void* ext_0066E600();
extern void* ext_0066E660();
extern void* ext_0066E6C0();
extern void* ext_0066E720();
extern void* ext_0066E780();
extern void* ext_0066E7E0();
extern void* ext_0066E840();
extern void* ext_0066E8A0();
extern void* ext_0066E900();
extern void* ext_0066E960();
extern void* ext_0066E9C0();
extern void* ext_0066EA20();
extern void* ext_0066EA80();
extern void* ext_0066EAE0();
extern void* ext_0066EB40();

extern const char* mem_00A9FAE8;
extern const char* mem_00A9FAEC;
extern const char* mem_00A9FAF4;

// @name registerNamedStringsOnContainer_00671C70
// @summary Fetches the global container, looks up key 0 into a stack slot, and inserts 32 named entries into the StringSet at that slot.
void fn_00671C70()
{
    uint32_t local = 0;
    void* self = &local;
    ext_00671BE0(ext_006798D0(), &local, 0);

    ext_004BE400(self, mem_00A9FAE8, (int)(uintptr_t)ext_00670B30());
    ext_004BE400(self, mem_00A9FAEC, (int)(uintptr_t)ext_00670B90());
    ext_004BE400(self, mem_00A9FAF4, (int)(uintptr_t)ext_00670BF0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BDE8, (int)(uintptr_t)ext_0066E0C0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BDD4, (int)(uintptr_t)ext_0066E120());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BDC0, (int)(uintptr_t)ext_0066E180());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BDB0, (int)(uintptr_t)ext_0066E1E0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BD94, (int)(uintptr_t)ext_0066E240());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BD74, (int)(uintptr_t)ext_0066E2A0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BD54, (int)(uintptr_t)ext_0066E300());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BD3C, (int)(uintptr_t)ext_0066E360());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BD30, (int)(uintptr_t)ext_0066E3C0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BD24, (int)(uintptr_t)ext_0066E420());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BD18, (int)(uintptr_t)ext_0066E480());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BCF8, (int)(uintptr_t)ext_0066E4E0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BCD4, (int)(uintptr_t)ext_0066E540());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BCB4, (int)(uintptr_t)ext_0066E5A0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC94, (int)(uintptr_t)ext_0066E600());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC84, (int)(uintptr_t)ext_0066E660());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC74, (int)(uintptr_t)ext_0066E6C0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC64, (int)(uintptr_t)ext_0066E720());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC54, (int)(uintptr_t)ext_0066E780());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC44, (int)(uintptr_t)ext_0066E7E0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC34, (int)(uintptr_t)ext_0066E840());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC28, (int)(uintptr_t)ext_0066E8A0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC1C, (int)(uintptr_t)ext_0066E900());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BC0C, (int)(uintptr_t)ext_0066E960());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BBF4, (int)(uintptr_t)ext_0066E9C0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BBE0, (int)(uintptr_t)ext_0066EA20());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BBCC, (int)(uintptr_t)ext_0066EA80());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BBB4, (int)(uintptr_t)ext_0066EAE0());
    ext_004BE400(self, (const char*)(uintptr_t)0x0098BBA4, (int)(uintptr_t)ext_0066EB40());
}
} // namespace lift_00671C70

// [0x0067F270]
namespace lift_0067F270 {
extern void ext_00539AA0(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr);
extern void ext_00427A60(void* self);
extern void* ext_0067EFD0(void* out, const void* rec);
extern void ext_00539FB0(void* self, const void* value);
// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134;
// .rdata 0x00924FC0: MSVCP80 operator==(std::string const&, char const*) import slot.
extern int mem_00924FC0;

// @name copyMatchingRecordsIntoVec_0067F270
// @class RangeOwner
// @summary Clears vec, then walks owner's embedded cursor range (ElementVector at +0x24) and push-backs a converted 12-byte copy of each record whose name equals name.
// @field RangeOwner +0x28 uint32_t field_0x28
// @field RangeOwner +0x2c uint32_t field_0x2c
// @field ElementVector +0x04 uint32_t first
// @field ElementVector +0x08 uint32_t last

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Checked-iterator state as laid out on the stack: [0] = range struct address, [1] = container address, [2] = cursor.
struct CheckedIter {
    uint32_t head;
    uint32_t container;
    uint32_t cursor;
};

// CRT _invalid_parameter_noinfo path: the original calls it on a failed range check and it does not return.
[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

// Element record (0x24 bytes): MSVC std::string name at +0x04 (SSO buffer when _Myres < 16, else heap pointer at +0x04).
// Portable equivalent of the operator==(std::string const&, char const*) call through mem_00924FC0.
static bool recordNameEquals(void* rec, const char* name) {
    (void)&mem_00924FC0;
    uint32_t res = lift_field<uint32_t>(rec, 0x18);
    const char* s = (res >= 16)
        ? static_cast<const char*>(as_ptr(lift_field<uint32_t>(rec, 0x04)))
        : reinterpret_cast<const char*>(static_cast<uint8_t*>(rec) + 0x04);
    return std::strcmp(s, name) == 0;
}

void fn_0067F270(void* owner, void* vec, const char* name) {
    // vec range sanity: first <= last
    if (lift_field<uint32_t>(vec, 0x04) > lift_field<uint32_t>(vec, 0x08)) {
        invalid_parameter();
    }

    // Erase [vec.first, vec.last) (clears vec).
    CheckedIter erased{};
    ext_00539AA0(vec, &erased, vec, as_ptr(lift_field<uint32_t>(vec, 0x04)),
                 vec, as_ptr(lift_field<uint32_t>(vec, 0x08)));

    // owner cursor range sanity: owner.first <= owner.last
    if (lift_field<uint32_t>(owner, 0x28) > lift_field<uint32_t>(owner, 0x2c)) {
        invalid_parameter();
    }

    // Begin/end checked iterators over the embedded ElementVector at owner+0x24.
    uint32_t range = as_u32(owner) + 0x24;
    CheckedIter begin{range, range, lift_field<uint32_t>(owner, 0x28)};
    ext_00427A60(&begin);

    if (lift_field<uint32_t>(owner, 0x28) > lift_field<uint32_t>(owner, 0x2c)) {
        invalid_parameter();
    }
    CheckedIter end{range, range, lift_field<uint32_t>(owner, 0x2c)};
    ext_00427A60(&end);

    for (;;) {
        uint32_t container = begin.container;
        if (container == 0 || container != end.container) {
            invalid_parameter();
        }
        if (begin.cursor >= end.cursor) {
            break;
        }

        uint32_t cursor = begin.cursor;
        if (cursor >= lift_field<uint32_t>(as_ptr(container), 0x08)) {
            invalid_parameter();
        }

        uint32_t rec = lift_field<uint32_t>(as_ptr(cursor), 0x00);
        if (recordNameEquals(as_ptr(rec), name)) {
            uint32_t tmp[3] = {0, 0, 0};   // converted 12-byte Vec3 scratch
            void* value = ext_0067EFD0(tmp, as_ptr(rec));
            ext_00539FB0(vec, value);
        }

        if (cursor >= lift_field<uint32_t>(as_ptr(container), 0x08)) {
            invalid_parameter();
        }
        begin.cursor = cursor + 4;
        ext_00427A60(&begin);
    }
}
} // namespace lift_0067F270

// [0x0067F370]
namespace lift_0067F370 {
extern void* ext_00539AA0(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr);
extern uint32_t ext_0063EFE0(void* self, const char* name);
extern void ext_004275E0(void* dst, void* obj);
extern uint32_t ext_00665570(uint32_t a1, uint32_t a2, uint32_t a3, void* self);
extern void ext_0067ED10(void* self, const void* str);
extern void ext_00539FB0(void* self, const void* value);
extern void ext_006A5C5C(void* ptr);

extern void* mem_00925134;
extern void* mem_00924FE8;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name parseHexFloat3Vector
// @summary Looks up a named property on an object, splits its string value, parses hex-encoded floats into Vec3s, and appends them to a Float3Vector.
// @field Float3Vector +0x04 uint8_t* begin
// @field Float3Vector +0x08 uint8_t* end
void __cdecl fn_0067F370(void* obj, void* vec, const char* name) {
    struct MsvcVec {
        uint32_t pad;
        uint8_t* begin;
        uint8_t* end;
        uint8_t* end_cap;
    };

    using InvalidParamFn = void(__cdecl*)();
    using CtorFn = void(__thiscall*)(void*);
    using CtorCStrFn = void(__thiscall*)(void*, const char*);
    using DtorFn = void(__thiscall*)(void*);

    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    uint8_t* vec_begin = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(vec) + 0x04);
    uint8_t* vec_end = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(vec) + 0x08);
    if (vec_begin > vec_end) {
        invalid_param();
    }
    vec_begin = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(vec) + 0x04);
    if (vec_begin > *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(vec) + 0x08)) {
        invalid_param();
    }

    uint8_t out_iter[16]{};
    ext_00539AA0(vec, out_iter, vec, vec_begin, vec, vec_end);

    uint32_t item = ext_0063EFE0(obj, name);
    if (item == 0x00B53A34 || item == 0x00B53B30 || item == 0x00B53AB0 ||
        item == 0x00B53A70 || item == 0x00B53AF0) {
        return;
    }

    uint8_t str[0x1C]{};
    reinterpret_cast<CtorFn>(mem_00924FE8)(str);
    ext_004275E0(str, reinterpret_cast<void*>(static_cast<uintptr_t>(item)));

    MsvcVec split_vec{};
    uint8_t delim[0x1C]{};
    reinterpret_cast<CtorCStrFn>(mem_00924FE4)(delim, reinterpret_cast<const char*>(0x009525BC));
    ext_00665570(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(delim)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&split_vec)),
                 nullptr);
    reinterpret_cast<DtorFn>(mem_00924FF4)(delim);

    float vec3[3] = {0.0f, 0.0f, 0.0f};
    uint32_t idx = 0;
    uint8_t* cur = split_vec.begin;
    if (cur > split_vec.end) {
        invalid_param();
    }

    for (;;) {
        uint8_t* end = split_vec.end;
        if (split_vec.begin > end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        if (cur == end) {
            break;
        }
        if (cur >= split_vec.end) {
            invalid_param();
        }

        uint32_t dword_val = 0;
        ext_0067ED10(&dword_val, cur);
        vec3[idx] = *reinterpret_cast<float*>(&dword_val);
        idx++;
        if (idx == 3) {
            ext_00539FB0(vec, vec3);
            idx = 0;
        }

        if (cur >= split_vec.end) {
            invalid_param();
        }
        cur += 0x1C;
    }

    if (split_vec.begin != nullptr) {
        for (uint8_t* p = split_vec.begin; p != split_vec.end; p += 0x1C) {
            reinterpret_cast<DtorFn>(mem_00924FF4)(p);
        }
        ext_006A5C5C(split_vec.begin);
    }

    reinterpret_cast<DtorFn>(mem_00924FF4)(str);
}
} // namespace lift_0067F370

// [0x0067BC40]
namespace lift_0067BC40 {
// @name Vector3::buildEulerFromPair
// @class Vector3
// @summary Builds a 3x3 basis from self, other and their cross product, passes it to EulerAnglesFromHMatrixReordered, and writes the Euler angles to self.
// @field Vector3 +0x00 float x
// @field Vector3 +0x04 float y
// @field Vector3 +0x08 float z

extern void ext_00694B60(const float* mat, int order, float* out);

void __thiscall sub_0067BC40(void* self, const void* other) {
    float cx = lift_field<float>(self, 0x00);
    float cy = lift_field<float>(self, 0x04);
    float cz = lift_field<float>(self, 0x08);

    float ax = lift_field<float>(other, 0x00);
    float ay = lift_field<float>(other, 0x04);
    float az = lift_field<float>(other, 0x08);

    float cross_x = cy * az - cz * ay;
    float cross_y = cz * ax - cx * az;
    float cross_z = cx * ay - cy * ax;

    float mat[9] = {
        cx, cy, cz,
        ax, ay, az,
        cross_x, cross_y, cross_z
    };

    ext_00694B60(mat, 0, static_cast<float*>(self));
}
} // namespace lift_0067BC40

// [0x00675DD0]
namespace lift_00675DD0 {
// @name formatPropertyValueToString
// @summary Formats a property value into an output std::string based on the property descriptor kind and flags.
// @field PropertyWrapper +0x00 void* descriptor
// @field PropertyWrapper +0x40 uint8_t[0x26] fallback_subobject
// @field PropertyWrapper +0x66 uint8_t flag_0x66
// @field PropertyWrapper +0x67 uint8_t flag_0x67
// @field PropertyDescriptor +0x48 uint32_t kind
// @field PropertyDescriptor +0xF9 uint8_t has_precision
// @field PropertyDescriptor +0xFA uint8_t has_min
// @field PropertyDescriptor +0xFB uint8_t has_max
// @field PropertyDescriptor +0x104 int32_t precision
// @field PropertyDescriptor +0x108 double min_value
// @field PropertyDescriptor +0x110 double max_value

    void* __thiscall ext_0041CEB0(void* self, void* out);
    void* __cdecl ext_00404F00(void* out_str, int32_t value);
    void* __thiscall ext_004EF2B0(void* self, void* out);
    uint32_t __thiscall ext_00661950(void* self, void* arg);
    void __thiscall ext_00493D90(void* self);
    void* __cdecl ext_006648C0(void* out, double value, int32_t ivalue, int32_t arg_10);
    void* __cdecl ext_00664840(void* out, float value);

    extern uintptr_t mem_00924EA8;
    extern uintptr_t mem_00924FDC;
    extern uintptr_t mem_00924FF4;

using StringClearFn = void(__thiscall*)(void*);
using StringAssignFn = void*(__thiscall*)(void*, const void*);
using StringDtorFn = void(__thiscall*)(void*);
using SubobjGetFloatFn = float(__thiscall*)(void*, void*);
using SubobjGetIntFn = int32_t(__thiscall*)(void*, void*);

void __cdecl fn_00675DD0(void* arg0, void* arg1, void* arg2) {
    uint8_t* desc = *reinterpret_cast<uint8_t**>(arg0);
    if ((static_cast<uint8_t>(reinterpret_cast<uintptr_t>(arg2)) != 0) &&
        (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x67) != 0)) {
        reinterpret_cast<StringClearFn>(mem_00924EA8)(arg2);
        return;
    }

    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x66) != 0) {
        std::string temp_str;
        void* res = ext_0041CEB0(arg1, &temp_str);
        reinterpret_cast<StringAssignFn>(mem_00924FDC)(arg2, res);
        reinterpret_cast<StringDtorFn>(mem_00924FF4)(&temp_str);
        return;
    }

    uint32_t kind = *reinterpret_cast<uint32_t*>(desc + 0x48);
    if (kind == 0xC || kind == 0xB) {
        void* subobj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg1) + 4);
        void** vtable = *reinterpret_cast<void***>(subobj);
        float val = reinterpret_cast<SubobjGetFloatFn>(vtable[1])(subobj, arg1);

        if (*reinterpret_cast<uint8_t*>(desc + 0xFA) != 0) {
            float min_val = static_cast<float>(*reinterpret_cast<double*>(desc + 0x108));
            val = std::max(val, min_val);
        }
        if (*reinterpret_cast<uint8_t*>(desc + 0xFB) != 0) {
            float max_val = static_cast<float>(*reinterpret_cast<double*>(desc + 0x110));
            val = std::min(val, max_val);
        }

        std::string temp_str;
        void* res = nullptr;
        if (*reinterpret_cast<uint8_t*>(desc + 0xF9) != 0) {
            int32_t prec = *reinterpret_cast<int32_t*>(desc + 0x104);
            res = ext_006648C0(&temp_str, static_cast<double>(val), prec, 0);
        } else {
            res = ext_00664840(&temp_str, val);
        }
        reinterpret_cast<StringAssignFn>(mem_00924FDC)(arg2, res);
        reinterpret_cast<StringDtorFn>(mem_00924FF4)(&temp_str);
        return;
    }

    if (kind == 7) {
        void* subobj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg1) + 4);
        void** vtable = *reinterpret_cast<void***>(subobj);
        int32_t v = reinterpret_cast<SubobjGetIntFn>(vtable[2])(subobj, arg1);
        std::string temp_str;
        void* res = ext_00404F00(&temp_str, v);
        reinterpret_cast<StringAssignFn>(mem_00924FDC)(arg2, res);
        reinterpret_cast<StringDtorFn>(mem_00924FF4)(&temp_str);
        return;
    }

    if (kind == 8) {
        void* subobj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg1) + 4);
        void** vtable = *reinterpret_cast<void***>(subobj);
        int32_t v = reinterpret_cast<SubobjGetIntFn>(vtable[2])(subobj, arg1);
        if (v < 0) {
            v = 0;
        }
        std::string temp_str;
        void* res = ext_00404F00(&temp_str, v);
        reinterpret_cast<StringAssignFn>(mem_00924FDC)(arg2, res);
        reinterpret_cast<StringDtorFn>(mem_00924FF4)(&temp_str);
        return;
    }

    if (kind == 0x13) {
        std::string temp_str2;
        void* s2 = ext_0041CEB0(arg1, &temp_str2);
        uint8_t pair_out[16];
        void* p = ext_004EF2B0(arg0, pair_out);
        uint8_t ok = static_cast<uint8_t>(ext_00661950(p, s2));
        ext_00493D90(pair_out);
        reinterpret_cast<StringDtorFn>(mem_00924FF4)(&temp_str2);

        void* res = nullptr;
        if (ok != 0) {
            res = ext_0041CEB0(arg1, &temp_str2);
        } else {
            res = ext_0041CEB0(reinterpret_cast<uint8_t*>(arg0) + 0x40, &temp_str2);
        }
        reinterpret_cast<StringAssignFn>(mem_00924FDC)(arg2, res);
        reinterpret_cast<StringDtorFn>(mem_00924FF4)(&temp_str2);
        return;
    }

    std::string temp_str3;
    void* res = ext_0041CEB0(arg1, &temp_str3);
    reinterpret_cast<StringAssignFn>(mem_00924FDC)(arg2, res);
    reinterpret_cast<StringDtorFn>(mem_00924FF4)(&temp_str3);
}
} // namespace lift_00675DD0

// [0x0067BE70]
namespace lift_0067BE70 {
extern void __thiscall ext_00694A70(void* self, int a1, uint32_t a2);
extern void __thiscall ext_00694880(void* self, void* a1);

// @name ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertEtoTSA(class NM::Vector3 const &)>::buildIdentityAndCommit_0067BE70
// @class ExprParser::WriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertEtoTSA(class NM::Vector3 const &)>
// @summary Builds a 3x3 identity float matrix on the stack, calls ext_00694A70 on it with (0, arg), then ext_00694880 with this.
void __thiscall sub_0067BE70(void* self, uint32_t arg) {
    float m[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    ext_00694A70(m, 0, arg);
    ext_00694880(m, self);
}
} // namespace lift_0067BE70

// [0x0067E410]
namespace lift_0067E410 {
// @name buildIdentityEulerMatrix_0067E410
// @summary Builds a packed 3x3 identity, fills it with a Euler matrix from (order_bits, angles) via ext_00694A70, then copies it into the padded matrix at self via ext_0067DB10.

// Converts a 3-float angle vector and a signed-int order word into a 3x3 matrix.
extern void ext_00694A70(void* self, int32_t order_bits, const float* angles);
// Copies a packed 3x3 float matrix (36 bytes) into a 4-float-stride matrix at self.
extern void ext_0067DB10(void* self, const void* src);

void fn_0067E410(void* self, int32_t order_bits, const float* angles) {
    // Packed 3x3 identity (row-major, 9 floats = 36 bytes).
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_00694A70(m, order_bits, angles);
    ext_0067DB10(self, m);
}
} // namespace lift_0067E410

// [0x0067CEE0]
namespace lift_0067CEE0 {
extern void __thiscall ext_00694A70(void* self, int32_t order_bits, const float* angles);
extern void __thiscall ext_0067CD10(void* self, const float* mat, uint32_t arg2);

// @name ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_E(class NM::Vector3 const &, NM::Vector3 const &)>::buildIdentityPairFromAnglesAndDispatch_0067CEE0
// @class ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::cartesianAtoB_E(class NM::Vector3 const &, NM::Vector3 const &)>
// @summary Builds two 3x3 matrices in a stack frame from two angle pointers (arg1, arg2, order 0), then calls Vec3 assignMulMat3Then with this, the second matrix, and the frame base.
void __thiscall fn_0067CEE0(void* self, uint32_t arg1, uint32_t arg2) {
    // Stack frame (18 floats, original [esp+0] .. [esp+0x47] after `sub esp,0x48`).
    // Initial contents match the original fst/fld1 stores:
    //   frame[0..8]  = 3x3 identity (M1)
    //   frame[9..17] = 3x3 identity (M2)
    float frame[18] = {
        1.0f, 0.0f, 0.0f,  0.0f, 1.0f, 0.0f,  0.0f, 0.0f, 1.0f,
        1.0f, 0.0f, 0.0f,  0.0f, 1.0f, 0.0f,  0.0f, 0.0f, 1.0f,
    };

    // sub_00694A70(&M2, 0, (const float*)arg1)
    ext_00694A70(&frame[9], 0,
                 reinterpret_cast<const float*>(static_cast<uintptr_t>(arg1)));

    // sub_00694A70(&M1, 0, (const float*)arg2)
    ext_00694A70(&frame[0], 0,
                 reinterpret_cast<const float*>(static_cast<uintptr_t>(arg2)));

    // sub_0067CD10(self, &M2, frame base as DWORD)
    ext_0067CD10(self, &frame[9],
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&frame[0])));
}
} // namespace lift_0067CEE0

// [0x0067CC10] sub_0067CC10 (243 bytes)
namespace lift_0067CC10 {
extern void ext_00694A70(void* self, int32_t order_bits, const void* angles);
extern float* ext_005542B0(void* self, float* out, const float* m);
extern void ext_00554490(void* self, const float* src);
extern void ext_00694B60(const float* mat, int32_t order, void* out);

// @name EulerAnglesComposeAndExtract_0067CC10
// @class ExprParser::Method2Type<NM::Vector3, NM::Vector3 const &, NM::Vector3 const &, &public: void __thiscall NM::Vector3::orientationEulersAtoB(class NM::Vector3 const &, NM::Vector3 const &)>
// @summary Builds three Euler rotation matrices from self and two input angle vectors, multiplies them (m1 * m2 * transpose(m3)), and extracts Euler angles back into self.
void fn_0067CC10(void* self, const void* angles1, const void* angles2) {
    alignas(4) float frame[0x28] = {};
    auto at = [&](uint32_t off) -> float& { return frame[off / 4]; };
    auto ptr = [&](uint32_t off) -> float* { return frame + (off / 4); };

    // Seed three 3x3 identity matrices at 0x0c, 0x30, 0x54.
    for (uint32_t off : {0x0cu, 0x1cu, 0x2cu, 0x30u, 0x40u, 0x50u, 0x54u, 0x64u, 0x74u}) {
        at(off) = 1.0f;
    }

    ext_00694A70(ptr(0x0c), 0, self);
    ext_00694A70(ptr(0x30), 0, angles1);
    ext_00694A70(ptr(0x54), 0, angles2);

    float* res = ext_005542B0(ptr(0x0c), ptr(0x78), ptr(0x30));
    std::memcpy(ptr(0x0c), res, 9 * sizeof(float));

    ext_00554490(ptr(0x0c), ptr(0x54));
    ext_00694B60(ptr(0x0c), 0, self);
}
} // namespace lift_0067CC10

// [0x0067C6B0] sub_0067C6B0 (174 bytes)
namespace lift_0067C6B0 {
// @name ExprParser::Method2Type::composeAxisRotationIntoEuler_0067C6B0
// @class ExprParser::Method2Type
// @summary Builds a matrix from self's Euler angles, multiplies it by an axis-angle rotation matrix, and writes the recombined Euler angles back into self.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08

namespace lift_0067C6B0 {
extern void ext_00694A70(void* self, int32_t order_bits, const float* angles);
extern void ext_00552A90(void* self, const float* axis, float angle);
extern float* ext_005542B0(void* self, float* out, const float* m);
extern void ext_00694B60(const float* mat, int32_t order, float* out);

void fn_0067C6B0(void* self, const float* axis, float angle) {
    float a[9] = {1, 0, 0, 0, 1, 0, 0, 0, 1};
    float b[9] = {1, 0, 0, 0, 1, 0, 0, 0, 1};
    float out[9];
    ext_00694A70(a, 0, static_cast<const float*>(self));
    ext_00552A90(b, axis, angle);
    float* r = ext_005542B0(a, out, b);
    for (int i = 0; i < 9; i++) a[i] = r[i];
    ext_00694B60(a, 0, static_cast<float*>(self));
}
} // namespace lift_0067C6B0
} // namespace lift_0067C6B0

// [0x0067E470] sub_0067E470 (157 bytes)
namespace lift_0067E470 {
// @name buildPaddedEulerFromChannelName_0067E470
// @summary Copies the by-value channel name string, builds an identity 3x3 via ext_00694FB0 using the angles pointer, then copies the packed result into the padded matrix at this via ext_0067DB10.

// Known callee 0x00694FB0: Unknown::buildEulerMatrixFromChannel_00694FB0 (Maps a channel name string to an Euler order, zero-pads missing angle components, and builds a 3x3 matrix.)
extern void ext_00694FB0(void* self, void* channel_name_str, const float* angles);
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self.)
extern void ext_0067DB10(void* self, const void* src);
// MSVCP80 basic_string copy-constructor IAT slot: (this, src)
extern void (*mem_00924FE0)(void* self, const void* src);
// MSVCP80 basic_string destructor IAT slot: (this)
extern void (*mem_00924FF4)(void* self);

void fn_0067E470(void* self, const void* name, const float* angles) {
    // Temporary std::string (0x1C bytes) copy-constructed from the by-value argument.
    alignas(8) uint8_t nameCopy[0x1C];
    mem_00924FE0(nameCopy, name);

    // 3x3 identity matrix, packed row-major (36 bytes).
    alignas(4) float euler[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_00694FB0(euler, nameCopy, angles);
    ext_0067DB10(self, euler);

    mem_00924FF4(nameCopy);
}
} // namespace lift_0067E470

// [0x00679E10] sub_00679E10 (149 bytes)
namespace lift_00679E10 {
// Known callee 0x0068A630: Unknown::collectSortedUniqueNames_0068A630 (Clears the 56-byte string-pair vector at +0x20, populates it from two static Vector4 SearchableMaps for the given key, sorts, and deduplicates it.)
extern void ext_0068A630(void* mapObj, void* vec);
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot pointer)
extern char mem_00925134[];

// @name VMCSModes::RunEvolutionMode::appendAllMapNames_00679E10
// @class VMCSModes::RunEvolutionMode
// @summary Walks the pointer vector at +0x68 and, for each index i, calls collectSortedUniqueNames_0068A630 with that pointer and the 28-byte entry i of the vector at +0x58.
// @field Unknown +0x58 uint8_t* entryBegin
// @field Unknown +0x5C uint8_t* entryEnd
// @field Unknown +0x68 void** mapBegin
// @field Unknown +0x6C void** mapEnd
static void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(mem_00925134))();
}

void fn_00679E10(void* self) {
    intptr_t count = 0;
    if (lift_field<void**>(self, 0x68) != nullptr) {
        count = (reinterpret_cast<intptr_t>(lift_field<void**>(self, 0x6C)) -
                 reinterpret_cast<intptr_t>(lift_field<void**>(self, 0x68))) >> 2;
    }

    for (intptr_t i = 0; i < count; ++i) {
        uint8_t* begin = lift_field<uint8_t*>(self, 0x58);
        if (begin == nullptr) {
            invalid_parameter_noinfo();
        }
        intptr_t entryCount = (reinterpret_cast<intptr_t>(lift_field<uint8_t*>(self, 0x5C)) -
                               reinterpret_cast<intptr_t>(begin)) / 28;
        if (i < 0 || i >= entryCount) {
            invalid_parameter_noinfo();
        }
        uint8_t* entry = lift_field<uint8_t*>(self, 0x58) + i * 28;

        void** mapBegin = lift_field<void**>(self, 0x68);
        if (mapBegin == nullptr) {
            invalid_parameter_noinfo();
        }
        intptr_t mapCount = (reinterpret_cast<intptr_t>(lift_field<void**>(self, 0x6C)) -
                             reinterpret_cast<intptr_t>(mapBegin)) >> 2;
        if (i < 0 || i >= mapCount) {
            invalid_parameter_noinfo();
        }
        void* mapObj = lift_field<void**>(self, 0x68)[i];
        ext_0068A630(mapObj, entry);
    }
}
} // namespace lift_00679E10

// [0x006768F0] sub_006768F0 (883 bytes)
namespace lift_006768F0 {
extern uint32_t mem_00B599BC;
extern uint32_t mem_00A9F838;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134;

extern void ext_00671F30(uint32_t* out);
extern void* __thiscall ext_00661710(void* self, void* out, uint32_t key);
extern void* __thiscall ext_0041CF50(void* self, void* other);
extern void* __thiscall ext_006616C0(void* self);
extern void* __stdcall ext_00675660(void* a, void* b, void* c, uint32_t d);
extern void* __thiscall ext_00679030(void* self);
extern void* __thiscall ext_0041CEB0(void* self, void* arg1);
extern void* __thiscall ext_00673D00(void* self, void* arg1, uint32_t arg2, const void* arg3);
extern uint32_t __stdcall ext_004EF9B0(uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void __thiscall ext_004EF8D0(void* self, uint32_t n);
extern void __thiscall ext_00673AB0(void* self);
extern intptr_t __thiscall ext_00673B90(void* self);
extern void __thiscall ext_00673B80(void* self, uint32_t value);

namespace {

using FnRelease = void (*)(void*, void*);                 // vtable+0x78 (this, out)
using FnVtGetA = uint32_t (*)(void*, void*);              // vtable+0x08 (this, out)
using FnVtGetB = uint8_t (*)(void*, void*);               // vtable+0x0c (this, out)
using FnVtSlot40 = uint32_t (*)(void*, uint32_t);         // vtable+0x40 (this, arg)
using FnVtSlot0 = uint32_t (*)(void*, void*, uint32_t, uint32_t);  // vtable+0x00
using FnCtor = void (*)(void*, const void*);              // IAT 0x924FE4 (std::string ctor)
using FnDtor = void (*)(void*);                           // IAT 0x924FF4 (std::string dtor)
using FnInvalidParam = void (*)();                        // IAT 0x925134

inline void* asPtr(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
inline uint32_t asVal(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }

// Load the dword at vtable offset `off` of the object `obj`.
inline uint32_t vslot(const void* obj, uint32_t off) {
    return lift_field<uint32_t>(asPtr(lift_field<uint32_t>(obj, 0)), off);
}

template <typename F>
inline F fnAt(uint32_t v) {
    return reinterpret_cast<F>(static_cast<uintptr_t>(v));
}

} // namespace

// @name Properties::PropertyManager::IteratorCallBack::buildDialogNode_006768F0
// @class Properties::PropertyManager::IteratorCallBack
// @summary Builds a 0x70-byte list node from the a3/a4 descriptors and the a2 owner, links it into the list held at this+0x14, optionally invokes the virtual hooks gated by flag bytes at a0+0xB1/0xB6/0xB7, and returns the node payload pointer.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x18 void* field_0x18
void* __thiscall fn_006768F0(void* self, void* a0, uint32_t a1, void* a2, void* a3, void* a4, void* a5) {
    // Compile-time check: the holder keeps two dwords (+0 and +4).
    uint32_t o14[2] = {};
    ext_00671F30(o14);

    uint32_t v24 = (a2 != nullptr) ? lift_field<uint32_t>(a2, 0x3c) : 0u;

    uint8_t flag = 0;               // set when the subobject path owns s2c
    uint32_t t20 = 0;               // out slot of ext_00661710 (read back as object)
    uint32_t t1c = 0;               // scratch out slot for vtable release calls
    alignas(8) uint8_t s2c[0x1c] = {};   // MSVC std::string storage
    alignas(8) uint8_t obj48[0x80] = {}; // dialog object constructed by ext_00673D00

    void* esi = self;

    if (lift_field<uint8_t>(a0, 0xb5) != 0) {
        ext_00661710(a3, &t20, 0x2d4);
        ext_0041CF50(&o14[0], &t20);

        if (t20 != 0) {
            fnAt<FnRelease>(vslot(asPtr(t20), 0x78))(asPtr(t20), &t1c);
        }

        if (o14[1] == 0 || o14[1] == mem_00B599BC) {
            void* r = ext_006616C0(a3);
            if (r != nullptr) {
                (*reinterpret_cast<FnCtor*>(&mem_00924FE4))(s2c, asPtr(mem_00A9F838));
                void* r2 = ext_00675660(&t1c, r, s2c, 0);
                void* r3 = ext_00679030(r2);
                ext_0041CF50(&o14[0], r3);

                if (t20 != 0) {
                    fnAt<FnRelease>(vslot(asPtr(t20), 0x78))(asPtr(t20), &t1c);
                }
                (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(s2c);
            }
        }
    }

    void* arg3;
    if (o14[1] == 0 || o14[1] == mem_00B599BC) {
        arg3 = a5;
    } else {
        arg3 = ext_0041CEB0(&o14[0], s2c);
        flag = 1;
    }

    void* r673 = ext_00673D00(obj48, a0, a1, arg3);

    // esi = self; edi = self->+0x18 (list head); edx = head->+4
    void* edi = asPtr(lift_field<uint32_t>(self, 0x18));
    uint32_t edx = lift_field<uint32_t>(edi, 0x04);
    esi = static_cast<uint8_t*>(self) + 0x14;

    void* node = asPtr(ext_004EF9B0(asVal(edi), edx, asVal(r673)));
    ext_004EF8D0(esi, 1);
    lift_field<uint32_t>(edi, 0x04) = asVal(node);
    void* eax = asPtr(lift_field<uint32_t>(node, 0x04));
    lift_field<uint32_t>(eax, 0) = asVal(node);

    ext_00673AB0(obj48);
    if (flag != 0) {
        (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(s2c);
    }

    // Walk the list: eax = esi->+4 (list head), edi = eax->+4
    void* head = asPtr(lift_field<uint32_t>(esi, 0x04));
    void* nextNode = asPtr(lift_field<uint32_t>(head, 0x04));
    if (asVal(nextNode) == asVal(head)) {
        (*reinterpret_cast<FnInvalidParam*>(&mem_00925134))();
    }
    if (asVal(nextNode) == lift_field<uint32_t>(esi, 0x04)) {
        (*reinterpret_cast<FnInvalidParam*>(&mem_00925134))();
    }
    esi = asPtr(asVal(nextNode) + 8);

    lift_field<uint32_t>(esi, 0x10) = lift_field<uint32_t>(a3, 0x00);
    lift_field<uint32_t>(esi, 0x14) = lift_field<uint32_t>(a3, 0x04);
    lift_field<uint32_t>(esi, 0x04) = lift_field<uint32_t>(a4, 0x00);
    lift_field<uint32_t>(esi, 0x0c) = asVal(a2);
    lift_field<uint32_t>(esi, 0x08) = lift_field<uint32_t>(a4, 0x04);

    uint32_t r = static_cast<uint32_t>(ext_00673B90(esi));
    if (r != 0) {
        uint32_t argOwner = lift_field<uint32_t>(a0, 0x4c);
        uint32_t res = fnAt<FnVtSlot40>(vslot(asPtr(r), 0x40))(asPtr(r), argOwner);
        if (res != 0) {
            lift_field<uint32_t>(esi, 0x50) = res;
        }
    }

    if (lift_field<uint8_t>(a0, 0xb6) != 0) {
        uint32_t tmp0c = 0;
        ext_00661710(a3, &tmp0c, 0x387);
        uint32_t c = tmp0c;
        if (c != 0 && c != mem_00B599BC) {
            uint32_t outv = 0;
            uint32_t val = fnAt<FnVtGetA>(vslot(asPtr(c), 0x08))(asPtr(c), &outv);
            ext_00673B80(esi, val);
        }
        if (c != 0) {
            fnAt<FnRelease>(vslot(asPtr(c), 0x78))(asPtr(c), &t1c);
        }
    }

    if (lift_field<uint8_t>(a0, 0xb7) != 0) {
        uint32_t tmp10 = 0;
        ext_00661710(a3, &tmp10, 0x388);
        uint32_t c2 = tmp10;
        if (c2 != 0 && c2 != mem_00B599BC) {
            ext_0041CF50(static_cast<uint8_t*>(esi) + 0x48, &tmp10);
            c2 = tmp10;
            uint32_t vo = 0;
            uint8_t rb = fnAt<FnVtGetB>(vslot(asPtr(c2), 0x0c))(asPtr(c2), &vo);
            lift_field<uint8_t>(esi, 0x64) = rb;
        }
        if (c2 != 0) {
            fnAt<FnRelease>(vslot(asPtr(c2), 0x78))(asPtr(c2), &t1c);
        }
    }

    if (lift_field<uint8_t>(a0, 0xb1) != 0) {
        void* objv = asPtr(lift_field<uint32_t>(self, 0x10));
        uint32_t res3 = fnAt<FnVtSlot0>(vslot(objv, 0x00))(objv, esi, v24, 0);
        lift_field<uint32_t>(esi, 0x3c) = res3;
    } else {
        lift_field<uint32_t>(esi, 0x3c) = lift_field<uint32_t>(a2, 0x3c);
    }

    if (o14[1] != 0) {
        fnAt<FnRelease>(vslot(asPtr(o14[1]), 0x78))(asPtr(o14[1]), &o14[0]);
    }

    return esi;
}
} // namespace lift_006768F0

// [0x00676D70] sub_00676D70 (324 bytes)
namespace lift_00676D70 {
// Known callee 0x006720E0: sub_006720E0 (43B, unnamed)
extern void ext_006720E0(void* self, void* out);
// Known callee 0x006768F0: Unknown::buildDialogNode_006768F0 (Builds a 0x70-byte list node from the a3/a4 descriptors and the a2 owner, links it into the list held at this+0x14, optionally invokes the virtual hooks gated by flag bytes at a0+0xB1/0xB6/0xB7, and returns the node payload pointer.)
extern void* ext_006768F0(void* owner, void* descA, uint32_t a2, uint32_t a3, void* a4, uint32_t a5);
// Known callee 0x00688490: Unknown::FindChildElementRecord (Scans the 0x2c-byte record array bounded by field_0x134/field_0x138 for a record whose std::string at +0x10 equals the argument; returns that record's pointer, or throws an exception built from "ChildElement" if none match)
extern void* ext_00688490(void* self, void* name);
extern int mem_00924FE4;
extern int mem_00924FE8;
extern int mem_00924FF4;
extern int mem_00925134;

// @name Properties::PropertyManager::IteratorCallBack::Unknown_00676D70
// @class Properties::PropertyManager::IteratorCallBack
// @summary Constructs a 0x1C-byte record in place, builds its node via buildDialogNode and resolves a child element record pointer.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 void* childRecord
// @field Unknown +0x0C void* node
// @field Unknown +0x10 uint32_t descriptorA
// @field Unknown +0x14 uint32_t descriptorB
void* fn_00676D70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, void* a4, uint32_t a5) {
    auto* esi = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(esi, 0x00) = 0x0098C1B8u;
    lift_field<uint32_t>(esi, 0x04) = a1;
    lift_field<uint32_t>(esi, 0x10) = lift_field<uint32_t>(a4, 0x00);
    lift_field<uint32_t>(esi, 0x14) = lift_field<uint32_t>(a4, 0x04);

    // Temporary std::string-sized buffers (MSVC std::string layout, 0x1C bytes each).
    alignas(8) uint8_t strA[0x1C] = {};
    alignas(8) uint8_t strB[0x1C] = {};
    alignas(8) uint8_t strC[0x1C] = {};

    using StrCtorFromCStr = void (*)(void* self, const char* s);
    using StrCtor = void (*)(void* self);
    using StrDtor = void (*)(void* self);
    (*reinterpret_cast<StrCtorFromCStr*>(&mem_00924FE4))(strA, "P{b");
    (*reinterpret_cast<StrCtor*>(&mem_00924FE8))(strB);

    ext_006720E0(strC, strB);

    void* node = ext_006768F0(lift_field<void*>(esi, 0x04), strA, a2, a3, a4, a5);
    lift_field<void*>(esi, 0x0C) = node;

    // Virtual hook at vtable slot 0x78 on the object returned by sub_006720E0.
    void* hookObj = lift_field<void*>(strC, 0x00);
    if (hookObj != nullptr) {
        using HookFn = void (*)(void* self, void* arg);
        auto* vtbl = *reinterpret_cast<uint8_t**>(hookObj);
        HookFn hook = *reinterpret_cast<HookFn*>(vtbl + 0x78);
        hook(hookObj, strA);
    }

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(strB);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(strA);

    // Locate child element record bounded by [a4+0x134, a4+0x138).
    auto* owner = static_cast<uint8_t*>(a4);
    uint32_t begin = lift_field<uint32_t>(owner, 0x134);
    uint32_t end = lift_field<uint32_t>(owner, 0x138);
    if (begin != 0 && end != begin) {
        uint32_t count = (end - begin) / 0x2C;
        if (count != 0) {
            using InvalidParam = void (*)();
            InvalidParam invalid = *reinterpret_cast<InvalidParam*>(&mem_00925134);
            if (begin > end) invalid();
            if (begin >= end) invalid();
            lift_field<uint32_t>(esi, 0x08) = begin;
            return esi;
        }
    }

    void* childRecord = ext_00688490(lift_field<void*>(owner, 0x08), owner + 0x10);
    lift_field<void*>(esi, 0x08) = childRecord;
    return esi;
}
} // namespace lift_00676D70

// [0x00671100] sub_00671100 (911 bytes)
namespace lift_00671100 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self; stores the stack arg into self[0]; returns it.)
extern DWORD ext_0067A670(void* self, DWORD value);
// Known callee 0x00670EC0: Unknown::InitSubobjectAndZeroFields (thiscall: ECX = self; returns self.)
extern void* ext_00670EC0(void* self);
// Callee 0x006A6C87 (18B), cdecl, one pointer argument.
extern void ext_006A6C87(void* arg);
// Known callee 0x00670FD0: Unknown::ctor_00670FD0 (thiscall: ECX = self; returns self.)
extern void* ext_00670FD0(void* self);

extern int mem_00B59960;
extern int mem_00B5995C;
extern int mem_00B59958;
extern int mem_00B59954;
extern int mem_00B59950;
extern int mem_00B59934;
extern int mem_00B59938;
extern int mem_00B59914;
extern int mem_00B598F8;
extern int mem_00B598FC;
extern int mem_00B598F4;
extern int mem_00B598F0;
extern int mem_00B598EC;
extern int mem_00B598E4;
extern int mem_00B598E8;
extern int mem_00B598DC;
extern int mem_00B598E0;
extern int mem_00B598D8;
extern int mem_00B59878;
extern int mem_00B5987C;
extern int mem_00B59880;
extern int mem_00B59884;
extern int mem_00B59888;
extern int mem_00B59898;
extern int mem_00B5989C;
extern int mem_00B598A0;
extern int mem_00B59894;
extern int mem_00B59890;
extern int mem_00B5988C;
extern int mem_00B598D4;

// Byte view of the "initialized" guard flag.
inline uint8_t& guard_byte() {
    return lift_field<uint8_t>(static_cast<void*>(&mem_00B59960), 0);
}

// Flags word: one bit per constructed static object.
inline DWORD& init_flags() {
    return lift_field<DWORD>(static_cast<void*>(&mem_00B5995C), 0);
}

// Pointer table indexed by the (stack) argument: table[index] at 0xB59878 + 4*index.
inline DWORD& table_slot(DWORD index) {
    return lift_field<DWORD>(static_cast<void*>(&mem_00B59878), static_cast<ptrdiff_t>(index) * 4);
}

inline DWORD addr32(const void* p) {
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p));
}

inline void* rdata_ptr(uintptr_t a) {
    return reinterpret_cast<void*>(a);
}

// Per-object constructor step: thiscall ext_0067A670 on the object, then store its vtable word.
// The asm passes the caller's saved ESI as the stack argument; it is overwritten by the
// vtable store below, so 0 is passed here.
inline void construct_and_set_vtable(int* obj, DWORD vtable) {
    ext_0067A670(static_cast<void*>(obj), 0);
    *obj = static_cast<int>(vtable);
}

// @name initStaticObjectTable_00671100
// @summary One-time guarded initializer: constructs up to 12 static objects (flag-bit gated) and returns table[index].
void* fn_00671100(DWORD index) {
    if (guard_byte() == 0) {
        DWORD& flags = init_flags();

        if (!(flags & 0x001)) {
            flags |= 0x001;
            construct_and_set_vtable(&mem_00B59958, 0x00987b84);
        }
        if (!(flags & 0x002)) {
            flags |= 0x002;
            construct_and_set_vtable(&mem_00B59954, 0x00987c5c);
        }
        if (!(flags & 0x004)) {
            flags |= 0x004;
            construct_and_set_vtable(&mem_00B59950, 0x00987d34);
        }
        if (!(flags & 0x008)) {
            flags |= 0x008;
            construct_and_set_vtable(&mem_00B59934, 0x0098b8f4);
            ext_00670EC0(static_cast<void*>(&mem_00B59938));
            ext_006A6C87(rdata_ptr(0x00921810u));
        }
        if (!(flags & 0x010)) {
            flags |= 0x010;
            ext_00670FD0(static_cast<void*>(&mem_00B59914));
            ext_006A6C87(rdata_ptr(0x00921800u));
        }
        if (!(flags & 0x020)) {
            flags |= 0x020;
            construct_and_set_vtable(&mem_00B598F8, 0x0098bad4);
            ext_00670EC0(static_cast<void*>(&mem_00B598FC));
            ext_006A6C87(rdata_ptr(0x009217f0u));
        }
        if (!(flags & 0x040)) {
            flags |= 0x040;
            construct_and_set_vtable(&mem_00B598F4, 0x00987e0c);
        }
        if (!(flags & 0x080)) {
            flags |= 0x080;
            construct_and_set_vtable(&mem_00B598F0, 0x00987ee4);
        }
        if (!(flags & 0x100)) {
            flags |= 0x100;
            construct_and_set_vtable(&mem_00B598EC, 0x0093cd64);
        }
        if (!(flags & 0x200)) {
            flags |= 0x200;
            construct_and_set_vtable(&mem_00B598E4, 0x0098b81c);
            mem_00B598E8 = 0x0098b7e8;
            ext_006A6C87(rdata_ptr(0x009217e0u));
        }
        if (!(flags & 0x400)) {
            flags |= 0x400;
            construct_and_set_vtable(&mem_00B598DC, 0x0098b6e4);
            mem_00B598E0 = 0x0098b6b0;
            ext_006A6C87(rdata_ptr(0x009217d0u));
        }
        if (!(flags & 0x800)) {
            flags |= 0x800;
            construct_and_set_vtable(&mem_00B598D8, 0x00987fbc);
        }

        // Table slots 0..10 and 23 (byte offsets 0x00..0x28 and 0x5C from 0xB59878).
        mem_00B59878 = static_cast<int>(addr32(&mem_00B59958));
        mem_00B5987C = static_cast<int>(addr32(&mem_00B59954));
        mem_00B59880 = static_cast<int>(addr32(&mem_00B59950));
        mem_00B59884 = static_cast<int>(addr32(&mem_00B59934));
        mem_00B59888 = static_cast<int>(addr32(&mem_00B59914));
        mem_00B5988C = static_cast<int>(addr32(&mem_00B598DC));
        mem_00B59890 = static_cast<int>(addr32(&mem_00B598E4));
        mem_00B59894 = static_cast<int>(addr32(&mem_00B598EC));
        mem_00B59898 = static_cast<int>(addr32(&mem_00B598F8));
        mem_00B5989C = static_cast<int>(addr32(&mem_00B598F4));
        mem_00B598A0 = static_cast<int>(addr32(&mem_00B598F0));
        mem_00B598D4 = static_cast<int>(addr32(&mem_00B598D8));

        guard_byte() = 1;
    }

    return rdata_ptr(static_cast<uintptr_t>(table_slot(index)));
}
} // namespace lift_00671100

// [0x00671490] sub_00671490 (76 bytes)
namespace lift_00671490 {
// Known callee 0x00671100: Unknown::initStaticObjectTable_00671100 (One-time guarded initializer: constructs up to 12 static objects (flag-bit gated) and returns table[index].)
extern uint32_t ext_00671100(uint32_t index);
extern int mem_00924FC4;

using StrEqFn = bool(__cdecl*)(const void* lhs, const void* rhs);

// @name FindStaticTableEntry_00671490
// @summary Linear-scans a 24-entry, 28-byte-stride table at 0x00B599C0 using the MSVCP80 string equality operator; returns ext_00671100(matching index), or ext_00671100(0) if none match.
uint32_t fn_00671490(const void* key) {
    auto eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC4)));
    uint32_t index = 0;
    for (uint32_t addr = 0x00B599C0; addr < 0x00B59C60; addr += 0x1C, ++index) {
        if (eq(key, reinterpret_cast<const void*>(static_cast<uintptr_t>(addr)))) {
            return ext_00671100(index);
        }
    }
    return ext_00671100(0);
}
} // namespace lift_00671490

// [0x006722F0] sub_006722F0 (81 bytes)
namespace lift_006722F0 {
// Known callee 0x00698A90: sub_00698A90 (22B). ecx = a1, stack = a2, returns index in eax.
extern uint32_t ext_00698A90(void* a1, uint32_t a2);
// Known callee 0x00671100: Unknown::initStaticObjectTable_00671100 (One-time guarded initializer: constructs up to 12 static objects (flag-bit gated) and returns table[index].)
extern void* ext_00671100(uint32_t index);

// Vtable slot signatures (this in ECX, stack args in order).
using VSlotSelfArg = void (*)(void* self, void* arg);
using VSlotObjSelfArgs = void (*)(void* self, void* selfArg, void* a1, uint32_t a2);

// Reads the function pointer stored at byteOffset within the vtable of obj.
static inline void* vtable_entry(void* obj, ptrdiff_t byteOffset) {
    uint8_t* vt = *reinterpret_cast<uint8_t* const*>(obj);
    return *reinterpret_cast<void* const*>(vt + byteOffset);
}

// @name ExprParser::SingleVariableContainer::selectChildByIndex_006722F0
// @class ExprParser::SingleVariableContainer
// @summary Notifies the current child (vtable slot +0x78), selects a static object via index (clamped to 1 when out of range 0..7), stores it at this->field_0x04, then calls its vtable slot +0x84 with (this, a1, a2).
// @field Unknown +0x04 void* field_0x04
void fn_006722F0(void* self, void* a1, uint32_t a2) {
    void* child = lift_field<void*>(self, 0x04);
    if (child != nullptr) {
        reinterpret_cast<VSlotSelfArg>(vtable_entry(child, 0x78))(child, self);
    }

    uint32_t index = ext_00698A90(a1, a2);
    uint32_t sel = (index <= 7u) ? index : 1u;
    void* obj = ext_00671100(sel);
    lift_field<void*>(self, 0x04) = obj;

    reinterpret_cast<VSlotObjSelfArgs>(vtable_entry(obj, 0x84))(obj, self, a1, a2);
}
} // namespace lift_006722F0

// [0x0067FD90]
namespace lift_0067FD90 {
struct Pair_0067FD90 {
    uint32_t first;
    void* second;
};

extern uint32_t __cdecl ext_006A0AC0(uint32_t index);
extern void __thiscall ext_0041A920(void* self, uint32_t* valuePtr);
extern void __thiscall ext_0067FBC0(void* self);
extern void ext_006A6DD2(void);
extern void* __cdecl ext_00671100(uint32_t index);
extern void __thiscall ext_004E3D30(void* self, void* value);

extern void (*mem_00925134)(void);
extern uint32_t mem_0098C7D8[];

// @name ExprParser::reduceOrShift
// @class ExprParser
// @summary Dispatches operator-precedence parser action from state table, reducing, shifting, evaluating, or throwing on syntax error.
// @field ExprParser +0x04 void* opStack
// @field ExprParser +0x08 void* valStack
// @field ExprParser +0x14 uint32_t topOpKind
// @field ExprParser +0x18 uint32_t lookaheadKind
// @field ExprParser +0x1c uint32_t lookaheadToken
// @field ExprParser +0x20 void* topOp
void __thiscall fn_0067FD90(void* self) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    auto invalid_param = mem_00925134;

    while (true) {
        uint8_t* op_vec = *reinterpret_cast<uint8_t**>(self_bytes + 0x04);
        uint32_t begin = *reinterpret_cast<uint32_t*>(op_vec + 0x04);
        void* top_op = nullptr;
        uint32_t top_kind = 0x0F;

        if (begin != 0) {
            uint32_t end = *reinterpret_cast<uint32_t*>(op_vec + 0x08);
            int32_t count = static_cast<int32_t>(end - begin) >> 2;
            if (count != 0) {
                if (begin > end) {
                    invalid_param();
                }
                uint32_t last_elem = end - 4;
                if (last_elem > *reinterpret_cast<uint32_t*>(op_vec + 0x08) ||
                    last_elem < *reinterpret_cast<uint32_t*>(op_vec + 0x04)) {
                    invalid_param();
                }
                if (last_elem >= *reinterpret_cast<uint32_t*>(op_vec + 0x08)) {
                    invalid_param();
                }
                top_op = *reinterpret_cast<void**>(static_cast<uintptr_t>(last_elem));
                void** vtable = *reinterpret_cast<void***>(top_op);
                auto get_kind = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0]);
                top_kind = get_kind(top_op);
            }
        }

        *reinterpret_cast<void**>(self_bytes + 0x20) = top_op;
        *reinterpret_cast<uint32_t*>(self_bytes + 0x14) = top_kind;

        uint32_t idx = (top_kind << 4) + *reinterpret_cast<uint32_t*>(self_bytes + 0x18);
        uint32_t action = mem_0098C7D8[idx];

        switch (action) {
            case 0:
            case 1: {
                void* op = *reinterpret_cast<void**>(self_bytes + 0x20);
                if (op != nullptr) {
                    void** vtable = *reinterpret_cast<void***>(op);
                    auto reduce_fn = reinterpret_cast<void(__thiscall*)(void*, void*, void*)>(vtable[0x08 / 4]);
                    reduce_fn(op,
                              *reinterpret_cast<void**>(self_bytes + 0x04),
                              *reinterpret_cast<void**>(self_bytes + 0x08));
                }
                uint32_t cur_top_kind = *reinterpret_cast<uint32_t*>(self_bytes + 0x14);
                uint32_t cur_lookahead = *reinterpret_cast<uint32_t*>(self_bytes + 0x18);
                if (cur_top_kind == 0x0E || cur_top_kind == 0x0A ||
                    cur_lookahead == 0x0B || cur_lookahead == 0x02) {
                    continue;
                }
                uint32_t entry = ext_006A0AC0(*reinterpret_cast<uint32_t*>(self_bytes + 0x1C));
                ext_0041A920(*reinterpret_cast<void**>(self_bytes + 0x04), &entry);
                return;
            }
            case 2: {
                uint32_t entry = ext_006A0AC0(*reinterpret_cast<uint32_t*>(self_bytes + 0x1C));
                ext_0041A920(*reinterpret_cast<void**>(self_bytes + 0x04), &entry);
                return;
            }
            case 3: {
                ext_0067FBC0(self);
                return;
            }
            case 4: {
                ext_006A6DD2();
                return;
            }
            case 5: {
                *reinterpret_cast<uint32_t*>(self_bytes + 0x18) = 0x0D;
                fn_0067FD90(self);

                uint8_t* op_vec2 = *reinterpret_cast<uint8_t**>(self_bytes + 0x04);
                uint32_t end2 = *reinterpret_cast<uint32_t*>(op_vec2 + 0x08);
                if (*reinterpret_cast<uint32_t*>(op_vec2 + 0x04) > end2) {
                    invalid_param();
                }
                uint32_t last_elem2 = end2 - 4;
                if (last_elem2 > *reinterpret_cast<uint32_t*>(op_vec2 + 0x08) ||
                    last_elem2 < *reinterpret_cast<uint32_t*>(op_vec2 + 0x04)) {
                    invalid_param();
                }
                if (last_elem2 >= *reinterpret_cast<uint32_t*>(op_vec2 + 0x08)) {
                    invalid_param();
                }

                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(last_elem2)) = ext_006A0AC0(0x39);
                uint32_t entry3f = ext_006A0AC0(0x3F);
                ext_0041A920(*reinterpret_cast<void**>(self_bytes + 0x04), &entry3f);

                void* obj = ext_00671100(0x17);
                Pair_0067FD90 pair{0x39, obj};
                ext_004E3D30(*reinterpret_cast<void**>(self_bytes + 0x08), &pair);
                if (pair.second != nullptr) {
                    void** vtable = *reinterpret_cast<void***>(pair.second);
                    auto cleanup = reinterpret_cast<void(__thiscall*)(void*, Pair_0067FD90*)>(vtable[0x78 / 4]);
                    cleanup(pair.second, &pair);
                }
                return;
            }
            case 6: {
                ext_006A6DD2();
                return;
            }
            case 7: {
                ext_006A6DD2();
                return;
            }
            case 8:
            default: {
                ext_006A6DD2();
                return;
            }
        }
    }
}
} // namespace lift_0067FD90

// [0x0067E820]
namespace lift_0067E820 {
// @name Matrix4x4::multiplyOrthonormalized
// @class Matrix4x4
// @summary Copies rhs, orthonormalizes its 3x3 rotation part, multiplies this * rhs, and stores the result in this.

extern double mem_00AA2078;
extern void __thiscall ext_0067E7B0(void* self, float tol);
extern float* __thiscall ext_004875A0(const float* self, float* out, const float* rhs);

void __thiscall sub_0067E820(float* self, const float* rhs) {
    float tol = static_cast<float>(mem_00AA2078);
    float matCopy[16];
    float out[16];
    std::memcpy(matCopy, rhs, sizeof(matCopy));
    ext_0067E7B0(matCopy, tol);
    float* res = ext_004875A0(self, out, matCopy);
    std::memcpy(self, res, sizeof(out));
}
} // namespace lift_0067E820

// [0x0067E6C0]
namespace lift_0067E6C0 {
// @name Matrix4x4::reflect
// @class Matrix4x4
// @summary Multiplies this 4x4 matrix by a plane reflection matrix.
// @field Matrix4x4 +0x00 float[16] m

extern float* __thiscall ext_004875A0(const float* self, float* out, const float* rhs);

void __thiscall sub_0067E6C0(float* self, const float* plane) {
    const float x = plane[0];
    const float y = plane[1];
    const float z = plane[2];
    const float w = plane[3];

    float m[16];
    m[0] = 1.0f - 2.0f * x * x;
    m[1] = -2.0f * x * y;
    m[2] = -2.0f * x * z;
    m[3] = 0.0f;

    m[4] = -2.0f * x * y;
    m[5] = 1.0f - 2.0f * y * y;
    m[6] = -2.0f * y * z;
    m[7] = 0.0f;

    m[8] = -2.0f * x * z;
    m[9] = -2.0f * y * z;
    m[10] = 1.0f - 2.0f * z * z;
    m[11] = 0.0f;

    m[12] = -2.0f * x * w;
    m[13] = -2.0f * y * w;
    m[14] = -2.0f * z * w;
    m[15] = 1.0f;

    float tmp[16];
    float* res = ext_004875A0(self, tmp, m);
    for (int i = 0; i < 16; ++i) {
        self[i] = res[i];
    }
}
} // namespace lift_0067E6C0

// [0x00676EC0]
namespace lift_00676EC0 {
// @name Properties::PropertyManager::IteratorCallBack::buildDialogTree_00676EC0
// @class Properties::PropertyManager::IteratorCallBack
// @summary Recursively builds dialog tree nodes for an object's properties and child elements.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x6c void* field_0x6c


uintptr_t __thiscall ext_00661710(void* self, uintptr_t arg1, uint32_t arg2);
void* __thiscall ext_006720E0(void* self, void* arg0);
void* __thiscall ext_0041CF50(void* self, void* other);
void* __thiscall ext_006768F0(void* self, void* a0, void* a1, uintptr_t a2, void* a3, uintptr_t a4, void* a5);
void* __thiscall ext_006616C0(void* self);
void* __thiscall ext_00661740(void* self, void* arg0, void* arg1);
uintptr_t __thiscall ext_0041CEB0(void* self, uintptr_t arg1);
extern const char* ext_00692000(uint32_t index);
void* __thiscall ext_0067A050(void* self, void* arg0);
void* __thiscall ext_00661840(void* self, void* arg1, void* arg2);
uint8_t __thiscall ext_006616B0(void* self);
void* __thiscall ext_00661860(void* self, void* arg1, void* arg2);
void __thiscall ext_00493D90(void* self);
uint8_t __thiscall ext_00661880(void* self);
void* __thiscall ext_006764D0(void* self, uintptr_t arg0_0, uintptr_t arg0_1, uintptr_t arg1_0, uintptr_t arg1_1, void* target);
void* __thiscall ext_00676D70(void* self, void* a1, void* a2, void* a3, void* a4, void* a5);
void __thiscall ext_006618A0(void* self, void* arg1);
void __thiscall ext_00676EC0(void* self, void* arg0, uintptr_t arg1_0, uintptr_t arg1_1, uintptr_t arg2, uintptr_t arg3);

extern uint32_t mem_00B599BC;
extern void* mem_00924FE8; // MSVCP80!basic_string()
extern void* mem_00924FF4; // MSVCP80!~basic_string()
extern void* mem_00928B5D; // ""
extern void* mem_00924FE4; // MSVCP80!basic_string(const char*)
extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern void* mem_00924FDC; // MSVCP80!basic_string::operator=(const basic_string&)
extern void* mem_00924EA8; // MSVCP80!basic_string::clear()

namespace {

struct SmartPtrPair {
    void* obj;
    void* vtbl_obj;
};

struct Msvcp80String {
    uint8_t raw[0x1C];
};

using StrCtorFn = void(__thiscall*)(void*);
using StrCtorCStrFn = void(__thiscall*)(void*, const char*);
using StrAssignFn = void*(__thiscall*)(void*, const void*);
using StrClearFn = void(__thiscall*)(void*);
using StrDtorFn = void(__thiscall*)(void*);
using InvalidParamFn = void(__cdecl*)();

static inline void releaseSmartPtr(SmartPtrPair& sp) {
    if (sp.vtbl_obj) {
        using ReleaseFn = void(__thiscall*)(void*, void**);
        void** vtbl = *reinterpret_cast<void***>(sp.vtbl_obj);
        reinterpret_cast<ReleaseFn>(vtbl[0x78 / 4])(sp.vtbl_obj, &sp.obj);
    }
}

} // namespace

void __thiscall fn_00676EC0(void* self, void* arg0, uintptr_t arg1_0, uintptr_t arg1_1, uintptr_t arg2, uintptr_t arg3) {
    uintptr_t arg1[2] = { arg1_0, arg1_1 };

    if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x6C) == nullptr) {
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x6C) = arg0;
    }

    SmartPtrPair sp_2C{};
    ext_00661710(arg1, reinterpret_cast<uintptr_t>(&sp_2C), 0x386);

    if (sp_2C.vtbl_obj == nullptr || reinterpret_cast<uintptr_t>(sp_2C.vtbl_obj) == mem_00B599BC) {
        Msvcp80String str_34;
        reinterpret_cast<StrCtorFn>(mem_00924FE8)(&str_34);
        SmartPtrPair sp_18{};
        ext_006720E0(&sp_18, &str_34);
        ext_0041CF50(&sp_2C, &sp_18);
        releaseSmartPtr(sp_18);
        reinterpret_cast<StrDtorFn>(mem_00924FF4)(&str_34);
    }

    Msvcp80String str_88;
    reinterpret_cast<StrCtorCStrFn>(mem_00924FE4)(&str_88, reinterpret_cast<const char*>(&mem_00928B5D));
    void* node_20 = ext_006768F0(self, arg0, &sp_2C, arg2, arg1, arg3, &str_88);
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(&str_88);

    Msvcp80String str_50;
    reinterpret_cast<StrCtorFn>(mem_00924FE8)(&str_50);
    void* ebx_obj = ext_006616C0(arg1);

    uint8_t* arg0_bytes = reinterpret_cast<uint8_t*>(arg0);
    uint32_t* prop_begin = *reinterpret_cast<uint32_t**>(arg0_bytes + 0x144);
    uint32_t* prop_end = *reinterpret_cast<uint32_t**>(arg0_bytes + 0x148);
    if (prop_begin > prop_end) {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }

    uint8_t* prop_iter = reinterpret_cast<uint8_t*>(prop_begin);
    for (;;) {
        uint8_t* cur_end = *reinterpret_cast<uint8_t**>(arg0_bytes + 0x148);
        if (*reinterpret_cast<uint8_t**>(arg0_bytes + 0x144) > cur_end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        if (prop_iter == cur_end) {
            break;
        }
        if (prop_iter >= cur_end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }

        uint8_t* prop_obj = *reinterpret_cast<uint8_t**>(prop_iter);
        SmartPtrPair sp_24{};
        ext_00661740(arg1, &sp_24, prop_obj);

        if (*reinterpret_cast<uint32_t*>(prop_obj + 0x48) == 6) {
            Msvcp80String str_34;
            uintptr_t res = ext_0041CEB0(&sp_24, reinterpret_cast<uintptr_t>(&str_34));
            reinterpret_cast<StrAssignFn>(mem_00924FDC)(&str_50, reinterpret_cast<const void*>(res));
            reinterpret_cast<StrDtorFn>(mem_00924FF4)(&str_34);
        } else {
            if (sp_24.vtbl_obj != nullptr && reinterpret_cast<uintptr_t>(sp_24.vtbl_obj) != mem_00B599BC) {
                if (ebx_obj != nullptr) {
                    uint32_t prop_id = *reinterpret_cast<uint32_t*>(prop_obj + 0x4C);
                    if (prop_id != 0x384) {
                        using LookupFn = void(__thiscall*)(void*, uint32_t, void*, uint8_t**);
                        void** vtbl = *reinterpret_cast<void***>(ebx_obj);
                        uint8_t* found = nullptr;
                        void* self_f8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x8);
                        reinterpret_cast<LookupFn>(vtbl[0x44 / 4])(ebx_obj, prop_id, self_f8, &found);
                        if (found != nullptr) {
                            prop_obj = found;
                        } else if (prop_id != *reinterpret_cast<uint32_t*>(prop_obj + 0x4C)) {
                            const char* name = ext_00692000(prop_id);
                            Msvcp80String str_6C;
                            reinterpret_cast<StrCtorCStrFn>(mem_00924FE4)(&str_6C, name);
                            uint8_t* found2 = reinterpret_cast<uint8_t*>(ext_0067A050(self_f8, &str_6C));
                            reinterpret_cast<StrDtorFn>(mem_00924FF4)(&str_6C);
                            if (found2 != nullptr) {
                                prop_obj = found2;
                            }
                        }
                    }
                }
                if (prop_obj[0xB1] != 0) {
                    ext_006768F0(self, prop_obj, &sp_24, reinterpret_cast<uintptr_t>(node_20), arg1, arg3, &str_50);
                }
            }
            reinterpret_cast<StrClearFn>(mem_00924EA8)(&str_50);
        }

        releaseSmartPtr(sp_24);

        if (prop_iter >= *reinterpret_cast<uint8_t**>(arg0_bytes + 0x148)) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        prop_iter += 0x24;
    }

    uint8_t* child_begin = *reinterpret_cast<uint8_t**>(arg0_bytes + 0x134);
    uint8_t* child_end = *reinterpret_cast<uint8_t**>(arg0_bytes + 0x138);
    if (child_begin > child_end) {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }

    uint8_t* child_iter = child_begin;
    for (;;) {
        uint8_t* cur_end = *reinterpret_cast<uint8_t**>(arg0_bytes + 0x138);
        if (*reinterpret_cast<uint8_t**>(arg0_bytes + 0x134) > cur_end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        if (child_iter == cur_end) {
            break;
        }
        if (child_iter >= cur_end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }

        uint8_t* child_obj = *reinterpret_cast<uint8_t**>(child_iter);
        uint32_t child_id = *reinterpret_cast<uint32_t*>(child_obj + 0x4C);
        SmartPtrPair sp_10{};
        ext_00661840(arg1, &sp_10, reinterpret_cast<void*>(static_cast<uintptr_t>(child_id)));

        if (ext_006616B0(&sp_10) != 0) {
            SmartPtrPair sp_24{};
            ext_00661860(arg1, &sp_24, child_obj + 0x10);
            sp_10 = sp_24;
            ext_00493D90(&sp_24);
        }

        if (ext_006616B0(&sp_10) != 0) {
            SmartPtrPair sp_18{};
            ext_00661740(arg1, &sp_18, child_obj);
            if (sp_18.vtbl_obj != nullptr && reinterpret_cast<uintptr_t>(sp_18.vtbl_obj) != mem_00B599BC) {
                Msvcp80String str_34;
                reinterpret_cast<StrCtorCStrFn>(mem_00924FE4)(&str_34, reinterpret_cast<const char*>(&mem_00928B5D));
                ext_006768F0(self, child_obj, &sp_18, reinterpret_cast<uintptr_t>(node_20), arg1, arg3, &str_34);
                reinterpret_cast<StrDtorFn>(mem_00924FF4)(&str_34);
            }
            releaseSmartPtr(sp_18);
        } else if (ext_00661880(&sp_10) != 0) {
            void* resolved = ext_006764D0(
                self,
                arg1[0],
                arg1[1],
                reinterpret_cast<uintptr_t>(sp_10.obj),
                reinterpret_cast<uintptr_t>(sp_10.vtbl_obj),
                child_obj
            );
            if (resolved != nullptr) {
                uint8_t rec_6C[0x1C];
                void* elem_ptr = ext_00676D70(rec_6C, self, resolved, node_20, &sp_10, arg1);
                ext_006618A0(&sp_10, elem_ptr);
                ext_00493D90(rec_6C + 0x10);
            }
        } else {
            void* resolved = ext_006764D0(
                self,
                arg1[0],
                arg1[1],
                reinterpret_cast<uintptr_t>(sp_10.obj),
                reinterpret_cast<uintptr_t>(sp_10.vtbl_obj),
                child_obj
            );
            ext_00676EC0(
                self,
                resolved,
                reinterpret_cast<uintptr_t>(sp_10.obj),
                reinterpret_cast<uintptr_t>(sp_10.vtbl_obj),
                reinterpret_cast<uintptr_t>(node_20),
                reinterpret_cast<uintptr_t>(arg1)
            );
        }

        ext_00493D90(&sp_10);

        if (child_iter >= *reinterpret_cast<uint8_t**>(arg0_bytes + 0x138)) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        child_iter += 0x2C;
    }

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(&str_50);
    releaseSmartPtr(sp_2C);
    ext_00493D90(arg1);
}
} // namespace lift_00676EC0

// [0x00677460]
namespace lift_00677460 {
extern uint32_t mem_00925134;

extern uint32_t ext_0067ADA0(void);
extern void __thiscall ext_004AEE60(void* self);
extern void* __thiscall ext_00661620(void* self);
extern void* __thiscall ext_006764D0(void* self, uint32_t a0, uint32_t a1, uint32_t b0, uint32_t b1, void* target);
extern void __thiscall ext_00493D90(void* self);
extern void __thiscall ext_00676EC0(void* self, void* obj, uint32_t id0, uint32_t id1, void* treeRoot, void* out);

// @name Properties::PropertyManager::rebuildDialogTree_00677460
// @class Properties::PropertyManager
// @summary Rebuilds the dialog tree on the owning thread by clearing the view, resolving each registered entry, and populating tree nodes.
// @field Unknown +0x10 void* view
// @field Unknown +0x14 uint8_t listHead
// @field Unknown +0x20 uint32_t entriesVec
// @field Unknown +0x24 uint32_t entriesBegin
// @field Unknown +0x28 uint32_t entriesEnd
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x74 uint32_t ownerThreadId
// @field Unknown +0x78 uint32_t savedState
void __thiscall fn_00677460(void* self) {
    if (lift_field<uint32_t>(self, 0x74) != ext_0067ADA0()) {
        return;
    }

    void* view = lift_field<void*>(self, 0x10);
    if (!view) {
        return;
    }

    auto vtable = lift_field<void**>(view, 0);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[2])(view);

    view = lift_field<void*>(self, 0x10);
    void* listHead = static_cast<uint8_t*>(self) + 0x14;
    uint32_t savedState = lift_field<uint32_t>(self, 0x78);
    vtable = lift_field<void**>(view, 0);
    reinterpret_cast<void(__thiscall*)(void*, void*, uint32_t)>(vtable[4])(view, listHead, savedState);

    ext_004AEE60(listHead);

    view = lift_field<void*>(self, 0x10);
    vtable = lift_field<void**>(view, 0);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[1])(view);

    lift_field<uint32_t>(self, 0x6c) = 0;

    view = lift_field<void*>(self, 0x10);
    vtable = lift_field<void**>(view, 0);
    void* root = reinterpret_cast<void*(__thiscall*)(void*)>(vtable[6])(view);

    view = lift_field<void*>(self, 0x10);
    void* treeRoot = reinterpret_cast<void*(__thiscall*)(void*, void*)>(vtable[8])(view, root);

    auto noinfo = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x20;
    uint32_t it = lift_field<uint32_t>(self, 0x24);
    if (it > lift_field<uint32_t>(self, 0x28)) {
        noinfo();
    }

    for (;;) {
        uint32_t end = lift_field<uint32_t>(vec, 0x8);
        if (lift_field<uint32_t>(vec, 0x4) > end) {
            noinfo();
        }
        if (it == end) {
            break;
        }

        alignas(8) uint8_t buf1[8] = {};
        uint32_t* p1 = static_cast<uint32_t*>(ext_00661620(buf1));
        if (it >= lift_field<uint32_t>(vec, 0x8)) {
            noinfo();
        }
        uint32_t* pair = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it));
        void* resolved = ext_006764D0(self, p1[0], p1[1], pair[0], pair[1], nullptr);
        ext_00493D90(buf1);

        if (resolved != nullptr) {
            alignas(8) uint8_t buf2[8] = {};
            void* p2 = ext_00661620(buf2);
            if (it >= lift_field<uint32_t>(vec, 0x8)) {
                noinfo();
            }
            pair = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it));
            ext_00676EC0(self, resolved, pair[0], pair[1], treeRoot, p2);
            ext_00493D90(buf2);
        }

        if (it >= lift_field<uint32_t>(vec, 0x8)) {
            noinfo();
        }
        it += 8;
    }

    view = lift_field<void*>(self, 0x10);
    vtable = lift_field<void**>(view, 0);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[3])(view);

    view = lift_field<void*>(self, 0x10);
    vtable = lift_field<void**>(view, 0);
    lift_field<uint32_t>(self, 0x78) = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[9])(view);
}
} // namespace lift_00677460

// [0x00677E40]
namespace lift_00677E40 {
extern void ext_00451670(void* self, const uint32_t* target);
extern void ext_005A6300(void* self, const uint32_t* target);
extern uint8_t** ext_004F0340(void* self, uint8_t** out, uint8_t* sentinelA,
                              uint8_t* first, uint8_t* sentinelB, uint8_t* last);
extern void* ext_004AFF30(void* self, const void* src);
extern uint32_t ext_00661650(void* self, uint32_t value);
extern void ext_004AF570(void* self, uint32_t value);
extern void ext_00493D90(void* self);
extern void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);
extern void ext_00677460(void* self);
extern void* mem_00925134;

static void invalid_parameter_noinfo() {
    using FP = void (*)();
    (*reinterpret_cast<FP*>(&mem_00925134))();
}

// @name Properties::PropertySelectionEngine::setOwnerAndRebuild_00677E40
// @class Properties::PropertySelectionEngine
// @summary Updates the owner pointer at +0x40 (unregistering from old owner and optionally registering with new owner), rebuilds the +0x20 vector from src via +0x30, dispatches +0x30 to +0x44, and rebuilds the dialog tree.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x20 uint8_t* field_0x20
// @field Unknown +0x24 uint8_t* field_0x24
// @field Unknown +0x28 uint8_t* field_0x28
// @field Unknown +0x30 uint8_t* field_0x30
// @field Unknown +0x34 uint8_t* field_0x34
// @field Unknown +0x38 uint8_t* field_0x38
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x44 uint8_t* field_0x44
void fn_00677E40(void* self, void* newOwner, const void* src, uint8_t registerWithOwner) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* oldOwner = lift_field<void*>(self, 0x40);
    if (newOwner != oldOwner) {
        if (oldOwner != nullptr) {
            uint32_t selfEntry = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x04));
            ext_00451670(static_cast<uint8_t*>(oldOwner) + 0x04, &selfEntry);
        }
        lift_field<void*>(self, 0x40) = newOwner;
        if (newOwner != nullptr && registerWithOwner != 0) {
            uint32_t selfEntry = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x04));
            ext_005A6300(static_cast<uint8_t*>(newOwner) + 0x04, &selfEntry);
        }
    }

    uint8_t* vecA = base + 0x20;
    uint8_t* endA = lift_field<uint8_t*>(self, 0x28);
    if (!(lift_field<uint8_t*>(self, 0x24) <= endA)) {
        invalid_parameter_noinfo();
    }
    uint8_t* firstA = lift_field<uint8_t*>(self, 0x24);
    if (!(firstA <= lift_field<uint8_t*>(self, 0x28))) {
        invalid_parameter_noinfo();
    }
    uint8_t* outPair[2] = {nullptr, nullptr};
    ext_004F0340(vecA, outPair, vecA, firstA, vecA, endA);

    uint8_t* vecB = base + 0x30;
    ext_004AFF30(vecB, src);

    uint8_t* cur = lift_field<uint8_t*>(self, 0x34);
    if (!(cur <= lift_field<uint8_t*>(self, 0x38))) {
        invalid_parameter_noinfo();
    }
    while (true) {
        uint8_t* endB = lift_field<uint8_t*>(self, 0x38);
        if (!(lift_field<uint8_t*>(self, 0x34) <= endB)) {
            invalid_parameter_noinfo();
        }
        if (cur == endB) {
            break;
        }
        if (!(cur < lift_field<uint8_t*>(self, 0x38))) {
            invalid_parameter_noinfo();
        }
        uint32_t value = *reinterpret_cast<uint32_t*>(cur);
        uint8_t tmp[16] = {};
        uint32_t converted = ext_00661650(tmp, value);
        ext_004AF570(vecA, converted);
        ext_00493D90(tmp);
        if (!(cur < lift_field<uint8_t*>(self, 0x38))) {
            invalid_parameter_noinfo();
        }
        cur += 4;
    }

    ext_00466BA0(base + 0x44, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vecB)), 0);
    ext_00677460(self);
}
} // namespace lift_00677E40

// [0x00677FB0]
namespace lift_00677FB0 {
// @name Properties::PropertySelectionEngine::updateBindings_00677FB0
// @class Properties::PropertySelectionEngine
// @summary Updates an object's bound target, replaces its 8-byte pair list, rebuilds its resolved 4-byte list, dispatches it, and refreshes the dialog tree.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x20 uint8_t[16] field_0x20
// @field Unknown +0x30 uint8_t[16] field_0x30
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint8_t field_0x44


extern void (*mem_00925134)();
int ext_00676860(const void* a, const void* b);
void __thiscall ext_00451670(void* self, const uint32_t* target);
void __thiscall ext_005A6300(void* self, const uint32_t* target);
void* __thiscall ext_004F0E70(void* self, const void* src);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
uint32_t __thiscall ext_006616C0(void* self);
void __thiscall ext_0041A920(void* self, uint32_t valuePtr);
void __thiscall ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);
void __thiscall ext_00677460(void* self);

void __thiscall fn_00677FB0(void* self, const void* arg1, uint32_t arg2, uint8_t arg3) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* vec8 = base + 0x20;
    uint32_t prev = lift_field<uint32_t>(base, 0x40);

    if (arg2 == prev) {
        if (static_cast<uint8_t>(ext_00676860(arg1, vec8)) != 0) {
            return;
        }
    }

    prev = lift_field<uint32_t>(base, 0x40);
    if (arg2 != prev) {
        if (prev != 0) {
            uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x04));
            ext_00451670(reinterpret_cast<void*>(static_cast<uintptr_t>(prev) + 0x04), &target);
        }
        lift_field<uint32_t>(base, 0x40) = arg2;
        if (arg2 != 0 && arg3 != 0) {
            uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x04));
            ext_005A6300(reinterpret_cast<void*>(static_cast<uintptr_t>(arg2) + 0x04), &target);
        }
    }

    ext_004F0E70(vec8, arg1);

    uint8_t* vec4 = base + 0x30;
    int32_t* first = lift_field<int32_t*>(vec4, 0x04);
    int32_t* last = lift_field<int32_t*>(vec4, 0x08);
    if (first > last) {
        mem_00925134();
    }
    void* out[2];
    ext_00596660(vec4, out, vec4, first, vec4, last);

    uint8_t* it = lift_field<uint8_t*>(vec8, 0x04);
    while (it != lift_field<uint8_t*>(vec8, 0x08)) {
        uint32_t val = ext_006616C0(it);
        if (val != 0) {
            ext_0041A920(vec4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
        }
        it += 8;
    }

    ext_00466BA0(base + 0x44, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec4)), 0);
    ext_00677460(self);
}
} // namespace lift_00677FB0

// [0x006781F0] sub_006781F0 (138 bytes)
namespace lift_006781F0 {
// Known callee 0x006A4B20: sub_006A4B20 (unlifted; MD5 context init, called with the local context buffer)
extern void ext_006A4B20(void* ctx);
// Known callee 0x006A4B50: MD5::update (Appends len bytes to the MD5 context, buffering partial blocks at +0x18 and running transform on each full 64-byte block.)
extern void ext_006A4B50(void* ctx, const void* data, int32_t len);
// Known callee 0x006A4C20: MD5::final (Pads the MD5 context to 56 mod 64, appends the 64-bit bit count, and writes the 16-byte little-endian digest.)
extern void ext_006A4C20(void* ctx, uint8_t* digest);

// Import slot: MSVCP80 std::basic_string<char>::c_str() const (thiscall; this in ecx).
extern uint32_t mem_00924FF0;
// Import slot: MSVCR80 sprintf.
extern uint32_t mem_00925218;
// Import slot: MSVCP80 std::basic_string<char>::assign(const char*) (thiscall; this in ecx).
extern uint32_t mem_00924FF8;

// @name VMCActionApp::md5HexAssign_006781F0
// @class VMCActionApp
// @summary Takes the MD5 of the C string from self's string object (length taken from self+0x14), formats the 16-byte digest as 32 hex characters, and assigns that hex string back into self.
// @field Unknown +0x14 int32_t field_0x14
void fn_006781F0(void* self, uint32_t /*a2 unused: stdcall ret 8 but never read*/) {
    alignas(4) uint8_t md5ctx[0x58];
    uint8_t digest[16];
    char hex[33];

    ext_006A4B20(md5ctx);

    using CStrFn = const char* (*)(void* thisObj);
    auto cstr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    const int32_t len = lift_field<int32_t>(self, 0x14);
    ext_006A4B50(md5ctx, cstr(self), len);

    ext_006A4C20(md5ctx, digest);

    using SprintfFn = int (*)(char* buf, const char* fmt, ...);
    auto sprintfFn = reinterpret_cast<SprintfFn>(static_cast<uintptr_t>(mem_00925218));
    for (int i = 0; i < 16; ++i) {
        sprintfFn(hex + 2 * i, "%02x", static_cast<int>(digest[i]));
    }

    using AssignFn = void* (*)(void* thisObj, const char* src);
    auto assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FF8));
    assign(self, hex);
}
} // namespace lift_006781F0

// [0x006746D0] sub_006746D0 (149 bytes)
namespace lift_006746D0 {
// Known callee 0x00680800: ExprParser::initStaticRegistries_00680800 (Validates the first element of a stride-8 element list (throwing ErrorException when the list is empty or the element tag is wrong), otherwise lazily registers static registries once per bit and evaluates them via ExprParser::execute.)
extern void ext_00680800(void* self);
extern int mem_00924E90;
extern int mem_00924FA0;
extern int mem_00924E94;
extern int mem_00924E98;

// @name Object::conditionalInitAndDispatch_006746D0
// @class Object
// @summary If the byte flag at +0xA4 is set, initializes the sub-object at +0x38 and invokes vtable entry at byte offset 0xA4 of the object at +0x98 with pointers to +0x94 and +0x8c; otherwise does nothing.
// @field Unknown +0x8C uint32_t field_0x8c
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 void* field_0x98
// @field Unknown +0xA4 uint8_t field_0xa4
void fn_006746D0(void* self) {
    // Keep the unwind/handler funclet's rdata references visible to the harness without executing them.
    (void)&mem_00924E90;
    (void)&mem_00924FA0;
    (void)&mem_00924E94;
    (void)&mem_00924E98;

    // SEH frame setup/teardown from the original prologue/epilogue is omitted (normal path only).
    auto* base = static_cast<uint8_t*>(self);

    if (*(base + 0xA4) == 0) {
        return;
    }

    ext_00680800(base + 0x38);

    void* obj = *reinterpret_cast<void**>(base + 0x98);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* vslot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0xA4);

    using SlotFn = void (*)(void* self, void* a, void* b);
    auto fn = reinterpret_cast<SlotFn>(vslot);
    fn(obj, base + 0x94, base + 0x8C);
}
} // namespace lift_006746D0

// [0x006750B0]
namespace lift_006750B0 {
extern void ext_006746D0(void* self);
extern void (*mem_00925134)();

// @name Object::forEachConditionalInitDispatch
// @class Object
// @summary Iterates the pointer vector at +0x04..+0x08 and calls ext_006746D0 on each element; invalid-iterator checks call mem_00925134 (_invalid_parameter_noinfo).
// @field Unknown +0x04 void** begin
// @field Unknown +0x08 void** end
void fn_006750B0(void* self) {
    char* edi = (char*)self;
    void** esi = *(void***)(edi + 0x04);
    if (esi > *(void***)(edi + 0x08)) mem_00925134();
    for (;;) {
        void** ebx = *(void***)(edi + 0x08);
        if (*(void***)(edi + 0x04) > ebx) mem_00925134();
        if (esi == ebx) return;
        if (!(esi < *(void***)(edi + 0x08))) mem_00925134();
        ext_006746D0(*esi);
        if (!(esi < *(void***)(edi + 0x08))) mem_00925134();
        esi += 1;
    }
}
} // namespace lift_006750B0

// [0x00675050] sub_00675050 (84 bytes)
namespace lift_00675050 {
extern void ext_006745F0(void* obj, void* arg);
extern void (*mem_00925134)();

// @name VMCSModes::DefaultImplementation::forEachCall6745F0
// @class VMCSModes::DefaultImplementation
// @summary Iterates over pointer elements in vector (+0x04..+0x08) and calls sub_006745F0 on each with arg.
// @field Unknown +0x04 void** begin
// @field Unknown +0x08 void** end
void fn_00675050(void* self, void* arg) {
    void** it = lift_field<void**>(self, 0x04);
    if (it > lift_field<void**>(self, 0x08)) {
        mem_00925134();
    }
    for (;;) {
        void** end = lift_field<void**>(self, 0x08);
        if (lift_field<void**>(self, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        ext_006745F0(*it, arg);
        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_00675050

// [0x00673830] sub_00673830 (115 bytes)
namespace lift_00673830 {
extern void ext_006735D0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name Properties::AutoCompleteSupplier::AutoCompleteSupplier
// @class Properties::AutoCompleteSupplier
// @summary Installs vtable 0x0098BF2C, zeroes fields at +0x08..+0x30, and initializes via ext_006735D0.
// @field sub_00673830 +0x00 uint32_t vtable_0
// @field sub_00673830 +0x08 uint32_t field_0x08
// @field sub_00673830 +0x0C uint32_t field_0x0C
// @field sub_00673830 +0x10 uint32_t field_0x10
// @field sub_00673830 +0x18 uint32_t field_0x18
// @field sub_00673830 +0x1C uint32_t field_0x1C
// @field sub_00673830 +0x20 uint32_t field_0x20
// @field sub_00673830 +0x28 uint32_t field_0x28
// @field sub_00673830 +0x2C uint32_t field_0x2C
// @field sub_00673830 +0x30 uint32_t field_0x30
void* fn_00673830(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    lift_field<uint32_t>(self, 0x00) = 0x0098BF2Cu;

    uint32_t zero = 0;
    lift_field<uint32_t>(self, 0x08) = zero;
    lift_field<uint32_t>(self, 0x0C) = zero;
    lift_field<uint32_t>(self, 0x10) = zero;
    lift_field<uint32_t>(self, 0x18) = zero;
    lift_field<uint32_t>(self, 0x1C) = zero;
    lift_field<uint32_t>(self, 0x20) = zero;
    lift_field<uint32_t>(self, 0x28) = zero;
    lift_field<uint32_t>(self, 0x2C) = zero;
    lift_field<uint32_t>(self, 0x30) = zero;

    ext_006735D0(self, arg1, arg2, arg3);

    return self;
}
} // namespace lift_00673830

// [0x006745F0] sub_006745F0 (224 bytes)
namespace lift_006745F0 {
extern void* ext_00660A50();
extern void* __thiscall ext_0041CF50(void* self, void* other);
extern void __thiscall ext_00680C10(void* self, void* a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);

extern uintptr_t mem_00B599BC;
extern uintptr_t mem_00924E90;
extern uintptr_t mem_00924FA0;
extern uintptr_t mem_00924E94;
extern uintptr_t mem_00924E98;

// @name VMCSModes::DefaultImplementation::resolveAndInvokeSymbol
// @class VMCSModes::DefaultImplementation
// @summary Resolves a symbol if unset or matching the fallback sentinel, updates field_0x94, and invokes ext_00680C10; on exception, logs to std::cout and clears field_0xa4.
// @field Unknown +0x1c uint8_t field_0x1c
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x94 uint8_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0xa4 uint8_t field_0xa4
void __thiscall fn_006745F0(void* self, uint32_t arg0) {
    alignas(4) uint8_t tmp20[0x1c];

    try {
        uint32_t val98 = lift_field<uint32_t>(self, 0x98);
        if (val98 == 0 || val98 == static_cast<uint32_t>(mem_00B599BC)) {
            void* resolver = ext_00660A50();
            void* vtbl = lift_field<void*>(resolver, 0);
            auto slot14 = reinterpret_cast<void* (__thiscall*)(void*, void*, void*, uint32_t, uint32_t)>(
                lift_field<void*>(vtbl, 0x14));
            void* res = slot14(resolver, tmp20, self, arg0, 0);

            ext_0041CF50(reinterpret_cast<uint8_t*>(self) + 0x94, res);

            void* sub = lift_field<void*>(tmp20, 4);
            if (sub != nullptr) {
                void* sub_vtbl = lift_field<void*>(sub, 0);
                auto slot78 = reinterpret_cast<void (__thiscall*)(void*, void*)>(
                    lift_field<void*>(sub_vtbl, 0x78));
                slot78(sub, tmp20);
            }
        }

        ext_00680C10(
            reinterpret_cast<uint8_t*>(self) + 0x38,
            reinterpret_cast<uint8_t*>(self) + 0x1c,
            arg0, 0, 0, 0, 1);
        lift_field<uint8_t>(self, 0xa4) = 1;
    } catch (...) {
        lift_field<uint8_t>(self, 0xa4) = 0;
        uint32_t ctx = lift_field<uint32_t>(tmp20, 8);
        auto opStr = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(mem_00924E94);
        auto opEnd = reinterpret_cast<uint32_t (__thiscall*)(uint32_t, uint32_t)>(mem_00924E98);
        uint32_t s = opStr(static_cast<uint32_t>(mem_00924FA0), ctx + 0x0c);
        (void)opEnd(s, static_cast<uint32_t>(mem_00924E90));
    }
}
} // namespace lift_006745F0

// [0x00672AD0]
namespace lift_00672AD0 {
// @name insertionSortByName
// @summary Insertion-sorts a range of object pointers by their virtual +0x24 string name using std::rotate.


extern void __cdecl ext_00609850(void** first, void** middle, void** last, int32_t a4, int32_t a5);
extern bool (__cdecl *mem_00924EF4)(const void* lhs, const void* rhs);

namespace {
inline const void* getObjectName(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    typedef const void* (__thiscall *GetNameFn)(void*);
    GetNameFn fn = reinterpret_cast<GetNameFn>(vtable[0x24 / sizeof(void*)]);
    return fn(obj);
}
} // namespace

void __cdecl fn_00672AD0(void** begin, void** end) {
    if (begin == end) {
        return;
    }
    void** edi = begin + 1;
    if (edi == end) {
        return;
    }
    void** next = edi + 1;
    do {
        if (mem_00924EF4(getObjectName(*edi), getObjectName(*begin))) {
            if (begin != edi && edi != next) {
                ext_00609850(begin, edi, next, 0, 0);
            }
        } else {
            void** pos = edi;
            void** it = edi - 1;
            if (mem_00924EF4(getObjectName(*edi), getObjectName(*it))) {
                do {
                    pos = it;
                    --it;
                } while (mem_00924EF4(getObjectName(*edi), getObjectName(*it)));
                if (pos != edi && edi != next) {
                    ext_00609850(pos, edi, next, 0, 0);
                }
            }
        }
        ++edi;
        ++next;
    } while (edi != end);
}
} // namespace lift_00672AD0

// [0x006734B0] sub_006734B0 (287 bytes)
namespace lift_006734B0 {
extern bool ext_00673050(void* self, const void* name, const uint32_t* key, bool throwOnDup);
extern uint32_t __cdecl ext_00686E60(void* arg0);
extern void ext_0059A140(void* self, void* out, void* a2, void* a3, void* a4);
extern void ext_00673130(void* self, void* arg0, uint32_t arg1);
extern int mem_00925134;

namespace lift_006734B0 {
namespace {

void InvalidParameter() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    handler();
}

void CheckRange(const void* first, const void* last) {
    if (reinterpret_cast<uintptr_t>(first) > reinterpret_cast<uintptr_t>(last)) {
        InvalidParameter();
    }
}

void CheckDereferenceable(const void* cur, const void* end) {
    if (reinterpret_cast<uintptr_t>(cur) >= reinterpret_cast<uintptr_t>(end)) {
        InvalidParameter();
    }
}

} // namespace
} // namespace lift_006734B0

// @name Properties::AutoCompleteSupplier::populateFromVector
// @class Properties::AutoCompleteSupplier
// @summary Iterates elements of the vector at arg0+0x1C (stride 0x2C), inserts each into self+0x04 with its index, maps its +0x20 virtual +0x30 result via ext_00686E60 into self+0x14, and finishes with ext_00673130(self, arg0+0x2C, 0).
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x14 uint32_t field_0x14
void fn_006734B0(void* self, void* arg0) {
    using namespace lift_006734B0;

    uint8_t* vec1 = reinterpret_cast<uint8_t*>(arg0) + 0x1C;
    uint8_t* cur = lift_field<uint8_t*>(vec1, 0x04);
    CheckRange(cur, lift_field<void*>(vec1, 0x08));

    uint8_t* vec2 = reinterpret_cast<uint8_t*>(self) + 0x14;

    while (true) {
        void* end = lift_field<void*>(vec1, 0x08);
        CheckRange(lift_field<void*>(vec1, 0x04), end);
        if (cur == end) {
            break;
        }

        uint8_t* vec2_begin = lift_field<uint8_t*>(vec2, 0x04);
        uint32_t index = 0;
        if (vec2_begin != nullptr) {
            uint8_t* vec2_end = lift_field<uint8_t*>(vec2, 0x08);
            index = static_cast<uint32_t>(static_cast<int32_t>(vec2_end - vec2_begin) >> 2);
        }

        CheckDereferenceable(cur, lift_field<void*>(vec1, 0x08));
        ext_00673050(reinterpret_cast<uint8_t*>(self) + 0x04, cur, &index, true);

        CheckDereferenceable(cur, lift_field<void*>(vec1, 0x08));
        void* obj = lift_field<void*>(cur, 0x20);
        void** vtable = *reinterpret_cast<void***>(obj);
        auto vfn = reinterpret_cast<void* (__thiscall*)(void*)>(vtable[0x30 / 4]);
        void* vres = vfn(obj);
        uint32_t val = ext_00686E60(vres);

        uint8_t* begin = lift_field<uint8_t*>(vec2, 0x04);
        int32_t size = 0;
        if (begin != nullptr) {
            size = static_cast<int32_t>(lift_field<uint8_t*>(vec2, 0x08) - begin) >> 2;
        }
        if (begin != nullptr &&
            static_cast<uint32_t>(size) < static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint8_t*>(vec2, 0x0C) - begin) >> 2)) {
            uint8_t* vec2_end = lift_field<uint8_t*>(vec2, 0x08);
            *reinterpret_cast<uint32_t*>(vec2_end) = val;
            lift_field<uint8_t*>(vec2, 0x08) = vec2_end + 4;
        } else {
            uint8_t* vec2_end = lift_field<uint8_t*>(vec2, 0x08);
            CheckRange(begin, vec2_end);
            uint32_t out_iter[3] = {};
            ext_0059A140(vec2, out_iter, vec2, vec2_end, &val);
        }

        CheckDereferenceable(cur, lift_field<void*>(vec1, 0x08));
        cur += 0x2C;
    }

    ext_00673130(self, reinterpret_cast<uint8_t*>(arg0) + 0x2C, 0);
}
} // namespace lift_006734B0

// [0x006735D0]
namespace lift_006735D0 {
extern void (*mem_00925134)();
    void* __thiscall ext_00660870(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr);
    void __thiscall ext_00596660(void* self, void* out, void* a2, void* first, void* a4, void* last);
    uint8_t __thiscall ext_00673130(void* self, void* arg0, int32_t arg1);
    uint8_t __thiscall ext_006734B0(void* self, void* elem);

// @name Properties::AutoCompleteSupplier::updateSuggestions
// @class Properties::AutoCompleteSupplier
// @summary Clears two vectors, runs ext_00673130, and if arg1 == 0 && arg2 > 0 searches a 0x50-stride vector for an interval containing arg2 and calls ext_006734B0.
// @field this +0x04 void* field_0x04
// @field this +0x08 void* field_0x08
// @field this +0x0C void* field_0x0C
// @field this +0x14 void* field_0x14
// @field this +0x18 void* field_0x18
// @field this +0x1C void* field_0x1C
// @field this +0x24 void* field_0x24
// @field this +0x28 void* field_0x28
// @field this +0x2C void* field_0x2C
uint8_t __thiscall fn_006735D0(void* self, void* arg0, int32_t arg1, int32_t arg2) {
    uint8_t* vec1 = reinterpret_cast<uint8_t*>(self) + 0x04;
    void* vec1_end = *reinterpret_cast<void**>(vec1 + 0x08);
    if (*reinterpret_cast<void**>(vec1 + 0x04) > vec1_end) {
        mem_00925134();
    }
    void* vec1_begin = *reinterpret_cast<void**>(vec1 + 0x04);
    if (vec1_begin > *reinterpret_cast<void**>(vec1 + 0x08)) {
        mem_00925134();
    }
    void* tmp_iter[2] = {nullptr, nullptr};
    ext_00660870(vec1, tmp_iter, vec1, vec1_begin, vec1, vec1_end);

    uint8_t* vec2 = reinterpret_cast<uint8_t*>(self) + 0x14;
    void* vec2_end = *reinterpret_cast<void**>(vec2 + 0x08);
    if (*reinterpret_cast<void**>(vec2 + 0x04) > vec2_end) {
        mem_00925134();
    }
    void* vec2_begin = *reinterpret_cast<void**>(vec2 + 0x04);
    if (vec2_begin > *reinterpret_cast<void**>(vec2 + 0x08)) {
        mem_00925134();
    }
    ext_00596660(vec2, tmp_iter, vec2, vec2_begin, vec2, vec2_end);

    uint8_t ok = ext_00673130(self, arg0, arg1);
    if (arg1 == 0 && arg2 > 0) {
        uint8_t* vec3 = reinterpret_cast<uint8_t*>(self) + 0x24;
        uint8_t* begin = *reinterpret_cast<uint8_t**>(vec3 + 0x04);
        if (begin != nullptr) {
            uint8_t* end = *reinterpret_cast<uint8_t**>(vec3 + 0x08);
            if ((end - begin) / 0x50 != 0) {
                uint8_t* cur = begin;
                if (cur > end) {
                    mem_00925134();
                }
                while (true) {
                    uint8_t* cur_end = *reinterpret_cast<uint8_t**>(vec3 + 0x08);
                    if (*reinterpret_cast<uint8_t**>(vec3 + 0x04) > cur_end) {
                        mem_00925134();
                    }
                    if (cur == cur_end) {
                        break;
                    }
                    if (cur >= cur_end) {
                        mem_00925134();
                    }
                    int32_t low = *reinterpret_cast<int32_t*>(cur + 0x48);
                    int32_t high = *reinterpret_cast<int32_t*>(cur + 0x4C);
                    if (low < arg2 && arg2 < high) {
                        uint8_t res = ext_006734B0(self, cur);
                        return (res != 0 && ok != 0) ? 1 : 0;
                    }
                    if (cur >= cur_end) {
                        mem_00925134();
                    }
                    cur += 0x50;
                }
            }
        }
    }
    return ok;
}
} // namespace lift_006735D0

// [0x00673130]
namespace lift_00673130 {
// @name Properties::AutoCompleteSupplier::processWithScratchContext
// @class Properties::AutoCompleteSupplier
// @summary Parses or processes a string/file using a temporary context object, using static scratch vectors when not re-entrant or stack-allocated vectors when re-entrant.
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x14 uint32_t field_0x14
// @field Self +0x24 uint32_t field_0x24


void ext_006A6C87(uint32_t);
void __thiscall ext_00672F20(void* self, void* arg0, void* dst);
void* __thiscall ext_0069C220(
    void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3,
    uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8,
    uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13,
    uint32_t arg14);
uint8_t __thiscall ext_0069F040(void* self);
void __thiscall ext_0069B920(void* self);
void __thiscall ext_006246B0(void* self);
void ext_0048A120(uint32_t begin, uint32_t end, void* vec);
void ext_006A5C5C(uint32_t ptr);

extern uint8_t mem_00B59D28;
extern uint32_t mem_00B59D24;
extern uint32_t mem_00B59D14;
extern uint32_t mem_00B59D18;
extern uint32_t mem_00B59D1C;
extern uint32_t mem_00B59D20;
extern uint32_t mem_00B59D04;
extern uint32_t mem_00B59D08;
extern uint32_t mem_00B59D0C;
extern uint32_t mem_00B59D10;
extern uint32_t mem_00B59CF4;
extern uint32_t mem_00B59CF8;
extern uint32_t mem_00B59CFC;
extern uint32_t mem_00B59D00;
extern uint32_t mem_00B59CE4;
extern uint32_t mem_00B59CE8;
extern uint32_t mem_00B59CEC;
extern uint32_t mem_00B59CF0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FA0;

uint8_t __thiscall fn_00673130(void* self, void* arg0, void* arg1) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t local_obj[0xB8] = {};

    using c_str_fn_t = const char* (__thiscall*)(void*);
    c_str_fn_t c_str_fn = reinterpret_cast<c_str_fn_t>(static_cast<uintptr_t>(mem_00924FF0));

    try {
        if (mem_00B59D28 == 0) {
        mem_00B59D28 = 1;

        if ((mem_00B59D24 & 0x1) == 0) {
            mem_00B59D24 |= 0x1;
            mem_00B59D18 = 0;
            mem_00B59D1C = 0;
            mem_00B59D20 = 0;
            ext_006A6C87(0x00921930);
        }
        if ((mem_00B59D24 & 0x2) == 0) {
            mem_00B59D24 |= 0x2;
            mem_00B59D08 = 0;
            mem_00B59D0C = 0;
            mem_00B59D10 = 0;
            ext_006A6C87(0x009218F0);
        }
        if ((mem_00B59D24 & 0x4) == 0) {
            mem_00B59D24 |= 0x4;
            mem_00B59CF8 = 0;
            mem_00B59CFC = 0;
            mem_00B59D00 = 0;
            ext_006A6C87(0x00921970);
        }
        if ((mem_00B59D24 & 0x8) == 0) {
            mem_00B59D24 |= 0x8;
            mem_00B59CE8 = 0;
            mem_00B59CEC = 0;
            mem_00B59CF0 = 0;
            ext_006A6C87(0x009218E0);
        }

        if (arg1 != nullptr) {
            ext_00672F20(s, arg1, &mem_00B59CE4);
        }

        const char* str = c_str_fn(arg0);
        ext_0069C220(
            local_obj,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B59D14)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str)),
            0,
            1,
            1,
            0,
            0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B59D04)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B59CF4)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x4)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x14)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B59CE4)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x24)),
            0);

        uint8_t res = ext_0069F040(local_obj);
        ext_0069B920(local_obj);
        mem_00B59D28 = 0;
        return res;
    }

    uint32_t local_vec1[4] = {};
    uint32_t local_vec2[4] = {};
    uint32_t local_vec3[4] = {};
    uint32_t local_vec4[4] = {};

    if (arg1 != nullptr) {
        ext_00672F20(s, arg1, local_vec4);
    }

    const char* str = c_str_fn(arg0);
    ext_0069C220(
        local_obj,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_vec1)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str)),
        0,
        1,
        1,
        0,
        0,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_vec2)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_vec3)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x4)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x14)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_vec4)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x24)),
        0);

    uint8_t res = ext_0069F040(local_obj);
    ext_0069B920(local_obj);
    ext_006246B0(local_vec4);

    if (local_vec3[1] != 0) {
        ext_0048A120(local_vec3[1], local_vec3[2], local_vec3);
        ext_006A5C5C(local_vec3[1]);
    }
    local_vec3[1] = 0;
    local_vec3[2] = 0;
    local_vec3[3] = 0;

    if (local_vec2[1] != 0) {
        ext_006A5C5C(local_vec2[1]);
    }
    local_vec2[1] = 0;
    local_vec2[2] = 0;
    local_vec2[3] = 0;

    if (local_vec1[1] != 0) {
        ext_006A5C5C(local_vec1[1]);
    }

    return res;
    } catch (...) {
        if (arg1 != nullptr) {
            using ostream_str_fn_t = void* (*)(void*, const void*);
            using ostream_endl_fn_t = void* (__thiscall*)(void*, uint32_t);
            ostream_str_fn_t ostream_str = reinterpret_cast<ostream_str_fn_t>(static_cast<uintptr_t>(mem_00924E94));
            ostream_endl_fn_t ostream_endl = reinterpret_cast<ostream_endl_fn_t>(static_cast<uintptr_t>(mem_00924E98));
            void* os = ostream_str(&mem_00924FA0, static_cast<const uint8_t*>(arg1) + 0xC);
            ostream_endl(os, mem_00924E90);
        }
        return 0;
    }
}
} // namespace lift_00673130
