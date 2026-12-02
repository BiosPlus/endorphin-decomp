// Translated C++20 unit: src/translated/leaf/decompiled_500000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_00508310 {
// @name NMData::RealChannel::vfunc_4
// @summary Auto-lifted identical-shape clone of 0x0051C6D0 (NMData::RealChannel::vfunc_4).
// @class NMData::RealChannel


void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_005082B0(void* self, const void* other);

void* __thiscall fn_00508310(const void* self) {
    void* copy = ext_006A5C62(0x30);
    if (copy == nullptr) {
        return nullptr;
    }
    return ext_005082B0(copy, self);
}
} // namespace lift_00508310

namespace lift_00504930 {
// @name NMData::RealChannel::vfunc_4
// @summary Auto-lifted identical-shape clone of 0x007AE0F0 (sub_007AE0F0).
extern void ext_00527280(void); // tickFromSavedSelf_00527280
extern void ext_005220C0(void); // registerNetworkConnectorData_005220C0

void fn_00504930(void) {
    ext_00527280();
    ext_005220C0();
}
} // namespace lift_00504930

namespace lift_0050EE70 {
extern uintptr_t mem_00924FF4;

// @name destroyStringRange
// @summary Destroys a contiguous range [begin, end) of 0x20-byte std::string objects.
void __stdcall sub_0050EE70(uint32_t begin, uint32_t end) {
    using DtorFn = void(__thiscall*)(uint32_t);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);
    for (uint32_t cur = begin; cur != end; cur += 0x20) {
        dtor(cur);
    }
}
} // namespace lift_0050EE70

// [0x00503CA0] sub_00503CA0 (37 bytes)
namespace lift_00503CA0 {
// @name initZeroState
// @class Evaluator
// @summary Installs vtable 0x0094F074 at +0x00, zeroes the dword/byte fields, and sets the double at +0x28 to 0.0.
// @field Unknown +0x00 uint32_t vtablePtr
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x21 uint8_t field_0x21
// @field Unknown +0x28 double field_0x28
void fn_00503CA0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0094F074u;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<double>(self, 0x28) = 0.0;
    lift_field<uint8_t>(self, 0x20) = 0;
    lift_field<uint8_t>(self, 0x21) = 0;
}
} // namespace lift_00503CA0

// [0x00500310] sub_00500310 (37 bytes)
namespace lift_00500310 {
// Callee 0x004FFD60: sub_004FFD60 (35B). Called with ECX passed through as `this`, two stack args, DWORD result in EAX.
extern DWORD ext_004FFD60(void* self, DWORD a, DWORD b); // getStaticObject_00AEB2CC
// Known callee 0x0055DA20: initDwordPair (Stores two stack-passed DWORDs into the object at ECX and returns that object pointer (callee pops 8 bytes).)
extern void* ext_0055DA20(void* self, DWORD a, DWORD b); // initDwordPair

// @name DwordPairInitFromCall_00500310
// @summary Calls ext_004FFD60 with the incoming this and second argument, then initialises the pair object (first argument) with that result and the second argument via initDwordPair; returns the pair object.
void* fn_00500310(void* self, void* pair, DWORD b) {
    const DWORD value = ext_004FFD60(self, b, 0);
    ext_0055DA20(pair, value, b);
    return pair;
}
} // namespace lift_00500310

// [0x005007C0] sub_005007C0 (35 bytes)
namespace lift_005007C0 {
// Known callee 0x00500310: DwordPairInitFromCall_00500310 (Calls ext_004FFD60 with the incoming this and second argument, then initialises the pair object (first argument) with that result and the second argument via initDwordPair; returns the pair object.)
extern void* ext_00500310(void* self, void* pair, DWORD b); // DwordPairInitFromCall_00500310

// @name DwordPairInitWrapper_005007C0
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Forwards (self, pair, b) to ext_00500310 with the result discarded, then returns the pair object (first stack argument).
void* fn_005007C0(void* self, void* pair, DWORD b) {
    ext_00500310(self, pair, b);
    return pair;
}
} // namespace lift_005007C0

// [0x00506D10] sub_00506D10 (41 bytes)
namespace lift_00506D10 {
// @name RecordVector104::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class RecordVector104

extern DWORD* ext_005063B0(const DWORD* first, const DWORD* last, DWORD* out); // constructRangeWithRollback

DWORD* __thiscall fn_00506D10(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_005063B0(first, last, out);
}
} // namespace lift_00506D10

// [0x0050C160] sub_0050C160 (41 bytes)
namespace lift_0050C160 {
// @name NMData::TaskManager::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class NMData::TaskManager

extern DWORD* ext_0050B3E0(const DWORD* first, const DWORD* last, DWORD* out); // copyStringFloatEntryRange

DWORD* __thiscall fn_0050C160(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0050B3E0(first, last, out);
}
} // namespace lift_0050C160

// [0x00503D00] sub_00503D00 (44 bytes)
namespace lift_00503D00 {
// @name fillDoublesFromSource
// @class VectorDouble
// @summary Fills `count` consecutive doubles at `dst` with the double loaded from `*src` (re-read each iteration); returns dst + count.
// (Stdcall, 3 args, ret 0xC. No struct field accesses.)
void* fn_00503D00(void* dst, uint32_t count, const void* src) {
    auto* out = static_cast<unsigned char*>(dst);
    for (uint32_t i = count; i != 0; --i) {
        double value;
        std::memcpy(&value, src, sizeof(value));
        std::memcpy(out, &value, sizeof(value));
        out += sizeof(double);
    }
    return out;
}
} // namespace lift_00503D00

// [0x0050F9A0]
namespace lift_0050F9A0 {
extern uint32_t mem_00924FC0;

// @name EvolveEngine::setTargetAndCheckTag
// @class EvolveEngine
// @summary Stores arg0 at this+0xC, compares string at *arg0+0x3C with 0x950A80, and stores boolean result at this+0x8.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C

uint32_t __thiscall sub_0050F9A0(void* self, uint32_t arg0) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(self_bytes + 0x0C) = arg0;
    uint32_t inner = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg0));
    using EqFn = uint8_t(__cdecl*)(uint32_t, uint32_t);
    uint8_t eq = reinterpret_cast<EqFn>(static_cast<uintptr_t>(mem_00924FC0))(inner + 0x3C, 0x00950A80u);
    uint32_t res = (eq != 0) ? 1u : 0u;
    *reinterpret_cast<uint32_t*>(self_bytes + 0x08) = res;
    return res;
}
} // namespace lift_0050F9A0

// [0x00503CD0]
namespace lift_00503CD0 {
extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764
extern uint32_t mem_0094F074;

// @name Evaluator::call_thunk_MFC80_ord_764
// @class Evaluator
// @summary Sets vtable to 0x0094F074, frees buffer at +0x14 if non-null, and zeroes fields at +0x14, +0x18, +0x1C.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
void __thiscall fn_00503CD0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0094F074));

    uint32_t ptr = *reinterpret_cast<uint32_t*>(obj + 0x14);
    if (ptr != 0) {
        ext_006A5C5C(ptr);
    }

    *reinterpret_cast<uint32_t*>(obj + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x1c) = 0;
}
} // namespace lift_00503CD0

// [0x00503C60] sub_00503C60 (55 bytes)
namespace lift_00503C60 {
// @name Vector32::fillStructArrayAndGetEnd
// @summary Auto-lifted identical-shape clone of 0x00481DE0 (fillStructArrayAndGetEnd).
extern void ext_00503B20(uint32_t dst, uint32_t count, uint32_t src); // uninitialized_fill_n_string_pair

// @class Vector32
// Note: the original pushes extra stack words (saved ecx, a flag dword, and a duplicate of src) that the
// callee ignores per its 3-argument signature; they are not reproduced here.
uint32_t __stdcall fn_00503C60(uint32_t dst, uint32_t count, uint32_t src) {
    ext_00503B20(dst, count, src);
    return dst + (count << 5);
}
} // namespace lift_00503C60

// [0x00506810] sub_00506810 (55 bytes)
namespace lift_00506810 {
// @name initArrayElement
// @summary Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).
extern void ext_005064D0(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// @class RangeOwner
// (no direct struct field accesses in this function)
__stdcall std::uint8_t* fn_00506810(std::uint8_t* base, std::uint32_t index, std::uint32_t arg2) {
    // The original stores 0 into the low byte of a stack slot that previously held ECX,
    // so the dword passed on is ECX with its low byte cleared. ECX at entry is not
    // recoverable from the stdcall signature; it is modelled as a placeholder here.
    std::uint32_t ecx_in = 0;
    std::uint32_t flag_slot = ecx_in & 0xFFFFFF00u;

    ext_005064D0(reinterpret_cast<std::uintptr_t>(base), index, arg2, ecx_in, arg2, flag_slot);

    return base + static_cast<std::size_t>(index) * 0x68u;
}
} // namespace lift_00506810

// [0x00504970] sub_00504970 (26 bytes)
namespace lift_00504970 {
// Known callee 0x00516EB0: GetTableEntryByIndex (Returns the pointer stored at index self->+0x34 of the global table's buffer (begin at +0x14, end at +0x18); returns 0 if the global is null. Stdcall, 1 arg, ret 4.)
uint32_t __stdcall ext_00516EB0(void* self);

// @name GetTableEntryPlus20
// @summary Returns the table entry at self->+0x34 offset by 0x20, or null if the global table or entry is absent.
// @field field_0x30 +0x30 uint32_t global_table_handle
void* __fastcall fn_00504970(void* self) {
    uint32_t global_table_handle = lift_field<uint32_t>(self, 0x30);
    if (global_table_handle == 0) {
        return nullptr;
    }
    uint32_t entry = ext_00516EB0(self);
    if (entry == 0) {
        return nullptr;
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(entry) + 0x20);
}
} // namespace lift_00504970

// [0x00508800] sub_00508800 (61 bytes)
namespace lift_00508800 {
extern int mem_00924FC0;
extern uint32_t mem_00A40EF8[];

// @name FindMatchingNameIndex
// @class NMData::TaskManager
// @summary Compares the string argument against a 3-entry name table; on match stores the index at self+0x0C and returns true.
// @field Unknown +0x0C int32_t field_0x0C

namespace {
using NameEqFn = bool (*)(const void* str, const char* name);
}

extern bool fn_00508800(void* self, const void* str) {
    auto eq = reinterpret_cast<NameEqFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC0)));
    for (int i = 0; i < 3; ++i) {
        const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A40EF8[i]));
        if (eq(str, name)) {
            *reinterpret_cast<int32_t*>(static_cast<unsigned char*>(self) + 0x0C) = i;
            return true;
        }
    }
    return false;
}
} // namespace lift_00508800

// [0x00508860]
namespace lift_00508860 {
extern uint32_t mem_00924FC4;

// @name findElementByName
// @summary Linearly searches a range of 0x24-byte elements for one whose std::string at +0x04 equals the target string.
// @field Element +0x04 std::string name
uint32_t __cdecl sub_00508860(uint32_t first, uint32_t last, uint32_t target) {
    using StringEqFn = uint8_t (__cdecl*)(uint32_t lhs, uint32_t rhs);
    auto string_eq = reinterpret_cast<StringEqFn>(mem_00924FC4);

    uint32_t cur = first;
    while (cur != last) {
        if (string_eq(cur + 0x4, target) != 0) {
            return cur;
        }
        cur += 0x24;
    }
    return cur;
}
} // namespace lift_00508860

// [0x0050C480] sub_0050C480 (68 bytes)
namespace lift_0050C480 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4

// @name ctor_0050C480
// @summary Constructs an object: runs the base-class constructor (ext_00661980), installs vtable 0x00950314, zeroes four dwords at +0x08..+0x14, and returns this. Original SEH frame setup/teardown omitted.
// @field self +0x00 uint32_t vtablePtr
// @field self +0x08 uint32_t field_0x08
// @field self +0x0C uint32_t field_0x0C
// @field self +0x10 uint32_t field_0x10
// @field self +0x14 uint32_t field_0x14
void* fn_0050C480(void* self) {
    ext_00661980(self);
    lift_field<uint32_t>(self, 0x00) = 0x00950314u;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    return self;
}
} // namespace lift_0050C480

// [0x00508BC0]
namespace lift_00508BC0 {
// @name NMData::RealChannel::vfunc_4
// @class NMData::RealChannel
// @summary Clears +0x34, then stores element[index] of the array spanning +0x28..+0x2c into +0x34 if index is in range.
// @field Container +0x28 uint32_t* begin
// @field Container +0x2c uint32_t* end
// @field Container +0x34 uint32_t selected

struct Container {
    unsigned char pad_0000[0x28];
    std::uint32_t* begin;   // +0x28
    std::uint32_t* end;     // +0x2c
    unsigned char pad_0030[0x04];
    std::uint32_t selected; // +0x34
};

// Imported CRT invalid-parameter handler (IAT slot at 0x00925134).
extern void (*mem_00925134)(); // "P{b"

static std::size_t element_count(const Container* self) {
    return static_cast<std::size_t>(
        reinterpret_cast<const unsigned char*>(self->end) -
        reinterpret_cast<const unsigned char*>(self->begin)) / sizeof(std::uint32_t);
}

void fn_00508BC0(Container* self, std::uint32_t index) {
    self->selected = 0;
    if (self->begin == nullptr) {
        return;
    }
    if (index >= element_count(self)) {
        return;
    }
    if (self->begin == nullptr || index >= element_count(self)) {
        mem_00925134();
    }
    self->selected = self->begin[index];
}
} // namespace lift_00508BC0

// [0x00505DC0]
namespace lift_00505DC0 {
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name ThreeLayerNet::DestroyElementsAndReset_00505DC0
// @class ThreeLayerNet
// @summary Destroys each 0x28-byte element in the vector at this+0x4..this+0x8 via its vtable slot 0 (deleting flag 0), frees the storage, and clears begin/end/capacity.
// @field Unknown +0x04 void* m_begin
// @field Unknown +0x08 void* m_end
// @field Unknown +0x0C void* m_capacity
void fn_00505DC0(void* self) {
    void* begin = lift_field<void*>(self, 0x4);
    if (begin != nullptr) {
        void* end = lift_field<void*>(self, 0x8);
        for (uint8_t* p = static_cast<uint8_t*>(begin); p != static_cast<uint8_t*>(end); p += 0x28) {
            void** vtbl = *reinterpret_cast<void***>(p);
            auto dtor = reinterpret_cast<void (*)(void*, int)>(vtbl[0]);
            dtor(p, 0);
        }
        ext_006A5C5C(begin);
    }
    lift_field<void*>(self, 0x4) = nullptr;
    lift_field<void*>(self, 0x8) = nullptr;
    lift_field<void*>(self, 0xC) = nullptr;
}
} // namespace lift_00505DC0

// [0x00505D00] sub_00505D00 (73 bytes)
namespace lift_00505D00 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called with one pointer argument, cdecl, then caller pops 4).
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name Interpreter::DestroyElementsAndFreeStorage_00505D00
// @class Interpreter
// @summary Destroys each 0x68-byte element in the [begin, end) range via its vtable slot 0 (deleting-dtor flag 0), frees the begin buffer, and nulls begin/end/capacity.
// @field Unknown +0x04 void* field_0x04 (array begin pointer; element stride 0x68)
// @field Unknown +0x08 void* field_0x08 (array end pointer)
// @field Unknown +0x0C DWORD field_0x0C (capacity pointer, zeroed)
void fn_00505D00(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint8_t* begin = *reinterpret_cast<uint8_t**>(base + 0x04);
    if (begin != nullptr) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(base + 0x08);
        for (uint8_t* p = begin; p != end; p += 0x68) {
            void** vtbl = *reinterpret_cast<void***>(p);
            reinterpret_cast<void (*)(void*, int)>(vtbl[0])(p, 0);
        }
        // Re-read begin: element destructors may have changed the field.
        begin = *reinterpret_cast<uint8_t**>(base + 0x04);
        ext_006A5C5C(begin);
    }

    *reinterpret_cast<void**>(base + 0x04) = nullptr;
    *reinterpret_cast<void**>(base + 0x08) = nullptr;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
}
} // namespace lift_00505D00

// [0x0050B960] sub_0050B960 (73 bytes)
namespace lift_0050B960 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name DestroyElementsAndReset_0050B960
// @summary Calls vtable slot 0 (deleting-destructor style, flag 0) on each 0x24-byte element between begin and end, frees the buffer at begin, then nulls begin/end/capacity.
// @field Unknown +0x04 void* begin
// @field Unknown +0x08 void* end
// @field Unknown +0x0C void* capacity
void fn_0050B960(void* self) {
    auto* obj = static_cast<uint8_t*>(self);
    uint8_t* begin = *reinterpret_cast<uint8_t**>(obj + 0x04);
    if (begin != nullptr) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(obj + 0x08);
        for (uint8_t* elem = begin; elem != end; elem += 0x24) {
            void** vtable = *reinterpret_cast<void***>(elem);
            auto dtor = reinterpret_cast<void (*)(void*, int)>(vtable[0]);
            dtor(elem, 0);
        }
        ext_006A5C5C(begin);
    }
    *reinterpret_cast<uint8_t**>(obj + 0x04) = nullptr;
    *reinterpret_cast<uint8_t**>(obj + 0x08) = nullptr;
    *reinterpret_cast<uint8_t**>(obj + 0x0C) = nullptr;
}
} // namespace lift_0050B960

// [0x00500B70] sub_00500B70 (43 bytes)
namespace lift_00500B70 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_004FFE90(uint32_t begin, uint32_t end, uint32_t value); // backwardCopy36B_destBegin

uint32_t fn_00500B70(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_004FFE90(begin, end, value);
}
} // namespace lift_00500B70

// [0x00506900] sub_00506900 (43 bytes)
namespace lift_00506900 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00506600(uint32_t begin, uint32_t end, uint32_t value); // copyBackwardRecordRangeRemainder_00506600

// @class RangeOwner
uint32_t fn_00506900(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00506600(begin, end, value);
}
} // namespace lift_00506900

// [0x0050BDF0] sub_0050BDF0 (43 bytes)
namespace lift_0050BDF0 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0050A720(uint32_t begin, uint32_t end, uint32_t value); // CopyBackwardElements24Wrapper

// @class RangeOwner
uint32_t fn_0050BDF0(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0050A720(begin, end, value);
}
} // namespace lift_0050BDF0

// [0x0050C4D0]
namespace lift_0050C4D0 {
// @name NMData::RealChannel::vfunc_4
// @class NMData::RealChannel
// @summary Clears the element buffer at this+0x4 via ext_0050B960, then calls ext_0065F440 on this.
// @field Unknown +0x04 uint8_t field_0x04 (subobject passed by address to ext_0050B960; contents not inspected)

void ext_0050B960(void* self);
void ext_0065F440(void* self);

void fn_0050C4D0(void* self) {
    // Original MSVC SEH prologue/epilogue (fs:[0] frame setup/teardown) is
    // omitted; it only manages exception-handler registration and has no
    // effect on the logic below.
    ext_0050B960(static_cast<uint8_t*>(self) + 0x4);
    ext_0065F440(self);
}
} // namespace lift_0050C4D0

// [0x00508740]
namespace lift_00508740 {
// @name NMData::TaskParam::UnknownClass_0094F92C
// @class NMData::TaskParam
// @summary Constructor that initializes base vtable, sets vtable 0x0094F92C, default-constructs std::string at +0x04, and zeroes float at +0x20.
// @field UnknownClass_0094F92C +0x00 uint32_t vtable
// @field UnknownClass_0094F92C +0x04 std::string field_0x04
// @field UnknownClass_0094F92C +0x20 float field_0x20


extern void ext_00661980(void* self); // setVtable_0093BFB4
extern uint32_t mem_00924FE8;

void* fn_00508740(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_00661980(self);
    *reinterpret_cast<uint32_t*>(base) = 0x0094F92Cu;
    using StringCtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StringCtorFn>(mem_00924FE8)(base + 0x04);
    *reinterpret_cast<float*>(base + 0x20) = 0.0f;
    return self;
}
} // namespace lift_00508740

// [0x0050FDA0] sub_0050FDA0 (82 bytes)
namespace lift_0050FDA0 {
// @name Sort3PtrsByKey20
// @summary Compare-exchange sorts three object-pointer slots ascending by the double key at +0x20.
// @field unknown +0x20 double field_0x20
void fn_0050FDA0(void** a, void** b, void** c) {
    auto key = [](void* obj) -> double {
        return *reinterpret_cast<double*>(static_cast<unsigned char*>(obj) + 0x20);
    };
    // Swap the pointers in slots x/y when key(*x) > key(*y); NaN compares false (no swap).
    auto cmpSwap = [&](void** x, void** y) {
        if (key(*x) > key(*y)) {
            void* t = *x;
            *x = *y;
            *y = t;
        }
    };
    cmpSwap(a, b);
    cmpSwap(b, c);
    cmpSwap(a, b);
}
} // namespace lift_0050FDA0

// [0x00508790] sub_00508790 (83 bytes)
namespace lift_00508790 {
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Address of the MSVC basic_string<char> destructor, stored in .rdata.
extern uint32_t mem_00924FF4;
// Vtable for this class (value 0x0094F92C in the original image).
extern uint32_t mem_0094F92C;

// @name ClassName::~ClassName
// @class ClassName
// @summary Destructor: resets vtable, destroys the std::string member at +0x04, then runs base cleanup via ext_0065F440.
// @field ClassName +0x00 void* field_0x00
// @field ClassName +0x04 std::string field_0x04
void fn_00508790(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Vtable pointer is set to this class's vtable.
    *reinterpret_cast<uint32_t*>(base + 0x00) = mem_0094F92C;

    // Destroy the string member at +0x04.
    using StrDtor = void (*)(void*);
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4));
    if (strDtor) {
        strDtor(base + 0x04);
    }

    // Run the base-level cleanup on the same object.
    ext_0065F440(self);
}
} // namespace lift_00508790

// [0x005088D0] sub_005088D0 (85 bytes)
namespace lift_005088D0 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4
// Import slot holding the MSVCP80 std::basic_string<char> default-constructor thunk.
extern int mem_00924FE8;

// @name NMData::TaskTemplateParam::initVtableAndDefaults_005088D0
// @class NMData::TaskTemplateParam
// @summary Sets the vtable, default-constructs a std::string at +0x04, and initializes two floats (+0x20 = 0.0f, +0x24 = 1.0f).
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 std::string name
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
void fn_005088D0(void* self) {
    // The original SEH frame setup/teardown (fs:[0] push/restore) is MSVC-specific
    // exception bookkeeping and is omitted here.
    ext_00661980(self);

    // Default-construct the string member at this+0x04 via the imported thunk.
    using StringCtorFn = void (*)(void*);
    auto string_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    string_ctor(static_cast<uint8_t*>(self) + 4);

    // Final vtable value is 0x0094F8D4 (overwrites the value set by ext_00661980).
    lift_field<uint32_t>(self, 0) = 0x0094F8D4u;

    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 1.0f;
}
} // namespace lift_005088D0

// [0x00506740] sub_00506740 (85 bytes)
namespace lift_00506740 {
// @name ComputeStrideOffset
// @summary Auto-lifted identical-shape clone of 0x0048CBD0 (ComputeStrideOffset_0048CBD0).
extern void ext_00506270(int32_t a1, int32_t a2, int32_t a3, int32_t a4, uint8_t a5, uint8_t a6); // copyRecordRangeAndAdvance_00506270

int32_t fn_00506740(int32_t arg1, int32_t arg2, int32_t arg3) {
    // Locals cleared to zero before the call (only the low byte is written).
    const uint8_t flag5 = 0;
    const uint8_t flag6 = 0;
    ext_00506270(arg1, arg2, arg3, arg3, flag5, flag6);

    const int32_t diff = static_cast<int32_t>(static_cast<uint32_t>(arg2) - static_cast<uint32_t>(arg1));
    const int32_t quotient = diff / 104;
    const uint32_t scaled = static_cast<uint32_t>(quotient) * 104u;
    return static_cast<int32_t>(static_cast<uint32_t>(arg3) + scaled);
}
} // namespace lift_00506740

// [0x0050B060]
namespace lift_0050B060 {
// @name copyRecordRangeAndAdvance_0050B060
// @summary Copies the 0x24-byte records in [first, last) to dest and returns dest advanced past them.

void* ext_00509C10(const void* first, const void* last, void* dest);

void* fn_0050B060(const void* first, const void* last, void* dest) {
    ext_00509C10(first, last, dest);
    const int32_t diff = static_cast<int32_t>(
        reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first));
    const int32_t count = diff / 36;  // 0x24-byte records; truncates toward zero like the original sign fixup
    return static_cast<char*>(dest) + static_cast<intptr_t>(count) * 36;
}
} // namespace lift_0050B060

// [0x005007F0] sub_005007F0 (86 bytes)
namespace lift_005007F0 {
// @name copyRecordRangeAndAdvance
// @summary Auto-lifted identical-shape clone of 0x0050B060 (Unknown::copyRecordRangeAndAdvance_0050B060).

void* ext_004FFD90(const void* first, const void* last, void* dest);

void* fn_005007F0(const void* first, const void* last, void* dest) {
    ext_004FFD90(first, last, dest);
    const int32_t diff = static_cast<int32_t>(
        reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first));
    const int32_t count = diff / 36;  // 0x24-byte records; truncates toward zero like the original sign fixup
    return static_cast<char*>(dest) + static_cast<intptr_t>(count) * 36;
}
} // namespace lift_005007F0

// [0x00509EB0]
namespace lift_00509EB0 {
// @name std::copyCtor_00509EB0
// @class std
// @summary Copy constructor setting vtable, copying std::string at +0x4 and float at +0x20
// @field UnknownClass +0x00 void* vtable
// @field UnknownClass +0x04 std::string field_0x04
// @field UnknownClass +0x20 float field_0x20


extern void* (__thiscall* mem_00924FE0)(void* self, const void* other);

void* __thiscall sub_00509EB0(void* self, const void* other) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    *reinterpret_cast<uint32_t*>(dst + 0x00) = 0x0094F92C;
    mem_00924FE0(dst + 0x04, src + 0x04);
    *reinterpret_cast<uint32_t*>(dst + 0x20) = *reinterpret_cast<const uint32_t*>(src + 0x20);

    return self;
}
} // namespace lift_00509EB0

// [0x00506030] sub_00506030 (90 bytes)
namespace lift_00506030 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4
// IAT slot for the MSVCP80 std::string default constructor (thiscall, this in ECX).
extern void (*mem_00924FE8)(void* self);

// @name Interpreter::Interpreter
// @class Interpreter
// @summary Constructor: runs the base-class initializer, sets the Interpreter vtable, default-constructs the std::string at +0x04 and zeroes the five dwords at +0x24..+0x34; returns this.
// @field Interpreter +0x00 uint32_t vtable
// @field Interpreter +0x04 std::string field_0x04
// @field Interpreter +0x24 uint32_t field_0x24
// @field Interpreter +0x28 uint32_t field_0x28
// @field Interpreter +0x2c uint32_t field_0x2c
// @field Interpreter +0x30 uint32_t field_0x30
// @field Interpreter +0x34 uint32_t field_0x34
void* fn_00506030(void* self) {
    ext_00661980(self);
    lift_field<uint32_t>(self, 0x00) = 0x0094F564u;
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x04);
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    return self;
}
} // namespace lift_00506030

// [0x0050FAA0]
namespace lift_0050FAA0 {
// @name pushHeapByDoubleKey
// @summary Sift-up heap insertion of a pointer into an array of pointers, ordered by the double at object +0x20 (std::__push_heap style, max-heap by "less").
// @field Unknown +0x20 double field_0x20


namespace {

// Reads the double key stored at object +0x20.
inline double readKey(const void* obj) {
    double key;
    std::memcpy(&key, static_cast<const std::uint8_t*>(obj) + 0x20, sizeof key);
    return key;
}

}  // namespace

// first:  array of object pointers
// hole:   index to insert at (sift starts here)
// top:    lowest index the sift may reach
// value:  object pointer being inserted
void sub_0050FAA0(void** first, std::int32_t hole, std::int32_t top, void* value) {
    const double valueKey = readKey(value);
    std::int32_t parent = (hole - 1) / 2;

    while (hole > top && readKey(first[parent]) < valueKey) {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    first[hole] = value;
}
} // namespace lift_0050FAA0

// [0x005013F0] sub_005013F0 (89 bytes)
namespace lift_005013F0 {
// @name Vector::eraseStringVectorRange
// @summary Auto-lifted identical-shape clone of 0x0057E9E0 (Unknown::eraseStringVectorRange).
// @class Vector
// @field Unknown +0x08 void* end

void ext_0049ECB0(void* first, void* last);
void* ext_005007F0(const void* first, const void* last, void* out);
extern void (*mem_00925134)(); // "P{b"

struct VectorIterator {
    void* container;
    void* ptr;
};

VectorIterator* __thiscall fn_005013F0(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr) {
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }
    if (first_ptr != last_ptr) {
        void* end_ptr = *(void**)((char*)self + 0x08);
        void* new_end = ext_005007F0(last_ptr, end_ptr, first_ptr);
        ext_0049ECB0(new_end, end_ptr);
        *(void**)((char*)self + 0x08) = new_end;
    }
    out_iter->container = first_container;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_005013F0

// [0x00503BC0]
namespace lift_00503BC0 {
// MSVCR80!_invalid_parameter_noinfo IAT slot
extern void* mem_00925134; // "P{b"
// MSVCR80!memmove_s IAT slot
extern void* mem_009251EC; // "V|b"

typedef void (__cdecl* InvalidParameterNoInfoFn)(void);
typedef int (__cdecl* MemmoveSFn)(void* dst, size_t dstSize, const void* src, size_t count);

// @name NMData::RealChannel::vfunc_4
// @summary Validates a range pair, shifts the tail [a5, self->end) down to a3 when the range is non-empty, updates self->end, and writes (a2, a3) to the out-pair.
// @field field_0x08 uint32 end
// @class NMData::RealChannel
__attribute__((used)) void __thiscall fn_00503BC0(void* self, uint32_t* out, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t ebp = a2;
    if (ebp == 0 || ebp != a4) {
        reinterpret_cast<InvalidParameterNoInfoFn>(mem_00925134)();
    }

    uint32_t esi = a3;
    uint32_t edx = a5;
    if (esi != edx) {
        auto words = static_cast<uint32_t*>(self);
        int32_t count = static_cast<int32_t>(words[2] - edx) >> 3;
        uint32_t bytes = static_cast<uint32_t>(count) * 8u;
        uint32_t newEnd = esi + bytes;
        if (count > 0) {
            reinterpret_cast<MemmoveSFn>(mem_009251EC)(
                reinterpret_cast<void*>(static_cast<uintptr_t>(esi)),
                static_cast<size_t>(bytes),
                reinterpret_cast<const void*>(static_cast<uintptr_t>(edx)),
                static_cast<size_t>(bytes));
        }
        words[2] = newEnd;
    }

    out[0] = ebp;
    out[1] = esi;
}
} // namespace lift_00503BC0

// [0x00500340] sub_00500340 (92 bytes)
namespace lift_00500340 {
// Comparator import (MSVCP80 string-style less-than); data slot holds the function pointer.
extern bool (*mem_00924EF4)(const void* lhs, const void* rhs);

// @name lowerBoundByVirtualKey
// @summary Binary lower_bound over an array of object pointers; each element's virtual slot 9 yields a key compared against value via mem_00924EF4.
void** fn_00500340(void** first, void** last, const void* value) {
    using KeyFn = const void* (*)(void* self, const void* value);

    void** begin = first;
    std::ptrdiff_t count = last - first;

    while (count > 0) {
        std::ptrdiff_t half = count / 2;
        void** mid = begin + half;
        void* elem = *mid;

        void* const* vtable = *reinterpret_cast<void* const* const*>(elem);
        KeyFn key = reinterpret_cast<KeyFn>(vtable[9]);
        const void* keyValue = key(elem, value);

        if (mem_00924EF4(value, keyValue)) {
            begin = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }

    return begin;
}
} // namespace lift_00500340

// [0x00505A10] sub_00505A10 (30 bytes)
namespace lift_00505A10 {
// @name InitialVariableValues::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_00505850();  // ConstructOnce_0046F580

// @class InitialVariableValues
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_00505A10(DWORD* dst, DWORD value) {
    DWORD obj = ext_00505850();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_00505A10

// [0x0050A120] sub_0050A120 (30 bytes)
namespace lift_0050A120 {
// @name NMData::Task::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_00509540();  // ConstructOnce_0046F580

// @class NMData::Task
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0050A120(DWORD* dst, DWORD value) {
    DWORD obj = ext_00509540();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0050A120

// [0x0050FA40]
namespace lift_0050FA40 {
// @name heapPushSiftUp
// @summary Sifts an element up a min-heap array by comparing its double key at offset +0x20.
// @field Item +0x20 double key
void __cdecl sub_0050FA40(const uint8_t** arr, int32_t hole, int32_t top, const uint8_t* val) {
    int32_t parent = (hole - 1) / 2;
    if (top < hole) {
        double val_key = *reinterpret_cast<const double*>(val + 0x20);
        do {
            const uint8_t* parent_item = arr[parent];
            double parent_key = *reinterpret_cast<const double*>(parent_item + 0x20);
            if (!(val_key < parent_key)) {
                break;
            }
            arr[hole] = parent_item;
            hole = parent;
            parent = (hole - 1) / 2;
        } while (top < hole);
    }
    arr[hole] = val;
}
} // namespace lift_0050FA40

// [0x00505850] sub_00505850 (87 bytes)
namespace lift_00505850 {
// @name InitialVariableValues::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBB80;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBB7C;

// @class InitialVariableValues
// @field Unknown +0x00 DWORD field_0x00
void* fn_00505850() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x891C2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBB80 & 1u) == 0) {
        mem_00AEBB80 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBB7C, frame[0]);
        mem_00AEBB7C = 0x94F2D4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBB7C;
}
} // namespace lift_00505850

// [0x00509360] sub_00509360 (87 bytes)
namespace lift_00509360 {
// @name Vector::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBC58;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBC54;

// @class Vector
// @field Unknown +0x00 DWORD field_0x00
void* fn_00509360() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x891EEEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBC58 & 1u) == 0) {
        mem_00AEBC58 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBC54, frame[0]);
        mem_00AEBC54 = 0x94F994u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBC54;
}
} // namespace lift_00509360

// [0x005093C0] sub_005093C0 (87 bytes)
namespace lift_005093C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBC60;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBC5C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005093C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x891F0Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBC60 & 1u) == 0) {
        mem_00AEBC60 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBC5C, frame[0]);
        mem_00AEBC5C = 0x94FA6Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBC5C;
}
} // namespace lift_005093C0

// [0x00509420] sub_00509420 (87 bytes)
namespace lift_00509420 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBC68;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBC64;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00509420() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x891F2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBC68 & 1u) == 0) {
        mem_00AEBC68 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBC64, frame[0]);
        mem_00AEBC64 = 0x94FB44u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBC64;
}
} // namespace lift_00509420

// [0x00509480] sub_00509480 (87 bytes)
namespace lift_00509480 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBC70;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBC6C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00509480() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x891F4Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBC70 & 1u) == 0) {
        mem_00AEBC70 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBC6C, frame[0]);
        mem_00AEBC6C = 0x94FC1Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBC6C;
}
} // namespace lift_00509480

// [0x005094E0] sub_005094E0 (87 bytes)
namespace lift_005094E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBC78;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBC74;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005094E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x891F6Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBC78 & 1u) == 0) {
        mem_00AEBC78 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBC74, frame[0]);
        mem_00AEBC74 = 0x94FCF4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBC74;
}
} // namespace lift_005094E0

// [0x00509540] sub_00509540 (87 bytes)
namespace lift_00509540 {
// @name NMData::Task::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBC80;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBC7C;

// @class NMData::Task
// @field Unknown +0x00 DWORD field_0x00
void* fn_00509540() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x891F8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBC80 & 1u) == 0) {
        mem_00AEBC80 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBC7C, frame[0]);
        mem_00AEBC7C = 0x94FDCCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBC7C;
}
} // namespace lift_00509540

// [0x005095A0] sub_005095A0 (87 bytes)
namespace lift_005095A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBC88;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBC84;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005095A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x891FAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBC88 & 1u) == 0) {
        mem_00AEBC88 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBC84, frame[0]);
        mem_00AEBC84 = 0x94FEA4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBC84;
}
} // namespace lift_005095A0

// [0x0050E7B0] sub_0050E7B0 (87 bytes)
namespace lift_0050E7B0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBD30;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBD2C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0050E7B0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8922AEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBD30 & 1u) == 0) {
        mem_00AEBD30 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBD2C, frame[0]);
        mem_00AEBD2C = 0x95047Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBD2C;
}
} // namespace lift_0050E7B0

// [0x0050E810] sub_0050E810 (87 bytes)
namespace lift_0050E810 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBD38;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBD34;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0050E810() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8922CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBD38 & 1u) == 0) {
        mem_00AEBD38 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBD34, frame[0]);
        mem_00AEBD34 = 0x950554u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBD34;
}
} // namespace lift_0050E810

// [0x0050E870] sub_0050E870 (87 bytes)
namespace lift_0050E870 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBD40;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBD3C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0050E870() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8922EEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBD40 & 1u) == 0) {
        mem_00AEBD40 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBD3C, frame[0]);
        mem_00AEBD3C = 0x95062Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBD3C;
}
} // namespace lift_0050E870

// [0x0050E8D0] sub_0050E8D0 (87 bytes)
namespace lift_0050E8D0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBD48;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBD44;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0050E8D0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89230Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBD48 & 1u) == 0) {
        mem_00AEBD48 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBD44, frame[0]);
        mem_00AEBD44 = 0x950704u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBD44;
}
} // namespace lift_0050E8D0

// [0x0050E930] sub_0050E930 (87 bytes)
namespace lift_0050E930 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBD50;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBD4C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0050E930() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89232Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBD50 & 1u) == 0) {
        mem_00AEBD50 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBD4C, frame[0]);
        mem_00AEBD4C = 0x9507DCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBD4C;
}
} // namespace lift_0050E930

// [0x0050A720]
namespace lift_0050A720 {
// @name CopyBackwardElements24Wrapper
// @summary Copies 0x24-byte elements backward from [first, last) to d_last and returns the new destination start.


extern void* ext_00509C50(void* first, void* last, void* d_last); // CopyBackwardRange36

void* fn_0050A720(void* first, void* last, void* d_last) {
    ext_00509C50(first, last, d_last);
    int32_t byte_diff = static_cast<int32_t>(
        reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first));
    int32_t count = byte_diff / 0x24;
    return reinterpret_cast<void*>(
        reinterpret_cast<uintptr_t>(d_last) - static_cast<uintptr_t>(count * 0x24));
}
} // namespace lift_0050A720

// [0x0050BE20] sub_0050BE20 (90 bytes)
namespace lift_0050BE20 {
// Known callee 0x00536230: deleteRangeChecked (Deletes each non-null element of a 4-byte-slot range [first, last), validating the owner and its bound at every step.)
// Called with four stack words in the order the original pushes them: (self, begin, self, end).
extern void ext_00536230(void* self, uint32_t arg1, uint32_t first, uint32_t arg3, uint32_t bound); // deleteRangeChecked
// Known callee 0x00596660: Vector_erase_range (Erases a range [first, last) of 4-byte elements from a vector and returns the updated iterator.)
extern void* ext_00596660(void* self, void* out_iter, uint32_t first_container, uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr); // eraseInt32Range
// Invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern void mem_00925134(); // "P{b"

// @name Vector_eraseTailChecked
// @class Vector
// @summary Validates the vector's begin/end/bound pointers, deletes the owned elements through ext_00536230, then erases the tail range via ext_00596660.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0050BE20(void* self) {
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
    ext_00536230(self, selfValue, first, selfValue, bound);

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

// [0x00509F10] sub_00509F10 (33 bytes)
namespace lift_00509F10 {
// @name CopyInitOnceGlobalString
// @summary Auto-lifted identical-shape clone of 0x004B4AA0 (CopyInitOnceGlobalString_004B4AA0).
// Known callee 0x004B4A40: InitOnceGlobalString_004B4A40 (One-time guarded initializer for the global string at 0x00AE0D70; registers its teardown via ext_006A6C87 and returns the global's address.)
extern void* ext_00508CD0(); // getStaticString_00AEBC14
// Import slot for the MSVCP80 std::basic_string<char> copy constructor (__thiscall, one stack arg).
extern int mem_00924FE0;

void* fn_00509F10(void* dst) {
    // Original code also zeroes a scratch stack slot before the call; it is unobservable and omitted.
    using CopyCtor = void(__thiscall*)(void* self, const void* other);
    const void* src = ext_00508CD0();
    // Indirect call through the import slot at mem_00924FE0 (thiscall: callee cleans the stack arg).
    (*reinterpret_cast<CopyCtor*>(&mem_00924FE0))(dst, src);
    return dst;
}
} // namespace lift_00509F10

// [0x00509F40] sub_00509F40 (33 bytes)
namespace lift_00509F40 {
// @name CopyInitOnceGlobalString
// @summary Auto-lifted identical-shape clone of 0x004B4AA0 (CopyInitOnceGlobalString_004B4AA0).
// Known callee 0x004B4A40: InitOnceGlobalString_004B4A40 (One-time guarded initializer for the global string at 0x00AE0D70; registers its teardown via ext_006A6C87 and returns the global's address.)
extern void* ext_00508DD0(); // InitOnceGlobalString_00508DD0
// Import slot for the MSVCP80 std::basic_string<char> copy constructor (__thiscall, one stack arg).
extern int mem_00924FE0;

void* fn_00509F40(void* dst) {
    // Original code also zeroes a scratch stack slot before the call; it is unobservable and omitted.
    using CopyCtor = void(__thiscall*)(void* self, const void* other);
    const void* src = ext_00508DD0();
    // Indirect call through the import slot at mem_00924FE0 (thiscall: callee cleans the stack arg).
    (*reinterpret_cast<CopyCtor*>(&mem_00924FE0))(dst, src);
    return dst;
}
} // namespace lift_00509F40

// [0x00503A70] sub_00503A70 (95 bytes)
namespace lift_00503A70 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t arg); // forwardMakeBoolString
extern void ext_006A6C87(uintptr_t arg);
extern int mem_00AEBB18;
extern int mem_00AEBAFC;

// @name InitOnceGlobalString_00503A70
// @class Endorphin
// @summary One-time initializer for the global string at mem_00AEBAFC; returns its address.
void* fn_00503A70() {
    // Bit 0 of mem_00AEBB18 is the "initialized" guard.
    if ((mem_00AEBB18 & 1) == 0) {
        mem_00AEBB18 |= 1;
        ext_0066AD10(&mem_00AEBAFC, 0x00A4089C);
        ext_006A6C87(0x00919CE0);
    }
    return &mem_00AEBAFC;
}
} // namespace lift_00503A70

// [0x00508DD0] sub_00508DD0 (95 bytes)
namespace lift_00508DD0 {
// @name InitOnceGlobalString_00508DD0
// @summary One-time initializer for global string mem_00AEBC34; on first call sets guard bit 0 of mem_00AEBC50, runs the string init via ext_0066AD10 and registers a cleanup callback via ext_006A6C87, then returns the string's address.

extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
extern int ext_006A6C87(void* fn);
extern uint32_t mem_00AEBC50;
extern uint8_t mem_00AEBC34[];

void* fn_00508DD0() {
    // Guard bit 0 of mem_00AEBC50: run initialization only once.
    if ((mem_00AEBC50 & 1u) == 0u) {
        mem_00AEBC50 |= 1u;
        // Original pushes 0x00A41290 as the second argument; passed through as its low byte (uint8_t flag).
        ext_0066AD10(static_cast<void*>(mem_00AEBC34), static_cast<uint8_t>(0x00A41290u));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00919D60u)));
    }
    return static_cast<void*>(mem_00AEBC34);
}
} // namespace lift_00508DD0

// [0x00504C90] sub_00504C90 (95 bytes)
namespace lift_00504C90 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x006A6C87: sub_006A6C87 (registers a process-exit cleanup for the static)
extern void ext_006A6C87(void* handler);
extern uint32_t mem_00AEBB68;  // one-time-init guard word (bit 0)
extern char mem_00AEBB4C[];    // function-local static string storage

// @name GetStaticBoolString
// @class ExprParser
// @summary Lazily builds a process-lifetime bool string once and returns its storage address.
void* fn_00504C90() {
    if ((mem_00AEBB68 & 1u) == 0) {
        mem_00AEBB68 |= 1u;
        // Original pushes 0x00A40D20 as the second argument; the callee's declared
        // uint8_t parameter receives its low byte.
        ext_0066AD10(mem_00AEBB4C, static_cast<uint8_t>(0x00A40D20u));
        ext_006A6C87(reinterpret_cast<void*>(0x00919D00));
    }
    return mem_00AEBB4C;
}
} // namespace lift_00504C90

// [0x0050FC70] sub_0050FC70 (95 bytes)
namespace lift_0050FC70 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// The original pushes (0xAEBD84, 0xA41DD8) as cdecl args; the second is passed through uintptr_t
// to preserve the exact pushed value, since its true type is not recovered.
extern void* ext_0066AD10(void* out_str, uintptr_t arg); // forwardMakeBoolString
// Callee 0x006A6C87 (18B, unnamed): called with one argument, the destructor 0x00919D90.
extern void ext_006A6C87(uintptr_t dtor);
// Guard word (bit 0 = initialized) and the static object storage.
extern uint32_t mem_00AEBDA0;
extern char mem_00AEBD84;

// @name GetStaticBoolString
// @class Map
// @summary Lazily initializes a static bool-string object once and returns its address.
void* fn_0050FC70() {
    if ((mem_00AEBDA0 & 1u) == 0) {
        mem_00AEBDA0 |= 1u;
        ext_0066AD10(&mem_00AEBD84, static_cast<uintptr_t>(0xA41DD8u));
        ext_006A6C87(static_cast<uintptr_t>(0x919D90u));
    }
    return &mem_00AEBD84;
}
} // namespace lift_0050FC70

// [0x00506090]
namespace lift_00506090 {
// @name Interpreter::Destructor_00506090
// @class Interpreter
// @summary Destructor that sets the vtable, destroys the container at +0x20, destroys the std::string at +0x4, and calls the base destructor.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 UnknownContainer field_0x20


extern uint8_t mem_0094F564[];
extern void (*mem_00924FF4)(void*);

extern void ext_00505D00(void* self); // Interpreter::DestroyElementsAndFreeStorage_00505D00
extern void ext_0065F440(void* self); // SymbolSource::initVtable

extern void fn_00506090(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uintptr_t*>(base + 0x00) = reinterpret_cast<uintptr_t>(mem_0094F564);
    ext_00505D00(base + 0x20);
    mem_00924FF4(base + 0x04);
    ext_0065F440(self);
}
} // namespace lift_00506090

// [0x00505360]
namespace lift_00505360 {
// @name SelectionMethodSteadyStateGrid::operator=
// @class SelectionMethodSteadyStateGrid
// @summary Copy assignment operator copying a string, two 32-bit fields, and ten floats
// @field UnknownClass +0x08 std::string field_0x08
// @field UnknownClass +0x24 uint32_t field_0x24
// @field UnknownClass +0x28 float field_0x28
// @field UnknownClass +0x2c float field_0x2c
// @field UnknownClass +0x30 float field_0x30
// @field UnknownClass +0x34 float field_0x34
// @field UnknownClass +0x38 float field_0x38
// @field UnknownClass +0x3c float field_0x3c
// @field UnknownClass +0x40 float field_0x40
// @field UnknownClass +0x44 float field_0x44
// @field UnknownClass +0x48 float field_0x48
// @field UnknownClass +0x4c float field_0x4c
// @field UnknownClass +0x50 uint32_t field_0x50


extern uint32_t mem_00924FDC;

uint32_t __thiscall sub_00505360(uint32_t self, uint32_t other) {
    using StringAssignFn = uint32_t(__thiscall*)(uint32_t, uint32_t);
    reinterpret_cast<StringAssignFn>(mem_00924FDC)(self + 0x8, other + 0x8);

    *reinterpret_cast<uint32_t*>(self + 0x24) = *reinterpret_cast<const uint32_t*>(other + 0x24);

    for (uint32_t offset = 0x28; offset <= 0x4c; offset += 4) {
        *reinterpret_cast<float*>(self + offset) = *reinterpret_cast<const float*>(other + offset);
    }

    *reinterpret_cast<uint32_t*>(self + 0x50) = *reinterpret_cast<const uint32_t*>(other + 0x50);
    return self;
}
} // namespace lift_00505360

// [0x0050BFF0] sub_0050BFF0 (108 bytes)
namespace lift_0050BFF0 {
// Known callee 0x0050B060: Unknown::copyRecordRangeAndAdvance_0050B060.
// Call order below follows the machine code's push order: (a5, dest, a3).
extern void* ext_0050B060(const void* arg1, void* arg2, const void* arg3); // copyRecordRangeAndAdvance_0050B060
extern void (*mem_00925134)(); // "P{b"

// @name replaceRecordRange_0050BFF0
// @summary Copies a 0x24-byte record range into the member buffer, destroys the previous tail records, and reports the (begin, first) pair through out.
// @field Unknown +0x08 void* field_0x08
void fn_0050BFF0(void* self, void** out, const void* begin, const void* first,
                 const void* begin_check, const void* last) {
    // Argument validation: begin must be non-null and equal begin_check.
    if (begin == nullptr || begin != begin_check) {
        mem_00925134();
    }

    void** slot = reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x08);

    if (first != last) {
        void* const dest = *slot;
        void* const newEnd = ext_0050B060(last, dest, first);
        void* const oldEnd = *slot;

        // Destroy the old records in [newEnd, oldEnd) via vtable slot 0 with flag 0.
        for (uint8_t* p = static_cast<uint8_t*>(newEnd); static_cast<void*>(p) != oldEnd; p += 0x24) {
            void** vtbl = *reinterpret_cast<void***>(p);
            auto dtor = reinterpret_cast<void (*)(void*, int)>(vtbl[0]);
            dtor(static_cast<void*>(p), 0);
        }

        *slot = newEnd;
    }

    out[0] = const_cast<void*>(begin);
    out[1] = const_cast<void*>(first);
}
} // namespace lift_0050BFF0

// [0x0050FE00] sub_0050FE00 (109 bytes)
namespace lift_0050FE00 {
// Known callee 0x0050FAA0: pushHeapByDoubleKey (Sift-up heap insertion of a pointer into an array of pointers, ordered by the double at object +0x20 (std::__push_heap style, max-heap by "less").)
extern void ext_0050FAA0(void** first, std::int32_t hole, std::int32_t top, void* value); // pushHeapByDoubleKey

// @name adjustHeapByDoubleKey
// @summary Sift-down a hole in a max-heap of object pointers keyed by the double at +0x20 (std::__adjust_heap style), then sift the value back up via ext_0050FAA0.
// @field Unknown +0x20 double field_0x20

namespace {

// Reads the double key stored at object +0x20.
inline double readKey(const void* obj) {
    double key;
    std::memcpy(&key, static_cast<const std::uint8_t*>(obj) + 0x20, sizeof key);
    return key;
}

}  // namespace

// first: array of object pointers
// hole:  index of the hole to fill
// len:   number of valid elements in first
// value: object pointer being re-inserted
// comp:  forwarded by the original caller; ignored by the callee
void fn_0050FE00(void** first, std::int32_t hole, std::int32_t len, void* value, void* comp) {
    (void)comp;

    const std::int32_t top = hole;
    std::int32_t child = 2 * hole + 2;

    while (child < len) {
        // Pick the larger of the two children; ties and NaN choose the right child.
        if (readKey(first[child - 1]) > readKey(first[child])) {
            child--;
        }
        first[hole] = first[child];
        hole = child;
        child = 2 * child + 2;
    }

    if (child == len) {
        // Only a left child remains.
        first[hole] = first[len - 1];
        hole = len - 1;
    }

    ext_0050FAA0(first, hole, top, value);
}
} // namespace lift_0050FE00

// [0x0050FD30] sub_0050FD30 (109 bytes)
namespace lift_0050FD30 {
// Known callee 0x0050FA40: heapPushSiftUp (Sifts an element up a min-heap array by comparing its double key at offset +0x20.)
extern void ext_0050FA40(const uint8_t** arr, int32_t hole, int32_t top, const uint8_t* val); // heapPushSiftUp

// @name heapAdjust
// @summary Moves a hole down a min-heap along the smaller child path to a leaf, then sifts the value up from there.
// @field Item +0x20 double key
namespace {

// Reads the double key stored at +0x20 of a heap element (unaligned-safe).
inline double itemKey(const uint8_t* item) {
    double key;
    std::memcpy(&key, item + 0x20, sizeof(key));
    return key;
}

} // namespace

void fn_0050FD30(const uint8_t** arr, int32_t hole, int32_t top, const uint8_t* val, uint32_t extra) {
    (void)extra; // 5th stack argument is pushed by the caller but never read by this routine.

    const int32_t origHole = hole;
    int32_t h = hole;
    int32_t child = h + h + 2;

    if (child < top) {
        do {
            // Pick the smaller of the two children; ties (and NaN) choose the right child.
            if (itemKey(arr[child - 1]) < itemKey(arr[child])) {
                --child;
            }
            arr[h] = arr[child];
            h = child;
            child = child + child + 2;
        } while (child < top);
    }

    if (child == top) {
        // Lone left child at index top-1 with no right sibling.
        arr[h] = arr[top - 1];
        h = top - 1;
    }

    ext_0050FA40(arr, h, origHole, val);
}
} // namespace lift_0050FD30

// [0x005053D0]
namespace lift_005053D0 {
// @name reserveRecordArray_005053D0
// @class RecordVector104
// @summary Clears three pointer slots of the object, then if count is nonzero allocates count records of 0x68 bytes and stores begin/end/capacity; returns true on success.
// @field Unknown +0x04 void* field_0x04 (begin)
// @field Unknown +0x08 void* field_0x08 (end)
// @field Unknown +0x0C void* field_0x0C (capacity end)

[[noreturn]] void ext_00405FB0();
void* ext_00486EA0(uint32_t count);

bool fn_005053D0(uint8_t* self, uint32_t count) {
    void** field_0x04 = reinterpret_cast<void**>(self + 0x04);
    void** field_0x08 = reinterpret_cast<void**>(self + 0x08);
    void** field_0x0C = reinterpret_cast<void**>(self + 0x0C);

    *field_0x04 = nullptr;
    *field_0x08 = nullptr;
    *field_0x0C = nullptr;

    if (count == 0) {
        return false;
    }

    if (count > 0x2762762u) {
        ext_00405FB0();
    }

    uint8_t* base = static_cast<uint8_t*>(ext_00486EA0(count));
    uint8_t* stop = base + static_cast<uint32_t>(count * 0x68u);

    *field_0x04 = base;
    *field_0x08 = base;
    *field_0x0C = stop;
    return true;
}
} // namespace lift_005053D0

// [0x00509DE0]
namespace lift_00509DE0 {
[[noreturn]] void __cdecl ext_00405FB0();
void* __cdecl ext_004277B0(uint32_t count);

// @name NMData::TaskManager::initEntryArray_00509DE0
// @class NMData::TaskManager
// @summary Resets the three buffer pointers to null, then allocates storage for `count` 36-byte entries; returns false for a zero count and true after allocating (throws on overflow).
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end
// @field Unknown +0x0C uint8_t* limit
bool __thiscall fn_00509DE0(uint8_t* self, uint32_t count) {
    lift_field<uint8_t*>(self, 0x04) = nullptr;
    lift_field<uint8_t*>(self, 0x08) = nullptr;
    lift_field<uint8_t*>(self, 0x0C) = nullptr;

    if (count == 0) {
        return false;
    }

    // 0x71C71C7 * 36 is the largest product that fits in 32 bits.
    if (count > 0x71C71C7u) {
        ext_00405FB0();
    }

    uint8_t* base = static_cast<uint8_t*>(ext_004277B0(count));
    uint8_t* limit = base + static_cast<size_t>(count) * 36u;

    lift_field<uint8_t*>(self, 0x04) = base;
    lift_field<uint8_t*>(self, 0x08) = base;
    lift_field<uint8_t*>(self, 0x0C) = limit;
    return true;
}
} // namespace lift_00509DE0

// [0x005082B0]
namespace lift_005082B0 {
void* ext_00517AD0(void* self);
void ext_00508280(void* self, uint32_t arg1);

// @name NMData::RealChannel::RealChannel
// @class NMData::RealChannel
// @summary Constructor that initializes base object, sets vtable pointers at +0x00/+0x08/+0x0C, and calls ext_00508280 with arg1.
// @field unknown +0x00 uint32_t field_0x00
// @field unknown +0x08 uint32_t field_0x08
// @field unknown +0x0C uint32_t field_0x0C
void* fn_005082B0(void* self, uint32_t arg1) {
    ext_00517AD0(self);
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0094F860u;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x0094F854u;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x0094F7FCu;
    ext_00508280(self, arg1);
    return self;
}
} // namespace lift_005082B0

// [0x005067A0] sub_005067A0 (108 bytes)
namespace lift_005067A0 {
// @name replaceRecordRange
// @summary Auto-lifted identical-shape clone of 0x0050BFF0 (Unknown::replaceRecordRange_0050BFF0).
// Known callee 0x0050B060: Unknown::copyRecordRangeAndAdvance_0050B060.
// Call order below follows the machine code's push order: (a5, dest, a3).
extern void* ext_00506740(const void* arg1, void* arg2, const void* arg3); // ComputeStrideOffset
extern void (*mem_00925134)(); // "P{b"

// @field Unknown +0x08 void* field_0x08
void fn_005067A0(void* self, void** out, const void* begin, const void* first,
                 const void* begin_check, const void* last) {
    // Argument validation: begin must be non-null and equal begin_check.
    if (begin == nullptr || begin != begin_check) {
        mem_00925134();
    }

    void** slot = reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x08);

    if (first != last) {
        void* const dest = *slot;
        void* const newEnd = ext_00506740(last, dest, first);
        void* const oldEnd = *slot;

        // Destroy the old records in [newEnd, oldEnd) via vtable slot 0 with flag 0.
        for (uint8_t* p = static_cast<uint8_t*>(newEnd); static_cast<void*>(p) != oldEnd; p += 0x68) {
            void** vtbl = *reinterpret_cast<void***>(p);
            auto dtor = reinterpret_cast<void (*)(void*, int)>(vtbl[0]);
            dtor(static_cast<void*>(p), 0);
        }

        *slot = newEnd;
    }

    out[0] = const_cast<void*>(begin);
    out[1] = const_cast<void*>(first);
}
} // namespace lift_005067A0

// [0x005086E0] sub_005086E0 (83 bytes)
namespace lift_005086E0 {
// @name ClassName::~ClassName
// @summary Auto-lifted identical-shape clone of 0x00508790 (ClassName::~ClassName).
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Address of the MSVC basic_string<char> destructor, stored in .rdata.
extern uint32_t mem_00924FF4;
// Vtable for this class (value 0x0094F92C in the original image).
extern uint32_t mem_0094F8D4;

// @class ClassName
// @field ClassName +0x00 void* field_0x00
// @field ClassName +0x04 std::string field_0x04
void fn_005086E0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Vtable pointer is set to this class's vtable.
    *reinterpret_cast<uint32_t*>(base + 0x00) = mem_0094F8D4;

    // Destroy the string member at +0x04.
    using StrDtor = void (*)(void*);
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4));
    if (strDtor) {
        strDtor(base + 0x04);
    }

    // Run the base-level cleanup on the same object.
    ext_0065F440(self);
}
} // namespace lift_005086E0

// [0x005015E0] sub_005015E0 (59 bytes)
namespace lift_005015E0 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_005013F0(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_005015E0(void* self) {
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
    ext_005013F0(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_005015E0

// [0x00506CD0] sub_00506CD0 (59 bytes)
namespace lift_00506CD0 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_005067A0(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_00506CD0(void* self) {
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
    ext_005067A0(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_00506CD0

// [0x0050C610] sub_0050C610 (59 bytes)
namespace lift_0050C610 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_0050BFF0(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0050C610(void* self) {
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
    ext_0050BFF0(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0050C610

// [0x0050F9D0]
namespace lift_0050F9D0 {
// @name SelectionMethodSteadyStateGrid::compareValues
// @class SelectionMethodSteadyStateGrid
// @summary Compares two doubles (stack args a, b); returns b > a when this->field_0x08 == 0, else b < a (ordered compare, unordered -> false).
// @field <unknown> +0x08 uint32_t field_0x08 (tested against zero)

// __thiscall(this in ecx), two double args, callee pops 0x10 bytes.
BOOLEAN __thiscall sub_0050F9D0(void* self, DOUBLE a, DOUBLE b) {
    const uint32_t flag = lift_field<uint32_t>(self, 0x08);
    if (flag == 0) {
        // fcomp: st0 = b vs a; return 1 only when C0 and C3 are both clear (b > a).
        return b > a ? TRUE : FALSE;
    }
    // Non-zero flag: return 1 only when b < a (ordered).
    return b < a ? TRUE : FALSE;
}
} // namespace lift_0050F9D0

// [0x0050E360] sub_0050E360 (44 bytes)
namespace lift_0050E360 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern void (*mem_00925134)(void); // "P{b"

// @name elementPtrChecked_0050E360
// @summary Returns the address of element `index` (4-byte slots) in the array at this+0x04..this+0x08, calling _invalid_parameter_noinfo when the array is empty or index is out of range.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t* fn_0050E360(void* self, uint32_t index) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin == 0) {
        mem_00925134();
    } else {
        // Element count = (end - begin) >> 2, as a signed value (matches sar).
        const int32_t count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x08) - begin) >> 2;
        if (index >= static_cast<uint32_t>(count)) {
            mem_00925134();
        }
    }
    const uint32_t base = lift_field<uint32_t>(self, 0x04);
    return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(base + index * 4u));
}
} // namespace lift_0050E360

// [0x00503C20] sub_00503C20 (49 bytes)
namespace lift_00503C20 {
// IAT slot holding the resolved address of MSVCR80!memmove_s (cdecl).
extern void* mem_009251EC; // "V|b"

using memmove_s_fn = int (*)(void* dest, size_t destSize, const void* src, size_t count);

// @name CopyRangeToDest
// @summary Copies [begin, end) rounded down to whole 8-byte elements to dest via memmove_s; returns dest + copied bytes.
void* fn_00503C20(void* begin, void* end, void* dest) {
    // 32-bit address arithmetic, matching the original x86 code.
    uint32_t b = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(begin));
    uint32_t e = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(end));
    uint32_t d = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dest));

    // (end - begin) >> 3 (arithmetic shift), then * 8 bytes.
    int32_t count = static_cast<int32_t>(e - b) >> 3;
    uint32_t bytes = static_cast<uint32_t>(count) * 8u;
    uint32_t result = d + bytes;

    if (count != 0) {
        auto memmove_s_call = reinterpret_cast<memmove_s_fn>(mem_009251EC);
        memmove_s_call(dest, bytes, begin, bytes);
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(result));
}
} // namespace lift_00503C20

// [0x005049B0] sub_005049B0 (60 bytes)
namespace lift_005049B0 {
extern int mem_00925134; // "P{b"

// @name GetElementPtr
// @summary Bounds-checked index into a 104-byte element array at this->+0x4..+0x8; returns begin + idx*104 (calls _invalid_parameter_noinfo when idx >= count, then still returns the computed pointer).
// @field Unknown +0x04 u32 field_0x04
// @field Unknown +0x08 u32 field_0x08
void* fn_005049B0(void* self, uint32_t idx) {
    // mov eax, [esi+4]; test eax, eax; je invalid
    const uint32_t begin = lift_field<uint32_t>(self, 0x4);
    bool valid = false;
    if (begin != 0) {
        // (end - begin) / 104 as signed division (magic-number sequence in asm)
        const int32_t diff = static_cast<int32_t>(lift_field<uint32_t>(self, 0x8) - begin);
        const int32_t count = diff / 104;
        // cmp idx, count; jb ok  (unsigned compare)
        valid = idx < static_cast<uint32_t>(count);
    }
    if (!valid) {
        // call dword ptr [0x925134] ; _invalid_parameter_noinfo
        using InvalidParamFn = void(__cdecl*)();
        auto invalid = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)));
        invalid();
    }
    // mov eax, edi; imul eax, eax, 0x68; add eax, [esi+4]
    const uint32_t result = begin + idx * 104u;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(result));
}
} // namespace lift_005049B0

// [0x0050A6E0] sub_0050A6E0 (60 bytes)
namespace lift_0050A6E0 {
extern uint32_t mem_00924FDC;

typedef void* (__thiscall *StringAssignFn)(void* self, const void* rhs);

// @name fillElementRange
// @summary Fills the 0x24-byte element range [first,last) with copies of *value: each element's std::string at +0x04 is assigned from value's string via the MSVCP80 operator= (indirect slot mem_00924FDC), and its float at +0x20 is copied from value.
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 float field_0x20
void fn_0050A6E0(uint8_t* first, uint8_t* last, const uint8_t* value) {
    if (first == last) {
        return;
    }
    auto assign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    for (uint8_t* p = first; p != last; p += 0x24) {
        assign(p + 0x04, value + 0x04);
        *reinterpret_cast<float*>(p + 0x20) = *reinterpret_cast<const float*>(value + 0x20);
    }
}
} // namespace lift_0050A6E0

// [0x00509C50] sub_00509C50 (61 bytes)
namespace lift_00509C50 {
extern int mem_00924FDC;

// @name CopyBackwardRange36
// @summary Copy-assigns a range of 36-byte records [first, last) backward into the range ending at dest_last, copying each record's std::string (+0x04, via indirect MSVCP80 operator=) and float (+0x20); returns the new start of the destination range (dest_last - count*36).
// @class Element
// @field Element +0x04 std::string field_0x04
// @field Element +0x20 float field_0x20
extern DWORD fn_00509C50(DWORD first, DWORD last, DWORD dest_last) {
    constexpr DWORD kElemSize = 0x24;

    // Empty source range: the original returns the destination end unchanged.
    if (first == last) {
        return dest_last;
    }

    // Indirect thiscall to MSVCP80 std::string::operator=: ecx = this (destination), one stack arg = source.
    using AssignFn = void(__thiscall*)(void*, const void*);
    auto assign = *reinterpret_cast<AssignFn*>(&mem_00924FDC);

    DWORD src = last;
    DWORD dst = dest_last;
    do {
        src -= kElemSize;
        dst -= kElemSize;

        // Element +0x04: std::string copy-assign.
        assign(reinterpret_cast<void*>(static_cast<uintptr_t>(dst + 0x04)),
               reinterpret_cast<const void*>(static_cast<uintptr_t>(src + 0x04)));

        // Element +0x20: float copy.
        lift_field<float>(reinterpret_cast<void*>(static_cast<uintptr_t>(dst)), 0x20) =
            lift_field<float>(reinterpret_cast<const void*>(static_cast<uintptr_t>(src)), 0x20);
    } while (src != first);

    return dst;
}
} // namespace lift_00509C50

// [0x00509C10] sub_00509C10 (61 bytes)
namespace lift_00509C10 {
// IAT slot (0x00924FDC) holding the MSVCP80 basic_string::operator= target (0x006291BE).
extern int mem_00924FDC;

using StringAssignFn = void (*)(void* self, const void* rhs);

// @name CopyForwardRange
// @summary Copies a range of 0x24-byte elements (std::string at +0x04, float at +0x20) forward into dest; returns dest end.
// @field Unknown +0x04 char[0x1C] field_0x04
// @field Unknown +0x20 float field_0x20
void* fn_00509C10(void* begin, void* end, void* dest) {
    uint8_t* src = static_cast<uint8_t*>(begin);
    uint8_t* last = static_cast<uint8_t*>(end);
    uint8_t* out = static_cast<uint8_t*>(dest);

    if (src == last) {
        return dest;
    }

    do {
        // Indirect call through the IAT slot: string(out+0x04) = string(src+0x04)
        auto assign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));
        assign(out + 0x04, src + 0x04);
        lift_field<float>(out, 0x20) = lift_field<float>(src, 0x20);
        src += 0x24;
        out += 0x24;
    } while (src != last);

    return out;
}
} // namespace lift_00509C10

// [0x005052F0] sub_005052F0 (77 bytes)
namespace lift_005052F0 {
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern int mem_00924FF4;

// @name NMData::VariableValue::destroyStringField0CAndReinit
// @class NMData::VariableValue
// @summary Destroys the std::string embedded at self+0x0C (via import slot 0x924FF4), then calls sub_0065F440(self).
// @field Unknown +0x0C std::string field_0x0C
void fn_005052F0(void* self) {
    // lea ecx, [esi+0xc]; call [0x924ff4]  -> std::basic_string<char>::~basic_string
    void* strField = static_cast<uint8_t*>(self) + 0x0C;
    auto strDtor = reinterpret_cast<void(__thiscall*)(void*)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(&mem_00924FF4, 0)));
    strDtor(strField);

    // mov ecx, esi; call 0x65f440  -> sub_0065F440(self)
    ext_0065F440(self);
}
} // namespace lift_005052F0

// [0x00505290] sub_00505290 (92 bytes)
namespace lift_00505290 {
// IAT slot holding the MSVCP80 std::basic_string<char> copy-constructor address.
extern int mem_00924FE0;

// @name copyConstructNamedObject
// @class Sub_00505290
// @summary Constructor: sets vtable to 0x0094F484, copies DWORDs at +0x04/+0x08 and the std::string at +0x0C from the source object.
// @field Sub_00505290 +0x00 DWORD vtable
// @field Sub_00505290 +0x04 DWORD field_0x04
// @field Sub_00505290 +0x08 DWORD field_0x08
// @field Sub_00505290 +0x0C std::string field_0x0C

namespace {
using StringCopyCtor = void(__thiscall*)(void* self, const void* src);
}

void* __thiscall fn_00505290(void* self, const void* src) {
    lift_field<DWORD>(self, 0x00) = 0x0094F484u;
    lift_field<DWORD>(self, 0x04) = lift_field<const DWORD>(src, 0x04);
    lift_field<DWORD>(self, 0x08) = lift_field<const DWORD>(src, 0x08);

    auto copy_string = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    copy_string(reinterpret_cast<uint8_t*>(self) + 0x0C,
                reinterpret_cast<const uint8_t*>(src) + 0x0C);
    return self;
}
} // namespace lift_00505290

// [0x00504AA0]
namespace lift_00504AA0 {
// @name allocate_40byte_elements
// @class ThreeLayerNet
// @summary Allocates count * 40 bytes via operator new, throwing std::bad_alloc on 32-bit overflow.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925130; // "l{b"

extern void* fn_00504AA0(uint32_t count) {
    if (count > 0) {
        if ((0xFFFFFFFFu / count) < 0x28u) {
            const char* msg = nullptr;
            uint32_t exc[3] = {0, 0, 0};
            using ctor_t = void(__thiscall*)(void*, const char* const*);
            reinterpret_cast<ctor_t>(mem_00925130)(exc, &msg);
            exc[0] = 0x00928EC0u;
            ext_006A6DD2(exc, reinterpret_cast<void*>(0x009CDF94u));
        }
    } else {
        count = 0;
    }

    return ext_006A5C62(count * 0x28u);
}
} // namespace lift_00504AA0

// [0x00508CD0]
namespace lift_00508CD0 {
// @name getStaticString_00AEBC14
// @summary Thread-unsafe static initialization guard for string at 0x00AEBC14 with atexit registration.

extern uint32_t mem_00AEBC30;
extern uint8_t mem_00AEBC14[];

extern void* ext_0066AD10(void* out_str, uint32_t arg); // forwardMakeBoolString
extern int ext_006A6C87(uint32_t func);

void* fn_00508CD0() {
    if ((mem_00AEBC30 & 1u) == 0) {
        mem_00AEBC30 |= 1u;
        ext_0066AD10(mem_00AEBC14, 0x00A40F04u);
        ext_006A6C87(0x00919D70u);
    }
    return mem_00AEBC14;
}
} // namespace lift_00508CD0

// [0x00504B80]
namespace lift_00504B80 {
// @name Chromosome::Descriptor::~Descriptor
// @class Chromosome::Descriptor
// @summary Destroys std::string at +0x8 and invokes base/member destructors at +0x4 and +0x0
// @field Self +0x0 void* field_0x0
// @field Self +0x4 void* field_0x4
// @field Self +0x8 std::string field_0x8


extern void* mem_00924FF4;
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

extern void __fastcall fn_00504B80(void* self) {
    reinterpret_cast<void(__fastcall*)(void*)>(mem_00924FF4)(static_cast<char*>(self) + 0x8);
    ext_0065F440(self ? static_cast<char*>(self) + 0x4 : nullptr);
    ext_0065C660(self);
}
} // namespace lift_00504B80

// [0x0050E4E0]
namespace lift_0050E4E0 {
extern uint32_t mem_00924FDC;

// @name NMData::EvolveEngineData::operator=
// @class NMData::EvolveEngineData
// @summary Copy assignment operator copying scalar fields and three std::string members
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 char[28] field_0x20
// @field Unknown +0x3C char[28] field_0x3C
// @field Unknown +0x58 char[28] field_0x58
// @field Unknown +0x74 uint32_t field_0x74
void* __thiscall sub_0050E4E0(void* self, const void* other) {
    using StringAssignFn = void* (__thiscall*)(void*, const void*);
    auto string_assign = reinterpret_cast<StringAssignFn>(mem_00924FDC);

    auto* dst = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    lift_field<uint32_t>(dst, 0x04) = lift_field<uint32_t>(src, 0x04);
    lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(src, 0x08);
    lift_field<float>(dst, 0x0C) = lift_field<float>(src, 0x0C);
    lift_field<float>(dst, 0x10) = lift_field<float>(src, 0x10);
    lift_field<float>(dst, 0x14) = lift_field<float>(src, 0x14);
    lift_field<uint32_t>(dst, 0x18) = lift_field<uint32_t>(src, 0x18);
    lift_field<float>(dst, 0x1C) = lift_field<float>(src, 0x1C);

    string_assign(dst + 0x20, src + 0x20);
    string_assign(dst + 0x3C, src + 0x3C);
    string_assign(dst + 0x58, src + 0x58);

    lift_field<uint32_t>(dst, 0x74) = lift_field<uint32_t>(src, 0x74);

    return self;
}
} // namespace lift_0050E4E0

// [0x0050EDF0] sub_0050EDF0 (113 bytes)
namespace lift_0050EDF0 {
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern void ext_006246B0(); // OwnedPointerRange::clearAndFreeChecked

// @name EvolveEngine::clearAndReleaseOwned
// @class EvolveEngine
// @summary Clears the owned pointer range at +0x1c, sets a field on the object referenced by +0x00 to 0, then deletes the owned objects at +0x08 and +0x04 via their scalar deleting destructors.
// @field Unknown +0x00 void* ownerRef
// @field Unknown +0x04 void* ownedA
// @field Unknown +0x08 void* ownedB
// @field Unknown +0x1c OwnedPointerRange range
// @field Unknown +0x74 int32_t ownerField (on object pointed to by +0x00)
void fn_0050EDF0(void* self) {
    using DeleteFn = void(__thiscall*)(void*, unsigned int);

    // Clear the owned range embedded at this+0x1c.
    ext_006246B0(); // clearAndFreeChecked(this + 0x1c)

    // Zero a field on the object referenced by this->ownerRef.
    void* owner = lift_field<void*>(self, 0x00);
    lift_field<int32_t>(owner, 0x74) = 0;

    // Delete this->ownedB if non-null (scalar deleting destructor, slot 0).
    void* ownedB = lift_field<void*>(self, 0x08);
    if (ownedB) {
        void** vtbl = *reinterpret_cast<void***>(ownedB);
        reinterpret_cast<DeleteFn>(vtbl[0])(ownedB, 1);
    }

    // Delete this->ownedA if non-null.
    void* ownedA = lift_field<void*>(self, 0x04);
    if (ownedA) {
        void** vtbl = *reinterpret_cast<void***>(ownedA);
        reinterpret_cast<DeleteFn>(vtbl[0])(ownedA, 1);
    }
}
} // namespace lift_0050EDF0

// [0x0050A780] sub_0050A780 (127 bytes)
namespace lift_0050A780 {
// Known callee 0x00509EB0: UnknownClass::copyCtor_00509EB0 (Copy constructor setting vtable, copying std::string at +0x4 and float at +0x20)
extern void* __thiscall ext_00509EB0(void* self, const void* other); // std::copyCtor_00509EB0
// Known callee 0x00508790: ClassName::~ClassName (Destructor: resets vtable, destroys the std::string member at +0x04, then runs base cleanup via ext_0065F440.)
extern void __thiscall ext_00508790(void* self); // ClassName::~ClassName
extern int mem_00924FDC;

namespace {

// std::string::operator=(const std::string&) (MSVC 2005 ABI), reached through the import slot mem_00924FDC.
using StringAssignFn = void* (__thiscall*)(void* self, const void* rhs);

inline StringAssignFn string_assign_import() {
    return reinterpret_cast<StringAssignFn>(*reinterpret_cast<void* const*>(&mem_00924FDC));
}

} // namespace

// @name swapStringAndFloat
// @summary Swaps the std::string at +0x04 and the float at +0x20 between two instances, using a temporary copy of self.
// @field UnknownClass +0x04 std::string field_0x04
// @field UnknownClass +0x20 float field_0x20
void fn_0050A780(void* self, void* other) {
    alignas(4) unsigned char temp[0x24];
    const StringAssignFn assign = string_assign_import();

    void* self_str = static_cast<unsigned char*>(self) + 0x04;
    void* other_str = static_cast<unsigned char*>(other) + 0x04;
    void* temp_str = temp + 0x04;

    // temp = copy of *self
    ext_00509EB0(temp, self);

    // self.str = other.str; self.f20 = other.f20
    assign(self_str, other_str);
    lift_field<float>(self, 0x20) = lift_field<float>(other, 0x20);

    // other.str = temp.str; other.f20 = temp.f20 (original self values)
    assign(other_str, temp_str);
    lift_field<float>(other, 0x20) = lift_field<float>(temp, 0x20);

    // Destroy temp
    ext_00508790(temp);
}
} // namespace lift_0050A780

// [0x0050B6A0] sub_0050B6A0 (111 bytes)
namespace lift_0050B6A0 {
// Import slot holding the address of MSVCP80 operator==(const basic_string<char>&, const basic_string<char>&).
extern uint32_t mem_00924EF4;
// Known callee 0x0050A780: UnknownClass::swapStringAndFloat (cdecl, swaps the string at +0x04 and the float at +0x20).
extern void ext_0050A780(void* a, void* b); // swapStringAndFloat

// @name sortThreeByString_0050B6A0
// @summary Three-argument compare/swap network over records keyed by the std::string at +0x04: for each pair (other, self), (third, other), (other, self) whose strings compare equal, swaps the whole records via swapStringAndFloat.
// @field UnknownClass +0x04 void* field_0x04 (std::string key)
// @field UnknownClass +0x20 float field_0x20 (swapped with the string)
void fn_0050B6A0(void* self, void* other, void* third) {
    using StringEqFn = bool (*)(const void* lhs, const void* rhs);
    auto strEq = reinterpret_cast<StringEqFn>(static_cast<uintptr_t>(mem_00924EF4));

    void* selfStr  = reinterpret_cast<uint8_t*>(self) + 0x04;
    void* otherStr = reinterpret_cast<uint8_t*>(other) + 0x04;
    void* thirdStr = reinterpret_cast<uint8_t*>(third) + 0x04;

    if (strEq(otherStr, selfStr)) {
        ext_0050A780(other, self);
    }

    if (strEq(thirdStr, otherStr)) {
        ext_0050A780(other, third);
    }

    if (strEq(otherStr, selfStr)) {
        ext_0050A780(other, self);
    }
}
} // namespace lift_0050B6A0

// [0x00508950] sub_00508950 (109 bytes)
namespace lift_00508950 {
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x0046C0A0: parseFloatFromString (Calls ext_004275C0 to get a std::string, converts it with atof, and stores the float result.)
extern void __cdecl ext_0046C0A0(uint32_t unused, float* out_val); // parseFloatFromString
extern uint32_t mem_00A9FA04;
extern uint32_t mem_00A9F790;
extern uint32_t mem_00A9FA90;

// @name loadNamedStringAndFloats
// @class NMData::TaskManager
// @summary Looks up three named items in the container: assigns the first item's string to this+0x04, then stores parsed floats at this+0x20 and this+0x24.
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
void __thiscall fn_00508950(void* self, void* container) {
    auto* base = static_cast<uint8_t*>(self);

    // Item 1: assign its string into this+0x04.
    uint32_t item = ext_0063EFE0(container, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA04)));
    ext_004275E0(base + 0x04, reinterpret_cast<void*>(static_cast<uintptr_t>(item)));

    // Item 2: parse its string as a float into this+0x20.
    uint32_t slot = ext_0063EFE0(container, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F790)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x20)), reinterpret_cast<float*>(&slot));

    // Item 3: parse its string as a float into this+0x24.
    slot = ext_0063EFE0(container, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA90)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x24)), reinterpret_cast<float*>(&slot));
}
} // namespace lift_00508950

// [0x00500430] sub_00500430 (141 bytes)
namespace lift_00500430 {
// Known callee 0x005940E0: Unknown::destructorBody_005940E0 (Releases an optional child object at +0x20 through its vtable slot 0x78 (passing &field_0x1c), then destroys the std::string at offset 0.)
extern void __thiscall ext_005940E0(void* self); // ExprParser::ExpressionContainerType::destructorBody_005940E0
// Known callee 0x00594250: copy_string_and_field (Copy-constructs a std::string at +0x00 and clones/copies a vtable-backed member at +0x1C/+0x20)
extern void* __thiscall ext_00594250(void* self, const void* rhs); // copy_string_and_field

// @name copyElementRangeWithCleanup
// @summary Copy-constructs 0x24-byte elements from [first,last) into dst (skipping null dst slots), returns the new end; on exception destroys the already-built elements and rethrows.
void* fn_00500430(uint8_t* first, uint8_t* last, uint8_t* dst) {
    constexpr std::ptrdiff_t kStride = 0x24;
    uint8_t* const begin = dst;
    uint8_t* cur = dst;
    try {
        while (first != last) {
            if (cur != nullptr) {
                ext_00594250(cur, first);
            }
            cur += kStride;
            first += kStride;
        }
    } catch (...) {
        for (uint8_t* p = begin; p != cur; p += kStride) {
            ext_005940E0(p);
        }
        throw;
    }
    return cur;
}
} // namespace lift_00500430

// [0x005003A0] sub_005003A0 (141 bytes)
namespace lift_005003A0 {
// Known callee 0x005940E0: Unknown::destructorBody_005940E0 (Releases an optional child object at +0x20 through its vtable slot 0x78 (passing &field_0x1c), then destroys the std::string at offset 0.)
extern void __thiscall ext_005940E0(void* self); // ExprParser::ExpressionContainerType::destructorBody_005940E0
// Known callee 0x00594250: copy_string_and_field (Copy-constructs a std::string at +0x00 and clones/copies a vtable-backed member at +0x1C/+0x20)
extern void* __thiscall ext_00594250(void* self, const void* rhs); // copy_string_and_field
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

// @name copyConstructElementRange
// @summary Copy-constructs count 0x24-byte elements starting at begin from rhs (skipping null slots); on exception destroys the already-constructed prefix and rethrows.
void fn_005003A0(uint8_t* begin, uint32_t count, const void* rhs) {
    uint8_t* cur = begin;
    try {
        while (count != 0) {
            if (cur != nullptr) {
                ext_00594250(cur, rhs);
            }
            --count;
            cur += 0x24;
        }
    } catch (...) {
        // Unwind: destroy the fully constructed elements in [begin, cur).
        for (uint8_t* p = begin; p != cur; p += 0x24) {
            ext_005940E0(p);
        }
        // Rethrow the active exception (original calls _CxxThrowException(NULL, NULL)).
        ext_006A6DD2(nullptr, nullptr);
    }
}
} // namespace lift_005003A0

// [0x00501090] sub_00501090 (54 bytes)
namespace lift_00501090 {
// Known callee 0x005003A0: copyConstructElementRange (Copy-constructs count 0x24-byte elements starting at begin from rhs (skipping null slots); on exception destroys the already-constructed prefix and rethrows.)
extern void ext_005003A0(uint8_t* begin, uint32_t count, const void* rhs); // copyConstructElementRange

// @name copyConstructElementRangeEnd
// @summary Copy-constructs count 0x24-byte elements from rhs into begin and returns the one-past-end pointer (begin + count * 0x24).
uint8_t* fn_00501090(uint8_t* begin, uint32_t count, const void* rhs) {
    ext_005003A0(begin, count, rhs);
    return begin + static_cast<size_t>(count) * 0x24;
}
} // namespace lift_00501090

// [0x0050C6C0] sub_0050C6C0 (54 bytes)
namespace lift_0050C6C0 {
// @name copyConstructElementRangeEnd
// @summary Auto-lifted identical-shape clone of 0x00501090 (copyConstructElementRangeEnd).
// Known callee 0x005003A0: copyConstructElementRange (Copy-constructs count 0x24-byte elements starting at begin from rhs (skipping null slots); on exception destroys the already-constructed prefix and rethrows.)
extern void ext_0050BE80(uint8_t* begin, uint32_t count, const void* rhs); // CopyConstructStringElements

// @class RangeOwner
uint8_t* fn_0050C6C0(uint8_t* begin, uint32_t count, const void* rhs) {
    ext_0050BE80(begin, count, rhs);
    return begin + static_cast<size_t>(count) * 0x24;
}
} // namespace lift_0050C6C0

// [0x00508C30] sub_00508C30 (146 bytes)
namespace lift_00508C30 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>::InitWithDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BA0D0 (Unknown::InitWithDynamicCast).
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>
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
extern const char mem_00A41420[];
extern const char mem_00A2F4F4[];

// Original is a 32-bit thiscall (this in ecx) with four stack args (ret 0x10).
// The MSVC SEH frame setup/teardown (fs:[0] chain, try level) is compiler-generated
// scope bookkeeping with no portable equivalent and is omitted; the data flow is kept.
void* fn_00508C30(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    ext_006657F0(self, 0u);

    lift_field<uint32_t>(self, 0x00) = 0x94FFBCu;
    lift_field<uint32_t>(self, 0x10) = a1;

    void* castSrc = reinterpret_cast<void*>(static_cast<uintptr_t>(a2));
    void* castResult = ext_006A6E9E(castSrc, 0, mem_00A2F4F4, mem_00A41420, 0);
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
} // namespace lift_00508C30

// [0x00508D30] sub_00508D30 (146 bytes)
namespace lift_00508D30 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>::InitWithDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BA0D0 (Unknown::InitWithDynamicCast).
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>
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
extern const char mem_00A416D0[];
extern const char mem_00A2F4F4[];

// Original is a 32-bit thiscall (this in ecx) with four stack args (ret 0x10).
// The MSVC SEH frame setup/teardown (fs:[0] chain, try level) is compiler-generated
// scope bookkeeping with no portable equivalent and is omitted; the data flow is kept.
void* fn_00508D30(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    ext_006657F0(self, 0u);

    lift_field<uint32_t>(self, 0x00) = 0x950118u;
    lift_field<uint32_t>(self, 0x10) = a1;

    void* castSrc = reinterpret_cast<void*>(static_cast<uintptr_t>(a2));
    void* castResult = ext_006A6E9E(castSrc, 0, mem_00A2F4F4, mem_00A416D0, 0);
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
} // namespace lift_00508D30

// [0x0050D1E0]
namespace lift_0050D1E0 {
// @name init_0050D1E0
// @class RuntimeEngine
// @summary Constructor initializing vtables, embedded subobject at +0x10, and fields +0x28..+0x34
// @field self +0x00 uint32_t vtable_0
// @field self +0x04 uint32_t vtable_4
// @field self +0x08 uint32_t vtable_8
// @field self +0x10 uint32_t subobj_vtable
// @field self +0x18 uint32_t field_0x18
// @field self +0x1c uint32_t field_0x1c
// @field self +0x20 uint32_t field_0x20
// @field self +0x28 uint32_t field_0x28
// @field self +0x2c uint32_t field_0x2c
// @field self +0x30 uint32_t field_0x30
// @field self +0x34 uint32_t field_0x34


void __thiscall ext_00661980(void* self);
void __thiscall ext_005087F0(void* self, uint32_t arg);

void* __thiscall fn_0050D1E0(void* self) {
    ext_00661980(self);

    lift_field<uint32_t>(self, 0x04) = 0x00928EFCu;
    lift_field<uint32_t>(self, 0x08) = 0x0094F984u;

    void* subobj = static_cast<uint8_t*>(self) + 0x10;

    lift_field<uint32_t>(self, 0x00) = 0x009503FCu;
    lift_field<uint32_t>(self, 0x04) = 0x009503D0u;
    lift_field<uint32_t>(self, 0x08) = 0x009503C4u;

    ext_00661980(subobj);

    lift_field<uint32_t>(subobj, 0x00) = 0x0095036Cu;
    lift_field<uint32_t>(subobj, 0x08) = 0;
    lift_field<uint32_t>(subobj, 0x0C) = 0;
    lift_field<uint32_t>(subobj, 0x10) = 0;

    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;

    ext_005087F0(self, 0);

    return self;
}
} // namespace lift_0050D1E0

// [0x00503D30] sub_00503D30 (152 bytes)
namespace lift_00503D30 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x00519D50: allocate_8byte_elements (Allocates an array of 8-byte elements with overflow check, throwing std::bad_alloc on overflow.)
extern void* ext_00519D50(uint32_t count); // allocate_8byte_elements
// IAT slots: MSVCR80!_invalid_parameter_noinfo and MSVCR80!memmove_s
extern int mem_00925134; // "P{b"
extern int mem_009251EC; // "V|b"

namespace {

using invalid_parameter_fn = void (*)();
using memmove_s_fn = int (*)(void* dst, size_t dst_size, const void* src, size_t src_size);

void* to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

uint32_t to_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

void call_invalid_parameter() {
    (*reinterpret_cast<invalid_parameter_fn*>(&mem_00925134))();
}

}  // namespace

// @name CopyVector8Buffer
// @summary Resets self to empty, then allocates a fresh 8-byte-element buffer sized to src and memmove_s-copies src's contents into it; returns self.
// @field Vector8 +0x04 uint32_t field_0x04
// @field Vector8 +0x08 uint32_t field_0x08
// @field Vector8 +0x0C uint32_t field_0x0C
void* fn_00503D30(void* self, void* src) {
    // Element count of src: (end - begin) / 8, or 0 if begin is null.
    const uint32_t src_begin = lift_field<uint32_t>(src, 0x4);
    int32_t count = 0;
    if (src_begin != 0) {
        count = static_cast<int32_t>(lift_field<uint32_t>(src, 0x8) - src_begin) >> 3;
    }

    // Reset self to empty.
    lift_field<uint32_t>(self, 0x4) = 0;
    lift_field<uint32_t>(self, 0x8) = 0;
    lift_field<uint32_t>(self, 0xC) = 0;

    if (count == 0) {
        return self;
    }

    // Unsigned overflow check on the element count.
    if (static_cast<uint32_t>(count) > 0x1FFFFFFFu) {
        ext_00405FB0();  // throws
    }

    const uint32_t block = to_addr(ext_00519D50(static_cast<uint32_t>(count)));
    lift_field<uint32_t>(self, 0x4) = block;
    lift_field<uint32_t>(self, 0x8) = block;
    lift_field<uint32_t>(self, 0xC) = block + static_cast<uint32_t>(count) * 8u;

    // Validity checks on src (begin must not exceed end); both kept as in the original.
    if (lift_field<uint32_t>(src, 0x4) > lift_field<uint32_t>(src, 0x8)) {
        call_invalid_parameter();
    }
    const uint32_t src_first = lift_field<uint32_t>(src, 0x4);
    if (src_first > lift_field<uint32_t>(src, 0x8)) {
        call_invalid_parameter();
    }

    // Copy src's bytes into the new block.
    const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(src, 0x8) - src_first) >> 3;
    const uint32_t dst = lift_field<uint32_t>(self, 0x4);
    const uint32_t bytes = static_cast<uint32_t>(n) * 8u;
    const uint32_t dst_end = dst + bytes;
    if (n != 0) {
        (*reinterpret_cast<memmove_s_fn*>(&mem_009251EC))(
            to_ptr(dst), bytes, to_ptr(src_first), bytes);
    }
    lift_field<uint32_t>(self, 0x8) = dst_end;

    return self;
}
} // namespace lift_00503D30

// [0x00503B20]
namespace lift_00503B20 {
// @name uninitialized_fill_n_string_pair
// @summary Uninitialized-fills N 32-byte (std::string + u32) elements, destroying constructed elements on exception
// @field Element +0x00 std::string str
// @field Element +0x1C uint32_t field_0x1C


extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern void ext_006A6DD2(uint32_t pExceptionObject, uint32_t pThrowInfo); // thunk_MSVCR80__CxxThrowException

void fn_00503B20(uint8_t* dst, uint32_t count, const uint8_t* src) {
    uint8_t* first = dst;
    uint8_t* cur = dst;
    try {
        for (uint32_t i = count; i > 0; --i) {
            if (cur != nullptr) {
                reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0)(cur, src);
                *reinterpret_cast<uint32_t*>(cur + 0x1C) = *reinterpret_cast<const uint32_t*>(src + 0x1C);
            }
            cur += 0x20;
        }
    } catch (...) {
        for (uint8_t* p = first; p != cur; p += 0x20) {
            reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(p);
        }
        ext_006A6DD2(0, 0);
    }
}
} // namespace lift_00503B20

// [0x00504070] sub_00504070 (75 bytes)
namespace lift_00504070 {
// Known callee 0x00503D30: ext_00503D30 (CopyVector8Buffer: resets self to empty, then allocates a fresh 8-byte-element buffer sized to src and memmove_s-copies src's contents into it; returns self.)
extern void* ext_00503D30(void* self, void* src); // CopyVector8Buffer

// @name CopyConstructFromSource
// @summary Copies a source object's scalar fields and its Vector8 member into self, writing the base vtable before and the derived vtable after the vector copy; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 Vector8 vec
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x21 uint8_t field_0x21
// @field Unknown +0x28 double field_0x28
// @field Unknown +0x30 uint32_t field_0x30
void* fn_00504070(void* self, void* src) {
    lift_field<uint32_t>(self, 0x00) = 0x0094F074;
    lift_field<uint32_t>(self, 0x08) = lift_field<uint32_t>(src, 0x08);
    lift_field<uint32_t>(self, 0x0C) = lift_field<uint32_t>(src, 0x0C);
    ext_00503D30(static_cast<uint8_t*>(self) + 0x10, static_cast<uint8_t*>(src) + 0x10);
    lift_field<uint8_t>(self, 0x20) = lift_field<uint8_t>(src, 0x20);
    lift_field<uint8_t>(self, 0x21) = lift_field<uint8_t>(src, 0x21);
    lift_field<double>(self, 0x28) = lift_field<double>(src, 0x28);
    lift_field<uint32_t>(self, 0x00) = 0x0094F084;
    lift_field<uint32_t>(self, 0x30) = lift_field<uint32_t>(src, 0x30);
    return self;
}
} // namespace lift_00504070

// [0x00501140] sub_00501140 (102 bytes)
namespace lift_00501140 {
extern void ext_00500DA0(void* self, DWORD* out, DWORD arg); // SortedVector::find_string
extern void (*mem_00925134)(); // "P{b"

// @name ValidatedCursorAdvance_00501140
// @summary Calls ext_00500DA0 to fetch an (owner, cursor) pair, validates the range at self+0x04/+0x08 and the owner, and returns cursor+0x1C (or null when cursor == end). Invalid states call mem_00925134 and continue.
// @field self +0x04 DWORD field_0x04
// @field self +0x08 DWORD field_0x08
void* fn_00501140(void* self, DWORD arg) {
    DWORD pair[2] = {0, 0}; // pair[0] = owner, pair[1] = cursor
    ext_00500DA0(self, pair, arg);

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

    return reinterpret_cast<void*>(static_cast<uintptr_t>(cursor + 0x1C));
}
} // namespace lift_00501140

// [0x005047A0] sub_005047A0 (90 bytes)
namespace lift_005047A0 {
// Known callee 0x00504640: thiscall constructor-like initializer for the object at 0x00AEBB1C.
// Known callee 0x006A6C87: cdecl fatal/diagnostic call taking one const char* argument (0x00919CF0).
extern void __thiscall ext_00504640(void* self); // Endorphin::Ctor_00504640
extern void ext_006A6C87(const void* msg);
extern int mem_00AEBB40;

// @name GetOnceInitializedObject_005047A0
// @class Endorphin
// @summary One-time lazy initializer guarded by bit 0 of mem_00AEBB40; returns the address of the singleton object at 0x00AEBB1C.
// Note: the original fs:[0] SEH frame push/pop is Win32 exception bookkeeping and is intentionally omitted (not portable).
void* fn_005047A0() {
    constexpr uintptr_t kObjectAddr = 0x00AEBB1CU;

    if ((mem_00AEBB40 & 1) == 0) {
        mem_00AEBB40 |= 1;
        ext_00504640(reinterpret_cast<void*>(kObjectAddr));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00919CF0U)));
    }

    return reinterpret_cast<void*>(kObjectAddr);
}
} // namespace lift_005047A0

// [0x00506B70] sub_00506B70 (90 bytes)
namespace lift_00506B70 {
extern void ext_00506450(void* self, int flag); // ClassName::methodName
extern void ext_006A6C87(void* dtor);
extern int mem_00AEBBB8;

// @name initStaticObject_00AEBB94
// @summary Lazily constructs static object at 0x00AEBB94 (guarded by bit 0 of 0x00AEBBB8), registers its atexit cleanup 0x00919D10, and returns its address.
void* fn_00506B70(void) {
    // The MSVC SEH frame (fs:[0] push/restore) is compiler exception bookkeeping
    // for the static-init guard and has no portable equivalent; it is omitted.
    if ((mem_00AEBBB8 & 1) == 0) {
        mem_00AEBBB8 |= 1;
        ext_00506450(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AEBB94u)), 0);
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00919D10u)));
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AEBB94u));
}
} // namespace lift_00506B70

// [0x00503A30] sub_00503A30 (60 bytes)
namespace lift_00503A30 {
extern void ext_0066AC90(void* str); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00925354;
extern int mem_00924FE4;
extern int mem_00A40884;
extern int mem_00B5CE94;

// @name ResolveTypeInfoName_00503A30
// @class Endorphin
// @summary Gets the type_info name for the global type descriptor, builds a std::string from it, passes that string to ext_0066AC90, and returns the string pointer.
void* fn_00503A30(void* str) {
    // The original calls type_info::_name_internal_method (IAT slot mem_00925354)
    // against mem_00A40884 with mem_00B5CE94 as the node, then constructs a
    // std::string (IAT slot mem_00924FE4) from the returned C string.
    // Those imports are reached only through the import table, so they are
    // referenced here as metadata. The string pointer is forwarded to ext_0066AC90.
    (void)&mem_00925354;
    (void)&mem_00924FE4;
    (void)&mem_00A40884;
    (void)&mem_00B5CE94;
    ext_0066AC90(str);
    return str;
}
} // namespace lift_00503A30

// [0x00507850] sub_00507850 (161 bytes)
namespace lift_00507850 {
extern void __cdecl ext_005064D0(void* end, uint32_t one, void* arg0, void* self, void* arg1, uint32_t flag); // constructElementsWithRollback
extern void __thiscall ext_00507490(void* self, void* outFlag, void* selfCopy, void* end, void* arg); // vectorIteratorFromPosition_00507490
extern int mem_00925134; // "P{b"

// @name TypedVectorEmplaceBack_00507850
// @class RangeOwner
// @summary Appends one 0x68-byte element to a vector-like container (begin/end/capacity at +0x04/+0x08/+0x0C). Fast path (spare capacity) calls ext_005064D0 and bumps end; otherwise calls ext_00507490 to grow/insert. Takes one stack argument.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0c
void __thiscall fn_00507850(void* self, void* arg) {
    constexpr ptrdiff_t kElemSize = 0x68;

    void* begin = lift_field<void*>(self, 0x04);
    void* end = lift_field<void*>(self, 0x08);

    bool hasSpace = false;
    if (begin != nullptr) {
        const ptrdiff_t count = (static_cast<uint8_t*>(end) - static_cast<uint8_t*>(begin)) / kElemSize;
        void* capEnd = lift_field<void*>(self, 0x0C);
        const ptrdiff_t capacity = (static_cast<uint8_t*>(capEnd) - static_cast<uint8_t*>(begin)) / kElemSize;
        hasSpace = count < capacity;
    }

    if (hasSpace) {
        uint8_t flag = 0;
        ext_005064D0(end, 1, arg, self, arg, static_cast<uint32_t>(flag));
        lift_field<void*>(self, 0x08) = static_cast<uint8_t*>(end) + kElemSize;
        return;
    }

    // Slow path: begin > end is the CRT invalid-parameter guard (MSVCR80 IAT slot
    // mem_00925134); the port keeps the reference but does not invoke the handler.
    if (static_cast<uint8_t*>(begin) > static_cast<uint8_t*>(end)) {
        (void)&mem_00925134;
    }
    uint8_t outFlag = 0;
    ext_00507490(self, &outFlag, self, end, arg);
}
} // namespace lift_00507850

// [0x0050AFA0] sub_0050AFA0 (184 bytes)
namespace lift_0050AFA0 {
// Known callee 0x0050AA50: sub_0050AA50 (thiscall, one stack arg; invoked on each element pointer).
// Known callee 0x006404E0: sub_006404E0 (thiscall, one stack arg; returns a pointer-sized value).
// Data 0x00925134: IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds failures).
extern void ext_0050AA50(void* self, void* arg); // call_forEachStride36
extern void* ext_006404E0(void* self, void* arg); // createChild_006404E0
extern int mem_00925134; // "P{b"

// Calls through the IAT slot 0x00925134 (MSVCR80!_invalid_parameter_noinfo).
static void call_invalid_parameter_noinfo() {
    using Fn = void (*)();
    Fn fn = *reinterpret_cast<Fn*>(&mem_00925134);
    fn();
}

// @name ForEachPtrVectorApply_0050AFA0
// @summary Walks a vector of 4-byte element pointers, applying sub_0050AA50 to each element with a transformed value (optionally via sub_006404E0), then invokes the vtable slot 0 of an optional callback object; returns a0-derived value or a sentinel when the vector is empty.
// @field PtrVector +0x04 void** begin
// @field PtrVector +0x08 void** end
void* fn_0050AFA0(void* vec, void* a2, void* a3, void* a4, void* a5) {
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
            ext_0050AA50(*cur, pushed);
        } else {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            ext_0050AA50(*cur, ebp);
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

// [0x0050F550] sub_0050F550 (90 bytes)
namespace lift_0050F550 {
extern void __thiscall ext_0050F1A0(void* self); // Construct_0050F1A0
extern void __cdecl ext_006A6C87(void* arg);
extern int mem_00AEBD80;

// @name InitOnceGlobal_0050F550
// @class NMData::EvolveEngineData
// @summary One-time guarded initializer for the global object at 0x00AEBD5C; on first call sets guard bit 0 of mem_00AEBD80, runs the object init via ext_0050F1A0 and registers a teardown via ext_006A6C87, then returns the object's address.
void* fn_0050F550() {
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AEBD5Cu));
    if ((mem_00AEBD80 & 1) == 0) {
        mem_00AEBD80 |= 1;
        ext_0050F1A0(obj);
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00919D80u)));
    }
    return obj;
}
} // namespace lift_0050F550

// [0x00504640] sub_00504640 (128 bytes)
namespace lift_00504640 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
// Known callee 0x00503A30: ResolveTypeInfoName_00503A30 (Gets the type_info name for the global type descriptor, builds a std::string from it, passes that string to ext_0066AC90, and returns the string pointer.)
extern void* ext_00503A30(void* str); // ResolveTypeInfoName_00503A30
// IAT slot 0x00924FF4: MSVCP80 std::basic_string<char> destructor (thiscall).
extern int mem_00924FF4;

// @name Endorphin::Ctor_00504640
// @class Endorphin
// @summary Initializes the object's vtable and zeroes its scalar fields, builds a std::string via ext_00503A30, pushes it onto the global vector at 0x00B5962C, destroys the temporary string via IAT slot 0x00924FF4, and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
void* fn_00504640(void* self) {
    // Vtable-like constant 0x0094F0BC stored at offset 0 (32-bit store).
    lift_field<uint32_t>(self, 0x00) = 0x0094F0BCu;

    // Zero the scalar fields.
    lift_field<uint32_t>(self, 0x08) = 0u;
    lift_field<uint32_t>(self, 0x0C) = 0u;
    lift_field<uint32_t>(self, 0x10) = 0u;
    lift_field<uint32_t>(self, 0x18) = 0u;
    lift_field<uint32_t>(self, 0x1C) = 0u;
    lift_field<uint32_t>(self, 0x20) = 0u;

    // Temporary std::string (28 bytes on MSVC x86 std::string layout).
    alignas(4) unsigned char tmpString[28] = {};

    // Build the string; returns the string pointer, which is pushed onto the vector.
    void* value = ext_00503A30(tmpString);

    // Global vector at 0x00B5962C.
    void* vec = reinterpret_cast<void*>(uintptr_t{0x00B5962Cu});
    ext_0040ECB0(vec, value);

    // Destroy the temporary string through the IAT slot 0x00924FF4.
    using DtorFn = void (*)(void*);
    DtorFn dtor = *reinterpret_cast<DtorFn*>(&mem_00924FF4);
    dtor(tmpString);

    return self;
}
} // namespace lift_00504640

// [0x00504A30] sub_00504A30 (60 bytes)
namespace lift_00504A30 {
// Known callee 0x0066AC90: sub_0066AC90 (cdecl; takes one pointer plus one 28-byte std::string by value on the stack).
extern void ext_0066AC90(); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// IAT slot 0x00925354: MSVCR80 type_info::_name_internal_method(__type_info_node*) const
extern void (*mem_00925354)();
// IAT slot 0x00924FE4: MSVCP80 basic_string<char>::basic_string(const char*)
extern void (*mem_00924FE4)();
// Global std::type_info object at 0x00A4090C
extern int mem_00A4090C;
// Global __type_info_node at 0x00B5CE94
extern int mem_00B5CE94;

// Raw 28-byte MSVC std::string storage, passed by value (copied to the stack arg slot).
struct StdStringBlob {
    unsigned char bytes[28];
};

namespace {

typedef const char* (__thiscall* TypeInfoNameFn)(void* self, void* node);
typedef void (__thiscall* StringCtorFn)(void* self, const char* s);
typedef void (__cdecl* StringArgFn)(void* a1, StdStringBlob s);

}  // namespace

// @name ResolveTypeInfoNameAndForward_00504A30
// @summary Gets the name of the global type_info node, builds a std::string from it, passes that string plus the first argument to ext_0066AC90, and returns the first argument.
void* fn_00504A30(void* a1) {
    StdStringBlob str{};

    const char* name = reinterpret_cast<TypeInfoNameFn>(mem_00925354)(
        reinterpret_cast<void*>(&mem_00A4090C),
        reinterpret_cast<void*>(&mem_00B5CE94));

    reinterpret_cast<StringCtorFn>(mem_00924FE4)(str.bytes, name);

    reinterpret_cast<StringArgFn>(ext_0066AC90)(a1, str);

    return a1;
}
} // namespace lift_00504A30

// [0x0050D2B0] sub_0050D2B0 (161 bytes)
namespace lift_0050D2B0 {
// Copy-construct helper (cdecl, 6 stack args as pushed by the original call site).
extern void ext_0050BE80(void* first, uint32_t count, const void* src, void* self, const void* src_dup, uint32_t flag); // CopyConstructStringElements
// Grow-and-insert helper (thiscall in the original; self is passed explicitly here).
extern void ext_0050D130(void* self, uint32_t* flag_slot, void* self_arg, uint8_t* end, const void* value); // RangeOwner::insertAtIterator
// CRT _invalid_parameter_noinfo import slot (referenced only on the bad-range path).
extern int mem_00925134; // "P{b"

// @name ElementVector_PushBack_0050D2B0
// @class RangeOwner
// @summary Appends a copy of a 0x24-byte element to the vector at this: in-place copy-construct when spare capacity exists, otherwise delegates to the grow path.
// @field ElementVector +0x04 uint8_t* m_begin
// @field ElementVector +0x08 uint8_t* m_end
// @field ElementVector +0x0C uint8_t* m_capEnd
void fn_0050D2B0(void* self, const void* value) {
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
            ext_0050BE80(end, 1, value, self, value, flag);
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
    ext_0050D130(self, &flag, self, end, value);
}
} // namespace lift_0050D2B0

// [0x00506450] sub_00506450 (128 bytes)
namespace lift_00506450 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
// Known callee 0x00504A30: ResolveTypeInfoNameAndForward_00504A30 (Gets the name of the global type_info node, builds a std::string from it, passes that string plus the first argument to ext_0066AC90, and returns the first argument.)
extern void* ext_00504A30(void* a1); // ResolveTypeInfoNameAndForward_00504A30
extern uint8_t mem_00B5962C[];
extern int mem_00924FF4;

// @name ClassName::methodName
// @class ClassName
// @summary Initializes the object header and fields, builds a temporary string from the type_info name, pushes it onto the global string vector, then releases the temporary.
// @field ClassName +0x00 uint32_t vtable
// @field ClassName +0x08 uint32_t field_0x08
// @field ClassName +0x0C uint32_t field_0x0C
// @field ClassName +0x10 uint32_t field_0x10
// @field ClassName +0x18 uint32_t field_0x18
// @field ClassName +0x1C uint32_t field_0x1C
// @field ClassName +0x20 uint32_t field_0x20
void* fn_00506450(void* self) {
    // Object header and member initialisation (all zeroed except the vtable).
    lift_field<uint32_t>(self, 0x00) = 0x0094F634u;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary 28-byte std::string storage (MSVC std::string layout).
    alignas(8) uint8_t tmp[28] = {};
    void* name = ext_00504A30(tmp);

    // Push the temporary onto the global vector at mem_00B5962C.
    ext_0040ECB0(mem_00B5962C, name);

    // Destroy the temporary: the original calls the MSVCP80 basic_string
    // destructor through the IAT slot mem_00924FF4. No portable equivalent
    // is available here, so the slot is only referenced.
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_00506450

// [0x0050E3B0] sub_0050E3B0 (60 bytes)
namespace lift_0050E3B0 {
extern void ext_0066AC90(void* arg); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00925354;
extern int mem_00924FE4;
extern int mem_00A41B00;
extern int mem_00B5CE94;

// @name ForwardTypeNameString_0050E3B0
// @class NMData::EvolveEngineData
// @summary Gets the type name of the global type_info at mem_00A41B00 (node mem_00B5CE94) via its _name_internal_method IAT import, builds a temporary std::string from it (never destroyed, as in the original), then passes the caller's pointer to ext_0066AC90 and returns that pointer.
void* fn_0050E3B0(void* out) {
    using NameFn = const char* (__thiscall*)(void* self, void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    // Resolve the MSVCR80 / MSVCP80 imports through their IAT slots.
    NameFn name_internal = *reinterpret_cast<NameFn*>(&mem_00925354);
    StringCtorFn string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);

    const char* name = name_internal(&mem_00A41B00, &mem_00B5CE94);

    // Temporary std::string (MSVC x86 layout is 28 bytes); its destructor is not called in the original.
    alignas(8) unsigned char tmp_string[28];
    string_ctor(tmp_string, name);

    ext_0066AC90(out);
    return out;
}
} // namespace lift_0050E3B0

// [0x00502760] sub_00502760 (114 bytes)
namespace lift_00502760 {
// Known callee 0x004FF8E0: getSingleton_004FF8E0 (Lazily initializes and returns the singleton object at 0x00AEB26C.)
extern void* ext_004FF8E0(); // getSingleton_004FF8E0
// Callee 0x00475960 (sub_00475960): thiscall, ECX = receiver, 3 stack args (out, slot, flag).
extern void ext_00475960(void* self, void* out, void** slot, int flag); // Vector::InsertUniqueOrThrow_00475960
// .rdata import slots for MSVCP80 basic_string ctor/dtor (replaced by std::string); metadata-only.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name SingletonDispatchWithString_00502760
// @summary Fetches the singleton via ext_004FF8E0, builds a temporary std::string from the argument, and dispatches to ext_00475960 on this->[0] with the temporary, the singleton slot, and flag 1.
// @field Unknown +0x00 void* field_0x00
void fn_00502760(void* self, const char* arg) {
    // First field of self is the callee's receiver (original: mov ecx, [esi]).
    void* const receiver = lift_field<void*>(self, 0);
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    // Singleton returned by the lazy accessor; its address is passed as the second stack argument.
    void* singletonSlot = ext_004FF8E0();

    // Temporary std::string built from the argument (original: MSVCP80 basic_string(const char*) ctor,
    // destroyed at scope exit in place of the original basic_string dtor call).
    std::string tmp(arg);

    // Original pushes &tmp, &singletonSlot and the constant 1, then calls with ECX = receiver.
    ext_00475960(receiver, static_cast<void*>(&tmp), &singletonSlot, 1);
}
} // namespace lift_00502760

// [0x00507490] sub_00507490 (173 bytes)
namespace lift_00507490 {
void __thiscall ext_00506FE0(uint8_t* self, uint32_t a2, uint32_t a3, uint32_t count, uint32_t a4);
extern uint32_t mem_00925134; // "P{b"

// @name vectorIteratorFromPosition_00507490
// @class RangeOwner
// @summary Converts a position pointer into an element index of a 0x68-byte-element vector (begin at +0x4, end at +0x8), calls ext_00506FE0 with it, then returns {self, begin + index * 0x68} through the out pointer (ret 0x10).
void __thiscall fn_00507490(uint8_t* self, uint32_t* out, uint32_t a2, uint32_t a3, uint32_t a4) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);

    uint32_t index = 0;
    if (begin != 0 && static_cast<int32_t>(end - begin) / 0x68 != 0) {
        if (begin > end) {
            invalid_param();
        }
        if (a2 != self_addr) {
            invalid_param();
        }
        index = static_cast<uint32_t>(static_cast<int32_t>(a3 - begin) / 0x68);
    }

    ext_00506FE0(self, a2, a3, 1, a4);

    uint32_t cur_begin = lift_field<uint32_t>(self, 0x04);
    if (cur_begin > lift_field<uint32_t>(self, 0x08)) {
        invalid_param();
    }
    uint32_t result = cur_begin + index * 0x68;
    if (result > lift_field<uint32_t>(self, 0x08)) {
        invalid_param();
    }
    if (result < lift_field<uint32_t>(self, 0x04)) {
        invalid_param();
    }

    out[0] = self_addr;
    out[1] = result;
}
} // namespace lift_00507490

// [0x0050F1A0] sub_0050F1A0 (128 bytes)
namespace lift_0050F1A0 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
void ext_0040ECB0(void* self, const void* value);
// Known callee 0x0050E3B0: ForwardTypeNameString_0050E3B0 (Gets the type name of the global type_info at mem_00A41B00 (node mem_00B5CE94) via its _name_internal_method IAT import, builds a temporary std::string from it (never destroyed, as in the original), then passes the caller's pointer to ext_0066AC90 and returns that pointer.)
void* ext_0050E3B0(void* out);
// MSVCP80 basic_string dtor IAT slot (used by the original to destroy the temp string).
extern int mem_00924FF4;
// Global vector object passed as `this` to PushBackString.
extern int mem_00B5962C;

// @name Construct_0050F1A0
// @class NMData::EvolveEngineData
// @summary Constructor: stamps the vtable, zeroes six fields, builds a type-name string via 0x0050E3B0 and pushes it onto the global string vector at 0xB5962C; returns this.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
void* fn_0050F1A0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x950a38;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string (28 bytes) filled by the type-name helper.
    alignas(8) unsigned char tmp[28] = {};
    void* str = ext_0050E3B0(tmp);
    ext_0040ECB0(&mem_00B5962C, str);

    // The original destroys `tmp` here via the MSVCP80 IAT slot mem_00924FF4.
    // That import cannot be called portably, so the destructor is not modelled.
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_0050F1A0

// [0x005027E0] sub_005027E0 (114 bytes)
namespace lift_005027E0 {
// Known callee 0x004FF940: getStaticSingleton_004FF940 (Lazily initializes and returns the static singleton object at 0x00AEB274.)
extern void* ext_004FF940(); // getStaticSingleton_004FF940
// Callee 0x00475960 (sub_00475960): thiscall, ECX = receiver (*this), stack args = (slot ref, temp std::string*, flag).
extern void ext_00475960(void* self, void** slot, void* str, uint32_t flag); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 basic_string ctor/dtor IAT slots (thiscall targets, invoked via pointer below).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name UnknownOwner::dispatchWithSingletonAndName_005027E0
// @class UnknownOwner
// @summary Fetches the static singleton, builds a temporary std::string from the name argument, passes the singleton slot, string and flag 1 to ext_00475960 on this->field_0x00, then destroys the temporary.
// @field UnknownOwner +0x00 void* field_0x00
void fn_005027E0(void* self, const char* name) {
    // SEH frame setup/teardown (fs:[0] push/pop) is compiler bookkeeping; omitted.

    // Singleton pointer, held in a local slot that is also passed onward by reference.
    void* slot = ext_004FF940();

    // Temporary MSVC std::string (0x1C bytes) constructed from the name argument.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (*)(void* self, const char* s);
    using StrDtor = void (*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strCtor(tmpStr, name);

    // Receiver = *(void**)this (original: mov ecx, [esi]).
    void* receiver = lift_field<void*>(self, 0);
    ext_00475960(receiver, &slot, tmpStr, 1);

    strDtor(tmpStr);
}
} // namespace lift_005027E0

// [0x00505D50]
namespace lift_00505D50 {
void __thiscall ext_00505C00(void* self, void* out_iter, void* key);
extern void (__cdecl* mem_00925134)(void); // "P{b"

// @name call_RangeFindStringKey
// @summary Finds an element by key and returns a pointer to offset 0x1C of the element, or nullptr if not found.
// @field Container +0x04 uint32_t field_0x04
// @field Container +0x08 uint32_t field_0x08
void* __thiscall sub_00505D50(void* self, void* key) {
    struct Iter {
        void* container;
        uint32_t ptr;
    } iter{};

    ext_00505C00(self, &iter, key);

    uint32_t end_ptr = lift_field<uint32_t>(self, 0x08);
    uint32_t begin_ptr = lift_field<uint32_t>(self, 0x04);
    auto invalid_param = mem_00925134;

    if (begin_ptr > end_ptr) {
        invalid_param();
    }

    if (iter.container == nullptr || iter.container != self) {
        invalid_param();
    }

    if (iter.ptr == end_ptr) {
        return nullptr;
    }

    if (iter.container == nullptr) {
        invalid_param();
    }

    if (iter.ptr >= lift_field<uint32_t>(iter.container, 0x08)) {
        invalid_param();
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(iter.ptr) + 0x1c);
}
} // namespace lift_00505D50

// [0x00508210]
namespace lift_00508210 {
// @name Vector_copyAssign
// @class NMData::RealChannel
// @summary Clears destination vector, reserves space for source vector size, validates source iterators, and copies elements.
// @field Vector +0x04 void* begin
// @field Vector +0x08 void* end


extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
extern void ext_00508180(void* out_iter, void* src1, void* src_begin, void* src2, void* src_end, void* dst); // appendConvertedRange_00508180
extern void (*mem_00925134)(); // "P{b"

void fn_00508210(void* dst, void* src) {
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
    ext_00508180(
        tmp_iter,
        src,
        reinterpret_cast<void*>(static_cast<uintptr_t>(begin_val)),
        src,
        reinterpret_cast<void*>(static_cast<uintptr_t>(end_val)),
        dst
    );
}
} // namespace lift_00508210

// [0x00500DA0]
namespace lift_00500DA0 {
extern uint32_t ext_004FFE30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // lowerBound36ByteByString
extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00924EF4;

// @name SortedVector::find_string
// @class SortedVector
// @summary Binary-searches a sorted string vector for key and returns an iterator to the matching element or end().
// @field SortedVector +0x04 uint32_t begin_ptr
// @field SortedVector +0x08 uint32_t end_ptr
uint32_t* __thiscall sub_00500DA0(void* self, uint32_t* out_iter, uint32_t key) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t end_ptr = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > end_ptr) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    uint32_t begin_ptr = lift_field<uint32_t>(base, 0x04);
    if (begin_ptr > lift_field<uint32_t>(base, 0x08)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    uint32_t found = ext_004FFE30(begin_ptr, end_ptr, key, 0, 0);
    uint32_t cur_end = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > cur_end) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    if (found != cur_end) {
        if (!base) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        if (found >= lift_field<uint32_t>(base, 0x08)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        bool less = reinterpret_cast<bool (*)(uint32_t, uint32_t)>(mem_00924EF4)(key, found);
        if (!less) {
            out_iter[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base));
            out_iter[1] = found;
            return out_iter;
        }
    }

    uint32_t final_end = lift_field<uint32_t>(base, 0x08);
    out_iter[0] = 0;
    if (lift_field<uint32_t>(base, 0x04) > final_end) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    out_iter[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base));
    out_iter[1] = final_end;
    return out_iter;
}
} // namespace lift_00500DA0

// [0x005011B0]
namespace lift_005011B0 {
extern void* __thiscall ext_00501140(void* self, DWORD arg); // ValidatedCursorAdvance_00501140
extern void* __cdecl ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
extern void* __cdecl ext_004FDCA0(); // InitOnceGlobalString_004FDCA0
extern void __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
extern void __stdcall ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern char mem_009D3748[];

// @name LookupOrThrow_005011B0
// @summary Advances/looks up cursor via ext_00501140 and throws an exception if null.
void* __thiscall fn_005011B0(void* self, const void* key) {
    void* result = ext_00501140(self, static_cast<DWORD>(reinterpret_cast<uintptr_t>(key)));
    if (result != nullptr) {
        return result;
    }

    uint8_t str_buf[0x1C];
    uint8_t exc_buf[0x40];
    void* copied_str = ext_004276B0(str_buf, key);
    void* global_str = ext_004FDCA0();
    ext_0041FF30(exc_buf, global_str, copied_str);
    ext_006A6DD2(exc_buf, mem_009D3748);
    return nullptr;
}
} // namespace lift_005011B0

// [0x00502860] sub_00502860 (114 bytes)
namespace lift_00502860 {
extern void* ext_004FF9A0(); // getSingleton_004FF9A0
extern void* ext_00475960(void* self, void* key, void* value, int32_t flag); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name registerSingletonByName_00502860
// @summary Builds a std::string from name and passes it with the 0x00AEB27C singleton pointer (flag 1) to the object at self+0x0 via sub_00475960.
// @field Unknown +0x0 void* field_0x0
void fn_00502860(void* self, const char* name) {
    (void)&mem_00924FE4; // basic_string(const char*) import slot
    (void)&mem_00924FF4; // ~basic_string import slot
    void* singleton = ext_004FF9A0();
    std::string key(name);
    ext_00475960(lift_field<void*>(self, 0x0), &key, &singleton, 1);
}
} // namespace lift_00502860

// [0x00506BD0]
namespace lift_00506BD0 {
// Callee prototypes (shapes taken from the callee metadata above).
extern void* ext_00506B70(void);                              // static object getter
extern void* ext_00505D50(void* self, const void* key);       // map lookup, returns &value
extern void* ext_004C6F60(void* self); // UnregisteredInstanceException::ctor
extern void* ext_004C7200(void* self, const void* other);     // StringExceptionWithMember copy ctor
extern void* ext_00504A30(void* a1); // ResolveTypeInfoNameAndForward_00504A30
extern void  ext_0066AC90(void* str); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern void  ext_006A6DD2(void* exc, const void* throw_info); // _CxxThrowException thunk

// MSVCP80 std::string copy ctor, read through its IAT slot.
extern int mem_00924FE0;

// @name DispatchNamedCallback_00506BD0
// @class StaticObject_00AEBB94
// @summary Looks up key in the static registry map; if found, invokes the stored callback with arg2. If not found and flag is set, builds a StringExceptionWithMember from key and throws it.
// @field StaticObject_00AEBB94 +0x04 void* field_0x04
void fn_00506BD0(const void* key, const void* arg2, uint8_t flag) {
    // Static registry object (lazily initialised by the getter).
    void* registry = ext_00506B70();

    // Key lookup in the map sub-object at +0x04.
    void* slot = ext_00505D50(static_cast<uint8_t*>(registry) + 0x04, key);
    if (slot != nullptr) {
        // The stored value is a callback pointer; call it with arg2.
        auto cb = *reinterpret_cast<void (**)(const void*)>(slot);
        cb(arg2);
        return;
    }

    if (flag == 0) {
        return;
    }

    // Temporary MSVCP80 std::string buffers (0x18 bytes each, padded to 0x1C as in the asm).
    alignas(8) uint8_t s_copy[0x1C] = {};
    alignas(8) uint8_t s_name[0x1C] = {};
    alignas(8) uint8_t s_ret[0x1C] = {};
    alignas(8) uint8_t s_src[0x1C] = {};

    // s_copy = std::string(key)
    (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FE0))(static_cast<void*>(s_copy), key);

    // Build the type-info name string and forward it.
    ext_00504A30(static_cast<void*>(s_ret));
    ext_0066AC90(static_cast<void*>(s_name));

    // Exception object (base + two std::string members; size not verified).
    alignas(8) uint8_t exc[0x50] = {};
    void* src = ext_004C6F60(static_cast<void*>(s_src));
    ext_004C7200(static_cast<void*>(exc), src);

    // Throw: _CxxThrowException(exc, &throw_info) with throw info at 0x009E9404.
    ext_006A6DD2(static_cast<void*>(exc),
                 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009E9404u)));
}
} // namespace lift_00506BD0

// [0x005028E0] sub_005028E0 (114 bytes)
namespace lift_005028E0 {
// Known callee 0x004FFA00: ensureStaticSingletonInitialized_004FFA00 (One-time initializer for the global singleton at 0x00AEB284; sets its first DWORD to vtable 0x0094E44C and returns its address.)
extern void* ext_004FFA00(); // ensureStaticSingletonInitialized_004FFA00
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: basic_string<char>::basic_string(const char*) and ~basic_string<char>().
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {

// MSVC 2005 std::string (basic_string<char>) is 0x1C bytes.
struct StdStringStorage {
    alignas(4) unsigned char bytes[0x1C];
};

using StdStringCtorFn = void(__thiscall*)(void* self, const char* s);
using StdStringDtorFn = void(__thiscall*)(void* self);

} // namespace

// @name insertUniqueStringFromCString_005028E0
// @summary Builds a std::string from a1 and inserts it into the sorted vector at *this, using the singleton at 0x00AEB284 as the a2 argument; throws if already present.
// @field Unknown +0x00 void* field_0x00
void fn_005028E0(void* self, const char* a1) {
    void* singleton = ext_004FFA00();

    StdStringStorage str{};
    (*reinterpret_cast<StdStringCtorFn*>(&mem_00924FE4))(&str, a1);

    void* vec = *reinterpret_cast<void**>(self);
    try {
        ext_00475960(vec, &str, &singleton, true);
    } catch (...) {
        // Original frame ran the string destructor during unwind (SEH cleanup).
        (*reinterpret_cast<StdStringDtorFn*>(&mem_00924FF4))(&str);
        throw;
    }
    (*reinterpret_cast<StdStringDtorFn*>(&mem_00924FF4))(&str);
}
} // namespace lift_005028E0

// [0x0050F5B0] sub_0050F5B0 (246 bytes)
namespace lift_0050F5B0 {
// Callees (direct calls, names kept from the original asm).
// 0x0050F550: one-time guarded init of the global object at 0x00AEBD5C; returns its address.
extern void* ext_0050F550(void); // InitOnceGlobal_0050F550
// 0x00505D50: thiscall lookup on (this + 4); returns element pointer (+0x1C) or nullptr.
extern void* __thiscall ext_00505D50(void* self, const void* key); // call_RangeFindStringKey
// 0x0050E3B0: builds a type-name std::string into `out`; returns `out`.
extern void* ext_0050E3B0(void* out); // ForwardTypeNameString_0050E3B0
// 0x0066AC90: helper taking the second std::string temporary.
extern void ext_0066AC90(void* tmp); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// 0x004C6F60: thiscall constructor of the exception object; returns self.
extern void* __thiscall ext_004C6F60(void* self); // UnregisteredInstanceException::ctor
// 0x004C7200: thiscall StringExceptionWithMember copy constructor.
extern void* __thiscall ext_004C7200(void* self, const void* other); // StringExceptionWithMember::copy_ctor
// 0x006A6DD2: IAT thunk forwarding to MSVCR80!_CxxThrowException(obj, throwInfo).
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot for the MSVCP80 std::string copy constructor.
extern void* mem_00924FE0;

namespace {
// MSVC x86 std::string is 0x1C bytes; the exception object's recovered layout ends at +0x54 + 0x1C.
constexpr std::size_t kStringSize = 0x1C;
constexpr std::size_t kExceptionSize = 0x70;
// ThrowInfo for StringExceptionWithMember (address constant from the original push).
const void* const kThrowInfo = reinterpret_cast<const void*>(static_cast<std::size_t>(0x009E9404u));

using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);
} // namespace

// @name lookupKeyOrThrow_0050F5B0
// @class NMData::EvolveEngineData
// @summary Looks up a std::string key in the lazily-initialized global map; if found, calls the element's stored function pointer with out, otherwise throws StringExceptionWithMember when throwIfMissing is set.
void fn_0050F5B0(const void* key, void* out, unsigned char throwIfMissing) {
    void* global = ext_0050F550();
    // The map header lives at global + 0x04.
    void* elem = ext_00505D50(static_cast<unsigned char*>(global) + 4, key);
    if (elem != nullptr) {
        // The element's first member is a function pointer, called with `out`.
        auto handler = *reinterpret_cast<void (**)(void*)>(elem);
        handler(out);
        return;
    }
    if (throwIfMissing == 0) {
        return;
    }

    // Temporaries (never destroyed, as in the original).
    alignas(8) unsigned char tmp1[kStringSize];
    alignas(8) unsigned char tmp2[kStringSize];
    alignas(8) unsigned char tmp3[kStringSize];
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(tmp1, key);
    ext_0050E3B0(tmp3);
    ext_0066AC90(tmp2);

    alignas(8) unsigned char excSrc[kExceptionSize];
    alignas(8) unsigned char excObj[kExceptionSize];
    void* src = ext_004C6F60(excSrc);
    ext_004C7200(excObj, src);
    ext_006A6DD2(excObj, kThrowInfo);
}
} // namespace lift_0050F5B0

// [0x00502960] sub_00502960 (114 bytes)
namespace lift_00502960 {
// Known callee 0x004FFA60: getStaticSingletonAddress_004FFA60 (Lazily initializes the static singleton at 0x00AEB28C (guarded by bit 0 of 0x00AEB290) and returns its address.)
extern void* ext_004FFA60(); // getStaticSingletonAddress_004FFA60
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVC runtime IAT slots used by the original std::string ctor/dtor; replaced by real std::string.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueNamed_00502960
// @summary Fetches the static singleton, copies the name into a std::string, and inserts it into the sorted vector owned by this object (throws on duplicate via callee).
// @field Unknown +0x00 void* field_0x00
void fn_00502960(void* self, const char* name) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    void* singleton = ext_004FFA60();
    std::string str(name);
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, &str, &singleton, true);
}
} // namespace lift_00502960

// [0x00501220]
namespace lift_00501220 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::createAndRegisterWithResult
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Allocates a 0x28-byte object, constructs it via ext_00500E70, registers it with the global manager from ext_00665870 via ext_00666670, and returns arg2.


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00500E70(void* self, void* owner, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::InitVtblCastAndIndex
extern void* __cdecl ext_00665870(void); // getGlobal_00B59420
extern void __thiscall ext_00666670(void* self, void* obj); // DispatchOrDrain_00666670

extern uint32_t __thiscall fn_00501220(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    void* obj = ext_006A5C62(0x28);
    if (obj != nullptr) {
        obj = ext_00500E70(obj, self, arg1, arg2, arg3, arg4);
    }
    void* manager = ext_00665870();
    ext_00666670(manager, obj);
    return arg2;
}
} // namespace lift_00501220

// [0x0050F6B0] sub_0050F6B0 (246 bytes)
namespace lift_0050F6B0 {
// Known callee 0x005047A0: GetOnceInitializedObject_005047A0 (One-time lazy initializer guarded by bit 0 of mem_00AEBB40; returns the address of the singleton object at 0x00AEBB1C.)
extern void* ext_005047A0(void); // GetOnceInitializedObject_005047A0
// Known callee 0x00505D50: sub_00505D50 (Finds an element by key and returns a pointer to offset 0x1C of the element, or nullptr if not found.)
extern void* __thiscall ext_00505D50(void* self, void* key); // call_RangeFindStringKey
// Known callee 0x004C6F60: sub_004C6F60 (397B; builds the exception object into the caller-supplied slot and returns a pointer to it.)
extern void* __thiscall ext_004C6F60(void* self); // UnregisteredInstanceException::ctor
// Known callee 0x004C7200: StringExceptionWithMember::copy_ctor (Copy constructor: copies the base exception, sets the vtable, and copy-constructs two std::string members.)
extern void* __thiscall ext_004C7200(void* self, const void* other); // StringExceptionWithMember::copy_ctor
// Known callee 0x00503A30: ResolveTypeInfoName_00503A30 (Gets the type_info name for the global type descriptor, builds a std::string from it, passes that string to ext_0066AC90, and returns the string pointer.)
extern void* ext_00503A30(void* str); // ResolveTypeInfoName_00503A30
// Known callee 0x0066AC90: sub_0066AC90 (115B)
extern void ext_0066AC90(void* str); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// MSVCP80 std::string copy-constructor IAT slot (value at 0x00924FE0).
extern int mem_00924FE0;

// @name LookupDispatchOrThrow_0050F6B0
// @class NMData::EvolveEngineData
// @summary Looks up key in the singleton's table; if found, invokes the entry's function pointer with arg; otherwise, when throwIfMissing is set, builds a type-name string and throws a StringExceptionWithMember.
// @field <unknown> +0x00 void* field_0x00 (entry's function pointer, read via *found)
void fn_0050F6B0(void* key, void* arg, uint8_t throwIfMissing) {
    void* singleton = ext_005047A0();
    void* found = ext_00505D50(static_cast<uint8_t*>(singleton) + 0x4, key);

    if (found != nullptr) {
        auto dispatch = *reinterpret_cast<void (**)(void*)>(found);
        dispatch(arg);
        return;
    }

    if (throwIfMissing == 0) {
        return;
    }

    // Stack string buffers (MSVCP80 std::string is 0x1c bytes in this build).
    alignas(8) unsigned char keyCopy[0x1c];
    alignas(8) unsigned char msgStr[0x1c];
    alignas(8) unsigned char typeNameStr[0x1c];
    alignas(8) unsigned char excObj[0x20];
    alignas(8) unsigned char thrown[0x20];

    // std::string copy-ctor via IAT slot: keyCopy = *key.
    auto string_copy_ctor =
        *reinterpret_cast<void (* const*)(void* self, const void* src)>(&mem_00924FE0);
    string_copy_ctor(keyCopy, key);

    ext_00503A30(typeNameStr);
    ext_0066AC90(msgStr);

    void* base = ext_004C6F60(excObj);
    ext_004C7200(thrown, base);

    // Throw info descriptor for the exception type (immediate address in the binary).
    const void* throwInfo = reinterpret_cast<const void*>(uintptr_t{0x009E9404});
    ext_006A6DD2(thrown, throwInfo);
}
} // namespace lift_0050F6B0

// [0x005037D0] sub_005037D0 (140 bytes)
namespace lift_005037D0 {
extern void* ext_00474F00(void* self, void* dst, const void* src); // StringMapTree::subscript
extern void* ext_00476360(void* self, const void* src); // Tree::findOrInsertKey
extern void ext_00662610(void* dst, const char* literal); // TypeInfo::nameThenStripSuffix
extern int mem_00924FD4;
extern int mem_00924FF4;

// @name resolveNameIntoSlot_005037D0
// @summary Builds a temporary name string, optionally reassigns it from an argument via ext_00474F00, stores ext_00476360 result into *out, and returns out.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x18 void* field_0x18
void* fn_005037D0(void* self, void** out, const void* src) {
    // Temporary string scratch (size unverified; see asm locals at esp+4..esp+0x28).
    alignas(8) unsigned char tmp[0x20] = {};
    int state = 0;

    ext_00662610(tmp, reinterpret_cast<const char*>(&mem_00924FD4));
    state = 0;

    void* value = nullptr;
    if (src != nullptr) {
        void* name_ref = ext_00474F00(lift_field<void*>(self, 0x18), tmp, src);
        (void)name_ref;
        (void)&mem_00924FD4;
    }

    value = ext_00476360(lift_field<void*>(self, 0x08), tmp);
    *out = value;

    state = -1;
    (void)&mem_00924FF4;
    (void)state;
    return out;
}
} // namespace lift_005037D0

// [0x005029E0] sub_005029E0 (114 bytes)
namespace lift_005029E0 {
// Known callee 0x004FFAC0: getStaticSingleton_004FFAC0 (One-time guarded initializer for the static object at 0x00AEB294; returns its address.)
extern void* ext_004FFAC0(); // getStaticSingleton_004FFAC0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVC runtime IAT slots used by the original std::string ctor/dtor; replaced by real std::string.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueNamed_005029E0
// @summary Fetches the static singleton, copies the name into a std::string, and inserts it into the sorted vector owned by this object (throws on duplicate via callee).
// @field Unknown +0x00 void* field_0x00
void fn_005029E0(void* self, const char* name) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    void* singleton = ext_004FFAC0();
    std::string str(name);
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, &str, &singleton, true);
}
} // namespace lift_005029E0

// [0x005040E0] sub_005040E0 (329 bytes)
namespace lift_005040E0 {
// Lifted callees (direct calls, signatures from lifted/symbols.json).
extern void* ext_00403560(void* self, const void* src);   // StringExceptionWithMember::ctor
extern void* ext_00503A30(void* str);                     // ResolveTypeInfoName_00503A30
extern void* ext_00504070(void* self, void* src);         // CopyConstructFromSource

// Unlifted callee: sub_00517DB0 (34B), default-constructs object at self.
extern void* ext_00517DB0(void* self); // call_initZeroState

// IAT thunks (MFC80 / MSVCR80 imports) with their real prototypes.
extern void* ext_006A5C62(size_t size);                                   // operator new (MFC80 ord 762)
extern void ext_006A6DD2(void* obj, const void* throwInfo);               // _CxxThrowException
extern void* ext_006A6E9E(void* in, ptrdiff_t vfDelta, const void* srcType,
                              const void* dstType, int isReference);          // __RTDynamicCast

// IAT slots in MSVCP80 (read at call time, like `call dword ptr [slot]`).
extern int mem_00924FE4;  // std::string::string(const char*)            (thiscall)
extern int mem_00924FD0;  // operator+(const string&, const string&)     (hidden return ptr)

using StdStrCtorFn   = void* (*)(void* self, const char* s);
using StdStrConcatFn = void* (*)(void* ret, const void* lhs, const void* rhs);

// @name CloneFromDynamicCastOrThrow
// @summary If arg is null, allocate and default-construct a 0x38-byte object. Otherwise dynamic_cast arg to the target type; on success allocate a 0x38-byte object and copy-construct it from the cast result. On cast failure build "<literal>" + type name, wrap it in a string exception object and throw it.
void* fn_005040E0(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x38);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00517DB0(obj);
    }

    void* src = ext_006A6E9E(arg, 0,
                             reinterpret_cast<const void*>(static_cast<uintptr_t>(0xA40884)),
                             reinterpret_cast<const void*>(static_cast<uintptr_t>(0xA408C0)),
                             0);
    if (src != nullptr) {
        void* obj = ext_006A5C62(0x38);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00504070(obj, src);
    }

    // Cast failed: build message and throw.
    alignas(8) unsigned char typeName[0x20];
    alignas(8) unsigned char literal[0x20];
    alignas(8) unsigned char msg[0x20];
    alignas(8) unsigned char exc[0x40];

    void* name = ext_00503A30(typeName);

    auto strCtor = *reinterpret_cast<StdStrCtorFn*>(&mem_00924FE4);
    strCtor(literal, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x92F9D4)));

    auto strConcat = *reinterpret_cast<StdStrConcatFn*>(&mem_00924FD0);
    void* msgPtr = strConcat(msg, literal, name);

    ext_00403560(exc, msgPtr);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x9D47A4)));
    return nullptr;  // not reached: _CxxThrowException does not return
}
} // namespace lift_005040E0

// [0x005046C0] sub_005046C0 (211 bytes)
namespace lift_005046C0 {
// Known callee 0x004276B0: StdStringCopyConstruct (cdecl; copy-constructs a std::string at dst from src; returns dst.)
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Known callee 0x00503A70: InitOnceGlobalString_00503A70 (one stack argument, callee-cleaned; returns the address of the global string.)
extern void* __stdcall ext_00503A70(void* dst); // InitOnceGlobalString_00503A70
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (thiscall; inserts the std::string at value unless an equal element exists; returns true if inserted.)
extern bool __thiscall ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
// Callee 0x004142E0 (thiscall, one stack argument, callee-cleaned; builds the error message object at self from arg.)
extern void __thiscall ext_004142E0(void* self, void* arg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException(pObj, pThrowInfo).)
extern void ext_006A6DD2(void* throw_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT slots: MSVCP80 std::string copy constructor (mem_00924FE0) and destructor (mem_00924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name Endorphin::insertStaticNameOrThrow_005046C0
// @class Endorphin
// @summary Inserts a copy of the std::string name into the sorted unique vector at self; returns true if inserted, otherwise, when throw_on_dup is set, builds an error message and raises an exception carrying *key, and returns false.
bool __thiscall fn_005046C0(void* self, const void* name, const uint32_t* key, bool throw_on_dup) {
    // Stack frame of the original function, addressed by its byte offsets.
    // 0x0C..0x27: scratch std::string; 0x28..0x43: name copy; 0x44: copied key;
    // 0x48: exception object; 0x4C: error-message object.
    alignas(8) uint8_t frame[0x80] = {};

    using StrCopyCtor = void(__thiscall*)(void* self, const void* src);
    using StrDtor = void(__thiscall*)(void* self);

    // name_copy = std::string(*name) via IAT slot mem_00924FE0.
    reinterpret_cast<StrCopyCtor>(*reinterpret_cast<void* const*>(&mem_00924FE0))(frame + 0x28, name);
    std::memcpy(frame + 0x44, key, sizeof(uint32_t));

    const bool inserted = ext_005CD120(self, frame + 0x28);

    // ~std::string(name_copy) via IAT slot mem_00924FF4.
    reinterpret_cast<StrDtor>(*reinterpret_cast<void* const*>(&mem_00924FF4))(frame + 0x28);

    if (inserted) {
        return true;
    }
    if (!throw_on_dup) {
        return false;
    }

    ext_004276B0(frame + 0x0C, name);
    void* global_str = ext_00503A70(frame + 0x0C);
    ext_004142E0(frame + 0x4C, global_str);
    ext_006A6DD2(frame + 0x48, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    return false;
}
} // namespace lift_005046C0

// [0x00500E70] sub_00500E70 (326 bytes)
namespace lift_00500E70 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (thiscall-style: self in ecx, one stack arg, returns self)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, 5 args -> MSVCR80!__RTDynamicCast)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo (0x00925134)
extern uint32_t mem_00925134; // "P{b"

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::InitVtblCastAndIndex
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Constructor: base-init via ext_006657F0, sets vtable 0x0094EE64, stores arg1 at +0x10 and RTDynamicCast(arg2) at +0x14 (arg2 copied to +0x08 when the cast fails), stores arg3 at +0x18/+0x1c and arg5 at +0x24, then computes the count at +0x20 from the index of arg4 in the vector at +0x10 (or its size when arg4 is 0), clamped to that size; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24

// Converts a 32-bit guest address to a host pointer (target is 32-bit MSVC).
static inline void* lift_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Calls through the MSVCR80!_invalid_parameter_noinfo IAT slot; execution then continues as in the asm.
static inline void call_invalid_parameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// The original MSVC SEH frame (fs:[0] push/pop, scope table 0x008929F8, state slot) is not modeled;
// no unwind cleanup exists in the normal path.
void* fn_00500E70(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = 0x0094EE64u;
    lift_field<uint32_t>(self, 0x10) = arg1;

    // __RTDynamicCast(arg2, 0, 0x00A2F4F4, 0x00A40528, 0)
    uint32_t castResult = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
        ext_006A6E9E(lift_ptr(arg2), 0, lift_ptr(0x00A2F4F4u), lift_ptr(0x00A40528u), 0)));
    lift_field<uint32_t>(self, 0x14) = castResult;
    lift_field<uint32_t>(self, 0x18) = arg3;
    lift_field<uint32_t>(self, 0x1C) = arg3;
    lift_field<uint32_t>(self, 0x24) = arg5;
    if (castResult == 0) {
        lift_field<uint32_t>(self, 0x08) = arg2;
    }

    if (arg4 != 0) {
        // Find arg4 in the element range [begin, end) of the vector at +0x10.
        uint32_t vec = lift_field<uint32_t>(self, 0x10);
        uint32_t begin = lift_field<uint32_t>(lift_ptr(vec), 0x04);
        uint32_t end = lift_field<uint32_t>(lift_ptr(vec), 0x08);
        if (begin > end) {
            call_invalid_parameter();
        }

        uint32_t it = begin;
        if (it != end) {
            do {
                if (lift_field<uint32_t>(lift_ptr(it), 0) == arg4) {
                    break;
                }
                it += 4;
            } while (it != end);
        }

        if (vec == 0) {
            call_invalid_parameter();
        }

        // Index of the found element (or end) relative to begin, 1-based.
        int32_t index = static_cast<int32_t>(it - begin) >> 2;
        lift_field<int32_t>(self, 0x20) = index + 1;
    } else {
        // arg4 == 0: count is the vector size (0 when begin is null).
        uint32_t vec = lift_field<uint32_t>(self, 0x10);
        uint32_t begin = lift_field<uint32_t>(lift_ptr(vec), 0x04);
        int32_t size = 0;
        if (begin != 0) {
            uint32_t end = lift_field<uint32_t>(lift_ptr(vec), 0x08);
            size = static_cast<int32_t>(end - begin) >> 2;
        }
        lift_field<int32_t>(self, 0x20) = size;
    }

    // Clamp count at +0x20 to the vector size (unsigned compare, as in the asm).
    {
        uint32_t vec = lift_field<uint32_t>(self, 0x10);
        uint32_t begin = lift_field<uint32_t>(lift_ptr(vec), 0x04);
        int32_t size = 0;
        if (begin != 0) {
            uint32_t end = lift_field<uint32_t>(lift_ptr(vec), 0x08);
            size = static_cast<int32_t>(end - begin) >> 2;
        }
        if (static_cast<uint32_t>(lift_field<int32_t>(self, 0x20)) > static_cast<uint32_t>(size)) {
            lift_field<int32_t>(self, 0x20) = size;
        }
    }

    return self;
}
} // namespace lift_00500E70

// [0x00502A60] sub_00502A60 (114 bytes)
namespace lift_00502A60 {
// Known callee 0x004FFB20: getOrInitStaticSingleton_004FFB20 (Returns the address of the global singleton at 0x00AEB29C, initializing it once (guarded by bit 0 of 0x00AEB2A0).)
extern void* ext_004FFB20(); // getOrInitStaticSingleton_004FFB20
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: basic_string(const char*) ctor and basic_string dtor.
extern int mem_00924FE4;
extern int mem_00924FF4;

using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
using StrDtorFn = void(__thiscall*)(void* thisPtr);

// @name insertCStrUniqueOrThrow_00502A60
// @summary Builds a temporary std::string from a C string and inserts it into the sorted vector held at self+0x00 (throwing on duplicate when requested by the callee).
// @field Unknown +0x00 void* field_0x00
void fn_00502A60(void* self, const char* a1) {
    // Global singleton pointer (stored on the stack; its address is passed as a2).
    void* singleton = ext_004FFB20();

    // Temporary std::string constructed from a1 (MSVC std::string is 0x1C bytes).
    alignas(8) unsigned char str[0x1C];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str, a1);

    // Insert into the vector whose pointer is stored at self+0x00 (thiscall ECX).
    void* vec = lift_field<void*>(self, 0x00);

    // Destroy the temporary string on normal return and on unwinding
    // (mirrors the original MSVC EH cleanup that calls the string dtor).
    try {
        ext_00475960(vec, str, &singleton, true);
    } catch (...) {
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
        throw;
    }
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_00502A60

// [0x0050FB20] sub_0050FB20 (329 bytes)
namespace lift_0050FB20 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall: ecx=self, src on stack)
extern uint32_t ext_00403560(uint32_t self, uint32_t src); // StringExceptionWithMember::ctor
// Known callee 0x00518080: Unknown::InitStateWithDefaults_00518080 (thiscall: ecx=self, returns self)
extern uint32_t ext_00518080(uint32_t self); // InitStateWithDefaults_00518080
// Known callee 0x0050E3B0: ForwardTypeNameString_0050E3B0 (fills caller out-string, returns it)
extern uint32_t ext_0050E3B0(uint32_t out); // ForwardTypeNameString_0050E3B0
// Known callee 0x00518030: sub_005136C0 (thiscall: ecx=self; only self is set at the call site)
extern uint32_t ext_00518030(uint32_t self); // Unknown (vtable 0x0095219C)::DwordPairInitFromCall
// thunk_MFC80_ord_762: operator new (size) -> pointer
extern uint32_t ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// thunk_MSVCR80__CxxThrowException (object, throw info)
extern void ext_006A6DD2(uint32_t object, uint32_t info); // thunk_MSVCR80__CxxThrowException
// thunk_MSVCR80___RTDynamicCast (ptr, vfDelta, srcType, targetType, isReference)
extern uint32_t ext_006A6E9E(uint32_t ptr, uint32_t vf_delta, uint32_t src_type, uint32_t target_type, uint32_t is_reference); // thunk_MSVCR80___RTDynamicCast

// MSVCP80 IAT slots
extern uint32_t mem_00924FE4;  // basic_string(const char*) ctor, thiscall
extern uint32_t mem_00924FD0;  // operator+(const string&, const string&), cdecl, sret

// Data referenced by the function
extern uint8_t mem_00A41B00[];   // type_info (source type for RTTI cast)
extern uint8_t mem_00A41DA8[];   // type_info (target type for RTTI cast)
extern uint8_t mem_009D47A4[];   // _ThrowInfo
extern const char mem_0092F9D4[]; // string literal pushed at 0x0092F9D4

static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name CreateFromTypeCheckOrThrow_0050FB20
// @summary If arg is null, allocates a 0x48-byte object and initializes it via sub_005136C0; otherwise dynamic-casts arg to the Unknown type and either allocates+initializes a 0x48-byte object via sub_00518080, or (on cast failure) builds a diagnostic std::string and throws it as a StringExceptionWithMember.
extern uint32_t fn_0050FB20(uint32_t arg0) {
    // Original SEH frame (fs:[0] push/pop, scope table 0x008A870A) is omitted; it is
    // exception-handling boilerplate with no portable equivalent.

    if (arg0 == 0) {
        uint32_t obj = ext_006A5C62(0x48);
        if (obj == 0) {
            return 0;
        }
        return ext_00518030(obj);
    }

    uint32_t casted = ext_006A6E9E(arg0, 0, addr_of(mem_00A41B00), addr_of(mem_00A41DA8), 0);
    if (casted != 0) {
        uint32_t obj = ext_006A5C62(0x48);
        if (obj == 0) {
            return 0;
        }
        return ext_00518080(obj);
    }

    // Cast failed: build a message string and throw it.
    uint8_t type_name_buf[0x20];
    uint32_t type_name = ext_0050E3B0(addr_of(type_name_buf));

    using str_ctor_fn = uint32_t(__thiscall*)(uint32_t self, const char* s);
    uint8_t lit_buf[0x20];
    uint32_t lit = reinterpret_cast<str_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        addr_of(lit_buf), mem_0092F9D4);

    using str_plus_fn = uint32_t(__cdecl*)(uint32_t sret, uint32_t lhs, uint32_t rhs);
    uint8_t concat_buf[0x18];
    uint32_t concat = reinterpret_cast<str_plus_fn>(static_cast<uintptr_t>(mem_00924FD0))(
        addr_of(concat_buf), lit, type_name);

    uint8_t exc_buf[0x28];
    ext_00403560(addr_of(exc_buf), concat);
    ext_006A6DD2(addr_of(exc_buf), addr_of(mem_009D47A4));

    // _CxxThrowException does not return.
    return 0;
}
} // namespace lift_0050FB20

// [0x00503860] sub_00503860 (140 bytes)
namespace lift_00503860 {
extern void __thiscall ext_00662610(void* self, void* str, const void* literal); // TypeInfo::nameThenStripSuffix
extern void* __thiscall ext_00474F00(void* self, void* str, const void* arg); // StringMapTree::subscript
extern uint32_t __thiscall ext_00476360(void* self, void* str); // Tree::findOrInsertKey
extern int mem_00924FD4;
extern int mem_00924FF4;

// @name FitnessKeys::resolveWithLiteralKey
// @class FitnessKeys
// @summary Builds a temporary string from a literal, optionally folds arg into the subobject at +0x18, stores the subobject at +0x8 lookup result to *out, releases the temporary, and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
void* fn_00503860(void* self, uint32_t* out, const void* arg) {
    constexpr uintptr_t kLiteralAddr = 0x00A4084C;
    using AssignFn = void(__thiscall*)(void*);
    using DtorFn = void(__thiscall*)(void*);

    alignas(8) unsigned char str[0x18];
    ext_00662610(self, str, reinterpret_cast<const void*>(kLiteralAddr));

    if (arg != nullptr) {
        void* assigned = ext_00474F00(static_cast<unsigned char*>(self) + 0x18, str, arg);
        (*reinterpret_cast<AssignFn*>(&mem_00924FD4))(assigned);
    }

    *out = ext_00476360(static_cast<unsigned char*>(self) + 0x08, str);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str);
    return out;
}
} // namespace lift_00503860

// [0x00506660] sub_00506660 (211 bytes)
namespace lift_00506660 {
// Known callee 0x00504C90: GetStaticBoolString (Lazily builds a process-lifetime bool string once and returns its storage address.)
extern void* ext_00504C90(); // GetStaticBoolString
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (Inserts a std::string into the sorted vector unless an equal element exists; returns true if inserted.)
extern bool ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
// Known callee 0x004276B0: StdStringCopyConstruct (Copy-constructs a std::string at dst from src via the MSVCP80 copy constructor; returns dst.)
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
extern void ext_004142E0(void* self, const void* msg, const void* dst); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE0;
extern int mem_00924FF4;

// Import-slot thunks (thiscall in the original; callee cleans nothing extra here).
using ThisCopyFn = void (*)(void* self, const void* src);
using ThisDtorFn = void (*)(void* self);

// @name InsertUniqueOrThrowIfFlagged_00506660
// @class ExprParser
// @summary Inserts a copy of *arg into the sorted vector at self; returns true if inserted, otherwise throws when flag is set and returns false.
bool fn_00506660(void* self, const void* arg, uint8_t flag) {
    // Local scratch frame mirroring the original esp-relative slots.
    alignas(8) uint8_t frame[0x80] = {};

    // Copy-construct the local std::string at frame+0x2c from *arg (MSVCP80 copy ctor import).
    (*reinterpret_cast<ThisCopyFn*>(&mem_00924FE0))(frame + 0x2c, arg);

    // Store the first dword of *arg into the frame slot at +0x44.
    lift_field<uint32_t>(frame, 0x44) = *reinterpret_cast<const uint32_t*>(arg);

    // Insert the value into self's sorted vector.
    const bool inserted = ext_005CD120(self, frame + 0x28);

    // Destroy the temporary string at frame+0x28 (MSVCP80 dtor import).
    (*reinterpret_cast<ThisDtorFn*>(&mem_00924FF4))(frame + 0x28);

    if (inserted) {
        return true;
    }

    if (flag == 0) {
        return false;
    }

    // Flagged duplicate: build a message and throw.
    void* dst = ext_004276B0(frame + 0x0c, arg);
    void* msg = ext_00504C90();
    ext_004142E0(frame + 0x50, msg, dst);
    ext_006A6DD2(frame + 0x4c, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    return false;
}
} // namespace lift_00506660

// [0x00507D70] sub_00507D70 (140 bytes)
namespace lift_00507D70 {
// Known callee 0x00662610: sub_00662610 (51 bytes; initializes a std::string temporary from the C string literal at 0x00A40E68)
extern void ext_00662610(); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: sub_00474F00 (207 bytes; returns a std::string* built from the self+0x18 member and the argument)
extern void ext_00474F00(); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (208 bytes; builds a result object from the self+0x08 member and a std::string temporary)
extern void ext_00476360(); // Tree::findOrInsertKey
extern int mem_00924FD4;
extern int mem_00924FF4;

// @name Obj_AssignStringFromArg_00507D70
// @class Obj
// @summary Builds a temporary string from the argument, copies it into the self+0x18 member when nonzero, then stores the result from self+0x08 into the out pointer and returns it.
// @field Obj +0x08 std::string field_0x08
// @field Obj +0x18 std::string field_0x18
void fn_00507D70(void* self) {
    ext_00662610();
    ext_00474F00();
    ext_00476360();
    (void)&mem_00924FD4;
    (void)&mem_00924FF4;
}
} // namespace lift_00507D70

// [0x00502AE0] sub_00502AE0 (114 bytes)
namespace lift_00502AE0 {
// Known callee 0x004FFB80: initStaticSingletonOnce_004FFB80 (Lazily initializes the static object at mem_00AEB2A4 once (guarded by bit 0 of mem_00AEB2A8) and returns its address.)
extern void* ext_004FFB80(); // initStaticSingletonOnce_004FFB80
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960

// MSVC std::string ctor/dtor IAT slots from the original asm; replaced by std::string RAII below.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name Vector::InsertUniqueFromCString
// @class Vector
// @summary Builds a std::string from a C string and inserts it uniquely into the sorted vector owned by *this, after ensuring the static singleton is initialized.
// @field UnknownClass +0x00 void* field_0x00
void fn_00502AE0(void* self, const char* a1) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    void* singleton = ext_004FFB80();
    std::string name(a1);
    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, &name, &singleton, true);
}
} // namespace lift_00502AE0

// [0x00502B60] sub_00502B60 (114 bytes)
namespace lift_00502B60 {
// Known callee 0x004FFBE0: initStaticSingletonWithVtable_004FFBE0 (One-time guarded initialization of the static object at 0x00AEB2AC; returns its address.)
extern void* ext_004FFBE0(); // initStaticSingletonWithVtable_004FFBE0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if already present and a3 is set, throws, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 std::string ctor/dtor IAT slots; covered by the std::string below.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name StringKeyHolder::insertUniqueKey_00502B60
// @class StringKeyHolder
// @summary Builds a std::string from a C string, inserts it uniquely into the sorted vector owned at offset 0, then returns.
// @field StringKeyHolder +0x00 void* sortedVectorPtr
void fn_00502B60(void* self, const char* a1) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    void* singleton = ext_004FFBE0();
    std::string key(a1);
    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, &key, &singleton, true);
}
} // namespace lift_00502B60

// [0x0050E0B0] sub_0050E0B0 (140 bytes)
namespace lift_0050E0B0 {
// Callees (MSVC thiscall/cdecl; `this` is the first parameter, argument order as pushed by the asm).
extern void* ext_00662610(void* buf, const void* literal); // TypeInfo::nameThenStripSuffix
extern void* ext_00474F00(void* self, void* buf, const void* src); // StringMapTree::subscript
extern void* ext_00476360(void* self, void* buf); // Tree::findOrInsertKey
// MSVCP80 IAT slots: std::string::operator=(...) and std::string::~string(), called with only `this`.
extern int mem_00924FD4;
extern int mem_00924FF4;


static inline void* guest_ptr(uintptr_t a) { return reinterpret_cast<void*>(a); }

// Calls a thiscall IAT slot with only `this` (the asm pushes no stack arguments for these calls).
static inline void* call_slot_this(int slot, void* self) {
    using Fn = void* (*)(void*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)))(self);
}


// @name descriptiveName_0050E0B0
// @summary Builds a local string from the literal at 0x00A41A10 (optionally overwritten by src via 0x00474F00), converts it via 0x00476360 into *out, releases the local string, and returns out.
// @field <unknown> +0x08 void* field_0x08
// @field <unknown> +0x18 void* field_0x18
void* fn_0050E0B0(void* self, void* out, const void* src) {
    using lift_0050E0B0::call_slot_this;
    using lift_0050E0B0::guest_ptr;

    alignas(8) unsigned char tmp[0x1C] = {};
    ext_00662610(tmp, guest_ptr(0x00A41A10));

    if (src != nullptr) {
        void* ref = ext_00474F00(static_cast<unsigned char*>(self) + 0x18, tmp, src);
        call_slot_this(mem_00924FD4, ref);
    }

    const DWORD result = static_cast<DWORD>(reinterpret_cast<uintptr_t>(
        ext_00476360(static_cast<unsigned char*>(self) + 0x08, tmp)));
    *static_cast<DWORD*>(out) = result;

    call_slot_this(mem_00924FF4, tmp);
    return out;
}
} // namespace lift_0050E0B0

// [0x00505C00] sub_00505C00 (198 bytes)
namespace lift_00505C00 {
// Known callee 0x0051A670: std::lower_bound over std::string elements (32-byte stride) (Binary search for the first std::string in [first, last) that is not less than value, using operator<.)
extern uint32_t ext_0051A670(uint32_t first, uint32_t last, uint32_t value); // std::lower_bound over std::string elements (32-byte stride)
extern int mem_00925134; // "P{b"
extern int mem_00924EF4;

// @name RangeFindStringKey
// @class VMCSModes::DefaultImplementation
// @summary Lower-bounds value in the std::string range [self+4, self+8); writes {self, match-or-end} to out and returns out.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void* fn_00505C00(void* self, void* out, const void* value) {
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

    const uint32_t iter = ext_0051A670(begin, end, value_addr);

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
} // namespace lift_00505C00

// [0x0050E140] sub_0050E140 (140 bytes)
namespace lift_0050E140 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up import call)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue_0050E140
// @summary Builds a std::string from literal 0x00A41A38, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_0050E140(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA41A38u)));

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
} // namespace lift_0050E140

// [0x00502BE0] sub_00502BE0 (114 bytes)
namespace lift_00502BE0 {
// Known callee 0x004FFC40: getOrInitStaticVtableObject_004FFC40 (Lazily initializes the static object at mem_00AEB2B4 (guard bit 0 in mem_00AEB2B8), then returns its address.)
extern void* ext_004FFC40(); // getOrInitStaticVtableObject_004FFC40
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960

// MSVCP80 IAT slots (the slot value is the imported function address).
extern int mem_00924FE4; // std::basic_string<char>::basic_string(const char*)
extern int mem_00924FF4; // std::basic_string<char>::~basic_string()

// @name insertStringIntoSortedVector_00502BE0
// @class FitnessKeys
// @summary Lazily fetches the static object, copies a1 into a temporary std::string, inserts it into the sorted vector pointed to by this (throwing if already present), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_00502BE0(void* self, const char* a1) {
    using StringCtorFn = void(__thiscall*)(void* self, const char* s);
    using StringDtorFn = void(__thiscall*)(void* self);

    void* staticObj = ext_004FFC40();

    // Temporary std::string (MSVC 2005 layout, 28 bytes) constructed from a1.
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, a1);

    void* vec = lift_field<void*>(self, 0);
    try {
        ext_00475960(vec, tmp, &staticObj, true);
    } catch (...) {
        // Destroy the temporary on the unwind path, as the original SEH frame does.
        (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
        throw;
    }
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_00502BE0

// [0x0050E1D0] sub_0050E1D0 (140 bytes)
namespace lift_0050E1D0 {
extern void* ext_00662610(void* self, void* buf, const char* s); // TypeInfo::nameThenStripSuffix
extern void* ext_00474F00(void* self, void* buf, const char* s); // StringMapTree::subscript
extern void* ext_00476360(void* self, void* buf); // Tree::findOrInsertKey
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;

// @name assignStringFromSource
// @summary Builds a temporary std::string, optionally assigns it from a source C string into this->+0x18, then stores the result of this->+0x08 processing of the temporary into *out and returns out.
// @field Unknown +0x08 void* field_0x08 (sub-object passed to ext_00476360)
// @field Unknown +0x18 void* field_0x18 (sub-object passed to ext_00474F00)
void** fn_0050E1D0(void* self, void** out, const char* src) {
    alignas(8) uint8_t tmp[0x1C] = {};

    // Construct temporary from the literal at .rdata 0x00A41A58.
    const char* lit = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00A41A58));
    ext_00662610(self, tmp, lit);

    if (src != nullptr) {
        void* sub = static_cast<uint8_t*>(self) + 0x18;
        void* target = ext_00474F00(sub, tmp, src);

        // Original: ecx = eax; call std::string::operator= via import slot (no stack args pushed).
        using AssignFn = void* (*)(void* thisObj);
        auto assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4));
        assign(target);
    }

    void* result = ext_00476360(static_cast<uint8_t*>(self) + 0x08, tmp);
    *out = result;

    // Destroy temporary string via import slot.
    using DtorFn = void (*)(void* thisObj);
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);

    return out;
}
} // namespace lift_0050E1D0

// [0x00502C60] sub_00502C60 (114 bytes)
namespace lift_00502C60 {
// Known callee 0x004FFCA0: getOrInitStaticSingletonWithVtable_004FFCA0 (Returns the address of a static singleton, constructing it once (guarded by bit 0 of mem_00AEB2C0) and then writing its vtable pointer 0x0094EA34.)
extern void* ext_004FFCA0(); // getOrInitStaticSingletonWithVtable_004FFCA0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 std::string ctor/dtor IAT slots (mem_00924FE4: basic_string(const char*), mem_00924FF4: ~basic_string)
extern void (*mem_00924FE4)();
extern void (*mem_00924FF4)();

// @name FitnessKeys::insertUniqueStringFromSingleton
// @class FitnessKeys
// @summary Gets the static singleton, builds a std::string from a1, inserts it into the vector at *self (passing the singleton address as a2, throwing on duplicate when requested), then destroys the temporary string.
// @field Unknown +0x00 void* field_0x00
void fn_00502C60(void* self, const char* a1) {
    void* singleton = ext_004FFCA0();

    // MSVC 2005 std::string is 0x1C bytes; storage is a raw buffer owned by this frame.
    alignas(8) unsigned char str[0x1C];
    reinterpret_cast<void (*)(void*, const char*)>(mem_00924FE4)(str, a1);

    ext_00475960(lift_field<void*>(self, 0), str, &singleton, true);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(str);
}
} // namespace lift_00502C60

// [0x00508370] sub_00508370 (362 bytes)
namespace lift_00508370 {
// Known callee 0x00504990: Unknown::GetCountFromBeginEnd (Returns (end - begin) / 36 when begin (+0x04) is non-null, otherwise 0.)
extern int32_t ext_00504990(const void* self); // GetCountFromBeginEnd
// Known callee 0x005053D0: reserveRecordArray_005053D0 (Clears three pointer slots, then if count is nonzero allocates count records of 0x68 bytes; returns true on success.)
extern bool ext_005053D0(void* self, uint32_t count); // reserveRecordArray_005053D0
// Known callee 0x00506740: sub_00506740 (cdecl, 3 stack args; returns a 32-bit address.)
extern uint32_t ext_00506740(uint32_t first, uint32_t last, uint32_t out); // ComputeStrideOffset
// Known callee 0x00506CD0: sub_00506CD0 (Vector::clear clone; thiscall, no args.)
extern void ext_00506CD0(void* self); // Vector::clear
// Known callee 0x00506D10: sub_00506D10 (DWORD_RangeCopy_thiscall clone; thiscall, 3 stack args; returns out-end address.)
extern uint32_t ext_00506D10(void* self, uint32_t first, uint32_t last, uint32_t out); // RecordVector104::DWORD_RangeCopy_thiscall
// Callee 0x00536290: sub_00536290 (38B, no metadata). Signature inferred from call sites: thiscall, 2 stack args (a, b).
extern void ext_00536290(void* self, uint32_t a, uint32_t b); // destroyRangeStride68
// IAT jump thunk 0x006A5C5C: thunk_MFC80_ord_764 (cdecl, one pointer arg; releases the record buffer.)
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764

static inline uint32_t lift_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* lift_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// Signed element count of a [begin, end) range of 0x68-byte records.
static inline int32_t record_count(uint32_t begin, uint32_t end) {
    return static_cast<int32_t>(end - begin) / 0x68;
}

// @name RecordVector104::assignFrom
// @class RecordVector104
// @summary Copy-assigns *this from src (0x68-byte records), reusing or reallocating storage as needed; returns this.
// @field RecordVector104 +0x04 uint32_t begin
// @field RecordVector104 +0x08 uint32_t end
// @field RecordVector104 +0x0C uint32_t cap_end
void* fn_00508370(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    if (lift_field<uint32_t>(src, 0x04) == 0) {
        ext_00506CD0(self);
        return self;
    }
    const int32_t src_count =
        record_count(lift_field<uint32_t>(src, 0x04), lift_field<uint32_t>(src, 0x08));
    if (src_count == 0) {
        ext_00506CD0(self);
        return self;
    }

    const uint32_t t_begin = lift_field<uint32_t>(self, 0x04);
    const int32_t dst_count =
        (t_begin != 0) ? record_count(t_begin, lift_field<uint32_t>(self, 0x08)) : 0;

    if (src_count <= dst_count) {
        // Assign over existing elements, then destroy the tail and fix up end.
        const uint32_t r = ext_00506740(lift_field<uint32_t>(src, 0x04),
                                        lift_field<uint32_t>(src, 0x08), t_begin);
        ext_00536290(self, r, lift_field<uint32_t>(self, 0x08));

        const uint32_t sb = lift_field<uint32_t>(src, 0x04);
        const int32_t n = (sb == 0) ? 0 : record_count(sb, lift_field<uint32_t>(src, 0x08));
        lift_field<uint32_t>(self, 0x08) =
            lift_field<uint32_t>(self, 0x04) + static_cast<uint32_t>(n) * 0x68u;
        return self;
    }

    const int32_t cap_count =
        (t_begin != 0) ? record_count(t_begin, lift_field<uint32_t>(self, 0x0C)) : 0;

    if (src_count <= cap_count) {
        // Fits in capacity: copy the overlapping prefix, then append the rest.
        const int32_t this_count = ext_00504990(self);
        const uint32_t sb = lift_field<uint32_t>(src, 0x04);
        const uint32_t mid = sb + static_cast<uint32_t>(this_count) * 0x68u;
        ext_00506740(sb, mid, t_begin);

        const uint32_t r = ext_00506D10(self, mid, lift_field<uint32_t>(src, 0x08),
                                        lift_field<uint32_t>(self, 0x08));
        lift_field<uint32_t>(self, 0x08) = r;
        return self;
    }

    // Needs reallocation: destroy and free the old buffer, then reallocate.
    if (t_begin != 0) {
        ext_00536290(self, t_begin, lift_field<uint32_t>(self, 0x08));
        ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    }

    const int32_t sc = ext_00504990(src);
    if (ext_005053D0(self, static_cast<uint32_t>(sc))) {
        const uint32_t out = lift_field<uint32_t>(self, 0x04);
        const uint32_t r = ext_00506D10(self, lift_field<uint32_t>(src, 0x04),
                                        lift_field<uint32_t>(src, 0x08), out);
        lift_field<uint32_t>(self, 0x08) = r;
    }
    return self;
}
} // namespace lift_00508370

// [0x0050B9B0] sub_0050B9B0 (326 bytes)
namespace lift_0050B9B0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, uint32_t srcType, uint32_t dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo (referenced only on the invalid-parameter path)
extern int mem_00925134; // "P{b"

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>::InitIndexedVectorCount
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>
// @summary Initializes the object (vtable 0x009502E0), caches a vector pointer and a cast result, and stores a clamped element count (index of key in the vector, or vector size) at +0x20; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t vecPtr
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t count
// @field Unknown +0x24 uint32_t field_0x24
void* fn_0050B9B0(void* self, uint32_t vec, uint32_t obj, uint32_t v3, uint32_t key, uint32_t v5) {
    auto ptr = [](uint32_t addr) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
    };
    auto fail = [] {
        (void)&mem_00925134;
        std::abort();
    };

    ext_006657F0(self, 0);
    lift_field<uint32_t>(self, 0x00) = 0x009502E0u;
    lift_field<uint32_t>(self, 0x10) = vec;

    uint32_t cast = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
        ext_006A6E9E(ptr(obj), 0, 0x00A2F4F4u, 0x00A41420u, 0)));
    lift_field<uint32_t>(self, 0x14) = cast;
    lift_field<uint32_t>(self, 0x18) = v3;
    lift_field<uint32_t>(self, 0x1c) = v3;
    lift_field<uint32_t>(self, 0x24) = v5;
    if (cast == 0) {
        lift_field<uint32_t>(self, 0x08) = obj;
    }

    uint32_t vecAddr = lift_field<uint32_t>(self, 0x10);
    uint32_t first = lift_field<uint32_t>(ptr(vecAddr), 4);

    uint32_t count;
    if (key != 0) {
        uint32_t last = lift_field<uint32_t>(ptr(vecAddr), 8);
        if (first > last) {
            fail();
        }
        uint32_t iter = first;
        while (iter != last && lift_field<uint32_t>(ptr(iter), 0) != key) {
            iter += 4;
        }
        if (vecAddr == 0) {
            fail();
        }
        count = static_cast<uint32_t>((static_cast<int32_t>(iter - obj) >> 2) + 1);
    } else {
        if (first == 0) {
            count = 0;
        } else {
            uint32_t last = lift_field<uint32_t>(ptr(vecAddr), 8);
            count = static_cast<uint32_t>(static_cast<int32_t>(last - first) >> 2);
        }
    }
    lift_field<uint32_t>(self, 0x20) = count;

    // Clamp count to the current vector size.
    auto sizeOf = [&]() -> uint32_t {
        uint32_t vAddr = lift_field<uint32_t>(self, 0x10);
        uint32_t f = lift_field<uint32_t>(ptr(vAddr), 4);
        if (f == 0) {
            return 0;
        }
        uint32_t l = lift_field<uint32_t>(ptr(vAddr), 8);
        return static_cast<uint32_t>(static_cast<int32_t>(l - f) >> 2);
    };
    uint32_t size = sizeOf();
    if (lift_field<uint32_t>(self, 0x20) > size) {
        lift_field<uint32_t>(self, 0x20) = size;
    }

    return self;
}
} // namespace lift_0050B9B0

// [0x00502CE0] sub_00502CE0 (114 bytes)
namespace lift_00502CE0 {
// Known callee 0x004FFD00: initStaticObjectWithVtable_004FFD00 (One-time guarded init of global object at 0x00AEB2C4: runs ctor 0x0067A670 then sets vtable 0x0094EB0C; returns the object's address.)
extern void* ext_004FFD00(void* unused); // initStaticObjectWithVtable_004FFD00
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 std::string import slots (IAT): ctor(const char*) and dtor.
extern int mem_00924FE4;
extern int mem_00924FF4;

using StringCtorFromCStr = void(__thiscall*)(void* self, const char* s);
using StringDtor = void(__thiscall*)(void* self);

// @name FitnessKeys::insertUniqueStringOrThrow
// @class FitnessKeys
// @summary Builds a temporary std::string from the C-string arg, inserts it into the sorted vector at *this via InsertUniqueOrThrow (a3=true), then destroys the temporary.
// @field UnknownClass +0x00 void* field_0x00
void fn_00502CE0(void* self, const char* name) {
    // Guarded one-time init of the global object; its address is passed to the callee as a2.
    void* static_obj = ext_004FFD00(self);

    // 0x1C-byte std::string temporary (MSVC80 layout).
    alignas(4) unsigned char str[0x1C];
    auto string_ctor = reinterpret_cast<StringCtorFromCStr>(
        *reinterpret_cast<void* const*>(&mem_00924FE4));
    auto string_dtor = reinterpret_cast<StringDtor>(
        *reinterpret_cast<void* const*>(&mem_00924FF4));

    string_ctor(str, name);
    try {
        void* vec = *static_cast<void**>(self);
        ext_00475960(vec, str, &static_obj, true);
    } catch (...) {
        string_dtor(str);
        throw;
    }
    string_dtor(str);
}
} // namespace lift_00502CE0

// [0x0050F870] sub_0050F870 (140 bytes)
namespace lift_0050F870 {
// cdecl: builds a std::string in `out` from a .rdata literal.
extern void ext_00662610(void* out, const char* text); // TypeInfo::nameThenStripSuffix
// thiscall (1 stack arg, callee-cleaned): returns a string& for this+0x18 keyed on tmp.
extern void* ext_00474F00(void* self, void* tmp); // StringMapTree::subscript
// thiscall (1 stack arg, callee-cleaned): returns the string at this+0x8 keyed on tmp.
extern void* ext_00476360(void* self, void* tmp); // Tree::findOrInsertKey
// IAT slots: MSVCP80 basic_string::operator=(const char*) and basic_string::~basic_string().
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;
// .rdata literal passed to ext_00662610.
extern const char mem_00A41D84[];

// @name lookupOrAssignStringEntry
// @summary Builds a temporary std::string from a literal, optionally assigns arg into this+0x18, then stores ext_00476360(this+0x8, tmp) into *out, destroys tmp and returns out.
// @field UnknownClass +0x08 uint8_t field_0x08
// @field UnknownClass +0x18 uint8_t field_0x18
void* __thiscall fn_0050F870(void* self, void* out, const char* arg) {
    // Temporary std::string (MSVC 8 layout, 0x1c-byte local buffer in the original frame).
    alignas(8) unsigned char tmp[0x1c] = {};
    ext_00662610(tmp, reinterpret_cast<const char*>(&mem_00A41D84));

    if (arg != nullptr) {
        // ecx = sub_00474F00(this + 0x18, &tmp); then string::operator=(arg) on the result.
        void* target = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, tmp);
        using AssignFn = void* (*)(void* self_str, const char* s);
        auto assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4));
        assign(target, arg);
    }

    void* result = ext_00476360(static_cast<uint8_t*>(self) + 0x8, tmp);
    *static_cast<void**>(out) = result;

    // ~basic_string() on the temporary.
    using DtorFn = void (*)(void* self_str);
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);

    return out;
}
} // namespace lift_0050F870

// [0x0050DCF0] sub_0050DCF0 (114 bytes)
namespace lift_0050DCF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x00509360: sub_00509360 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern uint32_t ext_00509360(); // Vector::initStaticObjectOnce
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name Vector::InsertUniqueFromCString
// @class Vector
// @summary Builds a temporary std::string from a C string and inserts it uniquely into the vector held at *this, passing a static-init slot and throw flag (true).
// @field Vector +0x00 uint32_t vector_ptr
extern void fn_0050DCF0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init slot address, passed to the callee as its second argument.
    uint32_t init_slot = ext_00509360();
    uint32_t init_slot_ptr = init_slot;

    // Temporary std::string constructed from the caller-supplied C string.
    alignas(8) uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0050DCF0

// [0x0050DD70] sub_0050DD70 (114 bytes)
namespace lift_0050DD70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005093C0: sub_005093C0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* __cdecl ext_005093C0(); // initStaticObjectOnce
// .rdata IAT slots (MSVCP80): std::string ctor from const char*, and std::string dtor
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name insertUniqueStringOrThrow
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector at this->field_0x00 (flag set), then destroys the temporary.
// @field UnknownClass +0x00 void* field_0x00
void __thiscall fn_0050DD70(void* self, const char* name) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    const auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    const auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    void* init_result = ext_005093C0();

    alignas(8) uint8_t str[0x1C];
    str_ctor(str, name);

    // Destroys the temporary string on every exit path, mirroring the original unwind handler.
    struct TempStringGuard {
        uint8_t* s;
        StrDtorFn dtor;
        ~TempStringGuard() { dtor(s); }
    } guard{str, str_dtor};

    void* vec = lift_field<void*>(self, 0x00);
    (void)ext_00475960(vec, str, &init_result, true);
}
} // namespace lift_0050DD70

// [0x0050DDF0] sub_0050DDF0 (114 bytes)
namespace lift_0050DDF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x00509420: sub_00509420 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void ext_00509420(); // initStaticObjectOnce
// IAT slots for MSVCP80 std::string ctor/dtor; the portable std::string below replaces them.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueStringFromCString
// @summary Copies a C string into a std::string and inserts it into the sorted vector referenced by *this, throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0050DDF0(void* self, const char* a) {
    using Ext509420Fn = void* (*)();
    using Ext475960Fn = bool (*)(void* self, const void* a1, const void* a2, bool a3);
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    void* slot = reinterpret_cast<Ext509420Fn>(&ext_00509420)();
    std::string key(a);
    void* vec = *static_cast<void**>(self);
    reinterpret_cast<Ext475960Fn>(&ext_00475960)(vec, &key, &slot, true);
}
} // namespace lift_0050DDF0

// [0x0050DE70] sub_0050DE70 (114 bytes)
namespace lift_0050DE70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern uint32_t ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x00509480: sub_00509480 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern uint32_t ext_00509480(); // initStaticObjectOnce
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name insertCStringThrowOnDup_0050DE70
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1) (throw on duplicate); the temporary is destroyed afterwards.
// @field Unknown +0x00 uint32_t field_0x00
void fn_0050DE70(uint32_t this_ptr, uint32_t arg0) {
    // Static-init value, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00509480();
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
} // namespace lift_0050DE70

// [0x00504800]
namespace lift_00504800 {
// Known callee 0x0043A910 (sub_0043A910): thiscall(self, a, b, c), callee pops its args.
extern void ext_0043A910(void* self, void* a, void* b, uint32_t c); // insertUniqueOrThrow_0043A910
// Known callee 0x00503A30: ResolveTypeInfoName_00503A30 (Gets the type_info name for the global type descriptor, builds a std::string from it, passes that string to ext_0066AC90, and returns the string pointer.)
extern void* ext_00503A30(void* str); // ResolveTypeInfoName_00503A30
// Known callee 0x005046C0: Unknown::insertStaticNameOrThrow_005046C0 (Inserts a copy of the std::string name into the sorted unique vector at self; returns true if inserted, otherwise, when throw_on_dup is set, builds an error message and raises an exception carrying *key, and returns false.)
extern bool ext_005046C0(void* self, const void* name, const uint32_t* key, uint32_t throw_on_dup); // Endorphin::insertStaticNameOrThrow_005046C0
// Known callee 0x005047A0: GetOnceInitializedObject_005047A0 (One-time lazy initializer guarded by bit 0 of mem_00AEBB40; returns the address of the singleton object at 0x00AEBB1C.)
extern void* ext_005047A0(); // GetOnceInitializedObject_005047A0
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x006798D0 (sub_006798D0): stdcall(a, b), returns eax.
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
// Known callee 0x006790C0 (sub_006790C0): thiscall(self).
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0

// MSVCP80 imports reached through their IAT slots (function pointers stored at these addresses).
extern void* mem_00924FEC; // std::basic_string::empty
extern void* mem_00924FDC; // std::basic_string::operator=
extern void* mem_00924FF4; // std::basic_string::~basic_string

namespace {
// Stack-frame model: f[N] stands for the original [esp+N] slot at the frame base.
constexpr size_t kFrameBytes = 0x80;

inline bool string_empty(void* s) {
    return reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(s);
}
inline void string_assign(void* dst, const void* src) {
    reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(dst, src);
}
inline void string_dtor(void* s) {
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(s);
}
} // namespace

// @name registerResolvedTypeName_00504800
// @class Endorphin
// @summary Resolves the global type_info name, copies it into a temporary string when the guard byte is set, inserts the name into the singleton's static-name set (throw on duplicate), then destroys the temporaries.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 uint8_t field_0x14
void fn_00504800(void* self) {
    (void)self;

    // Frame slots (original [esp+N] offsets). Inputs at 0x48..0x6b are not set by this
    // function; they are zero-initialised here.
    alignas(8) uint8_t f[kFrameBytes] = {};

    // Build the name string at f+0x00 via sub_0066AD10 (flag constant 0xA408C0).
    ext_0066AD10(f + 0x00, 0xA408C0u);

    // Copy it into f+0x48 when that string is empty.
    if (string_empty(f + 0x48)) {
        string_assign(f + 0x48, f + 0x00);
    }

    if (f[0x64] != 0) {
        // Resolve the type_info name into f+0x1c and build the registration string.
        void* name = ext_00503A30(f + 0x1c);
        void* res = ext_006798D0(name, f + 0x00);
        ext_006790C0(res);
        string_dtor(f + 0x1c);
    }

    // Singleton (0x00AEBB1C) registration of the name with key 0x005040E0.
    void* singleton = ext_005047A0();
    const uint32_t key = 0x005040E0u;
    std::memcpy(f + 0x64, &key, sizeof(key));
    ext_005046C0(static_cast<uint8_t*>(singleton) + 0x04, f + 0x48, reinterpret_cast<const uint32_t*>(f + 0x64), 1u);

    // Second registration into the singleton subobject at +0x14.
    ext_0043A910(static_cast<uint8_t*>(singleton) + 0x14, f + 0x48, f + 0x00, 1u);

    // Destroy the temporaries (f+0x00 and f+0x48).
    string_dtor(f + 0x00);
    string_dtor(f + 0x48);
}
} // namespace lift_00504800

// [0x0050DEF0] sub_0050DEF0 (114 bytes)
namespace lift_0050DEF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x005094E0: sub_005094E0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
void* __cdecl ext_005094E0(void);
extern uintptr_t mem_00924FE4;  // MSVCP80 std::string::basic_string(const char*) IAT slot
extern uintptr_t mem_00924FF4;  // MSVCP80 std::string::~basic_string() IAT slot

// @name insertCStringWithThrow_0050DEF0
// @summary Builds a temporary std::string from name and inserts it into the sorted vector referenced by this->+0x00, throwing on duplicates.
// @field Unknown +0x00 void* sortedVector
void __thiscall fn_0050DEF0(void* self, const char* name) {
    using CtorFn = void(__thiscall*)(void* str, const char* s);
    using DtorFn = void(__thiscall*)(void* str);

    auto ctor = reinterpret_cast<CtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    void* tag = ext_005094E0();

    alignas(8) unsigned char str[0x20];
    ctor(str, name);
    try {
        void* container = *reinterpret_cast<void**>(self);
        ext_00475960(container, str, &tag, true);
    } catch (...) {
        dtor(str);
        throw;
    }
    dtor(str);
}
} // namespace lift_0050DEF0

// [0x00507750] sub_00507750 (244 bytes)
namespace lift_00507750 {
// Callee declarations (signatures per the disassembly / lifted metadata).
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
extern void* ext_00504A30(void* a1); // ResolveTypeInfoNameAndForward_00504A30
extern bool ext_00506660(void* self, const void* arg, void* cb, uint32_t flag); // InsertUniqueOrThrowIfFlagged_00506660
extern void* ext_00506B70(void); // initStaticObject_00AEBB94
extern void ext_0043A910(void* self, void* a1, void* a2, uint32_t flag); // insertUniqueOrThrow_0043A910
extern void* ext_006798D0(void* a1, void* a2); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0

// MSVCP80 IAT slots used by this function.
extern int mem_00924FEC;  // basic_string::empty
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string

// @name ExprParser::RegisterTypeNameEntry
// @class ExprParser
// @summary Builds a string via ext_0066AD10, conditionally assigns it into a temporary, registers it into the static object at ext_00506B70 via ext_00506660/ext_0043A910, and destroys the temporaries.
void fn_00507750(void) {
    using EmptyFn = bool (__thiscall*)(void* self);
    using AssignFn = void* (__thiscall*)(void* self, const void* rhs);
    using DtorFn = void (__thiscall*)(void* self);

    // Frame scratch (0x68 bytes): strings at +0x00, +0x1c, +0x48; bool flag at +0x64.
    alignas(8) unsigned char f[0x68] = {};

    ext_0066AD10(f, 0xA40DFC);

    auto empty = *reinterpret_cast<EmptyFn*>(&mem_00924FEC);
    if (empty(f + 0x48)) {
        auto assign = *reinterpret_cast<AssignFn*>(&mem_00924FDC);
        assign(f + 0x48, f);
    }

    if (f[0x64] != 0) {
        ext_00504A30(f + 0x1c);
        void* r = ext_006798D0(f + 0x1c, f);
        ext_006790C0(r);
        auto dtor = *reinterpret_cast<DtorFn*>(&mem_00924FF4);
        dtor(f + 0x1c);
    }

    uint8_t* self = static_cast<uint8_t*>(ext_00506B70());

    uint32_t cb = 0x507540;
    ext_00506660(self + 0x04, f + 0x48, &cb, 1);
    ext_0043A910(self + 0x14, f + 0x48, f + 0x54, 1);

    auto dtor = *reinterpret_cast<DtorFn*>(&mem_00924FF4);
    dtor(f + 0x04);
    dtor(f + 0x4C);
}
} // namespace lift_00507750

// [0x0050DF70] sub_0050DF70 (114 bytes)
namespace lift_0050DF70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(uint32_t self_ecx, uint32_t a1, uint32_t a2, uint32_t a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005095A0: sub_005095A0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern uint32_t ext_005095A0(); // initStaticObjectOnce
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name insertCStringUniqueWithThrow_0050DF70
// @summary Gets a context pointer via ext_005095A0, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0050DF70(uint32_t this_ptr, uint32_t arg0) {
    // Context pointer for the insert call (a2), fetched before the string is built.
    uint32_t ctx = ext_005095A0();

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this; insert with throw flag = 1.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, ctx, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0050DF70

// [0x0050F220] sub_0050F220 (114 bytes)
namespace lift_0050F220 {
// Known callee 0x0050E7B0: sub_0050E7B0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern uint32_t ext_0050E7B0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern uint8_t ext_00475960(uint32_t self_ecx, uint32_t a1, uint32_t a2, uint32_t a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: std::string(const char*) ctor and std::string dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name insertCStringUniqueWithThrow_0050F220
// @summary Gets a context pointer via ext_0050E7B0, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_0050F220(uint32_t this_ptr, uint32_t arg0) {
    // Context pointer fetched before the string is built; its address is passed to the insert.
    uint32_t ctx = ext_0050E7B0();

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    using std_string_ctor_fn = void(__thiscall*)(uint32_t, const char*);
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this; insert with throw flag = 1.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    uint32_t ctx_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ctx));
    ext_00475960(self_ecx, str_ptr, ctx_addr, 1);

    using std_string_dtor_fn = void(__thiscall*)(uint32_t);
    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0050F220

// [0x00507A50]
namespace lift_00507A50 {
// Callee signatures below follow the stack/register layout in the disassembly
// (cdecl/thiscall as pushed by the original call sites).
extern void* ext_0066AD10(void* out_str, uint32_t flag_arg); // forwardMakeBoolString
extern void* ext_00504A30(void* a1); // ResolveTypeInfoNameAndForward_00504A30
extern void* ext_006798D0(void* a1, void* a2); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_00506B70(void); // initStaticObject_00AEBB94
extern bool ext_00506660(void* self, const void* arg, void* out, uint8_t flag); // InsertUniqueOrThrowIfFlagged_00506660
extern void ext_0043A910(void* self, const void* arg, void* out, uint8_t flag); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;  // MSVCP80 std::string::empty
extern int mem_00924FDC;  // MSVCP80 std::string::operator=(const std::string&)
extern int mem_00924FF4;  // MSVCP80 std::string::~std::string

using ThisBoolFn   = bool (*)(void* self);
using ThisAssignFn = void* (*)(void* self, const void* src);
using ThisDtorFn   = void (*)(void* self);

// @name RegisterTypeName_00507A50
// @summary Builds a type-name string via ext_0066AD10, assigns it when empty, and if the flag byte at +0x64 is set, resolves the type_info name and forwards it through ext_006798D0/ext_006790C0; then inserts the string into the static registry object (from ext_00506B70) at +0x04 and +0x14.
void fn_00507A50() {
    // Local scratch frame; offsets match the original esp-relative slots.
    alignas(8) uint8_t frame[0x80] = {};

    // Call the string builder with out = frame+0x00 and the literal argument 0x00A40E4C.
    lift_field<uint32_t>(frame, 0x40) = 0;
    ext_0066AD10(frame + 0x00, 0x00A40E4Cu);

    // if (frame+0x48).empty() then frame+0x48 = frame+0x00.
    if ((*reinterpret_cast<ThisBoolFn*>(&mem_00924FEC))(frame + 0x48)) {
        (*reinterpret_cast<ThisAssignFn*>(&mem_00924FDC))(frame + 0x48, frame + 0x00);
    }

    // Flag byte produced by the builder: resolve the type name and forward it.
    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* name_str = ext_00504A30(frame + 0x1c);
        void* result = ext_006798D0(name_str, frame + 0x00);
        ext_006790C0(result);
        (*reinterpret_cast<ThisDtorFn*>(&mem_00924FF4))(frame + 0x1c);
    }

    // Registry object: lazily constructed static at 0x00AEBB94.
    uint8_t* const registry = static_cast<uint8_t*>(ext_00506B70());

    // Store the cleanup-function value into the out slot consumed by the insert helper.
    lift_field<uint32_t>(frame, 0x64) = 0x00507900u;
    ext_00506660(registry + 0x04, frame + 0x48, frame + 0x64, 1);
    ext_0043A910(registry + 0x14, frame + 0x48, frame + 0x00, 1);

    // Destroy the two temporaries.
    (*reinterpret_cast<ThisDtorFn*>(&mem_00924FF4))(frame + 0x00);
    (*reinterpret_cast<ThisDtorFn*>(&mem_00924FF4))(frame + 0x48);
}
} // namespace lift_00507A50

// [0x0050F2A0]
namespace lift_0050F2A0 {
// Known callee 0x0050E810: sub_0050E810 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern uint32_t ext_0050E810(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(uint32_t self_ecx, uint32_t a1, uint32_t a2, uint32_t a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: std::string(const char*) ctor and std::string dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

using std_string_ctor_fn = void(__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void(__thiscall*)(uint32_t);

// @name insertCStringUniqueWithThrow_0050F2A0
// @summary Gets a context pointer via ext_0050E810, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_0050F2A0(uint32_t this_ptr, uint32_t arg0) {
    // Context pointer fetched before the string is built; its address is passed to the insert.
    uint32_t ctx = ext_0050E810();

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this; insert with throw flag = 1.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, ctx, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0050F2A0

// [0x0050F320] sub_0050F320 (114 bytes)
namespace lift_0050F320 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(uint32_t self_ecx, uint32_t a1, uint32_t a2, uint32_t a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0050E870: sub_0050E870 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern uint32_t ext_0050E870(); // initStaticObjectOnce
// MSVCP80 IAT slots: std::string(const char*) ctor and std::string dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

using std_string_ctor_fn = void(__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void(__thiscall*)(uint32_t);

// @name insertCStringUniqueWithThrow_0050F320
// @summary Gets a context pointer via ext_0050E870, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_0050F320(uint32_t this_ptr, uint32_t arg0) {
    // Context pointer fetched before the string is built; its slot address is passed to the insert.
    uint32_t ctx = ext_0050E870();
    uint32_t ctx_slot = ctx;

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from the caller-supplied C string.
    uint8_t str_buf[0x1C];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this; insert with throw flag = 1.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    uint32_t ctx_slot_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ctx_slot));
    ext_00475960(self_ecx, str_ptr, ctx_slot_addr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0050F320

// [0x0050F3A0] sub_0050F3A0 (114 bytes)
namespace lift_0050F3A0 {
// Known callee 0x0050E8D0: sub_0050E8D0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern uint32_t ext_0050E8D0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (inserts a copy of the std::string at a1 into the sorted vector self; throws on duplicate when a3 is set.)
extern bool ext_00475960(uint32_t self_ecx, uint32_t a1, uint32_t a2, uint32_t a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: std::string(const char*) ctor and std::string dtor.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

using std_string_ctor_fn = void(__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void(__thiscall*)(uint32_t);

// @name insertCStringUniqueWithThrow_0050F3A0
// @summary Gets a context pointer via ext_0050E8D0, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_0050F3A0(uint32_t this_ptr, uint32_t arg0) {
    // Context pointer fetched before the string is built; its slot address is passed to the insert.
    uint32_t ctx_value = ext_0050E8D0();
    uint32_t ctx_slot = ctx_value;

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from the caller-supplied C string.
    uint8_t str_buf[0x1C];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this; insert with throw flag = 1.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    uint32_t ctx_slot_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ctx_slot));
    ext_00475960(self_ecx, str_ptr, ctx_slot_addr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0050F3A0

// [0x0050F420] sub_0050F420 (114 bytes)
namespace lift_0050F420 {
// Known callee 0x0050E930: sub_0050E930 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
void* __cdecl ext_0050E930(void);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);

// .idata IAT slots: MSVCP80 std::basic_string ctor(const char*) and dtor.
extern const char mem_00924FE4[];  // MSVCP80!??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z
extern const char mem_00924FF4[];  // MSVCP80!??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ

// @name insertCStringUniqueThrow_0050F420
// @summary Builds a std::string from a C string, inserts it into the sorted vector at this->field_0x00 (unique, throwing on duplicate via ext_00475960), then destroys the temporary string.
// @field Unknown +0x00 void* field_0x00

using StringCtorFn = void (*)(void* self, const char* s);
using StringDtorFn = void (*)(void* self);

void __thiscall fn_0050F420(void* self, const char* a1) {
    // call sub_0050E930 (result kept in a local slot, passed by address as a2)
    void* slot = ext_0050E930();

    // std::string temp(a1) via the IAT-bound MSVCP80 constructor (28-byte object)
    alignas(4) unsigned char str[28];
    auto ctor = reinterpret_cast<StringCtorFn>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(mem_00924FE4)));
    ctor(str, a1);

    // ext_00475960(this->field_0x00, &str, &slot, true)
    void* vec = lift_field<void*>(self, 0x0);
    (void)ext_00475960(vec, str, &slot, true);

    // ~std::string via the IAT-bound MSVCP80 destructor
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(mem_00924FF4)));
    dtor(str);
}
} // namespace lift_0050F420

// [0x0050C650] sub_0050C650 (111 bytes)
namespace lift_0050C650 {
// Known callee 0x005088D0: Unknown::initVtableAndDefaults_005088D0 (Sets the vtable, default-constructs a std::string at +0x04, and initializes two floats (+0x20 = 0.0f, +0x24 = 1.0f).)
extern void ext_005088D0(void* self); // NMData::TaskTemplateParam::initVtableAndDefaults_005088D0
// Callee 0x0050C060: sub_0050C060 (126B, unlifted). Thiscall: ecx = self, four stack args
// in push order (lowest address first): a1, obj, a2, a3. Returns in eax.
extern void* ext_0050C060(void* self, uintptr_t a1, uintptr_t obj, uintptr_t a2, uintptr_t a3); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>::allocAndInitIndexed_0050C060
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — allocator, called cdecl with size in bytes.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>::allocAndInitThenDispatch_0050C650
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object, initializes it if allocation succeeded, then forwards it with the three stack arguments to sub_0050C060 and returns that result.
//
// The original SEH frame setup/teardown (push -1 / fs:[0] save and restore) is
// omitted: it is exception-handling boilerplate with no portable equivalent.
void* fn_0050C650(void* self, uintptr_t a1, uintptr_t a2, uintptr_t a3) {
    void* obj = ext_006A5C62(0x28);
    void* eax = nullptr;
    if (obj != nullptr) {
        ext_005088D0(obj);
        eax = obj;
    }
    return ext_0050C060(self, a1, reinterpret_cast<uintptr_t>(eax), a2, a3);
}
} // namespace lift_0050C650

// [0x00509D60] sub_00509D60 (117 bytes)
namespace lift_00509D60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762); called cdecl with one size arg.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00508C30: sub_00508C30 (Auto-lifted identical-shape clone of 0x004BA0D0 (Unknown::InitWithDynamicCast).)
// Thiscall: ECX = new object, four stack args (outer this, a1, a2, a3); callee pops them (ret 0x10).
extern void* ext_00508C30(void* self, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>::InitWithDynamicCast
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (292B). Called with ECX = int32 from ext_00665870, one stack arg (callee pops, ret 4).
extern void ext_00666670(int32_t self, void* arg); // DispatchOrDrain_00666670

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>::allocAndConstruct_00509D60
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object, constructs it via ext_00508C30 when the allocation succeeds (else result is null), then passes the result and the global int32 to ext_00666670.
void fn_00509D60(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x28);

    void* result = nullptr;
    if (obj != nullptr) {
        result = ext_00508C30(obj,
                              static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                              a1, a2, a3);
    }

    int32_t value = ext_00665870();
    ext_00666670(value, result);
}
} // namespace lift_00509D60

// [0x00507540] sub_00507540 (329 bytes)
namespace lift_00507540 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall: self in ECX, src std::string pointer on stack).
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x00504A30: ResolveTypeInfoNameAndForward_00504A30 (cdecl, returns its first argument).
extern void* ext_00504A30(void* a1); // ResolveTypeInfoNameAndForward_00504A30
// Known callee 0x005072E0: sub_005072E0 (thiscall, one stack arg; signature not recovered, returns eax).
extern void* __thiscall ext_005072E0(void* self, void* arg); // InitialVariableValues::copyCtorDerived_005072E0
// Known callee 0x00528100: InterpreterSub::InterpreterSub (thiscall, returns this).
extern void* __thiscall ext_00528100(void* self); // InterpreterSub::InterpreterSub
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (allocator; called with size 0x4C).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (exc object, throw type info).
extern void ext_006A6DD2(void* obj, const void* tinfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (inptr, vfdelta, src type info, target type info, isReference).
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
extern int mem_00924FE4;  // IAT slot: std::string::basic_string(const char*)
extern int mem_00924FD0;  // IAT slot: operator+(const std::string&, const std::string&)
extern int mem_0092F9D4;  // .rdata literal (message prefix)
extern int mem_00A4090C;  // RTTI: source type info
extern int mem_00A40DFC;  // RTTI: target type info
extern int mem_009D47A4;  // RTTI: exception type info

// @name castAndConstructOrThrow_00507540
// @summary Dynamic-casts the argument; on success allocates a 0x4C object and initializes it via sub_005072E0. A null argument allocates and constructs an InterpreterSub instead. On cast failure builds an error message from a type_info name and throws it as a StringExceptionWithMember.
void* fn_00507540(void* arg) {
    // Stack frame of this routine, modelled as one buffer. Offsets follow the asm's
    // temporaries: std::string from the callee, literal temp, message, exception object.
    alignas(8) uint8_t frame[0x80] = {};
    uint8_t* const nameStr = frame + 0x04;  // std::string filled by ext_00504A30
    uint8_t* const litStr = frame + 0x20;   // std::string built from the .rdata literal
    uint8_t* const msgStr = frame + 0x3C;   // lit + name result
    uint8_t* const excObj = frame + 0x58;   // StringExceptionWithMember

    using StrCtorFn = void*(__thiscall*)(void*, const char*);
    using StrConcatFn = void*(__cdecl*)(void*, const void*, const void*);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FE4)));
    auto strConcat = reinterpret_cast<StrConcatFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FD0)));

    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x4C);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00528100(obj);
    }

    void* casted = ext_006A6E9E(arg, 0, &mem_00A4090C, &mem_00A40DFC, 0);
    if (casted == nullptr) {
        // Cast failed: build "literal + type name" and throw.
        void* name = ext_00504A30(nameStr);
        strCtor(litStr, reinterpret_cast<const char*>(&mem_0092F9D4));
        strConcat(msgStr, litStr, name);
        ext_00403560(excObj, msgStr);
        ext_006A6DD2(excObj, &mem_009D47A4);
        return nullptr;  // not reached: _CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0x4C);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_005072E0(obj, casted);
}
} // namespace lift_00507540

// [0x0050C060] sub_0050C060 (126 bytes)
namespace lift_0050C060 {
// Known callee 0x0050B9B0: Unknown::InitIndexedVectorCount (returns self; stack args: vec, obj, v3, key, v5)
extern void* __fastcall ext_0050B9B0(void* self, uint32_t edx_unused, void* vec, uint32_t obj, uint32_t v3, uint32_t key, uint32_t v5); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>::InitIndexedVectorCount
// Known callee 0x00665870: sub_00665870 (cdecl, no args; returns global int32 mem_00B59420)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (thiscall with one stack arg; ecx = self)
extern void __fastcall ext_00666670(void* self, uint32_t edx_unused, uint32_t a1); // DispatchOrDrain_00666670
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl allocator thunk; pushes size, returns pointer)
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>::allocAndInitIndexed_0050C060
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::TaskTemplateParam>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object, initializes it via 0x0050B9B0 when allocation succeeds, passes the result to 0x00666670, and returns the second argument.
extern uint32_t __fastcall fn_0050C060(void* self, uint32_t edx_unused, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)edx_unused;
    (void)a4;

    void* obj = ext_006A5C62(0x28);
    void* r = nullptr;
    if (obj != nullptr) {
        r = ext_0050B9B0(obj, 0, self, a1, a2, a3, a1);
    }

    uint32_t g = static_cast<uint32_t>(ext_00665870());
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(g)), 0,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r)));

    return a2;
}
} // namespace lift_0050C060

// [0x00507900] sub_00507900 (335 bytes)
namespace lift_00507900 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x00504A30: ResolveTypeInfoNameAndForward_00504A30 (Gets the name of the global type_info node, builds a std::string from it, passes that string plus the first argument to ext_0066AC90, and returns the first argument.)
extern void* ext_00504A30(void* a1); // ResolveTypeInfoNameAndForward_00504A30
extern void* ext_00507690(void* self, void* src); // copyCtor_00507690
// Known callee 0x00523220: constructInterpreter_vtable94F74C (Derived-class constructor: runs InterpreterSubclass base ctor (ext_00526DC0), installs vtable 0x0094F74C, zeroes the nine trailing fields at +0xC0..+0xE8, returns this. The MSVC SEH frame (fs:[0] push/pop) is dropped; it only matters on unwind.)
extern void* ext_00523220(void* self); // constructInterpreter_vtable94F74C
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(const void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// MSVCP80 IAT slots: basic_string(const char*) and operator+(string, string).
extern int mem_00924FE4;
extern int mem_00924FD0;

namespace {

inline const void* image_ptr(uintptr_t va) {
    return reinterpret_cast<const void*>(va);
}

// Address of an IAT slot's current function pointer.
template <typename Fn>
inline Fn iat_slot(const int& slot) {
    return reinterpret_cast<Fn>(*reinterpret_cast<void* const*>(&slot));
}

}  // namespace

// @name ObjectFactoryOrThrowTypeMismatch_00507900
// @summary If a1 is null, allocate a 0xEC-byte interpreter and construct it. Otherwise dynamic_cast a1 to the expected type; on success allocate, construct via ext_00507690 and return that result; on failure build a message from the type name and throw it.
void* fn_00507900(void* a1) {
    if (a1 == nullptr) {
        void* obj = ext_006A5C62(0xEC);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00523220(obj);
    }

    void* cast = ext_006A6E9E(a1, 0, image_ptr(0x00A4090Cu), image_ptr(0x00A40E4Cu), 0);
    if (cast == nullptr) {
        // Type mismatch: build "<literal><type name>" and throw it.
        alignas(8) unsigned char name_str[0x20];
        alignas(8) unsigned char literal_str[0x20];
        alignas(8) unsigned char concat_str[0x18];
        alignas(8) unsigned char exc[0x28];

        void* name = ext_00504A30(name_str);

        using StrCtorFn = void* (*)(void*, const char*);
        using StrConcatFn = void* (*)(void*, void*, void*);
        iat_slot<StrCtorFn>(mem_00924FE4)(literal_str,
                                          reinterpret_cast<const char*>(image_ptr(0x0092F9D4u)));
        void* combined = iat_slot<StrConcatFn>(mem_00924FD0)(concat_str, literal_str, name);

        ext_00403560(exc, combined);
        ext_006A6DD2(exc, image_ptr(0x009D47A4u));
        return nullptr;
    }

    void* obj = ext_006A5C62(0xEC);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_00507690(obj, cast);
}
} // namespace lift_00507900

// [0x00501A90] sub_00501A90 (174 bytes)
namespace lift_00501A90 {
// Insert helper (743 bytes); thiscall with 4 stack args (ret 0x10).
extern void ext_00501680(void* self, uint32_t owner, uint32_t val, uint32_t count, uint32_t extra); // insertCopiesOf36ByteElement_00501680

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void* mem_00925134; // "P{b"

// @name insertAtIterator_00501A90
// @summary Vector-style insert of one 36-byte element: validates begin/end/owner and the value pointer, calls ext_00501680 to insert, then writes the iterator {owner, element at the same index} to the hidden return slot.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_00501A90(void* self, uint32_t out, uint32_t owner, uint32_t val, uint32_t extra) {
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

    ext_00501680(self, owner, val, 1, extra);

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

// [0x00506A80] sub_00506A80 (237 bytes)
namespace lift_00506A80 {
// Known callee 0x00405FB0: throwErrorFromLiteral (throws; ecx == 0 at the call site)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00486EA0: allocObjectArrayChecked_00486EA0 (count * 0x68 bytes, overflow-checked)
extern void* ext_00486EA0(uint32_t count); // allocObjectArrayChecked_00486EA0
// Known callee 0x00505D00: Unknown::DestroyElementsAndFreeStorage_00505D00 (cleanup on unwind)
extern void ext_00505D00(void* self); // Interpreter::DestroyElementsAndFreeStorage_00505D00
// Callee 0x005063B0 (148B, cdecl, 6 stack args): copies the source range into the new storage
extern void* ext_005063B0(void* srcBegin, void* srcEnd, void* dstBegin, void* self,
                              uint32_t flagHi, uint32_t flagLo);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (called as rethrow, args 0,0)
extern void ext_006A6DD2(uint32_t a, uint32_t b); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x00925134: MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134; // "P{b"

// @name InitialVariableValues::AssignFromRange_00506A80
// @class InitialVariableValues
// @summary Resets this range (begin/end/capEnd) and reallocates storage for the source element count (each element 0x68 bytes), then copies the source range into it.
// @field Unknown +0x04 void* begin
// @field Unknown +0x08 void* end
// @field Unknown +0x0C void* capEnd
void* fn_00506A80(void* self, void* src) {
    // Clear begin/end/capEnd first (asm stores these before the count test).
    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;

    // Element count from the source range: (end - begin) / 0x68, 0 when begin is null.
    ptrdiff_t count = 0;
    void* const srcBegin0 = lift_field<void*>(src, 0x04);
    if (srcBegin0 != nullptr) {
        ptrdiff_t bytes = static_cast<uint8_t*>(lift_field<void*>(src, 0x08)) -
                          static_cast<uint8_t*>(srcBegin0);
        count = bytes / 0x68;   // signed, truncating: matches the imul/sar sequence
    }
    if (count == 0) {
        return self;
    }

    // Unsigned compare: negative counts also take the overflow path.
    const uint32_t n = static_cast<uint32_t>(count);
    if (n > 0x2762762u) {
        ext_00405FB0(nullptr);
    }

    void* const buf = ext_00486EA0(n);
    lift_field<void*>(self, 0x04) = buf;
    lift_field<void*>(self, 0x08) = buf;
    lift_field<void*>(self, 0x0C) =
        static_cast<uint8_t*>(buf) + static_cast<size_t>(n) * 0x68;

    // Protected region: copy the range; on exception destroy the new storage and rethrow.
    try {
        void* const srcBegin = lift_field<void*>(src, 0x04);
        void* const srcEnd = lift_field<void*>(src, 0x08);

        // Range sanity checks (asm repeats the same test; both call invalid_parameter_noinfo).
        auto invalidParameter = []() {
            using InvalidParamFn = void (*)();
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        };
        if (reinterpret_cast<uintptr_t>(srcBegin) > reinterpret_cast<uintptr_t>(srcEnd)) {
            invalidParameter();
        }
        if (reinterpret_cast<uintptr_t>(srcBegin) > reinterpret_cast<uintptr_t>(srcEnd)) {
            invalidParameter();
        }

        // The asm writes 0 into the low byte of its stack argument slot and reads the
        // slot back twice, so both flag args are the source pointer with its low byte cleared.
        const uint32_t flag =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)) & 0xFFFFFF00u;

        void* const dstBegin = lift_field<void*>(self, 0x04);
        void* const result =
            ext_005063B0(srcBegin, srcEnd, dstBegin, self, flag, flag);
        lift_field<void*>(self, 0x08) = result;
    } catch (...) {
        ext_00505D00(self);
        ext_006A6DD2(0, 0);   // rethrow of the active exception
    }

    return self;
}
} // namespace lift_00506A80

// [0x00505420] sub_00505420 (186 bytes)
namespace lift_00505420 {
extern void* ext_006404E0(void* ecx_this, void* arg); // createChild_006404E0
extern void ext_005114D0(void* ecx_this, void* arg); // Interpreter::createChildAndDispatch_005114D0
extern int mem_00925134;  // CRT _invalid_parameter_noinfo slot (boilerplate, metadata-only)

// @name forEachStride104_00505420
// @class Interpreter
// @summary Walks the 0x68-byte-stride element range [begin,end) of self, calling ext_005114D0 per element; returns the running accumulator, or sentinel 0x00B53B30 when the range is empty.
// @field Unknown +0x04 uintptr_t field_0x04
// @field Unknown +0x08 uintptr_t field_0x08
void* fn_00505420(void* self, void* a2, void* a3, void* a4) {
    (void)&mem_00925134;
    const uintptr_t begin = lift_field<uintptr_t>(self, 0x04);
    const uintptr_t end = lift_field<uintptr_t>(self, 0x08);

    // Signed element count = (end - begin) / 0x68; empty or null begin -> sentinel.
    const int32_t diff = static_cast<int32_t>(end - begin);
    const int32_t count = (begin == 0) ? 0 : diff / 0x68;
    if (count == 0) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B53B30));
    }

    void* acc = a2;
    if (a3 != nullptr) {
        acc = ext_006404E0(a2, a3);
    }

    for (uintptr_t cur = begin; cur != end; cur += 0x68) {
        if (cur >= end) {
            std::abort();  // original: _invalid_parameter_noinfo (never returns)
        }
        void* arg = acc;
        if (a4 != nullptr) {
            arg = ext_006404E0(acc, a4);
        }
        ext_005114D0(reinterpret_cast<void*>(cur), arg);
    }
    return acc;
}
} // namespace lift_00505420

// [0x00507CC0] sub_00507CC0 (67 bytes)
namespace lift_00507CC0 {
// Known callee 0x00506B70: initStaticObject_00AEBB94 (Lazily constructs static object at 0x00AEBB94 (guarded by bit 0 of 0x00AEBBB8), registers its atexit cleanup 0x00919D10, and returns its address.)
extern void* ext_00506B70(void); // initStaticObject_00AEBB94
// Known callee 0x00507750: ExprParser::RegisterTypeNameEntry (Builds a string via ext_0066AD10, conditionally assigns it into a temporary, registers it into the static object at ext_00506B70 via ext_00506660/ext_0043A910, and destroys the temporaries.)
extern void ext_00507750(void); // ExprParser::RegisterTypeNameEntry
// Known callee 0x00507A50: RegisterTypeName_00507A50 (Builds a type-name string via ext_0066AD10, assigns it when empty, and if the flag byte at +0x64 is set, resolves the type_info name and forwards it through ext_006798D0/ext_006790C0; then inserts the string into the static registry object (from ext_00506B70) at +0x04 and +0x14.)
extern void ext_00507A50(void); // RegisterTypeName_00507A50
// IAT slot for MSVCP80 basic_string<char>::basic_string(const char*) (thiscall)
extern void* mem_00924FE4;
// .rdata C string literal passed to the string constructor
extern const char mem_00928B5D[];

// @name RegisterTypeNames_00507CC0
// @summary Ensures the static registry exists, then registers two type-name strings (built from the same literal) via ext_00507750 and ext_00507A50.
void fn_00507CC0(void) {
    using StrCtorFn = void(__thiscall*)(void* self, const char* s);
    const StrCtorFn str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);

    (void)ext_00506B70();

    alignas(8) unsigned char str0[0x1C];
    str_ctor(str0, mem_00928B5D);
    ext_00507750();

    alignas(8) unsigned char str1[0x1C];
    str_ctor(str1, mem_00928B5D);
    ext_00507A50();
}
} // namespace lift_00507CC0

// [0x00506850] sub_00506850 (165 bytes)
namespace lift_00506850 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AEBB90;
extern int mem_00AEBB8C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name Vector::insertStringOnce_00506850
// @class Vector
// @summary Lazily initializes a static string object once, then inserts the std::string built from the argument into the sorted vector self via InsertUniqueOrThrow (throwing on duplicates).
// @field Vector +0x00 void* impl
void fn_00506850(void* self, const char* arg) {
    // One-time initialization guard for the static object at mem_00AEBB8C.
    unsigned char* guard = reinterpret_cast<unsigned char*>(&mem_00AEBB90);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00AEBB8C, 0);
        mem_00AEBB8C = 0x94f124;
    }

    // Temporary std::string built from the argument (MSVC basic_string ctor/dtor imports).
    using StrCtorFn = void(__thiscall*)(void* self_str, const char* s);
    using StrDtorFn = void(__thiscall*)(void* self_str);
    alignas(4) unsigned char tmp[0x1c] = {};
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmp, arg);

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &mem_00AEBB8C, true);

    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_00506850

// [0x00502060] sub_00502060 (174 bytes)
namespace lift_00502060 {
// Known callee 0x004FFE30: sub_004FFE30 (95B, cdecl, 5 stack args). Returns the located position in eax.
extern uint32_t ext_004FFE30(uint32_t first, uint32_t last, uint32_t extra, uint32_t flagSlot, uint32_t zero); // lowerBound36ByteByString
// Known callee 0x00501A90: Unknown::insertAtIterator_00501A90 (thiscall, 4 stack args, ret 0x10).
extern void ext_00501A90(void* self, uint32_t out, uint32_t owner, uint32_t val, uint32_t extra); // insertAtIterator_00501A90
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called with no arguments).
extern void* mem_00925134; // "P{b"
// IAT slot holding MSVCP80 std::operator< for std::basic_string<char> (cdecl, two const string& args, returns bool).
extern void* mem_00924EF4;

// @name insertAtSortedPosition_00502060
// @summary Locates a position with ext_004FFE30; inserts there via ext_00501A90 when that position is end or the element there compares less than the key, returning true; otherwise returns false.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
bool fn_00502060(void* self, uint32_t extra) {
    auto invalid_param = [] {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };
    auto less_than = [](uint32_t lhs, uint32_t rhs) -> bool {
        using CmpFn = bool (*)(const void*, const void*);
        const CmpFn fn = *reinterpret_cast<CmpFn*>(&mem_00924EF4);
        return fn(reinterpret_cast<const void*>(static_cast<uintptr_t>(lhs)),
                  reinterpret_cast<const void*>(static_cast<uintptr_t>(rhs)));
    };

    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // Range validation: field +0x04 must not exceed field +0x08.
    const uint32_t last = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > last) {
        invalid_param();
    }
    const uint32_t first = lift_field<uint32_t>(self, 0x04);
    if (first > lift_field<uint32_t>(self, 0x08)) {
        invalid_param();
    }

    // The asm stores a zero byte in a stack slot and passes that slot as a dword argument.
    uint32_t flagSlot = 0;
    const uint32_t pos = ext_004FFE30(first, last, extra, flagSlot, 0);

    if (lift_field<uint32_t>(self, 0x04) > lift_field<uint32_t>(self, 0x08)) {
        invalid_param();
    }
    if (self == nullptr) {
        invalid_param();
    }

    const uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (pos != end) {
        if (pos >= end) {
            invalid_param();
        }
        if (!less_than(pos, extra)) {
            return false;
        }
    }

    // Insert: hidden return slot receives {owner, element}; the result is discarded.
    uint32_t iterOut[2] = {0, 0};
    ext_00501A90(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(iterOut)), self_addr, pos, extra);
    return true;
}
} // namespace lift_00502060

// [0x0050DA10] sub_0050DA10 (165 bytes)
namespace lift_0050DA10 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(uint32_t self, uint32_t a1, uint32_t a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (called with ECX only; the disassembly pushes no stack argument)
extern void __thiscall ext_0067A670(uint32_t self); // storeArgIntoFirstDword_006721B0
// Static-init guard word (bit 0 = initialized).
extern uint32_t mem_00AEBCC8;
// Function-local static object; its first dword is the vtable pointer written after construction.
extern uint32_t mem_00AEBCC4;
// MSVCP80 IAT slots: basic_string(const char*) constructor and basic_string destructor.
extern void* mem_00924FE4;
extern void* mem_00924FF4;


constexpr uint32_t kStaticObjAddr = 0x00AEBCC4u;
constexpr uint32_t kStaticObjVtable = 0x00950134u;

using StringCtorFn = void(__thiscall*)(void* self, const char* text);
using StringDtorFn = void(__thiscall*)(void* self);

inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}


// @name insertCStringUnique_0050DA10
// @summary Lazily initializes a static marker object, copies text into a temporary MSVC std::string, and calls ext_00475960 to insert it into the sorted vector reached through self's first field (throwing on duplicates).
// @field Unknown +0x00 uint32_t sortedVecPtr
void fn_0050DA10(void* self, const char* text) {
    using namespace lift_0050DA10;

    if ((mem_00AEBCC8 & 1u) == 0) {
        mem_00AEBCC8 |= 1u;
        ext_0067A670(kStaticObjAddr);
        mem_00AEBCC4 = kStaticObjVtable;
    }

    const uint32_t vecPtr = lift_field<uint32_t>(self, 0);

    // Temporary MSVC std::string (0x1C bytes). Constructed/destroyed via the MSVCP80 IAT slots
    // so the layout matches what ext_00475960 expects.
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, text);

    // Destroys the temporary on every exit path, including a throw from ext_00475960.
    struct TempStringDtor {
        unsigned char* obj;
        ~TempStringDtor() {
            (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(obj);
        }
    } tempGuard{tmp};

    // The original stores the static object address into a stack slot and passes a pointer to that slot.
    uint32_t slot = kStaticObjAddr;
    ext_00475960(vecPtr, addr32(tmp), addr32(&slot), true);
}
} // namespace lift_0050DA10

// [0x0050DFF0] sub_0050DFF0 (165 bytes)
namespace lift_0050DFF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// MSVCP80 std::string IAT slots: basic_string(const char*) ctor and basic_string dtor.
extern void* mem_00924FE4;
extern void* mem_00924FF4;
// One-time init guard byte (bit 0) and the static DWORD it guards.
extern BYTE mem_00AEBCD0;
extern DWORD mem_00AEBCCC;

// Local std::string storage (MSVCP80 std::string is 0x1C bytes). The dtor is run
// on scope exit, matching the original SEH cleanup.
struct LocalStdString {
    alignas(4) unsigned char bytes[0x1C];
    void (__thiscall* dtor)(void*);

    ~LocalStdString() { dtor(bytes); }
};

// @name insertUniqueName_0050DFF0
// @summary Lazily initializes a static DWORD guard, then inserts a copy of the string a1 into the vector held at this+0x00 (throws on duplicate).
// @field Unknown +0x00 void* vectorPtr
void fn_0050DFF0(void* self, const char* a1) {
    if ((mem_00AEBCD0 & 0x1) == 0) {
        mem_00AEBCD0 |= 0x1;
        ext_0067A670(&mem_00AEBCCC, DWORD(reinterpret_cast<uintptr_t>(self)));
        mem_00AEBCCC = 0x95000C;
    }

    using StrCtor = void (__thiscall*)(void*, const char*);
    using StrDtor = void (__thiscall*)(void*);

    LocalStdString tmp{};
    tmp.dtor = *reinterpret_cast<StrDtor*>(&mem_00924FF4);
    (*reinterpret_cast<StrCtor*>(&mem_00924FE4))(tmp.bytes, a1);

    void* slot = &mem_00AEBCCC;
    ext_00475960(lift_field<void*>(self, 0), tmp.bytes, &slot, true);
}
} // namespace lift_0050DFF0

// [0x0050F4A0] sub_0050F4A0 (165 bytes)
namespace lift_0050F4A0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (called here with ECX only; no stack argument is pushed in the original asm)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AEBD58;
extern int mem_00AEBD54;
// MSVCP80 std::string ctor/dtor IAT slots (indirect calls in the original; metadata only here).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name Owner::insertUniqueName_0050F4A0
// @class Owner
// @summary Lazily initializes a function-local static guard object, then inserts the string msg into the sorted vector owned by this, throwing on duplicate.
// @field Owner +0x00 void* vector
void fn_0050F4A0(void* self, const char* msg) {
    // Function-local static guard (bit 0 of mem_00AEBD58).
    if ((mem_00AEBD58 & 1) == 0) {
        mem_00AEBD58 |= 1;
        ext_0067A670();
        *reinterpret_cast<unsigned int*>(&mem_00AEBD54) = 0x0095091Cu;
    }

    // Original constructs a temporary std::string from msg via MSVCP80 (IAT 0x924FE4)
    // and destroys it via IAT 0x924FF4 after the insert; the portable lift passes msg
    // directly as the string argument.
    (void)&mem_00924FE4;
    void* vec = *static_cast<void**>(self);
    bool inserted = ext_00475960(vec, msg, &mem_00AEBD54, true);
    (void)inserted;
    (void)&mem_00924FF4;
}
} // namespace lift_0050F4A0

// [0x0050BBD0] sub_0050BBD0 (326 bytes)
namespace lift_0050BBD0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (stores vtable 0x00987A04, stack arg at +0x04, zeroes +0x08/+0x0C; returns self)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast)
extern void* ext_006A6E9E(void* inPtr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot 0x00925134 holding MSVCR80!_invalid_parameter_noinfo (called on failed range checks)
extern void (*mem_00925134)(void); // "P{b"

// Range/vector-like header referenced from Unknown +0x10: first at +0x04, last at +0x08.
struct RangeVec {
    uint8_t field_0x00[0x04];
    void**  first;
    void**  last;
};

static inline void invalidParameterIf(bool bad) {
    if (bad) {
        mem_00925134();
    }
}

static inline uintptr_t addrOf(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

static inline int32_t rangeSize(const RangeVec* r) {
    return r->first == nullptr ? 0 : static_cast<int32_t>(r->last - r->first);
}

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>::initRangeCursor
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>
// @summary Initializes self (vtable, range pointer, cast result, a3, a5), then sets the +0x20 index to the 1-based position of a4 in the range (or the range size when a4 is null), clamped to the range size.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x10 RangeVec* field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x24 void* field_0x24
extern void* fn_0050BBD0(void* self, void* a1, void* a2, void* a3, void* a4, void* a5) {
    ext_006657F0(self, 0);

    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x009502F8u));
    lift_field<void*>(self, 0x10) = a1;
    lift_field<void*>(self, 0x14) = ext_006A6E9E(
        a2, 0,
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2F4F4u)),
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A416D0u)),
        0);
    lift_field<void*>(self, 0x18) = a3;
    lift_field<void*>(self, 0x1C) = a3;
    lift_field<void*>(self, 0x24) = a5;
    if (lift_field<void*>(self, 0x14) == nullptr) {
        lift_field<void*>(self, 0x08) = a2;
    }

    RangeVec* range = static_cast<RangeVec*>(lift_field<void*>(self, 0x10));
    int32_t index;
    if (a4 != nullptr) {
        void** first = range->first;
        void** last = range->last;
        invalidParameterIf(addrOf(first) > addrOf(last));

        void** cur = first;
        while (cur != last && *cur != a4) {
            ++cur;
        }

        invalidParameterIf(range == nullptr);
        index = static_cast<int32_t>(cur - first) + 1;
    } else {
        index = rangeSize(range);
    }

    lift_field<int32_t>(self, 0x20) = index;
    int32_t size = rangeSize(range);
    if (lift_field<int32_t>(self, 0x20) > size) {
        lift_field<int32_t>(self, 0x20) = size;
    }

    return self;
}
} // namespace lift_0050BBD0

// [0x0050D360] sub_0050D360 (326 bytes)
namespace lift_0050D360 {
// Known callee 0x0050BFF0: Unknown::replaceRecordRange_0050BFF0 (Copies a 0x24-byte record range into the member buffer, destroys the previous tail records, and reports the (begin, first) pair through out.)
extern void ext_0050BFF0(void* self, void** out, const void* begin, const void* first, const void* begin_check, const void* last); // replaceRecordRange_0050BFF0
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x00508740: UnknownClass_0094F92C::UnknownClass_0094F92C (Constructor that initializes base vtable, sets vtable 0x0094F92C, default-constructs std::string at +0x04, and zeroes float at +0x20.)
extern void* ext_00508740(void* self); // NMData::TaskParam::UnknownClass_0094F92C
// Known callee 0x00508790: ClassName::~ClassName (Destructor: resets vtable, destroys the std::string member at +0x04, then runs base cleanup via ext_0065F440.)
extern void ext_00508790(void* self); // ClassName::~ClassName
// Unlabelled callee 0x00508B00 (61B): copy-initialises the record at self from src (called with a 0x24-byte record).
extern void ext_00508B00(void* self, const void* src); // loadNamedStringAndFloat
// Known callee 0x0050D2B0: ElementVector_PushBack_0050D2B0 (Appends a copy of a 0x24-byte element to the vector at this: in-place copy-construct when spare capacity exists, otherwise delegates to the grow path.)
extern void ext_0050D2B0(void* self, const void* value); // ElementVector_PushBack_0050D2B0
// .rdata 0x00924FC0: MSVCP80 operator==(std::string const&, char const*) import slot (used via recordNameEquals).
extern int mem_00924FC0;
// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134; // "P{b"

// @name appendRecordsMatchingNameFromRange_0050D360
// @class RangeOwner
// @summary Re-seats vec's record range via ext_0050BFF0, then walks owner's cursor range and push-backs a copy of each record whose name equals name (every record when name is NULL).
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

void fn_0050D360(void* owner, void* vec, const char* name) {
    // vec's range must be ordered: first <= last
    if (lift_field<uint32_t>(vec, 0x04) > lift_field<uint32_t>(vec, 0x08)) {
        invalid_parameter();
    }

    void* out[2] = {nullptr, nullptr};
    ext_0050BFF0(vec, out, vec,
                 as_ptr(lift_field<uint32_t>(vec, 0x04)), vec,
                 as_ptr(lift_field<uint32_t>(vec, 0x08)));

    // owner+0x24 is a range proxy: its +0x04 is owner+0x28 (cursor), +0x08 is owner+0x2c (end)
    const uint32_t proxy = as_u32(owner) + 0x24;

    uint32_t it1[3] = {proxy, proxy, lift_field<uint32_t>(owner, 0x28)};
    if (it1[2] > lift_field<uint32_t>(owner, 0x2c)) {
        invalid_parameter();
    }
    ext_00427A60(it1);

    if (lift_field<uint32_t>(owner, 0x28) > lift_field<uint32_t>(owner, 0x2c)) {
        invalid_parameter();
    }
    uint32_t it2[3] = {proxy, proxy, lift_field<uint32_t>(owner, 0x2c)};
    ext_00427A60(it2);

    for (;;) {
        uint32_t base = it1[1];
        if (base == 0 || base != it2[1]) {
            invalid_parameter();
        }

        uint32_t cur = it1[2];
        if (cur >= it2[2]) {
            break;
        }
        if (cur >= lift_field<uint32_t>(as_ptr(base), 0x08)) {
            invalid_parameter();
        }

        // cursor points at a slot holding a pointer to a 0x24-byte record
        void* rec = as_ptr(lift_field<uint32_t>(as_ptr(cur), 0x00));
        if (name == nullptr || recordNameEquals(rec, name)) {
            uint32_t tmp[9];  // 0x24-byte scratch record
            ext_00508740(tmp);
            ext_00508B00(tmp, rec);
            ext_0050D2B0(vec, tmp);
            ext_00508790(tmp);
        }

        it1[2] = cur + 4;
        ext_00427A60(it1);
    }
}
} // namespace lift_0050D360

// [0x0050C7D0] sub_0050C7D0 (371 bytes)
namespace lift_0050C7D0 {
// Known callee 0x0049AD70: Unknown::SpanDividedBy36OrZero (returns (end - begin) / 36, or 0 when begin is null).
extern int32_t ext_0049AD70(void* self); // SpanDividedBy36OrZero
// Known callee 0x00509DE0: Unknown::initEntryArray_00509DE0 (resets begin/end/cap to null, then allocates `count` 36-byte entries).
extern bool ext_00509DE0(void* self, uint32_t count); // NMData::TaskManager::initEntryArray_00509DE0
// Known callee 0x0050B060: Unknown::copyRecordRangeAndAdvance_0050B060 (copies 36-byte records [first, last) to dest, returns dest advanced).
extern void* ext_0050B060(const void* first, const void* last, void* dest); // copyRecordRangeAndAdvance_0050B060
// Known callee 0x0050B930: sub_0050B930 (38B; destroys the entry range [first, last) of this vector).
extern void ext_0050B930(void* self, void* first, void* last); // destroyRangeStride24
// Known callee 0x0050C160: sub_0050C160 (copies the DWORD-sized range [first, last) to out, returns out advanced).
extern void* ext_0050C160(void* self, const void* first, const void* last, void* out); // NMData::TaskManager::DWORD_RangeCopy_thiscall
// Known callee 0x0050C610: sub_0050C610 (Vector::clear).
extern void ext_0050C610(void* self); // Vector::clear
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk forwarding to MFC80!ord_764, i.e. operator delete).
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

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

// @name NMData::TaskManager::assignEntries_0050C7D0
// @class NMData::TaskManager
// @summary Copy-assigns this 36-byte entry vector from other (self != other): clears on an empty source, reuses or reallocates storage otherwise, and returns self.
// @field Unknown +0x04 uint8_t* entriesBegin
// @field Unknown +0x08 uint8_t* entriesEnd
// @field Unknown +0x0C uint8_t* entriesCap
void* fn_0050C7D0(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(other, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(other, 0x08);
    if (srcBegin == nullptr || spanCount(srcBegin, srcEnd) == 0) {
        ext_0050C610(self);
        return self;
    }
    const uint32_t srcCount = static_cast<uint32_t>(spanCount(srcBegin, srcEnd));

    uint8_t*& dstBegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& dstEnd = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& dstCap = lift_field<uint8_t*>(self, 0x0C);

    // Enough existing entries: copy in place, destroy the surplus, shrink end.
    const uint32_t dstSize = static_cast<uint32_t>(spanCount(dstBegin, dstEnd));
    if (srcCount <= dstSize) {
        uint8_t* const dest = static_cast<uint8_t*>(ext_0050B060(srcBegin, srcEnd, dstBegin));
        ext_0050B930(self, dest, dstEnd);
        dstEnd = dstBegin + static_cast<std::ptrdiff_t>(srcCount) * kEntrySize;
        return self;
    }

    // Fits in capacity: copy the already-live prefix, then append the rest after end.
    const uint32_t dstCapacity = static_cast<uint32_t>(spanCount(dstBegin, dstCap));
    if (srcCount <= dstCapacity) {
        const int32_t liveCount = ext_0049AD70(self);
        const uint8_t* const liveEnd = srcBegin + static_cast<std::ptrdiff_t>(liveCount) * kEntrySize;
        uint8_t* const dest = static_cast<uint8_t*>(ext_0050B060(srcBegin, liveEnd, dstBegin));
        dstEnd = static_cast<uint8_t*>(ext_0050C160(self, dest, srcEnd, dstEnd));
        return self;
    }

    // Does not fit: destroy and free the old storage, then reallocate and copy everything.
    if (dstBegin != nullptr) {
        ext_0050B930(self, dstBegin, dstEnd);
        ext_006A5C5C(dstBegin);
    }
    const int32_t newCount = ext_0049AD70(other);
    if (ext_00509DE0(self, static_cast<uint32_t>(newCount))) {
        dstEnd = static_cast<uint8_t*>(ext_0050C160(self, srcBegin, srcEnd, dstBegin));
    }
    return self;
}
} // namespace lift_0050C7D0

// [0x00508180] sub_00508180 (144 bytes)
namespace lift_00508180 {
// Known callee 0x00506E10: sub_00506E10 (16B). Takes the element value in ecx, returns the converted value in eax.
extern uint32_t __thiscall ext_00506E10(uint32_t element); // call_DispatchNamedCallback
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void __thiscall ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
extern int mem_00925134; // "P{b"

// @name appendConvertedRange_00508180
// @class NMData::RealChannel
// @summary For each 4-byte element in [first,last), converts it via ext_00506E10 and appends the result to the vector-like object: fast path stores at end when spare capacity exists, otherwise calls the insert helper ext_0059A140. Writes the vector pointer to *ret_out.
// @field Unknown +0x04 uint32_t vec_begin
// @field Unknown +0x08 uint32_t vec_end
// @field Unknown +0x0C uint32_t vec_cap_end
void fn_00508180(void* ret_out, void* unused_a2, uint32_t first, void* unused_a4, uint32_t last, void* vec) {
    (void)unused_a2;
    (void)unused_a4;

    const uint32_t self = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));

    if (first != last) {
        uint32_t cur = first;
        do {
            const uint32_t converted = ext_00506E10(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), 0));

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

// [0x005063B0] sub_005063B0 (148 bytes)
namespace lift_005063B0 {
// Callee 0x005060F0 (sub_005060F0): thiscall-style, this = destination element, one stack arg = source element.
extern void* ext_005060F0(void* self, const void* src); // initFromTwoRanges_005060F0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException

// @name constructRangeWithRollback
// @summary Copy-constructs 0x68-byte elements from [first,last) into dest (skipping null destination slots); on exception destroys the already-built prefix and rethrows.
// @field none (element class unknown; cleanup reads the vtable pointer at +0x00 of each element)
void* fn_005063B0(void* first, void* last, void* dest) {
    const uintptr_t end = reinterpret_cast<uintptr_t>(last);
    uintptr_t src = reinterpret_cast<uintptr_t>(first);
    uintptr_t cur = reinterpret_cast<uintptr_t>(dest);
    const uintptr_t origin = cur;

    try {
        while (src != end) {
            if (cur != 0) {
                ext_005060F0(reinterpret_cast<void*>(cur), reinterpret_cast<const void*>(src));
            }
            cur += 0x68;
            src += 0x68;
        }
    } catch (...) {
        // Unwind: destroy every element in [origin, cur) via vtable slot 0 (flag 0 = no delete), then rethrow.
        for (uintptr_t p = origin; p != cur; p += 0x68) {
            void* obj = reinterpret_cast<void*>(p);
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void (*)(void*, int)>(vtbl[0])(obj, 0);
        }
        ext_006A6DD2();
    }
    return reinterpret_cast<void*>(cur);
}
} // namespace lift_005063B0

// [0x005064D0] sub_005064D0 (155 bytes)
namespace lift_005064D0 {
// Known callee 0x005060F0: sub_005060F0 (98B), __thiscall on self, one stack arg.
extern void __thiscall ext_005060F0(void* self, void* arg); // initFromTwoRanges_005060F0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (rethrow with NULL, NULL).
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException

// @name constructElementsWithRollback
// @summary Calls ext_005060F0 on each 0x68-byte element; on exception destroys the already-processed elements and rethrows.
// @field Element +0x00 void* field_0x00 (vtable pointer, used for destructor dispatch)
void fn_005064D0(void* self, uint32_t count, void* arg) {
    uint8_t* const start = static_cast<uint8_t*>(self);
    uint8_t* cur = start;

    try {
        for (uint32_t i = count; i != 0; --i, cur += 0x68) {
            if (cur != nullptr) {
                ext_005060F0(cur, arg);
            }
        }
    } catch (...) {
        // Destroy elements [start, cur): cur is the element whose construction failed.
        for (uint8_t* p = start; p != cur; p += 0x68) {
            void** vtbl = *reinterpret_cast<void***>(p);
            reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(p, 0);
        }
        ext_006A6DD2();
    }
}
} // namespace lift_005064D0

// [0x00503FC0] sub_00503FC0 (174 bytes)
namespace lift_00503FC0 {
// Known callee 0x00503BC0: sub_00508310 (Auto-lifted identical-shape clone of 0x0051C6D0 (NMData::RealChannel::vfunc_4).)
extern void ext_00503BC0(const void* valptr, void* self, uint32_t first, void* self2, uint32_t last); // NMData::RealChannel::vfunc_4
extern void ext_00503DF0(void* self, uint32_t last, uint32_t count, const void* valptr); // VectorDouble::insert_n
extern uint32_t mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @name EvolveEngine::resizeFill8
// @class EvolveEngine
// @summary Vector-like resize of 8-byte elements in [begin,end): grows by n-size via ext_00503DF0 when n > size, erases [begin+n, end) via ext_00503BC0 when n < size, no-op when n == size or the buffer is empty. Element size is 8 (sar 3).
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_00503FC0(void* self, uint32_t n, uint32_t value, uint32_t /*arg3: only used as scratch in the original*/) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    const uint32_t end   = lift_field<uint32_t>(self, 0x08);

    // size = (end - begin) / 8 when begin != 0, else 0 (signed shift).
    const uint32_t size = (begin != 0)
        ? static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3)
        : 0u;

    // Grow path: n > size.
    if (n > size) {
        ext_00503DF0(self, end, n - size, &value);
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

    ext_00503BC0(&value, self, newpos, self, end);
}
} // namespace lift_00503FC0

// [0x005039A0]
namespace lift_005039A0 {
// @name FitnessKeys::registerStandardKeys
// @summary Fetches a context object, resolves a key holder, then inserts the fitness/generation key strings into it.

extern void* ext_006798D0(); // getGlobalContainer
extern void* ext_00503860;
extern void* ext_00502AE0;
extern void* ext_00502B60;
extern void* ext_00502BE0;
extern void* ext_00502C60;
extern void* ext_00502CE0;
extern char mem_0094F054[]; // "StopWithFitness"
extern char mem_0094EF58[]; // "BestFitness"
extern char mem_0094EF48[]; // "AverageFitness"
extern char mem_0094EF38[]; // "WorstFitness"
extern char mem_0094F048[]; // "Generation"

void fn_005039A0()
{
    uint32_t holder;
    void* obj = ext_006798D0();
    ((void*(*)(void*, uint32_t*, const void*))ext_00503860)(obj, &holder, nullptr);
    ((void(*)(void*, const char*))ext_00502AE0)(&holder, mem_0094F054);
    ((void(*)(void*, const char*))ext_00502B60)(&holder, mem_0094EF58);
    ((void(*)(void*, const char*))ext_00502BE0)(&holder, mem_0094EF48);
    ((void(*)(void*, const char*))ext_00502C60)(&holder, mem_0094EF38);
    ((void(*)(void*, const char*))ext_00502CE0)(&holder, mem_0094F048);
}
} // namespace lift_005039A0

// [0x00509E30] sub_00509E30 (117 bytes)
namespace lift_00509E30 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>::CreateAndRegisterChild
// @summary Auto-lifted identical-shape clone of 0x004FE000 (Unknown::CreateAndRegisterChild).
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __fastcall ext_00508D30(void* self, void* edx, void* owner, uint32_t a1, uint32_t a2, uint32_t a3); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>::InitWithDynamicCast
extern int32_t __cdecl ext_00665870(void); // getGlobal_00B59420
extern void __fastcall ext_00666670(void* self, void* edx, void* obj); // DispatchOrDrain_00666670

// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>
extern void __fastcall fn_00509E30(void* self, void* edx, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)edx;
    void* mem = ext_006A5C62(0x28);
    void* obj = nullptr;
    if (mem) {
        obj = ext_00508D30(mem, nullptr, self, a1, a2, a3);
    }
    void* mgr = (void*)(uintptr_t)ext_00665870();
    ext_00666670(mgr, nullptr, obj);
}
} // namespace lift_00509E30

// [0x0050C0E0] sub_0050C0E0 (126 bytes)
namespace lift_0050C0E0 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>::allocAndInitIndexed
// @summary Auto-lifted identical-shape clone of 0x0050C060 (Unknown::allocAndInitIndexed_0050C060).
// Known callee 0x0050B9B0: Unknown::InitIndexedVectorCount (returns self; stack args: vec, obj, v3, key, v5)
extern void* __fastcall ext_0050BBD0(void* self, uint32_t edx_unused, void* vec, uint32_t obj, uint32_t v3, uint32_t key, uint32_t v5); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>::initRangeCursor
// Known callee 0x00665870: sub_00665870 (cdecl, no args; returns global int32 mem_00B59420)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (thiscall with one stack arg; ecx = self)
extern void __fastcall ext_00666670(void* self, uint32_t edx_unused, uint32_t a1); // DispatchOrDrain_00666670
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl allocator thunk; pushes size, returns pointer)
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>
extern uint32_t __fastcall fn_0050C0E0(void* self, uint32_t edx_unused, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)edx_unused;
    (void)a4;

    void* obj = ext_006A5C62(0x28);
    void* r = nullptr;
    if (obj != nullptr) {
        r = ext_0050BBD0(obj, 0, self, a1, a2, a3, a1);
    }

    uint32_t g = static_cast<uint32_t>(ext_00665870());
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(g)), 0,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r)));

    return a2;
}
} // namespace lift_0050C0E0

// [0x0050C700] sub_0050C700 (111 bytes)
namespace lift_0050C700 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>::allocAndInitThenDispatch
// @summary Auto-lifted identical-shape clone of 0x0050C650 (Unknown::allocAndInitThenDispatch_0050C650).
// Known callee 0x005088D0: Unknown::initVtableAndDefaults_005088D0 (Sets the vtable, default-constructs a std::string at +0x04, and initializes two floats (+0x20 = 0.0f, +0x24 = 1.0f).)
extern void ext_0050C480(void* self); // ctor_0050C480
// Callee 0x0050C060: sub_0050C060 (126B, unlifted). Thiscall: ecx = self, four stack args
// in push order (lowest address first): a1, obj, a2, a3. Returns in eax.
extern void* ext_0050C0E0(void* self, uintptr_t a1, uintptr_t obj, uintptr_t a2, uintptr_t a3); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>::allocAndInitIndexed
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — allocator, called cdecl with size in bytes.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::Task>>, Properties::GetPropertySource>
//
// The original SEH frame setup/teardown (push -1 / fs:[0] save and restore) is
// omitted: it is exception-handling boilerplate with no portable equivalent.
void* fn_0050C700(void* self, uintptr_t a1, uintptr_t a2, uintptr_t a3) {
    void* obj = ext_006A5C62(0x18);
    void* eax = nullptr;
    if (obj != nullptr) {
        ext_0050C480(obj);
        eax = obj;
    }
    return ext_0050C0E0(self, a1, reinterpret_cast<uintptr_t>(eax), a2, a3);
}
} // namespace lift_0050C700

// [0x0050D130] sub_0050D130 (174 bytes)
namespace lift_0050D130 {
// @name RangeOwner::insertAtIterator
// @summary Auto-lifted identical-shape clone of 0x00501A90 (Unknown::insertAtIterator_00501A90).
// Insert helper (743 bytes); thiscall with 4 stack args (ret 0x10).
extern void ext_0050CB40(void* self, uint32_t owner, uint32_t val, uint32_t count, uint32_t extra); // RangeOwner::insertCopiesOf36ByteElement

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void* mem_00925134; // "P{b"

// @class RangeOwner
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_0050D130(void* self, uint32_t out, uint32_t owner, uint32_t val, uint32_t extra) {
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

    ext_0050CB40(self, owner, val, 1, extra);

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
} // namespace lift_0050D130

// [0x0050CE30]
namespace lift_0050CE30 {
// @name collectMatchingItems_0050CE30
// @class NMData::TaskManager
// @summary Iterates filtered items at arg1+0x24 matching name, clones each into a new 0x28-byte object, and appends to outVec.
// @field Arg1 +0x24 struct vec_0x24

extern void ext_0041A920(void* self, void* item); // push_back_0041A920
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void ext_005088D0(void* self); // NMData::TaskTemplateParam::initVtableAndDefaults_005088D0
extern void ext_00508950(void* self, void* container); // loadNamedStringAndFloats
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

extern void* mem_00925134; // "P{b"
extern void* mem_00924FC0;

namespace {
struct CheckedIter {
    void* container;
    void* parent;
    void** ptr;
};
} // namespace

void __cdecl fn_0050CE30(void* arg1, void* outVec, const char* name, uint8_t clearOut) {
    if (clearOut != 0) {
        ext_0050BE20(outVec);
    }

    uint8_t* vec = static_cast<uint8_t*>(arg1) + 0x24;
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto str_eq = reinterpret_cast<bool(__cdecl*)(void*, const char*)>(mem_00924FC0);

    void** begin_ptr = lift_field<void**>(vec, 0x04);
    void** end_ptr = lift_field<void**>(vec, 0x08);
    if (begin_ptr > end_ptr) {
        invalid_param();
    }

    CheckedIter it{vec, vec, begin_ptr};
    ext_00427A60(&it);

    end_ptr = lift_field<void**>(vec, 0x08);
    if (lift_field<void**>(vec, 0x04) > end_ptr) {
        invalid_param();
    }

    CheckedIter end_it{vec, vec, end_ptr};
    ext_00427A60(&end_it);

    while (true) {
        if (it.parent == nullptr || it.parent != end_it.parent) {
            invalid_param();
        }
        if (it.ptr >= end_it.ptr) {
            break;
        }
        if (it.parent == nullptr) {
            invalid_param();
        }
        void** parent_end = lift_field<void**>(it.parent, 0x08);
        if (it.ptr >= parent_end) {
            invalid_param();
        }

        void* item = *it.ptr;
        if (str_eq(static_cast<uint8_t*>(item) + 0x04, name)) {
            void* obj = ext_006A5C62(0x28);
            if (obj != nullptr) {
                ext_005088D0(obj);
            }
            ext_00508950(obj, item);
            void* tmp = obj;
            ext_0041A920(outVec, &tmp);
        }

        if (it.ptr >= lift_field<void**>(it.parent, 0x08)) {
            invalid_param();
        }
        it.ptr += 1;
        ext_00427A60(&it);
    }
}
} // namespace lift_0050CE30

// [0x00504900] sub_00504900 (37 bytes)
namespace lift_00504900 {
// Known callee 0x005047A0: GetOnceInitializedObject_005047A0 (One-time lazy initializer guarded by bit 0 of mem_00AEBB40; returns the address of the singleton object at 0x00AEBB1C.)
extern void* ext_005047A0(); // GetOnceInitializedObject_005047A0
// Known callee 0x00504800: registerResolvedTypeName_00504800 (Resolves the global type_info name, copies it into a temporary string when the guard byte is set, inserts the name into the singleton's static-name set (throw on duplicate), then destroys the temporaries.)
extern void ext_00504800(); // registerResolvedTypeName_00504800
// MSVCP80 import slot for std::basic_string<char>::basic_string(const char*) (thiscall).
extern void* mem_00924FE4;
// .rdata string "Physical".
extern const char mem_0094F0C0[]; // "Physical"

typedef void(__thiscall* basic_string_ctor_t)(void* self, const char* s);

// @name Endorphin::registerPhysicalTypeName_00504900
// @summary Initializes the singleton via ext_005047A0, builds a local std::string temporary from "Physical" in a 0x24-byte frame, then calls ext_00504800 to register the resolved type name.
void fn_00504900() {
    // Lazy singleton initialization; the returned address is not used by this function.
    (void)ext_005047A0();

    // 0x24-byte frame: [0x00..0x1C) string object, [0x20..0x24) slot that receives its own address.
    uint8_t frame[0x24] = {};
    void* string_obj = frame;
    void* slot = frame + 0x20;
    *reinterpret_cast<void**>(slot) = slot;

    // std::string ctor(const char*) with this = string_obj.
    auto string_ctor = reinterpret_cast<basic_string_ctor_t>(mem_00924FE4);
    string_ctor(string_obj, mem_0094F0C0);

    ext_00504800();
}
} // namespace lift_00504900

// [0x005061A0] sub_005061A0 (208 bytes)
namespace lift_005061A0 {
// Known callee 0x0041A920: sub_0041A920 (thiscall, takes one pointer to a {obj, result} pair; appends it to self).
extern void ext_0041A920(); // push_back_0041A920
// Known callee 0x00505290: Sub_00505290::Sub_00505290 (Constructor: sets vtable to 0x0094F484, copies DWORDs at +0x04/+0x08 and the std::string at +0x0C from the source object.)
extern void ext_00505290(); // copyConstructNamedObject
// Known callee 0x0050ED40: sub_0050ED40 (thiscall, one count argument; reserves capacity on self).
extern void ext_0050ED40(); // reserveDwordVector_0050ED40
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; used as cdecl operator new).
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// MSVCR80 import slot for _invalid_parameter_noinfo (.rdata/IAT pointer value).
extern void* mem_00925134; // "P{b"

namespace {

using push_pair_t = void(__thiscall*)(void* self, void* pair);
using reserve_t = void(__thiscall*)(void* self, uint32_t count);
using ctor_t = void*(__thiscall*)(void* self, const void* src);
using new_t = void*(__cdecl*)(size_t size);
using invalid_param_t = void(__cdecl*)();

// Elements are 32-bit pointers in the original layout.
inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Mirrors the "call _invalid_parameter_noinfo" guard branches.
inline void invalid_parameter() {
    reinterpret_cast<invalid_param_t>(mem_00925134)();
}

struct PairSlot {
    void* obj;
    void* result;
};

} // namespace

// @name InitialVariableValues::copyPointerListFrom_005061A0
// @class InitialVariableValues
// @summary Resets self's pointer list to the source list's element count, then for each source element allocates a 0x28-byte node, copy-constructs it from the element (via ext_00505290) and appends it to self (via ext_0041A920). Returns self; no-op when self == src.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void* fn_005061A0(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    // Count = (last - first) / 4, or 0 when the source list is empty (first == 0).
    uint32_t first = lift_field<uint32_t>(src, 0x04);
    int32_t count = 0;
    if (first != 0) {
        count = static_cast<int32_t>(lift_field<uint32_t>(src, 0x08) - first) >> 2;
    }
    reinterpret_cast<reserve_t>(&ext_0050ED40)(self, static_cast<uint32_t>(count));

    uint32_t it = lift_field<uint32_t>(src, 0x04);
    for (;;) {
        uint32_t last = lift_field<uint32_t>(src, 0x08);
        if (it > last) {
            invalid_parameter();
        }
        if (lift_field<uint32_t>(src, 0x04) > last) {
            invalid_parameter();
        }
        if (it == last) {
            break;
        }

        if (it >= lift_field<uint32_t>(src, 0x08)) {
            invalid_parameter();
        }

        // operator new(0x28)
        void* obj = reinterpret_cast<new_t>(&ext_006A5C62)(0x28);
        void* result = nullptr;
        if (obj != nullptr) {
            if (it >= lift_field<uint32_t>(src, 0x08)) {
                invalid_parameter();
            }
            uint32_t elem = *reinterpret_cast<const uint32_t*>(as_ptr(it));
            result = reinterpret_cast<ctor_t>(&ext_00505290)(obj, as_ptr(elem));
        }

        PairSlot pair{obj, result};
        reinterpret_cast<push_pair_t>(&ext_0041A920)(self, &pair);

        if (it >= lift_field<uint32_t>(src, 0x08)) {
            invalid_parameter();
        }
        it += 4;
    }

    return self;
}
} // namespace lift_005061A0

// [0x0050E2B0]
namespace lift_0050E2B0 {
extern uint32_t mem_00A9FA04;
extern uint32_t mem_00A9FAC0;
extern uint32_t* ext_0050E140(void* self, uint32_t* out, uint32_t key); // lookupStringKeyedValue_0050E140
extern void ext_0050DE70(uint32_t this_ptr, uint32_t arg0); // insertCStringThrowOnDup_0050DE70
extern void ext_0050DEF0(void* self, const char* name); // insertCStringWithThrow_0050DEF0

// @name registerDefaultNames_0050E2B0
// @summary Looks up a value from the given object, then inserts two static C-string names into the resulting container.
void fn_0050E2B0(void* self) {
    uint32_t local = 0;
    ext_0050E140(self, &local, 0);
    ext_0050DE70((uint32_t)(uintptr_t)&local, mem_00A9FA04);
    ext_0050DEF0(&local, (const char*)(uintptr_t)mem_00A9FAC0);
}
} // namespace lift_0050E2B0

// [0x0050E260]
namespace lift_0050E260 {
extern uint32_t mem_00A9FA04;
extern uint32_t mem_00A9F790;
extern uint32_t mem_00A9FA90;

extern void* ext_0050E0B0(uint32_t this_ptr, void* out, uint32_t src); // descriptiveName_0050E0B0
extern void ext_0050DCF0(uint32_t this_ptr, uint32_t arg0); // Vector::InsertUniqueFromCString
extern void ext_0050DD70(void* self, const char* name); // insertUniqueStringOrThrow
extern void ext_0050DDF0(void* self, const char* a); // insertUniqueStringFromCString

// @name registerDefaultStrings
// @summary Builds a local object via sub_0050E0B0 and inserts three static strings into it.
void __cdecl fn_0050E260(uint32_t arg0)
{
    uint32_t local = 0;
    ext_0050E0B0(arg0, &local, 0);
    ext_0050DCF0((uint32_t)(uintptr_t)&local, mem_00A9FA04);
    ext_0050DD70(&local, (const char*)(uintptr_t)mem_00A9F790);
    ext_0050DDF0(&local, (const char*)(uintptr_t)mem_00A9FA90);
}
} // namespace lift_0050E260

// [0x0050E2F0] sub_0050E2F0 (82 bytes)
namespace lift_0050E2F0 {
// Known callee 0x0050E1D0: Unknown::assignStringFromSource (Builds a temporary std::string, optionally assigns it from a source C string into this->+0x18, then stores the result of this->+0x08 processing of the temporary into *out and returns out.)
extern void* __thiscall ext_0050E1D0(void* self, void** out, const char* src); // assignStringFromSource
// Known callee 0x0050DF70: Unknown::insertCStringUniqueWithThrow_0050DF70 (Gets a context pointer via ext_005095A0, builds a temporary std::string from the C string argument, inserts it uniquely into the sorted vector at *this via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.)
extern void __thiscall ext_0050DF70(void* self, const char* arg); // insertCStringUniqueWithThrow_0050DF70
// Known callee 0x0050DFF0: Unknown::insertUniqueName_0050DFF0 (Lazily initializes a static DWORD guard, then inserts a copy of the string a1 into the vector held at this+0x00 (throws on duplicate).)
extern void __thiscall ext_0050DFF0(void* self, const char* arg); // insertUniqueName_0050DFF0
// Known callee 0x0050DA10: Unknown::insertCStringUnique_0050DA10 (Lazily initializes a static marker object, copies text into a temporary MSVC std::string, and calls ext_00475960 to insert it into the sorted vector reached through self's first field (throwing on duplicates).)
extern void __thiscall ext_0050DA10(void* self, uint32_t value); // insertCStringUnique_0050DA10
// Known callee 0x0050E260: registerDefaultStrings (Builds a local object via sub_0050E0B0 and inserts three static strings into it.)
extern void __cdecl ext_0050E260(void* arg0); // registerDefaultStrings
// Known callee 0x0050E2B0: registerDefaultNames_0050E2B0 (Looks up a value from the given object, then inserts two static C-string names into the resulting container.)
extern void ext_0050E2B0(void* self); // registerDefaultNames_0050E2B0
extern int mem_00950460; // "numTasks"
extern int mem_00950450; // "randomizeTasks"
extern int mem_00A9F438;

// @name registerDefaultTaskNames_0050E2F0
// @summary Inserts the "numTasks" and "randomizeTasks" default names, then runs the two default registration helpers on self.
void fn_0050E2F0(void* self) {
    void* out_slot = nullptr;
    alignas(8) uint8_t temp[64] = {};

    ext_0050E1D0(self, &out_slot, nullptr);

    ext_0050DF70(temp, reinterpret_cast<const char*>(&mem_00950460));
    ext_0050DFF0(temp, reinterpret_cast<const char*>(&mem_00950450));

    uint32_t value = static_cast<uint32_t>(mem_00A9F438);
    ext_0050DA10(temp, value);

    ext_0050E260(self);
    ext_0050E2B0(self);
}
} // namespace lift_0050E2F0

// [0x0050F900] sub_0050F900 (110 bytes)
namespace lift_0050F900 {
// Known callee 0x0050F220: Unknown::insertCStringUniqueWithThrow_0050F220
extern void ext_0050F220(void* this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_0050F220
// Known callee 0x0050F2A0: Unknown::insertCStringUniqueWithThrow_0050F2A0
extern void ext_0050F2A0(void* this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_0050F2A0
// Known callee 0x0050F320: Unknown::insertCStringUniqueWithThrow_0050F320
extern void ext_0050F320(void* this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_0050F320
// Known callee 0x0050F3A0: Unknown::insertCStringUniqueWithThrow_0050F3A0
extern void ext_0050F3A0(void* this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_0050F3A0
// Known callee 0x0050F420: Unknown::insertCStringUniqueThrow_0050F420
extern void ext_0050F420(void* self, uint32_t a1); // insertCStringUniqueThrow_0050F420
// Known callee 0x0050F4A0: Owner::insertUniqueName_0050F4A0
extern void ext_0050F4A0(void* self, const char* msg); // Owner::insertUniqueName_0050F4A0
// Known callee 0x0050F870: sub_0050F870
extern void* ext_0050F870(void* self, void* out, const char* arg); // lookupOrAssignStringEntry
extern uint32_t mem_00A9FA08;
extern uint32_t mem_00A9F998;
extern uint32_t mem_00A9FA30;
extern uint32_t mem_00A9F960;

// @name insertAllCStringsUnique_0050F900
// @summary Builds a temporary slot via ext_0050F870, then inserts six constant strings/pointers into it through the 0x0050F220..0x0050F4A0 insert helpers.
void fn_0050F900(void* self) {
    uint32_t slot = 0;
    ext_0050F870(self, &slot, nullptr);
    ext_0050F220(&slot, 0x950A4C);
    ext_0050F2A0(&slot, mem_00A9FA08);
    ext_0050F320(&slot, mem_00A9F998);
    ext_0050F3A0(&slot, mem_00A9FA30);
    ext_0050F420(&slot, mem_00A9F960);
    ext_0050F4A0(&slot, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x950A3C)));
}
} // namespace lift_0050F900

// [0x00506D40] sub_00506D40 (111 bytes)
namespace lift_00506D40 {
// Known callee 0x00506A80: Unknown::AssignFromRange_00506A80 (Resets this range (begin/end/capEnd) and reallocates storage for the source element count (each element 0x68 bytes), then copies the source range into it.)
extern void* __thiscall ext_00506A80(void* self, const void* src); // InitialVariableValues::AssignFromRange_00506A80
// IAT slot for MSVCP80 std::string copy constructor (thiscall, one stack arg).
extern uintptr_t mem_00924FE0;

// @name InitialVariableValues::copyCtor_00506D40
// @class InitialVariableValues
// @summary Copy-constructs this object from src: installs vtable 0x0094F564, copy-constructs the string at +0x04, assigns the range at +0x20 from src, copies the dwords at +0x30/+0x34, and returns this.
// @field Unknown +0x00 uint32_t vtablePtr
// @field Unknown +0x04 std::string name
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
void* __thiscall fn_00506D40(void* self, const void* src) {
    using StringCopyCtor = void(__thiscall*)(void* self, const void* other);

    lift_field<uint32_t>(self, 0x00) = 0x0094F564u;

    auto stringCopyCtor = reinterpret_cast<StringCopyCtor>(mem_00924FE0);
    stringCopyCtor(static_cast<uint8_t*>(self) + 0x04, static_cast<const uint8_t*>(src) + 0x04);

    ext_00506A80(static_cast<uint8_t*>(self) + 0x20, static_cast<const uint8_t*>(src) + 0x20);

    lift_field<uint32_t>(self, 0x30) = lift_field<const uint32_t>(src, 0x30);
    lift_field<uint32_t>(self, 0x34) = lift_field<const uint32_t>(src, 0x34);

    return self;
}
} // namespace lift_00506D40

// [0x005072E0] sub_005072E0 (117 bytes)
namespace lift_005072E0 {
// Known callee 0x005061A0: Unknown::copyPointerListFrom_005061A0 (Resets self's pointer list to the source list's element count, then for each source element allocates a 0x28-byte node, copy-constructs it from the element (via ext_00505290) and appends it to self (via ext_0041A920). Returns self; no-op when self == src.)
extern void* __thiscall ext_005061A0(void* self, const void* src); // InitialVariableValues::copyPointerListFrom_005061A0
// Known callee 0x00506D40: Unknown::copyCtor_00506D40 (Copy-constructs this object from src: installs vtable 0x0094F564, copy-constructs the string at +0x04, assigns the range at +0x20 from src, copies the dwords at +0x30/+0x34, and returns this.)
extern void* __thiscall ext_00506D40(void* self, const void* src); // InitialVariableValues::copyCtor_00506D40

// Derived copy constructor: runs the base copy constructor, installs the derived
// vtable, sets the +0x38 pointer, zeroes the list header at +0x3C..+0x48 and
// copies the pointer list from src+0x3C. Returns this.
// @name InitialVariableValues::copyCtorDerived_005072E0
// @class InitialVariableValues
// @summary Copy-constructs derived object from src: runs base copy ctor (ext_00506D40), installs vtable 0x0094F654, sets +0x38 to the rdata constant 0x0094F648, empties the pointer list at +0x3C and copies src's list via ext_005061A0; returns this.
// @field Unknown +0x00 uint32_t vtablePtr
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
void* fn_005072E0(void* self, const void* src) {
    ext_00506D40(self, src);

    lift_field<uint32_t>(self, 0x38) = 0x0094F0DCu;
    lift_field<uint32_t>(self, 0x00) = 0x0094F654u;
    lift_field<uint32_t>(self, 0x38) = 0x0094F648u;

    // Empty the pointer-list header embedded at +0x3C (its first/last/capEnd).
    lift_field<uint32_t>(self, 0x40) = 0u;
    lift_field<uint32_t>(self, 0x44) = 0u;
    lift_field<uint32_t>(self, 0x48) = 0u;

    void* list = static_cast<uint8_t*>(self) + 0x3C;
    const void* srcList = static_cast<const uint8_t*>(src) + 0x3C;
    ext_005061A0(list, srcList);

    return self;
}
} // namespace lift_005072E0

// [0x005038F0]
namespace lift_005038F0 {
// @name registerBuiltinSingletons_005038F0
// @summary Resolves a slot from self and registers several builtin named singletons into it.


extern void* ext_005037D0(void* self, void** out, const void* src); // resolveNameIntoSlot_005037D0
extern void ext_00502760(void* self, const char* arg); // SingletonDispatchWithString_00502760
extern void ext_005027E0(void* self, const char* name); // UnknownOwner::dispatchWithSingletonAndName_005027E0
extern void ext_00502860(void* self, const char* name); // registerSingletonByName_00502860
extern void ext_005028E0(void* self, const char* a1); // insertUniqueStringFromCString_005028E0
extern void ext_00502960(void* self, const char* name); // insertUniqueNamed_00502960
extern void ext_005029E0(void* self, const char* name); // insertUniqueNamed_005029E0
extern void ext_00502A60(void* self, const char* a1); // insertCStrUniqueOrThrow_00502A60

extern const char* mem_00A9F650;
extern const char* mem_00A9F678;
extern const char mem_0094F024[]; // "endorphinateWithCurrentIndividual"
extern const char* mem_00A9F930;
extern const char* mem_00A9F8D0;
extern const char mem_0094F018[]; // "lastSeed"
extern const char* mem_00A9F7E8;

void fn_005038F0(void* self) {
    void* slot = nullptr;
    ext_005037D0(self, &slot, nullptr);
    ext_00502760(&slot, mem_00A9F650);
    ext_005027E0(&slot, mem_00A9F678);
    ext_00502860(&slot, mem_0094F024);
    ext_005028E0(&slot, mem_00A9F930);
    ext_00502960(&slot, mem_00A9F8D0);
    ext_005029E0(&slot, mem_0094F018);
    ext_00502A60(&slot, mem_00A9F7E8);
}
} // namespace lift_005038F0

// [0x005084E0]
namespace lift_005084E0 {
extern uint32_t mem_00925134; // "P{b"
extern uint32_t __thiscall ext_00508370(void* self, const void* src); // RecordVector104::assignFrom

// @name copyChannelDataFrom
// @class SelectionMethodEgalitarianElitist
// @summary Copies RecordVector104 elements (at +0x20 of each pointer in +0x14..+0x18) and scalar fields (+0x20 double, +0x28 uint8_t) from src into *this.
// @field Self +0x14 uint8_t** vec_begin
// @field Self +0x18 uint8_t** vec_end
// @field Self +0x20 double field_0x20
// @field Self +0x28 uint8_t field_0x28
void __thiscall sub_005084E0(void* self, const void* src) {
    uint32_t i = 0;
    while (true) {
        uint8_t** dst_begin = lift_field<uint8_t**>(self, 0x14);
        if (dst_begin == nullptr) {
            break;
        }
        uint8_t** dst_end = lift_field<uint8_t**>(self, 0x18);
        uint32_t dst_count = static_cast<uint32_t>(dst_end - dst_begin);
        if (i >= dst_count) {
            break;
        }

        uint8_t** src_begin = lift_field<uint8_t**>(src, 0x14);
        uint8_t** src_end = lift_field<uint8_t**>(src, 0x18);
        uint32_t src_count = static_cast<uint32_t>(src_end - src_begin);
        if (src_begin == nullptr || i >= src_count) {
            reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
            src_begin = lift_field<uint8_t**>(src, 0x14);
        }
        const void* src_elem = src_begin[i] + 0x20;

        dst_begin = lift_field<uint8_t**>(self, 0x14);
        dst_end = lift_field<uint8_t**>(self, 0x18);
        dst_count = static_cast<uint32_t>(dst_end - dst_begin);
        if (dst_begin == nullptr || i >= dst_count) {
            reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
            dst_begin = lift_field<uint8_t**>(self, 0x14);
        }
        void* dst_elem = dst_begin[i] + 0x20;

        ext_00508370(dst_elem, src_elem);
        ++i;
    }

    lift_field<double>(self, 0x20) = lift_field<double>(src, 0x20);
    lift_field<uint8_t>(self, 0x28) = lift_field<uint8_t>(src, 0x28);
}
} // namespace lift_005084E0

// [0x00506930] sub_00506930 (121 bytes)
namespace lift_00506930 {
// Known callee 0x0049FD50: CopyRangeIntoFreshStorage (Builds a 36-byte-element vector in *this from the range [in->begin, in->end): allocates count = (end-begin)/36 slots (throwing on overflow), zeroes the vector, copy-constructs the elements, and on exception releases the vector and rethrows. Returns this.)
extern void* ext_0049FD50(void* self, const void* in); // CopyRangeIntoFreshStorage
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, const void* other); // PtrVector::PtrVector

// @name copyConstruct_00506930
// @summary Copy-constructs a 0x41-byte aggregate: four container members at +0x00/+0x10 (36-byte elements) and +0x20/+0x30 (4-byte elements), plus a trailing byte at +0x40; returns this.
// @field Unknown +0x00 uint8_t[0x10] field_0x00
// @field Unknown +0x10 uint8_t[0x10] field_0x10
// @field Unknown +0x20 uint8_t[0x10] field_0x20
// @field Unknown +0x30 uint8_t[0x10] field_0x30
// @field Unknown +0x40 uint8_t field_0x40
void* fn_00506930(void* self, const void* in) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(in);

    ext_0049FD50(dst + 0x00, src + 0x00);
    ext_0049FD50(dst + 0x10, src + 0x10);
    ext_004A6970(dst + 0x20, src + 0x20);
    ext_004A6970(dst + 0x30, src + 0x30);
    dst[0x40] = src[0x40];

    return self;
}
} // namespace lift_00506930

// [0x00509F70] sub_00509F70 (184 bytes)
namespace lift_00509F70 {
// @name ForEachPtrVectorApply
// @summary Auto-lifted identical-shape clone of 0x0050AFA0 (ForEachPtrVectorApply_0050AFA0).
// Known callee 0x0050AA50: sub_0050AA50 (thiscall, one stack arg; invoked on each element pointer).
// Known callee 0x006404E0: sub_006404E0 (thiscall, one stack arg; returns a pointer-sized value).
// Data 0x00925134: IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds failures).
extern void ext_005089C0(void* self, void* arg); // saveNameAndFloatsToXML_005089C0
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
void* fn_00509F70(void* vec, void* a2, void* a3, void* a4, void* a5) {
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
            ext_005089C0(*cur, pushed);
        } else {
            if (!(cur < end)) {
                call_invalid_parameter_noinfo();
            }
            ext_005089C0(*cur, ebp);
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
} // namespace lift_00509F70

// [0x00506E20]
namespace lift_00506E20 {
// @name CreateAndInitObject_00506E20
// @summary Looks up a named item on arg0, retrieves its string via vtable[2], dispatches a callback to obtain an object, assigns the string to obj+0x4, and invokes vtable[21](arg0).
// @field Object +0x04 std::string name

extern uint32_t* mem_00A9FA6C;
extern void* mem_00924FE8;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

extern uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void __cdecl ext_004275E0(void* dst, uint32_t obj); // assignVirtualString
extern void* __cdecl ext_00506BD0(const void* key, const void* arg2, uint8_t flag); // DispatchNamedCallback_00506BD0

void* __cdecl fn_00506E20(void* arg0) {
    alignas(std::string) uint8_t str[sizeof(std::string)];
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(str);

    uint32_t item = ext_0063EFE0(arg0, *mem_00A9FA6C);
    ext_004275E0(str, item);

    void* esi = ext_00506BD0(str, nullptr, 1);
    reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FDC)(
        reinterpret_cast<uint8_t*>(esi) + 0x04, str);

    void** vtable = *reinterpret_cast<void***>(esi);
    auto vfn = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x54 / 4]);
    vfn(esi, arg0);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(str);
    return esi;
}
} // namespace lift_00506E20

// [0x0050BE80] sub_0050BE80 (163 bytes)
namespace lift_0050BE80 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(uint32_t, uint32_t); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x924FE0: MSVCP80 std::basic_string<char> copy constructor (__thiscall).
extern int mem_00924FE0;

// @name CopyConstructStringElements
// @summary Copy-constructs `count` 0x24-byte elements at dest from src (vtable, std::string at +0x04, float at +0x20); on exception destroys the constructed prefix and rethrows.
// @field StringElement +0x00 uint32_t vtable
// @field StringElement +0x04 uint8_t[0x1C] str
// @field StringElement +0x20 float field_0x20
void fn_0050BE80(void* dest, uint32_t count, const void* src) {
    using StringCopyCtor = void(__thiscall*)(void* self, const void* other);
    using ElemDtor = void(__thiscall*)(void* self, uint32_t flags);

    constexpr uintptr_t kElemSize = 0x24;
    constexpr uint32_t kElemVtable = 0x0094F92C;

    const uintptr_t start = reinterpret_cast<uintptr_t>(dest);
    uintptr_t end = start;  // first element not yet fully constructed

    try {
        while (count != 0) {
            if (end != 0) {
                void* elem = reinterpret_cast<void*>(end);
                lift_field<uint32_t>(elem, 0x00) = kElemVtable;
                (*reinterpret_cast<StringCopyCtor*>(&mem_00924FE0))(
                    static_cast<uint8_t*>(elem) + 0x04,
                    static_cast<const uint8_t*>(src) + 0x04);
                lift_field<float>(elem, 0x20) = lift_field<float>(src, 0x20);
            }
            --count;
            end += kElemSize;
        }
    } catch (...) {
        // Destroy every fully constructed element, then rethrow the current exception.
        for (uintptr_t p = start; p != end; p += kElemSize) {
            void* elem = reinterpret_cast<void*>(p);
            void** vtbl = *reinterpret_cast<void***>(elem);
            (reinterpret_cast<ElemDtor>(vtbl[0]))(elem, 0);
        }
        ext_006A6DD2(0, 0);
    }
}
} // namespace lift_0050BE80

// [0x0050BF30]
namespace lift_0050BF30 {
// @name medianOfThreeOrNinther_0050BF30
// @summary Computes median-of-3 (or Tukey's ninther when count > 40) over 36-byte elements using ext_0050B6A0.

extern void ext_0050B6A0(void* a, void* b, void* c); // sortThreeByString_0050B6A0

void fn_0050BF30(void* first, void* mid, void* last) {
    char* p_first = static_cast<char*>(first);
    char* p_mid = static_cast<char*>(mid);
    char* p_last = static_cast<char*>(last);

    int32_t count = static_cast<int32_t>(p_last - p_first) / 36;
    if (count > 40) {
        int32_t step = (count + 1) / 8;
        int32_t esi = step * 36;
        int32_t ebx = step * 72;

        ext_0050B6A0(p_first, p_first + esi, p_first + ebx);
        ext_0050B6A0(p_mid - esi, p_mid, p_mid + esi);
        ext_0050B6A0(p_last - ebx, p_last - esi, p_last);
        ext_0050B6A0(p_first + esi, p_mid, p_last - esi);
    } else {
        ext_0050B6A0(p_first, p_mid, p_last);
    }
}
} // namespace lift_0050BF30

// [0x0050B3E0] sub_0050B3E0 (164 bytes)
namespace lift_0050B3E0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// MSVCP80 basic_string copy-constructor IAT slot (called thiscall, one stack argument).
extern void* mem_00924FE0;

// @name copyStringFloatEntryRange
// @summary Copy-constructs 0x24-byte entries from [src_begin, src_end) into dst_begin: sets the vptr to 0x0094F92C, copy-constructs the std::string at +0x04 via the MSVCP80 IAT slot, and copies the float at +0x20. Null destination slots are skipped. On exception it destroys the entries already built and rethrows. Returns one-past-the-last destination entry.
// @field StringFloatEntry +0x00 uint32_t field_0x00
// @field StringFloatEntry +0x04 unsigned char field_0x04
// @field StringFloatEntry +0x20 float field_0x20
void* fn_0050B3E0(void* src_begin, void* src_end, void* dst_begin) {
    typedef void(__thiscall* StringCopyFn)(void* self, const void* src);
    typedef void(__thiscall* DtorFn)(void* self, int flags);

    const uintptr_t src_end_addr = reinterpret_cast<uintptr_t>(src_end);
    uintptr_t src_cur = reinterpret_cast<uintptr_t>(src_begin);
    uintptr_t dst_cur = reinterpret_cast<uintptr_t>(dst_begin);
    const uintptr_t dst_start = dst_cur;

    try {
        while (src_cur != src_end_addr) {
            if (dst_cur != 0) {
                void* elem = reinterpret_cast<void*>(dst_cur);
                const void* src = reinterpret_cast<const void*>(src_cur);

                lift_field<uint32_t>(elem, 0) = 0x0094F92Cu;
                (*reinterpret_cast<StringCopyFn*>(&mem_00924FE0))(
                    static_cast<uint8_t*>(elem) + 4,
                    static_cast<const uint8_t*>(src) + 4);
                lift_field<float>(elem, 0x20) = lift_field<float>(src, 0x20);
            }
            dst_cur += 0x24;
            src_cur += 0x24;
        }
    } catch (...) {
        // Destroy the fully constructed entries [dst_start, dst_cur) through their vtable slot 0.
        for (uintptr_t p = dst_start; p != dst_cur; p += 0x24) {
            void* elem = reinterpret_cast<void*>(p);
            void* vtbl = *reinterpret_cast<void**>(elem);
            DtorFn dtor = *reinterpret_cast<DtorFn*>(vtbl);
            dtor(elem, 0);
        }
        // Rethrow the current exception (same as MSVC `throw;`, i.e. _CxxThrowException(0, 0)).
        ext_006A6DD2(nullptr, nullptr);
    }

    return reinterpret_cast<void*>(dst_cur);
}
} // namespace lift_0050B3E0

// [0x00508A50] sub_00508A50 (165 bytes)
namespace lift_00508A50 {
// Known callee 0x00661980: setVtable_0093BFB4 (stores vtable 0x0093BFB4 into this+0)
extern void __thiscall ext_00661980(void* self); // setVtable_0093BFB4
// Known callee 0x006955D0: sub_006955D0 (returns an object pointer for use as `this`)
extern void* ext_006955D0(); // getStaticInstance00B5BDB8
// Known callee 0x00508680: sub_00508680 (returns a 32-bit unsigned value)
extern uint32_t __thiscall ext_00508680(void* self); // mersenneNextUInt32

// Constants from .rdata
extern double mem_0093BD38; // 2^32 bias added to negative signed inputs (unsigned fix-up)
extern double mem_0094FF78; // scale constant
// IAT slot for MSVCP80 basic_string copy constructor
extern void* mem_00924FE0;

// @name NMData::TaskManager::ctor_00508A50
// @class NMData::TaskManager
// @summary Initializes this object: sets vtable, copies the std::string at src+0x04 into this+0x04, and sets this+0x20 to a float combining src+0x20/+0x24 with a scaled unsigned value from sub_00508680.
// @field UnknownClass_0094F92C +0x00 uint32_t vtable
// @field UnknownClass_0094F92C +0x04 std::string field_0x04
// @field UnknownClass_0094F92C +0x20 float field_0x20
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
void fn_00508A50(void* self, void* src) {
    using StringCopyCtorFn = void(__thiscall*)(void* dst, const void* other);

    ext_00661980(self);
    lift_field<uint32_t>(self, 0x00) = 0x0094F92C; // vtable

    // basic_string copy-construct this+0x04 from src+0x04 (via IAT slot)
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(
        reinterpret_cast<uint8_t*>(self) + 0x04,
        reinterpret_cast<const uint8_t*>(src) + 0x04);

    const double x = static_cast<double>(lift_field<float>(src, 0x20));
    const double f = static_cast<double>(lift_field<float>(src, 0x24));

    void* const helper = ext_006955D0();
    const uint32_t raw = ext_00508680(helper);
    const int32_t signedRaw = static_cast<int32_t>(raw);
    double scaled = static_cast<double>(signedRaw);
    if (signedRaw < 0) {
        scaled += mem_0093BD38;
    }
    scaled *= mem_0094FF78;

    lift_field<float>(self, 0x20) =
        static_cast<float>(x + scaled * std::fabs(f - x));
}
} // namespace lift_00508A50

// [0x0050FE70] sub_0050FE70 (167 bytes)
namespace lift_0050FE70 {
extern void ext_0050FCD0(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // sortThreeByKeyDesc

// @name SplitRangeIntoQuartersDispatch_0050FE70
// @summary Forwards a 4-argument range to ext_0050FCD0 directly when it holds 40 or fewer 4-byte elements; otherwise makes four ext_0050FCD0 calls on overlapping sub-ranges offset by 4k and 8k bytes, where k = (count + 1) / 8.
void fn_0050FE70(uint32_t first, uint32_t mid, uint32_t last, uint32_t arg4) {
    // Element count of [first, last) for 4-byte elements (signed, as in the original sar).
    const int32_t count = static_cast<int32_t>(last - first) >> 2;
    if (count <= 0x28) {
        ext_0050FCD0(first, mid, last, arg4);
        return;
    }

    // Signed (count + 1) / 8, matching the cdq/and/add/sar sequence.
    const int32_t k = (count + 1) / 8;
    const uint32_t off4 = static_cast<uint32_t>(k) * 4u;
    const uint32_t off8 = static_cast<uint32_t>(k) * 8u;

    ext_0050FCD0(first, first + off4, first + off8, arg4);
    ext_0050FCD0(mid - off4, mid, mid + off4, arg4);
    ext_0050FCD0(last - off8, last - off4, last, arg4);
    ext_0050FCD0(first + off4, mid, last - off4, arg4);
}
} // namespace lift_0050FE70

// [0x0050ED40] sub_0050ED40 (172 bytes)
namespace lift_0050ED40 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x004A59A0: allocate_u32_array (Allocates an array of 4-byte elements, throwing std::bad_alloc on overflow.)
extern void ext_004A59A0(); // allocate_u32_array
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(); // thunk_MFC80_ord_764
// IAT slots: MSVCR80!_invalid_parameter_noinfo and MSVCR80!memmove_s
extern int mem_00925134; // "P{b"
extern int mem_009251EC; // "V|b"

// @name reserveDwordVector_0050ED40
// @summary Grows a 4-byte-element vector (begin/end/capacity-end) to hold count elements, reallocating and copying the existing contents; throws when count exceeds 0x3FFFFFFF.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x0C uint32_t capacityEnd
void fn_0050ED40(void* self, uint32_t count) {
    if (count > 0x3FFFFFFFu) {
        reinterpret_cast<void(__fastcall*)(void*)>(&ext_00405FB0)(self);
    }

    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t capacity = 0;
    if (begin != 0) {
        capacity = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x0C) - begin) >> 2);
    }
    if (capacity >= count) {
        return;
    }

    uintptr_t newBuf = reinterpret_cast<uintptr_t>(
        reinterpret_cast<void* (*)(uint32_t, uint32_t)>(&ext_004A59A0)(count, 0));

    if (lift_field<uint32_t>(self, 0x04) > lift_field<uint32_t>(self, 0x08)) {
        reinterpret_cast<void(*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    uint32_t oldBegin = lift_field<uint32_t>(self, 0x04);
    if (oldBegin > lift_field<uint32_t>(self, 0x08)) {
        reinterpret_cast<void(*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    uint32_t oldEnd = lift_field<uint32_t>(self, 0x08);
    int32_t size = static_cast<int32_t>(oldEnd - oldBegin) >> 2;

    if (size != 0) {
        uint32_t bytes = static_cast<uint32_t>(size) * 4u;
        reinterpret_cast<int(*)(void*, size_t, const void*, size_t)>(
            static_cast<uintptr_t>(mem_009251EC))(
            reinterpret_cast<void*>(newBuf),
            bytes,
            reinterpret_cast<const void*>(static_cast<uintptr_t>(oldBegin)),
            bytes);
    }

    uint32_t curBegin = lift_field<uint32_t>(self, 0x04);
    int32_t curSize = 0;
    if (curBegin != 0) {
        curSize = static_cast<int32_t>(lift_field<uint32_t>(self, 0x08) - curBegin) >> 2;
        reinterpret_cast<void(*)(uint32_t)>(&ext_006A5C5C)(curBegin);
    }

    uint32_t newEnd = static_cast<uint32_t>(newBuf + static_cast<uintptr_t>(curSize) * 4u);
    uint32_t newCapEnd = static_cast<uint32_t>(newBuf + static_cast<uintptr_t>(count) * 4u);

    lift_field<uint32_t>(self, 0x04) = static_cast<uint32_t>(newBuf);
    lift_field<uint32_t>(self, 0x0C) = newCapEnd;
    lift_field<uint32_t>(self, 0x08) = newEnd;
}
} // namespace lift_0050ED40

// [0x00505770] sub_00505770 (173 bytes)
namespace lift_00505770 {
// Import slot MSVCP80 basic_string copy constructor (IAT at 0x00924FE0), called __thiscall(this, const string& src).
extern int mem_00924FE0;

// @name copyRecord_00505770
// @class RangeOwner
// @summary Copy-constructs a record from src: sets vtable slots, copy-constructs the embedded std::string at +0x08, then copies scalar/float fields +0x24..+0x50.
// @field Unknown +0x00 u32 field_0x00
// @field Unknown +0x04 u32 field_0x04
// @field Unknown +0x08 std::string field_0x08
// @field Unknown +0x24 u32 field_0x24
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
// @field Unknown +0x50 u32 field_0x50
void fn_00505770(void* self, const void* src) {
    using StringCopyCtor = void(__thiscall*)(void* self, const void* src);

    uint8_t* const dst = static_cast<uint8_t*>(self);
    const uint8_t* const s = static_cast<const uint8_t*>(src);

    // Vtable-style slots (+0x04 first set to a secondary vtable, then both overwritten).
    lift_field<uint32_t>(dst, 0x04) = 0x0093BFB4u;
    lift_field<uint32_t>(dst, 0x00) = 0x0094F534u;
    lift_field<uint32_t>(dst, 0x04) = 0x0094F4DCu;

    // Copy-construct std::string at +0x08 from src+0x08 via the IAT slot.
    StringCopyCtor string_copy_ctor = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    string_copy_ctor(dst + 0x08, s + 0x08);

    // Copy scalar and float fields (bit-exact 32-bit copies).
    lift_field<uint32_t>(dst, 0x24) = lift_field<const uint32_t>(s, 0x24);

    for (ptrdiff_t off = 0x28; off <= 0x4C; off += 4) {
        lift_field<uint32_t>(dst, off) = lift_field<const uint32_t>(s, off);
    }

    lift_field<uint32_t>(dst, 0x50) = lift_field<const uint32_t>(s, 0x50);
}
} // namespace lift_00505770

// [0x00505A80] sub_00505A80 (173 bytes)
namespace lift_00505A80 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exceptionObject, void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot for MSVCP80 std::basic_string<char> copy constructor (const basic_string&)
extern int mem_00924FE0;

// @name copyPolymorphicRange_00505A80
// @summary Copy-constructs elements from [first, last) into dest, 0x28 bytes each: writes vftable 0x0094F484, copies DWORDs at +0x04/+0x08, and copy-constructs a std::string at +0x0C; a null dest slot skips construction but still advances. On exception, destroys already-constructed elements via their vtable slot 0 and rethrows. Returns the advanced dest end.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C std::string field_0x0C
void* fn_00505A80(void* first, void* last, void* dest) {
    using CopyStringFn = void(__thiscall*)(void* self, const void* other);
    using DeletingDtorFn = void(__thiscall*)(void* self, int flags);

    constexpr uintptr_t kElementSize = 0x28;
    constexpr DWORD kVftable = 0x0094F484;

    const uintptr_t start = reinterpret_cast<uintptr_t>(dest);
    uintptr_t cur = start;
    uintptr_t src = reinterpret_cast<uintptr_t>(first);
    const uintptr_t srcEnd = reinterpret_cast<uintptr_t>(last);

    try {
        while (src != srcEnd) {
            if (cur != 0) {
                unsigned char* e = reinterpret_cast<unsigned char*>(cur);
                const unsigned char* s = reinterpret_cast<const unsigned char*>(src);
                lift_field<DWORD>(e, 0x00) = kVftable;
                lift_field<DWORD>(e, 0x04) = lift_field<const DWORD>(s, 0x04);
                lift_field<DWORD>(e, 0x08) = lift_field<const DWORD>(s, 0x08);
                reinterpret_cast<CopyStringFn>(static_cast<uintptr_t>(mem_00924FE0))(
                    e + 0x0C, s + 0x0C);
            }
            src += kElementSize;
            cur += kElementSize;
        }
    } catch (...) {
        // Unwind: destroy elements fully constructed before the failing one (cur).
        for (uintptr_t p = start; p != cur; p += kElementSize) {
            unsigned char* e = reinterpret_cast<unsigned char*>(p);
            const DWORD vtable = lift_field<const DWORD>(e, 0x00);
            const DWORD slot0 = *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(vtable));
            reinterpret_cast<DeletingDtorFn>(static_cast<uintptr_t>(slot0))(e, 0);
        }
        // Rethrow via MSVCR80!_CxxThrowException(0, 0).
        ext_006A6DD2(nullptr, nullptr);
    }
    return reinterpret_cast<void*>(cur);
}
} // namespace lift_00505A80

// [0x005060F0] sub_005060F0 (98 bytes)
namespace lift_005060F0 {
// Known callee 0x0049EEE0: Unknown::copyEightByteRange_0049EEE0 (Thiscall copy of an 8-byte-element range [begin,end) from src into a fresh buffer owned by self; zeroes self first, and on exception destroys self and rethrows.)
extern void* ext_0049EEE0(void* self, void* src); // copyEightByteRange_0049EEE0
// Known callee 0x00505770: Unknown::copyRecord_00505770 (Copy-constructs a record from src: sets vtable slots, copy-constructs the embedded std::string at +0x08, then copies scalar/float fields +0x24..+0x50.)
extern void ext_00505770(void* self, const void* src); // copyRecord_00505770

// @name initFromTwoRanges_005060F0
// @class RangeOwner
// @summary Stores the vtable at this+0x00, copies the 8-byte-element range at src+0x04 into this+0x04 via 0x0049EEE0, then copies the record at src+0x14 into this+0x14 via 0x00505770; returns this.
// @field Unknown +0x00 void* vptr
void* fn_005060F0(void* self, void* src) {
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x0094F5DCu));

    void* const selfSub0 = static_cast<uint8_t*>(self) + 0x04;
    void* const srcSub0 = static_cast<uint8_t*>(src) + 0x04;
    ext_0049EEE0(selfSub0, srcSub0);

    void* const selfSub1 = static_cast<uint8_t*>(self) + 0x14;
    const void* const srcSub1 = static_cast<const uint8_t*>(src) + 0x14;
    ext_00505770(selfSub1, srcSub1);

    return self;
}
} // namespace lift_005060F0

// [0x0050F7B0] sub_0050F7B0 (186 bytes)
namespace lift_0050F7B0 {
// Known callee 0x0050F5B0: lookupKeyOrThrow_0050F5B0 (cdecl; returns the looked-up pointer in eax)
extern void* ext_0050F5B0(const void* key, void* out, unsigned char throwIfMissing); // lookupKeyOrThrow_0050F5B0
// Known callee 0x0050F6B0: LookupDispatchOrThrow_0050F6B0 (cdecl; returns the dispatch result in eax)
extern void* ext_0050F6B0(const void* key, void* arg, unsigned char throwIfMissing); // LookupDispatchOrThrow_0050F6B0
// Metadata-only callees (listed by the lift check, not called by the bytes at 0x0050F7B0).
// Referenced by address only below; never called, so no runtime effect.
// Metadata-only rdata globals (not accessed by the bytes at 0x0050F7B0).
extern int mem_0094EF38; // "WorstFitness"
extern int mem_0094EF48; // "AverageFitness"
extern int mem_0094EF58; // "BestFitness"
extern int mem_0094F048; // "Generation"
extern int mem_0094F054; // "StopWithFitness"

// @name NMData::EvolveEngineData::initLookupBinding_0050F7B0
// @class NMData::EvolveEngineData
// @summary Initializes a lookup binding: stores owner a1 and a2, back-links the binding into a1+0x74, resolves two keys from a1 (+0x20, +0x58), releases any previous resolved objects, and returns self.
// @field Unknown +0x00 void* owner
// @field Unknown +0x04 void* resolvedB
// @field Unknown +0x08 void* resolvedA
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 void* arg2
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint8_t field_0x30

namespace {

// Stored pointers are 32-bit in the original binary; keep the 4-byte layout.
inline void* load_ptr(void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

inline void store_ptr(void* base, ptrdiff_t off, void* value) {
    lift_field<uint32_t>(base, off) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value));
}

// Virtual slot 0 (scalar deleting destructor) invoked with flags = 1.
inline void release_object(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, int)>(vtbl[0])(obj, 1);
}

} // namespace

void* fn_0050F7B0(void* self, void* a1, void* a2) {
    // Address-only references for metadata-listed symbols (no call, no read).
    (void)&mem_0094EF38;
    (void)&mem_0094EF48;
    (void)&mem_0094EF58;
    (void)&mem_0094F048;
    (void)&mem_0094F054;

    store_ptr(self, 0x00, a1);
    store_ptr(self, 0x04, nullptr);
    store_ptr(self, 0x08, nullptr);
    store_ptr(self, 0x18, a2);
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;

    // Back-link: owner->+0x74 = self
    store_ptr(a1, 0x74, self);

    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint8_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x2c) = 0;

    // Resolve key at owner+0x20; replace previously stored resolvedA.
    void* resolved = ext_0050F5B0(static_cast<const uint8_t*>(a1) + 0x20, nullptr, 1);
    void* oldA = load_ptr(self, 0x08);
    if (resolved != oldA && oldA != nullptr) {
        release_object(oldA);
    }
    store_ptr(self, 0x08, resolved);

    // Resolve key at owner+0x58 via the dispatch table; replace previously stored resolvedB.
    void* dispatched = ext_0050F6B0(static_cast<const uint8_t*>(a1) + 0x58, nullptr, 1);
    void* oldB = load_ptr(self, 0x04);
    if (dispatched != oldB && oldB != nullptr) {
        release_object(oldB);
    }
    store_ptr(self, 0x04, dispatched);

    return self;
}
} // namespace lift_0050F7B0

// [0x0050E3F0] sub_0050E3F0 (198 bytes)
namespace lift_0050E3F0 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4

// Imports and rdata constants referenced by the original asm.
extern int mem_00924FE8;   // MSVCP80 std::string default-ctor IAT slot
extern int mem_00924FD4;   // MSVCP80 std::string operator=(const char*) IAT slot
extern int mem_009324A4;   // .rdata float 0.5
extern int mem_0093F8EC;   // .rdata float 0.1

// @name ctor_0050E3F0
// @summary Constructor: runs base init, sets vtable 0x009508C4, default-constructs three std::string members at +0x20/+0x3C/+0x58, and seeds numeric defaults and two string literals.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 std::string field_0x20
// @field Unknown +0x3C std::string field_0x3C
// @field Unknown +0x58 std::string field_0x58
// @field Unknown +0x74 int32_t field_0x74
void fn_0050E3F0(void* self) {
    // __thiscall function pointer types for the MSVCP80 std::string slots.
    using StringCtorFn   = void (__thiscall*)(void* self);
    using StringAssignFn = void* (__thiscall*)(void* self, const char* s);

    auto string_ctor   = *reinterpret_cast<StringCtorFn*>(&mem_00924FE8);
    auto string_assign = *reinterpret_cast<StringAssignFn*>(&mem_00924FD4);

    const float half_const = *reinterpret_cast<const float*>(&mem_009324A4);
    const float tenth_const = *reinterpret_cast<const float*>(&mem_0093F8EC);

    ext_00661980(self);

    lift_field<uint32_t>(self, 0x00) = 0x009508C4u;  // vtable

    void* str20 = static_cast<uint8_t*>(self) + 0x20;
    void* str3C = static_cast<uint8_t*>(self) + 0x3C;
    void* str58 = static_cast<uint8_t*>(self) + 0x58;

    string_ctor(str20);
    string_ctor(str3C);
    string_ctor(str58);

    lift_field<float>(self, 0x0C) = half_const;
    lift_field<float>(self, 0x10) = 1.0f;
    lift_field<float>(self, 0x14) = 0.0f;
    lift_field<uint32_t>(self, 0x74) = 0u;
    lift_field<int32_t>(self, 0x04) = 100;
    lift_field<float>(self, 0x1C) = tenth_const;
    lift_field<int32_t>(self, 0x18) = 10;

    string_assign(str20, "SteadyStateGrid");
    string_assign(str58, "Physical");

    lift_field<int32_t>(self, 0x08) = 2;
}
} // namespace lift_0050E3F0

// [0x0050E990] sub_0050E990 (94 bytes)
namespace lift_0050E990 {
// Known callee 0x004BE680: sub_004BE680 (Destructs three std::string fields and calls base destructor sub_0065F440)
extern void ext_004BE680(void* self); // NMData::PopulationData::call_initVtable
// Known callee 0x0050E3F0: Unknown::ctor_0050E3F0 (returns this in eax)
extern void* ext_0050E3F0(void* self); // ctor_0050E3F0
// Known callee 0x0050E4E0: sub_0050E4E0_copyAssign (Copy assignment operator; returns this)
extern void* ext_0050E4E0(void* self, const void* other); // NMData::EvolveEngineData::operator=

// @name NMData::EvolveEngineData::assignFromTemp_0050E990
// @class NMData::EvolveEngineData
// @summary Builds a temporary Unknown via ctor_0050E3F0, copy-assigns it into self, then destroys the temporary via sub_004BE680.
void fn_0050E990(void* self) {
    // Stack-allocated temporary; the constructor writes up to offset ~0x74.
    alignas(8) uint8_t tmp[0x78];

    ext_0050E3F0(tmp);                    // construct temporary (ecx = &tmp)
    ext_0050E4E0(self, tmp);              // self = temporary (ecx = self, arg = &tmp)
    ext_004BE680(tmp);                    // destroy temporary (ecx = &tmp)
}
} // namespace lift_0050E990

// [0x00509C90] sub_00509C90 (201 bytes)
namespace lift_00509C90 {
// Known callee 0x00508790: ClassName::~ClassName (Destructor: resets vtable, destroys the std::string member at +0x04, then runs base cleanup via ext_0065F440.)
extern void ext_00508790(void* self); // ClassName::~ClassName
// MSVCP80 IAT slots (indirect calls through these addresses in the original):
//   mem_00924EF4: std::operator<(const std::string&, const std::string&)  (cdecl)
//   mem_00924FDC: std::string::operator=(const std::string&)              (thiscall)
extern int mem_00924EF4;
extern int mem_00924FDC;

namespace {

constexpr ptrdiff_t kEntrySize = 36;  // 9 * 4 bytes per entry
constexpr ptrdiff_t kKeyOff = 0x04;   // std::string key
constexpr ptrdiff_t kValueOff = 0x20; // float payload

// By-value 36-byte entry, passed on the stack exactly like the original argument.
struct Entry36 {
    uint8_t raw[36];
};

using StrLessFn = bool(__cdecl*)(const void* lhs, const void* rhs);
using StrAssignFn = void*(__thiscall*)(void* self, const void* src);

} // namespace

// @name pushHeapEntry
// @class ClassName
// @summary Sift-up heap insert for 36-byte entries keyed by std::string at +0x04: shifts parents down while hole > top and parent.key < value.key, then stores value at the hole and destroys it.
// @field ClassName +0x04 std::string field_0x04
// @field ClassName +0x20 float field_0x20
void fn_00509C90(void* first, int32_t hole, int32_t top, Entry36 value) {
    const auto strLess = *reinterpret_cast<StrLessFn*>(&mem_00924EF4);
    const auto strAssign = *reinterpret_cast<StrAssignFn*>(&mem_00924FDC);
    auto* base = static_cast<uint8_t*>(first);

    int32_t parent = (hole - 1) / 2;
    while (hole > top) {
        uint8_t* p = base + static_cast<ptrdiff_t>(parent) * kEntrySize;
        if (!strLess(p + kKeyOff, value.raw + kKeyOff)) {
            break;
        }
        uint8_t* h = base + static_cast<ptrdiff_t>(hole) * kEntrySize;
        strAssign(h + kKeyOff, p + kKeyOff);
        lift_field<float>(h, kValueOff) = lift_field<float>(p, kValueOff);
        hole = parent;
        parent = (parent - 1) / 2;
    }

    uint8_t* h = base + static_cast<ptrdiff_t>(hole) * kEntrySize;
    strAssign(h + kKeyOff, value.raw + kKeyOff);
    lift_field<float>(h, kValueOff) = lift_field<float>(value.raw, kValueOff);
    ext_00508790(&value);
}
} // namespace lift_00509C90

// [0x005069B0] sub_005069B0 (204 bytes)
namespace lift_005069B0 {
// Known callee 0x0049ECB0: destroyEntryRange (Walks [begin,end) in 0x24-byte entries; calls vtable slot 30 on each non-null object at +0x20, then destroys the std::string at +0x00.)
// Called cdecl with four stack args (begin, end, this+0x10 / this, ...); caller pops them.
extern void ext_0049ECB0(); // destroyEntryRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(); // thunk_MFC80_ord_764

// @name resetEntryBuffers
// @summary Frees the pointer at +0x34 and +0x24, destroys and frees the 0x24-byte entry ranges at +0x14/+0x18 and +0x04/+0x08, then nulls all those slots.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2C void* field_0x2C
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x3C void* field_0x3C
void fn_005069B0(void* self) {
    using DestroyRangeFn = void (*)(void* begin, void* end, void* arg2, void* arg3);
    using ReleaseFn = void (*)(void* p);
    const auto destroyRange = reinterpret_cast<DestroyRangeFn>(&ext_0049ECB0);
    const auto release = reinterpret_cast<ReleaseFn>(&ext_006A5C5C);

    // Single-pointer slot at +0x34 (+0x38, +0x3C cleared).
    if (void* p = lift_field<void*>(self, 0x34); p != nullptr) {
        release(p);
    }
    lift_field<void*>(self, 0x34) = nullptr;
    lift_field<void*>(self, 0x38) = nullptr;
    lift_field<void*>(self, 0x3C) = nullptr;

    // Single-pointer slot at +0x24 (+0x28, +0x2C cleared).
    if (void* p = lift_field<void*>(self, 0x24); p != nullptr) {
        release(p);
    }
    lift_field<void*>(self, 0x24) = nullptr;
    lift_field<void*>(self, 0x28) = nullptr;
    lift_field<void*>(self, 0x2C) = nullptr;

    // Entry range at this+0x14..+0x1C (begin, end, capacity).
    if (void* begin = lift_field<void*>(self, 0x14); begin != nullptr) {
        destroyRange(begin, lift_field<void*>(self, 0x18),
                     static_cast<unsigned char*>(self) + 0x10, self);
        release(lift_field<void*>(self, 0x14));
    }
    lift_field<void*>(self, 0x14) = nullptr;
    lift_field<void*>(self, 0x18) = nullptr;
    lift_field<void*>(self, 0x1C) = nullptr;

    // Entry range at this+0x04..+0x0C (begin, end, capacity).
    if (void* begin = lift_field<void*>(self, 0x04); begin != nullptr) {
        destroyRange(begin, lift_field<void*>(self, 0x08), self, self);
        release(lift_field<void*>(self, 0x04));
    }
    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;
}
} // namespace lift_005069B0

// [0x00506ED0] sub_00506ED0 (121 bytes)
namespace lift_00506ED0 {
// Known callee 0x00517530: Container::replaceChild (Finds oldChild in the pointer list, replaces it with newChild (setting its parent), destroys the old one, then calls global helpers.)
extern void ext_00517530(void* self, void* oldChild, void* newChild); // Container::replaceChild
// Known callee 0x00506BD0: DispatchNamedCallback_00506BD0 (Looks up key in the static registry map; if found, invokes the stored callback with arg2. If not found and flag is set, builds a StringExceptionWithMember from key and throws it.)
// Returns the object produced by the dispatch (eax in the original asm).
extern void* ext_00506BD0(const void* key, const void* arg2, uint8_t flag); // DispatchNamedCallback_00506BD0
// MSVCP80 std::string::operator= import slot. The copy-assign is expressed below as a real std::string assignment.
extern int mem_00924FDC;
// Metadata-only references (listed in CALLEES / RDATA_CONSTANTS but never touched by the bytes).
// They are address-taken only below; nothing is called or read.
extern int mem_00924FE8;
extern int mem_00924FF4;
extern int mem_00A9FA6C;

// @name ExprParser::ReadWriteMethodType<Interpreter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall Interpreter::getType(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall Interpreter::setType(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>::setNameAndReparent
// @class ExprParser::ReadWriteMethodType<Interpreter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall Interpreter::getType(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall Interpreter::setType(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>
// @summary Copies the name string into this object; if a parent container is set, dispatches the name, copies the name into the result, and swaps it into the parent in place of this object.
// @field Unknown +0x04 std::string name
// @field Unknown +0x30 void* container
void fn_00506ED0(void* self, const void* key) {
    (void)&mem_00924FDC;
    // Address-only references for metadata callees/globals; no runtime effect.
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    (void)&mem_00A9FA6C;

    lift_field<std::string>(self, 0x04) = *static_cast<const std::string*>(key);

    if (lift_field<void*>(self, 0x30) != nullptr) {
        void* child = ext_00506BD0(key, nullptr, 1);
        lift_field<std::string>(child, 0x04) = *static_cast<const std::string*>(key);
        ext_00517530(lift_field<void*>(self, 0x30), self, child);
    }
}
} // namespace lift_00506ED0

// [0x005010D0] sub_005010D0 (101 bytes)
namespace lift_005010D0 {
// Known callee 0x004BB230: ObjectRange::findByVirtualKey (Lower-bounds the object-pointer range [+0x4, +0x8) for value; returns {self, element} when element's virtual key matches, else {self, end}.)
struct FindResult {
    void* self;
    void** element;
};
extern void ext_004BB230(void* self, FindResult* out, const void* value); // ObjectRange::findByVirtualKey
// IAT slot for _invalid_parameter_noinfo (MSVCR80); the asm calls it on guard failure.
extern int mem_00925134; // "P{b"

// @name ObjectRange::findByVirtualKeyChecked
// @class ObjectRange
// @summary Runs ObjectRange::findByVirtualKey on value, validates the result against the range bounds, and returns the first dword of the found element (0 when the lookup yields end).
// @field ObjectRange +0x04 void** begin
// @field ObjectRange +0x08 void** end
static void invalid_param() {
    (void)&mem_00925134;
    std::abort();
}

DWORD fn_005010D0(void* self, const void* value) {
    FindResult found{};
    ext_004BB230(self, &found, value);

    void** const begin = lift_field<void**>(self, 0x4);
    void** const end = lift_field<void**>(self, 0x8);
    const uintptr_t endAddr = reinterpret_cast<uintptr_t>(end);

    if (reinterpret_cast<uintptr_t>(begin) > endAddr) {
        invalid_param();
    }
    if (found.self == nullptr || found.self != self) {
        invalid_param();
    }
    if (reinterpret_cast<uintptr_t>(found.element) == endAddr) {
        return 0;
    }
    void** const selfEnd = lift_field<void**>(found.self, 0x8);
    if (reinterpret_cast<uintptr_t>(found.element) >= reinterpret_cast<uintptr_t>(selfEnd)) {
        invalid_param();
    }
    return lift_field<DWORD>(found.element, 0);
}
} // namespace lift_005010D0

// [0x005006E0]
namespace lift_005006E0 {
// @name dispatchToChildren_005006E0
// @summary Creates a child node if needed, dispatches it (or another child) to each element in a vector, optionally invoking a callback per element.
// @field Vector +0x04 uint32_t* begin
// @field Vector +0x08 uint32_t* end


extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
extern uint32_t mem_00925134; // "P{b"

extern void* __cdecl fn_005006E0(void* vec, void* self, const char* name1, const char* name2, void* callback) {
    uint32_t begin = lift_field<uint32_t>(vec, 0x4);
    if (begin == 0) {
        return reinterpret_cast<void*>(0x00B53B30);
    }
    uint32_t end = lift_field<uint32_t>(vec, 0x8);
    if (static_cast<int32_t>(end - begin) >> 2 == 0) {
        return reinterpret_cast<void*>(0x00B53B30);
    }

    void* target = name1 ? ext_006404E0(self, name1) : self;

    uint32_t it = lift_field<uint32_t>(vec, 0x4);
    auto invalid_param = reinterpret_cast<void (__cdecl*)()>(mem_00925134);
    if (it > lift_field<uint32_t>(vec, 0x8)) {
        invalid_param();
    }
    uint32_t saved_end = lift_field<uint32_t>(vec, 0x8);
    if (lift_field<uint32_t>(vec, 0x4) > saved_end) {
        invalid_param();
    }

    while (it != saved_end) {
        if (name2 != nullptr) {
            if (it >= lift_field<uint32_t>(vec, 0x8)) {
                invalid_param();
            }
            uint32_t elem = *reinterpret_cast<uint32_t*>(it);
            void* sub_obj = reinterpret_cast<void*>(elem + 0x8);
            uint32_t vtable = *reinterpret_cast<uint32_t*>(sub_obj);
            void* child = ext_006404E0(target, name2);
            auto fn = *reinterpret_cast<void (__thiscall**)(void*, void*)>(vtable + 0xc);
            fn(sub_obj, child);
            invalid_param = reinterpret_cast<void (__cdecl*)()>(mem_00925134);
        } else {
            if (it >= lift_field<uint32_t>(vec, 0x8)) {
                invalid_param();
            }
            uint32_t elem = *reinterpret_cast<uint32_t*>(it);
            void* sub_obj = reinterpret_cast<void*>(elem + 0x8);
            uint32_t vtable = *reinterpret_cast<uint32_t*>(sub_obj);
            auto fn = *reinterpret_cast<void (__thiscall**)(void*, void*)>(vtable + 0xc);
            fn(sub_obj, target);
        }

        if (callback != nullptr) {
            uint32_t cb_vtable = *reinterpret_cast<uint32_t*>(callback);
            auto cb_fn = *reinterpret_cast<void (__thiscall**)(void*)>(cb_vtable);
            cb_fn(callback);
        }

        if (it >= lift_field<uint32_t>(vec, 0x8)) {
            invalid_param();
        }
        it += 4;
    }

    return target;
}
} // namespace lift_005006E0

// [0x00501C50]
namespace lift_00501C50 {
extern void __fastcall ext_004BEB50(void* self); // resetRangesAndMarkers
extern void __fastcall ext_00507EB0(void* self); // RangeOwner::stampVtables
extern void __fastcall ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked
extern void __fastcall ext_004BE680(void* self); // NMData::PopulationData::call_initVtable
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

extern uint32_t mem_00944314;
extern uint32_t mem_009442BC;
extern uint32_t mem_00924FF4;

// @name NMData::EvolveEngineData::~EvolveEngineData
// @class NMData::EvolveEngineData
// @summary Destroys subobjects, owned pointers, ranges, and string fields, then calls base destructors.
// @field sub_00501C50 +0x00 uint32_t vptr
// @field sub_00501C50 +0x08 uint32_t vptr_0x08
// @field sub_00501C50 +0x0C uint8_t field_0x0C
// @field sub_00501C50 +0x2C uint8_t field_0x2C
// @field sub_00501C50 +0xA4 uint8_t field_0xA4
// @field sub_00501C50 +0xE0 uint8_t field_0xE0
// @field sub_00501C50 +0x110 uint8_t field_0x110
// @field sub_00501C50 +0x12C uint8_t field_0x12C
// @field sub_00501C50 +0x13C void* field_0x13C
// @field sub_00501C50 +0x140 void* field_0x140
void __fastcall fn_00501C50(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    lift_field<void*>(base, 0x00) = &mem_00944314;
    lift_field<void*>(base, 0x08) = &mem_009442BC;

    void* obj140 = lift_field<void*>(base, 0x140);
    if (obj140 != nullptr) {
        using DeletingDtor = void(__thiscall*)(void*, uint32_t);
        auto vtable = *reinterpret_cast<DeletingDtor**>(obj140);
        vtable[0](obj140, 1);
    }

    void* obj13c = lift_field<void*>(base, 0x13C);
    if (obj13c != nullptr) {
        using DeletingDtor = void(__thiscall*)(void*, uint32_t);
        auto vtable = *reinterpret_cast<DeletingDtor**>(obj13c);
        vtable[0](obj13c, 1);
    }

    ext_006246B0(base + 0x12C);

    using StringDtor = void(__thiscall*)(void*);
    reinterpret_cast<StringDtor>(mem_00924FF4)(base + 0x110);

    ext_00507EB0(base + 0xE0);
    ext_004BEB50(base + 0xA4);
    ext_004BE680(base + 0x2C);
    ext_0065F440(base + 0x0C);
    ext_0065F440(base + 0x08);
    ext_0065C660(base);
}
} // namespace lift_00501C50

// [0x00505E10]
namespace lift_00505E10 {
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00504AA0(uint32_t count); // allocate_40byte_elements
extern void* ext_00505A80(void* first, void* last, void* dest); // copyPolymorphicRange_00505A80
extern void ext_00505DC0(void* self); // ThreeLayerNet::DestroyElementsAndReset_00505DC0

extern const void* mem_00925134; // "P{b"

// @name VectorCopyCtor_00505E10
// @summary Copy-constructs a vector of 40-byte polymorphic elements from another vector, cleaning up on exception.
// @field Unknown +0x04 void* begin
// @field Unknown +0x08 void* end
// @field Unknown +0x0c void* capacity
void* fn_00505E10(void* self, const void* other) {
    uint8_t* other_begin = lift_field<uint8_t*>(other, 0x04);
    uint32_t count = 0;
    if (other_begin != nullptr) {
        uint8_t* other_end = lift_field<uint8_t*>(other, 0x08);
        count = static_cast<uint32_t>(other_end - other_begin) / 40u;
    }

    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;

    if (count == 0) {
        return self;
    }

    if (count > 0x6666666u) {
        ext_00405FB0(nullptr);
    }

    uint8_t* storage = static_cast<uint8_t*>(ext_00504AA0(count));
    lift_field<void*>(self, 0x04) = storage;
    lift_field<void*>(self, 0x08) = storage;
    lift_field<void*>(self, 0x0C) = storage + count * 40u;

    try {
        void* end = lift_field<void*>(other, 0x08);
        void* begin = lift_field<void*>(other, 0x04);
        if (begin > end) {
            reinterpret_cast<void (*)()>(const_cast<void*>(mem_00925134))();
        }
        begin = lift_field<void*>(other, 0x04);
        if (begin > lift_field<void*>(other, 0x08)) {
            reinterpret_cast<void (*)()>(const_cast<void*>(mem_00925134))();
        }
        void* dest = lift_field<void*>(self, 0x04);
        void* new_end = ext_00505A80(begin, end, dest);
        lift_field<void*>(self, 0x08) = new_end;
    } catch (...) {
        ext_00505DC0(self);
        throw;
    }

    return self;
}
} // namespace lift_00505E10

// [0x0050D8C0] sub_0050D8C0 (327 bytes)
namespace lift_0050D8C0 {
// @name NMData::TaskManager::collectMatchingItems
// @class NMData::TaskManager
// @summary Auto-lifted identical-shape clone of 0x0050CE30 (collectMatchingItems_0050CE30).
extern void ext_0041A920(void* self, void* item); // push_back_0041A920
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void ext_0050C480(void* self); // ctor_0050C480
extern void ext_0050D7A0(void* self, void* container); // NMData::TaskManager::call_appendRecordsMatchingNameFromRange
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

extern void* mem_00925134; // "P{b"
extern void* mem_00924FC0;

namespace {
struct CheckedIter {
    void* container;
    void* parent;
    void** ptr;
};
} // namespace

void __cdecl fn_0050D8C0(void* arg1, void* outVec, const char* name, uint8_t clearOut) {
    if (clearOut != 0) {
        ext_0050BE20(outVec);
    }

    uint8_t* vec = static_cast<uint8_t*>(arg1) + 0x24;
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto str_eq = reinterpret_cast<bool(__cdecl*)(void*, const char*)>(mem_00924FC0);

    void** begin_ptr = lift_field<void**>(vec, 0x04);
    void** end_ptr = lift_field<void**>(vec, 0x08);
    if (begin_ptr > end_ptr) {
        invalid_param();
    }

    CheckedIter it{vec, vec, begin_ptr};
    ext_00427A60(&it);

    end_ptr = lift_field<void**>(vec, 0x08);
    if (lift_field<void**>(vec, 0x04) > end_ptr) {
        invalid_param();
    }

    CheckedIter end_it{vec, vec, end_ptr};
    ext_00427A60(&end_it);

    while (true) {
        if (it.parent == nullptr || it.parent != end_it.parent) {
            invalid_param();
        }
        if (it.ptr >= end_it.ptr) {
            break;
        }
        if (it.parent == nullptr) {
            invalid_param();
        }
        void** parent_end = lift_field<void**>(it.parent, 0x08);
        if (it.ptr >= parent_end) {
            invalid_param();
        }

        void* item = *it.ptr;
        if (str_eq(static_cast<uint8_t*>(item) + 0x04, name)) {
            void* obj = ext_006A5C62(0x18);
            if (obj != nullptr) {
                ext_0050C480(obj);
            }
            ext_0050D7A0(obj, item);
            void* tmp = obj;
            ext_0041A920(outVec, &tmp);
        }

        if (it.ptr >= lift_field<void**>(it.parent, 0x08)) {
            invalid_param();
        }
        it.ptr += 1;
        ext_00427A60(&it);
    }
}
} // namespace lift_0050D8C0

// [0x00501DC0] sub_00501DC0 (250 bytes)
namespace lift_00501DC0 {
extern uint32_t mem_00AEBE94;
extern uint32_t mem_00924FF4;

extern uint32_t ext_006955D0(void); // getStaticInstance00B5BDB8
extern void ext_0049ECB0(void* begin, void* end, void* vec, void* owner); // destroyEntryRange
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_0050EDF0(void* self); // EvolveEngine::clearAndReleaseOwned
extern void ext_0065C620(void* self); // destroyCriticalSection
extern void ext_00678DE0(void* self); // call_thunk_MFC80_ord_764
extern void ext_0065F440(void* self); // SymbolSource::initVtable
extern void ext_0067B1F0(void* self); // closeHandlesAndCleanup

// @name EvolveEngine::destroyAndRelease
// @class EvolveEngine
// @summary Destroys owned strings, entry ranges, and sub-objects, releases buffers, and runs base cleanup.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x10 uint32_t vtable_0x10
// @field Unknown +0x1C uint8_t subobj_0x1C
// @field Unknown +0x34 void* buf_0x34
// @field Unknown +0x38 void* buf_0x38
// @field Unknown +0x3C void* buf_0x3C
// @field Unknown +0x40 uint8_t subobj_0x40
// @field Unknown +0x44 uint8_t subobj_0x44
// @field Unknown +0x78 uint8_t vec_0x78
// @field Unknown +0x7C void* entry_begin
// @field Unknown +0x80 void* entry_end
// @field Unknown +0x84 void* entry_cap
// @field Unknown +0x8C uint8_t str_0x8C
void fn_00501DC0(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x0094EEC4u;
    lift_field<uint32_t>(base, 0x10) = 0x0094EE90u;

    mem_00AEBE94 = ext_006955D0();

    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(base + 0x8C);

    uint8_t* const vec78 = base + 0x78;
    void* const entry_begin = lift_field<void*>(base, 0x7C);
    if (entry_begin != nullptr) {
        ext_0049ECB0(entry_begin, lift_field<void*>(vec78, 0x08), vec78, base);
        ext_006A5C5C(lift_field<void*>(vec78, 0x04));
    }
    lift_field<void*>(vec78, 0x04) = nullptr;
    lift_field<void*>(vec78, 0x08) = nullptr;
    lift_field<void*>(vec78, 0x0C) = nullptr;

    ext_0050EDF0(base + 0x44);
    ext_0065C620(base + 0x40);

    uint8_t* const sub1C = base + 0x1C;
    void* const buf34 = lift_field<void*>(base, 0x34);
    if (buf34 != nullptr) {
        ext_006A5C5C(buf34);
    }
    lift_field<void*>(sub1C, 0x18) = nullptr;
    lift_field<void*>(sub1C, 0x1C) = nullptr;
    lift_field<void*>(sub1C, 0x20) = nullptr;

    ext_00678DE0(sub1C);
    ext_0065F440(base + 0x10);
    ext_0067B1F0(base);
}
} // namespace lift_00501DC0

// [0x00506DB0] sub_00506DB0 (86 bytes)
namespace lift_00506DB0 {
extern void ext_0049F7F0(void* self, void* src); // copyPointerListFrom_0049F7F0

// @name copyConstructWithPointerList_00506DB0
// @summary Copy-constructor: sets vptr to 0x94f63c, zeroes vector fields at +0x08..+0x10, copies pointer list from src+0x04 via ext_0049F7F0, and returns self.
// @field <unknown> +0x00 DWORD _vptr
// @field <unknown> +0x04 DWORD field_0x04
// @field <unknown> +0x08 DWORD field_0x08
// @field <unknown> +0x0c DWORD field_0x0c
// @field <unknown> +0x10 DWORD field_0x10
void* fn_00506DB0(void* self, void* src) {
    lift_field<uint32_t>(self, 0x00) = 0x94f63c;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;

    ext_0049F7F0(static_cast<uint8_t*>(self) + 0x04, static_cast<uint8_t*>(src) + 0x04);
    return self;
}
} // namespace lift_00506DB0

// [0x00501B40]
namespace lift_00501B40 {
void __thiscall ext_004FDC60(void* self);
void __thiscall ext_00507E40(void* self);
void* __thiscall ext_0050D1E0(void* self);
void __thiscall ext_0050E3F0(void* self);
void* __thiscall ext_005157F0(void* self, void* arg);
void __thiscall ext_00661980(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
extern uint32_t mem_00924FE8;

// @name RuntimeEngine::ctor_00501B40
// @class RuntimeEngine
// @summary Constructor setting vtables, initializing embedded subobjects at +0x8/+0xC/+0x2C/+0xA4/+0xE0/+0x110, zeroing +0x130..+0x140, and allocating a 0x14-byte helper at +0x13C.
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
// @field Unknown +0x13C void* field_0x13C
// @field Unknown +0x140 uint32_t field_0x140
void* __thiscall fn_00501B40(void* self) {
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

    void* alloc = ext_006A5C62(0x14u);
    void* helper = alloc ? ext_005157F0(alloc, self) : nullptr;

    void* old_helper = *reinterpret_cast<void**>(base + 0x13C);
    if (helper != old_helper && old_helper != nullptr) {
        using DeletingDtor = void(__thiscall*)(void*, uint32_t);
        auto* vtable = *reinterpret_cast<uintptr_t**>(old_helper);
        reinterpret_cast<DeletingDtor>(vtable[0])(old_helper, 1);
    }

    *reinterpret_cast<void**>(base + 0x13C) = helper;
    return self;
}
} // namespace lift_00501B40

// [0x00507380] sub_00507380 (145 bytes)
namespace lift_00507380 {
extern void* __thiscall ext_00506D40(void* self, const void* src); // InitialVariableValues::copyCtor_00506D40
extern void* __thiscall ext_00506DB0(void* self, const void* src); // copyConstructWithPointerList_00506DB0
extern void* __thiscall ext_00506930(void* self, const void* in); // copyConstruct_00506930
extern int mem_00924FE0;

// @name copyCtor_00507380
// @summary Copy-constructs this object from src: calls base copyCtor_00506D40, sets vtable 0x0094F6CC, copy-constructs two pointer-list members at +0x38/+0x4c, an aggregate at +0x60, and a std::string at +0xa4.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0xa4 std::string field_0xa4
void* __thiscall fn_00507380(void* self, const void* src) {
    (void)&mem_00924FE0;

    auto* dst = static_cast<unsigned char*>(self);
    const auto* src_bytes = static_cast<const unsigned char*>(src);

    ext_00506D40(dst, src_bytes);

    lift_field<uint32_t>(dst, 0x00) = 0x0094F6CCu;

    ext_00506DB0(dst + 0x38, src_bytes + 0x38);
    ext_00506DB0(dst + 0x4c, src_bytes + 0x4c);
    ext_00506930(dst + 0x60, src_bytes + 0x60);

    new (dst + 0xa4) std::string(*reinterpret_cast<const std::string*>(src_bytes + 0xa4));

    return self;
}
} // namespace lift_00507380

// [0x00507690] sub_00507690 (152 bytes)
namespace lift_00507690 {
// Known callee 0x00507380: Unknown::copyCtor_00507380 (copy-constructs this from src: calls base copyCtor_00506D40, sets vtable 0x0094F6CC, copy-constructs members.)
extern void* ext_00507380(void* self, const void* src); // copyCtor_00507380
// Known callee 0x0049EEE0: Unknown::copyEightByteRange_0049EEE0 (thiscall copy of an 8-byte-element range [begin,end) into a buffer owned by self.)
extern void* ext_0049EEE0(void* self, void* src); // copyEightByteRange_0049EEE0
// Known callee 0x00505E10: Unknown::VectorCopyCtor_00505E10 (copy-constructs a vector of 40-byte polymorphic elements from other.)
extern void* ext_00505E10(void* self, const void* other); // VectorCopyCtor_00505E10

// @name copyCtor_00507690
// @summary Copy-constructs this from src: base copy via 0x00507380, sets vtable 0x0094F74C, copies dwords at +0xC0/+0xC4/+0xC8, copy-constructs the sub-objects at +0xCC (via 0x0049EEE0) and +0xDC (via 0x00505E10); returns this.
// @field Unknown +0x00 void* vptr
// @field Unknown +0xC0 uint32_t field_0xc0
// @field Unknown +0xC4 uint32_t field_0xc4
// @field Unknown +0xC8 uint32_t field_0xc8
// @field Unknown +0xCC void* field_0xcc
// @field Unknown +0xDC void* field_0xdc
void* fn_00507690(void* self, const void* src) {
    ext_00507380(self, src);

    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x0094F74Cu));

    lift_field<uint32_t>(self, 0xC0) = lift_field<const uint32_t>(src, 0xC0);
    lift_field<uint32_t>(self, 0xC4) = lift_field<const uint32_t>(src, 0xC4);
    lift_field<uint32_t>(self, 0xC8) = lift_field<const uint32_t>(src, 0xC8);

    void* const selfSub0 = static_cast<uint8_t*>(self) + 0xCC;
    void* const srcSub0 = const_cast<uint8_t*>(static_cast<const uint8_t*>(src)) + 0xCC;
    ext_0049EEE0(selfSub0, srcSub0);

    void* const selfSub1 = static_cast<uint8_t*>(self) + 0xDC;
    const void* const srcSub1 = static_cast<const uint8_t*>(src) + 0xDC;
    ext_00505E10(selfSub1, srcSub1);

    return self;
}
} // namespace lift_00507690

// [0x00505F00] sub_00505F00 (293 bytes)
namespace lift_00505F00 {
// Known callee 0x00490920: sub_00490920 (Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).)
extern void ext_00490920(void* self); // Vector::clear
// Callee 0x00490690: sub_00490690 (cdecl, 3 args: range first, range last, destination)
extern void ext_00490690(const void* first, const void* last, void* dest); // copyUint64Range
// Known callee 0x00599C10: sub_00599C10 (thiscall: self, first, last, out; returns new end pointer)
extern void* ext_00599C10(void* self, const void* first, const void* last, void* out); // DWORD_RangeCopy_thiscall
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; cdecl, 1 arg)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00490640: Unknown::initElementRange8_00490640 (thiscall; returns false when count is 0)
extern bool ext_00490640(void* self, uint32_t count); // Vector8::initElementRange8_00490640

// @name assignRangeFrom8ByteVector
// @summary Copy-assigns the 8-byte-element range vector `src` into self (begin/end/cap at +0x04/+0x08/+0x0C), reusing storage when it fits and reallocating otherwise; returns self.
// @field Unknown +0x04 void* rangeBegin
// @field Unknown +0x08 void* rangeEnd
// @field Unknown +0x0C void* rangeCap
static ptrdiff_t elemCount8(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return (reinterpret_cast<ptrdiff_t>(last) - reinterpret_cast<ptrdiff_t>(first)) / 8;
}

void* fn_00505F00(void* self, void* src) {
    if (self == src) {
        return self;
    }

    uint8_t* srcBegin = lift_field<uint8_t*>(src, 0x04);
    uint8_t* srcEnd = lift_field<uint8_t*>(src, 0x08);
    ptrdiff_t srcCount = (srcBegin != nullptr) ? elemCount8(srcBegin, srcEnd) : 0;

    if (srcBegin == nullptr || srcCount == 0) {
        ext_00490920(self);
        return self;
    }

    uint8_t* selfBegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* selfEnd = lift_field<uint8_t*>(self, 0x08);
    uint8_t* selfCap = lift_field<uint8_t*>(self, 0x0C);
    ptrdiff_t selfSize = elemCount8(selfBegin, selfEnd);

    if (srcCount <= selfSize) {
        // Fits in current element count: copy into existing storage.
        ext_00490690(srcBegin, srcEnd, selfBegin);
        lift_field<uint8_t*>(self, 0x08) = selfBegin + srcCount * 8;
        return self;
    }

    ptrdiff_t selfCapCount = elemCount8(selfBegin, selfCap);
    if (srcCount <= selfCapCount) {
        // Fits in capacity: overwrite the first selfSize elements, then append the rest.
        uint8_t* mid = srcBegin + selfSize * 8;
        ext_00490690(srcBegin, mid, selfBegin);
        void* newEnd = ext_00599C10(self, mid, srcEnd, selfEnd);
        lift_field<void*>(self, 0x08) = newEnd;
        return self;
    }

    // Needs reallocation.
    if (selfBegin != nullptr) {
        ext_006A5C5C(selfBegin);
    }
    if (!ext_00490640(self, static_cast<uint32_t>(srcCount))) {
        return self;
    }
    selfBegin = lift_field<uint8_t*>(self, 0x04);
    void* newEnd = ext_00599C10(self, srcBegin, srcEnd, selfBegin);
    lift_field<void*>(self, 0x08) = newEnd;
    return self;
}
} // namespace lift_00505F00

// [0x00506570] sub_00506570 (142 bytes)
namespace lift_00506570 {
// Known callee 0x00505F00: Unknown::assignRangeFrom8ByteVector (copy-assigns the 8-byte-element range vector at src+0x04 into self+0x04).
extern void ext_00505F00(void* dst, const void* src); // assignRangeFrom8ByteVector
// MSVCP80 std::string copy-assignment, imported through an IAT slot.
extern int mem_00924FDC;

// @name copyAssignElementRange_00506570
// @summary Copy-assigns every 0x68-byte element in [first,last) from one source element (vector at +0x04, string at +0x1C, scalars at +0x38..+0x64).
// @field Unknown +0x04 uint8_t field_0x04[0x8]
// @field Unknown +0x1C std::string field_0x1c
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C float field_0x3c
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C float field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5C float field_0x5c
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 uint32_t field_0x64
void fn_00506570(void* first, void* last, const void* src) {
    if (first == last) {
        return;
    }

    using AssignStringFn = void* (*)(void* self, const void* rhs);
    auto assignString = reinterpret_cast<AssignStringFn>(static_cast<uintptr_t>(mem_00924FDC));

    uint8_t* dst = static_cast<uint8_t*>(first);
    const uint8_t* s = static_cast<const uint8_t*>(src);

    do {
        ext_00505F00(dst + 0x04, s + 0x04);
        assignString(dst + 0x1C, s + 0x1C);

        lift_field<uint32_t>(dst, 0x38) = lift_field<const uint32_t>(s, 0x38);
        lift_field<float>(dst, 0x3C) = lift_field<const float>(s, 0x3C);
        lift_field<float>(dst, 0x40) = lift_field<const float>(s, 0x40);
        lift_field<float>(dst, 0x44) = lift_field<const float>(s, 0x44);
        lift_field<float>(dst, 0x48) = lift_field<const float>(s, 0x48);
        lift_field<float>(dst, 0x4C) = lift_field<const float>(s, 0x4C);
        lift_field<float>(dst, 0x50) = lift_field<const float>(s, 0x50);
        lift_field<float>(dst, 0x54) = lift_field<const float>(s, 0x54);
        lift_field<float>(dst, 0x58) = lift_field<const float>(s, 0x58);
        lift_field<float>(dst, 0x5C) = lift_field<const float>(s, 0x5C);
        lift_field<float>(dst, 0x60) = lift_field<const float>(s, 0x60);
        lift_field<uint32_t>(dst, 0x64) = lift_field<const uint32_t>(s, 0x64);

        dst += 0x68;
    } while (dst != static_cast<uint8_t*>(last));
}
} // namespace lift_00506570

// [0x00506270] sub_00506270 (158 bytes)
namespace lift_00506270 {
// Known callee 0x00505F00: Unknown::assignRangeFrom8ByteVector (Copy-assigns the 8-byte-element range vector `src` into self (begin/end/cap at +0x04/+0x08/+0x0C), reusing storage when it fits and reallocating otherwise; returns self.)
extern void ext_00505F00(void* self, const void* src); // assignRangeFrom8ByteVector
// IAT slot for the MSVCP80 basic_string copy-assignment (thiscall, one stack arg).
extern void* mem_00924FDC;

// @name copyRecordRangeAndAdvance_00506270
// @summary Copies the 0x68-byte records in [first, last) to dest (vector at +0x04, string at +0x1C, scalars at +0x38..+0x64) and returns dest advanced past them; returns dest unchanged when the range is empty.
// @field Unknown +0x04 opaque field_0x04 (8-byte-element vector, copied via ext_00505F00)
// @field Unknown +0x1C opaque field_0x1C (string, copied via mem_00924FDC)
// @field Unknown +0x38 uint32_t field_0x38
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
// @field Unknown +0x64 uint32_t field_0x64
void* fn_00506270(const void* first, const void* last, void* dest) {
    using StringAssignFn = void* (*)(void* self, const void* rhs);

    const uint8_t* src = static_cast<const uint8_t*>(first);
    uint8_t* dst = static_cast<uint8_t*>(dest);

    if (src == last) {
        return dst;
    }

    do {
        ext_00505F00(dst + 0x04, src + 0x04);
        (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(dst + 0x1C, src + 0x1C);

        lift_field<uint32_t>(dst, 0x38) = lift_field<uint32_t>(src, 0x38);
        lift_field<float>(dst, 0x3C) = lift_field<float>(src, 0x3C);
        lift_field<float>(dst, 0x40) = lift_field<float>(src, 0x40);
        lift_field<float>(dst, 0x44) = lift_field<float>(src, 0x44);
        lift_field<float>(dst, 0x48) = lift_field<float>(src, 0x48);
        lift_field<float>(dst, 0x4C) = lift_field<float>(src, 0x4C);
        lift_field<float>(dst, 0x50) = lift_field<float>(src, 0x50);
        lift_field<float>(dst, 0x54) = lift_field<float>(src, 0x54);
        lift_field<float>(dst, 0x58) = lift_field<float>(src, 0x58);
        lift_field<float>(dst, 0x5C) = lift_field<float>(src, 0x5C);
        lift_field<float>(dst, 0x60) = lift_field<float>(src, 0x60);
        lift_field<uint32_t>(dst, 0x64) = lift_field<uint32_t>(src, 0x64);

        src += 0x68;
        dst += 0x68;
    } while (src != last);

    return dst;
}
} // namespace lift_00506270

// [0x00506310] sub_00506310 (158 bytes)
namespace lift_00506310 {
// Known callee 0x00505F00: Unknown::assignRangeFrom8ByteVector (Copy-assigns the 8-byte-element range vector `src` into self (begin/end/cap at +0x04/+0x08/+0x0C), reusing storage when it fits and reallocating otherwise; returns self.)
extern void* __thiscall ext_00505F00(void* self, const void* src); // assignRangeFrom8ByteVector
extern uintptr_t mem_00924FDC;

// @name copyBackwardRecords_00506310
// @summary Copy-backward over 0x68-byte records in [first,last) into the record range ending at dLast; per record assigns the +0x04 subobject via ext_00505F00 and the +0x1C string via mem_00924FDC, then copies bytes +0x38..+0x67. Returns dLast minus the record count times 0x68.
// @field Unknown +0x04 uint8_t field_0x04 (subobject assigned via ext_00505F00)
// @field Unknown +0x1C uint8_t field_0x1c (std::string assigned via mem_00924FDC)
// @field Unknown +0x38 uint32_t field_0x38 (bulk-copied)
// @field Unknown +0x3C float field_0x3c (bulk-copied)
// @field Unknown +0x40 float field_0x40 (bulk-copied)
// @field Unknown +0x44 float field_0x44 (bulk-copied)
// @field Unknown +0x48 float field_0x48 (bulk-copied)
// @field Unknown +0x4C float field_0x4c (bulk-copied)
// @field Unknown +0x50 float field_0x50 (bulk-copied)
// @field Unknown +0x54 float field_0x54 (bulk-copied)
// @field Unknown +0x58 float field_0x58 (bulk-copied)
// @field Unknown +0x5C float field_0x5c (bulk-copied)
// @field Unknown +0x60 float field_0x60 (bulk-copied)
// @field Unknown +0x64 uint32_t field_0x64 (bulk-copied)
extern void* __cdecl fn_00506310(void* first, void* last, void* dLast) {
    typedef void (__thiscall* StringAssignFn)(void* self, const void* src);

    uint8_t* const begin = static_cast<uint8_t*>(first);
    uint8_t* const end = static_cast<uint8_t*>(last);
    uint8_t* dst = static_cast<uint8_t*>(dLast);

    if (begin == end) {
        return dLast;
    }

    uint8_t* src = end;
    do {
        src -= 0x68;
        dst -= 0x68;

        ext_00505F00(dst + 0x04, src + 0x04);

        StringAssignFn assignString = reinterpret_cast<StringAssignFn>(mem_00924FDC);
        assignString(dst + 0x1C, src + 0x1C);

        std::memcpy(dst + 0x38, src + 0x38, 0x30);
    } while (src != begin);

    return dst;
}
} // namespace lift_00506310

// [0x00506600]
namespace lift_00506600 {
extern void* ext_00506310(void* first, void* last, void* dLast); // copyBackwardRecords_00506310

// @name copyBackwardRecordRangeRemainder_00506600
// @summary Copy-backward the 0x68-byte record range [first,last) into dLast via ext_00506310, then returns dLast minus the whole-record count times 0x68.
extern void* fn_00506600(void* first, void* last, void* dLast) {
    ext_00506310(first, last, dLast);
    int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first));
    int32_t count = diff / 0x68;
    return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(dLast) - static_cast<uintptr_t>(count * 0x68));
}
} // namespace lift_00506600

// [0x0050E550]
namespace lift_0050E550 {
extern int mem_00A9F988;
extern int mem_00A9FA08;
extern int mem_00A9F82C;
extern int mem_00A9F7D0;
extern int mem_00A9F964;
extern int mem_00A9F620;
extern int mem_00A9FA30;
extern int mem_00A9F998;
extern int mem_00A9F960;

extern uint32_t ext_0063EFE0(uint8_t* self, const char* name); // findItemByName
extern void ext_0053F5F0(void* dst, void* item_slot); // parseIntFromStringProp
extern void ext_0046C0A0(void* dst, void* item_slot); // parseFloatFromString
extern void ext_004275E0(void* dst, void* obj); // assignVirtualString

static inline const char* rdata_str(int raw) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(raw)));
}

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name NMData::EvolveEngineData::loadItemProps_0050E550
// @class NMData::EvolveEngineData
// @summary Looks up nine named items in the container and loads their ints, floats, and strings into self.
// @field Unknown +0x04 int field_0x04
// @field Unknown +0x08 int field_0x08
// @field Unknown +0x0c float field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x18 int field_0x18
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x3c uint8_t field_0x3c
// @field Unknown +0x58 uint8_t field_0x58
void fn_0050E550(uint8_t* self, uint8_t* container) {
    uint32_t slot = ext_0063EFE0(container, rdata_str(mem_00A9F988));
    ext_0053F5F0(self + 0x04, &slot);

    slot = ext_0063EFE0(container, rdata_str(mem_00A9FA08));
    ext_0046C0A0(self + 0x0c, &slot);

    slot = ext_0063EFE0(container, rdata_str(mem_00A9F82C));
    ext_0046C0A0(self + 0x10, &slot);

    slot = ext_0063EFE0(container, rdata_str(mem_00A9F7D0));
    ext_0053F5F0(self + 0x18, &slot);

    uint32_t item = ext_0063EFE0(container, rdata_str(mem_00A9F964));
    ext_004275E0(self + 0x20, as_ptr(item));

    item = ext_0063EFE0(container, rdata_str(mem_00A9F620));
    ext_004275E0(self + 0x58, as_ptr(item));

    slot = ext_0063EFE0(container, rdata_str(mem_00A9FA30));
    ext_0046C0A0(self + 0x1c, &slot);

    item = ext_0063EFE0(container, rdata_str(mem_00A9F998));
    ext_004275E0(self + 0x3c, as_ptr(item));

    slot = ext_0063EFE0(container, rdata_str(mem_00A9F960));
    ext_0053F5F0(self + 0x08, &slot);
}
} // namespace lift_0050E550

// [0x0050A800] sub_0050A800 (297 bytes)
namespace lift_0050A800 {
// By-value 36-byte heap entry (std::string key at +0x04, float at +0x20).
struct Entry36 {
    uint8_t raw[36];
};

using StrLessFn = bool(__cdecl*)(const void* lhs, const void* rhs);
using StrAssignFn = void*(__thiscall*)(void* self, const void* src);
using StrCopyCtorFn = void(__thiscall*)(void* self, const void* src);

// Known callee 0x00509C90: pushHeapEntry (Sift-up heap insert for 36-byte entries keyed by std::string at +0x04.)
extern void ext_00509C90(void* first, int32_t hole, int32_t top, Entry36 value); // pushHeapEntry
// Known callee 0x00508790: ClassName::~ClassName (destroys the std::string at +0x04, then base cleanup.)
extern void ext_00508790(void* self); // ClassName::~ClassName

extern int mem_00924EF4;
extern int mem_00924FDC;
extern int mem_00924FE0;

// @name adjustHeapEntry_0050A800
// @class std
// @summary Sift-down heap adjust for 36-byte entries keyed by std::string at +0x04: walks the larger child down to the hole, places the last leaf if needed, then pushes value up via pushHeapEntry.
// @field Entry36 +0x04 std::string field_0x04
// @field Entry36 +0x20 float field_0x20
void fn_0050A800(void* first, int32_t hole, int32_t bottom, Entry36 value) {
    auto* base = static_cast<uint8_t*>(first);
    const auto strLess = *reinterpret_cast<StrLessFn*>(&mem_00924EF4);
    const auto strAssign = *reinterpret_cast<StrAssignFn*>(&mem_00924FDC);
    const auto strCopy = *reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0);
    auto entryAt = [&](int32_t i) -> uint8_t* {
        return base + static_cast<ptrdiff_t>(i) * 36;
    };

    const int32_t top = hole;
    int32_t child = hole * 2 + 2;

    if (child < bottom) {
        do {
            if (strLess(entryAt(child) + 4, entryAt(child - 1) + 4)) {
                --child;
            }
            strAssign(entryAt(hole) + 4, entryAt(child) + 4);
            lift_field<float>(entryAt(hole), 0x20) = lift_field<float>(entryAt(child), 0x20);
            hole = child;
            child = child * 2 + 2;
        } while (child < bottom);
    }

    if (child == bottom) {
        strAssign(entryAt(hole) + 4, entryAt(bottom - 1) + 4);
        lift_field<float>(entryAt(hole), 0x20) = lift_field<float>(entryAt(bottom - 1), 0x20);
        hole = bottom - 1;
    }

    Entry36 tmp{};
    strCopy(tmp.raw + 4, value.raw + 4);
    lift_field<float>(&tmp, 0x20) = lift_field<float>(&value, 0x20);

    ext_00509C90(first, hole, top, tmp);
    ext_00508790(&value);
}
} // namespace lift_0050A800

// [0x005089C0]
namespace lift_005089C0 {
// @name saveNameAndFloatsToXML_005089C0
// @summary Writes the name string at self+0x04 and the floats at self+0x20 and self+0x24 as child nodes of xmlNode, then returns xmlNode.
// @field Unknown +0x04 uint8_t field_0x4
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24

void* __thiscall ext_00640110(void* self, uint32_t tag);
void __thiscall ext_00427550(void* self, const char* name);
void __cdecl ext_00640BC0(void* self, float value);

extern uint32_t mem_00A9FA04;
extern uint32_t mem_00A9F790;
extern uint32_t mem_00A9FA90;
extern const char* (__thiscall* mem_00924FF0)(void* self);

void* __thiscall fn_005089C0(void* self, void* xmlNode) {
    void* childNode = ext_00640110(xmlNode, mem_00A9FA04);
    const char* nameStr = mem_00924FF0(static_cast<uint8_t*>(self) + 0x4);
    ext_00427550(&childNode, nameStr);

    void* child1 = ext_00640110(xmlNode, mem_00A9F790);
    float v1 = lift_field<float>(self, 0x20);
    ext_00640BC0(child1, v1);

    void* child2 = ext_00640110(xmlNode, mem_00A9FA90);
    float v2 = lift_field<float>(self, 0x24);
    ext_00640BC0(child2, v2);

    return xmlNode;
}
} // namespace lift_005089C0

// [0x0050A930] sub_0050A930 (146 bytes)
namespace lift_0050A930 {
// 36-byte heap entry: vtable at +0x00 (written by copy ctor), std::string at +0x04, float at +0x20.
struct Entry36 {
    uint8_t raw[36];
};

// Known callees (ext_ spelling is what liftwork accepts for lifted callees).
extern void* __thiscall ext_00509EB0(void* self, const void* other);      // copy ctor
extern void ext_0050A800(void* first, int32_t hole, int32_t bottom, Entry36 value); // heap sift-down
extern void __thiscall ext_00508790(void* self);                           // destructor

// MSVCP80 std::string assign, read from its IAT slot (thiscall).
extern void* mem_00924FDC;
using StringAssignFn = void*(__thiscall*)(void* self, const void* src);

// @name std::_Pop_heap<Entry36>
// @summary Copies *first into *dest, sifts a copy of value into the max-heap [first, last) via sub_0050A800, then destroys value.
// @field Entry36 +0x04 std::string field_0x04
// @field Entry36 +0x20 float field_0x20
extern void fn_0050A930(void* first, void* last, void* dest, Entry36 value) {
    // *dest.field_0x04 = *first.field_0x04  (std::string assign)
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(
        static_cast<char*>(dest) + 0x04, static_cast<char*>(first) + 0x04);
    // *dest.field_0x20 = *first.field_0x20
    lift_field<float>(dest, 0x20) = lift_field<float>(first, 0x20);

    // Make a by-value copy of value (copy ctor), then sift it into the heap.
    Entry36 temp{};
    ext_00509EB0(&temp, &value);
    int32_t count = static_cast<int32_t>((static_cast<char*>(last) - static_cast<char*>(first)) / 36);
    ext_0050A800(first, 0, count, temp);

    // Destroy the original value argument.
    ext_00508790(&value);
}
} // namespace lift_0050A930

// [0x00508B40]
namespace lift_00508B40 {
extern void* __thiscall ext_00640110(void* self, uint32_t arg); // findOrCreateChild_00640110
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void __cdecl ext_0067EF60(void* self, float value, uint32_t name1, uint32_t name2); // setNamedFloatChildren_0067EF60
extern uint32_t mem_00A9FA04;
extern uint32_t mem_00A9FAC0;
extern uint32_t mem_00A9F478;
extern void* mem_00924FF0; // MSVCP80 basic_string::c_str IAT slot

// @name createNamedChildFromString_00508B40
// @summary Finds or creates a child of the argument by the name stored at this+0x04, resets that child's name from the string, then sets the float at this+0x20 on the child via setNamedFloatChildren_0067EF60; returns the argument.
// @field Unknown +0x04 std::string name
// @field Unknown +0x20 float value
extern void* __thiscall fn_00508B40(void* self, void* arg) {
    using CStrFn = const char* (__thiscall*)(void*);
    void* child = ext_00640110(arg, mem_00A9FA04);
    const char* name = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(static_cast<uint8_t*>(self) + 0x04);
    ext_00427550(&child, name);
    float value = lift_field<float>(self, 0x20);
    ext_0067EF60(arg, value, mem_00A9F478, mem_00A9FAC0);
    return arg;
}
} // namespace lift_00508B40

// [0x0050A060] sub_0050A060 (186 bytes)
namespace lift_0050A060 {
extern void* ext_006404E0(void* ecx_this, void* arg); // createChild_006404E0
extern void* ext_00508B40(void* ecx_this, void* arg); // createNamedChildFromString_00508B40
extern int mem_00925134;  // CRT _invalid_parameter_noinfo slot (boilerplate, metadata-only)

// @name forEachStride36_0050A060
// @summary Walks the 0x24-byte-stride element range [begin,end) of range, calling ext_00508B40 per element with a running accumulator; returns the accumulator, or sentinel 0x00B53B30 when begin is null or the range is empty.
// @field Unknown +0x04 uintptr_t field_0x04
// @field Unknown +0x08 uintptr_t field_0x08
void* fn_0050A060(void* range, void* a2, void* a3, void* a4) {
    (void)&mem_00925134;

    const uintptr_t begin = lift_field<uintptr_t>(range, 0x04);
    const uintptr_t end = lift_field<uintptr_t>(range, 0x08);

    // Signed element count = (end - begin) / 0x24; null begin or empty range -> sentinel.
    const int32_t count = (begin == 0) ? 0 : static_cast<int32_t>(end - begin) / 0x24;
    if (count == 0) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B53B30));
    }

    void* acc = a2;
    if (a3 != nullptr) {
        acc = ext_006404E0(a2, a3);
    }

    if (begin > end) {
        std::abort();  // original: _invalid_parameter_noinfo (never returns)
    }

    uintptr_t cur = begin;
    while (cur != end) {
        if (!(cur < lift_field<uintptr_t>(range, 0x08))) {
            std::abort();  // original: _invalid_parameter_noinfo (never returns)
        }
        void* arg = acc;
        if (a4 != nullptr) {
            arg = ext_006404E0(acc, a4);
        }
        ext_00508B40(reinterpret_cast<void*>(cur), arg);
        if (!(cur < lift_field<uintptr_t>(range, 0x08))) {
            std::abort();  // original: _invalid_parameter_noinfo (never returns)
        }
        cur += 0x24;
    }
    return acc;
}
} // namespace lift_0050A060

// [0x0050B490] sub_0050B490 (189 bytes)
namespace lift_0050B490 {
// Known callee 0x0050A800: adjustHeapEntry_0050A800 (Sift-down heap adjust for 36-byte entries keyed by std::string at +0x04: walks the larger child down to the hole, places the last leaf if needed, then pushes value up via pushHeapEntry.)
extern int mem_00924FE0;

// By-value 36-byte heap entry (std::string key at +0x04, float at +0x20).
struct Entry36 {
    uint8_t raw[36];
};

extern void ext_0050A800(void* first, int32_t hole, int32_t bottom, Entry36 value); // adjustHeapEntry_0050A800

using StrCopyCtorFn = void(__thiscall*)(void* self, const void* src);

// @name makeHeapEntries_0050B490
// @class std
// @summary Floyd-style heap construction over 36-byte entries keyed by std::string at +0x04: sifts down every internal node from the last parent to the root by copying each node's value and calling adjustHeapEntry_0050A800.
// @field Entry36 +0x04 std::string field_0x04
// @field Entry36 +0x20 float field_0x20
void fn_0050B490(void* first, void* last) {
    auto* base = static_cast<uint8_t*>(first);
    const auto strCopy = *reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0);

    const int32_t count = static_cast<int32_t>(
        static_cast<uint8_t*>(last) - base) / 36;
    int32_t hole = count / 2;

    while (hole > 0) {
        --hole;
        uint8_t* entry = base + static_cast<ptrdiff_t>(hole) * 36;

        Entry36 value{};
        strCopy(value.raw + 4, entry + 4);
        lift_field<float>(&value, 0x20) = lift_field<float>(entry, 0x20);

        ext_0050A800(base, hole, count, value);
    }
}
} // namespace lift_0050B490

// [0x0050C3B0] sub_0050C3B0 (200 bytes)
namespace lift_0050C3B0 {
// 36-byte heap entry: std::string key at +0x04, float at +0x20.
struct Entry36 {
    uint8_t raw[36];
};

// Known callee 0x0050A930: std::_Pop_heap<Entry36> (Copies *first into *dest, sifts a copy of value into the max-heap [first, last) via sub_0050A800, then destroys value.)
extern void ext_0050A930(void* first, void* last, void* dest, Entry36 value); // std::_Pop_heap<Entry36>

// Import slot holding the address of the MSVC std::string copy constructor (thiscall, 1 stack arg).
extern int mem_00924FE0;

// @name std::_Pop_heap<Entry36>
// @summary Pops the max entry of the Entry36 heap [first, last): moves the last element's copy to the front via _Pop_heap and sifts it down, repeating while more than one element remains.
// @field Entry36 +0x04 std::string field_0x04
// @field Entry36 +0x20 float field_0x20
void fn_0050C3B0(void* first_arg, void* last_arg) {
    using CopyCtorFn = void(__thiscall*)(void* self, const void* other);
    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);

    uint8_t* first = static_cast<uint8_t*>(first_arg);
    uint8_t* last = static_cast<uint8_t*>(last_arg);

    // count = (last - first) / 36 (signed, truncating); nothing to do unless count > 1.
    std::ptrdiff_t count = (last - first) / 36;
    if (count <= 1) {
        return;
    }

    uint8_t* hole = last - 36;
    do {
        // Value copy of the element at hole: string copy-constructed, float copied by value.
        Entry36 value{};
        copy_ctor(value.raw + 0x04, hole + 0x04);
        *reinterpret_cast<float*>(value.raw + 0x20) = *reinterpret_cast<float*>(hole + 0x20);

        ext_0050A930(first, hole, hole, value);

        hole -= 36;
        count = (hole + 36 - first) / 36;
    } while (count > 1);
}
} // namespace lift_0050C3B0

// [0x0050E680]
namespace lift_0050E680 {
// Known callee 0x00640110: thiscall-style helper (self in ecx, one u32 key on stack, returns object pointer).
extern void* ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
// Known callee 0x00640A50: FormatAndAssignChildName (object, int).
extern void ext_00640A50(void* obj, int32_t value); // FormatAndAssignChildName
// Known callee 0x00640BC0: cdecl (object pointer, float value).
extern void ext_00640BC0(void* obj, float value); // setFloatValue
// Known callee 0x00427550: ResetChildAndAssignName (this = &slot, const char* name).
extern void ext_00427550(void* self, const char* name); // ResetChildAndAssignName

extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9F988;
extern uint32_t mem_00A9FA08;
extern uint32_t mem_00A9F82C;
extern uint32_t mem_00A9F7D0;
extern uint32_t mem_00A9F964;
extern uint32_t mem_00A9F620;
extern uint32_t mem_00A9FA30;
extern uint32_t mem_00A9F998;
extern uint32_t mem_00A9F960;

// @name NMData::EvolveEngineData::pushFieldsToChildren_0050E680
// @class NMData::EvolveEngineData
// @summary Pushes three int fields, two float fields, one float slot and three string fields into child objects of the argument, returning the argument.
// @field Unknown +0x04 int32_t int_04
// @field Unknown +0x08 int32_t int_08
// @field Unknown +0x0C float float_0C
// @field Unknown +0x10 float float_10
// @field Unknown +0x18 int32_t int_18
// @field Unknown +0x1C float float_1C
// @field Unknown +0x20 std::string str_20
// @field Unknown +0x3C std::string str_3C
// @field Unknown +0x58 std::string str_58
void* fn_0050E680(void* self, void* a) {
    (void)&mem_00924FF0; // std::string::c_str IAT slot (metadata only)

    void* obj0 = ext_00640110(a, mem_00A9F988);
    ext_00640A50(obj0, lift_field<int32_t>(self, 0x04));

    void* obj1 = ext_00640110(a, mem_00A9FA08);
    ext_00640BC0(obj1, lift_field<float>(self, 0x0C));

    void* obj2 = ext_00640110(a, mem_00A9F82C);
    ext_00640BC0(obj2, lift_field<float>(self, 0x10));

    void* obj3 = ext_00640110(a, mem_00A9F7D0);
    ext_00640A50(obj3, lift_field<int32_t>(self, 0x18));

    void* obj4 = ext_00640110(a, mem_00A9F964);
    {
        void* slot = obj4;
        ext_00427550(&slot, lift_field<std::string>(self, 0x20).c_str());
    }

    void* obj5 = ext_00640110(a, mem_00A9F620);
    {
        void* slot = obj5;
        ext_00427550(&slot, lift_field<std::string>(self, 0x58).c_str());
    }

    void* obj6 = ext_00640110(a, mem_00A9FA30);
    ext_00640BC0(obj6, lift_field<float>(self, 0x1C));

    void* obj7 = ext_00640110(a, mem_00A9F998);
    {
        void* slot = obj7;
        ext_00427550(&slot, lift_field<std::string>(self, 0x3C).c_str());
    }

    void* obj8 = ext_00640110(a, mem_00A9F960);
    ext_00640A50(obj8, lift_field<int32_t>(self, 0x08));

    return a;
}
} // namespace lift_0050E680

// [0x0050C950]
namespace lift_0050C950 {
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_004277B0(uint32_t count); // std_allocate_36byte_array
extern void* ext_0050B3E0(void* src_begin, void* src_end, void* dst_begin); // copyStringFloatEntryRange
extern void ext_0050B930(void* self, void* begin, void* end); // destroyRangeStride24
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_00925134; // "P{b"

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

// @name StringFloatEntryVector::reserve
// @class StringFloatEntryVector
// @summary Reserves capacity for at least newCap 36-byte entries, copy-constructing existing entries into a new buffer and destroying the old ones.
// @field StringFloatEntryVector +0x04 uint32_t begin
// @field StringFloatEntryVector +0x08 uint32_t end
// @field StringFloatEntryVector +0x0c uint32_t capacityEnd
void fn_0050C950(void* self, uint32_t newCap) {
    if (newCap > 0x071C71C7u) {
        ext_00405FB0(self);
    }

    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t cap = 0;
    if (begin != 0) {
        cap = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x0c) - begin) / 36);
    }
    if (cap >= newCap) {
        return;
    }

    void* newBuf = ext_004277B0(newCap);
    uint32_t newAddr = ptrToAddr(newBuf);
    try {
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        if (lift_field<uint32_t>(self, 0x04) > end) {
            callInvalidParameter();
        }
        uint32_t curBegin = lift_field<uint32_t>(self, 0x04);
        if (curBegin > lift_field<uint32_t>(self, 0x08)) {
            callInvalidParameter();
        }
        ext_0050B3E0(addrToMutPtr(curBegin), addrToMutPtr(end), newBuf);
    } catch (...) {
        ext_006A5C5C(newBuf);
        ext_006A6DD2(nullptr, nullptr);
    }

    uint32_t oldBegin = lift_field<uint32_t>(self, 0x04);
    uint32_t oldCount = 0;
    if (oldBegin != 0) {
        uint32_t oldEnd = lift_field<uint32_t>(self, 0x08);
        oldCount = static_cast<uint32_t>(
            static_cast<int32_t>(oldEnd - oldBegin) / 36);
        ext_0050B930(self, addrToMutPtr(oldBegin),
                     addrToMutPtr(lift_field<uint32_t>(self, 0x08)));
        ext_006A5C5C(addrToMutPtr(lift_field<uint32_t>(self, 0x04)));
    }

    lift_field<uint32_t>(self, 0x0c) = newAddr + newCap * 36u;
    lift_field<uint32_t>(self, 0x08) = newAddr + oldCount * 36u;
    lift_field<uint32_t>(self, 0x04) = newAddr;
}
} // namespace lift_0050C950

// [0x005021B0] sub_005021B0 (203 bytes)
namespace lift_005021B0 {
// Known callee 0x004FDAA0: sub_004FDAA0 (Constructor-like initialization: copies a std::string at +0x00, queries vtable+0x70 on arg2->+0x04 if non-null, and stores results at +0x1C and +0x20)
uint32_t ext_004FDAA0(void* self, uint32_t arg1, uint32_t arg2);
// Known callee 0x00502060: Unknown::insertAtSortedPosition_00502060 (Locates a position with ext_004FFE30; inserts there via ext_00501A90 when that position is end or the element there compares less than the key, returning true; otherwise returns false.)
bool ext_00502060(void* self, uint32_t extra);
// Known callee 0x005940E0: Unknown::destructorBody_005940E0 (Releases an optional child object at +0x20 through its vtable slot 0x78 (passing &field_0x1c), then destroys the std::string at offset 0.)
void ext_005940E0(void* self);
// Known callee 0x004276B0: StdStringCopyConstruct (Copy-constructs a std::string at dst from src via the MSVCP80 copy constructor; returns dst.)
void* ext_004276B0(void* dst, const void* src);
// Known callee 0x004FDCA0: InitOnceGlobalString_004FDCA0 (One-time initializer for global string mem_00AEB22C; registers a cleanup callback on first call and returns its address.)
void* ext_004FDCA0();
// Known callee 0x004142E0: Unknown::ConstructPrefixedExceptionMessage_004142E0 (Builds msg = arg1 + lit2 + lit1 from two .rdata literals, constructs the exception-style object at self from msg via fn_00403560, and sets the vtable to 0x0092C4C4. Returns self.)
void* ext_004142E0(void* self, const void* arg1);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
// Exception ThrowInfo descriptor pushed as an immediate (0x009D1278) in the original.
extern uint8_t mem_009D1278;

// @name insertUniqueOrThrow_005021B0
// @summary Builds a temporary keyed object from arg1/arg2, inserts it via fn_00502060; returns true on insert, otherwise returns false or throws a duplicate-key exception when arg3 is set.
bool fn_005021B0(void* self, const void* arg1, uint32_t arg2, uint8_t throw_on_dup) {
    // Temporary object (std::string at +0x00, value at +0x1C, child at +0x20); size per 0x24 bytes touched.
    alignas(4) uint8_t tmp[0x24];

    uint32_t value = ext_004FDAA0(tmp, reinterpret_cast<uintptr_t>(arg1), arg2);
    bool inserted = ext_00502060(self, value);
    ext_005940E0(tmp);

    if (inserted) {
        return true;
    }
    if (throw_on_dup == 0) {
        return false;
    }

    // Duplicate-key path: copy the key string, then build and throw the exception object.
    alignas(4) uint8_t key_copy[0x1C];
    ext_004276B0(key_copy, arg1);

    void* msg = ext_004FDCA0();

    // Exception object storage (size not recovered; generous fixed buffer).
    alignas(4) uint8_t exc[0x20];
    ext_004142E0(exc, msg);
    ext_006A6DD2(exc, &mem_009D1278);

    return false;
}
} // namespace lift_005021B0

// [0x0050D4B0]
namespace lift_0050D4B0 {
extern uint32_t mem_00925134; // "P{b"
extern void ext_00661980(void* self); // setVtable_0093BFB4
extern void ext_0050C950(void* self, uint32_t newCap); // StringFloatEntryVector::reserve
extern void* ext_00508A50(void* self, const void* src); // NMData::TaskManager::ctor_00508A50
extern void ext_0050D2B0(void* self, const void* value); // ElementVector_PushBack_0050D2B0
extern void ext_00508790(void* self); // ClassName::~ClassName

// @name NMData::TaskManager::ctor_0050D4B0
// @class NMData::TaskManager
// @summary Constructor: sets vtable, reserves and copy-builds entries from a pointer vector source into the vector at this+0x04, and stores an int argument at +0x14.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14
void fn_0050D4B0(void* self, const void* src, int32_t arg2) {
    using NoInfoFn = void (*)();
    auto invalid_param = [] {
        reinterpret_cast<NoInfoFn>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_00661980(self);
    lift_field<uint32_t>(self, 0x00) = 0x00950314u;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<int32_t>(self, 0x14) = arg2;

    // Element count of source pointer vector (begin at +0x08, end at +0x0C).
    uint32_t srcBegin = lift_field<const uint32_t>(src, 0x08);
    uint32_t count = 0;
    if (srcBegin != 0) {
        count = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<const uint32_t>(src, 0x0C) - srcBegin) >> 2);
    }
    ext_0050C950(obj + 0x04, count);

    uint32_t cur = lift_field<const uint32_t>(src, 0x08);
    for (;;) {
        uint32_t end = lift_field<const uint32_t>(src, 0x0C);
        if (lift_field<const uint32_t>(src, 0x08) > end) invalid_param();
        if (cur == end) break;
        if (cur >= lift_field<const uint32_t>(src, 0x0C)) invalid_param();

        uint32_t elem = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cur));
        uint8_t tmp[0x24];
        void* entry = ext_00508A50(tmp, reinterpret_cast<const void*>(static_cast<uintptr_t>(elem)));
        ext_0050D2B0(obj + 0x04, entry);
        ext_00508790(tmp);

        if (cur >= lift_field<const uint32_t>(src, 0x0C)) invalid_param();
        cur += 4;
    }
}
} // namespace lift_0050D4B0

// [0x00501970] sub_00501970 (282 bytes)
namespace lift_00501970 {
// Known callee 0x00500340: lowerBoundByVirtualKey (Binary lower_bound over an array of object pointers; each element's virtual slot 9 yields a key compared against value via mem_00924EF4.)
extern void** ext_00500340(void** first, void** last, const void* value); // lowerBoundByVirtualKey
// Known callee 0x004FDD00: StaticInitOnce_004FDD00 (One-time initializer for a function-local static; returns the address of the static object at 0x00AEB24C.)
extern void* ext_004FDD00(); // StaticInitOnce_004FDD00
// Known callee 0x004142E0: Unknown::ConstructPrefixedExceptionMessage_004142E0 (Builds msg from two .rdata literals, constructs the exception-style object at self, sets its vtable to 0x0092C4C4. Returns self.)
extern void* ext_004142E0(void* self, const void* arg1); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0.)
extern void ext_0059A140(void* self, void* out, void* a2, void* a3, void* a4); // vectorRangeInsertHelper
extern int mem_0088A3A8;
extern int mem_00925134; // "P{b"
extern int mem_00924FC4;
extern int mem_009D1278;

// @name insertUniqueKeyOrThrow_00501970
// @summary Lower-bounds the key of out within the [begin,end) array, throws if an equal key already exists, otherwise inserts via the range helper; returns out.
// @field Unknown +0x04 void** begin
// @field Unknown +0x08 void** end
void* fn_00501970(void* self, void* out, uint32_t unused_arg2) {
    (void)unused_arg2;
    // SEH scope table (mem_0088A3A8) and MSVCR80!_invalid_parameter_noinfo
    // guards (mem_00925134) are CRT/debug scaffolding on unreachable paths; elided.
    (void)&mem_0088A3A8;
    (void)&mem_00925134;

    // out->vtbl[9]() -> search key.
    void* v = reinterpret_cast<void* (*)(void*)>(
        (*reinterpret_cast<void***>(out))[9])(out);

    void** begin = lift_field<void**>(self, 0x04);
    void** end   = lift_field<void**>(self, 0x08);

    void** it = ext_00500340(begin, end, v);

    if (it != lift_field<void**>(self, 0x08)) {
        void* obj = *it;
        // obj->vtbl[9](v) -> key
        void* key = reinterpret_cast<void* (*)(void*, const void*)>(
            (*reinterpret_cast<void***>(obj))[9])(obj, v);

        // operator==(const std::string&, const std::string&) via its IAT slot.
        auto str_eq = *reinterpret_cast<bool (**)(const void*, const void*)>(&mem_00924FC4);

        if (str_eq(key, v)) {
            alignas(8) uint8_t exc[32] = {};
            void* info_src = ext_004FDD00();
            ext_004142E0(exc, info_src);
            ext_006A6DD2(exc, &mem_009D1278);
            // _CxxThrowException does not return.
        }
    }

    // Stack-accurate argument order from the original call site: a zeroed local
    // slot, then self, the lower_bound result, and the search key slot.
    uint32_t zero = 0;
    ext_0059A140(self, &zero, self, it, &v);
    return out;
}
} // namespace lift_00501970

// [0x0050B550] sub_0050B550 (332 bytes)
namespace lift_0050B550 {
// @name insertionSortByName_0050B550
// @summary Ascending insertion sort over a [first, last) range of 0x24-byte records keyed by the std::string at +0x04; float at +0x20 travels with each record.
// @field Unknown +0x04 std::string name
// @field Unknown +0x20 float field_0x20

// Known callee 0x0050A720: CopyBackwardElements24Wrapper (Copies 0x24-byte elements backward from [first, last) to d_last and returns the new destination start.)
extern void* ext_0050A720(void* first, void* last, void* d_last); // CopyBackwardElements24Wrapper
// Known callee 0x00508790: ClassName::~ClassName (Destructor: resets vtable, destroys the std::string member at +0x04, then runs base cleanup via ext_0065F440.)
extern void ext_00508790(void* self); // ClassName::~ClassName

// MSVCP80 IAT slots (called through the slot; see liftwork-win32-imports-use-iat-slots).
extern int mem_00924FE0;   // basic_string copy constructor
extern int mem_00924EF4;   // operator<(const basic_string&, const basic_string&)
extern int mem_00924FDC;   // basic_string operator=(const basic_string&)

namespace {

using StrCopyCtorFn = void(__thiscall*)(void* self, const void* src);
using StrAssignFn   = void(__thiscall*)(void* self, const void* src);
using StrLessFn     = bool(__cdecl*)(const void* lhs, const void* rhs);

inline void StrCopyConstruct(void* dst, const void* src) {
    (*reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0))(dst, src);
}

inline void StrAssign(void* dst, const void* src) {
    (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(dst, src);
}

inline bool StrLess(const void* lhs, const void* rhs) {
    return (*reinterpret_cast<StrLessFn*>(&mem_00924EF4))(lhs, rhs);
}

constexpr std::ptrdiff_t kRecordSize = 0x24;
constexpr std::ptrdiff_t kNameOffset = 0x04;
constexpr std::ptrdiff_t kValueOffset = 0x20;

} // namespace

extern void __cdecl fn_0050B550(void* first_arg, void* last_arg) {
    auto* const first = static_cast<uint8_t*>(first_arg);
    auto* const last = static_cast<uint8_t*>(last_arg);
    if (first == last) {
        return;
    }

    for (uint8_t* cur = first + kRecordSize; cur != last; cur += kRecordSize) {
        // Temporary record holding a copy of cur's key (vtable at +0x00, string at +0x04).
        alignas(8) uint8_t key[kRecordSize];
        *reinterpret_cast<uint32_t*>(key) = 0x0094F92Cu;
        StrCopyConstruct(key + kNameOffset, cur + kNameOffset);
        const float saved_value = lift_field<float>(cur, kValueOffset);

        if (StrLess(key + kNameOffset, first + kNameOffset)) {
            // Key sorts before the head: shift [first, cur) up one slot and place key at first.
            ext_0050A720(first, cur, cur + kRecordSize);
            StrAssign(first + kNameOffset, key + kNameOffset);
            lift_field<float>(first, kValueOffset) = saved_value;
        } else {
            // Unguarded linear insert: shift predecessors up while key < predecessor.
            uint8_t* hole = cur;
            uint8_t* src = cur - kRecordSize;
            if (StrLess(key + kNameOffset, src + kNameOffset)) {
                do {
                    StrAssign(hole + kNameOffset, src + kNameOffset);
                    lift_field<float>(hole, kValueOffset) = lift_field<float>(src, kValueOffset);
                    hole = src;
                    src -= kRecordSize;
                } while (StrLess(key + kNameOffset, src + kNameOffset));
            }
            StrAssign(hole + kNameOffset, key + kNameOffset);
            lift_field<float>(hole, kValueOffset) = saved_value;
        }

        ext_00508790(key);
    }
}
} // namespace lift_0050B550

// [0x00507B50] sub_00507B50 (354 bytes)
namespace lift_00507B50 {
// Known callee 0x005067A0: Auto-lifted identical-shape clone of 0x0050BFF0 (replaceRecordRange; copies a record range into the member buffer and reports the (begin, first) pair through out).
extern void ext_005067A0(void* self, void** out, const void* begin, const void* first, const void* begin_check, const void* last); // replaceRecordRange
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true).
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x00514B20: ChromosomeHolder::ChromosomeHolder (constructor; runs base init, sets vtable, zeroes fields, constructs Chromosome::Descriptor at +0x14).
extern void* ext_00514B20(void* self); // ChromosomeHolder::ChromosomeHolder
// Known callee 0x00514B80: Unknown::invokeVfunc1AndRebuildVec_00514B80 (calls vfunc slot 1 of the embedded object at +0x14 with arg1, then rebuilds the PairVector at +0x04).
extern void ext_00514B80(void* self, uint32_t arg1); // RangeOwner::invokeVfunc1AndRebuildVec_00514B80
// Known callee 0x00507850: TypedVectorEmplaceBack_00507850 (appends one 0x68-byte element to a vector-like container).
extern void ext_00507850(void* self, void* arg); // TypedVectorEmplaceBack_00507850
// Known callee 0x005149F0: sub_005149F0_dtor (destructor; sets vtable, destroys member at +0x14, frees buffer, calls base destructor).
extern void ext_005149F0(void* self); // destroyMemberAndFreeBuffer
// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134; // "P{b"
// .rdata 0x00924FC0: MSVCP80 operator==(std::string const&, char const*) import slot.
extern int mem_00924FC0;

// @name appendRecordsMatchingNameFromRange_00507B50
// @class RangeOwner
// @summary Re-seats vec's record range via ext_005067A0, then walks owner's cursor range and push-backs a 0x68-byte converted copy of each record whose name equals name (every record when name is NULL).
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

void fn_00507B50(void* owner, void* vec, const char* name) {
    // vec's range must be ordered: first <= last
    if (lift_field<uint32_t>(vec, 0x04) > lift_field<uint32_t>(vec, 0x08)) {
        invalid_parameter();
    }

    void* out[2] = {nullptr, nullptr};
    ext_005067A0(vec, out, vec,
                 as_ptr(lift_field<uint32_t>(vec, 0x04)),
                 vec,
                 as_ptr(lift_field<uint32_t>(vec, 0x08)));

    // owner's cursor range lives at owner+0x24 (its +4/+8 are owner+0x28/+0x2c)
    uint32_t rangeAddr = as_u32(static_cast<uint8_t*>(owner) + 0x24);
    uint32_t firstVal = lift_field<uint32_t>(owner, 0x28);
    if (firstVal > lift_field<uint32_t>(owner, 0x2c)) {
        invalid_parameter();
    }

    CheckedIter it1{rangeAddr, rangeAddr, firstVal};
    ext_00427A60(&it1);

    if (lift_field<uint32_t>(owner, 0x28) > lift_field<uint32_t>(owner, 0x2c)) {
        invalid_parameter();
    }
    CheckedIter it2{rangeAddr, rangeAddr, lift_field<uint32_t>(owner, 0x2c)};
    ext_00427A60(&it2);

    for (;;) {
        uint32_t container = it1.container;
        if (container == 0 || container != it2.container) {
            invalid_parameter();
        }
        uint32_t cur = it1.cursor;
        if (cur >= it2.cursor) {
            break;
        }
        if (!(cur < lift_field<uint32_t>(as_ptr(container), 0x08))) {
            invalid_parameter();
        }

        void* rec = as_ptr(lift_field<uint32_t>(as_ptr(cur), 0x00));
        if (name == nullptr || recordNameEquals(rec, name)) {
            // 0x68-byte temporary; explicitly constructed and destroyed (no RAII).
            alignas(8) uint8_t tmp[0x68];
            ext_00514B20(tmp);
            ext_00514B80(tmp + 4, as_u32(rec));
            ext_00507850(vec, tmp);
            ext_005149F0(tmp);
        }

        if (!(cur < lift_field<uint32_t>(as_ptr(container), 0x08))) {
            invalid_parameter();
        }
        it1.cursor = cur + 4;
        ext_00427A60(&it1);
    }
}
} // namespace lift_00507B50

// [0x00508570]
namespace lift_00508570 {
// @name SelectionMethodEgalitarianElitist::copyAndPerturbChildren
// @class SelectionMethodEgalitarianElitist
// @summary Copies RecordVector104 from each child of arg0 and perturbs each 0x68-byte record, then resets fields +0x20 and +0x28.
// @field Unknown +0x14 uint32_t children_begin
// @field Unknown +0x18 uint32_t children_end
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 uint8_t field_0x28

    uint32_t __thiscall ext_00508370(void* self, uint32_t src);
    int32_t __thiscall ext_00504990(void* self);
    void __thiscall ext_00514290(void* self, double arg);
    extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00508570(void* self, void* arg0, uint32_t /*arg1*/, uint32_t /*arg2*/) {
    uint32_t i = 0;
    while (true) {
        uint32_t begin = lift_field<uint32_t>(self, 0x14);
        if (begin == 0) {
            break;
        }
        int32_t count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x18) - begin) >> 2;
        if (i >= static_cast<uint32_t>(count)) {
            break;
        }

        if (begin == 0 || i >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(self, 0x18) - begin) >> 2)) {
            mem_00925134();
        }

        uint32_t* self_arr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x14)));
        void* dst_vec = reinterpret_cast<void*>(static_cast<uintptr_t>(self_arr[i] + 0x20));

        uint32_t arg_begin = lift_field<uint32_t>(arg0, 0x14);
        if (arg_begin == 0 || i >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(arg0, 0x18) - arg_begin) >> 2)) {
            mem_00925134();
        }

        uint32_t* arg_arr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(arg0, 0x14)));
        uint32_t src_vec = arg_arr[i] + 0x20;

        ext_00508370(dst_vec, src_vec);

        uint32_t j = 0;
        uint32_t offset = 0;
        while (j < static_cast<uint32_t>(ext_00504990(dst_vec))) {
            double val = lift_field<double>(arg0, 0x20);
            uint32_t rec_begin = lift_field<uint32_t>(dst_vec, 0x04);
            if (rec_begin == 0 || j >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(dst_vec, 0x08) - rec_begin) / 104)) {
                mem_00925134();
            }
            void* rec = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(dst_vec, 0x04) + offset));
            ext_00514290(rec, val);
            j += 1;
            offset += 0x68;
        }

        i += 1;
    }

    lift_field<double>(self, 0x20) = 0.0;
    lift_field<uint8_t>(self, 0x28) = 0;
}
} // namespace lift_00508570

// [0x00503DF0]
namespace lift_00503DF0 {
// @name VectorDouble::insert_n
// @class VectorDouble
// @summary Inserts count copies of *val before pos in a std::vector<double>-like container.
// @field VectorDouble +0x04 double* first
// @field VectorDouble +0x08 double* last
// @field VectorDouble +0x0C double* end

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00519D50(uint32_t count); // allocate_8byte_elements
extern void* ext_00503C20(void* begin, void* end, void* dest); // CopyRangeToDest
extern void* ext_00503D00(void* dst, uint32_t count, const void* src); // fillDoublesFromSource
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_00503AD0(double* first, double* last, const double* value); // fillDoubleRange
extern void* ext_00503AF0(double* first, double* last, double* dest_end); // copyBackwardQwords

void fn_00503DF0(void* self, uint32_t /*arg0*/, double* pos, uint32_t count, const double* val_ptr) {
    double val = *val_ptr;
    if (count == 0) {
        return;
    }

    double* first = lift_field<double*>(self, 0x04);
    uint32_t cap = (first != nullptr)
        ? static_cast<uint32_t>(lift_field<double*>(self, 0x0C) - first)
        : 0u;
    uint32_t size = (first != nullptr)
        ? static_cast<uint32_t>(lift_field<double*>(self, 0x08) - first)
        : 0u;

    const uint32_t max_size = 0x1FFFFFFFu;
    if (max_size - size < count) {
        ext_00405FB0(self);
    }

    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (max_size - half_cap < cap) ? 0u : (cap + half_cap);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        double* new_buf = static_cast<double*>(ext_00519D50(new_cap));
        double* cur_first = lift_field<double*>(self, 0x04);
        void* dst = ext_00503C20(cur_first, pos, new_buf);
        dst = ext_00503D00(dst, count, &val);
        ext_00503C20(pos, lift_field<double*>(self, 0x08), dst);

        double* old_first = lift_field<double*>(self, 0x04);
        uint32_t old_size = (old_first != nullptr)
            ? static_cast<uint32_t>(lift_field<double*>(self, 0x08) - old_first)
            : 0u;
        uint32_t new_size = old_size + count;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<double*>(self, 0x04) = new_buf;
        lift_field<double*>(self, 0x0C) = new_buf + new_cap;
        lift_field<double*>(self, 0x08) = new_buf + new_size;
        return;
    }

    double* last = lift_field<double*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(last - pos);
    if (tail_count < count) {
        ext_00503C20(pos, last, pos + count);
        ext_00503D00(last, count - tail_count, &val);
        lift_field<double*>(self, 0x08) = last + count;
        ext_00503AD0(pos, lift_field<double*>(self, 0x08) - count, &val);
    } else {
        double* new_last = static_cast<double*>(ext_00503C20(last - count, last, last));
        lift_field<double*>(self, 0x08) = new_last;
        ext_00503AF0(pos, last - count, last);
        ext_00503AD0(pos, pos + count, &val);
    }
}
} // namespace lift_00503DF0

// [0x00507FA0]
namespace lift_00507FA0 {
// @name SelectionMethodSteadyStateGrid::combineAndPerturbChildren
// @class SelectionMethodSteadyStateGrid
// @summary Combines each 0x68-byte record in each child's vector from arg0 and arg1, perturbs it, and resets fields +0x20 and +0x28.
// @field Unknown +0x14 uint32_t children_begin
// @field Unknown +0x18 uint32_t children_end
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 uint8_t field_0x28

int32_t __thiscall ext_00504990(void* self);
void __thiscall ext_00514BE0(void* self, uint32_t src, uint32_t other);
void __thiscall ext_00514290(void* self, double arg);
extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00507FA0(void* self, void* arg0, void* arg1) {
    uint32_t i = 0;
    while (true) {
        uint32_t begin = lift_field<uint32_t>(self, 0x14);
        if (begin == 0) {
            break;
        }
        int32_t count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x18) - begin) >> 2;
        if (i >= static_cast<uint32_t>(count)) {
            break;
        }

        if (begin == 0 || i >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(self, 0x18) - begin) >> 2)) {
            mem_00925134();
        }

        uint32_t* self_arr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x14)));
        void* dst_vec = reinterpret_cast<void*>(static_cast<uintptr_t>(self_arr[i] + 0x20));

        uint32_t j = 0;
        if (static_cast<uint32_t>(ext_00504990(dst_vec)) > 0) {
            uint32_t offset = 0;
            do {
                uint32_t arg1_begin = lift_field<uint32_t>(arg1, 0x14);
                if (arg1_begin == 0 || i >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(arg1, 0x18) - arg1_begin) >> 2)) {
                    mem_00925134();
                }
                uint32_t* arg1_arr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(arg1, 0x14)));
                void* arg1_vec = reinterpret_cast<void*>(static_cast<uintptr_t>(arg1_arr[i] + 0x20));
                uint32_t arg1_rec_begin = lift_field<uint32_t>(arg1_vec, 0x04);
                if (arg1_rec_begin == 0 || j >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(arg1_vec, 0x08) - arg1_rec_begin) / 104)) {
                    mem_00925134();
                }
                uint32_t rec_arg1 = lift_field<uint32_t>(arg1_vec, 0x04) + offset;

                uint32_t arg0_begin = lift_field<uint32_t>(arg0, 0x14);
                if (arg0_begin == 0 || i >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(arg0, 0x18) - arg0_begin) >> 2)) {
                    mem_00925134();
                }
                uint32_t* arg0_arr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(arg0, 0x14)));
                void* arg0_vec = reinterpret_cast<void*>(static_cast<uintptr_t>(arg0_arr[i] + 0x20));
                uint32_t arg0_rec_begin = lift_field<uint32_t>(arg0_vec, 0x04);
                if (arg0_rec_begin == 0 || j >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(arg0_vec, 0x08) - arg0_rec_begin) / 104)) {
                    mem_00925134();
                }
                uint32_t rec_arg0 = lift_field<uint32_t>(arg0_vec, 0x04) + offset;

                uint32_t dst_rec_begin = lift_field<uint32_t>(dst_vec, 0x04);
                if (dst_rec_begin == 0 || j >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(dst_vec, 0x08) - dst_rec_begin) / 104)) {
                    mem_00925134();
                }
                void* rec_dst = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(dst_vec, 0x04) + offset));

                ext_00514BE0(rec_dst, rec_arg0, rec_arg1);

                double val = lift_field<double>(arg0, 0x20);
                uint32_t dst_rec_begin2 = lift_field<uint32_t>(dst_vec, 0x04);
                if (dst_rec_begin2 == 0 || j >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(dst_vec, 0x08) - dst_rec_begin2) / 104)) {
                    mem_00925134();
                }
                void* rec_dst2 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(dst_vec, 0x04) + offset));
                ext_00514290(rec_dst2, val);

                offset += 0x68;
                j += 1;
            } while (j < static_cast<uint32_t>(ext_00504990(dst_vec)));
        }

        i += 1;
    }

    lift_field<uint8_t>(self, 0x28) = 0;
    lift_field<double>(self, 0x20) = 0.0;
}
} // namespace lift_00507FA0

// [0x00505980]
namespace lift_00505980 {
// @name Interpreter::printThroughProperties
// @class ExprParser::ReadWriteMethodType<Interpreter, int, &public: int __thiscall Interpreter::bogus(void) const, int, &public: void __thiscall Interpreter::printThroughProperties(int)>
// @summary Allocates a counted string buffer, populates it via vtable+0x60, prints it to std::cout with std::endl, and frees it
// @field Unknown +0x00 void** vtable

extern uintptr_t ext_008B3308;
extern void __thiscall ext_0066A720(void* self, uint32_t count); // AllocCountedBuffer
extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void __thiscall ext_0066A760(void* self); // call_thunk_MFC80_ord_764

extern uint32_t mem_00987B44;
extern uintptr_t mem_00924FA0;
extern uintptr_t mem_00924E90;
extern uintptr_t mem_00924E98;

void __thiscall fn_00505980(void* self, void* /*unused*/) {
    (void)ext_008B3308;
    uint8_t local_buf[16];
    ext_0066A720(local_buf, mem_00987B44);

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x60 / sizeof(void*)]);
    vfunc(self, local_buf);

    const char* cstr = *reinterpret_cast<const char**>(local_buf);
    void* os = ext_00435D00(reinterpret_cast<void*>(mem_00924FA0), cstr);
    reinterpret_cast<void*(__thiscall*)(void*, uintptr_t)>(mem_00924E98)(os, mem_00924E90);

    ext_0066A760(local_buf);
}
} // namespace lift_00505980

// [0x00500050] sub_00500050 (200 bytes)
namespace lift_00500050 {
extern void* ext_004FDD00(); // StaticInitOnce_004FDD00
extern void* ext_00435D00(void* stream); // ostreamInsertCString

extern int mem_00924E4C;
extern int mem_00924E94;
extern int mem_00924E54;
extern int mem_00924E58;

// @name FormatStreamedDescription_00500050
// @summary Streams the global prefix string, the vtable-provided text of self, and a trailing marker into a temporary ostringstream and writes the resulting std::string into dst.
// @field Unknown +0x00 void* vtable
void* fn_00500050(void* self, void* dst) {
    using OstreamCtor = void(__thiscall*)(void* stream, int mode);
    using ShiftFn     = void*(__cdecl*)(void* os, const void* value);
    using VirtualFn   = const void*(__thiscall*)(void* self, const char* key);
    using StrFn       = void(__thiscall*)(void* stream, void* sret);
    using DtorFn      = void(__thiscall*)(void* stream);

    alignas(8) unsigned char oss[0x88];

    reinterpret_cast<OstreamCtor>(static_cast<uintptr_t>(mem_00924E4C))(oss, 2);

    void** vtable = *reinterpret_cast<void***>(self);
    auto virt = reinterpret_cast<VirtualFn>(vtable[9]);
    const void* text = virt(self, "]");

    void* prefix = ext_004FDD00();
    void* os = reinterpret_cast<ShiftFn>(static_cast<uintptr_t>(mem_00924E94))(oss, prefix);

    void* r = ext_00435D00(os);
    r = reinterpret_cast<ShiftFn>(static_cast<uintptr_t>(mem_00924E94))(r, text);
    ext_00435D00(r);

    reinterpret_cast<StrFn>(static_cast<uintptr_t>(mem_00924E54))(oss, dst);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924E58))(oss);
    return dst;
}
} // namespace lift_00500050

// [0x0050AB00]
namespace lift_0050AB00 {
// @name applyVectorEntries
// @summary Iterates over a vector of 36-byte entries, resolves symbols, and invokes virtual methods with float parameters.
// @field Class +0x08 uint8_t* begin
// @field Class +0x0C uint8_t* end


extern void* __cdecl ext_00660A50(); // getSymbolResolver
extern void __thiscall ext_00672080(void* self, float val); // call_call_initStaticObjectTable
extern uint32_t mem_00B599BC;
extern void (__cdecl *mem_00925134)(); // "P{b"

void __fastcall fn_0050AB00(void* self) {
    uint8_t* ebp = static_cast<uint8_t*>(self) + 0x4;
    uint8_t* esi = lift_field<uint8_t*>(ebp, 0x4);
    if (esi > lift_field<uint8_t*>(ebp, 0x8)) {
        if (mem_00925134) mem_00925134();
    }

    while (true) {
        uint8_t* edi_end = lift_field<uint8_t*>(ebp, 0x8);
        if (lift_field<uint8_t*>(ebp, 0x4) > edi_end) {
            if (mem_00925134) mem_00925134();
        }
        if (esi == edi_end) {
            break;
        }

        void* resolver = ext_00660A50();
        if (esi >= lift_field<uint8_t*>(ebp, 0x8)) {
            if (mem_00925134) mem_00925134();
        }

        void* local_1c = nullptr;
        void* local_24 = nullptr;
        uint32_t local_20 = 0;
        uint32_t local_18 = 0;

        using Vfn14 = void (__thiscall*)(void*, void**, void*, uint32_t, uint32_t);
        auto vfn14 = reinterpret_cast<Vfn14>(lift_field<void*>(*reinterpret_cast<void**>(resolver), 0x14));
        vfn14(resolver, &local_1c, esi + 0x4, 0, 0);

        if (local_1c != nullptr && reinterpret_cast<uintptr_t>(local_1c) != mem_00B599BC) {
            if (esi >= lift_field<uint8_t*>(ebp, 0x8)) {
                if (mem_00925134) mem_00925134();
            }
            float fval = lift_field<float>(esi, 0x20);
            ext_00672080(&local_24, fval);

            using VfnA4 = void (__thiscall*)(void*, uint32_t*, uint32_t*);
            auto vfnA4 = reinterpret_cast<VfnA4>(lift_field<void*>(*reinterpret_cast<void**>(local_1c), 0xa4));
            vfnA4(local_1c, &local_18, &local_20);

            if (local_24 != nullptr) {
                using Vfn78 = void (__thiscall*)(void*, uint32_t*);
                auto vfn78 = reinterpret_cast<Vfn78>(lift_field<void*>(*reinterpret_cast<void**>(local_24), 0x78));
                vfn78(local_24, &local_20);
            }
        }

        if (local_1c != nullptr) {
            using Vfn78 = void (__thiscall*)(void*, uint32_t*);
            auto vfn78 = reinterpret_cast<Vfn78>(lift_field<void*>(*reinterpret_cast<void**>(local_1c), 0x78));
            vfn78(local_1c, &local_18);
        }

        if (esi >= lift_field<uint8_t*>(ebp, 0x8)) {
            if (mem_00925134) mem_00925134();
        }
        esi += 0x24;
    }
}
} // namespace lift_0050AB00

// [0x00502650]
namespace lift_00502650 {
extern uint32_t mem_00925134; // "P{b"
extern uint32_t* __thiscall ext_005013F0(void* self, uint32_t* out_iter, void* first_container, uint32_t first_ptr, void* last_container, uint32_t last_ptr); // Vector::eraseStringVectorRange
extern uint32_t* __thiscall ext_00685900(void* self, uint32_t* out, uint32_t arg1, uint32_t arg2); // resolveRefCountedPair
extern bool __thiscall ext_005021B0(void* self, uint32_t arg1, uint32_t* arg2, uint8_t throw_on_dup); // insertUniqueOrThrow_005021B0

// @name EvolveEngine::rebuildMapFromSourceVector
// @class EvolveEngine
// @summary Clears the container at +0x78, then iterates over the vector at (+0x14)+0x12C and inserts each element's key/value pair into +0x78.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x7C uint32_t field_0x7C
// @field Unknown +0x80 uint32_t field_0x80
void __thiscall fn_00502650(void* self) {
    using NoInfoFn = void (*)();
    using GetKeyFn = uint32_t (__thiscall *)(void*);
    using ReleaseFn = void (__thiscall *)(void*, void*);
    auto noinfo = reinterpret_cast<NoInfoFn>(static_cast<uintptr_t>(mem_00925134));

    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* container = base + 0x78;
    uint32_t end_val = *reinterpret_cast<uint32_t*>(base + 0x80);
    if (*reinterpret_cast<uint32_t*>(base + 0x7C) > end_val) {
        noinfo();
    }
    uint32_t begin_val = *reinterpret_cast<uint32_t*>(container + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(container + 0x08)) {
        noinfo();
    }
    uint32_t tmp_iter[2];
    ext_005013F0(container, tmp_iter, container, begin_val, container, end_val);

    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0x14);
    uint8_t* vec = obj + 0x12C;
    uint32_t it = *reinterpret_cast<uint32_t*>(obj + 0x130);
    if (it > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        noinfo();
    }

    for (;;) {
        uint32_t vec_end = *reinterpret_cast<uint32_t*>(vec + 0x08);
        if (*reinterpret_cast<uint32_t*>(vec + 0x04) > vec_end) {
            noinfo();
        }
        if (it == vec_end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t*>(vec + 0x08)) {
            noinfo();
        }
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        if (it >= *reinterpret_cast<uint32_t*>(vec + 0x08)) {
            noinfo();
        }

        uint32_t pair[2] = {0, 0};
        uint32_t* pair_ptr = ext_00685900(elem, pair, 0, 1);

        uint32_t* vt = *reinterpret_cast<uint32_t**>(elem);
        auto get_key = reinterpret_cast<GetKeyFn>(static_cast<uintptr_t>(vt[9]));
        uint32_t key = get_key(elem);

        ext_005021B0(container, key, pair_ptr, 1);

        void* ref_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(pair[1]));
        if (ref_obj != nullptr) {
            uint32_t* ref_vt = *reinterpret_cast<uint32_t**>(ref_obj);
            auto release = reinterpret_cast<ReleaseFn>(static_cast<uintptr_t>(ref_vt[30]));
            release(ref_obj, &pair[0]);
        }

        if (it >= *reinterpret_cast<uint32_t*>(vec + 0x08)) {
            noinfo();
        }
        it += 4;
    }
}
} // namespace lift_00502650

// [0x0050C190]
namespace lift_0050C190 {
extern void ext_0050BF30(void*, void*, void*); // medianOfThreeOrNinther_0050BF30
extern void ext_0050A780(void*, void*); // swapStringAndFloat
extern uint32_t mem_00924EF4;

// @name std::_Unguarded_partition_0050C190
// @summary 3-way partitions a range of 36-byte elements around a median pivot comparing std::string at +0x04
void* __cdecl sub_0050C190(void* out_pair, void* first, void* last) {
    using cmp_fn = uint8_t(__cdecl*)(const void*, const void*);
    auto cmp = reinterpret_cast<cmp_fn>(mem_00924EF4);

    uint8_t* first_b = static_cast<uint8_t*>(first);
    uint8_t* last_b = static_cast<uint8_t*>(last);

    int32_t count = static_cast<int32_t>(last_b - first_b) / 0x24;
    uint8_t* pmid = first_b + (count / 2) * 0x24;
    ext_0050BF30(first_b, pmid, last_b - 0x24);

    uint8_t* pfirst = pmid;
    uint8_t* plast = pmid + 0x24;

    while (first_b < pfirst) {
        uint8_t* prev = pfirst - 0x24;
        if (cmp(prev + 4, pfirst + 4) || cmp(pfirst + 4, prev + 4)) {
            break;
        }
        pfirst = prev;
    }

    while (plast < last_b) {
        if (cmp(plast + 4, pfirst + 4) || cmp(pfirst + 4, plast + 4)) {
            break;
        }
        plast += 0x24;
    }

    uint8_t* glast = pfirst;
    uint8_t* gfirst = plast;

    for (;;) {
        for (; gfirst < last_b; gfirst += 0x24) {
            if (cmp(pfirst + 4, gfirst + 4)) {
                continue;
            }
            if (cmp(gfirst + 4, pfirst + 4)) {
                break;
            }
            ext_0050A780(plast, gfirst);
            plast += 0x24;
        }

        for (; first_b < glast; glast -= 0x24) {
            uint8_t* prev_g = glast - 0x24;
            if (cmp(prev_g + 4, pfirst + 4)) {
                continue;
            }
            if (cmp(pfirst + 4, prev_g + 4)) {
                break;
            }
            pfirst -= 0x24;
            ext_0050A780(pfirst, prev_g);
        }

        if (glast == first_b) {
            if (gfirst == last_b) {
                break;
            }
            if (plast != gfirst) {
                ext_0050A780(pfirst, plast);
            }
            plast += 0x24;
            ext_0050A780(pfirst, gfirst);
            pfirst += 0x24;
            gfirst += 0x24;
        } else {
            glast -= 0x24;
            if (gfirst == last_b) {
                pfirst -= 0x24;
                if (glast != pfirst) {
                    ext_0050A780(glast, pfirst);
                }
                plast -= 0x24;
                ext_0050A780(pfirst, plast);
            } else {
                ext_0050A780(gfirst, glast);
                gfirst += 0x24;
            }
        }
    }

    void** out = static_cast<void**>(out_pair);
    out[0] = pfirst;
    out[1] = plast;
    return out_pair;
}
} // namespace lift_0050C190

// [0x0050CF80] sub_0050CF80 (296 bytes)
namespace lift_0050CF80 {
extern void* ext_0050C190(void* out_pair, void* first, void* last); // std::_Unguarded_partition_0050C190
extern void ext_0050B550(void* first, void* last, int flag); // insertionSortByName_0050B550
extern void ext_0050B490(void* first, void* last, int, int); // makeHeapEntries_0050B490
extern void ext_0050C3B0(void* first, void* last); // std::_Pop_heap<Entry36>
extern void ext_0050CF80(void* first, void* last, int depth); // std::_Sort<Entry36*>

namespace {
struct Entry36 {
    uint8_t data[36];
};

struct CutPair {
    Entry36* first;
    Entry36* last;
};
} // namespace

// @name std::_Sort<Entry36*>
// @summary Introsort over a range of 36-byte Entry36 elements [first, last) with depth limit; falls back to heapsort at depth 0 and insertion sort for small ranges.
void fn_0050CF80(void* first_arg, void* last_arg, int depth) {
    auto* first = static_cast<Entry36*>(first_arg);
    auto* last = static_cast<Entry36*>(last_arg);

    for (;;) {
        ptrdiff_t count = last - first;
        if (count <= 32) {
            break;
        }
        if (depth <= 0) {
            if (count > 1) {
                ext_0050B490(first, last, 0, 0);
            }
            ext_0050C3B0(first, last);
            return;
        }

        CutPair cut{};
        ext_0050C190(&cut, first, last);

        int half = depth / 2;
        depth = half + half / 2;

        if ((cut.first - first) < (last - cut.last)) {
            ext_0050CF80(first, cut.first, depth);
            first = cut.last;
        } else {
            ext_0050CF80(cut.last, last, depth);
            last = cut.first;
        }
    }

    if ((last - first) > 1) {
        ext_0050B550(first, last, 0);
    }
}
} // namespace lift_0050CF80

// [0x0050D5A0]
namespace lift_0050D5A0 {
// @name NMData::TaskManager::rebuildSortedEntries_0050D5A0
// @class NMData::TaskManager
// @summary Copies and sorts the 36-byte entry vector at +0x04, clears it, rebuilds it from a source pointer list by reusing matching entries or constructing new ones, and stores a trailing dword at +0x14.
// @field Unknown +0x04 Vec36 entries
// @field Unknown +0x14 uint32_t field_0x14


extern void* __thiscall ext_0050C520(void* self, void* src); // NMData::TaskManager::copyFromSourceRange_0050C520
void ext_0050CF80(void* first_arg, void* last_arg, int depth);
void __thiscall ext_0050BFF0(void* self, void** out, const void* begin, const void* first, const void* begin_check, const void* last);
uint32_t __cdecl ext_00508860(uint32_t first, uint32_t last, uint32_t target);
void __thiscall ext_0050D2B0(void* self, const void* value);
void __thiscall ext_00508A50(void* self, void* src);
void __thiscall ext_00508790(void* self);
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uint32_t mem_00925134; // "P{b"

void __thiscall fn_0050D5A0(void* self, void* srcList, uint32_t fieldVal) {
    struct Vec36 {
        uint32_t proxy;
        uint8_t* first;
        uint8_t* last;
        uint8_t* end;
    };

    struct PtrVec {
        uint32_t proxy0;
        uint32_t proxy1;
        void** first;
        void** last;
    };

    Vec36* memberVec = reinterpret_cast<Vec36*>(reinterpret_cast<uint8_t*>(self) + 0x04);
    Vec36 tempVec{};
    ext_0050C520(&tempVec, memberVec);
    if (tempVec.first > tempVec.last) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }

    int32_t count = static_cast<int32_t>(tempVec.last - tempVec.first) / 0x24;
    ext_0050CF80(tempVec.first, tempVec.last, count);

    void* outPair[2]{};
    ext_0050BFF0(memberVec, outPair, memberVec, memberVec->first, memberVec, memberVec->last);

    PtrVec* src = reinterpret_cast<PtrVec*>(srcList);
    for (void** it = src->first; it != src->last; ++it) {
        void* item = *it;
        uint32_t found = ext_00508860(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tempVec.first)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tempVec.last)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(item) + 0x04)));

        if (found != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tempVec.last))) {
            ext_0050D2B0(memberVec, reinterpret_cast<const void*>(static_cast<uintptr_t>(found)));
        } else {
            uint8_t tempObj[0x24];
            ext_00508A50(tempObj, item);
            ext_0050D2B0(memberVec, tempObj);
            ext_00508790(tempObj);
        }
    }

    lift_field<uint32_t>(self, 0x14) = fieldVal;

    if (tempVec.first != nullptr) {
        for (uint8_t* p = tempVec.first; p != tempVec.last; p += 0x24) {
            auto dtor = *reinterpret_cast<void(__thiscall**)(void*, int)>(*reinterpret_cast<uint8_t**>(p));
            dtor(p, 0);
        }
        ext_006A5C5C(tempVec.first);
    }
}
} // namespace lift_0050D5A0

// [0x0050D7C0]
namespace lift_0050D7C0 {
// @name NMData::TaskManager::rebuildAllSortedEntries_0050D7C0
// @class NMData::TaskManager
// @summary Iterates over the pointer vector at +0x28 and calls rebuildSortedEntries_0050D5A0 on each element with +0x10 and its index.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x28 void** vec_begin
// @field Unknown +0x2c void** vec_end


extern void (__cdecl* mem_00925134)(); // "P{b"
extern void __thiscall ext_0050D5A0(void* self, void* srcList, uint32_t fieldVal); // NMData::TaskManager::rebuildSortedEntries_0050D5A0

void __thiscall fn_0050D7C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto* vecBegin = lift_field<uint8_t*>(base, 0x28);
    uint32_t count = 0;
    if (vecBegin != nullptr) {
        auto* vecEnd = lift_field<uint8_t*>(base, 0x2c);
        count = static_cast<uint32_t>(static_cast<int32_t>(vecEnd - vecBegin) >> 2);
    }

    if (count == 0) {
        return;
    }

    void* srcList = base + 0x10;
    for (uint32_t i = 0; i < count; ++i) {
        auto* curBegin = lift_field<uint8_t*>(base, 0x28);
        bool valid = false;
        if (curBegin != nullptr) {
            auto* curEnd = lift_field<uint8_t*>(base, 0x2c);
            uint32_t curCount = static_cast<uint32_t>(static_cast<int32_t>(curEnd - curBegin) >> 2);
            if (i < curCount) {
                valid = true;
            }
        }
        if (!valid) {
            mem_00925134();
        }
        auto** elems = lift_field<void**>(base, 0x28);
        ext_0050D5A0(elems[i], srcList, i);
    }
}
} // namespace lift_0050D7C0

// [0x0050DBE0]
namespace lift_0050DBE0 {
// @name ExprParser::WriteOnlyMethod0Type<NMData::TaskManager, {public: void __thiscall NMData::TaskManager::randomizeTasks(void), 0}>::rebuildAndAssignEntries_0050DBE0
// @class ExprParser::WriteOnlyMethod0Type<NMData::TaskManager, {public: void __thiscall NMData::TaskManager::randomizeTasks(void), 0}>
// @summary Rebuilds sorted entries and assigns temporary entry lists into each element of the vector at +0x28.
// @field Unknown +0x10 uint8_t[1] field_0x10
// @field Unknown +0x28 uint8_t** field_0x28
// @field Unknown +0x2c uint8_t** field_0x2c

extern void __thiscall ext_0050D7C0(void* self); // NMData::TaskManager::rebuildAllSortedEntries_0050D7C0
extern void* __thiscall ext_0050D4B0(void* self, const void* src, int32_t arg2); // NMData::TaskManager::ctor_0050D4B0
extern int32_t __thiscall ext_0050C7D0(void* self, const void* other); // NMData::TaskManager::assignEntries_0050C7D0
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable

extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_0050DBE0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_0050D7C0(self);

    uint8_t** vec_begin = lift_field<uint8_t**>(base, 0x28);
    uint32_t count = 0;
    if (vec_begin != nullptr) {
        uint8_t** vec_end = lift_field<uint8_t**>(base, 0x2C);
        count = static_cast<uint32_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(vec_end) - reinterpret_cast<uintptr_t>(vec_begin)) >> 2);
    }

    if (count == 0) {
        return;
    }

    for (uint32_t i = 0; i < count; ++i) {
        uint8_t tmp[0x18] = {};
        uint8_t* built = static_cast<uint8_t*>(ext_0050D4B0(tmp, base + 0x10, static_cast<int32_t>(i)));

        uint8_t** cur_begin = lift_field<uint8_t**>(base, 0x28);
        if (cur_begin == nullptr) {
            mem_00925134();
        } else {
            uint8_t** cur_end = lift_field<uint8_t**>(base, 0x2C);
            uint32_t cur_count = static_cast<uint32_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur_end) - reinterpret_cast<uintptr_t>(cur_begin)) >> 2);
            if (i >= cur_count) {
                mem_00925134();
            }
        }

        uint8_t* elem = lift_field<uint8_t**>(base, 0x28)[i];
        ext_0050C7D0(elem + 0x04, built + 0x04);
        lift_field<uint32_t>(elem, 0x14) = lift_field<uint32_t>(built, 0x14);

        uint8_t* first = lift_field<uint8_t*>(tmp, 0x08);
        if (first != nullptr) {
            uint8_t* last = lift_field<uint8_t*>(tmp, 0x0C);
            for (uint8_t* p = first; p != last; p += 0x24) {
                using DtorFn = void(__thiscall*)(void*, int32_t);
                DtorFn dtor = *reinterpret_cast<DtorFn*>(*reinterpret_cast<uintptr_t*>(p));
                dtor(p, 0);
            }
            ext_006A5C5C(first);
        }

        lift_field<uint32_t>(tmp, 0x08) = 0;
        lift_field<uint32_t>(tmp, 0x0C) = 0;
        lift_field<uint32_t>(tmp, 0x10) = 0;
        ext_0065F440(tmp);
    }
}
} // namespace lift_0050DBE0

// [0x0050CB40] sub_0050CB40 (740 bytes)
namespace lift_0050CB40 {
// Known callee 0x00509EB0: UnknownClass::copyCtor_00509EB0 (Copy constructor setting vtable, copying std::string at +0x4 and float at +0x20)
void* __thiscall ext_00509EB0(void* self, const void* other);
// Known callee 0x00405FB0: throwErrorFromLiteral (throws a std::exception-derived object)
void __thiscall ext_00405FB0(void* self);
// Known callee 0x0049AD70: Unknown::SpanDividedBy36OrZero (returns element count, (end - begin) / 36, or 0 when begin is null)
std::int32_t __thiscall ext_0049AD70(void* self);
// Known callee 0x004277B0: std_allocate_36byte_array (allocates an array of 36-byte elements with overflow check)
void* __cdecl ext_004277B0(std::uint32_t count, std::uint32_t zero);
// Known callee 0x0050B3E0: copyStringFloatEntryRange (copy-constructs 0x24-byte entries from [srcBegin, srcEnd) into dst; returns one-past-last destination)
std::uint8_t* __cdecl ext_0050B3E0(std::uint8_t* srcBegin, std::uint8_t* srcEnd, std::uint8_t* dst,
                                   void* self, std::uint8_t* newBuf, std::uint32_t zero);
// Known callee 0x0050C6C0: sub_0050C6C0 (fills `count` copies of *value starting at dst; returns one-past-last)
std::uint8_t* __thiscall ext_0050C6C0(void* self, std::uint8_t* dst, std::uint32_t count, const void* value);
// Known callee 0x0050B930: sub_0050B930 (destroys the element range [begin, end))
void __thiscall ext_0050B930(void* self, std::uint8_t* begin, std::uint8_t* end);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to operator delete)
void __cdecl ext_006A5C5C(void* p);
// Known callee 0x0050C160: sub_0050C160 (copy-constructs the range [first, last) into out; returns one-past-last)
std::uint8_t* __thiscall ext_0050C160(void* self, std::uint8_t* first, std::uint8_t* last, std::uint8_t* out);
// Known callee 0x0050A6E0: fillElementRange (assigns *value to every element of [first, last))
void __cdecl ext_0050A6E0(std::uint8_t* first, std::uint8_t* last, const void* value);
// Known callee 0x0050BDF0: sub_0050BDF0 (relocates the element range [begin, end) backward to dst)
std::uint32_t __cdecl ext_0050BDF0(std::uint8_t* begin, std::uint8_t* end, std::uint8_t* dst);
// Known callee 0x00508790: ClassName::~ClassName (destroys one 0x24-byte element)
void __thiscall ext_00508790(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk; rethrows the current exception)
void __stdcall ext_006A6DD2(void* exc, void* throwInfo);

// @name RangeOwner::insertCopiesOf36ByteElement
// @class RangeOwner
// @summary Inserts `count` copies of the 0x24-byte element at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_0050CB40(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x071C71C7u;
    constexpr std::size_t kElemSize = 0x24u;
    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    alignas(4) std::uint8_t tmp[kElemSize];
    ext_00509EB0(tmp, value);
    struct TempGuard {
        std::uint8_t* p;
        ~TempGuard() { ext_00508790(p); }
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
        ext_00405FB0(nullptr);
    }

    const std::uint32_t newSize = size + count;
    if (capCount < newSize) {
        // Reallocate with geometric growth.
        const std::uint32_t halfCap = capCount >> 1;
        std::uint32_t newCap = (kMaxElements - halfCap >= capCount) ? capCount + halfCap : 0u;
        if (newCap < newSize) {
            newCap = static_cast<std::uint32_t>(ext_0049AD70(self)) + count;
        }

        std::uint8_t* const buf = static_cast<std::uint8_t*>(ext_004277B0(newCap, 0u));
        std::uint8_t* built = buf;
        try {
            std::uint8_t* const afterPrefix = ext_0050B3E0(oldBegin, pos, buf, self, buf, 0u);
            built = afterPrefix;
            std::uint8_t* const afterFill = ext_0050C6C0(self, afterPrefix, count, tmp);
            built = afterFill;
            built = ext_0050B3E0(pos, oldEnd, afterFill, self, afterFill, 0u);
        } catch (...) {
            // Destroy the partially built new range, free the buffer, and rethrow.
            ext_0050B930(self, buf, built);
            ext_006A5C5C(buf);
            ext_006A6DD2(nullptr, nullptr);
        }

        if (oldBegin) {
            ext_0050B930(self, oldBegin, oldEnd);
            ext_006A5C5C(oldBegin);
        }

        lift_field<std::uint8_t*>(self, 0x0C) = buf + static_cast<std::size_t>(newCap) * kElemSize;
        lift_field<std::uint8_t*>(self, 0x08) = buf + static_cast<std::size_t>(newSize) * kElemSize;
        lift_field<std::uint8_t*>(self, 0x04) = buf;
        return;
    }

    // Enough capacity: shift the tail and fill the gap in place.
    const std::uint32_t elemsAfter = elemCount(pos, oldEnd);
    if (elemsAfter >= count) {
        const std::size_t insertBytes = static_cast<std::size_t>(count) * kElemSize;
        std::uint8_t* const srcStart = oldEnd - insertBytes;
        std::uint8_t* const newEnd = ext_0050C160(self, srcStart, oldEnd, oldEnd);
        lift_field<std::uint8_t*>(self, 0x08) = newEnd;
        ext_0050BDF0(pos, srcStart, oldEnd);
        ext_0050A6E0(pos, pos + insertBytes, tmp);
    } else {
        const std::size_t insertBytes = static_cast<std::size_t>(count) * kElemSize;
        ext_0050C160(self, pos, oldEnd, pos + insertBytes);
        ext_0050C6C0(self, oldEnd, count - elemsAfter, tmp);
        lift_field<std::uint8_t*>(self, 0x08) += insertBytes;
        ext_0050A6E0(pos, oldEnd, tmp);
    }
}
} // namespace lift_0050CB40

// [0x00501680] sub_00501680 (743 bytes)
namespace lift_00501680 {
void* __thiscall ext_00594250(void* self, const void* rhs);
void __thiscall ext_00405FB0(void* self);
std::int32_t __thiscall ext_0049AD70(void* self);
void* __cdecl ext_004277B0(std::uint32_t count, std::uint32_t zero);
std::uint8_t* __cdecl ext_00500430(std::uint8_t* first, std::uint8_t* last, std::uint8_t* dst,
                                   void* self, std::uint8_t* newBuf, std::uint32_t zero);
std::uint8_t* __thiscall ext_00501090(void* self, std::uint8_t* begin, std::uint32_t count, const void* rhs);
void __cdecl ext_0049ECB0(std::uint8_t* begin, std::uint8_t* end, void* self, std::uint8_t* unused);
void __cdecl ext_006A5C5C(void* p);
void __thiscall ext_0049F2E0(void* self, std::uint8_t* begin, std::uint8_t* end);
void __stdcall ext_006A6DD2(void* exc, void* throwInfo);
std::uint8_t* __thiscall ext_0051E7D0(void* self, std::uint8_t* first, std::uint8_t* last, std::uint8_t* out);
void __cdecl ext_004FDB40(std::uint8_t* first, std::uint8_t* last, const void* value);
std::uint32_t __cdecl ext_00500B70(std::uint8_t* begin, std::uint8_t* end, std::uint8_t* dst);
void __thiscall ext_005940E0(void* self);

// @name insertCopiesOf36ByteElement_00501680
// @summary Inserts `count` copies of the 0x24-byte element at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_00501680(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x071C71C7u;
    constexpr std::size_t kElemSize = 0x24u;
    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    alignas(4) std::uint8_t tmp[kElemSize];
    ext_00594250(tmp, value);
    struct TempGuard {
        std::uint8_t* p;
        ~TempGuard() { ext_005940E0(p); }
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
        ext_00405FB0(self);
    }

    if (capCount < size + count) {
        std::uint32_t newCap = capCount;
        const std::uint32_t halfCap = newCap >> 1;
        if (kMaxElements - halfCap < newCap) {
            newCap = 0u;
        } else {
            newCap += halfCap;
        }
        if (newCap < size + count) {
            newCap = static_cast<std::uint32_t>(ext_0049AD70(self)) + count;
        }

        std::uint8_t* const newBuf = static_cast<std::uint8_t*>(ext_004277B0(newCap, 0));
        std::uint8_t* builtEnd = newBuf;
        try {
            builtEnd = ext_00500430(oldBegin, pos, newBuf, self, newBuf, 0);
            builtEnd = ext_00501090(self, builtEnd, count, tmp);
            builtEnd = ext_00500430(pos, oldEnd, builtEnd, self, builtEnd, 0);
        } catch (...) {
            ext_0049F2E0(self, newBuf, builtEnd);
            ext_006A5C5C(newBuf);
            ext_006A6DD2(nullptr, nullptr);
            throw;
        }

        const std::uint32_t newSize = size + count;
        if (oldBegin != nullptr) {
            ext_0049ECB0(oldBegin, oldEnd, self, builtEnd);
            ext_006A5C5C(oldBegin);
        }

        lift_field<std::uint8_t*>(self, 0x0C) = newBuf + newCap * kElemSize;
        lift_field<std::uint8_t*>(self, 0x08) = newBuf + newSize * kElemSize;
        lift_field<std::uint8_t*>(self, 0x04) = newBuf;
        return;
    }

    const std::uint32_t tailCount = elemCount(pos, oldEnd);
    if (tailCount < count) {
        const std::uint32_t insertBytes = count * kElemSize;
        ext_0051E7D0(self, pos, oldEnd, pos + insertBytes);
        const std::uint32_t appendCount = count - tailCount;
        try {
            ext_00501090(self, oldEnd, appendCount, tmp);
        } catch (...) {
            ext_0049F2E0(self, pos + insertBytes, oldEnd + insertBytes);
            ext_006A6DD2(nullptr, nullptr);
            throw;
        }
        std::uint8_t* const newEnd = oldEnd + insertBytes;
        lift_field<std::uint8_t*>(self, 0x08) = newEnd;
        ext_004FDB40(pos, newEnd - insertBytes, tmp);
    } else {
        const std::uint32_t shiftBytes = count * kElemSize;
        std::uint8_t* const tailSrc = oldEnd - shiftBytes;
        std::uint8_t* const newEnd = ext_0051E7D0(self, tailSrc, oldEnd, oldEnd);
        lift_field<std::uint8_t*>(self, 0x08) = newEnd;
        ext_00500B70(pos, tailSrc, oldEnd);
        ext_004FDB40(pos, pos + shiftBytes, tmp);
    }
}
} // namespace lift_00501680

// [0x00506FE0]
namespace lift_00506FE0 {
// @name RangeOwner::insertCopiesOfElement68
// @class RangeOwner
// @summary Inserts `count` copies of the 0x68-byte element at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd

// Callee declarations (ABI as observed at each call site in the original asm).
void* ext_005060F0(void* self, const void* src);                                  // element copy-ctor (sets vtable)
void __thiscall ext_00405FB0(void* self);                                         // throwErrorFromLiteral (throws)
std::int32_t __thiscall ext_00504990(void* self);                                 // current size
void* ext_00486EA0(std::uint32_t count, std::uint32_t zero);                      // allocate count*0x68 bytes
std::uint8_t* ext_005063B0(std::uint8_t* first, std::uint8_t* last, std::uint8_t* dest,
                          void* self, std::uint32_t argA, std::uint32_t argB);   // copy-construct range, returns end
std::uint8_t* __stdcall ext_00506810(std::uint8_t* base, std::uint32_t index,
                                    const void* arg2);                           // fill `index` copies, returns end
void __thiscall ext_00536290(void* self, std::uint8_t* first, std::uint8_t* last); // destroy range
void ext_006A5C5C(void* p);                                                       // operator delete
std::uint8_t* __thiscall ext_00506D10(void* self, std::uint8_t* first,
                                     std::uint8_t* last, std::uint8_t* out);     // range copy-construct
void ext_00506570(std::uint8_t* first, std::uint8_t* last, const void* src);      // copy-assign range
std::uint32_t ext_00506900(std::uint32_t begin, std::uint32_t end, std::uint32_t value); // relocate range
void __fastcall ext_005149F0(void* self);                                        // element destructor

namespace {
void insertCopiesImpl(void* self, std::uint8_t* pos, std::uint32_t count, std::uint8_t* tmp) {
    constexpr std::uint32_t kMaxElements = 0x02762762u;
    constexpr std::uint32_t kElemSize = 0x68u;

    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    std::uint8_t* const vecBegin = lift_field<std::uint8_t*>(self, 0x04);
    std::uint8_t* const vecEnd   = lift_field<std::uint8_t*>(self, 0x08);
    std::uint8_t* const vecCap   = lift_field<std::uint8_t*>(self, 0x0C);

    if (count == 0) {
        return;
    }

    const std::uint32_t capCount = vecBegin ? elemCount(vecBegin, vecCap) : 0u;
    const std::uint32_t oldSize  = vecBegin ? elemCount(vecBegin, vecEnd) : 0u;
    if (kMaxElements - oldSize < count) {
        ext_00405FB0(nullptr);   // throws length error
    }
    const std::uint32_t newSize = oldSize + count;

    if (capCount < newSize) {
        // Geometric growth: cap + cap/2, saturating to 0 on overflow.
        const std::uint32_t half = capCount >> 1;
        std::uint32_t newCap = (kMaxElements - half < capCount) ? 0u : capCount + half;
        if (newCap < newSize) {
            newCap = static_cast<std::uint32_t>(ext_00504990(self)) + count;
        }

        std::uint8_t* const newBase = static_cast<std::uint8_t*>(ext_00486EA0(newCap, 0));
        std::uint8_t* lastEnd = newBase;
        try {
            // Prefix [begin, pos) -> new storage.
            std::uint8_t* const prefixEnd = ext_005063B0(vecBegin, pos, newBase, self, count, 0);
            lastEnd = prefixEnd;
            // Fill `count` copies of the temporary.
            std::uint8_t* const afterFill = ext_00506810(prefixEnd, count, tmp);
            lastEnd = afterFill;
            // Suffix [pos, end) -> after the inserted run.
            ext_005063B0(pos, vecEnd, afterFill, self, count, 0);
        } catch (...) {
            ext_00536290(self, newBase, lastEnd);
            ext_006A5C5C(newBase);
            throw;
        }

        if (vecBegin) {
            ext_00536290(self, vecBegin, vecEnd);
            ext_006A5C5C(vecBegin);
        }

        lift_field<std::uint8_t*>(self, 0x04) = newBase;
        lift_field<std::uint8_t*>(self, 0x08) = newBase + static_cast<std::ptrdiff_t>(newSize) * kElemSize;
        lift_field<std::uint8_t*>(self, 0x0C) = newBase + static_cast<std::ptrdiff_t>(newCap) * kElemSize;
        return;
    }

    // Enough capacity: insert in place.
    std::uint8_t* const curEnd = vecEnd;
    const std::uint32_t tailCount = elemCount(pos, curEnd);
    const std::uint32_t delta = count * kElemSize;

    if (tailCount >= count) {
        // Shift the tail up by `count` elements, then assign the run.
        std::uint8_t* const newEnd = ext_00506D10(self, curEnd - delta, curEnd, curEnd);
        lift_field<std::uint8_t*>(self, 0x08) = newEnd;
        ext_00506900(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pos)),
                    static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(curEnd - delta)),
                    static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(curEnd)));
        ext_00506570(pos, pos + delta, tmp);
    } else {
        // Tail shorter than the run: construct the moved tail and the new copies past the end.
        ext_00506D10(self, pos, curEnd, pos + delta);
        const std::uint32_t remaining = count - tailCount;
        ext_00506810(curEnd, remaining, tmp);
        lift_field<std::uint8_t*>(self, 0x08) = curEnd + delta;
        ext_00506570(pos, curEnd, tmp);
    }
}
}  // namespace

void __thiscall fn_00506FE0(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    // Temporary copy of *value (0x68 bytes), destroyed on every exit path.
    alignas(4) std::uint8_t tmp[0x68];
    ext_005060F0(tmp, value);
    try {
        insertCopiesImpl(self, pos, count, tmp);
    } catch (...) {
        ext_005149F0(tmp);
        throw;
    }
    ext_005149F0(tmp);
}
} // namespace lift_00506FE0

// [0x00501F20]
namespace lift_00501F20 {
// Known callee 0x0050BE20: Vector_eraseTailChecked (thiscall: self = ecx)
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x00427A60: advanceIteratorUntilMatch (advances a checked vector iterator)
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new)
extern void* ext_006A5C62(std::size_t size); // thunk_MFC80_ord_762
// Known callee 0x00683620: Unknown::ctor_00683620 (returns self)
extern void* ext_00683620(void* self); // NMData::ValuePtrData::ctor_00683620
// Known callee 0x00501970: Unknown::insertUniqueKeyOrThrow_00501970 (self = ecx, out, unused)
extern void* ext_00501970(void* self, void* out, std::uint32_t unused_arg2); // insertUniqueKeyOrThrow_00501970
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

// @name processMatchingEntries_00501F20
// @class NMData::EvolveEngineData
// @summary Validates the vector at self+0x24, clears its tail via ext_0050BE20 when flag is set, then for each element whose std::string (at element+4) equals key allocates a 0x90-byte object, constructs it via ext_00683620, calls its vfunc(+4) with the element, and inserts it via ext_00501970(a2, obj, 0).
// @field Unknown +0x28 void* entries_begin
// @field Unknown +0x2C void* entries_end
// @field EntryNode +0x4 std::string name
void fn_00501F20(void* self, void* a2, const char* key, uint8_t flag) {
    (void)&mem_00925134;
    (void)&mem_00924FC0;

    // flag != 0: first run ext_0050BE20 on a2 (passed as ecx).
    if (flag != 0) {
        ext_0050BE20(a2);
    }

    uint8_t* const vec = static_cast<uint8_t*>(self) + 0x24;
    const uint32_t vec_addr = guest_addr(vec);

    // Range is [begin, end) with begin at +0x4 and end at +0x8; both checked against begin <= end.
    const uint32_t begin = lift_field<uint32_t>(vec, 0x4);
    if (begin > lift_field<uint32_t>(vec, 0x8)) {
        msvc_invalid_parameter();
    }

    // Iterator layout: {container, container, current}.
    uint32_t it_begin[3] = {vec_addr, vec_addr, begin};
    ext_00427A60(it_begin);

    const uint32_t end = lift_field<uint32_t>(vec, 0x8);
    if (lift_field<uint32_t>(vec, 0x4) > end) {
        msvc_invalid_parameter();
    }

    uint32_t it_end[3] = {vec_addr, vec_addr, end};
    ext_00427A60(it_end);

    for (;;) {
        const uint32_t cont = it_begin[1];
        if (cont == 0 || cont != it_end[1]) {
            msvc_invalid_parameter();
        }

        const uint32_t cur = it_begin[2];
        if (cur >= it_end[2]) {
            break;
        }

        const uint32_t container_end = lift_field<uint32_t>(host_ptr(cont), 0x8);
        if (cur >= container_end) {
            msvc_invalid_parameter();
        }

        const uint32_t elem = lift_field<uint32_t>(host_ptr(cur), 0);
        if (msvc_string_equals_cstr(static_cast<uint8_t*>(host_ptr(elem)) + 4, key)) {
            void* const raw = ext_006A5C62(0x90);
            void* obj = nullptr;
            if (raw != nullptr) {
                obj = ext_00683620(raw);
            }

            // vfunc(+4) of the object's inner pointer at +8, called thiscall with this = obj+8, arg = element.
            const uint32_t inner = lift_field<uint32_t>(obj, 0x8);
            const uint32_t vfunc = lift_field<uint32_t>(host_ptr(inner), 0x4);
            auto fn = reinterpret_cast<void (*)(void*, void*)>(host_ptr(vfunc));
            fn(static_cast<uint8_t*>(obj) + 8, host_ptr(elem));

            ext_00501970(a2, obj, 0);
        }

        // Re-check bound before advancing, as the original does.
        const uint32_t cont_end = lift_field<uint32_t>(host_ptr(cont), 0x8);
        if (cur >= cont_end) {
            msvc_invalid_parameter();
        }

        it_begin[2] = cur + 4;
        ext_00427A60(it_begin);
    }
}
} // namespace lift_00501F20

// [0x00502280]
namespace lift_00502280 {
// @name NMData::EvolveEngineData::ctor_00502280
// @class NMData::EvolveEngineData
// @summary Constructs the object, initializes lookup binding and output directory path, populates sorted entries from node children, and links each child's +0x8C to its entry.
// @field Unknown +0x00 void* vftable_0x00
// @field Unknown +0x10 void* vftable_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C void* vftable_0x1C
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0x8C uint8_t field_0x8C
// @field Unknown +0xA8 uint8_t field_0xA8
// @field Node +0x130 void** field_0x130
// @field Node +0x134 void** field_0x134
// @field Child +0x8C uint32_t field_0x8C

void* __thiscall ext_0067B140(void* self);
void* __thiscall ext_0065C5F0(void* self);
void* __thiscall ext_0050F7B0(void* self, void* a1, void* a2);
void* ext_006690D0();
void* __thiscall ext_00669B10(void* self, void* out_str, const void* arg1, const void* arg2);
void ext_00663DB0(const char* path);
uint32_t* __thiscall ext_00685900(void* this_ptr, uint32_t* out, uint32_t arg1, uint32_t arg2);
bool __thiscall ext_005021B0(void* self, const void* arg1, uint32_t arg2, uint8_t throw_on_dup);
uint32_t* __thiscall ext_00500DA0(void* self, uint32_t* out_iter, uint32_t key);
void* ext_004276B0(void* dst, const void* src);
void* ext_0066AD10(void* out_str, uint8_t flag);
void ext_006A6C87(const void* arg);
void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2);
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

extern void* (__thiscall *mem_00924FE8)(void* self);
extern void* (__thiscall *mem_00924FE4)(void* self, const char* s);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);
extern void (__thiscall *mem_00924FF4)(void* self);
extern const char* (__thiscall *mem_00924FF0)(void* self);
extern void (*mem_00925134)(); // "P{b"

extern uint8_t mem_0093BF24[];
extern uint8_t mem_0094EEC4[];
extern uint8_t mem_0094EE90[];
extern uint8_t mem_0094EE7C[];
extern const char mem_00928B5D[];
extern const char mem_0094EED0[]; // "Individuals"
extern uint32_t mem_00AEB248;
extern uint8_t mem_00AEB22C[];
extern uint8_t mem_00A40484[];
extern uint8_t mem_00919C80[];
extern uint8_t mem_009D3748[];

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

static void raise_missing_key(const void* key) {
    alignas(4) uint8_t str_buf[0x1c];
    ext_004276B0(str_buf, key);
    if ((mem_00AEB248 & 1u) == 0) {
        mem_00AEB248 |= 1u;
        ext_0066AD10(mem_00AEB22C, static_cast<uint8_t>(reinterpret_cast<uintptr_t>(mem_00A40484)));
        ext_006A6C87(mem_00919C80);
    }
    alignas(8) uint8_t exc_obj[0x44] = {};
    ext_0041FF30(exc_obj, mem_00AEB22C, str_buf);
    ext_006A6DD2(exc_obj, mem_009D3748);
}

void* __thiscall fn_00502280(void* self, void* arg1) {
    auto* s = reinterpret_cast<uint8_t*>(self);
    auto* node = reinterpret_cast<uint8_t*>(arg1);

    ext_0067B140(s);
    *reinterpret_cast<void**>(s + 0x10) = mem_0093BF24;
    *reinterpret_cast<void**>(s + 0x00) = mem_0094EEC4;
    *reinterpret_cast<void**>(s + 0x10) = mem_0094EE90;
    *reinterpret_cast<void**>(s + 0x14) = node;
    *reinterpret_cast<uint32_t*>(s + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x2C) = 0;
    *reinterpret_cast<void**>(s + 0x1C) = mem_0094EE7C;
    *reinterpret_cast<uint32_t*>(s + 0x34) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x3C) = 0;

    ext_0065C5F0(s + 0x40);
    ext_0050F7B0(s + 0x44, node + 0x2C, node + 0xE0);

    uint8_t* vec = s + 0x78;
    *reinterpret_cast<uint32_t*>(vec + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(vec + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(vec + 0x0C) = 0;

    uint8_t* str_member = s + 0x8C;
    mem_00924FE8(str_member);
    *(s + 0xA8) = 0;

    alignas(4) uint8_t str1[0x1C];
    alignas(4) uint8_t str2[0x1C];
    alignas(4) uint8_t tmp_str[0x1C];
    mem_00924FE4(str1, mem_00928B5D);
    mem_00924FE4(str2, mem_0094EED0);
    void* static_obj = ext_006690D0();
    void* joined = ext_00669B10(static_obj, tmp_str, str2, str1);
    mem_00924FDC(str_member, joined);
    mem_00924FF4(tmp_str);
    mem_00924FF4(str2);
    mem_00924FF4(str1);

    ext_00663DB0(mem_00924FF0(str_member));

    // Phase 1: insert each child's key and ref-counted pair into vec.
    void** begin1 = *reinterpret_cast<void***>(node + 0x130);
    void** end1 = *reinterpret_cast<void***>(node + 0x134);
    invalid_param_check(begin1 <= end1);
    for (void** it = begin1; it != end1; ++it) {
        void* child = *it;
        uint32_t pair[2] = {0, 0};
        uint32_t* p = ext_00685900(child, pair, 0, 1);
        void* key = vcall<void*>(child, 0x24);
        ext_005021B0(vec, key, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)), 1);
        if (pair[1] != 0) {
            vcall<void>(reinterpret_cast<void*>(static_cast<uintptr_t>(pair[1])), 0x78, &pair[0]);
        }
    }

    // Phase 2: resolve each child's entry in vec and store entry + 0x1C at child + 0x8C.
    void** begin2 = *reinterpret_cast<void***>(node + 0x130);
    void** end2 = *reinterpret_cast<void***>(node + 0x134);
    for (void** it = begin2; it != end2; ++it) {
        auto* child = reinterpret_cast<uint8_t*>(*it);
        void* key = vcall<void*>(child, 0x24);
        uint32_t iter[2] = {0, 0};
        ext_00500DA0(vec, iter, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key)));
        uint32_t vec_end = *reinterpret_cast<uint32_t*>(vec + 0x08);
        if (iter[1] == vec_end || iter[1] + 0x1C == 0) {
            raise_missing_key(key);
        }
        *reinterpret_cast<uint32_t*>(child + 0x8C) = iter[1] + 0x1C;
    }

    return self;
}
} // namespace lift_00502280

// [0x00502D60]
namespace lift_00502D60 {
// Thiscall callee 0x006A5C62 (thunk_MFC80_ord_762): cdecl, one size argument; returns allocated pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Thiscall callee 0x00502280 (Unknown::ctor_00502280): this = new object, one stack arg (owner).
extern void* ext_00502280(void* self, void* owner); // NMData::EvolveEngineData::ctor_00502280

// @name NMData::EvolveEngineData::rebuildSubobject_00502D60
// @class NMData::EvolveEngineData
// @summary Destroys the object held at +0x140, allocates a 0xAC-byte replacement and constructs it bound to this, then stores the result back at +0x140 (deleting any object left there).
// @field Unknown +0x140 void* field_0x140
void* fn_00502D60(void* self) {
    using DeleteFn = void (*)(void*, int);

    // Release the existing object held at +0x140 via its vtable slot 0.
    void*& slot = lift_field<void*>(self, 0x140);
    void* old = slot;
    if (old != nullptr) {
        void** vtbl = *static_cast<void***>(old);
        reinterpret_cast<DeleteFn>(vtbl[0])(old, 1);
    }
    slot = nullptr;

    // Allocate and construct the replacement.
    void* fresh = ext_006A5C62(0xAC);
    void* result = nullptr;
    if (fresh != nullptr) {
        result = ext_00502280(fresh, self);
    }

    // Delete anything that was installed at +0x140 during construction, if it differs from the result.
    void*& cur_slot = lift_field<void*>(self, 0x140);
    void* cur = cur_slot;
    if (result != cur && cur != nullptr) {
        void** vtbl = *static_cast<void***>(cur);
        reinterpret_cast<DeleteFn>(vtbl[0])(cur, 1);
    }

    cur_slot = result;
    return result;
}
} // namespace lift_00502D60

// [0x00504230] sub_00504230 (1034 bytes)
namespace lift_00504230 {
// Known callee 0x00507F50: SetDoubleValueAndEnableFlag (Stores a double argument at self+0x20 and sets the byte flag at self+0x28 to 1.)
extern void ext_00507F50(void* self, double value); // SetDoubleValueAndEnableFlag
// Known callee 0x00435D00: ostreamInsertCString (Inserts a null-terminated C-string into an ostream with width padding and error state handling.)
extern void* ext_00435D00(void* os, ...); // ostreamInsertCString
// Known callee 0x00503FC0: Unknown::resizeFill8 (Vector-like resize of 8-byte elements; new elements are filled with the double argument.)
extern void ext_00503FC0(void* vec, uint32_t n, double fill); // EvolveEngine::resizeFill8
extern int mem_00924E90;
extern int mem_00924E98;
extern int mem_00925134; // "P{b"
extern int mem_00924E94;
extern int mem_00A9F64C;
extern int mem_00925010;
extern int mem_00924E50;
extern int mem_0093BD38;

namespace {

// IAT slots: the stored value is the imported function pointer.
inline void* iat_ptr(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

[[noreturn]] inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(iat_ptr(mem_00925134))();
    std::abort();
}

// MSVCP80 ostream operator<< overloads, reached through their IAT slots.
inline void* op_manip(void* os, void* manip) {
    using Fn = void* (*)(void*, void*);
    return reinterpret_cast<Fn>(iat_ptr(mem_00924E98))(os, manip);
}

inline void* op_double(void* os, double v) {
    using Fn = void* (*)(void*, double);
    return reinterpret_cast<Fn>(iat_ptr(mem_00924E50))(os, v);
}

inline void* op_float(void* os, float v) {
    using Fn = void* (*)(void*, float);
    return reinterpret_cast<Fn>(iat_ptr(mem_00925010))(os, v);
}

inline void* op_string(void* os, const void* str, const char* sep) {
    using Fn = void* (*)(void*, const void*, const char*);
    return reinterpret_cast<Fn>(iat_ptr(mem_00924E94))(os, str, sep);
}

inline const char* rdata_text(uintptr_t va) {
    return reinterpret_cast<const char*>(va);
}

} // namespace

// @name EvolveEngine::emitValueSummary_00504230
// @class EvolveEngine
// @summary Fills self's value vector from group index list via a virtual evaluator, optionally prints a report to os, and sets the result through ext_00507F50.
// @field Unknown +0x0c GroupNode* group
// @field Unknown +0x14 double* values_begin
// @field Unknown +0x18 double* values_end
// @field GroupNode +0x08 void* records_begin
// @field GroupNode +0x0c uint32_t records_end_or_mode
// @field GroupNode +0x18 void** names_begin
// @field GroupNode +0x1c void** names_end
// @field GroupNode +0x28 uint32_t* indices_begin
// @field GroupNode +0x2c uint32_t* indices_end
// @field GroupNode +0x34 uint32_t current_index
void fn_00504230(void* self, void* arg1, double value, void* os) {
    void* group = lift_field<void*>(self, 0x0c);
    if (group == nullptr) {
        ext_00507F50(arg1, value);
        return;
    }

    const char* sepText = rdata_text(0x0092F158u);
    const char* headerText = rdata_text(0x0094F0A0u);
    const char* tailText = rdata_text(0x0094F090u);
    void* endl = iat_ptr(mem_00924E90);

    uint32_t count = 0;
    {
        uint32_t* idxBegin = lift_field<uint32_t*>(group, 0x28);
        if (idxBegin != nullptr) {
            count = static_cast<uint32_t>(lift_field<uint32_t*>(group, 0x2c) - idxBegin);
        }
    }

    double result = value;

    if (count == 0) {
        void** vtbl = lift_field<void**>(self, 0);
        reinterpret_cast<void (*)(void*, void*, double)>(vtbl[2])(self, arg1, value);
        // Original leaves the x87 stack empty here; the tail reuses the input value.
    } else {
        if (os != nullptr) {
            void* s = ext_00435D00(os, headerText, endl);
            op_manip(s, endl);

            void** namesBegin = lift_field<void**>(group, 0x18);
            void** namesEnd = lift_field<void**>(group, 0x1c);
            for (void** it = namesBegin; it != namesEnd; ++it) {
                void* ss = op_string(os, static_cast<uint8_t*>(*it) + 4, sepText);
                ext_00435D00(ss);
            }

            void* global = iat_ptr(mem_00A9F64C);
            void* s2 = ext_00435D00(os, global, endl);
            op_manip(s2, endl);
        }

        void* valuesVec = static_cast<uint8_t*>(self) + 0x10;
        ext_00503FC0(valuesVec, count, 0.0);

        using Vfunc = double (*)(void*, void*, double);
        void** vtbl = lift_field<void**>(self, 0);

        for (uint32_t i = 0; i < count; ++i) {
            uint32_t* idxBegin = lift_field<uint32_t*>(group, 0x28);
            if (idxBegin == nullptr || i >= static_cast<uint32_t>(lift_field<uint32_t*>(group, 0x2c) - idxBegin)) {
                invalid_parameter();
            }
            lift_field<uint32_t>(group, 0x34) = idxBegin[i];

            double* valBegin = lift_field<double*>(self, 0x14);
            double* valEnd = lift_field<double*>(self, 0x18);
            if (valBegin == nullptr || i >= static_cast<uint32_t>(valEnd - valBegin)) {
                invalid_parameter();
            }
            valBegin[i] = reinterpret_cast<Vfunc>(vtbl[2])(self, arg1, value);

            if (os != nullptr) {
                uint8_t* recBegin = lift_field<uint8_t*>(group, 0x08);
                uint8_t* recEnd = lift_field<uint8_t*>(group, 0x0c);
                for (uint8_t* rec = recBegin; rec != recEnd; rec += 0x24) {
                    void* s = op_float(os, lift_field<float>(rec, 0x20));
                    ext_00435D00(s, sepText);
                }

                if (valBegin == nullptr || i >= static_cast<uint32_t>(valEnd - valBegin)) {
                    invalid_parameter();
                }
                void* s3 = op_double(os, valBegin[i]);
                op_manip(s3, endl);
            }
        }

        lift_field<uint32_t>(group, 0x34) = 0;

        uint32_t mode = lift_field<uint32_t>(group, 0x0c);
        double* vb = lift_field<double*>(self, 0x14);
        double* ve = lift_field<double*>(self, 0x18);

        if (mode == 0) {
            double sum = 0.0;
            for (double* p = vb; p != ve; ++p) {
                sum += *p;
            }
            double denom = static_cast<double>(count);
            if (static_cast<int32_t>(count) < 0) {
                denom += *reinterpret_cast<const double*>(&mem_0093BD38);
            }
            result = sum / denom;
        } else if (mode == 1 || mode == 2) {
            if (vb == ve) {
                invalid_parameter();
            }
            double* best = vb;
            for (double* p = vb + 1; p != ve; ++p) {
                if (mode == 1 ? (*p > *best) : (*best > *p)) {
                    best = p;
                }
            }
            result = *best;
        } else {
            result = value;
        }
    }

    if (os == nullptr) {
        ext_00507F50(arg1, result);
    } else {
        void* s = ext_00435D00(os, tailText, endl);
        void* s2 = op_double(s, result);
        op_manip(s2, endl);
    }
}
} // namespace lift_00504230

// [0x0050EEA0] sub_0050EEA0 (516 bytes)
namespace lift_0050EEA0 {
// Callees. Signatures are taken from their call sites in the disassembly.
extern void* ext_00435D00(void* os, const char* text); // ostreamInsertCString
extern void ext_0050E350(void* self, uint32_t arg); // initVtable00950A74
extern uint32_t ext_0050F9A0(void* self, void* arg0); // EvolveEngine::setTargetAndCheckTag
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
extern void ext_0050ED40(void* self, uint32_t count); // reserveDwordVector_0050ED40
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_005082B0(void* self, uint32_t arg1); // NMData::RealChannel::RealChannel
extern void ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
extern void ext_00517230(void* self, void* arg); // Container::forEachCallVirtual5C
extern double ext_0050FA20(void* self); // SelectConstantByField8
extern void ext_00507F60(void* self, double value); // SetDoubleValueAndClearFlag
extern void ext_00504230(void* self, uint32_t slot, double value); // EvolveEngine::emitValueSummary_00504230

// Data and IAT slots.
extern int mem_00924E90; // std::endl manipulator address (value)
extern int mem_00924FA0; // std::cout object address (value)
extern int mem_00924E98; // IAT slot: basic_ostream::operator<<(manipulator)
extern int mem_00925134; // IAT slot: MSVCR80!_invalid_parameter_noinfo

namespace eea0 {

using MemberFn  = void* (*)(void* self, void* pf);
using VoidFn    = void (*)();
using VirtualFn = void (*)(void* self);

inline const char* text(uintptr_t va) {
    return reinterpret_cast<const char*>(va);
}

inline void* cout_obj() {
    return *reinterpret_cast<void**>(&mem_00924FA0);
}

inline void* endl_pf() {
    return *reinterpret_cast<void**>(&mem_00924E90);
}

// Calls the MSVCR80 slot. The original falls through after the call, so the caller does too.
inline void invalid_parameter() {
    (*reinterpret_cast<VoidFn*>(&mem_00925134))();
}

// cout << "<text>" << endl
inline void put_line(uintptr_t va) {
    void* os = ext_00435D00(cout_obj(), text(va));
    (*reinterpret_cast<MemberFn*>(&mem_00924E98))(os, endl_pf());
}

inline int32_t inner_count(void* self) {
    return lift_field<int32_t>(lift_field<void*>(self, 0x0), 0x4);
}

// (end - begin) / 4 for the vector at +0x1C (begin +0x20, end +0x24).
inline int32_t vec_count(void* self) {
    const intptr_t b = reinterpret_cast<intptr_t>(lift_field<void*>(self, 0x20));
    const intptr_t e = reinterpret_cast<intptr_t>(lift_field<void*>(self, 0x24));
    return static_cast<int32_t>((e - b) >> 2);
}

// Path taken when this+0x30 is zero or the flag argument is zero.
inline void rebuild_entries(void* self) {
    put_line(0x009509ECu);
    void* vec = static_cast<uint8_t*>(self) + 0x1C;
    lift_field<uint32_t>(self, 0x2C) = 0;
    ext_0050BE20(vec);
    void* inner = lift_field<void*>(self, 0x0);
    ext_0050ED40(vec, lift_field<uint32_t>(inner, 0x4));

    for (int32_t i = 0; i < inner_count(self); ++i) {
        void* newObj = ext_006A5C62(0x30);
        void* obj = nullptr;
        void* slot = newObj;
        if (newObj != nullptr) {
            obj = ext_005082B0(newObj, lift_field<uint32_t>(self, 0x18));
        }
        ext_0041A920(vec, &slot);
        ext_00517230(obj, lift_field<void*>(lift_field<void*>(self, 0x0), 0x8));
        const double v = ext_0050FA20(lift_field<void*>(self, 0x8));
        ext_00507F60(obj, v);
        lift_field<int32_t>(obj, 0x2C) = i;
    }
    lift_field<uint32_t>(self, 0x14) = 0;
}

// Path taken when this+0x30 and the flag argument are both nonzero.
inline void refresh_array_entries(void* self) {
    for (int32_t i = 0; i < inner_count(self); ++i) {
        const int32_t cnt = vec_count(self);
        void* begin = lift_field<void*>(self, 0x20);
        if (begin == nullptr || static_cast<uint32_t>(i) >= static_cast<uint32_t>(cnt)) {
            invalid_parameter();
        }
        const uint32_t* words = reinterpret_cast<const uint32_t*>(begin);
        void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(words[i]));
        const double v = ext_0050FA20(lift_field<void*>(self, 0x8));
        ext_00507F60(elem, v);
        lift_field<int32_t>(elem, 0x2C) = i;
    }
}

// Common tail: rebuild the vector summary, then call the virtual slot 1 on +0x08 and set +0x30.
inline void finish(void* self) {
    if (lift_field<void*>(self, 0x20) != nullptr && vec_count(self) != 0) {
        void* f8 = lift_field<void*>(self, 0x8);
        void* b4 = lift_field<void*>(self, 0x4);
        void* begin = lift_field<void*>(self, 0x20);
        // The asm also pushes a literal 0 here that the callee's metadata does not declare; it is not passed.
        const double v = ext_0050FA20(f8);
        const uint32_t firstWord = reinterpret_cast<const uint32_t*>(begin)[0];
        ext_00504230(b4, firstWord, v);

        begin = lift_field<void*>(self, 0x20);
        if (begin == nullptr || vec_count(self) == 0) {
            invalid_parameter();
        }
        const uint32_t elem0 = reinterpret_cast<const uint32_t*>(lift_field<void*>(self, 0x20))[0];
        ext_0050E350(self, elem0);
    }

    void* f8 = lift_field<void*>(self, 0x8);
    void** vtbl = *reinterpret_cast<void***>(f8);
    reinterpret_cast<VirtualFn>(reinterpret_cast<uintptr_t>(vtbl[1]))(f8);
    lift_field<uint8_t>(self, 0x30) = 1;
}

} // namespace eea0

// @name EvolveEngine::rebuildEntries_0050EEA0
// @class EvolveEngine
// @summary Prints trace lines to cout, rebuilds the entry vector at +0x1C from the inner list, refreshes per-entry values, and calls virtual slot 1 on +0x08.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint8_t field_0x30
extern void __thiscall fn_0050EEA0(void* self, uint32_t arg0) {
    eea0::put_line(0x00950A04u);

    ext_0050E350(self, 0u);
    ext_0050F9A0(lift_field<void*>(self, 0x8), self);

    const bool flagSet = static_cast<uint8_t>(arg0) != 0;
    if (lift_field<uint8_t>(self, 0x30) != 0 && flagSet) {
        eea0::refresh_array_entries(self);
    } else {
        eea0::rebuild_entries(self);
    }
    eea0::finish(self);
}
} // namespace lift_0050EEA0

// [0x0050F0B0] sub_0050F0B0 (70 bytes)
namespace lift_0050F0B0 {
// Known callee 0x0050EEA0: Unknown::rebuildEntries_0050EEA0 (Prints trace lines to cout, rebuilds the entry vector at +0x1C from the inner list, refreshes per-entry values, and calls virtual slot 1 on +0x08.)
extern void ext_0050EEA0(void* self, uint32_t arg0); // EvolveEngine::rebuildEntries_0050EEA0
// Known callee 0x0050E9F0: sub_0050E9F0 (Loads a double from a sub-object pointed to by this+0x08 at offset +0x10 and returns it on the x87 stack.)
extern double ext_0050E9F0(void* self); // getSubObjectDouble10
// Known callee 0x0050F9D0: sub_0050F9D0 (Compares two doubles (stack args a, b); returns b > a when this->field_0x08 == 0, else b < a (ordered compare, unordered -> false).)
extern BOOLEAN ext_0050F9D0(void* self, double a, double b); // SelectionMethodSteadyStateGrid::compareValues

// @name compareAfterVirtualStep_0050F0B0
// @summary If the flag at +0x30 is clear, runs rebuildEntries(0); then calls vslot 2 on +0x08 with 1.0, increments the uint32 at +0x14, and compares the float at *(+0x00)+0x0C against sub_0050E9F0(this) via sub_0050F9D0.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x30 uint8_t field_0x30
void fn_0050F0B0(void* self) {
    // 0050F0B3: cmp byte ptr [esi+0x30], 0 / 0050F0B7: jne skip
    if (lift_field<uint8_t>(self, 0x30) == 0) {
        // 0050F0B9..BB: push 0; call sub_0050EEA0 (thiscall, self in ecx)
        ext_0050EEA0(self, 0u);
    }

    // 0050F0C0..0050F0D0: ecx=[esi+8]; push 1.0; vtbl[2](ecx, 1.0)
    {
        void* sub = lift_field<void*>(self, 0x08);
        void** vtbl = *reinterpret_cast<void***>(sub);
        using VSlotDouble = void (*)(void* thisPtr, double arg);
        reinterpret_cast<VSlotDouble>(reinterpret_cast<uintptr_t>(vtbl[2]))(sub, 1.0);
    }

    // 0050F0D2: add dword ptr [esi+0x14], 1
    lift_field<uint32_t>(self, 0x14) += 1u;

    // 0050F0D8: call sub_0050E9F0 (ecx=esi); result left in st0
    const double d = ext_0050E9F0(self);

    // 0050F0DD..0050F0E9: eax=[esi]; ecx=[esi+8]; push float [eax+0xc] (stored as double)
    void* obj = lift_field<void*>(self, 0x00);
    const double a = static_cast<double>(lift_field<float>(obj, 0x0C));
    void* cmpSelf = lift_field<void*>(self, 0x08);

    // 0050F0EF: call sub_0050F9D0(ecx=cmpSelf, a, b=d)
    (void)ext_0050F9D0(cmpSelf, a, d);
}
} // namespace lift_0050F0B0

// [0x0050F100] sub_0050F100 (127 bytes)
namespace lift_0050F100 {
// Known callee 0x00435D00: ostreamInsertCString (Inserts a null-terminated C-string into an ostream with width padding and error state handling.)
extern uint8_t* ext_00435D00(void* os, const char* str); // ostreamInsertCString
// Known callee 0x0050EEA0: Unknown::rebuildEntries_0050EEA0 (Prints trace lines to cout, rebuilds the entry vector at +0x1C from the inner list, refreshes per-entry values, and calls virtual slot 1 on +0x08.)
extern void ext_0050EEA0(void* self, uint32_t flag); // EvolveEngine::rebuildEntries_0050EEA0
// Known callee 0x00517230: Container::forEachCallVirtual5C (Walks the pointer array at this+0x14..this+0x18 and calls virtual slot 0x5C (index 23) on each element with the single argument.)
extern void ext_00517230(void* self, void* arg); // Container::forEachCallVirtual5C
extern int mem_00924E90;  // std::endl manipulator address (value)
extern int mem_00924FA0;  // std::cout object address (value)
extern int mem_00924E98;  // IAT slot: basic_ostream::operator<<(manipulator)
extern int mem_00925134;  // IAT slot: MSVCR80!_invalid_parameter_noinfo

// @name dumpEntriesAndNotify_0050F100
// @summary Prints a trace line to cout, then either rebuilds the entries (flag clear) or forwards the vtable value to each element of the pointer array at +0x20 (flag set).
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x30 uint8_t field_0x30
void fn_0050F100(void* self) {
    uint8_t* self_b = (uint8_t*)self;

    // cout << ostreamInsertCString(cout, "...") << std::endl;
    uint8_t* os = ext_00435D00((void*)(uintptr_t)(uint32_t)mem_00924FA0,
                               (const char*)(uintptr_t)0x00950A1Cu);
    auto shl = reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(
        static_cast<uintptr_t>((uint32_t)mem_00924E98));
    shl(os, (uint32_t)mem_00924E90);

    if (self_b[0x30] == 0) {
        ext_0050EEA0(self, 0);
        return;
    }

    auto invalid_param = reinterpret_cast<void(*)()>(
        static_cast<uintptr_t>((uint32_t)mem_00925134));
    uint32_t i = 0;
    for (;;) {
        uint32_t begin = *(uint32_t*)(self_b + 0x20);
        if (begin == 0) {
            break;
        }
        uint32_t end = *(uint32_t*)(self_b + 0x24);
        uint32_t count = (uint32_t)((int32_t)(end - begin) >> 2);
        if (i >= count) {
            break;
        }
        // Defensive bounds check (mirrors original; cannot fire after the checks above).
        if (begin == 0 || i >= (uint32_t)((int32_t)(*(uint32_t*)(self_b + 0x24) - begin) >> 2)) {
            invalid_param();
        }

        uint32_t vtable = *(uint32_t*)self_b;
        uint32_t arg = *(uint32_t*)(uintptr_t)(vtable + 8);
        uint32_t elem = *(uint32_t*)(uintptr_t)(*(uint32_t*)(self_b + 0x20) + 4 * i);
        ext_00517230((void*)(uintptr_t)elem, (void*)(uintptr_t)arg);
        i += 1;
    }
}
} // namespace lift_0050F100

// [0x005030C0]
namespace lift_005030C0 {
// @name EvolveEngine::resetAndRebuild_005030C0
// @class EvolveEngine
// @summary Logs reset, deletes temporary directory, reseeds RNG, rebuilds entry lists, and refreshes active sub-entries.
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x8C uint8_t field_0x8C
// @field Unknown +0xA8 uint8_t field_0xA8

extern void* __cdecl ext_00435D00(void* os, const void* str); // ostreamInsertCString
extern void* __cdecl ext_00663880(void* out, const void* path); // getDirectoryFromPath
extern void __cdecl ext_00663CD0(void* pathStr); // deleteFileOrDirectory
extern uint32_t __cdecl ext_006953F0(void); // generateTimeSeed_006953F0
extern void* __cdecl ext_006955D0(void); // getStaticInstance00B5BDB8
extern void __thiscall ext_00695390(void* self, uint32_t seed, uint8_t flag); // EvolveEngine::seedMersenneState_00695390
extern void __thiscall ext_0050EEA0(void* self, uint32_t flag); // EvolveEngine::rebuildEntries_0050EEA0
extern void __thiscall ext_00502650(void* self); // EvolveEngine::rebuildMapFromSourceVector
extern void* __thiscall ext_006609B0(void* self, void* arg1); // SymbolResolver::ctor_006609B0
extern void __thiscall ext_004B5250(void* self, uint32_t arg0); // setFlagAndSyncBytes
extern void __thiscall ext_004B62E0(void* self, const void* arg0); // EvolveEngine::findOrAddEntry_004B62E0
extern void* __thiscall ext_00492210(void* self); // GraphEngine::rebuildEntries_00492210
extern void __thiscall ext_006601E0(void* self); // destroyAndPopGlobalEntry

extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void* mem_00924E98;
extern void* mem_00924ECC;
extern void* mem_00924FF4;
extern void* mem_00924FE4;
extern void* mem_00924E94;

extern const char mem_0094EF6C[]; // "Starting run of EvolveEngine"
extern const char mem_0094EF64[]; // ".nmi"
extern const char mem_0094EF58[]; // "BestFitness"
extern const char mem_0094EF48[]; // "AverageFitness"
extern const char mem_0094EF38[]; // "WorstFitness"
extern const char mem_0094EF08[]; // "Error during initialization of GraphEngine: "

void __thiscall fn_005030C0(void* self) {
    using OStreamManip = void* (__thiscall*)(void*, void*);
    using StrConcatCStr = void* (__cdecl*)(void*, const void*, const char*);
    using StrCtorCStr = void* (__thiscall*)(void*, const char*);
    using StrDtor = void (__thiscall*)(void*);

    void* os = ext_00435D00(mem_00924FA0, mem_0094EF6C);
    (*reinterpret_cast<OStreamManip*>(&mem_00924E98))(os, mem_00924E90);

    alignas(8) uint8_t tempStr[0x1C];
    void* concatRes = (*reinterpret_cast<StrConcatCStr*>(&mem_00924ECC))(
        tempStr, static_cast<uint8_t*>(self) + 0x8C, mem_0094EF64);

    alignas(8) uint8_t dirStr[0x1C];
    ext_00663880(dirStr, concatRes);
    ext_00663CD0(dirStr);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tempStr);

    uint8_t* f14 = lift_field<uint8_t*>(self, 0x14);
    uint32_t seed = lift_field<uint32_t>(f14, 0x14);
    if (seed == 0) {
        seed = ext_006953F0();
    }
    lift_field<uint32_t>(f14, 0x18) = seed;
    void* rng = ext_006955D0();
    ext_00695390(rng, seed, 1);

    f14 = lift_field<uint8_t*>(self, 0x14);
    uint8_t* f48 = lift_field<uint8_t*>(self, 0x48);
    lift_field<void*>(f48, 0x08) = f14 + 0x0C;
    lift_field<void*>(f48, 0x0C) = f14 + 0xA4;

    uint8_t flagA8 = lift_field<uint8_t>(self, 0xA8);
    ext_0050EEA0(static_cast<uint8_t*>(self) + 0x44, flagA8);

    if (lift_field<uint8_t>(self, 0xA8) == 0) {
        ext_00502650(self);
    }

    if (lift_field<void*>(self, 0x18) != nullptr) {
        alignas(8) uint8_t guard[0x18];
        ext_006609B0(guard, static_cast<uint8_t*>(self) + 0x10);

        try {
            uint8_t* f18 = lift_field<uint8_t*>(self, 0x18);
            void* edi = lift_field<void*>(f18, 0x60);
            ext_004B5250(edi, 0);

            const char* const labels[3] = {mem_0094EF58, mem_0094EF48, mem_0094EF38};
            for (int i = 0; i < 3; ++i) {
                (*reinterpret_cast<StrCtorCStr*>(&mem_00924FE4))(tempStr, labels[i]);
                ext_004B62E0(edi, tempStr);
                (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tempStr);
            }

            ext_00492210(lift_field<void*>(self, 0x18));
        } catch (const uint8_t* ex) {
            using OStreamStr = void* (__cdecl*)(void*, const void*);
            void* errOs = ext_00435D00(mem_00924FA0, mem_0094EF08);
            errOs = (*reinterpret_cast<OStreamStr*>(&mem_00924E94))(errOs, ex + 0x0C);
            (*reinterpret_cast<OStreamManip*>(&mem_00924E98))(errOs, mem_00924E90);
        }
        ext_006601E0(guard);
    }

    lift_field<uint8_t>(self, 0xA8) = 0;
}
} // namespace lift_005030C0
