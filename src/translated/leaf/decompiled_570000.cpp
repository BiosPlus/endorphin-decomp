// Translated C++20 unit: src/translated/leaf/decompiled_570000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <istream>
#include <memory>
#include <new>
#include <sstream>
#include <stdexcept>
#include <string>
#include <utility>

namespace lift_00573A10 {
// @name DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).

extern DWORD* ext_005734B0(const DWORD* first, const DWORD* last, DWORD* out); // CopyConstructRange_005734B0

DWORD* __thiscall fn_00573A10(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_005734B0(first, last, out);
}
} // namespace lift_00573A10

namespace lift_00578020 {
// @name DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).

extern DWORD* ext_00555A10(const DWORD* first, const DWORD* last, DWORD* out); // copyElementsWithRollback_00555A10

DWORD* __thiscall fn_00578020(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00555A10(first, last, out);
}
} // namespace lift_00578020

namespace lift_00578050 {
// @name RecordVector160::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).

extern DWORD* ext_00555980(const DWORD* first, const DWORD* last, DWORD* out); // CopyConstructRangeWithRollback

DWORD* __thiscall fn_00578050(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00555980(first, last, out);
}
} // namespace lift_00578050

// [0x0057A7D0] sub_0057A7D0 (41 bytes)
namespace lift_0057A7D0 {
// @name std_vector_0x14::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class std_vector_0x14

extern DWORD* ext_00579FA0(const DWORD* first, const DWORD* last, DWORD* out); // copyConstructRecordVectorRange

DWORD* __thiscall fn_0057A7D0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00579FA0(first, last, out);
}
} // namespace lift_0057A7D0

// [0x0057CF50] sub_0057CF50 (41 bytes)
namespace lift_0057CF50 {
// @name RecordVector::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class RecordVector

extern DWORD* ext_0057BF80(const DWORD* first, const DWORD* last, DWORD* out); // copyElementRangeWithCleanup_0x3C

DWORD* __thiscall fn_0057CF50(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0057BF80(first, last, out);
}
} // namespace lift_0057CF50

// [0x0057E840] sub_0057E840 (41 bytes)
namespace lift_0057E840 {
// @name EntryVector::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class EntryVector

extern DWORD* ext_005596D0(const DWORD* first, const DWORD* last, DWORD* out); // copyConstructStringAndBufferRange_005596D0

DWORD* __thiscall fn_0057E840(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_005596D0(first, last, out);
}
} // namespace lift_0057E840

// [0x0057EB20] sub_0057EB20 (41 bytes)
namespace lift_0057EB20 {
// @name Vector20::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector20

extern DWORD* ext_0057E380(const DWORD* first, const DWORD* last, DWORD* out); // uninitializedCopyBlocks_0057E380

DWORD* __thiscall fn_0057EB20(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0057E380(first, last, out);
}
} // namespace lift_0057EB20

// [0x0057EB50] sub_0057EB50 (41 bytes)
namespace lift_0057EB50 {
// @name DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Acclaim2MotionIO

extern DWORD* ext_0057E420(const DWORD* first, const DWORD* last, DWORD* out); // uninitialized_copy_28B_vec3_strings

DWORD* __thiscall fn_0057EB50(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0057E420(first, last, out);
}
} // namespace lift_0057EB50

// [0x0057EB80] sub_0057EB80 (41 bytes)
namespace lift_0057EB80 {
// @name Vector_56B::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector_56B

extern DWORD* ext_0057E4D0(const DWORD* first, const DWORD* last, DWORD* out); // ArrayCopyConstruct_0057E4D0

DWORD* __thiscall fn_0057EB80(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0057E4D0(first, last, out);
}
} // namespace lift_0057EB80

// [0x00577AE0] sub_00577AE0 (46 bytes)
namespace lift_00577AE0 {
// @name FillBytesFromSource
// @summary Writes the byte at *src into count consecutive bytes starting at dst (src is not advanced, so it is re-read each iteration); returns dst + count. stdcall, callee pops 12 bytes.
extern uint8_t* __stdcall fn_00577AE0(uint8_t* dst, uint32_t count, const uint8_t* src) {
    uint8_t* const end = dst + count;
    if (count == 0) {
        return end;
    }
    uint8_t* out = dst;
    for (uint32_t remaining = count; remaining != 0; --remaining) {
        *out = *src;
        ++out;
    }
    return end;
}
} // namespace lift_00577AE0

// [0x00572680] sub_00572680 (49 bytes)
namespace lift_00572680 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_00924FF4;

// @name releaseAndResetField20
// @summary Releases the pointer at +0x20 via MFC80 ord_764 when non-null, zeroes the +0x20..+0x28 dword fields, then destroys the object at offset 0 through the basic_string destructor slot.
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
void __thiscall fn_00572680(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint32_t* f20 = reinterpret_cast<uint32_t*>(obj + 0x20);
    uint32_t* f24 = reinterpret_cast<uint32_t*>(obj + 0x24);
    uint32_t* f28 = reinterpret_cast<uint32_t*>(obj + 0x28);

    if (*f20 != 0) {
        ext_006A5C5C(*f20);
    }

    *f20 = 0;
    *f24 = 0;
    *f28 = 0;

    using StringDtorFn = void(__thiscall*)(void*);
    StringDtorFn string_dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    string_dtor(self);
}
} // namespace lift_00572680

// [0x0057A730] sub_0057A730 (54 bytes)
namespace lift_0057A730 {
// @name std_vector_0x14::ComputeStride20Address
// @summary Auto-lifted identical-shape clone of 0x0051AF30 (ComputeStride20Address).
extern void ext_0057A280(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t self, uint32_t a3Copy, uint32_t flagArg); // constructRecordVectorArray

// @class std_vector_0x14
// (no direct field accesses on self: ecx is only forwarded to the callee, so no @field lines)
uint32_t fn_0057A730(uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3) {
    // The original stores a bool local into a stack slot that still holds the
    // pushed ecx; only the low byte is overwritten, so the pushed dword is
    // self with its low byte cleared.
    const uint32_t flagArg = self & 0xFFFFFF00u;

    ext_0057A280(a1, a2, a3, self, a3, flagArg);

    // lea ecx,[esi+4*esi] => 5*a2 ; lea eax,[edi+4*ecx] => a1 + 20*a2
    return a1 + 20u * a2;
}
} // namespace lift_0057A730

// [0x0057E8E0] sub_0057E8E0 (54 bytes)
namespace lift_0057E8E0 {
// @name Vector20::ComputeStride20Address
// @summary Auto-lifted identical-shape clone of 0x0051AF30 (ComputeStride20Address).
extern void ext_0057E5F0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t self, uint32_t a3Copy, uint32_t flagArg); // uninitialized_fill_n_KeyFrame20

// @class Vector20
// (no direct field accesses on self: ecx is only forwarded to the callee, so no @field lines)
uint32_t fn_0057E8E0(uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3) {
    // The original stores a bool local into a stack slot that still holds the
    // pushed ecx; only the low byte is overwritten, so the pushed dword is
    // self with its low byte cleared.
    const uint32_t flagArg = self & 0xFFFFFF00u;

    ext_0057E5F0(a1, a2, a3, self, a3, flagArg);

    // lea ecx,[esi+4*esi] => 5*a2 ; lea eax,[edi+4*ecx] => a1 + 20*a2
    return a1 + 20u * a2;
}
} // namespace lift_0057E8E0

// [0x00570380] sub_00570380 (54 bytes)
namespace lift_00570380 {
// MSVCP80 basic_istream<char>::get(char&), reached through IAT slot 0x009250BC. Returns istream&.
extern uint32_t mem_009250BC;
// MSVCP80 ios_base::operator!(), reached through IAT slot 0x009250C0. Returns true when the stream has failed.
extern uint32_t mem_009250C0;

// @name readUntilNewline
// @class AcclaimImporter
// @summary Reads one char at a time from the istream until '\n' is consumed (returns true) or the stream fails (returns false).
// @field std::basic_istream +0x00 void* vptr
bool __stdcall sub_00570380(void* stream) {
    using GetFn = void*(__thiscall*)(void* self, char* out);
    using NotFn = bool(__thiscall*)(void* ios);

    auto get = reinterpret_cast<GetFn>(static_cast<uintptr_t>(mem_009250BC));
    auto fail = reinterpret_cast<NotFn>(static_cast<uintptr_t>(mem_009250C0));

    for (;;) {
        char c = 0;
        void* s = get(stream, &c);

        // mov ecx,[eax]; mov ecx,[ecx+4]; add ecx,eax -> ios_base subobject via vbase displacement.
        void* const vtable = lift_field<void*>(s, 0x00);
        const int32_t vbaseDisp = lift_field<int32_t>(vtable, 0x04);
        void* const ios = static_cast<uint8_t*>(s) + vbaseDisp;

        if (fail(ios)) {
            return false;
        }
        if (c == '\n') {
            return true;
        }
    }
}
} // namespace lift_00570380

// [0x005749F0]
namespace lift_005749F0 {
extern uint32_t mem_00924E48;

// @name dispatchIfTypeMatches
// @class VIO
// @summary Calls vtable+0x5c(arg2) on obj if obj is non-null and obj->vtable+0x24() compares equal to 0x00928B5D
// @field Object +0x00 uint32_t vtable

void __stdcall sub_005749F0(uint32_t obj, uint32_t arg2) {
  if (obj == 0) {
    return;
  }
  uint32_t vtable = *reinterpret_cast<uint32_t*>(obj);
  auto get_name = reinterpret_cast<uint32_t(__thiscall*)(uint32_t)>(
      *reinterpret_cast<uint32_t*>(vtable + 0x24));
  uint32_t name_str = get_name(obj);

  auto str_compare = reinterpret_cast<int(__thiscall*)(uint32_t, const char*)>(
      mem_00924E48);
  if (str_compare(name_str, "") == 0) {
    vtable = *reinterpret_cast<uint32_t*>(obj);
    auto on_match = reinterpret_cast<void(__thiscall*)(uint32_t, uint32_t)>(
        *reinterpret_cast<uint32_t*>(vtable + 0x5c));
    on_match(obj, arg2);
  }
}
} // namespace lift_005749F0

// [0x00577AA0] sub_00577AA0 (55 bytes)
namespace lift_00577AA0 {
// @name Vector84::initArrayElement
// @summary Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).
extern void ext_00576E50(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// @class Vector84
// (no direct struct field accesses in this function)
__stdcall std::uint8_t* fn_00577AA0(std::uint8_t* base, std::uint32_t index, std::uint32_t arg2) {
    // The original stores 0 into the low byte of a stack slot that previously held ECX,
    // so the dword passed on is ECX with its low byte cleared. ECX at entry is not
    // recoverable from the stdcall signature; it is modelled as a placeholder here.
    std::uint32_t ecx_in = 0;
    std::uint32_t flag_slot = ecx_in & 0xFFFFFF00u;

    ext_00576E50(reinterpret_cast<std::uintptr_t>(base), index, arg2, ecx_in, arg2, flag_slot);

    return base + static_cast<std::size_t>(index) * 0x54u;
}
} // namespace lift_00577AA0

// [0x0057E7D0] sub_0057E7D0 (55 bytes)
namespace lift_0057E7D0 {
// @name Vector44::initArrayElement
// @summary Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).
extern void ext_0057E060(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// @class Vector44
// (no direct struct field accesses in this function)
__stdcall std::uint8_t* fn_0057E7D0(std::uint8_t* base, std::uint32_t index, std::uint32_t arg2) {
    // The original stores 0 into the low byte of a stack slot that previously held ECX,
    // so the dword passed on is ECX with its low byte cleared. ECX at entry is not
    // recoverable from the stdcall signature; it is modelled as a placeholder here.
    std::uint32_t ecx_in = 0;
    std::uint32_t flag_slot = ecx_in & 0xFFFFFF00u;

    ext_0057E060(reinterpret_cast<std::uintptr_t>(base), index, arg2, ecx_in, arg2, flag_slot);

    return base + static_cast<std::size_t>(index) * 0x2Cu;
}
} // namespace lift_0057E7D0

// [0x00575280] sub_00575280 (56 bytes)
namespace lift_00575280 {
// @name initArrayRangeReverse
// @summary Auto-lifted identical-shape clone of 0x00520B90 (initArrayRangeReverse_00520B90).
extern void __thiscall ext_00575170(uint32_t self, uint32_t arg); // ParamSet::operator=

uint32_t __cdecl fn_00575280(uint32_t first, uint32_t last, uint32_t dst) {
    uint32_t cursor = dst;
    while (first != last) {
        last -= 0xA0;
        cursor -= 0xA0;
        ext_00575170(cursor, last);
    }
    return cursor;
}
} // namespace lift_00575280

// [0x00574E20] sub_00574E20 (63 bytes)
namespace lift_00574E20 {
// std::basic_ostream<char>::write(const char*, streamsize) from MSVCP80.
extern void* (__thiscall* mem_00925094)(void* self, const char* s, int n);

// @name WriteTagAndVersionMarker
// @summary Writes the 2-byte tag "V#" followed by the 2-byte value 0x0001 (little-endian dword 1, low two bytes) to the given ostream.
void fn_00574E20(void* os) {
    char tag[2] = {'V', '#'};
    char version[4] = {0x01, 0x00, 0x00, 0x00};
    mem_00925094(os, tag, 2);
    mem_00925094(os, version, 2);
}
} // namespace lift_00574E20

// [0x005774B0]
namespace lift_005774B0 {
extern void (*mem_00925134)(); // "P{b"

// @name Vector20::back
// @class Vector20
// @summary Returns a pointer to the last 20-byte element in the vector, with MSVC8 iterator debug/checked-iterator validation.
// @field Vector20 +0x04 uint32_t begin
// @field Vector20 +0x08 uint32_t end
uint32_t __thiscall sub_005774B0(void* self) {
    uint32_t begin = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x04);
    uint32_t end = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x08);
    if (begin > end) {
        mem_00925134();
    }
    uint32_t last = end - 0x14;
    if (last > end || last < begin) {
        mem_00925134();
    }
    if (last >= end) {
        mem_00925134();
    }
    return last;
}
} // namespace lift_005774B0

// [0x0057FD10] sub_0057FD10 (68 bytes)
namespace lift_0057FD10 {
// Known callee 0x00696D90: initStruct_00696D90 (Initializes a 20-byte struct with 0x19 at +0x00, zeros at +0x04..+0x0C, and 1 at +0x10, returning this.)
extern uint32_t ext_00696D90(void* this_ptr); // initStructFields

// @name Acclaim2MotionIO::initTailFields0057FD10
// @class Acclaim2MotionIO
// @summary Calls ext_00696D90 on self, then zeroes six 32-bit fields at +0x1C, +0x20, +0x24, +0x2C, +0x30, +0x34 (skips +0x28); returns self.
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
extern void* __thiscall fn_0057FD10(void* self) {
    ext_00696D90(self);
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    return self;
}
} // namespace lift_0057FD10

// [0x005738D0] sub_005738D0 (43 bytes)
namespace lift_005738D0 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_005733D0(uint32_t begin, uint32_t end, uint32_t value); // copyRangeBackward48

uint32_t fn_005738D0(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_005733D0(begin, end, value);
}
} // namespace lift_005738D0

// [0x00576D50] sub_00576D50 (43 bytes)
namespace lift_00576D50 {
// @name Vector160::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00575E90(uint32_t begin, uint32_t end, uint32_t value); // call_initArrayRangeReverse

// @class Vector160
uint32_t fn_00576D50(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00575E90(begin, end, value);
}
} // namespace lift_00576D50

// [0x00576D80] sub_00576D80 (43 bytes)
namespace lift_00576D80 {
// @name Vector84::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00575EF0(uint32_t begin, uint32_t end, uint32_t value); // CopyBackwardStringRecords

// @class Vector84
uint32_t fn_00576D80(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00575EF0(begin, end, value);
}
} // namespace lift_00576D80

// [0x0057A250] sub_0057A250 (43 bytes)
namespace lift_0057A250 {
// @name std_vector_0x14::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00579680(uint32_t begin, uint32_t end, uint32_t value); // CopyRangeBackward5f

// @class std_vector_0x14
uint32_t fn_0057A250(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00579680(begin, end, value);
}
} // namespace lift_0057A250

// [0x0057CA60] sub_0057CA60 (43 bytes)
namespace lift_0057CA60 {
// @name std_vector_0x3C::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0057BD80(uint32_t begin, uint32_t end, uint32_t value); // copyBackwardStruct3CResultIter

// @class std_vector_0x3C
uint32_t fn_0057CA60(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0057BD80(begin, end, value);
}
} // namespace lift_0057CA60

// [0x0057CA90] sub_0057CA90 (43 bytes)
namespace lift_0057CA90 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0057BDF0(uint32_t begin, uint32_t end, uint32_t value); // call_CopyBackwardStringPairRange

uint32_t fn_0057CA90(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0057BDF0(begin, end, value);
}
} // namespace lift_0057CA90

// [0x0057E560] sub_0057E560 (43 bytes)
namespace lift_0057E560 {
// @name Vector20::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0057DEE0(uint32_t begin, uint32_t end, uint32_t value); // CopyRangeBackward5f

// @class Vector20
uint32_t fn_0057E560(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0057DEE0(begin, end, value);
}
} // namespace lift_0057E560

// [0x0057E590] sub_0057E590 (43 bytes)
namespace lift_0057E590 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0057DF40(uint32_t begin, uint32_t end, uint32_t value); // copyBackwardStruct1CResultIter

// @class Acclaim2MotionIO
uint32_t fn_0057E590(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0057DF40(begin, end, value);
}
} // namespace lift_0057E590

// [0x0057E5C0] sub_0057E5C0 (43 bytes)
namespace lift_0057E5C0 {
// @name Vector_56B::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0057DFB0(uint32_t begin, uint32_t end, uint32_t value); // call_CopyBackwardStringPairRange

// @class Vector_56B
uint32_t fn_0057E5C0(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0057DFB0(begin, end, value);
}
} // namespace lift_0057E5C0

// [0x0057E810] sub_0057E810 (43 bytes)
namespace lift_0057E810 {
// @name Vector44::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0057E110(uint32_t begin, uint32_t end, uint32_t value); // copyRecordRangeAndRebase

// @class Vector44
uint32_t fn_0057E810(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0057E110(begin, end, value);
}
} // namespace lift_0057E810

// [0x00575230] sub_00575230 (77 bytes)
namespace lift_00575230 {
// std::string copy-assignment (MSVCP80), __thiscall: this = self, rhs by pointer.
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);

// @name CopyStringTripleRange
// @summary Copies a [first,last) range of 0x54-byte records into dest, assigning three std::string members per record; returns dest when empty, else one past the last written record.
// @field Element +0x00 std::string field_0x00
// @field Element +0x1C std::string field_0x1C
// @field Element +0x38 std::string field_0x38
void* __cdecl fn_00575230(uint8_t* first, uint8_t* last, uint8_t* dest) {
    if (first == last) {
        return dest;
    }

    constexpr size_t kStride = 0x54;
    constexpr size_t kStrA = 0x00;
    constexpr size_t kStrB = 0x1C;
    constexpr size_t kStrC = 0x38;

    uint8_t* src = first;
    uint8_t* out = dest;
    do {
        mem_00924FDC(out + kStrA, src + kStrA);
        mem_00924FDC(out + kStrB, src + kStrB);
        mem_00924FDC(out + kStrC, src + kStrC);
        src += kStride;
        out += kStride;
    } while (src != last);

    return out;
}
} // namespace lift_00575230

// [0x005703C0]
namespace lift_005703C0 {
// @name readTokenFromLine
// @class AcclaimImporter
// @summary Skips horizontal whitespace on an input stream and reads a string token into this+0x46c, returning false on newline.
// @field Unknown +0x46c std::string field_0x46c


extern int32_t (__thiscall* mem_009250E4)(void* stream);
extern void* (__thiscall* mem_009250E8)(void* stream, char ch);
extern void* (__cdecl* mem_009250EC)(void* stream, void* str);

bool __thiscall fn_005703C0(void* self, void* stream) {
    uint8_t ch;
    for (;;) {
        ch = static_cast<uint8_t>(mem_009250E4(stream));
        if (ch == ' ' || ch == '\t') {
            if (ch != 0xFF) {
                continue;
            }
            return false;
        }
        if (ch == '\n') {
            return false;
        }
        break;
    }

    mem_009250E8(stream, static_cast<char>(ch));
    mem_009250EC(stream, static_cast<uint8_t*>(self) + 0x46c);
    return true;
}
} // namespace lift_005703C0

// [0x0057BB90]
namespace lift_0057BB90 {
// @name copyBackwardStruct3C
// @summary Copies a range of 0x3C-byte structs backward, assigning two embedded std::strings.
// @field Struct3C +0x00 uint8_t field_0x00
// @field Struct3C +0x01 uint8_t field_0x01
// @field Struct3C +0x04 std::string field_0x04
// @field Struct3C +0x20 std::string field_0x20


extern uint32_t mem_00924FDC;

uint32_t __cdecl sub_0057BB90(uint32_t first, uint32_t last, uint32_t d_last) {
    if (first == last) {
        return d_last;
    }

    uint32_t esi = last;
    uint32_t edi = d_last;

    using StringAssignFn = uint32_t(__thiscall*)(uint32_t, uint32_t);
    auto string_assign = reinterpret_cast<StringAssignFn>(mem_00924FDC);

    do {
        esi -= 0x3C;
        edi -= 0x3C;
        *reinterpret_cast<uint8_t*>(edi) = *reinterpret_cast<uint8_t*>(esi);
        *reinterpret_cast<uint8_t*>(edi + 1) = *reinterpret_cast<uint8_t*>(esi + 1);
        string_assign(edi + 4, esi + 4);
        string_assign(edi + 0x20, esi + 0x20);
    } while (esi != first);

    return edi;
}
} // namespace lift_0057BB90

// [0x005761E0] sub_005761E0 (85 bytes)
namespace lift_005761E0 {
// Known callee 0x00575230: Unknown::CopyStringTripleRange (Copies a [first,last) range of 0x54-byte records into dest, assigning three std::string members per record; returns dest when empty, else one past the last written record.)
extern void* ext_00575230(uint8_t* first, uint8_t* last, uint8_t* dest); // CopyStringTripleRange

// @name copyRecordRangeAdvance_005761E0
// @summary Copies a [first,last) range of 0x54-byte records into dest via ext_00575230 and returns dest advanced by the record count ((last - first) / 0x54) times 0x54.
void* fn_005761E0(uint8_t* first, uint8_t* last, uint8_t* dest) {
    constexpr std::ptrdiff_t kStride = 0x54;

    ext_00575230(first, last, dest);

    std::ptrdiff_t span = last - first;
    std::ptrdiff_t count = span / kStride;
    return dest + count * kStride;
}
} // namespace lift_005761E0

// [0x00579F40] sub_00579F40 (86 bytes)
namespace lift_00579F40 {
// @name CopyFloat5RangeAndAdvance
// @summary Auto-lifted identical-shape clone of 0x00489A80 (CopyFloat5RangeAndAdvance).
// Known callee 0x00489080: CopyFloat5Range (Copies a range of 20-byte (5 x float) records from [first, last) to out; returns the output end pointer.)
extern void* ext_00579080(const void* first, const void* last, void* out); // copyRecordRange_00579080

void* fn_00579F40(const void* first, const void* last, void* out) {
    ext_00579080(first, last, out);

    // Record count = byte span / 20 (truncating toward zero, as signed division).
    const std::ptrdiff_t byteSpan =
        reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
    const std::ptrdiff_t recordCount = byteSpan / 20;

    return static_cast<char*>(out) + recordCount * 20;
}
} // namespace lift_00579F40

// [0x0057E2C0] sub_0057E2C0 (86 bytes)
namespace lift_0057E2C0 {
// @name CopyFloat5RangeAndAdvance
// @summary Auto-lifted identical-shape clone of 0x00489A80 (CopyFloat5RangeAndAdvance).
// Known callee 0x00489080: CopyFloat5Range (Copies a range of 20-byte (5 x float) records from [first, last) to out; returns the output end pointer.)
extern void* ext_0057DA80(const void* first, const void* last, void* out); // CopyFloatStringVectorRange

void* fn_0057E2C0(const void* first, const void* last, void* out) {
    ext_0057DA80(first, last, out);

    // Record count = byte span / 20 (truncating toward zero, as signed division).
    const std::ptrdiff_t byteSpan =
        reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
    const std::ptrdiff_t recordCount = byteSpan / 20;

    return static_cast<char*>(out) + recordCount * 20;
}
} // namespace lift_0057E2C0

// [0x0057E320] sub_0057E320 (85 bytes)
namespace lift_0057E320 {
// @name copyStringRecordRangeAdvance
// @summary Auto-lifted identical-shape clone of 0x00687E50 (copyStringRecordRangeAdvance_00687E50).
// Known callee 0x00687330: Unknown::CopyStringRecordRange_00687330 (copies each 0x2C-byte StringRecord in [first, last) to dest and returns the end of the written range; the caller's return value is discarded here).
extern void* ext_0057DCA0(const void* first, const void* last, void* dest); // CopyStringRecordVectorRange

void* fn_0057E320(const void* first, const void* last, void* dest) {
    // Copy the records; the callee's return value is not used by this function.
    ext_0057DCA0(first, last, dest);

    // Record count = (last - first) / 0x2C, computed as a signed 32-bit division
    // (matches the original magic-multiply sequence, which truncates toward zero).
    const auto* f = static_cast<const uint8_t*>(first);
    const auto* l = static_cast<const uint8_t*>(last);
    const int32_t diff = static_cast<int32_t>(l - f);
    const int32_t count = diff / 0x2C;

    auto* out = static_cast<uint8_t*>(dest);
    return out + static_cast<ptrdiff_t>(count) * 0x2C;
}
} // namespace lift_0057E320

// [0x00575F50]
namespace lift_00575F50 {
// @name copy160ByteElements
// @summary Copies a range of 160-byte elements via ext_00575310 and returns the advanced destination pointer.

extern void ext_00575310(uint32_t src_begin, uint32_t src_end, uint32_t dst, uint32_t a4, uint32_t a5, uint32_t a6); // copyParamSetRange

uint32_t sub_00575F50(uint32_t src_begin, uint32_t src_end, uint32_t a3, uint32_t dst) {
    ext_00575310(src_begin, src_end, dst, a3, 0, 0);
    int32_t count = static_cast<int32_t>(src_end - src_begin) / 160;
    return dst + static_cast<uint32_t>(count * 160);
}
} // namespace lift_00575F50

// [0x00576290] sub_00576290 (43 bytes)
namespace lift_00576290 {
// @name RecordVector160::copyStringRange
// @summary Auto-lifted identical-shape clone of 0x00406290 (copyStringRange_00406290).
// Known callee 0x00406090: std::copy<std::string*, std::string*> (Copies a range of std::string objects from [first, last) to dest and returns the end of the destination range.)
extern uint32_t ext_00575F50(uint32_t first, uint32_t last, uint32_t dest); // copy160ByteElements

// @class RecordVector160
extern uint32_t fn_00576290(uint32_t first, uint32_t last, uint32_t dest) {
    // The original's stack shuffling (a dead zeroed byte local and redundant
    // argument pushes) has no observable effect; only the three arguments
    // reach the callee, and its return value is passed through in eax.
    return ext_00575F50(first, last, dest);
}
} // namespace lift_00576290

// [0x0057C010] sub_0057C010 (43 bytes)
namespace lift_0057C010 {
// @name RecordVector::copyStringRange
// @summary Auto-lifted identical-shape clone of 0x00406290 (copyStringRange_00406290).
// Known callee 0x00406090: std::copy<std::string*, std::string*> (Copies a range of std::string objects from [first, last) to dest and returns the end of the destination range.)
extern uint32_t ext_0057BEC0(uint32_t first, uint32_t last, uint32_t dest); // CopyRecordRangeWrapper_0057BEC0

// @class RecordVector
extern uint32_t fn_0057C010(uint32_t first, uint32_t last, uint32_t dest) {
    // The original's stack shuffling (a dead zeroed byte local and redundant
    // argument pushes) has no observable effect; only the three arguments
    // reach the callee, and its return value is passed through in eax.
    return ext_0057BEC0(first, last, dest);
}
} // namespace lift_0057C010

// [0x0057E110] sub_0057E110 (89 bytes)
namespace lift_0057E110 {
// @name copyRecordRangeAndRebase
// @summary Auto-lifted identical-shape clone of 0x00687920 (Unknown::copyRecordRangeAndRebase_00687920).
// Known callee 0x006873D0: Unknown::CopyRecordRangeBackward_006873D0 (Copies records of 0x2C bytes from [first, last) backward into the range ending at dest_last, returning the new begin (dest_last if the range is empty).)
extern void* ext_0057DC60(void* first, void* last, void* dest_last); // CopyBackwardStringRecordVectorRange

void* fn_0057E110(void* first, void* last, void* dest_last) {
    ext_0057DC60(first, last, dest_last);

    const std::intptr_t bytes = reinterpret_cast<std::intptr_t>(last) - reinterpret_cast<std::intptr_t>(first);
    const std::intptr_t records = bytes / 44; // 0x2C-byte records, truncated toward zero
    const std::intptr_t newBegin = reinterpret_cast<std::intptr_t>(dest_last) - records * 44;
    return reinterpret_cast<void*>(newBegin);
}
} // namespace lift_0057E110

// [0x00575EF0]
namespace lift_00575EF0 {
// @name CopyBackwardStringRecords
// @summary Copies 0x54-byte string records backward to dest_last and returns the new destination start pointer.


extern void* ext_005752C0(void* first, void* last, void* dest_last); // CopyBackwardStringRecords

void* fn_00575EF0(void* first, void* last, void* dest_last) {
    ext_005752C0(first, last, dest_last);
    int32_t count = static_cast<int32_t>(
        reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)
    ) / 0x54;
    return reinterpret_cast<void*>(
        reinterpret_cast<uintptr_t>(dest_last) - static_cast<uintptr_t>(count * 0x54)
    );
}
} // namespace lift_00575EF0

// [0x0057E9E0]
namespace lift_0057E9E0 {
// @name Acclaim2MotionIO::eraseStringVectorRange
// @class Acclaim2MotionIO
// @summary Erases [first, last) from a 0x14-byte-record vector by shifting [last, end) over first, destroying the trailing elements, and returning the updated iterator.
// @field Unknown +0x08 void* end

void ext_00558F20(void* first, void* last);
void* ext_0057E2C0(const void* first, const void* last, void* out);
extern void (*mem_00925134)(); // "P{b"

struct VectorIterator {
    void* container;
    void* ptr;
};

VectorIterator* __thiscall fn_0057E9E0(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr) {
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }
    if (first_ptr != last_ptr) {
        void* end_ptr = *(void**)((char*)self + 0x08);
        void* new_end = ext_0057E2C0(last_ptr, end_ptr, first_ptr);
        ext_00558F20(new_end, end_ptr);
        *(void**)((char*)self + 0x08) = new_end;
    }
    out_iter->container = first_container;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_0057E9E0

// [0x00577DE0] sub_00577DE0 (89 bytes)
namespace lift_00577DE0 {
// @name VIO::eraseStringVectorRange
// @summary Auto-lifted identical-shape clone of 0x0057E9E0 (Unknown::eraseStringVectorRange).
// @class VIO
// @field Unknown +0x08 void* end

void ext_005566D0(void* first, void* last);
void* ext_005761E0(const void* first, const void* last, void* out);
extern void (*mem_00925134)(); // "P{b"

struct VectorIterator {
    void* container;
    void* ptr;
};

VectorIterator* __thiscall fn_00577DE0(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr) {
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }
    if (first_ptr != last_ptr) {
        void* end_ptr = *(void**)((char*)self + 0x08);
        void* new_end = ext_005761E0(last_ptr, end_ptr, first_ptr);
        ext_005566D0(new_end, end_ptr);
        *(void**)((char*)self + 0x08) = new_end;
    }
    out_iter->container = first_container;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_00577DE0

// [0x0057A770] sub_0057A770 (89 bytes)
namespace lift_0057A770 {
// @name VIO::eraseStringVectorRange
// @summary Auto-lifted identical-shape clone of 0x0057E9E0 (Unknown::eraseStringVectorRange).
// @class VIO
// @field Unknown +0x08 void* end

void ext_00559840(void* first, void* last);
void* ext_00579F40(const void* first, const void* last, void* out);
extern void (*mem_00925134)(); // "P{b"

struct VectorIterator {
    void* container;
    void* ptr;
};

VectorIterator* __thiscall fn_0057A770(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr) {
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }
    if (first_ptr != last_ptr) {
        void* end_ptr = *(void**)((char*)self + 0x08);
        void* new_end = ext_00579F40(last_ptr, end_ptr, first_ptr);
        ext_00559840(new_end, end_ptr);
        *(void**)((char*)self + 0x08) = new_end;
    }
    out_iter->container = first_container;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_0057A770

// [0x00575E90] sub_00575E90 (92 bytes)
namespace lift_00575E90 {
// Known callee 0x00575280: sub_00575280 (Auto-lifted identical-shape clone of 0x00520B90 (initArrayRangeReverse_00520B90).)
extern uint32_t ext_00575280(uint32_t first, uint32_t last, uint32_t dst); // initArrayRangeReverse

// @name call_initArrayRangeReverse
// @summary Calls ext_00575280(first, last, dst), then returns dst minus (last - first) / 160 * 160 (signed truncating division).
// The eight stack arguments are passed through to the callee; only the first three are read by it, and the
// caller cleans up, so only first/last/dst are modelled here. The callee's return value is discarded.
uint32_t fn_00575E90(uint32_t first, uint32_t last, uint32_t dst, uint32_t /*unused4*/, uint32_t /*unused5*/,
                     uint32_t /*unused6*/, uint32_t /*unused7*/, uint32_t /*unused8*/) {
    ext_00575280(first, last, dst);

    const int32_t diff = static_cast<int32_t>(last - first);
    const int32_t quotient = diff / 160;
    const uint32_t scaled = static_cast<uint32_t>(quotient * 160);
    return dst - scaled;
}
} // namespace lift_00575E90

// [0x0057BEC0]
namespace lift_0057BEC0 {
// @name CopyRecordRangeWrapper_0057BEC0
// @summary Copies a range of 0x3C-byte records from [first, last) to dest and returns dest past the last copied record.

extern void* __cdecl ext_0057BC20(const void* first, const void* last, void* dest); // copy_0x3c_range

void* __cdecl sub_0057BEC0(const void* first, const void* last, void* dest) {
    ext_0057BC20(first, last, dest);
    ptrdiff_t count = (static_cast<const uint8_t*>(last) - static_cast<const uint8_t*>(first)) / 0x3C;
    return static_cast<uint8_t*>(dest) + count * 0x3C;
}
} // namespace lift_0057BEC0

// [0x005733D0]
namespace lift_005733D0 {
// @name copyRangeBackward48
// @summary Copies a range of 48-byte elements backward via ext_005732A0 and returns the adjusted destination pointer.

extern void ext_005732A0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // copyBackwardStruct

extern uint32_t sub_005733D0(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_005732A0(arg1, arg2, arg3, arg3, 0, 0);
    int32_t diff = static_cast<int32_t>(arg2 - arg1);
    int32_t count = diff / 48;
    return arg3 - static_cast<uint32_t>(count * 48);
}
} // namespace lift_005733D0

// [0x00579680] sub_00579680 (93 bytes)
namespace lift_00579680 {
// @name CopyRangeBackward5f
// @summary Auto-lifted identical-shape clone of 0x0051A6D0 (CopyRangeBackward5f_0051A6D0).
extern void* ext_005790C0(void* first, void* last, void* destEnd); // copyBackward20ByteRange_005790C0

extern void* fn_00579680(void* first, void* last, void* destEnd) {
    ext_005790C0(first, last, destEnd);
    ptrdiff_t count = (static_cast<const char*>(last) - static_cast<const char*>(first)) / 20;
    return static_cast<char*>(destEnd) - count * 20;
}
} // namespace lift_00579680

// [0x0057DEE0] sub_0057DEE0 (93 bytes)
namespace lift_0057DEE0 {
// @name CopyRangeBackward5f
// @summary Auto-lifted identical-shape clone of 0x0051A6D0 (CopyRangeBackward5f_0051A6D0).
extern void* ext_0057DB70(void* first, void* last, void* destEnd); // CopyBackwardFloatStringVecRange

// @class Vector20
extern void* fn_0057DEE0(void* first, void* last, void* destEnd) {
    ext_0057DB70(first, last, destEnd);
    ptrdiff_t count = (static_cast<const char*>(last) - static_cast<const char*>(first)) / 20;
    return static_cast<char*>(destEnd) - count * 20;
}
} // namespace lift_0057DEE0

// [0x0057DDF0] sub_0057DDF0 (94 bytes)
namespace lift_0057DDF0 {
// @name CopyStringPairRangeReturnEnd
// @summary Auto-lifted identical-shape clone of 0x0062BA00 (CopyStringPairRangeReturnEnd_0062BA00).
// Known callee 0x0062B8B0: CopyStringPairRange (Copy-assigns each 0x38-byte record in [first, last) to consecutive records starting at dest (both std::string members per record); returns one past the last destination record.)
extern char* ext_0057DB10(char* first, char* last, char* dest); // CopyVec3StringVecRange

extern char* __cdecl fn_0057DDF0(char* first, char* last, char* dest) {
    ext_0057DB10(first, last, dest);

    // Record count = (last - first) / 0x38, signed truncating division.
    const ptrdiff_t bytes = last - first;
    const ptrdiff_t count = bytes / 56;
    return dest + count * 56;
}
} // namespace lift_0057DDF0

// [0x0057BCD0] sub_0057BCD0 (95 bytes)
namespace lift_0057BCD0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t arg); // forwardMakeBoolString
// Unrecovered callee 0x006A6C87 (18B); single pointer argument, caller-cleaned.
extern void ext_006A6C87(uintptr_t arg);
// One-time-init guard word (bit 0 = initialized/initializing).
extern int mem_00B3D734;
// Static object storage returned to the caller.
extern uint8_t mem_00B3D718[];

// @name GetOnceInitString_0057BCD0
// @class Acclaim2MotionIO
// @summary Lazily initializes the static object at mem_00B3D718 on first call (guarded by bit 0 of mem_00B3D734) and returns its address.
void* fn_0057BCD0() {
    if ((mem_00B3D734 & 1) == 0) {
        mem_00B3D734 |= 1;
        ext_0066AD10(static_cast<void*>(mem_00B3D718), uintptr_t{0x00A8590C});
        ext_006A6C87(uintptr_t{0x0091CD60});
    }
    return static_cast<void*>(mem_00B3D718);
}
} // namespace lift_0057BCD0

// [0x0057BC70] sub_0057BC70 (95 bytes)
namespace lift_0057BC70 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// The second pushed argument is a raw 32-bit constant (0x00A858B8), not a byte flag.
extern void* ext_0066AD10(void* out_str, uint32_t arg); // forwardMakeBoolString
// Known callee 0x006A6C87: sub_006A6C87 (one stack argument, the constant 0x0091CD70; return value unused)
extern void ext_006A6C87(uint32_t arg);
extern int mem_00B3D714;
extern int mem_00B3D6F8;

// @name GetOnceInitString_0057BC70
// @class Acclaim2MotionIO
// @summary Returns the global string at 0x00B3D6F8, initializing it once on first call (sets bit 0 of 0x00B3D714, calls ext_0066AD10, then registers teardown via ext_006A6C87).
// @field none (accesses only globals mem_00B3D714 and mem_00B3D6F8; no struct fields)
void* fn_0057BC70() {
    if ((mem_00B3D714 & 1) == 0) {
        mem_00B3D714 |= 1;
        ext_0066AD10(&mem_00B3D6F8, 0x00A858B8u);
        ext_006A6C87(0x0091CD70u);
    }
    return &mem_00B3D6F8;
}
} // namespace lift_0057BC70

// [0x00575350]
namespace lift_00575350 {
// @name Quat::setAxisAngle
// @class Quat
// @summary Sets a quaternion (w, x, y, z) from an axis vector and rotation angle in radians.
// @field Quat +0x00 float w
// @field Quat +0x04 float x
// @field Quat +0x08 float y
// @field Quat +0x0C float z


extern void __thiscall fn_00575350(void* self, const float* axis, float angle) {
    float* q = static_cast<float*>(self);
    float halfAngle = static_cast<float>(static_cast<double>(angle) * 0.5);
    float s = std::sin(halfAngle);
    float c = std::cos(halfAngle);
    q[0] = c;
    q[1] = axis[0] * s;
    q[2] = axis[1] * s;
    q[3] = axis[2] * s;
}
} // namespace lift_00575350

// [0x0057BD80] sub_0057BD80 (97 bytes)
namespace lift_0057BD80 {
// Known callee 0x0057BB90: copyBackwardStruct3C (Copies a range of 0x3C-byte structs backward, assigning two embedded std::strings.)
extern uint32_t ext_0057BB90(uint32_t first, uint32_t last, uint32_t d_last); // copyBackwardStruct3C

// @name copyBackwardStruct3CResultIter
// @summary Runs copyBackwardStruct3C over [first, last) into d_last and returns d_last minus the element count (in 0x3C-byte units), i.e. the iterator one past the copy's destination start.
// (No direct struct field accesses in this function; only pointer arithmetic on 0x3C-byte elements.)
uint32_t fn_0057BD80(uint32_t first, uint32_t last, uint32_t d_last) {
    ext_0057BB90(first, last, d_last);

    // Element count = (last - first) / sizeof(0x3C struct), signed division.
    const int32_t diff = static_cast<int32_t>(last - first);
    const int32_t count = diff / 60;
    return d_last - static_cast<uint32_t>(count * 60);
}
} // namespace lift_0057BD80

// [0x0057BDF0]
namespace lift_0057BDF0 {
// @name call_CopyBackwardStringPairRange
// @summary Range-copies [first, last) to out via ext_0057BBE0, then returns out minus the byte span rounded down to a multiple of 56.
// Known callee 0x0057BBE0: sub_00573A10 (Auto-lifted identical-shape clone of 0x0044C4D0 DWORD_RangeCopy_thiscall).
extern DWORD* ext_0057BBE0(const DWORD* first, const DWORD* last, DWORD* out); // CopyBackwardStringPairRange

DWORD* __cdecl fn_0057BDF0(const DWORD* first, const DWORD* last, DWORD* out) {
    ext_0057BBE0(first, last, out);

    // Byte span = last - first, as signed 32-bit.
    const DWORD span_u = static_cast<DWORD>(reinterpret_cast<uintptr_t>(last) -
                                            reinterpret_cast<uintptr_t>(first));
    const int32_t span = static_cast<int32_t>(span_u);

    // Signed multiply-high by magic 0x92492493, then add span (compiler's /56 sequence).
    const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(0x92492493u)) *
                         static_cast<int64_t>(span);
    const int32_t hi = static_cast<int32_t>(prod >> 32);
    const int32_t t = static_cast<int32_t>(static_cast<uint32_t>(hi) + span_u) >> 5;

    // Round toward zero: q = span / 56 (signed).
    const uint32_t q = static_cast<uint32_t>(t) + (static_cast<uint32_t>(t) >> 31);

    // rounded = q * 56 (7 * q, then shifted left by 3).
    const uint32_t rounded = q * 56u;

    return reinterpret_cast<DWORD*>(reinterpret_cast<uintptr_t>(out) - rounded);
}
} // namespace lift_0057BDF0

// [0x0057DFB0] sub_0057DFB0 (101 bytes)
namespace lift_0057DFB0 {
// @name call_CopyBackwardStringPairRange
// @summary Auto-lifted identical-shape clone of 0x0057BDF0 (sub_0057BDF0).
// Known callee 0x0057BBE0: sub_00573A10 (Auto-lifted identical-shape clone of 0x0044C4D0 DWORD_RangeCopy_thiscall).
extern DWORD* ext_0057DC00(const DWORD* first, const DWORD* last, DWORD* out); // CopyBackwardStringVectorRecordRange

DWORD* __cdecl fn_0057DFB0(const DWORD* first, const DWORD* last, DWORD* out) {
    ext_0057DC00(first, last, out);

    // Byte span = last - first, as signed 32-bit.
    const DWORD span_u = static_cast<DWORD>(reinterpret_cast<uintptr_t>(last) -
                                            reinterpret_cast<uintptr_t>(first));
    const int32_t span = static_cast<int32_t>(span_u);

    // Signed multiply-high by magic 0x92492493, then add span (compiler's /56 sequence).
    const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(0x92492493u)) *
                         static_cast<int64_t>(span);
    const int32_t hi = static_cast<int32_t>(prod >> 32);
    const int32_t t = static_cast<int32_t>(static_cast<uint32_t>(hi) + span_u) >> 5;

    // Round toward zero: q = span / 56 (signed).
    const uint32_t q = static_cast<uint32_t>(t) + (static_cast<uint32_t>(t) >> 31);

    // rounded = q * 56 (7 * q, then shifted left by 3).
    const uint32_t rounded = q * 56u;

    return reinterpret_cast<DWORD*>(reinterpret_cast<uintptr_t>(out) - rounded);
}
} // namespace lift_0057DFB0

// [0x00578080] sub_00578080 (59 bytes)
namespace lift_00578080 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_00577B10(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_00578080(void* self) {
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
    ext_00577B10(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_00578080

// [0x0057CF80] sub_0057CF80 (59 bytes)
namespace lift_0057CF80 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_0057CEE0(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0057CF80(void* self) {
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
    ext_0057CEE0(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0057CF80

// [0x0057E9A0] sub_0057E9A0 (59 bytes)
namespace lift_0057E9A0 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_0057E870(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0057E9A0(void* self) {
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
    ext_0057E870(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0057E9A0

// [0x00573250]
namespace lift_00573250 {
extern void (*mem_00925134)(); // "P{b"
extern char* (__thiscall *mem_00924E44)(void*);

// @name StringConstIterator::getCheckedPtr
// @class StringConstIterator
// @summary Validates a checked std::string iterator against its container and returns its pointer.
// @field StringConstIterator +0x00 uint32_t container
// @field StringConstIterator +0x04 uint32_t ptr
uint32_t __thiscall sub_00573250(void* self) {
    uint32_t container = lift_field<uint32_t>(self, 0x00);
    if (container != 0xFFFFFFFEu) {
        if (container == 0) {
            mem_00925134();
        }
        void* cont_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(container));
        char* base = mem_00924E44(cont_ptr);
        uint32_t size = lift_field<uint32_t>(cont_ptr, 0x14);
        uintptr_t end = reinterpret_cast<uintptr_t>(base) + size;
        if (static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04)) >= end) {
            mem_00925134();
        }
    }
    return lift_field<uint32_t>(self, 0x04);
}
} // namespace lift_00573250

// [0x00575DF0]
namespace lift_00575DF0 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo (call dword ptr [0x925134]).
extern void (*mem_00925134)(void); // "P{b"

// @name ElemArray20::GetAt
// @class ElemArray20
// @summary Bounds-checked element address: begin + index*20, where the valid count is (end-begin)/20; calls _invalid_parameter_noinfo when begin is null or index is out of range.
// @field ElemArray20 +0x04 uint32_t begin
// @field ElemArray20 +0x08 uint32_t end
void* __thiscall ElemArray20_GetAt(void* self, int32_t index) {
    uint32_t begin = lift_field<uint32_t>(self, 0x4);
    bool ok = false;
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x8);
        int32_t size = static_cast<int32_t>(end - begin);
        int32_t count = size / 20;
        ok = static_cast<uint32_t>(index) < static_cast<uint32_t>(count);
    }
    if (!ok) {
        mem_00925134();
    }
    begin = lift_field<uint32_t>(self, 0x4);
    uint32_t addr = begin + static_cast<uint32_t>(index) * 20u;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}
} // namespace lift_00575DF0

// [0x0057BBE0]
namespace lift_0057BBE0 {
extern uint32_t mem_00924FDC;

// @name CopyBackwardStringPairRange
// @summary Copy-backward over 0x38-byte StringPair records: for each record from last down to first, assigns both std::string members into the destination ending at d_last. Returns d_last when first == last, otherwise the new destination begin (d_last - count * 0x38).
// @field StringPair +0x00 std::string field_0x00
// @field StringPair +0x1C std::string field_0x1C
void* sub_0057BBE0(void* first, void* last, void* d_last)
{
    // MSVCP80 basic_string<char>::operator=(const basic_string&), thiscall, returns *this.
    typedef void* (__thiscall *StrAssign_t)(void* self, const void* src);
    StrAssign_t assign = *(StrAssign_t*)&mem_00924FDC;

    constexpr uintptr_t kRecordSize = 0x38;
    constexpr uintptr_t kSecondStr  = 0x1C;

    uint8_t* src = (uint8_t*)last;
    uint8_t* dst = (uint8_t*)d_last;

    if (first == last)
        return d_last;

    do {
        src -= kRecordSize;
        dst -= kRecordSize;
        assign(dst, src);
        assign(dst + kSecondStr, src + kSecondStr);
    } while (src != (uint8_t*)first);

    return dst;
}
} // namespace lift_0057BBE0

// [0x0057BB40]
namespace lift_0057BB40 {
// @name PairOfStrings::PairOfStrings
// @class PairOfStrings
// @summary Default-constructs two std::string members at +0x00 and +0x1c
// @field PairOfStrings +0x00 std::string field_0x00
// @field PairOfStrings +0x1c std::string field_0x1c


extern uintptr_t mem_00924FE8;

using BasicStringCtor = void(__thiscall*)(void*);

void* __thiscall sub_0057BB40(void* self) {
    auto ctor = reinterpret_cast<BasicStringCtor>(mem_00924FE8);
    ctor(self);
    ctor(static_cast<uint8_t*>(self) + 0x1c);
    return self;
}
} // namespace lift_0057BB40

// [0x0057D7F0] sub_0057D7F0 (73 bytes)
namespace lift_0057D7F0 {
// Known callee (IAT slot 0x924FE8): MSVCP80 std::basic_string<char>::basic_string(void) default ctor.
// Original asm: call dword ptr [0x924fe8] with ecx = this+0x0c.
extern void ext_MSVCP80_basic_string_ctor_char(void* thisptr);
extern uint32_t mem_00924FE8; // IAT slot holding the ctor pointer

// @name PlainFloatsAndString::PlainFloatsAndString
// @class PlainFloatsAndString
// @summary Default constructor: zeroes three floats at +0x00/+0x04/+0x08, default-constructs a std::string at +0x0c, and zeroes three dwords at +0x2c/+0x30/+0x34. Returns this.
// @field PlainFloatsAndString +0x00 float field_0x00
// @field PlainFloatsAndString +0x04 float field_0x04
// @field PlainFloatsAndString +0x08 float field_0x08
// @field PlainFloatsAndString +0x0c std::string field_0x0c
// @field PlainFloatsAndString +0x2c uint32_t field_0x2c
// @field PlainFloatsAndString +0x30 uint32_t field_0x30
// @field PlainFloatsAndString +0x34 uint32_t field_0x34
//
// Note: the original SEH frame setup/teardown (push -1 / handler / fs:[0] chain)
// is compiler boilerplate and is intentionally not reproduced.
// The ecx value loaded from [esp+8] in the original is dead and is ignored.
void* fn_0057D7F0(void* self) {
    lift_field<float>(self, 0x00) = 0.0f;
    lift_field<float>(self, 0x04) = 0.0f;
    lift_field<float>(self, 0x08) = 0.0f;

    // Indirect call through the IAT slot, matching `call dword ptr [0x924fe8]`.
    using basic_string_ctor_t = void (*)(void*);
    auto ctor = reinterpret_cast<basic_string_ctor_t>(static_cast<uintptr_t>(mem_00924FE8));
    if (ctor) {
        ctor(&lift_field<uint8_t>(self, 0x0c));
    } else {
        ext_MSVCP80_basic_string_ctor_char(&lift_field<uint8_t>(self, 0x0c));
    }

    lift_field<uint32_t>(self, 0x2c) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;

    return self;
}
} // namespace lift_0057D7F0

// [0x00570410] sub_00570410 (74 bytes)
namespace lift_00570410 {
// Known callee 0x00553170: AngleScaler::ScaleByUnitMode (Scales a float angle by a unit-mode selector: 0 = degrees to radians, 2 = turns to radians (2*pi), otherwise identity.)
extern float ext_00553170(void* self, float value); // AngleScaler::ScaleByUnitMode
// IAT slot for MSVCP80 basic_istream<char>::operator>>(float&) (__thiscall).
extern void* mem_009250F0;

// @name ReadScaledAnglePair
// @class AngleScaler
// @summary Reads two floats from a stream, scales each through this+0x5C AngleScaler, and stores each as a flag byte plus scaled float in an out array (elements 0x18 apart, filled high-index first).
// @field Unknown +0x5C AngleScaler field_0x5c
void fn_00570410(void* self, void* out, void* in) {
    using ReadFloatFn = void* (__thiscall*)(void* stream, float& value);
    ReadFloatFn read_float = reinterpret_cast<ReadFloatFn>(mem_009250F0);
    void* scaler = static_cast<uint8_t*>(self) + 0x5C;

    // Two iterations: i = 1 then i = 0.
    for (int i = 1; i >= 0; --i) {
        float raw = 0.0f;
        read_float(in, raw);
        lift_field<uint8_t>(out, 0x04 + 0x18 * i) = 1;
        float scaled = ext_00553170(scaler, raw);
        lift_field<float>(out, 0x08 + 0x18 * i) = scaled;
    }
}
} // namespace lift_00570410

// [0x005752C0] sub_005752C0 (77 bytes)
namespace lift_005752C0 {
extern int mem_00924FDC;

// std::string::operator=(const std::string&) via IAT slot mem_00924FDC (MSVCP80, thiscall)
extern void __thiscall ext_std_string_assign_str(void* self, const void* rhs);

// @name CopyBackwardStringRecords
// @summary Copy-assigns 0x54-byte records (three std::string members) backward from [first,last) into the range ending at dst_last; returns the new dst position.
// @field StringRecord +0x00 std::string field_0x00
// @field StringRecord +0x1C std::string field_0x1C
// @field StringRecord +0x38 std::string field_0x38
void* fn_005752C0(void* first, void* last, void* dst_last) {
    // The original reached MSVCP80 operator= via `call [0x924FDC]`; the ext_ call below stands in for it.
    (void)&mem_00924FDC;

    if (first == last) {
        return dst_last;
    }

    auto* begin = static_cast<uint8_t*>(first);
    auto* src = static_cast<uint8_t*>(last);
    auto* dst = static_cast<uint8_t*>(dst_last);
    do {
        src -= 0x54;
        dst -= 0x54;
        ext_std_string_assign_str(dst + 0x00, src + 0x00);
        ext_std_string_assign_str(dst + 0x1C, src + 0x1C);
        ext_std_string_assign_str(dst + 0x38, src + 0x38);
    } while (src != begin);

    return dst;
}
} // namespace lift_005752C0

// [0x0057BC20]
namespace lift_0057BC20 {
extern uintptr_t mem_00924FDC;

// @name copy_0x3c_range
// @summary Copies a range of 0x3c-byte structs containing two bytes and two std::strings.
uint8_t* __cdecl sub_0057BC20(const uint8_t* first, const uint8_t* last, uint8_t* dest) {
    using string_assign_t = void* (__thiscall*)(void* self, const void* rhs);
    auto string_assign = reinterpret_cast<string_assign_t>(mem_00924FDC);

    const uint8_t* src = first;
    uint8_t* dst = dest;
    while (src != last) {
        dst[0] = src[0];
        dst[1] = src[1];
        string_assign(dst + 0x04, src + 0x04);
        string_assign(dst + 0x20, src + 0x20);
        src += 0x3C;
        dst += 0x3C;
    }
    return dst;
}
} // namespace lift_0057BC20

// [0x00575C80]
namespace lift_00575C80 {
// Import-thunk slots (IAT entries) for MSVCP80 basic_istream<char> members.
extern int mem_0092508C; // std::basic_istream<char>::tellg
extern int mem_00925090; // std::basic_istream<char>::read(char*, streamsize)

// @name checkVHashHeader
// @summary Reads a 2-byte header from an istream (tellg, then read 2 bytes, then skip 2 bytes); returns true unless the header is "V#".
// @field (none) the stream's own layout is not accessed directly; all access goes through the MSVCP80 IAT slots above.
bool __stdcall fn_00575C80(void* stream) {
    using TellgFn = void(__thiscall*)(void* self, void* retBuf);
    using ReadFn  = void*(__thiscall*)(void* self, char* buf, int count);

    TellgFn tellg = *reinterpret_cast<TellgFn*>(&mem_0092508C);
    ReadFn  read  = *reinterpret_cast<ReadFn*>(&mem_00925090);

    // fpos<mbstate_t> return value is discarded.
    alignas(8) unsigned char posRet[16];
    tellg(stream, posRet);

    char header[2] = {};
    read(stream, header, 2);

    char skipped[2] = {};
    read(stream, skipped, 2);

    bool isVHash = (header[0] == 'V') && (header[1] == '#');
    return !isVHash;
}
} // namespace lift_00575C80

// [0x005726C0] sub_005726C0 (82 bytes)
namespace lift_005726C0 {
// @name _Tree::copyStringAndRecord
// @summary Auto-lifted identical-shape clone of 0x006998D0 (Unknown::copyStringAndRecord).
// Known callee 0x00699870: Unknown::copyRecordWithOptionalResolve (Copies a 16-byte record from src into self; when src+0xC is non-null, calls vtable slot 0x70 on it to fetch the +0x8 value, otherwise +0x8 is zeroed. Returns self.)
extern void ext_00572590(); // Vec3Vector::Vec3Vector
// .rdata IAT slot for MSVCP80 basic_string copy-ctor (0x00924FE0). The portable
// lift performs that copy with std::string directly; this declaration only records
// the original dependency and is intentionally never dereferenced.
extern int mem_00924FE0;

// @class _Tree
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C void* field_0x1C
void* fn_005726C0(void* self, const void* src) {
    // Original called the MSVCP80 copy-ctor through mem_00924FE0; reference it without dereferencing.
    (void)&mem_00924FE0;

    // Copy-construct the std::string at offset 0 from the source string at offset 0.
    new (self) std::string(*static_cast<const std::string*>(src));

    // Copy the 16-byte record at +0x1C from src into self.
    using RecordCopyFn = void* (*)(void* self, int edx_unused, const void* src);
    auto copyRecord = reinterpret_cast<RecordCopyFn>(ext_00572590);
    copyRecord(static_cast<uint8_t*>(self) + 0x1C,
               0,
               static_cast<const uint8_t*>(src) + 0x1C);

    return self;
}
} // namespace lift_005726C0

// [0x00574D30]
namespace lift_00574D30 {
extern void (__fastcall *mem_00924FE8)(void* self);

// @name ThreeStrings::ThreeStrings
// @class ThreeStrings
// @summary Constructor: default-constructs three std::string members at +0x00, +0x1C, +0x38
// @field ThreeStrings +0x00 std::string field_0x00
// @field ThreeStrings +0x1C std::string field_0x1C
// @field ThreeStrings +0x38 std::string field_0x38
void* __fastcall sub_00574D30(void* self)
{
    uint8_t* p = static_cast<uint8_t*>(self);
    mem_00924FE8(p);
    mem_00924FE8(p + 0x1C);
    mem_00924FE8(p + 0x38);
    return self;
}
} // namespace lift_00574D30

// [0x005731F0]
namespace lift_005731F0 {
// @name allocateElements48
// @summary Allocates count * 48 bytes via operator new, throwing std::bad_alloc on size_t overflow.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925130; // "l{b"

extern void* fn_005731F0(uint32_t count) {
    if (count > 0) {
        if ((0xFFFFFFFFu / count) < 0x30u) {
            uint8_t exc[12];
            const char* msg = nullptr;
            using ExcCtor = void(__thiscall*)(void*, const char* const*);
            reinterpret_cast<ExcCtor>(mem_00925130)(exc, &msg);
            *reinterpret_cast<uint32_t*>(exc) = 0x00928EC0u;
            ext_006A6DD2(exc, reinterpret_cast<void*>(0x009CDF94u));
        }
    } else {
        count = 0;
    }
    return ext_006A5C62(count * 0x30u);
}
} // namespace lift_005731F0

// [0x0057BF20]
namespace lift_0057BF20 {
// @name std_lower_bound_string_0x2c
// @summary Binary search (lower_bound) for a 0x2c-byte element by its leading std::string

extern uint8_t (__cdecl *mem_00924EF4)(const void*, const void*);

void* __cdecl sub_0057BF20(void* first, void* last, const void* val) {
    char* cur = static_cast<char*>(first);
    int32_t count = static_cast<int32_t>(static_cast<char*>(last) - cur) / 0x2c;

    while (count > 0) {
        int32_t half = count / 2;
        char* mid = cur + half * 0x2c;
        if (mem_00924EF4(mid, val) != 0) {
            cur = mid + 0x2c;
            count = count - half - 1;
        } else {
            count = half;
        }
    }

    return cur;
}
} // namespace lift_0057BF20

// [0x00575CE0]
namespace lift_00575CE0 {
// @name readStreamHeaderAndName
// @class VIO
// @summary Reads a 4-byte integer and 28-byte string from an istream, returning true if the integer is less than 1.

extern uint32_t mem_00924FD4;
extern uint32_t mem_0092508C;
extern uint32_t mem_00925090;

bool __stdcall sub_00575CE0(void* stream, void* out_str, int32_t* out_val) {
    struct fpos_t_msvc {
        uint8_t data[24];
    } pos;

    using TellgFn = void* (__thiscall*)(void* this_ptr, void* ret_buf);
    using ReadFn = void* (__thiscall*)(void* this_ptr, char* buf, int32_t count);
    using AssignStrFn = void* (__thiscall*)(void* this_ptr, const char* s);

    auto tellg_fn = reinterpret_cast<TellgFn>(mem_0092508C);
    auto read_fn = reinterpret_cast<ReadFn>(mem_00925090);
    auto assign_str_fn = reinterpret_cast<AssignStrFn>(mem_00924FD4);

    tellg_fn(stream, &pos);
    read_fn(stream, reinterpret_cast<char*>(out_val), 4);

    char name_buf[28];
    read_fn(stream, name_buf, 0x1c);
    assign_str_fn(out_str, name_buf);

    if (*out_val < 1) {
        *out_val = 0;
        return true;
    }
    return false;
}
} // namespace lift_00575CE0

// [0x0057CEE0]
namespace lift_0057CEE0 {
// @name Vector::eraseRange_0057CEE0
// @class Vector
// @summary Erases a range [first, last) of 0x3C-byte records from a vector and returns the resulting iterator.
// @field Vector +0x08 void* end


    void ext_005567D0(void* first, void* last);
    void* ext_0057BEC0(const void* first, const void* last, void* dest);
    extern void (*mem_00925134)(); // "P{b"

struct CheckedIterator {
    void* container;
    void* ptr;
};

void* __thiscall fn_0057CEE0(
    void* self,
    void* ret_iter,
    void* first_container,
    void* first_ptr,
    void* last_container,
    void* last_ptr)
{
    if (first_container == nullptr || first_container != last_container) {
        mem_00925134();
    }

    if (first_ptr != last_ptr) {
        void* end_ptr = lift_field<void*>(self, 0x08);
        void* new_end = ext_0057BEC0(last_ptr, end_ptr, first_ptr);
        ext_005567D0(new_end, lift_field<void*>(self, 0x08));
        lift_field<void*>(self, 0x08) = new_end;
    }

    auto* out = static_cast<CheckedIterator*>(ret_iter);
    out->container = first_container;
    out->ptr = first_ptr;
    return ret_iter;
}
} // namespace lift_0057CEE0

// [0x00577B10] sub_00577B10 (109 bytes)
namespace lift_00577B10 {
// @name Vector::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0057CEE0 (Vector::eraseRange_0057CEE0).
// @class Vector
// @field Vector +0x08 void* end


    void ext_00556740(void* first, void* last);
    void* ext_00575F50(const void* first, const void* last, void* dest);
    extern void (*mem_00925134)(); // "P{b"

struct CheckedIterator {
    void* container;
    void* ptr;
};

void* __thiscall fn_00577B10(
    void* self,
    void* ret_iter,
    void* first_container,
    void* first_ptr,
    void* last_container,
    void* last_ptr)
{
    if (first_container == nullptr || first_container != last_container) {
        mem_00925134();
    }

    if (first_ptr != last_ptr) {
        void* end_ptr = lift_field<void*>(self, 0x08);
        void* new_end = ext_00575F50(last_ptr, end_ptr, first_ptr);
        ext_00556740(new_end, lift_field<void*>(self, 0x08));
        lift_field<void*>(self, 0x08) = new_end;
    }

    auto* out = static_cast<CheckedIterator*>(ret_iter);
    out->container = first_container;
    out->ptr = first_ptr;
    return ret_iter;
}
} // namespace lift_00577B10

// [0x0057EA40] sub_0057EA40 (109 bytes)
namespace lift_0057EA40 {
// @name Vector::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0057CEE0 (Vector::eraseRange_0057CEE0).
// @class Vector
// @field Vector +0x08 void* end


    void ext_00558F80(void* first, void* last);
    void* ext_0057DD90(const void* first, const void* last, void* dest);
    extern void (*mem_00925134)(); // "P{b"

struct CheckedIterator {
    void* container;
    void* ptr;
};

void* __thiscall fn_0057EA40(
    void* self,
    void* ret_iter,
    void* first_container,
    void* first_ptr,
    void* last_container,
    void* last_ptr)
{
    if (first_container == nullptr || first_container != last_container) {
        mem_00925134();
    }

    if (first_ptr != last_ptr) {
        void* end_ptr = lift_field<void*>(self, 0x08);
        void* new_end = ext_0057DD90(last_ptr, end_ptr, first_ptr);
        ext_00558F80(new_end, lift_field<void*>(self, 0x08));
        lift_field<void*>(self, 0x08) = new_end;
    }

    auto* out = static_cast<CheckedIterator*>(ret_iter);
    out->container = first_container;
    out->ptr = first_ptr;
    return ret_iter;
}
} // namespace lift_0057EA40

// [0x0057EAB0] sub_0057EAB0 (109 bytes)
namespace lift_0057EAB0 {
// @name Vector::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0057CEE0 (Vector::eraseRange_0057CEE0).
// @class Vector
// @field Vector +0x08 void* end


    void ext_00558FE0(void* first, void* last);
    void* ext_0057DDF0(const void* first, const void* last, void* dest);
    extern void (*mem_00925134)(); // "P{b"

struct CheckedIterator {
    void* container;
    void* ptr;
};

void* __thiscall fn_0057EAB0(
    void* self,
    void* ret_iter,
    void* first_container,
    void* first_ptr,
    void* last_container,
    void* last_ptr)
{
    if (first_container == nullptr || first_container != last_container) {
        mem_00925134();
    }

    if (first_ptr != last_ptr) {
        void* end_ptr = lift_field<void*>(self, 0x08);
        void* new_end = ext_0057DDF0(last_ptr, end_ptr, first_ptr);
        ext_00558FE0(new_end, lift_field<void*>(self, 0x08));
        lift_field<void*>(self, 0x08) = new_end;
    }

    auto* out = static_cast<CheckedIterator*>(ret_iter);
    out->container = first_container;
    out->ptr = first_ptr;
    return ret_iter;
}
} // namespace lift_0057EAB0

// [0x0057E870] sub_0057E870 (105 bytes)
namespace lift_0057E870 {
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_00558B90(void* self); // destroyStringAndRecordVector
// Known callee 0x0057E320: sub_0057E320 (Auto-lifted identical-shape clone of 0x00687E50 (copyStringRecordRangeAdvance_00687E50).)
extern void* ext_0057E320(const void* first, const void* last, void* dest); // copyStringRecordRangeAdvance
// MSVCR80 _invalid_parameter_noinfo import slot (metadata only; not a real access)
extern int mem_00925134; // "P{b"

// Two-pointer result written through the hidden out-pointer.
struct PointerPair {
    void* first;
    void* second;
};

// @name Vector::copyRangeAndDestroyTail_0057E870
// @class Vector
// @summary Validates a range begin pointer, copies [p5, end) into p3 via ext_0057E320, destroys the stale tail records, updates end, and returns (begin, p5) through out.
// @field Unknown +0x08 void* field_0x08
void fn_0057E870(void* self, PointerPair* out, void* first, void* p3, void* p4, void* p5) {
    if (first == nullptr || first != p4) {
        // _invalid_parameter_noinfo in the original; the call returns, so execution continues.
        (void)&mem_00925134;
    }

    if (p3 != p5) {
        void** endSlot = reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x8);
        void* oldEnd = *endSlot;
        void* newEnd = ext_0057E320(p5, oldEnd, p3);

        // Destroy the stale records in [newEnd, oldEnd), stride 0x2C.
        for (unsigned char* it = static_cast<unsigned char*>(newEnd);
             it != static_cast<unsigned char*>(oldEnd);
             it += 0x2C) {
            ext_00558B90(it);
        }
        *endSlot = newEnd;
    }

    out->first = p4;
    out->second = p5;
}
} // namespace lift_0057E870

// [0x005753B0] sub_005753B0 (65 bytes)
namespace lift_005753B0 {
// Known callee 0x00575350: Quat::setAxisAngle (Sets a quaternion (w, x, y, z) from an axis vector and rotation angle in radians.)
extern void ext_00575350(void* self, const float* axis, float angle); // Quat::setAxisAngle
// Known callee 0x0067E510: sub_0067E510 (Auto-lifted identical-shape clone of 0x0067E600 (buildPaddedMatrixFromParam).)
extern void ext_0067E510(void* self, const void* p); // buildPaddedMatrixFromParam

// @name Container::setAxisAngleAndApply
// @class Container
// @summary Builds a zeroed 4-float quaternion, sets it from (axis, angle) via Quat::setAxisAngle, then forwards it to sub_0067E510 on self.
void fn_005753B0(void* self, const float* axis, float angle) {
    // Zero-initialised 4-float temporary (w, x, y, z) that setAxisAngle fills in.
    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    ext_00575350(quat, axis, angle);
    ext_0067E510(self, quat);
}
} // namespace lift_005753B0

// [0x00574D90]
namespace lift_00574D90 {
// @name FourStringsAndFloats::FourStringsAndFloats
// @class FourStringsAndFloats
// @summary Constructor: initializes ThreeStrings base, a fourth std::string at +0x54, and 12 floats (+0x70..+0x9C) to 0.0f
// @field FourStringsAndFloats +0x54 std::string field_0x54
// @field FourStringsAndFloats +0x70 float field_0x70
// @field FourStringsAndFloats +0x74 float field_0x74
// @field FourStringsAndFloats +0x78 float field_0x78
// @field FourStringsAndFloats +0x7C float field_0x7c
// @field FourStringsAndFloats +0x80 float field_0x80
// @field FourStringsAndFloats +0x84 float field_0x84
// @field FourStringsAndFloats +0x88 float field_0x88
// @field FourStringsAndFloats +0x8C float field_0x8c
// @field FourStringsAndFloats +0x90 float field_0x90
// @field FourStringsAndFloats +0x94 float field_0x94
// @field FourStringsAndFloats +0x98 float field_0x98
// @field FourStringsAndFloats +0x9C float field_0x9c


extern void* __fastcall ext_00574D30(void* self); // ThreeStrings::ThreeStrings
extern void* (__fastcall *mem_00924FE8)(void*);

void* __fastcall sub_00574D90(void* self) {
    ext_00574D30(self);
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x54);

    for (uintptr_t off = 0x70; off <= 0x9C; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }

    return self;
}
} // namespace lift_00574D90

// [0x00570700] sub_00570700 (136 bytes)
namespace lift_00570700 {
// Known callee 0x00570380: readUntilNewline (Reads one char at a time from the istream until '\n' is consumed (returns true) or the stream fails (returns false).)
extern bool ext_00570380(void* self, void* stream); // readUntilNewline

// Import slots used by the original asm (MSVCP80 thunks, resolved at runtime).
extern bool (__cdecl* mem_00924FB0)(const void* lhs, const void* rhs);   // operator!= (basic_string, basic_string)
extern void* (__cdecl* mem_009250EC)(void* stream, void* str);           // operator>> (basic_istream&, basic_string&)
extern bool (__thiscall* mem_009250C0)(void* ios);                       // ios_base::operator!
extern char& (__thiscall* mem_0092500C)(void* str, size_t index);        // basic_string::operator[]

// @name readSectionUntilMarker
// @class AcclaimImporter
// @summary Reads lines from stream into this+0x46c, skipping '#' comment lines via ext_00570380, until a line equals marker; returns false on stream failure.
// @field Unknown +0x46c std::string field_0x46c

bool __thiscall fn_00570700(void* self, void* marker, void* stream) {
    void* const line = static_cast<uint8_t*>(self) + 0x46c;

    if (!mem_00924FB0(line, marker)) {
        return true;
    }

    do {
        // stream >> line; then !stream (ios_base::operator! on the vbase-adjusted ios)
        void* const in = mem_009250EC(stream, line);
        void* const vtbl = lift_field<void*>(in, 0);
        const int32_t vbase = lift_field<int32_t>(vtbl, 4);
        void* const ios = static_cast<uint8_t*>(in) + vbase;
        if (mem_009250C0(ios)) {
            return false;
        }

        if (mem_0092500C(line, 0) == '#') {
            if (!ext_00570380(self, stream)) {
                return false;
            }
        }
    } while (mem_00924FB0(line, marker));

    return true;
}
} // namespace lift_00570700

// [0x0057BF80] sub_0057BF80 (141 bytes)
namespace lift_0057BF80 {
// Known callee 0x005541A0: sub_005541A0_dtor (Destructor that destroys std::string members at +0x20 and +0x04)
extern void ext_005541A0(void* self); // std_vector_0x3C::~std_vector_0x3C
// Known callee 0x005541F0: sub_005541F0_copy_ctor (Copy constructor for a struct with two uint8_t flags and two std::string fields)
extern void* ext_005541F0(void* self, const void* src); // copyFlaggedStringPair

// @name copyElementRangeWithCleanup_0x3C
// @summary Copy-constructs 0x3C-byte elements from [first,last) into dst (skipping null dst slots), returns the new end; on exception destroys the already-built elements and rethrows.
void* fn_0057BF80(uint8_t* first, uint8_t* last, uint8_t* dst) {
    constexpr std::ptrdiff_t kStride = 0x3C;
    uint8_t* const begin = dst;
    uint8_t* cur = dst;
    try {
        while (first != last) {
            if (cur != nullptr) {
                ext_005541F0(cur, first);
            }
            cur += kStride;
            first += kStride;
        }
    } catch (...) {
        for (uint8_t* p = begin; p != cur; p += kStride) {
            ext_005541A0(p);
        }
        throw;
    }
    return cur;
}
} // namespace lift_0057BF80

// [0x0057CAC0] sub_0057CAC0 (141 bytes)
namespace lift_0057CAC0 {
// Known callee 0x005541A0: sub_005541A0_dtor (Destructor that destroys std::string members at +0x20 and +0x04)
extern void ext_005541A0(void* self); // std_vector_0x3C::~std_vector_0x3C
// Known callee 0x005541F0: sub_005541F0_copy_ctor (Copy constructor for a struct with two uint8_t flags and two std::string fields)
extern void* ext_005541F0(void* self, const void* src); // copyFlaggedStringPair

// @name CopyConstructElementRange
// @summary Copy-constructs `count` 0x3C-byte elements from `src` into the array at `begin`; on exception, destroys already-constructed elements and rethrows.
void fn_0057CAC0(uint8_t* begin, uint32_t count, const void* src) {
    uint8_t* cur = begin;
    try {
        while (count != 0) {
            if (cur != nullptr) {
                ext_005541F0(cur, src);
            }
            --count;
            cur += 0x3C;
        }
    } catch (...) {
        // Unwind: destroy elements [begin, cur) that were already constructed.
        for (uint8_t* p = begin; p != cur; p += 0x3C) {
            ext_005541A0(p);
        }
        throw;
    }
}
} // namespace lift_0057CAC0

// [0x00576E50] sub_00576E50 (141 bytes)
namespace lift_00576E50 {
// Known callee 0x00553F00: ThreeStringsCopyCtor (Copy-constructs a struct containing three std::string fields at +0x00, +0x1c, and +0x38)
extern void* ext_00553F00(void* self, const void* other); // ThreeStringsCopyCtor
// Known callee 0x00663060: sub_00663060_dtor (Destroys three std::string members at offsets +0x38, +0x1c, and +0x00)
extern void ext_00663060(void* self); // Vector84::~Vector84
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// The original pushes two null arguments before the call (rethrow of the current exception).
extern void ext_006A6DD2(void* exception_object, void* throw_info); // thunk_MSVCR80__CxxThrowException

// @name FillConstructRecordRangeWithRollback
// @summary Copy-constructs `count` 0x54-byte records from `other` into consecutive slots starting at `begin` (null slots are skipped but still advanced); on exception destroys the records already built and rethrows.
void fn_00576E50(void* begin, std::uint32_t count, const void* other) {
    constexpr std::size_t kRecordSize = 0x54;

    auto* const first = static_cast<std::uint8_t*>(begin);
    std::uint8_t* dst = first;

    try {
        while (count != 0) {
            --count;
            if (dst != nullptr) {
                ext_00553F00(dst, other);
            }
            dst += kRecordSize;
        }
    } catch (...) {
        // Unwind: destroy every record constructed so far (the slot whose construction failed is not included).
        for (std::uint8_t* p = first; p != dst; p += kRecordSize) {
            ext_00663060(p);
        }
        ext_006A6DD2(nullptr, nullptr);
        throw;
    }
}
} // namespace lift_00576E50

// [0x0057CEA0] sub_0057CEA0 (58 bytes)
namespace lift_0057CEA0 {
// Known callee 0x0057CAC0: CopyConstructElementRange (Copy-constructs `count` 0x3C-byte elements from `src` into the array at `begin`; on exception, destroys already-constructed elements and rethrows.)
void ext_0057CAC0(uint8_t* begin, uint32_t count, const void* src);

// @name CopyConstructElementRangeEnd
// @class std_vector_0x3C
// @summary Copy-constructs `count` 0x3C-byte elements from `src` at `begin` via fn_0057CAC0 and returns the one-past-end pointer (begin + count * 0x3C). Stdcall, 3 args (ret 0xC).
__stdcall uint8_t* fn_0057CEA0(uint8_t* begin, uint32_t count, const void* src) {
    ext_0057CAC0(begin, count, src);
    return begin + static_cast<uint32_t>(count * 0x3Cu);
}
} // namespace lift_0057CEA0

// [0x00573300]
namespace lift_00573300 {
// @name std_vector_string::Construct_n
// @class std_vector_string
// @summary Allocates space for n std::string elements, copy-constructs them from src, and tidies up on exception.
// @field std_vector_string +0x04 void* begin
// @field std_vector_string +0x08 void* end


extern bool __thiscall ext_00402480(void* self, uint32_t n); // ArrayBlock::allocate28
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void ext_0040E6F0(void* base, uint32_t count, const void* src); // ConstructStringArray
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

void __thiscall fn_00573300(void* this_ptr, uint32_t count, const void* src) {
    if (!ext_00402480(this_ptr, count)) {
        return;
    }

    uint8_t* begin = lift_field<uint8_t*>(this_ptr, 0x04);
    try {
        ext_0040E6F0(begin, count, src);
    } catch (...) {
        ext_004026E0(this_ptr);
        ext_006A6DD2();
    }

    lift_field<uint8_t*>(this_ptr, 0x08) = begin + static_cast<size_t>(count) * 28;
}
} // namespace lift_00573300

// [0x00573430] sub_00573430 (96 bytes)
namespace lift_00573430 {
// @name OBJIO::fillFromSourceViaTempString
// @class OBJIO
// @summary Default-constructs a temporary std::string, passes it with src to std_vector_string::Construct_n on self, then destroys the temporary; returns self.

extern void __thiscall ext_00573300(void* this_ptr, uint32_t count, const void* src); // std_vector_string::Construct_n

// IAT slots holding the MSVCP80 std::basic_string<char> default ctor and dtor.
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;

void* __thiscall fn_00573430(void* this_ptr, const void* src) {
    // Temporary std::string on the stack (sizeof == 28 for MSVCP80 basic_string<char>).
    alignas(8) uint8_t tmp[28];

    // Thiscall to the default ctor. The original forwards whatever the ctor leaves in eax
    // as the count argument, so the ctor is typed as returning uint32_t to keep that value.
    using StringCtor = uint32_t(__thiscall*)(void* self);
    using StringDtor = void(__thiscall*)(void* self);
    const auto ctor = reinterpret_cast<StringCtor>(static_cast<uintptr_t>(mem_00924FE8));
    const auto dtor = reinterpret_cast<StringDtor>(static_cast<uintptr_t>(mem_00924FF4));

    const uint32_t count = ctor(tmp);
    try {
        ext_00573300(this_ptr, count, src);
    } catch (...) {
        dtor(tmp);
        throw;
    }
    dtor(tmp);
    return this_ptr;
}
} // namespace lift_00573430

// [0x00572720] sub_00572720 (147 bytes)
namespace lift_00572720 {
// Known callee 0x005726C0: sub_005726C0 (Auto-lifted identical-shape clone of 0x006998D0 (Unknown::copyStringAndRecord).)
extern void* ext_005726C0(void* self, const void* src); // _Tree::copyStringAndRecord
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 = operator delete)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name _Tree::createWithCopiedString
// @class _Tree
// @summary Allocates a 0x3C-byte record, stores three dwords, copies a string into the embedded sub-object, sets a flag byte, and returns the record (NULL on allocation failure).
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C Unknown field_0x0c
// @field Unknown +0x38 BYTE field_0x38
// @field Unknown +0x39 BYTE field_0x39
void* fn_00572720(DWORD a0, DWORD a1, DWORD a2, const void* src, BYTE flag) {
    void* p = ext_006A5C62(0x3C);
    if (p == nullptr) {
        return nullptr;
    }

    try {
        lift_field<DWORD>(p, 0x00) = a0;
        lift_field<DWORD>(p, 0x04) = a1;
        lift_field<DWORD>(p, 0x08) = a2;
        ext_005726C0(static_cast<uint8_t*>(p) + 0x0C, src);
        lift_field<BYTE>(p, 0x38) = flag;
        lift_field<BYTE>(p, 0x39) = 0;
    } catch (...) {
        // Unwind cleanup from the original SEH funclet: free the record, then rethrow.
        ext_006A5C5C(p);
        throw;
    }

    return p;
}
} // namespace lift_00572720

// [0x005795D0] sub_005795D0 (161 bytes)
namespace lift_005795D0 {
// Known callee 0x00576E50: FillConstructRecordRangeWithRollback (Copy-constructs `count` 0x54-byte records from `other` into consecutive slots starting at `begin` (null slots are skipped but still advanced); on exception destroys the records already built and rethrows.)
extern void ext_00576E50(void* begin, std::uint32_t count, const void* other); // FillConstructRecordRangeWithRollback
// Known callee 0x00578FD0: sub_00578FD0 (reallocating insert path; thiscall, ecx = self, stack = (const void* const* value_ref, self, end, value)). Exact callee signature unverified.
extern void ext_00578FD0(void* self, const void* const* value_ref, void* self_arg, std::uint8_t* end, const void* value); // Vector84::insert
// Import-table slot for MSVCR80!_invalid_parameter_noinfo (indirect call target).
extern int mem_00925134; // "P{b"

// @name RecordRange::AppendCopy
// @class RecordRange
// @summary Appends a copy of a 0x54-byte record to a begin/end/capacity record array: fast path copy-constructs in place when capacity allows, otherwise falls back to the reallocating insert path (ext_00578FD0).
// @field RecordRange +0x04 std::uint8_t* begin
// @field RecordRange +0x08 std::uint8_t* end
// @field RecordRange +0x0C std::uint8_t* capacity_end
void __thiscall fn_005795D0(void* self, const void* value) {
    constexpr std::ptrdiff_t kRecordSize = 0x54;

    std::uint8_t*& begin = lift_field<std::uint8_t*>(self, 0x4);
    std::uint8_t*& end = lift_field<std::uint8_t*>(self, 0x8);
    std::uint8_t* const capacity_end = lift_field<std::uint8_t*>(self, 0xC);

    if (begin != nullptr) {
        const auto size = static_cast<std::uint32_t>((end - begin) / kRecordSize);
        const auto capacity = static_cast<std::uint32_t>((capacity_end - begin) / kRecordSize);
        if (size < capacity) {
            // Fast path: construct one record in place at end, then advance end.
            ext_00576E50(end, 1, value);
            end += kRecordSize;
            return;
        }
    }

    // Slow path: begin must not be past end; the CRT handler is called (and returns) if it is.
    if (begin > end) {
        reinterpret_cast<void (*)()>(static_cast<std::intptr_t>(mem_00925134))();
    }
    const void* const* value_ref = &value;
    ext_00578FD0(self, value_ref, self, end, value);
}
} // namespace lift_005795D0

// [0x0057E740] sub_0057E740 (141 bytes)
namespace lift_0057E740 {
// Known callee 0x00557280: Unknown::ReleaseStringMembers_00557280 (Releases the StringArray at +0x28 and destroys the std::string at +0x0C of the object.)
extern void ext_00557280(void* self); // Acclaim2MotionIO::ReleaseStringMembers_00557280
// Callee 0x005572F0 (sub_005572F0, 104B, not yet lifted): called per element with the element as `this` and the extra argument pushed.
extern void ext_005572F0(void* self, void* arg); // NamedBlock::NamedBlock
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// Called with two zero arguments, i.e. a rethrow with no exception object.
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

// @name ConstructThenDestroyRange_0057E740
// @summary Walks a range of 0x38-byte elements starting at begin: for each non-null element calls ext_005572F0(elem, arg); then destroys every element in the range via ext_00557280 and rethrows through CxxThrowException. Does nothing when count is 0.
// @field (none) The function reads no fixed object offsets; the 0x38 element stride is the only layout fact used.
// The SEH frame prologue/epilogue and the fs:[0] handler registration are omitted.
void fn_0057E740(void* begin, uint32_t count, void* arg) {
    if (count == 0) {
        return;
    }

    uint8_t* const first = static_cast<uint8_t*>(begin);
    uint8_t* cur = first;

    // First pass: visit `count` elements of 0x38 bytes, skipping null element pointers.
    for (uint32_t remaining = count; remaining != 0; --remaining) {
        if (cur != nullptr) {
            ext_005572F0(cur, arg);
        }
        cur += 0x38;
    }

    // Second pass: destroy every element in [first, end).
    uint8_t* const end = cur;
    for (cur = first; cur != end; cur += 0x38) {
        ext_00557280(cur);
    }

    // Rethrow with no exception object (both arguments zero).
    ext_006A6DD2(nullptr, nullptr);
}
} // namespace lift_0057E740

// [0x00571E20] sub_00571E20 (95 bytes)
namespace lift_00571E20 {
extern void ext_00662610(void* obj, uint32_t arg); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(uint32_t arg);
extern int mem_00B3C178;
extern int mem_00B3C15C;

// @name OnceInitStatic_00B3C15C
// @class CSMMotionIO
// @summary One-time guarded initializer: on first call sets bit 0 of mem_00B3C178, calls ext_00662610(&mem_00B3C15C, 0x00A856F8) and ext_006A6C87(0x0091C8F0); always returns &mem_00B3C15C. The MSVC SEH frame (fs:[0] push/restore) is runtime exception plumbing and is not modeled.
void* fn_00571E20() {
    if ((mem_00B3C178 & 1) == 0) {
        mem_00B3C178 |= 1;
        ext_00662610(&mem_00B3C15C, 0x00A856F8u);
        ext_006A6C87(0x0091C8F0u);
    }
    return &mem_00B3C15C;
}
} // namespace lift_00571E20

// [0x0057E4D0] sub_0057E4D0 (141 bytes)
namespace lift_0057E4D0 {
// Known callee 0x00557280: Unknown::ReleaseStringMembers_00557280 (Releases the StringArray at +0x28 and destroys the std::string at +0x0C of the object.)
extern void ext_00557280(void* self); // Acclaim2MotionIO::ReleaseStringMembers_00557280
// Callee 0x005572F0 (sub_005572F0, 104B): per-element copy/construct helper. Called with this=dst (ecx), one stack arg=src.
extern void ext_005572F0(void* self, const void* src); // NamedBlock::NamedBlock

// @name ArrayCopyConstruct_0057E4D0
// @summary Copy-constructs 0x38-byte elements from [src, srcEnd) into dst; on exception destroys already-built elements and rethrows. Returns one past the last element written.
void* fn_0057E4D0(const void* src, const void* srcEnd, void* dst) {
    constexpr ptrdiff_t kStride = 0x38;

    const uint8_t* s = static_cast<const uint8_t*>(src);
    const uint8_t* const sEnd = static_cast<const uint8_t*>(srcEnd);
    uint8_t* d = static_cast<uint8_t*>(dst);
    uint8_t* const dstBegin = d;

    try {
        while (s != sEnd) {
            if (d != nullptr) {
                ext_005572F0(d, s);
            }
            d += kStride;
            s += kStride;
        }
    } catch (...) {
        // Destroy the fully constructed prefix [dstBegin, d) and propagate.
        for (uint8_t* p = dstBegin; p != d; p += kStride) {
            ext_00557280(p);
        }
        throw;
    }

    return d;
}
} // namespace lift_0057E4D0

// [0x00573E00] sub_00573E00 (161 bytes)
namespace lift_00573E00 {
// Known callee 0x00573900: sub_00573900 (cdecl, 6 stack args; fast-path in-place element construction at end).
extern void ext_00573900(uint32_t end, uint32_t one, uint32_t arg1, void* self, uint32_t arg1b, uint32_t flag); // constructElementRange
// Known callee 0x00573D40: sub_00573D40 (thiscall, 4 stack args, callee cleans; slow-path grow/insert).
extern void ext_00573D40(void* self, uint8_t* flagOut, void* selfVal, uint32_t end, uint32_t arg1); // insertOneAndGetIterator
// Import slot 0x00925134 (IAT entry, called as `call dword ptr [0x925134]`): _invalid_parameter_noinfo.
extern void (*mem_00925134)(); // "P{b"

// @name VecLike_emplaceBack_00573E00
// @summary Appends one 48-byte element to a 12-byte-stride pointer-triple container (begin/end/capEnd at +0x04/+0x08/+0x0C): if begin is non-null and size < capacity it constructs in place via ext_00573900 and advances end by 0x30; otherwise it calls ext_00573D40 (grow/insert path), after reporting an invalid parameter via the IAT slot when begin > end. Returns with ret 4 (one stack argument).
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
void fn_00573E00(void* self, uint32_t arg1) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);

    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        // asm: signed (x * 0x2AAAAAAB) >> 35 with sign fix == signed x / 12
        int32_t size = static_cast<int32_t>(end - begin) / 12;
        uint32_t capEnd = lift_field<uint32_t>(self, 0x0C);
        int32_t cap = static_cast<int32_t>(capEnd - begin) / 12;

        if (static_cast<uint32_t>(size) < static_cast<uint32_t>(cap)) {
            // Fast path: in-place construction at end.
            // asm writes only the low byte of the local at [esp+8], then reads it back as a dword.
            // The upper three bytes are indeterminate on the stack; modeled here as zero.
            uint8_t local = 0;
            uint32_t flag = local;
            ext_00573900(end, 1u, arg1, self, arg1, flag);
            lift_field<uint32_t>(self, 0x08) = end + 0x30u;
            return;
        }
    }

    // Slow path (begin == 0 or size >= capacity).
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (begin > end) {
        // call dword ptr [0x925134] -> _invalid_parameter_noinfo
        mem_00925134();
    }
    uint8_t local;  // uninitialized in asm; passed by address to the callee
    ext_00573D40(self, &local, self, end, arg1);
}
} // namespace lift_00573E00

// [0x0057DCE0] sub_0057DCE0 (166 bytes)
namespace lift_0057DCE0 {
// Known callee 0x0057CAC0: CopyConstructElementRange (Copy-constructs `count` 0x3C-byte elements from `src` into the array at `begin`; on exception, destroys already-constructed elements and rethrows.)
extern void ext_0057CAC0(uint8_t* begin, uint32_t count, const void* src); // CopyConstructElementRange
// Known callee 0x0057D9C0: reallocating insert helper (thiscall; takes a pointer to a temp slot, the owner, the insertion position and the source element; cleans its own stack).
extern void __thiscall ext_0057D9C0(void* self, void* tmp_slot, void* owner, uint8_t* pos, const void* value); // std_vector_0x3C::insertAtPositionIterator_0057D9C0
extern int mem_00925134; // "P{b"

// @name std_vector_0x3C::push_back
// @class std_vector_0x3C
// @summary Appends a copy of the 0x3C-byte element at src: copy-constructs in place when spare capacity exists, otherwise calls the reallocating insert helper ext_0057D9C0.
// @field std_vector_0x3C +0x04 uint8_t* begin
// @field std_vector_0x3C +0x08 uint8_t* end
// @field std_vector_0x3C +0x0C uint8_t* end_of_storage
void __thiscall fn_0057DCE0(void* self, const void* src) {
    constexpr std::ptrdiff_t kElem = 0x3C;

    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    uint8_t* cap = lift_field<uint8_t*>(self, 0x0C);

    if (begin != nullptr) {
        const std::ptrdiff_t size = (end - begin) / kElem;
        const std::ptrdiff_t capacity = (cap - begin) / kElem;
        if (size < capacity) {
            ext_0057CAC0(end, 1, src);
            lift_field<uint8_t*>(self, 0x08) = end + kElem;
            return;
        }
    }

    end = lift_field<uint8_t*>(self, 0x08);
    if (begin > end) {
        // Original calls MSVCR80!_invalid_parameter_noinfo through the IAT slot mem_00925134; it does not return.
        (void)&mem_00925134;
        std::abort();
    }

    std::uint8_t tmp_slot[4] = {};
    ext_0057D9C0(self, tmp_slot, self, end, src);
}
} // namespace lift_0057DCE0

// [0x00575E30] sub_00575E30 (95 bytes)
namespace lift_00575E30 {
extern void ext_00662610(void* a, const void* b); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(const void* a);
extern int mem_00B3CDF8;
extern int mem_00B3CDDC;

// @name FloatBindingOwner::getInstance
// @class FloatBindingOwner
// @summary Runs a one-time initialization guarded by bit 0 of mem_00B3CDF8, then returns &mem_00B3CDDC.
// (The original SEH frame / try-state bookkeeping around the calls is dropped; it is boilerplate.)
void* fn_00575E30(void) {
    if ((mem_00B3CDF8 & 1) == 0) {
        mem_00B3CDF8 |= 1;
        ext_00662610(&mem_00B3CDDC, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A4320Cu)));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0091CC00u)));
    }
    return &mem_00B3CDDC;
}
} // namespace lift_00575E30

// [0x0057B100] sub_0057B100 (161 bytes)
namespace lift_0057B100 {
// @name std_vector_0x14::push_back
// @class std_vector_0x14
// @summary Appends one 20-byte element at end; grows via ext_0057B050 when begin is null or capacity is full (caller passes arg0 by value).
// @field std_vector_0x14 +0x04 void* begin
// @field std_vector_0x14 +0x08 void* end
// @field std_vector_0x14 +0x0C void* capacity_end

extern void ext_0057A280(void* end, int32_t one, uint32_t p2, void* self, uint32_t p1, uint32_t flag); // constructRecordVectorArray
extern void ext_0057B050(void* self, uint8_t* tmp, void* self_again, void* end, uint32_t p); // std_vector_0x14::insertValue_0057B050
extern int mem_00925134; // "P{b"

void fn_0057B100(void* self, uint32_t arg0) {
    void* begin = lift_field<void*>(self, 0x04);
    void* end = lift_field<void*>(self, 0x08);

    const uintptr_t b = reinterpret_cast<uintptr_t>(begin);
    const uintptr_t e = reinterpret_cast<uintptr_t>(end);

    if (b != 0) {
        // count = (end - begin) / 20 (signed)
        const uint32_t count = static_cast<uint32_t>(
            static_cast<int32_t>(static_cast<uint32_t>(e - b)) / 20);
        const uintptr_t c = reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x0C));
        // capCount = (capacity_end - begin) / 20 (signed)
        const uint32_t capCount = static_cast<uint32_t>(
            static_cast<int32_t>(static_cast<uint32_t>(c - b)) / 20);

        if (count < capCount) {
            // Fast path: room available, construct in place then bump end by 20.
            const uint32_t flag = 0;
            ext_0057A280(end, 1, arg0, self, arg0, flag);
            lift_field<void*>(self, 0x08) = reinterpret_cast<void*>(e + 0x14);
            return;
        }
    }

    // Slow path (begin null or full): sanity-check begin <= end, then grow.
    if (b > e) {
        (void)&mem_00925134; // original called _invalid_parameter_noinfo here; does not return
        std::abort();
    }
    uint8_t tmp = 0;
    ext_0057B050(self, &tmp, self, end, arg0);
}
} // namespace lift_0057B100

// [0x0057FD60]
namespace lift_0057FD60 {
// @name Vector20::push_back
// @class Vector20
// @summary Appends a 20-byte element to the vector, growing capacity if needed.
// @field Vector20 +0x04 uint32_t first
// @field Vector20 +0x08 uint32_t last
// @field Vector20 +0x0c uint32_t end


void __cdecl ext_0057E5F0(uint32_t dst, uint32_t count, uint32_t val1, void* vec, uint32_t val2, uint32_t flag);
void __thiscall ext_0057FA30(void* self, uint32_t* out_iter, void* vec, uint32_t pos, uint32_t val);
extern uintptr_t mem_00925134; // "P{b"

void __thiscall sub_0057FD60(void* self, uint32_t val) {
    uint32_t first = lift_field<uint32_t>(self, 0x04);
    uint32_t size = 0;
    if (first != 0) {
        uint32_t last = lift_field<uint32_t>(self, 0x08);
        size = static_cast<uint32_t>(static_cast<int32_t>(last - first) / 20);
    }

    if (first != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x0c);
        uint32_t cap = static_cast<uint32_t>(static_cast<int32_t>(end - first) / 20);
        if (size < cap) {
            uint32_t last = lift_field<uint32_t>(self, 0x08);
            ext_0057E5F0(last, 1, val, self, val, 0);
            lift_field<uint32_t>(self, 0x08) = last + 0x14;
            return;
        }
    }

    uint32_t last = lift_field<uint32_t>(self, 0x08);
    if (first > last) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    uint32_t out_iter = 0;
    ext_0057FA30(self, &out_iter, self, last, val);
}
} // namespace lift_0057FD60

// [0x0057FEC0]
namespace lift_0057FEC0 {
// @name Vector_56B::push_back
// @class Vector_56B
// @summary Appends a 0x38-byte element to the vector, growing via ext_0057FBA0 if at capacity.
// @field Vector_56B +0x04 uint8_t* begin
// @field Vector_56B +0x08 uint8_t* end
// @field Vector_56B +0x0C uint8_t* capacity_end


void ext_0057E740(void* dst, uint32_t count, void* arg1, void* self, void* arg2, uint32_t flag);
void __thiscall ext_0057FBA0(void* self, void* out_iter, void* self_iter, void* pos, void* val);
extern void (*mem_00925134)(); // "P{b"

void __thiscall fn_0057FEC0(void* self, void* val) {
    auto* begin = lift_field<uint8_t*>(self, 0x04);
    auto* end = lift_field<uint8_t*>(self, 0x08);
    int32_t size = begin ? static_cast<int32_t>((end - begin) / 0x38) : 0;

    if (begin != nullptr) {
        auto* cap_end = lift_field<uint8_t*>(self, 0x0C);
        int32_t capacity = static_cast<int32_t>((cap_end - begin) / 0x38);
        if (static_cast<uint32_t>(size) < static_cast<uint32_t>(capacity)) {
            ext_0057E740(end, 1, val, self, val, 0);
            lift_field<uint8_t*>(self, 0x08) = end + 0x38;
            return;
        }
    }

    if (begin > end) {
        mem_00925134();
    }

    uint8_t iter_buf[8]{};
    ext_0057FBA0(self, iter_buf, self, end, val);
}
} // namespace lift_0057FEC0

// [0x0057CCE0]
namespace lift_0057CCE0 {
struct MapIter_0057CCE0 { void* container; void* node; };

extern void* __thiscall ext_0057CC10(void* self, MapIter_0057CCE0* out, uint32_t key); // MapTree::RangeFindStringKey
extern uint8_t mem_00925134[]; // "P{b"

// @name MapTree::findValue
// @class MapTree
// @summary Finds key in tree; returns pointer to node value (+0x1c) or null if end.
// @field MapTree +0x04 void* field_0x04
// @field MapTree +0x08 void* head
void* __thiscall fn_0057CCE0(void* self, uint32_t key)
{
    typedef void (__cdecl *InvalidParamFn)(void);
    MapIter_0057CCE0 it;
    ext_0057CC10(self, &it, key);
    uint8_t* s = (uint8_t*)self;
    void* end = lift_field<void*>(s, 0x8);
    InvalidParamFn invalid = *(InvalidParamFn*)mem_00925134;
    if ((uintptr_t)lift_field<void*>(s, 0x4) > (uintptr_t)end)
        invalid();
    uint8_t* cont = (uint8_t*)it.container;
    if (cont == nullptr || cont != s)
        invalid();
    uint8_t* node = (uint8_t*)it.node;
    if (node == (uint8_t*)end)
        return nullptr;
    if (cont == nullptr)
        invalid();
    if ((uintptr_t)node >= (uintptr_t)lift_field<void*>(cont, 0x8))
        invalid();
    return node + 0x1c;
}
} // namespace lift_0057CCE0

// [0x00578FD0]
namespace lift_00578FD0 {
// @name Vector84::insert
// @class Vector84
// @summary Inserts a single 84-byte element at the given iterator position and returns an iterator to the inserted element
// @field Vector84 +0x04 uintptr_t first
// @field Vector84 +0x08 uintptr_t last


extern void __thiscall ext_00578450(void* self, void* where_container, void* where_ptr, uint32_t count, const void* val); // Vector84::insertCopiesAt_00578450
extern void (__cdecl *mem_00925134)(); // "P{b"

struct Vector84Iter {
    void* container;
    uintptr_t ptr;
};

Vector84Iter* __thiscall sub_00578FD0(
    void* self,
    Vector84Iter* out_iter,
    void* where_container,
    uintptr_t where_ptr,
    const void* val)
{
    uintptr_t first = lift_field<uintptr_t>(self, 0x04);
    int32_t index = 0;

    if (first != 0) {
        uintptr_t last = lift_field<uintptr_t>(self, 0x08);
        int32_t count = static_cast<int32_t>(last - first) / 0x54;
        if (count != 0) {
            if (first > last) {
                mem_00925134();
            }
            if (where_container == nullptr || where_container != self) {
                mem_00925134();
            }
            index = static_cast<int32_t>(where_ptr - first) / 0x54;
        }
    }

    ext_00578450(self, where_container, reinterpret_cast<void*>(where_ptr), 1, val);

    uintptr_t new_first = lift_field<uintptr_t>(self, 0x04);
    if (new_first > lift_field<uintptr_t>(self, 0x08)) {
        mem_00925134();
    }

    uintptr_t result_ptr = new_first + static_cast<uintptr_t>(index * 0x54);
    if (result_ptr > lift_field<uintptr_t>(self, 0x08) ||
        result_ptr < lift_field<uintptr_t>(self, 0x04)) {
        mem_00925134();
    }

    out_iter->container = self;
    out_iter->ptr = result_ptr;
    return out_iter;
}
} // namespace lift_00578FD0

// [0x0057CB50] sub_0057CB50 (190 bytes)
namespace lift_0057CB50 {
// Known callee 0x0057BE60: sub_0057BE60 (93B) - five stack args (caller cleans up); returns a guest node address.
extern DWORD ext_0057BE60(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4); // lowerBound60ByteByInt
// MSVCR80!_invalid_parameter_noinfo IAT slot (the failing checks below are modeled as abort()).
extern int mem_00925134; // "P{b"

// Guest (32-bit) address helpers. Tree and range links are stored as DWORD guest addresses.
static inline DWORD guest_addr(const void* p) { return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p)); }
static inline DWORD& dw(DWORD base, DWORD off) {
    return *reinterpret_cast<DWORD*>(static_cast<uintptr_t>(base + off));
}
// Mirrors the CRT _invalid_parameter_noinfo guard: any failed check aborts.
static inline void require(bool ok) {
    if (!ok) std::abort();
}

// @name SortedRangeLowerBound
// @class SortedRange
// @summary Searches the range via callee 0x0057BE60 and writes {range, node} to out (or {range, end} when no node qualifies); returns out.
// @field SortedRange +0x04 DWORD field_0x04
// @field SortedRange +0x08 DWORD field_0x08
void* fn_0057CB50(void* self, void* out, const void* key) {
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
    const DWORD node = ext_0057BE60(first, last, guest_addr(key), 0u, 0u);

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

// [0x00572A90] sub_00572A90 (243 bytes)
namespace lift_00572A90 {
extern void* ext_00572890(void* self, void* retBuf, bool insertLeft, void* parent, const void* key); // _Tree::InsertStringNodeAtHint
// Known callee 0x00666C00: TreeIterator::operator-- (Decrements a red-black tree iterator to the previous node, validating against nil/end.)
extern void ext_00666C00(void* self); // TreeIterator::operator--
extern int mem_00924EF4;


// Guest (32-bit) address <-> host pointer helpers for the MSVC tree layout.
static inline DWORD to_guest(const void* p) {
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p));
}
static inline void* from_guest(DWORD v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}
// Node key (std::string) lives at node+0x0C.
static inline const void* node_key(const void* node) {
    return static_cast<const uint8_t*>(node) + 0x0C;
}

// MSVC std::string operator<(const string&, const string&), __cdecl, via the mem_ slot.
using KeyLessFn = bool (__cdecl*)(const void* lhs, const void* rhs);


// @name StringKeyTree::insertUniqueByLowerBound
// @class StringKeyTree
// @summary Finds the insertion point for a string key in the tree; returns {iterator, inserted}, inserting a new node when the key is absent.
// @field StringKeyTree +0x04 void* _Myhead
// @field StringKeyTreeNode +0x00 void* _Left
// @field StringKeyTreeNode +0x04 void* _Parent
// @field StringKeyTreeNode +0x08 void* _Right
// @field StringKeyTreeNode +0x0C std::string _Key
// @field StringKeyTreeNode +0x39 bool _Isnil
void __thiscall fn_00572A90(void* self, void* ret, const void* key) {
    using namespace lift_00572A90;

    const KeyLessFn keyLess = reinterpret_cast<KeyLessFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    void* head = from_guest(lift_field<DWORD>(self, 0x04));
    void* root = from_guest(lift_field<DWORD>(head, 0x04));

    // Descend from the root to find the last node visited (y) and the last comparison result.
    void* y = head;
    bool comp = true;
    void* x = root;
    while (lift_field<uint8_t>(x, 0x39) == 0) {
        y = x;
        comp = keyLess(key, node_key(x));
        x = comp ? from_guest(lift_field<DWORD>(x, 0x00))
                 : from_guest(lift_field<DWORD>(x, 0x08));
    }

    // Writes {a, b, inserted} into the hidden return buffer.
    auto insertAt = [&](bool insertLeft, void* parent) {
        DWORD resBuf[2] = {0, 0};
        void* res = ext_00572890(self, resBuf, insertLeft, parent, key);
        lift_field<DWORD>(ret, 0x00) = lift_field<DWORD>(res, 0x00);
        lift_field<DWORD>(ret, 0x04) = lift_field<DWORD>(res, 0x04);
        lift_field<uint8_t>(ret, 0x08) = 1;
    };

    void* j = y;
    if (comp) {
        void* leftmost = from_guest(lift_field<DWORD>(head, 0x00));
        if (y == leftmost) {
            insertAt(true, y);
            return;
        }
        // Step to the predecessor of y.
        DWORD iter[2] = {to_guest(self), to_guest(y)};
        ext_00666C00(iter);
        j = from_guest(iter[1]);
    }

    if (!keyLess(node_key(j), key)) {
        // Key already present: return {iterator(self, j), false}.
        lift_field<DWORD>(ret, 0x00) = to_guest(self);
        lift_field<DWORD>(ret, 0x04) = to_guest(j);
        lift_field<uint8_t>(ret, 0x08) = 0;
        return;
    }

    insertAt(comp, y);
}
} // namespace lift_00572A90

// [0x00572890] sub_00572890 (508 bytes)
namespace lift_00572890 {
// Known callee 0x00572720: Unknown::createWithCopiedString (Allocates a 0x3C-byte record, stores three dwords, copies a string into the embedded sub-object, sets a flag byte, and returns the record (NULL on allocation failure).)
extern uint32_t ext_00572720(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t src, uint8_t flag); // _Tree::createWithCopiedString
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

// Tree rotation helpers (thiscall in the original: this = tree, node = pivot).
extern void ext_0046FF90(uint32_t self, uint32_t node); // rbTreeRotateLeft
extern void ext_004EF730(uint32_t self, uint32_t node); // rbTreeRotateRight
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception_object, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

namespace {

// 32-bit guest addresses are held as Addr values; they are materialised as host pointers only at access.
using Addr = uint32_t;

inline void* ptr_of(Addr a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

inline Addr& word(Addr base, ptrdiff_t off) {
    return lift_field<Addr>(ptr_of(base), off);
}

inline uint8_t& byte_at(Addr base, ptrdiff_t off) {
    return lift_field<uint8_t>(ptr_of(base), off);
}

} // namespace

// @name _Tree::InsertStringNodeAtHint
// @class _Tree
// @summary Allocates a string node via ext_00572720, links it at hint (or head when hint is end), rebalances the red-black tree, and writes {tree, node} to out.
// @field _Tree +0x04 void* _Head
// @field _Tree +0x08 uint32_t _Size
// @field _TreeNode +0x00 void* _Left
// @field _TreeNode +0x04 void* _Parent
// @field _TreeNode +0x08 void* _Right
// @field _TreeNode +0x38 uint8_t _Color
// @field _TreeNode +0x39 uint8_t _Isnil
uint32_t fn_00572890(void* self, uint32_t out, uint32_t flag, uint32_t hint, uint32_t src) {
    const Addr S = static_cast<Addr>(reinterpret_cast<uintptr_t>(self));
    Addr H = 0, node = 0, z = 0, loc = 0, P = 0, G = 0, U = 0, X = 0, T = 0, TL = 0, R = 0, Z = 0, Pp = 0;

    // Size limit check: std::length_error("map/set<T> too long").
    if (word(S, 0x08) >= 0x05D1745Cu) {
        // Message string 0x0092C530 and exception vtable slots 0x00928ECC / 0x00928ED8 are
        // carried as VA constants; the MSVCP80/MSVCR80 import slots (0x00924FE0, 0x00924FE4,
        // 0x009251C4) are not called in portable code.
        (void)&mem_0092C530;
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        void* exc_obj[2] = {ptr_of(0x00928ECCu), ptr_of(0x00928ED8u)};
        ext_006A6DD2(exc_obj, 0x009CDF20u);
    }

    node = ext_00572720(word(S, 4), hint, word(S, 4), src, 0);
    word(S, 0x08) += 1;
    H = word(S, 4);

    if (hint == H) {
        word(H, 4) = node;
        word(word(S, 4), 0) = node;
        word(word(S, 4), 8) = node;
    } else if ((flag & 0xFFu) != 0) {
        word(hint, 0) = node;
        if (hint == word(word(S, 4), 0)) {
            word(word(S, 4), 0) = node;
        }
    } else {
        word(hint, 8) = node;
        if (hint == word(word(S, 4), 8)) {
            word(word(S, 4), 8) = node;
        }
    }

    // Fixup phase.
    z = node;
    if (byte_at(word(node, 4), 0x38) != 0) {
        goto L_a65;
    }
    loc = node + 4;

L980:
    P = word(loc, 0);
    G = word(P, 4);
    if (P != word(G, 0)) {
        goto L9DA;
    }
    U = word(G, 8);
    if (byte_at(U, 0x38) != 0) {
        goto L9AB;
    }
    // Uncle black, mirrored recolor.
    byte_at(P, 0x38) = 1;
    byte_at(U, 0x38) = 1;
    byte_at(word(P, 4), 0x38) = 0;
    z = word(P, 4);
    goto L_a55;

L9AB:
    if (z == word(P, 8)) {
        z = P;
        ext_0046FF90(S, z);
    }
    X = word(z, 4);
    byte_at(X, 0x38) = 1;
    G = word(word(z, 4), 4);
    byte_at(G, 0x38) = 0;
    G = word(word(z, 4), 4);
    ext_004EF730(S, G);
    goto L_a55;

L9DA:
    U = word(G, 0);
    if (byte_at(U, 0x38) != 0) {
        goto L9F8;
    }
    byte_at(P, 0x38) = 1;
    byte_at(U, 0x38) = 1;
    byte_at(word(P, 4), 0x38) = 0;
    z = word(P, 4);
    goto L_a55;

L9F8:
    if (z == word(P, 0)) {
        z = P;
        ext_004EF730(S, z);
    }

L_a06:
    X = word(z, 4);
    byte_at(X, 0x38) = 1;
    G = word(word(z, 4), 4);
    byte_at(G, 0x38) = 0;
    G = word(word(z, 4), 4);
    T = word(G, 8);
    word(G, 8) = word(T, 0);
    TL = word(T, 0);
    if (byte_at(TL, 0x39) == 0) {
        word(TL, 4) = G;
    }
    word(T, 4) = word(G, 4);
    R = word(S, 4);
    if (G == word(R, 4)) {
        word(R, 4) = T;
    } else {
        Pp = word(G, 4);
        if (G == word(Pp, 0)) {
            word(Pp, 0) = T;
        } else {
            word(Pp, 8) = T;
        }
    }
    word(T, 0) = G;
    word(G, 4) = T;

L_a55:
    Z = word(z, 4);
    loc = z + 4;
    if (byte_at(Z, 0x38) == 0) {
        goto L980;
    }

L_a65:
    R = word(S, 4);
    X = word(R, 4);
    byte_at(X, 0x38) = 1;
    word(out, 4) = node;
    word(out, 0) = S;
    return out;
}
} // namespace lift_00572890

// [0x0057CDC0] sub_0057CDC0 (102 bytes)
namespace lift_0057CDC0 {
// Known callee 0x0057CB50: SortedRangeLowerBound (thiscall, 2 stack args: out ptr, key; writes {range, node} to out)
extern void ext_0057CB50(void* self, DWORD* out, DWORD key); // SortedRangeLowerBound
// _invalid_parameter_noinfo IAT slot (MSVCR80)
extern void (*mem_00925134)(); // "P{b"

// @name SortedRange::LowerBoundNode
// @class SortedRange
// @summary Runs the lower-bound search for key, checks range invariants (begin <= end, range back-pointer, node < end), and returns node+4, or 0 when the search hit end.
// @field SortedRange +0x04 DWORD field_0x04
// @field SortedRange +0x08 DWORD field_0x08
DWORD fn_0057CDC0(void* self, DWORD key) {
    DWORD out[2] = {0, 0};
    ext_0057CB50(self, out, key);

    auto* base = static_cast<uint8_t*>(self);
    const DWORD selfId = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));
    const DWORD begin = *reinterpret_cast<const DWORD*>(base + 0x04);
    const DWORD end = *reinterpret_cast<const DWORD*>(base + 0x08);

    if (begin > end) {
        mem_00925134();
    }

    if (out[0] == 0) {
        mem_00925134();
    } else if (out[0] != selfId) {
        mem_00925134();
    }

    const DWORD node = out[1];
    if (node == end) {
        return 0;
    }

    if (node >= end) {
        mem_00925134();
    }

    return node + 4;
}
} // namespace lift_0057CDC0

// [0x00577500] sub_00577500 (243 bytes)
namespace lift_00577500 {
// Known callee 0x00576B50: tree insert helper; writes/returns a 2-word {iterator-tree, iterator-node} pair.
extern void* ext_00576B50(void* self, void** outSlot, int flag, void* node, const void* key); // std::length_error::InsertNodeAtHint_00576B50
// Known callee 0x0059E220: TreeConstIterator::decrement (Decrements an MSVC8 std::_Tree iterator to the previous in-order node.)
extern void ext_0059E220(void* self); // TreeConstIterator::decrement
// MSVCP80 std::operator<(const std::string&, const std::string&) IAT slot (cdecl).
extern int mem_00924EF4;

namespace {

// Two-word MSVC8 std::_Tree iterator as laid out on the stack: {container, node}.
struct TreeIter {
    void* tree;
    void* node;
};

// pair<iterator,bool> result: iterator at +0x00/+0x04, bool at +0x08.
struct TreeInsertResult {
    TreeIter it;
    bool inserted;
};

} // namespace

// @name std::_Tree::findOrInsertStringKey
// @class std::_Tree
// @summary Walks the string-keyed tree to find the insertion point for key; returns {iterator, inserted}.
// @field std::_Tree +0x04 void* _Myhead
// @field std::_Tree_node +0x00 void* _Left
// @field std::_Tree_node +0x04 void* _Parent
// @field std::_Tree_node +0x08 void* _Right
// @field std::_Tree_node +0x0C std::string _Key
// @field std::_Tree_node +0x2D bool _Isnil
void fn_00577500(void* self, void* out, const void* key) {
    using StrLess = bool (*)(const void*, const void*);
    auto str_less = reinterpret_cast<StrLess>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    void* head = lift_field<void*>(self, 0x04);
    void* node = lift_field<void*>(head, 0x04);   // root = head->_Parent
    void* last = head;
    bool flag = true;

    // Descend: go left when key < node.key, otherwise right, until nil.
    while (lift_field<uint8_t>(node, 0x2D) == 0) {
        last = node;
        flag = str_less(key, static_cast<uint8_t*>(node) + 0x0C);
        node = flag ? lift_field<void*>(node, 0x00) : lift_field<void*>(node, 0x08);
    }

    node = last;
    TreeIter it{self, node};

    if (flag) {
        if (last == lift_field<void*>(head, 0x00)) {
            // Insert at leftmost position.
            TreeIter* r = static_cast<TreeIter*>(ext_00576B50(self, &out, 1, last, key));
            lift_field<void*>(out, 0x00) = r->tree;
            lift_field<void*>(out, 0x04) = r->node;
            lift_field<uint8_t>(out, 0x08) = 1;
            return;
        }
        // Step back one node from the insertion point.
        ext_0059E220(&it);
        node = it.node;
    }

    // Check whether the candidate's key is less than key.
    if (!str_less(static_cast<uint8_t*>(node) + 0x0C, key)) {
        lift_field<void*>(out, 0x00) = self;
        lift_field<void*>(out, 0x04) = node;
        lift_field<uint8_t>(out, 0x08) = 0;
        return;
    }

    TreeIter* r = static_cast<TreeIter*>(ext_00576B50(self, &out, static_cast<int>(flag), last, key));
    lift_field<void*>(out, 0x00) = r->tree;
    lift_field<void*>(out, 0x04) = r->node;
    lift_field<uint8_t>(out, 0x08) = 1;
}
} // namespace lift_00577500

// [0x0057CE30] sub_0057CE30 (112 bytes)
namespace lift_0057CE30 {
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Known callee 0x0041FF30: sub_0041FF30 (314B, constructs the exception object; called with this = exception scratch, plus two stack args.)
extern void ext_0041FF30(void* self, void* arg0, void* arg1); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x0057BCD0: GetOnceInitString_0057BCD0 (Lazily initializes the static object at mem_00B3D718 on first call (guarded by bit 0 of mem_00B3D734) and returns its address.)
extern void* ext_0057BCD0(); // GetOnceInitString_0057BCD0
// Known callee 0x0057CDC0: SortedRange::LowerBoundNode (Runs the lower-bound search for key, checks range invariants (begin <= end, range back-pointer, node < end), and returns node+4, or 0 when the search hit end.)
extern DWORD ext_0057CDC0(void* arg); // SortedRange::LowerBoundNode
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception_object, void* throw_info); // thunk_MSVCR80__CxxThrowException
// ThrowInfo data referenced by the original push 0x009D3748.
extern int mem_009D3748;

// @name Acclaim2MotionIO::findValueOrThrow_0057CE30
// @class Acclaim2MotionIO
// @summary Looks up the value for the key at *arg via ext_0057CDC0; returns the found node+4, or formats the key and throws a C++ exception when not found.
// @field Unknown +0x00 DWORD key
DWORD fn_0057CE30(void* arg) {
    DWORD found = ext_0057CDC0(arg);
    if (found != 0) {
        return found;
    }

    // Miss path: format the key, fetch the once-initialized static, build and throw the exception.
    int32_t key = lift_field<int32_t>(arg, 0);
    DWORD out_buf[4] = {};               // stack scratch for formatIntToString (size inferred from frame)
    void* key_str = ext_00404F00(out_buf, key);

    void* once = ext_0057BCD0();

    DWORD ex_scratch[12] = {};           // exception scratch region (esp+0x24 onward)
    ext_0041FF30(&ex_scratch[1], once, key_str);

    ext_006A6DD2(&ex_scratch[0], reinterpret_cast<void*>(&mem_009D3748));
    return 0;                            // not reached: _CxxThrowException does not return
}
} // namespace lift_0057CE30

// [0x00576DB0] sub_00576DB0 (147 bytes)
namespace lift_00576DB0 {
// Known callee 0x00553FF0: Unknown::destroyStringAt54AndMembers (thiscall, one implicit this arg)
extern void ext_00553FF0(void* self); // Vector160::destroyStringAt54AndMembers
// Known callee 0x00554040: sub_00554040 (202B). Called as thiscall(this=element, arg).
extern void ext_00554040(void* self, uint32_t arg); // Vector160::copyFromOther
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (rethrow with null args)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name forEachElementStride0xA0InitOrUnwind
// @summary Calls ext_00554040 on each non-null 0xA0-byte element of an array; on exception, destroys the elements already processed via ext_00553FF0 and rethrows.
void fn_00576DB0(uint8_t* begin, uint32_t count, uint32_t arg) {
    uint8_t* start = begin;
    uint8_t* cur = begin;
    try {
        while (count != 0) {
            if (cur != nullptr) {
                ext_00554040(cur, arg);
            }
            count--;
            cur += 0xA0;
        }
    } catch (...) {
        // Unwind funclet: destroy the elements in [start, cur), then rethrow.
        for (uint8_t* p = start; p != cur; p += 0xA0) {
            ext_00553FF0(p);
        }
        ext_006A6DD2();
        return;
    }
}
} // namespace lift_00576DB0

// [0x00579520] sub_00579520 (164 bytes)
namespace lift_00579520 {
// Callee 0x00576DB0: Unknown::forEachElementStride0xA0InitOrUnwind (6 stack args, caller cleans)
extern void ext_00576DB0(uint8_t* begin, uint32_t count, uint32_t arg, void* self, uint32_t arg2, uint32_t flag); // forEachElementStride0xA0InitOrUnwind
// Callee 0x00578F10: thiscall (ecx = self), 4 stack args, callee cleans
extern void ext_00578F10(void* self, uint8_t* flagPtr, void* self2, uint8_t* end, uint32_t arg); // Vector160::insertAtPosition
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern void (*mem_00925134)(void); // "P{b"

// @name VIO::appendElement0xA0
// @class VIO
// @summary Appends one 0xA0-byte element to a begin/end/capEnd vector-like container: constructs in place when capacity allows, otherwise delegates to the grow/insert path.
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end
// @field Unknown +0x0C uint8_t* capEnd
void fn_00579520(void* self, uint32_t arg) {
    uint8_t flag = 0;
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);

    if (begin != nullptr) {
        uint8_t* capEnd = lift_field<uint8_t*>(self, 0x0C);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) / 0xA0);
        uint32_t capacity = static_cast<uint32_t>(static_cast<int32_t>(capEnd - begin) / 0xA0);
        if (count < capacity) {
            // Fast path: construct the new element at end, then bump end by 0xA0.
            ext_00576DB0(end, 1, arg, self, arg, static_cast<uint32_t>(flag));
            end += 0xA0;
            lift_field<uint8_t*>(self, 0x08) = end;
            return;
        }
    }

    // Slow path: begin must not exceed end (invalid-parameter check, continues regardless).
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        mem_00925134();
    }
    ext_00578F10(self, &flag, self, end, arg);
}
} // namespace lift_00579520

// [0x0057F980] sub_0057F980 (173 bytes)
namespace lift_0057F980 {
extern void ext_0057EBB0(void* self, void* where_owner, uint8_t* where_ptr, uint32_t count, const void* value); // Vector44::insertCopiesOfRecord44
extern int mem_00925134; // "P{b"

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

Vector44Iter fn_0057F980(void* self, void* where_owner, uint8_t* where_ptr, const void* value) {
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

    ext_0057EBB0(self, where_owner, where_ptr, 1u, value);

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

// [0x0057B050] sub_0057B050 (174 bytes)
namespace lift_0057B050 {
// Known callee 0x0057A800: sub_0057A800 (815 bytes). Thiscall; takes (where.cont, where.ptr, count, value ptr).
extern void ext_0057A800(void* self, uint32_t where_cont, uint32_t where_ptr, uint32_t count, uint32_t val); // std_vector_0x14::insertCopiesOfRecord20_0057A800
// IAT slot for MSVCR80!_invalid_parameter_noinfo (no-return on failed container checks)
extern int mem_00925134; // "P{b"

// @name std_vector_0x14::insertValue_0057B050
// @class std_vector_0x14
// @summary Vector<20-byte element>::insert(const_iterator where, const T& value): computes the insertion index from where relative to begin, performs the insert via ext_0057A800, and returns an iterator to begin + index*20 through the hidden return pointer.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_0057B050(void* self, uint32_t* ret, uint32_t where_cont, uint32_t where_ptr, uint32_t value) {
    auto* s = static_cast<uint8_t*>(self);
    auto field = [&](uint32_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(s + off);
    };
    auto invalid_param = []() {
        using fn_t = void(__cdecl*)();
        reinterpret_cast<fn_t>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
    };

    uint32_t index = 0;
    uint32_t where = where_ptr;

    const uint32_t begin = field(4);
    int32_t count_before = 0;
    if (begin != 0) {
        count_before = static_cast<int32_t>(field(8) - begin) / 20;
    }

    if (begin != 0 && count_before != 0) {
        // Container must be consistent: begin <= end, and where must belong to this container.
        if (begin > field(8)) invalid_param();
        if (where_cont == 0 || where_cont != reinterpret_cast<uintptr_t>(self)) invalid_param();
        index = static_cast<uint32_t>(static_cast<int32_t>(where_ptr - begin) / 20);
    } else {
        index = 0;
    }

    // Perform the insertion: insert one element (count = 1) at `where`.
    ext_0057A800(self, where_cont, where, 1, value);

    // Recompute the result pointer: begin + index * 20.
    const uint32_t new_begin = field(4);
    if (new_begin > field(8)) invalid_param();
    const uint32_t result = new_begin + index * 20u;
    if (result > field(8) || result < field(4)) invalid_param();

    ret[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ret[1] = result;
}
} // namespace lift_0057B050

// [0x00576B50] sub_00576B50 (508 bytes)
namespace lift_00576B50 {
// Known callee 0x005554B0: Record_CreateFromParts (Allocates a 0x30-byte Record (returns null on allocation failure) and fills a0/a1/a2, a copy of the std::string at src, the float at src+0x1C, and the flag byte; on exception during the string copy, frees the record and rethrows.)
extern void* __stdcall ext_005554B0(void* a0, void* a1, void* a2, const void* src, BYTE flag); // Record_CreateFromParts
// Known callee 0x00476EC0: sub_00476EC0 (78B) - left rotation of a tree node (this in ECX, node pushed).
extern void __thiscall ext_00476EC0(void* self, void* node); // rbTreeRotateLeft
// Known callee 0x006244E0: sub_006244E0 (82B) - right rotation of a tree node (this in ECX, node pushed).
extern void __thiscall ext_006244E0(void* self, void* node); // rbTreeRotateRight
// Known callee 0x00570380: readUntilNewline (Reads one char at a time from the istream until '\n' is consumed (returns true) or the stream fails (returns false).)
extern bool __stdcall ext_00570380(void* stream); // readUntilNewline
// Known callee 0x00570700: readSectionUntilMarker (Reads lines from stream into this+0x46c, skipping '#' comment lines via ext_00570380, until a line equals marker; returns false on stream failure.)
// Known callee 0x00665010: StringBeginEndDispatch (Takes begin() and end() iterators of the std::string at self, packs them into a pair, calls 0x00664D40 with the string twice, and returns self.)

// .rdata / IAT references from the original asm. The portable body throws std::length_error
// directly and uses no IAT calls, so these are only address-taken (no runtime effect).
extern int mem_00924FC0;
extern int mem_00924FC8;
extern int mem_00924FDC;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_009250DC;
extern int mem_009250EC;
extern int mem_009251C4;
extern int mem_00A9F608;

// Red-black tree node layout (MSVC _Tree_node): +0x00 left, +0x04 parent, +0x08 right, +0x2C color (0 = red, 1 = black), +0x2D isnil.
namespace {

constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

inline void*& nodeLeft(void* n)   { return lift_field<void*>(n, 0x00); }
inline void*& nodeParent(void* n) { return lift_field<void*>(n, 0x04); }
inline void*& nodeRight(void* n)  { return lift_field<void*>(n, 0x08); }
inline uint8_t& nodeColor(void* n) { return lift_field<uint8_t>(n, 0x2C); }
inline uint8_t& nodeIsNil(void* n) { return lift_field<uint8_t>(n, 0x2D); }

// Tree container: +0x04 head sentinel, +0x08 element count.
inline void*& treeHead(void* t)  { return lift_field<void*>(t, 0x04); }
inline uint32_t& treeSize(void* t) { return lift_field<uint32_t>(t, 0x08); }

// Inline left rotation of `x` (its right child becomes the subtree root).
void rotateLeftInline(void* self, void* x) {
    void* y = nodeRight(x);
    nodeRight(x) = nodeLeft(y);
    if (!nodeIsNil(nodeLeft(y)))
        nodeParent(nodeLeft(y)) = x;
    nodeParent(y) = nodeParent(x);
    void* head = treeHead(self);
    if (x == nodeParent(head)) {
        nodeParent(head) = y;
    } else if (x == nodeLeft(nodeParent(x))) {
        nodeLeft(nodeParent(x)) = y;
    } else {
        nodeRight(nodeParent(x)) = y;
    }
    nodeLeft(y) = x;
    nodeParent(x) = y;
}

} // namespace

// @name std::length_error::InsertNodeAtHint_00576B50
// @class std::length_error
// @summary Inserts a new Record (std::string key + float + flag) into a red-black tree at position `where` (left or right child per addLeft), rebalances, and returns the iterator {tree, node} via the hidden out pointer.
// @field Unknown +0x04 void* head
// @field Unknown +0x08 uint32_t size
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x2C uint8_t color
// @field TreeNode +0x2D uint8_t isNil
void fn_00576B50(void* self, void* out, bool addLeft, void* where, const void* value) {
    // Metadata-only references (see comment above the mem_ block); no runtime effect.
    (void)&mem_00924FC0; (void)&mem_00924FC8; (void)&mem_00924FDC; (void)&mem_00924FE0;
    (void)&mem_00924FE4; (void)&mem_00924FF4; (void)&mem_009250DC; (void)&mem_009250EC;
    (void)&mem_009251C4; (void)&mem_00A9F608;

    if (treeSize(self) >= 0x7FFFFFEu)
        throw std::length_error("map/set<T> too long");

    void* head = treeHead(self);
    void* x = ext_005554B0(head, where, head, value, 0);

    treeSize(self) += 1;

    if (where == head) {
        // Empty-tree case: the new node becomes root, leftmost and rightmost.
        nodeParent(head) = x;
        nodeLeft(head) = x;
        nodeRight(head) = x;
    } else if (addLeft) {
        nodeLeft(where) = x;
        if (where == nodeLeft(head))
            nodeLeft(head) = x;
    } else {
        nodeRight(where) = x;
        if (where == nodeRight(head))
            nodeRight(head) = x;
    }

    // Red-black insert fixup. The new node's color is set to red by the Record flag.
    void* z = x;
    while (nodeColor(nodeParent(z)) == kRed) {
        void* p = nodeParent(z);
        void* g = nodeParent(p);
        if (p == nodeLeft(g)) {
            void* uncle = nodeRight(g);
            if (nodeColor(uncle) == kRed) {
                nodeColor(p) = kBlack;
                nodeColor(uncle) = kBlack;
                nodeColor(g) = kRed;
                z = g;
                continue;
            }
            if (z == nodeRight(p)) {
                ext_00476EC0(self, p);
                z = p;
            }
            void* pp = nodeParent(z);
            nodeColor(pp) = kBlack;
            void* gg = nodeParent(pp);
            nodeColor(gg) = kRed;
            ext_006244E0(self, gg);
        } else {
            void* uncle = nodeLeft(g);
            if (nodeColor(uncle) == kRed) {
                nodeColor(p) = kBlack;
                nodeColor(uncle) = kBlack;
                nodeColor(g) = kRed;
                z = g;
                continue;
            }
            if (z == nodeLeft(p)) {
                ext_006244E0(self, p);
                z = p;
            }
            void* pp = nodeParent(z);
            nodeColor(pp) = kBlack;
            void* gg = nodeParent(pp);
            nodeColor(gg) = kRed;
            rotateLeftInline(self, gg);
        }
    }

    nodeColor(nodeParent(head)) = kBlack;

    lift_field<void*>(out, 0x00) = self;
    lift_field<void*>(out, 0x04) = x;
}
} // namespace lift_00576B50

// [0x00577A60] sub_00577A60 (56 bytes)
namespace lift_00577A60 {
// Known callee 0x00576DB0: Unknown::forEachElementStride0xA0InitOrUnwind (Calls ext_00554040 on each non-null 0xA0-byte element of an array; on exception, destroys the elements already processed via ext_00553FF0 and rethrows.)
extern void ext_00576DB0(uint8_t* begin, uint32_t count, uint32_t arg); // forEachElementStride0xA0InitOrUnwind

// @name Vector160::forEachElementStride0xA0InitOrUnwindEnd
// @class Vector160
// @summary Runs forEachElementStride0xA0InitOrUnwind over count 0xA0-byte elements starting at begin and returns the one-past-end pointer.
uint8_t* fn_00577A60(uint8_t* begin, uint32_t count, uint32_t arg) {
    ext_00576DB0(begin, count, arg);
    return begin + static_cast<size_t>(count) * 0xA0u;
}
} // namespace lift_00577A60

// [0x0057EEA0] sub_0057EEA0 (362 bytes)
namespace lift_0057EEA0 {
// Known callee 0x00559C50: destroyStringPairRange (Calls fn_00558B90 on each 0x2C-byte record in [first, last) and returns (stdcall, ret 8).)
extern void __stdcall ext_00559C50(void* first, void* last); // destroyStringPairRange
// Known callee 0x0057E320: sub_0057E320 (Auto-lifted identical-shape clone of 0x00687E50 (copyStringRecordRangeAdvance_00687E50).)
extern void* ext_0057E320(const void* first, const void* last, void* dest); // copyStringRecordRangeAdvance
// Known callee 0x0057E840: sub_0057E840 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
extern uint8_t* __thiscall ext_0057E840(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out); // EntryVector::DWORD_RangeCopy_thiscall
// Known callee 0x0057E9A0: sub_0057E9A0 (Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).)
extern void __thiscall ext_0057E9A0(void* self); // Vector::clear
// Known callee 0x00675DB0: sub_00675DB0 (Auto-lifted identical-shape clone of 0x00553F70 (ScaledRangeDivide160).)
extern int32_t __thiscall ext_00675DB0(void* self); // <ClassName> (unknown; accessed fields are raw offsets)::ScaledRangeDivide160
// Known callee 0x00699B80: allocateEntryArray (Zeroes three 32-bit slots of self, then allocates count 0x2c-byte entries and stores the begin/end/capacity pointers. Returns false when count is 0.)
extern bool __thiscall ext_00699B80(void* self, uint32_t count); // allocateEntryArray
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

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
void* __thiscall fn_0057EEA0(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const src_begin = vecBegin(other);
    uint8_t* const src_end = vecEnd(other);
    const int32_t src_count = (src_begin != nullptr) ? recordCount(src_begin, src_end) : 0;

    if (src_begin == nullptr || src_count == 0) {
        ext_0057E9A0(self);
        return self;
    }

    uint8_t* const self_begin = vecBegin(self);
    const int32_t self_count = (self_begin != nullptr) ? recordCount(self_begin, vecEnd(self)) : 0;

    if (src_count <= self_count) {
        // Copy all source records over the existing prefix, destroy the surplus tail, then fix up end.
        uint8_t* const copied_end = static_cast<uint8_t*>(ext_0057E320(src_begin, src_end, self_begin));
        ext_00559C50(copied_end, vecEnd(self));
        vecEnd(self) = self_begin + static_cast<ptrdiff_t>(src_count) * kRecordSize;
        return self;
    }

    const int32_t cap_count = (self_begin != nullptr) ? recordCount(self_begin, vecCapEnd(self)) : 0;

    if (src_count <= cap_count) {
        // Fits in existing capacity: copy the reused prefix, then append the remainder at the end.
        const int32_t reuse_count = ext_00675DB0(self);
        uint8_t* const mid = src_begin + static_cast<ptrdiff_t>(reuse_count) * kRecordSize;
        ext_0057E320(src_begin, mid, self_begin);
        vecEnd(self) = ext_0057E840(self, mid, src_end, vecEnd(self));
        return self;
    }

    // Needs reallocation: destroy and free existing storage, then allocate and copy everything.
    if (self_begin != nullptr) {
        ext_00559C50(self_begin, vecEnd(self));
        ext_006A5C5C(vecBegin(self));
    }

    const int32_t alloc_count = ext_00675DB0(other);
    if (!ext_00699B80(self, static_cast<uint32_t>(alloc_count))) {
        return self;
    }

    vecEnd(self) = ext_0057E840(self, src_begin, src_end, vecBegin(self));
    return self;
}
} // namespace lift_0057EEA0

// [0x00578450] sub_00578450 (747 bytes)
namespace lift_00578450 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00553E60: sub_00553E60 (Auto-lifted identical-shape clone of 0x00404D50 (ElementCountFromRange).)
extern int32_t ext_00553E60(void* self); // ElementCountFromRange
// Known callee 0x00553EA0: allocStride84ArrayChecked (Allocates count * 0x54 bytes via MFC80 ord_762 with overflow check; throws std::exception on overflow.)
extern void* ext_00553EA0(uint32_t count); // allocStride84ArrayChecked
// Known callee 0x00553F00: ThreeStringsCopyCtor (Copy-constructs a struct containing three std::string fields at +0x00, +0x1c, and +0x38)
extern void* ext_00553F00(void* self, const void* other); // ThreeStringsCopyCtor
// Known callee 0x00555980: CopyConstructRangeWithRollback (Copy-constructs 0x54-byte records from [src_begin, src_end) into dst_begin onward; on exception destroys the already-built records and rethrows. Returns the one-past-last destination pointer.)
extern uint8_t* ext_00555980(void* src_begin, void* src_end, void* dst_begin); // CopyConstructRangeWithRollback
// Known callee 0x005566D0: destroyStringArray_005566D0 (Destroys each 0x54-byte element in [begin, end) by calling the IAT-bound std::string destructor on its three string members (+0x38, +0x1C, +0x00), in that order.)
extern void ext_005566D0(void* begin, void* end); // destroyStringArray_005566D0
// Known callee 0x005571E0: sub_005571E0 (Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).)
extern void ext_005571E0(void* self, uint32_t a1, uint32_t a2); // Vector84::DestroyRangeForward
// sub_00575120 (75B): range fill of 0x54-byte records; signature inferred from call site (first, last, value).
extern void ext_00575120(void* first, void* last, const void* value); // fillStringTripleRange
// Known callee 0x00576D80: sub_00576D80 (Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).)
extern uint32_t ext_00576D80(uint32_t begin, uint32_t end, uint32_t value); // Vector84::RelocateRangeBackwardWrapper
// Known callee 0x00577AA0: sub_00577AA0 (Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).)
extern uint8_t* ext_00577AA0(void* self, uint8_t* base, uint32_t index, const void* arg2); // Vector84::initArrayElement
// Known callee 0x00578050: sub_00578050 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
extern uint8_t* ext_00578050(void* self, const void* first, const void* last, void* out); // Vector84::DWORD_RangeCopy_thiscall
// Known callee 0x00663060: sub_00663060_dtor (Destroys three std::string members at offsets +0x38, +0x1c, and +0x00)
extern void ext_00663060(void* self); // Vector84::~Vector84
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* info, void* unused); // thunk_MSVCR80__CxxThrowException

namespace {
constexpr uint32_t kRecordSize = 0x54;          // 84-byte records
constexpr uint32_t kMaxRecords = 0x030C30C3u;   // max element count (size limit)

inline uint8_t* P(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}
inline uint32_t A(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
// (last - first) / 0x54, signed, as in the original.
inline int32_t RecordCount(uint32_t first, uint32_t last) {
    return static_cast<int32_t>(last - first) / static_cast<int32_t>(kRecordSize);
}
}  // namespace

// @name Vector84::insertCopiesAt_00578450
// @class Vector84
// @summary Vector-style insert of `count` copies of a 0x54-byte record at position `pos` (reallocating when capacity is short); the value is copied to a local temp first and destroyed on exit.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x0C uint32_t end_of_storage
void fn_00578450(void* self, uint32_t unusedRet, uint32_t pos, uint32_t count, const void* value) {
    (void)unusedRet;
    alignas(4) uint8_t temp[kRecordSize];
    ext_00553F00(temp, value);

    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end   = lift_field<uint32_t>(self, 0x08);
    uint32_t cap   = lift_field<uint32_t>(self, 0x0C);

    uint32_t oldCap = begin ? static_cast<uint32_t>(RecordCount(begin, cap)) : 0u;

    if (count != 0) {
        uint32_t oldSize = begin ? static_cast<uint32_t>(RecordCount(begin, end)) : 0u;
        if (kMaxRecords - oldSize < count) {
            ext_00405FB0(self);
        }
        const uint32_t newSize = oldSize + count;

        if (oldCap >= newSize) {
            // In-place insert: enough capacity.
            const uint32_t elemsAfter = static_cast<uint32_t>(RecordCount(pos, end));
            if (elemsAfter >= count) {
                // Move the last `count` records to the end, shift the rest back, fill the hole.
                uint8_t* tailStart = P(end) - count * kRecordSize;
                uint8_t* newEnd = ext_00578050(self, tailStart, P(end), P(end));
                lift_field<uint32_t>(self, 0x08) = A(newEnd);
                ext_00576D80(pos, A(tailStart), end);
                ext_00575120(P(pos), P(pos) + count * kRecordSize, temp);
            } else {
                // Copy the tail past the insertion point, fill the overlap, then fill the new slots.
                const uint32_t countBytes = count * kRecordSize;
                ext_00578050(self, P(pos), P(end), P(pos) + countBytes);
                const uint32_t fillCount = count - elemsAfter;
                uint8_t* filled = ext_00577AA0(self, P(end), fillCount, temp);
                (void)filled;
                lift_field<uint32_t>(self, 0x08) = end + countBytes;
                ext_00575120(P(pos), P(end), temp);
            }
        } else {
            // Reallocate: compute new capacity (grow by 1.5x, else exact).
            const uint32_t half = oldCap >> 1;
            uint32_t newCap = (kMaxRecords - half >= oldCap) ? oldCap + half : 0u;
            if (newCap < newSize) {
                newCap = static_cast<uint32_t>(ext_00553E60(self)) + count;
            }
            uint8_t* newBuf = static_cast<uint8_t*>(ext_00553EA0(newCap));

            try {
                uint8_t* prefixEnd = ext_00555980(P(begin), P(pos), newBuf);
                uint8_t* filledEnd = ext_00577AA0(self, prefixEnd, count, temp);
                ext_00555980(P(pos), P(end), filledEnd);
            } catch (...) {
                ext_005571E0(self, A(newBuf), A(newBuf));
                ext_006A5C5C(newBuf);
                ext_006A6DD2(nullptr, nullptr);
            }

            if (begin != 0) {
                ext_005566D0(P(begin), P(end));
                ext_006A5C5C(P(begin));
            }

            lift_field<uint32_t>(self, 0x04) = A(newBuf);
            lift_field<uint32_t>(self, 0x08) = A(newBuf + newSize * kRecordSize);
            lift_field<uint32_t>(self, 0x0C) = A(newBuf + newCap * kRecordSize);
        }
    }

    ext_00663060(temp);
}
} // namespace lift_00578450

// [0x0057FA30] sub_0057FA30 (174 bytes)
namespace lift_0057FA30 {
// Callee: thiscall-style, receives (self, whereContainer, wherePtr, count, value).
extern void ext_0057F010(void* self, uint32_t whereContainer, uint32_t wherePtr, uint32_t count, uint32_t value); // Vector20::insertCopiesOf20ByteElement_0057F010
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the pointer).
extern void* mem_00925134; // "P{b"

// @name Vector20::insertOneReturnIterator_0057FA30
// @class Vector20
// @summary Inserts one element at a debug iterator position in a 20-byte-element vector-like container, returns the resulting iterator via out.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_0057FA30(void* self, uint32_t* out, uint32_t whereContainer, uint32_t wherePtr, uint32_t value) {
    const uint32_t selfAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t first = lift_field<uint32_t>(self, 0x4);
    const uint32_t last = lift_field<uint32_t>(self, 0x8);

    // Element index of the insertion point (0 when the container is empty).
    uint32_t index = 0;
    const bool nonEmpty = first != 0 && static_cast<int32_t>(last - first) / 20 != 0;
    if (nonEmpty) {
        if (first > last) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }
        // Iterator container must be this container (and non-null).
        if (whereContainer == 0 || whereContainer != selfAddr) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }
        index = static_cast<uint32_t>(static_cast<int32_t>(wherePtr - first) / 20);
    }

    ext_0057F010(self, whereContainer, wherePtr, 1, value);

    // Recompute the new element address: first + index * 20.
    const uint32_t newFirst = lift_field<uint32_t>(self, 0x4);
    if (newFirst > lift_field<uint32_t>(self, 0x8)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    const uint32_t newPos = newFirst + index * 20;
    if (newPos > lift_field<uint32_t>(self, 0x8) || newPos < lift_field<uint32_t>(self, 0x4)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    out[0] = selfAddr;
    out[1] = newPos;
}
} // namespace lift_0057FA30

// [0x00578F10] sub_00578F10 (177 bytes)
namespace lift_00578F10 {
extern void ext_00578150(void* self, void* arg2, void* pos, int flag, void* arg4); // Vector160::insertCopiesOf160ByteElement
extern int mem_00925134; // "P{b"

// @name Vector160::insertAtPosition
// @class Vector160
// @summary Inserts into a vector of 160-byte elements at a position and returns an iterator {owner, ptr} via the out pointer.
// @field Vector160 +0x04 void* first
// @field Vector160 +0x08 void* last
void* fn_00578F10(void* self, void* out, void* arg2, void* pos, void* arg4) {
    constexpr int32_t kElemSize = 160;

    // Helper for the MSVC _invalid_parameter_noinfo sites: the original aborts.
    auto invalid_param = []() {
        (void)&mem_00925134;
        std::abort();
    };

    void* first = lift_field<void*>(self, 0x04);
    void* last = lift_field<void*>(self, 0x08);
    int32_t index = 0;

    if (first != nullptr &&
        (int32_t)((uintptr_t)last - (uintptr_t)first) / kElemSize != 0) {
        if ((uintptr_t)first > (uintptr_t)last) {
            invalid_param();
        }
        if (arg2 != self) {
            invalid_param();
        }
        int32_t diff = (int32_t)((uintptr_t)pos - (uintptr_t)first);
        index = diff / kElemSize;
    }

    ext_00578150(self, arg2, pos, 1, arg4);

    first = lift_field<void*>(self, 0x04);
    last = lift_field<void*>(self, 0x08);
    if ((uintptr_t)first > (uintptr_t)last) {
        invalid_param();
    }

    uint8_t* result = reinterpret_cast<uint8_t*>(first) + index * kElemSize;
    if ((uintptr_t)result > (uintptr_t)last) {
        invalid_param();
    }
    if ((uintptr_t)result < (uintptr_t)lift_field<void*>(self, 0x04)) {
        invalid_param();
    }

    lift_field<void*>(out, 0x00) = self;
    lift_field<void*>(out, 0x04) = result;
    return out;
}
} // namespace lift_00578F10

// [0x0057D9C0] sub_0057D9C0 (182 bytes)
namespace lift_0057D9C0 {
extern void ext_0057D340(void* self, void* a2, uint8_t* pos, uint32_t one, void** out); // std_vector_0x3C::InsertFillAtWhere_0057D340
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

namespace {

// Element stride of the container (imul by 0x88888889 + sar 5 == signed /60).
constexpr intptr_t kElementSize = 60;

// Original calls _invalid_parameter_noinfo through mem_00925134 on every failed
// check; a portable lift treats those as hard failures.
[[noreturn]] void invalid_parameter() {
    (void)&mem_00925134;  // metadata reference only; not a real access
    std::abort();
}

inline uintptr_t addr(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

}  // namespace

// Computes the element-iterator for index (pos - begin) / 60 within a 60-byte-element
// array at self, inserts via ext_0057D340, then writes {self, begin + index*60} to *out.
// @name std_vector_0x3C::insertAtPositionIterator_0057D9C0
// @class std_vector_0x3C
// @summary Resolve insertion index from a position pointer, call the underlying insert, and return {container, iterator} through out.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
void fn_0057D9C0(void* self, void** out, void* a2, uint8_t* pos, uint32_t unused_arg4) {
    (void)unused_arg4;  // 4th stack argument (ret 0x10); not read by the original.

    uint8_t* begin = lift_field<uint8_t*>(self, 0x4);
    uint8_t* end = lift_field<uint8_t*>(self, 0x8);

    intptr_t index = 0;
    if (begin != nullptr &&
        (static_cast<intptr_t>(addr(end) - addr(begin)) / kElementSize) != 0) {
        if (addr(begin) > addr(end)) invalid_parameter();
        if (a2 != self) invalid_parameter();
        index = (static_cast<intptr_t>(addr(pos) - addr(begin))) / kElementSize;
    }

    ext_0057D340(self, a2, pos, 1, out);

    begin = lift_field<uint8_t*>(self, 0x4);
    end = lift_field<uint8_t*>(self, 0x8);
    if (addr(begin) > addr(end)) invalid_parameter();

    uint8_t* result = begin + index * kElementSize;
    if (addr(result) > addr(end)) invalid_parameter();
    if (addr(result) < addr(begin)) invalid_parameter();

    out[0] = self;
    out[1] = result;
}
} // namespace lift_0057D9C0

// [0x0057CD50] sub_0057CD50 (110 bytes)
namespace lift_0057CD50 {
// @name LookupOrThrow
// @summary Auto-lifted identical-shape clone of 0x005011B0 (LookupOrThrow_005011B0).
extern void* __thiscall ext_0057CCE0(void* self, DWORD arg); // MapTree::findValue
extern void* __cdecl ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
extern void* __cdecl ext_0057BC70(); // GetOnceInitString_0057BC70
extern void __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
extern void __stdcall ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern char mem_009D3748[];

void* __thiscall fn_0057CD50(void* self, const void* key) {
    void* result = ext_0057CCE0(self, static_cast<DWORD>(reinterpret_cast<uintptr_t>(key)));
    if (result != nullptr) {
        return result;
    }

    uint8_t str_buf[0x1C];
    uint8_t exc_buf[0x40];
    void* copied_str = ext_004276B0(str_buf, key);
    void* global_str = ext_0057BC70();
    ext_0041FF30(exc_buf, global_str, copied_str);
    ext_006A6DD2(exc_buf, mem_009D3748);
    return nullptr;
}
} // namespace lift_0057CD50

// [0x0057FC60] sub_0057FC60 (174 bytes)
namespace lift_0057FC60 {
// @name Vector::InsertSortedUnique
// @summary Auto-lifted identical-shape clone of 0x005CD120 (Vector::InsertSortedUnique_005CD120).
// Known callee 0x0051A670: std::lower_bound over std::string elements (32-byte stride).
extern uint8_t* __cdecl ext_0057BF20(uint8_t* first, uint8_t* last, const void* value); // std_lower_bound_string_0x2c
// Known callee 0x00475710: Vector::InsertAndGetIterator (thiscall, callee pops 1 stack arg).
extern void __thiscall ext_0057F980(void* self, void* out); // Vector44::insert_one (debug-checked single-element insert, returns iterator)
// Import slots: MSVCR80!_invalid_parameter_noinfo and MSVCP80 std::string operator<.
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924EF4;

// @class Vector
// @field Vector +0x04 uint8_t* field_0x04
// @field Vector +0x08 uint8_t* field_0x08
bool fn_0057FC60(void* self, const void* value) {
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
    ext_0057F980(self, out);
    return true;
}
} // namespace lift_0057FC60

// [0x00572C80] sub_00572C80 (59 bytes)
namespace lift_00572C80 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0045FF80 (sub_0045FF80).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_004F15A0(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // TreeMap::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_009597D0;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_00572C80(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009597D0));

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
} // namespace lift_00572C80

// [0x0057EBB0] sub_0057EBB0 (744 bytes)
namespace lift_0057EBB0 {
// Callee declarations (ABI as observed at each call site in the original asm).
// Lifted helpers use their fn_ names; unlifted helpers keep their ext_ names.
void __thiscall ext_00405FB0(void* self);                                   // throwErrorFromLiteral (throws)
void* __thiscall ext_005588C0(void* self, const void* src);                 // copy-construct temp from *src
void __thiscall ext_00558B90(void* self);                                   // destroy temp
void __stdcall ext_00559C50(std::uint8_t* first, std::uint8_t* last);       // destroyStringPairRange
std::uint8_t* ext_005596D0(std::uint8_t* srcBegin, std::uint8_t* srcEnd,
                           std::uint8_t* base, void* self,
                           std::uint32_t argA, std::uint32_t argB);        // relocate range, returns new end
std::uint8_t* __stdcall ext_0057E7D0(std::uint8_t* base, std::uint32_t index,
                                    const void* value);                    // fill `index` copies, returns end
void ext_0057E810(std::uint8_t* begin, std::uint8_t* end, std::uint8_t* value);
std::uint8_t* __thiscall ext_0057E840(void* self, const std::uint8_t* first,
                                     const std::uint8_t* last, std::uint8_t* out);
std::int32_t __thiscall ext_00675DB0(void* self);                           // current size (scaled range)
void* ext_00699810(std::uint32_t count, std::uint32_t trailingZero);         // allocate count*0x2C bytes
void ext_006A5C5C(void* p);                                                 // MFC80 ord_764 (operator delete)
void ext_006A6DD2(void* exc, void* throwInfo);                              // _CxxThrowException
void ext_0057E020(std::uint8_t* first, std::uint8_t* last, const void* value);

// @name Vector44::insertCopiesOfRecord44
// @class Vector44
// @summary Inserts `count` copies of the 0x2C-byte record at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_0057EBB0(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxRecords = 0x05D1745Du;
    constexpr std::size_t kRecordSize = 0x2Cu;
    auto recordCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kRecordSize));
    };

    // Temporary copy of *value (0x3C bytes), destroyed on every exit path.
    alignas(4) std::uint8_t tmp[0x3C];
    ext_005588C0(tmp, value);
    struct TempGuard {
        std::uint8_t* p;
        ~TempGuard() { ext_00558B90(p); }
    } guard{tmp};

    std::uint8_t* const oldBegin = lift_field<std::uint8_t*>(self, 0x04);
    std::uint8_t* const oldEnd   = lift_field<std::uint8_t*>(self, 0x08);
    std::uint8_t* const oldCap   = lift_field<std::uint8_t*>(self, 0x0C);

    const std::uint32_t capCount = oldBegin ? recordCount(oldBegin, oldCap) : 0u;
    const std::uint32_t size     = oldBegin ? recordCount(oldBegin, oldEnd) : 0u;

    if (count == 0) {
        return;
    }
    if (kMaxRecords - size < count) {
        ext_00405FB0(nullptr);   // throws length error
    }

    const std::uint32_t newSize = size + count;

    if (capCount >= newSize) {
        // ---- Enough capacity: insert in place ----
        const std::uint32_t numAfter = recordCount(pos, oldEnd);
        const std::uint32_t bytes = count * 44u;
        try {
            if (numAfter < count) {
                ext_0057E840(self, pos, oldEnd, pos + bytes);
                std::uint8_t* curEnd = lift_field<std::uint8_t*>(self, 0x08);
                ext_0057E7D0(curEnd, count - numAfter, tmp);
                lift_field<std::uint8_t*>(self, 0x08) += bytes;
                std::uint8_t* fillEnd = lift_field<std::uint8_t*>(self, 0x08) - bytes;
                ext_0057E020(pos, fillEnd, tmp);
            } else {
                std::uint8_t* first = oldEnd - bytes;
                std::uint8_t* ret = ext_0057E840(self, first, oldEnd, oldEnd);
                lift_field<std::uint8_t*>(self, 0x08) = ret;
                ext_0057E810(pos, first, oldEnd);
                ext_0057E020(pos, pos + bytes, tmp);
            }
        } catch (...) {
            ext_00559C50(pos + bytes, lift_field<std::uint8_t*>(self, 0x08) + bytes);
            ext_006A6DD2(nullptr, nullptr);
        }
    } else {
        // ---- Reallocate ----
        const std::uint32_t half = capCount >> 1;
        std::uint32_t newCap = (kMaxRecords - half >= capCount) ? capCount + half : 0u;
        if (newCap < newSize) {
            newCap = static_cast<std::uint32_t>(ext_00675DB0(self)) + count;
        }

        std::uint8_t* newBase = static_cast<std::uint8_t*>(ext_00699810(newCap, 0u));
        std::uint8_t* lastPtr = newBase;
        try {
            // Prefix [oldBegin, pos) -> new storage.
            std::uint8_t* p1 = ext_005596D0(oldBegin, pos, newBase, self, count, 0u);
            lastPtr = p1;
            // Fill `count` copies of the value.
            std::uint8_t* r1 = ext_0057E7D0(p1, count, tmp);
            lastPtr = r1;
            // Suffix [pos, oldEnd) -> after the inserted block.
            // Caller stores the low byte of pos's stack slot as a flag; only its low byte is zero here.
            const std::uint32_t suffixFlag =
                static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pos)) & 0xFFFFFF00u;
            lastPtr = ext_005596D0(pos, oldEnd, r1, self, count, suffixFlag);
        } catch (...) {
            ext_00559C50(newBase, lastPtr);
            ext_006A5C5C(newBase);
            ext_006A6DD2(nullptr, nullptr);
        }

        // Commit: destroy and free old storage, install new pointers.
        if (oldBegin) {
            ext_00559C50(oldBegin, oldEnd);
            ext_006A5C5C(oldBegin);
        }
        lift_field<std::uint8_t*>(self, 0x04) = newBase;
        lift_field<std::uint8_t*>(self, 0x08) = newBase + static_cast<std::size_t>(newSize) * 44u;
        lift_field<std::uint8_t*>(self, 0x0C) = newBase + static_cast<std::size_t>(newCap) * 44u;
    }
}
} // namespace lift_0057EBB0

// [0x0057CC10] sub_0057CC10 (198 bytes)
namespace lift_0057CC10 {
// @name MapTree::RangeFindStringKey
// @summary Auto-lifted identical-shape clone of 0x00505C00 (RangeFindStringKey).
// Known callee 0x0051A670: std::lower_bound over std::string elements (32-byte stride) (Binary search for the first std::string in [first, last) that is not less than value, using operator<.)
extern uint32_t ext_0057BF20(uint32_t first, uint32_t last, uint32_t value); // std_lower_bound_string_0x2c
extern int mem_00925134; // "P{b"
extern int mem_00924EF4;

// @class MapTree
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void* fn_0057CC10(void* self, void* out, const void* value) {
    // Guest addresses are kept as 32-bit values to match the original layout.
    auto guest = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };
    // MSVCR80!_invalid_parameter_noinfo via its IAT slot.
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    // MSVCP80 std::operator< for std::string, via its IAT slot. Returns bool (al).
    auto string_less = [](uint32_t a, uint32_t b) -> uint8_t {
        return reinterpret_cast<uint8_t (*)(uint32_t, uint32_t)>(
            static_cast<uintptr_t>(mem_00924EF4))(a, b);
    };

    const uint32_t value_addr = guest(value);
    const uint32_t begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t end = lift_field<uint32_t>(self, 0x8);
    if (begin > end) {
        invalid_parameter();
    }

    const uint32_t iter = ext_0057BF20(begin, end, value_addr);

    bool found = false;
    if (iter != end) {
        if (iter >= end) {
            invalid_parameter();
        }
        // Found when !(value < *iter).
        found = string_less(value_addr, iter) == 0;
    }

    lift_field<uint32_t>(out, 0x0) = guest(self);
    lift_field<uint32_t>(out, 0x4) = found ? iter : end;
    return out;
}
} // namespace lift_0057CC10

// [0x00574AE0]
namespace lift_00574AE0 {
extern void* ext_005A35D0(void* self, void* child); // Owner::attachChild

// @name Container::addChildIfNotRejected
// @class Container
// @summary Calls child's virtual slot 0x70; if it returns false, attaches child via the sub-object at +0x414.
// @field Container +0x414 void* childOwner
void Container_addChildIfNotRejected(void* self, void* child) {
    typedef bool (*VirtFn)(void*);
    void** vtbl = *reinterpret_cast<void***>(child);
    VirtFn fn = reinterpret_cast<VirtFn>(vtbl[0x70 / sizeof(void*)]);
    if (!fn(child)) {
        void* owner = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x414);
        ext_005A35D0(owner, child);
    }
}
} // namespace lift_00574AE0

// [0x0057E380] sub_0057E380 (155 bytes)
namespace lift_0057E380 {
// Known callee 0x00402800: ArrayBlock::assignFrom (Copy-assigns the 28-byte element range of src into self: reallocates self for src's element count, copy-constructs the range, and returns self.)
extern void* ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// Rethrow of the active exception is expressed with `throw;` below.

// @name uninitializedCopyBlocks_0057E380
// @summary Copy-constructs a range of 20-byte elements (float + ArrayBlock) from [first, last) into dest, advancing dest; on failure destroys the already-built prefix and rethrows. Returns the one-past-last dest pointer.
// @field BlockElement +0x00 float value
// @field BlockElement +0x04 ArrayBlock arrayBlock
void* uninitializedCopyBlocks_0057E380(void* first, void* last, void* dest) {
    uint8_t* src = static_cast<uint8_t*>(first);
    uint8_t* const end = static_cast<uint8_t*>(last);
    uint8_t* out = static_cast<uint8_t*>(dest);
    uint8_t* const begin = out;
    try {
        while (src != end) {
            if (out != nullptr) {
                lift_field<float>(out, 0x0) = lift_field<float>(src, 0x0);
                ext_00402800(out + 0x4, src + 0x4);
            }
            out += 0x14;
            src += 0x14;
        }
    } catch (...) {
        // Unwind handler: destroy the fully constructed prefix [begin, out).
        for (uint8_t* p = begin; p != out; p += 0x14) {
            ext_004026E0(p + 0x4);
        }
        throw;
    }
    return out;
}
} // namespace lift_0057E380

// [0x0057E5F0]
namespace lift_0057E5F0 {
// @name uninitialized_fill_n_KeyFrame20
// @summary Uninitialized-fills count 20-byte elements at dst from src (float + ArrayBlock), cleaning up on exception.
// @field KeyFrame20 +0x00 float field_0x00
// @field KeyFrame20 +0x04 ArrayBlock field_0x04


extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void* ext_00402800(void* self, const void* src); // ArrayBlock::assignFrom
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

void fn_0057E5F0(void* dst, uint32_t count, const void* src) {
    char* first = static_cast<char*>(dst);
    char* cur = first;
    const char* src_bytes = static_cast<const char*>(src);

    try {
        while (count > 0) {
            if (cur != nullptr) {
                *reinterpret_cast<float*>(cur) = *reinterpret_cast<const float*>(src_bytes);
                ext_00402800(cur + 4, src_bytes + 4);
            }
            --count;
            cur += 0x14;
        }
    } catch (...) {
        for (char* p = first; p != cur; p += 0x14) {
            ext_004026E0(p + 4);
        }
        ext_006A6DD2();
    }
}
} // namespace lift_0057E5F0

// [0x00570570] sub_00570570 (101 bytes)
namespace lift_00570570 {
// Known callee 0x00554EB0: scaleVec3ByUnitModeInv_00554EB0 (Scales a 3D vector via ext_005533A0 and divides by (field_0x24 * field_0x10).)
// Thiscall: self in ecx, then stack args (out, x, y, z); returns out.
extern float* ext_00554EB0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitModeInv_00554EB0

// @name addScaledVec3ToTarget_00570570
// @class AcclaimImporter
// @summary Scales the vector (x,y,z) through the helper at self+0x5c and adds the result into target +0x30/+0x34/+0x38.
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
void __thiscall fn_00570570(void* self, void* target, float x, float y, float z) {
    float out[3] = {0.0f, 0.0f, 0.0f};
    float* res = ext_00554EB0(static_cast<char*>(self) + 0x5c, out, x, y, z);

    float d0 = res[0];
    float d1 = res[1];
    float d2 = res[2];

    lift_field<float>(target, 0x30) += d0;
    lift_field<float>(target, 0x34) += d1;
    lift_field<float>(target, 0x38) += d2;
}
} // namespace lift_00570570

// [0x005734B0] sub_005734B0 (158 bytes)
namespace lift_005734B0 {
// Copy-constructs one 0x30-byte element (3 x 16-byte sub-objects) at dst from src.
extern void ext_006A729B(void* dst, const void* src, size_t elemSize, int count,
                             void* copyCtor, void* dtor);
// Destroys one element at elem; self is the owner passed as the 4th stack argument.
extern void ext_00573490(void* self, void* elem); // destroyVector3Array
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// Not called directly: the original raises a rethrow (_CxxThrowException(NULL, NULL)), which is `throw;` here.

// @name CopyConstructRange_005734B0
// @summary Copy-constructs 0x30-byte elements from [first, last) into out; on exception destroys the
//          elements already built and rethrows; returns the one-past-last constructed element.
uint8_t* fn_005734B0(const uint8_t* first, const uint8_t* last, uint8_t* out, void* owner) {
    const uint8_t* src = first;
    uint8_t* dst = out;
    uint8_t* const outBegin = out;

    try {
        while (src != last) {
            if (dst != nullptr) {
                ext_006A729B(dst, src, 0x10, 3,
                             reinterpret_cast<void*>(static_cast<uintptr_t>(0x004A6970u)),
                             reinterpret_cast<void*>(static_cast<uintptr_t>(0x00436F30u)));
            }
            dst += 0x30;
            src += 0x30;
        }
    } catch (...) {
        for (uint8_t* p = outBegin; p != dst; p += 0x30) {
            ext_00573490(owner, p);
        }
        throw;
    }
    return dst;
}
} // namespace lift_005734B0

// [0x00573900] sub_00573900 (158 bytes)
namespace lift_00573900 {
extern void __stdcall ext_006A729B(void* elem, DWORD p2, DWORD p3, DWORD p4, const char* p5, const char* p6);
extern void __thiscall ext_00573490(void* self, void* elem); // destroyVector3Array
extern uint8_t mem_004A6970;
extern uint8_t mem_00436F30;

// @name constructElementRange
// @summary Runs the element constructor sub_006A729B over count 0x30-byte elements starting at begin (skipping null elements); on exception, destroys the already-constructed prefix via sub_00573490 and rethrows.
// @field none (no direct member offsets accessed; elements are only passed to callees)
void fn_00573900(void* begin, DWORD count, DWORD p3, void* p4) {
    uint8_t* const first = static_cast<uint8_t*>(begin);
    uint8_t* cur = first;
    try {
        for (DWORD remaining = count; remaining != 0; --remaining) {
            if (cur != nullptr) {
                ext_006A729B(cur, p3, 0x10, 3,
                             reinterpret_cast<const char*>(&mem_004A6970),
                             reinterpret_cast<const char*>(&mem_00436F30));
            }
            cur += 0x30;
        }
    } catch (...) {
        for (uint8_t* p = first; p != cur; p += 0x30) {
            ext_00573490(p4, p);
        }
        throw;
    }
}
} // namespace lift_00573900

// [0x005739A0] sub_005739A0 (56 bytes)
namespace lift_005739A0 {
// Known callee 0x00573900: constructElementRange (Runs the element constructor sub_006A729B over count 0x30-byte elements starting at begin (skipping null elements); on exception, destroys the already-constructed prefix via sub_00573490 and rethrows.)
// Called with the caller-side 6-slot argument layout: (begin, count, p3, self, p3, flag=0).
extern void ext_00573900(void* begin, DWORD count, DWORD p3, void* self, DWORD p3b, DWORD flag); // constructElementRange

// @name constructRangeAdvance_005739A0
// @summary Constructs count 0x30-byte elements starting at begin via ext_00573900 (flag 0) and returns begin + count*0x30 as the end pointer.
void* fn_005739A0(void* self, void* begin, DWORD count, DWORD p3) {
    ext_00573900(begin, count, p3, self, p3, 0);
    return static_cast<uint8_t*>(begin) + static_cast<size_t>(count) * 0x30u;
}
} // namespace lift_005739A0

// [0x00574A30]
namespace lift_00574A30 {
// @name Container::updateMatchingItemProperty
// @class Container
// @summary Updates an object's string property and +0x4c field from a looked-up item if its +0x24 name matches 0x928B5D.
// @field Object +0x4c std::string field_0x4c


extern uint8_t* __thiscall ext_0063EFE0(uint8_t* self, const char* name); // findItemByName

extern uint32_t mem_00924E48;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;
extern uint8_t mem_00928B5D[];
extern uint8_t mem_00B3D27C[];

void __stdcall sub_00574A30(uint8_t* obj, uint8_t* registry) {
    using GetNameFn = uint8_t* (__thiscall*)(uint8_t*);
    using CompareFn = int (__thiscall*)(uint8_t*, const char*);
    using CStrFn = const char* (__thiscall*)(uint8_t*);
    using GetValFn = void (__thiscall*)(uint8_t*, uint8_t*);
    using SetValFn = void (__thiscall*)(uint8_t*, uint8_t*);
    using AssignStrFn = uint8_t* (__thiscall*)(uint8_t*, uint8_t*);
    using DtorStrFn = void (__thiscall*)(uint8_t*);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(obj);
    uint8_t* name_str = reinterpret_cast<GetNameFn>(vtable[0x24 / 4])(obj);

    if (reinterpret_cast<CompareFn>(mem_00924E48)(name_str, reinterpret_cast<const char*>(mem_00928B5D)) != 0) {
        return;
    }

    const char* key = reinterpret_cast<CStrFn>(mem_00924FF0)(mem_00B3D27C);
    uint8_t* item = ext_0063EFE0(registry, key);

    uint8_t temp_str[28];
    uint32_t* item_vtable = *reinterpret_cast<uint32_t**>(item);
    reinterpret_cast<GetValFn>(item_vtable[0x8 / 4])(item, temp_str);

    vtable = *reinterpret_cast<uint32_t**>(obj);
    reinterpret_cast<SetValFn>(vtable[0x5c / 4])(obj, temp_str);

    reinterpret_cast<AssignStrFn>(mem_00924FDC)(obj + 0x4c, temp_str);
    reinterpret_cast<DtorStrFn>(mem_00924FF4)(temp_str);
}
} // namespace lift_00574A30

// [0x0057E420]
namespace lift_0057E420 {
// @name uninitialized_copy_28B_vec3_strings
// @summary Copy-constructs a range of 28-byte elements (3 floats + std::vector<std::string>) into uninitialized memory, tidying and rethrowing on exception.

void* __thiscall ext_00402800(void* self, void* src);
void __thiscall ext_004026E0(void* self);
void ext_006A6DD2(void);

void* fn_0057E420(void* first, void* last, void* dst) {
    char* src = static_cast<char*>(first);
    char* end = static_cast<char*>(last);
    char* out = static_cast<char*>(dst);
    char* orig_out = out;

    try {
        while (src != end) {
            if (out != nullptr) {
                *reinterpret_cast<float*>(out + 0x0) = *reinterpret_cast<float*>(src + 0x0);
                *reinterpret_cast<float*>(out + 0x4) = *reinterpret_cast<float*>(src + 0x4);
                *reinterpret_cast<float*>(out + 0x8) = *reinterpret_cast<float*>(src + 0x8);
                ext_00402800(out + 0xc, src + 0xc);
            }
            out += 0x1c;
            src += 0x1c;
        }
    } catch (...) {
        for (char* p = orig_out; p != out; p += 0x1c) {
            ext_004026E0(p + 0xc);
        }
        ext_006A6DD2();
    }

    return out;
}
} // namespace lift_0057E420

// [0x0057E060] sub_0057E060 (168 bytes)
namespace lift_0057E060 {
// Known callee 0x00557960: ElementBuffer::assignFrom (Replaces this buffer with copies of the source's 60-byte elements: allocates (src.end - src.begin) / 60 slots, then copy-constructs the source range into them and stores the new end; returns without change if allocation reports failure.)
extern void ext_00557960(void* self, void* src); // ElementBuffer::assignFrom
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_00558B90(void* self); // destroyStringAndRecordVector
// MSVCP80 std::string copy-constructor IAT slot (called thiscall: this in ecx, source pushed).
extern void* mem_00924FE0;

// @name copyRecordRangeFromTemplate_0057E060
// @summary Copy-constructs a range of 0x2C-byte records from a template record; each record's ElementBuffer is refilled from the template's buffer, and on exception the already-built records are destroyed and the exception is rethrown.
// @field Record +0x1c ElementBuffer buffer
void fn_0057E060(void* begin, uint32_t count, void* src) {
    constexpr size_t kRecordStride = 0x2c;
    constexpr size_t kBufferOffset = 0x1c;
    using StringCopyCtor = void (*)(void* self, const void* other);

    uint8_t* cur = static_cast<uint8_t*>(begin);
    try {
        while (count != 0) {
            if (cur != nullptr) {
                (*reinterpret_cast<StringCopyCtor*>(&mem_00924FE0))(cur, src);
                ext_00557960(cur + kBufferOffset, static_cast<uint8_t*>(src) + kBufferOffset);
            }
            --count;
            cur += kRecordStride;
        }
    } catch (...) {
        // Unwind path: destroy every record fully processed before the failing one.
        for (uint8_t* p = static_cast<uint8_t*>(begin); p != cur; p += kRecordStride) {
            ext_00558B90(p);
        }
        throw;
    }
}
} // namespace lift_0057E060

// [0x0057E690] sub_0057E690 (169 bytes)
namespace lift_0057E690 {
// Known callee 0x00402800: ArrayBlock::assignFrom (Copy-assigns the 28-byte element range of src into self: reallocates self for src's element count, copy-constructs the range, and returns self.)
extern void* __thiscall ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void __thiscall ext_004026E0(void* self); // std_vector_string_Tidy

// @name fillRangeFromTemplate_0057E690
// @summary Fills count 0x1C-byte elements starting at dst with copies of the template element at src (float triple at +0x00, ArrayBlock copy-assign at +0x0C); if a copy throws, destroys the elements already built and rethrows.
// @field Unknown +0x00 float x
// @field Unknown +0x04 float y
// @field Unknown +0x08 float z
// @field Unknown +0x0C ArrayBlock items
void fn_0057E690(void* dst, uint32_t count, const void* src) {
    if (count == 0) {
        return;
    }

    auto* begin = static_cast<unsigned char*>(dst);
    auto* cur = begin;
    auto* tmpl = static_cast<unsigned char*>(const_cast<void*>(src));

    try {
        for (; count != 0; --count, cur += 0x1C) {
            if (cur == nullptr) {
                continue;
            }
            lift_field<float>(cur, 0x00) = lift_field<float>(src, 0x00);
            lift_field<float>(cur, 0x04) = lift_field<float>(src, 0x04);
            lift_field<float>(cur, 0x08) = lift_field<float>(src, 0x08);
            ext_00402800(cur + 0x0C, tmpl + 0x0C);
        }
    } catch (...) {
        // Unwind: destroy every element fully built before the failing one, then rethrow.
        for (unsigned char* p = begin; p != cur; p += 0x1C) {
            ext_004026E0(p + 0x0C);
        }
        throw;
    }
}
} // namespace lift_0057E690

// [0x0057E920] sub_0057E920 (60 bytes)
namespace lift_0057E920 {
// Known callee 0x0057E690: Unknown::fillRangeFromTemplate_0057E690 (Fills count 0x1C-byte elements starting at dst with copies of the template element at src (float triple at +0x00, ArrayBlock copy-assign at +0x0C); if a copy throws, destroys the elements already built and rethrows.)
extern void ext_0057E690(void* dst, uint32_t count, const void* src); // fillRangeFromTemplate_0057E690

// @name fillRangeFromTemplateEnd_0057E920
// @class Acclaim2MotionIO
// @summary Fills count 0x1C-byte elements at dst from the template at src via ext_0057E690, then returns the one-past-the-end pointer (dst + count * 0x1C).
void* fn_0057E920(void* dst, uint32_t count, const void* src) {
    ext_0057E690(dst, count, src);

    // 32-bit wrapping multiply, matching the original lea/sub sequence.
    const uint32_t byteOffset = count * 0x1Cu;
    return static_cast<uint8_t*>(dst) + byteOffset;
}
} // namespace lift_0057E920

// [0x00574E60] sub_00574E60 (173 bytes)
namespace lift_00574E60 {
// Known callee 0x006A6E8C: thunk_MSVCR80_memset (IAT jump thunk forwarding to MSVCR80!memset.)
extern void* ext_006A6E8C(void* dst, int value, size_t count); // thunk_MSVCR80_memset

// IAT slots: the stored value is the imported function's address.
extern uint32_t mem_00925094; // MSVCP80 basic_ostream<char>::write(const char*, streamsize)  [__thiscall]
extern uint32_t mem_00924FF0; // MSVCP80 basic_string<char>::c_str() const                    [__thiscall]
extern uint32_t mem_009252D0; // MSVCR80 strncpy                                              [__cdecl]
extern uint32_t mem_00924FF4; // MSVCP80 basic_string<char>::~basic_string()                  [__thiscall]

// 28-byte MSVC 2005 std::string passed by value on the stack (arg1..arg7).
struct StdStringArg {
    uint32_t words[7];
};

using OstreamWriteFn = void* (__thiscall*)(void* self, const char* s, int n);
using StringCStrFn   = const char* (__thiscall*)(void* self);
using StringDtorFn   = void (__thiscall*)(void* self);
using StrncpyFn      = char* (__cdecl*)(char* dst, const char* src, size_t n);

template <typename Fn>
inline Fn slot_as(uint32_t slot_value) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(slot_value));
}

// @name writeTagAndPaddedName_00574E60
// @class VIO
// @summary Writes a 4-byte tag, then the name (std::string, truncated or zero-padded to 28 bytes) to an ostream.
void __stdcall fn_00574E60(void* os, StdStringArg name, int32_t tag) {
    char buf[28];

    // os.write(&tag, 4)
    slot_as<OstreamWriteFn>(mem_00925094)(os, reinterpret_cast<const char*>(&tag), 4);

    // buf = strncpy(name.c_str(), name[5]) into a 28-byte buffer, zero-padding the rest.
    const int32_t n = static_cast<int32_t>(name.words[5]);
    const char* src = slot_as<StringCStrFn>(mem_00924FF0)(&name);
    slot_as<StrncpyFn>(mem_009252D0)(buf, src, static_cast<size_t>(n));
    if (n < 28) {
        ext_006A6E8C(buf + n, 0, static_cast<size_t>(28 - n));
    }

    // os.write(buf, 28)
    slot_as<OstreamWriteFn>(mem_00925094)(os, buf, 28);

    // ~name()
    slot_as<StringDtorFn>(mem_00924FF4)(&name);
}
} // namespace lift_00574E60

// [0x005771F0] sub_005771F0 (184 bytes)
namespace lift_005771F0 {
// Known callee 0x00427A60: advanceIteratorUntilMatch (checked vector iterator advance, __thiscall)
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// IAT slot: MSVCR80!_invalid_parameter_noinfo (called through the slot on bounds/null failures)
extern void* mem_00925134; // "P{b"
// IAT slot: MSVCP80 operator==(const std::string&, const std::string&) (__cdecl)
extern void* mem_00924FC4;
// Global std::string operand passed by address (push 0x00B3D4AC)
extern uint8_t mem_00B3D4AC;

static inline uintptr_t addr(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

// @name CountRangeElementsEqualToConstant
// @class Container
// @summary Walks a checked vector range (begin/end via the iterator advance helper) and returns how many element strings (element->+4) compare equal to the global std::string at 0x00B3D4AC.
// @field Unknown +0x28 uint8_t* field_0x28
// @field Unknown +0x2C uint8_t* field_0x2C
uint32_t __stdcall fn_005771F0(uint8_t* self) {
    using InvalidFn = void (*)();
    using StrEqFn = bool (__cdecl*)(const std::string&, const std::string&);

    InvalidFn invalid_parameter = *reinterpret_cast<InvalidFn*>(&mem_00925134);
    StrEqFn str_eq = *reinterpret_cast<StrEqFn*>(&mem_00924FC4);
    const std::string& constant = *reinterpret_cast<const std::string*>(&mem_00B3D4AC);

    uint8_t* V = self + 0x24;                                  // esi
    uint8_t* first = *reinterpret_cast<uint8_t**>(V + 0x4);    // edi (V+4)
    uint32_t count = 0;

    if (addr(first) > addr(*reinterpret_cast<uint8_t**>(V + 0x8))) {
        invalid_parameter();
    }

    // Iterator 1: { container, cursor, current element }; set up once, reused across loop passes.
    void* it1[3] = { V, V, first };
    uint8_t* edi = first;

    for (;;) {
        it1[2] = edi;
        ext_00427A60(it1);

        uint8_t* last = *reinterpret_cast<uint8_t**>(V + 0x8);
        if (addr(first) > addr(last)) {
            invalid_parameter();
        }

        // Iterator 2: { container, cursor, end }, rebuilt each pass.
        void* it2[3] = { V, V, last };
        ext_00427A60(it2);

        uint8_t* ebx = reinterpret_cast<uint8_t*>(it1[1]);
        if (ebx == nullptr || ebx != reinterpret_cast<uint8_t*>(it2[1])) {
            invalid_parameter();
        }

        edi = reinterpret_cast<uint8_t*>(it1[2]);
        if (addr(edi) >= addr(reinterpret_cast<uint8_t*>(it2[2]))) {
            break;
        }

        if (ebx == nullptr) {
            invalid_parameter();
        }
        if (addr(edi) >= addr(*reinterpret_cast<uint8_t**>(ebx + 0x8))) {
            invalid_parameter();
        }

        uint8_t* node = *reinterpret_cast<uint8_t**>(edi);
        const std::string& element = *reinterpret_cast<const std::string*>(node + 0x4);
        if (str_eq(element, constant)) {
            count += 1;
        }

        if (addr(edi) >= addr(*reinterpret_cast<uint8_t**>(ebx + 0x8))) {
            invalid_parameter();
        }
        edi += 4;
    }

    return count;
}
} // namespace lift_005771F0

// [0x00575170] sub_00575170 (181 bytes)
namespace lift_00575170 {
extern int mem_00924FDC;

// @name ParamSet::operator=
// @class ParamSet
// @summary Copy-assigns four std::string members and twelve float members from another instance.
// @field ParamSet +0x00 std_string str_00
// @field ParamSet +0x1c std_string str_1c
// @field ParamSet +0x38 std_string str_38
// @field ParamSet +0x54 std_string str_54
// @field ParamSet +0x70 float f_70
// @field ParamSet +0x74 float f_74
// @field ParamSet +0x78 float f_78
// @field ParamSet +0x7c float f_7c
// @field ParamSet +0x80 float f_80
// @field ParamSet +0x84 float f_84
// @field ParamSet +0x88 float f_88
// @field ParamSet +0x8c float f_8c
// @field ParamSet +0x90 float f_90
// @field ParamSet +0x94 float f_94
// @field ParamSet +0x98 float f_98
// @field ParamSet +0x9c float f_9c
void* fn_00575170(void* self, void* other) {
    using AssignFn = void* (*)(void*, const void*);
    AssignFn assign = *reinterpret_cast<AssignFn*>(&mem_00924FDC);
    char* s = static_cast<char*>(self);
    char* o = static_cast<char*>(other);
    assign(s, o);
    assign(s + 0x1c, o + 0x1c);
    assign(s + 0x38, o + 0x38);
    assign(s + 0x54, o + 0x54);
    for (int off = 0x70; off <= 0x9c; off += 4) {
        lift_field<float>(self, off) = lift_field<float>(other, off);
    }
    return self;
}
} // namespace lift_00575170

// [0x00576260] sub_00576260 (41 bytes)
namespace lift_00576260 {
// Known callee 0x00575170: ParamSet::operator= (Copy-assigns four std::string members and twelve float members from another instance.)
extern void __thiscall ext_00575170(void* self, void* other); // ParamSet::operator=

// @name ParamSet::assignRange
// @class ParamSet
// @summary Copy-assigns src into each 0xA0-byte ParamSet in the half-open range [first, last) by calling ParamSet::operator= on every element.
void fn_00576260(void* first, void* last, void* src) {
    for (uintptr_t p = reinterpret_cast<uintptr_t>(first);
         p != reinterpret_cast<uintptr_t>(last);
         p += 0xA0) {
        ext_00575170(reinterpret_cast<void*>(p), src);
    }
}
} // namespace lift_00576260

// [0x00570790] sub_00570790 (185 bytes)
namespace lift_00570790 {
// Known callee 0x00570700: readSectionUntilMarker
bool __thiscall ext_00570700(void* self, void* marker, void* stream);

// MSVCP80 IAT slots (thiscall members take `this` as first argument)
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);    // basic_string::basic_string(const char*)
extern void (__thiscall* mem_00924FF4)(void* self);                   // basic_string::~basic_string()
extern void* (__cdecl* mem_009250EC)(void* stream, void* str);        // operator>> (basic_istream&, basic_string&)
extern bool (__cdecl* mem_00924FC0)(const void* str, const char* s);  // operator== (basic_string, const char*)

// .rdata string literals
extern const char mem_009594A8[]; // "units"
extern const char mem_0093F8FC[]; // "m"

// @name CDLCharacterIO::readSectionAndCheckLine
// @class CDLCharacterIO
// @summary Reads a marker-delimited section from stream; on success reads the next line into this+0x46C and clears this+0x88 when that line equals the literal at 0x0093F8FC.
// @field Unknown +0x46C std::string field_0x46c
// @field Unknown +0x88 uint32_t field_0x88
bool __thiscall fn_00570790(void* self, void* stream) {
    // std::string marker(mem_009594A8);  (MSVC basic_string is 0x1C bytes)
    unsigned char marker[0x1C];
    mem_00924FE4(marker, mem_009594A8);

    bool ok = ext_00570700(self, marker, stream);

    mem_00924FF4(marker);
    if (!ok) {
        return false;
    }

    void* line = reinterpret_cast<unsigned char*>(self) + 0x46C;
    mem_009250EC(stream, line);

    if (mem_00924FC0(line, mem_0093F8FC)) {
        lift_field<uint32_t>(self, 0x88) = 0;
    }
    return true;
}
} // namespace lift_00570790

// [0x00574C20] sub_00574C20 (206 bytes)
namespace lift_00574C20 {
// MSVC x86 calling-convention shapes for the indirect calls below.
typedef void* (__thiscall* VFn)(void* self, void* out);
typedef void* (__thiscall* SubstrFn)(void* self, void* hidden, uint32_t pos, uint32_t count);
typedef void (__thiscall* DtorFn)(void* self);
typedef const char* (__thiscall* CStrFn)(void* self);
typedef double (__cdecl* AtofFn)(const char* s);

extern int mem_00924EC4;  // holds &std::string::npos
extern int mem_00925120;  // MSVCP80 basic_string::substr IAT slot
extern int mem_00924FF4;  // MSVCP80 basic_string::~basic_string IAT slot
extern int mem_00924FF0;  // MSVCP80 basic_string::c_str IAT slot
extern int mem_009251F0;  // MSVCR80 atof IAT slot
extern int mem_00993830;  // double -1.0

// @name Container::readFloatFromVirtualLookup
// @class Container
// @summary Calls vtable slot 0 of the object at this+0x48C; if it returns a float pointer, returns that float, otherwise parses the returned string (substr from index 1, negated when the second lookup hits).
// @field Unknown +0x48C void* field_0x48C
float fn_00574C20(void* self) {
    // Locals: str = std::string at esp+0x34, tmp = substr result at esp+0x10.
    alignas(8) unsigned char str[0x18];
    alignas(8) unsigned char tmp[0x18];

    void* const obj = static_cast<unsigned char*>(self) + 0x48C;
    void** const vt = *static_cast<void***>(obj);

    void* r = reinterpret_cast<VFn>(vt[0])(obj, str);
    if (r != nullptr) {
        float f = *static_cast<float*>(r);
        auto dtor = *reinterpret_cast<DtorFn*>(&mem_00924FF4);
        dtor(str);
        return f;
    }

    const uint32_t npos = **reinterpret_cast<uint32_t**>(&mem_00924EC4);
    auto substr = *reinterpret_cast<SubstrFn*>(&mem_00925120);
    substr(str, tmp, 1u, npos);

    auto dtor = *reinterpret_cast<DtorFn*>(&mem_00924FF4);
    void* r2 = reinterpret_cast<VFn>(vt[0])(obj, tmp);
    dtor(tmp);

    float f;
    if (r2 != nullptr) {
        f = static_cast<float>(*(static_cast<float*>(r2)) * *reinterpret_cast<double*>(&mem_00993830));
    } else {
        auto c_str = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
        auto atof_fn = *reinterpret_cast<AtofFn*>(&mem_009251F0);
        f = static_cast<float>(atof_fn(c_str(str)));
    }

    dtor(str);
    return f;
}
} // namespace lift_00574C20

// [0x005772B0] sub_005772B0 (213 bytes)
namespace lift_005772B0 {
extern void* mem_00925094; // IAT slot: std::basic_ostream<char>::write (MSVCP80)
extern void* mem_00925134; // IAT slot: _invalid_parameter_noinfo (MSVCR80)

// __thiscall on MSVC; plain member-style call on other hosts.
using OstreamWriteFn = void* (__thiscall*)(void* self, const char* s, int count);
using InvalidParamFn = void (*)();

static void invalidParameter() {
    InvalidParamFn fn = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    fn();
}

static void writeCharAt(void* os, uint32_t addr) {
    char ch = *reinterpret_cast<const char*>(static_cast<uintptr_t>(addr));
    OstreamWriteFn write = *reinterpret_cast<OstreamWriteFn*>(&mem_00925094);
    (void)write(os, &ch, 1);
}

// Walks [begin, end) at this+rec+beginOff / this+rec+beginOff+4 and writes each
// byte to the stream. The MSVC debug bound checks are kept as real conditionals.
static void writeCharRange(void* self, void* os, int32_t rec, ptrdiff_t beginOff) {
    const ptrdiff_t base = static_cast<ptrdiff_t>(rec);
    const ptrdiff_t endOff = beginOff + 4;

    uint32_t cur = lift_field<uint32_t>(self, base + beginOff);
    for (;;) {
        uint32_t begin = lift_field<uint32_t>(self, base + beginOff);
        uint32_t end = lift_field<uint32_t>(self, base + endOff);
        if (begin > end) invalidParameter();
        if (!(cur < end)) break;
        if (!(cur < lift_field<uint32_t>(self, base + endOff))) invalidParameter();
        writeCharAt(os, cur);
        if (!(cur < lift_field<uint32_t>(self, base + endOff))) invalidParameter();
        ++cur;
    }
}

// @name VIO::writeCharRangesForIndex
// @class VIO
// @summary For record index (this + index*16), write bytes of two char ranges (+0x6C8..+0x6CC and +0x6E8..+0x6EC) to the ostream argument.
// @field Unknown +0x6C8 uint32_t field_0x6C8 (range A begin, char* as address)
// @field Unknown +0x6CC uint32_t field_0x6CC (range A end, char* as address)
// @field Unknown +0x6E8 uint32_t field_0x6E8 (range B begin, char* as address)
// @field Unknown +0x6EC uint32_t field_0x6EC (range B end, char* as address)
void fn_005772B0(void* self, void* os, int index) {
    const int32_t rec = static_cast<int32_t>(static_cast<uint32_t>(index) << 4);
    writeCharRange(self, os, rec, 0x6C8);
    writeCharRange(self, os, rec, 0x6E8);
}
} // namespace lift_005772B0

// [0x00572590]
namespace lift_00572590 {
// @name Vec3Vector::Vec3Vector
// @class Vec3Vector
// @summary Copy constructor for a std::vector of 12-byte (3 x float) elements.
// @field Vec3Vector +0x04 void* _Myfirst
// @field Vec3Vector +0x08 void* _Mylast
// @field Vec3Vector +0x0c void* _Myend


extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00539490(uint32_t count); // allocateArray12
extern void* ext_00539800(const void* src_begin, const void* src_end, void* dst); // copyVec3Range
extern void ext_00436F30(void* self); // clearVectorBuffer
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void (*mem_00925134)(void); // "P{b"

void* __thiscall fn_00572590(void* self, const void* other) {
    uint8_t* other_bytes = reinterpret_cast<uint8_t*>(const_cast<void*>(other));
    uint8_t* other_first = *reinterpret_cast<uint8_t**>(other_bytes + 0x04);

    uint32_t count = 0;
    if (other_first != nullptr) {
        uint8_t* other_last = *reinterpret_cast<uint8_t**>(other_bytes + 0x08);
        int32_t byte_diff = static_cast<int32_t>(other_last - other_first);
        count = static_cast<uint32_t>(byte_diff / 12);
    }

    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(self_bytes + 0x04) = nullptr;
    *reinterpret_cast<void**>(self_bytes + 0x08) = nullptr;
    *reinterpret_cast<void**>(self_bytes + 0x0c) = nullptr;

    if (count == 0) {
        return self;
    }

    if (count > 0x15555555u) {
        ext_00405FB0(self);
    }

    uint8_t* buf = static_cast<uint8_t*>(ext_00539490(count));
    *reinterpret_cast<void**>(self_bytes + 0x04) = buf;
    *reinterpret_cast<void**>(self_bytes + 0x08) = buf;
    *reinterpret_cast<void**>(self_bytes + 0x0c) = buf + count * 12;

    try {
        uint8_t* other_last = *reinterpret_cast<uint8_t**>(other_bytes + 0x08);
        if (other_first > other_last) {
            mem_00925134();
        }
        other_first = *reinterpret_cast<uint8_t**>(other_bytes + 0x04);
        if (other_first > *reinterpret_cast<uint8_t**>(other_bytes + 0x08)) {
            mem_00925134();
        }
        void* new_last = ext_00539800(other_first, other_last, buf);
        *reinterpret_cast<void**>(self_bytes + 0x08) = new_last;
    } catch (...) {
        ext_00436F30(self);
        ext_006A6DD2();
    }

    return self;
}
} // namespace lift_00572590

// [0x0057FF70] sub_0057FF70 (234 bytes)
namespace lift_0057FF70 {
// @name insertUniqueStringOrThrow
// @class Acclaim2MotionIO
// @summary Auto-lifted identical-shape clone of 0x0069ABD0 (insertUniqueStringOrThrow_0069ABD0).
// Callee 0x00699870: copyRecordWithOptionalResolve (copies 16-byte record from src into self).
extern void* ext_00557960(void* self, int edx_unused, const void* src); // ElementBuffer::assignFrom
// Callee 0x0069A9D0: Vector::InsertSortedUnique_005CD120 clone (returns true when value was inserted).
extern bool ext_0057FC60(void* self, const void* value); // Vector::InsertSortedUnique
// Callee 0x00672590: destructorBody clone for the temporary std::string.
extern void ext_00558B90(uint8_t* self); // destroyStringAndRecordVector
// Callee 0x004276B0: StdStringCopyConstruct (copy-constructs std::string at dst from src).
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Callee 0x006999F0: one-time guarded initializer for global string at 0xB5C9A8; returns its address.
extern void* ext_0057BC70(void); // GetOnceInitString_0057BC70
// Callee 0x004142E0: exception-object builder (sub_004142E0, 302 bytes).
extern void ext_004142E0(void* self, const void* arg1, const void* arg2); // ConstructPrefixedExceptionMessage_004142E0
// Callee 0x006A6DD2: IAT jump thunk forwarding to MSVCR80!_CxxThrowException.
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// MSVCP80 copy-constructor IAT slot used by the original (via ext_004276B0 here).
extern int mem_00924FE0;
// Throw-info / string literal address passed to _CxxThrowException.
extern int mem_009D1278;

bool __thiscall fn_0057FF70(void* self, const void* name, const void* src, uint8_t flag) {
    alignas(8) uint8_t value[28];   // temporary std::string (MSVC layout, 0x1C bytes)
    alignas(8) uint8_t rec[16];     // record filled from src
    alignas(8) uint8_t excStr[28];  // std::string copy used on the throw path
    alignas(8) uint8_t excObj[64];  // exception object built on the throw path

    (void)&mem_00924FE0;            // original calls the MSVCP80 copy ctor via this IAT slot; see ext_004276B0

    ext_004276B0(value, name);      // copy-construct the string from *name
    ext_00557960(rec, 0, src);      // fill record from src

    bool inserted = ext_0057FC60(self, value);
    ext_00558B90(value);            // destroy temporary string

    if (inserted) {
        return true;
    }
    if (flag == 0) {
        return false;
    }

    // Throw path: build message and raise.
    void* dst = ext_004276B0(excStr, name);
    void* global = ext_0057BC70();
    ext_004142E0(excObj, global, dst);
    ext_006A6DD2(excObj, (const void*)&mem_009D1278);
    return false;
}
} // namespace lift_0057FF70

// [0x0057A280] sub_0057A280 (153 bytes)
namespace lift_0057A280 {
extern void* ext_00557820(void* self, const void* other); // copyRecordVector_00557820
extern void ext_00559680(void* self); // destroyAndResetRange_00559680
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name constructRecordVectorArray
// @summary Initializes count 0x14-byte elements starting at self: each non-null element gets src[0] stored at +0x00 and its +0x04 record vector copy-constructed from src+4; on exception the already-built elements are destroyed and the exception is rethrown.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
void fn_0057A280(void* self, uint32_t count, const void* src, void* ctx) {
    constexpr uintptr_t kElementStride = 0x14;

    auto* const base = static_cast<uint8_t*>(self);
    uint8_t* cur = base;

    try {
        while (count != 0) {
            if (cur != nullptr) {
                const auto* const s = static_cast<const uint8_t*>(src);
                *reinterpret_cast<uint32_t*>(cur) = *reinterpret_cast<const uint32_t*>(s);
                ext_00557820(cur + 4, s + 4);
            }
            --count;
            cur += kElementStride;
        }
    } catch (...) {
        for (uint8_t* p = base; p != cur; p += kElementStride) {
            ext_00559680(p);
        }
        throw;
    }
    (void)ctx;
    (void)&ext_006A6DD2;
}
} // namespace lift_0057A280

// [0x00579FA0] sub_00579FA0 (155 bytes)
namespace lift_00579FA0 {
// Known callee 0x00557820: copyRecordVector_00557820
extern void* ext_00557820(void* self, const void* other); // copyRecordVector_00557820
// Known callee 0x00559680: destroyAndResetRange_00559680
extern void ext_00559680(void* self, void* elem); // destroyAndResetRange_00559680
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name copyConstructRecordVectorRange
// @summary Copy-constructs 0x14-byte elements (uint32_t + 0x10-byte record vector) from [src, src_end) into dst, advancing both; on exception destroys already-constructed elements and rethrows. Returns the one-past-last dst cursor.
// @field RecordElem +0x00 uint32_t field_0x00
// @field RecordElem +0x04 uint8_t field_0x04 (0x10-byte vector sub-object, copy-constructed via ext_00557820)
uint8_t* fn_00579FA0(uint8_t* src, uint8_t* src_end, uint8_t* dst, void* ctx) {
    uint8_t* const dst_begin = dst;
    uint8_t* cursor = dst;

    try {
        while (src != src_end) {
            if (cursor != nullptr) {
                *reinterpret_cast<uint32_t*>(cursor) = *reinterpret_cast<uint32_t*>(src);
                ext_00557820(cursor + 0x04, src + 0x04);
            }
            src += 0x14;
            cursor += 0x14;
        }
    } catch (...) {
        for (uint8_t* p = dst_begin; p != cursor; p += 0x14) {
            ext_00559680(ctx, p);
        }
        ext_006A6DD2();
        throw;
    }

    return cursor;
}
} // namespace lift_00579FA0

// [0x0057E960]
namespace lift_0057E960 {
extern void ext_0057E740(void* begin, uint32_t count, void* arg); // ConstructThenDestroyRange_0057E740

// @name UninitializedFillN_0x38
// @class Vector_56B
// @summary Fills `count` 0x38-byte elements at `base` from `src` and returns the end pointer.
void* fn_0057E960(void* base, uint32_t count, void* src) {
    ext_0057E740(base, count, src);
    return static_cast<uint8_t*>(base) + count * 0x38u;
}
} // namespace lift_0057E960

// [0x0057DF40] sub_0057DF40 (99 bytes)
namespace lift_0057DF40 {
extern uint32_t ext_0057DBB0(uint32_t first, uint32_t last, uint32_t d_last, uint32_t d_last2, uint32_t tag1, uint32_t tag2); // copyBackwardFloat3AndString

// @name copyBackwardStruct1CResultIter
// @class Acclaim2MotionIO
// @summary Runs ext_0057DBB0 over [first, last) into d_last and returns d_last minus the element count (in 0x1C-byte units).
uint32_t fn_0057DF40(uint32_t first, uint32_t last, uint32_t d_last) {
    ext_0057DBB0(first, last, d_last, d_last, 0, 0);

    // Element count = (last - first) / sizeof(0x1C struct), signed division.
    const int32_t diff = static_cast<int32_t>(last - first);
    const int32_t count = diff / 28;
    return d_last - static_cast<uint32_t>(count * 28);
}
} // namespace lift_0057DF40

// [0x005702F0] sub_005702F0 (93 bytes)
namespace lift_005702F0 {
// @name CDLCharacterIO::~Unknown_005702F0
// @class CDLCharacterIO
// @summary Destructor that resets two vtable pointers, destroys an embedded std::string at +0x46C, and calls base destructor ext_00558920.
// @field Unknown +0x00 uint32_t vtable_0
// @field Unknown +0x04 uint32_t vtable_1
// @field Unknown +0x46C std::string field_0x46C


extern void __fastcall ext_00558920(void* self); // ~Unknown_00558920
extern char mem_00957AC4[];
extern char mem_00957AB8[];
extern char mem_00924FF4[];

extern void __fastcall fn_005702F0(void* self) {
    char* esi = static_cast<char*>(self);
    *reinterpret_cast<uint32_t*>(esi + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00957AC4));
    *reinterpret_cast<uint32_t*>(esi + 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00957AB8));
    auto string_dtor = reinterpret_cast<void(__fastcall*)(void*)>(
        *reinterpret_cast<uintptr_t*>(mem_00924FF4));
    string_dtor(esi + 0x46C);
    ext_00558920(esi);
}
} // namespace lift_005702F0

// [0x005797D0]
namespace lift_005797D0 {
// @name ~Unknown_005797D0
// @summary Destructor that resets vtable pointers, clears and frees a red-black tree, destroys an embedded string, and calls base destructor.
// @field Unknown +0x00 uint32_t vftable_0x00
// @field Unknown +0x04 uint32_t vftable_0x04
// @field Unknown +0x46c uint8_t nameString
// @field Unknown +0x48c uint32_t vftable_0x48c
// @field Unknown +0x490 uint8_t tree
// @field Unknown +0x494 void* treeHead
// @field Unknown +0x498 uint32_t treeSize


struct TreeIter {
    void* cont;
    void* node;
};

extern void (__thiscall *mem_00924FF4)(void* self);
TreeIter* __thiscall ext_005AEC70(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
void __cdecl ext_006A5C5C(void* ptr);
void __fastcall ext_00558920(void* self);

extern void __fastcall fn_005797D0(void* self) {
    lift_field<uint32_t>(self, 0x0) = 0x957dac;
    lift_field<uint32_t>(self, 0x4) = 0x957da0;

    void* tree = static_cast<uint8_t*>(self) + 0x490;
    lift_field<uint32_t>(self, 0x48c) = 0x9577c0;

    void* head = lift_field<void*>(tree, 0x4);
    void* firstNode = *static_cast<void**>(head);
    TreeIter ret{};
    ext_005AEC70(tree, &ret, tree, firstNode, tree, head);

    ext_006A5C5C(lift_field<void*>(tree, 0x4));
    lift_field<void*>(tree, 0x4) = nullptr;
    lift_field<uint32_t>(tree, 0x8) = 0;

    mem_00924FF4(static_cast<uint8_t*>(self) + 0x46c);

    ext_00558920(self);
}
} // namespace lift_005797D0

// [0x00570230] sub_00570230 (181 bytes)
namespace lift_00570230 {
extern void* ext_004F15A0(void* self, void* out, void* firstContainer, void* firstNode, void* lastContainer, void* lastNode); // TreeMap::eraseRange
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_00558920(void* self); // ~Unknown_00558920

// @name BVHIO::~Unknown_00570230
// @class BVHIO
// @summary Destructor that resets vtables, erases and frees the tree at +0x480, frees the buffer at +0x470, and calls base cleanup ext_00558920.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x470 void* field_0x470
// @field Unknown +0x474 uint32_t field_0x474
// @field Unknown +0x478 uint32_t field_0x478
// @field Unknown +0x47C uint32_t field_0x47C
// @field Unknown +0x484 void* field_0x484
// @field Unknown +0x488 uint32_t field_0x488
void fn_00570230(void* self) {
    // SEH frame push/pop (fs:[0] unwind state) is not modeled; exception path omitted.
    lift_field<uint32_t>(self, 0x00) = 0x009579CCu;
    lift_field<uint32_t>(self, 0x04) = 0x009579C0u;

    uint8_t* tree = static_cast<uint8_t*>(self) + 0x480;
    lift_field<uint32_t>(self, 0x47C) = 0x009577C8u;

    {
        uint32_t ret[4] = {};
        void* head = lift_field<void*>(tree, 0x04);
        void* first = *static_cast<void**>(head);
        ext_004F15A0(tree, ret, tree, first, tree, head);
        ext_006A5C5C(lift_field<void*>(tree, 0x04));
        lift_field<void*>(tree, 0x04) = nullptr;
        lift_field<uint32_t>(tree, 0x08) = 0;
    }

    void* buf = lift_field<void*>(self, 0x470);
    if (buf != nullptr) {
        ext_006A5C5C(buf);
    }
    lift_field<void*>(self, 0x470) = nullptr;
    lift_field<uint32_t>(self, 0x474) = 0;
    lift_field<uint32_t>(self, 0x478) = 0;

    ext_00558920(self);
}
} // namespace lift_00570230

// [0x00574B10] sub_00574B10 (263 bytes)
namespace lift_00574B10 {
extern int mem_00925098;
extern int mem_00925120;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern const char mem_0092AB78[]; // " "

using StringFindFirstOfFn = unsigned int(__thiscall*)(const void* self, const char* ptr, unsigned int off);
using StringSubstrFn      = void*(__thiscall*)(const void* self, void* out, unsigned int off, unsigned int count);
using StringAssignFn      = void*(__thiscall*)(void* self, const void* src);
using StringDtorFn        = void(__thiscall*)(void* self);

// @name SplitDelimited3_00574B10
// @class Container
// @summary Splits a delimited string into three substrings using mem_0092AB78 as delimiter set.
void __stdcall fn_00574B10(void* src_val, void* out1, void* out2, void* out3) {
    // Note: in the original __stdcall ABI, src_val is a 0x1C-byte std::string passed by value;
    // here we take a pointer to it or treat src_val as its address, and destroy it at the end.
    auto find_first_of = *reinterpret_cast<StringFindFirstOfFn*>(&mem_00925098);
    auto substr        = *reinterpret_cast<StringSubstrFn*>(&mem_00925120);
    auto assign        = *reinterpret_cast<StringAssignFn*>(&mem_00924FDC);
    auto dtor          = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

    alignas(8) unsigned char tmp[0x1C];

    unsigned int pos1 = find_first_of(src_val, mem_0092AB78, 0);
    substr(src_val, tmp, 0, pos1);
    assign(out1, tmp);
    dtor(tmp);

    unsigned int start2 = pos1 + 1;
    unsigned int pos2   = find_first_of(src_val, mem_0092AB78, start2);
    unsigned int len2   = pos2 - start2;
    substr(src_val, tmp, start2, len2);
    assign(out2, tmp);
    dtor(tmp);

    unsigned int src_len = *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(src_val) + 0x14);
    unsigned int start3  = start2 + len2 + 1;
    unsigned int len3    = src_len - start3;
    substr(src_val, tmp, start3, len3);
    assign(out3, tmp);
    dtor(tmp);

    dtor(src_val);
}
} // namespace lift_00574B10

// [0x00570460]
namespace lift_00570460 {
// @name readTransformMatrix3x4
// @class AcclaimImporter
// @summary Reads a 4x3/4x4 transform matrix from an istream (skipping a string token per row) and scales its translation vector by unit mode.
// @field Self +0x5C void* unitConverter
// @field Self +0x46C void* scratchString

extern float* __thiscall ext_00554EB0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitModeInv_00554EB0

using istream_read_float_fn = void* (__thiscall*)(void* istream, float* val);
using istream_read_string_fn = void* (__cdecl*)(void* istream, void* str);

extern istream_read_float_fn mem_009250F0;
extern istream_read_string_fn mem_009250EC;

extern void __thiscall fn_00570460(void* self, float* mat, void* istream) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* scratch_str = base + 0x46C;

    for (int row = 0; row < 4; ++row) {
        float* r = mat + row * 4;
        mem_009250F0(istream, &r[0]);
        mem_009250F0(istream, &r[1]);
        mem_009250F0(istream, &r[2]);
        mem_009250EC(istream, scratch_str);
    }

    float* pos = mat + 12; // +0x30
    float tmp[3];
    float* scaled = ext_00554EB0(base + 0x5C, tmp, pos[0], pos[1], pos[2]);
    pos[0] = scaled[0];
    pos[1] = scaled[1];
    pos[2] = scaled[2];
}
} // namespace lift_00570460

// [0x005705E0] sub_005705E0 (277 bytes)
namespace lift_005705E0 {
// Known callee 0x00696A90: readUntilTerminator (Loop: read word from istream, skip rest of line, stop when word == *term; false on stream failure.)
extern bool ext_00696A90(std::istream& in, const std::string& term); // readUntilTerminator

// "segment" literal in .rdata
extern int mem_009594A0; // "segment"
extern int mem_00924FE4;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern int mem_009250C4;
extern int mem_009250CC;
extern int mem_009250DC;

// @name ReadSegmentCount
// @class CDLCharacterIO
// @summary Opens file at path and counts "segment" terminated blocks via readUntilTerminator; 0 if open fails or first read fails.
uint32_t fn_005705E0(const std::string& path) {
    // MSVCP80 CRT import slots from the original asm (metadata only, not real accesses).
    (void)&mem_00924FE4;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_009250C4;
    (void)&mem_009250CC;
    (void)&mem_009250DC;

    uint32_t count = 0;
    std::ifstream in(path.c_str(), std::ios::in);
    if (!in) {
        return 0;
    }

    const std::string term(reinterpret_cast<const char*>(&mem_009594A0));
    bool ok = ext_00696A90(in, term);
    if (ok) {
        do {
            ++count;
            ok = ext_00696A90(in, term);
        } while (ok);
    }
    return count;
}
} // namespace lift_005705E0

// [0x0057AD10] sub_0057AD10 (282 bytes)
namespace lift_0057AD10 {
extern uint32_t mem_00924FF4;

extern void ext_006A6D5C(void* p, uint32_t a, uint32_t b, uint32_t c);
extern void ext_00559840(void* begin, void* end, void* vec, void* owner); // destroyEntryRange_00559840
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_005566D0(void* begin, void* end, void* vec, void* owner); // destroyStringArray_005566D0
extern void ext_004026E0(void* self); // std_vector_string_Tidy
extern void ext_00558920(void* self); // ~Unknown_00558920

// @name VIO::~Unknown_0057AD10
// @class VIO
// @summary Resets vtables, initializes two sub-vectors, destroys entry ranges, string arrays and sub-objects in order, then runs base destructor.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x46C uint8_t str_0x46C
// @field Unknown +0x48C uint8_t subobj_0x48C
// @field Unknown +0x6A0 uint8_t vec_0x6A0
// @field Unknown +0x6A4 void* buf_0x6A4
// @field Unknown +0x6A8 void* end_0x6A8
// @field Unknown +0x6AC void* cap_0x6AC
// @field Unknown +0x6B4 uint8_t vec_0x6B4
// @field Unknown +0x6B8 void* buf_0x6B8
// @field Unknown +0x6BC void* end_0x6BC
// @field Unknown +0x6C0 void* cap_0x6C0
// @field Unknown +0x6C4 uint8_t subobj_0x6C4
// @field Unknown +0x6E4 uint8_t subobj_0x6E4
void fn_0057AD10(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x00957F9Cu;
    lift_field<uint32_t>(base, 0x04) = 0x00957F90u;

    ext_006A6D5C(base + 0x6E4, 0x10u, 0x02u, 0x00556610u);
    ext_006A6D5C(base + 0x6C4, 0x10u, 0x02u, 0x00556610u);

    // First sub-vector at +0x6B4: destroy entry range then release buffer.
    uint8_t* const vec6B4 = base + 0x6B4;
    void* const buf6B8 = lift_field<void*>(vec6B4, 0x04);
    if (buf6B8 != nullptr) {
        ext_00559840(buf6B8, lift_field<void*>(vec6B4, 0x08), vec6B4, base);
        ext_006A5C5C(lift_field<void*>(vec6B4, 0x04));
    }
    lift_field<void*>(vec6B4, 0x04) = nullptr;
    lift_field<void*>(vec6B4, 0x08) = nullptr;
    lift_field<void*>(vec6B4, 0x0C) = nullptr;

    // Second sub-vector at +0x6A0: destroy string array then release buffer.
    uint8_t* const vec6A0 = base + 0x6A0;
    void* const buf6A4 = lift_field<void*>(vec6A0, 0x04);
    if (buf6A4 != nullptr) {
        ext_005566D0(buf6A4, lift_field<void*>(vec6A0, 0x08), vec6A0, base);
        ext_006A5C5C(lift_field<void*>(vec6A0, 0x04));
    }
    lift_field<void*>(vec6A0, 0x04) = nullptr;
    lift_field<void*>(vec6A0, 0x08) = nullptr;
    lift_field<void*>(vec6A0, 0x0C) = nullptr;

    ext_004026E0(base + 0x48C);

    // std::string destructor via IAT slot.
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(base + 0x46C);

    ext_00558920(base);
}
} // namespace lift_0057AD10

// [0x00573390] sub_00573390 (63 bytes)
namespace lift_00573390 {
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30 (Copy-assigns a u32 vector from another (src): self-assign is a no-op, empty source clears self, and otherwise reuses/reallocates storage and copies the elements. Returns self.)
extern void* ext_004AFF30(void* self, const void* src); // Vector::assignFrom_004AFF30

// @name RangeAssignVectors_00573390
// @summary For each Vector in [first, last) (16-byte stride), assigns it from the matching src entry at (src + offset); the src index restarts every 3 entries (48-byte group).
void fn_00573390(void* first, void* last, const void* src) {
    if (first == last) {
        return;
    }

    // Byte delta from the current destination entry to its matching source entry.
    uintptr_t delta = reinterpret_cast<uintptr_t>(src) - reinterpret_cast<uintptr_t>(first);
    uintptr_t cur = reinterpret_cast<uintptr_t>(first);
    const uintptr_t end = reinterpret_cast<uintptr_t>(last);

    do {
        for (int i = 0; i < 3; ++i) {
            ext_004AFF30(reinterpret_cast<void*>(cur), reinterpret_cast<const void*>(delta + cur));
            cur += 0x10;
        }
        delta -= 0x30;
    } while (cur != end);
}
} // namespace lift_00573390

// [0x005779A0]
namespace lift_005779A0 {
// Known callee 0x00577500 (sub_00577500): tree search with insert-on-miss; writes pair<iterator,bool> to out (thiscall, two stack args).
extern void ext_00577500(void* self, void* out, const void* key); // std::_Tree::findOrInsertStringKey
// Known callee 0x00575E30 (sub_00575E30): one-time guarded initializer; returns &mem_00B3CDDC.
extern void* ext_00575E30(const void* name); // FloatBindingOwner::getInstance
// Known callee 0x004142E0 (sub_004142E0): constructs the exception object (thiscall, one stack arg).
extern void* ext_004142E0(void* self, const void* arg1); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: IAT thunk forwarding to MSVCR80!_CxxThrowException.
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134; // "P{b"
// _ThrowInfo passed to _CxxThrowException (duplicate-binding error).
extern int mem_009D1278;
// IAT slots for std::string copy-ctor / dtor; replaced by RAII std::string (referenced for metadata only).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name FloatBindingOwner::insertUniqueFloatBinding
// @class FloatBindingOwner
// @summary Inserts a std::string-keyed binding into the tree at +0x04; throws if the key already exists, otherwise returns pair word1 + 0x28.
// @field Unknown +0x04 std::map<std::string,float> field_0x04
void* fn_005779A0(void* self, const std::string* name, const void* value) {
    // pair<iterator,bool> result: word0 = iterator node, word1 = second, byte8 = bool success.
    unsigned char ret[16] = {};
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;
    {
        std::string key(*name);
        ext_00577500(static_cast<unsigned char*>(self) + 4, ret, &key);
    }
    // Value is read (dead store in the original asm); kept so the same memory access happens.
    (void)*static_cast<const volatile float*>(value);

    if (lift_field<uint8_t>(ret, 8) == 0) {
        // Key already present: build the exception object and throw.
        alignas(8) unsigned char exc[0x20] = {};
        ext_004142E0(exc, ext_00575E30(name));
        ext_006A6DD2(exc, &mem_009D1278);
    }

    const uint32_t iterWord = lift_field<uint32_t>(ret, 0);
    const uint32_t second = lift_field<uint32_t>(ret, 4);
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(iterWord));
    if (iterWord == 0 || second == lift_field<uint32_t>(node, 4)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(second) + 0x28);
}
} // namespace lift_005779A0

// [0x00572B90] sub_00572B90 (227 bytes)
namespace lift_00572B90 {
// Known callee 0x00572590: Vec3Vector::Vec3Vector (Copy constructor for a std::vector of 12-byte (3 x float) elements.)
extern void* __thiscall ext_00572590(void* self, const void* other); // Vec3Vector::Vec3Vector
// Known callee 0x00572A90: StringKeyTree::insertUniqueByLowerBound (Finds the insertion point for a string key in the tree; returns {iterator, inserted}, inserting a new node when the key is absent.)
// Stack args are (ret, val); returns through ret.
extern void* __thiscall ext_00572A90(void* self, void* ret, const void* val); // StringKeyTree::insertUniqueByLowerBound
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00571E20: OnceInitStatic_00B3C15C (One-time guarded initializer; the asm pushes one argument before the call.)
extern void* __stdcall ext_00571E20(const void* arg); // OnceInitStatic_00B3C15C
// Known callee 0x004142E0: Unknown::ConstructPrefixedExceptionMessage_004142E0 (Builds an exception-style object at self from arg1.)
extern void* __thiscall ext_004142E0(void* self, const void* arg1); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void __cdecl ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern uint32_t mem_00925134; // "P{b"
// MSVCP80 basic_string copy-ctor / dtor IAT slots; replaced by std::string below, referenced only for metadata.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

// Guest-layout result of StringKeyTree::insertUniqueByLowerBound (the ret pointer).
struct InsertResult {
    uint32_t head;    // +0x00 map header
    uint32_t node;    // +0x04 inserted/found node
    uint8_t inserted; // +0x08 nonzero when the key was newly inserted
};

// @name CSMMotionIO::insertRangeKeyedEntry_00572B90
// @class CSMMotionIO
// @summary Copies the string key, inserts it into the tree at this+0x04 (throws on duplicate), validates the resulting node, and returns a pointer to its value slot at node+0x28.
// @field Unknown +0x04 uint8_t field_0x04
void* fn_00572B90(void* self, const std::string& key, const void* range) {
    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    (void)&mem_00924FE0; // string copy-ctor slot (std::string below)
    (void)&mem_00924FF4; // string dtor slot (std::string below)

    uint32_t vec[3] = {0, 0, 0};
    InsertResult r{};
    {
        std::string name(key);
        ext_00572590(vec, range);
        ext_00572A90(&lift_field<uint8_t>(self, 0x4), &r, &name);
    }

    if (vec[0] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vec[0])));
    }

    if (r.inserted == 0) {
        // Duplicate key: build an exception object and throw.
        void* init = ext_00571E20(&key);
        uint8_t exc[0x10] = {};
        ext_004142E0(exc, init);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    }

    if (r.head == 0) {
        invalid_parameter();
    }
    void* head = reinterpret_cast<void*>(static_cast<uintptr_t>(r.head));
    if (r.node == lift_field<uint32_t>(head, 0x4)) {
        invalid_parameter();
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(r.node + 0x28));
}
} // namespace lift_00572B90

// [0x0057E170] sub_0057E170 (323 bytes)
namespace lift_0057E170 {
// Known callee 0x0057DCE0: std_vector_0x3C::push_back (Appends a copy of the 0x3C-byte element at src: copy-constructs in place when spare capacity exists, otherwise calls the reallocating insert helper ext_0057D9C0.)
void __thiscall ext_0057DCE0(void* self, const void* src);

// MSVCR80!_invalid_parameter_noinfo, reached through IAT slot 0x00925134. Called when a range check fails.
extern uint32_t mem_00925134; // "P{b"
// MSVCP80 operator==(const std::string&, const std::string&), reached through IAT slot 0x00924FC4. Returns bool.
extern uint32_t mem_00924FC4;
// MSVCP80 basic_string<char>::basic_string(), reached through IAT slot 0x00924FE8. Default constructor (thiscall).
extern uint32_t mem_00924FE8;
// MSVCP80 basic_string<char>::operator=(const basic_string&), reached through IAT slot 0x00924FDC (thiscall).
extern uint32_t mem_00924FDC;
// MSVCP80 basic_string<char>::operator=(const char*), reached through IAT slot 0x00924FD4 (thiscall).
extern uint32_t mem_00924FD4;
// MSVCP80 basic_string<char>::~basic_string(), reached through IAT slot 0x00924FF4 (thiscall).
extern uint32_t mem_00924FF4;

// @name std_vector_0x3C::findOrAppendByName
// @class std_vector_0x3C
// @summary Linear search of the 0x3C-byte element vector for an element whose std::string at +0x04 equals key; returns it. If absent, appends {flag=false, name=key, extra=""} and returns the new last element.
// @field std_vector_0x3C +0x04 uint8_t* begin
// @field std_vector_0x3C +0x08 uint8_t* end
// @field std_element_0x3C +0x00 bool flag
// @field std_element_0x3C +0x04 std::string name
// @field std_element_0x3C +0x20 std::string extra
void* __stdcall fn_0057E170(void* vec, const void* key) {
    using InvalidFn = void(__cdecl*)();
    using EqFn = bool(__cdecl*)(const void* lhs, const void* rhs);
    using CtorFn = void(__thiscall*)(void* self);
    using AssignStrFn = void*(__thiscall*)(void* self, const void* rhs);
    using AssignCStrFn = void*(__thiscall*)(void* self, const char* rhs);
    using DtorFn = void(__thiscall*)(void* self);

    auto invalid = reinterpret_cast<InvalidFn>(static_cast<uintptr_t>(mem_00925134));
    auto strEq = reinterpret_cast<EqFn>(static_cast<uintptr_t>(mem_00924FC4));
    auto strCtor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    auto strAssign = reinterpret_cast<AssignStrFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto strAssignC = reinterpret_cast<AssignCStrFn>(static_cast<uintptr_t>(mem_00924FD4));
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // Range sanity check: begin must not be past end.
    if (lift_field<uint8_t*>(vec, 0x04) > lift_field<uint8_t*>(vec, 0x08)) {
        invalid();
    }

    // Linear search over elements; the element's name string lives at +0x04.
    uint8_t* cur = lift_field<uint8_t*>(vec, 0x04);
    for (;;) {
        uint8_t* const end = lift_field<uint8_t*>(vec, 0x08);
        if (cur == end) {
            break;
        }
        if (!(cur < end)) {
            invalid();
        }
        if (strEq(cur + 0x04, key)) {
            return cur;
        }
        cur += 0x3C;
    }

    // Not found: build a temporary element {flag=false, name=key, extra=""} and append it.
    alignas(8) uint8_t tmp[0x3C] = {};
    uint8_t* const tmpName = tmp + 0x04;
    uint8_t* const tmpExtra = tmp + 0x20;

    strCtor(tmpName);
    strCtor(tmpExtra);
    strAssign(tmpName, key);
    strAssignC(tmpExtra, ""); // original literal at .rdata 0x0092A0D0; assumed to be the empty string
    tmp[0x00] = 0;            // flag = false

    ext_0057DCE0(vec, tmp);

    strDtor(tmpExtra);
    strDtor(tmpName);

    // Return the newly appended element (the new last one), range-checked against the vector bounds.
    uint8_t* const newEnd = lift_field<uint8_t*>(vec, 0x08);
    if (lift_field<uint8_t*>(vec, 0x04) > newEnd) {
        invalid();
    }
    uint8_t* const last = newEnd - 0x3C;
    if (last > newEnd || last < lift_field<uint8_t*>(vec, 0x04)) {
        invalid();
    }
    return last;
}
} // namespace lift_0057E170

// [0x00578740] sub_00578740 (393 bytes)
namespace lift_00578740 {
extern void ext_00578080(void* self); // Vector::clear
extern uint32_t ext_00575F50(uint32_t src_begin, uint32_t src_end, uint32_t dst,
                             uint32_t a4, uint32_t a5, uint32_t a6);
extern void ext_00556740(uint32_t begin, uint32_t end, void* self, uint32_t a4); // destroyStructArray_00556740
extern int32_t ext_00553F70(const void* self); // ScaledRangeDivide160
extern uint32_t ext_00576290(uint32_t first, uint32_t last, uint32_t dest); // RecordVector160::copyStringRange
extern uint32_t ext_00578020(void* self, uint32_t first, uint32_t last, uint32_t out); // RecordVector160::DWORD_RangeCopy_thiscall
extern void ext_005572D0(void* self, uint32_t first, uint32_t last); // RecordVector160::DestroyRangeForward
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
extern bool ext_00555630(void* self, uint32_t count); // RecordVector160::reserveElements160_00555630

static inline int32_t record_count160(uint32_t begin, uint32_t end) {
    return static_cast<int32_t>(end - begin) / 160;
}

// @name RecordVector160::assignFrom
// @class RecordVector160
// @summary Copy-assigns *this from src (160-byte records), reusing or reallocating storage as needed; returns this.
// @field RecordVector160 +0x04 uint32_t begin
// @field RecordVector160 +0x08 uint32_t end
// @field RecordVector160 +0x0C uint32_t cap_end
void* fn_00578740(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    const uint32_t src_begin = lift_field<uint32_t>(src, 0x04);
    if (src_begin == 0) {
        ext_00578080(self);
        return self;
    }

    const uint32_t src_end = lift_field<uint32_t>(src, 0x08);
    const int32_t src_count = record_count160(src_begin, src_end);
    if (src_count == 0) {
        ext_00578080(self);
        return self;
    }

    const uint32_t dst_begin = lift_field<uint32_t>(self, 0x04);
    const int32_t dst_count =
        (dst_begin != 0) ? record_count160(dst_begin, lift_field<uint32_t>(self, 0x08)) : 0;

    if (static_cast<uint32_t>(src_count) <= static_cast<uint32_t>(dst_count)) {
        const uint32_t r = ext_00575F50(src_begin, src_end, dst_begin, 0, 0, 0);
        ext_00556740(r, lift_field<uint32_t>(self, 0x08), self, 0);

        const uint32_t sb = lift_field<uint32_t>(src, 0x04);
        const int32_t count =
            (sb != 0) ? record_count160(sb, lift_field<uint32_t>(src, 0x08)) : 0;
        lift_field<uint32_t>(self, 0x08) =
            lift_field<uint32_t>(self, 0x04) + static_cast<uint32_t>(count * 160);
        return self;
    }

    const int32_t cap_count =
        (dst_begin != 0) ? record_count160(dst_begin, lift_field<uint32_t>(self, 0x0C)) : 0;

    if (static_cast<uint32_t>(src_count) <= static_cast<uint32_t>(cap_count)) {
        const int32_t cur_count = ext_00553F70(self);
        const uint32_t sb = lift_field<uint32_t>(src, 0x04);
        const uint32_t split = sb + static_cast<uint32_t>(cur_count * 160);
        ext_00576290(sb, split, dst_begin);
        const uint32_t new_end =
            ext_00578020(self, split, lift_field<uint32_t>(src, 0x08),
                         lift_field<uint32_t>(self, 0x08));
        lift_field<uint32_t>(self, 0x08) = new_end;
        return self;
    }

    if (dst_begin != 0) {
        ext_005572D0(self, dst_begin, lift_field<uint32_t>(self, 0x08));
        ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    }

    const int32_t req_count = ext_00553F70(src);
    if (ext_00555630(self, static_cast<uint32_t>(req_count))) {
        const uint32_t new_end =
            ext_00578020(self, lift_field<uint32_t>(src, 0x04),
                         lift_field<uint32_t>(src, 0x08),
                         lift_field<uint32_t>(self, 0x04));
        lift_field<uint32_t>(self, 0x08) = new_end;
    }

    return self;
}
} // namespace lift_00578740

// [0x00573740]
namespace lift_00573740 {
// @name SplitPath_00573740
// @class ObjLoader
// @summary Splits a '/' delimited string into a vector of 28-byte strings and returns the element count.
// @field PathVector +0x04 void* begin
// @field PathVector +0x08 void* end

extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern uint32_t mem_00924E44;
extern uint32_t mem_00924EA8;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009250A8;
extern uint32_t mem_009250AC;
extern uint32_t mem_009250B0;
extern uint32_t mem_00925134; // "P{b"

int32_t __stdcall fn_00573740(const std::string* src, void* dst_vec) {
    (void)mem_00924E44;
    (void)mem_00924EA8;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_009250A8;
    (void)mem_009250AC;
    (void)mem_009250B0;
    (void)mem_00925134;
    std::string current;
    for (char ch : *src) {
        if (ch == '/') {
            ext_0040ECB0(dst_vec, &current);
            current.clear();
        } else {
            current.push_back(ch);
        }
    }
    ext_0040ECB0(dst_vec, &current);

    uint8_t* begin = lift_field<uint8_t*>(dst_vec, 0x04);
    if (!begin) {
        return 0;
    }
    uint8_t* end = lift_field<uint8_t*>(dst_vec, 0x08);
    return static_cast<int32_t>((end - begin) / 28);
}
} // namespace lift_00573740

// [0x0057DA80]
namespace lift_0057DA80 {
extern void* (__thiscall* ext_00406940)(void* self, const void* other);

// @name CopyFloatStringVectorRange
// @summary Copy-assigns a range of 0x14-byte (float + StringVector) elements [first, last) into dest, returning dest past the last copied element.
// @field FloatStringVectorPair +0x00 float field_0x00
// @field FloatStringVectorPair +0x04 StringVector field_0x04
uint8_t* fn_0057DA80(const uint8_t* first, const uint8_t* last, uint8_t* dest) {
    if (first == last) {
        return dest;
    }
    do {
        *reinterpret_cast<float*>(dest) = *reinterpret_cast<const float*>(first);
        ext_00406940(dest + 0x04, first + 0x04);
        first += 0x14;
        dest += 0x14;
    } while (first != last);
    return dest;
}
} // namespace lift_0057DA80

// [0x0057DB70]
namespace lift_0057DB70 {
extern void* __thiscall ext_00406940(void* self, const void* other); // StringVector::assign_00406940

// @name CopyBackwardFloatStringVecRange
// @summary Copy-backward over 0x14-byte (float, StringVector) records from [first, last) into destination ending at d_last.
// @field FloatStringVecPair +0x00 float field_0x00
// @field FloatStringVecPair +0x04 StringVector field_0x04
void* sub_0057DB70(void* first, void* last, void* d_last)
{
    constexpr uintptr_t kRecordSize = 0x14;
    constexpr uintptr_t kVecOffset  = 0x04;

    uint8_t* src = (uint8_t*)last;
    uint8_t* dst = (uint8_t*)d_last;

    if (first == last)
        return d_last;

    do {
        src -= kRecordSize;
        dst -= kRecordSize;
        *(float*)dst = *(const float*)src;
        ext_00406940(dst + kVecOffset, src + kVecOffset);
    } while (src != (uint8_t*)first);

    return dst;
}
} // namespace lift_0057DB70

// [0x0057DB10] sub_0057DB10 (83 bytes)
namespace lift_0057DB10 {
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src);
extern void* (__thiscall* ext_00406940)(void* self, const void* other);

// @name CopyVec3StringVecRange
// @summary Copy-assigns a range of 0x38-byte elements (3 floats, std::string, StringVector) [first, last) into dest and returns dest past the last element.
// @field Elem +0x00 float field_0x00
// @field Elem +0x04 float field_0x04
// @field Elem +0x08 float field_0x08
// @field Elem +0x0C std::string field_0x0c
// @field Elem +0x28 StringVector field_0x28
uint8_t* fn_0057DB10(const uint8_t* first, const uint8_t* last, uint8_t* dest) {
    if (first == last) {
        return dest;
    }
    do {
        lift_field<float>(dest, 0x00) = lift_field<float>(first, 0x00);
        lift_field<float>(dest, 0x04) = lift_field<float>(first, 0x04);
        lift_field<float>(dest, 0x08) = lift_field<float>(first, 0x08);
        mem_00924FDC(dest + 0x0C, first + 0x0C);
        ext_00406940(dest + 0x28, first + 0x28);
        first += 0x38;
        dest += 0x38;
    } while (first != last);
    return dest;
}
} // namespace lift_0057DB10

// [0x0057DAC0]
namespace lift_0057DAC0 {
extern void* (__thiscall* ext_00406940)(void* self, const void* other);

// @name CopyVec3StringVectorRange
// @summary Copy-assigns a range of 0x1c-byte (3 floats + StringVector) elements [first, last) into dest, returning dest past the last copied element.
// @field Vec3StringVector +0x00 float field_0x00
// @field Vec3StringVector +0x04 float field_0x04
// @field Vec3StringVector +0x08 float field_0x08
// @field Vec3StringVector +0x0c StringVector field_0x0c
uint8_t* fn_0057DAC0(const uint8_t* first, const uint8_t* last, uint8_t* dest) {
    if (first == last) {
        return dest;
    }
    do {
        *reinterpret_cast<float*>(dest) = *reinterpret_cast<const float*>(first);
        *reinterpret_cast<float*>(dest + 0x04) = *reinterpret_cast<const float*>(first + 0x04);
        *reinterpret_cast<float*>(dest + 0x08) = *reinterpret_cast<const float*>(first + 0x08);
        ext_00406940(dest + 0x0c, first + 0x0c);
        first += 0x1c;
        dest += 0x1c;
    } while (first != last);
    return dest;
}
} // namespace lift_0057DAC0

// [0x0057DC00]
namespace lift_0057DC00 {
extern uint32_t mem_00924FDC;
extern void* __thiscall ext_00406940(void* self, const void* other); // StringVector::assign_00406940

// @name CopyBackwardStringVectorRecordRange
// @summary Copy-backward over 0x38-byte records containing three floats, a std::string, and a StringVector; returns d_last when first == last, otherwise the new destination begin.
// @field Record +0x00 float field_0x00
// @field Record +0x04 float field_0x04
// @field Record +0x08 float field_0x08
// @field Record +0x0C std::string field_0x0C
// @field Record +0x28 StringVector field_0x28
void* sub_0057DC00(void* first, void* last, void* d_last)
{
    typedef void* (__thiscall *StrAssign_t)(void* self, const void* src);
    StrAssign_t assign = *(StrAssign_t*)&mem_00924FDC;

    constexpr uintptr_t kRecordSize = 0x38;

    if (first == last)
        return d_last;

    uint8_t* src = (uint8_t*)last;
    uint8_t* dst = (uint8_t*)d_last;

    do {
        src -= kRecordSize;
        dst -= kRecordSize;

        *(float*)(dst + 0x00) = *(const float*)(src + 0x00);
        *(float*)(dst + 0x04) = *(const float*)(src + 0x04);
        *(float*)(dst + 0x08) = *(const float*)(src + 0x08);
        assign(dst + 0x0C, src + 0x0C);
        ext_00406940(dst + 0x28, src + 0x28);
    } while (src != (uint8_t*)first);

    return dst;
}
} // namespace lift_0057DC00

// [0x00579080] sub_00579080 (58 bytes)
namespace lift_00579080 {
extern void* (__thiscall* ext_00578740)(void* self, const void* src);

namespace {

constexpr std::ptrdiff_t kRecordSize = 0x14;

} // namespace

// @name copyRecordRange_00579080
// @summary Copies each 0x14-byte record in [first,last) to dest (DWORD at +0, RecordVector160 at +4); returns dest past the last copied record.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 RecordVector160 field_0x04
void* fn_00579080(const void* first, const void* last, void* dest) {
    uint8_t* out = static_cast<uint8_t*>(dest);
    for (const uint8_t* in = static_cast<const uint8_t*>(first);
         in != static_cast<const uint8_t*>(last);
         in += kRecordSize, out += kRecordSize) {
        lift_field<uint32_t>(out, 0x00) = lift_field<uint32_t>(in, 0x00);
        ext_00578740(out + 0x04, in + 0x04);
    }
    return out;
}
} // namespace lift_00579080

// [0x005790C0] sub_005790C0 (59 bytes)
namespace lift_005790C0 {
extern void* __thiscall ext_00578740(void* self, void* src); // RecordVector160::assignFrom

// @name copyBackward20ByteRange_005790C0
// @summary Copy-backward over 0x14-byte elements: copies the leading DWORD of each element from [begin,end) to the range ending at dst, then calls ext_00578740 on the +4 sub-object; returns the new output cursor.
void* fn_005790C0(void* begin, void* end, void* dst) {
    auto first = static_cast<uint8_t*>(begin);
    auto last = static_cast<uint8_t*>(end);
    auto out = static_cast<uint8_t*>(dst);

    if (first == last) {
        return dst;
    }

    do {
        last -= 0x14;
        out -= 0x14;
        *reinterpret_cast<uint32_t*>(out) = *reinterpret_cast<const uint32_t*>(last);
        ext_00578740(out + 4, last + 4);
    } while (last != first);

    return out;
}
} // namespace lift_005790C0

// [0x00577060]
namespace lift_00577060 {
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch

extern std::string mem_00B3D27C;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FC4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

namespace {

struct CheckedVecIter {
    void* container;
    void* container2;
    uint32_t* cur;
};

using StringGetterFn = const std::string* (__thiscall*)(void* self, std::string* out);

static const std::string* call_string_getter_slot2(void* obj, std::string* out) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    StringGetterFn fn = reinterpret_cast<StringGetterFn>(vtbl[2]);
    return fn(obj, out);
}

} // namespace

// @name findNodeByName
// @class Node
// @summary Recursively searches a node and its filtered children at +0x24 for a node whose item name matches the target string.
// @field Node +0x24 uint32_t* children_begin
// @field Node +0x28 uint32_t* children_end
void* __thiscall fn_00577060(void* self, void* node, const std::string* targetName) {
    // Keep original import/data references for differential tests.
    (void)&mem_00924FF0;
    (void)&mem_00924FC4;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    uint32_t itemAddr = ext_0063EFE0(node, mem_00B3D27C.c_str());
    void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(itemAddr));

    std::string tempName;
    call_string_getter_slot2(item, &tempName);
    if (tempName == *targetName) {
        return node;
    }

    uint8_t* vec = reinterpret_cast<uint8_t*>(node) + 0x24;
    CheckedVecIter it{
        vec,
        vec,
        *reinterpret_cast<uint32_t**>(vec + 0x04),
    };
    ext_00427A60(&it);

    for (;;) {
        CheckedVecIter endIt{
            vec,
            vec,
            *reinterpret_cast<uint32_t**>(vec + 0x08),
        };
        ext_00427A60(&endIt);

        if (it.cur >= endIt.cur) {
            break;
        }

        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(*it.cur));
        void* found = fn_00577060(self, child, targetName);
        if (found != nullptr) {
            return found;
        }

        ++it.cur;
        ext_00427A60(&it);
    }

    return nullptr;
}
} // namespace lift_00577060

// [0x0057DD90] sub_0057DD90 (94 bytes)
namespace lift_0057DD90 {
// @name CopyVec3StringVectorRangeReturnEnd
// @summary Copies a range of 0x1c-byte (Vec3 + StringVector) elements via sub_0057DAC0, then returns dest advanced by count * 0x1c.


extern uint8_t* ext_0057DAC0(const uint8_t* first, const uint8_t* last, uint8_t* dest); // CopyVec3StringVectorRange

extern uint8_t* __cdecl fn_0057DD90(const uint8_t* first, const uint8_t* last, uint8_t* dest) {
    ext_0057DAC0(first, last, dest);

    const ptrdiff_t bytes = last - first;
    const ptrdiff_t count = bytes / 28;
    return dest + count * 28;
}
} // namespace lift_0057DD90

// [0x00577760] sub_00577760 (109 bytes)
namespace lift_00577760 {
extern void* ext_00577060(void* self, uint32_t arg0, const void* name); // findNodeByName
extern int mem_00924FE0; // std::string::basic_string(const std::string&)
extern int mem_00924FF4; // std::string::~basic_string()

// @name findNodeByOwnName
// @class Node
// @summary Copies this+0xAC into a temporary std::string and forwards (arg0, &tmp) to ext_00577060 (findNodeByName), then destroys the temporary and returns the result.
// @field Node +0xAC std::string field_0xAC

namespace {

using StrCtorCopy = void* (*)(void* self, const void* src);
using StrDtor     = void (*)(void* self);

inline void* iat_slot(const int* slot) {
    return *reinterpret_cast<void* const*>(slot);
}

} // namespace

// @ 0x00577760: __thiscall (self in ecx), 1 stack arg, callee-cleans (ret 4).
void* fn_00577760(void* self, uint32_t arg0) {
    alignas(8) uint8_t tmp[0x1C] = {};
    reinterpret_cast<StrCtorCopy>(iat_slot(&mem_00924FE0))(
        tmp, static_cast<const uint8_t*>(self) + 0xAC);

    void* result = ext_00577060(self, arg0, tmp);

    reinterpret_cast<StrDtor>(iat_slot(&mem_00924FF4))(tmp);
    return result;
}
} // namespace lift_00577760

// [0x0057D650] sub_0057D650 (415 bytes)
namespace lift_0057D650 {
extern void ext_0057CF80(void* self); // Vector::clear
extern void* ext_0057BEC0(const void* first, const void* last, void* dest); // CopyRecordRangeWrapper_0057BEC0
extern void ext_005567D0(void* first, void* last); // destroyStringRange
extern uint32_t ext_00554110(void* self); // getElementCount60
extern uint32_t ext_0057C010(uint32_t first, uint32_t last, uint32_t dest); // RecordVector::copyStringRange
extern void* ext_0057CF50(void* self, const void* first, const void* last, void* out); // RecordVector::DWORD_RangeCopy_thiscall
extern void ext_00557360(void* self, int edx_unused, void* first, void* last); // RecordVector::DestroyRangeForward
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern bool ext_00555680(void* self, uint32_t count); // ElementBuffer::allocate60

namespace {

constexpr std::ptrdiff_t kEntrySize = 0x3C;

int32_t spanCount(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return static_cast<int32_t>(last - first) / static_cast<int32_t>(kEntrySize);
}

} // namespace

// @name RecordVector::assign_0057D650
// @class RecordVector
// @summary Copy-assigns a 0x3C-byte record vector from other (self != other): clears on empty source, reuses or reallocates storage otherwise, and returns self.
// @field RecordVector +0x04 uint8_t* entriesBegin
// @field RecordVector +0x08 uint8_t* entriesEnd
// @field RecordVector +0x0C uint8_t* entriesCap
void* fn_0057D650(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(other, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(other, 0x08);
    const int32_t srcCountSigned = spanCount(srcBegin, srcEnd);
    if (srcBegin == nullptr || srcCountSigned == 0) {
        ext_0057CF80(self);
        return self;
    }
    const uint32_t srcCount = static_cast<uint32_t>(srcCountSigned);

    uint8_t*& dstBegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& dstEnd = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& dstCap = lift_field<uint8_t*>(self, 0x0C);

    const uint32_t dstSize = static_cast<uint32_t>(spanCount(dstBegin, dstEnd));
    if (srcCount <= dstSize) {
        void* const dest = ext_0057BEC0(srcBegin, srcEnd, dstBegin);
        ext_005567D0(dest, dstEnd);
        uint8_t* const curSrcBegin = lift_field<uint8_t*>(other, 0x04);
        const int32_t curCount = (curSrcBegin == nullptr) ? 0 : spanCount(curSrcBegin, lift_field<uint8_t*>(other, 0x08));
        dstEnd = dstBegin + static_cast<std::ptrdiff_t>(curCount) * kEntrySize;
        return self;
    }

    const uint32_t dstCapCount = static_cast<uint32_t>(spanCount(dstBegin, dstCap));
    if (srcCount <= dstCapCount) {
        const uint32_t n = ext_00554110(self);
        uint8_t* const mid = srcBegin + static_cast<std::ptrdiff_t>(n) * kEntrySize;
        ext_0057C010(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(srcBegin)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mid)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstBegin)));
        dstEnd = static_cast<uint8_t*>(ext_0057CF50(self, mid, srcEnd, dstEnd));
        return self;
    }

    if (dstBegin != nullptr) {
        ext_00557360(self, 0, dstBegin, dstEnd);
        ext_006A5C5C(dstBegin);
    }

    const uint32_t n = ext_00554110(other);
    if (ext_00555680(self, n)) {
        dstEnd = static_cast<uint8_t*>(
            ext_0057CF50(self, srcBegin, srcEnd, dstBegin));
    }
    return self;
}
} // namespace lift_0057D650

// [0x0057E020]
namespace lift_0057E020 {
// @name copyNamedRecordVectorRange
// @summary For each 0x2C-byte element in [begin, end), assigns its std::string at +0x00 via basic_string::operator= and its record vector at +0x1C via RecordVector::assign_0057D650 from src.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C RecordVector field_0x1C

extern uint32_t mem_00924FDC;
extern void* __thiscall ext_0057D650(void* self, const void* other); // RecordVector::assign_0057D650

using StringAssign_t = void(__thiscall*)(void* self, const void* rhs);

extern void __cdecl fn_0057E020(uint32_t begin, uint32_t end, uint32_t src) {
    if (begin == end) {
        return;
    }

    auto assign = reinterpret_cast<StringAssign_t>(static_cast<uintptr_t>(mem_00924FDC));
    uint32_t cur = begin;
    do {
        assign(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)),
               reinterpret_cast<const void*>(static_cast<uintptr_t>(src)));
        ext_0057D650(reinterpret_cast<void*>(static_cast<uintptr_t>(cur + 0x1C)),
                     reinterpret_cast<const void*>(static_cast<uintptr_t>(src + 0x1C)));
        cur += 0x2C;
    } while (cur != end);
}
} // namespace lift_0057E020

// [0x0057DC60]
namespace lift_0057DC60 {
extern uint32_t mem_00924FDC;
extern void* (__thiscall *ext_0057D650)(void* self, const void* other);

// @name CopyBackwardStringRecordVectorRange
// @summary Copy-backward over 0x2C-byte records containing a std::string at +0x00 and a RecordVector at +0x1C, returning d_last when first == last or the new destination begin otherwise.
// @field Record +0x00 std::string field_0x00
// @field Record +0x1C RecordVector field_0x1C
void* sub_0057DC60(void* first, void* last, void* d_last)
{
    typedef void* (__thiscall *StrAssign_t)(void* self, const void* src);
    StrAssign_t assign_str = *(StrAssign_t*)&mem_00924FDC;

    constexpr uintptr_t kRecordSize   = 0x2C;
    constexpr uintptr_t kVectorOffset = 0x1C;

    uint8_t* src = (uint8_t*)last;
    uint8_t* dst = (uint8_t*)d_last;

    if (first == last)
        return d_last;

    do {
        src -= kRecordSize;
        dst -= kRecordSize;
        assign_str(dst, src);
        ext_0057D650(dst + kVectorOffset, src + kVectorOffset);
    } while (src != (uint8_t*)first);

    return dst;
}
} // namespace lift_0057DC60

// [0x0057DCA0] sub_0057DCA0 (63 bytes)
namespace lift_0057DCA0 {
// MSVCP80 std::basic_string<char>::operator=(const basic_string&), reached via IAT slot 0x924FDC.
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src);
extern void* (__thiscall* ext_0057D650)(void* self, const void* other);

// @name CopyStringRecordVectorRange
// @summary Copy-assigns a range of 0x2C-byte (std::string + RecordVector) elements [first, last) into dest, returning dest past the last copied element.
// @field StringRecordPair +0x00 std::string field_0x00
// @field StringRecordPair +0x1C RecordVector field_0x1c
uint8_t* fn_0057DCA0(const uint8_t* first, const uint8_t* last, uint8_t* dest) {
    if (first == last) {
        return dest;
    }
    do {
        mem_00924FDC(dest, first);
        ext_0057D650(dest + 0x1C, first + 0x1C);
        first += 0x2C;
        dest += 0x2C;
    } while (first != last);
    return dest;
}
} // namespace lift_0057DCA0

// [0x00574F70]
namespace lift_00574F70 {
// @name setVectorComponentByName
// @class VIO
// @summary Parses two single-character keys from a string to set a float component (x/y/z) on one of four vec3 fields
// @field Obj +0x70 float[3] field_0x70
// @field Obj +0x7c float[3] field_0x7c
// @field Obj +0x88 float[3] field_0x88
// @field Obj +0x94 float[3] field_0x94

extern const char mem_0092b49c[]; // "<"
extern const char mem_0092f150[]; // "-"
extern const char mem_00959968[]; // "a"
extern const char mem_0092f1e4[]; // "A"
extern const char mem_00959964[]; // "t"
extern const char mem_0092f198[]; // "T"
extern const char mem_0092f188[]; // "X"
extern const char mem_0092f184[]; // "Y"
extern const char mem_0092f180[]; // "Z"

extern const uint32_t mem_00924fc0;
extern const uint32_t mem_00924ff4;
extern const uint32_t mem_00925098;
extern const uint32_t mem_00925120;

uint8_t __stdcall sub_00574F70(void* obj, const std::string* key, float value) {
    (void)mem_00924fc0;
    (void)mem_00924ff4;
    (void)mem_00925098;
    (void)mem_00925120;
    std::size_t pos1 = key->find_first_of(mem_0092b49c, 0) + 1;
    std::string sub1 = key->substr(pos1, 1);

    std::size_t pos2 = key->find_first_of(mem_0092f150, pos1) + 1;
    std::string sub2 = key->substr(pos2, 1);

    std::size_t offset = 0;
    if (sub1 == mem_00959968) {
        offset = 0x7c;
    } else if (sub1 == mem_0092f1e4) {
        offset = 0x94;
    } else if (sub1 == mem_00959964) {
        offset = 0x70;
    } else if (sub1 == mem_0092f198) {
        offset = 0x88;
    } else {
        return 1;
    }

    float* vec = reinterpret_cast<float*>(static_cast<uint8_t*>(obj) + offset);
    if (sub2 == mem_0092f188) {
        vec[0] = value;
    } else if (sub2 == mem_0092f184) {
        vec[1] = value;
    } else if (sub2 == mem_0092f180) {
        vec[2] = value;
    } else {
        return 1;
    }

    return 0;
}
} // namespace lift_00574F70

// [0x00576100]
namespace lift_00576100 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __stdcall ext_005749F0(void* obj, void* arg2); // dispatchIfTypeMatches

// @name CreateAndInitTransformNode_00576100
// @class VIO
// @summary Allocates a 0x154-byte AnimatableTransform-derived object, installs its vtables, adds it as a child of arg1, and dispatches arg2 via ext_005749F0.
void* __thiscall fn_00576100(void* this_ptr, void* arg1, void* arg2) {
    (void)this_ptr;
    void* obj = ext_006A5C62(0x154);
    if (obj != nullptr) {
        ext_0058F200(obj);
        lift_field<uint32_t>(obj, 0x150) = 0x00928EACu;
        lift_field<uint32_t>(obj, 0x00) = 0x0092912Cu;
        lift_field<uint32_t>(obj, 0x04) = 0x009290E4u;
        lift_field<uint32_t>(obj, 0x08) = 0x009290A4u;
        lift_field<uint32_t>(obj, 0x0C) = 0x00929054u;
        lift_field<uint32_t>(obj, 0x150) = 0x00929040u;
    } else {
        obj = nullptr;
    }

    ext_00587920(arg1, obj, 1);
    ext_005749F0(obj, arg2);
    return obj;
}
} // namespace lift_00576100

// [0x00576400]
namespace lift_00576400 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void* __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void __stdcall ext_005749F0(void* obj, void* arg2); // dispatchIfTypeMatches

extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint8_t mem_00B3D27C[];

// @name CreateAndInitObject_00576400
// @class VSTParser
// @summary Allocates a 0x154-byte AnimatableTransform-derived object, registers it with arg1, looks up a property from arg2, and dispatches it via sub_005749F0.
void* __thiscall fn_00576400(void* this_ptr, void* arg1, void* arg2) {
    (void)this_ptr;
    void* obj = ext_006A5C62(0x154);
    if (obj != nullptr) {
        ext_0058F200(obj);
        lift_field<uint32_t>(obj, 0x150) = 0x00928EACu;
        lift_field<uint32_t>(obj, 0x00) = 0x0092912Cu;
        lift_field<uint32_t>(obj, 0x04) = 0x009290E4u;
        lift_field<uint32_t>(obj, 0x08) = 0x009290A4u;
        lift_field<uint32_t>(obj, 0x0C) = 0x00929054u;
        lift_field<uint32_t>(obj, 0x150) = 0x00929040u;
    } else {
        obj = nullptr;
    }

    ext_00587920(arg1, obj, 1);

    using c_str_fn = const char* (__thiscall*)(void*);
    const char* name = reinterpret_cast<c_str_fn>(mem_00924FF0)(mem_00B3D27C);
    void* item = ext_0063EFE0(arg2, name);

    uint8_t str_buf[32]{};
    using get_str_fn = void (__thiscall*)(void*, void*);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(item);
    reinterpret_cast<get_str_fn>(vtable[2])(item, str_buf);

    ext_005749F0(obj, str_buf);

    using dtor_fn = void (__thiscall*)(void*);
    reinterpret_cast<dtor_fn>(mem_00924FF4)(str_buf);

    return obj;
}
} // namespace lift_00576400

// [0x00571880] sub_00571880 (231 bytes)
namespace lift_00571880 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign
extern void __thiscall ext_005535B0(void* self, const void* arg); // NodeConverter::assignFormatLength_005535B0
extern uint32_t __thiscall ext_00553520(void* self, const void* arg); // NodeConverter::assignNameAndFormat

extern int mem_00924FE8;  // IAT slot: MSVCP80 basic_string() ctor
extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor

namespace {

inline void* iat_target(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using StrDefaultCtorFn = void (__thiscall*)(void* self);
using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name ctor_00571880
// @summary Constructs a derived object by calling base ctor, setting vtables, initializing scalar/string/subobject members, and formatting two strings at +0x3D4.
// @field Unknown +0x00 uint32_t vtable_0
// @field Unknown +0x04 uint32_t vtable_1
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x3D4 uint8_t field_0x3D4
// @field Unknown +0x46C uint8_t field_0x46C
void* __thiscall fn_00571880(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00558C10(self);

    lift_field<uint32_t>(base, 0x00) = 0x00957AC4u;
    lift_field<uint32_t>(base, 0x04) = 0x00957AB8u;
    reinterpret_cast<StrDefaultCtorFn>(iat_target(mem_00924FE8))(base + 0x46C);

    lift_field<float>(base, 0x78) = 1.0f;
    lift_field<float>(base, 0x6C) = 1.0f;
    lift_field<uint8_t>(base, 0x70) = 1;
    lift_field<uint32_t>(base, 0x88) = 0;
    lift_field<uint32_t>(base, 0x84) = 0;

    ext_00406FC0(base + 0x16C, base + 0x5C);

    alignas(8) uint8_t str[0x18];
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        str, "%11.3f");
    ext_005535B0(base + 0x3D4, str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(str);

    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        str, "%d");
    ext_00553520(base + 0x3D4, str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(str);

    return self;
}
} // namespace lift_00571880

// [0x005727C0] sub_005727C0 (208 bytes)
namespace lift_005727C0 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign
extern void __thiscall ext_005535B0(void* self, const void* arg); // NodeConverter::assignFormatLength_005535B0
extern uint32_t __thiscall ext_00553520(void* self, const void* arg); // NodeConverter::assignNameAndFormat

extern float mem_0093E990; // 1000f
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

inline void* iat_target(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name ctor_005727C0
// @summary Constructs an object by calling base ctor_00558C10, installing vtables, initializing scalar fields, copy-assigning +0x5C into +0x16C, and formatting two strings into +0x3D4.
// @field Unknown +0x00 uint32_t vftable_0x00
// @field Unknown +0x04 uint32_t vftable_0x04
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x3D4 uint8_t field_0x3D4
void* __thiscall fn_005727C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00558C10(self);

    lift_field<float>(base, 0x6C) = mem_0093E990;
    lift_field<uint32_t>(base, 0x00) = 0x00957BBCu;
    lift_field<uint32_t>(base, 0x04) = 0x00957BB0u;
    lift_field<uint8_t>(base, 0x70) = 0;
    lift_field<uint32_t>(base, 0x88) = 0;

    ext_00406FC0(base + 0x16C, base + 0x5C);

    alignas(8) uint8_t str[0x18];
    auto str_ctor = reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4));
    auto str_dtor = reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4));

    str_ctor(str, " %14.3f");
    ext_005535B0(base + 0x3D4, str);
    str_dtor(str);

    str_ctor(str, "%6d");
    ext_00553520(base + 0x3D4, str);
    str_dtor(str);

    return self;
}
} // namespace lift_005727C0

// [0x005796E0] sub_005796E0 (237 bytes)
namespace lift_005796E0 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern void* __thiscall ext_0059F5C0(void* self); // allocTreeNode0x30
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign

extern void* (__thiscall* mem_00924FE8)(void* self);
extern void* (__thiscall* mem_00924FD4)(void* self, const char* str);
extern float mem_0094423C; // 60f

// @name ctor_005796E0
// @summary Constructor-style init: calls base ctor, sets vftables, constructs std::string and RB-tree sentinel, initializes scalar fields, copy-assigns subobject at +0x16C from +0x5C, and returns this.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x04 uint32_t vftable_0x04
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x73 uint8_t field_0x73
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x1D9 uint8_t field_0x1D9
// @field Unknown +0x46C uint8_t field_0x46C
// @field Unknown +0x488 uint32_t field_0x488
// @field Unknown +0x48C uint32_t vftable_0x48C
// @field Unknown +0x490 uint8_t field_0x490
void* __thiscall fn_005796E0(void* self) {
    ext_00558C10(self);

    void* str46C = static_cast<uint8_t*>(self) + 0x46C;
    lift_field<uint32_t>(self, 0x00) = 0x00957DAC;
    lift_field<uint32_t>(self, 0x04) = 0x00957DA0;
    mem_00924FE8(str46C);

    void* tree490 = static_cast<uint8_t*>(self) + 0x490;
    lift_field<uint32_t>(self, 0x48C) = 0x009577C0;
    void* node = ext_0059F5C0(tree490);
    lift_field<void*>(tree490, 0x04) = node;
    lift_field<uint8_t>(node, 0x2D) = 1;
    lift_field<void*>(node, 0x04) = node;
    lift_field<void*>(node, 0x00) = node;
    lift_field<void*>(node, 0x08) = node;
    lift_field<uint32_t>(tree490, 0x08) = 0;

    lift_field<float>(self, 0x78) = 1.0f;
    lift_field<float>(self, 0x6C) = 1.0f;
    lift_field<uint32_t>(self, 0x88) = 2;
    lift_field<uint32_t>(self, 0x84) = 1;
    lift_field<uint8_t>(self, 0x70) = 0;
    lift_field<uint8_t>(self, 0x73) = 0;

    ext_00406FC0(static_cast<uint8_t*>(self) + 0x16C, static_cast<const uint8_t*>(self) + 0x5C);

    lift_field<float>(self, 0x174) = mem_0094423C;
    lift_field<uint8_t>(self, 0x1D9) = 0;
    mem_00924FD4(str46C, "");
    lift_field<uint32_t>(self, 0x488) = 0;

    return self;
}
} // namespace lift_005796E0

// [0x005700F0] sub_005700F0 (305 bytes)
namespace lift_005700F0 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern void* __thiscall ext_00555470(void* self); // allocTreeNode0x3C
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign
extern void __thiscall ext_005535B0(void* self, const void* arg); // NodeConverter::assignFormatLength_005535B0
extern uint32_t __thiscall ext_00553520(void* self, const void* arg); // NodeConverter::assignNameAndFormat

extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor

namespace {

inline void* iat_target(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name ctor_005700F0
// @summary Constructs a derived object by calling base ctor, setting vtables, initializing scalar/tree/subobject members, and formatting two strings at +0x3D4.
// @field Unknown +0x00 uint32_t vtable_0
// @field Unknown +0x04 uint32_t vtable_1
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x1E0 uint8_t field_0x1E0
// @field Unknown +0x3D4 uint8_t field_0x3D4
// @field Unknown +0x470 uint32_t field_0x470
// @field Unknown +0x474 uint32_t field_0x474
// @field Unknown +0x478 uint32_t field_0x478
// @field Unknown +0x47C uint32_t field_0x47C
// @field Unknown +0x480 uint8_t field_0x480
void* __thiscall fn_005700F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00558C10(self);

    lift_field<uint32_t>(base, 0x00) = 0x009579CCu;
    lift_field<uint32_t>(base, 0x04) = 0x009579C0u;
    lift_field<uint32_t>(base, 0x470) = 0;
    lift_field<uint32_t>(base, 0x474) = 0;
    lift_field<uint32_t>(base, 0x478) = 0;
    lift_field<uint32_t>(base, 0x47C) = 0x009577C8u;

    auto* tree = base + 0x480;
    auto* node = static_cast<uint8_t*>(ext_00555470(tree));
    lift_field<uint8_t*>(tree, 0x04) = node;
    lift_field<uint8_t>(node, 0x39) = 1;
    lift_field<uint8_t*>(node, 0x04) = node;
    lift_field<uint8_t*>(node, 0x00) = node;
    lift_field<uint8_t*>(node, 0x08) = node;
    lift_field<uint32_t>(tree, 0x08) = 0;

    lift_field<float>(base, 0x78) = 1.0f;
    lift_field<float>(base, 0x6C) = 1.0f;
    lift_field<uint32_t>(base, 0x84) = 0;
    lift_field<uint32_t>(base, 0x88) = 3;
    lift_field<uint8_t>(base, 0x70) = 1;

    ext_00406FC0(base + 0x16C, base + 0x5C);
    lift_field<uint8_t>(base, 0x1E0) = 1;

    alignas(8) uint8_t str[0x18];
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        str, " %14.6f");
    ext_005535B0(base + 0x3D4, str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(str);

    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        str, "%6d");
    ext_00553520(base + 0x3D4, str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(str);

    return self;
}
} // namespace lift_005700F0

// [0x00576EE0]
namespace lift_00576EE0 {
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
extern void* ext_00576400(void* this_ptr, void* arg1, void* arg2); // CreateAndInitObject_00576400
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FC4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

// Virtual slot 2 (+0x8): const std::string* (this, out_buffer).
using StringGetterFn = const std::string* (__thiscall*)(void* self, void* out);

static const std::string* call_string_getter_slot2(void* obj, void* out) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    StringGetterFn fn = reinterpret_cast<StringGetterFn>(vtbl[2]);
    return fn(obj, out);
}

// @name VSTParser::registerSentinelTransforms
// @class VSTParser
// @summary Recursively traverses a node's child vector at +0x24, creating and registering a transform object via fn_00576400 when the node's name at +0x04 matches the sentinel string at 0x00B3D4AC.
// @field Node +0x04 std::string name
// @field Node +0x24 uint32_t* children_begin
// @field Node +0x28 uint32_t* children_end
void __thiscall fn_00576EE0(void* self, void* arg0, void* arg1) {
    (void)&mem_00924FE0;
    (void)&mem_00924FC4;
    (void)&mem_00924FF0;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    void* cur_target = arg0;
    const auto* node_name = reinterpret_cast<const std::string*>(
        static_cast<const uint8_t*>(arg1) + 0x04);
    std::string name(*node_name);

    const auto* match_str = reinterpret_cast<const std::string*>(static_cast<uintptr_t>(0x00B3D4ACu));
    if (name == *match_str) {
        const auto* lookup_str = reinterpret_cast<const std::string*>(static_cast<uintptr_t>(0x00B3D27Cu));
        uint32_t item_addr = ext_0063EFE0(arg1, lookup_str->c_str());
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(item_addr));
        std::string tmp;
        name = *call_string_getter_slot2(item, &tmp);
        cur_target = ext_00576400(self, arg0, arg1);
    }

    struct CheckedIter {
        void* container;
        void* container2;
        uint32_t* cur;
    };

    void* vec = static_cast<uint8_t*>(arg1) + 0x24;
    uint32_t* begin_ptr = *reinterpret_cast<uint32_t**>(static_cast<uint8_t*>(vec) + 0x04);

    CheckedIter it{vec, vec, begin_ptr};
    ext_00427A60(&it);

    for (;;) {
        uint32_t* end_ptr = *reinterpret_cast<uint32_t**>(static_cast<uint8_t*>(vec) + 0x08);
        CheckedIter end_it{vec, vec, end_ptr};
        ext_00427A60(&end_it);

        if (it.cur >= end_it.cur) {
            break;
        }

        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(*it.cur));
        fn_00576EE0(self, cur_target, child);

        ++it.cur;
        ext_00427A60(&it);
    }
}
} // namespace lift_00576EE0

// [0x00577E40]
namespace lift_00577E40 {
// @name VectorU8::_Insert_n
// @class VectorU8
// @summary Inserts count copies of a byte value into a std::vector<uint8_t> at the given iterator position.
// @field VectorU8 +0x04 uint8_t* _Myfirst
// @field VectorU8 +0x08 uint8_t* _Mylast
// @field VectorU8 +0x0C uint8_t* _Myend

extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
extern uint8_t* __stdcall ext_00577AE0(uint8_t* dst, uint32_t count, const uint8_t* src); // FillBytesFromSource
extern uint8_t* __thiscall ext_0065D540(void* self, uint8_t* first, uint8_t* last, uint8_t* dst); // moveMemoryRange
extern void __cdecl ext_00576240(uint8_t* dst, uint8_t* dstEnd, const uint8_t* src); // fillBytesFromSource
extern void* __cdecl ext_0041A160(const void* first, const void* last, void* destEnd); // copyBackwardBytes

extern uint32_t (__thiscall *mem_00925114)(void* self);
extern void* (__thiscall *mem_00925108)(void* self, uint32_t count);
extern int (__cdecl *mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"
extern void (__thiscall *mem_00925124)(void* self, void* ptr, uint32_t count);

void __thiscall fn_00577E40(void* self, void* /*iter_cont*/, uint8_t* where_ptr, uint32_t count, const uint8_t* val_ptr) {
    uint8_t val = *val_ptr;
    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - first);

    if (count == 0) {
        return;
    }

    uint32_t max_sz = mem_00925114(self);
    uint8_t* cur_first = lift_field<uint8_t*>(self, 0x04);
    uint32_t size = (cur_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - cur_first);
    if (max_sz - size < count) {
        ext_00405FB0(self);
    }

    size = (cur_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - cur_first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t max_sz2 = mem_00925114(self);
        uint32_t new_cap = (max_sz2 - half_cap < cap) ? 0u : (cap + half_cap);
        cur_first = lift_field<uint8_t*>(self, 0x04);
        size = (cur_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - cur_first);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint8_t* new_buf = static_cast<uint8_t*>(mem_00925108(self, new_cap));
        cur_first = lift_field<uint8_t*>(self, 0x04);
        size_t prefix_len = static_cast<size_t>(where_ptr - cur_first);
        uint8_t* ptr = new_buf + prefix_len;
        if (prefix_len != 0) {
            mem_009251EC(new_buf, prefix_len, cur_first, prefix_len);
        }
        ptr = ext_00577AE0(ptr, count, &val);
        size_t suffix_len = static_cast<size_t>(lift_field<uint8_t*>(self, 0x08) - where_ptr);
        if (suffix_len != 0) {
            mem_009251EC(ptr, suffix_len, where_ptr, suffix_len);
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            uint32_t old_cap = static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - old_first);
            mem_00925124(self, old_first, old_cap);
        }

        lift_field<uint8_t*>(self, 0x04) = new_buf;
        lift_field<uint8_t*>(self, 0x0C) = new_buf + new_cap;
        lift_field<uint8_t*>(self, 0x08) = new_buf + new_size;
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint32_t tail_len = static_cast<uint32_t>(old_last - where_ptr);
    if (tail_len < count) {
        ext_0065D540(self, where_ptr, old_last, where_ptr + count);
        uint8_t* cur_last = lift_field<uint8_t*>(self, 0x08);
        uint32_t fill_count = count - static_cast<uint32_t>(cur_last - where_ptr);
        ext_00577AE0(cur_last, fill_count, &val);
        lift_field<uint8_t*>(self, 0x08) += count;
        ext_00576240(where_ptr, lift_field<uint8_t*>(self, 0x08) - count, &val);
    } else {
        uint8_t* new_end = ext_0065D540(self, old_last - count, old_last, old_last);
        lift_field<uint8_t*>(self, 0x08) = new_end;
        ext_0041A160(where_ptr, old_last - count, old_last);
        ext_00576240(where_ptr, where_ptr + count, &val);
    }
}
} // namespace lift_00577E40

// [0x0057AB30]
namespace lift_0057AB30 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern void __stdcall ext_006A6C99(void* ptr, uint32_t size, int32_t count, void* ctor, void* dtor);
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign
extern void* __thiscall ext_00577DE0(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // VIO::eraseStringVectorRange
extern void* __thiscall ext_0057A770(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // VIO::eraseStringVectorRange
extern uint32_t __thiscall ext_00406510(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // copyStringRangeTruncate

extern void (__thiscall* mem_00924FE8)(void* self);
extern void* (__thiscall* mem_00924FD4)(void* self, const char* s);
extern void (*mem_00925134)(); // "P{b"
extern float mem_0094423C; // 60f

// @name ctor_0057AB30
// @summary Constructor: calls base ctor ext_00558C10, installs vtables 0x957F9C/0x957F90, initializes string, vector, and scalar fields, and clears three vector ranges.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 void* vtable_04
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x73 uint8_t field_0x73
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x1D9 uint8_t field_0x1D9
// @field Unknown +0x1DC uint32_t field_0x1DC
// @field Unknown +0x46C uint8_t field_0x46C
// @field Unknown +0x488 int32_t field_0x488
// @field Unknown +0x48C uint8_t field_0x48C
// @field Unknown +0x490 uint32_t field_0x490
// @field Unknown +0x494 uint32_t field_0x494
// @field Unknown +0x498 uint32_t field_0x498
// @field Unknown +0x69A uint16_t field_0x69A
// @field Unknown +0x69C uint16_t field_0x69C
// @field Unknown +0x6A0 uint8_t field_0x6A0
// @field Unknown +0x6A4 uint32_t field_0x6A4
// @field Unknown +0x6A8 uint32_t field_0x6A8
// @field Unknown +0x6AC uint32_t field_0x6AC
// @field Unknown +0x6B4 uint8_t field_0x6B4
// @field Unknown +0x6B8 uint32_t field_0x6B8
// @field Unknown +0x6BC uint32_t field_0x6BC
// @field Unknown +0x6C0 uint32_t field_0x6C0
// @field Unknown +0x6C4 uint8_t field_0x6C4
// @field Unknown +0x6E4 uint8_t field_0x6E4
void* __thiscall fn_0057AB30(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_00558C10(self);

    *reinterpret_cast<void**>(base + 0x00) = reinterpret_cast<void*>(0x00957F9C);
    *reinterpret_cast<void**>(base + 0x04) = reinterpret_cast<void*>(0x00957F90);

    mem_00924FE8(base + 0x46C);

    *reinterpret_cast<int32_t*>(base + 0x488) = -1;
    *reinterpret_cast<uint32_t*>(base + 0x490) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x494) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x498) = 0;

    uint8_t* vec1 = base + 0x6A0;
    *reinterpret_cast<uint16_t*>(base + 0x69A) = 0xFFFF;
    *reinterpret_cast<uint16_t*>(base + 0x69C) = 0xFFFF;
    *reinterpret_cast<uint32_t*>(vec1 + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(vec1 + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(vec1 + 0x0C) = 0;

    uint8_t* vec2 = base + 0x6B4;
    *reinterpret_cast<uint32_t*>(vec2 + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(vec2 + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(vec2 + 0x0C) = 0;

    ext_006A6C99(base + 0x6C4, 0x10, 2, reinterpret_cast<void*>(0x005761B0), reinterpret_cast<void*>(0x00556610));
    ext_006A6C99(base + 0x6E4, 0x10, 2, reinterpret_cast<void*>(0x005761B0), reinterpret_cast<void*>(0x00556610));

    *reinterpret_cast<float*>(base + 0x78) = 1.0f;
    *reinterpret_cast<float*>(base + 0x6C) = 1.0f;
    *reinterpret_cast<uint32_t*>(base + 0x84) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x88) = 2;
    *(base + 0x70) = 0;
    *(base + 0x73) = 0;

    ext_00406FC0(base + 0x16C, base + 0x5C);

    *reinterpret_cast<float*>(base + 0x174) = mem_0094423C;
    *(base + 0x1D9) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1DC) = 1;

    mem_00924FD4(base + 0x46C, "");

    uint32_t out_iter[2];

    void* vec1_end = *reinterpret_cast<void**>(vec1 + 0x08);
    if (*reinterpret_cast<uintptr_t*>(vec1 + 0x04) > reinterpret_cast<uintptr_t>(vec1_end)) {
        mem_00925134();
    }
    void* vec1_begin = *reinterpret_cast<void**>(vec1 + 0x04);
    if (reinterpret_cast<uintptr_t>(vec1_begin) > *reinterpret_cast<uintptr_t*>(vec1 + 0x08)) {
        mem_00925134();
    }
    ext_00577DE0(vec1, out_iter, vec1, vec1_begin, vec1, vec1_end);

    void* vec2_end = *reinterpret_cast<void**>(vec2 + 0x08);
    if (*reinterpret_cast<uintptr_t*>(vec2 + 0x04) > reinterpret_cast<uintptr_t>(vec2_end)) {
        mem_00925134();
    }
    void* vec2_begin = *reinterpret_cast<void**>(vec2 + 0x04);
    if (reinterpret_cast<uintptr_t>(vec2_begin) > *reinterpret_cast<uintptr_t*>(vec2 + 0x08)) {
        mem_00925134();
    }
    ext_0057A770(vec2, out_iter, vec2, vec2_begin, vec2, vec2_end);

    uint8_t* vec3 = base + 0x48C;
    void* vec3_end = *reinterpret_cast<void**>(vec3 + 0x08);
    if (*reinterpret_cast<uintptr_t*>(vec3 + 0x04) > reinterpret_cast<uintptr_t>(vec3_end)) {
        mem_00925134();
    }
    void* vec3_begin = *reinterpret_cast<void**>(vec3 + 0x04);
    if (reinterpret_cast<uintptr_t>(vec3_begin) > *reinterpret_cast<uintptr_t*>(vec3 + 0x08)) {
        mem_00925134();
    }
    ext_00406510(vec3, out_iter, vec3, vec3_begin, vec3, vec3_end);

    return self;
}
} // namespace lift_0057AB30

// [0x00578CB0]
namespace lift_00578CB0 {
// @name ParseAndRegisterPath_00578CB0
// @class VIO
// @summary Parses a delimited string into three parts and registers the first part in a vector if not already present.
// @field Unknown +0x48c uint32_t field_0x48c
// @field Unknown +0x490 std::string* field_0x490
// @field Unknown +0x494 std::string* field_0x494

void ext_0040ECB0(void* self, const void* value);
extern const char mem_0092B4A8[]; // ":"
extern const char mem_0092AB78[]; // " "
extern const std::string mem_00B3D570;
extern const uint32_t mem_00924EC4;
extern const uint32_t mem_00924FC4;
extern const uint32_t mem_00924FDC;
extern const uint32_t mem_00924FE4;
extern const uint32_t mem_00924FF4;
extern const uint32_t mem_0092507C;
extern const uint32_t mem_00925080;
extern const uint32_t mem_00925098;
extern const uint32_t mem_00925120;
extern const uint32_t mem_00925134; // "P{b"

void fn_00578CB0(void* self, const char* input, std::string* outParts) {
    (void)mem_00924EC4;
    (void)mem_00924FC4;
    (void)mem_00924FDC;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_0092507C;
    (void)mem_00925080;
    (void)mem_00925098;
    (void)mem_00925120;
    (void)mem_00925134;

    std::string str(input);
    std::size_t pos1 = str.find_first_of(mem_0092B4A8, 0);
    if (pos1 == std::string::npos) {
        str.insert(0, mem_0092B4A8);
        str.insert(0, mem_00B3D570);
        pos1 = str.find_first_of(mem_0092B4A8, 0);
    }

    outParts[0] = str.substr(0, pos1);

    std::size_t start2 = pos1 + 1;
    std::size_t pos2 = str.find_first_of(mem_0092AB78, start2);
    outParts[1] = str.substr(start2, pos2 - start2);

    std::size_t start3 = pos2 + 1;
    outParts[2] = str.substr(start3, std::string::npos);

    auto* vecBase = &lift_field<uint8_t>(self, 0x48c);
    auto* begin = lift_field<std::string*>(self, 0x490);
    auto* end = lift_field<std::string*>(self, 0x494);

    bool found = false;
    for (std::string* it = begin; it < end; ++it) {
        if (*it == outParts[0]) {
            found = true;
        }
    }

    if (!found) {
        ext_0040ECB0(vecBase, &outParts[0]);
    }
}
} // namespace lift_00578CB0

// [0x005780C0] sub_005780C0 (134 bytes)
namespace lift_005780C0 {
extern void __thiscall ext_00577E40(void* self, void* iter_cont, uint8_t* where_ptr, uint32_t count, const uint8_t* val_ptr); // VectorU8::_Insert_n
extern void* mem_00925134; // "P{b"

// @name VectorU8::insert
// @class VectorU8
// @summary Validates the iterator range, inserts one byte via ext_00577E40, and writes the resulting {self, new_ptr} iterator to *out.
// @field VectorU8 +0x04 uint32_t begin
// @field VectorU8 +0x08 uint32_t end
static void invalid_parameter_noinfo() {
    (*reinterpret_cast<void(__cdecl**)()>(&mem_00925134))();
}

void* __thiscall fn_005780C0(void* self, uint32_t* out, void* iter_cont, uint8_t* where_ptr, const uint8_t* val_ptr) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    uint32_t offset = 0;

    if (begin != 0 && end != begin) {
        if (begin > end) {
            invalid_parameter_noinfo();
        }
        if (iter_cont == nullptr || iter_cont != self) {
            invalid_parameter_noinfo();
        }
        offset = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(where_ptr)) - begin;
    }

    ext_00577E40(self, iter_cont, where_ptr, 1, val_ptr);

    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        invalid_parameter_noinfo();
    }

    uint32_t new_pos = begin + offset;
    if (new_pos > lift_field<uint32_t>(self, 0x08)) {
        invalid_parameter_noinfo();
    }
    if (new_pos < lift_field<uint32_t>(self, 0x04)) {
        invalid_parameter_noinfo();
    }

    lift_field<void*>(out, 0x00) = self;
    lift_field<uint32_t>(out, 0x04) = new_pos;
    return out;
}
} // namespace lift_005780C0

// [0x00578EA0]
namespace lift_00578EA0 {
// @name VectorU8::push_back
// @class VectorU8
// @summary Appends one byte to the vector, falling back to the slow insert path when full.
// @field VectorU8 +0x04 char* first
// @field VectorU8 +0x08 char* last
// @field VectorU8 +0x0C char* end

extern void ext_005780C0(void* self, void* out, void* a, char* pos, const char* val); // VectorU8::insert
extern void (*mem_00925134)(); // MSVCR80!_invalid_parameter_noinfo

void sub_00578EA0(void* self, const char* val) {
    char** f = reinterpret_cast<char**>(self);
    char*& first = f[1];
    char*& last = f[2];
    char*& endp = f[3];
    unsigned size = first ? static_cast<unsigned>(last - first) : 0;
    if (first && size < static_cast<unsigned>(endp - first)) {
        *last = *val;
        last = last + 1;
        return;
    }
    char* pos = last;
    if (first > pos) mem_00925134();
    unsigned out[2];
    ext_005780C0(self, out, self, pos, val);
}
} // namespace lift_00578EA0

// [0x00570A90] sub_00570A90 (284 bytes)
namespace lift_00570A90 {
extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString

// IAT / data references
extern void* mem_00924FC0; // std::operator==(const std::string&, const char*)
extern void* mem_00924E90; // std::endl
extern void* mem_00924FA0; // std::cout
extern void* mem_00924E98; // std::ostream::operator<<(std::ostream& (*)(std::ostream&))
extern void* mem_00924FE4; // std::string::basic_string(const char*)

// String literals in .rdata
extern const char mem_00959570[]; // "box"
extern const char mem_00959568[]; // "sphere"
extern const char mem_00959560[]; // "tube"
extern const char mem_00959558[]; // "line"
extern const char mem_0095952C[]; // "Non supported geometry. Default to sphyl."
extern const char mem_00959524[]; // "Sphyl"
extern const char mem_00959518[]; // "billboard"
extern const char mem_009594EC[]; // "Non supported geometry. Default to cuboid."
extern const char mem_009594E4[]; // "Cuboid"
extern const char mem_009594B0[]; // "Geometry type not recognised. Default to sphere."
extern const char mem_00956E78[]; // "Sphere"

using StringEqFn = bool (*)(const void* str, const char* lit);
using OstreamEndlFn = void* (__thiscall*)(void* os, void* manip);
using StringCtorFn = void* (__thiscall*)(void* dst, const char* src);

// @name AcclaimImporter::call_ostreamInsertCString
// @class AcclaimImporter
// @summary Maps a string field at +0x46c to one of three output strings, logging a message to std::cout for certain values or unknown inputs.
// @field Unknown +0x46c std::string field_0x46c
void* __thiscall fn_00570A90(void* self, void* dst) {
    auto string_eq = reinterpret_cast<StringEqFn>(mem_00924FC0);
    auto ostream_endl = reinterpret_cast<OstreamEndlFn>(mem_00924E98);
    auto string_ctor = reinterpret_cast<StringCtorFn>(mem_00924FE4);

    const void* field = static_cast<const uint8_t*>(self) + 0x46c;
    const char* result_str = nullptr;

    if (string_eq(field, mem_00959570)) {
        result_str = mem_009594E4;
    } else if (string_eq(field, mem_00959568)) {
        result_str = mem_00956E78;
    } else if (string_eq(field, mem_00959560)) {
        result_str = mem_00959524;
    } else if (string_eq(field, mem_00959558)) {
        void* os = ext_00435D00(mem_00924FA0, mem_0095952C);
        ostream_endl(os, mem_00924E90);
        result_str = mem_00959524;
    } else if (string_eq(field, mem_00959518)) {
        void* os = ext_00435D00(mem_00924FA0, mem_009594EC);
        ostream_endl(os, mem_00924E90);
        result_str = mem_009594E4;
    } else {
        void* os = ext_00435D00(mem_00924FA0, mem_009594B0);
        ostream_endl(os, mem_00924E90);
        result_str = mem_00956E78;
    }

    string_ctor(dst, result_str);
    return dst;
}
} // namespace lift_00570A90

// [0x00577600]
namespace lift_00577600 {
// @name VSTParser::registerTransformFromSentinel
// @class VSTParser
// @summary Look up a sentinel node in arg1, advance to a matching child element, and dispatch transform registration or log an error
// @field Unknown +0x27c void* field_0x27c


void* mem_00924FE8;
void* mem_00924FF0;
void* mem_00925134;
void* mem_00924E90;
void* mem_00924FA0;
void* mem_00924E98;
void* mem_00924FF4;

uint32_t __thiscall ext_0063F530(uint32_t self, const char* key, uint32_t a2, uint32_t a3);
void __thiscall ext_00427A60(void* iter);
void __thiscall ext_005749F0(void* self, void* arg1, uint32_t arg2);
void __thiscall ext_00576EE0(void* self, void* arg1, uint32_t arg2);
void* __cdecl ext_00435D00(void* os, const char* str);

struct CheckedVecIter_00577600 {
    uint32_t container0;
    uint32_t container1;
    uint32_t ptr;
};

static bool is_sentinel_node_00577600(uint32_t addr) {
    return addr == 0x00B53A34u || addr == 0x00B53B30u || addr == 0x00B53AB0u ||
           addr == 0x00B53A70u || addr == 0x00B53AF0u;
}

void __thiscall sub_00577600(void* self, uint32_t arg1) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);
    void* field_27c = obj + 0x27c;
    uint32_t vtbl_27c = *reinterpret_cast<uint32_t*>(field_27c);
    auto vfunc_84 = reinterpret_cast<void(__thiscall*)(void*)>(
        *reinterpret_cast<uint32_t*>(vtbl_27c + 0x84));
    vfunc_84(field_27c);

    uint8_t local_str[28];
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(local_str);

    const char* key = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0)(
        reinterpret_cast<void*>(0x00B3D490u));
    uint32_t node = ext_0063F530(arg1, key, 0, 1);

    if (is_sentinel_node_00577600(node)) {
        node = 0x00B53B30u;
    }

    if (is_sentinel_node_00577600(node)) {
        void* os = ext_00435D00(mem_00924FA0, reinterpret_cast<const char*>(0x0095996Cu));
        reinterpret_cast<void*(__thiscall*)(void*, void*)>(mem_00924E98)(os, mem_00924E90);
    } else {
        uint32_t begin_ptr = *reinterpret_cast<uint32_t*>(node + 0x28);
        uint32_t end_ptr = *reinterpret_cast<uint32_t*>(node + 0x2c);
        uint32_t vec_ptr = node + 0x24;
        if (begin_ptr > end_ptr) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }

        CheckedVecIter_00577600 it{vec_ptr, vec_ptr, begin_ptr};
        ext_00427A60(&it);
        ext_005749F0(self, field_27c, 0x00B3D490u);

        if (it.container1 == 0) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        uint32_t vec_end = *reinterpret_cast<uint32_t*>(it.container1 + 0x8);
        if (it.ptr >= vec_end) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        uint32_t elem = *reinterpret_cast<uint32_t*>(it.ptr);
        ext_00576EE0(self, field_27c, elem);
    }

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(local_str);
}
} // namespace lift_00577600

// [0x00573550]
namespace lift_00573550 {
// @name OBJIO::splitAndDispatchKey_00573550
// @class OBJIO
// @summary Splits an input string, trims the last segment, splits it into two parts, uppercases the first character of the first part, and dispatches it via collectUniqueKeyAndDispatch_00587A20.


extern void* __thiscall ext_00573430(void* this_ptr, const void* src); // OBJIO::fillFromSourceViaTempString
extern uint32_t ext_00665570(uint32_t a1, void* a2, void* self); // copyStringRangeAndCount
extern void ext_006649D0(void* self); // std::string trim (trimStringInPlace_006649D0)
extern void ext_00664560(void* src, void* delim, void* dstA, void* dstB); // splitOnFirstDelimiter
extern void* ext_00664F50(void* self); // StringUpperFirstCharRange
extern void __thiscall ext_00587A20(void* self, const void* key); // OBJIO::collectUniqueKeyAndDispatch_00587A20
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern const char* mem_00925134; // "P{b"
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FDC;

struct VecStringLayout {
    uint32_t proxy;
    std::string* begin;
    std::string* end;
    std::string* cap;
};

void __stdcall fn_00573550(void* self, uint32_t a2) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00924FE0;
    (void)mem_00924FE8;
    (void)mem_00924FDC;

    VecStringLayout vec{};
    ext_00573430(&vec, nullptr);

    std::string delim1("\\");
    ext_00665570(a2, &delim1, &vec);

    std::string* esi = vec.begin;
    std::string* ebp = vec.end;
    int32_t count = 0;
    if (esi != nullptr) {
        count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(ebp) - reinterpret_cast<uintptr_t>(esi)) / 28;
    }
    uint32_t idx = static_cast<uint32_t>(count - 1);
    if (esi == nullptr || idx >= static_cast<uint32_t>(count)) {
        // _invalid_parameter_noinfo
        (void)mem_00925134;
        esi = vec.begin;
    }

    std::string last_part(*reinterpret_cast<std::string*>(reinterpret_cast<uintptr_t>(esi) + idx * 28));
    ext_006649D0(&last_part);

    std::string dstA;
    std::string dstB;
    std::string delim2(".");
    ext_00664560(&last_part, &delim2, &dstA, &dstB);

    void* uppered = ext_00664F50(&dstA);
    dstA = *reinterpret_cast<std::string*>(uppered);

    ext_00587A20(self, &dstA);

    ext_004026E0(&vec);
}
} // namespace lift_00573550

// [0x0057AE30]
namespace lift_0057AE30 {
struct VectorIterator {
    void* container;
    void* ptr;
};

extern uint32_t mem_00928B5D;
extern uint32_t mem_00924FD4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_009251EC; // "V|b"

uint32_t __thiscall ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
VectorIterator* __thiscall ext_00577DE0(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr);
VectorIterator* __thiscall ext_0057A770(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr);

namespace {

using StringAssignFn = void*(__thiscall*)(void*, const char*);
using InvalidParamFn = void(__cdecl*)();
using MemmoveSFn = int(__cdecl*)(void*, uint32_t, const void*, uint32_t);

inline void call_invalid_param() {
    reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
}

inline void clear_pod_vector(void* self, size_t first_off, size_t last_off) {
    uint32_t last = lift_field<uint32_t>(self, last_off);
    if (lift_field<uint32_t>(self, first_off) > last) {
        call_invalid_param();
    }
    uint32_t first = lift_field<uint32_t>(self, first_off);
    if (first > lift_field<uint32_t>(self, last_off)) {
        call_invalid_param();
    }
    if (first != last) {
        int32_t diff = static_cast<int32_t>(lift_field<uint32_t>(self, last_off) - last);
        uint32_t new_last = first + static_cast<uint32_t>(diff);
        if (diff > 0) {
            auto memmove_s_fn = reinterpret_cast<MemmoveSFn>(static_cast<uintptr_t>(mem_009251EC));
            memmove_s_fn(reinterpret_cast<void*>(static_cast<uintptr_t>(first)),
                         static_cast<uint32_t>(diff),
                         reinterpret_cast<const void*>(static_cast<uintptr_t>(last)),
                         static_cast<uint32_t>(diff));
        }
        lift_field<uint32_t>(self, last_off) = new_last;
    }
}

} // namespace

// @name VIO::resetState
// @class VIO
// @summary Resets string, scalar fields, and seven vector containers on the object.
// @field Unknown +0x46c std::string field_0x46c
// @field Unknown +0x488 int32_t field_0x488
// @field Unknown +0x48c void* field_0x48c
// @field Unknown +0x69a int16_t field_0x69a
// @field Unknown +0x69c int16_t field_0x69c
// @field Unknown +0x6a0 void* field_0x6a0
// @field Unknown +0x6b0 float field_0x6b0
// @field Unknown +0x6b4 void* field_0x6b4
// @field Unknown +0x6c8 uint32_t field_0x6c8
// @field Unknown +0x6cc uint32_t field_0x6cc
// @field Unknown +0x6d8 uint32_t field_0x6d8
// @field Unknown +0x6dc uint32_t field_0x6dc
// @field Unknown +0x6e8 uint32_t field_0x6e8
// @field Unknown +0x6ec uint32_t field_0x6ec
// @field Unknown +0x6f8 uint32_t field_0x6f8
// @field Unknown +0x6fc uint32_t field_0x6fc
// @field Unknown +0x704 uint32_t field_0x704
void __thiscall fn_0057AE30(void* self) {
    auto string_assign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FD4));
    string_assign(&lift_field<uint8_t>(self, 0x46c), reinterpret_cast<const char*>(&mem_00928B5D));

    lift_field<int32_t>(self, 0x488) = -1;

    uint32_t sret_pair[2] = {0, 0};
    void* vec1 = &lift_field<uint8_t>(self, 0x48c);
    uint32_t vec1_last = lift_field<uint32_t>(vec1, 0x8);
    if (lift_field<uint32_t>(vec1, 0x4) > vec1_last) {
        call_invalid_param();
    }
    uint32_t vec1_first = lift_field<uint32_t>(vec1, 0x4);
    if (vec1_first > lift_field<uint32_t>(vec1, 0x8)) {
        call_invalid_param();
    }
    ext_00406510(vec1,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret_pair)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec1)),
                 vec1_first,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec1)),
                 vec1_last);

    lift_field<int16_t>(self, 0x69a) = -1;
    lift_field<int16_t>(self, 0x69c) = -1;

    VectorIterator iter_tmp{};
    void* vec2 = &lift_field<uint8_t>(self, 0x6a0);
    void* vec2_last = lift_field<void*>(vec2, 0x8);
    if (lift_field<uintptr_t>(vec2, 0x4) > reinterpret_cast<uintptr_t>(vec2_last)) {
        call_invalid_param();
    }
    void* vec2_first = lift_field<void*>(vec2, 0x4);
    if (reinterpret_cast<uintptr_t>(vec2_first) > lift_field<uintptr_t>(vec2, 0x8)) {
        call_invalid_param();
    }
    ext_00577DE0(vec2, &iter_tmp, vec2, vec2_first, vec2, vec2_last);

    lift_field<float>(self, 0x6b0) = 0.0f;

    void* vec3 = &lift_field<uint8_t>(self, 0x6b4);
    void* vec3_last = lift_field<void*>(vec3, 0x8);
    if (lift_field<uintptr_t>(vec3, 0x4) > reinterpret_cast<uintptr_t>(vec3_last)) {
        call_invalid_param();
    }
    void* vec3_first = lift_field<void*>(vec3, 0x4);
    if (reinterpret_cast<uintptr_t>(vec3_first) > lift_field<uintptr_t>(vec3, 0x8)) {
        call_invalid_param();
    }
    ext_0057A770(vec3, &iter_tmp, vec3, vec3_first, vec3, vec3_last);

    clear_pod_vector(self, 0x6c8, 0x6cc);
    clear_pod_vector(self, 0x6d8, 0x6dc);
    clear_pod_vector(self, 0x6e8, 0x6ec);
    clear_pod_vector(self, 0x6f8, 0x6fc);

    lift_field<uint32_t>(self, 0x704) = 0;
}
} // namespace lift_0057AE30

// [0x005720D0]
namespace lift_005720D0 {
// @name CSMMotionIO::writeVectorList
// @class CSMMotionIO
// @summary Formats and writes a 3D vector list to an ostream using unit conversion and format strings.
// @field Unknown +0x16c uint8_t[0x14] unitConverter
// @field Unknown +0x180 uint8_t swapNegateYZ
// @field Unknown +0x3d4 uint8_t[0x1c] derivedStringBase
// @field Unknown +0x3f4 uint8_t[0x1c] headerFormatString
// @field Unknown +0x414 void* containerOwner
// @field Unknown +0x420 uint32_t evalParam


void __thiscall ext_0066A720(void* self, uint32_t count);
char* __cdecl ext_0066A8B0(void* self, const char* fmt, ...);
void __cdecl ext_00435D00(void* os, const char* str);
float* __thiscall ext_00554DC0(void* self, float* out, float x, float y, float z);
void* __thiscall ext_0056D960(void* self, void* out);
void __thiscall ext_00673C20(void* self);
void __thiscall ext_0066A760(void* self);

extern const uint32_t mem_00987B44;
extern const uint32_t mem_00924FF0;
extern const uint32_t mem_00925134; // "P{b"
extern const uint32_t mem_00924FF4;
extern const uint32_t mem_00924E90;
extern const uint32_t mem_00924E98;

namespace {
struct CountedBuffer {
    uint32_t length;
    uint32_t capacity;
    char* data;
    uint32_t extra;
};

struct ListIter {
    void* container;
    void* node;
};

using CStrFn = const char* (__thiscall*)(void*);
using DtorFn = void (__thiscall*)(void*);
using InvalidParamFn = void (__cdecl*)();
using EndlStreamFn = void* (__thiscall*)(void*, uint32_t);
using VirtualEvalFn = void* (__thiscall*)(void*, void*, uint32_t, uint32_t);
} // namespace

void __thiscall fn_005720D0(void* self, void* os, uint32_t arg1) {
    CountedBuffer buf{};
    ext_0066A720(&buf, mem_00987B44);

    auto c_str = reinterpret_cast<CStrFn>(mem_00924FF0);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    const char* hdr_fmt = c_str(static_cast<uint8_t*>(self) + 0x3f4);
    ext_0066A8B0(&buf, hdr_fmt, arg1);
    ext_00435D00(os, buf.data);

    void* owner = lift_field<void*>(self, 0x414);
    void* container = static_cast<uint8_t*>(owner) + 0x5e0;
    void* head = lift_field<void*>(owner, 0x5e4);
    void* node = *static_cast<void**>(head);

    ListIter iter{container, node};

    while (true) {
        if (!iter.container || iter.container != container) {
            invalid_param();
        }
        if (iter.node == head) {
            break;
        }
        if (!iter.container) {
            invalid_param();
        }
        if (iter.node == lift_field<void*>(iter.container, 4)) {
            invalid_param();
        }

        void* elem = lift_field<void*>(iter.node, 0x28);
        void* vobj = static_cast<uint8_t*>(elem) + 4;
        void** vtbl = *static_cast<void***>(vobj);
        auto eval_fn = reinterpret_cast<VirtualEvalFn>(vtbl[4]);

        uint8_t eval_ret_buf[64]{};
        uint32_t eval_param = lift_field<uint32_t>(self, 0x420);
        void* eval_res = eval_fn(vobj, eval_ret_buf, 0, eval_param);

        float vec[3]{};
        ext_00554DC0(
            static_cast<uint8_t*>(self) + 0x16c,
            vec,
            lift_field<float>(eval_res, 0x30),
            lift_field<float>(eval_res, 0x34),
            lift_field<float>(eval_res, 0x38)
        );

        uint8_t str_tmp[32]{};
        ext_0056D960(static_cast<uint8_t*>(self) + 0x3d4, str_tmp);
        const char* vec_fmt = c_str(str_tmp);

        if (lift_field<uint8_t>(self, 0x180) != 0) {
            ext_0066A8B0(&buf, vec_fmt, static_cast<double>(vec[0]), static_cast<double>(vec[1]), static_cast<double>(vec[2]));
        } else {
            ext_0066A8B0(&buf, vec_fmt, static_cast<double>(vec[0]), static_cast<double>(-vec[2]), static_cast<double>(vec[1]));
        }

        dtor(str_tmp);
        ext_00435D00(os, buf.data);
        ext_00673C20(&iter);
    }

    auto stream_endl = reinterpret_cast<EndlStreamFn>(mem_00924E98);
    stream_endl(os, mem_00924E90);
    ext_0066A760(&buf);
}
} // namespace lift_005720D0

// [0x00571E80]
namespace lift_00571E80 {
// @name CSMMotionIO::writeFormattedHeader
// @class CSMMotionIO
// @summary Formats and writes a header line and padded column names to an output stream.
// @field Unknown +0x08 std::string name
// @field Unknown +0x16C uint32_t field_0x16C
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x3F0 uint32_t field_0x3F0
// @field Unknown +0x410 int32_t field_0x410
// @field Unknown +0x414 void* field_0x414
// @field Unknown +0x420 void* field_0x420

float __thiscall ext_00661A30(void* self);
void* __cdecl ext_00435D00(void* os, const char* str);
void __thiscall ext_0066A720(void* self, uint32_t count);
void __thiscall ext_0066AA40(void* self, int32_t n, uint8_t ch);
void* __thiscall ext_0066AA10(void* self, const char* src);
char* __thiscall ext_0066A980(void* self, const char* src);
void __thiscall ext_00673C20(void* iter);
void __thiscall ext_0066A760(void* self);

extern uint32_t mem_00924E94;
extern uint32_t mem_00924E5C;
extern uint32_t mem_00925010;
extern uint32_t mem_00987B44;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924EAC;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E98;

struct MsvcListIter {
    void* container;
    void* node;
};

void __thiscall fn_00571E80(void* self, void* os) {
    char* esi = static_cast<char*>(self);
    uint32_t val1 = *reinterpret_cast<uint32_t*>(esi + 0x16c) + 1;
    uint32_t val2 = *reinterpret_cast<uint32_t*>(esi + 0x170) + 1;
    void* sub = *reinterpret_cast<void**>(esi + 0x420);
    float fval = ext_00661A30(sub);

    using OstreamInsertStrFn = void* (__cdecl*)(void*, const void*);
    using OstreamInsertIntFn = void* (__thiscall*)(void*, int32_t);
    using OstreamInsertFloatFn = void* (__thiscall*)(void*, float);
    using OstreamInsertManipFn = void* (__thiscall*)(void*, uint32_t);
    using StdStrSizeFn = uint32_t (__thiscall*)(const void*);
    using StdStrCStrFn = const char* (__thiscall*)(const void*);

    void* s = ext_00435D00(os, reinterpret_cast<const char*>(0x959704));
    s = reinterpret_cast<OstreamInsertStrFn>(static_cast<uintptr_t>(mem_00924E94))(s, esi + 0x8);
    s = ext_00435D00(s, reinterpret_cast<const char*>(0x941f08));
    s = ext_00435D00(s, reinterpret_cast<const char*>(0x959710));
    s = reinterpret_cast<OstreamInsertIntFn>(static_cast<uintptr_t>(mem_00924E5C))(s, static_cast<int32_t>(val1));
    s = ext_00435D00(s, reinterpret_cast<const char*>(0x941f08));
    s = ext_00435D00(s, reinterpret_cast<const char*>(0x959720));
    s = reinterpret_cast<OstreamInsertIntFn>(static_cast<uintptr_t>(mem_00924E5C))(s, static_cast<int32_t>(val2));
    s = ext_00435D00(s, reinterpret_cast<const char*>(0x941f08));
    s = ext_00435D00(s, reinterpret_cast<const char*>(0x95972c));
    s = reinterpret_cast<OstreamInsertFloatFn>(static_cast<uintptr_t>(mem_00925010))(s, fval);
    ext_00435D00(s, reinterpret_cast<const char*>(0x959734));

    uint8_t buf1[16];
    uint8_t buf2[16];
    ext_0066A720(buf1, mem_00987B44);
    ext_0066A720(buf2, mem_00987B44);

    ext_0066AA40(buf1, *reinterpret_cast<int32_t*>(esi + 0x410), 0x20);

    char* obj414 = *reinterpret_cast<char**>(esi + 0x414);
    void* end_node = *reinterpret_cast<void**>(obj414 + 0x5e4);
    MsvcListIter iter;
    iter.container = obj414 + 0x5e0;
    iter.node = *reinterpret_cast<void**>(end_node);

    auto invalid_param = reinterpret_cast<void (__cdecl*)()>(static_cast<uintptr_t>(mem_00925134));
    while (true) {
        if (!iter.container || iter.container != obj414 + 0x5e0) {
            invalid_param();
        }
        if (iter.node == end_node) {
            break;
        }
        if (!iter.container || iter.node == *reinterpret_cast<void**>(static_cast<char*>(iter.container) + 4)) {
            invalid_param();
        }
        const void* item_str = static_cast<const char*>(iter.node) + 0xc;
        ext_0066AA10(buf2, reinterpret_cast<const char*>(0x928b5d));

        uint32_t f3f0 = *reinterpret_cast<uint32_t*>(esi + 0x3f0);
        uint32_t width = f3f0 * 3 + 2;
        uint32_t len = reinterpret_cast<StdStrSizeFn>(static_cast<uintptr_t>(mem_00924EAC))(item_str);
        uint32_t pad = (width - len) >> 1;

        ext_0066AA40(buf2, static_cast<int32_t>(pad), 0x20);
        const char* cstr = reinterpret_cast<StdStrCStrFn>(static_cast<uintptr_t>(mem_00924FF0))(item_str);
        ext_0066A980(buf2, cstr);
        ext_0066AA40(buf2, static_cast<int32_t>(width), 0x20);
        ext_0066A980(buf1, *reinterpret_cast<const char* const*>(buf2));

        ext_00673C20(&iter);
    }

    ext_00435D00(os, *reinterpret_cast<const char* const*>(buf1));
    void* s_end = ext_00435D00(os, reinterpret_cast<const char*>(0x9596f8));
    reinterpret_cast<OstreamInsertManipFn>(static_cast<uintptr_t>(mem_00924E98))(s_end, mem_00924E90);

    ext_0066A760(buf2);
    ext_0066A760(buf1);
}
} // namespace lift_00571E80

// [0x00577B80]
namespace lift_00577B80 {
// Known callee 0x00427A60: advanceIteratorUntilMatch
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x0063EFE0: sub_0063EFE0
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x005779A0: Unknown::insertUniqueFloatBinding
extern void* __thiscall ext_005779A0(void* self, const std::string* name, const void* value); // FloatBindingOwner::insertUniqueFloatBinding

// .rdata 0x00924FC4: MSVCP80 operator==(const std::string&, const std::string&) import slot.
extern int mem_00924FC4;
// .rdata 0x00924FF0: MSVCP80 std::string::c_str() import slot.
extern int mem_00924FF0;
// .rdata 0x00924FF4: MSVCP80 std::string::~basic_string() import slot.
extern int mem_00924FF4;
// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134; // "P{b"
// .rdata 0x009251F0: MSVCR80!atof import slot.
extern int mem_009251F0; // "b|b"

// .data 0x00B3D04C: target record name std::string
extern std::string mem_00B3D04C;
// .data 0x00B3D27C: key property name std::string
extern std::string mem_00B3D27C;
// .data 0x00B3D474: value property name std::string
extern std::string mem_00B3D474;

// @name loadFloatBindingsFromRecords_00577B80
// @class FloatBindingOwner
// @summary Walks matching records and their child items, parsing named float properties and inserting them into the binding tree at +0x48c.
// @field FloatBindingOwner +0x48c uint8_t binding_tree
// @field RangeOwner +0x24 uint32_t field_0x24
// @field RangeOwner +0x28 uint32_t field_0x28
// @field ElementVector +0x04 uint32_t first
// @field ElementVector +0x08 uint32_t last

namespace {

struct CheckedIter {
    uint32_t head;
    uint32_t container;
    uint32_t cursor;
};

[[noreturn]] void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

using GetStringPropFn = void(__thiscall*)(void* prop, std::string* out);

void get_property_string(void* item, const std::string& prop_name, std::string& out) {
    (void)&mem_00924FF0;
    uint32_t prop_addr = ext_0063EFE0(item, prop_name.c_str());
    void* prop = as_ptr(prop_addr);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(prop);
    auto get_fn = reinterpret_cast<GetStringPropFn>(as_ptr(vtable[2]));
    get_fn(prop, &out);
}

} // namespace

void __thiscall fn_00577B80(void* self, void* root_owner) {
    (void)&mem_00924FC4;
    (void)&mem_00924FF4;
    (void)&mem_009251F0;

    uint8_t* outer_vec = static_cast<uint8_t*>(root_owner) + 0x24;
    uint32_t outer_vec_u32 = as_u32(outer_vec);
    uint32_t outer_first = *reinterpret_cast<uint32_t*>(outer_vec + 0x04);
    if (outer_first > *reinterpret_cast<uint32_t*>(outer_vec + 0x08)) {
        invalid_parameter();
    }

    CheckedIter outer_it{outer_vec_u32, outer_vec_u32, outer_first};
    ext_00427A60(&outer_it);

    for (;;) {
        uint32_t outer_last = *reinterpret_cast<uint32_t*>(outer_vec + 0x08);
        if (*reinterpret_cast<uint32_t*>(outer_vec + 0x04) > outer_last) {
            invalid_parameter();
        }
        CheckedIter outer_end{outer_vec_u32, outer_vec_u32, outer_last};
        ext_00427A60(&outer_end);

        if (outer_it.container == 0 || outer_it.container != outer_end.container) {
            invalid_parameter();
        }
        if (outer_it.cursor >= outer_end.cursor) {
            break;
        }
        if (outer_it.container == 0 ||
            outer_it.cursor >= *reinterpret_cast<uint32_t*>(as_ptr(outer_it.container + 0x08))) {
            invalid_parameter();
        }

        uint8_t* record = reinterpret_cast<uint8_t*>(
            as_ptr(*reinterpret_cast<uint32_t*>(as_ptr(outer_it.cursor))));
        const std::string& record_name = *reinterpret_cast<const std::string*>(record + 0x04);
        if (record_name == mem_00B3D04C) {
            uint8_t* inner_vec = record + 0x24;
            uint32_t inner_vec_u32 = as_u32(inner_vec);
            uint32_t inner_first = *reinterpret_cast<uint32_t*>(inner_vec + 0x04);
            if (inner_first > *reinterpret_cast<uint32_t*>(inner_vec + 0x08)) {
                invalid_parameter();
            }

            CheckedIter inner_it{inner_vec_u32, inner_vec_u32, inner_first};
            ext_00427A60(&inner_it);

            for (;;) {
                uint32_t inner_last = *reinterpret_cast<uint32_t*>(inner_vec + 0x08);
                if (*reinterpret_cast<uint32_t*>(inner_vec + 0x04) > inner_last) {
                    invalid_parameter();
                }
                CheckedIter inner_end{inner_vec_u32, inner_vec_u32, inner_last};
                ext_00427A60(&inner_end);

                if (inner_it.container == 0 || inner_it.container != inner_end.container) {
                    invalid_parameter();
                }
                if (inner_it.cursor >= inner_end.cursor) {
                    break;
                }
                if (inner_it.container == 0 ||
                    inner_it.cursor >= *reinterpret_cast<uint32_t*>(as_ptr(inner_it.container + 0x08))) {
                    invalid_parameter();
                }

                void* item = as_ptr(*reinterpret_cast<uint32_t*>(as_ptr(inner_it.cursor)));
                std::string name_str;
                get_property_string(item, mem_00B3D27C, name_str);
                std::string val_str;
                get_property_string(item, mem_00B3D474, val_str);

                float float_val = static_cast<float>(std::atof(val_str.c_str()));
                ext_005779A0(static_cast<uint8_t*>(self) + 0x48c, &name_str, &float_val);

                if (inner_it.cursor >= *reinterpret_cast<uint32_t*>(as_ptr(inner_it.container + 0x08))) {
                    invalid_parameter();
                }
                inner_it.cursor += 4;
                ext_00427A60(&inner_it);
            }
        }

        if (outer_it.cursor >= *reinterpret_cast<uint32_t*>(as_ptr(outer_it.container + 0x08))) {
            invalid_parameter();
        }
        outer_it.cursor += 4;
        ext_00427A60(&outer_it);
    }
}
} // namespace lift_00577B80

// [0x005798B0]
namespace lift_005798B0 {
// @name VIO::ReadSection_005798B0
// @class VIO
// @summary Reads a binary section header and optionally parses string-keyed sub-records from an istream.
// @field Unknown +0x49c int16_t[] field_0x49c
// @field Unknown +0x69a int16_t field_0x69a
// @field Unknown +0x69c int16_t field_0x69c
// @field Unknown +0x6a0 RecordRange field_0x6a0
// @field Unknown +0x6b0 uint32_t field_0x6b0

extern void* __fastcall ext_00574D30(void* self); // ThreeStrings::ThreeStrings
extern void __thiscall ext_00578CB0(void* self, const char* input, void* outParts); // ParseAndRegisterPath_00578CB0
extern void __thiscall ext_005795D0(void* self, const void* value); // RecordRange::AppendCopy
extern void __thiscall ext_00663060(void* self); // Vector84::~Vector84

extern uint32_t mem_0092508C; // MSVCP80 tellg
extern uint32_t mem_00925090; // MSVCP80 read
extern uint32_t mem_00924FE8; // MSVCP80 std::string::ctor
extern uint32_t mem_00924EB0; // MSVCP80 std::string::assign
extern uint32_t mem_00924FF4; // MSVCP80 std::string::dtor
extern uint32_t mem_00924FC4; // MSVCP80 std::string::operator==
extern const std::string mem_00B3D554;
extern const std::string mem_00B3D538;

struct ThreeStrings {
    std::string s0;
    std::string s1;
    std::string s2;
};

using tellg_fn = void* (__thiscall*)(void* istream, void* fposOut);
using read_fn = void* (__thiscall*)(void* istream, char* buf, int32_t count);
using str_op_eq_fn = bool (__cdecl*)(const std::string& a, const std::string& b);

bool __thiscall sub_005798B0(void* self, void* istream, int32_t* outInt) {
    auto tellg = reinterpret_cast<tellg_fn>(mem_0092508C);
    auto read = reinterpret_cast<read_fn>(mem_00925090);
    auto str_eq = reinterpret_cast<str_op_eq_fn>(mem_00924FC4);
    (void)mem_00924FE8;
    (void)mem_00924EB0;
    (void)mem_00924FF4;

    uint8_t fpos[24];
    tellg(istream, fpos);

    int16_t count = 0;
    read(istream, reinterpret_cast<char*>(&count), 2);
    if (count < 1) {
        *outInt = 0;
        return true;
    }

    int16_t sectionId = 0;
    read(istream, reinterpret_cast<char*>(&sectionId), 2);

    int8_t nameLen = 0;
    read(istream, reinterpret_cast<char*>(&nameLen), 1);

    char nameBuf[0x100];
    read(istream, nameBuf, static_cast<int32_t>(nameLen));

    uint8_t typeByte = 0;
    read(istream, reinterpret_cast<char*>(&typeByte), 1);

    uint8_t padByte = 0;
    read(istream, reinterpret_cast<char*>(&padByte), 1);

    read(istream, reinterpret_cast<char*>(self) + 0x6b0, 4);

    int16_t outVal = 0;
    read(istream, reinterpret_cast<char*>(&outVal), 2);

    std::string nameStr;
    nameStr.assign(nameBuf, static_cast<size_t>(static_cast<int32_t>(nameLen) - 1));

    *reinterpret_cast<int16_t*>(reinterpret_cast<char*>(self) + 2 * static_cast<int32_t>(sectionId) + 0x49c) = count;
    *outInt = static_cast<int32_t>(outVal);

    if (typeByte != 6) {
        return true;
    }

    for (int32_t i = 0; i < static_cast<int32_t>(count); ++i) {
        uint8_t itemFpos[24];
        tellg(istream, itemFpos);

        int8_t itemLen = 0;
        read(istream, reinterpret_cast<char*>(&itemLen), 1);

        char itemBuf[0x100];
        read(istream, itemBuf, static_cast<int32_t>(itemLen));

        if (str_eq(nameStr, mem_00B3D554)) {
            ThreeStrings parts;
            ext_00574D30(&parts);
            ext_00578CB0(self, itemBuf, &parts);
            ext_005795D0(reinterpret_cast<char*>(self) + 0x6a0, &parts);
            *reinterpret_cast<int16_t*>(reinterpret_cast<char*>(self) + 0x69a) = sectionId;
            ext_00663060(&parts);
        }

        if (str_eq(nameStr, mem_00B3D538)) {
            *reinterpret_cast<int16_t*>(reinterpret_cast<char*>(self) + 0x69c) = sectionId;
        }
    }

    return false;
}
} // namespace lift_005798B0

// [0x0057A1D0]
namespace lift_0057A1D0 {
// @name VIO::SkipSections_0057A1D0
// @class VIO
// @summary Iteratively reads binary section headers from an istream and seeks past each section's payload until a zero-or-negative size is encountered.


extern bool (__thiscall *ext_005798B0)(void* self, void* istream, int32_t* outInt);

struct LiftFpos {
    int32_t offset;
    int32_t pad_04;
    int32_t fpos_hi;
    int32_t state_0c;
    int32_t state_10;
    int32_t pad_14;
};

extern LiftFpos* (__thiscall *mem_0092508C)(void* istream, LiftFpos* outPos);
extern void* (__thiscall *mem_00925078)(void* istream, LiftFpos pos);

bool __thiscall sub_0057A1D0(void* self, void* istream) {
    LiftFpos fpos{};
    mem_0092508C(istream, &fpos);

    int32_t sectionSize = 0;
    do {
        LiftFpos* cur = mem_0092508C(istream, &fpos);
        int32_t basePos = cur->fpos_hi + cur->offset;

        ext_005798B0(self, istream, &sectionSize);

        LiftFpos nextPos{};
        nextPos.offset = basePos + sectionSize + 2;
        nextPos.fpos_hi = 0;
        nextPos.state_0c = 0;
        nextPos.state_10 = 0;
        mem_00925078(istream, nextPos);
    } while (sectionSize > 0);

    return false;
}
} // namespace lift_0057A1D0

// [0x0057A320] sub_0057A320 (388 bytes)
namespace lift_0057A320 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t __thiscall ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
// Known callee 0x00575CE0: readStreamHeaderAndName (Reads a 4-byte integer and 28-byte string from an istream, returning true if the integer is less than 1.)
extern bool __stdcall ext_00575CE0(void* stream, void* outStr, int32_t* outVal); // readStreamHeaderAndName
// Known callee 0x0057A1D0: Unknown::SkipSections_0057A1D0 (Iteratively reads binary section headers from an istream and seeks past each section's payload until a zero-or-negative size is encountered.)
extern bool __thiscall ext_0057A1D0(void* self, void* istream); // VIO::SkipSections_0057A1D0

// IAT slots (MSVCP80 / MSVCR80 imports) used by this function.
extern uint32_t mem_00925078; // std::basic_istream<char>::seekg(fpos<mbstate_t>)
extern uint32_t mem_0092508C; // std::basic_istream<char>::tellg()
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00924FE8; // std::basic_string<char>::basic_string()
extern uint32_t mem_00924FF4; // std::basic_string<char>::~basic_string()
extern uint32_t mem_00924FC4; // std::operator==(const basic_string&, const char*)
extern char mem_00B3D500[];   // .rdata literal compared against the name read from the stream

// fpos<mbstate_t> as passed by value to seekg and returned by tellg.
struct LiftFpos {
    int32_t offset;
    int32_t pad_04;
    int32_t fpos_hi;
    int32_t state_0c;
};

using SeekgFn      = void* (__thiscall*)(void* self, LiftFpos pos);
using TellgFn     = LiftFpos* (__thiscall*)(void* self, LiftFpos* outPos);
using InvalidParamFn = void (__cdecl*)();
using StrCtorFn    = void (__thiscall*)(void* self);
using StrEqFn      = bool (__cdecl*)(const void* lhs, const char* rhs);

// @name VIO::readHeaderAndSkipSections_0057A320
// @class VIO
// @summary Seeks the stream to offset 4, validates the [begin,end) range at +0x490/+0x494 and copies it via 0x00406510, then reads (name, value) blocks from the stream: when the name equals the literal at 0xB3D500 it calls 0x0057A1D0 to skip sections; it keeps seeking to (current + value + 0x20) while value > 0. Returns true if the literal was never seen, otherwise stores the resume position at +0x488 and returns false.
// @field Unknown +0x488 int32_t resumePos
// @field Unknown +0x490 uint32_t rangeBegin
// @field Unknown +0x494 uint32_t rangeEnd
bool __thiscall fn_0057A320(void* self, void* stream) {
    auto seekg = reinterpret_cast<SeekgFn>(static_cast<uintptr_t>(mem_00925078));
    auto tellg = reinterpret_cast<TellgFn>(static_cast<uintptr_t>(mem_0092508C));
    auto invalidParam = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    auto strDtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto strEq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC4));

    // stream.seekg(4)
    LiftFpos start{};
    start.offset = 4;
    seekg(stream, start);

    // Range check: begin (+0x490) must not exceed end (+0x494).
    // (The original repeats the same comparison on the [edi+4]/[edi+8] view; it is identical.)
    uint32_t rangeEnd = lift_field<uint32_t>(self, 0x494);
    if (lift_field<uint32_t>(self, 0x490) > rangeEnd) {
        invalidParam();
    }

    // Copy [begin, end) of the object at +0x48C through 0x00406510.
    void* rangeObj = static_cast<unsigned char*>(self) + 0x48C;
    uint32_t rangeBegin = lift_field<uint32_t>(self, 0x490);
    uint32_t sretPair[2] = {0, 0};
    ext_00406510(rangeObj,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sretPair)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rangeObj)),
                 rangeBegin,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rangeObj)),
                 rangeEnd);

    // std::string name; (local at esp+0x34; read target is esp+0x38 per the original)
    alignas(8) unsigned char name[32] = {};
    strCtor(name);

    int32_t value = 0;    // esp+0x10
    bool found = false;   // byte at esp+0x60

    do {
        // Position of the stream, expressed as basePos.
        LiftFpos tellRet{};
        LiftFpos* cur = tellg(stream, &tellRet);
        int32_t basePos = cur->fpos_hi + cur->offset;

        ext_00575CE0(stream, name + 4, &value);

        if (strEq(name, reinterpret_cast<const char*>(mem_00B3D500))) {
            ext_0057A1D0(self, stream);
            found = true;
        }

        // stream.seekg(basePos + value + 0x20)
        LiftFpos next{};
        next.offset = basePos + value + 0x20;
        next.fpos_hi = 0;
        next.state_0c = 0;
        seekg(stream, next);
    } while (value > 0);

    if (!found) {
        strDtor(name);
        return true;
    }

    LiftFpos tellRet{};
    LiftFpos* cur = tellg(stream, &tellRet);
    lift_field<int32_t>(self, 0x488) = cur->fpos_hi + cur->offset;
    strDtor(name);
    return false;
}
} // namespace lift_0057A320

// [0x005792B0] sub_005792B0 (622 bytes)
namespace lift_005792B0 {
// Known callee 0x00584BD0: Unknown::getStrPtrOrFallback (Returns a pointer to the std::string at +0x4C if it differs from a fixed literal, else a pointer to the std::string at +0x14.)
extern void* ext_00584BD0(void* self); // getStrPtrOrFallback
// Known callee 0x005780C0: VectorU8::insert (Validates the iterator range, inserts one byte via ext_00577E40, and writes the resulting {self, new_ptr} iterator to *out.)
extern void ext_005780C0(void* self, void* out, void* a, char* pos, const char* val); // VectorU8::insert

// IAT slots (MSVCP80 std::basic_string<char> members / free operators, MSVCR80 invalid-parameter handler).
extern int mem_00924FE8;  // basic_string() default ctor (thiscall)
extern int mem_00924FC0;  // operator==(const basic_string&, const char*) (cdecl)
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&) (thiscall)
extern int mem_00924ED0;  // basic_string::operator+=(const char*) (thiscall)
extern int mem_00924FD8;  // basic_string::operator+=(const basic_string&) (thiscall)
extern int mem_00924FF0;  // basic_string::c_str() (thiscall)
extern int mem_00924FF4;  // basic_string::~basic_string() (thiscall)
extern int mem_00925134;  // _invalid_parameter_noinfo (cdecl, no args)

// Static data referenced by address.
extern int mem_00928B5D;  // literal: comparison key for getStr(obj) result
extern int mem_0092AB78;  // literal: separator appended to every record
extern int mem_00B3D5A8;  // std::string table used when idx == 0 (stride 0x1C, 6 entries)
extern int mem_00B3D650;  // std::string table used when idx == 1 (stride 0x1C, 6 entries)

namespace {

// Resolve an IAT slot (a global holding the imported function pointer) to a callable address.
inline void* iat_slot_value(const int& slot) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

// Thiscall, no args: std::string default ctor / dtor.
using StrVoidFn    = void (__thiscall*)(void* self);
// Thiscall: returns c_str() of the string.
using StrCStrFn    = const char* (__thiscall*)(void* self);
// Thiscall: assignment / append of a string operand (returns self reference, unused).
using StrOpStrFn   = void* (__thiscall*)(void* self, const void* rhs);
// Thiscall: append of a C string literal (returns self reference, unused).
using StrOpCStrFn  = void* (__thiscall*)(void* self, const char* rhs);
// Cdecl: operator==(lhs string, rhs literal) -> bool.
using StrEqCFn     = bool (__cdecl*)(const void* lhs, const char* rhs);
// Thiscall, no args: virtual slot 9 (byte offset 0x24) on the object.
using VirtGetFn    = void* (__thiscall*)(void* self);
// Cdecl, no args: invalid-parameter handler.
using InvalidParamFn = void (__cdecl*)();

inline void invalid_parameter() {
    reinterpret_cast<InvalidParamFn>(iat_slot_value(mem_00925134))();
}

inline void str_construct(void* s) {
    reinterpret_cast<StrVoidFn>(iat_slot_value(mem_00924FE8))(s);
}

inline void str_destruct(void* s) {
    reinterpret_cast<StrVoidFn>(iat_slot_value(mem_00924FF4))(s);
}

inline void str_assign(void* dst, const void* src) {
    reinterpret_cast<StrOpStrFn>(iat_slot_value(mem_00924FDC))(dst, src);
}

inline void str_append_cstr(void* dst, const char* src) {
    reinterpret_cast<StrOpCStrFn>(iat_slot_value(mem_00924ED0))(dst, src);
}

inline void str_append(void* dst, const void* src) {
    reinterpret_cast<StrOpStrFn>(iat_slot_value(mem_00924FD8))(dst, src);
}

inline const char* str_c_str(void* s) {
    return reinterpret_cast<StrCStrFn>(iat_slot_value(mem_00924FF0))(s);
}

inline bool str_equals_literal(const void* s) {
    return reinterpret_cast<StrEqCFn>(iat_slot_value(mem_00924FC0))(
        s, reinterpret_cast<const char*>(&mem_00928B5D));
}

// Virtual slot 9 on obj (vtable at +0x00, slot at byte offset 0x24).
inline void* call_virtual_slot9(void* obj) {
    void* const vtable = lift_field<void*>(obj, 0x00);
    return reinterpret_cast<VirtGetFn>(lift_field<void*>(vtable, 0x24))(obj);
}

// Appends one byte to the VectorU8 at vec (begin +0x04, end +0x08, capacity +0x0C).
// Fast path stores in place when capacity allows; otherwise defers to VectorU8::insert.
void vec_append_byte(void* vec, const char* val) {
    char* const begin = lift_field<char*>(vec, 0x04);
    char* const end   = lift_field<char*>(vec, 0x08);
    char* const cap   = lift_field<char*>(vec, 0x0C);
    ptrdiff_t const size = begin ? end - begin : 0;

    if (begin != nullptr && size < cap - begin) {
        *end = *val;
        lift_field<char*>(vec, 0x08) = end + 1;
        return;
    }

    if (begin > end) {
        invalid_parameter();
    }
    char iterOut[8] = {};
    ext_005780C0(vec, iterOut, vec, end, val);
}

} // namespace

// @name VIO::emitLengthPrefixedStringRecords
// @class VIO
// @summary For obj and, recursively, every child pointer in its child vector: builds a std::string from getStr(obj) (or virtual slot 9 when it equals a literal), appends a fixed suffix and a table entry (per idx), then appends a length byte plus the chars into byte-vector idx of self and bumps its record counter.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x1D4 void* childBegin
// @field Unknown +0x1D8 void* childEnd
// @field Unknown +0x49C uint16_t recordCount
// @field Unknown +0x6E4 VectorU8 byteVectors

void __thiscall fn_005792B0(void* self, void* obj, int idx) {
    // Local MSVC std::string objects (0x1C bytes each).
    alignas(8) uint8_t strA[0x1C] = {};
    alignas(8) uint8_t strB[0x1C] = {};
    str_construct(strA);
    str_construct(strB);

    // Choose the source string for this node.
    void* const key = ext_00584BD0(obj);
    void* src = nullptr;
    if (str_equals_literal(key)) {
        src = call_virtual_slot9(obj);
    } else {
        src = ext_00584BD0(obj);
    }
    str_assign(strA, src);

    // Per-idx destination vector (16-byte stride starting at self+0x6E4) and record counter.
    void* const vec = static_cast<uint8_t*>(self) + 0x6E4 + static_cast<ptrdiff_t>(idx) * 0x10;
    uint16_t& recordCount = lift_field<uint16_t>(self, 0x49C + static_cast<ptrdiff_t>(idx) * 2);

    // Suffix table selected by idx (idx 0 and 1 only; others append nothing).
    const uint8_t* table = nullptr;
    if (idx == 0) {
        table = reinterpret_cast<const uint8_t*>(&mem_00B3D5A8);
    } else if (idx == 1) {
        table = reinterpret_cast<const uint8_t*>(&mem_00B3D650);
    }

    // Six table entries, stride 0x1C.
    for (int k = 0; k < 0xA8; k += 0x1C) {
        str_assign(strB, strA);
        str_append_cstr(strB, reinterpret_cast<const char*>(&mem_0092AB78));
        if (table != nullptr) {
            str_append(strB, table + k);
        }

        const char* const chars = str_c_str(strB);
        // Length field of the string object (+0x14, as read by the disassembly).
        const int32_t n = lift_field<int32_t>(strB, 0x14);

        // Length prefix byte (n + 1), then n + 1 characters.
        char lenByte = static_cast<char>(n + 1);
        vec_append_byte(vec, &lenByte);
        for (int32_t j = 0; j < n + 1; ++j) {
            vec_append_byte(vec, chars + j);
        }

        recordCount += 1;
    }

    // Recurse over obj's child pointers, [childBegin, childEnd).
    uint8_t* cursor = lift_field<uint8_t*>(obj, 0x1D4);
    if (cursor > lift_field<uint8_t*>(obj, 0x1D8)) {
        invalid_parameter();
    }
    for (;;) {
        uint8_t* const end = lift_field<uint8_t*>(obj, 0x1D8);
        if (lift_field<uint8_t*>(obj, 0x1D4) > end) {
            invalid_parameter();
        }
        if (cursor >= end) {
            break;
        }
        void* const child = lift_field<void*>(cursor, 0);
        fn_005792B0(self, child, idx);
        if (!(cursor < lift_field<uint8_t*>(obj, 0x1D8))) {
            invalid_parameter();
        }
        cursor += 4;
    }

    str_destruct(strB);
    str_destruct(strA);
}
} // namespace lift_005792B0

// [0x00578150] sub_00578150 (765 bytes)
namespace lift_00578150 {
// Known callee 0x00554040: Unknown::copyFromOther
void* __thiscall ext_00554040(void* self, const void* other);
// Known callee 0x00405FB0: throwErrorFromLiteral
void __thiscall ext_00405FB0(void* self);
// Known callee 0x00553F70: ScaledRangeDivide160
std::int32_t __thiscall ext_00553F70(void* self);
// Known callee 0x00553F90: allocArray160_00553F90 (count, zero)
void* __cdecl ext_00553F90(std::uint32_t count, std::uint32_t zero);
// Known callee 0x00555A10: copyElementsWithRollback_00555A10
std::uint8_t* __cdecl ext_00555A10(const void* srcBegin, const void* srcEnd, void* dstBegin,
                                   void* self, void* newBuf, std::uint32_t zero);
// Known callee 0x00577A60: Unknown::forEachElementStride0xA0InitOrUnwindEnd
std::uint8_t* __thiscall ext_00577A60(void* self, std::uint8_t* begin, std::uint32_t count,
                                      const void* arg);
// Known callee 0x00556740: destroyStructArray_00556740
void __cdecl ext_00556740(void* begin, void* end, void* self, void* mid);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (free)
void __cdecl ext_006A5C5C(void* p);
// Known callee 0x00578020: sub_00578020 (DWORD_RangeCopy_thiscall)
void* __thiscall ext_00578020(void* self, const void* first, const void* last, void* out);
// Known callee 0x00576260: ParamSet::assignRange
void __cdecl ext_00576260(void* first, void* last, const void* src);
// Known callee 0x00576D50: sub_00576D50 (RelocateRangeBackwardWrapper)
std::uint32_t __cdecl ext_00576D50(void* begin, void* end, void* value);
// Known callee 0x00553FF0: Unknown::destroyStringAt54AndMembers
void __thiscall ext_00553FF0(void* self);
// Known callee 0x005572D0: sub_005572D0 (destroy range on unwind)
void __thiscall ext_005572D0(void* self, std::uint32_t edxUnused, void* a1, void* a2);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (rethrow)
void __stdcall ext_006A6DD2(void* exc, void* throwInfo);

// @name Vector160::insertCopiesOf160ByteElement
// @class Vector160
// @summary Inserts `count` copies of the 0xA0-byte element at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_00578150(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x01999999u;
    constexpr std::size_t kElemSize = 0xA0u;
    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    alignas(4) std::uint8_t tmp[kElemSize];
    ext_00554040(tmp, value);

    if (count != 0) {
        std::uint8_t* const oldBegin = lift_field<std::uint8_t*>(self, 0x04);
        std::uint8_t* const oldEnd   = lift_field<std::uint8_t*>(self, 0x08);
        std::uint8_t* const oldCap   = lift_field<std::uint8_t*>(self, 0x0C);

        const std::uint32_t capCount = oldBegin ? elemCount(oldBegin, oldCap) : 0u;
        const std::uint32_t size     = oldBegin ? elemCount(oldBegin, oldEnd) : 0u;

        if (kMaxElements - size < count) {
            ext_00405FB0(oldBegin);
        }

        const std::uint32_t newSize = size + count;
        if (capCount < newSize) {
            // Reallocate with geometric growth.
            const std::uint32_t halfCap = capCount >> 1;
            std::uint32_t newCap = (kMaxElements - halfCap < capCount) ? 0u : (capCount + halfCap);
            if (newCap < newSize) {
                newCap = static_cast<std::uint32_t>(ext_00553F70(self)) + count;
            }

            std::uint8_t* const newBuf =
                static_cast<std::uint8_t*>(ext_00553F90(newCap, 0u));
            std::uint8_t* built = newBuf;
            std::uint8_t* after = newBuf;
            try {
                std::uint8_t* const mid =
                    ext_00555A10(oldBegin, pos, newBuf, self, newBuf, 0u);
                built = mid;
                after = ext_00577A60(self, mid, count, tmp);
                built = after;
                ext_00555A10(pos, oldEnd, after, self, after, 0u);
            } catch (...) {
                // Unwind handler 0x578317: roll back the partial copy, free the new buffer, rethrow.
                ext_005572D0(self, 0u, newBuf, built);
                ext_006A5C5C(newBuf);
                ext_006A6DD2(nullptr, nullptr);
            }

            if (oldBegin) {
                ext_00556740(oldBegin, oldEnd, self, after);
                ext_006A5C5C(oldBegin);
            }

            lift_field<std::uint8_t*>(self, 0x04) = newBuf;
            lift_field<std::uint8_t*>(self, 0x08) = newBuf + static_cast<std::size_t>(newSize) * kElemSize;
            lift_field<std::uint8_t*>(self, 0x0C) = newBuf + static_cast<std::size_t>(newCap) * kElemSize;
        } else {
            // Enough capacity: shift the tail and fill in place.
            const std::uint32_t elemsAfter = elemCount(pos, oldEnd);
            if (elemsAfter < count) {
                const std::size_t cbytes = static_cast<std::size_t>(count) * kElemSize;
                try {
                    ext_00578020(self, pos, oldEnd, pos + cbytes);
                    ext_00577A60(self, oldEnd, count - elemsAfter, tmp);
                } catch (...) {
                    // Unwind handler 0x5783C7: destroy the shifted tail, then rethrow.
                    ext_005572D0(self, 0u, pos + cbytes, oldEnd + cbytes);
                    ext_006A6DD2(nullptr, nullptr);
                }
                lift_field<std::uint8_t*>(self, 0x08) = oldEnd + cbytes;
                ext_00576260(pos, oldEnd, tmp);
            } else {
                const std::size_t cbytes = static_cast<std::size_t>(count) * kElemSize;
                std::uint8_t* const src = oldEnd - cbytes;
                lift_field<std::uint8_t*>(self, 0x08) =
                    static_cast<std::uint8_t*>(ext_00578020(self, src, oldEnd, oldEnd));
                ext_00576D50(pos, src, oldEnd);
                ext_00576260(pos, pos + cbytes, tmp);
            }
        }
    }

    ext_00553FF0(tmp);
}
} // namespace lift_00578150

// [0x00573A40] sub_00573A40 (766 bytes)
namespace lift_00573A40 {
void __stdcall ext_006A729B(void* tmp, const void* value, std::uint32_t a2, std::uint32_t a3,
                            std::uint32_t a4, std::uint32_t a5);
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
void __thiscall ext_00405FB0(void* self);
// Known callee 0x005731D0: Unknown::GetElementCount (Returns (end - begin) / 12 for a 12-byte element array, or 0 when begin is null.)
std::int32_t __thiscall ext_005731D0(void* self);
// Known callee 0x005731F0: allocateElements48 (Allocates count * 48 bytes via operator new, throwing std::bad_alloc on size_t overflow.)
void* __cdecl ext_005731F0(std::uint32_t count, std::uint32_t zero);
// Known callee 0x005734B0: CopyConstructRange_005734B0 (Copy-constructs 0x30-byte elements from [first, last) into out; on exception destroys the)
std::uint8_t* __cdecl ext_005734B0(const void* first, const void* last, void* out, void* owner);
// Known callee 0x005739A0: constructRangeAdvance_005739A0 (Constructs count 0x30-byte elements starting at begin via ext_00573900 (flag 0) and returns begin + count*0x30 as the end pointer.)
void* __thiscall ext_005739A0(void* self, void* begin, std::uint32_t count, void* p3);
void __thiscall ext_005739E0(void* self, void* first, void* last);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
void __cdecl ext_006A5C5C(void* p);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
void __stdcall ext_006A6DD2(void* exc, void* throwInfo);
// Known callee 0x00573A10: sub_00573A10 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
std::uint8_t* __thiscall ext_00573A10(void* self, const void* first, const void* last, void* out);
// Known callee 0x00573390: RangeAssignVectors_00573390 (For each Vector in [first, last) (16-byte stride), assigns it from the matching src entry at (src + offset); the src index restarts every 3 entries (48-byte group).)
void __cdecl ext_00573390(void* first, void* last, const void* src);
// Known callee 0x005738D0: sub_005738D0 (Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).)
std::uint32_t __cdecl ext_005738D0(std::uint32_t begin, std::uint32_t end, std::uint32_t value);
void __stdcall ext_006A6D5C(void* tmp, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);

// @name insertCopiesOf48ByteElement
// @summary Inserts `count` copies of the 0x30-byte element at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_00573A40(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x05555555u;
    constexpr std::size_t kElemSize = 0x30u;
    constexpr std::uint32_t kCtorInfo = 0x004A6970u;
    constexpr std::uint32_t kDtorInfo = 0x00436F30u;

    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };
    auto addr = [](const void* p) -> std::uint32_t {
        return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(p));
    };

    // Temporary copy of the value element, destroyed on every exit path.
    alignas(4) std::uint8_t tmp[kElemSize];
    ext_006A729B(tmp, value, 0x10u, 3u, kCtorInfo, kDtorInfo);
    struct TempGuard {
        std::uint8_t* p;
        ~TempGuard() { ext_006A6D5C(p, 0x10u, 3u, kDtorInfo); }
    } guard{tmp};

    std::uint8_t* const oldBegin = lift_field<std::uint8_t*>(self, 0x04);
    std::uint8_t* const oldEnd   = lift_field<std::uint8_t*>(self, 0x08);
    std::uint8_t* const oldCap   = lift_field<std::uint8_t*>(self, 0x0C);

    const std::uint32_t capCount = oldBegin ? elemCount(oldBegin, oldCap) : 0u;
    if (count == 0) {
        return;
    }

    const std::uint32_t size = oldBegin ? elemCount(oldBegin, oldEnd) : 0u;
    if (kMaxElements - size < count) {
        ext_00405FB0(oldBegin);
    }
    const std::uint32_t newSize = size + count;

    if (capCount >= newSize) {
        // Enough capacity: shift the tail and fill in place.
        const std::uint32_t elemsAfter = elemCount(pos, oldEnd);
        const std::uint32_t bytes = count * static_cast<std::uint32_t>(kElemSize);
        if (elemsAfter < count) {
            ext_00573A10(self, pos, oldEnd, pos + bytes);
            ext_005739A0(self, oldEnd, count - elemsAfter, tmp);
            lift_field<std::uint8_t*>(self, 0x08) = oldEnd + bytes;
            ext_00573390(pos, oldEnd, tmp);
        } else {
            std::uint8_t* const srcStart = oldEnd - bytes;
            std::uint8_t* const newEnd = ext_00573A10(self, srcStart, oldEnd, oldEnd);
            lift_field<std::uint8_t*>(self, 0x08) = newEnd;
            ext_005738D0(addr(pos), addr(srcStart), addr(oldEnd));
            ext_00573390(pos, pos + bytes, tmp);
        }
        return;
    }

    // Reallocate with geometric growth.
    const std::uint32_t halfCap = capCount >> 1;
    std::uint32_t newCap = (kMaxElements - halfCap < capCount) ? 0u : (capCount + halfCap);
    if (newCap < newSize) {
        newCap = static_cast<std::uint32_t>(ext_005731D0(self)) + count;
    }

    std::uint8_t* const newBuf = static_cast<std::uint8_t*>(ext_005731F0(newCap, 0u));
    std::uint8_t* partialEnd = newBuf;
    try {
        partialEnd = ext_005734B0(oldBegin, pos, newBuf, self);
        partialEnd = static_cast<std::uint8_t*>(ext_005739A0(self, partialEnd, count, tmp));
        partialEnd = ext_005734B0(pos, oldEnd, partialEnd, self);
    } catch (...) {
        ext_005739E0(self, newBuf, partialEnd);
        ext_006A5C5C(newBuf);
        ext_006A6DD2(nullptr, nullptr);
    }

    if (oldBegin) {
        ext_005739E0(self, oldBegin, oldEnd);
        ext_006A5C5C(oldBegin);
    }
    lift_field<std::uint8_t*>(self, 0x04) = newBuf;
    lift_field<std::uint8_t*>(self, 0x08) = newBuf + newSize * kElemSize;
    lift_field<std::uint8_t*>(self, 0x0C) = newBuf + newCap * kElemSize;
}
} // namespace lift_00573A40

// [0x00573D40] sub_00573D40 (177 bytes)
namespace lift_00573D40 {
// Known callee 0x00573A40: Unknown::insertCopiesOf48ByteElement (Inserts `count` copies of the 0x30-byte element at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.)
extern void ext_00573A40(void* self, std::uint32_t hiddenArg0, std::uint8_t* pos, std::uint32_t count, const void* value); // insertCopiesOf48ByteElement
extern int mem_00925134; // MSVCR80!_invalid_parameter_noinfo IAT slot

// @name insertOneAndGetIterator
// @summary Inserts one 0x30-byte element at pos (validated against owner) into the begin/end vector and writes {self, iterator} to out.
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end

namespace {

constexpr std::intptr_t kElemSize = 0x30; // 48-byte elements

inline std::uintptr_t addr(const void* p) {
    return reinterpret_cast<std::uintptr_t>(p);
}

// The original calls the CRT invalid-parameter slot on every invariant failure.
// Call through the IAT slot pointer; abort if it ever returns.
[[noreturn]] void invalid_param() {
    using InvalidParamFn = void (*)();
    auto fn = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    if (fn != nullptr) {
        fn();
    }
    std::abort();
}

} // namespace

void fn_00573D40(void* self, void* out, void* owner, uint8_t* pos, const void* value) {
    // Phase 1: compute the insertion index of pos relative to begin.
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    std::intptr_t index = 0;

    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x08);
        std::intptr_t count = (static_cast<std::intptr_t>(addr(end)) -
                               static_cast<std::intptr_t>(addr(begin))) / kElemSize;
        if (count != 0) {
            if (addr(begin) > addr(end)) {
                invalid_param(); // range invariant violated
            }
            if (owner == nullptr || owner != self) {
                invalid_param(); // owner must be the container itself
            }
            index = (static_cast<std::intptr_t>(addr(pos)) -
                     static_cast<std::intptr_t>(addr(begin))) / kElemSize;
        }
    }

    // Phase 2: perform the insertion of one element before pos.
    ext_00573A40(self, static_cast<std::uint32_t>(addr(owner)), pos, 1, value);

    // Phase 3: re-read the range and rebuild the iterator from the index.
    uint8_t* new_begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* new_end = lift_field<uint8_t*>(self, 0x08);
    if (addr(new_begin) > addr(new_end)) {
        invalid_param();
    }

    uint8_t* result = reinterpret_cast<uint8_t*>(
        addr(new_begin) + static_cast<std::uintptr_t>(index * kElemSize));
    if (addr(result) > addr(new_end) || addr(result) < addr(new_begin)) {
        invalid_param();
    }

    // Write {self, iterator} to out.
    auto* out_bytes = static_cast<uint8_t*>(out);
    *reinterpret_cast<void**>(out_bytes + 0x00) = self;
    *reinterpret_cast<uint8_t**>(out_bytes + 0x04) = result;
}
} // namespace lift_00573D40

// [0x0057D340] sub_0057D340 (783 bytes)
namespace lift_0057D340 {
// Known callee 0x005541F0: sub_005541F0_copy_ctor (copy-constructs one 60-byte element from src)
extern void* __thiscall ext_005541F0(void* self, const void* src); // copyFlaggedStringPair
// Known callee 0x005541A0: sub_005541A0_dtor (destroys std::string members of one element)
extern void __thiscall ext_005541A0(void* self); // std_vector_0x3C::~std_vector_0x3C
// Known callee 0x00405FB0: throwErrorFromLiteral (throws an exception; does not return)
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00554110: sub_00554110 (returns current element count; growth helper)
extern uint32_t __thiscall ext_00554110(void* self); // getElementCount60
// Known callee 0x00554140: allocate_60byte_array (allocates count * 60 bytes with overflow check)
extern void* ext_00554140(uint32_t count); // allocate_60byte_array
// Known callee 0x0057BF80: copyElementRangeWithCleanup_0x3C (copies [first,last) into dst; returns new end)
extern uint8_t* ext_0057BF80(uint8_t* first, uint8_t* last, uint8_t* dst); // copyElementRangeWithCleanup_0x3C
// Known callee 0x0057CEA0: CopyConstructElementRangeEnd (copies count elements from src at begin; returns end; stdcall)
extern uint8_t* __stdcall ext_0057CEA0(uint8_t* begin, uint32_t count, const void* src); // CopyConstructElementRangeEnd
// Known callee 0x005567D0: destroyStringRange (destroys [first, last))
extern void ext_005567D0(uint8_t* first, uint8_t* last); // destroyStringRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk; deallocates a block)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00557360: sub_00557360 (destroys range forward on the exception path)
extern void __thiscall ext_00557360(void* self, uint8_t* a1, uint8_t* a2); // RecordVector::DestroyRangeForward
// Known callee 0x0057CF50: sub_0057CF50 (DWORD range copy; returns out end)
extern uint8_t* __thiscall ext_0057CF50(void* self, uint8_t* first, uint8_t* last, uint8_t* out); // RecordVector::DWORD_RangeCopy_thiscall
// Known callee 0x0057CA60: sub_0057CA60 (backward range relocate; return value unused here)
extern uint32_t ext_0057CA60(uint8_t* begin, uint8_t* end, uint8_t* value); // std_vector_0x3C::RelocateRangeBackwardWrapper
// Known callee 0x0057BD30: sub_0057BD30 (assigns each element in [first, last) from value; 68B, not lifted)
extern void ext_0057BD30(uint8_t* first, uint8_t* last, const void* value); // fillElem0057BD30Range

namespace {

constexpr uint32_t kElemSize = 60;          // 0x3C
constexpr uint32_t kMaxElems = 0x04444444;  // 0xFFFFFFFF / 60

// Element count between two element pointers (byte distance / 60).
inline uint32_t elemCount(const uint8_t* b, const uint8_t* e) {
    return static_cast<uint32_t>(static_cast<ptrdiff_t>(e - b) / static_cast<ptrdiff_t>(kElemSize));
}

// Element count of [first, last) where a null first means empty storage.
inline uint32_t sizeOf(const uint8_t* first, const uint8_t* last) {
    return first ? elemCount(first, last) : 0;
}

} // namespace

// @name std_vector_0x3C::InsertFillAtWhere_0057D340
// @class std_vector_0x3C
// @summary Inserts count copies of the 60-byte element at val before where in the vector at self, growing storage (1.5x or exact) when needed.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0c uint8_t* field_0x0c
void __thiscall fn_0057D340(void* self, uint32_t a1_unused, uint8_t* where, uint32_t count, const void* val) {
    (void)a1_unused;

    alignas(8) uint8_t tmp[kElemSize];
    ext_005541F0(tmp, val);

    try {
        if (count != 0) {
            uint8_t* first = lift_field<uint8_t*>(self, 0x04);
            uint8_t* last  = lift_field<uint8_t*>(self, 0x08);
            uint8_t* eos   = lift_field<uint8_t*>(self, 0x0C);

            const uint32_t cap  = sizeOf(first, eos);
            const uint32_t size = sizeOf(first, last);

            if (count > kMaxElems - size) {
                ext_00405FB0(self);
            }

            const uint32_t needed = size + count;

            if (cap >= needed) {
                // Fits in existing capacity.
                const uint32_t tail = elemCount(where, last);
                const uint32_t fillBytes = count * kElemSize;

                if (tail < count) {
                    ext_0057CF50(self, where, last, where + fillBytes);
                    ext_0057CEA0(last, count - tail, tmp);
                    last += fillBytes;
                    lift_field<uint8_t*>(self, 0x08) = last;
                    ext_0057BD30(where, last - fillBytes, tmp);
                } else {
                    uint8_t* oldLast = last;
                    uint8_t* newLast = ext_0057CF50(self, last - fillBytes, last, last);
                    lift_field<uint8_t*>(self, 0x08) = newLast;
                    ext_0057CA60(where, last - fillBytes, oldLast);
                    ext_0057BD30(where, where + fillBytes, tmp);
                }
            } else {
                // Grow: 1.5x if representable, otherwise 0 (forces exact-size path).
                const uint32_t half = cap >> 1;
                uint32_t newcap = (kMaxElems - half >= cap) ? cap + half : 0;
                if (newcap < needed) {
                    newcap = ext_00554110(self) + count;
                }

                uint8_t* newbase = static_cast<uint8_t*>(ext_00554140(newcap));

                uint8_t* mid = newbase;
                try {
                    mid = ext_0057BF80(first, where, newbase);
                    uint8_t* after = ext_0057CEA0(mid, count, tmp);
                    ext_0057BF80(where, last, after);
                } catch (...) {
                    ext_00557360(self, newbase, mid);
                    ext_006A5C5C(newbase);
                    throw;
                }

                const uint32_t oldSize = sizeOf(first, last);
                if (first) {
                    ext_005567D0(first, last);
                    ext_006A5C5C(first);
                }

                const uint32_t total = count + oldSize;
                lift_field<uint8_t*>(self, 0x04) = newbase;
                lift_field<uint8_t*>(self, 0x08) = newbase + total * kElemSize;
                lift_field<uint8_t*>(self, 0x0C) = newbase + newcap * kElemSize;
            }
        }
    } catch (...) {
        ext_005541A0(tmp);
        throw;
    }

    ext_005541A0(tmp);
}
} // namespace lift_0057D340

// [0x0057F010] sub_0057F010 (786 bytes)
namespace lift_0057F010 {
// Known callee 0x00402800: ArrayBlock::assignFrom (copy-assigns a block from src, returns self).
void* __thiscall ext_00402800(void* self, const void* src);
// Known callee 0x00405FB0: throwErrorFromLiteral (builds a std::string from a literal and throws).
void __thiscall ext_00405FB0(void* self);
// Known callee 0x00553E40: sub_00553E40 (identical-shape clone of 0x0051C7A0, NMData::QuatChannel::vfunc_9).
std::int32_t __thiscall ext_00553E40(void* self);
// Known callee 0x006226A0: allocateElements20 (allocates count * 20 bytes, throws std::bad_alloc on overflow).
void* __cdecl ext_006226A0(std::uint32_t count, std::uint32_t zero);
// Known callee 0x0057E380: uninitializedCopyBlocks_0057E380 (copy-constructs 20-byte elements [first, last) into dst; returns one-past-last dst).
std::uint8_t* __cdecl ext_0057E380(std::uint8_t* first, std::uint8_t* last, std::uint8_t* dst,
                                   void* self, std::uint8_t* newBuf, std::uint32_t zero);
// Known callee 0x0057E8E0: sub_0057E8E0 (identical-shape clone of 0x0051AF30, ComputeStride20Address; fills count copies of value at dst, returns end).
std::uint8_t* __thiscall ext_0057E8E0(void* self, std::uint8_t* dst, std::uint32_t count, const void* value);
// Known callee 0x00558F20: Unknown::clearStringVectorRange (destroys element buffers in [first, last)).
void __cdecl ext_00558F20(std::uint8_t* first, std::uint8_t* last, void* self, std::uint8_t* keep);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk to MFC80!ord_764, operator delete).
void __cdecl ext_006A5C5C(void* p);
// Known callee 0x00559620: sub_00559620 (identical-shape clone of 0x0049F2E0; destroys the range [first, last)).
void __thiscall ext_00559620(void* self, std::uint8_t* first, std::uint8_t* last);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk; (0,0) rethrows the current exception).
void __stdcall ext_006A6DD2(void* exc, void* throwInfo);
// Known callee 0x0057EB20: sub_0057EB20 (identical-shape clone of 0x0044C4D0, DWORD range copy; returns one-past-last out).
std::uint8_t* __thiscall ext_0057EB20(void* self, std::uint8_t* first, std::uint8_t* last, std::uint8_t* out);
// Known callee 0x00406940: StringVector::assign_00406940 (copy-assigns a 16-byte block from other, returns self).
void* __thiscall ext_00406940(void* self, const void* other);
// Known callee 0x0057E560: sub_0057E560 (identical-shape clone of 0x0054F290; relocates [begin, end) backward so it ends at dest).
std::uint32_t __cdecl ext_0057E560(std::uint8_t* begin, std::uint8_t* end, std::uint8_t* dest);
// Known callee 0x004026E0: std_vector_string_Tidy (destroys all elements, frees the buffer, resets pointers).
void __thiscall ext_004026E0(void* self);

// @name Vector20::insertCopiesOf20ByteElement_0057F010
// @class Vector20
// @summary Inserts `count` copies of the 0x14-byte element at *value before pos in a begin/end/cap vector of 20-byte elements, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_0057F010(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x0CCCCCCCu;
    constexpr std::size_t kElemSize = 0x14u;

    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    // Temp element: float at +0, ArrayBlock at +4.
    alignas(4) std::uint8_t tmp[kElemSize];
    std::memcpy(tmp, value, sizeof(float));
    ext_00402800(tmp + 4, static_cast<const std::uint8_t*>(value) + 4);

    auto assignFromTmp = [&tmp](std::uint8_t* elem) {
        std::memcpy(elem, tmp, sizeof(float));
        ext_00406940(elem + 4, tmp + 4);
    };

    try {
        if (count != 0) {
            std::uint8_t* const oldBegin = lift_field<std::uint8_t*>(self, 0x04);
            std::uint8_t* const oldEnd   = lift_field<std::uint8_t*>(self, 0x08);
            std::uint8_t* const oldCap   = lift_field<std::uint8_t*>(self, 0x0C);

            const std::uint32_t capCount = oldBegin ? elemCount(oldBegin, oldCap) : 0u;
            const std::uint32_t size     = oldBegin ? elemCount(oldBegin, oldEnd) : 0u;

            if (kMaxElements - size < count) {
                ext_00405FB0(self);
            }

            const std::uint32_t newSize = size + count;

            if (capCount < newSize) {
                // Reallocate with geometric growth.
                std::uint32_t newCap = capCount;
                const std::uint32_t halfCap = newCap >> 1;
                newCap = (kMaxElements - halfCap >= newCap) ? newCap + halfCap : 0u;
                if (newCap < newSize) {
                    newCap = static_cast<std::uint32_t>(ext_00553E40(self)) + count;
                }

                std::uint8_t* const newBuf = static_cast<std::uint8_t*>(ext_006226A0(newCap, 0u));
                std::uint8_t* built = newBuf;  // end of the constructed prefix

                try {
                    built = ext_0057E380(oldBegin, pos, newBuf, self, newBuf, 0u);
                    built = ext_0057E8E0(self, built, count, tmp);
                    ext_0057E380(pos, oldEnd, built, self, built, 0u);
                } catch (...) {
                    ext_00559620(self, newBuf, built);
                    ext_006A5C5C(newBuf);
                    throw;
                }
                std::uint8_t* const newEnd = built;

                if (oldBegin) {
                    ext_00558F20(oldBegin, oldEnd, self, newEnd);
                    ext_006A5C5C(oldBegin);
                }

                lift_field<std::uint8_t*>(self, 0x0C) = newBuf + static_cast<std::size_t>(newCap) * kElemSize;
                lift_field<std::uint8_t*>(self, 0x08) = newBuf + static_cast<std::size_t>(newSize) * kElemSize;
                lift_field<std::uint8_t*>(self, 0x04) = newBuf;
            } else {
                // Enough capacity: shift the tail in place.
                const std::uint32_t after = elemCount(pos, oldEnd);
                const std::uint32_t countBytes = static_cast<std::uint32_t>(kElemSize) * count;

                if (after >= count) {
                    std::uint8_t* const tailSrc = oldEnd - countBytes;
                    lift_field<std::uint8_t*>(self, 0x08) = ext_0057EB20(self, tailSrc, oldEnd, oldEnd);
                    ext_0057E560(pos, tailSrc, oldEnd);
                    std::uint8_t* const fillEnd = pos + countBytes;
                    for (std::uint8_t* p = pos; p != fillEnd; p += kElemSize) {
                        assignFromTmp(p);
                    }
                } else {
                    ext_0057EB20(self, pos, oldEnd, pos + countBytes);
                    ext_0057E8E0(self, oldEnd, count - after, tmp);
                    lift_field<std::uint8_t*>(self, 0x08) = oldEnd + countBytes;
                    for (std::uint8_t* p = pos; p != oldEnd; p += kElemSize) {
                        assignFromTmp(p);
                    }
                }
            }
        }
    } catch (...) {
        ext_004026E0(tmp + 4);
        ext_006A6DD2(nullptr, nullptr);
    }

    ext_004026E0(tmp + 4);
}
} // namespace lift_0057F010

// [0x0057F660]
namespace lift_0057F660 {
// Known callee 0x005572F0: NamedBlock copy constructor (copies 3 floats, a string and an ArrayBlock from src)
extern void* __thiscall ext_005572F0(void* self, const void* src); // NamedBlock::NamedBlock
// Known callee 0x00405FB0: throwErrorFromLiteral (throws; does not return)
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x0060E860: sub_0060E860 (returns current element count)
extern uint32_t __thiscall ext_0060E860(void* self); // getVectorSize56
// Known callee 0x0041D9E0: allocArray56 (allocates count * 56 bytes with overflow check)
extern void* ext_0041D9E0(uint32_t count); // allocArray56
// Known callee 0x0057E4D0: ArrayCopyConstruct_0057E4D0 (copy-constructs [src, srcEnd) into dst; returns end of dst)
extern uint8_t* ext_0057E4D0(const uint8_t* src, const uint8_t* srcEnd, uint8_t* dst); // ArrayCopyConstruct_0057E4D0
// Known callee 0x0057E960: UninitializedFillN_0x38 (fills count elements at base from src; returns end)
extern uint8_t* __thiscall ext_0057E960(void* self, uint8_t* base, uint32_t count, const void* src); // UninitializedFillN_0x38
// Known callee 0x00558FE0: Unknown::destroyEntryRange (destroys elements in [begin, end))
extern void ext_00558FE0(uint32_t begin, uint32_t end); // destroyEntryRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk; frees a block)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00559660: sub_00559660 (auto-lifted clone of DestroyRangeForward_005694F0)
extern void __thiscall ext_00559660(void* self, uint8_t* begin, uint8_t* end); // Vector_56B::DestroyRangeForward
// Known callee 0x0057EB80: sub_0057EB80 (uninitialized range copy; returns end of destination)
extern uint8_t* __thiscall ext_0057EB80(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out); // Vector_56B::DWORD_RangeCopy_thiscall
// Known callee 0x0057DE90: sub_0057DE90 (assigns each element in [first, last) from src)
extern void ext_0057DE90(uint8_t* first, uint8_t* last, const void* src); // fillItemRange
// Known callee 0x0057E5C0: sub_0057E5C0 (backward range copy; return value unused here)
extern uint32_t ext_0057E5C0(uint32_t begin, uint32_t end, uint32_t value); // Vector_56B::RelocateRangeBackwardWrapper
// Known callee 0x00557280: Unknown::ReleaseStringMembers_00557280 (releases the element's array and string)
extern void __thiscall ext_00557280(void* self); // Acclaim2MotionIO::ReleaseStringMembers_00557280

namespace {

constexpr uint32_t kElemSize = 56;
constexpr uint32_t kMaxElems = 0x04924924; // 0xFFFFFFFF / 56

// Element count between two element pointers (byte distance / 56).
inline uint32_t elemCount(const uint8_t* b, const uint8_t* e) {
    return static_cast<uint32_t>(static_cast<ptrdiff_t>(e - b) / static_cast<ptrdiff_t>(kElemSize));
}

// Pointer value passed to callees that take raw 32-bit addresses.
inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

} // namespace

// @name Vector_56B::InsertFillAtWhere_0057F660
// @class Vector_56B
// @summary Inserts count copies of the 56-byte element at val before where in the vector at self, growing storage (1.5x or exact) when needed.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0c void* field_0x0c
void __thiscall fn_0057F660(void* self, uint32_t a0_unused, uint8_t* where, uint32_t count, const void* val) {
    (void)a0_unused;

    alignas(8) uint8_t tmp[kElemSize];
    ext_005572F0(tmp, val);

    if (count == 0) {
        ext_00557280(tmp);
        return;
    }

    uint8_t* vbegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* vend   = lift_field<uint8_t*>(self, 0x08);
    uint8_t* vcap   = lift_field<uint8_t*>(self, 0x0C);

    const uint32_t capCount = vbegin ? elemCount(vbegin, vcap) : 0;
    const uint32_t size     = vbegin ? elemCount(vbegin, vend) : 0;

    if (kMaxElems - size < count) {
        ext_00405FB0(self); // "vector too long"
    }

    const uint32_t newSize = size + count;

    if (capCount >= newSize) {
        // ---- In-place insertion: enough capacity ----
        uint8_t* oldEnd = vend;
        const uint32_t tail = elemCount(where, oldEnd); // elements after the insertion point
        const uint32_t shiftBytes = kElemSize * count;

        if (tail < count) {
            ext_0057EB80(self, where, oldEnd, where + shiftBytes);
            try {
                ext_0057E960(self, oldEnd, count - tail, tmp);
            } catch (...) {
                ext_00559660(self, where + shiftBytes, oldEnd + shiftBytes);
                throw;
            }
            lift_field<uint8_t*>(self, 0x08) = oldEnd + shiftBytes;
            ext_0057DE90(where, oldEnd, tmp);
        } else {
            uint8_t* newEnd = ext_0057EB80(self, oldEnd - shiftBytes, oldEnd, oldEnd);
            lift_field<uint8_t*>(self, 0x08) = newEnd;
            ext_0057E5C0(addr32(where), addr32(oldEnd - shiftBytes), addr32(oldEnd));
            ext_0057DE90(where, where + shiftBytes, tmp);
        }
    } else {
        // ---- Growth path: reallocate ----
        uint32_t newCap = capCount;
        if (kMaxElems - (capCount >> 1) >= capCount) {
            newCap = capCount + (capCount >> 1); // 1.5x
        } else {
            newCap = 0;
        }
        if (newCap < newSize) {
            newCap = ext_0060E860(self) + count; // exact
        }

        uint8_t* oldBegin = vbegin;
        uint8_t* oldEnd   = vend;
        uint8_t* newBuf   = static_cast<uint8_t*>(ext_0041D9E0(newCap));

        uint8_t* builtEnd = newBuf; // end of the constructed prefix (mirrors the EH state)
        try {
            builtEnd = ext_0057E4D0(oldBegin, where, newBuf);
            builtEnd = ext_0057E960(self, builtEnd, count, tmp);
            ext_0057E4D0(where, oldEnd, builtEnd);
        } catch (...) {
            ext_00559660(self, newBuf, builtEnd);
            ext_006A5C5C(newBuf);
            throw;
        }

        if (oldBegin) {
            ext_00558FE0(addr32(oldBegin), addr32(oldEnd));
            ext_006A5C5C(oldBegin);
        }

        lift_field<uint8_t*>(self, 0x0C) = newBuf + kElemSize * newCap;
        lift_field<uint8_t*>(self, 0x08) = newBuf + kElemSize * newSize;
        lift_field<uint8_t*>(self, 0x04) = newBuf;
    }

    ext_00557280(tmp);
}
} // namespace lift_0057F660

// [0x0057F330]
namespace lift_0057F330 {
// Known callee 0x00402800: ArrayBlock::assignFrom (Copy-assigns the 28-byte element range of src into self: reallocates self for src's element count, copy-constructs the range, and returns self.)
extern void* ext_00402800(void* self, const void* src); // ArrayBlock::assignFrom
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00401AC0: sub_00401AC0 (33B; returns a size-like value for the growth path)
extern uint32_t ext_00401AC0(void* self); // getVectorSize28
// Known callee 0x00401E80: allocArray28 (Allocates an array of 28-byte elements via MFC80::operator new, throwing std::bad_alloc on size overflow.)
extern void* ext_00401E80(uint32_t count); // allocArray28
// Known callee 0x0057E420: uninitialized_copy_28B_vec3_strings (Copy-constructs a range of 28-byte elements (3 floats + std::vector<std::string>) into uninitialized memory, tidying and rethrowing on exception.)
extern uint8_t* ext_0057E420(uint8_t* first, uint8_t* last, uint8_t* dst); // uninitialized_copy_28B_vec3_strings
// Known callee 0x0057E920: Unknown::fillRangeFromTemplateEnd_0057E920 (Fills count 0x1C-byte elements at dst from the template at src, then returns the one-past-the-end pointer.)
extern uint8_t* ext_0057E920(uint8_t* dst, uint32_t count, const void* src); // fillRangeFromTemplateEnd_0057E920
// Known callee 0x00558F80: Unknown::destroyRange_00558F80 (Destroys each 0x1c-byte element in [begin, end).)
extern void ext_00558F80(uint8_t* begin, uint8_t* end); // DestroyRangeElement::destroyRange_00558F80
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00559640: sub_00559640 (Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).)
extern void ext_00559640(void* self, int edx_unused, uint8_t* a1, uint8_t* a2); // DestroyRangeForward
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// Known callee 0x0057EB50: sub_0057EB50 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
extern uint8_t* ext_0057EB50(void* self, uint8_t* first, uint8_t* last, uint8_t* out); // DWORD_RangeCopy_thiscall
// Known callee 0x0057DE50: sub_0057DE50 (60B; fills [first, last) with the template at src)
extern void ext_0057DE50(uint8_t* first, uint8_t* last, const void* src); // fillRange
// Known callee 0x0057E590: sub_0057E590 (Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).)
extern void ext_0057E590(uint8_t* begin, uint8_t* end, uint8_t* value); // RelocateRangeBackwardWrapper
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* self); // std_vector_string_Tidy

namespace {

constexpr uint32_t kElemSize = 28;          // 0x1C
constexpr uint32_t kMaxElems = 0x09249249;  // 0xFFFFFFFF / 28

// Element count between two element pointers (0 when begin is null).
inline uint32_t elemCount(const uint8_t* b, const uint8_t* e) {
    if (b == nullptr) {
        return 0;
    }
    return static_cast<uint32_t>(static_cast<ptrdiff_t>(e - b) / static_cast<ptrdiff_t>(kElemSize));
}

inline uint8_t* elemsAt(uint8_t* base, uint32_t n) {
    return base + static_cast<size_t>(n) * kElemSize;
}

} // namespace

// @name Acclaim2MotionIO::InsertFillTail_0057F330
// @class Acclaim2MotionIO
// @summary Inserts count copies of the 28-byte element (3 floats + ArrayBlock) at val before where in the vector at self, shifting the tail and reallocating (1.5x or exact) when needed.
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end
// @field Unknown +0x0c uint8_t* cap_end
void __thiscall fn_0057F330(void* self, uint32_t a0_unused, uint8_t* where, uint32_t count, const void* val) {
    (void)a0_unused;

    // Local 28-byte template: 3 floats at +0, ArrayBlock at +0x0c.
    alignas(8) uint8_t tmp[kElemSize];
    std::memcpy(tmp, val, 12);
    ext_00402800(tmp + 0x0c, static_cast<const uint8_t*>(val) + 0x0c);

    if (count != 0) {
        uint8_t* begin  = lift_field<uint8_t*>(self, 0x04);
        uint8_t* end    = lift_field<uint8_t*>(self, 0x08);
        uint8_t* capEnd = lift_field<uint8_t*>(self, 0x0c);

        uint32_t size = elemCount(begin, end);
        uint32_t cap  = elemCount(begin, capEnd);

        if (kMaxElems - size < count) {
            ext_00405FB0(self); // length_error; does not return
        }

        if (cap >= size + count) {
            // Enough capacity: insert in place.
            uint32_t bytes  = count * kElemSize;
            uint32_t nAfter = elemCount(where, end);
            if (nAfter < count) {
                ext_0057EB50(self, where, end, where + bytes);
                ext_0057E920(end, count - nAfter, tmp);
                lift_field<uint8_t*>(self, 0x08) = end + bytes;
                ext_0057DE50(where, end, tmp);
            } else {
                uint8_t* newEnd = ext_0057EB50(self, end - bytes, end, end);
                lift_field<uint8_t*>(self, 0x08) = newEnd;
                ext_0057E590(where, end - bytes, end);
                ext_0057DE50(where, where + bytes, tmp);
            }
        } else {
            // Reallocate: growth 1.5x, or exact when that is not enough.
            uint32_t half   = cap >> 1;
            uint32_t newcap = (kMaxElems - half >= cap) ? cap + half : 0;
            if (newcap < size + count) {
                newcap = ext_00401AC0(self) + count;
            }

            uint8_t* newbuf = static_cast<uint8_t*>(ext_00401E80(newcap));
            uint8_t* cursor = newbuf;
            try {
                cursor = ext_0057E420(begin, where, newbuf);
                cursor = ext_0057E920(cursor, count, tmp);
                ext_0057E420(where, end, cursor);
            } catch (...) {
                ext_00559640(self, 0, cursor, newbuf);
                ext_006A5C5C(newbuf);
                ext_006A6DD2(); // rethrow
            }

            if (begin != nullptr) {
                ext_00558F80(begin, end);
                ext_006A5C5C(begin);
            }

            lift_field<uint8_t*>(self, 0x04) = newbuf;
            lift_field<uint8_t*>(self, 0x08) = elemsAt(newbuf, size + count);
            lift_field<uint8_t*>(self, 0x0c) = elemsAt(newbuf, newcap);
        }
    }

    ext_004026E0(tmp + 0x0c);
}
} // namespace lift_0057F330

// [0x0057FBA0] sub_0057FBA0 (184 bytes)
namespace lift_0057FBA0 {
// Known callee 0x0057F660: thiscall (self in ecx), 4 stack args (where, val, count, arg4).
extern void ext_0057F660(void* self, void* where, void* val, uint32_t count, uint32_t arg4); // Vector_56B::InsertFillAtWhere_0057F660

// IAT slot for MSVCR80!_invalid_parameter_noinfo (CRT debug checks, omitted below).
extern int mem_00925134; // "P{b"

// @name Vector_56B::insertOneReturnIterator_0057FBA0
// @class Vector_56B
// @summary Inserts one 56-byte element at where via ext_0057F660, then writes {container, begin + index*56} into out, where index is (val - begin)/56 computed before the insert.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
//
// Notes: elements are 56 bytes. The MSVC _invalid_parameter_noinfo range/identity
// checks are CRT debug boilerplate and are omitted.
void fn_0057FBA0(void* self, void* out, void* where, void* val, uint32_t arg4) {
    (void)&mem_00925134;  // metadata-only: CRT check slot, not a real access

    const uint32_t begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t end   = lift_field<uint32_t>(self, 0x8);
    const uint32_t val_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val));
    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // edi in the asm: element index of 'val' relative to begin (0 when container empty).
    int32_t index = 0;

    if (begin != 0 && static_cast<int32_t>(end - begin) / 56 != 0) {
        index = static_cast<int32_t>(val_addr - begin) / 56;
    }

    ext_0057F660(self, where, val, 1, arg4);

    // Recompute the element pointer from the (possibly reallocated) begin.
    const uint32_t new_begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t result_ptr = new_begin + static_cast<uint32_t>(index) * 56u;

    lift_field<uint32_t>(out, 0x0) = self_addr;
    lift_field<uint32_t>(out, 0x4) = result_ptr;
}
} // namespace lift_0057FBA0

// [0x0057FAE0] sub_0057FAE0 (184 bytes)
namespace lift_0057FAE0 {
// Known callee 0x0057F330: thiscall, 4 stack args (val, where, 1, arg4).
extern void ext_0057F330(void* self, void* val, void* where, uint32_t one, uint32_t arg4); // Acclaim2MotionIO::InsertFillTail_0057F330

// IAT slot for MSVCR80!_invalid_parameter_noinfo (CRT debug checks, omitted below).
extern int mem_00925134; // "P{b"

// @name Acclaim2MotionIO::insertFillReturnIterator_0057FAE0
// @class Acclaim2MotionIO
// @summary Computes the element index of where relative to begin (0 when empty), inserts one copy of val via ext_0057F330, then writes {container, begin + index*28} into out.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
//
// Notes: elements are 28 bytes. The MSVC _invalid_parameter_noinfo range/identity
// checks are CRT debug boilerplate and are omitted. arg4 is passed through unchanged.
void fn_0057FAE0(void* self, void* out, void* val, void* where, uint32_t arg4) {
    (void)&mem_00925134;  // metadata-only: CRT check slot, not a real access

    const uint32_t begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t end   = lift_field<uint32_t>(self, 0x8);

    // edi in the asm: element index of 'where' relative to begin (0 when container empty).
    int32_t index = 0;

    if (begin != 0 && static_cast<int32_t>(end - begin) / 28 != 0) {
        const uint32_t where_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(where));
        index = static_cast<int32_t>(where_addr - begin) / 28;
    }

    ext_0057F330(self, val, where, 1, arg4);

    // Recompute the element pointer from the (possibly reallocated) begin.
    const uint32_t new_begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t result_ptr = new_begin + static_cast<uint32_t>(index) * 28u;

    lift_field<uint32_t>(out, 0x4) = result_ptr;
    lift_field<uint32_t>(out, 0x0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
}
} // namespace lift_0057FAE0

// [0x0057FE10] sub_0057FE10 (166 bytes)
namespace lift_0057FE10 {
extern void ext_0057E690(void* dst, uint32_t count, const void* src); // fillRangeFromTemplate_0057E690
extern void ext_0057FAE0(void* self_ecx, void* out, void* self_arg, void* where, const void* value); // Acclaim2MotionIO::insertFillReturnIterator_0057FAE0
extern int mem_00925134;  // IAT slot: MSVCR80!_invalid_parameter_noinfo

// @name Acclaim2MotionIO::pushBackElement_0057FE10
// @class Acclaim2MotionIO
// @summary push_back of one 28-byte element onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0057FAE0.
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end
// @field Unknown +0x0C uint8_t* capacity_end
void fn_0057FE10(void* self, const void* value) {
    constexpr ptrdiff_t kElemSize = 28;

    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* last = lift_field<uint8_t*>(self, 0x08);
    uint8_t* cap = lift_field<uint8_t*>(self, 0x0C);

    // Fast path: storage allocated and room left -> construct one element at `last`.
    if (begin != nullptr) {
        ptrdiff_t count = (last - begin) / kElemSize;
        ptrdiff_t capacity = (cap - begin) / kElemSize;
        if (count < capacity) {
            ext_0057E690(last, 1, value);
            lift_field<uint8_t*>(self, 0x08) = last + kElemSize;
            return;
        }
    }

    // Slow path: original calls _invalid_parameter_noinfo (IAT slot) when begin > end, then grows via ext_0057FAE0.
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(last)) {
        using InvalidParamFn = void (*)();
        InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
        invalid_param();
    }
    // The callee writes an 8-byte iterator into its `out` slot; use a local buffer rather than the 4-byte parameter.
    uint32_t out_iter[2] = {0, 0};
    ext_0057FAE0(self, out_iter, self, last, value);
}
} // namespace lift_0057FE10

// [0x0057A800] sub_0057A800 (815 bytes)
namespace lift_0057A800 {
// Known callee 0x00557820: copyRecordVector_00557820 (Copy-constructs a std::vector of 0xA0-byte (160-byte) records from another vector, destroying and rethrowing on exception.)
extern void* ext_00557820(void* self, const void* other); // copyRecordVector_00557820
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00553E40: sub_00553E40 (Auto-lifted identical-shape clone of 0x0051C7A0 (NMData::QuatChannel::vfunc_9).)
extern std::int32_t ext_00553E40(void* self); // vfunc_9
// Known callee 0x006226A0: allocateElements20 (Allocates count * 20 bytes via MFC operator new, throwing std::bad_alloc on 32-bit overflow)
extern void* ext_006226A0(std::uint32_t count); // allocateElements20
// Known callee 0x00579FA0: copyConstructRecordVectorRange (Copy-constructs 0x14-byte elements (uint32_t + 0x10-byte record vector) from [src, src_end) into dst, advancing both; on exception destroys already-constructed elements and rethrows. Returns the one-past-last dst cursor.)
// Called with 6 cdecl args: src, srcEnd, dst, ctx, newBuf, zero.
extern std::uint8_t* ext_00579FA0(std::uint8_t* src, std::uint8_t* srcEnd, std::uint8_t* dst,
                                      void* ctx, std::uint8_t* newBuf, std::uint32_t zero);
// Known callee 0x0057A730: sub_0057A730 (Auto-lifted identical-shape clone of 0x0051AF30 (ComputeStride20Address).)
extern std::uint32_t ext_0057A730(std::uint32_t self, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3); // std_vector_0x14::ComputeStride20Address
// Known callee 0x00559840: destroyEntryRange_00559840 (Walks [begin, end) in 0x14-byte entries; for each entry with a non-zero dword at +0x08, calls ext_00556740 and ext_006A5C5C on its fields, then zeroes the three dwords at +0x08..+0x10.)
// Called with 4 cdecl args: begin, end, self, filled.
extern void ext_00559840(std::uint8_t* begin, std::uint8_t* end, void* self, std::uint32_t filled); // destroyEntryRange_00559840
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00559C30: sub_00559C30 (Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).)
extern void ext_00559C30(void* self, int edxUnused, std::uint32_t a1, std::uint32_t a2); // std_vector_0x14::DestroyRangeForward
// Known callee 0x0057A7D0: sub_0057A7D0 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
extern std::uint8_t* ext_0057A7D0(void* self, const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out); // std_vector_0x14::DWORD_RangeCopy_thiscall
// Known callee 0x00578740: RecordVector160::assignFrom (Copy-assigns *this from src (160-byte records), reusing or reallocating storage as needed; returns this.)
extern void* ext_00578740(void* self, const void* src); // RecordVector160::assignFrom
// Known callee 0x0057A250: sub_0057A250 (Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).)
extern std::uint32_t ext_0057A250(std::uint32_t begin, std::uint32_t end, std::uint32_t value); // std_vector_0x14::RelocateRangeBackwardWrapper
// Known callee 0x00556740: destroyStructArray_00556740 (Destroys a contiguous range of 0xa0-byte structs containing four std::string members)
extern void ext_00556740(std::uint8_t* begin, std::uint8_t* end); // destroyStructArray_00556740

// @name std_vector_0x14::insertCopiesOfRecord20_0057A800
// @class std_vector_0x14
// @summary Inserts `count` copies of a 20-byte element (u32 key at +0, record vector object at +4) before pos in a begin/end/capEnd vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_0057A800(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElems = 0x0CCCCCCCu;
    constexpr std::uint32_t kElemSize = 0x14u;

    auto ptrOf = [](std::uint32_t a) -> std::uint8_t* {
        return reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(a));
    };
    auto addrOf = [](const void* p) -> std::uint32_t {
        return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(p));
    };
    auto elemsBetween = [](std::uint32_t from, std::uint32_t to) -> std::uint32_t {
        return static_cast<std::uint32_t>(static_cast<std::int32_t>(to - from) / 20);
    };

    auto& begin = lift_field<std::uint32_t>(self, 0x4);
    auto& end = lift_field<std::uint32_t>(self, 0x8);
    auto& capEnd = lift_field<std::uint32_t>(self, 0xC);

    // Local element copy of *value: key @+0, record vector object @+4 (begin @+8, end @+0xC, capEnd @+0x10).
    alignas(4) std::uint8_t tmp[kElemSize] = {};
    const auto* src = static_cast<const std::uint8_t*>(value);
    lift_field<std::uint32_t>(tmp, 0) = lift_field<std::uint32_t>(src, 0);
    ext_00557820(tmp + 4, src + 4);

    struct TempGuard {
        std::uint8_t* t;
        ~TempGuard() {
            const std::uint32_t tb = lift_field<std::uint32_t>(t, 0x8);
            if (tb != 0) {
                ext_00556740(reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(tb)),
                             reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(
                                 lift_field<std::uint32_t>(t, 0xC))));
                ext_006A5C5C(reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(tb)));
            }
        }
    } guard{tmp};

    if (count == 0) {
        return;
    }

    const std::uint32_t cap = elemsBetween(begin, capEnd);
    const std::uint32_t size = elemsBetween(begin, end);
    if (kMaxElems - size < count) {
        ext_00405FB0(self);
    }
    const std::uint32_t newSize = size + count;
    const std::uint32_t posAddr = addrOf(pos);

    if (cap < newSize) {
        std::uint32_t newCap = (kMaxElems - cap / 2 >= cap) ? cap + cap / 2 : 0u;
        if (newCap < newSize) {
            newCap = static_cast<std::uint32_t>(ext_00553E40(self)) + count;
        }

        std::uint8_t* newBuf = static_cast<std::uint8_t*>(ext_006226A0(newCap));
        const std::uint32_t nb = addrOf(newBuf);
        std::uint32_t filled = nb;
        try {
            const std::uint32_t mid = addrOf(ext_00579FA0(ptrOf(begin), pos, newBuf, self, newBuf, 0));
            filled = ext_0057A730(addrOf(self), mid, count, addrOf(tmp));
            (void)ext_00579FA0(pos, ptrOf(end), ptrOf(filled), self, ptrOf(filled), 0);
        } catch (...) {
            ext_00559C30(self, 0, filled, nb);
            ext_006A5C5C(newBuf);
            throw;
        }

        const std::uint32_t oldBegin = begin;
        const std::uint32_t oldEnd = end;
        if (oldBegin != 0) {
            ext_00559840(ptrOf(oldBegin), ptrOf(oldEnd), self, filled);
            ext_006A5C5C(ptrOf(oldBegin));
        }

        begin = nb;
        end = nb + kElemSize * newSize;
        capEnd = nb + kElemSize * newCap;
        return;
    }

    // In-place insertion: capacity already suffices.
    const std::uint32_t oldEnd = end;
    const std::uint32_t elemsAfter = elemsBetween(posAddr, oldEnd);
    const std::uint32_t bytes = count * kElemSize;

    auto writeRange = [&](std::uint32_t stop) {
        for (std::uint8_t* p = pos; addrOf(p) != stop; p += kElemSize) {
            lift_field<std::uint32_t>(p, 0) = lift_field<std::uint32_t>(tmp, 0);
            ext_00578740(p + 4, tmp + 4);
        }
    };

    if (elemsAfter < count) {
        (void)ext_0057A7D0(self, pos, ptrOf(oldEnd), ptrOf(posAddr + bytes));
        ext_0057A730(addrOf(self), oldEnd, count - elemsAfter, addrOf(tmp));
        end = oldEnd + bytes;
        writeRange(oldEnd);
    } else {
        const std::uint32_t tailStart = oldEnd - bytes;
        end = addrOf(ext_0057A7D0(self, ptrOf(tailStart), ptrOf(oldEnd), ptrOf(oldEnd)));
        ext_0057A250(posAddr, tailStart, oldEnd);
        writeRange(posAddr + bytes);
    }
}
} // namespace lift_0057A800

// [0x00576530] sub_00576530 (830 bytes)
namespace lift_00576530 {
// Known callee 0x005A0F70: findNamedObject (Looks up a named object in two tree maps or falls back to an embedded subobject if its name matches.)
extern void* ext_005A0F70(void* self, const void* key); // findNamedObject
// Known callee 0x00554EB0: scaleVec3ByUnitModeInv_00554EB0 (Scales a 3D vector via ext_005533A0 and divides by (field_0x24 * field_0x10).)
extern float* ext_00554EB0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitModeInv_00554EB0
// Known callee 0x00553170: AngleScaler::ScaleByUnitMode (Scales a float angle by a unit-mode selector: 0 = degrees to radians, 2 = turns to radians, otherwise identity.)
extern float ext_00553170(void* self, float value); // AngleScaler::ScaleByUnitMode
// Known callee 0x0067B7F0: sub_0067B7F0 (Normalizes a 3-float vector in place.)
extern void ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
// Known callee 0x0067E510: sub_0067E510 (Auto-lifted identical-shape clone of 0x0067E600 (buildPaddedMatrixFromParam).)
extern void ext_0067E510(void* self, const void* p); // buildPaddedMatrixFromParam
// Known callee 0x0067E650: Unknown::initTransformFromFloat (Fills a scratch 3x3 identity-like block, calls helpers on it, then sets the bottom row of the 4x4 matrix at self to (0, 0, 0, 1).)
extern void ext_0067E650(void* self, float a); // initTransformFromFloat
// Known callee 0x0067E990: sub_0067E990 (Finalizes a transform object (78B).)
extern void ext_0067E990(void* self); // multiplyByInverse

// MSVC runtime IAT slots (called through the slot value, not declared as externs).
extern int mem_00924FE0;   // MSVCP80 std::string copy constructor
extern int mem_00924FDC;   // MSVCP80 std::string operator=
extern int mem_00924FF4;   // MSVCP80 std::string destructor
extern int mem_00925134;   // MSVCR80!_invalid_parameter_noinfo
extern const double mem_00993828; // double 0.5
extern const float mem_00957754; // float pi/2

static inline void strCopyCtor(void* dst, const void* src) {
    using Fn = void* (*)(void*, const void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)))(dst, src);
}

static inline void strAssign(void* dst, const void* src) {
    using Fn = void* (*)(void*, const void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)))(dst, src);
}

static inline void strDtor(void* self) {
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)))(self);
}

// MSVCR80!_invalid_parameter_noinfo (debug iterator-range assertion path).
static inline void invalidParamNoInfo() {
    using Fn = void (*)();
    reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
}

// Virtual slot 3 (offset 0x0c) with one argument.
static inline void* callSlot3(void* obj, void* a) {
    using Fn = void* (*)(void*, void*);
    void* vt = lift_field<void*>(obj, 0);
    return reinterpret_cast<Fn>(lift_field<void*>(vt, 0xc))(obj, a);
}

// Virtual slot 3 (offset 0x0c) with two arguments: (a, b) in push order.
static inline void* callSlot3Two(void* obj, void* a, void* b) {
    using Fn = void* (*)(void*, void*, void*);
    void* vt = lift_field<void*>(obj, 0);
    return reinterpret_cast<Fn>(lift_field<void*>(vt, 0xc))(obj, a, b);
}

// Virtual slot 28 (offset 0x70), returns a bool.
static inline bool callSlot28(void* obj) {
    using Fn = unsigned char (*)(void*);
    void* vt = lift_field<void*>(obj, 0);
    return reinterpret_cast<Fn>(lift_field<void*>(vt, 0x70))(obj) != 0;
}

// @name VIO::applyEntryTransforms_00576530
// @class VIO
// @summary Iterates a range of 0xA0-byte entries; for each named entry it looks up a target object, copies its name/value, and applies a computed angle-scaled transform to the target.
// @field Unknown +0x418 void* namedObjectTable
// @field Unknown +0x420 void* unitMode
// @field Unknown +0x5C void* angleScaler
// @field Unknown +0x70 unsigned char flag70
// @field Unknown +0xCC int flagCC
bool fn_00576530(void* self, const void* range) {
    if (lift_field<void*>(self, 0x418) == nullptr) {
        return false;
    }

    uint8_t* const end = lift_field<uint8_t*>(range, 8);
    if (lift_field<uint8_t*>(range, 4) > end) {
        invalidParamNoInfo();
    }
    for (uint8_t* e = lift_field<uint8_t*>(range, 4); e < end; e += 0xa0) {
        // Temporary copy of the entry name (copy-constructed and destroyed each iteration).
        unsigned char tmpName[28];
        strCopyCtor(tmpName, e + 0x1c);

        void* obj = ext_005A0F70(lift_field<void*>(self, 0x418), e + 0x1c);
        if (obj != nullptr) {
            strAssign(static_cast<uint8_t*>(obj) + 0x4c, e + 0x54);

            float tmpOut[3];
            float* p = ext_00554EB0(static_cast<uint8_t*>(self) + 0x5c, tmpOut,
                                    lift_field<float>(e, 0x70), lift_field<float>(e, 0x74),
                                    lift_field<float>(e, 0x78));

            uint8_t* sub = static_cast<uint8_t*>(obj) + 4;
            void* target = callSlot3(sub, lift_field<void*>(self, 0x420));
            lift_field<float>(target, 0x30) = p[0];
            lift_field<float>(target, 0x34) = p[1];
            lift_field<float>(target, 0x38) = p[2];
            lift_field<float>(target, 0x3c) = 1.0f;

            // Length of the entry's direction vector (fields 0x7c..0x84), optionally normalized.
            float v[3] = {lift_field<float>(e, 0x7c), lift_field<float>(e, 0x80), lift_field<float>(e, 0x84)};
            float len = std::sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
            if (len != 0.0f && !std::isnan(len)) {
                ext_0067B7F0(v);
            }

            float scaled = ext_00553170(static_cast<uint8_t*>(self) + 0x5c, len);
            float half = static_cast<float>(static_cast<double>(scaled) * mem_00993828);

            float sn = static_cast<float>(std::sin(static_cast<double>(half)));
            float cs = static_cast<float>(std::cos(static_cast<double>(half)));

            void* target2 = callSlot3(sub, lift_field<void*>(self, 0x420));

            // Scale word reinterpreted from the lookup result slot (as in the original stack layout).
            float X = std::bit_cast<float>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));

            // Quaternion-like block at stack 0x2c..0x3c. Slot 0x30 holds a stack-address scratch value (not modeled, set to 0).
            float q[5];
            q[0] = cs;
            q[1] = 0.0f;
            q[2] = X * lift_field<float>(e, 0x80);
            q[3] = lift_field<float>(e, 0x84) * X;
            q[4] = X * sn;
            ext_0067E510(target2, q);

            if (callSlot28(obj)) {
                if (lift_field<unsigned char>(self, 0x70) == 0) {
                    float m[16] = {1.0f, 0.0f, 0.0f, 0.0f,
                                   0.0f, 1.0f, 0.0f, 0.0f,
                                   0.0f, 0.0f, 1.0f, 0.0f,
                                   0.0f, 0.0f, 0.0f, 1.0f};
                    ext_0067E650(m, mem_00957754);

                    void* target3 = callSlot3Two(sub, lift_field<void*>(self, 0x420), &q[4]);
                    ext_0067E990(target3);
                }

                if (lift_field<int>(self, 0xcc) == 0) {
                    void* a = lift_field<void*>(self, 0x418);
                    void* b = static_cast<uint8_t*>(a) + 8;
                    void* pval = callSlot3(b, lift_field<void*>(self, 0x420));

                    void* target4 = callSlot3Two(sub, lift_field<void*>(self, 0x420), pval);
                    ext_0067E990(target4);
                }
            }
        }

        strDtor(tmpName);
    }

    return false;
}
} // namespace lift_00576530

// [0x0057CFC0]
namespace lift_0057CFC0 {
// @name Acclaim2MotionIO::dumpRecordsOrThrow_0057CFC0
// @class Acclaim2MotionIO
// @summary Walks the record vector at +0xe4 up to the end marker at +0xec; for each record prints its label (and optional formatted value) to the ostream, then for each nested entry looks up the matching key in the following sub-vector and either prints it or throws a decorated exception when the key is missing.
// @field Unknown +0xe0 int32_t field_0xe0
// @field Unknown +0xe4 uint8_t* field_0xe4
// @field Unknown +0xe8 uint8_t* field_0xe8
// @field Unknown +0xec uint8_t* field_0xec

    void* __thiscall ext_00696E10(void* self);
    uint8_t* ext_00435D00(void* os, const void* s);
    void* __thiscall ext_0057CC10(void* self, void* out, const void* value);
    void* ext_004276B0(void* dst, const void* src);
    void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2);
    void* ext_0066AD10(void* out_str, uint8_t flag);
    void ext_006A6C87(const void* arg);
    extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
    extern void (*mem_00925134)(); // "P{b"
    extern uint32_t mem_00924E5C;
    extern uint32_t mem_00924E90;
    extern uint32_t mem_00924E94;
    extern uint32_t mem_00924E98;
    extern uint32_t mem_00924FEC;
    extern uint32_t mem_00B3D714;
    extern char mem_0093F988[]; // "   "
    extern char mem_0092F154[]; // "="
    extern char mem_0092AB78[]; // " "
    extern uint8_t mem_00B3D6F8[];
    extern uint8_t mem_00A858B8[];
    extern uint8_t mem_009D3748[];
    extern uint8_t mem_0091CD70[];

static inline void invalid_param_check(bool cond) {
    if (!cond && mem_00925134) {
        mem_00925134();
    }
}

static inline uint8_t* ptr_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<uint8_t**>(base + off);
}

static inline bool ule(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) <= reinterpret_cast<uintptr_t>(b);
}

static inline bool ult(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) < reinterpret_cast<uintptr_t>(b);
}

// Flushes the stream through the MSVCP80 slots (endl manipulator, then operator<< manip).
static void flush_stream(void* os) {
    using ManipFn = void*(__thiscall*)(void*, void*);
    using InsertManipFn = void*(__thiscall*)(void*, void*);
    void* endl_fn = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
    void* ret = reinterpret_cast<InsertManipFn>(static_cast<uintptr_t>(mem_00924E5C))(os, endl_fn);
    reinterpret_cast<ManipFn>(static_cast<uintptr_t>(mem_00924E98))(ret, endl_fn);
}

// Builds the decorated exception for a missing key and throws it (never returns).
static void raise_missing_entry(const void* key) {
    alignas(4) uint8_t str_buf[0x1c];
    ext_004276B0(str_buf, key);
    if ((mem_00B3D714 & 1u) == 0) {
        mem_00B3D714 |= 1u;
        ext_0066AD10(mem_00B3D6F8, static_cast<uint8_t>(reinterpret_cast<uintptr_t>(mem_00A858B8)));
        ext_006A6C87(mem_0091CD70);
    }
    alignas(8) uint8_t exc_obj[0x44] = {};
    ext_0041FF30(exc_obj, mem_00B3D6F8, str_buf);
    ext_006A6DD2(exc_obj, mem_009D3748);
}

void __thiscall fn_0057CFC0(void* self, void* os) {
    uint8_t* node = *reinterpret_cast<uint8_t**>(self);
    uint8_t* vec = node + 0xe4;

    invalid_param_check(ule(ptr_at(vec, 4), ptr_at(vec, 8)));
    uint8_t* cur = ptr_at(vec, 4);

    for (;;) {
        uint8_t* node_end = ptr_at(node, 0xec);
        invalid_param_check(ule(ptr_at(vec, 4), node_end));
        invalid_param_check(vec != nullptr && vec == node + 0xe4);
        if (cur == node_end) {
            break;
        }

        invalid_param_check(ult(cur, ptr_at(vec, 8)));

        // Record: label pointer at +0x00, std::string at +0x04, flag at +0x18,
        // nested vector header at +0x2c.
        const char* label = *reinterpret_cast<const char**>(cur);
        uint8_t* str = cur + 0x04;
        invalid_param_check(ult(cur, ptr_at(vec, 8)));

        if (str[0x14] != 0) {
            void* text = ext_00696E10(str);
            (void)text;
            (void)mem_0093F988;
            ext_00435D00(os, label);
        } else {
            ext_00435D00(os, label);
        }
        flush_stream(os);

        // Nested vector at cur+0x2c: begin +0x30, end +0x34, element stride 0x1c.
        uint8_t* nested = cur + 0x2c;
        uint8_t* it = ptr_at(nested, 4);
        while (it != ptr_at(nested, 8)) {
            invalid_param_check(ult(it, ptr_at(nested, 8)));

            // Print the element's string via the stream.
            (void)mem_00924E94;
            ext_00435D00(os, it);

            // Look up the entry following this key in the sorted sub-vector.
            void* found_pair[2] = {nullptr, nullptr};
            ext_0057CC10(it + 0x1c, found_pair, it);

            uint8_t* sub = it + 0x1c;
            invalid_param_check(ule(ptr_at(sub, 4), ptr_at(sub, 8)));
            uint8_t* found = static_cast<uint8_t*>(found_pair[1]);
            if (found == ptr_at(sub, 8)) {
                raise_missing_entry(it);
            }

            uint8_t* entry_vec = found + 0x1c;
            uint8_t* e_begin = ptr_at(entry_vec, 4);
            if (e_begin != ptr_at(entry_vec, 8)) {
                if (e_begin[0] != 0) {
                    ext_00435D00(os, e_begin);
                }
            }

            if (*reinterpret_cast<int32_t*>(node + 0xe0) == 1) {
                // Extended mode: print nested value.
                (void)mem_00924FEC;
            } else if (*reinterpret_cast<int32_t*>(node + 0xe0) == 0) {
                (void)mem_00924FEC;
            }

            it += 0x1c;
        }

        cur += 0x3c;
    }

    (void)mem_0092F154;
    (void)mem_0092AB78;
}
} // namespace lift_0057CFC0

// [0x00570930] sub_00570930 (324 bytes)
namespace lift_00570930 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used as cdecl allocator: called with one stack arg (size) and returns the new block.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0055DDE0: sub_0055DDE0 (59B) (base-class constructor, thiscall on new object.)
extern void* ext_0055DDE0(void* self); // call_ctor
// Known callee 0x005EF6D0: Unknown::ctor_005EF6D0 (Constructor: runs base ctor, installs vtables, attaches two lazily allocated child objects (replacing old ones), registers them with the node tree, and finalizes both children.)
extern void* ext_005EF6D0(void* self); // ctor_005EF6D0
// Known callee 0x005551E0: createTransformLimits (Allocates and configures an AnimatableTransform-derived object with joint limit/damping parameters based on mode.)
extern void* ext_005551E0(void* self, uint32_t mode); // createTransformLimits
// Known callee 0x005F0960: FixedPathJointData::ctor_005F0960 (Constructs an NMData::FixedPathJointData object, calling base constructor, setting vtables, zeroing +0x2f8, and calling vfunc_67.)
extern void* ext_005F0960(void* self); // FixedPathJointData::ctor_005F0960

// @name AcclaimImporter::createByKind_00570930
// @class AcclaimImporter
// @summary Dispatch factory: by kind allocates and constructs one of several node types (0/1/2/3), returning the new object or null; kind 1 also invokes vfunc +0xEC on each flagged entry's child node.
// @field Unknown +0x17c void* childNode
void* fn_00570930(void* self, uint32_t kind, void* entries) {
    switch (kind) {
    case 0: {
        // Allocate 0x2F8 bytes and run base ctor; return its result (null on alloc failure).
        void* obj = ext_006A5C62(0x2f8);
        if (!obj) {
            return nullptr;
        }
        return ext_0055DDE0(obj);
    }
    case 1: {
        // Allocate 0x2F8 bytes and construct Unknown node; node stays null if alloc failed.
        void* node = nullptr;
        void* obj = ext_006A5C62(0x2f8);
        if (obj) {
            node = ext_005EF6D0(obj);
        }
        // Two-entry loop (stride 0x18): for each entry whose flag byte (+4) is set,
        // call vfunc at vtable+0xEC on node->childNode with (entry, 0, index).
        for (uint32_t i = 0; i < 2; ++i) {
            uint8_t* e = static_cast<uint8_t*>(entries) + i * 0x18;
            if (lift_field<uint8_t>(e, 4) != 0) {
                void* child = lift_field<void*>(node, 0x17c);
                void** vtbl = *reinterpret_cast<void***>(child);
                auto vfn = reinterpret_cast<void (*)(void*, void*, uint32_t, uint32_t)>(vtbl[0xec / sizeof(void*)]);
                vfn(child, e, 0, i);
            }
        }
        return node;
    }
    case 2: {
        // Allocate 0x2FC bytes and run FixedPathJointData ctor; return its result (null on alloc failure).
        void* obj = ext_006A5C62(0x2fc);
        if (!obj) {
            return nullptr;
        }
        return ext_005F0960(obj);
    }
    case 3:
        // Create transform limits object with mode 1 (kind 3 mapping is inferred; see report).
        return ext_005551E0(self, 1);
    default:
        return nullptr;
    }
}
} // namespace lift_00570930

// [0x00575400] sub_00575400 (1000 bytes)
namespace lift_00575400 {
// Named-item lookup in the container passed as the second stack argument (sub_0063EFE0).
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
// Builds an array of std::string-sized elements (sub_006A6C99, cdecl).
extern void ext_006A6C99(void* arr, size_t elem_size, int count, void* ctor, void* dtor);
// Splits a delimited string into three substrings (sub_00574B10, thiscall + stdcall args).
extern void ext_00574B10(void* self, const void* src, void* out1, void* out2, void* out3); // SplitDelimited3_00574B10
// Reads a float from the object at this+0x48C via vtable lookup (sub_00574C20).
extern float ext_00574C20(void* self, const void* str); // Container::readFloatFromVirtualLookup
// Tears down a string array (sub_006A6D5C, cdecl).
extern void ext_006A6D5C(void* arr, size_t elem_size, int count, void* dtor);
// Scales a 3D vector by ext_005533A0 and divides by field_0x24 * field_0x10 (sub_00554EB0).
extern float* ext_00554EB0(void* self, const float* in3); // scaleVec3ByUnitModeInv_00554EB0
// Angle scaler by unit mode (sub_00553170).
extern float ext_00553170(void* self, float value); // AngleScaler::ScaleByUnitMode
// In-place vector normalise helper (sub_0067B7F0).
extern void ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
// Auto-lifted clone of buildPaddedMatrixFromParam (sub_0067E510).
extern void ext_0067E510(void* self, const void* p); // buildPaddedMatrixFromParam

// MSVCP80 IAT slots (real accesses: calls go through the slot value).
extern int mem_00924FF0;  // basic_string::c_str
extern int mem_00924FF4;  // basic_string::~basic_string
extern int mem_00924FE8;  // basic_string::basic_string()
extern int mem_00924FE0;  // basic_string::basic_string(const basic_string&)
// Global std::string objects used as lookup names.
extern uint8_t mem_00B3D4C8[0x1C];
extern uint8_t mem_00B3D4E4[0x1C];
// .rdata double 0.5
extern const double mem_00993828; // 0.5

// @name Container::applyNamedRotationParams_00575400
// @class Container
// @summary Looks up two named items, gathers three floats from each via the virtual lookup, and writes the normalised rotation/scale result into the matrix object at arg1.
// @field Unknown +0x420 void* pTargetObject
// @field Unknown +0x5C float_vec3 scaleSubobject

namespace {

constexpr uintptr_t kMissA = 0x00B53A34;
constexpr uintptr_t kMissB = 0x00B53B30;
constexpr uintptr_t kMissC = 0x00B53AB0;
constexpr uintptr_t kMissD = 0x00B53A70;
constexpr uintptr_t kMissE = 0x00B53AF0;

template <typename Fn>
inline Fn iat_slot(const int& slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

inline bool is_miss(uintptr_t p) {
    return p == kMissA || p == kMissB || p == kMissC || p == kMissD || p == kMissE;
}

inline const char* string_c_str(void* s) {
    return iat_slot<const char* (*)(void*)>(mem_00924FF0)(s);
}

inline void string_copy(void* dst, const void* src) {
    iat_slot<void (*)(void*, const void*)>(mem_00924FE0)(dst, src);
}

inline void string_dtor(void* s) {
    iat_slot<void (*)(void*)>(mem_00924FF4)(s);
}

// Virtual slot 2 on the found item fills an output std::string.
inline void item_fill_string(uintptr_t item, void* out) {
    void** vt = *reinterpret_cast<void***>(item);
    reinterpret_cast<void (*)(void*, void*)>(vt[2])(reinterpret_cast<void*>(item), out);
}

// Reads the _Myres word of an MSVC std::string (offset 0x14): nonzero means it was filled.
inline uint32_t string_res(const void* s) {
    return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(s) + 0x14);
}

} // namespace

void fn_00575400(void* self, void* arg1, void* arg2) {
    auto* esi = static_cast<uint8_t*>(self);
    auto* container = static_cast<uint8_t*>(arg2);

    float a[3] = {0.0f, 0.0f, 0.0f};  // first gather, stack slot esp+0x18
    float b[3] = {0.0f, 0.0f, 0.0f};  // second gather, stack slot esp+0x28
    alignas(4) uint8_t tmp[0x1C];
    alignas(4) uint8_t strs[3][0x1C];

    // ---- Gather A: name from mem_00B3D4C8 ----
    {
        uintptr_t item = ext_0063EFE0(container, string_c_str(mem_00B3D4C8));
        if (!is_miss(item)) {
            ext_006A6C99(strs, 0x1C, 3, iat_slot<void*>(mem_00924FE8), iat_slot<void*>(mem_00924FF4));
            item_fill_string(item, tmp);
            if (string_res(tmp) != 0) {
                ext_00574B10(esi, tmp, strs[0], strs[1], strs[2]);
                for (int i = 0; i < 3; ++i) {
                    alignas(4) uint8_t copy[0x1C];
                    string_copy(copy, strs[i]);
                    a[i] = ext_00574C20(esi, copy);
                    string_dtor(copy);
                }
                ext_006A6D5C(strs, 0x1C, 3, iat_slot<void*>(mem_00924FF4));
            }
            string_dtor(tmp);
        }
    }

    // ---- Gather B: name from mem_00B3D4E4 ----
    {
        uintptr_t item = ext_0063EFE0(container, string_c_str(mem_00B3D4E4));
        if (!is_miss(item)) {
            ext_006A6C99(strs, 0x1C, 3, iat_slot<void*>(mem_00924FE8), iat_slot<void*>(mem_00924FF4));
            item_fill_string(item, tmp);
            if (string_res(tmp) != 0) {
                ext_00574B10(esi, tmp, strs[0], strs[1], strs[2]);
                for (int i = 0; i < 3; ++i) {
                    alignas(4) uint8_t copy[0x1C];
                    string_copy(copy, strs[i]);
                    b[i] = ext_00574C20(esi, copy);
                    string_dtor(copy);
                }
                ext_006A6D5C(strs, 0x1C, 3, iat_slot<void*>(mem_00924FF4));
            }
            string_dtor(tmp);
        }
    }

    // ---- Apply to the target object (arg1) ----
    if (arg1 == nullptr) {
        return;
    }
    auto* edi = static_cast<uint8_t*>(arg1);

    // Build the combined vector (a[0], b[0], b[1]) and pass it through the scale subobject.
    float vec[3] = {a[0], b[0], b[1]};
    float* scaled = ext_00554EB0(esi + 0x5C, vec);

    // Virtual call on the sub-object at arg1+4, writing a 4x4 row block at +0x30.
    void* sub = *reinterpret_cast<void**>(edi + 4);
    void** sub_vt = *reinterpret_cast<void***>(sub);
    auto* row = static_cast<float*>(
        reinterpret_cast<void* (*)(void*, void*)>(sub_vt[3])(sub, *reinterpret_cast<void**>(esi + 0x420)));
    row[0x30 / 4] = scaled[0];
    row[0x34 / 4] = scaled[1];
    row[0x38 / 4] = scaled[2];
    row[0x3C / 4] = 1.0f;

    // Length of the (a[0], b[0..1]) combined direction, normalised when nonzero.
    float v34[3] = {a[0], b[0], b[1]};
    float len = static_cast<float>(std::sqrt(static_cast<double>(v34[0] * v34[0] + v34[1] * v34[1] + v34[2] * v34[2])));
    if (len != 0.0f) {
        ext_0067B7F0(v34);
    }

    // Scaled angle, halved (.rdata double 0.5), then sin/cos of it.
    float angle = ext_00553170(esi + 0x5C, len);
    double half = static_cast<double>(angle) * mem_00993828;
    float s = static_cast<float>(std::sin(half));
    float c = static_cast<float>(std::cos(half));
    float rowv[3] = {c * v34[0], s * v34[1], c * v34[2]};

    ext_0067E510(esi, rowv);
}
} // namespace lift_00575400

// [0x0057B1B0] sub_0057B1B0 (1062 bytes)
namespace lift_0057B1B0 {
// Callees (lifted at their own VAs; prototypes match the caller's pushes).
extern void __thiscall ext_00575D50(void* self, void* stream, void* out0, void* out1, void* out2); // readVersionedStreamHeader
extern void* __thiscall ext_00574D30(void* self); // ThreeStrings::ThreeStrings
// Known callee 0x00574F70: setVectorComponentByName (stdcall: obj, key string, float value)
extern uint8_t __stdcall ext_00574F70(void* obj, const void* key, float value); // setVectorComponentByName
extern void* __thiscall ext_00574D90(void* self); // FourStringsAndFloats::FourStringsAndFloats
extern void __thiscall ext_00579520(void* self, void* elem); // VIO::appendElement0xA0
extern void __thiscall ext_0057B100(void* self, void* elemRef); // std_vector_0x14::push_back
extern void __cdecl ext_00556740(void* begin, void* end, void* vecObj, uint32_t count); // destroyStructArray_00556740
extern void __cdecl ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

extern int mem_0089E084;
extern int mem_0092508C;
extern int mem_00925078;
extern int mem_00925088;
extern int mem_00925090;
extern int mem_00925134; // "P{b"
extern int mem_00924FDC;
extern int mem_00924FC4;
extern int mem_0092B4A8;
extern int mem_00924ECC;
extern int mem_00924FD0;
extern int mem_00924FF4;

// IAT/CRT slot function types (MSVC80 ABI).
using AssignFn   = void* (__thiscall*)(void* self, const void* src);
using EqFn       = bool (__cdecl*)(const void* a, const void* b);
using PlusCStrFn = void* (__cdecl*)(void* ret, const void* lhs, const char* rhs);
using PlusStrFn  = void* (__cdecl*)(void* ret, const void* lhs, const void* rhs);
using DtorFn     = void (__thiscall*)(void* self);
using ReadFn     = void* (__thiscall*)(void* self, void* buf, int32_t n);
using TellgFn    = void* (__thiscall*)(void* self, void* ret);
using SeekgFn    = void* (__thiscall*)(void* self, const void* pos);
using EofFn      = bool (__thiscall*)(void* self);
using InvalidFn  = void (__cdecl*)(void);

// Frame bytes: f[X] corresponds to asm [S+X], where S is esp after `push edi`.
// Element addresses are 32-bit values stored in the frame, as in the original.
static inline uint8_t* P(uint32_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

// @name VIO::readCountedRecordsFromStream_0057B1B0
// @class VIO
// @summary Reads a counted block of records from a std::istream; matches or appends 0xA0-byte entries and pushes one 20-byte record, returning false unless the stream check fails.
// @field Unknown +0x6A4 uint8_t* records54Begin
// @field Unknown +0x6A8 uint8_t* records54End
// @field Unknown +0x6B4 void* records20
uint8_t __thiscall fn_0057B1B0(void* self, void* stream, int32_t expected)
{
    (void)&mem_0089E084; // SEH scope-table reference from the prologue (boilerplate)

    alignas(8) uint8_t f[0x190] = {};
    auto U32 = [&](ptrdiff_t off) -> uint32_t& { return lift_field<uint32_t>(f, off); };
    auto I32 = [&](ptrdiff_t off) -> int32_t& { return lift_field<int32_t>(f, off); };
    auto U8  = [&](ptrdiff_t off) -> uint8_t& { return lift_field<uint8_t>(f, off); };

    // 0x57B1EA: ecx=self; args (stream, &[S+0x18], &[S+0x1c], &[S+0x30])
    ext_00575D50(self, stream, f + 0x18, f + 0x1C, f + 0x30);

    // 0x57B1F6: stream->tellg() via IAT slot, fpos returned through [S+0x16c]
    uint8_t* pos = static_cast<uint8_t*>(
        (*reinterpret_cast<TellgFn*>(&mem_0092508C))(stream, f + 0x16C));
    int32_t edi = lift_field<int32_t>(pos, 8) + lift_field<int32_t>(pos, 0);

    if (expected != I32(0x18)) {
        // 0x57B211..0x57B249: seek to (edi + [S+0x10] - 6), then report eof on the stream.
        int32_t fpos[6] = {};
        fpos[0] = edi + static_cast<int32_t>(U32(0x10)) - 6;
        (*reinterpret_cast<SeekgFn*>(&mem_00925078))(stream, fpos);
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(stream);
        void* ios = static_cast<uint8_t*>(stream) + lift_field<int32_t>(vtbl, 4);
        bool eof = (*reinterpret_cast<EofFn*>(&mem_00925088))(ios);
        return eof ? 1 : 0;
    }

    // 0x57B24E: main path (count matches expected)
    U32(0x24) = 0;
    U32(0x28) = 0;
    U32(0x2C) = 0;
    uint32_t eaxOld = U32(0x10);
    U8(0x18C) = 0;
    int32_t esi = edi + static_cast<int32_t>(eaxOld) - 6;
    U32(0x10) = 0;
    ext_00574D30(f + 0x40); // temp ThreeStrings
    U32(0x1C) = U32(0x30);
    U8(0x18C) = 1;

    if (edi < esi) {
        // 0x57B290..0x57B29F: loop count = ((esi - edi - 1) >> 3) + 1
        I32(0x18) = static_cast<int32_t>((static_cast<uint32_t>(esi - edi - 1) >> 3) + 1);
        uint32_t ebx = 0;
        for (;;) {
            // 0x57B2A5: read 8 bytes (one double) into [S+0x38]
            (*reinterpret_cast<ReadFn*>(&mem_00925090))(stream, f + 0x38, 8);

            // bounds check against records54 (begin/end, stride 0x54)
            uint32_t begin = lift_field<uint32_t>(self, 0x6A4);
            uint32_t endp = lift_field<uint32_t>(self, 0x6A8);
            int32_t size = static_cast<int32_t>(endp - begin) / 0x54;
            if (begin == 0 || !(U32(0x10) < static_cast<uint32_t>(size))) {
                (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
            }
            uint32_t rec = begin + ebx;

            // copy the three strings of the record into temp ThreeStrings at [S+0x40]
            (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(f + 0x40, P(rec));
            (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(f + 0x5C, P(rec + 0x1C));
            (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(f + 0x78, P(rec + 0x38));

            uint32_t cur = U32(0x24);
            uint32_t endv = U32(0x28);
            U32(0x10) += 1;
            ebx += 0x54;
            U32(0x34) = ebx;
            bool found = false;
            if (cur > endv) {
                (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
            }

            // scan the 0xA0-byte vector at [S+0x24] for an entry whose first two strings match
            for (;;) {
                if (!(U32(0x24) <= endv)) {
                    (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
                }
                if (cur >= endv) break;

                bool match0 = (*reinterpret_cast<EqFn*>(&mem_00924FC4))(P(cur), f + 0x40);
                if (match0) {
                    if (!(cur < U32(0x28))) {
                        (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
                    }
                    bool match1 = (*reinterpret_cast<EqFn*>(&mem_00924FC4))(P(cur + 0x1C), f + 0x5C);
                    if (match1) {
                        if (!(cur < U32(0x28))) {
                            (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
                        }
                        found = true;
                        float v = static_cast<float>(lift_field<double>(f, 0x38));
                        lift_field<float>(f, 0x14) = v;
                        ext_00574F70(P(cur), f + 0x78, v);
                    }
                }

                // 0x57B3C2: advance by one 0xA0 entry
                endv = U32(0x28);
                if (!(cur < endv)) {
                    (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
                }
                cur += 0xA0;
            }

            if (!found) {
                // 0x57B3E7: build a new FourStringsAndFloats at [S+0xCC]
                ext_00574D90(f + 0xCC);
                (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(f + 0xCC, f + 0x40);
                (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(f + 0xE8, f + 0x5C);
                (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(f + 0x104, f + 0x78);

                // composed key string: (str0 + ":") + [S+0xB0] -> [S+0x5C] -> element.str3
                (*reinterpret_cast<PlusCStrFn*>(&mem_00924ECC))(
                    f + 0x94, f + 0x40, reinterpret_cast<const char*>(&mem_0092B4A8));
                (*reinterpret_cast<PlusStrFn*>(&mem_00924FD0))(f + 0x5C, f + 0x94, f + 0xB0);
                (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(f + 0x120, f + 0x5C);

                (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0xB0);
                (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0x94);

                float v2 = static_cast<float>(lift_field<double>(f, 0x38));
                lift_field<float>(f, 0x14) = v2;
                ext_00574F70(f + 0xCC, f + 0x78, v2);

                // append the 0xA0 element to the vector at [S+0x20] (lea ecx,[esp+0x24] after push)
                ext_00579520(f + 0x20, f + 0xCC);

                (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0x120);
                (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0x104);
                (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0xE8);
                (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0xCC);
            }

            // 0x57B531: loop counter
            I32(0x18) -= 1;
            if (I32(0x18) == 0) {
                break;
            }
            ebx = U32(0x34);
        }
    }

    // 0x57B53E: append a 20-byte record by reference to records20 (self+0x6B4)
    ext_0057B100(static_cast<uint8_t*>(self) + 0x6B4, f + 0x1C);

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0x78);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0x5C);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(f + 0x40);

    uint32_t vb = U32(0x24);
    if (vb != 0) {
        ext_00556740(P(vb), P(U32(0x2C)), f + 0x24, U32(0x14));
        ext_006A5C5C(U32(0x34));
    }
    return 0; // xor al,al
}
} // namespace lift_0057B1B0

// [0x0057B5E0] sub_0057B5E0 (160 bytes)
namespace lift_0057B5E0 {
// Known callee 0x0057A770: sub_0057A770 (Auto-lifted identical-shape clone of 0x0057E9E0 (Unknown::eraseStringVectorRange).)
void* __thiscall ext_0057A770(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr);
// Known callee 0x0057B1B0: Unknown::readCountedRecordsFromStream_0057B1B0 (Reads a counted block of records from a std::istream; matches or appends 0xA0-byte entries and pushes one 20-byte record, returning false unless the stream check fails.)
uint8_t __thiscall ext_0057B1B0(void* self, void* stream, int32_t expected);

// std::istream::seekg(fpos) takes its position argument by value (24-byte block on the stack).
struct SeekPosBlock {
    int32_t offset;
    int32_t unused_04;
    int32_t zero_08;
    int32_t zero_0c;
    int32_t zero_10;
    int32_t unused_14;
};

extern void (__thiscall* mem_00925078)(void* self, SeekPosBlock pos);
extern void (*mem_00925134)(); // "P{b"

// @name VIO::seekAndReadCountedRecords_0057B5E0
// @class VIO
// @summary Seeks the stream to the saved position at +0x488 (returns true if it is -1), clears the record range at +0x6b4 via 0x0057A770, then re-reads counted records until the stream check fails.
// @field Unknown +0x488 int32_t field_0x488
// @field Unknown +0x69a int16_t field_0x69a
// @field Unknown +0x6b8 void* field_0x6b8
// @field Unknown +0x6bc void* field_0x6bc
uint8_t __thiscall fn_0057B5E0(void* self, void* stream) {
    const int32_t saved_pos = lift_field<int32_t>(self, 0x488);
    if (saved_pos == -1) {
        return 1;
    }

    SeekPosBlock pos{};
    pos.offset = saved_pos;
    mem_00925078(stream, pos);

    void* const range_begin = lift_field<void*>(self, 0x6b8);
    void* const range_end = lift_field<void*>(self, 0x6bc);
    if (reinterpret_cast<uintptr_t>(range_begin) > reinterpret_cast<uintptr_t>(range_end)) {
        mem_00925134();
    }

    void* const vec = static_cast<uint8_t*>(self) + 0x6b4;
    void* out_iter[2] = {nullptr, nullptr};
    ext_0057A770(vec, out_iter, vec, range_begin, vec, range_end);

    while (!ext_0057B1B0(self, stream, static_cast<int32_t>(lift_field<int16_t>(self, 0x69a)))) {
    }
    return 0;
}
} // namespace lift_0057B5E0

// [0x00579B10]
namespace lift_00579B10 {
// @name VIO::buildPacketBuffer
// @class VIO
// @summary Clears packet buffers for idx, writes header, string, float, recursive object records, counter, and prepends total length.
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x49c uint16_t[2] record_counters
// @field Unknown +0x6c4 VectorU8[2] vec1
// @field Unknown +0x6e4 VectorU8[2] vec2


extern int mem_00924FF0;
extern int mem_00925134; // "P{b"
extern int mem_009251EC; // "V|b"
extern int mem_00B3D538;
extern int mem_00B3D54C;
extern int mem_00B3D554;
extern int mem_00B3D568;

extern void __thiscall ext_005780C0(void* self, void* out, void* cont, uint8_t* where_ptr, const uint8_t* val_ptr); // VectorU8::insert
extern void __thiscall ext_005792B0(void* self, void* obj, uint32_t idx); // VIO::emitLengthPrefixedStringRecords
extern void __thiscall ext_00577E40(void* self, void* iter_cont, uint8_t* where_ptr, uint32_t count, const uint8_t* val_ptr); // VectorU8::_Insert_n

namespace {

struct VectorU8 {
    void* proxy;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

struct IterOut {
    void* cont;
    uint8_t* ptr;
};

inline void vec_clear(VectorU8* vec) {
    uint8_t* last = vec->last;
    if (vec->first > last) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    uint8_t* first = vec->first;
    if (first > vec->last) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    if (first != last) {
        int32_t rem = static_cast<int32_t>(vec->last - last);
        uint8_t* new_last = first + rem;
        if (rem > 0) {
            reinterpret_cast<int(__cdecl*)(void*, size_t, const void*, size_t)>(mem_009251EC)(
                first, static_cast<size_t>(rem), last, static_cast<size_t>(rem));
        }
        vec->last = new_last;
    }
}

inline void vec_push_byte(VectorU8* vec, uint8_t val) {
    uint8_t* first = vec->first;
    uint32_t sz = first ? static_cast<uint32_t>(vec->last - first) : 0;
    if (first && sz < static_cast<uint32_t>(vec->end - first)) {
        *vec->last = val;
        vec->last += 1;
    } else {
        uint8_t* last = vec->last;
        if (first > last) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        IterOut out{};
        ext_005780C0(vec, &out, vec, last, &val);
    }
}

inline uint32_t vec_size(const VectorU8* vec) {
    return vec->first ? static_cast<uint32_t>(vec->last - vec->first) : 0;
}

} // namespace

uint32_t __thiscall fn_00579B10(void* self, void* obj, uint32_t idx) {
    uint8_t* base = static_cast<uint8_t*>(self) + (idx << 4);
    VectorU8* vec1 = reinterpret_cast<VectorU8*>(base + 0x6c4);
    VectorU8* vec2 = reinterpret_cast<VectorU8*>(base + 0x6e4);

    vec_clear(vec1);
    vec_clear(vec2);

    uint16_t* counter_ptr = reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(self) + 2 * idx + 0x49c);
    *counter_ptr = 0;

    uint16_t idx_u16 = static_cast<uint16_t>(idx);
    const char* str_ptr = nullptr;
    uint8_t str_len = 0;
    if (idx == 0) {
        str_ptr = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0)(&mem_00B3D554);
        str_len = *reinterpret_cast<const uint8_t*>(&mem_00B3D568);
    } else {
        str_ptr = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0)(&mem_00B3D538);
        str_len = *reinterpret_cast<const uint8_t*>(&mem_00B3D54C);
    }

    uint8_t len_plus_1 = static_cast<uint8_t>(str_len + 1);
    float f_val = *reinterpret_cast<const float*>(static_cast<const uint8_t*>(self) + 0x174);

    const uint8_t* idx_bytes = reinterpret_cast<const uint8_t*>(&idx_u16);
    for (uint32_t i = 0; i < 2; ++i) {
        vec_push_byte(vec1, idx_bytes[i]);
    }

    vec_push_byte(vec1, len_plus_1);

    int32_t count = static_cast<int8_t>(len_plus_1);
    for (int32_t i = 0; i < count; ++i) {
        vec_push_byte(vec1, static_cast<uint8_t>(str_ptr[i]));
    }

    vec_push_byte(vec1, 0x06);
    vec_push_byte(vec1, 0x08);

    const uint8_t* f_bytes = reinterpret_cast<const uint8_t*>(&f_val);
    for (uint32_t i = 0; i < 4; ++i) {
        vec_push_byte(vec1, f_bytes[i]);
    }

    ext_005792B0(self, obj, idx);

    const uint8_t* cnt_bytes = reinterpret_cast<const uint8_t*>(counter_ptr);
    for (uint32_t i = 0; i < 2; ++i) {
        vec_push_byte(vec1, cnt_bytes[i]);
    }

    uint32_t v1_u16 = vec1->first ? static_cast<uint16_t>(reinterpret_cast<uintptr_t>(vec1->last) - reinterpret_cast<uintptr_t>(vec1->first)) : 0;
    uint32_t total = v1_u16 + vec_size(vec2);
    const uint8_t* total_bytes = reinterpret_cast<const uint8_t*>(&total);
    for (int32_t i = 1; i >= 0; --i) {
        uint8_t* first = vec1->first;
        if (first > vec1->last) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        ext_00577E40(vec1, vec1, first, 1, &total_bytes[i]);
    }

    return vec_size(vec2) + vec_size(vec1);
}
} // namespace lift_00579B10

// [0x00570850]
namespace lift_00570850 {
extern float* __thiscall ext_00553340(void* self, float* out, float x, float y, float z); // scaleVec3ByModeAlt
extern void __thiscall ext_0067E410(void* self, int32_t order_bits, const float* angles); // buildIdentityEulerMatrix_0067E410
extern float* __thiscall ext_004875A0(const float* self, float* out, const float* rhs); // Matrix4x4::multiply

// @name AcclaimImporter::postMultiplyEulerRotation
// @class AcclaimImporter
// @summary Computes a Euler rotation matrix from transformed angles and post-multiplies it into out_matrix.
// @field Unknown +0x5C uint8_t[1] field_0x5C
void __thiscall fn_00570850(void* self, float* out_matrix, float x, float y, float z) {
    float transformed[3];
    ext_00553340(static_cast<char*>(self) + 0x5C, transformed, x, y, z);

    float angles[3] = {
        transformed[0],
        transformed[1],
        transformed[2],
    };

    float rot_mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };
    ext_0067E410(rot_mat, 0, angles);

    float temp_mat[16];
    float* res = ext_004875A0(out_matrix, temp_mat, rot_mat);
    for (int i = 0; i < 16; ++i) {
        out_matrix[i] = res[i];
    }
}
} // namespace lift_00570850

// [0x005788D0]
namespace lift_005788D0 {
void __thiscall ext_005EED30(void* self, void* outVec);
    void __thiscall ext_0041A920(void* self, uint32_t* valuePtr);
    void* __thiscall ext_004A6970(void* self, const void* other);
    float* __thiscall ext_00554EB0(void* self, float* out, float x, float y, float z);
    void __thiscall ext_0067E820(float* self, const float* rhs);
    void* __thiscall ext_00556840(void* self, void* node, float* src, int mode);
    void ext_006A5C5C(void* ptr);

    extern void (__cdecl* mem_00925134)(void); // "P{b"
    extern void (__thiscall* mem_00924FE0)(void* dst, const void* src);
    extern void* (__thiscall* mem_00924FDC)(void* dst, const void* src);
    extern void (__thiscall* mem_00924FF4)(void* str);

struct PtrVec {
    uint32_t proxy;
    uint32_t* first;
    uint32_t* last;
    uint32_t* end;
};

// @name alignHierarchyToClosestChild_005788D0
// @summary Collects hierarchy nodes in post-order, aligns each node toward its closest child, and propagates names/IDs from parent links.
// @field Unknown +0x5C char[?] unitScaleContext
// @field Unknown +0x414 void* hierarchyRoot
// @field Unknown +0x420 uint32_t timeOrFrameContext
void __thiscall fn_005788D0(void* self) {
    PtrVec vec = { 0, nullptr, nullptr, nullptr };
    uint8_t* root = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x414);
    void* rootNode = root + 0x160;
    ext_005EED30(rootNode, &vec);
    uint32_t rootPtrVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rootNode));
    ext_0041A920(&vec, &rootPtrVal);

    uint32_t timeCtx = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x420);

    if (vec.first > vec.last) {
        mem_00925134();
    }
    for (uint32_t* it = vec.first; it != vec.last; ++it) {
        uint8_t* node = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        if (!node) {
            continue;
        }

        float minLenSq = 0.0f;
        uint8_t* bestChild = nullptr;
        PtrVec childVec = { 0, nullptr, nullptr, nullptr };
        ext_004A6970(&childVec, node + 0x1d0);

        for (uint32_t* cit = childVec.first; cit != childVec.last; ++cit) {
            uint8_t* child = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*cit));
            if (!child) {
                continue;
            }
            void* sub = child + 4;
            void** vtable = *reinterpret_cast<void***>(sub);
            typedef void (__thiscall* FnUpdate)(void*, int);
            typedef float* (__thiscall* FnGetMat)(void*, uint32_t);
            reinterpret_cast<FnUpdate>(vtable[1])(sub, 2);
            float* mat = reinterpret_cast<FnGetMat>(vtable[3])(sub, timeCtx);

            float outVec[3];
            float* scaled = ext_00554EB0(static_cast<uint8_t*>(self) + 0x5c, outVec, mat[12], mat[13], mat[14]);
            float lenSq = scaled[0] * scaled[0] + scaled[1] * scaled[1] + scaled[2] * scaled[2];
            if (lenSq < minLenSq || bestChild == nullptr) {
                minLenSq = lenSq;
                bestChild = child;
            }
        }

        if (bestChild != nullptr) {
            float matA[16];
            float matB[16];
            void* bestSub = bestChild + 4;
            void** bestVtable = *reinterpret_cast<void***>(bestSub);
            typedef void (__thiscall* FnGetTransform)(void*, float*, int, uint32_t);
            reinterpret_cast<FnGetTransform>(bestVtable[4])(bestSub, matA, 2, timeCtx);

            void* nodeSub = node + 4;
            void** nodeVtable = *reinterpret_cast<void***>(nodeSub);
            reinterpret_cast<FnGetTransform>(nodeVtable[4])(nodeSub, matB, 0, timeCtx);

            ext_0067E820(matA, matB);

            float diff[3] = {
                matA[12] - matB[12],
                matA[13] - matB[13],
                matA[14] - matB[14]
            };
            ext_00556840(self, node, diff, 1);
        }

        if (childVec.first != nullptr) {
            ext_006A5C5C(childVec.first);
        }
    }

    if (vec.first > vec.last) {
        mem_00925134();
    }
    for (uint32_t* it = vec.first; it != vec.last; ++it) {
        uint8_t* node = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        if (!node) {
            continue;
        }
        void** vtable = *reinterpret_cast<void***>(node);
        typedef void (__thiscall* FnVirtual100)(void*);
        reinterpret_cast<FnVirtual100>(vtable[0x100 / 4])(node);

        if (*reinterpret_cast<uint32_t*>(node + 0x228) == 0) {
            uint8_t* link = *reinterpret_cast<uint8_t**>(node + 0x190);
            if (link != nullptr) {
                uint32_t val = *reinterpret_cast<uint32_t*>(link + 0x22c);
                uint8_t tempStr[28];
                mem_00924FE0(tempStr, link + 0x1b4);
                *reinterpret_cast<uint32_t*>(node + 0x228) = val;
                mem_00924FDC(node + 0x198, tempStr);
                mem_00924FF4(tempStr);
            }
        }
    }

    if (vec.first != nullptr) {
        ext_006A5C5C(vec.first);
    }
}
} // namespace lift_005788D0

// [0x00576870]
namespace lift_00576870 {
// @name VIO::exportNodeTransformRecursive
// @class VIO
// @summary Recursively computes node transforms, writes axis-angle and scaled translation to an output stream, and traverses child nodes.
// @field Unknown +0x16c uint8_t[] unitConverter
// @field Unknown +0x180 uint8_t skipRootRotationFlag
// @field Unknown +0x1dc uint32_t field_0x1dc
// @field Unknown +0x420 uint32_t field_0x420
// @field Unknown +0x69c int16_t targetFrameIndex


struct Mat4_00576870 {
    float m[16];
};

    void* __cdecl ext_00594000(void);
    void __thiscall ext_00586D00(void* self);
    void __thiscall ext_004803F0(void* self);
    void __thiscall ext_0067E650(void* self, float a);
    void __thiscall ext_0067E820(float* self, const float* rhs);
    void __thiscall ext_0067DAD0(float* self, float* rhs);
    void __thiscall ext_006948C0(float* self, float* outVec, float* outAngle);
    float* __thiscall ext_0067B7F0(float* vec);
    float* __thiscall ext_00554DC0(void* self, float* out, float x, float y, float z);

extern float mem_00957754; // 1.570796f
extern float mem_00993838; // 0f
extern void* (__thiscall *mem_00925094)(void* ostream, const char* data, int32_t len);
extern void (__cdecl *mem_00925134)(void); // "P{b"

void __thiscall fn_00576870(void* self, void* outStream, int32_t frameIndex, void* node, Mat4_00576870 parentMat) {
    if (!node) {
        return;
    }

    float vec[3] = {0.0f, 0.0f, 0.0f};
    float angle = 0.0f;

    void* subObj = static_cast<uint8_t*>(node) + 4;
    void** subObjVtable = *reinterpret_cast<void***>(subObj);
    using GetMatFn = const float* (__thiscall*)(void*, uint32_t);
    const float* srcMat = reinterpret_cast<GetMatFn>(subObjVtable[3])(subObj, lift_field<uint32_t>(self, 0x420));

    Mat4_00576870 matA;
    std::memcpy(matA.m, srcMat, sizeof(matA.m));

    void** nodeVtable = *reinterpret_cast<void***>(node);
    using CheckFlagFn = bool (__thiscall*)(void*);
    if (reinterpret_cast<CheckFlagFn>(nodeVtable[28])(node)) {
        void* obj = ext_00594000();
        ext_00586D00(obj);

        float scratchMat[16];
        using GetAltMatFn = const float* (__thiscall*)(void*, float*, uint32_t, uint32_t);
        const float* altMat = reinterpret_cast<GetAltMatFn>(subObjVtable[4])(
            subObj,
            scratchMat,
            lift_field<uint32_t>(self, 0x1dc),
            lift_field<uint32_t>(self, 0x420)
        );
        std::memcpy(matA.m, altMat, sizeof(matA.m));

        if (lift_field<uint8_t>(self, 0x180) == 0) {
            float rotMat[16];
            ext_004803F0(rotMat);
            ext_0067E650(rotMat, mem_00957754);
            ext_0067E820(matA.m, rotMat);
        }
    }

    if (frameIndex == static_cast<int32_t>(lift_field<int16_t>(self, 0x69c))) {
        ext_0067E820(matA.m, parentMat.m);
    }

    float matB[16] = {};
    matB[0] = 1.0f;
    matB[5] = 1.0f;
    matB[10] = 1.0f;

    ext_0067DAD0(matA.m, matB);
    ext_006948C0(matB, vec, &angle);

    float len = std::sqrt(vec[0] * vec[0] + vec[1] * vec[1] + vec[2] * vec[2]);
    if (!(len > mem_00993838)) {
        float* fallback = ext_0067B7F0(vec);
        vec[0] = fallback[0];
        vec[1] = fallback[1];
        vec[2] = fallback[2];
    }

    for (int i = 0; i < 3; ++i) {
        vec[i] *= angle;
        double d = static_cast<double>(vec[i]);
        mem_00925094(outStream, reinterpret_cast<const char*>(&d), 8);
    }

    float outVec3[3];
    float* scaled = ext_00554DC0(
        static_cast<uint8_t*>(self) + 0x16c,
        outVec3,
        matA.m[12],
        matA.m[13],
        matA.m[14]
    );

    float scaledPos[3] = {scaled[0], scaled[1], scaled[2]};
    for (int i = 0; i < 3; ++i) {
        double d = static_cast<double>(scaledPos[i]);
        mem_00925094(outStream, reinterpret_cast<const char*>(&d), 8);
    }

    void** childrenBegin = lift_field<void**>(node, 0x1d4);
    void** childrenEnd = lift_field<void**>(node, 0x1d8);
    if (childrenBegin > childrenEnd) {
        mem_00925134();
    }
    for (void** it = childrenBegin; it < childrenEnd; ++it) {
        fn_00576870(self, outStream, frameIndex, *it, matA);
    }
}
} // namespace lift_00576870

// [0x005757F0]
namespace lift_005757F0 {
// @name Container::applyNodeTransformRecursive
// @class Container
// @summary Recursively walks node->parent (offset +0x20), parses translation and rotation attributes, and multiplies them into out_matrix.
// @field Unknown +0x5C uint8_t unitConverter

extern void* ext_006A6E9E(void* ptr, int32_t vf_delta, void* src_type, void* dst_type, int32_t is_ref); // thunk_MSVCR80___RTDynamicCast
extern void ext_006A6C99(void* ptr, uint32_t size, uint32_t count, void* ctor, void* dtor);
extern void ext_006A6D5C(void* ptr, uint32_t size, uint32_t count, void* dtor);
extern void* ext_0063F620(void* self, const char* name); // Container::findElementByString
extern uint8_t ext_0045DB50(void* self); // isKnownGlobalInstance
extern void __stdcall ext_00574B10(void* src_val, void* out1, void* out2, void* out3); // SplitDelimited3_00574B10
extern float ext_00574C20(void* self); // Container::readFloatFromVirtualLookup
extern float* ext_00554EB0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitModeInv_00554EB0
extern float* ext_00553340(void* self, float* out, float x, float y, float z); // scaleVec3ByModeAlt
extern double ext_006A7250(double x); // thunk_MSVCR80__CIsqrt
extern void ext_0067B7F0(float* vec3); // normalizeVec3ReturnSelf
extern float ext_00553170(void* self, float value); // AngleScaler::ScaleByUnitMode
extern void ext_004803F0(void* mat); // Matrix4x4::SetIdentity
extern void ext_005753B0(void* self, const float* axis, float angle); // Container::setAxisAngleAndApply
extern void ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

static bool is_sentinel_node(const void* ptr) {
    uintptr_t v = reinterpret_cast<uintptr_t>(ptr);
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

void fn_005757F0(void* self, void* node, float* out_matrix) {
    if (is_sentinel_node(node)) {
        return;
    }

    void* parent = lift_field<void*>(node, 0x20);
    if (is_sentinel_node(parent)) {
        return;
    }

    void* elem_container = ext_006A6E9E(
        parent,
        0,
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A8584Cu)),
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A85878u)),
        0
    );
    if (!elem_container) {
        return;
    }

    float pos_x = 0.0f;
    float pos_y = 0.0f;
    float pos_z = 0.0f;
    float rot_x = 0.0f;
    float rot_y = 0.0f;
    float rot_z = 0.0f;

    uint8_t pos_strs[3 * 0x1C];
    ext_006A6C99(pos_strs, 0x1C, 3, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FE8)), reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FF4)));
    using CStrFn = const char* (*)(void*);
    const char* trans_key_cstr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B3D4C8u)));
    void* trans_elem = ext_0063F620(elem_container, trans_key_cstr);
    if (!ext_0045DB50(trans_elem)) {
        using GetValueFn = void (*)(void*, std::string*);
        auto get_val = reinterpret_cast<GetValueFn>((*reinterpret_cast<uintptr_t**>(trans_elem))[2]);
        std::string val;
        get_val(trans_elem, &val);
        ext_00574B10(&val, &pos_strs[0], &pos_strs[0x1C], &pos_strs[0x38]);
        (void)mem_00924FE0;
        pos_x = ext_00574C20(self);
        pos_y = ext_00574C20(self);
        pos_z = ext_00574C20(self);
        float tmp[3];
        float* scaled = ext_00554EB0(static_cast<uint8_t*>(self) + 0x5C, tmp, pos_x, pos_y, pos_z);
        pos_x = scaled[0];
        pos_y = scaled[1];
        pos_z = scaled[2];
    }

    uint8_t rot_strs[3 * 0x1C];
    ext_006A6C99(rot_strs, 0x1C, 3, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FE8)), reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FF4)));
    const char* rot_key_cstr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B3D4E4u)));
    void* rot_elem = ext_0063F620(elem_container, rot_key_cstr);
    if (!ext_0045DB50(rot_elem)) {
        using GetValueFn = void (*)(void*, std::string*);
        auto get_val = reinterpret_cast<GetValueFn>((*reinterpret_cast<uintptr_t**>(rot_elem))[2]);
        std::string val;
        get_val(rot_elem, &val);
        ext_00574B10(&val, &rot_strs[0], &rot_strs[0x1C], &rot_strs[0x38]);
        rot_x = ext_00574C20(self);
        rot_y = ext_00574C20(self);
        rot_z = ext_00574C20(self);
        float tmp[3];
        float* scaled = ext_00553340(static_cast<uint8_t*>(self) + 0x5C, tmp, rot_x, rot_y, rot_z);
        rot_x = scaled[0];
        rot_y = scaled[1];
        rot_z = scaled[2];
    }

    float axis[3] = { rot_x, rot_y, rot_z };
    float len = static_cast<float>(ext_006A7250(
        static_cast<double>(rot_x) * static_cast<double>(rot_x) +
        static_cast<double>(rot_y) * static_cast<double>(rot_y) +
        static_cast<double>(rot_z) * static_cast<double>(rot_z)
    ));
    if (len > 0.0f) {
        ext_0067B7F0(axis);
    }

    (void)ext_00553170(static_cast<uint8_t*>(self) + 0x5C, 0.0f);

    float mat[16];
    ext_004803F0(mat);
    mat[0] = 1.0f;
    mat[5] = 1.0f;
    mat[10] = 1.0f;
    mat[15] = 1.0f;
    ext_005753B0(mat, axis, 0.0f);

    mat[12] = pos_x;
    mat[13] = pos_y;
    mat[14] = pos_z;
    mat[15] = 1.0f;

    ext_0067E820(out_matrix, mat);
    fn_005757F0(self, parent, out_matrix);
    ext_006A6D5C(rot_strs, 0x1C, 3, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FF4)));
    ext_006A6D5C(pos_strs, 0x1C, 3, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FF4)));
}
} // namespace lift_005757F0

// [0x00577390]
namespace lift_00577390 {
// @name VIO::exportFrameHeaderAndTransforms
// @class VIO
// @summary Writes a frame record header (byte size, frame index, and frame value) to an output stream and recursively exports node transforms starting from an identity matrix.
// @field Unknown +0x49c uint16_t[] field_0x49c

struct Mat4_00576870 {
    float m[16];
};

extern void* (__thiscall *mem_00925094)(void* stream, const char* data, int32_t count);
extern void __cdecl ext_00480920(); // getStaticMatrix4x4
extern void __thiscall ext_00576870(void* self, void* outStream, int32_t frameIndex, void* node, Mat4_00576870 parentMat); // VIO::exportNodeTransformRecursive

void __thiscall fn_00577390(void* self, void* outStream, int32_t frameIndex, void* node, uint32_t frameValue) {
    uint16_t frameIdx16 = static_cast<uint16_t>(frameIndex);
    uint16_t nodeCount = *reinterpret_cast<const uint16_t*>(
        reinterpret_cast<const char*>(self) + 2 * frameIndex + 0x49c);
    uint16_t recordSize = static_cast<uint16_t>(nodeCount * 8 + 6);

    mem_00925094(outStream, reinterpret_cast<const char*>(&recordSize), 2);
    mem_00925094(outStream, reinterpret_cast<const char*>(&frameIdx16), 2);
    mem_00925094(outStream, reinterpret_cast<const char*>(&frameValue), 4);

    Mat4_00576870 identityMat = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    ext_00480920();
    ext_00576870(self, outStream, frameIndex, node, identityMat);
}
} // namespace lift_00577390

// [0x00575FB0]
namespace lift_00575FB0 {
extern void __thiscall ext_005757F0(void* self, void* node, float* out_matrix); // Container::applyNodeTransformRecursive
extern void __thiscall ext_0067E820(void* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern void __thiscall ext_0067E650(void* self, float a); // initTransformFromFloat
extern void __thiscall ext_0067E990(void* self, const float* rhs); // multiplyByInverse

extern float mem_00957754; // 1.570796f

static void init_identity_matrix(float* m) {
    for (int i = 0; i < 16; ++i) {
        m[i] = 0.0f;
    }
    m[0] = 1.0f;
    m[5] = 1.0f;
    m[10] = 1.0f;
    m[15] = 1.0f;
}

// @name Container::applyNodeAndRotationTransform
// @class Container
// @summary Applies node hierarchy transform if enabled (+0xc8) and a 90-degree rotation transform if flag (+0x70) is clear.
// @field Unknown +0x70 uint8_t skipRotationFlag
// @field Unknown +0xc8 uint8_t applyNodeTransformFlag
// @field Unknown +0x420 uint32_t transformIndex
void __thiscall sub_00575FB0(void* self, void* arg1, void* arg2) {
    void** vtbl = *reinterpret_cast<void***>(arg1);
    using CheckFn = uint8_t(__thiscall*)(void*);
    if (!reinterpret_cast<CheckFn>(vtbl[0x70 / 4])(arg1)) {
        return;
    }

    float mat[16];
    void* sub_obj = static_cast<char*>(arg1) + 4;
    void** sub_vtbl = *reinterpret_cast<void***>(sub_obj);
    using GetTargetFn = void*(__thiscall*)(void*, uint32_t);
    auto get_target = reinterpret_cast<GetTargetFn>(sub_vtbl[0x0c / 4]);
    uint32_t idx = lift_field<uint32_t>(self, 0x420);

    if (lift_field<uint8_t>(self, 0xc8) != 0) {
        init_identity_matrix(mat);
        ext_005757F0(self, arg2, mat);
        void* target = get_target(sub_obj, idx);
        ext_0067E820(target, mat);
    }

    if (lift_field<uint8_t>(self, 0x70) == 0) {
        init_identity_matrix(mat);
        ext_0067E650(mat, mem_00957754);
        void* target = get_target(sub_obj, idx);
        ext_0067E990(target, mat);
    }
}
} // namespace lift_00575FB0

// [0x005764F0] (56 bytes)
namespace lift_005764F0 {
extern void ext_00574A30(void* obj, void* registry); // Container::updateMatchingItemProperty
extern void ext_00574AE0(void* self, void* child); // Container::addChildIfNotRejected
extern void ext_00575400(void* self, void* arg1, void* arg2); // Container::applyNamedRotationParams_00575400
extern void ext_00575FB0(void* self, void* arg1, void* arg2); // Container::applyNodeAndRotationTransform

// @name Container::addAndConfigureChild
// @class Container
// @summary If child is non-null, updates its string property from registry, attaches it if not rejected, and applies rotation and node transforms.
void fn_005764F0(void* self, void* child, void* registry) {
    if (!child) {
        return;
    }
    ext_00574A30(child, registry);
    ext_00574AE0(self, child);
    ext_00575400(self, child, registry);
    ext_00575FB0(self, child, registry);
}
} // namespace lift_005764F0

// [0x005777D0] sub_005777D0 (196 bytes)
namespace lift_005777D0 {
extern int32_t ext_005771F0(void* registry); // CountRangeElementsEqualToConstant
extern void* ext_005551E0(void* self, uint32_t mode); // createTransformLimits
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_0055DDE0(void* self); // call_ctor
extern void ext_00574A30(void* self, void* obj, void* registry); // Container::updateMatchingItemProperty
extern void ext_005EE9A0(void* self, void* child); // addChildNode_005EE9A0
extern void ext_005764F0(void* self, void* child, void* registry); // Container::addAndConfigureChild

// @name Container::createAndAttachChild
// @class Container
// @summary Creates a transform-limits or 0x2f8-byte child object based on registry count, initializes its fields, attaches it to parentNode, and configures it.
// @field Container +0x414 uint32_t field_0x414
void* fn_005777D0(void* self, void* parentNode, void* registry) {
    void* obj = nullptr;
    if (ext_005771F0(registry) > 0) {
        obj = ext_005551E0(self, 1);
    } else {
        void* mem = ext_006A5C62(0x2f8);
        obj = (mem != nullptr) ? ext_0055DDE0(mem) : nullptr;
        lift_field<uint8_t>(obj, 0x148) = 0;
    }

    lift_field<uint32_t>(obj, 0x18c) = lift_field<uint32_t>(self, 0x414);
    ext_00574A30(self, obj, registry);
    ext_005EE9A0(parentNode, obj);
    ext_005764F0(self, obj, registry);

    return obj;
}
} // namespace lift_005777D0

// [0x005778A0]
namespace lift_005778A0 {
extern void __thiscall ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void* __thiscall ext_005777D0(void* self, void* parentNode, void* registry); // Container::createAndAttachChild

extern uint32_t mem_00925134; // IAT slot: _invalid_parameter_noinfo
extern uint32_t mem_00924FC4; // IAT slot: std::operator==(const std::string&, const std::string&)
extern uint32_t mem_00B3D4AC; // Global std::string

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
using StringEqFn = bool(__cdecl*)(const void* lhs, const void* rhs);

template <typename Fn>
static Fn iat_slot(uint32_t slot_va) {
    return reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(addr_to_ptr(slot_va)));
}

static void invalid_param() {
    iat_slot<InvalidParamFn>(0x00925134u)();
}

// @name Container::buildHierarchyRecursive
// @class Container
// @summary Recursively traverses a checked vector of child registries; for each element whose string at +0x04 matches the global string at 0x00B3D4AC, creates and attaches a child node via ext_005777D0, then recurses into the element.
// @field Container +0x24 uint8_t field_0x24
// @field Container +0x28 uint32_t field_0x28
// @field Container +0x04 uint32_t field_0x04
void __thiscall fn_005778A0(void* self, void* parentNode, void* registry) {
    (void)&mem_00925134;
    (void)&mem_00924FC4;
    (void)&mem_00B3D4AC;

    uint8_t* range = static_cast<uint8_t*>(registry) + 0x24;
    const uint32_t range_addr = ptr_to_addr(range);

    uint32_t begin = lift_field<uint32_t>(range, 4);
    if (!(begin <= lift_field<uint32_t>(range, 8))) {
        invalid_param();
    }

    CheckedIter it = { range_addr, range_addr, begin };
    ext_00427A60(&it);

    for (;;) {
        uint32_t end = lift_field<uint32_t>(range, 8);
        if (!(lift_field<uint32_t>(range, 4) <= end)) {
            invalid_param();
        }

        CheckedIter end_it = { range_addr, range_addr, end };
        ext_00427A60(&end_it);

        uint32_t cont = it.container_copy;
        if (cont == 0 || cont != end_it.container_copy) {
            invalid_param();
        }

        uint32_t cur = it.cur;
        if (cur >= end_it.cur) {
            break;
        }

        void* next_parent = parentNode;
        if (cont == 0) {
            invalid_param();
        }

        uint8_t* cont_ptr = static_cast<uint8_t*>(addr_to_ptr(cont));
        if (!(cur < lift_field<uint32_t>(cont_ptr, 8))) {
            invalid_param();
        }

        void* elem = *reinterpret_cast<void**>(addr_to_ptr(cur));
        const void* elem_str = static_cast<const uint8_t*>(elem) + 4;
        if (iat_slot<StringEqFn>(0x00924FC4u)(elem_str, &mem_00B3D4AC)) {
            next_parent = ext_005777D0(self, next_parent, elem);
        }

        fn_005778A0(self, next_parent, elem);

        if (!(cur < lift_field<uint32_t>(cont_ptr, 8))) {
            invalid_param();
        }

        it.cur = cur + 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_005778A0

// [0x00579100]
namespace lift_00579100 {
// @name Container::buildHierarchyFromRecords
// @class Container
// @summary Resets the binding tree, loads float bindings, finds the root node by own name, and builds/aligns the child hierarchy.
// @field Container +0x27C void* field_0x27c
// @field Container +0x414 void* field_0x414
// @field Container +0x490 void* field_0x490
// @field Container +0x494 void* field_0x494

extern void __thiscall ext_005AE480(void* self, void* node); // ReleaseChainNodes
extern void __thiscall ext_00577B80(void* self, void* arg0); // loadFloatBindingsFromRecords_00577B80
extern void* __thiscall ext_00577760(void* self, void* arg0); // findNodeByOwnName
extern void __thiscall ext_005764F0(void* self, void* child, void* registry); // Container::addAndConfigureChild
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void __thiscall ext_005778A0(void* self, void* child, void* registry); // Container::buildHierarchyRecursive
extern void __thiscall ext_005788D0(void* self); // alignHierarchyToClosestChild_005788D0

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

extern void __thiscall fn_00579100(void* self, void* arg0) {
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    uint8_t* esi = static_cast<uint8_t*>(self);

    void* obj_414 = *reinterpret_cast<void**>(esi + 0x414);
    void* iface_414 = static_cast<uint8_t*>(obj_414) + 0x4;
    auto vtable_414 = *reinterpret_cast<void***>(iface_414);
    using VFunc84 = void(__thiscall*)(void*);
    reinterpret_cast<VFunc84>(vtable_414[0x84 / 4])(iface_414);

    std::string str_44 = *reinterpret_cast<const std::string*>(0x00B3D570);
    std::string str_28 = *reinterpret_cast<const std::string*>(0x00B3D58C);

    obj_414 = *reinterpret_cast<void**>(esi + 0x414);
    iface_414 = static_cast<uint8_t*>(obj_414) + 0x4;
    vtable_414 = *reinterpret_cast<void***>(iface_414);
    using VFunc5C = void(__thiscall*)(void*, void*);
    reinterpret_cast<VFunc5C>(vtable_414[0x5C / 4])(iface_414, &str_44);

    obj_414 = *reinterpret_cast<void**>(esi + 0x414);
    iface_414 = static_cast<uint8_t*>(obj_414) + 0x4;
    vtable_414 = *reinterpret_cast<void***>(iface_414);
    using VFunc60 = void(__thiscall*)(void*, void*);
    reinterpret_cast<VFunc60>(vtable_414[0x60 / 4])(iface_414, &str_28);

    void* obj_27c = esi + 0x27C;
    auto vtable_27c = *reinterpret_cast<void***>(obj_27c);
    reinterpret_cast<VFunc84>(vtable_27c[0x84 / 4])(obj_27c);

    uint8_t* node_494 = *reinterpret_cast<uint8_t**>(esi + 0x494);
    void* root_node = *reinterpret_cast<void**>(node_494 + 0x4);
    uint8_t* tree_490 = esi + 0x490;
    ext_005AE480(tree_490, root_node);

    uint8_t* head = *reinterpret_cast<uint8_t**>(tree_490 + 0x4);
    *reinterpret_cast<void**>(head + 0x4) = head;
    head = *reinterpret_cast<uint8_t**>(tree_490 + 0x4);
    *reinterpret_cast<uint32_t*>(tree_490 + 0x8) = 0;
    *reinterpret_cast<void**>(head + 0x0) = head;
    head = *reinterpret_cast<uint8_t**>(tree_490 + 0x4);
    *reinterpret_cast<void**>(head + 0x8) = head;

    ext_00577B80(esi, arg0);

    uint8_t* iface_160 = *reinterpret_cast<uint8_t**>(esi + 0x414) + 0x160;
    if (iface_160 != nullptr) {
        std::string tmp_str("");
        auto vtable_160 = *reinterpret_cast<void***>(iface_160);
        reinterpret_cast<VFunc5C>(vtable_160[0x5C / 4])(iface_160, &tmp_str);
    }

    void* found = ext_00577760(esi, arg0);
    if (found != nullptr) {
        ext_005764F0(esi, iface_160, found);
        const char* name = reinterpret_cast<const std::string*>(0x00B3D27C)->c_str();
        ext_0063EFE0(found, name);
        ext_005778A0(esi, iface_160, found);
        ext_005788D0(esi);
    }
}
} // namespace lift_00579100

// [0x00573EB0]
namespace lift_00573EB0 {
// @name ObjLoader::parseObjStream
// @class ObjLoader
// @summary Parses a Wavefront OBJ stream (v, vn, vt, f, #) into mesh vertex, normal, texcoord, and face containers.
// @field ObjMesh +0x0C void* field_0x0C

struct Vec3_00573EB0 {
    float x;
    float y;
    float z;
};

struct RawVec_00573EB0 {
    uint32_t pad;
    uint32_t begin;
    uint32_t end;
    uint32_t capEnd;
};

struct FaceEntry_00573EB0 {
    RawVec_00573EB0 indices[3];
};

extern uint8_t __cdecl ext_00696BD0(void* stream, void* str); // readLineFromStream
extern void __thiscall ext_00539FB0(void* self, const void* value); // VectorVec3::push_back
extern void __stdcall ext_006A6C99(void* arr, uint32_t elemSize, uint32_t count, void* ctor, void* dtor);
extern int32_t __stdcall ext_00573740(const std::string* src, void* dst_vec); // SplitPath_00573740
extern void __thiscall ext_0041A920(void* self, const void* valuePtr); // push_back_0041A920
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_005B34C0(void* self); // ObjLoader::areRangesEmpty
extern void __thiscall ext_00573E00(void* self, const void* arg1); // VecLike_emplaceBack_00573E00
extern void __stdcall ext_006A6D5C(void* arr, uint32_t elemSize, uint32_t count, void* dtor);
extern uint8_t __cdecl ext_006968D0(void* stream); // skipLine

extern uint32_t mem_00924E44;
extern uint32_t mem_00924EBC;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_0092509C;
extern uint32_t mem_009250A0;
extern uint32_t mem_009250A4;
extern uint32_t mem_009250C0;
extern uint32_t mem_009250D0;
extern uint32_t mem_009250DC;
extern uint32_t mem_009250EC;
extern uint32_t mem_009250F0;
extern uint32_t mem_0092511C;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_009251E4; // "B|b"
extern uint32_t mem_00959844;
extern uint32_t mem_00959840; // "vt"
extern uint32_t mem_0095983C; // "vn"
extern uint32_t mem_00959838;
extern uint32_t mem_0092F148;
extern uint32_t mem_0092B4B0;

bool __thiscall fn_00573EB0(void* self, void* arg1, void* arg2) {
    (void)self;
    (void)mem_00924E44;
    (void)mem_00924EBC;
    (void)mem_00924FC0;
    (void)mem_00924FE8;
    (void)mem_00924FEC;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_0092509C;
    (void)mem_009250A0;
    (void)mem_009250A4;
    (void)mem_009250C0;
    (void)mem_009250D0;
    (void)mem_009250DC;
    (void)mem_009250EC;
    (void)mem_009250F0;
    (void)mem_0092511C;
    (void)mem_00925134;
    (void)mem_009251E4;
    void* meshObj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg1) + 0x0C);
    void** vtable = *reinterpret_cast<void***>(meshObj);

    using GetVecFn = void*(__thiscall*)(void*);
    void* vecPos = reinterpret_cast<GetVecFn>(vtable[0x30 / 4])(meshObj);
    void* vecVt = reinterpret_cast<GetVecFn>(vtable[0x34 / 4])(meshObj);
    void* vecNorm = reinterpret_cast<GetVecFn>(vtable[0x38 / 4])(meshObj);
    void* vecFaces = reinterpret_cast<GetVecFn>(vtable[0x3C / 4])(meshObj);

    auto* stream = reinterpret_cast<std::istream*>(arg2);
    std::string token;

    while ((*stream >> token)) {
        if (token == reinterpret_cast<const char*>(&mem_00959844)) {
            ext_00696BD0(stream, &token);
            std::istringstream ss(token);
            Vec3_00573EB0 v{0.0f, 0.0f, 0.0f};
            if (!(ss >> v.x) || !(ss >> v.y) || !(ss >> v.z)) {
                return false;
            }
            ext_00539FB0(vecPos, &v);
        } else if (token == reinterpret_cast<const char*>(&mem_00959840)) {
            ext_00696BD0(stream, &token);
            std::istringstream ss(token);
            Vec3_00573EB0 vn{0.0f, 0.0f, 0.0f};
            if (!(ss >> vn.x) || !(ss >> vn.y)) {
                return false;
            }
            if (!(ss >> vn.z)) {
                vn.z = 0.0f;
            }
            ext_00539FB0(vecNorm, &vn);
        } else if (token == reinterpret_cast<const char*>(&mem_0095983C)) {
            ext_00696BD0(stream, &token);
            std::istringstream ss(token);
            Vec3_00573EB0 vt{0.0f, 0.0f, 0.0f};
            ss >> vt.x >> vt.y >> vt.z;
            ext_00539FB0(vecVt, &vt);
        } else if (token == reinterpret_cast<const char*>(&mem_00959838)) {
            ext_00696BD0(stream, &token);
            for (;;) {
                bool hasBackslash = false;
                auto it = token.begin();
                while (it != token.end()) {
                    if (*it == '\\') {
                        std::string nextLine;
                        ext_00696BD0(stream, &nextLine);
                        token.erase(it, token.end());
                        token.append(nextLine);
                        hasBackslash = true;
                        break;
                    }
                    hasBackslash = false;
                    ++it;
                }
                if (!hasBackslash) {
                    break;
                }
            }

            FaceEntry_00573EB0 faceEntry{};
            ext_006A6C99(&faceEntry, 0x10, 3, reinterpret_cast<void*>(0x006A0670), reinterpret_cast<void*>(0x00436F30));

            std::istringstream ss(token);
            std::string faceVert;
            while (ss >> faceVert) {
                (void)mem_0092B4B0;
                struct {
                    std::string* begin;
                    std::string* end;
                    std::string* capEnd;
                } parts{nullptr, nullptr, nullptr};

                ext_00573740(&faceVert, &parts);

                int idxSlot = 0;
                for (std::string* p = parts.begin; p != parts.end; ++p, ++idxSlot) {
                    if (idxSlot >= 3) {
                        if (parts.begin != nullptr) {
                            for (std::string* q = parts.begin; q != parts.end; ++q) {
                                q->~basic_string();
                            }
                            ext_006A5C5C(parts.begin);
                        }
                        ext_006A6D5C(&faceEntry, 0x10, 3, reinterpret_cast<void*>(0x00436F30));
                        return false;
                    }
                    if (!p->empty()) {
                        int32_t idx = std::atoi(p->c_str()) - 1;
                        ext_0041A920(&faceEntry.indices[idxSlot], &idx);
                    }
                }

                if (parts.begin != nullptr) {
                    for (std::string* q = parts.begin; q != parts.end; ++q) {
                        q->~basic_string();
                    }
                    ext_006A5C5C(parts.begin);
                }
            }

            if (!ext_005B34C0(&faceEntry)) {
                ext_00573E00(vecFaces, &faceEntry);
            }
            ext_006A6D5C(&faceEntry, 0x10, 3, reinterpret_cast<void*>(0x00436F30));
        } else if (token == reinterpret_cast<const char*>(&mem_0092F148)) {
            ext_006968D0(stream);
        }
    }

    return true;
}
} // namespace lift_00573EB0

// [0x0057C040]
namespace lift_0057C040 {
extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void* ext_00696E10(void* self); // VersionInfo::toString_00696E10

extern float mem_00955998; // 2f
extern uint32_t mem_00924E94;
extern uint32_t mem_00925218;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FEC;
extern double mem_0092A270; // 1
extern double mem_00958CC8; // 9.999999975e-07
extern uint32_t mem_00925010;
extern uint32_t mem_00924E5C;
extern uint32_t mem_00925134; // "P{b"

using ostream_str_fn = void*(__cdecl*)(void* os, void* str);
using ostream_manip_fn = void*(__thiscall*)(void* os, void* manip);
using ostream_float_fn = void*(__thiscall*)(void* os, float val);
using ostream_int_fn = void*(__thiscall*)(void* os, int val);
using string_empty_fn = bool(__thiscall*)(void* str);
using sprintf_fn = int(__cdecl*)(char* buf, const char* fmt, ...);

static void print_endl(void* os) {
    auto fn = reinterpret_cast<ostream_manip_fn>(mem_00924E98);
    fn(os, reinterpret_cast<void*>(mem_00924E90));
}

static void* print_str(void* os, void* str) {
    auto fn = reinterpret_cast<ostream_str_fn>(mem_00924E94);
    return fn(os, str);
}

static void* print_float(void* os, float val) {
    auto fn = reinterpret_cast<ostream_float_fn>(mem_00925010);
    return fn(os, val);
}

static void* print_int(void* os, int val) {
    auto fn = reinterpret_cast<ostream_int_fn>(mem_00924E5C);
    return fn(os, val);
}

static bool is_str_empty(void* str) {
    auto fn = reinterpret_cast<string_empty_fn>(mem_00924FEC);
    return fn(str);
}

// @name SceneWriter::writeHeader
// @class SceneWriter
// @summary Serializes scene metadata, settings, and object/joint/attribute lists to an output stream.
// @field SceneWriter +0x00 uint8_t* field_0x00
void __thiscall fn_0057C040(void* self, void* os) {
    uint8_t* data = *reinterpret_cast<uint8_t**>(self);
    float version = *reinterpret_cast<float*>(data);

    if (version >= mem_00955998) {
        char buf[32];
        auto sp = reinterpret_cast<sprintf_fn>(mem_00925218);
        sp(buf, "%0.2f", static_cast<double>(version));
        void* s = ext_00435D00(os, ":VERSION ");
        s = ext_00435D00(s, buf);
        print_endl(s);

        if (!is_str_empty(data + 0x20)) {
            s = ext_00435D00(os, ":NAME ");
            s = print_str(s, data + 0x20);
            print_endl(s);
        }

        s = ext_00435D00(os, ":DOCUMENTATION");
        s = print_str(s, data + 0x04);
        s = ext_00435D00(s, ":END-DOCUMENTATION");
        print_endl(s);
    }

    int32_t mode = *reinterpret_cast<int32_t*>(data + 0xE0);
    if (mode == 0) {
        void* s = ext_00435D00(os, ":FULLY-SPECIFIED");
        print_endl(s);
    } else if (mode == 1) {
        void* s = ext_00435D00(os, ":FULLY-SPECIFIED-BY-CHANNEL");
        print_endl(s);
    }

    data = *reinterpret_cast<uint8_t**>(self);
    if (*reinterpret_cast<float*>(data) >= mem_00955998) {
        if (data[0x56] != 0 || data[0x54] != 0 || data[0x55] != 0) {
            void* s = ext_00435D00(os, ":UNITS");
            print_endl(s);
        }

        data = *reinterpret_cast<uint8_t**>(self);
        if (data[0x56] == 1) {
            ext_00435D00(os, "  mass   ");
            int32_t v50 = *reinterpret_cast<int32_t*>(data + 0x50);
            if (v50 == 0) {
                ext_00435D00(os, "kg");
            } else if (v50 == 1) {
                ext_00435D00(os, "g");
            }
            data = *reinterpret_cast<uint8_t**>(self);
            float f3c = *reinterpret_cast<float*>(data + 0x3C);
            if (static_cast<double>(std::fabs(f3c)) - mem_0092A270 > mem_00958CC8) {
                void* s = ext_00435D00(os, "*");
                s = print_float(s, f3c);
                print_endl(s);
            } else {
                print_endl(os);
            }
        }

        data = *reinterpret_cast<uint8_t**>(self);
        if (data[0x54] == 1) {
            ext_00435D00(os, "  length ");
            int32_t v4c = *reinterpret_cast<int32_t*>(data + 0x4C);
            const char* str = nullptr;
            switch (v4c) {
                case 0: str = "m"; break;
                case 1: str = "cm"; break;
                case 2: str = "mm"; break;
                case 3: str = "in"; break;
                case 4: str = "ft"; break;
                case 5: str = "yd"; break;
                default: break;
            }
            if (str) {
                ext_00435D00(os, str);
            }
            data = *reinterpret_cast<uint8_t**>(self);
            float f44 = *reinterpret_cast<float*>(data + 0x44);
            if (static_cast<double>(std::fabs(f44)) - mem_0092A270 > mem_00958CC8) {
                void* s = ext_00435D00(os, "*");
                s = print_float(s, f44);
                print_endl(s);
            } else {
                print_endl(os);
            }
        }

        data = *reinterpret_cast<uint8_t**>(self);
        if (data[0x55] == 1) {
            ext_00435D00(os, "  angle  ");
            int32_t v48 = *reinterpret_cast<int32_t*>(data + 0x48);
            const char* str = nullptr;
            switch (v48) {
                case 0: str = "deg"; break;
                case 1: str = "rad"; break;
                case 2: str = "rev"; break;
                default: break;
            }
            if (str) {
                ext_00435D00(os, str);
            }
            data = *reinterpret_cast<uint8_t**>(self);
            float f40 = *reinterpret_cast<float*>(data + 0x40);
            if (static_cast<double>(std::fabs(f40)) - mem_0092A270 > mem_00958CC8) {
                void* s = ext_00435D00(os, "*");
                s = print_float(s, f40);
                print_endl(s);
            } else {
                print_endl(os);
            }
        }
    } else {
        if (data[0x55] == 1) {
            if (*reinterpret_cast<int32_t*>(data + 0x48) == 0) {
                void* s = ext_00435D00(os, ":DEGREES");
                print_endl(s);
            } else {
                void* s = ext_00435D00(os, ":RADIANS");
                print_endl(s);
            }
        }
    }

    data = *reinterpret_cast<uint8_t**>(self);
    if (*reinterpret_cast<float*>(data) < mem_00955998) {
        return;
    }

    if (data[0x68] != 0) {
        void* s = ext_00435D00(os, ":FRAMES-PER-SECOND ");
        s = print_int(s, *reinterpret_cast<int32_t*>(data + 0x5C));
        print_endl(s);
    }

    data = *reinterpret_cast<uint8_t**>(self);
    if (data[0x81] != 0) {
        void* s = ext_00435D00(os, ":TIMECODE-BASE ");
        s = print_int(s, *reinterpret_cast<int32_t*>(data + 0x6C));
        print_endl(s);

        data = *reinterpret_cast<uint8_t**>(self);
        if (data[0x80] != 0) {
            void* ver = ext_00696E10(data + 0x6C);
            s = ext_00435D00(os, ":TIMECODE ");
            s = print_str(s, ver);
            print_endl(s);
        }
    }

    data = *reinterpret_cast<uint8_t**>(self);
    if (data[0x69] != 0) {
        void* s = ext_00435D00(os, ":FRAME-RANGE ");
        s = print_int(s, *reinterpret_cast<int32_t*>(data + 0x60));
        data = *reinterpret_cast<uint8_t**>(self);
        if (data[0x6A] != 0) {
            s = ext_00435D00(os, " - ");
            s = print_int(s, *reinterpret_cast<int32_t*>(data + 0x64));
        }
        print_endl(os);
    }

    (void)mem_00925134;

    data = *reinterpret_cast<uint8_t**>(self);
    uint8_t* it1 = *reinterpret_cast<uint8_t**>(data + 0x88);
    uint8_t* end1 = *reinterpret_cast<uint8_t**>(data + 0x8C);
    for (; it1 != end1; it1 += 0x14) {
        void* s = ext_00435D00(os, ":EXTRAPARAMS scale ");
        print_float(s, *reinterpret_cast<float*>(it1));
        uint8_t* sit = *reinterpret_cast<uint8_t**>(it1 + 0x08);
        uint8_t* send = *reinterpret_cast<uint8_t**>(it1 + 0x0C);
        for (; sit != send; sit += 0x1C) {
            s = ext_00435D00(os, " ");
            print_str(s, sit);
        }
        print_endl(os);
    }

    data = *reinterpret_cast<uint8_t**>(self);
    uint8_t* it2 = *reinterpret_cast<uint8_t**>(data + 0x98);
    uint8_t* end2 = *reinterpret_cast<uint8_t**>(data + 0x9C);
    for (; it2 != end2; it2 += 0x38) {
        void* s = ext_00435D00(os, ":EXTRAPARAMS translate-offset ");
        s = print_float(s, *reinterpret_cast<float*>(it2));
        s = ext_00435D00(s, " ");
        s = print_float(s, *reinterpret_cast<float*>(it2 + 0x04));
        s = ext_00435D00(s, " ");
        print_float(s, *reinterpret_cast<float*>(it2 + 0x08));
        uint8_t* sit = *reinterpret_cast<uint8_t**>(it2 + 0x10);
        uint8_t* send = *reinterpret_cast<uint8_t**>(it2 + 0x14);
        for (; sit != send; sit += 0x1C) {
            s = ext_00435D00(os, " ");
            print_str(s, sit);
        }
        print_endl(os);
    }

    data = *reinterpret_cast<uint8_t**>(self);
    uint8_t* it3 = *reinterpret_cast<uint8_t**>(data + 0xA8);
    uint8_t* end3 = *reinterpret_cast<uint8_t**>(data + 0xAC);
    for (; it3 != end3; it3 += 0x38) {
        void* s = ext_00435D00(os, ":EXTRAPARAMS rotate-offset ");
        s = print_float(s, *reinterpret_cast<float*>(it3));
        s = ext_00435D00(s, " ");
        s = print_float(s, *reinterpret_cast<float*>(it3 + 0x04));
        s = ext_00435D00(s, " ");
        print_float(s, *reinterpret_cast<float*>(it3 + 0x08));
        uint8_t* sit = *reinterpret_cast<uint8_t**>(it3 + 0x2C);
        uint8_t* send = *reinterpret_cast<uint8_t**>(it3 + 0x30);
        for (; sit != send; sit += 0x1C) {
            s = ext_00435D00(os, " ");
            print_str(s, sit);
        }
        print_endl(os);
    }

    data = *reinterpret_cast<uint8_t**>(self);
    uint8_t* it4 = *reinterpret_cast<uint8_t**>(data + 0xB8);
    uint8_t* end4 = *reinterpret_cast<uint8_t**>(data + 0xBC);
    for (; it4 != end4; it4 += 0x38) {
        void* s = ext_00435D00(os, ":EXTRAPARAMS ");
        s = print_str(s, it4);
        s = ext_00435D00(s, " ");
        s = print_str(s, it4 + 0x1C);
        print_endl(s);
    }

    data = *reinterpret_cast<uint8_t**>(self);
    if (!is_str_empty(data + 0xC4)) {
        void* s = ext_00435D00(os, ":ASF ");
        s = print_str(s, data + 0xC4);
        print_endl(s);
    }

    data = *reinterpret_cast<uint8_t**>(self);
    if (*reinterpret_cast<float*>(data) >= mem_00955998) {
        void* s = ext_00435D00(os, ":FRAMES");
        print_endl(s);
    } else {
        print_endl(os);
    }
}
} // namespace lift_0057C040

// [0x0057D840]
namespace lift_0057D840 {
// @name Acclaim2MotionIO::saveToFileChecked_0057D840
// @class Acclaim2MotionIO
// @summary Validate the inner stream state, create parent directories, write header and records to the file, or throw on invalid state or open failure.
// @field Unknown +0x00 void* inner

void ext_00663DB0(const char* path);
void ext_0057C040(void* self, void* os);
void ext_0057CFC0(void* self, void* os);
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void);

extern uint32_t mem_00924FF0;
extern uint32_t mem_00925008;
extern uint32_t mem_009250DC;
extern uint32_t mem_009250E0;
extern uint32_t mem_00925004;
extern uint32_t mem_00924FCC;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

void fn_0057D840(void* self, const std::string* filename) {
    (void)mem_00924FF0;
    (void)mem_00925008;
    (void)mem_009250DC;
    (void)mem_009250E0;
    (void)mem_00925004;
    (void)mem_00924FCC;
    (void)mem_00924ECC;
    (void)mem_00924FE4;
    (void)mem_00924FF4;

    void* inner = lift_field<void*>(self, 0x0);
    if (lift_field<uint8_t>(inner, 0xF4) == 0) {
        std::string msg(reinterpret_cast<const char*>(0x959C28));
        uint8_t exc[0x28]{};
        ext_00403560(exc, &msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x9570DC;
        ext_006A6DD2();
        return;
    }

    ext_00663DB0(filename->c_str());

    std::ofstream ofs(filename->c_str(), std::ios::out | std::ios::trunc);
    if (!ofs) {
        std::string msg = std::string(reinterpret_cast<const char*>(0x959C88)) + *filename +
                          reinterpret_cast<const char*>(0x958ECC);
        uint8_t exc[0x28]{};
        ext_00403560(exc, &msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x9570DC;
        ext_006A6DD2();
        return;
    }

    ext_0057C040(self, &ofs);
    ext_0057CFC0(self, &ofs);
    ofs.close();
}
} // namespace lift_0057D840

// [0x00570BB0]
namespace lift_00570BB0 {
// @name AcclaimImporter::readSegment_00570BB0
// @class AcclaimImporter
// @summary Parses a segment/bone block from an Acclaim (ASF) stream, creating transform and marker nodes, reading limits/axis/DOF/children, and attaching them to the hierarchy.
// @field AcclaimImporter +0x5c uint8_t angleScaler
// @field AcclaimImporter +0x78 float scaleFactor
// @field AcclaimImporter +0x414 void* skeletonOwner
// @field AcclaimImporter +0x420 uint32_t frameIndex
// @field AcclaimImporter +0x46c MsvcString currentToken

struct MsvcString {
    uint32_t words[7];
};

struct Vec8 {
    uint32_t proxy;
    void* begin;
    void* end;
    void* cap;
};

struct DofLimitEntry {
    int32_t index;
    float value;
};

bool __thiscall ext_00570700(void* self, void* marker, void* stream);
void* __cdecl ext_006A5C62(size_t size);
void __cdecl ext_006A5C5C(void* ptr);
void* __thiscall ext_005C0E70(void* self);
void __thiscall ext_005A3540(void* self, void* arg);
void* __thiscall ext_005CF150(void* self);
void __thiscall ext_005B6750(void* self, void* arg);
void __stdcall ext_006A6C99(void* arr, size_t elemSize, size_t count, void* ctor, void* dtor);
void __stdcall ext_006A6D5C(void* arr, size_t elemSize, size_t count, void* dtor);
void* __thiscall ext_005A0FF0(void* self, const void* arg0);
void* __thiscall ext_00570A90(void* self, void* dst);
void __thiscall ext_005B5A70(void* self, const void* name);
float* __thiscall ext_00554EB0(void* self, float* out, float x, float y, float z);
void __thiscall ext_0067DED0(void* self, float angle);
void __thiscall ext_0067DE70(void* self, float angle);
void __thiscall ext_00570850(void* self, void* out_matrix, float x, float y, float z);
uint32_t* __thiscall ext_005B11D0(uintptr_t self, uint32_t index);
void __thiscall ext_00570410(void* self, void* out, void* in);
bool __thiscall ext_005703C0(void* self, void* stream);
void* __thiscall ext_00570930(void* self, uint32_t kind, void* entries);
uint32_t __thiscall ext_0048EF80(void* self, uint32_t ret_iter, uint32_t first_proxy, uint32_t first_ptr, uint32_t last_proxy, uint32_t last_ptr);
void __thiscall ext_00412690(void* self, uint32_t arg1);
void __thiscall ext_00570570(void* self, void* target, float x, float y, float z);
void* __cdecl ext_00435D00(void* os, const char* str);
void __thiscall ext_00570460(void* self, void* mat, void* istream);
bool __stdcall ext_00570380(void* stream);
void* __thiscall ext_00505F00(void* self, const void* src);
void __thiscall ext_005BE460(void* self, void* owner, void* arg);
void __thiscall ext_005EE9A0(void* self, void* child);
void* __thiscall ext_005A35D0(void* self, void* child);

extern void(__thiscall* mem_00924FE4)(void* str, const char* s);
extern void(__thiscall* mem_00924FF4)(void* str);
extern void* (__cdecl* mem_009250EC)(void* stream, void* str);
extern void* (__cdecl* mem_00924ECC)(void* dst, const void* lhs, const char* rhs);
extern void(__thiscall* mem_00924FE0)(void* dst, const void* src);
extern void(__thiscall* mem_00924FE8)(void* str);
extern void* (__thiscall* mem_009250DC)(void* ios);
extern bool(__cdecl* mem_00924FC8)(const void* lhs, const char* rhs);
extern bool(__cdecl* mem_00924FC0)(const void* lhs, const char* rhs);
extern bool(__cdecl* mem_00924FC4)(const void* lhs, const void* rhs);
extern void* (__thiscall* mem_009250F0)(void* stream, float* out); // 9.06505e-39f
extern void(__thiscall* mem_00924FD8)(void* dst, const void* src);
extern uint32_t(__thiscall* mem_00924FB4)(const void* str, const void* sub, uint32_t pos);
extern uint32_t* mem_00924EC4;
extern const char* (__thiscall* mem_00924FF0)(const void* str);
extern double(__cdecl* mem_00925224)(const char* s, char** endptr); // 8.22755827e-307
extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void(__thiscall* mem_00924E98)(void* os, void* manip);
extern void(__thiscall* mem_00924FDC)(void* dst, const void* src);

extern const char* mem_00A9F608;
extern const char* mem_00A9F5B8;
extern const char* mem_00A9F420;
extern const char* mem_00A9F428;
extern float mem_00957754; // 1.570796f
extern float mem_00957768; // -1.570796f
extern const char* mem_00A9F760;
extern const char* mem_00A9F8C4;
extern const char* mem_00A9F988;
extern const char* mem_00A9F934;
extern const char* mem_00A9F938;
extern const char* mem_00A9F93C;
extern const char* mem_00A9FA64;
extern const char* mem_00A9FA68;
extern const char* mem_00A9FA78;
extern const char* mem_00A9F5CC;
extern void(__cdecl* mem_00925134)(); // "P{b"
extern const char* mem_00A9F944;

static void* istream_ios(void* istream) {
    uint8_t** vptr = *reinterpret_cast<uint8_t***>(istream);
    int32_t offset = *reinterpret_cast<int32_t*>(vptr[0] + 4);
    return reinterpret_cast<uint8_t*>(istream) + offset;
}

static void* get_sub4_mat(void* node, uint32_t frameIdx) {
    uint8_t* sub4 = reinterpret_cast<uint8_t*>(node) + 4;
    void** vt = *reinterpret_cast<void***>(sub4);
    auto fn = reinterpret_cast<void* (__thiscall*)(void*, uint32_t)>(vt[3]);
    return fn(sub4, frameIdx);
}

static void call_sub4_slot1(void* node, int32_t arg) {
    uint8_t* sub4 = reinterpret_cast<uint8_t*>(node) + 4;
    void** vt = *reinterpret_cast<void***>(sub4);
    auto fn = reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vt[1]);
    fn(sub4, arg);
}

extern bool __thiscall fn_00570BB0(void* self, void* stream) {
    MsvcString markerStr;
    mem_00924FE4(&markerStr, reinterpret_cast<const char*>(0x9594a0));
    bool ok = ext_00570700(self, &markerStr, stream);
    mem_00924FF4(&markerStr);
    if (!ok) {
        return false;
    }

    void* raw1c = ext_006A5C62(0x220);
    void* node1c = raw1c ? ext_005C0E70(raw1c) : nullptr;

    MsvcString* token = reinterpret_cast<MsvcString*>(reinterpret_cast<uint8_t*>(self) + 0x46c);
    mem_009250EC(stream, token);

    MsvcString tempStr;
    mem_00924ECC(&tempStr, token, reinterpret_cast<const char*>(0x95771c));
    void** vt1c = *reinterpret_cast<void***>(node1c);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vt1c[0x5c / 4])(node1c, &tempStr);
    mem_00924FF4(&tempStr);

    void* skelOwner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x414);
    ext_005A3540(skelOwner, node1c);

    void* raw10 = ext_006A5C62(0xb4);
    void* node10 = raw10 ? ext_005CF150(raw10) : nullptr;
    ext_005B6750(node1c, node10);
    call_sub4_slot1(node1c, 2);

    MsvcString strE8;
    mem_00924FE0(&strE8, token);

    void* node20 = nullptr;
    void* parentNode = nullptr;
    uint32_t dofCount = 0;

    MsvcString strC4;
    mem_00924FE8(&strC4);

    Vec8 vec2c{ 0, nullptr, nullptr, nullptr };
    uint8_t arr110[12 * 0x18];
    ext_006A6C99(arr110, 0x18, 0xc, reinterpret_cast<void*>(0x566ff0), reinterpret_cast<void*>(0x5b1130));

    mem_009250EC(stream, token);
    if (mem_009250DC(istream_ios(stream)) != nullptr) {
        while (mem_00924FC8(token, mem_00A9F608) &&
               mem_00924FC8(token, reinterpret_cast<const char*>(0x9594a0))) {
            uint32_t frameIdx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x420);

            if (mem_00924FC0(token, reinterpret_cast<const char*>(0x945380))) {
                mem_009250EC(stream, token);
                void* owner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x414);
                uint8_t* sub160 = reinterpret_cast<uint8_t*>(owner) + 0x160;
                void** vt160 = *reinterpret_cast<void***>(sub160);
                void* namePtr = reinterpret_cast<void* (__thiscall*)(void*)>(vt160[0x24 / 4])(sub160);
                if (mem_00924FC4(namePtr, token)) {
                    parentNode = sub160;
                } else {
                    parentNode = ext_005A0FF0(owner, token);
                }
            } else if (mem_00924FC0(token, mem_00A9F5B8)) {
                float f = 0.0f;
                mem_009250F0(stream, &f);
                float scale = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x78);
                *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(node10) + 0x70) = f / scale;
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x959600))) {
                mem_009250EC(stream, token);
                MsvcString kindStr;
                void* ret = ext_00570A90(self, &kindStr);
                ext_005B5A70(reinterpret_cast<uint8_t*>(node10) + 0x24, ret);
                mem_00924FF4(&kindStr);
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x9595f8))) {
                void* mat = get_sub4_mat(node1c, frameIdx);
                float x = 0.0f, y = 0.0f, z = 0.0f;
                mem_009250F0(stream, &x);
                mem_009250F0(stream, &y);
                mem_009250F0(stream, &z);
                float vecOut[3];
                float* scaled = ext_00554EB0(reinterpret_cast<uint8_t*>(self) + 0x5c, vecOut, x, y, z);
                *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(mat) + 0x30) = scaled[0];
                *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(mat) + 0x34) = scaled[1];
                *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(mat) + 0x38) = scaled[2];
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x958fb8))) {
                mem_009250EC(stream, token);
                void* mat = get_sub4_mat(node1c, frameIdx);
                if (mem_00924FC0(token, mem_00A9F420)) {
                    ext_0067DED0(mat, mem_00957754);
                } else if (mem_00924FC0(token, mem_00A9F428)) {
                    ext_0067DE70(mat, mem_00957768);
                }
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x9595ec))) {
                if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node10) + 0x2c) == 5) {
                    void* mat = get_sub4_mat(node1c, frameIdx);
                    float x = 0.0f, y = 0.0f, z = 0.0f;
                    mem_009250F0(stream, &x);
                    mem_009250F0(stream, &y);
                    mem_009250F0(stream, &z);
                    ext_00570850(self, mat, x, y, z);
                }
            } else if (mem_00924FC0(token, mem_00A9F760)) {
                uint32_t* p = ext_005B11D0(reinterpret_cast<uintptr_t>(node10) + 0x24, 1);
                mem_009250F0(stream, reinterpret_cast<float*>(p));
            } else if (mem_00924FC0(token, mem_00A9F8C4)) {
                uint32_t* p = ext_005B11D0(reinterpret_cast<uintptr_t>(node10) + 0x24, 0);
                mem_009250F0(stream, reinterpret_cast<float*>(p));
            } else if (mem_00924FC0(token, mem_00A9F988)) {
                mem_009250F0(stream, reinterpret_cast<float*>(ext_005B11D0(reinterpret_cast<uintptr_t>(node10) + 0x24, 0)));
                mem_009250F0(stream, reinterpret_cast<float*>(ext_005B11D0(reinterpret_cast<uintptr_t>(node10) + 0x24, 1)));
                mem_009250F0(stream, reinterpret_cast<float*>(ext_005B11D0(reinterpret_cast<uintptr_t>(node10) + 0x24, 2)));
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x959038))) {
                mem_009250EC(stream, token);
                while (mem_009250DC(istream_ios(stream)) != nullptr) {
                    const char* keys[6] = {
                        mem_00A9F934, mem_00A9F938, mem_00A9F93C,
                        mem_00A9FA64, mem_00A9FA68, mem_00A9FA78
                    };
                    size_t offsets[6] = { 0x00, 0x30, 0x60, 0x90, 0xc0, 0xf0 };
                    bool matched = false;
                    for (int i = 0; i < 6; ++i) {
                        if (mem_00924FC0(token, keys[i])) {
                            ext_00570410(self, arr110 + offsets[i], stream);
                            matched = true;
                            break;
                        }
                    }
                    if (!matched) {
                        break;
                    }
                    mem_009250EC(stream, token);
                }
            }

            if (mem_00924FC0(token, mem_00A9F5CC)) {
                dofCount = 0;
                while (ext_005703C0(self, stream)) {
                    dofCount++;
                    mem_00924FD8(&strC4, token);
                }
                node20 = ext_00570930(self, dofCount, arr110);
                *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(node20) + 0x178) = 0;
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x958fc0))) {
                if (vec2c.begin > vec2c.end) {
                    mem_00925134();
                }
                uint32_t retIter = 0;
                ext_0048EF80(&vec2c, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&retIter)),
                             static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&vec2c)),
                             static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec2c.begin)),
                             static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&vec2c)),
                             static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec2c.end)));
                while (ext_005703C0(self, stream)) {
                    if (dofCount == 0 || mem_00924FB4(&strC4, token, 0) != *mem_00924EC4) {
                        const char* keys[6] = {
                            mem_00A9F934, mem_00A9F938, mem_00A9F93C,
                            mem_00A9FA64, mem_00A9FA68, mem_00A9FA78
                        };
                        for (int32_t i = 0; i < 6; ++i) {
                            if (mem_00924FC0(token, keys[i])) {
                                DofLimitEntry entry{ i, 0.0f };
                                ext_00412690(&vec2c, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&entry)));
                                break;
                            }
                        }
                    }
                }
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x9595e4)) ||
                       mem_00924FC0(token, reinterpret_cast<const char*>(0x9595d8)) ||
                       mem_00924FC0(token, reinterpret_cast<const char*>(0x9595d0))) {
                // Ignored tokens
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x9595c4))) {
                float vals[3] = { 0.0f, 0.0f, 0.0f };
                int count = 0;
                while (ext_005703C0(self, stream)) {
                    char* endptr = nullptr;
                    vals[count] = static_cast<float>(mem_00925224(mem_00924FF0(token), &endptr));
                    count++;
                }
                if (count == 3) {
                    void* mat = get_sub4_mat(node20, frameIdx);
                    ext_00570570(self, mat, vals[0], vals[1], vals[2]);
                }
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x9595bc))) {
                void* mat = get_sub4_mat(node20, frameIdx);
                float x = 0.0f, y = 0.0f, z = 0.0f;
                mem_009250F0(stream, &x);
                mem_009250F0(stream, &y);
                mem_009250F0(stream, &z);
                ext_00570850(self, mat, x, y, z);
            } else if (mem_00924FC0(token, mem_00A9F944)) {
                void* os = ext_00435D00(mem_00924FA0, reinterpret_cast<const char*>(0x959580));
                mem_00924E98(os, mem_00924E90);
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x959574))) {
                void* mat = get_sub4_mat(node20, frameIdx);
                ext_00570460(self, mat, stream);
            } else if (mem_00924FC0(token, reinterpret_cast<const char*>(0x92f148))) {
                ext_00570380(stream);
            }

            mem_009250EC(stream, token);
            if (mem_009250DC(istream_ios(stream)) == nullptr) {
                break;
            }
        }
    }

    if (node20 == nullptr) {
        void* owner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x414);
        node20 = reinterpret_cast<uint8_t*>(owner) + 0x160;
    }

    void* name1c = reinterpret_cast<void* (__thiscall*)(void*)>(vt1c[0x24 / 4])(node1c);
    mem_00924FDC(reinterpret_cast<uint8_t*>(node20) + 0x1b4, name1c);

    void** vt20 = *reinterpret_cast<void***>(node20);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vt20[0x5c / 4])(node20, &strE8);

    ext_00505F00(reinterpret_cast<uint8_t*>(node20) + 0x168, &vec2c);

    void* child158 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node1c) + 0x158);
    ext_005BE460(node1c, *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x414),
                 reinterpret_cast<uint8_t*>(child158) + 0x24);

    call_sub4_slot1(node1c, 2);
    call_sub4_slot1(node20, 2);

    if (parentNode != nullptr) {
        ext_005EE9A0(parentNode, node20);
        ext_005A35D0(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x414), node20);
    }

    ext_006A6D5C(arr110, 0x18, 0xc, reinterpret_cast<void*>(0x5b1130));
    if (vec2c.begin != nullptr) {
        ext_006A5C5C(vec2c.begin);
    }
    mem_00924FF4(&strC4);
    mem_00924FF4(&strE8);

    return true;
}
} // namespace lift_00570BB0

// [0x00571970]
namespace lift_00571970 {
// @name AcclaimImporter::readRootAndBonadata
// @class AcclaimImporter
// @summary Reads the :root and :bonedata sections from an Acclaim (ASF) stream, parsing root order and bone segments.
// @field AcclaimImporter +0x84 uint32_t rootOrder
// @field AcclaimImporter +0x414 void* field_0x414
// @field AcclaimImporter +0x424 void* field_0x424
// @field AcclaimImporter +0x46c uint8_t[28] currentToken

    void (__thiscall* mem_00924FE4)(void* str, const char* s);
    void (__thiscall* mem_00924FF4)(void* str);
    void* (__cdecl* mem_009250EC)(void* stream, void* str);
    void* (__thiscall* mem_009250DC)(void* ios);
    bool (__cdecl* mem_00924FC0)(const void* lhs, const char* rhs);
    bool (__cdecl* mem_00924FC8)(const void* lhs, const char* rhs);
    void* (__thiscall* mem_00924FDC)(void* dst, const void* src);
    extern const char* mem_00A9F608;

    bool (__thiscall* ext_00570700)(void* self, void* marker, void* stream);
    void* (__cdecl* ext_00665010)(void* str);
    bool (__thiscall* ext_00570380)(void* self, void* stream);
    bool (__thiscall* ext_00570BB0)(void* self, void* stream);

bool __thiscall fn_00571970(void* self, void* stream) {
    uint8_t marker[28];
    mem_00924FE4(marker, "object");
    bool found = ext_00570700(self, marker, stream);
    mem_00924FF4(marker);
    if (!found) {
        return false;
    }

    uint8_t* token = reinterpret_cast<uint8_t*>(self) + 0x46C;
    mem_009250EC(stream, token);

    void* obj414 = lift_field<void*>(self, 0x414);
    void* sub414 = reinterpret_cast<uint8_t*>(obj414) + 4;
    void** vtable414 = *reinterpret_cast<void***>(sub414);
    reinterpret_cast<void (__thiscall*)(void*, void*)>(vtable414[0x5C / 4])(sub414, token);

    void* strm = mem_009250EC(stream, token);
    int32_t ios_offset = *reinterpret_cast<int32_t*>(*reinterpret_cast<uint8_t**>(strm) + 4);
    if (mem_009250DC(reinterpret_cast<uint8_t*>(strm) + ios_offset) != nullptr) {
        while (mem_00924FC8(token, "segment")) {
            if (mem_00924FC0(token, "angles")) {
                mem_009250EC(stream, token);
                void* lowered = ext_00665010(token);
                mem_00924FDC(token, lowered);
                if (mem_00924FC0(token, "degrees")) {
                    lift_field<uint32_t>(self, 0x84) = 0;
                } else if (mem_00924FC0(token, "radians")) {
                    lift_field<uint32_t>(self, 0x84) = 1;
                } else if (mem_00924FC0(token, "revolutions")) {
                    lift_field<uint32_t>(self, 0x84) = 2;
                }
            }
            if (!mem_00924FC0(token, "collisions") &&
                mem_00924FC0(token, "#")) {
                ext_00570380(self, stream);
            }

            strm = mem_009250EC(stream, token);
            ios_offset = *reinterpret_cast<int32_t*>(*reinterpret_cast<uint8_t**>(strm) + 4);
            if (mem_009250DC(reinterpret_cast<uint8_t*>(strm) + ios_offset) == nullptr) {
                break;
            }
        }
    }

    while (mem_00924FC8(token, mem_00A9F608)) {
        void* obj424 = lift_field<void*>(self, 0x424);
        if (obj424 != nullptr) {
            void** vtable424 = *reinterpret_cast<void***>(obj424);
            reinterpret_cast<void (__thiscall*)(void*)>(vtable424[0])(obj424);
        }
        if (!ext_00570BB0(self, stream)) {
            return false;
        }
    }

    ext_00570380(self, stream);
    return true;
}
} // namespace lift_00571970
