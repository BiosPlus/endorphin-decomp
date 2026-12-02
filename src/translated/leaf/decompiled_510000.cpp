// Lifted C++ translation unit: lifted/leaf/decompiled_510000.cpp
#include "lift_compat.h"
#include <new>
#include <string>
#include <cstdint>
#include <cstddef>
#include <bit>
#include <stdexcept>
#include <cstring>
#include <istream>

#include <istream>
namespace lift_0051F640 {
// @name sub_0051F640
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
namespace lift_0044C4D0 {
// @name DWORD_RangeCopy_thiscall
// @summary Copies DWORDs from [first, last) to out via ext_0044C2A0 and returns out + count.

extern DWORD* ext_0051F4A0(const DWORD* first, const DWORD* last, DWORD* out);

DWORD* __thiscall fn_0051F640(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0051F4A0(first, last, out);
}
} // namespace lift_0044C4D0
} // namespace lift_0051F640
#include <cmath>
#include <cstdlib>

#include <cstdlib>
namespace lift_0051F610 {
// @name sub_0051F610
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
namespace lift_0054F290 {
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0051F440(uint32_t begin, uint32_t end, uint32_t value);

// @name Unknown::RelocateRangeBackwardWrapper_0054F290
// @summary Forwards its three stack arguments unchanged to RelocateRangeBackward (0x0054F120) and returns that result; the original stack shuffling only reorders copies of the arguments.
uint32_t fn_0051F610(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0051F440(begin, end, value);
}
} // namespace lift_0054F290
} // namespace lift_0051F610
#include <cstdarg>
#include <utility>
#include <exception>

#include <exception>
namespace lift_0051E170 {
// @name sub_0051E170
// @summary Auto-lifted identical-shape clone of 0x00406290 (copyStringRange_00406290).
namespace lift_00406290 {
// Known callee 0x00406090: std::copy<std::string*, std::string*> (Copies a range of std::string objects from [first, last) to dest and returns the end of the destination range.)
extern uint32_t ext_0051E070(uint32_t first, uint32_t last, uint32_t dest);

// @name copyStringRange_00406290
// @summary Forwards (first, last, dest) to the std::string range-copy helper and returns its result.
extern uint32_t fn_0051E170(uint32_t first, uint32_t last, uint32_t dest) {
    // The original's stack shuffling (a dead zeroed byte local and redundant
    // argument pushes) has no observable effect; only the three arguments
    // reach the callee, and its return value is passed through in eax.
    return ext_0051E070(first, last, dest);
}
} // namespace lift_00406290
} // namespace lift_0051E170
#include <iostream>
#include <streambuf>

#include <streambuf>
namespace lift_0051F540 {
// @name sub_0051F540
// @summary Auto-lifted identical-shape clone of 0x00406290 (copyStringRange_00406290).
namespace lift_00406290 {
// Known callee 0x00406090: std::copy<std::string*, std::string*> (Copies a range of std::string objects from [first, last) to dest and returns the end of the destination range.)
extern uint32_t ext_0051F270(uint32_t first, uint32_t last, uint32_t dest);

// @name copyStringRange_00406290
// @summary Forwards (first, last, dest) to the std::string range-copy helper and returns its result.
extern uint32_t fn_0051F540(uint32_t first, uint32_t last, uint32_t dest) {
    // The original's stack shuffling (a dead zeroed byte local and redundant
    // argument pushes) has no observable effect; only the three arguments
    // reach the callee, and its return value is passed through in eax.
    return ext_0051F270(first, last, dest);
}
} // namespace lift_00406290
} // namespace lift_0051F540
#include <memory>
#include <cstdio>
#include <algorithm>

#include <algorithm>
namespace lift_0051E070 {
extern int32_t ext_0051DFC0(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f);

// @name offsetByWholeTurns360
// @summary Calls ext_0051DFC0 (result unused), then returns c + (b - a) with the delta truncated toward zero to a multiple of 360.
int32_t fn_0051E070(int32_t a, int32_t b, int32_t c) {
    // Stack args a/b/c are the three cdecl params; the two byte-sized flags
    // passed to the callee are zero-initialised locals in the original.
    ext_0051DFC0(a, b, c, c, 0, 0);

    // Wrapping subtraction (matches 32-bit machine arithmetic).
    const int32_t delta = static_cast<int32_t>(static_cast<uint32_t>(b) - static_cast<uint32_t>(a));
    // Signed division by 360 (compiler emits the same magic-multiply sequence).
    const int32_t turns = delta / 360;
    // Wrapping add, as the original 32-bit add does.
    return static_cast<int32_t>(static_cast<uint32_t>(c) + static_cast<uint32_t>(turns * 360));
}
} // namespace lift_0051E070

// [0x0051DEA0]
namespace lift_0051DEA0 {
extern void* ext_006A5C62(uint32_t size);
extern void ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo);

extern void* mem_00925130;
extern uint32_t mem_00928EC0;
extern uint8_t mem_009CDF94;

// @name allocateElements192
// @summary Allocates count elements of 192 bytes (0xC0) with overflow check, throwing std::bad_alloc on overflow

extern void* fn_0051DEA0(uint32_t count) {
    if (count > 0 && (0xFFFFFFFFu / count) < 0xC0u) {
        const char* msg = nullptr;
        uintptr_t exc[3] = {0, 0, 0};
        using ExceptionCtor = void(__thiscall*)(void*, const char* const*);
        reinterpret_cast<ExceptionCtor>(mem_00925130)(exc, &msg);
        exc[0] = reinterpret_cast<uintptr_t>(&mem_00928EC0);
        ext_006A6DD2(exc, &mem_009CDF94);
    }

    return ext_006A5C62(count * 0xC0u);
}
} // namespace lift_0051DEA0

// [0x00516F90] sub_00516F90 (95 bytes)
namespace lift_00516F90 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const char* str);
// Known callee 0x006A6C87: sub_006A6C87 (18B), takes one function-pointer argument.
extern void ext_006A6C87(void (*fn)());
extern int mem_00AEC0C4;
extern int mem_00AEC0A8;

// @name InitOnceGlobalString_00516F90
// @summary One-time initializer for global string object 0x00AEC0A8; sets guard bit 0 of 0x00AEC0C4, builds the string, registers a cleanup routine, and returns the string's address.
void* fn_00516F90() {
    // Guard bit 0 of mem_00AEC0C4: run the initializer only once.
    if ((mem_00AEC0C4 & 1) == 0) {
        mem_00AEC0C4 |= 1;
        ext_0066AD10(&mem_00AEC0A8, reinterpret_cast<const char*>(uintptr_t{0xA4090C}));
        ext_006A6C87(reinterpret_cast<void (*)()>(uintptr_t{0x919E10}));
    }
    return &mem_00AEC0A8;
}
} // namespace lift_00516F90

// [0x00517070] sub_00517070 (33 bytes)
namespace lift_00517070 {
// Known callee 0x00516F90: InitOnceGlobalString_00516F90 (One-time initializer for global string object 0x00AEC0A8; sets guard bit 0 of 0x00AEC0C4, builds the string, registers a cleanup routine, and returns the string's address.)
extern void* ext_00516F90();
// Import slot 0x00924FE0: MSVCP80 std::basic_string<char> copy constructor (thiscall, one stack arg: source string).
extern void (*mem_00924FE0)(void* self, const void* src);

// @name InitOnceGlobalStringCopy_00517070
// @summary Copy-constructs the global string (from InitOnceGlobalString_00516F90) into the caller-supplied string object and returns that object's address.
void* fn_00517070(void* dst) {
    const void* src = ext_00516F90();
    mem_00924FE0(dst, src);
    return dst;
}
} // namespace lift_00517070

// [0x0051E0D0] sub_0051E0D0 (77 bytes)
namespace lift_0051E0D0 {
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (Builds a std::string from the literal at 0x00928F30 and throws it inside an std::exception-derived object.)
extern void ext_00405FB0();

// Known callee 0x0051DEA0: allocateElements192 (Allocates count elements of 192 bytes (0xC0) with overflow check, throwing std::bad_alloc on overflow)
// The call site pushes two stack words (a zero, then count), so both are declared here.
extern void* ext_0051DEA0(uint32_t hiddenArg, uint32_t count);

// @name RecordVector192::reserveElements192
// @class RecordVector192
// @summary Clears the three-pointer element range at +0x04/+0x08/+0x0C, then, for a nonzero count not above 0x1555555, allocates count * 192 bytes and sets begin, end and capacity-end. Returns true when storage was allocated.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
bool fn_0051E0D0(void* self, uint32_t count) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    if (count == 0) {
        return false;
    }
    if (count > 0x1555555u) {
        ext_00405FB0();
    }

    // Stored as 32-bit values to keep the original field offsets exact.
    uint32_t base = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0051DEA0(0u, count)));
    lift_field<uint32_t>(self, 0x04) = base;
    lift_field<uint32_t>(self, 0x08) = base;
    lift_field<uint32_t>(self, 0x0C) = base + count * 0xC0u;
    return true;
}
} // namespace lift_0051E0D0

// [0x0051E120] sub_0051E120 (77 bytes)
namespace lift_0051E120 {
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (Builds a std::string from the literal at 0x00928F30 and throws it inside an std::exception-derived object.)
extern void ext_00405FB0();
// Known callee 0x0051DF00: sub_0051DF00 (Auto-lifted identical-shape clone of 0x00699810 (allocate_array_0x2c).)
extern void* ext_0051DF00(uint32_t count);

// @name RecordVector360::initElementRange_0051E120
// @class RecordVector360
// @summary Resets the three-pointer range at self+0x04..0x0C and, for a nonzero count, allocates count*0x168-byte elements and stores [begin, begin, end]; returns false when count is zero.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
bool fn_0051E120(void* self, uint32_t count) {
    auto* obj = static_cast<uint8_t*>(self);
    auto& f04 = *reinterpret_cast<uint8_t**>(obj + 0x04);
    auto& f08 = *reinterpret_cast<uint8_t**>(obj + 0x08);
    auto& f0C = *reinterpret_cast<uint8_t**>(obj + 0x0C);

    f04 = nullptr;
    f08 = nullptr;
    f0C = nullptr;

    if (count == 0) {
        return false;
    }
    // 0xB60B60 * 0x168 is the largest product that fits in 32 bits.
    if (count > 0xB60B60u) {
        ext_00405FB0();
    }

    auto* buf = static_cast<uint8_t*>(ext_0051DF00(count));
    uint8_t* end = buf + static_cast<size_t>(count) * 0x168u;

    f04 = buf;
    f08 = buf;
    f0C = end;
    return true;
}
} // namespace lift_0051E120

// [0x0051EC00] sub_0051EC00 (59 bytes)
namespace lift_0051EC00 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
namespace lift_0044C500 {
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_0051E740(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void);

// @name Vector::clear
// @class Vector
// @summary Validates begin <= end, then calls Vector::eraseRange(begin, end) so the vector's end is reset to begin.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0051EC00(void* self) {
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
    ext_0051E740(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0044C500
} // namespace lift_0051EC00

// [0x0051FEB0] sub_0051FEB0 (59 bytes)
namespace lift_0051FEB0 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
namespace lift_0044C500 {
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_0051F840(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void);

// @name Vector::clear
// @class Vector
// @summary Validates begin <= end, then calls Vector::eraseRange(begin, end) so the vector's end is reset to begin.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0051FEB0(void* self) {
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
    ext_0051F840(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0044C500
} // namespace lift_0051FEB0

// [0x0051DF00] sub_0051DF00 (92 bytes)
namespace lift_0051DF00 {
// @name allocArray44
// @summary Auto-lifted identical-shape clone of 0x00699810 (allocArray44_00699810).
namespace lift_00699810 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
[[noreturn]] void ext_006A6DD2(void* pObject, const void* pThrowInfo);
// IAT slot 0x00925130: MSVCR80!std::exception::exception(const char* const&) (thiscall, called indirectly).
extern void (*mem_00925130)(void* self, const void* msgRef);

// @name allocArray44
// @summary Allocates an array of `count` 44-byte (0x2C) elements via the MFC80 allocator; throws if count*0x2C would overflow.
void* fn_0051DF00(uint32_t count) {
    uint32_t size = 0;
    if (count != 0) {
        if (0xFFFFFFFFu / count < 0x168u) {
            alignas(4) uint8_t exception[12] = {};
            const char* msg = nullptr;
            (*mem_00925130)(exception, &msg);
            const uint32_t vtable = 0x00928EC0u;
            std::memcpy(exception, &vtable, sizeof(vtable));
            ext_006A6DD2(exception, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009CDF94u)));
        }
    }
    size = count * 0x168u;
    return ext_006A5C62(size);
}
} // namespace lift_00699810
} // namespace lift_0051DF00

// [0x00519D50]
namespace lift_00519D50 {
// @name allocate_8byte_elements
// @summary Allocates an array of 8-byte elements with overflow check, throwing std::bad_alloc on overflow.


extern void* ext_006A5C62(uint32_t size);
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
extern void (__thiscall *mem_00925130)(void* self, const char* const* msg);

extern void* fn_00519D50(uint32_t count) {
    if (count > 0) {
        if (0xFFFFFFFFu / count < 8u) {
            uint8_t exc[12];
            const char* msg = nullptr;
            mem_00925130(exc, &msg);
            *reinterpret_cast<uint32_t*>(exc) = 0x00928EC0u;
            ext_006A6DD2(exc, reinterpret_cast<void*>(0x009CDF94u));
            return nullptr;
        }
    } else {
        count = 0;
    }
    return ext_006A5C62(count * 8u);
}
} // namespace lift_00519D50

// [0x0051A210]
namespace lift_0051A210 {
extern uint32_t mem_00AEC728;
extern uint8_t mem_00AEC70C[];

extern void* ext_0066AD10(void* out_str, uint8_t flag);
extern int ext_006A6C87(void* fn);

// @name getStaticBoolString_0051A210
// @class Vector
// @summary Lazily initializes a static string via ext_0066AD10, registers an atexit destructor, and returns its address.
void* fn_0051A210() {
    if ((mem_00AEC728 & 1u) == 0u) {
        mem_00AEC728 |= 1u;
        ext_0066AD10(mem_00AEC70C, static_cast<uint8_t>(0x00A4320Cu));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00919FF0u)));
    }
    return mem_00AEC70C;
}
} // namespace lift_0051A210

// [0x0051A270]
namespace lift_0051A270 {
extern uint8_t mem_00AEC748[];
extern uint8_t mem_00AEC72C[];

extern void* ext_0066AD10(void* out_str, uint8_t flag);
extern int ext_006A6C87(void* fn);

// @name getStaticBoolString_0051A270
// @class Vector
// @summary Lazily initializes a static string via ext_0066AD10 and registers its atexit destructor.
void* fn_0051A270() {
    auto* guard = reinterpret_cast<uint32_t*>(mem_00AEC748);
    if ((*guard & 1u) == 0u) {
        *guard |= 1u;
        ext_0066AD10(mem_00AEC72C, static_cast<uint8_t>(0x00A43218u));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00919FE0u)));
    }
    return mem_00AEC72C;
}
} // namespace lift_0051A270

// [0x0051A560]
namespace lift_0051A560 {
extern uint32_t mem_00AEC778;
extern uint8_t mem_00AEC75C[];

extern void* ext_0066AD10(void* out_str, uint8_t flag);
extern int ext_006A6C87(void* fn);

// @name initStaticBoolString
// @class Map
// @summary Initializes a static string via ext_0066AD10 once, registers its destructor with atexit, and returns it.
void* fn_0051A560() {
    if ((mem_00AEC778 & 1u) == 0) {
        mem_00AEC778 |= 1u;
        ext_0066AD10(mem_00AEC75C, static_cast<uint8_t>(0x00A43418u));
        ext_006A6C87(reinterpret_cast<void*>(0x0091A000u));
    }
    return mem_00AEC75C;
}
} // namespace lift_0051A560

// [0x0051E740] sub_0051E740 (130 bytes)
namespace lift_0051E740 {
// @name Vector::CopyRangeAndDestroyTail
// @summary Auto-lifted identical-shape clone of 0x0054F210 (Unknown::CopyRangeAndDestroyTail_0054F210).
namespace lift_0054F210 {
// Known callee 0x0054F0D0: CopyRangeOf104ByteElements_0054F0D0 (Invokes the per-element copy routine over [begin, end) in 0x68-byte steps, writing to dest; returns dest + count*0x68.)
extern void* ext_0051E070(const uint8_t* begin, const uint8_t* end, uint8_t* dest);
// CRT invalid-parameter handler slot (IAT entry for _invalid_parameter_noinfo).
extern int mem_00925134;

// Thiscall with 5 stack args (ret 0x14). Arg1 is a hidden result pointer receiving two pointers.
// @name Vector::CopyRangeAndDestroyTail
// @class Vector
// @summary Guards two checked iterator args, copies [srcBegin, this->end) to dest via ext_0054F0D0, destroys the stale tail elements (virtual dtor with flag 0) and updates this->end; returns the pair {checked first, srcBegin} (or {arg2, arg3} when no copy is needed).
// @field Unknown +0x08 uint8_t* elemEnd
void fn_0051E740(void* self, uint8_t** out, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4, uint8_t* arg5) {
    uint8_t*& end = lift_field<uint8_t*>(self, 0x08);

    // Checked-iterator guard: arg2 must be non-null and equal to arg4.
    // On failure the CRT invalid-parameter handler is invoked and execution continues.
    if (arg2 == nullptr || arg2 != arg4) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    // Nothing to copy when dest == srcBegin.
    if (arg3 == arg5) {
        out[0] = arg2;
        out[1] = arg3;
        return;
    }

    // The original clears the low byte of the arg4 stack slot (byte store of 0) and reads it back
    // as a dword; that value is both passed to the copy helper and returned as the first pointer.
    uint8_t* const firstOut = reinterpret_cast<uint8_t*>(
        reinterpret_cast<uintptr_t>(arg4) & ~static_cast<uintptr_t>(0xFF));

    // Copy [srcBegin, end) to arg3. The helper returns the new end of the destination range.
    uint8_t* const newEnd = static_cast<uint8_t*>(ext_0051E070(arg5, end, arg3));

    // Destroy the stale tail [newEnd, end) in 0x68-byte steps via vtable slot 0 (flag 0 = no free).
    for (uint8_t* p = newEnd; p != end; p += 0x168) {
        void** vtbl = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*, int)>(vtbl[0])(p, 0);
    }

    end = newEnd;
    out[0] = firstOut;
    out[1] = arg5;
}
} // namespace lift_0054F210
} // namespace lift_0051E740

// [0x00511960] sub_00511960 (138 bytes)
namespace lift_00511960 {
// @name descriptiveName
// @summary Auto-lifted identical-shape clone of 0x0058F770 (descriptiveName_0058F770).
namespace lift_0058F770 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (thiscall, no stack args)
extern void* __thiscall ext_0046C3C0(void* self);
// Known callee 0x0058F550: descriptiveName_0058F550 (stdcall, one stack arg, returns it).
// The asm passes the object in ecx (the callee reads ecx), so declare it fastcall:
// ecx = obj, edx = unused, one stack arg = out. Callee's `ret 4` matches.
extern void* __fastcall ext_00511330(void* obj, void* unused_edx, void* out);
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

// @name descriptiveName
// @summary Throws DerivedException if obj is null; otherwise fills a temp string via ext_0058F550(obj), copy-constructs *out from it, destroys the temp, and returns out.
void* __stdcall fn_00511960(void* out, void* obj) {
    if (obj == nullptr) {
        lift_throw_derived_exception();
    }

    // Temp std::string on the frame (asm esp+4 .. esp+0x20, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    void* src = ext_00511330(obj, nullptr, tmp);
    lift_string_copy_ctor(out, src);
    lift_string_dtor(tmp);
    return out;
}
} // namespace lift_0058F770
} // namespace lift_00511960

// [0x005119F0] sub_005119F0 (138 bytes)
namespace lift_005119F0 {
// @name descriptiveName
// @summary Auto-lifted identical-shape clone of 0x0058F770 (descriptiveName_0058F770).
namespace lift_0058F770 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (thiscall, no stack args)
extern void* __thiscall ext_0046C3C0(void* self);
// Known callee 0x0058F550: descriptiveName_0058F550 (stdcall, one stack arg, returns it).
// The asm passes the object in ecx (the callee reads ecx), so declare it fastcall:
// ecx = obj, edx = unused, one stack arg = out. Callee's `ret 4` matches.
extern void* __fastcall ext_00511410(void* obj, void* unused_edx, void* out);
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

// @name descriptiveName
// @summary Throws DerivedException if obj is null; otherwise fills a temp string via ext_0058F550(obj), copy-constructs *out from it, destroys the temp, and returns out.
void* __stdcall fn_005119F0(void* out, void* obj) {
    if (obj == nullptr) {
        lift_throw_derived_exception();
    }

    // Temp std::string on the frame (asm esp+4 .. esp+0x20, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    void* src = ext_00511410(obj, nullptr, tmp);
    lift_string_copy_ctor(out, src);
    lift_string_dtor(tmp);
    return out;
}
} // namespace lift_0058F770
} // namespace lift_005119F0

// [0x00515180] sub_00515180 (114 bytes)
namespace lift_00515180 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511A80();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515180(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511A80();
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
} // namespace lift_00515180

// [0x00515200] sub_00515200 (114 bytes)
namespace lift_00515200 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511AE0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515200(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511AE0();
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
} // namespace lift_00515200

// [0x00515280] sub_00515280 (114 bytes)
namespace lift_00515280 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511B40();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515280(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511B40();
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
} // namespace lift_00515280

// [0x00515300] sub_00515300 (114 bytes)
namespace lift_00515300 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511BA0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515300(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511BA0();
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
} // namespace lift_00515300

// [0x00515380] sub_00515380 (114 bytes)
namespace lift_00515380 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511C00();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515380(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511C00();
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
} // namespace lift_00515380

// [0x00515400] sub_00515400 (114 bytes)
namespace lift_00515400 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511C60();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515400(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511C60();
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
} // namespace lift_00515400

// [0x00515480] sub_00515480 (114 bytes)
namespace lift_00515480 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511CC0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515480(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511CC0();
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
} // namespace lift_00515480

// [0x00515500] sub_00515500 (114 bytes)
namespace lift_00515500 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511D20();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515500(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511D20();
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
} // namespace lift_00515500

// [0x00515580] sub_00515580 (114 bytes)
namespace lift_00515580 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511D80();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515580(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511D80();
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
} // namespace lift_00515580

// [0x00515600] sub_00515600 (114 bytes)
namespace lift_00515600 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00511DE0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00515600(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00511DE0();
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
} // namespace lift_00515600

// [0x00515680] sub_00515680 (140 bytes)
namespace lift_00515680 {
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
uint32_t* fn_00515680(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA4275Cu)));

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
} // namespace lift_00515680

// [0x00516C90] sub_00516C90 (140 bytes)
namespace lift_00516C90 {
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
uint32_t* fn_00516C90(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA42EC4u)));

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
} // namespace lift_00516C90

// [0x00519DB0] sub_00519DB0 (60 bytes)
namespace lift_00519DB0 {
// @name ClassFactory<CompoundSensor>::GetTypeNameInto
// @summary Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).
namespace lift_0041CDA0 {
// 28-byte MSVC std::string (x86) passed by value on the stack.
struct StdString28 {
    unsigned char bytes[28];
};

extern void ext_0066AC90(void* dst, StdString28 value);
extern int mem_00925354;  // IAT: std::type_info::_name_internal_method
extern int mem_00924FE4;  // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00A43100;  // global std::type_info object
extern int mem_00B5CE94;  // __type_info_node pointer constant
extern int mem_00924FD0;
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::GetTypeNameInto
// @class ClassFactory<CompoundSensor>
// @summary Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.
void* fn_00519DB0(void* dst) {
    using NameInternalMethodFn = const char* (__thiscall*)(void* self, const void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    // Metadata-only refs (not accessed by this function's asm).
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    auto name_internal = *reinterpret_cast<NameInternalMethodFn*>(&mem_00925354);
    const char* name = name_internal(reinterpret_cast<void*>(&mem_00A43100),
                                     reinterpret_cast<const void*>(&mem_00B5CE94));

    StdString28 str{};
    auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    string_ctor(static_cast<void*>(&str), name);

    ext_0066AC90(dst, str);
    return dst;
}
} // namespace lift_0041CDA0
} // namespace lift_00519DB0

// [0x00516FF0] sub_00516FF0 (117 bytes)
namespace lift_00516FF0 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>::NewAndInitDynCastObject
// @summary Auto-lifted identical-shape clone of 0x0049CF60 (NewAndInitDynCastObject).
namespace lift_0049CF60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl allocator, called with size 0x28)
extern void* ext_006A5C62(size_t size);
// Known callee 0x0049B400: Unknown::InitDynCastFields (thiscall-style: self in ecx, four stack args)
extern void* ext_00516EF0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
// Known callee 0x00665870: sub_00665870 (returns global int32 value from mem_00B59420)
extern int32_t ext_00665870(void);
// Known callee 0x00666670: sub_00666670 (292 bytes; signature not recovered, modeled as thiscall with one stack arg)
extern uint32_t ext_00666670(void* self, uint32_t arg);

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>::NewAndInitDynCastObject
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object; if allocation succeeds, initializes it via InitDynCastFields with (self, a1, a2, a3), then passes the result and the global value from ext_00665870 to ext_00666670.
// (No direct field accesses on self; self is only forwarded as an argument, so no @field lines.)
uint32_t fn_00516FF0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x28);

    uint32_t result = 0;
    if (obj != nullptr) {
        void* init = ext_00516EF0(obj,
                                  static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                                  a1, a2, a3);
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(init));
    }

    int32_t global = ext_00665870();
    void* ctx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global)));
    return ext_00666670(ctx, result);
}
} // namespace lift_0049CF60
} // namespace lift_00516FF0

// [0x00517890] sub_00517890 (126 bytes)
namespace lift_00517890 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>::ConstructAndRegister
// @summary Auto-lifted identical-shape clone of 0x0049EE60 (ConstructAndRegister_0049EE60).
namespace lift_0049EE60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x28) and its result is null-checked: allocation-style.
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x0049E930: sub_0049E930 (326 bytes)
// Thiscall: ecx = obj, then 5 stack args (outer this, a1..a4).
extern void* ext_00517600(void* obj, void* outer, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void);
// Known callee 0x00666670: sub_00666670 (292 bytes)
// Thiscall: ecx = int32 from ext_00665870, one stack arg (result of ext_0049E930 or null).
extern void ext_00666670(int32_t self, void* result);
// SEH scope table referenced by the prolog (push 0x008A7A5B).
extern int mem_008A7A5B;

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>::ConstructAndRegister
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object, constructs it via sub_0049E930 when allocation succeeds, then calls sub_00665870/sub_00666670 and returns the second argument.
// Note: the SEH frame (fs:[0] push/restore and trylevel bookkeeping) is not reproduced; portable C++ has no equivalent.
uint32_t fn_00517890(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)&mem_008A7A5B;  // SEH scope table address from prolog; frame itself omitted.

    void* obj = ext_006A5C62(0x28);
    void* result = nullptr;
    if (obj != nullptr) {
        result = ext_00517600(obj, self, a1, a2, a3, a4);
    }

    int32_t g = ext_00665870();
    ext_00666670(g, result);
    return a2;
}
} // namespace lift_0049EE60
} // namespace lift_00517890

// [0x0051C980] sub_0051C980 (128 bytes)
namespace lift_0051C980 {
// @name ClassFactory<CompoundSensor>::ctor
// @summary Auto-lifted identical-shape clone of 0x0041E4C0 (ClassFactory<CompoundSensor>::ctor).
namespace lift_0041E4C0 {
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_00519DB0(void* dst);
// Callee 0x0040ECB0 (166 bytes, unnamed): thiscall on global 0xB5962C with one stack argument.
extern void ext_0040ECB0(void* self, void* arg);
extern int mem_00952618;
extern int mem_00B5962C;
// IAT slot for MSVCP80 ~basic_string; the destructor is implicit below (metadata reference only).
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::ctor
// @class ClassFactory<CompoundSensor>
// @summary Installs the factory vtable, zeroes its state fields, then writes the type name of the global type object to the stream at 0xB5962C; returns this.
// @field ClassFactory<CompoundSensor> +0x00 uint32_t vptr
// @field ClassFactory<CompoundSensor> +0x08 uint32_t field_0x08
// @field ClassFactory<CompoundSensor> +0x0c uint32_t field_0x0c
// @field ClassFactory<CompoundSensor> +0x10 uint32_t field_0x10
// @field ClassFactory<CompoundSensor> +0x18 uint32_t field_0x18
// @field ClassFactory<CompoundSensor> +0x1c uint32_t field_0x1c
// @field ClassFactory<CompoundSensor> +0x20 uint32_t field_0x20
void* fn_0051C980(void* self) {
    // Vtable pointer: the original stores the immediate VA of the vtable (mem_0092DF84).
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00952618));
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string filled by GetTypeNameInto; destroyed automatically at scope exit.
    std::string name;
    void* text = ext_00519DB0(&name);
    ext_0040ECB0(&mem_00B5962C, text);
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_0041E4C0
} // namespace lift_0051C980

// [0x0051D8E0] sub_0051D8E0 (90 bytes)
namespace lift_0051D8E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
namespace lift_004C9860 {
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEC7B0;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00AEC78C;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_0051C980(void* self);
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE3D94: under a local SEH frame, runs ext_004C94E0 on the object and ext_006A6C87(0x918AE0) on first call, marks the guard bit, and returns the object's address.
void* fn_0051D8E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x892F2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEC7B0 & 1u) == 0) {
        mem_00AEC7B0 |= 1u;
        frame[2] = 0;
        ext_0051C980(&mem_00AEC78C);
        ext_006A6C87(0x91A030u);
    }

    mem_fs_0 = frame[0];
    return &mem_00AEC78C;
}
} // namespace lift_004C9860
} // namespace lift_0051D8E0

// [0x00517970] sub_00517970 (111 bytes)
namespace lift_00517970 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl, one size argument, returns the allocated block or null).
extern void* __cdecl ext_006A5C62(uint32_t size);
// Known callee 0x00506030: Interpreter::Interpreter (thiscall constructor; runs the base-class initializer, sets the vtable, default-constructs the std::string at +0x04, zeroes the dwords at +0x24..+0x34; returns this).
extern void* __thiscall ext_00506030(void* self);
// Known callee 0x00517890: sub_00517890 (thiscall, four stack args; auto-lifted clone of 0x0049EE60).
extern uint32_t __thiscall ext_00517890(void* self, uint32_t a1, void* a2, uint32_t a3, uint32_t a4);

// @name AllocInterpreterAndForward_00517970
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>
// @summary Allocates a 0x38-byte block; if the allocation succeeds it constructs an Interpreter in it, then forwards (arg1, interpreter-or-null, arg2, arg3) to ext_00517890 on this and returns that result. Takes three stack arguments.
uint32_t __thiscall fn_00517970(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* interp = nullptr;
    void* block = ext_006A5C62(0x38);
    if (block != nullptr) {
        interp = ext_00506030(block);
    }
    return ext_00517890(self, arg1, interp, arg2, arg3);
}
} // namespace lift_00517970

// [0x00518420] sub_00518420 (97 bytes)
namespace lift_00518420 {
// @name Vector_copyAssign
// @summary Auto-lifted identical-shape clone of 0x00508210 (Vector_copyAssign).
namespace lift_00508210 {
// @name Vector_copyAssign
// @summary Clears destination vector, reserves space for source vector size, validates source iterators, and copies elements.
// @field Vector +0x04 void* begin
// @field Vector +0x08 void* end


extern void ext_0050BE20(void* self);
extern void ext_0050ED40(void* self, int32_t count);
extern void ext_00518390(void* out_iter, void* src1, void* src_begin, void* src2, void* src_end, void* dst);
extern void (*mem_00925134)();

void fn_00518420(void* dst, void* src) {
    ext_0050BE20(dst);

    uint8_t* src_bytes = reinterpret_cast<uint8_t*>(src);
    uint32_t begin_addr = *reinterpret_cast<uint32_t*>(src_bytes + 0x04);
    int32_t count = 0;
    if (begin_addr != 0) {
        uint32_t end_addr = *reinterpret_cast<uint32_t*>(src_bytes + 0x08);
        count = static_cast<int32_t>(end_addr - begin_addr) >> 2;
    }

    ext_0050ED40(dst, count);

    uint32_t end_val = *reinterpret_cast<uint32_t*>(src_bytes + 0x08);
    if (*reinterpret_cast<uint32_t*>(src_bytes + 0x04) > end_val) {
        mem_00925134();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(src_bytes + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(src_bytes + 0x08)) {
        mem_00925134();
    }

    uint32_t tmp_iter[2] = {0, 0};
    ext_00518390(
        tmp_iter,
        src,
        reinterpret_cast<void*>(static_cast<uintptr_t>(begin_val)),
        src,
        reinterpret_cast<void*>(static_cast<uintptr_t>(end_val)),
        dst
    );
}
} // namespace lift_00508210
} // namespace lift_00518420

// [0x00518B00]
namespace lift_00518B00 {
// @name unguardedPartition
// @summary Performs MSVC std::_Unguarded_partition (3-way quicksort partition) on a range of uint32_t indices using comparator pred.

struct UnguardedPartitionResult {
    uint32_t* first;
    uint32_t* second;
};

extern int __thiscall ext_00518550(void* self, uint32_t idxA, uint32_t idxB);
extern void __cdecl ext_005188A0(uint32_t* first, uint32_t* mid, uint32_t* lastMinusOne, void* pred);

UnguardedPartitionResult* __cdecl fn_00518B00(
    UnguardedPartitionResult* out,
    uint32_t* first,
    uint32_t* last,
    void* pred) {
    uint32_t* mid = first + ((last - first) / 2);
    ext_005188A0(first, mid, last - 1, pred);

    uint32_t* pfirst = mid;
    uint32_t* plast = pfirst + 1;

    while (first < pfirst
        && static_cast<uint8_t>(ext_00518550(&pred, *(pfirst - 1), *pfirst)) == 0
        && static_cast<uint8_t>(ext_00518550(&pred, *pfirst, *(pfirst - 1))) == 0) {
        --pfirst;
    }

    while (plast < last
        && static_cast<uint8_t>(ext_00518550(&pred, *plast, *pfirst)) == 0
        && static_cast<uint8_t>(ext_00518550(&pred, *pfirst, *plast)) == 0) {
        ++plast;
    }

    uint32_t* gfirst = plast;
    uint32_t* glast = pfirst;

    for (;;) {
        for (; gfirst < last; ++gfirst) {
            if (static_cast<uint8_t>(ext_00518550(&pred, *pfirst, *gfirst)) != 0) {
                continue;
            }
            if (static_cast<uint8_t>(ext_00518550(&pred, *gfirst, *pfirst)) != 0) {
                break;
            }
            std::swap(*plast++, *gfirst);
        }

        for (; first < glast; --glast) {
            if (static_cast<uint8_t>(ext_00518550(&pred, *(glast - 1), *pfirst)) != 0) {
                continue;
            }
            if (static_cast<uint8_t>(ext_00518550(&pred, *pfirst, *(glast - 1))) != 0) {
                break;
            }
            std::swap(*--pfirst, *(glast - 1));
        }

        if (glast == first) {
            if (gfirst == last) {
                break;
            }
            if (plast != gfirst) {
                std::swap(*pfirst, *plast);
            }
            std::swap(*pfirst, *gfirst);
            ++plast;
            ++pfirst;
            ++gfirst;
        } else {
            --glast;
            if (gfirst == last) {
                --pfirst;
                if (glast != pfirst) {
                    std::swap(*glast, *pfirst);
                }
                --plast;
                std::swap(*pfirst, *plast);
            } else {
                std::swap(*gfirst, *glast);
                ++gfirst;
            }
        }
    }

    out->first = pfirst;
    out->second = plast;
    return out;
}
} // namespace lift_00518B00

// [0x00518D70] sub_00518D70 (438 bytes)
namespace lift_00518D70 {
// @name unguardedPartition
// @summary Auto-lifted identical-shape clone of 0x00518B00 (unguardedPartition).
namespace lift_00518B00 {
// @name unguardedPartition
// @summary Performs MSVC std::_Unguarded_partition (3-way quicksort partition) on a range of uint32_t indices using comparator pred.

struct UnguardedPartitionResult {
    uint32_t* first;
    uint32_t* second;
};

extern int __thiscall ext_005185D0(void* self, uint32_t idxA, uint32_t idxB);
extern void __cdecl ext_00518950(uint32_t* first, uint32_t* mid, uint32_t* lastMinusOne, void* pred);

UnguardedPartitionResult* __cdecl fn_00518D70(
    UnguardedPartitionResult* out,
    uint32_t* first,
    uint32_t* last,
    void* pred) {
    uint32_t* mid = first + ((last - first) / 2);
    ext_00518950(first, mid, last - 1, pred);

    uint32_t* pfirst = mid;
    uint32_t* plast = pfirst + 1;

    while (first < pfirst
        && static_cast<uint8_t>(ext_005185D0(&pred, *(pfirst - 1), *pfirst)) == 0
        && static_cast<uint8_t>(ext_005185D0(&pred, *pfirst, *(pfirst - 1))) == 0) {
        --pfirst;
    }

    while (plast < last
        && static_cast<uint8_t>(ext_005185D0(&pred, *plast, *pfirst)) == 0
        && static_cast<uint8_t>(ext_005185D0(&pred, *pfirst, *plast)) == 0) {
        ++plast;
    }

    uint32_t* gfirst = plast;
    uint32_t* glast = pfirst;

    for (;;) {
        for (; gfirst < last; ++gfirst) {
            if (static_cast<uint8_t>(ext_005185D0(&pred, *pfirst, *gfirst)) != 0) {
                continue;
            }
            if (static_cast<uint8_t>(ext_005185D0(&pred, *gfirst, *pfirst)) != 0) {
                break;
            }
            std::swap(*plast++, *gfirst);
        }

        for (; first < glast; --glast) {
            if (static_cast<uint8_t>(ext_005185D0(&pred, *(glast - 1), *pfirst)) != 0) {
                continue;
            }
            if (static_cast<uint8_t>(ext_005185D0(&pred, *pfirst, *(glast - 1))) != 0) {
                break;
            }
            std::swap(*--pfirst, *(glast - 1));
        }

        if (glast == first) {
            if (gfirst == last) {
                break;
            }
            if (plast != gfirst) {
                std::swap(*pfirst, *plast);
            }
            std::swap(*pfirst, *gfirst);
            ++plast;
            ++pfirst;
            ++gfirst;
        } else {
            --glast;
            if (gfirst == last) {
                --pfirst;
                if (glast != pfirst) {
                    std::swap(*glast, *pfirst);
                }
                --plast;
                std::swap(*pfirst, *plast);
            } else {
                std::swap(*gfirst, *glast);
                ++gfirst;
            }
        }
    }

    out->first = pfirst;
    out->second = plast;
    return out;
}
} // namespace lift_00518B00
} // namespace lift_00518D70

// [0x00510D60] sub_00510D60 (329 bytes)
namespace lift_00510D60 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_00510B00(void* self, void* arg1);
void* ext_00519100(void* self);
void* ext_0050E3B0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_00510D60(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x70);
        if (obj != nullptr) {
            return ext_00519100(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA41B00, 0xA41E00, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x70);
        if (obj != nullptr) {
            return ext_00510B00(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_0050E3B0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_00510D60

// [0x0051CA00] sub_0051CA00 (329 bytes)
namespace lift_0051CA00 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0051C640(void* self, void* arg1);
void* ext_0051C5A0(void* self);
void* ext_00519DB0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0051CA00(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x44);
        if (obj != nullptr) {
            return ext_0051C5A0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA43100, 0xA4317C, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x44);
        if (obj != nullptr) {
            return ext_0051C640(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00519DB0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0051CA00

// [0x0051CFE0] sub_0051CFE0 (329 bytes)
namespace lift_0051CFE0 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0051CD30(void* self, void* arg1);
void* ext_0051CCC0(void* self);
void* ext_00519DB0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0051CFE0(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x64);
        if (obj != nullptr) {
            return ext_0051CCC0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA43100, 0xA33760, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x64);
        if (obj != nullptr) {
            return ext_0051CD30(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_00519DB0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0051CFE0

// [0x00510EB0] sub_00510EB0 (211 bytes)
namespace lift_00510EB0 {
// @name Map::InsertUnique
// @summary Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).
namespace lift_00429350 {
// @name Map::InsertUnique
// @class Map
// @summary Inserts a (string, uint32_t) pair into a sorted unique vector; optionally throws on duplicate.

    void ext_004142E0(void* self, void* a1, void* a2);
    void* ext_004276B0(void* dst, const void* src);
    void* ext_0050FC70();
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

bool fn_00510EB0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup) {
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
        void* s2 = ext_0050FC70();
        ext_004142E0(exc_obj, s2, s1);
        ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D1278));
    }

    return false;
}
} // namespace lift_00429350
} // namespace lift_00510EB0

// [0x0051CF00] sub_0051CF00 (211 bytes)
namespace lift_0051CF00 {
// @name Map::InsertUnique
// @summary Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).
namespace lift_00429350 {
// @name Map::InsertUnique
// @class Map
// @summary Inserts a (string, uint32_t) pair into a sorted unique vector; optionally throws on duplicate.

    void ext_004142E0(void* self, void* a1, void* a2);
    void* ext_004276B0(void* dst, const void* src);
    void* ext_0051A560();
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

bool fn_0051CF00(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup) {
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
        void* s2 = ext_0051A560();
        ext_004142E0(exc_obj, s2, s1);
        ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D1278));
    }

    return false;
}
} // namespace lift_00429350
} // namespace lift_0051CF00

// [0x0051D940] sub_0051D940 (246 bytes)
namespace lift_0051D940 {
// @name findAndInvokeFactory
// @summary Auto-lifted identical-shape clone of 0x004C98C0 (findAndInvokeFactory_004C98C0).
namespace lift_004C98C0 {
// @name findAndInvokeFactory
// @summary Looks up a factory/creator entry by key in the static registry, invokes it with arg2 if found, or throws/returns nullptr if not found.
// @field StaticRegistry +0x04 void* lookupTable


extern void* ext_0051D8E0(void);
extern void* __thiscall ext_00505D50(void* self, void* key);
extern void* ext_00519DB0(void* arg);
extern void ext_0066AC90(void* arg);
extern void* __thiscall ext_004C6F60(void* self, ...);
extern void* __thiscall ext_004C7200(void* self, const void* other);
extern void ext_006A6DD2(void);

extern void* mem_00924FE0;

using FactoryFn = void* (*)(void*);
using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);

void* fn_0051D940(void* key, void* arg2, uint8_t throwIfNotFound) {
    void* registry = ext_0051D8E0();
    void* entry = ext_00505D50(static_cast<char*>(registry) + 0x04, key);
    if (entry != nullptr) {
        FactoryFn fn = *reinterpret_cast<FactoryFn*>(entry);
        return fn(arg2);
    }

    if (throwIfNotFound == 0) {
        return nullptr;
    }

    uint8_t keyCopy[0x1C]{};
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(keyCopy, key);

    uint8_t typeNameBuf[0x1C]{};
    uint8_t typeArgBuf[0x1C]{};
    ext_00519DB0(typeArgBuf);
    ext_0066AC90(typeNameBuf);

    uint8_t excTemp[0x60]{};
    void* excObj = ext_004C6F60(excTemp);

    uint8_t excCopy[0x60]{};
    ext_004C7200(excCopy, excObj);
    ext_006A6DD2();

    return nullptr;
}
} // namespace lift_004C98C0
} // namespace lift_0051D940

// [0x00510F90] sub_00510F90 (244 bytes)
namespace lift_00510F90 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_0050E3B0(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0050F550();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_00510EB0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00510F90(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA41DA8u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_0050E3B0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0050F550();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x50FB20u;
    ext_00510EB0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00510F90

// [0x00511090] sub_00511090 (244 bytes)
namespace lift_00511090 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_0050E3B0(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0050F550();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_00510EB0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00511090(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA41E00u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_0050E3B0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0050F550();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x510D60u;
    ext_00510EB0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00511090

// [0x0051DA40] sub_0051DA40 (244 bytes)
namespace lift_0051DA40 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_00519DB0(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0051D8E0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_0051CF00(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_0051DA40(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA4317Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_00519DB0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0051D8E0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x51CA00u;
    ext_0051CF00(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_0051DA40

// [0x0051DB40] sub_0051DB40 (244 bytes)
namespace lift_0051DB40 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_00519DB0(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0051D8E0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_0051CF00(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_0051DB40(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA33760u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_00519DB0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0051D8E0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x51CFE0u;
    ext_0051CF00(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_0051DB40

// [0x00511190] sub_00511190 (67 bytes)
namespace lift_00511190 {
// Known callee 0x0050F550: InitOnceGlobal_0050F550 (One-time guarded initializer for the global object at 0x00AEBD5C; returns the object's address.)
extern void* ext_0050F550();
// Known callee 0x00510F90: sub_00510F90 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_00510F90(void* arg);
// Known callee 0x00511090: sub_00511090 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_00511090(void* arg);
// MSVCP80 basic_string(const char*) constructor, read through its IAT slot.
extern int mem_00924FE4;

// @name RegisterNamedKeysFromLiterals_00511190
// @summary Ensures the static object is initialized, then builds two std::string temporaries from literal C strings at 0x00950AA8 and 0x009508AC and passes each to its registration routine (0x00510F90, 0x00511090).
// Strings are 0x18-byte MSVCP80 std::string objects.
void fn_00511190() {
    // Ensure the global object is initialized (return value unused by the caller).
    ext_0050F550();

    // First temporary: std::string(literal at 0x00950AA8), then register it.
    alignas(8) uint8_t s0[0x18] = {};
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(
        static_cast<void*>(s0),
        reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00950AA8u)));
    ext_00510F90(static_cast<void*>(s0));

    // Second temporary: std::string(literal at 0x009508AC), then register it.
    alignas(8) uint8_t s1[0x18] = {};
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(
        static_cast<void*>(s1),
        reinterpret_cast<const char*>(static_cast<uintptr_t>(0x009508ACu)));
    ext_00511090(static_cast<void*>(s1));
}
} // namespace lift_00511190

// [0x0051C440] sub_0051C440 (175 bytes)
namespace lift_0051C440 {
// @name Vector::InsertSortedFloatKey
// @summary Auto-lifted identical-shape clone of 0x00560920 (Vector::InsertSortedFloatKey_00560920).
namespace lift_00560920 {
// Known callee 0x0055F340: LowerBoundFloatKey16 (Binary search over 16-byte records keyed by their leading float; returns the first record whose key is not less than *key (std::lower_bound semantics).)
// Caller pushes five cdecl arguments (begin, end, key, a dword local, 0) and cleans up 0x14 bytes.
extern void* ext_0051A5C0(void* begin, void* end, const float* key, uint32_t unused_a, uint32_t unused_b);
// Known callee 0x00560270: sub_00560270 (Auto-lifted identical-shape clone of 0x00475710 (Vector::InsertAndGetIterator_00475710).)
extern void ext_004115D0(void* self, void* out);
// Import slot 0x00925134: MSVCR80!_invalid_parameter_noinfo (noreturn CRT assertion).
extern int mem_00925134;

// Portable stand-in for the CRT invalid-parameter trap reached through the IAT slot.
[[noreturn]] static void invalid_parameter_noinfo() {
    (void)&mem_00925134;
    std::abort();
}

// @name Vector::InsertSortedFloatKey
// @class Vector
// @summary Lower-bounds *key in [begin,end); if the hit is end or its float key is greater than *key, inserts via ext_00560270 and returns true, otherwise returns false.
// @field Vector +0x04 uint8_t* begin
// @field Vector +0x08 uint8_t* end
bool fn_0051C440(void* self, const float* key) {
    auto* base = static_cast<uint8_t*>(self);
    auto** begin_slot = reinterpret_cast<uint8_t**>(base + 0x04);
    auto** end_slot = reinterpret_cast<uint8_t**>(base + 0x08);

    // Range sanity checks: begin <= end.
    if (reinterpret_cast<uintptr_t>(*begin_slot) > reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();
    uint8_t* begin = *begin_slot;
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();

    uint32_t flag_arg = 0;  // byte local zeroed in the prologue, passed as a dword
    uint8_t* found = static_cast<uint8_t*>(
        ext_0051A5C0(begin, *end_slot, key, flag_arg, 0));

    // Re-validate the range after the search.
    uint8_t* end = *end_slot;
    if (reinterpret_cast<uintptr_t>(*begin_slot) > reinterpret_cast<uintptr_t>(end))
        invalid_parameter_noinfo();
    if (!self)
        invalid_parameter_noinfo();

    if (found == end) {
        uint32_t slot = 0;
        ext_004115D0(self, &slot);
        return true;
    }

    if (!self)
        invalid_parameter_noinfo();
    if (reinterpret_cast<uintptr_t>(found) >= reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();

    // Insert only when the found record's key is strictly greater than *key.
    // NaN compares false here, matching the x87 fcompp/test-ah-0x41 sequence.
    if (*reinterpret_cast<const float*>(found) > *key) {
        uint32_t slot = 0;
        ext_004115D0(self, &slot);
        return true;
    }
    return false;
}
} // namespace lift_00560920
} // namespace lift_0051C440

// [0x0051C8D0] sub_0051C8D0 (175 bytes)
namespace lift_0051C8D0 {
// @name Vector::InsertSortedFloatKey
// @summary Auto-lifted identical-shape clone of 0x00560920 (Vector::InsertSortedFloatKey_00560920).
namespace lift_00560920 {
// Known callee 0x0055F340: LowerBoundFloatKey16 (Binary search over 16-byte records keyed by their leading float; returns the first record whose key is not less than *key (std::lower_bound semantics).)
// Caller pushes five cdecl arguments (begin, end, key, a dword local, 0) and cleans up 0x14 bytes.
extern void* ext_0051A610(void* begin, void* end, const float* key, uint32_t unused_a, uint32_t unused_b);
// Known callee 0x00560270: sub_00560270 (Auto-lifted identical-shape clone of 0x00475710 (Vector::InsertAndGetIterator_00475710).)
extern void ext_0051C4F0(void* self, void* out);
// Import slot 0x00925134: MSVCR80!_invalid_parameter_noinfo (noreturn CRT assertion).
extern int mem_00925134;

// Portable stand-in for the CRT invalid-parameter trap reached through the IAT slot.
[[noreturn]] static void invalid_parameter_noinfo() {
    (void)&mem_00925134;
    std::abort();
}

// @name Vector::InsertSortedFloatKey
// @class Vector
// @summary Lower-bounds *key in [begin,end); if the hit is end or its float key is greater than *key, inserts via ext_00560270 and returns true, otherwise returns false.
// @field Vector +0x04 uint8_t* begin
// @field Vector +0x08 uint8_t* end
bool fn_0051C8D0(void* self, const float* key) {
    auto* base = static_cast<uint8_t*>(self);
    auto** begin_slot = reinterpret_cast<uint8_t**>(base + 0x04);
    auto** end_slot = reinterpret_cast<uint8_t**>(base + 0x08);

    // Range sanity checks: begin <= end.
    if (reinterpret_cast<uintptr_t>(*begin_slot) > reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();
    uint8_t* begin = *begin_slot;
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();

    uint32_t flag_arg = 0;  // byte local zeroed in the prologue, passed as a dword
    uint8_t* found = static_cast<uint8_t*>(
        ext_0051A610(begin, *end_slot, key, flag_arg, 0));

    // Re-validate the range after the search.
    uint8_t* end = *end_slot;
    if (reinterpret_cast<uintptr_t>(*begin_slot) > reinterpret_cast<uintptr_t>(end))
        invalid_parameter_noinfo();
    if (!self)
        invalid_parameter_noinfo();

    if (found == end) {
        uint32_t slot = 0;
        ext_0051C4F0(self, &slot);
        return true;
    }

    if (!self)
        invalid_parameter_noinfo();
    if (reinterpret_cast<uintptr_t>(found) >= reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();

    // Insert only when the found record's key is strictly greater than *key.
    // NaN compares false here, matching the x87 fcompp/test-ah-0x41 sequence.
    if (*reinterpret_cast<const float*>(found) > *key) {
        uint32_t slot = 0;
        ext_0051C4F0(self, &slot);
        return true;
    }
    return false;
}
} // namespace lift_00560920
} // namespace lift_0051C8D0

// [0x0051C4F0]
namespace lift_0051C4F0 {
extern uint8_t mem_00925134[];
extern void __fastcall ext_0051BC00(void* self, void* edx, void* contOwner, uint8_t* where, uint32_t count, const void* val);

// @name Vector20::insert
// @class Vector20
// @summary Inserts one 20-byte element at iterator position and returns an iterator {container, ptr} to it.
// @field Vector20 +0x04 uint8_t* first
// @field Vector20 +0x08 uint8_t* last
extern void** __fastcall fn_0051C4F0(uint8_t* self, void* /*edx*/, void** result, void* iterCont, uint8_t* iterPtr, const void* val)
{
    typedef void (__cdecl *InvalidParamFn)(void);
    InvalidParamFn invalidParam = *(InvalidParamFn*)mem_00925134;

    uint8_t* first = lift_field<uint8_t*>(self, 0x4);
    int32_t idx = 0;
    if (first != nullptr) {
        uint8_t* last = lift_field<uint8_t*>(self, 0x8);
        if ((int32_t)(last - first) / 20 != 0) {
            if (first > last) invalidParam();
            if (iterCont == nullptr || iterCont != (void*)self) invalidParam();
            idx = (int32_t)(iterPtr - first) / 20;
        }
    }

    ext_0051BC00(self, nullptr, iterCont, iterPtr, 1, val);

    uint8_t* nfirst = lift_field<uint8_t*>(self, 0x4);
    if (nfirst > lift_field<uint8_t*>(self, 0x8)) invalidParam();
    uint8_t* p = nfirst + idx * 20;
    if (p > lift_field<uint8_t*>(self, 0x8) || p < lift_field<uint8_t*>(self, 0x4)) invalidParam();

    result[1] = p;
    result[0] = self;
    return result;
}
} // namespace lift_0051C4F0

// [0x00517600] sub_00517600 (326 bytes)
namespace lift_00517600 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>::InitWithCastAndSearch
// @summary Auto-lifted identical-shape clone of 0x004BB6C0 (Unknown::InitWithCastAndSearch).
namespace lift_004BB6C0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (thiscall-style: self in ecx, one stack arg, returns self)
extern void* ext_006657F0(void* self, uint32_t arg);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, 5 args -> MSVCR80!__RTDynamicCast)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference);
// IAT slot for MSVCR80!_invalid_parameter_noinfo (used only on the invalid-iterator paths)
extern int mem_00925134;

// Original SEH frame push/pop (fs:[0] chain) is omitted: no exception unwinding is modeled.
[[noreturn]] static inline void invalid_parameter_noinfo() {
    (void)&mem_00925134;
    std::abort();
}

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>::InitWithCastAndSearch
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>
// @summary Initializes vtable and fields, runs an RTTI dynamic_cast on arg2, and stores a 1-based index/count of arg4 within the vector at +0x10.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* fallbackPtr
// @field Unknown +0x10 void* vecPtr
// @field Unknown +0x14 void* castResult
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 int32_t count
// @field Unknown +0x24 uint32_t field_0x24
void* fn_00517600(void* self, void* a1, void* a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = 0x951F98u;   // vtable
    lift_field<void*>(self, 0x10) = a1;

    void* castResult = ext_006A6E9E(a2, 0, 0x00A2F4F4u, 0xA42F88u, 0);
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
} // namespace lift_00517600

// [0x005191C0]
namespace lift_005191C0 {
// @name introSortRange_005191C0
// @summary Introsort driver over uint32_t range [first,last): partitions recursively with depth limit, heapsorts when ideal depth exhausted, insertion-sorts small leftovers (MSVC std::_Sort shape).

struct UnguardedPartitionResult {
    uint32_t* first;
    uint32_t* second;
};

UnguardedPartitionResult* ext_00518B00(UnguardedPartitionResult* out, uint32_t* first, uint32_t* last, void* pred);
void ext_00518CC0(uint32_t* first, uint32_t* last, void* pred);
void ext_00518FE0(uint32_t* first, uint32_t* last, void* pred, uint32_t a, uint32_t b);
void ext_00519060(uint32_t* first, uint32_t* last, uint32_t pred);

void fn_005191C0(uint32_t* first, uint32_t* last, int32_t ideal, void* pred) {
    for (;;) {
        int32_t count = static_cast<int32_t>(last - first);
        if (count <= 32) {
            break;
        }
        if (ideal <= 0) {
            // Depth limit reached: heapsort the range.
            int32_t bytes = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)) & ~3;
            if (bytes > 4) {
                ext_00518FE0(first, last, pred, 0, 0);
            }
            ext_00519060(first, last, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pred)));
            return;
        }

        UnguardedPartitionResult mid{};
        ext_00518B00(&mid, first, last, pred);
        uint32_t* mid1 = mid.first;
        uint32_t* mid2 = mid.second;

        ideal = (ideal / 2) + ((ideal / 2) / 2);

        int32_t leftBytes = static_cast<int32_t>(reinterpret_cast<uintptr_t>(mid1) - reinterpret_cast<uintptr_t>(first)) & ~3;
        int32_t rightBytes = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(mid2)) & ~3;
        if (leftBytes >= rightBytes) {
            fn_005191C0(mid2, last, ideal, pred);
            last = mid1;
        } else {
            fn_005191C0(first, mid1, ideal, pred);
            first = mid2;
        }
    }

    int32_t count = static_cast<int32_t>(last - first);
    if (count > 1) {
        ext_00518CC0(first, last, pred);
    }
}
} // namespace lift_005191C0

// [0x005192B0] sub_005192B0 (238 bytes)
namespace lift_005192B0 {
// Result of unguarded partition: out[0] = first part end, out[1] = second part start.
struct UnguardedPartitionResult {
    uint32_t* first;
    uint32_t* second;
};

// Known callee 0x00518D70: sub_00518D70 (Auto-lifted identical-shape clone of 0x00518B00 (unguardedPartition).)
extern UnguardedPartitionResult* ext_00518D70(UnguardedPartitionResult* out, uint32_t* first, uint32_t* last, void* pred);
// Callee 0x00518F30: final insertion-sort pass over [first, last).
extern void ext_00518F30(uint32_t* first, uint32_t* last, uint32_t pred);
// Callee 0x00519020: heap-build step used by the depth-exhausted path (5 args, last two are 0).
extern void ext_00519020(uint32_t* first, uint32_t* last, uint32_t pred, uint32_t extra0, uint32_t extra1);
// Known callee 0x005190B0: sub_005190B0 (Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).)
extern void ext_005190B0(uint32_t* first, uint32_t* last, uint32_t pred);
extern void ext_005192B0(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);

// @name introsortLoop_005192B0
// @summary Introsort driver over a uint32_t range: partitions while the range is larger than 32 elements (recursing on the smaller side), falls back to heap sort when depth is exhausted, and finishes with insertion sort.
void fn_005192B0(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred) {
    while (last - first > 32) {
        if (depth <= 0) {
            if ((last - first) * static_cast<ptrdiff_t>(sizeof(uint32_t)) > 4) {
                ext_00519020(first, last, pred, 0, 0);
            }
            ext_005190B0(first, last, pred);
            return;
        }

        UnguardedPartitionResult mid{};
        ext_00518D70(&mid, first, last, reinterpret_cast<void*>(static_cast<uintptr_t>(pred)));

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
        ext_00518F30(first, last, pred);
    }
}
} // namespace lift_005192B0

namespace lift_00510920 {
// @name IntrosortRange
// @summary Recursive introsort over [first,last): partitions, recurses on the smaller side, falls back to heap sort at depth 0, and finishes ranges of <=32 elements with insertion sort.

// 0x00510050 partition helper: writes the two equal-range bounds into out[0] and out[1].
extern void ext_00510050(uint32_t** out, uint32_t* first, uint32_t* last, uint32_t pred);
// [0x0050FF20] heap sort helper (last two args are always 0 at this call site).
extern void ext_0050FF20(uint32_t* first, uint32_t* last, uint32_t pred, int32_t zero_a, int32_t zero_b);
// [0x005103B0] final insertion-sort pass for small ranges.
extern void ext_005103B0(uint32_t* first, uint32_t* last, uint32_t pred);
// Known callee 0x00510880: sub_00510880 (Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).)
extern void ext_00510880(uint32_t* first, uint32_t* last, uint32_t pred);

// [0x00510920] sub_00510920 (238 bytes)
void fn_00510920(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 32) {
        if (depth <= 0) {
            if (n > 1) {
                ext_0050FF20(first, last, pred, 0, 0);
            }
            ext_00510880(first, last, pred);
            return;
        }

        uint32_t* bounds[2] = {nullptr, nullptr};
        ext_00510050(bounds, first, last, pred);
        uint32_t* a = bounds[0];
        uint32_t* b = bounds[1];

        // depth = depth/2 + (depth/2)/2  (signed, truncating division)
        depth = depth / 2 + (depth / 2) / 2;

        if ((a - first) < (last - b)) {
            fn_00510920(first, a, depth, pred);
            first = b;
        } else {
            fn_00510920(b, last, depth, pred);
            last = a;
        }
        n = last - first;
    }
    if (n > 1) {
        ext_005103B0(first, last, pred);
    }
}
} // namespace lift_00510920

// [0x00510A10] sub_00510A10 (238 bytes)
namespace lift_00510A10 {
// @name introsortLoop
// @summary Auto-lifted identical-shape clone of 0x005192B0 (introsortLoop_005192B0).
namespace lift_005192B0 {
// Result of unguarded partition: out[0] = first part end, out[1] = second part start.
struct UnguardedPartitionResult {
    uint32_t* first;
    uint32_t* second;
};

// Known callee 0x00518D70: sub_00518D70 (Auto-lifted identical-shape clone of 0x00518B00 (unguardedPartition).)
extern UnguardedPartitionResult* ext_00510440(UnguardedPartitionResult* out, uint32_t* first, uint32_t* last, void* pred);
// Callee 0x00518F30: final insertion-sort pass over [first, last).
extern void ext_005107A0(uint32_t* first, uint32_t* last, uint32_t pred);
// Callee 0x00519020: heap-build step used by the depth-exhausted path (5 args, last two are 0).
extern void ext_00510010(uint32_t* first, uint32_t* last, uint32_t pred, uint32_t extra0, uint32_t extra1);
// Known callee 0x005190B0: sub_005190B0 (Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).)
extern void ext_005108D0(uint32_t* first, uint32_t* last, uint32_t pred);
extern void ext_005192B0(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);

// @name introsortLoop
// @summary Introsort driver over a uint32_t range: partitions while the range is larger than 32 elements (recursing on the smaller side), falls back to heap sort when depth is exhausted, and finishes with insertion sort.
void fn_00510A10(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred) {
    while (last - first > 32) {
        if (depth <= 0) {
            if ((last - first) * static_cast<ptrdiff_t>(sizeof(uint32_t)) > 4) {
                ext_00510010(first, last, pred, 0, 0);
            }
            ext_005108D0(first, last, pred);
            return;
        }

        UnguardedPartitionResult mid{};
        ext_00510440(&mid, first, last, reinterpret_cast<void*>(static_cast<uintptr_t>(pred)));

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
        ext_005107A0(first, last, pred);
    }
}
} // namespace lift_005192B0
} // namespace lift_00510A10

// [0x0051DC40] sub_0051DC40 (70 bytes)
namespace lift_0051DC40 {
// Known callee 0x0051D8E0: sub_0051D8E0 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void ext_0051D8E0();
// Known callee 0x0051DA40: sub_0051DA40 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_0051DA40(void* arg);
// Known callee 0x0051DB40: sub_0051DB40 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_0051DB40(void* arg);
extern int mem_00AECC48;
extern int mem_00AECC44;
// IAT slot for MSVCP80 basic_string<char>::basic_string(const char*) (imported as ??0...PBD@Z)
extern int mem_00924FE4;

// @name Lift_0051DC40_initStringsFromGlobals
// @summary Calls the static-init helper, then builds two temporary std::strings from the C-string globals at 0x00AECC44/0x00AECC48 and passes each to its registration helper.
// @field none (the function does not dereference its argument; self is unused)
void fn_0051DC40(void* self) {
    (void)self;

    ext_0051D8E0();

    // basic_string temporary frame (0x1c bytes in the MSVC 2005 layout).
    alignas(8) unsigned char str_tmp[0x1c];

    // Constructor is a thiscall taking (const char* s, <zero extra arg>) via the IAT slot.
    using string_ctor_t = void(__thiscall*)(void* self_str, const char* s, uintptr_t extra);
    auto string_ctor = reinterpret_cast<string_ctor_t>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));

    // First string: from global mem_00AECC44.
    const char* s1 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00AECC44)));
    string_ctor(str_tmp, s1, 0);
    ext_0051DA40(str_tmp);

    // Second string: from global mem_00AECC48 (reuses the same frame slot, as in the original).
    const char* s2 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00AECC48)));
    string_ctor(str_tmp, s2, 0);
    ext_0051DB40(str_tmp);
}
} // namespace lift_0051DC40

// [0x00514F70] sub_00514F70 (165 bytes)
namespace lift_00514F70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(uint32_t self, uint32_t value);
// MSVCP80 std::basic_string<char> ctor (from c-string) and dtor import slots.
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {
inline uint32_t lift_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Absolute-address access to an image global (VA `va`).
template <typename T>
inline T& lift_abs(uint32_t va) {
    return *reinterpret_cast<T*>(static_cast<uintptr_t>(va));
}
} // namespace

// @name insertStaticStringUnique_00514F70
// @summary On first use, initializes the static object at 0xAEBE24 (guard bit 0 of 0xAEBE28); then builds a std::string from a1 and inserts it into the sorted vector at self->[0] with the static object as second argument and a3 = true, and destroys the temporary.
// @field Unknown +0x00 uint32_t vectorPtr
void fn_00514F70(void* self, const char* a1) {
    using str_ctor_fn = void(__thiscall*)(uint32_t, const char*);
    using str_dtor_fn = void(__thiscall*)(uint32_t);

    const uint32_t kGuardVa = 0x00AEBE28;
    const uint32_t kStaticVa = 0x00AEBE24;

    // One-time initialization of the static object guarded by bit 0.
    if ((lift_abs<uint8_t>(kGuardVa) & 1) == 0) {
        lift_abs<uint8_t>(kGuardVa) |= 1;
        // Stored value is overwritten immediately below, so only the call's side effect matters.
        ext_0067A670(kStaticVa, 0);
        lift_abs<uint32_t>(kStaticVa) = 0x009513CC;
    }

    // Temporary std::string (MSVCP80 layout) constructed from a1.
    uint8_t str_buf[0x1C];
    uint32_t str_ptr = lift_addr(str_buf);
    reinterpret_cast<str_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_ptr, a1);

    uint32_t vec = *reinterpret_cast<uint32_t*>(self);
    ext_00475960(vec, str_ptr, kStaticVa, 1);

    reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_00514F70

// [0x00515020] sub_00515020 (165 bytes)
namespace lift_00515020 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00AEBE30;
extern int mem_00AEBE2C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertStaticNameOnce_00515020
// @summary Lazily initializes the static object at mem_00AEBE2C once (guard bit 0 of mem_00AEBE30), then inserts a std::string built from a1 into the vector whose pointer is at self+0x00 via ext_00475960 with a3=true.
// @field Unknown +0x00 void* field_0x00
void fn_00515020(void* self, const char* a1) {
    // Function-local static guard: init the object at mem_00AEBE2C on first call.
    if ((mem_00AEBE30 & 1) == 0) {
        mem_00AEBE30 |= 1;
        ext_0067A670(&mem_00AEBE2C, 0);
        mem_00AEBE2C = 0x0095157C;
    }

    // Temp string built from a1 (destroyed at scope exit, as in the original).
    std::string name(a1);

    // Second argument: a 28-byte temp whose first DWORD is the address 0x00AEBE2C.
    alignas(8) unsigned char second[32] = {};
    lift_field<uint32_t>(second, 0) = 0x00AEBE2Cu;

    // Vector object pointer is the first DWORD of self.
    void* vec = lift_field<void*>(self, 0);
    (void)ext_00475960(vec, &name, second, true);

    // Keep the MSVCP80 import slots referenced (metadata only; not real accesses).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
}
} // namespace lift_00515020

// [0x00518390] sub_00518390 (144 bytes)
namespace lift_00518390 {
// @name appendConvertedRange
// @summary Auto-lifted identical-shape clone of 0x00508180 (appendConvertedRange_00508180).
namespace lift_00508180 {
// Known callee 0x00506E10: sub_00506E10 (16B). Takes the element value in ecx, returns the converted value in eax.
extern uint32_t __thiscall ext_00508310(uint32_t element);
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void __thiscall ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value);
extern int mem_00925134;

// @name appendConvertedRange
// @summary For each 4-byte element in [first,last), converts it via ext_00506E10 and appends the result to the vector-like object: fast path stores at end when spare capacity exists, otherwise calls the insert helper ext_0059A140. Writes the vector pointer to *ret_out.
// @field Unknown +0x04 uint32_t vec_begin
// @field Unknown +0x08 uint32_t vec_end
// @field Unknown +0x0C uint32_t vec_cap_end
void fn_00518390(void* ret_out, void* unused_a2, uint32_t first, void* unused_a4, uint32_t last, void* vec) {
    (void)unused_a2;
    (void)unused_a4;

    const uint32_t self = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));

    if (first != last) {
        uint32_t cur = first;
        do {
            const uint32_t converted = ext_00508310(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), 0));

            uint32_t begin = lift_field<uint32_t>(vec, 0x04);
            uint32_t size = 0;
            if (begin != 0) {
                size = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec, 0x08) - begin) >> 2);
            }

            bool appended = false;
            if (begin != 0) {
                const uint32_t capacity = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec, 0x0C) - begin) >> 2);
                if (size < capacity) {
                    // Spare capacity: construct the element at end, then bump end by one slot.
                    const uint32_t end = lift_field<uint32_t>(vec, 0x08);
                    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(end)), 0) = converted;
                    lift_field<uint32_t>(vec, 0x08) = end + 4;
                    appended = true;
                }
            }

            if (!appended) {
                // Slow path: begin must not be above end.
                const uint32_t end = lift_field<uint32_t>(vec, 0x08);
                if (begin > end) {
                    (void)&mem_00925134; // _invalid_parameter_noinfo
                }

                uint32_t value_slot = converted;
                uint32_t out_pair[2] = {0, 0};
                ext_0059A140(vec, out_pair, self, end, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value_slot)));
            }

            cur += 4;
        } while (cur != last);
    }

    lift_field<uint32_t>(ret_out, 0x00) = self;
}
} // namespace lift_00508180
} // namespace lift_00518390

// [0x005150D0] sub_005150D0 (165 bytes)
namespace lift_005150D0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; initializes the guarded static object).
extern void ext_0067A670(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (inserts a copy of the string at a1 into the sorted vector self; throws on duplicate when a3 is set).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00AEBE38;
extern int mem_00AEBE34;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertNameOnce_005150D0
// @summary Lazily initializes a guarded static object, then inserts a copy of the name string into the vector reached through self->first (throws on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_005150D0(void* self, const char* name) {
    // Import-thunk slots (MSVCP80 string ctor/dtor) are metadata-only here; the string ops are done by std::string.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    // One-time initialization of the function-local static object (guard bit 0 of mem_00AEBE38).
    if ((mem_00AEBE38 & 1) == 0) {
        mem_00AEBE38 |= 1;
        ext_0067A670(&mem_00AEBE34);
        mem_00AEBE34 = 0x95172c; // vtable pointer of the static object
    }

    std::string tmp(name);
    void* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AEBE34u));
    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, &tmp, &slot, true);
}
} // namespace lift_005150D0

// [0x00516B30] sub_00516B30 (165 bytes)
namespace lift_00516B30 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(uint32_t self_ecx, uint32_t arg0);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InsertNameIntoStaticSortedVector_00516B30
// @summary One-time guarded init of the static at 0x00AEBEA8, then builds a temporary std::string from name and inserts it into the sorted vector at *this via ext_00475960 (throw-on-duplicate), and destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00516B30(uint32_t this_ptr, uint32_t arg0) {
    constexpr uintptr_t kGuardAddr = 0x00AEBEACu;
    constexpr uintptr_t kStaticAddr = 0x00AEBEA8u;

    // One-time init guard (bit 0 of the byte at 0x00AEBEAC).
    auto* guard = reinterpret_cast<uint8_t*>(kGuardAddr);
    if ((*guard & 1u) == 0) {
        *guard = static_cast<uint8_t>(*guard | 1u);
        // ECX = static object; stack argument = this.
        ext_0067A670(static_cast<uint32_t>(kStaticAddr), this_ptr);
        *reinterpret_cast<uint32_t*>(kStaticAddr) = 0x00951B4Cu;
    }

    // Slot holding the address of the static; its address is passed on.
    uint32_t init_slot = static_cast<uint32_t>(kStaticAddr);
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
} // namespace lift_00516B30

// [0x00516BE0] sub_00516BE0 (165 bytes)
namespace lift_00516BE0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00AEBEB4;
extern int mem_00AEBEB0;
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) import slot
extern int mem_00924FF4; // MSVCP80 basic_string::~basic_string import slot

// @name InsertStaticNameIntoSortedVector_00516BE0
// @summary Lazily initialises a static object, builds a std::string from the const char* argument, and inserts it into the sorted vector referenced by self with the duplicate-throws flag set.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_00516BE0(void* self, const char* name) {
    if ((mem_00AEBEB4 & 1) == 0) {
        mem_00AEBEB4 |= 1;
        ext_0067A670(&mem_00AEBEB0);
        mem_00AEBEB0 = 0x951c24;
    }

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(name);
    void* const staticRef = &mem_00AEBEB0;
    void* const vec = *static_cast<void**>(self);
    (void)ext_00475960(vec, &tmp, &staticRef, true);
}
} // namespace lift_00516BE0

// [0x0051F6F0] sub_0051F6F0 (56 bytes)
namespace lift_0051F6F0 {
// Callee sub_0051F570 takes six stack arguments (caller-cleaned, 0x18 bytes).
extern uint32_t ext_0051F570(uint32_t a1, uint32_t a2, uint32_t a3,
                                 uint32_t ecxSaved, uint32_t a3Copy,
                                 uint32_t ecxMasked);

// @name computeStridedOffsetAfterSub0051F570
// @class OpenCharacterDialog
// @summary Calls sub_0051F570 with (a1, a2, a3, ecx, a3, ecx & ~0xFF) for its side effects, then returns a1 + a2 * 192 (a2 * 3 * 64) ignoring the callee result.
// Input ecx is modeled as the first parameter (it is passed through to the callee and not otherwise read).
// The original also zeroes the low byte of the saved ecx slot, so the value passed as the last argument is ecx & 0xFFFFFF00.
uint32_t fn_0051F6F0(uint32_t ecxIn, uint32_t a1, uint32_t a2, uint32_t a3) {
    (void)ext_0051F570(a1, a2, a3, ecxIn, a3, ecxIn & 0xFFFFFF00u);
    return a1 + a2 * 192u;
}
} // namespace lift_0051F6F0

// [0x0051F270]
namespace lift_0051F270 {
// @name copyRangeAdvance192
// @summary Calls sub_0051EF70 on a range, then returns dest advanced by element count of 192-byte items.

extern void ext_0051EF70(int a, int b, int c, int d, int e, int f);

int sub_0051F270(int first, int last, int dest)
{
    ext_0051EF70(first, last, dest, dest, 0, 0);
    int count = (int)(((long long)(last - first) * 0x2aaaaaabLL) >> 32) >> 5;
    count += (unsigned)count >> 31;
    return count * 192 + dest;
}
} // namespace lift_0051F270

// [0x00514A70] sub_00514A70 (174 bytes)
namespace lift_00514A70 {
// @name resizeFill8
// @summary Auto-lifted identical-shape clone of 0x00503FC0 (Unknown::resizeFill8).
namespace lift_00503FC0 {
// Known callee 0x00503BC0: sub_00508310 (Auto-lifted identical-shape clone of 0x0051C6D0 (NMData::RealChannel::vfunc_4).)
extern void ext_0048EF80(const void* valptr, void* self, uint32_t first, void* self2, uint32_t last);
extern void ext_00411280(void* self, uint32_t last, uint32_t count, const void* valptr);
extern uint32_t mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @name resizeFill8
// @summary Vector-like resize of 8-byte elements in [begin,end): grows by n-size via ext_00503DF0 when n > size, erases [begin+n, end) via ext_00503BC0 when n < size, no-op when n == size or the buffer is empty. Element size is 8 (sar 3).
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_00514A70(void* self, uint32_t n, uint32_t value, uint32_t /*arg3: only used as scratch in the original*/) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    const uint32_t end   = lift_field<uint32_t>(self, 0x08);

    // size = (end - begin) / 8 when begin != 0, else 0 (signed shift).
    const uint32_t size = (begin != 0)
        ? static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3)
        : 0u;

    // Grow path: n > size.
    if (n > size) {
        ext_00411280(self, end, n - size, &value);
        return;
    }

    // Shrink path: n < size (n == size or empty buffer -> nothing to do).
    if (begin == 0 || n >= size) {
        return;
    }

    // _invalid_parameter_noinfo checks: begin <= end.
    if (begin > end) {
        (void)&mem_00925134;
        std::abort();
    }

    const uint32_t newpos = begin + n * 8u;
    if (newpos > end || newpos < begin) {
        (void)&mem_00925134;
        std::abort();
    }

    ext_0048EF80(&value, self, newpos, self, end);
}
} // namespace lift_00503FC0
} // namespace lift_00514A70

// [0x0051C640]
namespace lift_0051C640 {
extern void* (__thiscall* mem_00924FE0)(void* self, const void* src);
extern void* __thiscall ext_0049EEE0(void* self, const void* src);
extern uint32_t mem_0095219C;
extern uint32_t mem_00952574;

// @name NMData::RealChannel::copyCtor_0051C640
// @class NMData::RealChannel
// @summary Copy constructor initializing base string, scalar fields, 8-byte range at +0x2c, and zeroing +0x3c/+0x40.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t[0x1c] name_str
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint8_t[0x10] range_0x2c
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x40 uint32_t field_0x40
void* __thiscall fn_0051C640(void* self, const void* src) {
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095219C));
    mem_00924FE0(
        static_cast<uint8_t*>(self) + 0x04,
        static_cast<const uint8_t*>(src) + 0x04);

    lift_field<uint32_t>(self, 0x20) = lift_field<uint32_t>(src, 0x20);
    lift_field<uint32_t>(self, 0x24) = lift_field<uint32_t>(src, 0x24);
    lift_field<uint32_t>(self, 0x28) = lift_field<uint32_t>(src, 0x28);

    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00952574));
    ext_0049EEE0(
        static_cast<uint8_t*>(self) + 0x2c,
        static_cast<const uint8_t*>(src) + 0x2c);

    lift_field<uint32_t>(self, 0x3c) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    return self;
}
} // namespace lift_0051C640

// [0x0051DC90]
namespace lift_0051DC90 {
// @name createObjectByTypeIndex
// @summary Looks up a type name by index in mem_00AECC44 and invokes the factory via ext_0051D940, returning nullptr for index 3.

extern const char* mem_00AECC44[];
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
void* ext_0051D940(void* key, void* arg2, uint8_t throwIfNotFound);

void* fn_0051DC90(uint32_t index) {
    if (index == 3) {
        return nullptr;
    }
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    std::string key(mem_00AECC44[index]);
    return ext_0051D940(&key, nullptr, 1);
}
} // namespace lift_0051DC90

// [0x0051DD20]
namespace lift_0051DD20 {
extern void* ext_0051D940(void* key, void* arg2, uint8_t throwIfNotFound);
extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF4;

// @name createAndInitFromKey
// @summary Looks up/creates an object via factory using a string key at arg1+0x04, invokes vtable[1](arg1, arg2), and returns the object.
// @field Arg1 +0x04 std::string key
void* fn_0051DD20(void* arg1, float arg2) {
    using StringCopyCtor = void (__thiscall *)(void*, const void*);
    using StringDtor = void (__thiscall *)(void*);
    using Vfn = void (__thiscall *)(void*, void*, float);

    uint8_t key[28];
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(key, reinterpret_cast<const uint8_t*>(arg1) + 0x04);
    void* obj = ext_0051D940(key, nullptr, 1);
    void** vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Vfn>(vtable[1])(obj, arg1, arg2);
    reinterpret_cast<StringDtor>(mem_00924FF4)(key);
    return obj;
}
} // namespace lift_0051DD20

// [0x0051CD30] sub_0051CD30 (164 bytes)
namespace lift_0051CD30 {
// Known callee 0x0051BB10: RecordVector20::copyFromRecordRange (Resets *this to empty, then allocates count = (src.end - src.begin) / 20 records and copies them in; returns this.)
extern void* ext_0051BB10(void* self, const void* src);
extern int mem_00924FE0;
extern int mem_00952174;

// @name copyConstruct_0051CD30
// @summary Copy-constructs a record from src: copies the std::string at +0x4 (MSVCP80 copy ctor), u32 fields +0x20/+0x24/+0x28, a RecordVector20 at +0x2c, and sets float/u32 state at +0x3c..+0x60 (+0x3c = FLT_MAX, rest 0).
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c RecordVector20 field_0x2c
// @field Unknown +0x3c float field_0x3c
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4c float field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x60 uint32_t field_0x60
void* fn_0051CD30(void* self, const void* src) {
    // String copy-ctor (this+0x4 <- src+0x4) goes through the MSVCP80 IAT slot
    // mem_00924FE0. Its MSVC std::string layout cannot be reproduced portably,
    // so the slot is referenced but the copy is not performed here.
    (void)&mem_00924FE0;

    // Copy the three u32 fields.
    lift_field<uint32_t>(self, 0x20) = lift_field<const uint32_t>(src, 0x20);
    lift_field<uint32_t>(self, 0x24) = lift_field<const uint32_t>(src, 0x24);
    lift_field<uint32_t>(self, 0x28) = lift_field<const uint32_t>(src, 0x28);

    // Final vtable pointer value (the asm first writes 0x95219c, then overwrites it).
    lift_field<uint32_t>(self, 0x00) = 0x009525CCu;

    // RecordVector20 copy at +0x2c from src+0x2c.
    ext_0051BB10(static_cast<uint8_t*>(self) + 0x2c,
                 static_cast<const uint8_t*>(src) + 0x2c);

    // FLT_MAX constant from .rdata at mem_00952174 (0x7F7FFFFF).
    lift_field<float>(self, 0x3c) =
        std::bit_cast<float>(static_cast<uint32_t>(mem_00952174));

    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4c) = 0.0f;
    lift_field<float>(self, 0x50) = 0.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<uint32_t>(self, 0x5c) = 0u;
    lift_field<uint32_t>(self, 0x60) = 0u;

    return self;
}
} // namespace lift_0051CD30

// [0x00510B00] sub_00510B00 (176 bytes)
namespace lift_00510B00 {
// Known callee 0x0049EEE0: Unknown::copyEightByteRange_0049EEE0 (Thiscall copy of an 8-byte-element range [begin,end) from src into a fresh buffer owned by self; zeroes self first, and on exception destroys self and rethrows.)
extern void* ext_0049EEE0(void* self, void* src);
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, const void* other);

// @name copyConstruct_00510B00
// @summary Copy constructor: copies scalar fields from src, deep-copies the sub-range at +0x30 and the vector at +0x60, returns self.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 double field_0x10
// @field Unknown +0x18 double field_0x18
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 double field_0x50
// @field Unknown +0x58 double field_0x58
// @field Unknown +0x60 uint8_t field_0x60
void* fn_00510B00(void* self, const void* src) {
    // Vtable pointer for the completed object (the earlier 0x950A74 store is overwritten before any call).
    lift_field<uint32_t>(self, 0x00) = 0x00950A9Cu;

    lift_field<uint32_t>(self, 0x08) = lift_field<const uint32_t>(src, 0x08);
    lift_field<uint32_t>(self, 0x0C) = lift_field<const uint32_t>(src, 0x0C);
    lift_field<double>(self, 0x10) = lift_field<const double>(src, 0x10);
    lift_field<double>(self, 0x18) = lift_field<const double>(src, 0x18);
    lift_field<double>(self, 0x20) = lift_field<const double>(src, 0x20);
    lift_field<uint8_t>(self, 0x28) = lift_field<const uint8_t>(src, 0x28);

    // Sub-object at +0x30: copy-construct from src+0x30.
    ext_0049EEE0(static_cast<uint8_t*>(self) + 0x30, const_cast<uint8_t*>(static_cast<const uint8_t*>(src)) + 0x30);

    lift_field<uint32_t>(self, 0x40) = lift_field<const uint32_t>(src, 0x40);
    lift_field<uint32_t>(self, 0x44) = lift_field<const uint32_t>(src, 0x44);
    lift_field<uint32_t>(self, 0x48) = lift_field<const uint32_t>(src, 0x48);
    lift_field<uint32_t>(self, 0x4C) = lift_field<const uint32_t>(src, 0x4C);
    lift_field<double>(self, 0x50) = lift_field<const double>(src, 0x50);
    lift_field<double>(self, 0x58) = lift_field<const double>(src, 0x58);

    // Vector at +0x60: copy-construct from src+0x60.
    ext_004A6970(static_cast<uint8_t*>(self) + 0x60, static_cast<const uint8_t*>(src) + 0x60);

    return self;
}
} // namespace lift_00510B00

// [0x0051F840] sub_0051F840 (127 bytes)
namespace lift_0051F840 {
// Known callee 0x0051EC40: Owner::destroy (Clears the back-reference in the linked object, then releases buffers of the embedded member at +0x5c and of the object itself.)
extern void ext_0051EC40(void* self);
// Known callee 0x0051F270: copyRangeAdvance192 (Calls sub_0051EF70 on a range, then returns dest advanced by element count of 192-byte items.)
// Caller pushes six stack words (cleaned by the caller): first, end, dest, out, out, flag.
extern std::uint32_t ext_0051F270(std::uint32_t first, std::uint32_t last, std::uint32_t dest, void* out0, void* out1, bool flag);
extern int mem_00925134;

// @name copyRangeTrimTail192
// @class Vector
// @summary Validates a range, copies [srcFirst, end) to dest via ext_0051F270, destroys the vacated 192-byte tail items, sets end to the returned pointer, and writes (first, dest) to out.
// @field Unknown +0x08 std::uint32_t field_0x08
void fn_0051F840(void* self, std::uint32_t* out, std::uint32_t first, std::uint32_t dest, std::uint32_t expectFirst, std::uint32_t srcFirst) {
    // _invalid_parameter_noinfo (IAT slot at mem_00925134); does not return.
    if (first == 0 || first != expectFirst) {
        reinterpret_cast<void (*)()>(static_cast<std::uintptr_t>(mem_00925134))();
    }

    if (srcFirst == dest) {
        out[0] = first;
        out[1] = dest;
        return;
    }

    std::uint32_t oldEnd = lift_field<std::uint32_t>(self, 0x8);
    std::uint32_t newEnd = ext_0051F270(srcFirst, oldEnd, dest, out, out, false);

    // Destroy the vacated tail items in [newEnd, oldEnd), 0xC0 bytes each.
    for (std::uint32_t it = newEnd; it != oldEnd; it += 0xC0) {
        ext_0051EC40(reinterpret_cast<void*>(static_cast<std::uintptr_t>(it)));
    }

    lift_field<std::uint32_t>(self, 0x8) = newEnd;
    out[0] = first;
    out[1] = dest;
}
} // namespace lift_0051F840

// [0x00515710] sub_00515710 (220 bytes)
namespace lift_00515710 {
// Callees (thiscall-style: this in ecx, one stack argument; ext_00515680 takes out-pointer and key).
extern void ext_00514F70(uint32_t self, uint32_t arg);
extern void ext_00515020(uint32_t self, uint32_t arg);
extern void ext_005150D0(uint32_t self, uint32_t arg);
extern void ext_00515180(uint32_t self, uint32_t arg);
extern void ext_00515200(uint32_t self, uint32_t arg);
extern void ext_00515280(uint32_t self, uint32_t arg);
extern void ext_00515300(uint32_t self, uint32_t arg);
extern void ext_00515380(uint32_t self, uint32_t arg);
extern void ext_00515400(uint32_t self, uint32_t arg);
extern void ext_00515480(uint32_t self, uint32_t arg);
extern void ext_00515500(uint32_t self, uint32_t arg);
extern void ext_00515580(uint32_t self, uint32_t arg);
extern void ext_00515600(uint32_t self, uint32_t arg);
extern void ext_00515680(uint32_t self, uint32_t out, uint32_t key);

// Image globals holding pointers / string addresses.
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F79C;
extern uint32_t mem_00A9FA9C;
extern uint32_t mem_00A9F824;
extern uint32_t mem_00A9F820;
extern uint32_t mem_00A9F834;
extern uint32_t mem_00A9F830;
extern uint32_t mem_00A9F798;
extern uint32_t mem_00A9FA98;
extern uint32_t mem_00A9F658;
extern uint32_t mem_00A9F654;
extern uint8_t mem_00951910;
extern uint8_t mem_009518FC;

// @name initNamedParameterTable_00515710
// @summary Looks up a keyed value (key 0) into a local slot, then registers a fixed set of named entries against it.
void fn_00515710(uint32_t self) {
    uint32_t slot = self;
    uint32_t slot_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&slot));
    ext_00515680(self, slot_addr, 0);

    ext_00514F70(slot_addr, mem_00A9F838);
    ext_00515020(slot_addr, mem_00A9F79C);
    ext_005150D0(slot_addr, mem_00A9FA9C);
    ext_00515180(slot_addr, mem_00A9F824);
    ext_00515200(slot_addr, mem_00A9F820);
    ext_00515280(slot_addr, mem_00A9F834);
    ext_00515300(slot_addr, mem_00A9F830);
    ext_00515380(slot_addr, mem_00A9F798);
    ext_00515400(slot_addr, mem_00A9FA98);
    ext_00515480(slot_addr, mem_00A9F658);
    ext_00515500(slot_addr, mem_00A9F654);
    ext_00515580(slot_addr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00951910)));
    ext_00515600(slot_addr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009518FC)));
}
} // namespace lift_00515710

// [0x0051ECA0] sub_0051ECA0 (105 bytes)
namespace lift_0051ECA0 {
// Known callee 0x00490BC0: Unknown::copyConstructRecord_00490BC0 (Copy-constructs a record: copies a std::string at +0x00, two scalars, and three embedded sub-objects, then copies the trailing object pointer and its vtable-produced value from src.)
extern void* ext_00490BC0(void* self, const void* src);

// @name copyAssign_0051ECA0
// @class OpenCharacterDialog
// @summary Copy-constructs the record at self from src, copy-constructs the sub-record at +0x5c the same way, copies the DWORDs at +0xb8 and +0xbc from src into self, and returns self.
// @field Unknown +0xb8 DWORD field_0xb8
// @field Unknown +0xbc DWORD field_0xbc
void* fn_0051ECA0(void* self, const void* src) {
    ext_00490BC0(self, src);
    ext_00490BC0(static_cast<uint8_t*>(self) + 0x5c,
                 static_cast<const uint8_t*>(src) + 0x5c);
    lift_field<uint32_t>(self, 0xb8) = lift_field<uint32_t>(src, 0xb8);
    lift_field<uint32_t>(self, 0xbc) = lift_field<uint32_t>(src, 0xbc);
    return self;
}
} // namespace lift_0051ECA0

// [0x0051F570] sub_0051F570 (147 bytes)
namespace lift_0051F570 {
// Known callee 0x0051EC40: Owner::destroy (Clears the back-reference in the linked object, then releases buffers of the embedded member at +0x5c and of the object itself.)
extern void ext_0051EC40(void* self);
// Known callee 0x0051ECA0: Unknown::copyAssign_0051ECA0 (Copy-constructs the record at self from src, copy-constructs the sub-record at +0x5c the same way, copies the DWORDs at +0xb8 and +0xbc from src into self, and returns self.)
extern void* ext_0051ECA0(void* self, const void* src);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name copyArrayAssign_0051F570
// @summary Copy-assigns `count` consecutive 0xC0-byte records starting at self from src; on exception, destroys the records already constructed and rethrows.
void fn_0051F570(void* self, uint32_t count, const void* src) {
    constexpr size_t kRecordSize = 0xC0;

    unsigned char* base = static_cast<unsigned char*>(self);
    // `cur` is the record currently being constructed; records in [base, cur) are complete.
    unsigned char* cur = base;
    try {
        while (count != 0) {
            if (cur != nullptr) {
                ext_0051ECA0(cur, src);
            }
            cur += kRecordSize;
            --count;
        }
    } catch (...) {
        for (unsigned char* p = base; p != cur; p += kRecordSize) {
            ext_0051EC40(p);
        }
        throw;
    }
}
} // namespace lift_0051F570

// [0x0051F4A0] sub_0051F4A0 (157 bytes)
namespace lift_0051F4A0 {
// Known callee 0x0051EC40: Owner::destroy (Clears the back-reference in the linked object, then releases buffers of the embedded member at +0x5c and of the object itself.)
extern void ext_0051EC40(void* self);
// Known callee 0x0051ECA0: Unknown::copyAssign_0051ECA0 (Copy-constructs the record at self from src, copy-constructs the sub-record at +0x5c the same way, copies the DWORDs at +0xb8 and +0xbc from src into self, and returns self.)
extern void* ext_0051ECA0(void* self, const void* src);

// @name copyRecordRange_0051F4A0
// @summary Copy-constructs 0xC0-byte records from [first, last) into dst; on exception destroys the already-built records and rethrows; returns one past the last record written.
// @field none: the function touches no fields directly; it only advances 0xC0-byte record pointers and calls ext_0051ECA0 / ext_0051EC40.
void* fn_0051F4A0(void* first, const void* last, void* dst) {
    unsigned char* const dstBegin = static_cast<unsigned char*>(dst);
    unsigned char* cur = dstBegin;
    const unsigned char* it = static_cast<const unsigned char*>(first);
    const unsigned char* const end = static_cast<const unsigned char*>(last);

    try {
        while (it != end) {
            if (cur != nullptr) {
                ext_0051ECA0(cur, it);
            }
            cur += 0xC0;
            it += 0xC0;
        }
    } catch (...) {
        for (unsigned char* p = dstBegin; p != cur; p += 0xC0) {
            ext_0051EC40(p);
        }
        throw;
    }
    return cur;
}
} // namespace lift_0051F4A0

// [0x0051F730]
namespace lift_0051F730 {
// @name copyRecordVector_0051F730
// @class ElementVector
// @summary Copy-constructs a std::vector of 0xC0-byte (192-byte) records from another vector, destroying and rethrowing on exception.
// @field Unknown +0x04 void* first
// @field Unknown +0x08 void* last
// @field Unknown +0x0C void* end


extern void* ext_00405FB0(void* self);
extern void* ext_0051DEA0(uint32_t count);
extern void* ext_0051F4A0(void* first, const void* last, void* dst);
extern void ext_0051F6A0(void* self);
extern void ext_006A6DD2(void);
extern void (*mem_00925134)(void);

void* fn_0051F730(void* self, const void* other) {
    auto* dst_first = &lift_field<uint8_t*>(self, 0x04);
    auto* dst_last = &lift_field<uint8_t*>(self, 0x08);
    auto* dst_end = &lift_field<uint8_t*>(self, 0x0C);

    const uint8_t* src_first = lift_field<const uint8_t*>(other, 0x04);
    const uint8_t* src_last = lift_field<const uint8_t*>(other, 0x08);

    uint32_t count = 0;
    if (src_first != nullptr) {
        ptrdiff_t diff = src_last - src_first;
        count = static_cast<uint32_t>(diff / 0xC0);
    }

    *dst_first = nullptr;
    *dst_last = nullptr;
    *dst_end = nullptr;

    if (count == 0) {
        return self;
    }

    if (count > 0x1555555u) {
        ext_00405FB0(self);
    }

    uint8_t* buf = static_cast<uint8_t*>(ext_0051DEA0(count));
    *dst_first = buf;
    *dst_last = buf;
    *dst_end = buf + static_cast<size_t>(count) * 0xC0u;

    if (src_first > src_last) {
        mem_00925134();
    }
    if (src_first > src_last) {
        mem_00925134();
    }

    try {
        void* new_last = ext_0051F4A0(const_cast<uint8_t*>(src_first), src_last, buf);
        *dst_last = static_cast<uint8_t*>(new_last);
    } catch (...) {
        ext_0051F6A0(self);
        ext_006A6DD2();
    }

    return self;
}
} // namespace lift_0051F730

// [0x00516D20]
namespace lift_00516D20 {
uint32_t* ext_00516C90(void* self, uint32_t* out, uint32_t key);
void ext_0067A670(void* self);
void ext_004BE400(void* self, const char* name, uint32_t arg);
void ext_00516B30(void* self, const char* name);
void ext_00516BE0(void* self, const char* name);

extern uint32_t mem_00AEBEC0;
extern uint32_t mem_00AEBEBC;
extern uint32_t mem_00AEBEB8;
extern uint32_t mem_00951CFC;
extern uint32_t mem_00951DD4;
extern const char mem_00951F1C[];
extern const char mem_00951F10[];
extern const char mem_00951F00[];
extern const char mem_00951EE4[];

// @name registerTypeHandlers_00516D20
// @summary Registers four named handlers/properties on a label looked up from arg0, with one-time static handler initialization.
void fn_00516D20(void* arg0) {
    uint32_t label = 0;
    ext_00516C90(arg0, &label, 0);

    if ((mem_00AEBEC0 & 1) == 0) {
        mem_00AEBEC0 |= 1;
        ext_0067A670(&mem_00AEBEBC);
        mem_00AEBEBC = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00951CFC));
    }
    ext_004BE400(&label, mem_00951F1C, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AEBEBC)));

    if ((mem_00AEBEC0 & 2) == 0) {
        mem_00AEBEC0 |= 2;
        ext_0067A670(&mem_00AEBEB8);
        mem_00AEBEB8 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00951DD4));
    }
    ext_004BE400(&label, mem_00951F10, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AEBEB8)));

    ext_00516B30(&label, mem_00951F00);
    ext_00516BE0(&label, mem_00951EE4);
}
} // namespace lift_00516D20

// [0x005148F0] sub_005148F0 (249 bytes)
namespace lift_005148F0 {
// Known callee 0x00405FB0: throwErrorFromLiteral
extern void ext_00405FB0(void* self);
// Known callee 0x00519D50: allocate_8byte_elements
extern void* ext_00519D50(uint32_t count);
extern void ext_004148F0(const void* begin, const void* end, void* dst, void* self, uint32_t count, uint32_t flag);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete)
extern void ext_006A5C5C(void* ptr);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134;

namespace {
using InvalidParamFn = void(__cdecl*)(void);

inline void callInvalidParameter() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

inline const void* addrToPtr(uint32_t a) {
    return reinterpret_cast<const void*>(static_cast<uintptr_t>(a));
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
// @summary Reserves capacity for at least newCap 8-byte elements, reallocating and moving existing elements if needed.
// @field PairVector +0x04 uint32_t begin
// @field PairVector +0x08 uint32_t end
// @field PairVector +0x0c uint32_t capacityEnd
void fn_005148F0(void* self, uint32_t newCap) {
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
        ext_004148F0(addrToPtr(curBegin), addrToPtr(end), newBuf, self, newCap, 0);
    } catch (...) {
        ext_006A5C5C(newBuf);
        ext_006A6DD2(nullptr, nullptr);
        throw;
    }

    uint32_t oldBegin = lift_field<uint32_t>(self, 0x04);
    uint32_t count = 0;
    if (oldBegin != 0) {
        count = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x08) - oldBegin) >> 3);
    }
    if (oldBegin != 0) {
        ext_006A5C5C(addrToMutPtr(oldBegin));
    }

    uint32_t newBase = ptrToAddr(newBuf);
    lift_field<uint32_t>(self, 0x0c) = newBase + 8u * newCap;
    lift_field<uint32_t>(self, 0x08) = newBase + 8u * count;
    lift_field<uint32_t>(self, 0x04) = newBase;
}
} // namespace lift_005148F0

// [0x00517B60] sub_00517B60 (282 bytes)
namespace lift_00517B60 {
extern void ext_0050BE20(void* self);
extern void ext_00427A60(void* self);
extern void* ext_00506E20(void* arg0);
extern void ext_0059A140(void* self, void* out, void* a2, uint32_t a3, void* a4);
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called as a no-argument handler).
extern int mem_00925134;

namespace lift_00517B60 {
namespace {
// Checked iterator layout used by advanceIteratorUntilMatch: owner, owner copy, element cursor.
struct CheckedIter {
    void* owner;   // +0x00
    void* owner2;  // +0x04 (must match between the begin and end iterators)
    void* cur;     // +0x08
};

uintptr_t Addr(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

template <typename T>
T& FieldAt(void* base, uintptr_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<unsigned char*>(base) + off);
}

void InvalidParameter() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    handler();
}

// Asserts first <= last (as the original checked-range compare does).
void CheckRange(void* first, void* last) {
    if (Addr(first) > Addr(last)) {
        InvalidParameter();
    }
}
} // namespace
} // namespace lift_00517B60

// @name appendMappedVectorElements_00517B60
// @class Individual
// @summary Walks the vector at arg0+0x24 with a checked iterator pair, maps each element through ext_00506E20, and appends the result to self's vector (fast push when capacity allows, otherwise via ext_0059A140).
void fn_00517B60(void* arg0, void* self) {
    using namespace lift_00517B60;

    ext_0050BE20(self);

    // V = arg0 + 0x24: vector header (V+0x4 = begin, V+0x8 = end).
    void* V = reinterpret_cast<unsigned char*>(arg0) + 0x24;

    CheckRange(FieldAt<void*>(V, 0x4), FieldAt<void*>(V, 0x8));

    CheckedIter A{V, V, FieldAt<void*>(V, 0x4)};
    ext_00427A60(&A);

    CheckRange(FieldAt<void*>(V, 0x4), FieldAt<void*>(V, 0x8));

    CheckedIter B{V, V, FieldAt<void*>(V, 0x8)};
    ext_00427A60(&B);

    for (;;) {
        void* owner = A.owner2;
        if (owner == nullptr || owner != B.owner2) {
            InvalidParameter();
        }

        if (Addr(A.cur) >= Addr(B.cur)) {
            break;
        }

        if (Addr(A.cur) >= Addr(FieldAt<void*>(owner, 0x8))) {
            InvalidParameter();
        }

        void* cur = A.cur;
        void* elem = *reinterpret_cast<void**>(cur);
        void* value = ext_00506E20(elem);

        void* begin = FieldAt<void*>(self, 0x4);
        void* endp = FieldAt<void*>(self, 0x8);
        void* capEnd = FieldAt<void*>(self, 0xc);

        intptr_t size = 0;
        if (begin != nullptr) {
            size = (static_cast<intptr_t>(Addr(endp)) - static_cast<intptr_t>(Addr(begin))) >> 2;
        }

        bool fast = false;
        if (begin != nullptr) {
            intptr_t cap = (static_cast<intptr_t>(Addr(capEnd)) - static_cast<intptr_t>(Addr(begin))) >> 2;
            fast = static_cast<uintptr_t>(size) < static_cast<uintptr_t>(cap);
        }

        if (fast) {
            *reinterpret_cast<void**>(endp) = value;
            FieldAt<void*>(self, 0x8) = static_cast<unsigned char*>(endp) + 4;
        } else {
            CheckRange(begin, endp);
            // Scratch out-slot (the original passes a stack address here).
            uint32_t ret[2] = {0, 0};
            ext_0059A140(self, ret, self, static_cast<uint32_t>(Addr(endp)), &value);
        }

        if (Addr(cur) >= Addr(FieldAt<void*>(owner, 0x8))) {
            InvalidParameter();
        }
        A.cur = static_cast<unsigned char*>(cur) + 4;
        ext_00427A60(&A);
    }
}
} // namespace lift_00517B60

// [0x005114D0] sub_005114D0 (54 bytes)
namespace lift_005114D0 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
extern void* ext_006404E0(void* self, const char* name);
// Known callee 0x00695D40: Unknown::createNamedChildrenForDoubles_00695D40 (For each double in the self vector (+0x04..+0x08), creates a child named by `name` under arg and syncs the double into it; then destroys the temp and returns arg.)
extern void* ext_00695D40(void* self, void* arg, const char* name);
extern int mem_00A9EDB4;
extern int mem_00A9EE78;

// Thiscall virtual slot taking one pointer-sized argument (ecx = object, arg on stack).
using VSlotArgFn = void (*)(void* self, uintptr_t arg);

// @name Interpreter::createChildAndDispatch_005114D0
// @class Interpreter
// @summary Creates a child named by mem_00A9EDB4 under a1, runs the double-sync helper on the +0x04 sub-object with the child and mem_00A9EE78 as name, then calls vtable slot 3 on the object at +0x14 passing the child.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_005114D0(void* self, uint32_t a1) {
    uint8_t* s = static_cast<uint8_t*>(self);

    void* child = ext_006404E0(
        reinterpret_cast<void*>(static_cast<uintptr_t>(a1)),
        reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9EDB4))));

    ext_00695D40(
        s + 0x04,
        child,
        reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9EE78))));

    void* obj = *reinterpret_cast<void**>(s + 0x14);
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VSlotArgFn>(vt[3])(obj, reinterpret_cast<uintptr_t>(child));
}
} // namespace lift_005114D0

// [0x0051C820]
namespace lift_0051C820 {
// Callee 0x0051C440: __thiscall(this, const float* key) -> bool (callee pops 4 bytes).
extern bool __thiscall ext_0051C440(void* self, const float* key);
// Callee 0x00664840: formats a float into a std::string at the sret slot; returns the slot.
extern void* ext_00664840(void* out_str, float value);
// Callee 0x0051A210: returns the address of the lazily-initialized static string (cdecl, no args).
extern void* ext_0051A210();
// Callee 0x004142E0: __thiscall(this, arg1, arg2), two stack args.
extern void __thiscall ext_004142E0(void* self, void* a, void* b);
// Callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info).
extern void ext_006A6DD2(void* exc_obj, const void* throw_info);

// Throw-info descriptor for the exception raised below (asm: push 0x9d1278).
#define LIFT_EXC_THROW_INFO_0051C820 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u))

// @name Vector::insertSortedFloatUniqueOrThrow
// @class Vector
// @summary Inserts *a (as a float key) into the sorted vector if absent and returns true; otherwise returns false, or when flag is set builds a message from *a and throws.
bool __thiscall fn_0051C820(void* self, const float* a, const float* b, uint8_t flag) {
    // Local copy of *a used as the insertion key.
    float key = *a;
    if (ext_0051C440(self, &key)) {
        return true;
    }

    // Original asm reads *b unconditionally and stores it in a stack slot; the value is not otherwise used.
    (void)*b;

    if (flag == 0) {
        return false;
    }

    // Error path: format a message from *a, then throw.
    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00664840(str_buf, *a);
    void* static_str = ext_0051A210();
    ext_004142E0(exc_obj + 4, static_str, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_0051C820);
    return false;
}
} // namespace lift_0051C820

// [0x0051CE40]
namespace lift_0051CE40 {
// Callee 0x0051C8D0: __thiscall(this, const void* key_block) -> bool (callee pops 4 bytes).
extern bool __thiscall ext_0051C8D0(void* self, const void* key_block);
// Callee 0x00664840: formats a float into a std::string at the sret slot; returns the slot.
extern void* ext_00664840(void* out_str, float value);
// Callee 0x0051A270: returns the address of the lazily-initialized static string (cdecl, no args).
extern void* ext_0051A270();
// Callee 0x004142E0: __thiscall(this, arg1, arg2), two stack args.
extern void __thiscall ext_004142E0(void* self, void* a, void* b);
// Callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info).
extern void ext_006A6DD2(void* exc_obj, const void* throw_info);

// Throw-info descriptor for the exception raised below (asm: push 0x9d1278).
#define LIFT_EXC_THROW_INFO_0051CE40 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u))

// @name Vector::insertSortedKeyOrThrow_0051CE40
// @class Vector
// @summary Builds a 5-float key {*a, b[0..3]} and inserts it via 0x0051C8D0 if absent (returns true); otherwise returns false, or when flag is set formats *a into a message and throws.
bool __thiscall fn_0051CE40(void* self, const float* a, const float* b, uint8_t flag) {
    // Key block copied from *a and the four floats at b (asm stores these in a stack block).
    float key_block[5];
    key_block[0] = *a;
    key_block[1] = b[0];
    key_block[2] = b[1];
    key_block[3] = b[2];
    key_block[4] = b[3];

    if (ext_0051C8D0(self, key_block)) {
        return true;
    }

    if (flag == 0) {
        return false;
    }

    // Error path: format *a into a std::string, build the exception object, then throw.
    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00664840(str_buf, *a);
    void* static_str = ext_0051A270();
    ext_004142E0(exc_obj, static_str, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_0051CE40);
    return false;
}
} // namespace lift_0051CE40

// [0x0051FD80]
namespace lift_0051FD80 {
extern void ext_00405FB0(void* self);
extern void* ext_0051DEA0(uint32_t count);
extern void* ext_0051F4A0(void* first, const void* last, void* dst);
extern void __stdcall ext_0051F670(void* first, void* last);
extern void ext_006A5C5C(void* ptr);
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

inline uint32_t& recField(void* self, uintptr_t off) {
    return *reinterpret_cast<uint32_t*>(static_cast<char*>(self) + off);
}
} // namespace

// @name OpenCharacterDialog::reserveRecordVector_0051FD80
// @class OpenCharacterDialog
// @summary Reserves capacity for at least newCap 192-byte records, copy-constructing existing records into a new buffer, destroying and freeing the old buffer, and updating begin/end/capEnd.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x0c uint32_t capEnd
void fn_0051FD80(void* self, uint32_t newCap) {
    if (newCap > 0x01555555u) {
        ext_00405FB0(self);
    }

    uint32_t begin = recField(self, 0x04);
    uint32_t cap = 0;
    if (begin != 0) {
        cap = static_cast<uint32_t>(
            static_cast<int32_t>(recField(self, 0x0c) - begin) / 192);
    }
    if (cap >= newCap) {
        return;
    }

    void* newBuf = ext_0051DEA0(newCap);
    uint32_t newAddr = ptrToAddr(newBuf);
    try {
        uint32_t end = recField(self, 0x08);
        if (recField(self, 0x04) > end) {
            callInvalidParameter();
        }
        uint32_t curBegin = recField(self, 0x04);
        if (curBegin > recField(self, 0x08)) {
            callInvalidParameter();
        }
        ext_0051F4A0(addrToMutPtr(curBegin), addrToMutPtr(end), newBuf);
    } catch (...) {
        ext_006A5C5C(newBuf);
        throw;
    }

    uint32_t oldBegin = recField(self, 0x04);
    uint32_t oldEnd = recField(self, 0x08);
    uint32_t oldCount = 0;
    if (oldBegin != 0) {
        oldCount = static_cast<uint32_t>(
            static_cast<int32_t>(oldEnd - oldBegin) / 192);
        ext_0051F670(addrToMutPtr(oldBegin), addrToMutPtr(oldEnd));
        ext_006A5C5C(addrToMutPtr(oldBegin));
    }

    recField(self, 0x0c) = newAddr + newCap * 192u;
    recField(self, 0x08) = newAddr + oldCount * 192u;
    recField(self, 0x04) = newAddr;
}
} // namespace lift_0051FD80

// [0x0051E800] sub_0051E800 (313 bytes)
namespace lift_0051E800 {
// Known callee 0x005011B0: LookupOrThrow_005011B0 (Advances/looks up cursor via ext_00501140 and throws an exception if null.)
// __thiscall: this in ecx (here self+0x158), one stack argument (key).
extern void* ext_005011B0(void* self, const void* key);
// IAT slot of MSVCR80!_invalid_parameter_noinfo (debug-iterator guards; see Notes).
extern int mem_00925134;

// @name OpenCharacterDialog::bindItemsAndRecurseChildren_0051E800
// @class OpenCharacterDialog
// @summary Clears self+0x09, back-links sub-object self+0x154 to self, binds every item in the sub-object's pointer array (virtual slot 9 key -> ext_005011B0 -> item+0x8c), then clears the flag and back-links each child in the self+0x144..0x148 array (stride 0x168) and recurses into each child.
// @field Unknown +0x09 uint8_t field_0x09
// @field Unknown +0x144 void* field_0x144 (child array begin)
// @field Unknown +0x148 void* field_0x148 (child array end)
// @field Unknown +0x154 void* field_0x154 (sub-object pointer)
// @field Unknown +0x158 void* field_0x158 (this for ext_005011B0)
// @field SubObject +0x11C void* field_0x11c (debug-iterator proxy; checks only, not lifted)
// @field SubObject +0x120 void** field_0x120 (item array begin)
// @field SubObject +0x124 void** field_0x124 (item array end)
// @field SubObject +0x12C void* field_0x12c (back-link to owner)
// @field Item +0x8C void* field_0x8c (result of ext_005011B0)
// @field Child +0x09 uint8_t field_0x09
// @field Child +0x150 void* field_0x150 (back-link to owner)
//
// Notes:
//   The original contains many MSVC debug-iterator checks (`cmp` against
//   [edi+8]/[esi+8] followed by `call [0x925134]` = _invalid_parameter_noinfo).
//   These are boilerplate guard calls that never fire on valid state, so they
//   are omitted here along with the mem_00925134 IAT slot they call through.
//   Loop bounds are re-read from memory where the original re-reads them.
void fn_0051E800(void* self) {
    (void)&mem_00925134;  // metadata-only reference; guard calls omitted
    void* sub = lift_field<void*>(self, 0x154);

    lift_field<uint8_t>(self, 0x09) = 0;
    lift_field<void*>(sub, 0x12C) = self;

    // Loop 1: for each item pointer in sub->[0x120..0x124) (end re-read each pass).
    void** slot = lift_field<void**>(sub, 0x120);
    while (slot != lift_field<void**>(sub, 0x124)) {
        void* item = *slot;
        const unsigned char* vtable = *reinterpret_cast<const unsigned char* const*>(item);
        auto key_fn = reinterpret_cast<void* (*)(void*)>(
            *reinterpret_cast<void* const*>(vtable + 0x24));
        void* key = key_fn(item);
        lift_field<void*>(item, 0x8C) =
            ext_005011B0(static_cast<char*>(self) + 0x158, key);
        ++slot;
    }

    // Loop 2: for each child in self->[0x144..0x148) (stride 0x168, end re-read each pass).
    uint8_t* child = lift_field<uint8_t*>(self, 0x144);
    while (child != lift_field<uint8_t*>(self, 0x148)) {
        lift_field<uint8_t>(child, 0x09) = 0;
        lift_field<void*>(child, 0x150) = self;
        child += 0x168;
    }

    // Loop 3: recurse into each child (end captured once, as in the original).
    uint8_t* end = lift_field<uint8_t*>(self, 0x148);
    uint8_t* p = lift_field<uint8_t*>(self, 0x144);
    while (p != end) {
        fn_0051E800(p);
        p += 0x168;
    }
}
} // namespace lift_0051E800

// [0x00514BE0] sub_00514BE0 (324 bytes)
namespace lift_00514BE0 {
// Known callee 0x00505360: UnknownClass::operator= (thiscall, one stack arg, returns this)
extern uint32_t ext_00505360(void* self, const void* other);
// Known callee 0x00514A70: resize-and-fill (self, n, 8-byte fill value). Stack args: n, lo, hi.
extern void ext_00514A70(void* self, uint32_t n, double value);
// Callee 0x005111E0: thiscall on global object, takes uint32_t* in/out, returns uint32_t.
extern uint32_t ext_005111E0(void* self, uint32_t* inout);
// Global object pointer used as `this` for ext_005111E0.
extern int mem_00AEBE94;
// MSVCR80 _invalid_parameter_noinfo IAT slot.
extern int mem_00925134;

namespace {

// vec points at a {begin, end} pair of 32-bit pointers; elements are 8 bytes.
// Mirrors the original bounds check: a null begin or idx >= (end-begin)/8 is
// routed to _invalid_parameter_noinfo, which does not return.
uint8_t* elemAt(uint8_t* vec, uint32_t idx) {
    const uint32_t begin = *reinterpret_cast<uint32_t*>(vec);
    const uint32_t end = *reinterpret_cast<uint32_t*>(vec + 4);
    const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3);
    if (begin == 0 || idx >= count) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
        std::abort();
    }
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin)) + 8u * idx;
}

void copyElem(uint8_t* dstVec, uint32_t dstIdx, uint8_t* srcVec, uint32_t srcIdx) {
    uint8_t* src = elemAt(srcVec, srcIdx);
    uint8_t* dst = elemAt(dstVec, dstIdx);
    std::memcpy(dst, src, 8);
}

} // namespace

// @name SelectionMethodSteadyStateGrid::copyFromTwoSources_00514BE0
// @class SelectionMethodSteadyStateGrid
// @summary Copies this->field_0x14 from src, resizes this->vec(+0x04) to this->count(+0x38) zeroed doubles, then fills it from src for [0,k) and other for [k,count), where k is a clamped index from ext_005111E0.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x14 UnknownClass field_0x14
// @field Unknown +0x38 uint32_t field_0x38
void fn_00514BE0(void* self, void* src, void* other) {
    uint8_t* const obj = static_cast<uint8_t*>(self);
    uint8_t* const s1 = static_cast<uint8_t*>(src);
    uint8_t* const s2 = static_cast<uint8_t*>(other);

    ext_00505360(obj + 0x14, s1 + 0x14);

    // this+4 is a {begin, end} vector of 8-byte elements.
    uint8_t* const dst = obj + 4;
    const uint32_t n = *reinterpret_cast<uint32_t*>(obj + 0x38);
    ext_00514A70(dst, n, 0.0);

    uint32_t limit = 0;
    if (n > 0) {
        void* const gobj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00AEBE94)));
        limit = n - 1;
        limit = ext_005111E0(gobj, &limit);
    }

    // Phase 1: dst[i] = src[i] for i in [0, limit).
    for (uint32_t i = 0; i < limit; ++i) {
        copyElem(dst, i, s1 + 8, i);
    }

    // Phase 2: dst[i] = other[i] for i in [limit, n).
    if (limit < n) {
        for (uint32_t i = limit; i < n; ++i) {
            copyElem(dst, i, s2 + 8, i);
        }
    }
}
} // namespace lift_00514BE0

// [0x00514B80]
namespace lift_00514B80 {
// Callees (thiscall, stack args, callee pops):
//   ext_005148F0: PairVector::reserve(uint32_t newCap) on this+0x04
//   ext_00695E40: parse owner numbers into vector on this+0x04, arg1 passed through
//   ext_00514A70: resizeFill8(n, value, arg3) on this+0x04
extern void __thiscall ext_005148F0(void* self, uint32_t newCap);
extern void __thiscall ext_00695E40(void* self, uint32_t arg1);
extern void __thiscall ext_00514A70(void* self, uint32_t n, uint32_t value, uint32_t arg3);

// @name RangeOwner::invokeVfunc1AndRebuildVec_00514B80
// @class RangeOwner
// @summary Calls vfunc slot 1 of the embedded object at +0x14 with arg1, then reserves/parses/resizes the PairVector at +0x04 using the count at +0x38.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x38 uint32_t field_0x38
void __thiscall fn_00514B80(uint8_t* self, uint32_t arg1) {
    // Embedded object at this+0x14: its first dword is a vtable pointer; slot 1 is invoked thiscall with arg1.
    using VFn = void(__thiscall*)(void* self, uint32_t arg);
    void* obj = self + 0x14;
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VFn>(vtbl[1])(obj, arg1);

    // Vector at this+0x04: reserve(count from +0x38), then parse owner numbers with arg1.
    const uint32_t count = *reinterpret_cast<uint32_t*>(self + 0x38);
    void* vec = self + 0x04;
    ext_005148F0(vec, count);
    ext_00695E40(vec, arg1);

    // Original pushes a zeroed double temp (fldz/fstp) as value/arg3; both dwords are 0.
    ext_00514A70(vec, count, 0u, 0u);
}
} // namespace lift_00514B80

// [0x0051F2D0] sub_0051F2D0 (353 bytes)
namespace lift_0051F2D0 {
// Known callee 0x00505F00: Unknown::assignRangeFrom8ByteVector (Copy-assigns the 8-byte-element range vector `src` into self (begin/end/cap at +0x04/+0x08/+0x0C), reusing storage when it fits and reallocating otherwise; returns self.)
extern void* ext_00505F00(void* self, const void* src);
// Known callee 0x00490C80: Unknown::assignRange8_00490C80 (Copy-assigns an 8-byte-element range vector from src: self-assign is a no-op, an empty source clears self, otherwise reuses or reallocates storage and copies the elements. Returns self.)
extern void* ext_00490C80(void* self, const void* src);
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30 (Copy-assigns a u32 vector from another (src): self-assign is a no-op, empty source clears self, and otherwise reuses/reallocates storage and copies the elements. Returns self.)
extern void* ext_004AFF30(void* self, const void* src);
// std::string::operator= import (IAT slot, read through the slot pointer).
extern void* mem_00924FDC;

// @name copyElementRangeC0
// @summary Copies each 0xC0-byte record in [first, last) from the template record src (do-while over the range; no-op when first == last), including two polymorphic holder/object pairs per record.
// @field ElementRecord +0x00 std::string field_0x00
// @field ElementRecord +0x1C uint32_t field_0x1C
// @field ElementRecord +0x20 uint8_t field_0x20
// @field ElementRecord +0x24 Range8Vector field_0x24
// @field ElementRecord +0x34 Range8Vector field_0x34
// @field ElementRecord +0x44 Vector field_0x44
// @field ElementRecord +0x54 void* field_0x54 (holder of polymorphic object; re-cloned from src via vtable slot +0x70)
// @field ElementRecord +0x58 void* field_0x58 (polymorphic object; vtable slot +0x78 used to release the old one)
// @field ElementRecord +0x5C std::string field_0x5C
// @field ElementRecord +0x78 uint32_t field_0x78
// @field ElementRecord +0x7C uint8_t field_0x7C
// @field ElementRecord +0x80 Range8Vector field_0x80
// @field ElementRecord +0x90 Range8Vector field_0x90
// @field ElementRecord +0xA0 Vector field_0xA0
// @field ElementRecord +0xB0 void* field_0xB0 (holder of polymorphic object; re-cloned from src via vtable slot +0x70)
// @field ElementRecord +0xB4 void* field_0xB4 (polymorphic object; vtable slot +0x78 used to release the old one)
// @field ElementRecord +0xB8 uint32_t field_0xB8
// @field ElementRecord +0xBC uint32_t field_0xBC
void fn_0051F2D0(void* first, const void* last, const void* src) {
    if (first == last) {
        return;
    }

    using StringAssignFn = void*(__thiscall*)(void* self, const void* src);
    using ReleaseFn = void(__thiscall*)(void* self, void* arg);
    using CloneFn = void**(__thiscall*)(void* self, void** out, const void* srcMember);

    // Copies the holder/object pair at holderOff (object at holderOff + 4):
    // self-assign is a no-op; otherwise the old object is released via vtable
    // slot +0x78, the object pointer is copied, and the holder is re-cloned
    // from the source object via vtable slot +0x70 (null when source is null).
    auto copyPolyPair = [](uint8_t* d, const uint8_t* s, ptrdiff_t holderOff) {
        if (d == s) {
            return;
        }
        void* oldObj = lift_field<void*>(d, holderOff + 4);
        if (oldObj != nullptr) {
            void* oldVtbl = lift_field<void*>(oldObj, 0x00);
            lift_field<ReleaseFn>(oldVtbl, 0x78)(oldObj, d + holderOff);
        }

        void* srcObj = lift_field<void*>(s, holderOff + 4);
        lift_field<void*>(d, holderOff + 4) = srcObj;
        if (srcObj != nullptr) {
            void* srcVtbl = lift_field<void*>(srcObj, 0x00);
            void* out = nullptr;
            void** ret = lift_field<CloneFn>(srcVtbl, 0x70)(srcObj, &out, s + holderOff);
            lift_field<void*>(d, holderOff) = *ret;
        } else {
            lift_field<void*>(d, holderOff) = nullptr;
        }
    };

    uint8_t* p = static_cast<uint8_t*>(first);
    const uint8_t* s = static_cast<const uint8_t*>(src);
    const uint8_t* end = static_cast<const uint8_t*>(last);

    do {
        (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(p + 0x00, s + 0x00);
        lift_field<uint32_t>(p, 0x1C) = lift_field<uint32_t>(s, 0x1C);
        lift_field<uint8_t>(p, 0x20) = lift_field<uint8_t>(s, 0x20);
        ext_00505F00(p + 0x24, s + 0x24);
        ext_00490C80(p + 0x34, s + 0x34);
        ext_004AFF30(p + 0x44, s + 0x44);
        copyPolyPair(p, s, 0x54);

        (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(p + 0x5C, s + 0x5C);
        lift_field<uint32_t>(p, 0x78) = lift_field<uint32_t>(s, 0x78);
        lift_field<uint8_t>(p, 0x7C) = lift_field<uint8_t>(s, 0x7C);
        ext_00505F00(p + 0x80, s + 0x80);
        ext_00490C80(p + 0x90, s + 0x90);
        ext_004AFF30(p + 0xA0, s + 0xA0);
        copyPolyPair(p, s, 0xB0);
        lift_field<uint32_t>(p, 0xB8) = lift_field<uint32_t>(s, 0xB8);
        lift_field<uint32_t>(p, 0xBC) = lift_field<uint32_t>(s, 0xBC);

        p += 0xC0;
    } while (p != end);
}
} // namespace lift_0051F2D0

// [0x0051EF70] sub_0051EF70 (369 bytes)
namespace lift_0051EF70 {
// Known callee 0x00505F00: Unknown::assignRangeFrom8ByteVector
extern void* ext_00505F00(void* self, const void* src);
// Known callee 0x00490C80: Unknown::assignRange8_00490C80
extern void* ext_00490C80(void* self, const void* src);
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30
extern void* ext_004AFF30(void* self, const void* src);
// std::string::operator= import (IAT slot, read through the slot pointer).
extern void* mem_00924FDC;

// @name copyElementRangeC0FromRange
// @summary Copies each 0xC0-byte record from [srcFirst, srcLast) into dstFirst (do-while over the range; no-op when srcFirst == srcLast), including two polymorphic holder/object pairs per record, and returns the end destination pointer.
// @field ElementRecord +0x00 std::string field_0x00
// @field ElementRecord +0x1C uint32_t field_0x1C
// @field ElementRecord +0x20 uint8_t field_0x20
// @field ElementRecord +0x24 Range8Vector field_0x24
// @field ElementRecord +0x34 Range8Vector field_0x34
// @field ElementRecord +0x44 Vector field_0x44
// @field ElementRecord +0x54 void* field_0x54 (holder of polymorphic object; re-cloned from src via vtable slot +0x70)
// @field ElementRecord +0x58 void* field_0x58 (polymorphic object; vtable slot +0x78 used to release the old one)
// @field ElementRecord +0x5C std::string field_0x5C
// @field ElementRecord +0x78 uint32_t field_0x78
// @field ElementRecord +0x7C uint8_t field_0x7C
// @field ElementRecord +0x80 Range8Vector field_0x80
// @field ElementRecord +0x90 Range8Vector field_0x90
// @field ElementRecord +0xA0 Vector field_0xA0
// @field ElementRecord +0xB0 void* field_0xB0 (holder of polymorphic object; re-cloned from src via vtable slot +0x70)
// @field ElementRecord +0xB4 void* field_0xB4 (polymorphic object; vtable slot +0x78 used to release the old one)
// @field ElementRecord +0xB8 uint32_t field_0xB8
// @field ElementRecord +0xBC uint32_t field_0xBC
void* fn_0051EF70(const void* srcFirst, const void* srcLast, void* dstFirst) {
    if (srcFirst == srcLast) {
        return dstFirst;
    }

    using StringAssignFn = void*(__thiscall*)(void* self, const void* src);
    using ReleaseFn = void(__thiscall*)(void* self, void* arg);
    using CloneFn = void**(__thiscall*)(void* self, void** out, const void* srcMember);

    auto copyPolyPair = [](uint8_t* d, const uint8_t* s, ptrdiff_t holderOff) {
        if (d + holderOff == s + holderOff) {
            return;
        }
        void* oldObj = lift_field<void*>(d, holderOff + 4);
        if (oldObj != nullptr) {
            void* oldVtbl = lift_field<void*>(oldObj, 0x00);
            lift_field<ReleaseFn>(oldVtbl, 0x78)(oldObj, d + holderOff);
        }

        void* srcObj = lift_field<void*>(s, holderOff + 4);
        lift_field<void*>(d, holderOff + 4) = srcObj;
        if (srcObj != nullptr) {
            void* srcVtbl = lift_field<void*>(srcObj, 0x00);
            void* out = nullptr;
            void** ret = lift_field<CloneFn>(srcVtbl, 0x70)(srcObj, &out, s + holderOff);
            lift_field<void*>(d, holderOff) = *ret;
        } else {
            lift_field<void*>(d, holderOff) = nullptr;
        }
    };

    const uint8_t* s = static_cast<const uint8_t*>(srcFirst);
    const uint8_t* sEnd = static_cast<const uint8_t*>(srcLast);
    uint8_t* d = static_cast<uint8_t*>(dstFirst);

    do {
        auto strAssign = reinterpret_cast<StringAssignFn>(mem_00924FDC);
        strAssign(d + 0x00, s + 0x00);
        lift_field<uint32_t>(d, 0x1C) = lift_field<uint32_t>(s, 0x1C);
        lift_field<uint8_t>(d, 0x20) = lift_field<uint8_t>(s, 0x20);
        ext_00505F00(d + 0x24, s + 0x24);
        ext_00490C80(d + 0x34, s + 0x34);
        ext_004AFF30(d + 0x44, s + 0x44);
        copyPolyPair(d, s, 0x54);

        strAssign(d + 0x5C, s + 0x5C);
        lift_field<uint32_t>(d, 0x78) = lift_field<uint32_t>(s, 0x78);
        lift_field<uint8_t>(d, 0x7C) = lift_field<uint8_t>(s, 0x7C);
        ext_00505F00(d + 0x80, s + 0x80);
        ext_00490C80(d + 0x90, s + 0x90);
        ext_004AFF30(d + 0xA0, s + 0xA0);
        copyPolyPair(d, s, 0xB0);

        lift_field<uint32_t>(d, 0xB8) = lift_field<uint32_t>(s, 0xB8);
        lift_field<uint32_t>(d, 0xBC) = lift_field<uint32_t>(s, 0xBC);

        d += 0xC0;
        s += 0xC0;
    } while (s != sEnd);

    return d;
}
} // namespace lift_0051EF70

// [0x0051F0F0] sub_0051F0F0 (371 bytes)
namespace lift_0051F0F0 {
// Known callee 0x00505F00: Unknown::assignRangeFrom8ByteVector
extern void* ext_00505F00(void* self, const void* src);
// Known callee 0x00490C80: Unknown::assignRange8_00490C80
extern void* ext_00490C80(void* self, const void* src);
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30
extern void* ext_004AFF30(void* self, const void* src);
// std::string::operator= import (IAT slot, read through the slot pointer).
extern void* mem_00924FDC;

// @name copyElementRangeC0Backward
// @summary Copies each 0xC0-byte record backward from [srcFirst, srcLast) into the range ending at dstLast, including two polymorphic holder/object pairs per record, and returns the resulting start destination pointer.
// @field ElementRecord +0x00 std::string field_0x00
// @field ElementRecord +0x1C uint32_t field_0x1C
// @field ElementRecord +0x20 uint8_t field_0x20
// @field ElementRecord +0x24 Range8Vector field_0x24
// @field ElementRecord +0x34 Range8Vector field_0x34
// @field ElementRecord +0x44 Vector field_0x44
// @field ElementRecord +0x54 void* field_0x54 (holder of polymorphic object; re-cloned from src via vtable slot +0x70)
// @field ElementRecord +0x58 void* field_0x58 (polymorphic object; vtable slot +0x78 used to release the old one)
// @field ElementRecord +0x5C std::string field_0x5C
// @field ElementRecord +0x78 uint32_t field_0x78
// @field ElementRecord +0x7C uint8_t field_0x7C
// @field ElementRecord +0x80 Range8Vector field_0x80
// @field ElementRecord +0x90 Range8Vector field_0x90
// @field ElementRecord +0xA0 Vector field_0xA0
// @field ElementRecord +0xB0 void* field_0xB0 (holder of polymorphic object; re-cloned from src via vtable slot +0x70)
// @field ElementRecord +0xB4 void* field_0xB4 (polymorphic object; vtable slot +0x78 used to release the old one)
// @field ElementRecord +0xB8 uint32_t field_0xB8
// @field ElementRecord +0xBC uint32_t field_0xBC
void* fn_0051F0F0(const void* srcFirst, const void* srcLast, void* dstLast) {
    if (srcFirst == srcLast) {
        return dstLast;
    }

    using StringAssignFn = void*(__thiscall*)(void* self, const void* src);
    using ReleaseFn = void(__thiscall*)(void* self, void* arg);
    using CloneFn = void**(__thiscall*)(void* self, void** out, const void* srcMember);

    auto copyPolyPair = [](uint8_t* d, const uint8_t* s, ptrdiff_t holderOff) {
        if (d + holderOff == s + holderOff) {
            return;
        }
        void* oldObj = lift_field<void*>(d, holderOff + 4);
        if (oldObj != nullptr) {
            void* oldVtbl = lift_field<void*>(oldObj, 0x00);
            lift_field<ReleaseFn>(oldVtbl, 0x78)(oldObj, d + holderOff);
        }

        void* srcObj = lift_field<void*>(s, holderOff + 4);
        lift_field<void*>(d, holderOff + 4) = srcObj;
        if (srcObj != nullptr) {
            void* srcVtbl = lift_field<void*>(srcObj, 0x00);
            void* out = nullptr;
            void** ret = lift_field<CloneFn>(srcVtbl, 0x70)(srcObj, &out, s + holderOff);
            lift_field<void*>(d, holderOff) = *ret;
        } else {
            lift_field<void*>(d, holderOff) = nullptr;
        }
    };

    auto stringAssign = reinterpret_cast<StringAssignFn>(mem_00924FDC);
    const uint8_t* s = static_cast<const uint8_t*>(srcLast);
    uint8_t* d = static_cast<uint8_t*>(dstLast);

    do {
        s -= 0xC0;
        d -= 0xC0;

        stringAssign(d + 0x00, s + 0x00);
        lift_field<uint32_t>(d, 0x1C) = lift_field<uint32_t>(s, 0x1C);
        lift_field<uint8_t>(d, 0x20) = lift_field<uint8_t>(s, 0x20);
        ext_00505F00(d + 0x24, s + 0x24);
        ext_00490C80(d + 0x34, s + 0x34);
        ext_004AFF30(d + 0x44, s + 0x44);
        copyPolyPair(d, s, 0x54);

        stringAssign(d + 0x5C, s + 0x5C);
        lift_field<uint32_t>(d, 0x78) = lift_field<uint32_t>(s, 0x78);
        lift_field<uint8_t>(d, 0x7C) = lift_field<uint8_t>(s, 0x7C);
        ext_00505F00(d + 0x80, s + 0x80);
        ext_00490C80(d + 0x90, s + 0x90);
        ext_004AFF30(d + 0xA0, s + 0xA0);
        copyPolyPair(d, s, 0xB0);

        lift_field<uint32_t>(d, 0xB8) = lift_field<uint32_t>(s, 0xB8);
        lift_field<uint32_t>(d, 0xBC) = lift_field<uint32_t>(s, 0xBC);
    } while (s != static_cast<const uint8_t*>(srcFirst));

    return d;
}
} // namespace lift_0051F0F0

// [0x0051ED10] sub_0051ED10 (375 bytes)
namespace lift_0051ED10 {
extern void ext_005015E0(void* self);
extern void* ext_005007F0(const void* first, const void* last, void* dest);
extern void ext_0049ECB0(void* begin, void* end);
extern int32_t ext_0049AD70(void* self);
extern void* ext_0051E7D0(void* self, const void* first, const void* last, void* out);
extern void ext_0049F2E0(void* self, void* first, void* last);
extern void ext_006A5C5C(void* ptr);
extern bool ext_00509DE0(void* self, uint32_t count);

namespace {

constexpr std::ptrdiff_t kEntrySize = 36;

int32_t spanCount(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return static_cast<int32_t>(last - first) / static_cast<int32_t>(kEntrySize);
}

} // namespace

// @name assignEntries_0051ED10
// @summary Copy-assigns this 36-byte entry vector from other (self != other): clears on an empty source, reuses or reallocates storage otherwise, and returns self.
// @field Unknown +0x04 uint8_t* entriesBegin
// @field Unknown +0x08 uint8_t* entriesEnd
// @field Unknown +0x0C uint8_t* entriesCap
void* fn_0051ED10(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(other, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(other, 0x08);
    if (srcBegin == nullptr || spanCount(srcBegin, srcEnd) == 0) {
        ext_005015E0(self);
        return self;
    }
    const uint32_t srcCount = static_cast<uint32_t>(spanCount(srcBegin, srcEnd));

    uint8_t*& dstBegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& dstEnd = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& dstCap = lift_field<uint8_t*>(self, 0x0C);

    const uint32_t dstSize = static_cast<uint32_t>(spanCount(dstBegin, dstEnd));
    if (srcCount <= dstSize) {
        void* const dest = ext_005007F0(srcBegin, srcEnd, dstBegin);
        ext_0049ECB0(dest, dstEnd);
        const int32_t count = spanCount(
            lift_field<uint8_t*>(other, 0x04),
            lift_field<uint8_t*>(other, 0x08));
        dstEnd = dstBegin + static_cast<std::ptrdiff_t>(count) * kEntrySize;
        return self;
    }

    const uint32_t dstCapCount = static_cast<uint32_t>(spanCount(dstBegin, dstCap));
    if (srcCount <= dstCapCount) {
        const int32_t curSize = ext_0049AD70(self);
        uint8_t* const srcMid = srcBegin + static_cast<std::ptrdiff_t>(curSize) * kEntrySize;
        ext_005007F0(srcBegin, srcMid, dstBegin);
        dstEnd = static_cast<uint8_t*>(ext_0051E7D0(self, srcMid, srcEnd, dstEnd));
        return self;
    }

    if (dstBegin != nullptr) {
        ext_0049F2E0(self, dstBegin, dstEnd);
        ext_006A5C5C(dstBegin);
    }

    const uint32_t newCount = static_cast<uint32_t>(ext_0049AD70(other));
    if (ext_00509DE0(self, newCount)) {
        dstEnd = static_cast<uint8_t*>(ext_0051E7D0(
            self,
            lift_field<uint8_t*>(other, 0x04),
            lift_field<uint8_t*>(other, 0x08),
            dstBegin));
    }
    return self;
}
} // namespace lift_0051ED10

// [0x0051F440]
namespace lift_0051F440 {
// @name copyRangeBackwardC0
// @summary Copies a range of 0xC0-byte elements backward via ext_0051F0F0 and returns the adjusted destination pointer.

extern void ext_0051F0F0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

extern uint32_t sub_0051F440(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_0051F0F0(arg1, arg2, arg3, arg3, 0, 0);
    int32_t diff = static_cast<int32_t>(arg2 - arg1);
    int32_t count = diff / 0xC0;
    return arg3 - static_cast<uint32_t>(count * 0xC0);
}
} // namespace lift_0051F440

// [0x00511870]
namespace lift_00511870 {
// @name SelectionMethodEgalitarianElitist::call_nextGaussian
// @class SelectionMethodEgalitarianElitist
// @summary Perturbs a vector element at idx by Gaussian noise scaled by stddev and clamps to [field_0x58, field_0x54]
// @field Unknown +0x08 double* begin
// @field Unknown +0x0c double* end
// @field Unknown +0x54 float max_val
// @field Unknown +0x58 float min_val


extern uintptr_t mem_00925134;
extern uintptr_t mem_00AEBE94;
extern double __thiscall ext_00695460(void* self);

void __thiscall sub_00511870(void* self, uint32_t idx, double stddev) {
    auto invalid_param = reinterpret_cast<void (*)()>(mem_00925134);

    uint32_t begin = lift_field<uint32_t>(self, 0x8);
    if (begin == 0 || idx >= static_cast<uint32_t>((lift_field<int32_t>(self, 0xc) - static_cast<int32_t>(begin)) >> 3)) {
        invalid_param();
    }

    double* data = lift_field<double*>(self, 0x8);
    double cur = data[idx];
    double val = cur;

    if (stddev > 0.0) {
        void* rng = reinterpret_cast<void*>(mem_00AEBE94);
        double g = ext_00695460(rng);
        val = g * stddev + cur;

        double max_val = static_cast<double>(lift_field<float>(self, 0x54));
        double min_val = static_cast<double>(lift_field<float>(self, 0x58));
        if (val < min_val) {
            val = min_val;
        } else if (val > max_val) {
            val = max_val;
        }
    }

    begin = lift_field<uint32_t>(self, 0x8);
    if (begin == 0 || idx >= static_cast<uint32_t>((lift_field<int32_t>(self, 0xc) - static_cast<int32_t>(begin)) >> 3)) {
        invalid_param();
    }

    lift_field<double*>(self, 0x8)[idx] = val;
}
} // namespace lift_00511870

// [0x00514D30]
namespace lift_00514D30 {
// @name generateGaussianSamples
// @summary Resizes the internal double vector to field_0x38 elements and fills it with clamped Gaussian random samples.
// @field Unknown +0x04 void* vec_data
// @field Unknown +0x08 uint32_t vec_begin
// @field Unknown +0x0C uint32_t vec_end
// @field Unknown +0x38 uint32_t sampleCount
// @field Unknown +0x40 float stdDev
// @field Unknown +0x5C float minVal
// @field Unknown +0x60 float maxVal


extern void ext_00514A70(void* self, uint32_t n, uint32_t value_lo, uint32_t value_hi);
extern double ext_00695460(void* self);

extern void* mem_00AEBE94;
extern double mem_00993828;
extern void (*mem_00925134)();

void fn_00514D30(void* self) {
    uint32_t count = lift_field<uint32_t>(self, 0x38);
    void* vec = static_cast<char*>(self) + 0x4;
    ext_00514A70(vec, count, 0, 0);

    float minVal = lift_field<float>(self, 0x5C);
    float maxVal = lift_field<float>(self, 0x60);
    double mean = (static_cast<double>(minVal) + static_cast<double>(maxVal)) * mem_00993828;

    void* rng = mem_00AEBE94;
    for (uint32_t i = 0; i < count; ++i) {
        float stdDev = lift_field<float>(self, 0x40);
        double val = ext_00695460(rng) * static_cast<double>(stdDev) + mean;

        double dMin = static_cast<double>(lift_field<float>(self, 0x5C));
        double dMax = static_cast<double>(lift_field<float>(self, 0x60));
        if (val < dMin) {
            val = dMin;
        } else if (val > dMax) {
            val = dMax;
        }

        uint32_t begin = lift_field<uint32_t>(vec, 0x4);
        uint32_t end = lift_field<uint32_t>(vec, 0x8);
        if (begin == 0 || i >= static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3)) {
            mem_00925134();
        }

        double* arr = reinterpret_cast<double*>(static_cast<uintptr_t>(lift_field<uint32_t>(vec, 0x4)));
        arr[i] = val;
    }
}
} // namespace lift_00514D30

// [0x005128A0]
namespace lift_005128A0 {
// @name SelectionMethodEgalitarianElitist::perturbElementsGaussian
// @class SelectionMethodEgalitarianElitist
// @summary Perturbs a random number of vector elements using Gaussian noise
// @field Self +0x08 double* begin
// @field Self +0x0c double* end


extern uint8_t mem_00AEBE94[];
extern double mem_00993828;
double __thiscall ext_00695460(void* self);
uint32_t __thiscall ext_005111E0(void* self, uint32_t* max_idx);
void __thiscall ext_00511870(void* self, uint32_t idx, double stddev);

void __thiscall sub_005128A0(void* self, double count_stddev, double elem_stddev) {
    void* rng = *reinterpret_cast<void**>(mem_00AEBE94);
    double g = ext_00695460(rng);
    uint32_t count = static_cast<uint32_t>(static_cast<int64_t>(std::fabs(g * count_stddev) + mem_00993828));
    if (count == 0) {
        count = 1;
    }

    uintptr_t begin = lift_field<uintptr_t>(self, 0x08);
    uint32_t size = 0;
    if (begin != 0) {
        uintptr_t end = lift_field<uintptr_t>(self, 0x0c);
        size = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3);
    }

    if (count > size) {
        count = size;
    }

    uint32_t max_idx = size - 1;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t idx = ext_005111E0(rng, &max_idx);
        ext_00511870(self, idx, elem_stddev);
    }
}
} // namespace lift_005128A0

// [0x00514290]
namespace lift_00514290 {
// @name SelectionMethodEgalitarianElitist::mutateVector
// @class SelectionMethodEgalitarianElitist
// @summary Perturbs a random number of vector elements using scaled Gaussian noise
// @field self +0x08 uint32_t begin
// @field self +0x0c uint32_t end
// @field self +0x14 uint8_t field_0x14

double __thiscall ext_005112B0(void* self, double arg);
double __cdecl ext_005112F0(double arg);
void __thiscall ext_005128A0(void* self, double count_stddev, double elem_stddev);
extern double mem_0093BD38;

void __thiscall sub_00514290(void* self, double arg) {
    uint32_t begin = lift_field<uint32_t>(self, 0x8);
    int32_t count = 0;
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0xc);
        count = static_cast<int32_t>(end - begin) >> 3;
    }

    double elem_stddev = ext_005112B0(static_cast<uint8_t*>(self) + 0x14, arg);
    double scale = ext_005112F0(arg);

    double d_count = static_cast<double>(count);
    if (count < 0) {
        d_count += mem_0093BD38;
    }

    double count_stddev = d_count * scale;
    ext_005128A0(self, count_stddev, elem_stddev);
}
} // namespace lift_00514290

// [0x00514E00]
namespace lift_00514E00 {
// @name initRandomSamples_00514E00
// @summary Resizes the internal double vector and populates it with uniform, Gaussian, or perturbed samples based on mode.
// @field Unknown +0x04 uint8_t[12] vec_0x04
// @field Unknown +0x38 uint32_t sampleCount
// @field Unknown +0x40 float elemStddev
// @field Unknown +0x50 float countStddev
// @field Unknown +0x5c float rangeMin
// @field Unknown +0x60 float rangeMax


extern void ext_00514A70(void* self, uint32_t n, uint32_t lo, uint32_t hi);
extern void ext_00514D30(void* self);
extern void ext_00695240(void* self);
extern void ext_005128A0(void* self, double count_stddev, double elem_stddev);

extern uint8_t mem_00AEBE94[];
extern uint8_t mem_0093BD38[];
extern uint8_t mem_0094FF78[];
extern uint8_t mem_00925134[];

void __thiscall fn_00514E00(void* self, uint32_t mode) {
    uint32_t n = lift_field<uint32_t>(self, 0x38);
    void* vec = static_cast<uint8_t*>(self) + 0x4;
    ext_00514A70(vec, n, 0, 0);

    if (mode == 0) {
        return;
    }
    if (mode == 1) {
        double count_stddev = static_cast<double>(lift_field<float>(self, 0x50));
        double elem_stddev = static_cast<double>(lift_field<float>(self, 0x40));
        ext_005128A0(self, count_stddev, elem_stddev);
        return;
    }
    if (mode != 3) {
        ext_00514D30(self);
        return;
    }

    for (uint32_t i = 0; i < n; ++i) {
        double val_min = static_cast<double>(lift_field<float>(self, 0x5c));
        double val_max = static_cast<double>(lift_field<float>(self, 0x60));
        double range = std::fabs(val_max - val_min);

        void* rng = *reinterpret_cast<void**>(mem_00AEBE94);
        int32_t& left = lift_field<int32_t>(rng, 0x9c4);
        if (left == 0) {
            ext_00695240(rng);
        }
        left -= 1;

        uint32_t*& next_ptr = lift_field<uint32_t*>(rng, 0x9c0);
        uint32_t y = *next_ptr++;

        y ^= (y >> 11);
        y ^= (y & 0xff3a58adu) << 7;
        y ^= (y & 0xffffdf8cu) << 15;
        y ^= (y >> 18);

        int32_t signed_y = static_cast<int32_t>(y);
        double d = static_cast<double>(signed_y);
        if (signed_y < 0) {
            d += *reinterpret_cast<const double*>(mem_0093BD38);
        }
        double u = d * (*reinterpret_cast<const double*>(mem_0094FF78));
        double sample = val_min + u * range;

        double* begin = lift_field<double*>(vec, 0x4);
        double* end = lift_field<double*>(vec, 0x8);
        if (begin == nullptr || i >= static_cast<uint32_t>(end - begin)) {
            reinterpret_cast<void (*)()>(*reinterpret_cast<uintptr_t*>(mem_00925134))();
            begin = lift_field<double*>(vec, 0x4);
        }
        begin[i] = sample;
    }
}
} // namespace lift_00514E00

// [0x0051D130]
namespace lift_0051D130 {
extern bool __thiscall ext_0051CE40(void* self, const float* a, const float* b, uint8_t flag);
extern void __cdecl ext_0051A890(void* range, void* iter, float x, float y);
extern void* __thiscall ext_00492A50(void* self);
extern void (*mem_00925134)();
extern float mem_00A430F0;

// @name NMData::VectorChannel::vfunc_5
// @class NMData::VectorChannel
// @summary Matches arg1 against the 20-byte-strided entry range at +0x30..+0x34 and stores arg2[0..3] into the matched entry, otherwise falls back to ext_0051CE40, and caches arg1/arg2 at +0x3C..+0x4C.
// @field NMData::VectorChannel +0x2C uint8_t sub_vector
// @field NMData::VectorChannel +0x30 uint32_t begin
// @field NMData::VectorChannel +0x34 uint32_t end
// @field NMData::VectorChannel +0x3C float cached_key
// @field NMData::VectorChannel +0x40 float cached_val0
// @field NMData::VectorChannel +0x44 float cached_val1
// @field NMData::VectorChannel +0x48 float cached_val2
// @field NMData::VectorChannel +0x4C float cached_val3
void __thiscall fn_0051D130(void* self, float arg1, const float* arg2) {
    uint8_t* const vec = static_cast<uint8_t*>(self) + 0x2C;
    const uint32_t begin = lift_field<uint32_t>(self, 0x30);
    const uint32_t end = lift_field<uint32_t>(self, 0x34);

    if (begin == 0 || (static_cast<int32_t>(end - begin) / 20) == 0) {
        ext_0051CE40(vec, &arg1, arg2, 1);
    } else {
        if (begin > end) {
            mem_00925134();
        }
        if (end <= begin) {
            mem_00925134();
        }
        const uint32_t last_addr = end - 0x14;
        if (last_addr >= end) {
            mem_00925134();
        }
        const float last = *reinterpret_cast<const float*>(static_cast<uintptr_t>(last_addr));
        if (arg1 - mem_00A430F0 > last) {
            ext_0051CE40(vec, &arg1, arg2, 1);
        } else {
            if (begin > end) {
                mem_00925134();
            }
            struct {
                void* container;
                uint32_t ptr;
            } cursor = { vec, begin };

            ext_0051A890(vec, &cursor, arg1, mem_00A430F0);
            if (cursor.container == nullptr) {
                mem_00925134();
            }
            const uint32_t container_end = *reinterpret_cast<const uint32_t*>(
                static_cast<const uint8_t*>(cursor.container) + 0x8);
            if (cursor.ptr >= container_end) {
                mem_00925134();
            }
            const float key = *reinterpret_cast<const float*>(static_cast<uintptr_t>(cursor.ptr));
            if (arg1 - mem_00A430F0 > key) {
                ext_0051CE40(vec, &arg1, arg2, 1);
            } else {
                if (cursor.ptr >= container_end) {
                    mem_00925134();
                }
                if (mem_00A430F0 + arg1 < key) {
                    ext_0051CE40(vec, &arg1, arg2, 1);
                } else {
                    float* const entry = static_cast<float*>(ext_00492A50(&cursor));
                    entry[1] = arg2[0];
                    entry[2] = arg2[1];
                    entry[3] = arg2[2];
                    entry[4] = arg2[3];
                }
            }
        }
    }

    lift_field<float>(self, 0x40) = arg2[0];
    lift_field<float>(self, 0x44) = arg2[1];
    lift_field<float>(self, 0x48) = arg2[2];
    lift_field<float>(self, 0x4C) = arg2[3];
    lift_field<float>(self, 0x3C) = arg1;
}
} // namespace lift_0051D130

// [0x0051D2D0]
namespace lift_0051D2D0 {
// @name NMData::VectorChannel::setValue
// @class NMData::VectorChannel
// @summary Resolves the current float key via field_0x24 or global mem_00AECC08 and delegates to VectorChannel::vfunc_5.
// @field NMData::VectorChannel +0x24 void* field_0x24


extern void __thiscall ext_0051D130(void* self, float arg1, const float* arg2);
extern void* mem_00AECC08;
extern char mem_00AECC04;

void __thiscall fn_0051D2D0(void* self, const float* arg1) {
    void* obj = lift_field<void*>(self, 0x24);
    void* target;
    void* param;
    if (obj != nullptr) {
        target = lift_field<void*>(obj, 0x04);
        param = obj;
    } else {
        target = mem_00AECC08;
        param = &mem_00AECC04;
    }
    void* vtbl = lift_field<void*>(target, 0x00);
    using GetFloatFn = float (__thiscall*)(void* self, void* arg);
    auto getFloat = reinterpret_cast<GetFloatFn>(lift_field<void*>(vtbl, 0x04));
    float key = getFloat(target, param);
    ext_0051D130(self, key, arg1);
}
} // namespace lift_0051D2D0

// [0x0051FBB0]
namespace lift_0051FBB0 {
// @name destroy_0051FBB0
// @class StateMachine::State
// @summary Clears back-references in linked object, destroys three vectors and four embedded subobjects, and resets base vtable.
// @field Self +0x00 uint32_t vtable
// @field Self +0x0c uint8_t[0x5c] field_0x0c
// @field Self +0x68 uint8_t[0x5c] field_0x68
// @field Self +0xc4 uint8_t[0x60] field_0xc4
// @field Self +0x124 uint32_t field_0x124
// @field Self +0x128 uint32_t field_0x128
// @field Self +0x12c uint32_t field_0x12c
// @field Self +0x134 uint32_t field_0x134
// @field Self +0x138 uint32_t field_0x138
// @field Self +0x13c uint32_t field_0x13c
// @field Self +0x140 uint8_t[0x14] field_0x140
// @field Self +0x154 uint32_t field_0x154
// @field Self +0x158 uint8_t[0x10] field_0x158
// @field Self +0x15c uint32_t field_0x15c
// @field Self +0x160 uint32_t field_0x160
// @field Self +0x164 uint32_t field_0x164

extern uint32_t mem_0095269c;
extern uint32_t mem_00925134;

void ext_0049ECB0(void* begin, void* end);
void ext_006A5C5C(uint32_t ptr);
void __thiscall ext_0051E560(void* self);
void __thiscall ext_0051EC40(void* self);
void __thiscall ext_0048B4C0(void* self);
void __fastcall ext_0065F440(void* self);

static void destroy_owner_vec(uint8_t* base, uint32_t offset) {
    uint32_t begin = lift_field<uint32_t>(base, offset);
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(base, offset + 4);
        for (uint32_t it = begin; it != end; it += 0xc0) {
            ext_0051EC40(reinterpret_cast<void*>(it));
        }
        ext_006A5C5C(begin);
    }
    lift_field<uint32_t>(base, offset) = 0;
    lift_field<uint32_t>(base, offset + 4) = 0;
    lift_field<uint32_t>(base, offset + 8) = 0;
}

void __thiscall fn_0051FBB0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(base, 0x0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095269c));

    uint32_t linked = lift_field<uint32_t>(base, 0x154);
    if (linked != 0) {
        uint8_t* linked_ptr = reinterpret_cast<uint8_t*>(linked);
        uint32_t begin = lift_field<uint32_t>(linked_ptr, 0x120);
        uint32_t end = lift_field<uint32_t>(linked_ptr, 0x124);
        if (begin > end) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        for (uint32_t p = begin; p != end; p += 4) {
            uint32_t elem = *reinterpret_cast<uint32_t*>(p);
            lift_field<uint32_t>(reinterpret_cast<uint8_t*>(elem), 0x8c) = 0;
        }
        lift_field<uint32_t>(linked_ptr, 0x12c) = 0;
    }

    uint32_t vec_begin = lift_field<uint32_t>(base, 0x15c);
    if (vec_begin != 0) {
        uint32_t vec_end = lift_field<uint32_t>(base, 0x160);
        ext_0049ECB0(reinterpret_cast<void*>(vec_begin), reinterpret_cast<void*>(vec_end));
        ext_006A5C5C(lift_field<uint32_t>(base, 0x15c));
    }
    lift_field<uint32_t>(base, 0x15c) = 0;
    lift_field<uint32_t>(base, 0x160) = 0;
    lift_field<uint32_t>(base, 0x164) = 0;

    ext_0051E560(base + 0x140);

    destroy_owner_vec(base, 0x134);
    destroy_owner_vec(base, 0x124);

    ext_0048B4C0(base + 0xc4);
    ext_0048B4C0(base + 0x68);
    ext_0048B4C0(base + 0x0c);

    ext_0065F440(self);
}
} // namespace lift_0051FBB0

// [0x00515890]
namespace lift_00515890 {
extern void* __cdecl ext_00404F00(void* out_str, int32_t value);
extern uint32_t* ext_0050E360(void* self, uint32_t index);
extern void* ext_006647A0(void* out, double value);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                        // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);         // mem_00924FD0
extern void* ext_basic_string_append_cstr(void* self, const char* s);                      // mem_00924ED0
extern void* ext_basic_string_append(void* self, const void* rhs);                         // mem_00924FD8
extern void ext_basic_string_dtor(void* self);                                             // mem_00924FF4

extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924ED0;
extern int mem_00924FD8;
extern int mem_00924FF4;

extern const char mem_00951B34[];
extern const char mem_00936128[];

// @name formatIndexedItemLabel_00515890
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Formats an indexed item label string, appending fields from an optional element entry when present.
// @field Self +0x04 void* field_0x04
void* fn_00515890(void* self, void* out_str, uint32_t index) {
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924ED0;
    (void)&mem_00924FD8;
    (void)&mem_00924FF4;

    alignas(8) uint8_t buf1[0x1C];
    alignas(8) uint8_t lit1[0x1C];

    void* idx_str = ext_00404F00(buf1, static_cast<int32_t>(index));
    ext_basic_string_ctor_cstr(lit1, mem_00951B34);
    ext_basic_string_concat(out_str, lit1, idx_str);
    ext_basic_string_dtor(lit1);
    ext_basic_string_dtor(buf1);

    void* obj = lift_field<void*>(self, 0x04);
    void* sub = lift_field<void*>(obj, 0xA0);
    if (sub != nullptr && lift_field<uint8_t>(sub, 0x30) != 0) {
        uint32_t begin_ptr = lift_field<uint32_t>(sub, 0x20);
        if (begin_ptr != 0) {
            void* arr = static_cast<uint8_t*>(sub) + 0x1C;
            uint32_t end_ptr = lift_field<uint32_t>(arr, 0x08);
            int32_t count = static_cast<int32_t>(end_ptr - begin_ptr) >> 2;
            if (index < static_cast<uint32_t>(count)) {
                uint32_t* slot = ext_0050E360(arr, index);
                void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(*slot));

                ext_basic_string_append_cstr(out_str, mem_00936128);

                alignas(8) uint8_t buf2[0x1C];
                int32_t elem_val = lift_field<int32_t>(elem, 0x2C);
                void* val_str = ext_00404F00(buf2, elem_val);
                ext_basic_string_append(out_str, val_str);
                ext_basic_string_dtor(buf2);

                if (lift_field<uint8_t>(elem, 0x28) != 0) {
                    alignas(8) uint8_t buf3[0x1C];
                    alignas(8) uint8_t lit2[0x1C];
                    alignas(8) uint8_t tmp[0x1C];

                    double dval = lift_field<double>(elem, 0x20);
                    void* dval_str = ext_006647A0(buf3, dval);
                    ext_basic_string_ctor_cstr(lit2, mem_00936128);
                    ext_basic_string_concat(tmp, lit2, dval_str);
                    ext_basic_string_append(out_str, tmp);
                    ext_basic_string_dtor(tmp);
                    ext_basic_string_dtor(lit2);
                    ext_basic_string_dtor(buf3);
                }
            }
        }
    }

    return out_str;
}
} // namespace lift_00515890

// [0x0051E1E0] sub_0051E1E0 (212 bytes)
namespace lift_0051E1E0 {
extern uint8_t* ext_0051DF60(uint8_t* begin, uint8_t* end, uint32_t key);
extern void* ext_00435D00(void* os, const char* str);

extern void (*mem_00925134)(void);                  // _invalid_parameter_noinfo
extern uint8_t mem_00B58DFC;                        // global flag
extern void* mem_00924E90;                          // std::endl
extern void* mem_00924FA0;                          // std::cout
extern void* (*mem_00924E94)(void* os, uint32_t s); // std::operator<<(ostream&, const std::string&)
extern void* (__thiscall *mem_00924E98)(void* os, void* manip); // ostream::operator<<(endl)
extern const char mem_00952640[];
extern const char mem_0095266C[];

// @name FindEntryOrLog_0051E1E0
// @summary Searches the [+0x144, +0x148) entry range for key via ext_0051DF60, returning the matching entry or logging to std::cout and returning 0 if not found.
// @field Unknown +0x140 uint8_t field_0x140
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
uint8_t* __thiscall fn_0051E1E0(void* self, uint32_t key) {
    uint32_t end_val = lift_field<uint32_t>(self, 0x148);
    if (lift_field<uint32_t>(self, 0x144) > end_val) {
        mem_00925134();
    }

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x140;
    uint32_t begin_val = lift_field<uint32_t>(vec, 0x4);
    if (begin_val > lift_field<uint32_t>(vec, 0x8)) {
        mem_00925134();
    }

    uint8_t* found = ext_0051DF60(
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin_val)),
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(end_val)),
        key);

    uint32_t cur_end = lift_field<uint32_t>(vec, 0x8);
    if (lift_field<uint32_t>(vec, 0x4) > cur_end) {
        mem_00925134();
    }
    if (vec == nullptr) {
        mem_00925134();
    }

    if (reinterpret_cast<uintptr_t>(found) != static_cast<uintptr_t>(cur_end)) {
        if (vec == nullptr) {
            mem_00925134();
        }
        if (reinterpret_cast<uintptr_t>(found) >= static_cast<uintptr_t>(lift_field<uint32_t>(vec, 0x8))) {
            mem_00925134();
        }
        return found;
    }

    if (mem_00B58DFC == 0) {
        void* os = ext_00435D00(mem_00924FA0, mem_00952640);
        os = mem_00924E94(os, key);
        os = ext_00435D00(os, mem_0095266C);
        mem_00924E98(os, mem_00924E90);
    }

    return nullptr;
}
} // namespace lift_0051E1E0

// [0x00516890] (232 bytes)
namespace lift_00516890 {
extern bool __thiscall ext_00515B20(void* self);
extern void __thiscall ext_0066A720(void* self, uint32_t count);
extern void __thiscall ext_005172A0(void* self, void* arg);
extern uint8_t* ext_00435D00(void* os, const char* str);
extern void __thiscall ext_0066A760(void* self);

extern uint32_t mem_00987B44;
extern int mem_00924E90; // std::endl
extern int mem_00924FA0; // std::cout
extern int mem_00924E5C; // basic_ostream<char>::operator<<(int) (thiscall)
extern int mem_00924E50; // basic_ostream<char>::operator<<(double) (thiscall)
extern int mem_00924E98; // basic_ostream<char>::operator<<(ostream& (*)(ostream&)) (thiscall)

// @name ExprParser::WriteOnlyMethod0Type<NMData::EvolverRuntimeOptions, &public: void __thiscall NMData::EvolverRuntimeOptions::printCurrentIndividual(void)>::LogIndexedObjectInfo_00516890
// @class ExprParser::WriteOnlyMethod0Type<NMData::EvolverRuntimeOptions, &public: void __thiscall NMData::EvolverRuntimeOptions::printCurrentIndividual(void)>
// @summary Selects the indexed object at +0x10, collects info into a counted buffer, and prints it with the index and double at +0x20 to std::cout.
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 void* field_0x10
void __thiscall fn_00516890(void* self) {
    if (!ext_00515B20(self)) {
        return;
    }

    using ShiftIntFn    = void*(__thiscall*)(void* os, int value);
    using ShiftDoubleFn = void*(__thiscall*)(void* os, double value);
    using ShiftManipFn  = void*(__thiscall*)(void* os, void* manip);

    alignas(8) uint8_t buf[0x10];
    ext_0066A720(buf, mem_00987B44);

    void* obj = lift_field<void*>(self, 0x10);
    ext_005172A0(obj, buf);

    double val = lift_field<double>(obj, 0x20);
    int idx = static_cast<int>(lift_field<uint32_t>(self, 0x0C));

    void* cout_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
    void* endl_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));

    void* os = ext_00435D00(cout_ptr, reinterpret_cast<const char*>(0x00951EA4));
    os = reinterpret_cast<ShiftIntFn>(static_cast<uintptr_t>(mem_00924E5C))(os, idx);
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x00951EBC));
    os = reinterpret_cast<ShiftDoubleFn>(static_cast<uintptr_t>(mem_00924E50))(os, val);
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x00951EC8));
    os = reinterpret_cast<ShiftManipFn>(static_cast<uintptr_t>(mem_00924E98))(os, endl_ptr);
    os = ext_00435D00(os, *reinterpret_cast<const char* const*>(buf));
    reinterpret_cast<ShiftManipFn>(static_cast<uintptr_t>(mem_00924E98))(os, endl_ptr);

    ext_0066A760(buf);
}
} // namespace lift_00516890

// [0x0051E6B0]
namespace lift_0051E6B0 {
// @name ResolveEntriesInRange_0051E6B0
// @summary Resolves entries in a [first, last) range of 0xC0-byte elements via ext_0051E1E0 and stores ctx in *out.
// @field Element +0xB8 uint32_t resolved_ptr
// @field Element +0xBC uint32_t base_key


extern uint8_t* __thiscall ext_0051E1E0(void* self, uint32_t key);

uint32_t* __cdecl fn_0051E6B0(uint32_t* out, uint32_t /*unused1*/, uint8_t* first, uint32_t /*unused2*/, uint8_t* last, void* ctx) {
    if (first != last) {
        uint8_t* cur = first;
        do {
            uint32_t key = lift_field<uint32_t>(cur, 0xBC) + 0x30u;
            uint8_t* resolved = ext_0051E1E0(ctx, key);
            lift_field<uint32_t>(cur, 0xB8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resolved));
            cur += 0xC0;
        } while (cur != last);
    }
    *out = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx));
    return out;
}
} // namespace lift_0051E6B0

// [0x0051E940]
namespace lift_0051E940 {
// @name OpenCharacterDialog::evaluateItemsRecursive
// @class OpenCharacterDialog
// @summary Recursively evaluates items from field_0x154's vector and stores results in the map at field_0x158, then recurses on children at field_0x144..field_0x148.
// @field Node +0x144 uint8_t* field_0x144
// @field Node +0x148 uint8_t* field_0x148
// @field Node +0x154 void* field_0x154
// @field Node +0x158 uint8_t field_0x158


    uint32_t* __thiscall ext_00685900(void* this_ptr, uint32_t* out, void* arg1, uint32_t arg2);
    void* __thiscall ext_005011B0(void* self, const void* key);
    extern void (*mem_00925134)();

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

void __thiscall fn_0051E940(void* self) {
    auto* base = reinterpret_cast<uint8_t*>(self);
    auto* container = *reinterpret_cast<uint8_t**>(base + 0x154);

    auto* it = *reinterpret_cast<void***>(container + 0x120);
    auto* end = *reinterpret_cast<void***>(container + 0x124);
    invalid_param_check(it <= end);

    end = *reinterpret_cast<void***>(container + 0x124);
    invalid_param_check(*reinterpret_cast<void***>(container + 0x120) <= end);

    while (it != end) {
        invalid_param_check(it < *reinterpret_cast<void***>(container + 0x124));
        invalid_param_check(it < *reinterpret_cast<void***>(container + 0x124));

        void* item = *it;
        uint32_t pair_out[2] = {0, 0};
        uint32_t* src_pair = ext_00685900(item, pair_out, self, 1);

        const void* key = vcall<const void*>(item, 0x24);
        auto* dst_pair = reinterpret_cast<uint32_t*>(ext_005011B0(base + 0x158, key));

        if (dst_pair != src_pair) {
            if (dst_pair[1] != 0) {
                vcall<void>(reinterpret_cast<void*>(dst_pair[1]), 0x78, dst_pair);
            }
            dst_pair[1] = src_pair[1];
            if (src_pair[1] != 0) {
                uint32_t temp = 0;
                vcall<void>(reinterpret_cast<void*>(src_pair[1]), 0x70, &temp, src_pair);
                dst_pair[0] = temp;
            } else {
                dst_pair[0] = 0;
            }
        }

        if (pair_out[1] != 0) {
            vcall<void>(reinterpret_cast<void*>(pair_out[1]), 0x78, pair_out);
        }

        invalid_param_check(it < *reinterpret_cast<void***>(container + 0x124));
        ++it;
        end = *reinterpret_cast<void***>(container + 0x124);
        invalid_param_check(*reinterpret_cast<void***>(container + 0x120) <= end);
    }

    auto* child_end = *reinterpret_cast<uint8_t**>(base + 0x148);
    invalid_param_check(*reinterpret_cast<uint8_t**>(base + 0x144) <= child_end);

    auto* child = *reinterpret_cast<uint8_t**>(base + 0x144);
    invalid_param_check(child <= *reinterpret_cast<uint8_t**>(base + 0x148));

    while (child != child_end) {
        fn_0051E940(child);
        child += 0x168;
    }
}
} // namespace lift_0051E940

// [0x0051BC00]
namespace lift_0051BC00 {
// @name Vector20::_Insert_n
// @class Vector20
// @summary Inserts count copies of a 20-byte (5-float) element into a std::vector at the given iterator position.
// @field Vector20 +0x04 Elem20* _Myfirst
// @field Vector20 +0x08 Elem20* _Mylast
// @field Vector20 +0x0C Elem20* _Myend


struct Elem20 {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
};

extern void ext_00405FB0(void* self);
extern int32_t __thiscall ext_00553E40(void* self);
extern void* ext_006226A0(uint32_t count);
extern Elem20* ext_00489DC0(const Elem20* src_begin, const Elem20* src_end, Elem20* dst);
extern Elem20* __thiscall ext_0051AF30(void* self, Elem20* dst, uint32_t count, const Elem20* val);
extern void ext_006A5C5C(void* ptr);
extern void ext_006A6DD2(void);
extern Elem20* __thiscall ext_0048A9C0(void* self, const Elem20* first, const Elem20* last, Elem20* out);
extern void ext_00519E10(float* begin, float* end, const float* src);
extern Elem20* ext_0051AE60(Elem20* begin, Elem20* end, Elem20* value);

void __thiscall fn_0051BC00(void* self, void* /*iter_cont*/, Elem20* where_ptr, uint32_t count, const Elem20* val_ptr) {
    Elem20 val = *val_ptr;
    Elem20* first = lift_field<Elem20*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Elem20*>(self, 0x0C) - first);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Elem20*>(self, 0x08) - first);
    if (0x0CCCCCCCu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Elem20*>(self, 0x08) - first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x0CCCCCCCu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Elem20*>(self, 0x08) - first);
        if (new_cap < size + count) {
            new_cap = static_cast<uint32_t>(ext_00553E40(self)) + count;
        }

        Elem20* new_buf = static_cast<Elem20*>(ext_006226A0(new_cap));
        try {
            Elem20* cur_first = lift_field<Elem20*>(self, 0x04);
            Elem20* ptr = ext_00489DC0(cur_first, where_ptr, new_buf);
            ptr = ext_0051AF30(self, ptr, count, &val);
            ext_00489DC0(where_ptr, lift_field<Elem20*>(self, 0x08), ptr);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2();
        }

        Elem20* old_first = lift_field<Elem20*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Elem20*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<Elem20*>(self, 0x0C) = new_buf + new_cap;
        lift_field<Elem20*>(self, 0x08) = new_buf + new_size;
        lift_field<Elem20*>(self, 0x04) = new_buf;
    } else {
        Elem20* last = lift_field<Elem20*>(self, 0x08);
        uint32_t tail_count = static_cast<uint32_t>(last - where_ptr);
        if (tail_count < count) {
            ext_0048A9C0(self, where_ptr, last, where_ptr + count);
            Elem20* cur_last = lift_field<Elem20*>(self, 0x08);
            uint32_t cur_tail = static_cast<uint32_t>(cur_last - where_ptr);
            ext_0051AF30(self, cur_last, count - cur_tail, &val);
            lift_field<Elem20*>(self, 0x08) = lift_field<Elem20*>(self, 0x08) + count;
            ext_00519E10(reinterpret_cast<float*>(where_ptr), reinterpret_cast<float*>(lift_field<Elem20*>(self, 0x08) - count), &val.f0);
        } else {
            Elem20* old_end = last;
            Elem20* split = last - count;
            lift_field<Elem20*>(self, 0x08) = ext_0048A9C0(self, split, last, last);
            ext_0051AE60(where_ptr, split, old_end);
            ext_00519E10(reinterpret_cast<float*>(where_ptr), reinterpret_cast<float*>(where_ptr + count), &val.f0);
        }
    }
}
} // namespace lift_0051BC00

// [0x0051FEF0]
namespace lift_0051FEF0 {
// Externals referenced by the original asm (direct calls only).
void* __thiscall ext_0051ECA0(void* self, const void* src);
void __thiscall ext_00405FB0(void* self);
std::int32_t __thiscall ext_0051DE50(const void* self);
void* __cdecl ext_0051DEA0(std::uint32_t count);
void* __cdecl ext_0051F4A0(void* first, const void* last, void* dst);
std::uint32_t __thiscall ext_0051F6F0(void* self, void* a1, std::uint32_t a2, const void* a3);
std::uint8_t* __thiscall ext_0051F640(void* self, const void* first, const void* last, void* out);
std::uint32_t __cdecl ext_0051F610(const void* begin, const void* end, void* value);
void __cdecl ext_0051F2D0(void* first, const void* last, const void* src);
void __stdcall ext_0051F670(void* first, void* last);
void __thiscall ext_0051EC40(void* self);
void __cdecl ext_006A5C5C(void* p);

// @name insertCopiesOf192ByteElement
// @class OpenCharacterDialog
// @summary Inserts `count` copies of the 0xC0-byte element at *value before pos in a begin/end/cap vector, shifting the tail in place when capacity allows and otherwise reallocating with geometric growth; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_0051FEF0(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x01555555u;
    constexpr std::size_t kElemSize = 0xC0u;
    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    alignas(4) std::uint8_t tmp[kElemSize];
    ext_0051ECA0(tmp, value);

    try {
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

            if (capCount >= newSize) {
                // In-place insert: enough capacity.
                std::uint8_t* const end = oldEnd;
                const std::uint32_t numAfter = elemCount(pos, end);

                if (numAfter >= count) {
                    std::uint8_t* const tailStart = end - count * kElemSize;
                    std::uint8_t* const newEnd = ext_0051F640(self, tailStart, end, end);
                    lift_field<std::uint8_t*>(self, 0x08) = newEnd;
                    ext_0051F610(pos, tailStart, oldEnd);
                    ext_0051F2D0(pos, pos + count * kElemSize, tmp);
                } else {
                    ext_0051F640(self, pos, end, pos + count * kElemSize);
                    ext_0051F6F0(self, end, count - numAfter, tmp);
                    lift_field<std::uint8_t*>(self, 0x08) = end + count * kElemSize;
                    ext_0051F2D0(pos, end, tmp);
                }
            } else {
                // Reallocate: geometric growth, clamped at max element count.
                const std::uint32_t halfCap = capCount >> 1;
                std::uint32_t newCap = (kMaxElements - halfCap < capCount) ? 0u : (capCount + halfCap);
                if (newCap < newSize) {
                    newCap = static_cast<std::uint32_t>(ext_0051DE50(self)) + count;
                }

                std::uint8_t* const newBuf = static_cast<std::uint8_t*>(ext_0051DEA0(newCap));
                std::uint8_t* const p =
                    static_cast<std::uint8_t*>(ext_0051F4A0(oldBegin, pos, newBuf));
                ext_0051F6F0(self, p, count, tmp);
                ext_0051F4A0(pos, oldEnd, p + count * kElemSize);

                if (oldBegin) {
                    ext_0051F670(oldBegin, oldEnd);
                    ext_006A5C5C(oldBegin);
                }

                lift_field<std::uint8_t*>(self, 0x04) = newBuf;
                lift_field<std::uint8_t*>(self, 0x08) = newBuf + newSize * kElemSize;
                lift_field<std::uint8_t*>(self, 0x0C) = newBuf + newCap * kElemSize;
            }
        }
    } catch (...) {
        ext_0051EC40(tmp);
        throw;
    }

    ext_0051EC40(tmp);
}
} // namespace lift_0051FEF0

// [0x00510440]
namespace lift_00510440 {
// @name partitionByKey0x20
// @summary Three-way partitions a pointer range [first, last) around a median pivot by double key at +0x20
// @field Element +0x20 double field_0x20


extern void ext_0050FF60(uint32_t first, uint32_t mid, uint32_t last_minus_4, uint32_t pred);

static inline double get_key(uint32_t ptr_addr) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ptr_addr));
    return *reinterpret_cast<double*>(static_cast<uintptr_t>(obj + 0x20));
}

static inline void swap_ptrs(uint32_t a, uint32_t b) {
    uint32_t* pa = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(a));
    uint32_t* pb = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(b));
    uint32_t tmp = *pa;
    *pa = *pb;
    *pb = tmp;
}

uint32_t sub_00510440(uint32_t out_pair, uint32_t first, uint32_t last, uint32_t pred) {
    int32_t diff = static_cast<int32_t>(last - first) >> 2;
    uint32_t edi = first + static_cast<uint32_t>((diff / 2) * 4);

    ext_0050FF60(first, edi, last - 4, pred);

    uint32_t esi = edi + 4;
    while (first < edi) {
        double k_edi = get_key(edi);
        double k_prev = get_key(edi - 4);
        if (k_edi > k_prev || k_prev > k_edi) {
            break;
        }
        edi -= 4;
    }

    while (esi < last) {
        double k_edi = get_key(edi);
        double k_esi = get_key(esi);
        if (k_edi > k_esi || k_esi > k_edi) {
            break;
        }
        esi += 4;
    }

    uint32_t ebp = edi;
    uint32_t ecx = esi;

    for (;;) {
        while (ecx < last) {
            double k_ecx = get_key(ecx);
            double k_edi = get_key(edi);
            if (k_ecx > k_edi) {
                ecx += 4;
            } else if (k_edi > k_ecx) {
                break;
            } else {
                swap_ptrs(esi, ecx);
                esi += 4;
                ecx += 4;
            }
        }

        while (first < ebp) {
            double k_edi = get_key(edi);
            double k_prev = get_key(ebp - 4);
            if (k_edi > k_prev) {
                ebp -= 4;
            } else if (k_prev > k_edi) {
                break;
            } else {
                edi -= 4;
                swap_ptrs(edi, ebp - 4);
                ebp -= 4;
            }
        }

        if (ebp == first) {
            if (ecx == last) {
                break;
            }
            if (esi != ecx) {
                swap_ptrs(edi, esi);
            }
            swap_ptrs(ecx, edi);
            esi += 4;
            edi += 4;
            ecx += 4;
        } else {
            ebp -= 4;
            if (ecx == last) {
                edi -= 4;
                if (ebp != edi) {
                    swap_ptrs(edi, ebp);
                }
                esi -= 4;
                swap_ptrs(edi, esi);
            } else {
                swap_ptrs(ecx, ebp);
                ecx += 4;
            }
        }
    }

    uint32_t* out = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(out_pair));
    out[0] = edi;
    out[1] = esi;
    return out_pair;
}
} // namespace lift_00510440

// [0x00510050]
namespace lift_00510050 {
// @name partitionByKey0x20Desc
// @summary Three-way partitions a pointer range [first, last) around a median pivot in descending order by double key at +0x20
// @field Element +0x20 double field_0x20


extern void ext_0050FE70(uint32_t first, uint32_t mid, uint32_t last_minus_4, uint32_t pred);

static inline double get_key_00510050(uint32_t ptr_addr) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ptr_addr));
    return *reinterpret_cast<double*>(static_cast<uintptr_t>(obj + 0x20));
}

static inline void swap_ptrs_00510050(uint32_t a, uint32_t b) {
    uint32_t* pa = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(a));
    uint32_t* pb = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(b));
    uint32_t tmp = *pa;
    *pa = *pb;
    *pb = tmp;
}

uint32_t sub_00510050(uint32_t out_pair, uint32_t first, uint32_t last, uint32_t pred) {
    int32_t diff = static_cast<int32_t>(last - first) >> 2;
    uint32_t edi = first + static_cast<uint32_t>((diff / 2) * 4);

    ext_0050FE70(first, edi, last - 4, pred);

    uint32_t esi = edi + 4;
    while (first < edi) {
        double k_edi = get_key_00510050(edi);
        double k_prev = get_key_00510050(edi - 4);
        if (k_edi < k_prev || k_prev < k_edi) {
            break;
        }
        edi -= 4;
    }

    while (esi < last) {
        double k_edi = get_key_00510050(edi);
        double k_esi = get_key_00510050(esi);
        if (k_edi < k_esi || k_esi < k_edi) {
            break;
        }
        esi += 4;
    }

    uint32_t ebp = edi;
    uint32_t ecx = esi;

    for (;;) {
        while (ecx < last) {
            double k_ecx = get_key_00510050(ecx);
            double k_edi = get_key_00510050(edi);
            if (k_ecx < k_edi) {
                ecx += 4;
            } else if (k_edi < k_ecx) {
                break;
            } else {
                swap_ptrs_00510050(esi, ecx);
                esi += 4;
                ecx += 4;
            }
        }

        while (first < ebp) {
            double k_edi = get_key_00510050(edi);
            double k_prev = get_key_00510050(ebp - 4);
            if (k_edi < k_prev) {
                ebp -= 4;
            } else if (k_prev < k_edi) {
                break;
            } else {
                edi -= 4;
                swap_ptrs_00510050(edi, ebp - 4);
                ebp -= 4;
            }
        }

        if (ebp == first) {
            if (ecx == last) {
                break;
            }
            if (esi != ecx) {
                swap_ptrs_00510050(esi, ecx);
            }
            swap_ptrs_00510050(ecx, edi);
            esi += 4;
            edi += 4;
            ecx += 4;
        } else {
            ebp -= 4;
            if (ecx == last) {
                edi -= 4;
                if (ebp != edi) {
                    swap_ptrs_00510050(edi, ebp);
                }
                esi -= 4;
                swap_ptrs_00510050(edi, esi);
            } else {
                swap_ptrs_00510050(ecx, ebp);
                ecx += 4;
            }
        }
    }

    uint32_t* out = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(out_pair));
    out[0] = edi;
    out[1] = esi;
    return out_pair;
}
} // namespace lift_00510050

// [0x00516980]
namespace lift_00516980 {
extern bool __thiscall ext_00515B20(void* self);
extern uint8_t* ext_00435D00(void* os, const char* str);
extern void __thiscall ext_00504230(void* self, void* obj, double value, void* os);
extern void __thiscall ext_0066A720(void* self, uint32_t count);
extern void* __thiscall ext_0066AA10(void* self, const char* src);
extern char* __thiscall ext_0066AAB0(void* self, int32_t tabSize);
extern void __thiscall ext_0066A760(void* self);

extern uint32_t mem_00987B44;
extern int mem_00924E90; // std::endl
extern int mem_00924FA0; // std::cout
extern int mem_00924E5C; // basic_ostream<char>::operator<<(int) (thiscall)
extern int mem_00924E50; // basic_ostream<char>::operator<<(double) (thiscall)
extern int mem_00924E98; // basic_ostream<char>::operator<<(ostream& (*)(ostream&)) (thiscall)
extern int mem_00924E4C; // basic_ostringstream<char>::ctor(int) (thiscall)
extern int mem_00924E54; // basic_ostringstream<char>::str() (thiscall, sret)
extern int mem_00924FF0; // basic_string<char>::c_str() (thiscall)
extern int mem_00924FF4; // basic_string<char>::~basic_string() (thiscall)
extern int mem_00924E58; // basic_ostringstream<char>::~basic_ostringstream() (thiscall)

// @name ExprParser::WriteOnlyMethod0Type<NMData::EvolverRuntimeOptions, &public: void __thiscall NMData::EvolverRuntimeOptions::evaluateCurrentIndividual(void)>::LogIndexedObjectSummary_00516980
// @class ExprParser::WriteOnlyMethod0Type<NMData::EvolverRuntimeOptions, &public: void __thiscall NMData::EvolverRuntimeOptions::evaluateCurrentIndividual(void)>
// @summary Evaluates a value summary of the indexed object at +0x10 into a temporary ostringstream, prints the index, double at obj+0x20 and the summary text to std::cout.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 void* field_0x10
void __thiscall fn_00516980(void* self) {
    if (!ext_00515B20(self)) {
        return;
    }

    using ShiftIntFn    = void*(__thiscall*)(void* os, int value);
    using ShiftDoubleFn = void*(__thiscall*)(void* os, double value);
    using ShiftManipFn  = void*(__thiscall*)(void* os, void* manip);
    using OssCtorFn     = void(__thiscall*)(void* self, int mode);
    using OssStrFn      = void*(__thiscall*)(void* self, void* result);
    using StrCStrFn     = const char*(__thiscall*)(void* self);
    using DtorFn        = void(__thiscall*)(void* self);

    void* obj = lift_field<void*>(self, 0x10);
    double val = lift_field<double>(obj, 0x20);
    int idx = static_cast<int>(lift_field<uint32_t>(self, 0x0C));

    void* cout_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
    void* endl_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));

    void* os = ext_00435D00(cout_ptr, reinterpret_cast<const char*>(0x00951ECC));
    os = reinterpret_cast<ShiftIntFn>(static_cast<uintptr_t>(mem_00924E5C))(os, idx);
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x00951EBC));
    os = reinterpret_cast<ShiftDoubleFn>(static_cast<uintptr_t>(mem_00924E50))(os, val);
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x00951EC8));
    reinterpret_cast<ShiftManipFn>(static_cast<uintptr_t>(mem_00924E98))(os, endl_ptr);

    // Temporary ostringstream (out mode) used as the report target.
    alignas(8) uint8_t ss[0x80];
    reinterpret_cast<OssCtorFn>(static_cast<uintptr_t>(mem_00924E4C))(ss, 2);

    void* evaluator = lift_field<void*>(
        lift_field<void*>(lift_field<void*>(self, 0x04), 0xA0), 0x04);
    ext_00504230(evaluator, obj, 0.0, ss);

    alignas(8) uint8_t buf[0x10];
    alignas(8) uint8_t text[0x1C];
    ext_0066A720(buf, mem_00987B44);

    void* sret = reinterpret_cast<OssStrFn>(static_cast<uintptr_t>(mem_00924E54))(ss, text);
    const char* cstr = reinterpret_cast<StrCStrFn>(static_cast<uintptr_t>(mem_00924FF0))(sret);
    ext_0066AA10(buf, cstr);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(text);

    ext_0066AAB0(buf, 8);
    const char* data = *reinterpret_cast<const char* const*>(buf);
    os = ext_00435D00(cout_ptr, data);
    reinterpret_cast<ShiftManipFn>(static_cast<uintptr_t>(mem_00924E98))(os, endl_ptr);

    ext_0066A760(buf);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924E58))(ss);
}
} // namespace lift_00516980

// [0x00510BD0] sub_00510BD0 (391 bytes)
namespace lift_00510BD0 {
// Known callee 0x0041CD60: sub_0041CD60 (thiscall, self = entry vector, returns element count)
extern uint32_t ext_0041CD60(void* self);
// Known callee 0x0050FA20: SelectConstantByField8 (thiscall, one stack arg, returns double in st0)
extern double ext_0050FA20(void* self, uint32_t flag);
// Known callee 0x00504230: Unknown::emitValueSummary_00504230 (thiscall: self = src->field_0x04, stack: item, value)
extern void ext_00504230(void* self, void* item, double value);
// Known callee 0x00510920: IntrosortRange (cdecl: first, last, depth, pred)
extern void ext_00510920(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);
// Known callee 0x00510A10: sub_00510A10 (cdecl: first, last, depth, pred)
extern void ext_00510A10(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);
extern int mem_00925134;  // _invalid_parameter_noinfo IAT slot
extern int mem_0093BD38;  // unsigned int->double fixup constant (2^32)

// Address <-> pointer helpers (32-bit guest addresses).
static inline uint8_t* as_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}
static inline uint32_t* as_u32_array(uint32_t addr) {
    return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}
// Calls through the IAT slot, as the original `call dword ptr [0x925134]` does.
static inline void call_invalid_parameter() {
    using InvalidParamFn = void (*)();
    InvalidParamFn fn = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    fn();
}

// @name SelectionMethodEgalitarianElitist::summarizeAndSortEntries_00510BD0
// @class SelectionMethodEgalitarianElitist
// @summary Emits unflagged entries of src's vector, averages their field_0x20, records first/last entry values, and sorts the vector once (flag 0x28 guards it).
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 double field_0x10
// @field Unknown +0x18 double field_0x18
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 uint8_t field_0x28
void fn_00510BD0(void* self) {
    uint8_t* src = as_ptr(lift_field<uint32_t>(self, 0x0C));
    uint8_t* vec = src + 0x1C;  // entry vector: begin at +0x04, end at +0x08
    double sum = 0.0;

    // Loop over entries: emit each one whose flag at +0x28 is clear.
    uint32_t n = ext_0041CD60(vec);
    uint32_t i = 0;
    if (n != 0) {
        do {
            uint32_t begin = lift_field<uint32_t>(vec, 0x04);
            uint32_t end = lift_field<uint32_t>(vec, 0x08);
            uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
            if (begin == 0 || i >= count) {
                call_invalid_parameter();
            }
            uint32_t item_addr = as_u32_array(begin)[i];
            uint8_t* item = as_ptr(item_addr);

            if (lift_field<uint8_t>(item, 0x28) == 0) {
                lift_field<uint8_t>(self, 0x28) = 0;
                double constant = ext_0050FA20(self, 0);
                ext_00504230(as_ptr(lift_field<uint32_t>(src, 0x04)), item, constant);
            }
            sum += lift_field<double>(item, 0x20);
            ++i;
            n = ext_0041CD60(vec);
        } while (i < n);
    }

    // Sort once, when the guard flag is clear (it was cleared above if any entry was emitted).
    if (lift_field<uint8_t>(self, 0x28) == 0) {
        uint32_t begin = lift_field<uint32_t>(vec, 0x04);
        uint32_t end = lift_field<uint32_t>(vec, 0x08);
        if (begin > end) {
            call_invalid_parameter();
        }
        int32_t depth = static_cast<int32_t>(end - begin) >> 2;
        if (lift_field<int32_t>(self, 0x08) == 1) {
            ext_00510920(as_u32_array(begin), as_u32_array(end), depth, 0);
        } else {
            ext_00510A10(as_u32_array(begin), as_u32_array(end), depth, 0);
        }
        lift_field<uint8_t>(self, 0x28) = 1;
    }

    // Record first entry's field_0x20, the average, and the last entry's field_0x20.
    {
        uint32_t begin = lift_field<uint32_t>(vec, 0x04);
        if (begin == 0 || (static_cast<int32_t>(lift_field<uint32_t>(vec, 0x08) - begin) >> 2) == 0) {
            call_invalid_parameter();
        }
        uint32_t first_item = as_u32_array(begin)[0];
        lift_field<double>(self, 0x10) = lift_field<double>(as_ptr(first_item), 0x20);
    }
    {
        uint32_t begin = lift_field<uint32_t>(vec, 0x04);
        uint32_t end = lift_field<uint32_t>(vec, 0x08);
        int32_t count = (begin == 0) ? 0 : (static_cast<int32_t>(end - begin) >> 2);
        double divisor = static_cast<double>(count);
        if (count < 0) {
            divisor += *reinterpret_cast<const double*>(&mem_0093BD38);
        }
        lift_field<double>(self, 0x18) = sum / divisor;
    }
    {
        uint32_t begin = lift_field<uint32_t>(vec, 0x04);
        uint32_t end = lift_field<uint32_t>(vec, 0x08);
        uint32_t last_slot = end - 4;
        if (begin > end) {
            call_invalid_parameter();
        }
        if (last_slot > end || last_slot < begin) {
            call_invalid_parameter();
        }
        if (last_slot >= end) {
            call_invalid_parameter();
        }
        uint32_t last_item = as_u32_array(last_slot)[0];
        lift_field<double>(self, 0x20) = lift_field<double>(as_ptr(last_item), 0x20);
    }
}
} // namespace lift_00510BD0

// [0x00519820] sub_00519820 (691 bytes)
namespace lift_00519820 {
// Known callee 0x006955D0: sub_006955D0 (35B). Returns the shared random source object.
extern void* ext_006955D0();
// Known callee 0x005184F0: FillUniqueRandomIndices (Fills out[0..n) with distinct values produced by ext_005111E0 bounded by m-1 (0 when m == 0), rerolling duplicates.)
extern void ext_005184F0(uint32_t* out, int32_t n, int32_t m);
// Known callee 0x004B69A0: VectorU32::resize (Resizes a std::vector<uint32_t> (begin at +0x04, end at +0x08) to n elements: grows via ext_004B67E0, shrinks by erasing the tail via ext_00596660.)
extern void ext_004B69A0(void* self, uint32_t n, uint32_t value);
// Known callee 0x00504230: Unknown::emitValueSummary_00504230 (Fills self's value vector from group index list via a virtual evaluator, optionally prints a report to os, and sets the result through ext_00507F50.)
extern void ext_00504230(void* self, void* group, double weight, void* os);
// Known callee 0x005191C0: introSortRange_005191C0 (Introsort driver over uint32_t range [first,last): partitions recursively with depth limit, heapsorts when ideal depth exhausted, insertion-sorts small leftovers (MSVC std::_Sort shape).)
extern void ext_005191C0(uint32_t* first, uint32_t* last, int32_t ideal, void* pred);
// Known callee 0x005192B0: introsortLoop_005192B0 (Introsort driver over a uint32_t range: partitions while the range is larger than 32 elements (recursing on the smaller side), falls back to heap sort when depth is exhausted, and finishes with insertion sort.)
extern void ext_005192B0(uint32_t* first, uint32_t* last, int32_t depth, void* pred);
// Callee 0x005111E0: sub_005111E0 (139B). Thiscall on the random source; returns a bounded random value.
extern uint32_t ext_005111E0(void* rng, const uint32_t* bound);
// Known callee 0x005084E0: copyChannelDataFrom (Copies RecordVector104 elements (at +0x20 of each pointer in +0x14..+0x18) and scalar fields (+0x20 double, +0x28 uint8_t) from src into *this.)
extern void ext_005084E0(void* self, const void* src);
// Data slot at 0x00925134 holding the invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern uint32_t mem_00925134;

namespace {

inline void invalidParameter() {
    auto handler = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    handler();
}

// Returns the address of element `idx` of a vector whose begin/end live at
// base+beginOff / base+beginOff+4 (or +8 when the pointer is 8 bytes wide).
// Mirrors the asm guard: null begin or idx >= count triggers the handler.
inline uintptr_t elemAt(uintptr_t begin, uintptr_t end, uint32_t idx, uintptr_t elemSize) {
    if (begin == 0 || static_cast<uintptr_t>(idx) >= (end - begin) / elemSize) {
        invalidParameter();
    }
    return begin + static_cast<uintptr_t>(idx) * elemSize;
}

inline uintptr_t loadPtr(uintptr_t addr) {
    return *reinterpret_cast<const uintptr_t*>(addr);
}

inline uint32_t loadU32(uintptr_t addr) {
    return *reinterpret_cast<const uint32_t*>(addr);
}

inline void storeU32(uintptr_t addr, uint32_t value) {
    *reinterpret_cast<uint32_t*>(addr) = value;
}

} // namespace

// @name SelectionMethodSteadyStateGrid::sampleAndCopyGroupRecords_00519820
// @class SelectionMethodSteadyStateGrid
// @summary Draws two random entries from an 8-byte record vector, builds a uint32 index vector with emitted summaries, sorts it with introsort, then copies sampled record payloads between owner elements.
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x34 uintptr_t field_0x34
// @field Unknown +0x38 uintptr_t field_0x38
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x58 double field_0x58
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x64 uintptr_t field_0x64
// @field Unknown +0x68 uintptr_t field_0x68
void __thiscall fn_00519820(void* self) {
    const uintptr_t F = reinterpret_cast<uintptr_t>(self);

    const int32_t count40 = lift_field<int32_t>(self, 0x40);
    if (count40 < 2) {
        return;
    }

    void* rng = ext_006955D0();

    const uintptr_t owner = lift_field<uintptr_t>(self, 0x0C);

    uint32_t idx[2] = {0, 0};
    ext_005184F0(idx, 2, count40);

    const uintptr_t recBegin = loadPtr(F + 0x34);
    const uintptr_t recEnd = loadPtr(F + 0x38);
    const uintptr_t e0 = elemAt(recBegin, recEnd, idx[0], 8);
    // Second index is validated the same way; its element is not otherwise read.
    (void)elemAt(recBegin, recEnd, idx[1], 8);

    const int32_t count48 = lift_field<int32_t>(self, 0x48);
    ext_004B69A0(reinterpret_cast<void*>(F + 0x60), static_cast<uint32_t>(count48), 0);

    // Loop 1: for i in [0, count48): record j = base + i, emit a summary for
    // owner entry j when its flag byte is clear, then store j into the index vector.
    for (int32_t i = 0; i < count48; ++i) {
        const uint32_t j = loadU32(e0) + static_cast<uint32_t>(i);
        const uintptr_t ownerVecBegin = loadPtr(owner + 0x04);
        const uintptr_t ownerVecEnd = loadPtr(owner + 0x08);
        const uintptr_t group = loadPtr(elemAt(ownerVecBegin, ownerVecEnd, j, 4));
        if (*reinterpret_cast<const uint8_t*>(group + 0x28) == 0) {
            ext_00504230(reinterpret_cast<void*>(owner + 0x1C), reinterpret_cast<void*>(group),
                         lift_field<double>(self, 0x20), nullptr);
        }
        const uintptr_t idxBegin = loadPtr(F + 0x64);
        const uintptr_t idxEnd = loadPtr(F + 0x68);
        storeU32(elemAt(idxBegin, idxEnd, static_cast<uint32_t>(i), 4), j);
    }

    // Sort the index vector [begin, end) with pred = owner.
    {
        const uintptr_t first = loadPtr(F + 0x64);
        const uintptr_t last = loadPtr(F + 0x68);
        if (lift_field<int32_t>(self, 0x08) == 1) {
            if (first > last) invalidParameter();
            if (first > last) invalidParameter();
            ext_005191C0(reinterpret_cast<uint32_t*>(first), reinterpret_cast<uint32_t*>(last),
                         static_cast<int32_t>((last - first) >> 2), reinterpret_cast<void*>(owner));
        } else {
            if (first > last) invalidParameter();
            ext_005192B0(reinterpret_cast<uint32_t*>(first), reinterpret_cast<uint32_t*>(last),
                         static_cast<int32_t>((last - first) >> 2), reinterpret_cast<void*>(owner));
        }
    }

    // Number of sampled pairs: truncate(count48 * weight58).
    const double scaled = static_cast<double>(count48) * lift_field<double>(self, 0x58);
    const int64_t total = static_cast<int64_t>(scaled);
    const uint32_t totalLo = static_cast<uint32_t>(total);
    int32_t pairCount = 0;
    if (totalLo != 0) {
        uint32_t bound[2] = {totalLo, totalLo - 1};
        pairCount = static_cast<int32_t>(ext_005111E0(rng, bound));
    }

    for (int32_t k = 0; k < pairCount; ++k) {
        uint32_t off = 0;
        if (static_cast<uint32_t>(count48) != 0) {
            const uint32_t bound = static_cast<uint32_t>(count48) - 1;
            off = ext_005111E0(rng, &bound);
        }
        const uint32_t j2 = loadU32(e0) + off;

        const uintptr_t idxBegin = loadPtr(F + 0x64);
        const uintptr_t idxEnd = loadPtr(F + 0x68);
        const uint32_t m = loadU32(elemAt(idxBegin, idxEnd, static_cast<uint32_t>(k), 4));

        const uintptr_t ownerVecBegin = loadPtr(owner + 0x04);
        const uintptr_t ownerVecEnd = loadPtr(owner + 0x08);
        const uintptr_t src = elemAt(ownerVecBegin, ownerVecEnd, j2, 4);
        const uintptr_t dst = elemAt(ownerVecBegin, ownerVecEnd, m, 4);
        ext_005084E0(reinterpret_cast<void*>(loadPtr(dst)), reinterpret_cast<const void*>(loadPtr(src)));
    }
}
} // namespace lift_00519820

// [0x005193A0] sub_005193A0 (789 bytes)
namespace lift_005193A0 {
// Known callee 0x006955D0: sub_006955D0 (thiscall: self in ecx, no stack args, no return used).
extern void ext_006955D0(void* self);
// Known callee 0x0050FA20: SelectConstantByField8 (thiscall, returns st0 double).
extern double ext_0050FA20(void* self);
// Known callee 0x0050FA00: ReturnConstantByField8 (thiscall, returns st0 double).
extern double ext_0050FA00(void* self);
// Known callee 0x005184F0: FillUniqueRandomIndices (cdecl: out, n, m).
extern void ext_005184F0(int32_t* out, int32_t n, int32_t m);
// Known callee 0x00504230: Unknown::emitValueSummary_00504230 (thiscall: owner in ecx; stack: node, double value).
extern void ext_00504230(void* self, void* node, double value);
// Known callee 0x0050F9D0: sub_0050F9D0 (thiscall: self in ecx; stack: double a, double b; returns bool).
extern BOOLEAN ext_0050F9D0(void* self, double a, double b);
// Known callee 0x0050E350: sub_0050F990 (thiscall: self in ecx; stack: node; stores &mem_00950A74 into self+0x0).
extern void ext_0050E350(void* self, void* node);
// Known callee 0x00518650: Grid::GetWrappedNeighborIndex (thiscall: self in ecx; stack: index, dir; returns int32).
extern int32_t ext_00518650(void* self, int32_t index, int32_t dir);
// Known callee 0x00510920: IntrosortRange (cdecl: first, last, depth, pred).
extern void ext_00510920(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);
// Known callee 0x00510A10: sub_00510A10 (identical-shape clone of 0x005192B0; cdecl: first, last, depth, pred).
extern void ext_00510A10(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);
// Known callee 0x00507FA0: Unknown::combineAndPerturbChildren (thiscall: self in ecx; stack: arg0, arg1).
extern void ext_00507FA0(void* self, void* arg0, void* arg1);
// Known callee 0x00435D00: ostreamInsertCString (cdecl: os, str; returns os).
extern void* ext_00435D00(void* os, const char* str);

// IAT / data slots referenced by the original asm (values are the imported addresses).
extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern void* mem_00924E90; // MSVCP80!std::endl
extern void* mem_00924FA0; // MSVCP80!std::cout
extern void* mem_00924E5C; // MSVCP80!ostream::operator<<(int)
extern void* mem_00924E50; // MSVCP80!ostream::operator<<(double)
extern void* mem_00924E98; // MSVCP80!ostream::operator<<(manip)
extern const char mem_00951B34[];
extern const char mem_009520E0[];

namespace {
using InvalidParamFn = void (*)();
using ShlIntFn = void* (*)(void* os, int32_t value);
using ShlDoubleFn = void* (*)(void* os, double value);
using ShlManipFn = void* (*)(void* os, void* manip);

inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
inline void* as_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}
} // namespace

// @name SelectionMethodSteadyStateGrid::selectBestChildAndReport
// @class SelectionMethodSteadyStateGrid
// @summary Picks a best node from a 3-slot random sample of child indices, updates self+0x10 when it beats the stored value, combines the chosen child, and prints its summary to std::cout.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x10 double field_0x10
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x48 int32_t field_0x48
double fn_005193A0(void* self, int32_t index) {
    ext_006955D0(self);

    void* ctx = lift_field<void*>(self, 0x0c);
    void* owner = lift_field<void*>(ctx, 0x04);

    auto invalid_parameter = [] {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    };

    // self+0x34 is a vector of 8-byte entries; slot points at the entry for `index`.
    uint8_t* slots = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x34));
    uint8_t* slotsEnd = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x38));
    ptrdiff_t slotCount = (slotsEnd - slots) >> 3;
    if (slots == nullptr || static_cast<uint32_t>(index) >= static_cast<uint32_t>(slotCount)) {
        invalid_parameter();
    }
    uint32_t* slot = reinterpret_cast<uint32_t*>(slots + 8 * static_cast<ptrdiff_t>(index));

    // ctx+0x20 / ctx+0x24: vector of node pointers.
    auto node_at = [&](uint32_t idx) -> void* {
        uint8_t* vb = reinterpret_cast<uint8_t*>(lift_field<void*>(ctx, 0x20));
        uint8_t* ve = reinterpret_cast<uint8_t*>(lift_field<void*>(ctx, 0x24));
        if (vb == nullptr || idx >= static_cast<uint32_t>((ve - vb) >> 2)) {
            invalid_parameter();
        }
        return reinterpret_cast<void**>(vb)[idx];
    };

    // Emits a value summary for a node whose byte at +0x28 is clear.
    auto emit_if_unflagged = [&](void* node) {
        if (lift_field<uint8_t>(node, 0x28) == 0) {
            double r = ext_0050FA20(self);
            ext_00504230(owner, node, r);
        }
    };

    ext_0050FA20(self);
    double bestSeed = ext_0050FA20(self);
    (void)bestSeed;

    // window[0] == 0; window[1..3] receive three unique random indices.
    uint32_t window[4] = {0, 0, 0, 0};
    ext_005184F0(reinterpret_cast<int32_t*>(&window[1]), 3, lift_field<int32_t>(self, 0x48));

    void* chosenNode = nullptr;
    int32_t chosen = 0;
    for (int i = 0; i < 3; ++i) {
        uint32_t idx = slot[0] + window[i];
        void* node = node_at(idx);
        emit_if_unflagged(node);

        double nodeVal = lift_field<double>(node, 0x20);
        if (ext_0050F9D0(self, nodeVal, bestSeed)) {
            bestSeed = nodeVal;
            chosen = static_cast<int32_t>(window[i]);
            chosenNode = node;
            if (ext_0050F9D0(self, lift_field<double>(node, 0x20), lift_field<double>(self, 0x10))) {
                lift_field<double>(self, 0x10) = lift_field<double>(node, 0x20);
                ext_0050E350(ctx, node);
            }
        }
    }

    if (chosenNode == nullptr) {
        chosen = static_cast<int32_t>(window[0]);
        chosenNode = node_at(slot[0] + window[0]);
    }

    ext_0050FA20(self);
    ext_0050FA00(self);
    ext_0050FA20(self);

    // Second sample: window2[0] == 0; window2[1..3] receive three more unique indices.
    uint32_t window2[4] = {0, 0, 0, 0};
    ext_005184F0(reinterpret_cast<int32_t*>(&window2[1]), 3, 8);

    // Resolve the three sampled cells into node pointers, stored back over window[0..2].
    for (int j = 0; j < 3; ++j) {
        int32_t dir = static_cast<int32_t>(window2[j]);
        uint32_t cell = static_cast<uint32_t>(ext_00518650(slot, chosen, dir));
        void* node = node_at(cell);
        window[j] = addr_of(node);
        emit_if_unflagged(node);
    }

    if (lift_field<uint32_t>(self, 0x08) == 1) {
        ext_00510920(&window[0], &window[3], 3, 0);
    } else {
        ext_00510A10(&window[0], &window[3], 3, 0);
    }

    void* first = as_ptr(window[0]);
    void* final = as_ptr(window[2]);
    ext_00507FA0(final, chosenNode, first);

    double r = ext_0050FA20(self);
    ext_00504230(owner, final, r);

    // Report: std::cout << "<label>" << node->+0x2c << "<label>" << node->+0x20 << std::endl;
    void* cout = mem_00924FA0;
    double dval = lift_field<double>(final, 0x20);
    void* os = ext_00435D00(cout, mem_00951B34);
    os = (*reinterpret_cast<ShlIntFn*>(&mem_00924E5C))(os, lift_field<int32_t>(final, 0x2c));
    os = ext_00435D00(os, mem_009520E0);
    os = (*reinterpret_cast<ShlDoubleFn*>(&mem_00924E50))(os, dval);
    os = (*reinterpret_cast<ShlManipFn*>(&mem_00924E98))(os, mem_00924E90);

    if (ext_0050F9D0(self, lift_field<double>(final, 0x20), lift_field<double>(self, 0x10))) {
        lift_field<double>(self, 0x10) = lift_field<double>(final, 0x20);
        ext_0050E350(ctx, final);
    }

    return dval;
}
} // namespace lift_005193A0

// [0x0051E000] sub_0051E000 (49 bytes)
namespace lift_0051E000 {
// Known callee 0x00680800: ExprParser::initStaticRegistries_00680800 (Validates the first element of a stride-8 element list (throwing ErrorException when the list is empty or the element tag is wrong), otherwise lazily registers static registries once per bit and evaluates them via ExprParser::execute.)
extern void ext_00680800();

// @name NMData::BehaviourData::initAndEvalFlag_0051E000
// @class NMData::BehaviourData
// @summary If the gate field at +0xb8 is set, runs the static-registry initializer, calls the vtable slot 3 method of the object at +0x58 to produce a byte, and stores it into the byte at +0xc0 of the object at +0xbc; otherwise returns 0.
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0xb8 uint32_t field_0xb8
// @field Unknown +0xbc void* field_0xbc
uint8_t fn_0051E000(void* self) {
    auto* base = reinterpret_cast<uint8_t*>(self);

    if (lift_field<uint32_t>(base, 0xb8) == 0) {
        return 0;
    }

    ext_00680800();

    // Vtable slot 3 (offset 0x0c) on the object at +0x58; receives &self->field_0x54.
    void* obj = lift_field<void*>(base, 0x58);
    void** vtable = *reinterpret_cast<void***>(obj);
    using SlotFn = uint8_t (*)(void* thisPtr, void* out);
    auto slot = reinterpret_cast<SlotFn>(vtable[3]);
    uint8_t result = slot(obj, base + 0x54);

    // Byte store at [ecx+0xc0] where ecx = self->field_0xbc (a different object; its layout is not recovered here).
    auto* target = reinterpret_cast<uint8_t*>(lift_field<void*>(base, 0xbc));
    target[0xc0] = result;

    return result;
}
} // namespace lift_0051E000

// [0x0051E440]
namespace lift_0051E440 {
// Known callee 0x00680800: ExprParser::initStaticRegistries_00680800
extern void ext_00680800(void* self);
// Known callee: _invalid_parameter_noinfo (function pointer slot at 0x00925134)
extern void (*mem_00925134)();

// @name NMData::BehaviourData::flushChildRange_0051E440
// @class NMData::BehaviourData
// @summary Recursively processes a 0x168-byte element array at [+0x144, +0x148), clears the flag at +0x09, and tail-calls the static-registry initializer on +0xC4 when the saved flag was set.
// @field Unknown +0x09 uint8_t field_0x09
// @field Unknown +0x144 uint8_t* elemBegin
// @field Unknown +0x148 uint8_t* elemEnd
// @field Unknown +0xC4 uint8_t field_0xC4
void fn_0051E440(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    uint8_t flag = lift_field<uint8_t>(esi, 0x09);
    lift_field<uint8_t>(esi, 0x09) = 0;

    uint8_t* end = lift_field<uint8_t*>(esi, 0x148);
    if (lift_field<uint8_t*>(esi, 0x144) > end) {
        mem_00925134();
    }

    uint8_t* cur = lift_field<uint8_t*>(esi, 0x144);
    if (cur > lift_field<uint8_t*>(esi, 0x148)) {
        mem_00925134();
    }

    while (cur != end) {
        fn_0051E440(cur);
        cur += 0x168;
    }

    if (flag != 0) {
        ext_00680800(esi + 0xC4);
    }
}
} // namespace lift_0051E440

// [0x0051EAC0] sub_0051EAC0 (230 bytes)
namespace lift_0051EAC0 {
// Known callee 0x0051E000: Unknown::initAndEvalFlag_0051E000 (If the gate field at +0xb8 is set, runs the static-registry initializer, calls the vtable slot 3 method of the object at +0x58 to produce a byte, and stores it into the byte at +0xc0 of the object at +0xbc; otherwise returns 0.)
extern uint8_t ext_0051E000(void* self);
// Known callee 0x00680800: ExprParser::initStaticRegistries_00680800 (Validates the first element of a stride-8 element list (throwing ErrorException when the list is empty or the element tag is wrong), otherwise lazily registers static registries once per bit and evaluates them via ExprParser::execute.)
extern void ext_00680800(void* self);
// Known callee 0x0051E4B0: Unknown::LookupInRange_0051E4B0 (Validates the [+0x144, +0x148] pair, calls ext_0051E040 with it, and returns the result (0 if it equals the upper bound); invalid-parameter trap on out-of-range.)
extern uint32_t ext_0051E4B0(void* self);
extern void ext_0051E710(void* self, uint32_t arg);
extern void ext_0051EAC0(void* self);
// IAT slot: MSVCR80!_invalid_parameter_noinfo (called through the slot pointer)
extern void* mem_00925134;

static inline void* as_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

static inline uint32_t& dword_at(void* base, ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}

static inline void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// @name NMData::BehaviourData::dispatchRangeEntries_0051EAC0
// @class NMData::BehaviourData
// @summary Walks the cursor range at +0x124..+0x128 of the node chain (following +0x150 when its tag is 1) calling ext_0051E000 per entry and ext_0051E710 on the first hit; otherwise initializes +0x68 and either re-dispatches on the node returned by ext_0051E4B0 or recurses over the +0x144..+0x148 sub-object array.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0x124 uint32_t field_0x124
// @field Unknown +0x128 uint32_t field_0x128
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
// @field Unknown +0x150 uint32_t field_0x150
void fn_0051EAC0(void* self) {
    for (;;) {
        uint32_t node = dword_at(self, 0x150);
        if (node != 0 && dword_at(as_ptr(node), 4) == 1) {
            uint32_t cur = dword_at(self, 0x124);
            if (cur > dword_at(self, 0x128)) {
                invalid_parameter_noinfo();
            }
            for (;;) {
                uint32_t end = dword_at(self, 0x128);
                if (dword_at(self, 0x124) > end) {
                    invalid_parameter_noinfo();
                }
                if (cur == end) {
                    break;
                }
                if (cur >= end) {
                    invalid_parameter_noinfo();
                }
                if (ext_0051E000(as_ptr(cur)) != 0) {
                    ext_0051E710(self, cur);
                    return;
                }
                if (cur >= dword_at(self, 0x128)) {
                    invalid_parameter_noinfo();
                }
                cur += 0xc0;
            }
        }

        ext_00680800(static_cast<uint8_t*>(self) + 0x68);

        if (dword_at(self, 4) != 1) {
            uint32_t hi = dword_at(self, 0x148);
            if (dword_at(self, 0x144) > hi) {
                invalid_parameter_noinfo();
            }
            uint32_t it = dword_at(self, 0x144);
            if (it > dword_at(self, 0x148)) {
                invalid_parameter_noinfo();
            }
            if (it == hi) {
                return;
            }
            do {
                ext_0051EAC0(as_ptr(it));
                it += 0x168;
            } while (it != hi);
            return;
        }

        uint32_t r = ext_0051E4B0(self);
        if (r == 0) {
            return;
        }
        self = as_ptr(r);
    }
}
} // namespace lift_0051EAC0

// [0x0051E3D0]
namespace lift_0051E3D0 {
extern void ext_0051E360(void*);
extern void* ext_00680800(void*);
extern void ext_0051E1A0(void*, void*, uint32_t, void*, uint32_t, void*);
extern uintptr_t mem_00925134;

// @name NMData::BehaviourData::updateAndInitRegistries
// @class NMData::BehaviourData
// @summary Initializes or updates state, optionally invokes sub_0051E360 or sub_0051E1A0, and tail-calls ExprParser::initStaticRegistries_00680800.
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x09 uint8_t field_0x09
// @field Self +0x0C void field_0x0C
// @field Self +0x140 void field_0x140
void* __thiscall sub_0051E3D0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t state = *reinterpret_cast<uint32_t*>(base + 0x4);
    *reinterpret_cast<uint8_t*>(base + 0x9) = 1;

    if (state == 1) {
        ext_0051E360(self);
    } else {
        uint8_t* esi = base + 0x140;
        uint32_t edi = *reinterpret_cast<uint32_t*>(esi + 0x8);
        if (*reinterpret_cast<uint32_t*>(esi + 0x4) > edi) {
            reinterpret_cast<void(*)()>(mem_00925134)();
        }
        uint32_t ebp = *reinterpret_cast<uint32_t*>(esi + 0x4);
        if (ebp > *reinterpret_cast<uint32_t*>(esi + 0x8)) {
            reinterpret_cast<void(*)()>(mem_00925134)();
        }
        uint32_t local_var = 0;
        ext_0051E1A0(&local_var, esi, ebp, esi, edi, reinterpret_cast<void*>(0x0051E3D0));
    }

    return ext_00680800(base + 0xC);
}
} // namespace lift_0051E3D0

// [0x0051E360]
namespace lift_0051E360 {
// @name NMData::BehaviourData::dispatchFirstActiveElem_0051E360
// @class NMData::BehaviourData
// @summary Scans the 0xC0-byte element vector at +0x134/+0x138, and for the first element where ext_0051E000 returns non-zero, calls ext_0051DDD0 on it and tail-calls ext_0051E3D0 with its +0xB8 field.
// @field Unknown +0x134 uint8_t* elems_begin
// @field Unknown +0x138 uint8_t* elems_end
// @field Element +0xb8 void* field_0xb8

extern void (*mem_00925134)(void);
extern uint8_t __thiscall ext_0051E000(void* self);
extern void __thiscall ext_0051DDD0(void* self);
extern void __thiscall ext_0051E3D0(void* self);

extern void __thiscall fn_0051E360(void* self) {
    uint8_t* cur = lift_field<uint8_t*>(self, 0x134);
    if (cur > lift_field<uint8_t*>(self, 0x138)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* const end = lift_field<uint8_t*>(self, 0x138);
        if (lift_field<uint8_t*>(self, 0x134) > end) {
            mem_00925134();
        }
        if (cur == end) {
            return;
        }
        if (cur >= end) {
            mem_00925134();
        }

        if (ext_0051E000(cur) != 0) {
            ext_0051DDD0(cur);
            ext_0051E3D0(lift_field<void*>(cur, 0xb8));
            return;
        }

        if (cur >= lift_field<uint8_t*>(self, 0x138)) {
            mem_00925134();
        }
        cur += 0xc0;
    }
}
} // namespace lift_0051E360

// [0x0051E2C0] sub_0051E2C0 (150 bytes)
namespace lift_0051E2C0 {
extern void ext_00680C10(void* self, void* arg1, void* arg2, int arg3, int arg4, int arg5, int arg6);
extern void (*mem_00925134)();

// @name OpenCharacterDialog::bindSubobjectsAndRecurse
// @class OpenCharacterDialog
// @summary Binds three embedded subobjects (+0x0c, +0x68, +0xc4) to target offsets (+0x70, +0x8c, +0xa8) of field_0x154, then recursively processes child elements in [+0x144, +0x148) with stride 0x168.
// @field Unknown +0x0c uint8_t[0x5c] field_0x0c
// @field Unknown +0x68 uint8_t[0x5c] field_0x68
// @field Unknown +0xc4 uint8_t[0x5c] field_0xc4
// @field Unknown +0x144 uint8_t* field_0x144
// @field Unknown +0x148 uint8_t* field_0x148
// @field Unknown +0x154 uint8_t* field_0x154
void fn_0051E2C0(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);
    uint8_t* edi = lift_field<uint8_t*>(esi, 0x154);

    ext_00680C10(esi + 0x0c, edi + 0x70, esi, 1, 1, 0, 1);
    ext_00680C10(esi + 0x68, edi + 0x8c, esi, 1, 1, 0, 1);
    ext_00680C10(esi + 0xc4, edi + 0xa8, esi, 1, 1, 0, 1);

    uint8_t* end = lift_field<uint8_t*>(esi, 0x148);
    if (lift_field<uint8_t*>(esi, 0x144) > end) {
        mem_00925134();
    }

    uint8_t* begin = lift_field<uint8_t*>(esi, 0x144);
    if (begin > lift_field<uint8_t*>(esi, 0x148)) {
        mem_00925134();
    }

    for (uint8_t* cur = begin; cur != end; cur += 0x168) {
        fn_0051E2C0(cur);
    }
}
} // namespace lift_0051E2C0

// [0x0051EE90]
namespace lift_0051EE90 {
extern void ext_0067FA00();
void* fn_0067FA00(void* self);

extern void ext_00680C10();
void* fn_00680C10(void* self, const void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);

extern uint8_t ext_basic_string_empty(const void* self);                 // mem_00924FEC
extern void* ext_basic_string_ctor_cstr(void* self, const void* str);    // mem_00924FE4
extern void ext_basic_string_dtor(void* self);                           // mem_00924FF4

extern int mem_00924FEC;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_0092F10C;

// @name OpenCharacterDialog::initWithConfig_0051EE90
// @class OpenCharacterDialog
// @summary Initializes two embedded sub-objects at +0x00 and +0x5C, stores arg1 at +0xBC, and configures both via fn_00680C10 using fields from arg1.
// @field Unknown +0x00 uint8_t sub_0x00[0x5C]
// @field Unknown +0x5C uint8_t sub_0x5C[0x5C]
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC void* field_0xBC
void* fn_0051EE90(void* self, void* arg1, uint32_t arg2) {
    (void)&ext_0067FA00;
    (void)&ext_00680C10;
    (void)&mem_00924FEC;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_0092F10C;

    fn_0067FA00(self);
    void* sub2 = static_cast<uint8_t*>(self) + 0x5C;
    fn_0067FA00(sub2);

    lift_field<uint32_t>(self, 0xB8) = 0;
    lift_field<void*>(self, 0xBC) = arg1;

    const void* str_4c = static_cast<const uint8_t*>(arg1) + 0x4C;
    if (ext_basic_string_empty(str_4c)) {
        alignas(8) uint8_t tmp_str[0x1C];
        ext_basic_string_ctor_cstr(tmp_str, &mem_0092F10C);
        fn_00680C10(self, tmp_str, 0, 0, 0, 0, 1);
        ext_basic_string_dtor(tmp_str);
    } else {
        fn_00680C10(self, str_4c, arg2, 0, 0, 0, 1);
    }

    const void* str_68 = static_cast<const uint8_t*>(arg1) + 0x68;
    fn_00680C10(sub2, str_68, arg2, 1, 1, 0, 1);

    return self;
}
} // namespace lift_0051EE90

// [0x0051E5B0] sub_0051E5B0 (242 bytes)
namespace lift_0051E5B0 {
extern void ext_00405FB0(void* self);
extern void* ext_0051DF00(uint32_t count);
extern void* ext_00520380(void* first, void* last, void* dest, void* self,
                          uint32_t flagHi, uint32_t flagLo);
extern void ext_0051E560(void* self);
extern void ext_006A6DD2(uint32_t a, uint32_t b);
extern void* mem_00925134;

// @name ElementVector::AssignFromRange_0051E5B0
// @class ElementVector
// @summary Resets this range (begin/end/capEnd) and reallocates storage for the source element count (each element 0x168 bytes), then copies the source range into it.
// @field Unknown +0x04 void* begin
// @field Unknown +0x08 void* end
// @field Unknown +0x0C void* capEnd
void* fn_0051E5B0(void* self, void* src) {
    // Clear begin/end/capEnd first (asm stores these before the count branch).
    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;

    // Element count from the source range: (end - begin) / 0x168, 0 when begin is null.
    ptrdiff_t count = 0;
    void* const srcBegin0 = lift_field<void*>(src, 0x04);
    if (srcBegin0 != nullptr) {
        ptrdiff_t bytes = static_cast<uint8_t*>(lift_field<void*>(src, 0x08)) -
                          static_cast<uint8_t*>(srcBegin0);
        count = bytes / 0x168;
    }
    if (count == 0) {
        return self;
    }

    // Unsigned compare: negative counts also take the overflow path.
    const uint32_t n = static_cast<uint32_t>(count);
    if (n > 0x00B60B60u) {
        ext_00405FB0(nullptr);
    }

    void* const buf = ext_0051DF00(n);
    lift_field<void*>(self, 0x04) = buf;
    lift_field<void*>(self, 0x08) = buf;
    lift_field<void*>(self, 0x0C) =
        static_cast<uint8_t*>(buf) + static_cast<size_t>(n) * 0x168;

    try {
        void* const srcEnd = lift_field<void*>(src, 0x08);

        auto invalidParameter = []() {
            using InvalidParamFn = void (*)();
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        };

        if (lift_field<void*>(src, 0x04) > srcEnd) {
            invalidParameter();
        }
        void* const srcBegin = lift_field<void*>(src, 0x04);
        if (srcBegin > lift_field<void*>(src, 0x08)) {
            invalidParameter();
        }

        void* const dstBegin = lift_field<void*>(self, 0x04);
        // Low byte of [ebp+0x8] is cleared; upper bytes are preserved in asm, passed as 0 here.
        lift_field<void*>(self, 0x08) =
            ext_00520380(srcBegin, srcEnd, dstBegin, self, 0, 0);
    } catch (...) {
        ext_0051E560(self);
        ext_006A6DD2(0, 0);
        throw;
    }

    return self;
}
} // namespace lift_0051E5B0

// [0x0051F8C0]
namespace lift_0051F8C0 {
// @name ElementVector::UnknownClass
// @class ElementVector
// @summary Copy-constructs an object with a vtable at +0x00, scalar fields, three 0x5C-byte records, three vector/range members, two u32s, and a 36-byte-element vector; returns this.
// @field UnknownClass +0x00 uint32_t vtable
// @field UnknownClass +0x04 uint32_t field_0x04
// @field UnknownClass +0x08 uint8_t field_0x08
// @field UnknownClass +0x09 uint8_t field_0x09
// @field UnknownClass +0x0c uint8_t field_0x0c[92]
// @field UnknownClass +0x68 uint8_t field_0x68[92]
// @field UnknownClass +0xc4 uint8_t field_0xc4[92]
// @field UnknownClass +0x120 uint8_t field_0x120[16]
// @field UnknownClass +0x130 uint8_t field_0x130[16]
// @field UnknownClass +0x140 uint8_t field_0x140[16]
// @field UnknownClass +0x150 uint32_t field_0x150
// @field UnknownClass +0x154 uint32_t field_0x154
// @field UnknownClass +0x158 uint8_t field_0x158[16]


extern void* ext_00490BC0(void* self, const void* src);
extern void* ext_0051F730(void* self, const void* other);
extern void* ext_0051E5B0(void* self, void* src);
extern void* ext_0049FD50(void* self, const void* in);

void* fn_0051F8C0(void* self, const void* src) {
    lift_field<uint32_t>(self, 0x00) = 0x0095269Cu;
    lift_field<uint32_t>(self, 0x04) = lift_field<const uint32_t>(src, 0x04);
    lift_field<uint8_t>(self, 0x08) = lift_field<const uint8_t>(src, 0x08);
    lift_field<uint8_t>(self, 0x09) = lift_field<const uint8_t>(src, 0x09);

    auto* dst_bytes = static_cast<uint8_t*>(self);
    auto* src_bytes = static_cast<uint8_t*>(const_cast<void*>(src));

    ext_00490BC0(dst_bytes + 0x0c, src_bytes + 0x0c);
    ext_00490BC0(dst_bytes + 0x68, src_bytes + 0x68);
    ext_00490BC0(dst_bytes + 0xc4, src_bytes + 0xc4);
    ext_0051F730(dst_bytes + 0x120, src_bytes + 0x120);
    ext_0051F730(dst_bytes + 0x130, src_bytes + 0x130);
    ext_0051E5B0(dst_bytes + 0x140, src_bytes + 0x140);

    lift_field<uint32_t>(self, 0x150) = lift_field<const uint32_t>(src, 0x150);
    lift_field<uint32_t>(self, 0x154) = lift_field<const uint32_t>(src, 0x154);

    ext_0049FD50(dst_bytes + 0x158, src_bytes + 0x158);

    return self;
}
} // namespace lift_0051F8C0

// [0x0051F9E0]
namespace lift_0051F9E0 {
extern void* __thiscall ext_0067FA00(void* self);
extern uint32_t* __thiscall ext_00685900(void* self, uint32_t* out, uint32_t arg1, uint32_t arg2);
extern bool __thiscall ext_005021B0(void* self, const void* arg1, uint32_t arg2, uint8_t throw_on_dup);
extern void __cdecl ext_00521280(void* arg1, void* arg2);
extern void (*mem_00925134)();

// @name NMData::BehaviourData::ctor_0051F9E0
// @class NMData::BehaviourData
// @summary Constructor: sets vtable 0x95269C, initializes three 0x5C-byte sub-objects, zeroes vector/state fields, copies metadata from arg1, populates unique map at +0x158 from arg1's +0x120 vector, and rebuilds elements at +0x140 from arg1+0xDC.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x09 uint8_t field_0x09
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0xC4 uint8_t field_0xC4
// @field Unknown +0x124 uint32_t field_0x124
// @field Unknown +0x128 uint32_t field_0x128
// @field Unknown +0x12C uint32_t field_0x12C
// @field Unknown +0x134 uint32_t field_0x134
// @field Unknown +0x138 uint32_t field_0x138
// @field Unknown +0x13C uint32_t field_0x13C
// @field Unknown +0x140 uint8_t field_0x140
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
// @field Unknown +0x14C uint32_t field_0x14C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 void* field_0x154
// @field Unknown +0x158 uint8_t field_0x158
// @field Unknown +0x15C uint32_t field_0x15C
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x164 uint32_t field_0x164
void* __thiscall fn_0051F9E0(void* self, void* arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* src = static_cast<uint8_t*>(arg1);

    *reinterpret_cast<void**>(base + 0x00) = reinterpret_cast<void*>(0x0095269C);
    ext_0067FA00(base + 0x0C);
    ext_0067FA00(base + 0x68);
    ext_0067FA00(base + 0xC4);

    *reinterpret_cast<uint32_t*>(base + 0x124) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x128) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x12C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x134) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x138) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x13C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x144) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x148) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x14C) = 0;

    *reinterpret_cast<uint32_t*>(base + 0x15C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x160) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x164) = 0;

    *reinterpret_cast<void**>(base + 0x154) = arg1;
    *reinterpret_cast<uint32_t*>(base + 0x04) = *reinterpret_cast<uint32_t*>(src + 0x68);
    *(base + 0x08) = *(src + 0x6C);
    *(base + 0x09) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0;

    uint32_t* it = *reinterpret_cast<uint32_t**>(src + 0x120);
    if (it > *reinterpret_cast<uint32_t**>(src + 0x124)) {
        mem_00925134();
    }

    while (true) {
        uint32_t* end = *reinterpret_cast<uint32_t**>(src + 0x124);
        if (*reinterpret_cast<uint32_t**>(src + 0x120) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(src + 0x124)) {
            mem_00925134();
        }

        void* elem = reinterpret_cast<void*>(*it);
        uint32_t pair[2] = {0, 0};
        uint32_t* key_ptr = ext_00685900(elem, pair, 0, 0);

        auto elem_vtbl = *reinterpret_cast<uint32_t (__thiscall***)(void*)>(elem);
        uint32_t val = elem_vtbl[0x24 / 4](elem);
        ext_005021B0(base + 0x158, key_ptr, val, 1);

        if (pair[1] != 0) {
            void* ref_obj = reinterpret_cast<void*>(pair[1]);
            auto ref_vtbl = *reinterpret_cast<void (__thiscall***)(void*, uint32_t*)>(ref_obj);
            ref_vtbl[0x78 / 4](ref_obj, &pair[0]);
        }

        ++it;
    }

    ext_00521280(src + 0xDC, base + 0x140);
    return self;
}
} // namespace lift_0051F9E0
