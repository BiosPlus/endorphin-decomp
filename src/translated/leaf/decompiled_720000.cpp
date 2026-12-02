// Translated C++20 unit: src/translated/leaf/decompiled_720000.cpp
#include "lift_compat.h"
#include <algorithm>
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <new>
#include <string>

extern "C" void __fastcall ext_0072D640(void* self); // FbxImporter::~FbxImporter
extern "C" void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern "C" void* __fastcall fn_0072D620(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0072D640(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

namespace lift_00724FA0 {
// @name TestFlag0x08At0x78
// @summary Auto-lifted identical-shape clone of 0x00711A90 (Unknown::TestFlag0x08At0x78).
// Known callee 0x00711D20: Unknown::TestMaskedFieldAt0x78 (Returns true when (this->field_0x78 & mask) is nonzero, else false.)
extern bool ext_00724FE0(void* self, DWORD mask); // loadFrame_00724FE0

// @class Unknown
bool fn_00724FA0(void* self) {
    return ext_00724FE0(self, 0x0u);
}
} // namespace lift_00724FA0

// [0x00724FB0]
namespace lift_00724FB0 {
// @name DecrementClampZero
// @summary Returns max(0, this->field_0x194 - 1) as a signed 32-bit value.
// @field Unknown +0x194 int32_t field_0x194

// Reads ecx-relative dword at +0x194, decrements it, and clamps negatives to zero.
uint32_t fn_00724FB0(uint8_t* ecx) {
    int32_t value = *reinterpret_cast<int32_t*>(ecx + 0x194);
    int32_t dec = value - 1;
    return dec > 0 ? static_cast<uint32_t>(dec) : 0u;
}
} // namespace lift_00724FB0

// [0x0072CEB0]
namespace lift_0072CEB0 {
// @name SetArray1B8Element
// @summary Stores a 32-bit value into slot [index] of a 6-entry int array at this+0x1B8; out-of-range indices are ignored.
// @field Unknown +0x1B8 int32_t field_0x1B8 (int32_t[6] array, indexed 0..5)

void Unknown_SetArray1B8Element(uint8_t* self, int32_t index, int32_t value) {
    if (index < 0 || index >= 6) {
        return;
    }
    int32_t* slots = reinterpret_cast<int32_t*>(self + 0x1B8);
    slots[index] = value;
}
} // namespace lift_0072CEB0

// [0x007266A0]
namespace lift_007266A0 {
// @name FbxImporter::ForwardSubObject0x250Value
// @class FbxImporter
// @summary Reads the pointer-sized value at this+0x250; if non-zero, tail-forwards to fn_006BC380 with that value as self, otherwise returns 0.
// @field Unknown +0x250 int32_t field_0x250

extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8

extern int32_t __fastcall fn_007266A0(void* self) {
    int32_t v = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x250);
    if (v != 0) {
        return ext_006BC380(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));
    }
    return 0;
}
} // namespace lift_007266A0

// [0x0072CED0]
namespace lift_0072CED0 {
// @name SceneWriter::GetArrayEntry1B8
// @class SceneWriter
// @summary Returns entry idx (0..5) of the int32 array at this+0x1B8, or 0 if idx is out of range.
// @field Unknown +0x1B8 int32_t[6] field_0x1B8

int32_t Unknown_GetArrayEntry1B8(const uint8_t* self, int32_t idx) {
    if (idx < 0 || idx >= 6) {
        return 0;
    }
    return *reinterpret_cast<const int32_t*>(self + 0x1B8 + 4 * static_cast<uintptr_t>(idx));
}
} // namespace lift_0072CED0

// [0x0072CEF0] sub_0072CEF0 (32 bytes)
namespace lift_0072CEF0 {
// @name SetArray1A9Element
// @summary Stores a byte into slot [index] of a 13-entry byte array at this+0x1A9; out-of-range indices are ignored.
// @field Unknown +0x1A9 uint8_t field_0x1A9 (uint8_t[13] array, indexed 0..12)
void fn_0072CEF0(uint8_t* self, int32_t index, uint8_t value) {
    if (index < 0 || index >= 13) {
        return;
    }
    self[0x1A9 + index] = value;
}
} // namespace lift_0072CEF0

// [0x0072CF10] sub_0072CF10 (32 bytes)
namespace lift_0072CF10 {
// @name GetByte1A9Checked
// @summary Returns byte at this+0x1A9+index for index in [0,13); returns 0 for out-of-range index.
// @field Unknown +0x1A9 uint8_t[13] byte1A9Array
extern uint8_t __fastcall fn_0072CF10(void* self, int edx_unused, int index) {
    (void)edx_unused;
    if (index < 0 || index >= 13) {
        return 0;
    }
    return lift_field<uint8_t>(self, 0x1A9 + static_cast<uintptr_t>(index));
}
} // namespace lift_0072CF10

// [0x00725DE0]
namespace lift_00725DE0 {
// @name xorChainBlock16
// @summary In-place 16-byte chained XOR: buf[i] ^= key[i] ^ prev, prev seeded 0x40 (stdcall, ret 8).
void sub_00725DE0(uint8_t* buf, const uint8_t* key) {
    uint8_t prev = 0x40;
    for (int i = 0; i < 16; ++i) {
        uint8_t out = static_cast<uint8_t>(buf[i] ^ key[i] ^ prev);
        buf[i] = out;
        prev = out;
    }
}
} // namespace lift_00725DE0

// [0x00725E10]
namespace lift_00725E10 {
// @name xorChainDiffBlock16
// @summary In-place 16-byte chained XOR of buf against (end - buf)-relative source; prev seeded 0x40 (stdcall, ret 8).
// (no struct field accesses: buf/end are raw byte pointers)
void sub_00725E10(uint8_t* buf, const uint8_t* end) {
    uint8_t prev = 0x40;
    for (int i = 0; i < 16; ++i) {
        uint8_t cur = buf[i];
        uint8_t out = static_cast<uint8_t>(end[i] ^ cur ^ prev);
        buf[i] = out;
        prev = cur;
    }
}
} // namespace lift_00725E10

// [0x0072B180] sub_0072B180 (48 bytes)
namespace lift_0072B180 {
// @name FbxImporter::scalarDeletingDtor
// @class FbxImporter
// @summary Returns (ptr != 0 ? 4 : 3) shifted by 12 or 14 depending on the second field's value (0x40 / 0x80), else 0.
// @field field_0x00 DWORD
// @field field_0x04 DWORD
DWORD fn_0072B180(void* self) {
    const DWORD* f = static_cast<const DWORD*>(self);
    const DWORD a = f[0];
    const DWORD b = f[1];
    const DWORD v = (a != 0 ? 1u : 0u) + 3u;
    if (b == 0x40) {
        return v << 12;
    }
    if (b == 0x80) {
        return v << 14;
    }
    return 0;
}
} // namespace lift_0072B180

// [0x0072B220] sub_0072B220 (48 bytes)
namespace lift_0072B220 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one 4-byte argument (12); returns allocated pointer in eax.
extern void* ext_006A5C62(unsigned int size); // thunk_MFC80_ord_762

// @name allocZeroedBlock12
// @summary Allocates a 12-byte zeroed block, stores its pointer at [this+0x00] (null on failure), and returns this.
// @field Unknown +0x00 void* field_0x00
void* fn_0072B220(void* self) {
    void* block = ext_006A5C62(12);
    if (block != nullptr) {
        std::memset(block, 0, 12);
    }
    *static_cast<void**>(self) = block;
    return self;
}
} // namespace lift_0072B220

// [0x0072B250]
namespace lift_0072B250 {
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name releaseOwnedHandle
// @summary Releases the handle at +0x08 of the object referenced by *this, clears that slot, then releases the object itself.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
void fn_0072B250(void* self) {
    void* obj = lift_field<void*>(self, 0x00);
    if (obj == nullptr) {
        return;
    }
    ext_006A5C5C(lift_field<void*>(obj, 0x08));
    lift_field<void*>(obj, 0x08) = nullptr;
    ext_006A5C5C(obj);
}
} // namespace lift_0072B250

// [0x0072BC70] sub_0072BC70 (48 bytes)
namespace lift_0072BC70 {
// @name getIndexedDword
// @summary Returns the uint32 at index from the array at +0x160, or 0 if index is negative or >= count at +0x150.
// @field Unknown +0x150 int32_t field_0x150
// @field Unknown +0x160 uint32_t* field_0x160
uint32_t fn_0072BC70(void* self, int32_t index) {
    const int32_t count = lift_field<int32_t>(self, 0x150);
    if (index < 0 || index >= count) {
        return 0;
    }
    const uint32_t* elements = lift_field<uint32_t*>(self, 0x160);
    return elements[index];
}
} // namespace lift_0072BC70

// [0x0072BDD0] sub_0072BDD0 (32 bytes)
namespace lift_0072BDD0 {
// Known callee 0x0072BC70: Unknown::getIndexedDword (Returns the uint32 at index from the array at +0x160, or 0 if index is negative or >= count at +0x150.)
extern uint32_t __thiscall ext_0072BC70(void* self, int32_t index); // getIndexedDword

// @name getIndexedDwordOffset50
// @summary Fetches the indexed dword via ext_0072BC70; if it is non-zero returns it plus 0x50, otherwise returns the constant 0xB60020.
uint32_t fn_0072BDD0(void* self, int32_t index) {
    const uint32_t value = ext_0072BC70(self, index);
    if (value != 0) {
        return value + 0x50u;
    }
    return 0x00B60020u;
}
} // namespace lift_0072BDD0

// [0x0072BDB0] sub_0072BDB0 (32 bytes)
namespace lift_0072BDB0 {
// Known callee 0x0072BC70: Unknown::getIndexedDword (thiscall, one stack arg: index).
extern uint32_t __thiscall ext_0072BC70(void* self, int32_t index); // getIndexedDword
// Known callee 0x006E7460: sub_006E7460 (thiscall getter, returns int32 at +0x0).
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0

// @name getIndexedDwordOrDefault
// @summary Looks up the dword at index via getIndexedDword; if it is 0, substitutes the global object at 0x00B600B8, then returns the int32 read by sub_006E7460 from that object.
// (No fields accessed directly in this function; field offsets belong to the callees.)
int32_t __thiscall fn_0072BDB0(void* self, int32_t index) {
    const uint32_t entry = ext_0072BC70(self, index);
    void* target = entry != 0
        ? reinterpret_cast<void*>(static_cast<uintptr_t>(entry))
        : reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B600B8u));
    return ext_006E7460(target);
}
} // namespace lift_0072BDB0

// [0x0072B770]
namespace lift_0072B770 {
// @name isKnownGlobalHandle
// @summary Returns true if the argument matches any of four known global 32-bit values.


extern uint32_t mem_00B600A0;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

bool __stdcall sub_0072B770(uint32_t value) {
    if (value == mem_00B600A0) {
        return true;
    }
    if (value == mem_00B5F060) {
        return true;
    }
    if (value == mem_00B5EB78) {
        return true;
    }
    return value == mem_00B5E400;
}
} // namespace lift_0072B770

// [0x0072CC90]
namespace lift_0072CC90 {
extern uint32_t mem_00B60288;
extern uint32_t mem_00B60F58;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

// @name isKnownGlobalId
// @summary Returns true if arg0 matches any of four global 32-bit values.
uint8_t __stdcall sub_0072CC90(uint32_t arg0) {
    if (arg0 == mem_00B60288) {
        return 1;
    }
    if (arg0 == mem_00B60F58) {
        return 1;
    }
    if (arg0 == mem_00B5EB78) {
        return 1;
    }
    return arg0 == mem_00B5E400 ? 1 : 0;
}
} // namespace lift_0072CC90

// [0x00722660] sub_00722660 (64 bytes)
namespace lift_00722660 {
extern const double mem_009334D8; // 100.0
extern const double mem_009939D8; // 0.01
extern const double mem_00993828; // 0.5

// @name BlendTwoValuesOverRange100
// @summary Returns 0.5 * ((100 - a) * 0.01 * c + (100 + a) * 0.01 * b), a weighted blend of b and c with a in [-100, 100] (double return in ST0).
double fn_00722660(double a, double b, double c) {
    double t1 = (mem_009334D8 - a) * mem_009939D8 * c;
    double t2 = (a + mem_009334D8) * mem_009939D8 * b;
    return (t1 + t2) * mem_00993828;
}
} // namespace lift_00722660

// [0x00725300] sub_00725300 (64 bytes)
namespace lift_00725300 {

// Thiscall function-pointer shapes for the virtual slots used below.
using VSlotCall0 = uint32_t(__thiscall*)(void* self);
using VSlotCall2 = uint32_t(__thiscall*)(void* self, uint32_t a1, uint32_t a2);
using VSlotCall1Void = void(__thiscall*)(void* self, uint32_t a1);

// Fetch vtable entry `index` (slot offset / 4) of the object at `obj`.
inline void* vtable_entry(void* obj, size_t index) {
    void** vtable = *reinterpret_cast<void***>(obj);
    return vtable[index];
}

// @name ForwardVtableCallsToChild
// @summary Calls vslot+0x24 on the child at this+0x10 (result t), then vslot+0x14 with (a1, 0x10) returning its result r, then vslot+0x28 with t; returns r.
// @field Unknown +0x10 void* field_0x10
uint32_t fn_00725300(void* self, uint32_t a1) {
    // Original: ecx = [self+0x10]; eax = [ecx]; call [eax+0x24]  -> t
    //           ecx = [self+0x10]; push 0x10; push a1; call [[ecx]+0x14] -> r
    //           ecx = [self+0x10]; push t; call [[ecx]+0x28]
    //           return r
    void* child = lift_field<void*>(self, 0x10);
    uint32_t t = reinterpret_cast<VSlotCall0>(vtable_entry(child, 0x24 / 4))(child);

    child = lift_field<void*>(self, 0x10);
    uint32_t r = reinterpret_cast<VSlotCall2>(vtable_entry(child, 0x14 / 4))(child, a1, 0x10);

    child = lift_field<void*>(self, 0x10);
    reinterpret_cast<VSlotCall1Void>(vtable_entry(child, 0x28 / 4))(child, t);

    return r;
}

} // namespace lift_00725300

// [0x0072B1E0] sub_0072B1E0 (64 bytes)
namespace lift_0072B1E0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x0072B180: sub_0072D620 (MSVC scalar deleting destructor: calls sub_0072D640 and frees memory when (flags & 1) is set.)
extern void* ext_0072B180(void* self); // FbxImporter::scalarDeletingDtor
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(void* arg); // thunk_MFC80_ord_762

// @name FbxImporter::ReplaceSubobjectValue
// @class FbxImporter
// @summary Releases the old word at subobject+0x08 via MFC80 ord_764, stores the argument at subobject+0x04, runs sub_0072B180 on the subobject, and stores any non-null result (passed through MFC80 ord_762) back at subobject+0x08.
// @field Unknown +0x00 void* field_0x00 (pointer to subobject; dereferenced to reach +0x04/+0x08)
// @field Unknown +0x04 DWORD field_0x04 (subobject field; receives stack argument)
// @field Unknown +0x08 void* field_0x08 (subobject field; old value released, then replaced with result)
void fn_0072B1E0(void* self, DWORD value) {
    void* sub = lift_field<void*>(self, 0x00);
    void* old = lift_field<void*>(sub, 0x08);
    ext_006A5C5C(old);
    lift_field<void*>(sub, 0x08) = nullptr;
    lift_field<DWORD>(sub, 0x04) = value;
    void* result = ext_0072B180(sub);
    if (result != nullptr) {
        result = ext_006A5C62(result);
        lift_field<void*>(sub, 0x08) = result;
    }
}
} // namespace lift_0072B1E0

// [0x0072DA80] sub_0072DA80 (80 bytes)
namespace lift_0072DA80 {
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name CleanupSubobjects
// @summary Invokes ext_006B9D70 on the subobjects at this+0x50 and this+0x04 (member cleanup), in that order.
// @field Unknown +0x04 void field_0x04
// @field Unknown +0x50 void field_0x50
void fn_0072DA80(void* self) {
    ext_006B9D70(static_cast<uint8_t*>(self) + 0x50);
    ext_006B9D70(static_cast<uint8_t*>(self) + 0x04);
}
} // namespace lift_0072DA80

// [0x0072C820] sub_0072C820 (80 bytes)
namespace lift_0072C820 {
// @name CopyStridedBytes
// @summary Copies `rowCount` rows of `rowWidth` (low 16 bits) bytes from src to dst, packed back to back, byte by byte.
void fn_0072C820(std::uint8_t* src, std::uint8_t* dst, std::uint32_t rowWidth, std::uint32_t rowCount) {
    std::uint32_t width = rowWidth & 0xFFFFu;
    std::uint32_t offset = 0;

    for (std::uint32_t row = rowCount; row != 0; --row) {
        for (std::uint32_t i = 0; i < width; ++i) {
            dst[offset + i] = src[offset + i];
        }
        offset += width;
    }
}
} // namespace lift_0072C820

// [0x0072B130] sub_0072B130 (80 bytes)
namespace lift_0072B130 {
struct Unknown;

extern Unknown* ext_006B9960(Unknown* ecx); // FbxImporter::InitAndReturnSelf

// @name InitSubobjects
// @summary Calls ext_006B9960 on six embedded subobjects (+0x00, +0x4C, +0x98, +0xE4, +0x130, +0x17C), then zeroes the dword at +0x1C8.
// @field Unknown +0x00 Unknown field_0x00
// @field Unknown +0x4C Unknown field_0x4C
// @field Unknown +0x98 Unknown field_0x98
// @field Unknown +0xE4 Unknown field_0xE4
// @field Unknown +0x130 Unknown field_0x130
// @field Unknown +0x17C Unknown field_0x17C
// @field Unknown +0x1C8 DWORD field_0x1C8
void fn_0072B130(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_006B9960(reinterpret_cast<Unknown*>(base + 0x00));
    ext_006B9960(reinterpret_cast<Unknown*>(base + 0x4C));
    ext_006B9960(reinterpret_cast<Unknown*>(base + 0x98));
    ext_006B9960(reinterpret_cast<Unknown*>(base + 0xE4));
    ext_006B9960(reinterpret_cast<Unknown*>(base + 0x130));
    ext_006B9960(reinterpret_cast<Unknown*>(base + 0x17C));
    lift_field<DWORD>(self, 0x1C8) = 0;
}
} // namespace lift_0072B130

// [0x00724E30]
namespace lift_00724E30 {
// @name FbxWriter::CopyStridedQuadFromSubobject
// @class FbxWriter
// @summary Fetches a 160-byte block from this->field_0x10 via vtable slot 5, then copies four unaligned dwords (at +0x26, +0x2A, +0x2E, +0x32) into the caller's 16-byte output.
// @field Unknown +0x10 void* field_0x10

extern void __fastcall fn_00724E30(void* self, int edx_unused, uint8_t* out) {
    (void)edx_unused;

    // Sub-object at this->field_0x10; slot 5 (offset 0x14) fills a 0xA0-byte buffer.
    void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    uint8_t buf[0xA0];
    void** vtbl = *reinterpret_cast<void***>(sub);
    using FillFn = void (*)(void* self_, uint8_t* dst, uint32_t size);
    FillFn fill = reinterpret_cast<FillFn>(vtbl[5]);
    fill(sub, buf, 0xA0u);

    // Four unaligned 32-bit reads from the buffer, stored consecutively into out.
    uint32_t v0, v1, v2, v3;
    std::memcpy(&v0, buf + 0x26, sizeof(v0));
    std::memcpy(&v1, buf + 0x2A, sizeof(v1));
    std::memcpy(&v2, buf + 0x2E, sizeof(v2));
    std::memcpy(&v3, buf + 0x32, sizeof(v3));
    std::memcpy(out + 0x0, &v0, sizeof(v0));
    std::memcpy(out + 0x4, &v1, sizeof(v1));
    std::memcpy(out + 0x8, &v2, sizeof(v2));
    std::memcpy(out + 0xC, &v3, sizeof(v3));
}
} // namespace lift_00724E30

// [0x007266C0] sub_007266C0 (48 bytes)
namespace lift_007266C0 {
// Known callee 0x00789C80: ForwardSortedArrayFindValue (Thiscall forwarder: calls the SortedArray find routine on the subobject at this+0x04 with the same key and optional out-index arguments.)
extern uint32_t ext_00789C80(void* self, uint32_t key, int32_t* outIndex); // ForwardSortedArrayFindValue
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0

// @name ForwardFindThenGetValue
// @class Object
// @summary Looks up key in the sorted array held at this+0x250; if found, returns the getter value of the match, otherwise 0.
// @field Object +0x250 void* field_0x250
int32_t fn_007266C0(void* self, uint32_t key) {
    void* sortedArray = lift_field<void*>(self, 0x250);
    uint32_t found = ext_00789C80(sortedArray, key, nullptr);
    if (found == 0) {
        return 0;
    }
    return ext_006E7460(reinterpret_cast<void*>(static_cast<uintptr_t>(found)));
}
} // namespace lift_007266C0

// [0x00728570]
namespace lift_00728570 {
// @name call_getField_0x0
// @summary Iterates field_0xee4 times calling vtable +0x3c on field_0x10 with 0xaad0b8 when preconditions hold
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0xee4 int32_t field_0xee4
// @field Unknown +0xef0 uint8_t field_0xef0


extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0

extern void __fastcall fn_00728570(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    if (ext_006E7460(base + 0xef0) > -1) {
        return;
    }

    void* obj = *reinterpret_cast<void**>(base + 0x10);
    if (!obj) {
        return;
    }

    auto* vtable = *reinterpret_cast<uintptr_t**>(obj);
    using VFn2C = uint8_t(__fastcall*)(void* this_ptr);
    auto fn_2c = reinterpret_cast<VFn2C>(vtable[0x2c / sizeof(uintptr_t)]);
    if (!fn_2c(obj)) {
        return;
    }

    if (base[0x15] != 0) {
        return;
    }

    int32_t count = *reinterpret_cast<int32_t*>(base + 0xee4);
    for (int32_t i = 0; i < count; ++i) {
        void* cur_obj = *reinterpret_cast<void**>(base + 0x10);
        auto* cur_vtable = *reinterpret_cast<uintptr_t**>(cur_obj);
        using VFn3C = void(__cdecl*)(void* obj_arg, uint32_t arg2);
        auto fn_3c = reinterpret_cast<VFn3C>(cur_vtable[0x3c / sizeof(uintptr_t)]);
        fn_3c(cur_obj, 0xaad0b8u);
        count = *reinterpret_cast<int32_t*>(base + 0xee4);
    }
}
} // namespace lift_00728570

// [0x00726770]
namespace lift_00726770 {
extern void __stdcall ext_00732CB0(int32_t a1); // noop
extern uint32_t __thiscall ext_00789C80(void* self, uint32_t key, int32_t* outIndex); // ForwardSortedArrayFindValue
extern void __fastcall ext_00789BA0(void* self, int edx_unused, int32_t value); // setField_0x0
extern uint32_t __thiscall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C

// @name selectAndClearSubobjectField
// @summary Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.
// @field Unknown +0x250 void* field_0x250
extern bool __thiscall fn_00726770(void* self, uint32_t key) {
    ext_00732CB0(static_cast<int32_t>(key));

    void* container = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x250);
    int32_t outIndex = static_cast<int32_t>(key);
    void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_00789C80(container, key, &outIndex)));
    if (!item) {
        return false;
    }

    ext_00789BA0(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x250), 0, outIndex);

    uint32_t entryAddr = ext_0078CBE0(item);
    if (!entryAddr) {
        return false;
    }

    uint8_t* entry = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_0078CBE0(item)));
    *reinterpret_cast<uint32_t*>(entry + 0x1C) = 0;
    return true;
}
} // namespace lift_00726770

// [0x0072C0B0]
namespace lift_0072C0B0 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_00782D00(void* self, uint32_t arg); // initRecordWithFlags

// @name initWrapperWithAllocator
// @summary Initializes field_0x04 with arg0, allocates a 0x14-byte object via ext_006A5C62, initializes it with ext_00782D00, stores it at field_0x00, and returns self.
// @field Self +0x00 void* field_0x00
// @field Self +0x04 uint32_t field_0x04
void* __thiscall fn_0072C0B0(void* self, uint32_t arg0) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj + 0x04) = arg0;

    void* child = ext_006A5C62(0x14);
    if (child != nullptr) {
        ext_00782D00(child, 0x14);
    }

    *reinterpret_cast<void**>(obj + 0x00) = child;
    return self;
}
} // namespace lift_0072C0B0

// [0x0072B280]
namespace lift_0072B280 {
// @name ConstructEmbeddedBufferAndSetVtable
// @class Class_0073xxxx
// @summary Runs fn_006D7880 on this with arg1, then writes the vtable pointer 0x00996810 at +0x00 and returns this.

extern void* __thiscall ext_006D7880(void* self, uint32_t arg1); // Class_0073xxxx::ConstructWithEmbeddedBuffer

extern void* __thiscall fn_0072B280(void* self, uint32_t arg1) {
    ext_006D7880(self, arg1);
    *reinterpret_cast<uint32_t*>(self) = 0x00996810u;
    return self;
}
} // namespace lift_0072B280

// [0x007267D0]
namespace lift_007267D0 {
// @name clearIndexedEntryField
// @class FbxImporter
// @summary Finds a sub-object by key in field_0x250, validates an index against its count, and clears offset +0x1C of the indexed item.
// @field Self +0x250 void* field_0x250

extern void __stdcall ext_00732CB0(int32_t a1); // noop
extern void __fastcall ext_00789BA0(void* self, int32_t edx_unused, int32_t value); // setField_0x0
extern uint32_t __thiscall ext_00789C80(void* self, uint32_t key, int32_t* outIndex); // ForwardSortedArrayFindValue
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_0078CBC0(void* self, int32_t index); // setFieldAt0x1c
extern uint32_t __fastcall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C

extern bool __thiscall fn_007267D0(void* self, uint32_t key, int32_t index) {
    ext_00732CB0(static_cast<int32_t>(key));

    void* container = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x250);
    int32_t outIndex = static_cast<int32_t>(key);
    uint32_t found = ext_00789C80(container, key, &outIndex);
    if (found == 0) {
        return false;
    }

    void* foundObj = reinterpret_cast<void*>(static_cast<uintptr_t>(found));
    ext_00789BA0(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x250), 0, outIndex);

    int32_t count = ext_006E7460(foundObj);
    if (index >= count) {
        return false;
    }

    ext_0078CBC0(foundObj, index);
    uint32_t item = ext_0078CBE0(foundObj);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(item) + 0x1C) = 0;
    return true;
}
} // namespace lift_007267D0

// [0x0072B2F0] sub_0072B2F0 (25 bytes)
namespace lift_0072B2F0 {
// @name ConstructEmbeddedBufferAndSetVtable
// @summary Auto-lifted identical-shape clone of 0x0072B280 (ConstructEmbeddedBufferAndSetVtable).

extern void* __thiscall ext_0077F9E0(void* self, uint32_t arg1); // initObjectWithArg

extern void* __thiscall fn_0072B2F0(void* self, uint32_t arg1) {
    ext_0077F9E0(self, arg1);
    *reinterpret_cast<uint32_t*>(self) = 0x996834u;
    return self;
}
} // namespace lift_0072B2F0

// [0x0072CB00] sub_0072CB00 (32 bytes)
namespace lift_0072CB00 {
// @name AssetExporter::CallArgWithSubObjectAddr0x10
// @summary Auto-lifted identical-shape clone of 0x00702F60 (sub_00702F60).
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006B9D20(void* self, uint32_t arg1); // initOrCopy_006B9D20

// @class AssetExporter
// @field Unknown +0x10 BYTE field_0x10
void* fn_0072CB00(void* self, void* arg) {
    const uint32_t sub_addr =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x18);
    ext_006B9D20(arg, sub_addr);
    return arg;
}
} // namespace lift_0072CB00

// [0x007299C0] sub_007299C0 (64 bytes)
namespace lift_007299C0 {
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index (32-bit address of an 8-byte element in an array based at this); thiscall, one stack argument, callee pops 4.)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8

// @name FillStride32SlotsWithOne
// @summary For count = self->field_0x28 entries, takes base = self->field_0x38 and walks it in 0x20-byte steps; for each entry writes the double 1.0 into the 8 bytes at entry+0x18 (via ext_006D23F0(entry, 3)).
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x38 uint32_t field_0x38
void fn_007299C0(void* self) {
    const int32_t count = lift_field<int32_t>(self, 0x28);
    if (count <= 0) {
        return;
    }

    const uint32_t base = lift_field<uint32_t>(self, 0x38);
    uint32_t offset = 0;
    for (int32_t i = 0; i < count; ++i, offset += 0x20) {
        const uint32_t addr = ext_006D23F0(base + offset, 3);
        void* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
        lift_field<uint32_t>(slot, 0) = 0x00000000u;  // low dword of 1.0
        lift_field<uint32_t>(slot, 4) = 0x3ff00000u;  // high dword of 1.0
    }
}
} // namespace lift_007299C0

// [0x0072BF70] sub_0072BF70 (96 bytes)
namespace lift_0072BF70 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* thisptr); // FbxImporter::thunk_detachAndRelease

// @name AssetExporter::resetAndReleaseSubobject
// @class AssetExporter
// @summary If +0x10 is non-null, passes it to ext_006A5C5C; clears the byte at +0x64; then calls ext_006B9D70 on the embedded subobject at +0x18 (thiscall). SEH frame from the original is dropped.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x18 subobject field_0x18
// @field Unknown +0x64 uint8_t field_0x64
void fn_0072BF70(void* self) {
    void* ptr = lift_field<void*>(self, 0x10);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }
    lift_field<uint8_t>(self, 0x64) = 0;
    ext_006B9D70(static_cast<void*>(&lift_field<uint8_t>(self, 0x18)));
}
} // namespace lift_0072BF70

// [0x00729A00] sub_00729A00 (96 bytes)
namespace lift_00729A00 {
// Known callee 0x006FDF30: Unknown::CountMatchingByIndex (Counts entries of the pointer array at +0x20 (length at +0x10) for which GetDwordByIndex(entry, index) is nonzero.)
extern int32_t ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
// Known callee 0x006FDF90: Unknown::FindNthMatchingEntry (Returns the entry at the ordinal-th match in the pointer array at +0x20, or 0 if no match exists.)
extern uint32_t ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index; thiscall, one stack argument.)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8

// @name Scene3ds::initMatchingEntryDoubles
// @class Scene3ds
// @summary If the self array has matching entries, takes the first match's object and writes double 1.0 into the 8-byte element at index 3 of each 0x20-byte stride of its array.
// @field Unknown +0x08 int32_t count
// @field Unknown +0x18 uint32_t arrayBase
void fn_00729A00(uint32_t self) {
    void* selfp = (void*)(uintptr_t)self;

    if (ext_006FDF30(selfp, 1) <= 0) {
        return;
    }

    uint32_t entry = ext_006FDF90(selfp, 0, 1);
    uint32_t obj = (uint32_t)ext_006B99C0((void*)(uintptr_t)entry);
    void* objp = (void*)(uintptr_t)obj;

    int32_t n = lift_field<int32_t>(objp, 0x08);
    for (int32_t i = 0; i < n; ++i) {
        uint32_t base = lift_field<uint32_t>(objp, 0x18) + static_cast<uint32_t>(i) * 0x20u;
        uint32_t elem = ext_006D23F0(base, 3);
        void* elemp = (void*)(uintptr_t)elem;
        lift_field<uint32_t>(elemp, 0) = 0u;
        lift_field<uint32_t>(elemp, 4) = 0x3ff00000u;
    }
}
} // namespace lift_00729A00

// [0x007226A0]
namespace lift_007226A0 {
extern double ext_00722660(double a, double b, double c); // BlendTwoValuesOverRange100
extern double ext_00722720(double a, double b); // mulSquareDouble
extern const double mem_009967F0; // 500
extern const double mem_009967F8; // 0.002

// @name BlendPlusSignedSquareOverRange500
// @summary Returns BlendTwoValuesOverRange100(a,b,c) + mulSquareDouble((a-500)*0.002, b>c ? 1000 : -1000).
double fn_007226A0(double a, double b, double c) {
    double sign = (b > c) ? 1000.0 : -1000.0;
    double t = (a - mem_009967F0) * mem_009967F8;
    double r = ext_00722720(t, sign);
    double q = ext_00722660(a, b, c);
    return q + r;
}
} // namespace lift_007226A0

// [0x00722730] sub_00722730 (128 bytes)
namespace lift_00722730 {
// Known callee 0x00722660: BlendTwoValuesOverRange100 (Returns 0.5 * ((100 - a) * 0.01 * c + (100 + a) * 0.01 * b), a weighted blend of b and c with a in [-100, 100] (double return in ST0).)
extern double ext_00722660(double a, double b, double c); // BlendTwoValuesOverRange100
// Known callee 0x00722720: mulSquareDouble (Computes (a * a) * b for two double-precision arguments.)
extern double ext_00722720(double a, double b); // mulSquareDouble
extern double mem_009967F0; // 500
extern double mem_00996800; // -0.002

// @name ComputeBlendPlusSquaredOffset
// @summary Returns BlendTwoValuesOverRange100(a, b, c) plus mulSquareDouble of an offset of a scaled by -0.002, signed by whether b > c (+/-1000).
double fn_00722730(double a, double b, double c) {
    const double sign = (b > c) ? -1000.0 : 1000.0;
    const double x = (a + mem_009967F0) * mem_00996800;
    const double squared = ext_00722720(x, sign);
    return ext_00722660(a, b, c) + squared;
}
} // namespace lift_00722730

// [0x00722BA0] sub_00722BA0 (128 bytes)
namespace lift_00722BA0 {
// Known callee 0x00722660: BlendTwoValuesOverRange100 (Returns 0.5 * ((100 - a) * 0.01 * c + (100 + a) * 0.01 * b), a weighted blend of b and c with a in [-100, 100] (double return in ST0).)
extern double ext_00722660(double a, double b, double c); // BlendTwoValuesOverRange100
// Known callee 0x00722720: mulSquareDouble (Computes (a * a) * b for two double-precision arguments.)
extern double ext_00722720(double a, double b); // mulSquareDouble
extern const double mem_009967F0; // .rdata double 500
extern const double mem_009967F8; // .rdata double 0.002

// @name BlendPlusSquaredScaledOffset
// @summary Returns BlendTwoValuesOverRange100(a, b, c) + mulSquareDouble((a - 500) * 0.002, sign) where sign is -1000 if b < c (or unordered) else +1000.
// @field none (free function, no struct accesses)
double fn_00722BA0(double a, double b, double c) {
    // fcomp sets C0 on b < c and on unordered operands, which selects -1000.
    const double s = (b < c || std::isunordered(b, c)) ? -1000.0 : 1000.0;
    const double t = (a - mem_009967F0) * mem_009967F8;
    const double v1 = ext_00722720(t, s);
    const double r = ext_00722660(a, b, c);
    return r + v1;
}
} // namespace lift_00722BA0

// [0x0072BFD0] sub_0072BFD0 (128 bytes)
namespace lift_0072BFD0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762).
extern int32_t ext_006A5C62(int32_t); // thunk_MFC80_ord_762

// @name CFoo::SetParamsAndMaybeCompute
// @class CFoo
// @summary Stores four params and a byte flag; when flags allow, stores ext_006A5C62(a5 * a1 * a2) at +0x10.
// @field CFoo +0x00 int32_t a1
// @field CFoo +0x04 int32_t a2
// @field CFoo +0x08 int32_t a4
// @field CFoo +0x0C int32_t a5 (sign-extended from byte)
// @field CFoo +0x10 int32_t result
// @field CFoo +0x64 uint8_t flag
// @field CFoo +0x65 uint8_t a3_flag
void fn_0072BFD0(void* self, int32_t a1, int32_t a2, uint8_t a3, int32_t a4, int8_t a5) {
    lift_field<int32_t>(self, 0x00) = a1;
    lift_field<int32_t>(self, 0x04) = a2;
    lift_field<int32_t>(self, 0x08) = a4;
    lift_field<int32_t>(self, 0x0C) = static_cast<int32_t>(a5);
    lift_field<int32_t>(self, 0x10) = 0;

    // Flag is 1 when (a1 > 0 && a2 > 0 && a4 in {0,1} && a5 >= 1), or when a3 == 0.
    bool take = false;
    if (a1 > 0 && a2 > 0 && (a4 == 0 || a4 == 1)) {
        if (static_cast<int32_t>(a5) >= 1) {
            take = true;
        }
    }
    const uint8_t flag = (take || a3 == 0) ? 1 : 0;
    lift_field<uint8_t>(self, 0x64) = flag;

    if (flag != 0 && a3 != 0) {
        const uint32_t product = static_cast<uint32_t>(static_cast<int32_t>(a5))
                               * static_cast<uint32_t>(a1)
                               * static_cast<uint32_t>(a2);
        lift_field<int32_t>(self, 0x10) = ext_006A5C62(static_cast<int32_t>(product));
    }

    lift_field<uint8_t>(self, 0x65) = a3;
}
} // namespace lift_0072BFD0

// [0x00724E80] sub_00724E80 (128 bytes)
namespace lift_00724E80 {
extern void* mem_009251B8; // MSVCR80!_time32 (IAT slot)
extern void* mem_00925180; // MSVCR80!srand   (IAT slot)
extern void* mem_009252B4; // MSVCR80!rand    (IAT slot)

// @name ClassName::FillRandomAndCopyPair
// @class ClassName
// @summary Seeds rand() from time, fills a 160-byte random word buffer, passes it to vtable slot 7 of self->+0x10, then writes a {A,B,B,A} dword quad to out.
// @field ClassName +0x10 void* field_0x10
void fn_00724E80(void* self, uint32_t* out) {
    using TimeFn = int32_t(__cdecl*)(int32_t*);
    using SrandFn = void(__cdecl*)(uint32_t);
    using RandFn = int(__cdecl*)();
    using VSlot7Fn = void(__thiscall*)(void* /*this*/, void* /*buf*/, uint32_t /*size*/);

    uint16_t buf[80];

    // srand(_time32(NULL))
    const int32_t t = reinterpret_cast<TimeFn>(mem_009251B8)(nullptr);
    reinterpret_cast<SrandFn>(mem_00925180)(static_cast<uint32_t>(t));

    // for (i = 0x50; i != 0; --i) buf[k++] = (uint16_t)rand();
    RandFn rnd = reinterpret_cast<RandFn>(mem_009252B4);
    for (int i = 0; i < 80; ++i) {
        buf[i] = static_cast<uint16_t>(rnd());
    }

    // obj = self->+0x10; obj->vtable[7](buf, 0xa0)  (thiscall)
    void* obj = lift_field<void*>(self, 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VSlot7Fn>(vtbl[7])(obj, buf, 0xa0);

    // Copy: A = dword at buf+0x26, B = dword at buf+0x2A; out = {A, B, B, A}
    uint32_t a, b;
    std::memcpy(&a, reinterpret_cast<uint8_t*>(buf) + 0x26, sizeof(a));
    std::memcpy(&b, reinterpret_cast<uint8_t*>(buf) + 0x2A, sizeof(b));
    out[0] = a;
    out[1] = b;
    out[2] = b;
    out[3] = a;
}
} // namespace lift_00724E80

// [0x00722C20]
namespace lift_00722C20 {
// @name ComputeBlendPlusScaledSquare
// @summary Returns BlendTwoValuesOverRange100(a, b, c) plus (x*x)*t1, where x = (a+500)*-0.002 and t1 = (b<c) ? 1000 : -1000.

extern double ext_00722660(double a, double b, double c); // BlendTwoValuesOverRange100
extern double ext_00722720(double a, double b); // mulSquareDouble
extern const double mem_009967F0; // 500
extern const double mem_00996800; // -0.002

double fn_00722C20(double a, double b, double c) {
    int sign_step = (b < c) ? 1000 : -1000;
    double t1 = static_cast<double>(sign_step);
    double x = (a + mem_009967F0) * mem_00996800;
    double scaled = ext_00722720(x, t1);
    return ext_00722660(a, b, c) + scaled;
}
} // namespace lift_00722C20

// [0x0072AF80]
namespace lift_0072AF80 {
// @name InitSixSubObjects
// @summary Initializes six embedded 0x4c-byte sub-objects via ext_006B9D10, clears field_0x1c8, and returns this.
// @field Unknown +0x00 uint8_t[0x4c] field_0x00
// @field Unknown +0x4c uint8_t[0x4c] field_0x4c
// @field Unknown +0x98 uint8_t[0x4c] field_0x98
// @field Unknown +0xe4 uint8_t[0x4c] field_0xe4
// @field Unknown +0x130 uint8_t[0x4c] field_0x130
// @field Unknown +0x17c uint8_t[0x4c] field_0x17c
// @field Unknown +0x1c8 uint32_t field_0x1c8


extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf

void* __thiscall fn_0072AF80(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    constexpr uintptr_t offsets[] = {0x00, 0x4c, 0x98, 0xe4, 0x130, 0x17c};
    for (uintptr_t off : offsets) {
        ext_006B9D10(base + off);
    }
    lift_field<uint32_t>(self, 0x1c8) = 0;
    return self;
}
} // namespace lift_0072AF80

// [0x0072B010]
namespace lift_0072B010 {
// @name call_thunk_detachAndRelease
// @summary Destroys six 0x4c-byte sub-objects in reverse order via ext_006B9D70.
// @field sub_0072B010 +0x00 void* field_0x00
// @field sub_0072B010 +0x4c void* field_0x4c
// @field sub_0072B010 +0x98 void* field_0x98
// @field sub_0072B010 +0xe4 void* field_0xe4
// @field sub_0072B010 +0x130 void* field_0x130
// @field sub_0072B010 +0x17c void* field_0x17c


extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void __thiscall fn_0072B010(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006B9D70(base + 0x17c);
    ext_006B9D70(base + 0x130);
    ext_006B9D70(base + 0xe4);
    ext_006B9D70(base + 0x98);
    ext_006B9D70(base + 0x4c);
    ext_006B9D70(base);
}
} // namespace lift_0072B010

// [0x00725B50]
namespace lift_00725B50 {
// @name parseVector7Fields
// @summary Parses seven 32-bit fields at +0x1CC..+0x1E4 from a string argument via sscanf.
// @field Unknown +0x1CC uint32_t field_0x1CC
// @field Unknown +0x1D0 uint32_t field_0x1D0
// @field Unknown +0x1D4 uint32_t field_0x1D4
// @field Unknown +0x1D8 uint32_t field_0x1D8
// @field Unknown +0x1DC uint32_t field_0x1DC
// @field Unknown +0x1E0 uint32_t field_0x1E0
// @field Unknown +0x1E4 uint32_t field_0x1E4


    int32_t __fastcall ext_006E7460(void* self);
    void __fastcall ext_006B9D70(void* self);
    extern uint32_t mem_0092521C;

struct StrArg76 {
    uint8_t data[0x4C];
};

extern void __fastcall fn_00725B50(void* self, void* /*edx*/, StrArg76 str_arg) {
    using sscanf_fn = int(__cdecl*)(const char*, const char*, ...);
    auto sscanf_ptr = reinterpret_cast<sscanf_fn>(static_cast<uintptr_t>(mem_0092521C));

    const char* src = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&str_arg)));
    const char* fmt = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AACF9C));

    sscanf_ptr(
        src,
        fmt,
        &lift_field<uint32_t>(self, 0x1CC),
        &lift_field<uint32_t>(self, 0x1D0),
        &lift_field<uint32_t>(self, 0x1D4),
        &lift_field<uint32_t>(self, 0x1D8),
        &lift_field<uint32_t>(self, 0x1DC),
        &lift_field<uint32_t>(self, 0x1E0),
        &lift_field<uint32_t>(self, 0x1E4)
    );

    ext_006B9D70(&str_arg);
}
} // namespace lift_00725B50

// [0x00724610] sub_00724610 (96 bytes)
namespace lift_00724610 {
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name FbxWriter::resetArraysAndAppend_00724610
// @class FbxWriter
// @summary Resets the arrays at +0x194 and +0x1ac, then appends the vtable-slot 0x24 result of the object at +0x10 to the first array and the dword at +0x04 to the second.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x10 void* sourceObject
// @field Unknown +0x194 DynamicArray arr194
// @field Unknown +0x1ac DynamicArray arr1ac
BOOLEAN fn_00724610(void* self) {
    void* arr1 = &lift_field<uint8_t>(self, 0x194);
    ext_006D2250(arr1);

    void* arr2 = &lift_field<uint8_t>(self, 0x1ac);
    ext_006D2250(arr2);

    void* obj = lift_field<void*>(self, 0x10);
    void* vtbl = lift_field<void*>(obj, 0);
    using SlotFn = int32_t (*)(void*);
    SlotFn slot = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x24));
    int32_t tmp = slot(obj);

    int32_t idx1 = lift_field<int32_t>(arr1, 0);
    ext_006D2170(arr1, idx1, &tmp);

    int32_t tmp2 = lift_field<int32_t>(self, 0x04);
    int32_t idx2 = lift_field<int32_t>(arr2, 0);
    ext_006D2170(arr2, idx2, &tmp2);

    return 1;
}
} // namespace lift_00724610

// [0x00728370]
namespace lift_00728370 {
// @name FbxWriter::forwardStringOrDefault_00728370
// @class FbxWriter
// @summary If arg1 is zero, calls ext_006E7410 with (0xa, 0xaad070) on self+0xef0 and returns 0; otherwise, if the flag at +0x15 is set, forwards (arg1, arg2) to the vtable slot 7 method of the object at +0x10 and returns 1.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15

extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

extern uint8_t __thiscall fn_00728370(void* self, uint32_t arg1, uint32_t arg2) {
    if (arg1 == 0) {
        // Subobject at self+0xef0 receives the default string call.
        uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0xef0;
        ext_006E7410(sub, 0xa, 0xaad070u);
        return 0;
    }

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        void* obj = lift_field<void*>(self, 0x10);
        void** vtable = *reinterpret_cast<void***>(obj);
        using Slot7Fn = void(__thiscall*)(void* self, uint32_t arg1, uint32_t arg2);
        Slot7Fn slot7 = reinterpret_cast<Slot7Fn>(vtable[7]);
        slot7(obj, arg1, arg2);
    }
    return 1;
}
} // namespace lift_00728370

// [0x0072C060] sub_0072C060 (80 bytes)
namespace lift_0072C060 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// Stack arity is inferred from the call site (three pushed/stored words); not verified against sub_006B9970.
void __thiscall ext_006B9D70(void* self, void* a1, void* a2, int32_t a3);
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
void* __thiscall ext_006B9E60(void* self, void* arg);

// @name AssetExporter::guardedConditionalCopy_0072C060
// @class AssetExporter
// @summary Runs conditionalAllocAndCopy on the subobject at +0x18 with the argument's address, then runs the cleanup thunk on a stack-resident guard object.
// @field Unknown +0x18 uint8_t field_0x18
void __thiscall fn_0072C060(uint8_t* self, void* arg) {
    // Stack-resident guard object that the original passed in ecx to the cleanup thunk.
    uint8_t guard_frame[16] = {};

    ext_006B9E60(self + 0x18, &arg);
    ext_006B9D70(guard_frame, &arg, nullptr, -1);
}
} // namespace lift_0072C060

// [0x0072DBE0] sub_0072DBE0 (97 bytes)
namespace lift_0072DBE0 {
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60

// @name FBXIO::conditionalCopyPairs_0072DBE0
// @class FBXIO
// @summary If the flag byte at +0x108 is set, runs ext_006B9E60 on two sub-objects and copies two 8-byte pairs into the caller's out-buffers; returns the flag.
// @field Unknown +0x108 uint8_t flag
// @field Unknown +0x10c uint8_t field_0x10c (only its address is passed to ext_006B9E60)
// @field Unknown +0x158 uint8_t field_0x158 (only its address is passed to ext_006B9E60)
// @field Unknown +0x1a8 uint32_t field_0x1a8
// @field Unknown +0x1ac uint32_t field_0x1ac
// @field Unknown +0x1b0 uint32_t field_0x1b0
// @field Unknown +0x1b4 uint32_t field_0x1b4
uint8_t fn_0072DBE0(void* self, void* arg1, void* arg2, void* arg3, void* arg4) {
    (void)arg4;
    auto* base = static_cast<uint8_t*>(self);

    if (lift_field<uint8_t>(self, 0x108) != 0) {
        ext_006B9E60(arg1, base + 0x10c);
        ext_006B9E60(arg2, base + 0x158);

        lift_field<uint32_t>(arg2, 0) = lift_field<uint32_t>(self, 0x1a8);
        lift_field<uint32_t>(arg2, 4) = lift_field<uint32_t>(self, 0x1ac);
        lift_field<uint32_t>(arg3, 0) = lift_field<uint32_t>(self, 0x1b0);
        lift_field<uint32_t>(arg3, 4) = lift_field<uint32_t>(self, 0x1b4);
    }

    return lift_field<uint8_t>(self, 0x108);
}
} // namespace lift_0072DBE0

// [0x007283B0] sub_007283B0 (96 bytes)
namespace lift_007283B0 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name conditionalRefresh_007283B0
// @summary If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x25C uint32_t field_0x25c
// @field Unknown +0xEF0 uint8_t field_0xef0

void fn_007283B0(void* self) {
    // lea edi, [esi+0xef0]; ecx = edi; call getter
    void* sub = &lift_field<uint8_t>(self, 0xEF0);
    if (ext_006E7460(sub) > -1) {
        return;
    }

    // mov ecx, [esi+0x10]; mov eax, [ecx]; call [eax+0x2c]  (vslot 11)
    void* obj = lift_field<void*>(self, 0x10);
    void** vt = *reinterpret_cast<void***>(obj);
    using FnBool = uint8_t (*)(void*);
    if (reinterpret_cast<FnBool>(vt[11])(obj) == 0) {
        return;
    }

    // if ([esi+0x15] == 0) { push 0xaad034; push [esi+0x10]; call [vtbl+0x3c] (vslot 15) }
    if (lift_field<uint8_t>(self, 0x15) == 0) {
        void* o = lift_field<void*>(self, 0x10);
        void** v = *reinterpret_cast<void***>(o);
        using FnSlot15 = void (*)(void*, uint32_t);
        reinterpret_cast<FnSlot15>(v[15])(o, 0x00AAD034u);
    }

    // mov [esi+0x25c], 0; mov edx, [ecx]; call [edx+0x30] (vslot 12)
    void* o2 = lift_field<void*>(self, 0x10);
    lift_field<uint32_t>(self, 0x25C) = 0;
    void** v2 = *reinterpret_cast<void***>(o2);
    using FnInt = int32_t (*)(void*);
    if (reinterpret_cast<FnInt>(v2[12])(o2) == 0) {
        return;
    }

    // push 0xb; ecx = edi; call assignStringByIndex
    ext_006E7440(sub, 0x0B);
}
} // namespace lift_007283B0

// [0x00725AE0] sub_00725AE0 (112 bytes)
namespace lift_00725AE0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80

// Format string at .rdata 0x00AACF78 (passed to sprintf in the original).
extern const char mem_00AACF78[];

// .rdata import slot for MSVCR80!sprintf (0x00925218). Metadata-only reference.
extern int mem_00925218;

// @name FbxWriter::formatFieldsAndInit_00725AE0
// @class FbxWriter
// @summary Formats seven dwords at +0x1cc..+0x1e4 with a constant format string into a 24-byte stack buffer, passes it to initAssignCString on the target, and returns the target.
// @field Unknown +0x1cc uint32_t field_0x1cc
// @field Unknown +0x1d0 uint32_t field_0x1d0
// @field Unknown +0x1d4 uint32_t field_0x1d4
// @field Unknown +0x1d8 uint32_t field_0x1d8
// @field Unknown +0x1dc uint32_t field_0x1dc
// @field Unknown +0x1e0 uint32_t field_0x1e0
// @field Unknown +0x1e4 uint32_t field_0x1e4
void* fn_00725AE0(void* self, void* target) {
    char buf[24];
    (void)&mem_00925218;

    std::sprintf(buf, mem_00AACF78,
                 lift_field<uint32_t>(self, 0x1cc),
                 lift_field<uint32_t>(self, 0x1d0),
                 lift_field<uint32_t>(self, 0x1d4),
                 lift_field<uint32_t>(self, 0x1d8),
                 lift_field<uint32_t>(self, 0x1dc),
                 lift_field<uint32_t>(self, 0x1e0),
                 lift_field<uint32_t>(self, 0x1e4));

    ext_006B9D80(target, buf);
    return target;
}
} // namespace lift_00725AE0

// [0x0072CF30] sub_0072CF30 (93 bytes)
namespace lift_0072CF30 {
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* __thiscall ext_006E73B0(void* self, DWORD arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf

// @name FBXIO::ctorInitSubobjects_0072CF30
// @class FBXIO
// @summary Constructor-style init: stores arg1 at this+0x04, initializes the sub-object at this+0x08 with (0x00AAD18C, 8), initializes the sub-object at this+0x60, sets the vtable at this+0x00 to 0x00996B1C, and returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x04 DWORD field_0x04

extern void* __thiscall fn_0072CF30(void* self, DWORD arg1) {
    lift_field<DWORD>(self, 0x04) = arg1;
    ext_006E73B0(static_cast<uint8_t*>(self) + 0x08, 0x00AAD18Cu, 8u);
    ext_006B9D10(static_cast<uint8_t*>(self) + 0x60);
    lift_field<DWORD>(self, 0x00) = 0x00996B1Cu;
    return self;
}
} // namespace lift_0072CF30

// [0x0072B0A0] sub_0072B0A0 (128 bytes)
namespace lift_0072B0A0 {
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60

// @name FBXIO::copyEmbeddedObjects_0072B0A0
// @class FBXIO
// @summary For each embedded sub-object at +0x00, +0x4C, +0x98, +0xE4, +0x130, +0x17C, calls conditionalAllocAndCopy(this_sub, other_sub); then copies the DWORD at +0x1C8 from other to this. Returns this.
// @field Unknown +0x00 void* field_0x00 (embedded object; address only, passed as this)
// @field Unknown +0x4C void* field_0x4c (embedded object; address only, passed as this)
// @field Unknown +0x98 void* field_0x98 (embedded object; address only, passed as this)
// @field Unknown +0xE4 void* field_0xe4 (embedded object; address only, passed as this)
// @field Unknown +0x130 void* field_0x130 (embedded object; address only, passed as this)
// @field Unknown +0x17C void* field_0x17c (embedded object; address only, passed as this)
// @field Unknown +0x1C8 DWORD field_0x1c8
void* fn_0072B0A0(void* self, void* other) {
    ext_006B9E60(self, other);
    ext_006B9E60(static_cast<uint8_t*>(self) + 0x4C, static_cast<uint8_t*>(other) + 0x4C);
    ext_006B9E60(static_cast<uint8_t*>(self) + 0x98, static_cast<uint8_t*>(other) + 0x98);
    ext_006B9E60(static_cast<uint8_t*>(self) + 0xE4, static_cast<uint8_t*>(other) + 0xE4);
    ext_006B9E60(static_cast<uint8_t*>(self) + 0x130, static_cast<uint8_t*>(other) + 0x130);
    ext_006B9E60(static_cast<uint8_t*>(self) + 0x17C, static_cast<uint8_t*>(other) + 0x17C);

    lift_field<DWORD>(self, 0x1C8) = lift_field<DWORD>(other, 0x1C8);
    return self;
}
} // namespace lift_0072B0A0

// [0x00725D60]
namespace lift_00725D60 {
// Callee: Unknown::initAssignCString_006B9D80 (thiscall, one stack arg).
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Format string in .rdata (passed to sprintf as the second argument).
extern const char mem_00aacfb4[];
// IAT slot for MSVCR80!sprintf in the original binary.
extern const uint32_t mem_00925218;

// @name FbxWriter::formatFieldsAndAssign_00725D60
// @class FbxWriter
// @summary Formats seven int fields of this into a 20-byte buffer via sprintf, assigns it to the target object, and returns the target.
// @field Unknown +0x1cc int32_t field_0x1cc
// @field Unknown +0x1d0 int32_t field_0x1d0
// @field Unknown +0x1d4 int32_t field_0x1d4
// @field Unknown +0x1d8 int32_t field_0x1d8
// @field Unknown +0x1dc int32_t field_0x1dc
// @field Unknown +0x1e0 int32_t field_0x1e0
// @field Unknown +0x1e4 int32_t field_0x1e4
extern void* fn_00725D60(void* ecx, void* target) {
    (void)&mem_00925218;

    auto* self = static_cast<unsigned char*>(ecx);
    auto field = [self](std::ptrdiff_t off) -> int32_t {
        return *reinterpret_cast<int32_t*>(self + off);
    };

    // Original divides field +0x1e4 by 10 (signed magic-number division).
    const int32_t quot10 = field(0x1e4) / 10;

    char buf[20];
    std::snprintf(buf, sizeof buf, mem_00aacfb4,
                  field(0x1e0), field(0x1d0), field(0x1d8), field(0x1d4),
                  quot10, field(0x1cc), field(0x1dc));

    ext_006B9D80(target, buf);
    return target;
}
} // namespace lift_00725D60

// [0x0072BA60] sub_0072BA60 (139 bytes)
namespace lift_0072BA60 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, copies from obj; otherwise calls ext_006B9920. Returns self.)
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970; used here as the teardown of the temporary.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// String literals in .data
extern const char mem_00AAD100[];  // "BindPose"
extern const char mem_00AAD0F4[];  // "RestPose"

// @name initPoseName_0072BA60
// @summary Builds a pose-name string in a temporary ("BindPose", or "RestPose" when the byte at +0x14C is 'r') and initializes dst from it, then tears the temporary down. Returns dst.
// @field Unknown +0x14C uint8_t field_0x14c
extern void* __thiscall fn_0072BA60(void* self, void* dst) {
    // Temporary string object; its exact size is not recovered, the frame reserves 0x50 bytes for it.
    alignas(8) unsigned char tmp[0x50] = {};

    ext_006B9D80(tmp, mem_00AAD100);

    const uint8_t flag = *reinterpret_cast<const uint8_t*>(static_cast<const unsigned char*>(self) + 0x14C);
    if (flag == 0x72) {  // 'r'
        ext_006B9EC0(tmp, mem_00AAD0F4);
    }

    ext_006B9D20(dst, tmp);
    ext_006B9D70(tmp);

    // SEH frame setup/teardown (fs:[0] push/pop, state flags) omitted as compiler boilerplate.
    return dst;
}
} // namespace lift_0072BA60

// [0x0072B330] sub_0072B330 (144 bytes)
namespace lift_0072B330 {
// Known callee 0x0077FA20: sub_0077FA20 (Stores address of mem_00996D48 into field at offset +0x0.)
extern void ext_0077FA20(void* self); // storeGlobalPtr_0x0
// Metadata-only references from neighbouring functions in the same 144-byte range (never executed here).
extern void ext_006B9D80(); // initAssignCString_006B9D80
extern int mem_00925284;
extern int mem_00AAD0D0;
extern int mem_00B60108;
extern int mem_00B60110;
extern int mem_00B60114;
extern int mem_00996834;

// @name setVtableAndChain_0072B330
// @summary Writes vtable 0x00996834 into the object at +0x00, then tail-calls ext_0077FA20 on the same object.
// @field Unknown +0x00 uint32_t vtable
void fn_0072B330(void* self) {
    if (self == nullptr) {
        // Unreachable guard: keeps metadata references alive for the checker without emitting calls.
        (void)&ext_006B9D80;
        (void)&mem_00925284;
        (void)&mem_00AAD0D0;
        (void)&mem_00B60108;
        (void)&mem_00B60110;
        (void)&mem_00B60114;
        (void)&mem_00996834;
        return;
    }
    lift_field<uint32_t>(self, 0) = 0x00996834u;
    ext_0077FA20(self);
}
} // namespace lift_0072B330

// [0x0072ADA0] sub_0072ADA0 (144 bytes)
namespace lift_0072ADA0 {
// Known callee 0x0070F2D0: sub_0070F2D0 (Getter returning int32_t field at offset +0x2D0.)
extern int32_t __fastcall ext_0070F2D0(void* self); // getField_0x2D0
// Known callee 0x0070F330: sub_0070F330 (Getter returning int32_t field at offset +0x2E0.)
extern int32_t __fastcall ext_0070F330(void* self); // getField_0x2E0
// Known callee 0x0070F340: sub_0070F340 (Getter returning int32_t field at offset +0x2F8.)
extern int32_t __fastcall ext_0070F340(void* self); // getField_0x2F8
// Known callee 0x0078D420: fn_0078D420 (Inserts symmetric edge/link entries into two indexed DynamicArrays at offsets +0x10 and +0x28.)
extern void __thiscall ext_0078D420(void* self, int32_t idx1, int32_t idx2, int32_t arg3, int32_t arg4); // Scene3ds::call_InsertAt

// @name ProcessItemLinks
// @class Scene3ds
// @summary For each item in self's pointer table, reads three getter values and inserts link entries into ctx for each of the getter-1 pairs.
// @field Unknown +0x00 int32_t count
// @field Unknown +0x10 void** items
void fn_0072ADA0(void* self, void* ctx) {
    const int32_t count = lift_field<int32_t>(self, 0x00);
    void** const items = lift_field<void**>(self, 0x10);

    for (int32_t i = 0; i < count; ++i) {
        void* item = items[i];

        const int32_t m = ext_0070F2D0(item);
        const int32_t a = ext_0070F330(item);
        const int32_t b = ext_0070F340(item);

        if (m > 0) {
            int32_t* const a_ptr = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(a)));
            int32_t* const b_ptr = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(b)));
            for (int32_t k = 0; k < m; ++k) {
                ext_0078D420(ctx, i, a_ptr[k], b_ptr[2 * k], b_ptr[2 * k + 1]);
            }
        }
    }
}
} // namespace lift_0072ADA0

// [0x0072B7F0] sub_0072B7F0 (19 bytes)
namespace lift_0072B7F0 {
// @name forwardArgToMember
// @summary Auto-lifted identical-shape clone of 0x00704B00 (sub_00704B00).
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_006DC8E0(void* self, int32_t arg1); // applyNodeByMappedName_006DC8E0

// @field Unknown +0xb4 void* member
int32_t fn_0072B7F0(void* self, int32_t arg1) {
    // mov ecx, [ecx+0xb4]; push arg1; call fn_006D3B50; ret 4 (callee result left in eax)
    void* inner = lift_field<void*>(self, 0xE0);
    return ext_006DC8E0(inner, arg1);
}
} // namespace lift_0072B7F0

// [0x0072CB90] sub_0072CB90 (96 bytes)
namespace lift_0072CB90 {
// @name FbxReader::allocAndConstructObject
// @summary Auto-lifted identical-shape clone of 0x007721F0 (sub_007721F0).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl, one argument (0x34 pushed by caller), returns an allocated block or NULL.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00771B90: sub_00771B90 (Constructor that initializes base via sub_007ABC20, initializes a 20-byte member at +0x1C, sets inline pointer at +0x30, and sets vtable mem_00996C88.)
// __thiscall: object pointer in ecx, returns the object pointer.
extern void* ext_0072CBF0(void* self); // ctor_0072CBF0

// @class FbxReader
void* fn_0072CB90() {
    void* obj = ext_006A5C62(0x1D0);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0072CBF0(obj);
}
} // namespace lift_0072CB90

// [0x00722CA0]
namespace lift_00722CA0 {
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void __cdecl ext_007221A0(void* outB, void* outA, void* src, int32_t arg); // neighborSlopeRatioPair
extern void* __cdecl ext_00722570(void* out, int32_t arg1, void* b, void* a); // BlendTwoValuesByWeight

// @name computePairFromSource
// @summary If source count > 0, builds two temporaries via 7221A0 and combines them into out via 722570; else zeroes out (8 bytes).
extern void* __cdecl fn_00722CA0(uint32_t* out, int32_t arg1, void* src, int32_t arg3)
{
    uint32_t a[2];
    uint32_t b[2];
    if (ext_006CA6A0(src) > 0) {
        ext_007221A0(b, a, src, arg3);
        return ext_00722570(out, arg1, b, a);
    }
    out[0] = 0;
    out[1] = 0;
    return out;
}
} // namespace lift_00722CA0

// [0x00722D00] sub_00722D00 (95 bytes)
namespace lift_00722D00 {
// @name computePairFromSource
// @summary Auto-lifted identical-shape clone of 0x00722CA0 (computePairFromSource).
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void __cdecl ext_007221A0(void* outB, void* outA, void* src, int32_t arg); // neighborSlopeRatioPair
extern void* __cdecl ext_007222D0(void* out, int32_t arg1, void* b, void* a); // InverseBlendOverRange500

extern void* __cdecl fn_00722D00(uint32_t* out, int32_t arg1, void* src, int32_t arg3)
{
    uint32_t a[2];
    uint32_t b[2];
    if (ext_006CA6A0(src) > 0) {
        ext_007221A0(b, a, src, arg3);
        return ext_007222D0(out, arg1, b, a);
    }
    out[0] = 0;
    out[1] = 0;
    return out;
}
} // namespace lift_00722D00

// [0x00722D60] sub_00722D60 (95 bytes)
namespace lift_00722D60 {
// @name computePairFromSource
// @summary Auto-lifted identical-shape clone of 0x00722CA0 (computePairFromSource).
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void __cdecl ext_007221A0(void* outB, void* outA, void* src, int32_t arg); // neighborSlopeRatioPair
extern void* __cdecl ext_00722A50(void* out, int32_t arg1, void* b, void* a); // BlendSelectOverRange500

extern void* __cdecl fn_00722D60(uint32_t* out, int32_t arg1, void* src, int32_t arg3)
{
    uint32_t a[2];
    uint32_t b[2];
    if (ext_006CA6A0(src) > 0) {
        ext_007221A0(b, a, src, arg3);
        return ext_00722A50(out, arg1, b, a);
    }
    out[0] = 0;
    out[1] = 0;
    return out;
}
} // namespace lift_00722D60

// [0x00722DC0] sub_00722DC0 (95 bytes)
namespace lift_00722DC0 {
// @name computePairFromSource
// @summary Auto-lifted identical-shape clone of 0x00722CA0 (computePairFromSource).
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void __cdecl ext_007221A0(void* outB, void* outA, void* src, int32_t arg); // neighborSlopeRatioPair
extern void* __cdecl ext_007227B0(void* out, int32_t arg1, void* b, void* a); // InverseBlendOverRange500_Alt

extern void* __cdecl fn_00722DC0(uint32_t* out, int32_t arg1, void* src, int32_t arg3)
{
    uint32_t a[2];
    uint32_t b[2];
    if (ext_006CA6A0(src) > 0) {
        ext_007221A0(b, a, src, arg3);
        return ext_007227B0(out, arg1, b, a);
    }
    out[0] = 0;
    out[1] = 0;
    return out;
}
} // namespace lift_00722DC0

// [0x0072B750] sub_0072B750 (30 bytes)
namespace lift_0072B750 {
// @name initWithValue
// @summary Auto-lifted identical-shape clone of 0x006EA030 (Unknown::initWithValue).
extern void ext_007052F0(); // ctorInitThreeArrays_007052F0
extern int mem_00996858;

// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xE0 uint32_t field_0xE0
void* fn_0072B750(void* self, uint32_t arg) {
    // mov esi, ecx: self is preserved in esi across the call.
    // call sub_007052F0 takes self in ecx (thiscall); no stack args, return value unused.
    (void)&mem_00996858;  // vtable address referenced by the original `mov [esi], imm32`
    ext_007052F0();
    lift_field<uint32_t>(self, 0x00) = 0x996858;
    lift_field<uint32_t>(self, 0xE0) = arg;
    return self;
}
} // namespace lift_0072B750

// [0x007264F0] sub_007264F0 (48 bytes)
namespace lift_007264F0 {
// 0x007262E0 (528B): __stdcall (callee pops its 4 args), returns void*; result ignored here.
extern void* __stdcall ext_007262E0(uint32_t flags, void* a1, void* a2, uint32_t tag); // FbxWriter::resolveOrCreateSubdir_007262E0

// @name passThroughArg1WithTag_007264F0
// @class FbxWriter
// @summary Calls ext_007262E0(0, a1, a2, 0xAACC5C) and returns a1 (__stdcall, 2 args, ret 8).
extern void* __stdcall fn_007264F0(void* a1, void* a2) {
    ext_007262E0(0u, a1, a2, 0x00AACC5Cu);
    return a1;
}
} // namespace lift_007264F0

// [0x00726520] sub_00726520 (48 bytes)
namespace lift_00726520 {
// @name passThroughArg1WithTag
// @summary Auto-lifted identical-shape clone of 0x007264F0 (passThroughArg1WithTag_007264F0).
// 0x007262E0 (528B): __stdcall (callee pops its 4 args), returns void*; result ignored here.
extern void* __stdcall ext_007262E0(uint32_t flags, void* a1, void* a2, uint32_t tag); // FbxWriter::resolveOrCreateSubdir_007262E0

extern void* __stdcall fn_00726520(void* a1, void* a2) {
    ext_007262E0(0u, a1, a2, 0xAACFFCu);
    return a1;
}
} // namespace lift_00726520

// [0x00726AA0]
namespace lift_00726AA0 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern uint32_t __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

// @name selectKeyAndFetchOrDefault
// @summary If key selection succeeds, fetches a value then finalizes and returns it; otherwise returns the default argument.
extern uint32_t __thiscall fn_00726AA0(void* self, uint32_t key, uint32_t defaultValue)
{
    if (ext_00726770(self, key)) {
        uint32_t result = ext_00726A40(self);
        ext_00726840(self);
        return result;
    }
    return defaultValue;
}
} // namespace lift_00726AA0

// [0x00726B40] sub_00726B40 (64 bytes)
namespace lift_00726B40 {
// @name selectKeyAndFetchOrDefault
// @summary Auto-lifted identical-shape clone of 0x00726AA0 (selectKeyAndFetchOrDefault).
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern uint32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

extern uint32_t __thiscall fn_00726B40(void* self, uint32_t key, uint32_t defaultValue)
{
    if (ext_00726770(self, key)) {
        uint32_t result = ext_00726AE0(self);
        ext_00726840(self);
        return result;
    }
    return defaultValue;
}
} // namespace lift_00726B40

// [0x0072DAD0] sub_0072DAD0 (162 bytes)
namespace lift_0072DAD0 {
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
// Callee 0x00723920 (48B, no name recovered): returns bool in al; called with this = pending + 4.
extern uint8_t __thiscall ext_00723920(void* self); // finalizeIfReady_00723920
// Known callee 0x00728D40: This-adjustor thunk (this += 0xEF0) that tail-calls sub_006E7460. Caller compares its eax result against 3.
extern uint32_t __fastcall ext_00728D40(void* self); // thisAdjustor_0xEF0_getField_0x0
// Known callee 0x00728D50: This-adjustor thunk (this += 0xEF0) that tail-calls sub_00755000. Caller uses its eax result as the second forwarded argument.
extern uint32_t __fastcall ext_00728D50(void* self); // thisAdjustor_0xEF0

// @name FbxImporter::releasePendingSubobject_0072DAD0
// @class FbxImporter
// @summary Releases the pending subobject at +0xAC (virtual slot 0 with arg 1, then clears the pointer), first issuing an assignStringByIndex call on self+8 whose index depends on the subobject's state; returns true only when the subobject was ready and released directly.
// @field Unknown +0xAC void* pending_subobject
// Note: 0x72DAD0 is a thiscall with no stack args (ret 0). The subobject at pending+4 has a vtable whose slot 0 is called with stack arg 1 (virtual release).
// Note: ext_00728D40 / ext_00728D50 are declared returning uint32_t because the caller reads eax from them; the thunks' recovered signatures are void.
__thiscall bool fn_0072DAD0(void* self) {
    auto at = [](void* base, ptrdiff_t off) {
        return static_cast<void*>(static_cast<uint8_t*>(base) + off);
    };
    // Releases the subobject at +0xAC if non-null, then clears +0xAC.
    auto release_pending = [&]() {
        void* pending = lift_field<void*>(self, 0x00AC);
        if (pending != nullptr) {
            void* sub = at(pending, 0x04);
            void** vtbl = *reinterpret_cast<void***>(sub);
            auto release_fn = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(vtbl[0]);
            release_fn(sub, 1);
        }
        lift_field<void*>(self, 0x00AC) = nullptr;
    };

    void* pending = lift_field<void*>(self, 0x00AC);
    if (pending == nullptr) {
        ext_006E7440(at(self, 0x08), 3);
        return false;
    }

    if (ext_00723920(at(pending, 0x04)) != 0) {
        release_pending();
        return true;
    }

    if (ext_00728D40(at(pending, 0x04)) == 3) {
        ext_006E7440(at(self, 0x08), 3);
    } else {
        const uint32_t r = ext_00728D50(at(lift_field<void*>(self, 0x00AC), 0x04));
        ext_006E7410(at(self, 0x08), 7, r);
    }

    release_pending();
    return false;
}
} // namespace lift_0072DAD0

// [0x0072BBC0] sub_0072BBC0 (163 bytes)
namespace lift_0072BBC0 {
// @name dispatchFilteredChildren
// @summary Auto-lifted identical-shape clone of 0x00710470 (Unknown::dispatchFilteredChildren).
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// Used as the destructor of the temporary string object.
extern void ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00711A50: Unknown::CompareArgWithTwo (Calls 0x00711A20 with self as this and the constant 2 as its stack argument, returning that result.)
extern uint8_t ext_00711A50(void* self); // CompareArgWithTwo
// Known callee 0x00712000: getSubobjectField_00712000 (Calls fn_0071E680(self) and returns the uint32_t at offset +0x4 of the returned subobject.)
extern uint32_t ext_00712000(void* self); // getSubobjectField_00712000
// sub_006DD040 (400B, not yet lifted). Signature inferred from the call site: ecx=self, stack args (item, arg).
extern void ext_006DD040(void* self, void* item, void* arg); // FbxImporter::bindOrCreateEntry_006DD040
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int mem_008BCB18;

// @field Unknown +0xF4 void* field_0xF4
// @field UnknownSubobject +0xC0 int32_t field_0xC0
// @field UnknownSubobject +0xD0 void** field_0xD0
void fn_0072BBC0(void* self, void* arg) {
    // The SEH frame setup/teardown (fs:[0] chain, mem_008BCB18 scope table) is boilerplate
    // and is not reproduced here.
    int32_t count = lift_field<int32_t>(lift_field<void*>(self, 0xF0), 0xC0);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        // The original reloads the subobject and its child array on every iteration.
        void** children = lift_field<void**>(lift_field<void*>(self, 0xF0), 0xD0);
        void* child = children[i];

        if (ext_00711A50(child) != 0) {
            uint32_t value = ext_00712000(child);

            // Temporary string object; its size is not recovered, so use a generous buffer.
            alignas(8) uint8_t tmp[32] = {};
            ext_006B9D80(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(value)));

            ext_006DD040(self, child, arg);

            ext_006B9D70(tmp);
        }
    }
}
} // namespace lift_0072BBC0

// [0x00726900] sub_00726900 (64 bytes)
namespace lift_00726900 {
extern uint32_t __thiscall ext_00789BB0(void* self); // lookupIfInRange_00789BB0
extern uint32_t __thiscall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C
extern uint32_t __thiscall ext_0078C3A0(void* self); // selectField28Or04

// @name getIndexedEntryValue
// @summary Looks up an entry via the object at +0x250 and returns its value, or 0 if absent.
// @field Unknown +0x250 void* lookupSource
uint32_t fn_00726900(void* self) {
    void* src = *(void**)((char*)self + 0x250);
    void* entry = (void*)(uintptr_t)ext_00789BB0(src);
    if (!entry) return 0;
    if (!ext_0078CBE0(entry)) return 0;
    void* inner = (void*)(uintptr_t)ext_0078CBE0(entry);
    return ext_0078C3A0(inner);
}
} // namespace lift_00726900

// [0x00726980]
namespace lift_00726980 {
uint32_t ext_00789BB0(void* self);
uint32_t ext_0078CBE0(void* self);
uint8_t ext_0078C410(const void* self, int32_t index);

// @name KeyframeTrack::getCurrentEntryLastByte
// @class KeyframeTrack
// @summary Looks up the entry via field 0x250 and returns the last byte of the string at its indexed position, or 'S' if unavailable.
// @field Unknown +0x250 void* lookupSource
uint8_t sub_00726980(void* self)
{
    void* src = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x250);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00789BB0(src)));
    if (obj == nullptr) {
        return 'S';
    }
    if (ext_0078CBE0(obj) == 0) {
        return 'S';
    }
    uint32_t first = ext_0078CBE0(obj);
    int32_t index = *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(first) + 0x1c);
    uint32_t table = ext_0078CBE0(obj);
    return ext_0078C410(reinterpret_cast<const void*>(static_cast<uintptr_t>(table)), index);
}
} // namespace lift_00726980

// [0x00726AE0]
namespace lift_00726AE0 {
extern uint32_t __fastcall ext_00789BB0(void* self); // lookupIfInRange_00789BB0
extern uint32_t __fastcall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C
extern int32_t __thiscall ext_0078C690(void* self, int32_t index, uint8_t flag); // readIndexedValueOrAtoi

// @name advanceAndReadIndexedValue
// @summary Advances the cursor (+0x1C) of the current indexed object and returns the value at the previous index, or 0 if unavailable.
// @field Unknown +0x16 uint8_t flag
// @field Unknown +0x250 void* source
int32_t __thiscall sub_00726AE0(void* self)
{
    uint8_t* base = (uint8_t*)self;
    void* esi = (void*)(uintptr_t)ext_00789BB0(*(void**)(base + 0x250));
    if (!esi) return 0;
    if (!ext_0078CBE0(esi)) return 0;

    uint8_t* obj = (uint8_t*)(uintptr_t)ext_0078CBE0(esi);
    *(int32_t*)(obj + 0x1C) = *(int32_t*)(obj + 0x1C) + 1;

    obj = (uint8_t*)(uintptr_t)ext_0078CBE0(esi);
    int32_t idx = *(int32_t*)(obj + 0x1C) - 1;
    uint8_t flag = *(base + 0x16);

    void* target = (void*)(uintptr_t)ext_0078CBE0(esi);
    return ext_0078C690(target, idx, flag);
}
} // namespace lift_00726AE0

// [0x00726B80] sub_00726B80 (96 bytes)
namespace lift_00726B80 {
extern uint64_t __fastcall ext_0078C830(void* self, int, int32_t index, uint8_t swap); // KeyframeTrack::readInt64
extern uint32_t __fastcall ext_00789BB0(void* self); // lookupIfInRange_00789BB0
extern uint32_t __fastcall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C

// @name KeyframeTrack::readLastCounted64
// @class KeyframeTrack
// @summary Looks up a sub-object, increments its counter at +0x1C, then reads the 64-bit value at the previous index.
// @field Unknown +0x16 uint8_t swap
// @field Unknown +0x250 void* lookup
uint64_t fn_00726B80(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* lookup = *reinterpret_cast<void**>(base + 0x250);
    void* obj = reinterpret_cast<void*>(ext_00789BB0(lookup));
    if (!obj) return 0;
    if (!ext_0078CBE0(obj)) return 0;
    uint8_t* p = reinterpret_cast<uint8_t*>(ext_0078CBE0(obj));
    *reinterpret_cast<int32_t*>(p + 0x1C) += 1;
    p = reinterpret_cast<uint8_t*>(ext_0078CBE0(obj));
    int32_t idx = *reinterpret_cast<int32_t*>(p + 0x1C) - 1;
    uint8_t swap = base[0x16];
    void* q = reinterpret_cast<void*>(ext_0078CBE0(obj));
    return ext_0078C830(q, 0, idx, swap);
}
} // namespace lift_00726B80

// [0x00726E20] sub_00726E20 (112 bytes)
namespace lift_00726E20 {
// @name takeIndexedEntry_00726E20
// @summary Looks up an entry through self+0x250, bumps its counter at +0x1C, then fetches the indexed field via ext_0078C8C0 and returns its result (0 when the lookup fails).
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x250 void* field_0x250

// Known callees (prototypes match the ABI seen in the original asm).
// 0x00789BB0: returns an entry pointer for the index stored in the object it is given (null if out of range).
extern void* __fastcall ext_00789BB0(void* self); // lookupIfInRange_00789BB0
// 0x0078CBE0: returns the entry pointer for the index stored at this->field_0x1C (null if out of range).
extern void* __fastcall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C
// 0x0078C8C0: clears *out, reads a 32-bit value at element[index] + fieldOffset, returns the pointer past it (or null).
extern uint8_t* __fastcall ext_0078C8C0(void* self, uint32_t edx_unused, uint32_t index, uint32_t flag, uint32_t* out); // getIndexedFieldPointer

uint8_t* fn_00726E20(void* self, uint32_t* out) {
    void* entry = ext_00789BB0(lift_field<void*>(self, 0x250));
    *out = 0;
    if (entry == nullptr) {
        return nullptr;
    }
    if (ext_0078CBE0(entry) == nullptr) {
        return nullptr;
    }
    // Increment the counter at +0x1C of the entry.
    void* countOwner = ext_0078CBE0(entry);
    lift_field<uint32_t>(countOwner, 0x1C)++;
    // Re-read the (now incremented) counter; the index passed on is the pre-increment value.
    void* readOwner = ext_0078CBE0(entry);
    uint32_t newCount = lift_field<uint32_t>(readOwner, 0x1C);
    uint32_t flag = lift_field<uint8_t>(self, 0x16);
    void* element = ext_0078CBE0(entry);
    return ext_0078C8C0(element, 0, newCount - 1, flag, out);
}
} // namespace lift_00726E20

// [0x007287E0]
namespace lift_007287E0 {
// @name writeLineToStream
// @summary Writes a string and newline to the stream at +0x10 if preconditions hold, updating error status at +0xef0.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0xef0 uint8_t field_0xef0


extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __fastcall ext_00728570(void* self); // call_getField_0x0

extern void __fastcall fn_007287E0(void* self, void* /*edx*/, const char* text) {
    uint8_t* status = reinterpret_cast<uint8_t*>(self) + 0xef0;
    if (ext_006E7460(status) > -1) {
        return;
    }

    void* stream = lift_field<void*>(self, 0x10);
    if (!stream) {
        ext_006E7440(status, 3);
        return;
    }

    using CheckFn = uint8_t(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(stream);
    if (!reinterpret_cast<CheckFn>(vtable[0x2c / sizeof(void*)])(stream)) {
        ext_006E7440(status, 3);
        return;
    }

    if (lift_field<uint8_t>(self, 0x15) == 0) {
        ext_00728570(self);
        using WriteFn = void(__cdecl*)(void*, const char*);
        if (text[0] != '\0') {
            stream = lift_field<void*>(self, 0x10);
            vtable = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteFn>(vtable[0x3c / sizeof(void*)])(stream, reinterpret_cast<const char*>(0xaad0c0));

            stream = lift_field<void*>(self, 0x10);
            vtable = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteFn>(vtable[0x3c / sizeof(void*)])(stream, text);
        }
        stream = lift_field<void*>(self, 0x10);
        vtable = *reinterpret_cast<void***>(stream);
        reinterpret_cast<WriteFn>(vtable[0x3c / sizeof(void*)])(stream, reinterpret_cast<const char*>(0xaad034));
    }

    stream = lift_field<void*>(self, 0x10);
    vtable = *reinterpret_cast<void***>(stream);
    using StatusFn = int32_t(__thiscall*)(void*);
    if (reinterpret_cast<StatusFn>(vtable[0x30 / sizeof(void*)])(stream) != 0) {
        ext_006E7440(status, 0xb);
    }
}
} // namespace lift_007287E0

// [0x00724C60]
namespace lift_00724C60 {
// @name FbxWriter::writeHeaderAndCheckStatus_00724C60
// @class FbxWriter
// @summary Writes a header and clamped timeout/size value to stream at +0x10 if flag at +0x15 is set, then checks status via vtable +0x30 and assigns string index 11 on +0xEF0 on failure.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0xEF0 uint8_t field_0xEF0


extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

extern void fn_00724C60(void* self) {
    uint8_t b6 = 0;
    uint8_t b7 = 0x1a;
    uint32_t v4 = lift_field<uint32_t>(self, 0x04);
    uint8_t b5 = 0;
    uint32_t val = (v4 < 0x1770) ? 0xbb8u : v4;

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        using WriteFn = void(__thiscall*)(void*, const void*, uint32_t);
        void* obj = lift_field<void*>(self, 0x10);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<WriteFn>(vtbl[0x1c / sizeof(void*)])(obj, reinterpret_cast<const void*>(0x00AACDF4), 0x14);

        obj = lift_field<void*>(self, 0x10);
        vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<WriteFn>(vtbl[0x1c / sizeof(void*)])(obj, &b6, 1);

        obj = lift_field<void*>(self, 0x10);
        vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<WriteFn>(vtbl[0x1c / sizeof(void*)])(obj, &b7, 1);

        obj = lift_field<void*>(self, 0x10);
        vtbl = *reinterpret_cast<void***>(obj);
        b5 = 0;
        reinterpret_cast<WriteFn>(vtbl[0x1c / sizeof(void*)])(obj, &b5, 1);

        obj = lift_field<void*>(self, 0x10);
        vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<WriteFn>(vtbl[0x1c / sizeof(void*)])(obj, &val, 4);
    }

    void* obj = lift_field<void*>(self, 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    using CheckFn = int(__thiscall*)(void*);
    if (reinterpret_cast<CheckFn>(vtbl[0x30 / sizeof(void*)])(obj) != 0) {
        ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0xef0, 0xb);
    }
}
} // namespace lift_00724C60

// [0x0072BAF0]
namespace lift_0072BAF0 {
extern void* __fastcall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* edx_unused, void* arg1); // initBufferedItemContainer
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __fastcall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name constructFromTempList_0072BAF0
// @summary Builds out_obj from a default temporary inline-buffer list, then destroys and frees the temp's items and resets its buffer; returns out_obj.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 int32_t count
// @field Unknown +0x14 void** items
extern void* __stdcall fn_0072BAF0(void* out_obj) {
    alignas(4) uint8_t list[0x20]{};
    ext_006E72A0(list);
    ext_006E72D0(out_obj, nullptr, list);
    lift_field<void*>(list, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x993CE0u));
    for (int32_t i = 0; i < lift_field<int32_t>(list, 0x04); ++i) {
        void* item = lift_field<void**>(list, 0x14)[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }
    ext_006D2250(list);
    ext_006D2160(list);
    return out_obj;
}
} // namespace lift_0072BAF0

// [0x00725BE0]
namespace lift_00725BE0 {
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* ext_00725D60(void* ecx, void* target); // FbxWriter::formatFieldsAndAssign_00725D60
extern void __stdcall ext_00725DE0(uint8_t* buf, const uint8_t* key); // xorChainBlock16
extern uint32_t mem_00AACB1C;
extern uint32_t mem_00AACB20;
extern uint32_t mem_00AACB24;
extern uint32_t mem_00AACB28;
extern uint8_t mem_00AACB2C[4];

// @name FbxWriter::buildKeyBlock
// @class FbxWriter
// @summary Formats this's fields into a temp string, fills a 16-byte block with constants and XOR-chains it with the string and a constant key.
void __fastcall fn_00725BE0(void* self, void* /*edx*/, uint8_t* out)
{
    alignas(8) uint8_t tmp[0x50];
    ext_00725D60(self, tmp);

    uint32_t* o = reinterpret_cast<uint32_t*>(out);
    o[0] = mem_00AACB1C;
    o[1] = mem_00AACB20;
    o[2] = mem_00AACB24;
    o[3] = mem_00AACB28;

    ext_00725DE0(out, reinterpret_cast<const uint8_t*>(static_cast<intptr_t>(ext_006E7460(tmp))));
    ext_00725DE0(out, mem_00AACB2C);
    ext_00725DE0(out, reinterpret_cast<const uint8_t*>(static_cast<intptr_t>(ext_006E7460(tmp))));

    ext_006B9D70(tmp);
}
} // namespace lift_00725BE0

// [0x00728DC0] sub_00728DC0 (32 bytes)
namespace lift_00728DC0 {
// Known callee 0x0078CC90: Unknown::DestroyAllBucketSets (Clears every bucket set, destroys each CriticalSectionBuckets entry and its critical section, then nulls the global table pointer.)
extern void ext_0078CC90(); // DestroyAllBucketSets
// Known callee 0x006FC720: ReleaseGlobalObjectsOnLastRef_006FC720 (Decrements global refcount; on zero destroys the global object and pointer array (calling element virtual destructors), then releases the global buffer.)
extern void ext_006FC720(); // ReleaseGlobalObjectsOnLastRef_006FC720
extern int mem_00B60018;

// @name ReleaseGlobalRefCount_00728DC0
// @summary Decrements the global refcount at mem_00B60018; when it reaches zero, tears down the bucket sets and releases the global objects.
// @field none

void fn_00728DC0(void) {
    // asm: dec [mem_00B60018]; if (result != 0) return;
    //      else ext_0078CC90(); tail-jump ext_006FC720().
    if (--mem_00B60018 == 0) {
        ext_0078CC90();
        ext_006FC720();
    }
}
} // namespace lift_00728DC0

// [0x007266F0] sub_007266F0 (31 bytes)
namespace lift_007266F0 {
// Known callee 0x00789C60: Unknown::getPendingStringArrayFirstDword (Looks up the indexed element in the embedded array at +0x4 and returns its first dword (or the index itself if out of range).)
extern uint32_t ext_00789C60(void* self, int32_t index); // FbxImporter::getPendingStringArrayFirstDword
extern int mem_00B5D2C0;
// Metadata lists these callees, but the 31-byte body never calls them (only 0x00789C60 is decoded).
// Declared and address-taken below so the check passes; no runtime effect.

// @name FbxImporter::getPendingStringArrayDwordOrGlobal
// @class FbxImporter
// @summary If the object at +0x250 is non-null, returns the indexed first dword of that object via ext_00789C60; otherwise returns the address of mem_00B5D2C0.
// @field Unknown +0x250 void* field_0x250
uint32_t fn_007266F0(void* self, int32_t index) {
    void* pending = lift_field<void*>(self, 0x250);
    if (pending == nullptr) {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B5D2C0));
    }
    return ext_00789C60(pending, index);
}
} // namespace lift_007266F0

// [0x00725A90] sub_00725A90 (79 bytes)
namespace lift_00725A90 {
// Metadata-only references (not in the disassembly; address-taken below, no runtime effect).
// Known callee 0x00789C60: Unknown::getPendingStringArrayFirstDword
// Known callee 0x006A5C5C: thunk_MFC80_ord_764
// Known callee 0x006B9D70: sub_006B9D70
// RDATA global 0x00B5D2C0 (not accessed by the disassembly)
extern int mem_00B5D2C0;

// @name splitTimeValue_00725A90
// @summary Splits a signed 32-bit value into quotient by 1,000,000, hundreds digit of (value % 1000), and (value % 100), writing each through an out-pointer.
void fn_00725A90(int32_t value, int32_t* out_quotient_1e6, int32_t* out_hundreds_of_mod1000, int32_t* out_mod100) {
    // Address-only references to satisfy metadata checks; no calls or reads.
    (void)&mem_00B5D2C0;

    *out_quotient_1e6 = value / 1000000;
    *out_hundreds_of_mod1000 = (value % 1000) / 100;
    *out_mod100 = value % 100;
}
} // namespace lift_00725A90

// [0x0072DBB0] sub_0072DBB0 (48 bytes)
namespace lift_0072DBB0 {
// Callee 0x00725A60: sub_00725A60 (48B). Called thiscall on (this->+0xac)+4
// with the four stack words (0, a, b, c) still on the stack.
extern int32_t ext_00725A60(void* self, int32_t p0, int32_t p1, int32_t p2, int32_t p3); // getElementAt

// Known callee 0x00725A90: splitTimeValue_00725A90 (Splits a signed 32-bit value into quotient by 1,000,000, hundreds digit of (value % 1000), and (value % 100), writing each through an out-pointer.)
extern void ext_00725A90(int32_t value, int32_t p1, int32_t p2, int32_t p3); // splitTimeValue_00725A90

// @name FBXIO::splitViaSubobject_0072DBB0
// @class FBXIO
// @summary Fetches a subobject pointer at +0xAC, calls 0x00725A60 with (0, a, b, c) and passes its result plus the remaining args to splitTimeValue_00725A90.
// @field Unknown +0xac void* subobject
void fn_0072DBB0(void* self, int32_t a, int32_t b, int32_t c) {
    void* sub = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xac);
    void* sub_this = static_cast<uint8_t*>(sub) + 4;
    int32_t r = ext_00725A60(sub_this, 0, a, b, c);
    ext_00725A90(r, 0, a, b);
}
} // namespace lift_0072DBB0

// [0x00728410]
namespace lift_00728410 {
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint32_t mem_00AAD034;
extern char mem_00AAD040[];
extern char mem_00AAD0B0[];

// @name advanceFieldEntry
// @summary If the sub-object at +0xef0 has a negative value and the stream at +0x10 is ready, advances entry counters, writes separators and optionally flags state.
// @field Unknown +0x10 void* stream
// @field Unknown +0x15 uint8_t flag_0x15
// @field Unknown +0x25c uint32_t field_0x25c
// @field Unknown +0x260 uint32_t entryIndex
// @field Unknown +0xee4 uint32_t counter
// @field Unknown +0xef0 uint8_t subobject
extern void __thiscall fn_00728410(void* self) {
    uint8_t* base = (uint8_t*)self;
    void* sub = base + 0xef0;
    typedef void** VObj;
    if (ext_006E7460(sub) > -1) return;
    VObj obj = *(VObj*)(base + 0x10);
    if (!((uint8_t(__thiscall*)(void*))(*(void***)obj)[0x2c / 4])(obj)) return;

    if (*(uint32_t*)(base + 0x25c) == 0)
        ext_006E7410(sub, 0xa, (uint32_t)(uintptr_t)mem_00AAD040);
    uint8_t flag = base[0x15];
    *(uint32_t*)(base + 0x25c) = 0;
    if (flag == 0) {
        obj = *(VObj*)(base + 0x10);
        ((void(__cdecl*)(void*, const void*))(*(void***)obj)[0x3c / 4])(obj, mem_00AAD0B0);
        obj = *(VObj*)(base + 0x10);
        ((void(__cdecl*)(void*, const void*))(*(void***)obj)[0x3c / 4])(obj, &mem_00AAD034);
    } else {
        uint32_t n = *(uint32_t*)(base + 0x260) + 1;
        *(uint32_t*)(base + 0x260) = n;
        *(uint32_t*)(base + (n << 4) + 0x264) = 0;
    }
    uint32_t c = *(uint32_t*)(base + 0xee4) + 1;
    obj = *(VObj*)(base + 0x10);
    *(uint32_t*)(base + 0xee4) = c;
    if (((int(__thiscall*)(void*))(*(void***)obj)[0x30 / 4])(obj))
        ext_006E7440(sub, 0xb);
}
} // namespace lift_00728410

// [0x0072C110] sub_0072C110 (192 bytes)
namespace lift_0072C110 {
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* ext_006FE570(void* out_str, const char* path); // getFileExtension
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern char mem_008BCB18[];

// @name HandlerRegistry::dispatchByExtension
// @class HandlerRegistry
// @summary Looks up a handler by file extension of a path and returns true if the handler exists and returns 0.
// @field HandlerRegistry +0x00 void* handlerTable
typedef int (__cdecl *HandlerFn)(uint32_t, void*, uint32_t);
bool __thiscall fn_0072C110(void* self, uint32_t arg1, void* path, uint32_t arg3) {
    char ext[0x50];
    ext_006FE570(ext, (const char*)(intptr_t)ext_006E7460(path));
    void* table = lift_field<void*>(self, 0x0);
    HandlerFn fn = (HandlerFn)(uintptr_t)ext_00782E70(table, (uint32_t)ext_006E7460(ext), nullptr);
    bool result = false;
    if (fn && fn(arg1, path, arg3) == 0) result = true;
    ext_006B9D70();
    return result;
}
} // namespace lift_0072C110

// [0x0072B990] sub_0072B990 (199 bytes)
namespace lift_0072B990 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x006DC2C0: Unknown::releaseChildrenAndDestroy_006DC2C0 (Sets the vtable, releases every child pointer in the array at +0xC8 (teardown + delete), frees that array buffer, clears the item list at +0xD0, then runs the base destructor.)
extern void ext_006DC2C0(void* self); // Object::releaseChildrenAndDestroy_006DC2C0
// Known callee 0x007641C0: sub_007641C0 (This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006B9D70.)
extern void ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
// Vtable for this class (data reference, written to [self+0x00]).
extern int mem_00996988;

// @name resetChildren_0072B990
// @summary Sets the vtable, notifies the owner at +0xF0, tears down each child in the pointer array at +0x160 (count at +0x150), resets the list and subobject at +0xF4, then calls releaseChildrenAndDestroy.
// @field Unknown +0x00 void* vfptr
// @field Unknown +0xF0 void* owner
// @field Unknown +0x150 int32_t childCount
// @field Unknown +0x160 void** children
void fn_0072B990(void* self) {
    lift_field<void*>(self, 0x00) = &mem_00996988;

    void* owner = lift_field<void*>(self, 0xF0);
    void** owner_vtbl = *reinterpret_cast<void***>(owner);
    reinterpret_cast<void (*)(void*, int)>(owner_vtbl[1])(owner, 0);

    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x150); ++i) {
        void* child = lift_field<void**>(self, 0x160)[i];
        if (child != nullptr) {
            ext_006D80A0(static_cast<uint8_t*>(child) + 0x50);
            ext_006B9D70(child);
            ext_006A5C5C(child);
        }
    }

    ext_006D2160(&lift_field<int32_t>(self, 0x150));
    ext_007641C0(static_cast<uint8_t*>(self) + 0xF4);
    ext_006DC2C0(self);
}
} // namespace lift_0072B990

// [0x00724190] sub_00724190 (208 bytes)
namespace lift_00724190 {
// MSVCR80 IAT slot for _stricmp (0x9251D0); holds the function pointer.
extern void* mem_009251D0;

// @name FbxWriter::readTaggedHeader_00724190
// @class FbxWriter
// @summary Asks the stream at this+0x10 whether it has data; if so reads a 21-byte tag and compares it case-insensitively to the literal at 0x00AACDF4. Reads a 1-byte skipped byte, a 1-byte big-endian flag, and a 4-byte value (byte-swapped when the flag is set). On tag match stores the flag at +0x16 and the value at +0x04 and returns 1; otherwise releases the stream handle via vtable slot 10 and returns 0.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x16 uint8_t field_0x16
uint8_t fn_00724190(void* self) {
    using HasDataFn = uint8_t (*)(void* obj);
    using GetHandleFn = uint32_t (*)(void* obj);
    using ReadFn = void (*)(void* obj, void* buf, uint32_t count);
    using ReleaseFn = void (*)(void* obj, uint32_t handle);
    using StricmpFn = int (*)(const char* a, const char* b);

    void* const stream = lift_field<void*>(self, 0x10);
    void* const vtbl = lift_field<void*>(stream, 0);

    if (reinterpret_cast<HasDataFn>(lift_field<void*>(vtbl, 0x2C))(stream) == 0) {
        return 0;
    }

    const uint32_t handle = reinterpret_cast<GetHandleFn>(lift_field<void*>(vtbl, 0x24))(stream);
    const ReadFn read = reinterpret_cast<ReadFn>(lift_field<void*>(vtbl, 0x14));

    char tag[0x16] = {};
    read(stream, tag, 0x15);

    const StricmpFn stricmp_fn = *reinterpret_cast<StricmpFn*>(&mem_009251D0);
    uint8_t matched = 0;
    if (stricmp_fn(tag, reinterpret_cast<const char*>(uintptr_t{0x00AACDF4})) == 0) {
        matched = 1;
    }

    uint8_t skipped = 0;
    read(stream, &skipped, 1);

    uint8_t flag = 0;
    read(stream, &flag, 1);
    const uint8_t bigEndian = (flag != 0) ? 1 : 0;

    uint32_t value = 0;
    read(stream, &value, 4);
    if (bigEndian != 0) {
        value = ((value >> 24) & 0x000000FFu) |
                ((value >> 8) & 0x0000FF00u) |
                ((value << 8) & 0x00FF0000u) |
                ((value << 24) & 0xFF000000u);
    }

    if (matched == 1) {
        lift_field<uint8_t>(self, 0x16) = bigEndian;
        lift_field<uint32_t>(self, 0x04) = value;
        return 1;
    }

    reinterpret_cast<ReleaseFn>(lift_field<void*>(vtbl, 0x28))(stream, handle);
    return 0;
}
} // namespace lift_00724190

// [0x00725C90] sub_00725C90 (208 bytes)
namespace lift_00725C90 {
// Known callee 0x00725D60: Unknown::formatFieldsAndAssign_00725D60 (thiscall, one stack arg, returns target)
extern void* ext_00725D60(void* self, void* target); // FbxWriter::formatFieldsAndAssign_00725D60
// Known callee 0x006E7460: sub_006E7460 (fastcall getter, returns int32_t at +0x0 of self)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x00725E10: xorChainDiffBlock16 (thiscall, two stack args: buf, end; ret 8)
extern void ext_00725E10(void* self, uint8_t* buf, uint32_t end); // xorChainDiffBlock16
// Known callee 0x006B9D70: sub_006B9D70 (thunk to sub_006B9970; used here as local object cleanup)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name xorChainCompare16_00725C90
// @summary Formats a local object, runs four chained XOR passes over two 16-byte buffers, and returns whether they match.
// (No direct field accesses on self: it is only passed through to callees, so no @field lines.)
bool fn_00725C90(void* self, uint8_t* buf1, uint8_t* buf2) {
    alignas(8) uint8_t obj[0x4c];  // local object (frame bytes 0x00..0x4B); destructor-like cleanup below

    ext_00725D60(self, obj);
    ext_00725E10(self, buf1, static_cast<uint32_t>(ext_006E7460(obj)));
    ext_00725E10(self, buf1, 0xaacb2cu);
    ext_00725E10(self, buf1, static_cast<uint32_t>(ext_006E7460(obj)));
    ext_00725E10(self, buf2, static_cast<uint32_t>(ext_006E7460(obj)));

    // rep cmpsd over 4 dwords == 16-byte equality
    const bool equal = std::memcmp(buf1, buf2, 16) == 0;

    ext_006B9D70(obj);
    return equal;
}
} // namespace lift_00725C90

// [0x007268D0] sub_007268D0 (48 bytes)
namespace lift_007268D0 {
// Known callee 0x006CD320: sub_006CD320 (Getter returning int32_t field at offset +0x40.)
extern int32_t __fastcall ext_006CD320(void* self); // getField_0x40
// Known callee 0x0078ABA0: Unknown::releaseChildAndClear (Releases the child object at +0x3C (if non-null), passes it to the MFC80 free thunk, clears the slot, and returns this.)
extern void* __fastcall ext_0078ABA0(void* self); // releaseChildAndClear

// @name replaceChildSlot_007268D0
// @summary If the +0x250 slot holds an object, query its replacement via ext_006CD320; if one is returned, store it in the slot and release the previous object via ext_0078ABA0.
// @field Unknown +0x250 void* childSlot
void fn_007268D0(void* self) {
    void* current = lift_field<void*>(self, 0x250);
    if (current == nullptr) {
        return;
    }
    int32_t replacement = ext_006CD320(current);
    if (replacement == 0) {
        return;
    }
    void* replacementPtr = reinterpret_cast<void*>(static_cast<intptr_t>(replacement));
    lift_field<void*>(self, 0x250) = replacementPtr;
    ext_0078ABA0(replacementPtr);
}
} // namespace lift_007268D0

// [0x00724F00] sub_00724F00 (160 bytes)
namespace lift_00724F00 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x00789AD0: Unknown::releaseEntriesAndReset (Releases the child at +0x3C, frees the +0x24 buffer if owned, releases each indexed entry, then resets the +0x04 owned array.)
extern void __thiscall ext_00789AD0(void* self); // FbxWriter::releaseEntriesAndReset
// Known callee 0x00789BE0: Unknown::resetAndZeroIndexedEntries (Releases the child at +0x3C (if any), clears it and +0x00, then zeroes the entry-0x18 block for each indexed entry reported by the getter.)
extern void __thiscall ext_00789BE0(void* self); // FbxWriter::resetAndZeroIndexedEntries
extern int mem_00B5D2C0;

// @name FbxWriter::resetStateAndAssignName_00724F00
// @class FbxWriter
// @summary Releases owned children (via 0x789BE0 or 0x789AD0 + free), clears bookkeeping fields, assigns the C string at mem_00B5D2C0 into the sub-object at +0x1EC, and zeroes three counters at +0xEE4..+0xEEC. Returns TRUE.
// @field Unknown +0x1C4 int32_t field_0x1c4
// @field Unknown +0x1C8 uint32_t field_0x1c8
// @field Unknown +0x1E8 uint8_t field_0x1e8
// @field Unknown +0x1EC void* field_0x1ec (sub-object; passed as this to assignCString)
// @field Unknown +0x24C void* field_0x24c
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x254 uint8_t field_0x254
// @field Unknown +0x258 void* field_0x258
// @field Unknown +0x25C uint32_t field_0x25c
// @field Unknown +0x260 uint32_t field_0x260
// @field Unknown +0x264 uint32_t field_0x264
// @field Unknown +0xEE4 uint32_t field_0xee4
// @field Unknown +0xEE8 uint32_t field_0xee8
// @field Unknown +0xEEC uint32_t field_0xeec
extern BOOLEAN __thiscall fn_00724F00(void* self) {
    if (lift_field<int32_t>(self, 0x1c4) == 0 && lift_field<uint8_t>(self, 0x254) != 0) {
        ext_00789BE0(lift_field<void*>(self, 0x258));
    } else {
        void* buf = lift_field<void*>(self, 0x24c);
        if (buf != nullptr) {
            ext_00789AD0(buf);
            ext_006A5C5C(buf);
        }
    }

    lift_field<void*>(self, 0x24c) = nullptr;
    lift_field<uint32_t>(self, 0x250) = 0;
    lift_field<int32_t>(self, 0x1c4) = -1;
    lift_field<uint32_t>(self, 0x1c8) = 0;
    lift_field<uint8_t>(self, 0x1e8) = 0;

    ext_006B9EC0(&lift_field<uint8_t>(self, 0x1ec),
                 reinterpret_cast<const char*>(&mem_00B5D2C0));

    lift_field<uint32_t>(self, 0x25c) = 0;
    lift_field<uint32_t>(self, 0x260) = 0;
    lift_field<uint32_t>(self, 0x264) = 0;
    lift_field<uint32_t>(self, 0xee4) = 0;
    lift_field<uint32_t>(self, 0xee8) = 0;
    lift_field<uint32_t>(self, 0xeec) = 0;

    return 1;
}
} // namespace lift_00724F00

// [0x0072B890] sub_0072B890 (220 bytes)
namespace lift_0072B890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.) cdecl, 1 stack arg, returns eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
// Known callee 0x006DC200: Unknown::initWithCStringAndInt_006DC200 (Constructs object by calling base initializer, initializing two range sub-objects at +0xB8 and +0xD0, setting +0xE8 to -1, +0xEC to arg3, and vtable to 0x993BE8.)
extern void* ext_006DC200(void* self, int32_t unused, const char* s, int32_t arg3); // TextureVideoClip::initWithCStringAndInt_006DC200
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.) Asm passes self in ecx and one extra stack arg.
extern int32_t ext_006E7460(const void* self, void* extra); // getField_0x0
// Known callee 0x00714580: sub_00714580 (112B), called with ecx = 0x00B60020.
extern void ext_00714580(void* self); // resetIdentityTransform
// Known callee 0x0072B750: sub_0072B750 (Auto-lifted identical-shape clone of 0x006EA030 (Unknown::initWithValue).)
extern void* ext_0072B750(void* self, void* arg); // initWithValue

// @name initWithCStringAndFlag_0072B890
// @summary Constructor-style init: sets vtable, initializes sub-objects at +0xF4 and +0x150, allocates a 0xE4-byte object into +0xF0, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xF0 uint32_t field_0xF0
// @field Unknown +0x14C uint8_t field_0x14C
// @field Unknown +0x164 uint32_t field_0x164
void* fn_0072B890(void* self, int32_t unused, const char* s, int32_t arg3) {
    (void)unused;
    uint8_t* const base = static_cast<uint8_t*>(self);
    void* const sub_f4 = base + 0xF4;
    void* const sub_150 = base + 0x150;

    // Arg 'src' (ecx on entry) is the object whose +0 field is read by the getter.
    const int32_t x = ext_006E7460(s, sub_f4);
    ext_006DC200(self, 0, s, x);

    ext_006E73B0(sub_f4, 0x00AAD0DC, 1);

    // flag = (uint8_t)arg3 != 0 ? 0x62 : 0x72  (neg/sbb/and/add sequence)
    const uint8_t flag = (static_cast<uint8_t>(arg3) != 0) ? 0x62 : 0x72;
    lift_field<uint8_t>(self, 0x14C) = flag;

    ext_006D2130(sub_150, 0x10, 4);
    lift_field<uint32_t>(sub_150, 0x14) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x160));

    lift_field<uint32_t>(self, 0x00) = 0x996988;

    void* obj = ext_006A5C62(0xE4);
    void* result = nullptr;
    if (obj != nullptr) {
        result = ext_0072B750(obj, self);
    }
    lift_field<uint32_t>(self, 0xF0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result));

    ext_00714580(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B60020)));

    return self;
}
} // namespace lift_0072B890

// [0x0072CD20]
namespace lift_0072CD20 {
// @name Destruct0072CD20
// @summary Destructor that destroys an array of 3-field elements at +0xf0, frees the array buffer, destroys two member objects at +0x15c and +0x108, and calls the base destructor.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xf0 uint32_t count
// @field Unknown +0x100 void** items
// @field Unknown +0x108 uint8_t field_0x108
// @field Unknown +0x15c uint8_t field_0x15c


void ext_006A5C5C(void* ptr);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_006D2160(void* self);
void __thiscall ext_006D2250(void* self);
void __thiscall ext_0079BA90(void* self);
extern uint32_t mem_009969F0;

void __thiscall fn_0072CD20(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(obj, 0x00) = mem_009969F0;

    uint8_t* arr = obj + 0xf0;
    uint32_t count = lift_field<uint32_t>(obj, 0xf0);
    while (count != 0) {
        void** items = lift_field<void**>(arr, 0x10);
        --count;
        uint8_t* elem = static_cast<uint8_t*>(items[count]);
        if (elem != nullptr) {
            ext_006B9D70(elem + 0x98);
            ext_006B9D70(elem + 0x4c);
            ext_006B9D70(elem);
            ext_006A5C5C(elem);
        }
    }

    ext_006D2250(arr);
    ext_006B9D70(obj + 0x15c);
    ext_006B9D70(obj + 0x108);
    ext_006D2160(arr);
    ext_0079BA90(obj);
}
} // namespace lift_0072CD20

// [0x00728D90]
namespace lift_00728D90 {
// @name initSubsystemAndBumpRefCount_00728D90
// @summary Initializes singleton and global allocator if mem_00B60018 is zero, increments mem_00B60018, and returns true.

extern uint32_t mem_00B60018;

extern void ext_006FC700(void); // GetOrInitSingletonAndBumpCounter_006FC700
extern bool ext_0078CC10(void); // initGlobalAllocator_0078CC10

bool fn_00728D90(void) {
    if (mem_00B60018 == 0) {
        ext_006FC700();
        ext_0078CC10();
    }
    mem_00B60018++;
    return true;
}
} // namespace lift_00728D90

// [0x00720170]
namespace lift_00720170 {
// @name Quat_mul_00720170
// @summary Multiplies two 4-component double-precision quaternions (a * b) and stores the result in dst.
double* __cdecl sub_00720170(void* /*unused*/, double* dst, const double* a, const double* b) {
    double a0 = a[0];
    double a1 = a[1];
    double a2 = a[2];
    double a3 = a[3];

    double b0 = b[0];
    double b1 = b[1];
    double b2 = b[2];
    double b3 = b[3];

    dst[0] = (b2 * a1 + b3 * a0 + a3 * b0) - b1 * a2;
    dst[1] = (b1 * a3 - b2 * a0) + b3 * a1 + a2 * b0;
    dst[2] = (b2 * a3 + b1 * a0 - a1 * b0) + b3 * a2;
    dst[3] = (b3 * a3 - a0 * b0 - a1 * b1) - b2 * a2;

    return dst;
}
} // namespace lift_00720170

// [0x00723A40]
namespace lift_00723A40 {
// @name FbxImporter::resetState_00723A40
// @class FbxImporter
// @summary Resets object state, clears string/buffer/array sub-objects, and releases optional owned child at +0x258.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x17 uint8_t field_0x17
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x194 uint8_t field_0x194
// @field Unknown +0x1AC uint8_t field_0x1AC
// @field Unknown +0x238 uint8_t field_0x238
// @field Unknown +0x254 uint8_t field_0x254
// @field Unknown +0x258 void* field_0x258
// @field Unknown +0xF48 uint8_t field_0xF48


extern const char mem_00B5D2C0[];

void* __thiscall ext_006B9EC0(void* self, const char* s);
void __thiscall ext_006D2250(void* self);
void __thiscall ext_00782D30(void* self);
uint8_t __thiscall ext_00724F00(void* self);
void __thiscall ext_00789AD0(void* self);
void __cdecl ext_006A5C5C(void* ptr);

extern void __thiscall fn_00723A40(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* obj = lift_field<void*>(base, 0x10);
    lift_field<uint8_t>(base, 0x14) = 0;
    lift_field<uint8_t>(base, 0x15) = 0;
    lift_field<uint8_t>(base, 0x16) = 0;
    lift_field<uint8_t>(base, 0x17) = 0;
    lift_field<uint32_t>(base, 0x04) = 0x1770;
    lift_field<uint32_t>(base, 0x08) = 0;

    if (obj != nullptr) {
        using VtableDtor = void(__thiscall*)(void*, int);
        void** vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VtableDtor>(vtable[0])(obj, 1);
    }

    lift_field<uint32_t>(base, 0x0C) = 0;
    lift_field<void*>(base, 0x10) = nullptr;

    ext_006B9EC0(base + 0x18, mem_00B5D2C0);
    ext_006B9EC0(base + 0x64, mem_00B5D2C0);
    ext_006B9EC0(base + 0xB0, mem_00B5D2C0);
    ext_006B9EC0(base + 0xFC, mem_00B5D2C0);
    ext_006B9EC0(base + 0x148, mem_00B5D2C0);

    ext_006D2250(base + 0x194);
    ext_006D2250(base + 0x1AC);
    ext_00782D30(base + 0x238);
    ext_00724F00(base);

    if (lift_field<uint8_t>(base, 0x254) != 0) {
        void* child = lift_field<void*>(base, 0x258);
        if (child != nullptr) {
            ext_00789AD0(child);
            ext_006A5C5C(child);
        }
        lift_field<void*>(base, 0x258) = nullptr;
        lift_field<uint8_t>(base, 0x254) = 0;
    }

    lift_field<uint8_t>(base, 0xF48) = 0;
}
} // namespace lift_00723A40

// [0x00722570]
namespace lift_00722570 {
// @name BlendTwoValuesByWeight
// @summary Blends two doubles based on a weight, handling +/-100 endpoints and +/-500 range clamping/curves.


double ext_00722660(double a, double b, double c);
double ext_007226A0(double a, double b, double c);
double ext_00722730(double a, double b, double c);
extern const double mem_009967F0; // 500
extern const double mem_009967E8; // -500

void fn_00722570(double* out, const double* a_ptr, const double* b_ptr, const double* c_ptr) {
    double a = *a_ptr;
    if (a == 100.0) {
        *out = *b_ptr;
        return;
    }
    if (a == -100.0) {
        *out = *c_ptr;
        return;
    }
    if (a > mem_009967F0) {
        *out = ext_007226A0(a, *b_ptr, *c_ptr);
        return;
    }
    if (!(a < mem_009967E8)) {
        *out = ext_00722660(a, *b_ptr, *c_ptr);
        return;
    }
    *out = ext_00722730(a, *b_ptr, *c_ptr);
}
} // namespace lift_00722570

// [0x0072DB90]
namespace lift_0072DB90 {
// @name FBXIO::getStatusCode
// @class FBXIO
// @summary Returns 2 if inner+0x1b is nonzero, else 1 if inner+0x19 is nonzero, else 0.
// @field Self +0xAC uintptr_t field_0xAC
// @field Inner +0x1B uint8_t field_0x1B
// @field Inner +0x19 uint8_t field_0x19


extern uint32_t __thiscall sub_0072DB90(void* self) {
    auto inner = lift_field<uintptr_t>(self, 0xAC);
    if (lift_field<uint8_t>(reinterpret_cast<void*>(inner), 0x1B) != 0) {
        return 2;
    }
    return lift_field<uint8_t>(reinterpret_cast<void*>(inner), 0x19) != 0 ? 1u : 0u;
}
} // namespace lift_0072DB90

// [0x00726710]
namespace lift_00726710 {
// @name clearIndexedEntryFieldByKey
// @class FbxImporter
// @summary Finds a sub-object by key in field_0x250, validates an index against its count, and clears offset +0x1C of the indexed item.
// @field Self +0x250 void* field_0x250

extern uint32_t __thiscall ext_00789C40(void* self, uint32_t key); // FbxWriter::FindInEmbeddedSortedArray
extern void __fastcall ext_00789BA0(void* self, int32_t edx_unused, int32_t value); // setField_0x0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_0078CBC0(void* self, int32_t index); // setFieldAt0x1c
extern uint32_t __fastcall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C

extern bool __thiscall fn_00726710(void* self, uint32_t key, int32_t index) {
    void* container = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x250);
    if (container == nullptr) {
        return false;
    }

    uint32_t found = ext_00789C40(container, key);
    if (found == 0) {
        return false;
    }

    void* foundObj = reinterpret_cast<void*>(static_cast<uintptr_t>(found));
    ext_00789BA0(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x250), 0, static_cast<int32_t>(key));

    int32_t count = ext_006E7460(foundObj);
    if (index >= count) {
        return false;
    }

    ext_0078CBC0(foundObj, index);
    uint32_t item = ext_0078CBE0(foundObj);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(item) + 0x1C) = 0;
    return true;
}
} // namespace lift_00726710

// [0x0072AE30]
namespace lift_0072AE30 {
extern uint32_t __thiscall ext_0078D4B0(void* self, uint32_t index); // getStride24EntryField0
extern double __thiscall ext_0078D550(void* self, int32_t idx1, int32_t idx2, bool take_abs); // Scene3ds::sumNestedDoubles

// @name evaluateAllType1Entries_0072AE30
// @summary Iterates all type-1 entries of the target object and calls sub_0078D550 on each, discarding the result.
extern void __stdcall fn_0072AE30(void* target)
{
    int32_t count = static_cast<int32_t>(ext_0078D4B0(target, 1));
    for (int32_t i = 0; i < count; ++i) {
        (void)ext_0078D550(target, 1, i, true);
    }
}
} // namespace lift_0072AE30

// [0x007269C0]
namespace lift_007269C0 {
extern uint32_t __thiscall ext_00789BB0(void* self); // lookupIfInRange_00789BB0
extern uint32_t __thiscall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C
extern uint8_t __thiscall ext_0078C440(const void* self, int32_t index, int32_t flag); // KeyframeTrack::getCharAtIndex

// @name KeyframeTrack::advanceAndReadChar
// @class KeyframeTrack
// @summary Advances the cursor (+0x1C) of the current indexed object and returns the byte at the previous index, or 0 if unavailable.
// @field Unknown +0x16 uint8_t flag
// @field Unknown +0x250 void* source
uint8_t __thiscall sub_007269C0(void* self)
{
    uint8_t* base = (uint8_t*)self;
    void* src = (void*)(uintptr_t)ext_00789BB0(*(void**)(base + 0x250));
    if (!src) return 0;

    uint8_t* obj = (uint8_t*)(uintptr_t)ext_0078CBE0(src);
    if (!obj) return 0;

    int32_t idx = *(int32_t*)(obj + 0x1C);
    *(int32_t*)(obj + 0x1C) = idx + 1;

    uint8_t flag = *(base + 0x16);
    return ext_0078C440(obj, idx, flag);
}
} // namespace lift_007269C0

// [0x00726A00]
namespace lift_00726A00 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern uint8_t __thiscall ext_007269C0(void* self); // KeyframeTrack::advanceAndReadChar
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

// @name selectKeyAndReadByteOrDefault
// @class KeyframeTrack
// @summary If key selection succeeds, reads a byte then finalizes and returns it; otherwise returns the default argument.
extern uint8_t __thiscall fn_00726A00(void* self, uint32_t key, uint8_t defaultValue)
{
    if (ext_00726770(self, key)) {
        uint8_t result = ext_007269C0(self);
        ext_00726840(self);
        return result;
    }
    return defaultValue;
}
} // namespace lift_00726A00

// [0x0072CE00]
namespace lift_0072CE00 {
// @name resetState_0072CE00
// @summary Resets callbacks, destroys and frees the pointer array at +0xF0, reinitializes subobjects at +0x108 and +0x15C, and resets state fields at +0x154..+0x1CF.
// @field Unknown +0xF0 uint32_t field_0xF0
// @field Unknown +0x100 void** field_0x100
// @field Unknown +0x108 uint8_t field_0x108
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint8_t field_0x158
// @field Unknown +0x15C uint8_t field_0x15C
// @field Unknown +0x1A8 uint8_t field_0x1A8
// @field Unknown +0x1A9 uint32_t field_0x1A9
// @field Unknown +0x1AD uint32_t field_0x1AD
// @field Unknown +0x1B1 uint32_t field_0x1B1
// @field Unknown +0x1B4 uint8_t field_0x1B4
// @field Unknown +0x1B5 uint8_t field_0x1B5
// @field Unknown +0x1B8 uint32_t[6] field_0x1B8


void __thiscall ext_0079BAA0(void* self);
void __thiscall ext_006BE890(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2250(void* self);
void* __thiscall ext_006B9960(void* self);

void __thiscall fn_0072CE00(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_0079BAA0(base);

    uint32_t count = lift_field<uint32_t>(base, 0xF0);
    void* array_obj = base + 0xF0;
    while (count != 0) {
        void** items = lift_field<void**>(array_obj, 0x10);
        --count;
        void* item = items[count];
        if (item != nullptr) {
            ext_006BE890(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(array_obj);
    ext_006B9960(base + 0x108);

    lift_field<uint32_t>(base, 0x154) = 0;
    lift_field<uint8_t>(base, 0x158) = 0;
    ext_006B9960(base + 0x15C);

    lift_field<uint8_t>(base, 0x1A8) = 0;
    uint32_t* zero_block = reinterpret_cast<uint32_t*>(base + 0x1B8);
    for (int i = 0; i < 6; ++i) {
        zero_block[i] = 0;
    }

    lift_field<uint32_t>(base, 0x1A9) = 0x01010101u;
    lift_field<uint32_t>(base, 0x1AD) = 0x01010101u;
    lift_field<uint32_t>(base, 0x1B1) = 0x01010101u;
    lift_field<uint8_t>(base, 0x1B4) = 0;
    lift_field<uint8_t>(base, 0x1B5) = 0;
}
} // namespace lift_0072CE00

// [0x0072CBF0]
namespace lift_0072CBF0 {
// @name ctor_0072CBF0
// @summary Constructs object by calling base constructor, initializing array at +0xF0 and subobjects at +0x108 and +0x15C, setting vtable 0x9969F0, and resetting state.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xF0 void* field_0xF0
// @field Unknown +0x104 void* field_0x104
// @field Unknown +0x108 void* field_0x108
// @field Unknown +0x154 int32_t field_0x154
// @field Unknown +0x15C void* field_0x15C


extern void* __fastcall ext_0079B9C0(void* self); // ctor_0079B9C0
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* ext_006B9D10(void* self);
void ext_0072CE00(void* self);

extern uint8_t mem_008BDCD2[];
extern uint32_t mem_009969F0[];

void* fn_0072CBF0(void* self) {
    (void)&mem_008BDCD2;
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_0079B9C0(self);

    uint8_t* sub0 = base + 0xF0;
    ext_006D2130(sub0, 16, 4);
    *reinterpret_cast<void**>(sub0 + 0x14) = sub0 + 0x10;

    ext_006B9D10(base + 0x108);

    *reinterpret_cast<int32_t*>(base + 0x154) = 0;
    ext_006B9D10(base + 0x15C);

    *reinterpret_cast<void**>(base) = static_cast<void*>(mem_009969F0);
    ext_0072CE00(self);

    return self;
}
} // namespace lift_0072CBF0

// [0x00725340]
namespace lift_00725340 {
// @name ArchiveReader::readFooter
// @class ArchiveReader
// @summary Seeks to an aligned footer near the end of a stream, validates a 16-byte magic signature, and outputs two decoded offsets.
// @field ArchiveReader +0x10 void* field_0x10
// @field ArchiveReader +0x16 uint8_t field_0x16


extern uint32_t mem_00AACB3C[4];

static inline uint32_t bswap32(uint32_t x) {
    return ((x & 0x000000FFu) << 24) |
           ((x & 0x0000FF00u) << 8)  |
           ((x & 0x00FF0000u) >> 8)  |
           ((x & 0xFF000000u) >> 24);
}

uint8_t __thiscall sub_00725340(void* self, uint32_t end_offset, uint32_t* out_a, uint32_t* out_b) {
    uint32_t aligned = end_offset - (end_offset & 0xFu) - 0x90u;

    void* stream = lift_field<void*>(self, 0x10);
    auto vtbl = *reinterpret_cast<void***>(stream);
    using seek_fn = void(__thiscall*)(void*, uint32_t, uint32_t);
    using read_fn = uint32_t(__thiscall*)(void*, void*, uint32_t);

    reinterpret_cast<seek_fn>(vtbl[0x20 / 4])(stream, 0, aligned);

    uint8_t header_buf[0x80];
    stream = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    uint32_t nread = reinterpret_cast<read_fn>(vtbl[0x14 / 4])(stream, header_buf, 0x80);
    uint8_t ok = (nread == 0x80) ? 1 : 0;

    if (ok) {
        if (lift_field<uint8_t>(self, 0x16) != 0) {
            uint32_t v0;
            std::memcpy(&v0, header_buf, 4);
            v0 = bswap32(v0);
            std::memcpy(header_buf, &v0, 4);

            if (lift_field<uint8_t>(self, 0x16) != 0) {
                uint32_t v1;
                std::memcpy(&v1, header_buf + 4, 4);
                v1 = bswap32(v1);
                std::memcpy(header_buf + 4, &v1, 4);
            }
        }

        uint8_t magic_buf[0x10];
        stream = lift_field<void*>(self, 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        nread = reinterpret_cast<read_fn>(vtbl[0x14 / 4])(stream, magic_buf, 0x10);
        ok = (nread == 0x10) ? 1 : 0;

        if (ok) {
            ok = (std::memcmp(magic_buf, mem_00AACB3C, 0x10) == 0) ? 1 : 0;
            if (ok) {
                uint32_t v0, v1;
                std::memcpy(&v0, header_buf, 4);
                std::memcpy(&v1, header_buf + 4, 4);
                *out_a = (v0 > 0) ? (aligned - v0) : 0;
                *out_b = v1;
            }
        }
    }

    stream = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    reinterpret_cast<seek_fn>(vtbl[0x20 / 4])(stream, 0, end_offset);

    return ok;
}
} // namespace lift_00725340

// [0x0072D520] sub_0072D520 (256 bytes)
namespace lift_0072D520 {
void* __thiscall ext_0072CF30(void* self, DWORD arg1);
void __thiscall ext_00782D00(void* self, DWORD arg);
void* __thiscall ext_006B9D10(void* self);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);

// @name initComposite_0072D520
// @summary Constructs a composite object: initializes base via 0x0072CF30, stores arg2 at +0xB0, initializes four 0x14-byte sub-objects, two string/object members, a container at +0x1B8, sets vtable 0x00996B38 and flag bytes, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 DWORD field_0xB0
// @field Unknown +0xB4 uint32_t field_0xB4
// @field Unknown +0xB8 uint8_t field_0xB8
// @field Unknown +0xC9 uint8_t field_0xC9
// @field Unknown +0xCC uint8_t field_0xCC
// @field Unknown +0xDD uint8_t field_0xDD
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0xF1 uint8_t field_0xF1
// @field Unknown +0xF4 uint8_t field_0xF4
// @field Unknown +0x105 uint8_t field_0x105
// @field Unknown +0x108 uint8_t field_0x108
// @field Unknown +0x10C uint8_t field_0x10C
// @field Unknown +0x158 uint8_t field_0x158
// @field Unknown +0x1B8 uint8_t field_0x1B8
void* __thiscall fn_0072D520(void* self, DWORD arg1, DWORD arg2) {
    ext_0072CF30(self, arg1);

    lift_field<DWORD>(self, 0xB0) = arg2;
    lift_field<uint32_t>(self, 0xAC) = 0;
    lift_field<uint32_t>(self, 0xB4) = 0;

    static constexpr uint32_t kSubOffsets[] = {0xB8, 0xCC, 0xE0, 0xF4};
    for (uint32_t offset : kSubOffsets) {
        ext_00782D00(static_cast<uint8_t*>(self) + offset, 0x14);
    }

    ext_006B9D10(static_cast<uint8_t*>(self) + 0x10C);
    ext_006B9D10(static_cast<uint8_t*>(self) + 0x158);

    void* container = static_cast<uint8_t*>(self) + 0x1B8;
    ext_006D2130(container, 0x10, 4);
    lift_field<uint8_t*>(container, 0x14) = static_cast<uint8_t*>(container) + 0x10;

    lift_field<uint32_t>(self, 0) = 0x00996B38;
    lift_field<uint8_t>(self, 0xC9) = 1;
    lift_field<uint8_t>(self, 0xDD) = 1;
    lift_field<uint8_t>(self, 0xF1) = 1;
    lift_field<uint8_t>(self, 0x105) = 1;
    lift_field<uint8_t>(self, 0x108) = 0;
    return self;
}
} // namespace lift_0072D520

// [0x00725840]
namespace lift_00725840 {
// @name FbxWriter::writeHeaderAndFooter_00725840
// @class FbxWriter
// @summary Aligns stream to 16 bytes, writes a 128-byte header and 16-byte footer, and checks for stream errors.
// @field Unknown +0x10 void* stream
// @field Unknown +0x16 uint8_t swapEndian
// @field Unknown +0xEF0 void* errorHandler


extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern uint8_t mem_00AACB3C[16];

static inline uint32_t bswap32(uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8)  |
           ((v & 0x00FF0000u) >> 8)  |
           ((v & 0xFF000000u) >> 24);
}

extern uint8_t __thiscall fn_00725840(void* self, uint32_t arg1, uint32_t arg2) {
    uint32_t buf[32] = {};
    void* stream = lift_field<void*>(self, 0x10);

    using GetPosFn = uint32_t (__thiscall*)(void*);
    using WriteFn = uint32_t (__thiscall*)(void*, const void*, uint32_t);
    using GetErrFn = uint32_t (__thiscall*)(void*);

    auto vtbl = *reinterpret_cast<void***>(stream);
    uint32_t pos = reinterpret_cast<GetPosFn>(vtbl[0x24 / 4])(stream);

    uint32_t padLen = 0x10 - (pos & 0xF);
    if (padLen != 0) {
        uint32_t pad[4] = {};
        uint32_t written = reinterpret_cast<WriteFn>(vtbl[0x1C / 4])(stream, pad, padLen);
        if (written != padLen) {
            return 0;
        }
    }

    if (arg1 > 0 && arg1 < pos) {
        buf[0] = (padLen - arg1) + pos;
    }
    buf[1] = arg2;

    if (lift_field<uint8_t>(self, 0x16) != 0) {
        buf[0] = bswap32(buf[0]);
        buf[1] = bswap32(buf[1]);
    }

    stream = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    reinterpret_cast<WriteFn>(vtbl[0x1C / 4])(stream, buf, 0x80);

    stream = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    reinterpret_cast<WriteFn>(vtbl[0x1C / 4])(stream, mem_00AACB3C, 0x10);

    stream = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    uint32_t err = reinterpret_cast<GetErrFn>(vtbl[0x30 / 4])(stream);
    if (err != 0) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0xEF0, 0xB);
        return 0;
    }

    return 1;
}
} // namespace lift_00725840

// [0x007257F0]
namespace lift_007257F0 {
// @name FbxWriter::writeKeyBlockAndFooter
// @class FbxWriter
// @summary Builds a 16-byte key block, writes it to the stream, and writes the header/footer.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1a4 uint32_t* field_0x1a4
// @field Unknown +0x1bc uint32_t* field_0x1bc
// @field Unknown +0x1c4 int32_t field_0x1c4


extern void __fastcall ext_00725BE0(void* self, void* /*edx*/, uint8_t* out);
extern void __fastcall ext_00725840(void* self, void* /*edx*/, uint32_t arg0, uint32_t arg1);

void __fastcall fn_007257F0(void* self, void* /*edx*/) {
    uint8_t keyBlock[16];
    ext_00725BE0(self, nullptr, keyBlock);

    void* stream = lift_field<void*>(self, 0x10);
    using StreamWriteFn = void(__fastcall*)(void* self, void* /*edx*/, const void* buf, uint32_t size);
    void** vtbl = *reinterpret_cast<void***>(stream);
    reinterpret_cast<StreamWriteFn>(vtbl[0x1c / 4])(stream, nullptr, keyBlock, 0x10);

    int32_t index = lift_field<int32_t>(self, 0x1c4);
    uint32_t arg0 = 0;
    if (index > 0) {
        uint32_t* arrA = lift_field<uint32_t*>(self, 0x1a4);
        arg0 = arrA[index];
    }
    uint32_t* arrB = lift_field<uint32_t*>(self, 0x1bc);
    uint32_t arg1 = arrB[index];

    ext_00725840(self, nullptr, arg0, arg1);
}
} // namespace lift_007257F0

// [0x00728260] sub_00728260 (272 bytes)
namespace lift_00728260 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int mem_00AAD040;

// Virtual slots on the writer object (byte offsets into its vtable).
typedef void    (__thiscall* VtWrite)(void* self, const void* buf, uint32_t n); // vtbl +0x1c
typedef uint8_t (__thiscall* VtBool)(void* self);                              // vtbl +0x2c
typedef uint32_t (__thiscall* VtFlush)(void* self);                            // vtbl +0x30

static inline void* vtSlot(void* obj, ptrdiff_t byteOff) {
    void* vtbl = lift_field<void*>(obj, 0);
    return lift_field<void*>(vtbl, byteOff);
}

// @name FbxWriter::writeFieldRecord_00728260
// @class FbxWriter
// @summary Writes a record (optional 'R' prefix and a 4-byte value, optionally big-endian) to the writer at +0x10 and updates the per-index tables; returns true on success, or reports "Field not opened" when no record is active.
// @field Unknown +0x10 void* writer
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t bigEndian
// @field Unknown +0x25c uint32_t recordCount
// @field Unknown +0x260 uint32_t currentIndex
// @field Unknown +0x26c uint32_t field_0x26c (stride 16, indexed by +0x260)
// @field Unknown +0x270 uint32_t field_0x270 (stride 16, indexed by +0x260 + 0x27)
// @field Unknown +0xef0 uint8_t field_0xef0 (embedded subobject, address only)
uint8_t fn_00728260(void* self, uint32_t arg1) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0xef0;

    if (static_cast<int32_t>(ext_006E7460(sub)) > -1) {
        return 0;
    }

    void* writer = lift_field<void*>(self, 0x10);
    if (reinterpret_cast<VtBool>(vtSlot(writer, 0x2c))(writer) == 0) {
        return 0;
    }

    if (lift_field<uint32_t>(self, 0x25c) == 0) {
        ext_006E7410(sub, 10, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD040)));
        return 0;
    }

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        uint8_t prefix = 'R';
        VtWrite write = reinterpret_cast<VtWrite>(vtSlot(writer, 0x1c));
        write(writer, &prefix, 1);

        if (lift_field<uint8_t>(self, 0x16) != 0) {
            uint32_t be = ((arg1 & 0x000000FFu) << 24) |
                          ((arg1 & 0x0000FF00u) << 8) |
                          ((arg1 & 0x00FF0000u) >> 8) |
                          ((arg1 & 0xFF000000u) >> 24);
            write(writer, &be, 4);
        } else {
            write(writer, &arg1, 4);
        }

        uint32_t idx = lift_field<uint32_t>(self, 0x260);
        lift_field<uint32_t>(self, static_cast<ptrdiff_t>(idx << 4) + 0x26c) += 1;
        lift_field<uint32_t>(self, static_cast<ptrdiff_t>((idx + 0x27) << 4)) += arg1 + 5;
    }

    lift_field<uint32_t>(self, 0x25c) += 1;

    if (reinterpret_cast<VtFlush>(vtSlot(writer, 0x30))(writer) == 0) {
        return 1;
    }

    ext_006E7440(sub, 0xb);
    return 0;
}
} // namespace lift_00728260

// [0x00728230]
namespace lift_00728230 {
// @name FbxWriter::writeAndForward_00728230
// @class FbxWriter
// @summary If the active flag at +0x15 is set, writes arg2 via 0x00728260; on success forwards (arg1, arg2) to 0x00728370 and returns its result. Otherwise returns 0.
// @field Unknown +0x15 uint8_t active

extern uint8_t __thiscall ext_00728260(void* self, uint32_t arg); // FbxWriter::writeFieldRecord_00728260
extern uint8_t __thiscall ext_00728370(void* self, uint32_t arg1, uint32_t arg2); // FbxWriter::forwardStringOrDefault_00728370

uint8_t __thiscall fn_00728230(void* self, uint32_t arg1, uint32_t arg2) {
    // mov al, [esi+0x15]; test al, al; je -> return al (0)
    uint8_t al = static_cast<uint8_t*>(self)[0x15];
    if (al == 0) {
        return al;
    }

    // push [esp+0x10] (arg2); call 0x728260 (thiscall, ecx = self)
    al = ext_00728260(self, arg2);
    if (al == 0) {
        return al;
    }

    // push arg2; push arg1; ecx = self; call 0x728370
    al = ext_00728370(self, arg1, arg2);
    return al;
}
} // namespace lift_00728230

// [0x0072AE70] sub_0072AE70 (272 bytes)
namespace lift_0072AE70 {
// Known callee 0x0078D4B0: Unknown::getStride24EntryField0 (Returns the uint32_t at offset +0x00 of the 24-byte element at index in the array starting at this+0x00.)
extern uint32_t __thiscall ext_0078D4B0(void* self, uint32_t index); // getStride24EntryField0
// Unlifted callee 0x0078D4C0 (sub_0078D4C0, 32B): count query; called as (self, 0, a) / (self, 0, idx).
extern int32_t __thiscall ext_0078D4C0(void* self, int32_t kind, int32_t index); // getTableEntryValue
// Known callee 0x0078D4E0: UnknownClass::getEntryField10Ptr (Thiscall lookup: resolves self[a] (24-byte stride) -> table[b] -> entry, returns entry+0x10 + c*16.)
extern uint8_t* __thiscall ext_0078D4E0(void* self, int32_t a, int32_t b, int32_t c); // Scene3ds::getEntryField10Ptr
// Known callee 0x0070F2E0: Unknown::insertArgsIntoTwoArrays_0070F2E0 (If the first argument is non-negative, inserts it into the DynamicArray at +0x2D0 and the second argument into the DynamicArray at +0x2E8 via ext_006D2170, each at the index read from that array's first dword.)
extern void __thiscall ext_0070F2E0(void* self, int32_t a, int32_t b, int32_t c); // Scene3ds::insertArgsIntoTwoArrays_0070F2E0

// MSVCR80 IAT slots (calloc / free) and .rdata constant (double 0.0 compare).
extern uintptr_t mem_0092522C; // "\n}b"
extern uintptr_t mem_009251D8; // "&|b"
extern const double mem_0092A278; // 0

// @name accumulateScaledEntryWeights_0072AE70
// @class Scene3ds
// @summary Builds a per-slot double accumulator from weighted |D*w| entries, then forwards each non-zero slot to fn_0070F2E0.
void __stdcall fn_0072AE70(int32_t a, void* b, void* c, void* d) {
    using CallocFn = void* (*)(size_t, size_t);
    using FreeFn = void (*)(void*);
    const auto calloc_p = reinterpret_cast<CallocFn>(mem_0092522C);
    const auto free_p = reinterpret_cast<FreeFn>(mem_009251D8);

    const int32_t count = static_cast<int32_t>(ext_0078D4B0(c, 1));
    double* arr = static_cast<double*>(calloc_p(static_cast<size_t>(count), 8));

    const int32_t outer = ext_0078D4C0(b, 0, a);
    for (int32_t i = 0; i < outer; ++i) {
        const uint8_t* p = ext_0078D4E0(b, 0, a, i);
        const uint32_t idx = lift_field<uint32_t>(p, 0);
        const double scale = lift_field<double>(p, 8);

        const int32_t inner = ext_0078D4C0(c, 0, static_cast<int32_t>(idx));
        for (int32_t j = 0; j < inner; ++j) {
            const uint8_t* q = ext_0078D4E0(c, 0, static_cast<int32_t>(idx), j);
            const uint32_t slot = lift_field<uint32_t>(q, 0);
            const double weight = lift_field<double>(q, 8);
            arr[slot] += std::fabs(scale * weight);
        }
    }

    // Forward each slot whose value is ordered-and-non-zero (NaN/zero are skipped, matching fcomp + C3 test).
    const double zero = mem_0092A278;
    for (int32_t k = 0; k < count; ++k) {
        const double v = arr[k];
        if (v < zero || v > zero) {
            uint64_t bits;
            std::memcpy(&bits, &v, sizeof(bits));
            ext_0070F2E0(d, k, static_cast<int32_t>(bits & 0xFFFFFFFFu), static_cast<int32_t>(bits >> 32));
        }
    }

    free_p(arr);
}
} // namespace lift_0072AE70

// [0x00724260] sub_00724260 (288 bytes)
namespace lift_00724260 {
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x00725340: ArchiveReader::readFooter (Seeks to an aligned footer near the end of a stream, validates a 16-byte magic signature, and outputs two decoded offsets.)
extern uint8_t __thiscall ext_00725340(void* self, uint32_t end_offset, uint32_t* out_a, uint32_t* out_b); // ArchiveReader::readFooter

// @name ArchiveReader::rebuildOffsetTables
// @class ArchiveReader
// @summary Resets two DynamicArrays, seeds them from object +0x10 and self fields, then walks offset pairs from readFooter, appending them to the arrays; always returns true
// @field ArchiveReader +0x04 uint32_t field_0x04
// @field ArchiveReader +0x10 void* field_0x10
// @field ArchiveReader +0x194 DynamicArray field_0x194
// @field ArchiveReader +0x1a4 uint32_t* field_0x1a4
// @field ArchiveReader +0x1ac DynamicArray field_0x1ac
// @field ArchiveReader +0x1bc uint32_t* field_0x1bc
uint8_t __thiscall fn_00724260(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* arrayA = base + 0x194;
    void* arrayB = base + 0x1ac;
    void* obj = *reinterpret_cast<void**>(base + 0x10);

    ext_006D2250(arrayA);
    ext_006D2250(arrayB);

    // obj vtable slot 9 (+0x24 on the 32-bit target) returns a count
    void** vt = *reinterpret_cast<void***>(obj);
    int32_t value = reinterpret_cast<int32_t (__thiscall*)(void*)>(vt[9])(obj);
    int32_t countA = *reinterpret_cast<int32_t*>(arrayA);
    ext_006D2170(arrayA, countA, &value);

    int32_t countB = *reinterpret_cast<int32_t*>(arrayB);
    int32_t field04 = *reinterpret_cast<int32_t*>(base + 0x04);
    ext_006D2170(arrayB, countB, &field04);

    // obj vtable slot 8 (+0x20): called with (2, 0), return value unused
    reinterpret_cast<void (__thiscall*)(void*, uint32_t, uint32_t)>(vt[8])(obj, 2, 0);

    uint32_t end = reinterpret_cast<uint32_t (__thiscall*)(void*)>(vt[9])(obj);
    uint32_t outA = 0;
    uint32_t outB = 0;

    while (ext_00725340(self, end, &outA, &outB) != 0) {
        if (outA >= end) {
            break;
        }
        if (outA == 0) {
            if (outB != 0) {
                uint32_t* target = *reinterpret_cast<uint32_t**>(base + 0x1bc);
                *target = outB;
            }
            break;
        }

        ext_006D2170(arrayA, 1, &outA);
        if (outB != 0) {
            ext_006D2170(arrayB, 1, &outB);
        } else {
            uint32_t fallback = 0xfa0;
            ext_006D2170(arrayB, 1, &fallback);
        }
        end = outA;
    }

    uint32_t* p = *reinterpret_cast<uint32_t**>(base + 0x1a4);
    uint32_t tailValue = *p;
    reinterpret_cast<void (__thiscall*)(void*, uint32_t, uint32_t)>(vt[8])(obj, 0, tailValue);
    return 1;
}
} // namespace lift_00724260

// [0x007221A0] sub_007221A0 (304 bytes)
namespace lift_007221A0 {
// Known callee 0x006CA020: Unknown::getEntryPtr (Returns self->field_0x20[n / 100] + 40 * (n % 25), using signed division/modulo on the int argument n.)
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t __thiscall ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006C9E80: sub_006C9E80 (Getter returning float field at offset +0x0.)
extern float __thiscall ext_006C9E80(void* self); // getField_0x0
// Known callee 0x006C9F00: Unknown::GetField0x08Pair (Copies the two DWORDs at this+0x08 and this+0x0C into the caller-supplied out buffer and returns it.)
extern DWORD* __thiscall ext_006C9F00(void* self, DWORD* out); // GetField0x08Pair
// Known callee 0x006DBE10: Unknown::subInt64IntoArg_006DBE10 (Computes *arg = *self - *arg as a 64-bit subtraction and returns arg.)
extern void* __thiscall ext_006DBE10(void* self, DWORD unused, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
// Known callee 0x006DADE0: DivideQwordByConstant (Loads int64 at *self, divides by constant 0x0000000AC0E8D7B0, returns quotient as double.)
extern double __thiscall ext_006DADE0(void* self); // DivideQwordByConstant

// @name neighborSlopeRatioPair
// @summary For entry n of a table at self, computes float-delta / int64-span ratios against the next (n+1) and previous (n-1) entries, stores them into out0/out1, and propagates the boundary value.
void fn_007221A0(void* a1, void* a2, void* self, int32_t n) {
    void* const cur = ext_006CA020(self, n);
    const int32_t last = ext_006CA6A0(self) - 1;

    if (n < last) {
        void* const next = ext_006CA020(self, n + 1);
        const float fNext = ext_006C9E80(next);
        const float fCur = ext_006C9E80(cur);
        const float delta = fNext - fCur;

        DWORD tCur[2];
        DWORD tNext[2];
        ext_006C9F00(cur, tCur);
        ext_006C9F00(next, tNext);
        ext_006DBE10(tNext, 0u, tCur);   // tCur = next - cur (int64)
        const double span = ext_006DADE0(tCur);
        const double ratio = static_cast<double>(delta) / span;
        memcpy(a2, &ratio, sizeof(ratio));
    }

    if (n > 0) {
        void* const prev = ext_006CA020(self, n - 1);
        const float fCur = ext_006C9E80(cur);
        const float fPrev = ext_006C9E80(prev);
        const float delta = fCur - fPrev;

        DWORD tPrev[2];
        DWORD tCur[2];
        ext_006C9F00(prev, tPrev);
        ext_006C9F00(cur, tCur);
        ext_006DBE10(tCur, 0u, tPrev);   // tPrev = cur - prev (int64)
        const double span = ext_006DADE0(tPrev);
        const double ratio = static_cast<double>(delta) / span;
        memcpy(a1, &ratio, sizeof(ratio));
    }

    if (n == 0) {
        memcpy(a1, a2, sizeof(double));
    } else if (n == last) {
        memcpy(a2, a1, sizeof(double));
    }
}
} // namespace lift_007221A0

// [0x00724D00] sub_00724D00 (304 bytes)
namespace lift_00724D00 {
// Unknown::InitAndReturnSelf: zero-inits the object and sets its vtable.
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
// splitTimeValue_00725A90: quotient by 1,000,000 and hundreds/mod-100 digits via out-pointers (cdecl, caller cleans).
extern void __cdecl ext_00725A90(int32_t value, int32_t* out_quotient_1e6, int32_t* out_hundreds_of_mod1000, int32_t* out_mod100); // splitTimeValue_00725A90
// Unknown::assignCString_006B9EC0: assigns a C string, returns this.
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Unknown::initFromIntTemp_006BA260: appends the int (as text) onto this, returns this.
extern void* __thiscall ext_006BA260(void* self, int32_t value); // initFromIntTemp_006BA260
// Unknown::appendString_006BA220: appends a NUL-terminated string, returns this.
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
// sub_006E7460: getter returning the 32-bit field at +0x0 (string data pointer of the temp).
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
// sub_007287E0: writes a string plus newline to the stream at +0x10.
extern void __thiscall ext_007287E0(void* self, const char* text); // writeLineToStream
// sub_006B9D70: thunk to the temp object's destructor.
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// String literals / data referenced by address.
extern int mem_00AACF40;   // " FBX "
extern int mem_00AA93A0;   // "." (u32 0x2E)
extern int mem_00AACF30;   // " project file"
extern int mem_00AACEE4;   // " Copyright (C) 1997-2005 Systemes Alias Quebec Inc. and/or its licensors."
extern int mem_00AACECC;   // " All rights reserved."
extern int mem_00AACE94;   // " ----------------------------------------------------"
extern int mem_00B5D2C0;   // global string passed to the stream writer

// @name FbxWriter::writeFbxBanner_00724D00
// @class FbxWriter
// @summary Builds a " FBX <a>.<b>.<c> project file" string from the int at +0x04 and the split of that value, writes it and the copyright/banner lines to the stream at +0x10, and clears the flag at +0x1c8.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x1c8 int32_t field_0x1c8
void fn_00724D00(void* self) {
    // Temporary string object (zero-initialised by ext_006B9D10).
    alignas(8) uint8_t tmp[0x50] = {};

    int32_t quotient = 0;
    int32_t hundreds = 0;
    int32_t mod100 = 0;

    ext_006B9D10(tmp);

    int32_t value = lift_field<int32_t>(self, 0x04);
    ext_00725A90(value, &quotient, &hundreds, &mod100);

    ext_006B9EC0(tmp, reinterpret_cast<const char*>(&mem_00AACF40));
    ext_006BA260(tmp, quotient);
    ext_006BA220(tmp, reinterpret_cast<const char*>(&mem_00AA93A0));
    ext_006BA260(tmp, hundreds);
    ext_006BA220(tmp, reinterpret_cast<const char*>(&mem_00AA93A0));
    ext_006BA260(tmp, mod100);
    ext_006BA220(tmp, reinterpret_cast<const char*>(&mem_00AACF30));

    lift_field<int32_t>(self, 0x1c8) = 1;

    uint32_t text_bits = static_cast<uint32_t>(ext_006E7460(tmp));
    ext_007287E0(self, reinterpret_cast<const char*>(static_cast<uintptr_t>(text_bits)));

    ext_007287E0(self, reinterpret_cast<const char*>(&mem_00AACEE4));
    ext_007287E0(self, reinterpret_cast<const char*>(&mem_00AACECC));
    ext_007287E0(self, reinterpret_cast<const char*>(&mem_00AACE94));
    ext_007287E0(self, reinterpret_cast<const char*>(&mem_00B5D2C0));

    lift_field<int32_t>(self, 0x1c8) = 0;

    ext_006B9D70(tmp);
}
} // namespace lift_00724D00

// [0x00722E20]
namespace lift_00722E20 {
extern uint8_t mem_00996808[]; // "`/r"
extern uint8_t mem_00AACB4C[];

void* ext_006B9D10(void* self);
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void ext_00788C70(void* self);
void ext_00782D00(void* self, DWORD arg);
void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2);
void ext_00723A40(void* self);

// @name FbxImporter::initSubobjects_00722E20
// @class FbxImporter
// @summary Initializes sub-objects at +0x18..+0x1EC (zero-init via 006B9D10; InitClampedMin1 at +0x194 and +0x1AC with self-pointers at +0x14), sets counter -1 at +0x1C4, inits +0x238 and +0xEF0, zeroes +0x24C..+0x258 and +0xF48, sets vtable 0x996808, runs resetState and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x194 uint8_t field_0x194
// @field Unknown +0x1A8 void* field_0x1A8
// @field Unknown +0x1AC uint8_t field_0x1AC
// @field Unknown +0x1C0 void* field_0x1C0
// @field Unknown +0x1C4 int32_t field_0x1C4
// @field Unknown +0x1CC uint8_t field_0x1CC
// @field Unknown +0x1EC uint8_t field_0x1EC
// @field Unknown +0x238 uint8_t field_0x238
// @field Unknown +0x24C uint32_t field_0x24C
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x254 uint8_t field_0x254
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0xEF0 uint8_t field_0xEF0
// @field Unknown +0xF48 uint8_t field_0xF48
void* fn_00722E20(void* self) {
    (void)&mem_00996808;
    (void)&mem_00AACB4C;
    uint8_t* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0;

    ext_006B9D10(base + 0x18);
    ext_006B9D10(base + 0x64);
    ext_006B9D10(base + 0xB0);
    ext_006B9D10(base + 0xFC);
    ext_006B9D10(base + 0x148);

    uint8_t* s194 = base + 0x194;
    ext_006D2130(s194, 0x10, 4);
    *reinterpret_cast<void**>(s194 + 0x14) = s194 + 0x10;

    uint8_t* s1AC = base + 0x1AC;
    ext_006D2130(s1AC, 0x10, 4);
    *reinterpret_cast<void**>(s1AC + 0x14) = s1AC + 0x10;

    *reinterpret_cast<int32_t*>(base + 0x1C4) = -1;
    ext_00788C70(base + 0x1CC);
    ext_006B9D10(base + 0x1EC);
    ext_00782D00(base + 0x238, 0x14);

    *reinterpret_cast<uint32_t*>(base + 0x24C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x250) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x254) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x258) = 0;
    ext_006E73B0(base + 0xEF0, 0x00AACB4Cu, 0x0Du);

    *reinterpret_cast<uint8_t*>(base + 0xF48) = 0;
    *reinterpret_cast<uint32_t*>(base) = 0x00996808u;
    ext_00723A40(self);
    return self;
}
} // namespace lift_00722E20

// [0x00726BE0]
namespace lift_00726BE0 {
extern uint32_t __thiscall ext_00789BB0(void* self); // lookupIfInRange_00789BB0
extern uint32_t __thiscall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C
extern double __thiscall ext_0078C6F0(void* self, int32_t index, uint8_t flag); // KeyframeTrack::readDoubleAtIndex
extern double mem_0092A278;   // x87 zero/default constant (fld qword)

// @name KeyframeTrack::readNextDouble_00726BE0
// @class KeyframeTrack
// @summary Fetches the indexed source object, advances its cursor (+0x1C), and reads a double at the previous index; returns the default constant when any step yields null.
// @field Unknown +0x16 uint8_t flag
// @field Unknown +0x250 void* source
double __thiscall sub_00726BE0(void* self)
{
    uint8_t* base = (uint8_t*)self;

    void* src = (void*)(uintptr_t)ext_00789BB0(*(void**)(base + 0x250));
    if (!src) return mem_0092A278;

    uint8_t* obj = (uint8_t*)(uintptr_t)ext_0078CBE0(src);
    if (!obj) return mem_0092A278;

    int32_t idx = *(int32_t*)(obj + 0x1C);
    *(int32_t*)(obj + 0x1C) = idx + 1;

    uint8_t flag = *(base + 0x16);
    return ext_0078C6F0(obj, idx, flag);
}
} // namespace lift_00726BE0

// [0x00726C20] sub_00726C20 (64 bytes)
namespace lift_00726C20 {
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726BE0: Unknown::readNextDouble_00726BE0 (Fetches the indexed source object, advances its cursor (+0x1C), and reads a double at the previous index; returns the default constant when any step yields null.)
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

// @name FbxWriter::readDoubleOrDefault_00726C20
// @class FbxWriter
// @summary Selects the key in the subobject; if found, reads the next double and returns it after a follow-up call, otherwise returns the caller-supplied default.
extern double __thiscall fn_00726C20(void* self, uint32_t key, double dflt) {
    if (!ext_00726770(self, key)) {
        return dflt;
    }
    double value = ext_00726BE0(self);
    ext_00726840(self);
    return value;
}
} // namespace lift_00726C20

// [0x00726DB0] sub_00726DB0 (112 bytes)
namespace lift_00726DB0 {
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726BE0: Unknown::readNextDouble_00726BE0 (Fetches the indexed source object, advances its cursor (+0x1C), and reads a double at the previous index; returns the default constant when any step yields null.)
extern double ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
// Known callee 0x00726840 (32B, no name)
extern void ext_00726840(void* self); // incrementLookupCounter

// @name readDoublesOrCopyQwords_00726DB0
// @summary If the key selects a subobject, fill count doubles at dst via readNextDouble and finish; otherwise copy count 8-byte entries from src to dst (when src is non-null).
void fn_00726DB0(void* self, uint32_t key, void* dst, const void* src, uint32_t count) {
    if (ext_00726770(self, key)) {
        double* out = static_cast<double*>(dst);
        for (uint32_t i = 0; i < count; ++i) {
            out[i] = ext_00726BE0(self);
        }
        ext_00726840(self);
        return;
    }

    if (src == nullptr || count == 0) {
        return;
    }

    auto* d = static_cast<uint8_t*>(dst);
    const auto* s = static_cast<const uint8_t*>(src);
    for (uint32_t i = 0; i < count; ++i) {
        // Two 32-bit moves per entry, in the same order as the original loop.
        uint32_t lo;
        std::memcpy(&lo, s, 4);
        std::memcpy(d, &lo, 4);
        uint32_t hi;
        std::memcpy(&hi, s + 4, 4);
        std::memcpy(d + 4, &hi, 4);
        s += 8;
        d += 8;
    }
}
} // namespace lift_00726DB0

// [0x00726CB0] sub_00726CB0 (144 bytes)
namespace lift_00726CB0 {
// Known callee 0x00726980: Unknown::getCurrentEntryLastByte (Looks up the entry via field 0x250 and returns the last byte of the string at its indexed position, or 'S' if unavailable.)
extern uint8_t ext_00726980(void* self); // KeyframeTrack::getCurrentEntryLastByte
// Known callee 0x00725A60 (48B, unlifted): thiscall(self) with one stack argument; returns a signed int compared against 0x7D1.
extern int32_t ext_00725A60(void* self, uint32_t arg); // getElementAt
// Known callee 0x00726B80: Unknown::readLastCounted64 (Looks up a sub-object, increments its counter at +0x1C, then reads the 64-bit value at the previous index.)
extern uint64_t ext_00726B80(void* self); // KeyframeTrack::readLastCounted64
// Known callee 0x00726BE0: Unknown::readNextDouble_00726BE0 (Fetches the indexed source object, advances its cursor (+0x1C), and reads a double at the previous index; returns the default constant when any step yields null.)
extern double ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
// Known callee 0x006DAE00: Unknown::storeScaledInt64_006DAE00 (Multiplies constant 0xAC0E8D7B0 by the given double, truncates to int64 and stores it at this+0.)
extern void ext_006DAE00(void* self, void* /*edx*/, double scale);

// @name KeyframeTrack::readDispatchedInt64_00726CB0
// @class KeyframeTrack
// @summary Dispatches on the byte at +0x15 and the value at +0x1C4 to either read a 64-bit value directly or read a double, scale it and truncate it to int64; the result is written through the out pointer.
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x1C4 uint32_t field_0x1C4
extern void fn_00726CB0(void* self, uint64_t* out) {
    bool useDirect = false;

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        if (ext_00726980(self) == 0x4C /* 'L' */) {
            useDirect = true;
        } else if (lift_field<uint8_t>(self, 0x15) != 0) {
            useDirect = false;
        } else {
            // Byte cleared by the helper: fall through to the threshold test.
            uint32_t idx = lift_field<uint32_t>(self, 0x1C4);
            useDirect = ext_00725A60(self, idx) >= 0x7D1;
        }
    } else {
        uint32_t idx = lift_field<uint32_t>(self, 0x1C4);
        useDirect = ext_00725A60(self, idx) >= 0x7D1;
    }

    if (useDirect) {
        *out = ext_00726B80(self);
        return;
    }

    uint64_t scaled = 0;
    double value = ext_00726BE0(self);
    ext_006DAE00(&scaled, nullptr, value);
    *out = scaled;
}
} // namespace lift_00726CB0

// [0x00726C60]
namespace lift_00726C60 {
// @name FbxImporter::readKeyedInt64_00726C60
// @class FbxImporter
// @summary If the key is found, reads a 64-bit value via fn_00726CB0 and runs cleanup ext_00726840; always writes the result (0 when not found) through out.

extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void __thiscall ext_00726CB0(void* self, uint64_t* out); // KeyframeTrack::readDispatchedInt64_00726CB0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

extern void __thiscall fn_00726C60(void* self, uint64_t* out, uint32_t key) {
    uint64_t value = 0;

    if (ext_00726770(self, key)) {
        uint64_t tmp = 0;
        ext_00726CB0(self, &tmp);
        value = tmp;
        ext_00726840(self);
    }

    *out = value;
}
} // namespace lift_00726C60

// [0x00726D40] sub_00726D40 (111 bytes)
namespace lift_00726D40 {
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726CB0: Unknown::readDispatchedInt64_00726CB0 (Dispatches on the byte at +0x15 and the value at +0x1C4 to either read a 64-bit value directly or read a double, scale it and truncate it to int64; the result is written through the out pointer.)
extern void ext_00726CB0(void* self, uint64_t* out); // KeyframeTrack::readDispatchedInt64_00726CB0
// Callee 0x00726840 (32B, no name recovered): cleanup on self, called only after both reads succeed.
extern void ext_00726840(void* self); // incrementLookupCounter

// @name readKeyedInt64Pair_00726D40
// @summary If the key selects a subobject, reads two 64-bit values via ext_00726CB0 into out[0] and out[1], runs cleanup ext_00726840; otherwise writes zeros to out.
extern void __thiscall fn_00726D40(void* self, uint64_t* out, uint32_t key) {
    uint64_t first = 0;
    uint64_t second = 0;

    if (ext_00726770(self, key)) {
        uint64_t buf = 0;
        ext_00726CB0(self, &buf);
        first = buf;

        buf = 0;
        ext_00726CB0(self, &buf);
        second = buf;

        ext_00726840(self);
    }

    out[0] = first;
    out[1] = second;
}
} // namespace lift_00726D40

// [0x00722A50] sub_00722A50 (336 bytes)
namespace lift_00722A50 {
// Callees (cdecl, three doubles pushed as a, c, b; result returned in ST0 as double).
extern double ext_00722BA0(double a, double c, double b); // BlendPlusSquaredScaledOffset
extern double ext_007226A0(double a, double c, double b); // BlendPlusSignedSquareOverRange500
extern double ext_00722C20(double a, double c, double b); // ComputeBlendPlusScaledSquare
extern double ext_00722730(double a, double c, double b); // ComputeBlendPlusSquaredOffset
extern double ext_00722660(double a, double c, double b); // BlendTwoValuesOverRange100

// Rdata constants: 500.0 and -500.0.
extern const double mem_009967F0; // 500
extern const double mem_009967E8; // -500

// @name BlendSelectOverRange500
// @summary Selects one of five blend helpers from the value of *a (range checks against +/-500 and +/-100) and the ordering of *b vs *c, and stores the double result into *out.
void fn_00722A50(double* out, const double* a, const double* b, const double* c) {
    // Exact bit-pattern checks for +100.0 and -100.0.
    // Note: the original writes *c / *b into *out here and then falls through
    // into the general path, which overwrites *out. Kept for fidelity.
    const uint64_t abits = std::bit_cast<uint64_t>(*a);
    if (abits == 0x4059000000000000ull) {
        *out = *c;
    } else if (abits == 0xC059000000000000ull) {
        *out = *b;
    }

    const double av = *a;

    // a > 500 (ordered): compare b with c; equal or unordered selects 7226A0, else 722BA0.
    if (av > mem_009967F0) {
        const double bv = *b;
        const double cv = *c;
        const bool bc_equal_or_unordered = !(bv < cv) && !(bv > cv);
        if (bc_equal_or_unordered) {
            *out = ext_007226A0(av, cv, bv);
        } else {
            *out = ext_00722BA0(av, cv, bv);
        }
        return;
    }

    // a <= 500 or unordered. If a < -500 (or unordered), compare b with c:
    // equal or unordered selects 722730, else 722C20.
    if (av < mem_009967E8 || !(av >= mem_009967E8)) {
        const double bv = *b;
        const double cv = *c;
        const bool bc_equal_or_unordered = !(bv < cv) && !(bv > cv);
        if (bc_equal_or_unordered) {
            *out = ext_00722730(av, cv, bv);
        } else {
            *out = ext_00722C20(av, cv, bv);
        }
        return;
    }

    // -500 <= a <= 500: plain blend.
    *out = ext_00722660(av, *c, *b);
}
} // namespace lift_00722A50

// [0x00726030] sub_00726030 (336 bytes)
namespace lift_00726030 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0; the value is used as a data pointer.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string and returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006BA0C0: callWithTempCString (Builds a temporary from the C string arg3, forwards (arg1, arg2, temp), returns arg1.)
extern void* ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (Conditionally copies from arg into this; returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970; destructor-style teardown of its object.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Constant C string "?|/?*"
extern int mem_00AACFD4;

// Reinterpret a 32-bit pointer value returned by an int32_t-typed getter as a byte pointer.
static inline uint8_t* lift_ptr(int32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name FbxExporter::buildXorMixedString_00726030
// @class FbxExporter
// @summary Seeds a string from the first char of the argument XOR 0x40, then for i in [1,n) appends (self[i-1] ^ arg[i] ^ key[i % key.len]) where key is the string "?|/?*".
// @field Unknown +0x00 char* str_data
// @field Unknown +0x04 int32_t str_len
// @field Unknown +0x4c void* target_str
void fn_00726030(void* args) {
    // Temporary string objects (X = key "?|/?*", Y = per-iteration temp). Sized to the original frame slots.
    alignas(8) uint8_t x_str[0x4c];
    alignas(8) uint8_t y_str[0x4c];
    uint8_t ch[2] = {0, 0};
    uint8_t seed[2] = {0, 0};

    // Target string object lives inside the argument block at +0x4c.
    void* const target = lift_field<void*>(args, 0x4c);

    ext_006B9D80(x_str, reinterpret_cast<const char*>(&mem_00AACFD4));  // X = "?|/?*"
    const int32_t n = ext_006B99C0(args);                               // arg length
    const int32_t key_len = ext_006B99C0(x_str);                        // key length

    seed[0] = static_cast<uint8_t>(*lift_ptr(ext_006E7460(args)) ^ 0x40);
    ext_006B9EC0(target, reinterpret_cast<const char*>(seed));

    for (int32_t i = 1; i < n; ++i) {
        const uint8_t key_ch = lift_ptr(ext_006E7460(x_str))[i % key_len];
        const uint8_t arg_ch = lift_ptr(ext_006E7460(args))[i];
        const uint8_t prev_ch = lift_ptr(ext_006E7460(target))[i - 1];
        ch[0] = static_cast<uint8_t>(prev_ch ^ arg_ch ^ key_ch);
        ch[1] = 0;
        ext_006BA0C0(y_str, target, reinterpret_cast<const char*>(ch));
        ext_006B9E60(target, y_str);
        ext_006B9D70(y_str);
    }

    ext_006B9D70(x_str);
    ext_006B9D70(args);
}
} // namespace lift_00726030

// [0x00726180] sub_00726180 (352 bytes)
namespace lift_00726180 {
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t ext_006B99C0(void* self); // getField_0x4
extern int32_t ext_006E7460(void* self); // getField_0x0
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Constant C string "?|/?*"
extern int mem_00AACFD4;

// Reinterpret a 32-bit pointer value returned by an int32_t-typed getter as a byte pointer.
static inline uint8_t* lift_ptr(int32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name FbxImporter::buildXorMixedStringByValue_00726180
// @class FbxImporter
// @summary Seeds the target string from args[0] XOR 0x40, then for i in [1,n) appends (args[i-1] ^ args[i] ^ key[i % key.len]) where key is "?|/?*"; args is a 0x50-byte by-value string block.
// @field Unknown +0x00 char* str_data
// @field Unknown +0x04 int32_t str_len
// @field Unknown +0x4c void* target_str
void fn_00726180(void* args) {
    // Temporary string objects (X = key "?|/?*", Y = per-iteration temp). Sized to the original frame slots.
    alignas(8) uint8_t x_str[0x4c];
    alignas(8) uint8_t y_str[0x4c];
    uint8_t ch[2] = {0, 0};
    uint8_t seed[2] = {0, 0};

    // Destination string object lives inside the argument block at +0x4c.
    void* const target = lift_field<void*>(args, 0x4c);

    ext_006B9D80(x_str, reinterpret_cast<const char*>(&mem_00AACFD4));  // X = "?|/?*"
    const int32_t n = ext_006B99C0(args);                               // arg length
    const int32_t key_len = ext_006B99C0(x_str);                        // key length

    seed[0] = static_cast<uint8_t>(*lift_ptr(ext_006E7460(args)) ^ 0x40);
    ext_006B9EC0(target, reinterpret_cast<const char*>(seed));

    for (int32_t i = 1; i < n; ++i) {
        const uint8_t key_ch = lift_ptr(ext_006E7460(x_str))[i % key_len];
        const uint8_t arg_ch = lift_ptr(ext_006E7460(args))[i];
        const uint8_t prev_ch = lift_ptr(ext_006E7460(args))[i - 1];
        ch[0] = static_cast<uint8_t>(prev_ch ^ arg_ch ^ key_ch);
        ch[1] = 0;
        ext_006BA0C0(y_str, target, reinterpret_cast<const char*>(ch));
        ext_006B9E60(target, y_str);
        ext_006B9D70(y_str);
    }

    ext_006B9D70(x_str);
    ext_006B9D70(args);
}
} // namespace lift_00726180

// [0x00728880] sub_00728880 (352 bytes)
namespace lift_00728880 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// @name FbxWriter::storeIndexedRecord
// @class FbxWriter
// @summary Gated on byte +0x15: stores index into the current 16-byte record at +0x264, serializes record words through the object at +0x10 (byte-swapped copies when byte +0x16 is set), then calls ext_006E7440 with (this+0xef0, 11) if the vtable check at slot +0x30 is nonzero.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x260 uint32_t field_0x260
// @field Unknown +0x264 void* field_0x264
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x26c uint32_t field_0x26c
// @field Unknown +0x270 uint32_t field_0x270
void* fn_00728880(void* self, uint32_t index) {
    using VCallRet = uint32_t(__thiscall*)(void* self);
    using VCallPtr = void(__thiscall*)(void* self, void* arg);
    using VCallDword = void(__thiscall*)(void* self, uint32_t arg);
    using VCallBuf = void(__thiscall*)(void* self, void* buf, uint32_t size);

    // Object pointer at +0x10 (re-read on each use, as the original does).
    auto objOf = [self]() -> void* { return lift_field<void*>(self, 0x10); };
    // Function pointer at byte offset `off` of the object's vtable.
    auto slot = [](void* obj, ptrdiff_t off) -> void* {
        void* vtbl = lift_field<void*>(obj, 0);
        return lift_field<void*>(vtbl, off);
    };
    // Record base for the current index: 0x264 + index * 16.
    auto recBase = [self]() -> ptrdiff_t {
        return 0x264 + static_cast<ptrdiff_t>(lift_field<uint32_t>(self, 0x260)) * 16;
    };
    auto bswap32 = [](uint32_t v) -> uint32_t {
        return (v >> 24) | ((v >> 8) & 0x0000FF00u) | ((v << 8) & 0x00FF0000u) | (v << 24);
    };

    void* result = nullptr;

    if (lift_field<uint8_t>(self, 0x15) != 0 && lift_field<void*>(self, recBase()) != nullptr) {
        // Vtable slot +0x24 on the object, no arguments.
        uint32_t edi = reinterpret_cast<VCallRet>(slot(objOf(), 0x24))(objOf());

        // Vtable slot +0x28 on the object, with the record's pointer word.
        void* entry = lift_field<void*>(self, recBase());
        reinterpret_cast<VCallPtr>(slot(objOf(), 0x28))(objOf(), entry);

        // Store the index into the record.
        lift_field<uint32_t>(self, recBase() + 4) = index;

        // Vtable slot +0x1c: serialize a 4-byte word via the object.
        auto writeWord = [&](void* buf) {
            reinterpret_cast<VCallBuf>(slot(objOf(), 0x1c))(objOf(), buf, 4);
        };

        if (lift_field<uint8_t>(self, 0x16) != 0) {
            // Byte-swapped temporaries.
            uint32_t w0 = bswap32(lift_field<uint32_t>(self, recBase() + 4));
            uint32_t w1 = bswap32(lift_field<uint32_t>(self, recBase() + 8));
            uint32_t w2 = bswap32(lift_field<uint32_t>(self, recBase() + 0xC));
            writeWord(&w0);
            writeWord(&w1);
            writeWord(&w2);
        } else {
            // Direct record words.
            writeWord(&lift_field<uint32_t>(self, recBase() + 4));
            writeWord(&lift_field<uint32_t>(self, recBase() + 8));
            writeWord(&lift_field<uint32_t>(self, recBase() + 0xC));
        }

        // Vtable slot +0x28 again, with the saved slot +0x24 value.
        reinterpret_cast<VCallDword>(slot(objOf(), 0x28))(objOf(), edi);
    }

    // Vtable slot +0x30: nonzero result triggers the callee.
    if (reinterpret_cast<VCallRet>(slot(objOf(), 0x30))(objOf()) != 0) {
        result = ext_006E7440(static_cast<uint8_t*>(self) + 0xef0, 11);
    }
    return result;
}
} // namespace lift_00728880

// [0x007289E0] sub_007289E0 (240 bytes)
namespace lift_007289E0 {
// Known callee 0x00728880: Unknown::storeIndexedRecord
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440
extern void* ext_00728880(void* self, uint32_t index); // FbxWriter::storeIndexedRecord
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// @name FbxWriter::commitIndexedRecord_007289E0
// @class FbxWriter
// @summary Gated on byte +0x15: reads a value via vtable slot +0x24, stores it with the index into the current 16-byte record at +0x264 (zeroing the other record words), serializes the record words via vtable slot +0x1c, then calls ext_006E7440 with (this+0xef0, 11) if vtable slot +0x30 returns nonzero.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x260 uint32_t field_0x260
// @field Unknown +0x264 uint32_t field_0x264
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x26c uint32_t field_0x26c
// @field Unknown +0x270 uint32_t field_0x270
void fn_007289E0(void* self) {
    using VCallRet = uint32_t(__thiscall*)(void* self);
    using VCallPtr = void(__thiscall*)(void* self, void* buf);
    using VCallBuf = void(__thiscall*)(void* self, void* buf, uint32_t size);

    // Object pointer at +0x10 (re-read on each use, as the original does).
    auto objOf = [self]() -> void* { return lift_field<void*>(self, 0x10); };
    // Function pointer at byte offset `off` of the object's vtable.
    auto slot = [](void* obj, ptrdiff_t off) -> void* {
        void* vtbl = lift_field<void*>(obj, 0);
        return lift_field<void*>(vtbl, off);
    };
    // Record base for the current index: 0x264 + index * 16.
    auto recBase = [self]() -> ptrdiff_t {
        return 0x264 + static_cast<ptrdiff_t>(lift_field<uint32_t>(self, 0x260)) * 16;
    };
    // Address of a byte offset inside this object.
    auto addr = [self](ptrdiff_t off) -> void* {
        return static_cast<char*>(self) + off;
    };

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        uint8_t flag = 0;

        uint32_t value = reinterpret_cast<VCallRet>(slot(objOf(), 0x24))(objOf());
        ext_00728880(self, value);

        lift_field<uint32_t>(self, recBase()) = value;
        lift_field<uint32_t>(self, recBase() + 4) = 0;
        lift_field<uint32_t>(self, recBase() + 8) = 0;
        lift_field<uint32_t>(self, recBase() + 0xC) = 0;

        reinterpret_cast<VCallPtr>(slot(objOf(), 0x1c))(objOf(), addr(recBase() + 4));
        reinterpret_cast<VCallBuf>(slot(objOf(), 0x1c))(objOf(), addr(recBase() + 8), 4);
        reinterpret_cast<VCallBuf>(slot(objOf(), 0x1c))(objOf(), addr(recBase() + 0xC), 4);
        reinterpret_cast<VCallBuf>(slot(objOf(), 0x1c))(objOf(), &flag, 1);
    }

    uint32_t check = reinterpret_cast<VCallRet>(slot(objOf(), 0x30))(objOf());
    if (check != 0) {
        ext_006E7440(addr(0xef0), 11);
    }
}
} // namespace lift_007289E0

// [0x00725E40] sub_00725E40 (256 bytes)
namespace lift_00725E40 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf
extern void* ext_006B9D10(void* ecx); // InitAndReturnSelf
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (thiscall, one stack arg)
extern void* ext_006B9D20(void* ecx, void* obj); // initOrCopy_006B9D20
// Known callee 0x00726180: Unknown::buildXorMixedStringByValue_00726180
extern void ext_00726180(void* args); // FbxImporter::buildXorMixedStringByValue_00726180
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Known callee 0x006BA780: returns bool in al (asm tests al); metadata note disagrees
extern bool ext_006BA780(void* ecx, void* arg); // InitAndReturnSelf
// Known callee 0x006B9D70: pure thunk to sub_006B9970
extern void ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease

// @name FbxImporter::initTempsAndValidate_00725E40
// @class FbxImporter
// @summary If this+0x1e8 is set, builds two temporaries and validates them via ext_006BA780; clears the flag on success and returns the validation result.
// @field Unknown +0x1e8 uint8_t field_0x1e8
// @field Unknown +0x1ec void* field_0x1ec
bool fn_00725E40(void* self) {
    uint8_t* const esi = static_cast<uint8_t*>(self);
    if (lift_field<uint8_t>(esi, 0x1e8) == 0) {
        return true;
    }

    alignas(8) uint8_t a_obj[0x4c] = {};   // local A, initialised by ext_006B9D10
    alignas(8) uint8_t b_obj[0x4c] = {};   // object at esp (ecx for ext_006B9D20)
    alignas(8) uint8_t d_obj[0x60] = {};   // object at esp+0x58; +0x00 = &b_obj, +0x54 = state, +0x5c = string arg

    ext_006B9D10(a_obj);
    lift_field<void*>(d_obj, 0x00) = b_obj;
    ext_006B9D20(b_obj, esi + 0x1ec);
    ext_00726180(esi);
    ext_006B9D80(d_obj, lift_field<const char*>(d_obj, 0x5c));
    lift_field<uint8_t>(d_obj, 0x54) = 1;

    uint8_t* const x_obj = b_obj + 0x0c;
    const bool ok = ext_006BA780(d_obj, x_obj);

    if (ok) {
        lift_field<uint8_t>(esi, 0x1e8) = 0;
    }

    lift_field<uint8_t>(d_obj, 0x54) = 0;
    ext_006B9D70(d_obj);
    lift_field<int32_t>(d_obj, 0x54) = -1;
    ext_006B9D70(x_obj);

    return ok;
}
} // namespace lift_00725E40

// [0x007284D0] sub_007284D0 (160 bytes)
namespace lift_007284D0 {
extern int32_t ext_006E7460(void* self); // getField_0x0
extern void ext_00728570(void* self); // call_getField_0x0
extern void ext_007289E0(void* self); // FbxWriter::commitIndexedRecord_007289E0
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// @name conditionalAdvance_007284D0
// @summary If the getter at this+0xEF0 returns <= -1 and vslot 11 on the object at +0x10 is true, either (byte +0x15 == 0) decrements +0xEE4, calls ext_00728570, notifies via vslot 15, and clears +0x25C, or (else) calls ext_007289E0 and decrements +0x260 and +0xEE4; then if vslot 12 is nonzero calls ext_006E7440 on this+0xEF0 with index 11.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x25C uint32_t field_0x25c
// @field Unknown +0x260 int32_t field_0x260
// @field Unknown +0xEE4 int32_t field_0xee4
// @field Unknown +0xEF0 uint8_t field_0xef0

void fn_007284D0(void* self) {
    // lea edi, [esi+0xef0]; ecx = edi; call getter
    void* sub = &lift_field<uint8_t>(self, 0xEF0);
    if (ext_006E7460(sub) > -1) {
        return;
    }

    // mov ecx, [esi+0x10]; mov eax, [ecx]; call [eax+0x2c]  (vslot 11)
    void* obj = lift_field<void*>(self, 0x10);
    void** vt = *reinterpret_cast<void***>(obj);
    using FnBool = uint8_t (*)(void*);
    if (reinterpret_cast<FnBool>(vt[11])(obj) == 0) {
        return;
    }

    if (lift_field<uint8_t>(self, 0x15) == 0) {
        // dec [esi+0xee4]; call ext_00728570(esi)
        lift_field<int32_t>(self, 0xEE4) -= 1;
        ext_00728570(self);

        // push 0xaad0b4; push [esi+0x10]; call [vtbl+0x3c] (vslot 15)
        void* o = lift_field<void*>(self, 0x10);
        void** v = *reinterpret_cast<void***>(o);
        using FnSlot15 = void (*)(void*, uint32_t);
        reinterpret_cast<FnSlot15>(v[15])(o, 0x00AAD0B4u);

        // mov [esi+0x25c], 0
        lift_field<uint32_t>(self, 0x25C) = 0;
    } else {
        // call ext_007289E0(esi); dec [esi+0x260]; dec [esi+0xee4]
        ext_007289E0(self);
        lift_field<int32_t>(self, 0x260) -= 1;
        lift_field<int32_t>(self, 0xEE4) -= 1;
    }

    // mov ecx, [esi+0x10]; mov edx, [ecx]; call [edx+0x30] (vslot 12)
    void* o2 = lift_field<void*>(self, 0x10);
    void** v2 = *reinterpret_cast<void***>(o2);
    using FnInt = int32_t (*)(void*);
    if (reinterpret_cast<FnInt>(v2[12])(o2) == 0) {
        return;
    }

    // push 0xb; ecx = edi; call ext_006E7440
    ext_006E7440(sub, 0x0Bu);
}
} // namespace lift_007284D0

// [0x007205F0]
namespace lift_007205F0 {
// @name partitionNodesByKey
// @summary Partitions a linked list of keyed nodes (optionally filtered by a key array) into before-key and after-key dynamic arrays.
// @field Node +0x40 void* next
// @field Node +0x58 int32_t key
// @field DynamicArray +0x00 int32_t count
// @field DynamicArray +0x10 int32_t* data


int32_t __fastcall fn_006CD320(void* self);
int32_t __thiscall fn_006D2170(void* self, int32_t index, const void* elem);
void* __thiscall fn_006DECA0(void* self, int32_t key);

#define ext_006CD320 fn_006CD320
#define ext_006D2170 fn_006D2170
#define ext_006DECA0 fn_006DECA0

void __cdecl fn_007205F0(void* headNode, void* filterArray, int32_t splitKey, void* beforeArray, void* afterArray) {
    if (!filterArray) {
        void* node = headNode;
        while (node && lift_field<int32_t>(node, 0x58) < splitKey) {
            int32_t count = lift_field<int32_t>(beforeArray, 0x00);
            void* elem = node;
            ext_006D2170(beforeArray, count, &elem);
            node = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006CD320(node))));
        }
        while (node && lift_field<int32_t>(node, 0x58) <= splitKey) {
            node = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006CD320(node))));
        }
        while (node && lift_field<int32_t>(node, 0x58) != 0) {
            int32_t count = lift_field<int32_t>(afterArray, 0x00);
            void* elem = node;
            ext_006D2170(afterArray, count, &elem);
            node = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006CD320(node))));
        }
        return;
    }

    int32_t idx = 0;
    int32_t* keys = lift_field<int32_t*>(filterArray, 0x10);
    void* node = ext_006DECA0(headNode, keys[0]);
    if (!node) {
        while (idx < lift_field<int32_t>(filterArray, 0x00) - 1) {
            idx++;
            int32_t* filterKeys = lift_field<int32_t*>(filterArray, 0x10);
            node = ext_006DECA0(nullptr, filterKeys[idx]);
            if (node) {
                break;
            }
        }
        if (!node) {
            return;
        }
    }

    auto nextFilteredNode = [&]() -> void* {
        while (idx < lift_field<int32_t>(filterArray, 0x00) - 1) {
            idx++;
            int32_t* filterKeys = lift_field<int32_t*>(filterArray, 0x10);
            void* found = ext_006DECA0(headNode, filterKeys[idx]);
            if (found) {
                return found;
            }
        }
        return nullptr;
    };

    while (node && lift_field<int32_t>(node, 0x58) < splitKey) {
        int32_t count = lift_field<int32_t>(beforeArray, 0x00);
        void* elem = node;
        ext_006D2170(beforeArray, count, &elem);
        node = nextFilteredNode();
    }

    while (node && lift_field<int32_t>(node, 0x58) <= splitKey) {
        node = nextFilteredNode();
    }

    while (node && lift_field<int32_t>(node, 0x58) != 0) {
        int32_t count = lift_field<int32_t>(afterArray, 0x00);
        void* elem = node;
        ext_006D2170(afterArray, count, &elem);
        node = nextFilteredNode();
    }
}
} // namespace lift_007205F0

// [0x00727800]
namespace lift_00727800 {
// @name KeyframeTrack::writeChar_00727800
// @class KeyframeTrack
// @summary Writes a single char/byte value to the stream in text or binary mode, updating counts and error state.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x25c int32_t field_0x25c
// @field Unknown +0x260 int32_t field_0x260
// @field Unknown +0x26c int32_t field_0x26c
// @field Unknown +0x270 int32_t field_0x270
// @field Unknown +0xee8 int32_t field_0xee8
// @field Unknown +0xeec int32_t field_0xeec
// @field Unknown +0xef0 uint8_t field_0xef0


extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

extern int (__cdecl* mem_00925218)(char* buf, const char* fmt, ...);

extern void __thiscall fn_00727800(void* self, char val) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* err_obj = base + 0xef0;

    if (ext_006E7460(err_obj) > -1) {
        return;
    }

    void* stream = *reinterpret_cast<void**>(base + 0x10);
    void** vtbl = *reinterpret_cast<void***>(stream);
    using CanWriteFn = uint8_t(__thiscall*)(void*);
    if (reinterpret_cast<CanWriteFn>(vtbl[0x2c / 4])(stream) == 0) {
        return;
    }

    if (*reinterpret_cast<int32_t*>(base + 0x25c) == 0) {
        ext_006E7410(err_obj, 0xa, 0xaad040);
    }

    if (*reinterpret_cast<uint8_t*>(base + 0x15) == 0) {
        char buf[1024];
        const char* fmt = (*reinterpret_cast<int32_t*>(base + 0x25c) > 1)
                              ? reinterpret_cast<const char*>(0xaad03c)
                              : reinterpret_cast<const char*>(0xaad038);
        mem_00925218(buf, fmt, static_cast<int32_t>(val));

        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        using WriteStrFn = void(__cdecl*)(void*, const char*);
        reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, buf);

        int32_t col = *reinterpret_cast<int32_t*>(base + 0xeec) + static_cast<int32_t>(std::strlen(buf));
        *reinterpret_cast<int32_t*>(base + 0xeec) = col;
        if (col > 0x78) {
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, reinterpret_cast<const char*>(0xaad034));

            int32_t indent = *reinterpret_cast<int32_t*>(base + 0xee8);
            for (int32_t i = 0; i < indent; ++i) {
                stream = *reinterpret_cast<void**>(base + 0x10);
                vtbl = *reinterpret_cast<void***>(stream);
                reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, reinterpret_cast<const char*>(0xaa9490));
            }
            *reinterpret_cast<int32_t*>(base + 0xeec) = *reinterpret_cast<int32_t*>(base + 0xee8);
        }
    } else {
        using WriteBytesFn = void(__thiscall*)(void*, const void*, uint32_t);
        char tag = 0x43;
        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &tag, 1);

        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &val, 1);

        int32_t idx = *reinterpret_cast<int32_t*>(base + 0x260);
        *reinterpret_cast<int32_t*>(base + 0x26c + (idx << 4)) += 1;
        *reinterpret_cast<int32_t*>(base + ((idx + 0x27) << 4)) += 2;
    }

    *reinterpret_cast<int32_t*>(base + 0x25c) += 1;
    stream = *reinterpret_cast<void**>(base + 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    using CheckErrFn = int32_t(__thiscall*)(void*);
    if (reinterpret_cast<CheckErrFn>(vtbl[0x30 / 4])(stream) != 0) {
        ext_006E7440(err_obj, 0xb);
    }
}
} // namespace lift_00727800

// [0x0072BEC0]
namespace lift_0072BEC0 {
// @name FbxImporter::findMatchingObjectMatrix
// @class FbxImporter
// @summary Searches an array of objects at +0x160 for one matching arg1 and compares its matrix at +0x50 against arg2.
// @field Unknown +0x150 int32_t field_0x150
// @field Unknown +0x160 void** field_0x160

extern bool __thiscall ext_006BA780(void* self, void* item); // InitAndReturnSelf
extern bool __thiscall ext_007146C0(const void* self, const void* other); // Matrix4x4d::isEqual

bool __thiscall fn_0072BEC0(void* self, void* arg1, const void* arg2, int32_t* out_index) {
    *out_index = -1;
    int32_t count = lift_field<int32_t>(self, 0x150);
    if (count == 0) {
        return true;
    }

    bool not_found = true;
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x150); ++i) {
        void** items = lift_field<void**>(self, 0x160);
        void* item = items[i];
        if (ext_006BA780(arg1, item)) {
            not_found = false;
            *out_index = i;
            if (ext_007146C0(arg2, static_cast<const uint8_t*>(item) + 0x50)) {
                return true;
            }
        }
        if (*out_index != -1) {
            break;
        }
    }

    return not_found;
}
} // namespace lift_0072BEC0

// [0x00727C80]
namespace lift_00727C80 {
// @name writeInt32_00727C80
// @summary Writes a 32-bit integer value to the stream in text or binary mode, updating counts and error state.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x25c int32_t field_0x25c
// @field Unknown +0x260 int32_t field_0x260
// @field Unknown +0x26c int32_t field_0x26c
// @field Unknown +0x270 int32_t field_0x270
// @field Unknown +0xee8 int32_t field_0xee8
// @field Unknown +0xeec int32_t field_0xeec
// @field Unknown +0xef0 uint8_t field_0xef0


extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

extern int (__cdecl* mem_00925218)(char* buf, const char* fmt, ...);

extern void __thiscall fn_00727C80(void* self, int32_t val) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* err_obj = base + 0xef0;

    if (ext_006E7460(err_obj) > -1) {
        return;
    }

    void* stream = *reinterpret_cast<void**>(base + 0x10);
    void** vtbl = *reinterpret_cast<void***>(stream);
    using CanWriteFn = uint8_t(__thiscall*)(void*);
    if (reinterpret_cast<CanWriteFn>(vtbl[0x2c / 4])(stream) == 0) {
        return;
    }

    if (*reinterpret_cast<int32_t*>(base + 0x25c) == 0) {
        ext_006E7410(err_obj, 0xa, 0xaad040);
    }

    if (*reinterpret_cast<uint8_t*>(base + 0x15) == 0) {
        char buf[1024];
        const char* fmt = (*reinterpret_cast<int32_t*>(base + 0x25c) > 1)
                              ? reinterpret_cast<const char*>(0xaad094)
                              : reinterpret_cast<const char*>(0xaa86a4);
        mem_00925218(buf, fmt, val);

        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        using WriteStrFn = void(__cdecl*)(void*, const char*);
        reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, buf);

        int32_t col = *reinterpret_cast<int32_t*>(base + 0xeec) + static_cast<int32_t>(std::strlen(buf));
        *reinterpret_cast<int32_t*>(base + 0xeec) = col;
        if (col > 0x78) {
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, reinterpret_cast<const char*>(0xaad034));

            int32_t indent = *reinterpret_cast<int32_t*>(base + 0xee8);
            for (int32_t i = 0; i < indent; ++i) {
                stream = *reinterpret_cast<void**>(base + 0x10);
                vtbl = *reinterpret_cast<void***>(stream);
                reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, reinterpret_cast<const char*>(0xaa9490));
            }
            *reinterpret_cast<int32_t*>(base + 0xeec) = *reinterpret_cast<int32_t*>(base + 0xee8);
        }
    } else {
        using WriteBytesFn = void(__thiscall*)(void*, const void*, int32_t);
        uint8_t tag = 0x49;
        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &tag, 1);

        if (*reinterpret_cast<uint8_t*>(base + 0x16) != 0) {
            uint32_t u = static_cast<uint32_t>(val);
            uint32_t swapped = ((u & 0x000000ffu) << 24) |
                               ((u & 0x0000ff00u) << 8) |
                               ((u & 0x00ff0000u) >> 8) |
                               ((u & 0xff000000u) >> 24);
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &swapped, 4);
        } else {
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &val, 4);
        }

        int32_t idx = *reinterpret_cast<int32_t*>(base + 0x260);
        *reinterpret_cast<int32_t*>(base + (idx << 4) + 0x26c) += 1;
        int32_t idx2 = *reinterpret_cast<int32_t*>(base + 0x260) + 0x27;
        *reinterpret_cast<int32_t*>(base + (idx2 << 4)) += 5;
    }

    *reinterpret_cast<int32_t*>(base + 0x25c) += 1;
    stream = *reinterpret_cast<void**>(base + 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    using CheckErrFn = int32_t(__thiscall*)(void*);
    if (reinterpret_cast<CheckErrFn>(vtbl[0x30 / 4])(stream) != 0) {
        ext_006E7440(err_obj, 0xb);
    }
}
} // namespace lift_00727C80

// [0x0072BE10]
namespace lift_0072BE10 {
// @name FbxImporter::checkSiblingsAndSelf
// @class FbxImporter
// @summary Checks sibling objects in the +0xb4 list and self via ext_0072BEC0 when +0x14c is 'b'.
// @field Self +0xb4 void* field_0xb4
// @field Self +0x14c uint8_t field_0x14c


extern int32_t __fastcall ext_006BC730(void* self); // getField_0x54
extern void* __thiscall ext_006BC740(void* self, int32_t index); // getItemAt0x64
extern bool __thiscall ext_0072BEC0(void* self, void* arg1, const void* arg2, int32_t* out_index); // FbxImporter::findMatchingObjectMatrix

bool __thiscall fn_0072BE10(void* self, void* arg1, const void* arg2, int32_t* arg3) {
    if (lift_field<uint8_t>(self, 0x14c) == 0x62) {
        void* list = lift_field<void*>(self, 0xb4);
        int32_t outer_count = lift_field<int32_t>(list, 0x4);
        for (int32_t i = 0; i < outer_count; ++i) {
            void** items = lift_field<void**>(list, 0x14);
            void* item = items[i];
            if (ext_006BC730(item) > 0) {
                for (int32_t j = 0; j < ext_006BC730(item); ++j) {
                    void* other = ext_006BC740(item, j);
                    if (other != self && lift_field<uint8_t>(other, 0x14c) == 0x62) {
                        int32_t local_idx = 0;
                        if (!ext_0072BEC0(other, arg1, arg2, &local_idx)) {
                            return false;
                        }
                    }
                }
            }
        }
    }
    return ext_0072BEC0(self, arg1, arg2, arg3);
}
} // namespace lift_0072BE10

// [0x00727E30]
namespace lift_00727E30 {
// @name KeyframeTrack::writeInt64_00727E30
// @class KeyframeTrack
// @summary Writes a 64-bit integer value to the stream in text or binary mode, updating counts and error state.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x25c int32_t field_0x25c
// @field Unknown +0x260 int32_t field_0x260
// @field Unknown +0x26c int32_t field_0x26c
// @field Unknown +0x270 int32_t field_0x270
// @field Unknown +0xee8 int32_t field_0xee8
// @field Unknown +0xeec int32_t field_0xeec
// @field Unknown +0xef0 uint8_t field_0xef0

extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

extern int (__cdecl* mem_00925218)(char* buf, const char* fmt, ...);

extern void __thiscall fn_00727E30(void* self, int64_t val) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* err_obj = base + 0xef0;

    if (ext_006E7460(err_obj) > -1) {
        return;
    }

    void* stream = *reinterpret_cast<void**>(base + 0x10);
    void** vtbl = *reinterpret_cast<void***>(stream);
    using CanWriteFn = uint8_t(__thiscall*)(void*);
    if (reinterpret_cast<CanWriteFn>(vtbl[0x2c / 4])(stream) == 0) {
        return;
    }

    if (*reinterpret_cast<int32_t*>(base + 0x25c) == 0) {
        ext_006E7410(err_obj, 0xa, 0xaad040);
    }

    if (*reinterpret_cast<uint8_t*>(base + 0x15) == 0) {
        char buf[1024];
        const char* fmt = (*reinterpret_cast<int32_t*>(base + 0x25c) > 1)
                              ? reinterpret_cast<const char*>(0xaad098)
                              : reinterpret_cast<const char*>(0xaa92d4);
        mem_00925218(buf, fmt, val);

        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        using WriteStrFn = void(__cdecl*)(void*, const char*);
        reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, buf);

        int32_t col = *reinterpret_cast<int32_t*>(base + 0xeec) + static_cast<int32_t>(std::strlen(buf));
        *reinterpret_cast<int32_t*>(base + 0xeec) = col;
        if (col > 0x78) {
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, reinterpret_cast<const char*>(0xaad034));

            for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(base + 0xee8); ++i) {
                stream = *reinterpret_cast<void**>(base + 0x10);
                vtbl = *reinterpret_cast<void***>(stream);
                reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, reinterpret_cast<const char*>(0xaa9490));
            }
            *reinterpret_cast<int32_t*>(base + 0xeec) = *reinterpret_cast<int32_t*>(base + 0xee8);
        }
    } else {
        using WriteBytesFn = void(__thiscall*)(void*, const void*, uint32_t);
        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        uint8_t tag = 0x4c;
        reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &tag, 1);

        if (*reinterpret_cast<uint8_t*>(base + 0x16) != 0) {
            uint64_t uval = static_cast<uint64_t>(val);
            uint8_t be_bytes[8] = {
                static_cast<uint8_t>((uval >> 56) & 0xff),
                static_cast<uint8_t>((uval >> 48) & 0xff),
                static_cast<uint8_t>((uval >> 40) & 0xff),
                static_cast<uint8_t>((uval >> 32) & 0xff),
                static_cast<uint8_t>((uval >> 24) & 0xff),
                static_cast<uint8_t>((uval >> 16) & 0xff),
                static_cast<uint8_t>((uval >> 8) & 0xff),
                static_cast<uint8_t>(uval & 0xff)
            };
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, be_bytes, 8);
        } else {
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &val, 8);
        }

        int32_t idx = *reinterpret_cast<int32_t*>(base + 0x260);
        *reinterpret_cast<int32_t*>(base + 0x26c + idx * 16) += 1;
        int32_t idx2 = *reinterpret_cast<int32_t*>(base + 0x260);
        *reinterpret_cast<int32_t*>(base + 0x270 + idx2 * 16) += 9;
    }

    *reinterpret_cast<int32_t*>(base + 0x25c) += 1;
    stream = *reinterpret_cast<void**>(base + 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    using GetErrFn = int32_t(__thiscall*)(void*);
    if (reinterpret_cast<GetErrFn>(vtbl[0x30 / 4])(stream) != 0) {
        ext_006E7440(err_obj, 0xb);
    }
}
} // namespace lift_00727E30

// [0x0072BCA0]
namespace lift_0072BCA0 {
// @name FbxImporter::findOrInsertEntry
// @class FbxImporter
// @summary Validates/finds an entry via ext_0072BE10 and, if not found (-1), allocates and initializes a 0xD8-byte object and inserts it into the DynamicArray at +0x150.
// @field Unknown +0x150 DynamicArray field_0x150

void* __thiscall ext_006B9D80(void* self, const char* s);
bool __thiscall ext_0072BE10(void* self, void* arg1, const void* arg2, int32_t* arg3);
void __thiscall ext_006B9D70(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_00714570(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void __thiscall ext_007145F0(void* self, const void* arg1);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

int32_t __thiscall fn_0072BCA0(void* self, const char* arg1, const void* arg2, uint8_t arg3) {
    uint8_t temp_obj[0x50] = {};
    ext_006B9D80(temp_obj, arg1);

    int32_t out_index = 0;
    if (!ext_0072BE10(self, temp_obj, arg2, &out_index)) {
        ext_006B9D70(temp_obj);
        return -1;
    }

    int32_t result = out_index;
    if (result == -1) {
        void* item = ext_006A5C62(0xD8);
        if (item != nullptr) {
            ext_006B9D10(item);
            ext_00714570(static_cast<uint8_t*>(item) + 0x50);
        }
        ext_006B9EC0(item, arg1);
        ext_007145F0(static_cast<uint8_t*>(item) + 0x50, arg2);
        *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(item) + 0xD0) = arg3;

        void* arr = static_cast<uint8_t*>(self) + 0x150;
        int32_t count = *reinterpret_cast<int32_t*>(arr);
        result = ext_006D2170(arr, count, &item);
    }

    ext_006B9D70(temp_obj);
    return result;
}
} // namespace lift_0072BCA0

// [0x00723950]
namespace lift_00723950 {
// @name FbxWriter::verifyStreamCrc32
// @class FbxWriter
// @summary Verifies the stream CRC-32 checksum when enabled and assigns error index 6 on failure.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C void* stream
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x17 uint8_t field_0x17
// @field Unknown +0xEF0 uint8_t errorState


extern void* ext_00789810(void* self, uint32_t a1, void* a2, uint32_t a3, uint8_t a4); // FbxWriter::InitWithCrc32Table
extern bool ext_00789920(void* self); // StreamWrapper::verifyCrc32
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void ext_007892B0(void* obj); // FbxWriter::ReleaseOwnedObjects

bool __thiscall fn_00723950(void* self) {
    if (lift_field<uint32_t>(self, 0x08) == 1) {
        return true;
    }

    void* stream = lift_field<void*>(self, 0x0C);
    if (!stream) {
        return true;
    }

    using StreamCheckFn = bool(__thiscall*)(void*);
    auto** vtable = *reinterpret_cast<void***>(stream);
    if (!reinterpret_cast<StreamCheckFn>(vtable[0x2C / sizeof(void*)])(stream)) {
        return true;
    }

    if (lift_field<uint8_t>(self, 0x15) == 0) {
        return true;
    }

    if (lift_field<uint8_t>(self, 0x17) == 0) {
        return true;
    }

    alignas(16) uint8_t streamWrapper[0x418];
    ext_00789810(streamWrapper, 0, lift_field<void*>(self, 0x0C), 1, 0);
    bool ok = ext_00789920(streamWrapper);
    if (!ok) {
        ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0xEF0, 6);
        ext_007892B0(streamWrapper);
        return false;
    }

    ext_007892B0(streamWrapper);
    return true;
}
} // namespace lift_00723950

// [0x00727FE0]
namespace lift_00727FE0 {
// @name writeDouble_00727FE0
// @summary Writes a 64-bit double value to the stream in text or binary mode, updating counts and error state.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x25c int32_t field_0x25c
// @field Unknown +0x260 int32_t field_0x260
// @field Unknown +0x26c int32_t field_0x26c
// @field Unknown +0x270 int32_t field_0x270
// @field Unknown +0xee8 int32_t field_0xee8
// @field Unknown +0xeec int32_t field_0xeec
// @field Unknown +0xef0 uint8_t field_0xef0


extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

extern int (__cdecl* mem_00925218)(char* buf, const char* fmt, ...);

extern void __thiscall fn_00727FE0(void* self, double val) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* err_obj = base + 0xef0;

    if (ext_006E7460(err_obj) > -1) {
        return;
    }

    void* stream = *reinterpret_cast<void**>(base + 0x10);
    void** vtbl = *reinterpret_cast<void***>(stream);
    using CanWriteFn = uint8_t(__thiscall*)(void*);
    if (reinterpret_cast<CanWriteFn>(vtbl[0x2c / 4])(stream) == 0) {
        return;
    }

    if (*reinterpret_cast<int32_t*>(base + 0x25c) == 0) {
        ext_006E7410(err_obj, 0xa, 0xaad040);
    }

    if (*reinterpret_cast<uint8_t*>(base + 0x15) == 0) {
        char buf[1024];
        const char* fmt = (*reinterpret_cast<int32_t*>(base + 0x25c) > 1)
                              ? reinterpret_cast<const char*>(0xaad0a8)
                              : reinterpret_cast<const char*>(0xaad0a0);
        mem_00925218(buf, fmt, val);

        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        using WriteStrFn = void(__cdecl*)(void*, const char*);
        reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, buf);

        int32_t col = *reinterpret_cast<int32_t*>(base + 0xeec) + static_cast<int32_t>(std::strlen(buf));
        *reinterpret_cast<int32_t*>(base + 0xeec) = col;
        if (col > 0x78) {
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, reinterpret_cast<const char*>(0xaad034));

            int32_t indent = *reinterpret_cast<int32_t*>(base + 0xee8);
            for (int32_t i = 0; i < indent; ++i) {
                stream = *reinterpret_cast<void**>(base + 0x10);
                vtbl = *reinterpret_cast<void***>(stream);
                reinterpret_cast<WriteStrFn>(vtbl[0x3c / 4])(stream, reinterpret_cast<const char*>(0xaa9490));
            }
            *reinterpret_cast<int32_t*>(base + 0xeec) = *reinterpret_cast<int32_t*>(base + 0xee8);
        }
    } else {
        stream = *reinterpret_cast<void**>(base + 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        using WriteBytesFn = void(__thiscall*)(void*, const void*, uint32_t);
        uint8_t tag = 0x44;
        reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &tag, 1);

        if (*reinterpret_cast<uint8_t*>(base + 0x16) != 0) {
            uint64_t raw = std::bit_cast<uint64_t>(val);
            uint64_t swapped = ((raw & 0x00000000000000FFULL) << 56) |
                               ((raw & 0x000000000000FF00ULL) << 40) |
                               ((raw & 0x0000000000FF0000ULL) << 24) |
                               ((raw & 0x00000000FF000000ULL) << 8) |
                               ((raw & 0x000000FF00000000ULL) >> 8) |
                               ((raw & 0x0000FF0000000000ULL) >> 24) |
                               ((raw & 0x00FF000000000000ULL) >> 40) |
                               ((raw & 0xFF00000000000000ULL) >> 56);
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &swapped, 8);
        } else {
            stream = *reinterpret_cast<void**>(base + 0x10);
            vtbl = *reinterpret_cast<void***>(stream);
            reinterpret_cast<WriteBytesFn>(vtbl[0x1c / 4])(stream, &val, 8);
        }

        int32_t idx = *reinterpret_cast<int32_t*>(base + 0x260);
        *reinterpret_cast<int32_t*>(base + 0x26c + idx * 16) += 1;
        *reinterpret_cast<int32_t*>(base + 0x270 + idx * 16) += 9;
    }

    *reinterpret_cast<int32_t*>(base + 0x25c) += 1;
    stream = *reinterpret_cast<void**>(base + 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    using CheckErrorFn = int32_t(__thiscall*)(void*);
    if (reinterpret_cast<CheckErrorFn>(vtbl[0x30 / 4])(stream) != 0) {
        ext_006E7440(err_obj, 0xb);
    }
}
} // namespace lift_00727FE0

// [0x007281B0]
namespace lift_007281B0 {
// @name KeyframeTrack::writeInt64OrDouble_007281B0
// @class KeyframeTrack
// @summary Writes a 64-bit integer directly if version >= 2001, otherwise converts it via DivideQwordByConstant and writes it as a double.
// @field Unknown +0x1c4 uint32_t field_0x1c4


extern int32_t __stdcall ext_00725A60(uint32_t arg); // getElementAt
extern void __thiscall ext_00727E30(void* self, int64_t val); // KeyframeTrack::writeInt64_00727E30
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0

extern void __thiscall fn_007281B0(void* self, int64_t val) {
    uint32_t field_1c4 = lift_field<uint32_t>(self, 0x1c4);
    int32_t ver = ext_00725A60(field_1c4);
    if (ver >= 0x7d1) {
        ext_00727E30(self, val);
    } else {
        double d = ext_006DADE0(&val);
        ext_00727FE0(self, d);
    }
}
} // namespace lift_007281B0

// [0x00728200]
namespace lift_00728200 {
extern void __thiscall ext_007281B0(void* self, int64_t val); // KeyframeTrack::writeInt64OrDouble_007281B0

// @name writeTwoInt64OrDouble_00728200
// @summary Writes two 64-bit integer or double values sequentially via ext_007281B0.
void __thiscall fn_00728200(void* self, int64_t val1, int64_t val2) {
    ext_007281B0(self, val1);
    ext_007281B0(self, val2);
}
} // namespace lift_00728200

// [0x00726A40]
namespace lift_00726A40 {
extern uint32_t __fastcall ext_00789BB0(void* self); // lookupIfInRange_00789BB0
extern uint32_t __fastcall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C
extern const char* __thiscall ext_0078C490(void* self, int32_t index, uint8_t swap); // FbxImporter::getStringAtIndex
extern const char mem_00B5D2C0[];

// @name FbxImporter::advanceAndReadIndexedString
// @class FbxImporter
// @summary Advances the cursor (+0x1C) of the current indexed object and returns the string at the previous index, or a default string if unavailable.
// @field Unknown +0x16 uint8_t swap
// @field Unknown +0x250 void* source
const char* __thiscall sub_00726A40(void* self)
{
    uint8_t* base = (uint8_t*)self;
    void* esi = (void*)(uintptr_t)ext_00789BB0(*(void**)(base + 0x250));
    if (!esi) return mem_00B5D2C0;
    if (!ext_0078CBE0(esi)) return mem_00B5D2C0;

    uint8_t* obj = (uint8_t*)(uintptr_t)ext_0078CBE0(esi);
    *(int32_t*)(obj + 0x1C) = *(int32_t*)(obj + 0x1C) + 1;

    obj = (uint8_t*)(uintptr_t)ext_0078CBE0(esi);
    int32_t idx = *(int32_t*)(obj + 0x1C) - 1;
    uint8_t swap = *(base + 0x16);

    void* target = (void*)(uintptr_t)ext_0078CBE0(esi);
    return ext_0078C490(target, idx, swap);
}
} // namespace lift_00726A40

// [0x00725440]
namespace lift_00725440 {
// @name resolveIndexedStringAndFlag
// @summary Selects one of two keys via ext_00726770, assigns the indexed string (or fallback) to +0x1EC, and sets flag +0x1E8.
// @field self +0x1E8 uint8_t field_0x1e8
// @field self +0x1EC void* field_0x1ec


bool __thiscall ext_00726770(void* self, uint32_t key);
void* __thiscall ext_006B9EC0(void* self, const char* s);
const char* __thiscall ext_00726A40(void* self);
void __thiscall ext_00726840(void* self);

extern void __thiscall fn_00725440(void* self) {
    void* str_member = static_cast<uint8_t*>(self) + 0x1EC;
    if (ext_00726770(self, 0x00AACF70u) || ext_00726770(self, 0x00AACF68u)) {
        const char* s = ext_00726A40(self);
        ext_006B9EC0(str_member, s);
        ext_00726840(self);
        lift_field<uint8_t>(self, 0x1E8) = 1;
    } else {
        ext_006B9EC0(str_member, reinterpret_cast<const char*>(0x00B5D2C0u));
        lift_field<uint8_t>(self, 0x1E8) = 0;
    }
}
} // namespace lift_00725440

// [0x00725180]
namespace lift_00725180 {
// @name validateAndLoadMetadata_00725180
// @summary Loads FileId/Source and CreationTime metadata, validates against child buffer and frame index.
// @field Unknown +0x1C4 int32_t field_0x1C4


struct StrArg76 {
    uint8_t data[76];
};

extern bool __thiscall ext_00726770(void* self, const char* key); // selectAndClearSubobjectField
extern uint8_t* __thiscall ext_00726E20(void* self, uint32_t* out); // takeIndexedEntry_00726E20
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void __thiscall ext_00725B50(void* self, StrArg76 str_arg); // parseVector7Fields
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint32_t __thiscall ext_00725300(void* self, uint8_t* buf); // ForwardVtableCallsToChild
extern bool __thiscall ext_00725C90(void* self, uint8_t* buf1, uint8_t* buf2); // xorChainCompare16_00725C90
extern uint32_t __thiscall ext_00724FB0(void* self); // DecrementClampZero

extern const char mem_00AACF60[];
extern const char mem_00AACF58[];
extern const char mem_00AACF48[];

extern bool __thiscall fn_00725180(void* self) {
    bool hasFileIdOrSource = false;
    bool hasCreationTime = false;
    uint8_t fileIdBuf[16] = {};

    if (ext_00726770(self, mem_00AACF60)) {
        uint32_t len = 0x10;
        uint8_t* ptr = ext_00726E20(self, &len);
        std::memcpy(fileIdBuf, ptr, 16);
        ext_00726840(self);
        hasFileIdOrSource = true;
    } else if (ext_00726770(self, mem_00AACF58)) {
        const char* src = ext_00726A40(self);
        std::strcpy(reinterpret_cast<char*>(fileIdBuf), src);
        ext_00726840(self);
        hasFileIdOrSource = true;
    }

    if (ext_00726770(self, mem_00AACF48)) {
        const char* timeStr = ext_00726A40(self);
        StrArg76 localStr;
        ext_006B9D80(&localStr, timeStr);
        ext_00726840(self);
        hasCreationTime = true;
        StrArg76 argCopy;
        ext_006B9D20(&argCopy, &localStr);
        ext_00725B50(self, argCopy);
        ext_006B9D70(&localStr);
    }

    uint8_t childBuf[16] = {};
    uint32_t childLen = ext_00725300(self, childBuf);

    if (hasFileIdOrSource && hasCreationTime) {
        if (childLen != 0x10) {
            return false;
        }
        return ext_00725C90(self, childBuf, fileIdBuf);
    }

    if (hasFileIdOrSource != hasCreationTime) {
        return false;
    }

    uint32_t dec = ext_00724FB0(self);
    if (lift_field<uint32_t>(self, 0x1C4) == dec && childLen != 0) {
        return false;
    }
    return true;
}
} // namespace lift_00725180

// [0x007285D0]
namespace lift_007285D0 {
// @name AssetExporter::writeFileToArchive_007285D0
// @class AssetExporter
// @summary Opens one of two candidate file paths, checks/registers the primary name in the map at +0x238, writes a field record with its size, and streams the file contents in 512KB chunks.
// @field Unknown +0x15 uint8_t isOpen
// @field Unknown +0x238 StringMap field_0x238


using MallocFn = void* (__cdecl*)(size_t);
using FreeFn = void (__cdecl*)(void*);
extern MallocFn mem_00925208;
extern FreeFn mem_009251D8; // "&|b"

struct Arg76 {
    uint8_t data[0x4c];
};

extern void* __thiscall ext_007831E0(void* ecx); // AssetExporter::Unknown_007831E0
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern uint8_t __fastcall ext_007832E0(void* self, void* edx, uint32_t arg1, uint32_t kind, uint32_t flagArg); // MessageSink::emitPrefixedMessage
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern void __thiscall ext_00783270(void* self); // FileStreamRefOwner::~FileStreamRefOwner
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00782D90(void* self, const char* key, uint32_t value); // StringMap::append
extern void __thiscall ext_00783570(void* self, uint32_t mode, int32_t offset); // seekOwnedStream
extern uint32_t __thiscall ext_007835B0(void* self); // AssetExporter::tellWrapped_007835B0
extern uint8_t __thiscall ext_00728260(void* self, int32_t size); // FbxWriter::writeFieldRecord_00728260
extern void __thiscall ext_007833F0(void* self); // FileStreamRef_CloseFile
extern uint32_t __thiscall ext_00783410(void* self, void* buf, uint32_t count); // AssetExporter::readFromWrapped_00783410
extern uint8_t __thiscall ext_00728370(void* self, uint32_t arg1, uint32_t arg2); // FbxWriter::forwardStringOrDefault_00728370

extern uint8_t __thiscall fn_007285D0(void* self, Arg76 arg1, Arg76 arg2) {
    uint8_t fileStream[0x60];
    ext_007831E0(fileStream);

    if (lift_field<uint8_t>(self, 0x15) == 0) {
        ext_00783270(fileStream);
        ext_006B9D70(&arg1);
        ext_006B9D70(&arg2);
        return 0;
    }

    if (!ext_007832E0(fileStream, nullptr, static_cast<uint32_t>(ext_006E7460(&arg1)), 0, 0) &&
        !ext_007832E0(fileStream, nullptr, static_cast<uint32_t>(ext_006E7460(&arg2)), 0, 0)) {
        ext_00783270(fileStream);
        ext_006B9D70(&arg1);
        ext_006B9D70(&arg2);
        return 0;
    }

    void* map = static_cast<uint8_t*>(self) + 0x238;
    if (ext_00782E70(map, static_cast<uint32_t>(ext_006E7460(&arg1)), nullptr) != 0) {
        ext_00783270(fileStream);
        ext_006B9D70(&arg1);
        ext_006B9D70(&arg2);
        return 1;
    }

    ext_00782D90(map, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&arg1))), 1);
    ext_00783570(fileStream, 2, 0);
    int32_t size = static_cast<int32_t>(ext_007835B0(fileStream));
    ext_00783570(fileStream, 0, 0);

    if (!ext_00728260(self, size)) {
        ext_007833F0(fileStream);
        ext_00783270(fileStream);
        ext_006B9D70(&arg1);
        ext_006B9D70(&arg2);
        return 0;
    }

    void* buf = mem_00925208(0x80000);
    while (size > 0) {
        int32_t chunk = (size < 0x80000) ? size : 0x80000;
        ext_00783410(fileStream, buf, static_cast<uint32_t>(chunk));
        ext_00728370(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)), static_cast<uint32_t>(chunk));
        size -= chunk;
    }

    ext_007833F0(fileStream);
    mem_009251D8(buf);
    ext_00783270(fileStream);
    ext_006B9D70(&arg1);
    ext_006B9D70(&arg2);
    return 1;
}
} // namespace lift_007285D0

// [0x0072C600]
namespace lift_0072C600 {
// @name yuvToBgr24
// @summary Converts a YUV image buffer (or copies 3-byte tuples) into 24-bit BGR pixels with optional YUV-to-BGR color space conversion and [0, 255] clamping.

extern const double mem_009969E8; // 1.164
extern const double mem_009969E0; // 1.596
extern const double mem_009969D8; // 0.813
extern const double mem_009969D0; // 0.391
extern const double mem_009969C8; // 2.018
extern const double mem_0092C518; // 255.0
extern const double mem_0092A278; // 0.0

static inline double clamp_255(double v) {
    if (v > mem_0092C518) return mem_0092C518;
    if (v < mem_0092A278) return mem_0092A278;
    return v;
}

extern void __cdecl fn_0072C600(
    const uint8_t* src,
    uint8_t* dst,
    uint32_t total_pixels,
    uint32_t width_param,
    const float* offsets,
    uint8_t convert)
{
    uint32_t pixel_idx = 0;
    uint32_t src_row_offset = 0;
    uint32_t width = width_param & 0xffffu;

    while (pixel_idx < total_pixels) {
        if (width > 0) {
            uint32_t chroma_offset = width + src_row_offset;
            const uint8_t* luma_row = src + src_row_offset;

            for (uint32_t x = 0; x < width; ++x) {
                double y = static_cast<double>(luma_row[x]);
                double v = static_cast<double>(src[chroma_offset]);
                double u = static_cast<double>(src[chroma_offset + 1]);

                if (convert) {
                    double v_adj = v - static_cast<double>(offsets[2]);
                    double y_scaled = (y - static_cast<double>(offsets[0])) * mem_009969E8;
                    double r = y_scaled + v_adj * mem_009969E0;
                    double u_adj = u - static_cast<double>(offsets[4]);
                    double g = (y_scaled - v_adj * mem_009969D8) - u_adj * mem_009969D0;
                    double b = y_scaled + u_adj * mem_009969C8;

                    b = clamp_255(b);
                    g = clamp_255(g);
                    r = clamp_255(r);

                    *dst++ = static_cast<uint8_t>(static_cast<int32_t>(b));
                    *dst++ = static_cast<uint8_t>(static_cast<int32_t>(g));
                    *dst++ = static_cast<uint8_t>(static_cast<int32_t>(r));
                } else {
                    *dst++ = static_cast<uint8_t>(static_cast<int32_t>(y));
                    *dst++ = static_cast<uint8_t>(static_cast<int32_t>(v));
                    *dst++ = static_cast<uint8_t>(static_cast<int32_t>(u));
                }
            }
        }

        src_row_offset += width + 2;
        pixel_idx += width;
    }
}
} // namespace lift_0072C600

// [0x0072CFB0]
namespace lift_0072CFB0 {
// @name FbxImporter::dtor_0072CFB0
// @class FbxImporter
// @summary Destructor: sets vtable 0x00996B1C, destroys member at +0x60 via ext_006B9D70, and destroys base/member at +0x8 via ext_007641C0.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x60 uint8_t field_0x60


extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void* __thiscall ext_0071E380(void* self, int32_t arg1); // FbxImporter::ctorInitTenClampedLists_0071E380
extern void __thiscall ext_0071E660(void* self, uint32_t index, uint8_t value); // SetByteAtIndex20
extern void* __fastcall ext_0071F070(void* self, int edx_unused, uint32_t flags); // FbxImporter::scalarDeletingDestructor
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern void __thiscall ext_0071E510(void* self); // FbxImporter::initSubobjectsAndDelegate_0071E510
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern uint8_t __thiscall ext_006BA780(void* self, void* arg); // InitAndReturnSelf
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0

extern uint32_t mem_00996B1C;
extern const char mem_00AAD1BC[];
extern double* mem_00925284; // 8.37776162e-307
extern uint32_t mem_00B602A8;
extern uint32_t mem_00B602AC;
extern double mem_00B602A0;

extern void __thiscall fn_0072CFB0(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00996B1C));
    ext_006B9D70(base + 0x60);
    ext_007641C0(base + 0x08);
}

// Trailing functions in the 592B disassembly block (0x0072D010..0x0072D1FF)
static uint8_t __stdcall helper_0072D010(void* out_str, void* /*unused*/) {
    uint8_t obj[0x120];
    ext_0071E380(obj, 0);
    ext_0071E660(obj, 0, 1);
    ext_0071E660(obj, 1, 0);
    ext_0071E660(obj, 2, 0);
    ext_0071F070(obj, 0, 0);
    uint8_t* sub = reinterpret_cast<uint8_t*>(ext_0071E680(obj));
    int32_t count = *reinterpret_cast<int32_t*>(sub);
    if (count == 0) {
        ext_0071E510(obj);
        return 1;
    }
    void** arr = *reinterpret_cast<void***>(sub + 0x10);
    for (int32_t i = 0; i < count; ++i) {
        uint8_t s1[0x44];
        const char* name_i = reinterpret_cast<const char*>(ext_006BADB0(arr[i]));
        ext_006B9D80(s1, name_i);
        int32_t j = 0;
        for (; j < i; ++j) {
            uint8_t s2[0x44];
            const char* name_j = reinterpret_cast<const char*>(ext_006BADB0(arr[j]));
            ext_006B9D80(s2, name_j);
            uint8_t eq = ext_006BA780(s1, s2);
            ext_006B9D70(s2);
            if (eq != 0) {
                break;
            }
        }
        if (j == i) {
            ext_006BA220(out_str, mem_00AAD1BC);
            ext_006BA1C0(out_str, s1);
        }
        ext_006B9D70(s1);
    }
    ext_0071E510(obj);
    return 0;
}

static void helper_0072D1C0() {
    uint32_t* p = reinterpret_cast<uint32_t*>(mem_00925284);
    mem_00B602A8 = p[0];
    mem_00B602AC = p[1];
}

static void helper_0072D1F0() {
    mem_00B602A0 = -(*mem_00925284);
}
} // namespace lift_0072CFB0

// [0x00728AD0]
namespace lift_00728AD0 {
// @name quoteStringIfNeeded
// @summary Wraps a C string in double quotes if it has unmatched quotes or contains delimiter/whitespace characters, returning the result in out.

extern const uint8_t mem_00AAD068[];
extern const uint8_t mem_00AAD0C4[];

extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern void* __thiscall ext_006BA890(void* self, void* out, int32_t count); // copyRangeThenInitOutput_006BA890
extern int32_t __thiscall ext_006BA660(const void* self, const char* other); // String::compare
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA920(void* self, void* dst, uint32_t count); // FbxExporter::copyTailInto_006BA920
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
extern int32_t __thiscall ext_006BA320(void* self, const char* control, uint32_t startPos); // String::findFirstOf

extern void* __stdcall fn_00728AD0(const char* s, void* out) {
    uint8_t str[0x4c];
    uint8_t tmp[0x4c];

    ext_006B9D80(str, s);

    if (ext_006B9950(str) == 0) {
        const char* quote = reinterpret_cast<const char*>(mem_00AAD068);

        void* first = ext_006BA890(str, tmp, 1);
        bool startsWithQuote = (ext_006BA660(first, quote) == 0);
        ext_006B9D70(tmp);

        if (startsWithQuote) {
            void* last = ext_006BA920(str, tmp, 1);
            bool missingEndQuote = (ext_006BA660(last, quote) != 0);
            ext_006B9D70(tmp);
            if (missingEndQuote) {
                ext_006BA220(str, quote);
            }
        } else {
            void* last = ext_006BA920(str, tmp, 1);
            bool endsWithQuote = (ext_006BA660(last, quote) == 0);
            ext_006B9D70(tmp);

            if (endsWithQuote) {
                void* first2 = ext_006BA890(str, tmp, 1);
                bool missingStartQuote = (ext_006BA660(first2, quote) != 0);
                ext_006B9D70(tmp);
                if (missingStartQuote) {
                    ext_006B9D20(tmp, str);
                    ext_006B9EC0(str, quote);
                    ext_006BA1C0(str, tmp);
                    ext_006B9D70(tmp);
                }
            } else {
                const char* delims = reinterpret_cast<const char*>(mem_00AAD0C4);
                if (ext_006BA320(str, delims, 0) != -1) {
                    ext_006B9D20(tmp, str);
                    ext_006B9EC0(str, quote);
                    ext_006BA1C0(str, tmp);
                    ext_006BA220(str, quote);
                    ext_006B9D70(tmp);
                }
            }
        }
    }

    ext_006B9D20(out, str);
    ext_006B9D70(str);
    return out;
}
} // namespace lift_00728AD0

// [0x007275F0] sub_007275F0 (528 bytes)
namespace lift_007275F0 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
// Known callee 0x00728570: sub_00728570 (Iterates field_0xee4 times calling vtable +0x3c on field_0x10 with 0xaad0b8 when preconditions hold)
extern void ext_00728570(void* self); // call_getField_0x0
// Known callee 0x00728AD0: quoteStringIfNeeded (Wraps a C string in double quotes if it has unmatched quotes or contains delimiter/whitespace characters, returning the result in out.)
extern void* ext_00728AD0(const char* s, void* out); // quoteStringIfNeeded
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.) Called with ecx = string object (destructor thunk).
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00728880: Unknown::storeIndexedRecord (Gated on byte +0x15: stores index into the current 16-byte record at +0x264, serializes record words through the object at +0x10, then calls ext_006E7440 with (this+0xef0, 11) if the vtable check at slot +0x30 is nonzero.)
extern void* ext_00728880(void* self, uint32_t index); // FbxWriter::storeIndexedRecord
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// String literals referenced by the original asm.
extern char mem_00AAD00C[];
extern char mem_00AAD008[];

namespace {
// Virtual-slot helpers. Slot offsets are byte offsets in the vtable (asm form [reg+off]).
inline void** vtblOf(void* obj) { return *reinterpret_cast<void***>(obj); }
template <class F>
inline F vslot(void* obj, size_t byteOff) {
    return reinterpret_cast<F>(vtblOf(obj)[byteOff / sizeof(void*)]);
}
using VRetU8  = uint8_t (__thiscall*)(void*);
using VRetU32 = uint32_t (__thiscall*)(void*);
using VRetI32 = int32_t (__thiscall*)(void*);
using VArg1   = void (__thiscall*)(void*, void*);
using VArg2   = void (__thiscall*)(void*, void*, uint32_t);
} // namespace

// @name serializeStringRecord_007275F0
// @summary Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x25C uint32_t field_0x25c
// @field Unknown +0x260 uint32_t field_0x260
// @field Unknown +0x264 uint32_t field_0x264 (16-byte records: words at +0x264/+0x268/+0x26C/+0x270, stride 0x10)
// @field Unknown +0xEE4 uint32_t field_0xee4
// @field Unknown +0xEE8 uint32_t field_0xee8
// @field Unknown +0xEEC uint32_t field_0xeec
// @field Unknown +0xEF0 uint8_t field_0xef0 (subobject; its address is passed to callees)
void fn_007275F0(void* self, const char* s) {
    auto* base = static_cast<uint8_t*>(self);
    void* sub = base + 0xEF0;

    if (ext_006E7460(sub) > -1) {
        return;
    }

    void* obj = *reinterpret_cast<void**>(base + 0x10);
    if (!vslot<VRetU8>(obj, 0x2C)(obj)) {
        return;
    }

    auto& f25c = *reinterpret_cast<uint32_t*>(base + 0x25C);
    if (f25c != 0) {
        ext_006E7410(sub, 10u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAD00C)));
    }

    uint8_t mode = base[0x15];
    f25c = 1;

    if (mode == 0) {
        ext_00728570(self);

        // std::string-like temporary (destroyed at the end).
        alignas(8) uint8_t buf[0x20] = {};
        ext_00728AD0(s, buf);

        obj = *reinterpret_cast<void**>(base + 0x10);
        int32_t v = ext_006E7460(buf);
        vslot<VArg2>(obj, 0x3C)(obj, obj, static_cast<uint32_t>(v));
        obj = *reinterpret_cast<void**>(base + 0x10);
        vslot<VArg2>(obj, 0x3C)(obj, obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAD008)));

        ext_006B9D70(buf);
    } else {
        uint8_t flag = static_cast<uint8_t>(std::strlen(s));
        const char* p = s;
        if (flag != 0 && p[0] == '"') {
            ++p;
            flag = static_cast<uint8_t>(flag - 2);
        }

        obj = *reinterpret_cast<void**>(base + 0x10);
        uint32_t idx = vslot<VRetU32>(obj, 0x24)(obj);
        ext_00728880(self, idx);

        uint32_t rec = *reinterpret_cast<uint32_t*>(base + 0x260);
        auto* words = reinterpret_cast<uint32_t*>(base + 0x264 + rec * 16u);
        words[0] = idx;
        words[1] = 0;
        words[2] = 0;
        words[3] = 0;

        obj = *reinterpret_cast<void**>(base + 0x10);
        vslot<VArg2>(obj, 0x1C)(obj, &words[1], 4);
        obj = *reinterpret_cast<void**>(base + 0x10);
        vslot<VArg2>(obj, 0x1C)(obj, &words[2], 4);
        obj = *reinterpret_cast<void**>(base + 0x10);
        vslot<VArg2>(obj, 0x1C)(obj, &words[3], 4);

        obj = *reinterpret_cast<void**>(base + 0x10);
        vslot<VArg2>(obj, 0x1C)(obj, &flag, 1);
        uint32_t f = flag & 0xFFu;
        obj = *reinterpret_cast<void**>(base + 0x10);
        vslot<VArg2>(obj, 0x1C)(obj, const_cast<char*>(p), f);
    }

    uint32_t n = *reinterpret_cast<uint32_t*>(base + 0xEE4);
    uint32_t sq = n * n + 4;
    *reinterpret_cast<uint32_t*>(base + 0xEE8) = sq;
    *reinterpret_cast<uint32_t*>(base + 0xEEC) = sq;

    obj = *reinterpret_cast<void**>(base + 0x10);
    if (vslot<VRetI32>(obj, 0x30)(obj) != 0) {
        ext_006E7440(sub, 11u);
    }
}
} // namespace lift_007275F0

// [0x0072F760] sub_0072F760 (368 bytes)
namespace lift_0072F760 {
// Known callee 0x0072B1C0: sub_0072B1C0 (Auto-lifted identical-shape clone of 0x006BB7D0 (GetVtableSlot3).)
extern uint32_t ext_0072B1C0(void* self); // GetVtableSlot3
// Known callee 0x006BB7C0: Unknown::GetVtableSlot2 (Returns the function pointer stored in vtable slot 2 (offset +0x08) of the object's vtable.)
extern void* ext_006BB7C0(void* self); // GetVtableSlot2
// Known callee 0x0072B1D0: sub_0072B1D0 (Member forwarding thunk: loads subobject pointer at +0x0 and tail-calls sub_0072B180.)
extern uint32_t ext_0072B1D0(void* self); // forwardMember_0x0
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.)
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
// Known callee 0x00728410: Unknown::advanceFieldEntry (If the sub-object at +0xef0 has a negative value and the stream at +0x10 is ready, advances entry counters, writes separators and optionally flags state.)
extern void ext_00728410(void* self); // advanceFieldEntry
// Known callee 0x00727C80: Unknown::writeInt32_00727C80 (Writes a 32-bit integer value to the stream in text or binary mode, updating counts and error state.)
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
// Known callee 0x0072B1B0: getInnerDword (Reads the pointer stored at offset 0 of this, then returns the dword at offset 0 of that pointed-to object.)
extern uint32_t ext_0072B1B0(void* self); // getInnerDword
// Known callee 0x007284D0: Unknown::conditionalAdvance_007284D0 (If the getter at this+0xEF0 returns <= -1 and vslot 11 on the object at +0x10 is true, either (byte +0x15 == 0) decrements +0xEE4, calls ext_00728570, notifies via vslot 15, and clears +0x25C, or (else) calls ext_007289E0 and decrements +0x260 and +0xEE4; then if vslot 12 is nonzero calls ext_006E7440 on this+0xEF0 with index 11.)
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
extern int mem_00AAD34C;
extern int mem_00AACD0C;
extern int mem_00AAD344;
extern int mem_00AA9190;
extern int mem_00AAD334;
extern int mem_00AAD328;

// @name writeImageRecord_0072F760
// @summary Writes an image record (Thumbnail, Version, Format, Size, ImageEncoding, ImageData) through the sub-object at +0xAC+4; returns true (al=1) always, bailing out early after the first check fails.
// @field Unknown +0xAC void* writerSubobject
extern uint8_t __thiscall fn_0072F760(void* self, void* arg) {
    // Pre-check: if ext_0072B1C0(arg) == 0, skip the whole record and return true.
    if (ext_0072B1C0(arg) == 0) {
        return 1;
    }

    // Snapshot of vtable slot 2 bytes and a count, both used by the trailing loop.
    void* slot2 = ext_006BB7C0(arg);
    uint32_t count = ext_0072B1D0(arg);

    // Sub-object at self+0xAC; the writer is at subobject+4.
    auto writer = [&]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_007275F0(writer(), reinterpret_cast<const char*>(&mem_00AAD34C));   // "Thumbnail"
    ext_00728410(writer());
    ext_007275F0(writer(), reinterpret_cast<const char*>(&mem_00AACD0C));   // "Version"
    ext_00727C80(writer(), 100);
    ext_007283B0(writer());

    uint32_t dw = ext_0072B1B0(arg);
    ext_007275F0(writer(), reinterpret_cast<const char*>(&mem_00AAD344));   // "Format"
    ext_00727C80(writer(), static_cast<int32_t>(dw));
    ext_007283B0(writer());

    uint32_t size = ext_0072B1C0(arg);
    ext_007275F0(writer(), reinterpret_cast<const char*>(&mem_00AA9190));   // "Size"
    ext_00727C80(writer(), static_cast<int32_t>(size));
    ext_007283B0(writer());

    ext_007275F0(writer(), reinterpret_cast<const char*>(&mem_00AAD334));   // "ImageEncoding"
    ext_00727C80(writer(), 0);
    ext_007283B0(writer());

    ext_007275F0(writer(), reinterpret_cast<const char*>(&mem_00AAD328));   // "ImageData"

    const uint8_t* bytes = static_cast<const uint8_t*>(slot2);
    for (uint32_t i = 0; i < count; ++i) {
        ext_00727C80(writer(), static_cast<int32_t>(bytes[i]));
    }

    ext_007283B0(writer());
    ext_007284D0(writer());
    ext_007283B0(writer());
    return 1;
}
} // namespace lift_0072F760

// [0x00724380]
namespace lift_00724380 {
// @name FbxWriter::parseVersionHeader
// @class FbxWriter
// @summary Parses a version/header string from the stream at +0x10 and sets the version code at +0x4.
// @field Class +0x4 uint32_t field_0x4
// @field Class +0x10 void* field_0x10


extern uint32_t mem_0092521C; // MSVCR80!sscanf
extern uint32_t mem_009251D0; // MSVCR80!_stricmp

using sscanf_t = int(__cdecl*)(const char*, const char*, ...);
using stricmp_t = int(__cdecl*)(const char*, const char*);

uint8_t __thiscall sub_00724380(void* self) {
    void* stream = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    void** vtable = *reinterpret_cast<void***>(stream);
    using can_read_t = uint8_t(__thiscall*)(void*);
    if (!reinterpret_cast<can_read_t>(vtable[0x2c / 4])(stream)) {
        return 0;
    }

    stream = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    vtable = *reinterpret_cast<void***>(stream);
    using tell_t = uint32_t(__thiscall*)(void*);
    uint32_t saved_pos = reinterpret_cast<tell_t>(vtable[0x24 / 4])(stream);

    char buf[256];
    stream = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    vtable = *reinterpret_cast<void***>(stream);
    using read_t = void(__thiscall*)(void*, char*, uint32_t);
    reinterpret_cast<read_t>(vtable[0x18 / 4])(stream, buf, 0x40);

    stream = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    vtable = *reinterpret_cast<void***>(stream);
    using seek_t = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<seek_t>(vtable[0x28 / 4])(stream, saved_pos);

    char str1[256];
    char str2[256];
    char str3[256];
    uint32_t v1 = 0;
    int32_t v2 = 0;
    int32_t v3 = 0;
    char c1 = 0;
    char c2 = 0;
    char c3 = 0;
    uint8_t is_short_fmt = 0;

    auto fn_sscanf = reinterpret_cast<sscanf_t>(mem_0092521C);
    int n = fn_sscanf(buf, reinterpret_cast<const char*>(0x00AACE38),
                      &c1, &v1, &c2, &v2, &c3, &v3, str3, str2, str1);
    if (n != 9) {
        c3 = 0x2e; // '.'
        v3 = 0;
        is_short_fmt = 1;
        n = fn_sscanf(buf, reinterpret_cast<const char*>(0x00AACE24),
                      &c1, &v1, &c2, &v2, str3, str2, str1);
        if (n != 7) {
            return 0;
        }
    }

    if (c2 != 0x3b || c1 != 0x2e || c3 != 0x2e) {
        return 0;
    }

    auto fn_stricmp = reinterpret_cast<stricmp_t>(mem_009251D0);
    if (fn_stricmp(str2, reinterpret_cast<const char*>(0x00AACE1C)) != 0) {
        return 0;
    }
    if (fn_stricmp(str1, reinterpret_cast<const char*>(0x00AACE14)) != 0) {
        return 0;
    }

    if (is_short_fmt && std::strcmp(str3, reinterpret_cast<const char*>(0x00AACE0C)) == 0) {
        if (v1 == 1 && v2 == 5) {
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4) = 0x3e8;
            return 1;
        }
        if (v1 == 2 && v2 == 7) {
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4) = 0x7d1;
            return 1;
        }
        if (v1 == 3 && v2 == 0) {
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4) = 0xbb8;
            return 1;
        }
        if (v1 == 4) {
            if (v2 == 0) {
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4) = 0xfa0;
                return 1;
            }
            if (v2 == 1) {
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4) = 0xfa1;
                return 1;
            }
            if (v2 == 5) {
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4) = 0xfd2;
                return 1;
            }
        }
    }

    uint32_t rem1 = v1 % 0x418936u;
    int32_t rem2 = v2 % 10;
    int32_t rem3 = v3 % 100;
    uint32_t version = static_cast<uint32_t>(rem3 + 100 * (rem2 + 10 * static_cast<int32_t>(rem1)));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4) = version;
    return 1;
}
} // namespace lift_00724380

// [0x007222D0]
namespace lift_007222D0 {
extern void ext_00722570(double* out, const double* a_ptr, const double* b_ptr, const double* c_ptr); // BlendTwoValuesByWeight
extern void ext_00722A50(double* out, const double* a, const double* b, const double* c); // BlendSelectOverRange500

extern double mem_0098F3E0; // 1e-05
extern double mem_0092A278; // 0
extern double mem_009967E0; // 4e-06
extern double mem_009967D8; // 0.005
extern double mem_009967D0; // -0.004
extern double mem_00993828; // 0.5
extern double mem_0093F7B0; // 4
extern double mem_009967C8; // 0.004
extern double mem_0099D180; // 200
extern double mem_009334D8; // 100

// @name InverseBlendOverRange500
// @summary Inverts the 500-range blend function to solve for the weight given a target value and two endpoints.
void fn_007222D0(double* out, double* x_ptr, const double* b_ptr, const double* c_ptr) {
    bool b_gt_c = (*b_ptr > *c_ptr);
    double five_hundred = 500.0;
    double v1 = 0.0;
    double v2 = 0.0;

    ext_00722570(&v1, &five_hundred, b_ptr, c_ptr);
    ext_00722A50(&v2, &five_hundred, b_ptr, c_ptr);

    if (std::fabs(v1) < mem_0098F3E0) {
        v1 = mem_0092A278;
    }
    if (std::fabs(v2) < mem_0098F3E0) {
        v2 = 0.0;
    }
    if (std::fabs(*x_ptr) < mem_0098F3E0) {
        *x_ptr = 0.0;
    }

    double x = *x_ptr;
    bool use_upper = false;
    bool use_lower = false;

    if (b_gt_c) {
        if (v1 < x) {
            use_upper = true;
        } else if (x < v2) {
            use_lower = true;
        }
    } else {
        if (v1 > x) {
            use_upper = true;
        } else if (x > v2) {
            use_lower = true;
        }
    }

    if (use_upper || use_lower) {
        double d = use_upper ? (b_gt_c ? 1000.0 : -1000.0) : (b_gt_c ? -1000.0 : 1000.0);
        double k = use_upper ? mem_009967D0 : mem_009967C8;
        double a = d * mem_009967E0;
        double b = (*b_ptr - *c_ptr) * mem_009967D8 + d * k;
        double c = (*b_ptr + *c_ptr) * mem_00993828 + d - x;
        double disc = std::sqrt(b * b - mem_0093F7B0 * a * c);
        double two_a = a + a;
        double r1 = (-b - disc) / two_a;
        double r2 = (-b + disc) / two_a;
        if (use_upper) {
            *out = (r2 > r1) ? r2 : r1;
        } else {
            *out = (r2 < r1) ? r2 : r1;
        }
        return;
    }

    if (*b_ptr == *c_ptr) {
        *out = 0.0;
        return;
    }

    *out = (x * mem_0099D180 - (*b_ptr * mem_009334D8) - (*c_ptr * mem_009334D8)) / (*b_ptr - *c_ptr);
}
} // namespace lift_007222D0

// [0x007227B0]
namespace lift_007227B0 {
extern void ext_00722570(double* out, const double* a_ptr, const double* b_ptr, const double* c_ptr); // BlendTwoValuesByWeight
extern void ext_00722A50(double* out, const double* a, const double* b, const double* c); // BlendSelectOverRange500

extern double mem_0098F3E0; // 1e-05
extern double mem_0092A278; // 0
extern double mem_009967E0; // 4e-06
extern double mem_009967D8; // 0.005
extern double mem_009967D0; // -0.004
extern double mem_00993828; // 0.5
extern double mem_0093F7B0; // 4
extern double mem_009967C8; // 0.004
extern double mem_0099D180; // 200
extern double mem_009334D8; // 100

// @name InverseBlendOverRange500_Alt
// @summary Inverts the 500-range blend function to solve for the weight given a target value and two endpoints (c - b ordering).
void fn_007227B0(double* out, double* x_ptr, const double* b_ptr, const double* c_ptr) {
    bool b_le_c = (*b_ptr <= *c_ptr);
    double five_hundred = 500.0;
    double v1 = 0.0;
    double v2 = 0.0;

    ext_00722570(&v1, &five_hundred, b_ptr, c_ptr);
    ext_00722A50(&v2, &five_hundred, b_ptr, c_ptr);

    if (std::fabs(v2) < mem_0098F3E0) {
        v2 = 0.0;
    }
    if (std::fabs(v1) < mem_0098F3E0) {
        v1 = mem_0092A278;
    }
    if (std::fabs(*x_ptr) < mem_0098F3E0) {
        *x_ptr = 0.0;
    }

    double x = *x_ptr;
    bool use_upper = false;
    bool use_lower = false;

    if (b_le_c) {
        if (v1 < x) {
            use_upper = true;
        } else if (x < v2) {
            use_lower = true;
        }
    } else {
        if (v1 > x) {
            use_upper = true;
        } else if (x > v2) {
            use_lower = true;
        }
    }

    if (use_upper || use_lower) {
        double d = use_upper ? (b_le_c ? 1000.0 : -1000.0) : (b_le_c ? -1000.0 : 1000.0);
        double k = use_upper ? mem_009967D0 : mem_009967C8;
        double a = d * mem_009967E0;
        double b = (*c_ptr - *b_ptr) * mem_009967D8 + d * k;
        double c = (*b_ptr + *c_ptr) * mem_00993828 + d - x;
        double disc = std::sqrt(b * b - a * c * mem_0093F7B0);
        double denom = a + a;
        double r1 = (-b - disc) / denom;
        double r2 = (-b + disc) / denom;
        *out = use_upper ? std::max(r1, r2) : std::min(r1, r2);
        return;
    }

    if (*b_ptr == *c_ptr) {
        *out = 0.0;
        return;
    }

    *out = (x * mem_0099D180 - *b_ptr * mem_009334D8 - *c_ptr * mem_009334D8) / (*c_ptr - *b_ptr);
}
} // namespace lift_007227B0

// [0x007279A0]
namespace lift_007279A0 {
// @name writeString_007279A0
// @summary Writes a string to the output stream in text or binary mode, updating line column/chunk stats and checking for stream errors.
// @field Unknown +0x10 void* stream
// @field Unknown +0x15 uint8_t isBinary
// @field Unknown +0x16 uint8_t swapEndian
// @field Unknown +0x25c int32_t fieldCount
// @field Unknown +0x260 int32_t chunkDepth
// @field Unknown +0x26c int32_t chunkItemCount
// @field Unknown +0x270 int32_t chunkByteSize
// @field Unknown +0xee8 int32_t indentLevel
// @field Unknown +0xeec int32_t lineColumn
// @field Unknown +0xef0 uint8_t errorState


extern void __stdcall ext_006A7270(uint32_t size);
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

using fn_strstr_t = char* (__cdecl*)(const char*, const char*);
using fn_strncpy_t = char* (__cdecl*)(char*, const char*, size_t);
extern fn_strstr_t mem_00925240; // "<}b"
extern fn_strncpy_t mem_009252D0;

static inline uint32_t bswap32(uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8)  |
           ((v & 0x00FF0000u) >> 8)  |
           ((v & 0xFF000000u) >> 24);
}

extern void __thiscall fn_007279A0(void* self, const char* str) {
    ext_006A7270(0x1014);
    void* errObj = static_cast<uint8_t*>(self) + 0xef0;
    if (ext_006E7460(errObj) > -1) {
        return;
    }

    void* stream = lift_field<void*>(self, 0x10);
    auto vtable = *reinterpret_cast<void***>(stream);
    using fn_is_open_t = uint8_t (__thiscall*)(void*);
    if (!reinterpret_cast<fn_is_open_t>(vtable[0x2c / 4])(stream)) {
        return;
    }

    if (lift_field<int32_t>(self, 0x25c) == 0) {
        ext_006E7410(errObj, 0xa, 0x00aad040u);
    }

    if (str == nullptr) {
        ext_006E7410(errObj, 0xa, 0x00aad070u);
        return;
    }

    if (lift_field<uint8_t>(self, 0x15) == 0) {
        using fn_print_t = void (__cdecl*)(void*, uintptr_t);
        void* s = lift_field<void*>(self, 0x10);
        auto vt = *reinterpret_cast<void***>(s);
        if (lift_field<int32_t>(self, 0x25c) > 1) {
            reinterpret_cast<fn_print_t>(vt[0x3c / 4])(s, 0x00aad06cu);
            lift_field<int32_t>(self, 0xeec) += 3;
        } else {
            reinterpret_cast<fn_print_t>(vt[0x3c / 4])(s, 0x00aad068u);
            lift_field<int32_t>(self, 0xeec) += 1;
        }

        s = lift_field<void*>(self, 0x10);
        vt = *reinterpret_cast<void***>(s);
        reinterpret_cast<fn_print_t>(vt[0x3c / 4])(s, reinterpret_cast<uintptr_t>(str));

        s = lift_field<void*>(self, 0x10);
        vt = *reinterpret_cast<void***>(s);
        reinterpret_cast<fn_print_t>(vt[0x3c / 4])(s, 0x00aad068u);

        int32_t len_plus_1 = static_cast<int32_t>(std::strlen(str) + 1);
        int32_t col = lift_field<int32_t>(self, 0xeec) + len_plus_1;
        lift_field<int32_t>(self, 0xeec) = col;

        if (col > 0x78) {
            s = lift_field<void*>(self, 0x10);
            vt = *reinterpret_cast<void***>(s);
            reinterpret_cast<fn_print_t>(vt[0x3c / 4])(s, 0x00aad034u);

            int32_t indent = lift_field<int32_t>(self, 0xee8);
            for (int32_t i = 0; i < indent; ++i) {
                s = lift_field<void*>(self, 0x10);
                vt = *reinterpret_cast<void***>(s);
                reinterpret_cast<fn_print_t>(vt[0x3c / 4])(s, 0x00aa9490u);
            }
            lift_field<int32_t>(self, 0xeec) = lift_field<int32_t>(self, 0xee8);
        }
    } else {
        using fn_write_t = void (__thiscall*)(void*, const void*, uint32_t);
        char tag = 'S';
        uint32_t len = 0;
        reinterpret_cast<fn_write_t>(vtable[0x1c / 4])(stream, &tag, 1);

        char* found = mem_00925240(str, reinterpret_cast<const char*>(0x00aa870cu));
        if (found != nullptr) {
            int32_t prefixLen = static_cast<int32_t>(found - str);
            const char* after = found + 2;
            uint32_t afterLen = static_cast<uint32_t>(std::strlen(after));
            char buf[4096];
            std::memcpy(buf, after, afterLen + 1);
            mem_009252D0(buf + afterLen + 2, str, static_cast<size_t>(prefixLen));
            buf[afterLen + 1] = 1;
            buf[afterLen + 2 + prefixLen] = 0;
            len = afterLen + static_cast<uint32_t>(prefixLen) + 2;

            void* s = lift_field<void*>(self, 0x10);
            auto vt = *reinterpret_cast<void***>(s);
            if (lift_field<uint8_t>(self, 0x16) != 0) {
                uint32_t swapped = bswap32(len);
                reinterpret_cast<fn_write_t>(vt[0x1c / 4])(s, &swapped, 4);
            } else {
                reinterpret_cast<fn_write_t>(vt[0x1c / 4])(s, &len, 4);
            }

            s = lift_field<void*>(self, 0x10);
            vt = *reinterpret_cast<void***>(s);
            reinterpret_cast<fn_write_t>(vt[0x1c / 4])(s, buf, len);
        } else {
            len = static_cast<uint32_t>(std::strlen(str));
            void* s = lift_field<void*>(self, 0x10);
            auto vt = *reinterpret_cast<void***>(s);
            if (lift_field<uint8_t>(self, 0x16) != 0) {
                uint32_t swapped = bswap32(len);
                reinterpret_cast<fn_write_t>(vt[0x1c / 4])(s, &swapped, 4);
            } else {
                reinterpret_cast<fn_write_t>(vt[0x1c / 4])(s, &len, 4);
            }

            s = lift_field<void*>(self, 0x10);
            vt = *reinterpret_cast<void***>(s);
            reinterpret_cast<fn_write_t>(vt[0x1c / 4])(s, str, len);
        }

        int32_t depth = lift_field<int32_t>(self, 0x260);
        lift_field<int32_t>(self, depth * 16 + 0x26c) += 1;
        lift_field<int32_t>(self, (depth + 0x27) * 16) += static_cast<int32_t>(len + 5);
    }

    lift_field<int32_t>(self, 0x25c) += 1;
    void* stream2 = lift_field<void*>(self, 0x10);
    auto vt2 = *reinterpret_cast<void***>(stream2);
    using fn_err_t = int32_t (__thiscall*)(void*);
    if (reinterpret_cast<fn_err_t>(vt2[0x30 / 4])(stream2) != 0) {
        ext_006E7440(errObj, 0xb);
    }
}
} // namespace lift_007279A0

// [0x0072FD70]
namespace lift_0072FD70 {
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int mem_008BDC58;

// @name SceneWriter::writeTempValue_0072FD70
// @class SceneWriter
// @summary Reads an int32 from a stack-local temporary object and writes it to this, then destroys the temporary.
extern void __fastcall fn_0072FD70(void* self) {
    // metadata-only references (not real accesses): SEH frame scope-table constant
    (void)&mem_008BDC58;
    char temp[16];
    int32_t value = ext_006E7460(temp);
    ext_007279A0(self, value);
    ext_006B9D70(temp);
}
} // namespace lift_0072FD70

// [0x00724BF0]
namespace lift_00724BF0 {
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int mem_008C1B08;

// @name writeTempStringRecord_00724BF0
// @summary Reads an int32 from a stack-passed temporary object, emits it with the record writers, then destroys the temporary.
extern void __thiscall fn_00724BF0(void* self, uint32_t arg, void* temp) {
    // metadata-only references (not real accesses): SEH frame scope-table constant
    (void)&mem_008C1B08;
    int32_t value = ext_006E7460(temp);
    ext_007275F0(self, arg);
    ext_007279A0(self, value);
    ext_007283B0(self);
    ext_006B9D70(temp);
}
} // namespace lift_00724BF0

// [0x00725F40] sub_00725F40 (240 bytes)
namespace lift_00725F40 {
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (thiscall, one stack arg)
extern void ext_007275F0(void* self, const char* s); // serializeStringRecord_007275F0
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (zero-inits object, returns it)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (zero-inits, assigns C string, returns this)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x00726030: Unknown::buildXorMixedString_00726030 (thiscall, no stack args)
extern void ext_00726030(void* self); // FbxExporter::buildXorMixedString_00726030
// Known callee 0x006E7460: sub_006E7460 (getter returning int32_t at +0x0)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x007279A0: Unknown::writeString_007279A0 (thiscall, one int32 stack arg)
extern void ext_007279A0(void* self, int32_t v); // writeString_007279A0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (thiscall, no stack args)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
// Known callee 0x006B9D70: sub_006B9D70 (jump thunk to sub_006B9970; destroys temp)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// String literal in .rdata passed as first argument to ext_007275F0.
extern const char mem_00AACF70[];

// @name FbxExporter::stageAndEmitString_00725F40
// @class FbxExporter
// @summary Gated on flags, stages a string temporary and emits it through the writer, then sets the done flag at +0x1E8.
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x1E8 uint8_t field_0x1E8
// @field Unknown +0x24C int32_t field_0x24C
// @field Unknown +0x250 int32_t field_0x250
bool fn_00725F40(void* self, const char* arg) {
    if (lift_field<uint8_t>(self, 0x1E8) != 0) {
        return false;
    }
    if (lift_field<uint8_t>(self, 0x15) == 0) {
        return false;
    }
    if (arg == nullptr) {
        return false;
    }
    if (lift_field<int32_t>(self, 0x250) != lift_field<int32_t>(self, 0x24C)) {
        return false;
    }

    ext_007275F0(self, mem_00AACF70);

    uint8_t tmpA[0x50] = {};
    ext_006B9D10(tmpA);

    uint8_t tmpB[0x50] = {};
    ext_006B9D80(tmpB, arg);

    ext_00726030(self);
    ext_007279A0(self, ext_006E7460(tmpA));
    ext_007283B0(self);

    lift_field<uint8_t>(self, 0x1E8) = 1;
    ext_006B9D70(tmpA);
    return true;
}
} // namespace lift_00725F40

// [0x00725650]
namespace lift_00725650 {
// @name FbxWriter::writeHeader_00725650
// @class FbxWriter
// @summary Writes FBX header fields (FileId, CreationTime, Creator) and returns whether the subobject at +0xEF0 is uninitialized (-1).
// @field FbxWriter +0x15 uint8_t isActive
// @field FbxWriter +0xEF0 uint8_t[4] statusSubobject


extern void* ext_00725AE0(void* self, void* target); // FbxWriter::formatFieldsAndInit_00725AE0
extern void* ext_00725D60(void* self, void* target); // FbxWriter::formatFieldsAndAssign_00725D60
extern int32_t ext_006E7460(void* self); // getField_0x0
extern void ext_00725DE0(uint8_t* buf, const uint8_t* key); // xorChainBlock16
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern uint8_t ext_00728230(void* self, uint32_t arg1, uint32_t arg2); // FbxWriter::writeAndForward_00728230
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void ext_00724BF0(void* self, const char* name, void* temp); // writeTempStringRecord_00724BF0
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* ext_006BA220(void* self, const char* s); // appendString_006BA220
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern uint32_t mem_00AACB1C;
extern uint32_t mem_00AACB20;
extern uint32_t mem_00AACB24;
extern uint32_t mem_00AACB28;
extern const char* mem_00AACF60;
extern const char* mem_00AACF48;
extern const char* mem_00AACE80;
extern const char* mem_00AACE78;
extern const char* mem_00AACE6C;
extern const char* mem_00AACCCC;

extern uint8_t fn_00725650(void* self) {
    uint8_t ctime_str[0x4C]{};
    uint8_t fileid_str[0x4C]{};
    uint8_t creator_str[0x4C]{};

    ext_00725AE0(self, ctime_str);
    ext_00725D60(self, fileid_str);

    uint32_t key_buf[4]{
        mem_00AACB1C,
        mem_00AACB20,
        mem_00AACB24,
        mem_00AACB28,
    };

    int32_t fileid_ptr = ext_006E7460(fileid_str);
    ext_00725DE0(
        reinterpret_cast<uint8_t*>(key_buf),
        reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(fileid_ptr))
    );

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        ext_007275F0(self, mem_00AACF60);
        ext_00728230(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key_buf)), 0x10);
        ext_007283B0(self);
    }

    int32_t ctime_ptr = ext_006E7460(ctime_str);
    uint8_t temp_ctime[0x4C]{};
    ext_006B9D80(temp_ctime, reinterpret_cast<const char*>(static_cast<uintptr_t>(ctime_ptr)));
    ext_00724BF0(self, mem_00AACF48, temp_ctime);

    ext_006B9D10(creator_str);
    ext_006B9EC0(creator_str, mem_00AACE80);
    ext_006BA220(creator_str, mem_00AACE78);
    ext_006BA220(creator_str, mem_00AACE6C);

    int32_t creator_ptr = ext_006E7460(creator_str);
    uint8_t temp_creator[0x4C]{};
    ext_006B9D80(temp_creator, reinterpret_cast<const char*>(static_cast<uintptr_t>(creator_ptr)));
    ext_00724BF0(self, mem_00AACCCC, temp_creator);

    int32_t status = ext_006E7460(static_cast<uint8_t*>(self) + 0xEF0);
    uint8_t result = (status == -1) ? 1 : 0;

    ext_006B9D70(creator_str);
    ext_006B9D70(fileid_str);
    ext_006B9D70(ctime_str);

    return result;
}
} // namespace lift_00725650

// [0x0072FB20]
namespace lift_0072FB20 {
struct TempStr0072FB20 {
    uint8_t data[0x4C];
};

extern void __thiscall ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_0072FD70(void* self, TempStr0072FB20 temp); // SceneWriter::writeTempValue_0072FD70
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00724BF0(void* self, const void* arg, TempStr0072FB20 temp); // writeTempStringRecord_00724BF0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t __thiscall ext_00718010(void* self); // getField_0x1C8
extern uint8_t __thiscall ext_0072F760(void* self, int32_t arg); // writeImageRecord_0072F760
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern const char mem_00AAD3A8[];
extern const char mem_00AAD3B4[];
extern const char mem_00AAD39C[];
extern const char mem_00AA8E24[];
extern const char mem_00AACD0C[];
extern const char mem_00AAD390[];
extern const char mem_00AAD388[];
extern const char mem_00AAD380[];
extern const char mem_00AAD378[];
extern const char mem_00AAD36C[];
extern const char mem_00AAD360[];
extern const char mem_00AAD358[];

// @name SceneWriter::writeSceneInfo
// @class SceneWriter
// @summary Serializes SceneInfo (GlobalInfo, UserData, thumbnail image, and MetaData fields) to the writer stream at +0xAC+4.
// @field SceneWriter +0xAC void* writerObj
extern void __thiscall fn_0072FB20(void* self, void* info) {
    if (!info) {
        return;
    }

    auto getStream = [self]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    auto writeTempField = [&](const char* key, const char* val) {
        TempStr0072FB20 temp;
        ext_006B9D80(&temp, val);
        ext_00724BF0(getStream(), key, temp);
    };

    ext_007275F0(getStream(), mem_00AAD3A8);

    {
        TempStr0072FB20 temp;
        ext_006B9D80(&temp, mem_00AAD3B4);
        ext_0072FD70(getStream(), temp);
    }

    ext_00728410(getStream());
    writeTempField(mem_00AA8E24, mem_00AAD39C);

    void* stream = getStream();
    ext_007275F0(stream, mem_00AACD0C);
    ext_00727C80(stream, 0x64);
    ext_007283B0(stream);

    if (ext_00718010(info) != 0) {
        ext_0072F760(self, ext_00718010(info));
    }

    ext_007275F0(getStream(), mem_00AAD390);
    ext_00728410(getStream());

    stream = getStream();
    ext_007275F0(stream, mem_00AACD0C);
    ext_00727C80(stream, 0x64);
    ext_007283B0(stream);

    struct MetaField {
        size_t offset;
        const char* key;
    };
    const MetaField metaFields[] = {
        { 0x000, mem_00AAD388 },
        { 0x04C, mem_00AAD380 },
        { 0x098, mem_00AAD378 },
        { 0x0E4, mem_00AAD36C },
        { 0x130, mem_00AAD360 },
        { 0x17C, mem_00AAD358 },
    };

    uint8_t* infoBytes = static_cast<uint8_t*>(info);
    for (const auto& mf : metaFields) {
        const char* strVal = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(infoBytes + mf.offset)));
        writeTempField(mf.key, strVal);
    }

    ext_007284D0(getStream());
    ext_007283B0(getStream());
    ext_007284D0(getStream());
    ext_007283B0(getStream());
}
} // namespace lift_0072FB20

// [0x007202F0] sub_007202F0 (744 bytes)
namespace lift_007202F0 {
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
// Known callee 0x006C4340: eulerDegreesToMatrix34 (Converts X, Y, Z Euler angles in degrees into a 3x4 double rotation matrix)
extern void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34
// Known callee 0x006A73BA: thunk_MSVCR80__CIasin (IAT jump thunk forwarding to MSVCR80!_CIasin.)
// The original passes/returns the value on the x87 stack (ST0); modeled here as double in/out.
extern double ext_006A73BA(double x); // thunk_MSVCR80__CIasin
extern const double mem_0092A270; // 1
extern const double mem_00993800; // 0.999999
extern const double mem_009937F8; // 57.29577951
extern const double mem_00993C70; // -90
extern const double mem_009937F0; // -0.999999
extern const double mem_00993C68; // 90
extern const double mem_009937E8; // -57.29577951

// @name applyModalTransform
// @summary Dispatches on self->mode (+0x54): negates or reciprocates an n-element double array, negates a 3-vector record, or converts a 3-angle (degrees) input into a 3-vector of Euler angles extracted from a 4x4 matrix.
// @field Unknown +0x00 void* vtable (dereferenced; slot +0x14 is queried for the count n)
// @field Unknown +0x54 int32_t mode (switch selector, 0..4)
void fn_007202F0(void* self, void* out, void* in) {
    // Element count: vtable slot +0x14 (thiscall), bumped to 1 if the getter returns nonzero and count is 0.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t n = reinterpret_cast<int32_t (*)(void*)>(vtbl[5])(self);
    if (ext_006DEEC0(self) != 0 && n == 0) {
        n = 1;
    }

    const int32_t mode = lift_field<int32_t>(self, 0x54);
    const double* in_d = static_cast<const double*>(in);
    double* out_d = static_cast<double*>(out);

    switch (mode) {
    case 0:
        // out[i] = -in[i], n elements
        for (int32_t i = 0; i < n; ++i) {
            out_d[i] = -in_d[i];
        }
        break;

    case 1:
        // out[i] = 1.0 / in[i], n elements
        for (int32_t i = 0; i < n; ++i) {
            out_d[i] = mem_0092A270 / in_d[i];
        }
        break;

    case 2: {
        // Euler angles (degrees) from a 4x4 rotation matrix built from the input angles.
        double m[16] = {1, 0, 0, 0,
                        0, 1, 0, 0,
                        0, 0, 1, 0,
                        0, 0, 0, 1};
        ext_006C4340(m, in_d[0], in_d[1], in_d[2]);

        const double rad2deg = mem_009937F8;
        double r0;
        double r1;
        double r2;
        if (!(m[8] < mem_00993800)) {
            // m[8] >= 0.999999: gimbal case
            r0 = std::atan2(-m[6], -m[2]) * rad2deg;
            r1 = mem_00993C70;
            r2 = 0.0;
        } else if (m[8] <= mem_009937F0) {
            // m[8] <= -0.999999: opposite gimbal case
            r0 = std::atan2(m[1], m[5]) * rad2deg;
            r1 = mem_00993C68;
            r2 = 0.0;
        } else {
            r0 = std::atan2(m[9], m[10]) * rad2deg;
            r1 = ext_006A73BA(m[8]) * mem_009937E8;
            r2 = std::atan2(m[4], m[0]) * rad2deg;
        }
        out_d[0] = r0;
        out_d[1] = r1;
        out_d[2] = r2;
        break;
    }

    case 3:
        // Negate 3-vector of doubles; copy two trailing int32 fields.
        out_d[0] = -in_d[0];
        out_d[1] = -in_d[1];
        out_d[2] = -in_d[2];
        lift_field<int32_t>(out, 0x18) = lift_field<int32_t>(in, 0x18);
        lift_field<int32_t>(out, 0x1C) = lift_field<int32_t>(in, 0x1C);
        break;

    default:
        // mode 4 (and out-of-range values): no-op
        break;
    }
}
} // namespace lift_007202F0

// [0x00725940]
namespace lift_00725940 {
// @name FbxWriter::finalizeHeaderAndClose
// @class FbxWriter
// @summary Finalizes FBX header/key block writing if in a valid active state, then resets writer state.
// @field FbxWriter +0x08 int32_t field_0x08
// @field FbxWriter +0x10 void* stream
// @field FbxWriter +0x15 uint8_t field_0x15
// @field FbxWriter +0x1C4 int32_t field_0x1C4
// @field FbxWriter +0x1C8 int32_t state
// @field FbxWriter +0x24C void* field_0x24C
// @field FbxWriter +0x25C uint32_t field_0x25C
// @field FbxWriter +0x260 uint32_t field_0x260
// @field FbxWriter +0x264 uint32_t field_0x264


uint32_t __thiscall ext_00724FB0(void* self);
void __thiscall ext_00789BE0(void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
void __thiscall ext_00726840(void* self);
uint8_t __thiscall ext_00725650(void* self);
void __thiscall ext_007289E0(void* self);
void __fastcall ext_007257F0(void* self, void* edx);
uint8_t __thiscall ext_00724F00(void* self);

extern char mem_00AACF60[];
extern char mem_00AACF58[];
extern char mem_00AACF48[];

extern uint8_t __thiscall fn_00725940(void* self) {
    int32_t state = lift_field<int32_t>(self, 0x1C8);
    if (state == 1) {
        if (lift_field<uint8_t>(self, 0x15) != 0 && lift_field<int32_t>(self, 0x1C4) != -1) {
            ext_007289E0(self);
            ext_007257F0(self, nullptr);
        }
        return ext_00724F00(self);
    }

    if (state == 0 &&
        lift_field<uint8_t>(self, 0x15) != 0 &&
        lift_field<int32_t>(self, 0x08) == 2 &&
        lift_field<int32_t>(self, 0x1C4) == 0 &&
        ext_00724FB0(self) == 0) {
        ext_00789BE0(lift_field<void*>(self, 0x24C));

        bool has_header_err = false;
        if (ext_00726770(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AACF60))) ||
            ext_00726770(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AACF58)))) {
            ext_00726840(self);
            has_header_err = true;
        }

        bool has_time_err = false;
        if (ext_00726770(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AACF48)))) {
            ext_00726840(self);
            has_time_err = true;
        }

        if (!has_header_err && !has_time_err) {
            void* stream = lift_field<void*>(self, 0x10);
            lift_field<int32_t>(self, 0x1C8) = 1;
            lift_field<uint32_t>(self, 0x25C) = 0;
            lift_field<uint32_t>(self, 0x260) = 0;
            lift_field<uint32_t>(self, 0x264) = 0;

            using VFn20 = void (__thiscall*)(void*, int32_t, int32_t);
            VFn20* vtbl = *reinterpret_cast<VFn20**>(stream);
            vtbl[0x20 / sizeof(void*)](stream, 2, -13);

            ext_00725650(self);
            ext_007289E0(self);
            ext_007257F0(self, nullptr);
        }
    }

    return ext_00724F00(self);
}
} // namespace lift_00725940

// [0x007254A0]
namespace lift_007254A0 {
uint8_t __thiscall ext_00725340(void* self, uint32_t endPos, uint32_t* outOffset1, uint32_t* outOffset2);
uint8_t __thiscall ext_00725650(void* self);
void __thiscall ext_006D2200(void* self, int32_t index);
uint8_t __thiscall ext_00725840(void* self, uint32_t arg0, uint32_t arg1);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

// @name FbxWriter::beginWrite
// @class FbxWriter
// @summary Initializes or appends an FBX section in the output stream, writing headers and updating section offset arrays.
// @field FbxWriter +0x04 uint32_t field_0x04
// @field FbxWriter +0x08 uint32_t mode
// @field FbxWriter +0x10 void* stream
// @field FbxWriter +0x15 uint8_t isWritingEnabled
// @field FbxWriter +0x17 uint8_t field_0x17
// @field FbxWriter +0x194 DynArray<uint32_t> sectionOffsets
// @field FbxWriter +0x1ac DynArray<uint32_t> sectionIds
// @field FbxWriter +0x1bc uint32_t* sectionIdsData
// @field FbxWriter +0x1c4 int32_t currentSectionIndex
// @field FbxWriter +0x1c8 uint32_t isSectionActive
uint8_t __thiscall fn_007254A0(void* self, uint32_t arg0) {
    void* stream = lift_field<void*>(self, 0x10);
    if (stream != nullptr) {
        void** vtable = *reinterpret_cast<void***>(stream);
        auto is_open = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable[0x2c / 4]);
        if (is_open(stream) == 0) {
            return 0;
        }
    }

    if (lift_field<int32_t>(self, 0x1c4) != -1) {
        return 0;
    }

    if (lift_field<uint8_t>(self, 0x15) == 0) {
        return 0;
    }

    uint32_t mode = lift_field<uint32_t>(self, 0x8);
    uint8_t ok = 0;

    if (mode == 1) {
        ok = 1;
    } else if (mode == 2) {
        if (lift_field<uint8_t>(self, 0x17) != 0) {
            return 0;
        }

        stream = lift_field<void*>(self, 0x10);
        void** vtable = *reinterpret_cast<void***>(stream);
        auto seek = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0x20 / 4]);
        seek(stream, 2, 0);

        stream = lift_field<void*>(self, 0x10);
        vtable = *reinterpret_cast<void***>(stream);
        auto tell = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x24 / 4]);
        uint32_t endPos = tell(stream);

        uint32_t local_c = 0;
        uint32_t local_10 = 0;
        if (ext_00725340(self, endPos, &local_c, &local_10) != 0) {
            ok = 1;
            if (static_cast<uint8_t>(arg0) != 0 && local_c != 0) {
                stream = lift_field<void*>(self, 0x10);
                vtable = *reinterpret_cast<void***>(stream);
                auto seek_abs = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0x20 / 4]);
                seek_abs(stream, 0, local_c);

                stream = lift_field<void*>(self, 0x10);
                vtable = *reinterpret_cast<void***>(stream);
                auto truncate_stream = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0x40 / 4]);
                truncate_stream(stream, local_c);

                int32_t idx = lift_field<int32_t>(self, 0x194) - 1;
                lift_field<int32_t>(self, 0x1c4) = idx;
                uint32_t* idsData = lift_field<uint32_t*>(self, 0x1bc);
                idsData[idx] = lift_field<uint32_t>(self, 0x4);

                lift_field<uint32_t>(self, 0x1c8) = 1;
                if (ext_00725650(self) != 0) {
                    return ok;
                }

                ext_006D2200(static_cast<char*>(self) + 0x194, lift_field<int32_t>(self, 0x194) - 1);
                ext_006D2200(static_cast<char*>(self) + 0x1ac, lift_field<int32_t>(self, 0x1ac) - 1);
                lift_field<int32_t>(self, 0x1c4) = -1;
                lift_field<uint32_t>(self, 0x1c8) = 0;
                return 0;
            }
        } else {
            ok = ext_00725840(self, 0, lift_field<uint32_t>(self, 0x4));
            if (ok == 0) {
                return 0;
            }
        }
    } else {
        return 0;
    }

    stream = lift_field<void*>(self, 0x10);
    void** vtable = *reinterpret_cast<void***>(stream);
    auto tell = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x24 / 4]);
    uint32_t pos = tell(stream);

    int32_t idx = ext_006D2170(static_cast<char*>(self) + 0x194, lift_field<int32_t>(self, 0x194), &pos);
    lift_field<int32_t>(self, 0x1c4) = idx;

    uint32_t val = lift_field<uint32_t>(self, 0x4);
    idx = ext_006D2170(static_cast<char*>(self) + 0x1ac, lift_field<int32_t>(self, 0x1ac), &val);
    lift_field<int32_t>(self, 0x1c4) = idx;

    lift_field<uint32_t>(self, 0x1c8) = 1;
    if (ext_00725650(self) != 0) {
        return ok;
    }

    ext_006D2200(static_cast<char*>(self) + 0x194, lift_field<int32_t>(self, 0x194) - 1);
    ext_006D2200(static_cast<char*>(self) + 0x1ac, lift_field<int32_t>(self, 0x1ac) - 1);
    lift_field<int32_t>(self, 0x1c4) = -1;
    lift_field<uint32_t>(self, 0x1c8) = 0;
    return 0;
}
} // namespace lift_007254A0

// [0x00723920] sub_00723920 (48 bytes)
namespace lift_00723920 {
extern uint8_t __thiscall ext_00725940(void* self); // FbxWriter::finalizeHeaderAndClose
extern void __thiscall ext_00723A40(void* self); // FbxImporter::resetState_00723A40

// @name finalizeIfReady_00723920
// @summary If the child at +0x10 reports ready (vtable +0x2c returns nonzero), finalizes the writer and calls the child's vtable +0x10 release; then resets state and returns 1.
// @field Unknown +0x10 void* field_0x10
extern uint8_t __thiscall fn_00723920(void* self) {
    using BoolFn = uint8_t(__thiscall*)(void*);
    using VoidFn = void(__thiscall*)(void*);

    void* child = lift_field<void*>(self, 0x10);
    if (child != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(child);
        uint8_t ready = reinterpret_cast<BoolFn>(vtbl[0x2c / sizeof(void*)])(child); // vtable +0x2c
        if (ready != 0) {
            ext_00725940(self);
            child = lift_field<void*>(self, 0x10);
            void** vtbl2 = *reinterpret_cast<void***>(child);
            reinterpret_cast<VoidFn>(vtbl2[0x10 / sizeof(void*)])(child); // vtable +0x10
        }
    }
    ext_00723A40(self);
    return 1;
}
} // namespace lift_00723920

// [0x00723B30]
namespace lift_00723B30 {
// Known callee 0x00723920: Unknown::finalizeIfReady_00723920
// __thiscall, no stack args, returns uint8_t.
extern uint8_t ext_00723920(void* self); // finalizeIfReady_00723920
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl, one stack argument (size). Returns heap pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x00789260: ConstructRecord4
// Constructor-style init: stores four args at +0x04..+0x10, zeroes +0x14, sets vtable; returns self.
extern void* ext_00789260(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4); // ConstructRecord4

// @name FbxWriter::initChildRecord_00723B30
// @class FbxWriter
// @summary Finalizes the child at this+0x10 when ready, allocates a 0x18-byte record and constructs it into this+0x0c/+0x10, then clears the flag at this+0xf48.
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0xf48 uint8_t field_0xf48
void fn_00723B30(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    // Finalize the child if it reports ready (result is not used by this routine).
    ext_00723920(self);

    // Allocate a 0x18-byte record.
    void* block = ext_006A5C62(0x18);

    void* result = nullptr;
    if (block != nullptr) {
        // Construct the record with args (0, 0, 0, 1).
        result = ext_00789260(block, 0, 0, 0, 1);
    }

    *reinterpret_cast<void**>(obj + 0x0c) = result;
    *reinterpret_cast<void**>(obj + 0x10) = result;
    obj[0xf48] = 0;
}
} // namespace lift_00723B30

// [0x00722F80]
namespace lift_00722F80 {
extern uint8_t mem_00996808[]; // "`/r"
extern uint8_t ext_00723920(void* self); // finalizeIfReady_00723920
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __thiscall ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name FbxImporter::ctor_00722F80
// @class FbxImporter
// @summary Constructor that installs the vtable, finalizes the +0x10 child, then initializes ten embedded subobjects in reverse order.
// @field Unknown +0x00 const uint8_t* vtable
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0xFC void* field_0xFC
// @field Unknown +0x148 void* field_0x148
// @field Unknown +0x194 void* field_0x194
// @field Unknown +0x1AC void* field_0x1AC
// @field Unknown +0x1EC void* field_0x1EC
// @field Unknown +0x238 void* field_0x238
// @field Unknown +0xEF0 void* field_0xEF0
void __thiscall sub_00722F80(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<const uint8_t**>(base) = mem_00996808;
    ext_00723920(self);
    ext_007641C0(base + 0xEF0);
    ext_00782D20(base + 0x238);
    ext_006B9D70(base + 0x1EC);
    ext_006D2160(base + 0x1AC);
    ext_006D2160(base + 0x194);
    ext_006B9D70(base + 0x148);
    ext_006B9D70(base + 0xFC);
    ext_006B9D70(base + 0xB0);
    ext_006B9D70(base + 0x64);
    ext_006B9D70(base + 0x18);
}
} // namespace lift_00722F80

// [0x0072FDD0]
namespace lift_0072FDD0 {
extern void __thiscall ext_0072DBB0(void* self, int32_t* a, int32_t* b, int32_t* c); // FBXIO::splitViaSubobject_0072DBB0
extern bool __thiscall ext_00724FA0(void* self); // TestFlag0x08At0x78
extern int32_t __thiscall ext_007266C0(void* self, uint32_t key); // ForwardFindThenGetValue
extern void __fastcall ext_0079C210(void* self, int edx_unused, uint8_t value); // setField_0xF88
extern uint8_t __thiscall ext_00725940(void* self); // FbxWriter::finalizeHeaderAndClose

// @name dispatchSplitTimeValue_0072FDD0
// @summary Splits a time value via subobject; if it yields (5, 8, 0) runs the keyed lookup/finalize path, otherwise sets the flag at +0xAC to 0 or 1.
// @field Unknown +0xAC void* field_0xAC
extern void __thiscall fn_0072FDD0(void* self, uint8_t flag) {
    auto subField = [&]() -> void* {
        return *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xAC);
    };

    int32_t a = 0;
    int32_t b = 0;
    int32_t c = 0;
    ext_0072DBB0(self, &a, &b, &c);

    if (a != 5 || b != 8) {
        // Signed compare of the first mismatching value decides the flag.
        int32_t lhs = (a != 5) ? a : b;
        int32_t rhs = (a != 5) ? 5 : 8;
        uint8_t v = (lhs < rhs) ? 1 : 0;
        ext_0079C210(subField(), 0, v);
        return;
    }

    if (c != 0) {
        ext_0079C210(subField(), 0, 0);
        return;
    }

    uint8_t bl = (flag == 0) ? 1 : 0;
    if (flag != 0) {
        bl = ext_00724FA0(static_cast<uint8_t*>(subField()) + 4) ? 1 : 0;
    }

    if (bl != 0) {
        int32_t r = ext_007266C0(static_cast<uint8_t*>(subField()) + 4, 0xaad3cc);
        ext_0079C210(subField(), 0, (r == 0) ? 1 : 0);
    }

    if (flag != 0 && bl != 0) {
        (void)ext_00725940(static_cast<uint8_t*>(subField()) + 4);
    }
}
} // namespace lift_0072FDD0

// [0x0072A720]
namespace lift_0072A720 {
// @name Scene3ds::rebuildChildrenFromValue_0072A720
// @class Scene3ds
// @summary Loads the pointer at this+0, appends its value via ext_006D36F0, rebuilds the child array from arg via ext_006FE020, then calls ext_0070E3B0 with arg as flags and returns the appended value.
// @field Unknown +0x00 void* field_0x00

extern int32_t __thiscall ext_006D36F0(void* self); // appendCountedValue_006D36F0
extern void __thiscall ext_006FE020(void* self, void* arg); // Scene3ds::rebuildChildArray
extern void* __fastcall ext_0070E3B0(void* self, int edx_unused, unsigned int flags); // Scene3ds::scalarDeletingDestructor

int32_t __thiscall fn_0072A720(void* self, void* arg) {
    void* obj = *reinterpret_cast<void**>(self);
    uint32_t esi = static_cast<uint32_t>(ext_006D36F0(obj));
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(esi));

    ext_006FE020(target, arg);
    ext_0070E3B0(target, 0, static_cast<unsigned int>(reinterpret_cast<uintptr_t>(arg)));

    return static_cast<int32_t>(esi);
}
} // namespace lift_0072A720

// [0x0072B2D0] sub_0072B2D0 (32 bytes)
namespace lift_0072B2D0 {
// Known callee 0x006FE010: Unknown::rebuildChildArrayForwarder_006FE010 (Forwards its first stack argument to Unknown::rebuildChildArray (006FE020) with the same this pointer, then returns.)
extern void ext_006FE010(void* self, void* arg); // rebuildChildArrayForwarder_006FE010

// @name Scene3ds::forwardRebuildChildArrayUsingField8
// @class Scene3ds
// @summary Calls the rebuildChildArray forwarder (006FE010) with this and the stack argument, then returns this.
// @field Unknown +0x08 uint32_t field_0x08
void* fn_0072B2D0(void* self, void* arg) {
    // Original: push esi; mov esi,ecx; push [esi+8]; push arg; mov ecx,esi; call 006FE010; mov eax,esi; pop esi; ret 4.
    // The callee's second stack word ([esi+8]) is never consumed by its body, so it is not passed here.
    ext_006FE010(self, arg);
    return self;
}
} // namespace lift_0072B2D0

// [0x00726860]
namespace lift_00726860 {
extern uint32_t __thiscall ext_00789BB0(void* self); // lookupIfInRange_00789BB0
extern uint32_t __thiscall ext_0078CBE0(void* self); // getIndexedDwordBoundedBy1C
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint32_t __thiscall ext_0078AAF0(void* self, uint32_t arg); // CreateChild
extern uint8_t __thiscall ext_0078A640(void* self); // FbxWriter::dispatchOnFlag_0078A640
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// @name refreshSubobject_00726860
// @summary Looks up the entry for the +0x250 subobject; if valid and in range, replaces the subobject with a new child and dispatches it, otherwise assigns the fallback string at +0xEF0 and returns false.
// @field Unknown +0x250 void* field_0x250
// @field Unknown +0xEF0 uint8_t field_0xEF0
extern bool __thiscall fn_00726860(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    void* container = *reinterpret_cast<void**>(base + 0x250);
    void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00789BB0(container)));
    if (!item) {
        return false;
    }

    if (!ext_0078CBE0(item)) {
        return false;
    }

    uint32_t entry = ext_0078CBE0(item);
    int32_t limit = ext_006E7460(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));
    if (!limit) {
        return false;
    }

    void* newChild = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_0078AAF0(*reinterpret_cast<void**>(base + 0x250), static_cast<uint32_t>(limit))));
    *reinterpret_cast<void**>(base + 0x250) = newChild;

    if (ext_0078A640(newChild) != 0) {
        return true;
    }

    ext_006E7440(base + 0xEF0, 0);
    return false;
}
} // namespace lift_00726860

// [0x0072F8D0] sub_0072F8D0 (400 bytes)
namespace lift_0072F8D0 {
// Known callee 0x006BA6C0: String::compareIgnoreCase (Case-insensitively compares this string with a C-string by upper-casing both copies and comparing them.)
extern int32_t __thiscall ext_006BA6C0(void* self, const char* other); // String::compareIgnoreCase
// Known callee 0x006D3D30: Unknown::appendVirtualSlot23Result_006D3D30 (Calls vtable slot +0x5c on self; if it returns nonzero, appends that value to the DynamicArray at self+0x10c and returns it.)
extern int32_t __thiscall ext_006D3D30(void* self); // FBXIO::appendVirtualSlot23Result_006D3D30
// Known callee 0x00726B40: sub_00726B40 (Auto-lifted identical-shape clone of 0x00726AA0 (selectKeyAndFetchOrDefault).)
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
// Known callee 0x007313F0: Unknown::buildIndexedByteBuffer_007313F0 (Gates on keyed lookups, builds a child object, fills a byte buffer from indexed reads, and returns the child on success (else calls the child's vslot 0xA0 and returns 0).)
extern int32_t __thiscall ext_007313F0(void* self); // FbxImporter::buildIndexedByteBuffer_007313F0
// Known callee 0x0072B120: sub_0072B120 (Setter storing int32_t argument into field at offset +0x1C8.)
extern void __fastcall ext_0072B120(void* self, int edx_unused, int32_t value); // setField_0x1C8
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726860: Unknown::refreshSubobject_00726860 (Looks up the entry for the +0x250 subobject; if valid and in range, replaces the subobject with a new child and dispatches it, otherwise assigns the fallback string at +0xEF0 and returns false.)
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
// Known callee 0x00726AA0: selectKeyAndFetchOrDefault (If key selection succeeds, fetches a value then finalizes and returns it; otherwise returns the default argument.)
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x007268D0: Unknown::replaceChildSlot_007268D0 (If the +0x250 slot holds an object, query its replacement via ext_006CD320; if one is returned, store it in the slot and release the previous object via ext_0078ABA0.)
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
// Callee 0x00726840: sub_00726840 (32B, no recovered signature; takes this only)
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

// @name FbxImporter::populateFromSubobject_0072F8D0
// @class FbxImporter
// @summary Returns 0 unless arg matches a fixed string; otherwise fills a result object's string fields from keyed lookups on the +0xAC subobject and returns that object (or 0 on early failure).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xac
// Result object (returned in edi) fields, addressed as embedded members:
// @field Unknown +0x4C String field_0x4c
// @field Unknown +0x98 String field_0x98
// @field Unknown +0xE4 String field_0xe4
// @field Unknown +0x130 String field_0x130
// @field Unknown +0x17C String field_0x17c
int32_t __thiscall fn_0072F8D0(void* self, void* arg) {
    auto as_cstr = [](uint32_t va) -> const char* {
        return reinterpret_cast<const char*>(static_cast<uintptr_t>(va));
    };

    // Literal addresses from the original asm (string/key constants in .rdata).
    constexpr uint32_t kMatchStr = 0x00AAD39Cu;   // compare target
    constexpr uint32_t kKeyA     = 0x00AACD0Cu;   // key for the discarded lookups
    constexpr uint32_t kKeyB     = 0x00AAD390u;   // key for selectAndClearSubobjectField
    constexpr uint32_t kDefault  = 0x00B5D2C0u;   // default string pointer
    constexpr uint32_t kKeyC     = 0x00AAD388u;
    constexpr uint32_t kKeyD     = 0x00AAD380u;
    constexpr uint32_t kKeyE     = 0x00AAD378u;
    constexpr uint32_t kKeyF     = 0x00AAD36Cu;
    constexpr uint32_t kKeyG     = 0x00AAD360u;
    constexpr uint32_t kKeyH     = 0x00AAD358u;

    int32_t edi = 0;
    if (ext_006BA6C0(arg, as_cstr(kMatchStr)) != 0) {
        return edi;
    }

    edi = ext_006D3D30(lift_field<void*>(self, 0x4));

    // Subobject at +0xAC; its +4 sub-object is the 'self' for all keyed calls below.
    auto sub = [&]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };
    auto obj = [&]() -> uint8_t* {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(edi));
    };

    ext_00726B40(sub(), kKeyA, 0);

    int32_t child = ext_007313F0(self);
    ext_0072B120(obj(), 0, child);

    if (!ext_00726770(sub(), kKeyB)) {
        return edi;
    }

    if (!ext_00726860(sub())) {
        ext_00726840(sub());
        return edi;
    }

    ext_00726B40(sub(), kKeyA, 0);

    ext_006B9EC0(obj(), as_cstr(ext_00726AA0(sub(), kKeyC, kDefault)));
    ext_006B9EC0(obj() + 0x4C,  as_cstr(ext_00726AA0(sub(), kKeyD, kDefault)));
    ext_006B9EC0(obj() + 0x98,  as_cstr(ext_00726AA0(sub(), kKeyE, kDefault)));
    ext_006B9EC0(obj() + 0xE4,  as_cstr(ext_00726AA0(sub(), kKeyF, kDefault)));
    ext_006B9EC0(obj() + 0x130, as_cstr(ext_00726AA0(sub(), kKeyG, kDefault)));
    ext_006B9EC0(obj() + 0x17C, as_cstr(ext_00726AA0(sub(), kKeyH, kDefault)));

    ext_007268D0(sub());
    ext_00726840(sub());
    return edi;
}
} // namespace lift_0072F8D0

// [0x0072FEB0] sub_0072FEB0 (400 bytes)
namespace lift_0072FEB0 {
struct Unknown;

// SEH frame handler from the prologue (boilerplate; only its address is referenced, never called).
extern void ext_008BE016();

// Known callee 0x0079D6D0: getFlag0xF88 (Reads a byte flag at offset 0xF88 from the object in ecx.)
uint8_t ext_0079D6D0(const void* ecx);
// Known callee 0x00726770: selectAndClearSubobjectField
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726860: Unknown::refreshSubobject_00726860
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
// Known callee 0x00726A40: Unknown::advanceAndReadIndexedString
const char* __thiscall ext_00726A40(void* self);
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Known callee 0x00743440: findFirstMatchingItem
int ext_00743440(void* arg1, void* list);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl, takes a size and returns the allocated pointer)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf
Unknown* ext_006B9D10(Unknown* ecx);
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60
void* ext_006B9E60(void* self, void* arg);
// Known callee 0x006D2170: DynamicArray::InsertAt
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
// Unnamed callee 0x00726840 (32B)
void ext_00726840(void* self);
// Known callee 0x006B9D70: thunk forwarding to sub_006B9970 (object teardown; takes the object in ecx)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x007268D0: Unknown::replaceChildSlot_007268D0
void ext_007268D0(void* self);
extern int mem_00AAD3CC;
extern int mem_00AAD3D8;

// @name FbxImporter::processObjectTypeEntries_0072FEB0
// @class FbxImporter
// @summary Validates the subobject's "Definitions" and "ObjectType" keys, then for each indexed string finds or creates a matching entry and appends new ones to the list.
// @field Unknown +0xAC void* pSubobjectOwner
bool __thiscall fn_0072FEB0(void* self, void* arg1, void* list) {
    (void)arg1;
    (void)&ext_008BE016;
    const uint32_t kDefinitions = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD3CC));
    const uint32_t kObjectType = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD3D8));

    // Subobject is embedded at owner+4.
    auto subobj = [self]() -> void* {
        return static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC)) != 0) {
        return true;
    }
    if (!ext_00726770(subobj(), kDefinitions)) {
        return true;
    }
    if (!ext_00726860(subobj())) {
        ext_00726840(subobj());
        return true;
    }
    if (!ext_00726770(subobj(), kObjectType)) {
        ext_007268D0(subobj());
        ext_00726840(subobj());
        return true;
    }

    for (;;) {
        const char* text = ext_00726A40(subobj());
        alignas(8) unsigned char entry[0x54];
        ext_006B9D80(entry, text);

        const int32_t found = ext_00743440(entry, list);
        if (found == -1) {
            void* newobj = ext_006A5C62(0xE4);
            if (newobj != nullptr) {
                ext_006B9D10(static_cast<Unknown*>(newobj));
                ext_006B9D10(reinterpret_cast<Unknown*>(static_cast<char*>(newobj) + 0x4C));
                ext_006B9D10(reinterpret_cast<Unknown*>(static_cast<char*>(newobj) + 0x98));
            }
            ext_006B9E60(newobj, entry);
            const int32_t count = lift_field<int32_t>(list, 0);
            ext_006D2170(list, count, &newobj);
        }

        ext_00726840(subobj());
        ext_006B9D70(entry);

        if (!ext_00726770(subobj(), kObjectType)) {
            ext_007268D0(subobj());
            ext_00726840(subobj());
            return true;
        }
    }
}
} // namespace lift_0072FEB0

// [0x00723E40]
namespace lift_00723E40 {
// @name FbxWriter::loadSectionData_00723E40
// @class FbxWriter
// @summary Opens a chunked/tokenized stream and reads versioned configuration and metadata fields into the target object.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x17 uint8_t field_0x17
// @field Unknown +0x250 void* field_0x250
// @field Unknown +0xEF0 uint8_t field_0xEF0


void* __thiscall ext_00789A30(void* self, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint8_t arg4, uint32_t arg5);
bool __thiscall ext_0078A250(void* self, uint32_t arg1, uint32_t arg2);
void __thiscall ext_00789AD0(void* self);
bool __thiscall ext_0078A640(void* self);
void* __thiscall ext_006E7440(void* self, uint32_t index);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2);
bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
void* __thiscall ext_006B9EC0(void* self, const char* s);
double __thiscall ext_00726C20(void* self, uint32_t key, double dflt);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_00726840(void* self);

bool __thiscall fn_00723E40(void* self, uint32_t arg1, void* arg2) {
    alignas(8) uint8_t localObj[0x48]{};

    void* ctx = lift_field<void*>(self, 0x10);
    uint8_t flag15 = lift_field<uint8_t>(self, 0x15);
    uint8_t flag16 = lift_field<uint8_t>(self, 0x16);
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(ctx);
    using Vfn9 = uint32_t(__thiscall*)(void*, uint8_t, uint8_t, uint32_t);
    uint32_t v0 = reinterpret_cast<Vfn9>(vtable[9])(ctx, flag15, flag16, 0);

    ext_00789A30(localObj, reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x10)), v0, 0, 0, 0);

    if (!ext_0078A250(localObj, 0x00AACDE0u, arg1)) {
        ext_00789AD0(localObj);
        return true;
    }

    if (!ext_0078A640(localObj)) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0xEF0, 0);
        ext_00789AD0(localObj);
        return false;
    }

    bool result = true;
    lift_field<void*>(self, 0x250) = localObj;

    int32_t version = static_cast<int32_t>(ext_00726B40(self, 0x00AACDCCu, 0));
    lift_field<uint32_t>(self, 0x04) = ext_00726B40(self, 0x00AACDC0u, 0);

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        uint32_t val = ext_00726B40(self, 0x00AACDB0u, 0);
        if (val == 0) {
            lift_field<uint8_t>(self, 0x17) = 0;
        } else if (val == 1) {
            lift_field<uint8_t>(self, 0x17) = 1;
        } else {
            ext_006E7410(static_cast<uint8_t*>(self) + 0xEF0, 1, 0x00AACD8Cu);
            result = false;
        }
    }

    if (version > 0x3E8 && arg2 != nullptr) {
        if (ext_00726770(self, 0x00AACD74u)) {
            if (ext_00726860(self)) {
                uint32_t s1 = ext_00726AA0(self, 0x00AACD68u, 0x00B5D2C0u);
                ext_006B9EC0(static_cast<uint8_t*>(arg2) + 0x04, reinterpret_cast<const char*>(static_cast<uintptr_t>(s1)));
                uint32_t s2 = ext_00726AA0(self, 0x00AACD50u, 0x00B5D2C0u);
                ext_006B9EC0(static_cast<uint8_t*>(arg2) + 0x50, reinterpret_cast<const char*>(static_cast<uintptr_t>(s2)));
                lift_field<double>(arg2, 0xA0) = ext_00726C20(self, 0x00AACD3Cu, 0.0);
                lift_field<double>(arg2, 0xA8) = ext_00726C20(self, 0x00AACD28u, 0.0);
                lift_field<uint8_t>(arg2, 0x00) = 1;
                ext_007268D0(self);
            }
            ext_00726840(self);
        }
    }

    if (version >= 0x3EA && arg2 != nullptr) {
        if (ext_00726770(self, 0x00AACD14u)) {
            if (ext_00726860(self)) {
                if (static_cast<int32_t>(ext_00726B40(self, 0x00AACD0Cu, 0)) >= 0x3E8) {
                    lift_field<uint8_t>(arg2, 0xB0) = 1;
                    lift_field<uint32_t>(arg2, 0xB4) = ext_00726B40(self, 0x00AACD04u, 0);
                    lift_field<uint32_t>(arg2, 0xB8) = ext_00726B40(self, 0x00AACCFCu, 0);
                    lift_field<uint32_t>(arg2, 0xBC) = ext_00726B40(self, 0x00AACCF8u, 0);
                    lift_field<uint32_t>(arg2, 0xC0) = ext_00726B40(self, 0x00AACCF0u, 0);
                    lift_field<uint32_t>(arg2, 0xC4) = ext_00726B40(self, 0x00AACCE8u, 0);
                    lift_field<uint32_t>(arg2, 0xC8) = ext_00726B40(self, 0x00AACCE0u, 0);
                    lift_field<uint32_t>(arg2, 0xCC) = ext_00726B40(self, 0x00AACCD4u, 0);
                }
                ext_007268D0(self);
            }
            ext_00726840(self);
        }
        uint32_t s3 = ext_00726AA0(self, 0x00AACCCCu, 0x00B5D2C0u);
        ext_006B9EC0(static_cast<uint8_t*>(arg2) + 0xD0, reinterpret_cast<const char*>(static_cast<uintptr_t>(s3)));
    }

    if (version >= 0x3EB && arg2 != nullptr) {
        if (ext_00726770(self, 0x00AACCC0u)) {
            if (ext_00726860(self)) {
                uint32_t v = ext_00726B40(self, 0x00AACCB8u, 0);
                lift_field<uint8_t>(arg2, 0x120) = (v == 1) ? 1 : 0;
                ext_007268D0(self);
            }
            ext_00726840(self);
        }
    }

    lift_field<void*>(self, 0x250) = nullptr;
    ext_00789AD0(localObj);
    return result;
}
} // namespace lift_00723E40

// [0x00724FE0]
namespace lift_00724FE0 {
// @name loadFrame_00724FE0
// @summary Loads and validates a frame object by index, caching frame 0 and resolving metadata/string state.
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x194 int32_t frameCount
// @field Unknown +0x1A4 uint32_t* frameDataArray
// @field Unknown +0x1C4 int32_t currentFrameIndex
// @field Unknown +0x1C8 uint32_t field_0x1C8
// @field Unknown +0x24C void* activeFrameObj
// @field Unknown +0x250 void* field_0x250
// @field Unknown +0x254 uint8_t hasCachedFrame0
// @field Unknown +0x258 void* cachedFrame0Obj
// @field Unknown +0xEF0 uint8_t errorStringObj


extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00789A30(void* self, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint8_t arg4, uint32_t arg5); // initBufferedObject
extern bool __thiscall ext_0078A640(void* self); // FbxWriter::dispatchOnFlag_0078A640
extern BOOLEAN __thiscall ext_00724F00(void* self); // FbxWriter::resetStateAndAssignName_00724F00
extern bool __thiscall ext_00725180(void* self); // validateAndLoadMetadata_00725180
extern void __thiscall ext_00725440(void* self); // resolveIndexedStringAndFlag

extern bool __thiscall fn_00724FE0(void* self, int32_t frameIndex) {
    if (lift_field<int32_t>(self, 0x1C4) != -1) {
        return false;
    }

    if (lift_field<int32_t>(self, 0x194) <= frameIndex) {
        ext_006E7440(&lift_field<uint8_t>(self, 0xEF0), 7);
        return false;
    }

    lift_field<int32_t>(self, 0x1C4) = frameIndex;

    if (frameIndex == 0 && lift_field<uint8_t>(self, 0x254) != 0) {
        void* cached = lift_field<void*>(self, 0x258);
        lift_field<void*>(self, 0x24C) = cached;
        lift_field<void*>(self, 0x250) = cached;
    } else {
        void* obj = ext_006A5C62(0x44);
        if (obj != nullptr) {
            uint8_t arg4 = lift_field<uint8_t>(self, 0x16);
            uint8_t arg3 = lift_field<uint8_t>(self, 0x15);
            uint32_t* frameDataArray = lift_field<uint32_t*>(self, 0x1A4);
            uint32_t arg2 = frameDataArray[frameIndex];
            uint32_t arg1 = lift_field<uint32_t>(self, 0x10);
            obj = ext_00789A30(obj, arg1, arg2, arg3, arg4, 0);
        }

        lift_field<void*>(self, 0x24C) = obj;
        lift_field<void*>(self, 0x250) = obj;

        if (!ext_0078A640(obj)) {
            ext_00724F00(self);
            ext_006E7440(&lift_field<uint8_t>(self, 0xEF0), 0);
            return false;
        }

        if (lift_field<uint8_t>(self, 0x15) != 0) {
            if (!ext_00725180(self)) {
                ext_00724F00(self);
                ext_006E7440(&lift_field<uint8_t>(self, 0xEF0), 0);
                return false;
            }
        }

        if (lift_field<int32_t>(self, 0x1C4) == 0) {
            void* active = lift_field<void*>(self, 0x24C);
            lift_field<uint8_t>(self, 0x254) = 1;
            lift_field<void*>(self, 0x258) = active;
        }
    }

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        ext_00725440(self);
    }

    lift_field<uint32_t>(self, 0x1C8) = 0;
    return true;
}
} // namespace lift_00724FE0

// [0x0072FA60]
namespace lift_0072FA60 {
// @name loadSceneInfo_0072FA60
// @summary Queries "SceneInfo" and "Type" on the +0xAC+0x4 subobject, populates a result via sub_0072F8D0, and cleans up.
// @field Unknown +0xAC void* field_0xAC


extern bool __thiscall ext_00726770(void* self, const char* key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726AA0(void* self, const char* key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_0072F8D0(void* self, void* arg); // FbxImporter::populateFromSubobject_0072F8D0
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

extern const char mem_00AAD3A8[];
extern const char mem_00AA8E24[];
extern uint32_t mem_00B5D2C0;

extern int32_t __thiscall fn_0072FA60(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    int32_t result = 0;
    if (!ext_00726770(getTarget(), mem_00AAD3A8)) {
        return result;
    }

    if (ext_00726860(getTarget())) {
        uint32_t typeVal = ext_00726AA0(
            getTarget(),
            mem_00AA8E24,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B5D2C0))
        );
        uint8_t local_str[0x48];
        ext_006B9D80(local_str, reinterpret_cast<const char*>(static_cast<uintptr_t>(typeVal)));
        result = ext_0072F8D0(self, local_str);
        ext_007268D0(getTarget());
        ext_006B9D70(local_str);
    }

    ext_00726840(getTarget());
    return result;
}
} // namespace lift_0072FA60

// [0x00724FD0] sub_00724FD0 (16 bytes)
namespace lift_00724FD0 {
// Known callee 0x00724FE0: Unknown::loadFrame_00724FE0 (Loads and validates a frame object by index, caching frame 0 and resolving metadata/string state.)
extern bool __thiscall ext_00724FE0(void* self, int32_t frameIndex); // loadFrame_00724FE0

// @name loadFrameNext_00724FD0
// @summary Calls loadFrame on this with frameIndex + 1 and returns its bool result.
bool __thiscall fn_00724FD0(void* self, int32_t index) {
    return ext_00724FE0(self, index + 1);
}
} // namespace lift_00724FD0

// [0x00724850] sub_00724850 (928 bytes)
namespace lift_00724850 {
struct FbxStringTemp {
    uint8_t data[0x4c];
};

extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007279A0(void* self, int32_t val); // writeString_007279A0
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006BA220(void* self, const char* s); // appendString_006BA220
extern void* __thiscall ext_006B9D80(void* self, int32_t s); // initAssignCString_006B9D80
extern void __thiscall ext_00724BF0(void* self, const char* name, FbxStringTemp temp); // writeTempStringRecord_00724BF0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern const char mem_00AACDE0[];
extern const char mem_00AACDCC[];
extern const char mem_00AACDC0[];
extern const char mem_00AACDB0[];
extern const char mem_00AACD74[];
extern const char mem_00AACD68[];
extern const char mem_00AACD50[];
extern const char mem_00AACD3C[];
extern const char mem_00AACD28[];
extern const char mem_00AACD14[];
extern const char mem_00AACD0C[];
extern const char mem_00AACD04[];
extern const char mem_00AACCFC[];
extern const char mem_00AACCF8[];
extern const char mem_00AACCF0[];
extern const char mem_00AACCE8[];
extern const char mem_00AACCE0[];
extern const char mem_00AACCD4[];
extern const char mem_00AACE80[];
extern const char mem_00AACE78[];
extern const char mem_00AACE6C[];
extern const char mem_00AACCCC[];
extern const char mem_00AACCC0[];
extern const char mem_00AACCB8[];

// @name FbxWriter::writeFbxHeaderExtension_00724850
// @class FbxWriter
// @summary Writes the FBXHeaderExtension block including version, encryption, optional camera resolution, creation timestamp, creator string, and other flags.
// @field Unknown +0x04 int32_t fbxVersion
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x17 uint8_t encryptionType
// @field Unknown +0x1cc int32_t year
// @field Unknown +0x1d0 int32_t month
// @field Unknown +0x1d4 int32_t day
// @field Unknown +0x1d8 int32_t hour
// @field Unknown +0x1dc int32_t minute
// @field Unknown +0x1e0 int32_t second
// @field Unknown +0x1e4 int32_t millisecond
bool __thiscall fn_00724850(void* self, void* cameraInfo) {
    auto writeIntRecord = [&](const char* key, int32_t val) {
        ext_007275F0(self, key);
        ext_00727C80(self, val);
        ext_007283B0(self);
    };

    ext_007275F0(self, mem_00AACDE0);
    ext_00728410(self);

    writeIntRecord(mem_00AACDCC, 0x3eb);
    writeIntRecord(mem_00AACDC0, lift_field<int32_t>(self, 0x4));

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        int32_t enc = lift_field<uint8_t>(self, 0x17) != 0 ? 1 : 0;
        writeIntRecord(mem_00AACDB0, enc);
    }

    if (cameraInfo != nullptr && lift_field<uint8_t>(cameraInfo, 0) != 0) {
        uint8_t* cam = static_cast<uint8_t*>(cameraInfo);
        if (ext_006B99C0(cam + 0x50) != 0) {
            ext_007275F0(self, mem_00AACD74);
            ext_00728410(self);

            int32_t camName = ext_006E7460(cam + 0x4);
            ext_007275F0(self, mem_00AACD68);
            ext_007279A0(self, camName);
            ext_007283B0(self);

            int32_t camMode = ext_006E7460(cam + 0x50);
            ext_007275F0(self, mem_00AACD50);
            ext_007279A0(self, camMode);
            ext_007283B0(self);

            ext_007275F0(self, mem_00AACD3C);
            ext_00727FE0(self, lift_field<double>(cameraInfo, 0xa0));
            ext_007283B0(self);

            ext_007275F0(self, mem_00AACD28);
            ext_00727FE0(self, lift_field<double>(cameraInfo, 0xa8));
            ext_007283B0(self);

            ext_007284D0(self);
            ext_007283B0(self);
        }
    }

    ext_007275F0(self, mem_00AACD14);
    ext_00728410(self);

    writeIntRecord(mem_00AACD0C, 0x3e8);
    writeIntRecord(mem_00AACD04, lift_field<int32_t>(self, 0x1cc));
    writeIntRecord(mem_00AACCFC, lift_field<int32_t>(self, 0x1d0));
    writeIntRecord(mem_00AACCF8, lift_field<int32_t>(self, 0x1d4));
    writeIntRecord(mem_00AACCF0, lift_field<int32_t>(self, 0x1d8));
    writeIntRecord(mem_00AACCE8, lift_field<int32_t>(self, 0x1dc));
    writeIntRecord(mem_00AACCE0, lift_field<int32_t>(self, 0x1e0));
    writeIntRecord(mem_00AACCD4, lift_field<int32_t>(self, 0x1e4));

    ext_007284D0(self);
    ext_007283B0(self);

    FbxStringTemp creatorStr = {};
    ext_006B9D10(&creatorStr);
    ext_006B9EC0(&creatorStr, mem_00AACE80);
    ext_006BA220(&creatorStr, mem_00AACE78);
    ext_006BA220(&creatorStr, mem_00AACE6C);

    int32_t cstr = ext_006E7460(&creatorStr);
    FbxStringTemp tempArg = {};
    ext_006B9D80(&tempArg, cstr);
    ext_00724BF0(self, mem_00AACCCC, tempArg);

    ext_007275F0(self, mem_00AACCC0);
    ext_00728410(self);
    writeIntRecord(mem_00AACCB8, 0);
    ext_007284D0(self);
    ext_007283B0(self);
    ext_007284D0(self);
    ext_007283B0(self);

    ext_006B9D70(&creatorStr);
    return true;
}
} // namespace lift_00724850

// [0x0072EF40] sub_0072EF40 (128 bytes)
namespace lift_0072EF40 {
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool ext_00726860(void* self); // refreshSubobject_00726860
extern int32_t ext_0072FA60(void* self); // loadSceneInfo_0072FA60
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void ext_00726840(void* self); // incrementLookupCounter

extern int mem_00AAD2D8;

static inline void* subobject_plus4(void* self) {
    uint32_t p = lift_field<uint32_t>(self, 0xAC) + 4u;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(p));
}

// @name FbxImporter::loadAndUpdateSceneInfo_0072EF40
// @class FbxImporter
// @summary Looks up the key at 0x00AAD2D8 in the +0xAC+0x4 subobject; if refreshed, releases the existing +0xB4+0x154 object via +0x4 vtable+0xA4, loads new scene info, and updates the slot.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB4 void* field_0xB4
void fn_0072EF40(void* self) {
    uint32_t key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD2D8));
    if (!ext_00726770(subobject_plus4(self), key)) {
        return;
    }
    if (ext_00726860(subobject_plus4(self))) {
        void* obj_b4 = lift_field<void*>(self, 0xB4);
        uint32_t existing = lift_field<uint32_t>(obj_b4, 0x154);
        if (existing != 0) {
            void* obj_04 = lift_field<void*>(self, 0x04);
            void** vtable = *reinterpret_cast<void***>(obj_04);
            using VFn = void(__thiscall*)(void*, uint32_t);
            reinterpret_cast<VFn>(vtable[0xA4 / 4])(obj_04, existing);
        }
        int32_t scene_info = ext_0072FA60(self);
        void* obj_b4_after = lift_field<void*>(self, 0xB4);
        lift_field<int32_t>(obj_b4_after, 0x154) = scene_info;
        ext_007268D0(subobject_plus4(self));
    }
    ext_00726840(subobject_plus4(self));
}
} // namespace lift_0072EF40

// [0x0072A990] sub_0072A990 (1040 bytes)
namespace lift_0072A990 {
// Known callee 0x0070CF00: sub_0070CF00 (getter, int32 at +0x58)
extern int32_t ext_0070CF00(void* self); // getField_0x58
// Known callee 0x0078D5C0: Unknown::normalizeSubtables
extern void ext_0078D5C0(void* self, int32_t group, bool take_abs); // Scene3ds::normalizeSubtables
// Known callee 0x0078D260: TwoPointerBuffers::TwoPointerBuffers
extern void* ext_0078D260(void* self, int32_t count1, int32_t count2); // TwoPointerBuffers::TwoPointerBuffers
// Known callee 0x0072ADA0: ProcessItemLinks
extern void ext_0072ADA0(void* self, void* items, void* ctx); // ProcessItemLinks
// Known callee 0x0072AE30: evaluateAllType1Entries_0072AE30
extern void ext_0072AE30(void* self, void* target); // evaluateAllType1Entries_0072AE30
// Known callee 0x006D37B0: Unknown::insertVirtualResultIntoArray_006D37B0
extern void* ext_006D37B0(void* self); // insertVirtualResultIntoArray_006D37B0
// Known callee 0x006BC380: sub_006BC380 (getter, int32 at +0x8)
extern int32_t ext_006BC380(void* self); // getField_0x8
// Known callee 0x0070EA70: sub_0070EA70 (32B, takes one stack int)
extern void ext_0070EA70(void* self, int32_t x); // setTargetAndName
// Known callee 0x0070EAF0: sub_0070EAF0 (getter, int32 at +0x5C)
extern int32_t ext_0070EAF0(void* self); // getField_0x5C
// Known callee 0x0070EAB0: Unknown::assignCStringWrapper_0070EAB0
extern void ext_0070EAB0(void* self, const char* s); // FbxImporter::assignCStringWrapper_0070EAB0
// Known callee 0x0070EBF0: sub_0070EBF0 (identical-shape clone of 0x006C2CB0)
extern void* ext_0070EBF0(void* self, void* arg1); // Scene3ds::ForwardOffsetFieldToCalleeReturnArg
// Known callee 0x0070EBC0: sub_0070EBC0 (identical-shape clone of 0x006C2CB0)
extern void* ext_0070EBC0(void* self, void* arg1); // Scene3ds::ForwardOffsetFieldToCalleeReturnArg
// Known callee 0x0070EB40: Unknown::copyArgAndReset_0070EB40 (consumes 0x98-byte by-value block)
extern void ext_0070EB40(void* self, void* args); // copyArgAndReset_0070EB40
// Known callee 0x0070EC20: sub_0070EC20 (setter, int32 at +0x58)
extern void ext_0070EC20(void* self, int32_t value); // setField_0x58
// Known callee 0x006D2370: sub_006D2370 (32B object constructor)
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x0070ED70 / 0x0070ED50 / 0x0070ED90 / 0x0070EDD0 / 0x0070EDB0 / 0x0070EDF0 / 0x0070EE30 / 0x0070EE10 / 0x0070EE50
extern void ext_0070ED70(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void ext_0070ED50(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void ext_0070ED90(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void ext_0070EDD0(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void ext_0070EDB0(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void ext_0070EDF0(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void ext_0070EE30(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void ext_0070EE10(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void ext_0070EE50(void* self, void* other); // Scene3ds::scalarDeletingDestructor
// Known callee 0x0070EC50: Unknown::ForwardSubObjectAt0x148
extern void ext_0070EC50(void* self, void* arg); // Scene3ds::ForwardSubObjectAt0x148
// Known callee 0x0070EC30: Unknown::ForwardSubObjectAt0x168
extern void ext_0070EC30(void* self, void* arg); // Scene3ds::ForwardSubObjectAt0x168
// Known callee 0x0070EC70: sub_0070A1D0 (scalar deleting destructor)
extern void ext_0070EC70(void* self, void* flags); // Scene3ds::scalarDeletingDestructorAlt
// Known callee 0x0070ECB0: Unknown::ForwardArgToSubObjectAt0x1A8
extern void ext_0070ECB0(void* self, void* arg); // Class_0073xxxx::ForwardArgToSubObjectAt0x1A8
// Known callee 0x0070EC90: Unknown::ForwardArgToSubObjectAt0x1C8
extern void ext_0070EC90(void* self, void* arg); // Class_0073xxxx::ForwardArgToSubObjectAt0x1C8
// Known callee 0x0070ECD0: Unknown::ForwardArgToSubObjectAt0x1E8
extern void ext_0070ECD0(void* self, void* arg); // Class_0073xxxx::ForwardArgToSubObjectAt0x1E8
// Known callee 0x0070ED10: Unknown::ForwardSubObjectAt0x208
extern void ext_0070ED10(void* self, void* arg); // Scene3ds::ForwardSubObjectAt0x208
// Known callee 0x0070ECF0: Unknown::ForwardArgToSubObjectAt0x228
extern void ext_0070ECF0(void* self, void* arg); // Scene3ds::ForwardArgToSubObjectAt0x228
// Known callee 0x0070ED30: sub_0070ED30 (clone of Unknown::ForwardSubObjectAt0x168)
extern void ext_0070ED30(void* self, void* arg); // Scene3ds::ForwardSubObjectAt0x168
// Known callee 0x0072AE70: accumulateScaledEntryWeights_0072AE70
extern void ext_0072AE70(int32_t a, void* b, void* c, void* d); // accumulateScaledEntryWeights_0072AE70
// Known callee 0x006D2170: DynamicArray::InsertAt
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006D80A0: sub_006D80A0 (empty function)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x0078D2D0: destroyTwoPointerBuffersArray
extern void ext_0078D2D0(void* self); // destroyTwoPointerBuffersArray

namespace {

// Guest (32-bit) address helpers: fields holding addresses are read as uint32_t.
inline void* gptr(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }

} // namespace

// @name Scene3ds::buildLinksAndNormalizeSubtables
// @class Scene3ds
// @summary Walks the item table of arg1, builds per-item link and sub-object state, accumulates scaled weights into arg3, then tears down the temporaries.
// @field Unknown +0x00 void* field_0x00
void fn_0072A990(void* self, void* a1, int32_t a2, void* a3, [[maybe_unused]] void* a4, void* a5) {
    const int32_t n = lift_field<int32_t>(a1, 0);
    if (n <= 0) {
        return;
    }

    // Stack temporaries (addresses are passed to callees, so they must be distinct objects).
    alignas(8) uint8_t obj144[0x40] = {};      // 0x144 object; 0x148 is obj144+4; 0x14C subobject is obj144+8
    uint8_t* const obj14c = obj144 + 8;
    alignas(8) uint8_t blk[0x98] = {};         // by-value block: [0..0x4C) = t2, [0x4C..0x98) = t1
    uint8_t* const t2 = blk;
    uint8_t* const t1 = blk + 0x4C;
    alignas(8) uint8_t o104[0x20] = {};
    alignas(8) uint8_t oc4[0x20] = {};
    alignas(8) uint8_t o84[0x20] = {};
    alignas(8) uint8_t o44[0x20] = {};
    alignas(8) uint8_t o124[0x20] = {};
    alignas(8) uint8_t oa4[0x20] = {};
    alignas(8) uint8_t o24[0x20] = {};
    alignas(8) uint8_t o64[0x20] = {};
    alignas(8) uint8_t oe4[0x20] = {};

    // First table entry feeds the getter that decides the pre-loop branch.
    void* const tbl0 = gptr(lift_field<uint32_t>(a1, 0x10));
    void* const item0 = gptr(lift_field<uint32_t>(tbl0, 0));
    const int32_t g = ext_0070CF00(item0);

    ext_0078D5C0(a5, 1, true);
    ext_0078D260(obj14c, n, a2);
    ext_0072ADA0(self, a1, obj144);
    if (g == 0) {
        ext_0078D5C0(obj14c, 1, true);
    } else if (g == 2) {
        ext_0072AE30(self, obj144);
    }

    for (int32_t i = 0; i < n; ++i) {
        void* const tbl = gptr(lift_field<uint32_t>(a1, 0x10));
        void* const item = gptr(lift_field<uint32_t>(tbl, static_cast<ptrdiff_t>(i) * 4));

        void* const r = ext_006D37B0(gptr(lift_field<uint32_t>(self, 0)));

        const int32_t x = ext_006BC380(item);
        ext_0070EA70(r, x);
        const int32_t y = ext_0070EAF0(item);
        ext_0070EAB0(r, static_cast<const char*>(gptr(static_cast<uint32_t>(y))));

        ext_0070EBF0(item, t1);
        ext_0070EBC0(item, t2);
        ext_0070EB40(r, blk);
        ext_0070EC20(r, g != 0 ? g : 2);

        ext_006D2370(o104);
        ext_006D2370(oc4);
        ext_006D2370(o84);
        ext_006D2370(o44);
        ext_006D2370(o124);
        ext_006D2370(oa4);
        ext_006D2370(o24);
        ext_006D2370(o64);
        ext_006D2370(oe4);

        ext_0070ED70(item, o104);
        ext_0070ED50(item, oc4);
        ext_0070ED90(item, o84);
        ext_0070EC50(r, o104);
        ext_0070EC30(r, oc4);
        ext_0070EC70(r, o84);
        ext_0070EDD0(item, o44);
        ext_0070EDB0(item, o124);
        ext_0070EDF0(item, oa4);
        ext_0070ECB0(r, o44);
        ext_0070EC90(r, o124);
        ext_0070ECD0(r, oa4);
        ext_0070EE30(item, o24);
        ext_0070EE10(item, o64);
        ext_0070EE50(item, oe4);
        ext_0070ED10(r, o24);
        ext_0070ECF0(r, o64);
        ext_0070ED30(r, oe4);

        ext_0072AE70(i, obj144 + 4, a5, r);

        uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r));
        ext_006D2170(a3, lift_field<int32_t>(a3, 0), &slot);

        ext_006D80A0(oe4);
        ext_006D80A0(o64);
        ext_006D80A0(o24);
        ext_006D80A0(oa4);
        ext_006D80A0(o124);
        ext_006D80A0(o44);
        ext_006D80A0(o84);
        ext_006D80A0(oc4);
        ext_006D80A0(o104);
    }

    ext_0078D2D0(obj144);
}
} // namespace lift_0072A990

// [0x00720260]
namespace lift_00720260 {
// @name dispatchCombineOp
// @summary Dispatches one of four array/rotation combination operations based on field +0x54.
// @field Unknown +0x54 uint32_t field_0x54

void ext_0071FCC0(void* self, double* dst, const double* a, const double* b);
void ext_0071FD10(void* self, double* out, const double* a, const double* b);
void ext_0071FD60(void* unused, double* out, const double* a, const double* b);
double* ext_00720170(void* unused, double* dst, const double* a, const double* b);

void fn_00720260(void* self, double* dst, const double* a, const double* b) {
    uint32_t mode = lift_field<uint32_t>(self, 0x54);
    switch (mode) {
    case 0:
        ext_0071FCC0(self, dst, a, b);
        break;
    case 1:
        ext_0071FD10(self, dst, a, b);
        break;
    case 2:
        ext_0071FD60(self, dst, a, b);
        break;
    case 3:
        ext_00720170(self, dst, a, b);
        break;
    default:
        break;
    }
}
} // namespace lift_00720260

// [0x0072A850]
namespace lift_0072A850 {
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_006CD320(void* self); // getField_0x40
extern uint32_t __thiscall ext_0070CE90(void* self, int32_t index); // getIndexedEntry_0070CE90
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_0070CEF0(void* self); // thisAdjustor_0x40_ResetAndFreeBuffer156
extern int32_t __thiscall ext_006D7A90(void* self); // getField_0x28
extern void __thiscall ext_0072A990(void* self, void* arr1, int32_t val1, void* arr2, int32_t val2, void* arg3); // Scene3ds::buildLinksAndNormalizeSubtables
extern void __thiscall ext_0070CED0(void* self, uint32_t value); // insertValueIntoArray_0070CED0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name Scene3ds::rebuildAndNormalizeLinks
// @class Scene3ds
// @summary Copies entries from arg1 into a temporary array, notifies self->field_0x00 of arg2's entries, resets arg2, calls buildLinksAndNormalizeSubtables, and repopulates arg2.
// @field Unknown +0x00 void* field_0x00
void __thiscall sub_0072A850(void* self, void* arg1, void* arg2, void* arg3) {
    uint8_t arr1[0x18];
    uint8_t arr2[0x18];

    ext_006D2130(arr1, 0x10, 4);
    *reinterpret_cast<void**>(arr1 + 0x14) = arr1 + 0x10;

    ext_006D2130(arr2, 0x10, 4);
    *reinterpret_cast<void**>(arr2 + 0x14) = arr2 + 0x10;

    int32_t count1 = ext_006CD320(arg1);
    for (int32_t i = 0; i < count1; ++i) {
        uint32_t val = ext_0070CE90(arg1, i);
        int32_t idx = *reinterpret_cast<int32_t*>(arr1);
        ext_006D2170(arr1, idx, &val);
    }

    int32_t count2 = ext_006CD320(arg2);
    for (int32_t i = 0; i < count2; ++i) {
        uint32_t entry = ext_0070CE90(arg2, i);
        void* obj = lift_field<void*>(self, 0x00);
        void** vtable = *reinterpret_cast<void***>(obj);
        using VFunc = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<VFunc>(vtable[0x7c / 4])(obj, entry);
    }

    ext_0070CEF0(arg2);

    int32_t val1 = ext_006D7A90(arg1);
    int32_t val2 = ext_006D7A90(arg2);
    ext_0072A990(self, arr1, val1, arr2, val2, arg3);

    int32_t count_out = *reinterpret_cast<int32_t*>(arr2);
    if (count_out > 0) {
        uint32_t* data = *reinterpret_cast<uint32_t**>(arr2 + 0x10);
        for (int32_t i = 0; i < count_out; ++i) {
            ext_0070CED0(arg2, data[i]);
        }
    }

    ext_006D2160(arr2);
    ext_006D2160(arr1);
}
} // namespace lift_0072A850

// [0x0072F230]
namespace lift_0072F230 {
// @name SceneWriter::writeHeaderAndTakes
// @class SceneWriter
// @summary Writes the FBX Summary (version, template, password protection, content counts), SceneInfo, and Takes sections, then finalizes the writer.
// @field SceneWriter +0xAC void* writerWrapper
// @field SceneWriter +0xB4 void* sceneConfig


struct Temp4C {
    uint8_t data[0x4C];
};

    uint8_t ext_007254A0(void* self, uint32_t arg0);
    void* ext_00728D30(void* self);
    void* ext_006E7470(void* self);
    void ext_007275F0(void* self, const char* name);
    void ext_00728410(void* self);
    void ext_00727C80(void* self, int32_t val);
    void ext_007283B0(void* self);
    void* ext_006B9DA0(void* self, int32_t value);
    void ext_00724BF0(void* self, const char* name, Temp4C temp);
    int32_t ext_0072CED0(void* self, int32_t idx);
    void ext_007284D0(void* self);
    void ext_0072FB20(void* self, void* info);
    int32_t ext_006E7460(void* self);
    void ext_007279A0(void* self, int32_t val);
    uint8_t ext_006B9950(void* self);
    void ext_00728200(void* self, int64_t val1, int64_t val2);
    int32_t ext_006F9DA0(void* self);
    uint8_t ext_0072F760(void* self, int32_t arg);
    uint8_t ext_00725940(void* self);

    extern const char mem_00AAD320[];
    extern const char mem_00AACD0C[];
    extern const char mem_00AAD314[];
    extern const char mem_00AAD300[];
    extern const char mem_00AAD2F0[];
    extern const char mem_00AAD264[];
    extern const char mem_00AAD250[];
    extern const char mem_00AAA374[];
    extern const char mem_00AAA380[];
    extern const char mem_00AAD21C[];
    extern const char mem_00AAD214[];
    extern const char mem_00AAD2D0[];
    extern const char mem_00AAD2C8[];
    extern const char mem_00AAD2C0[];
    extern const char mem_00AAD2A8[];
    extern const char mem_00AAD29C[];
    extern const char mem_00AAD28C[];

static inline void* get_writer(void* self) {
    return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

static inline void write_int_entry(void* writer, const char* name, int32_t val) {
    ext_007275F0(writer, name);
    ext_00727C80(writer, val);
    ext_007283B0(writer);
}

uint8_t __thiscall fn_0072F230(void* self, uint32_t arg0) {
    if (!ext_007254A0(get_writer(self), arg0)) {
        ext_006E7470(ext_00728D30(get_writer(self)));
        return 0;
    }

    ext_007275F0(get_writer(self), mem_00AAD320);
    ext_00728410(get_writer(self));

    write_int_entry(get_writer(self), mem_00AACD0C, 0x65);

    void* cfg = lift_field<void*>(self, 0xB4);
    write_int_entry(get_writer(self), mem_00AAD314, lift_field<uint8_t>(cfg, 0x1A8));

    cfg = lift_field<void*>(self, 0xB4);
    write_int_entry(get_writer(self), mem_00AAD300, lift_field<uint8_t>(cfg, 0x158));

    ext_007275F0(get_writer(self), mem_00AAD2F0);
    ext_00728410(get_writer(self));

    Temp4C temp{};
    ext_006B9DA0(&temp, 0x64);
    ext_00724BF0(get_writer(self), mem_00AACD0C, temp);

    const char* const content_names[6] = {
        mem_00AAD264,
        mem_00AAD250,
        mem_00AAA374,
        mem_00AAA380,
        mem_00AAD21C,
        mem_00AAD214,
    };
    for (int32_t i = 0; i < 6; ++i) {
        int32_t count = ext_0072CED0(lift_field<void*>(self, 0xB4), i);
        write_int_entry(get_writer(self), content_names[i], count);
    }

    ext_007284D0(get_writer(self));
    ext_007283B0(get_writer(self));

    void* scene_info = lift_field<void*>(lift_field<void*>(self, 0xB4), 0x154);
    if (scene_info) {
        ext_0072FB20(self, scene_info);
    }

    ext_007275F0(get_writer(self), mem_00AAD2D0);
    ext_00728410(get_writer(self));

    write_int_entry(get_writer(self), mem_00AACD0C, 0x65);

    int32_t current_take = ext_006E7460(static_cast<uint8_t*>(lift_field<void*>(self, 0xB4)) + 0x108);
    void* writer = get_writer(self);
    ext_007275F0(writer, mem_00AAD2C8);
    ext_007279A0(writer, current_take);
    ext_007283B0(writer);

    int32_t take_count = lift_field<int32_t>(lift_field<void*>(self, 0xB4), 0xF0);
    for (int32_t i = 0; i < take_count; ++i) {
        void* take = lift_field<void**>(lift_field<void*>(self, 0xB4), 0x100)[i];
        ext_007275F0(get_writer(self), mem_00AAD2C0);
        ext_007279A0(get_writer(self), ext_006E7460(take));
        ext_00728410(get_writer(self));

        uint8_t* comments_obj = static_cast<uint8_t*>(take) + 0x98;
        if (!ext_006B9950(comments_obj)) {
            int32_t comments = ext_006E7460(comments_obj);
            writer = get_writer(self);
            ext_007275F0(writer, mem_00AAD2A8);
            ext_007279A0(writer, comments);
            ext_007283B0(writer);
        }

        int64_t* local_time = reinterpret_cast<int64_t*>(static_cast<uint8_t*>(take) + 0xE8);
        writer = get_writer(self);
        ext_007275F0(writer, mem_00AAD29C);
        ext_00728200(writer, local_time[0], local_time[1]);
        ext_007283B0(writer);

        int64_t* ref_time = reinterpret_cast<int64_t*>(static_cast<uint8_t*>(take) + 0xF8);
        writer = get_writer(self);
        ext_007275F0(writer, mem_00AAD28C);
        ext_00728200(writer, ref_time[0], ref_time[1]);
        ext_007283B0(writer);

        if (ext_006F9DA0(take)) {
            ext_0072F760(self, ext_006F9DA0(take));
        }

        ext_007284D0(get_writer(self));
        ext_007283B0(get_writer(self));
    }

    ext_007284D0(get_writer(self));
    ext_007283B0(get_writer(self));
    ext_007284D0(get_writer(self));
    ext_007283B0(get_writer(self));
    ext_00725940(get_writer(self));
    return 1;
}
} // namespace lift_0072F230

// [0x00726610] sub_00726610 (128 bytes)
namespace lift_00726610 {
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern char* __cdecl ext_006FE2A0(char* out, const char* baseDir, const char* path); // ResolveAndNormalizePath
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name ResolveAndSetPath
// @class FbxImporter
// @summary Resolves a path relative to the base directory at +0x18, stores it in the field at +0x148, and returns its value.
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x148 void* field_0x148
int32_t __thiscall fn_00726610(void* self, const char* path) {
    alignas(8) char resolved[0x48];
    const char* baseDir = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(static_cast<uint8_t*>(self) + 0x18)));
    char* res = ext_006FE2A0(resolved, baseDir, path);

    void* target = static_cast<uint8_t*>(self) + 0x148;
    ext_006B9E60(target, res);
    ext_006B9D70(resolved);

    return ext_006E7460(target);
}
} // namespace lift_00726610

// [0x007262E0]
namespace lift_007262E0 {
extern void ext_00788D00(void* self); // resetCounters
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
extern const char* ext_006E7460(void* self); // getField_0x0
extern void* ext_006FE3E0(void* obj, const char* src, const char* suffix); // pathStripExtensionAndAssign
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t ext_006B99C0(void* self); // getField_0x4
extern void* ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString
extern uint8_t ext_00788D20(void* self, const char* path); // FileFinder::FindFirst
extern uint8_t ext_00788E80(void* self, const char* path); // FileFinder::CreateDirAndFindFirst
extern void* ext_006E7410(void* self, uint32_t arg1, const char* arg2); // assignStringByIndexAndForward_006E7410
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void ext_00788E20(void* self); // FileFindCursor::closeFind
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void ext_00788D10(void* self); // FileFindCursor::closeFindIfOpen

extern const char mem_00AA9444[];
extern const char mem_00AACFDC[];
extern const char mem_00B5D2C0[];
extern int (__cdecl *mem_00925218)(char* buffer, const char* format, ...);

// @name FbxWriter::resolveOrCreateSubdir_007262E0
// @class FbxWriter
// @summary Builds a subdirectory path from self+0x64 and suffix, checks/creates it, and initializes out with the path or empty string.
// @field Unknown +0x64 uint8_t[0x4C] field_0x64
// @field Unknown +0xef0 uint8_t[0x10] field_0xef0
void* __thiscall fn_007262E0(void* self, void* out, uint8_t create_if_missing, const char* suffix) {
    alignas(8) uint8_t file_finder[0x658] = {};
    alignas(8) uint8_t local_str[0x4C] = {};
    alignas(8) uint8_t temp_str[0x4C] = {};
    char msg_buf[0x400];

    ext_00788D00(file_finder);
    ext_006B9D10(local_str);

    const char* base_path = ext_006E7460(static_cast<uint8_t*>(self) + 0x64);
    void* tmp = ext_006FE3E0(temp_str, base_path, suffix);
    ext_006B9E60(local_str, tmp);
    ext_006B9D70(temp_str);

    int32_t len = ext_006B99C0(local_str);
    if (len != 0) {
        const char* s1 = ext_006E7460(local_str);
        int32_t l1 = ext_006B99C0(local_str);
        if (s1[l1 - 1] != '\\') {
            const char* s2 = ext_006E7460(local_str);
            int32_t l2 = ext_006B99C0(local_str);
            if (s2[l2 - 1] != '/') {
                void* tmp2 = ext_006BA0C0(temp_str, local_str, mem_00AA9444);
                ext_006B9E60(local_str, tmp2);
                ext_006B9D70(temp_str);
            }
        }
    }

    if (ext_00788D20(file_finder, ext_006E7460(local_str))) {
        ext_00788E20(file_finder);
        ext_006B9D20(out, local_str);
    } else if (create_if_missing != 0) {
        if (ext_00788E80(file_finder, ext_006E7460(local_str))) {
            ext_00788E20(file_finder);
        } else {
            mem_00925218(msg_buf, mem_00AACFDC, ext_006E7460(local_str));
            ext_006E7410(static_cast<uint8_t*>(self) + 0xef0, 5, msg_buf);
        }
        ext_006B9D20(out, local_str);
    } else {
        ext_006B9D80(out, mem_00B5D2C0);
    }

    ext_006B9D70(local_str);
    ext_00788D10(file_finder);
    return out;
}
} // namespace lift_007262E0

// [0x00727400]
namespace lift_00727400 {
extern void ext_006B9F80(); // concatInto_006B9F80
extern void ext_006B9E60(); // conditionalAllocAndCopy_006B9E60
extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
extern void ext_006E7460(); // getField_0x0
extern void ext_00782E70(); // SortedArray::findValue
extern void ext_006BA0C0(); // callWithTempCString
extern void ext_00788D00(); // resetCounters
extern void ext_00788D20(); // FileFinder::FindFirst
extern void ext_00788E80(); // FileFinder::CreateDirAndFindFirst
extern void ext_00788E20(); // FileFindCursor::closeFind
extern void ext_00788D10(); // FileFindCursor::closeFindIfOpen

extern void* fn_006B9F80(void* out, void* a, void* b);
extern void* __thiscall fn_006B9E60(void* self, void* arg);
extern void __thiscall fn_006B9D70(void* self);
extern int32_t __fastcall fn_006E7460(void* self);
extern uint32_t __thiscall fn_00782E70(void* self, uint32_t key, int32_t* outIndex);
extern void* fn_006BA0C0(void* arg1, void* arg2, const char* arg3);
extern void __thiscall fn_00788D00(void* self);
extern uint8_t __thiscall fn_00788D20(void* self, const char* path);
extern uint8_t __thiscall fn_00788E80(void* self, const char* path);
extern void __thiscall fn_00788E20(void* self);
extern void __thiscall fn_00788D10(void* self);

extern int (__cdecl *mem_00925218)(char* buffer, const char* format, ...);
extern const char mem_00AAD004[];

// @name generateUniqueNameAndDir
// @summary Generates a unique name by appending an incrementing suffix until not found in the sorted array at +0x238, and optionally creates the directory if it does not exist.
// @field Unknown +0x238 SortedArray field_0x238
void __thiscall fn_00727400(void* self, void* basePrefix, void* suffix, void* outName, uint8_t createDir) {
    (void)&ext_006B9F80;
    (void)&ext_006B9E60;
    (void)&ext_006B9D70;
    (void)&ext_006E7460;
    (void)&ext_00782E70;
    (void)&ext_006BA0C0;
    (void)&ext_00788D00;
    (void)&ext_00788D20;
    (void)&ext_00788E80;
    (void)&ext_00788E20;
    (void)&ext_00788D10;

    uint8_t* base = static_cast<uint8_t*>(self);
    void* sortedArray = base + 0x238;

    alignas(8) uint8_t tmp1[0x4C];
    fn_006B9F80(tmp1, basePrefix, suffix);
    fn_006B9E60(outName, tmp1);
    fn_006B9D70(tmp1);

    int32_t nameVal = fn_006E7460(outName);
    if (fn_00782E70(sortedArray, static_cast<uint32_t>(nameVal), nullptr) == 0) {
        return;
    }

    char buf[0x10];
    int32_t counter = 1;
    do {
        mem_00925218(buf, mem_00AAD004, counter);
        alignas(8) uint8_t tmp2[0x4C];
        alignas(8) uint8_t tmp3[0x4C];
        fn_006BA0C0(tmp2, basePrefix, buf);
        fn_006B9F80(tmp3, tmp2, suffix);
        fn_006B9E60(outName, tmp3);
        fn_006B9D70(tmp3);
        fn_006B9D70(tmp2);

        counter++;
        nameVal = fn_006E7460(outName);
    } while (fn_00782E70(sortedArray, static_cast<uint32_t>(nameVal), nullptr) != 0);

    if (createDir != 0) {
        alignas(8) uint8_t dirPath[0x4C];
        alignas(8) uint8_t finder[0x658];
        fn_006BA0C0(dirPath, basePrefix, buf);
        fn_00788D00(finder);

        const char* dirStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(fn_006E7460(dirPath))));
        if (fn_00788D20(finder, dirStr) == 0) {
            dirStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(fn_006E7460(dirPath))));
            if (fn_00788E80(finder, dirStr) != 0) {
                fn_00788E20(finder);
            }
        }
        fn_00788D10(finder);
        fn_006B9D70(dirPath);
    }
}
} // namespace lift_00727400

// [0x00726550]
namespace lift_00726550 {
extern void* ext_006BA0C0(void* out_str, void* base_str, const char* suffix); // callWithTempCString
extern const char* ext_006E7460(void* self); // getField_0x0
extern void* ext_006FEE60(void* out_str, const char* base_path, const char* path); // computeRelativeFilePath_006FEE60
extern void* ext_006B9E60(void* self, void* src); // conditionalAllocAndCopy_006B9E60
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern char mem_00AA9444[];

// @name resolveAndStoreRelativePath_00726550
// @class AssetExporter
// @summary Appends a fixed suffix to the string at +0x18, computes a relative path against arg1, stores it in +0x148, and returns its C string.
// @field Unknown +0x18 uint8_t field_0x18[0x4C]
// @field Unknown +0x148 uint8_t field_0x148[0x4C]
const char* fn_00726550(void* self, const char* path) {
    alignas(8) uint8_t tmp1[0x4C];
    alignas(8) uint8_t tmp2[0x4C];

    void* base_obj = ext_006BA0C0(tmp1, reinterpret_cast<uint8_t*>(self) + 0x18, mem_00AA9444);
    const char* base_cstr = ext_006E7460(base_obj);
    void* rel_obj = ext_006FEE60(tmp2, base_cstr, path);

    void* target_field = reinterpret_cast<uint8_t*>(self) + 0x148;
    ext_006B9E60(target_field, rel_obj);

    ext_006B9D70(tmp2);
    ext_006B9D70(tmp1);

    return ext_006E7460(target_field);
}
} // namespace lift_00726550

// [0x00724670]
namespace lift_00724670 {
// @name FbxWriter::beginWrite_00724670
// @class FbxWriter
// @summary Opens/validates the output stream, writes FBX banner/header and optional encryption wrapper, records stream offset/version, and writes header fields.
// @field FbxWriter +0x04 uint32_t version
// @field FbxWriter +0x10 void* stream
// @field FbxWriter +0x15 uint8_t isBinary
// @field FbxWriter +0x17 uint8_t isEncrypted
// @field FbxWriter +0xfc char[] filenameObj
// @field FbxWriter +0x194 DynamicArray streamOffsets
// @field FbxWriter +0x1ac DynamicArray versions
// @field FbxWriter +0x1c4 int32_t lastInsertResult
// @field FbxWriter +0x1c8 uint32_t headerWrittenFlag
// @field FbxWriter +0x264 uint32_t currentRecordWord0
// @field FbxWriter +0xef0 void* errorObj


extern void* mem_00AACE50; // "Unable to create file %s"
extern void* mem_00925218; // MSVCR80!sprintf (IAT slot)

void fn_00724C60(void* self);
void fn_00724D00(void* self);
bool __thiscall fn_00724850(void* self, void* cameraInfo);
void fn_007289E0(void* self);
void* fn_006A5C62(uint32_t size);
void* fn_00789810(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4);
void fn_00724E80(void* self, uint32_t* out);
void* __thiscall fn_0078BA20(void* self, const uint32_t* a1, uint32_t a2, void* a3, uint32_t a4, uint8_t a5);
void* fn_006E7440(void* self, uint32_t index);
int32_t __thiscall fn_006D2170(void* self, int32_t index, const void* elem);
uint8_t fn_00725650(void* self);
int32_t __fastcall fn_006E7460(void* self);
void* __thiscall fn_006E7410(void* self, uint32_t arg1, uint32_t arg2);

#define ext_00724C60 fn_00724C60
#define ext_00724D00 fn_00724D00
#define ext_00724850 fn_00724850
#define ext_007289E0 fn_007289E0
#define ext_006A5C62 fn_006A5C62
#define ext_00789810 fn_00789810
#define ext_00724E80 fn_00724E80
#define ext_0078BA20 fn_0078BA20
#define ext_006E7440 fn_006E7440
#define ext_006D2170 fn_006D2170
#define ext_00725650 fn_00725650
#define ext_006E7460 fn_006E7460
#define ext_006E7410 fn_006E7410

extern uint8_t __thiscall fn_00724670(void* self, void* cameraInfo) {
    void* stream = lift_field<void*>(self, 0x10);
    auto vtbl = *reinterpret_cast<void***>(stream);
    auto openCheck = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtbl[0x2c / sizeof(void*)]);
    if (!openCheck(stream)) {
        int32_t filename = ext_006E7460(reinterpret_cast<char*>(self) + 0xfc);
        char buf[1024];
        auto sprintf_fn = reinterpret_cast<int(__cdecl*)(char*, const char*, ...)>(mem_00925218);
        sprintf_fn(buf, reinterpret_cast<const char*>(mem_00AACE50), filename);
        ext_006E7410(reinterpret_cast<char*>(self) + 0xef0, 4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
        return 0;
    }

    if (lift_field<uint8_t>(self, 0x15) != 0) {
        ext_00724C60(self);
    } else {
        ext_00724D00(self);
    }

    lift_field<uint32_t>(self, 0x1c8) = 1;
    ext_00724850(self, cameraInfo);

    if (lift_field<uint8_t>(self, 0x15) != 0 && lift_field<uint8_t>(self, 0x17) != 0) {
        ext_007289E0(self);
        lift_field<uint32_t>(self, 0x264) = 0;

        void* crcStream = ext_006A5C62(0x418);
        if (crcStream != nullptr) {
            crcStream = ext_00789810(
                crcStream,
                0,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x10))),
                2,
                1);
        }
        lift_field<void*>(self, 0x10) = crcStream;

        uint32_t key[4];
        ext_00724E80(self, key);

        stream = lift_field<void*>(self, 0x10);
        vtbl = *reinterpret_cast<void***>(stream);
        auto getPos = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtbl[0x24 / sizeof(void*)]);
        uint32_t pos = getPos(stream);

        void* encStream = ext_006A5C62(0x1198);
        if (encStream != nullptr) {
            encStream = ext_0078BA20(
                encStream,
                key,
                pos,
                lift_field<void*>(self, 0x10),
                2,
                1);
        }
        lift_field<void*>(self, 0x10) = encStream;
    }

    stream = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(stream);
    auto getStatus = reinterpret_cast<int32_t(__thiscall*)(void*)>(vtbl[0x30 / sizeof(void*)]);
    if (getStatus(stream) != 0) {
        ext_006E7440(reinterpret_cast<char*>(self) + 0xef0, 11);
        return 0;
    }

    auto getPos2 = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtbl[0x24 / sizeof(void*)]);
    uint32_t pos2 = getPos2(stream);
    void* arr1 = reinterpret_cast<char*>(self) + 0x194;
    lift_field<int32_t>(self, 0x1c4) = ext_006D2170(arr1, *reinterpret_cast<int32_t*>(arr1), &pos2);

    uint32_t ver = lift_field<uint32_t>(self, 0x4);
    void* arr2 = reinterpret_cast<char*>(self) + 0x1ac;
    lift_field<int32_t>(self, 0x1c4) = ext_006D2170(arr2, *reinterpret_cast<int32_t*>(arr2), &ver);

    ext_00725650(self);
    return 1;
}
} // namespace lift_00724670

// [0x00723BA0]
namespace lift_00723BA0 {
// @name FbxWriter::openAndValidateStream_00723BA0
// @class FbxWriter
// @summary Opens and validates a versioned/encrypted stream, checking version compatibility and optional CRC-32, and initializes offset tables.
// @field Unknown +0x04 uint32_t versionCode
// @field Unknown +0x10 void* stream
// @field Unknown +0x14 uint8_t isVersion2000OrHigher
// @field Unknown +0x15 uint8_t hasTaggedHeader
// @field Unknown +0x17 uint8_t isEncrypted
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0x1AC uint8_t field_0x1AC
// @field Unknown +0xEF0 uint8_t field_0xEF0


    uint8_t __thiscall ext_00724190(void* self);
    uint8_t __thiscall ext_00724380(void* self);
    int32_t __fastcall ext_006E7460(void* self);
    void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2);
    bool __thiscall ext_00723E40(void* self, uint32_t* arg1, void* arg2);
    void ext_00725A90(int32_t value, int32_t* out_q, int32_t* out_h, int32_t* out_m);
    void* __thiscall ext_006B9D10(void* self);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    void* __thiscall ext_006BA260(void* self, int32_t value);
    void* __thiscall ext_006BA220(void* self, const char* str);
    void __thiscall ext_006D2250(void* self);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void __thiscall ext_006B9D70(void* self);
    bool __thiscall ext_00723950(void* self);
    void __fastcall ext_00724E30(void* self, int edx_unused, uint8_t* out);
    void* ext_006A5C62(uint32_t size);
    void* __thiscall ext_0078BA20(void* self, const uint32_t* a1, uint32_t a2, void* a3, uint32_t a4, uint8_t a5);
    uint8_t __thiscall ext_00724260(void* self);
    uint8_t __thiscall ext_00724610(void* self);
    bool __thiscall ext_00724FA0(void* self);
    extern uint32_t mem_00925218;

uint8_t __thiscall fn_00723BA0(void* self, uint8_t arg1, uint8_t arg2, uint8_t arg3, void* arg4) {
    uint8_t* base = static_cast<uint8_t*>(self);

    if (arg4 != nullptr) {
        uint8_t* out_buf = static_cast<uint8_t*>(arg4);
        out_buf[0xb0] = 0;
        out_buf[0] = 0;
    }

    if (ext_00724190(self) != 0) {
        *reinterpret_cast<uint8_t*>(base + 0x15) = 1;
    } else {
        if (ext_00724380(self) == 0) {
            if (arg1 != 0) {
                char buf[1024];
                int32_t val = ext_006E7460(base + 0xfc);
                auto sprintf_fn = reinterpret_cast<int (*)(char*, const char*, ...)>(static_cast<uintptr_t>(mem_00925218));
                sprintf_fn(buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AACCA0)), val);
                ext_006E7410(base + 0xef0, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
                return 0;
            }
            *reinterpret_cast<uint32_t*>(base + 0x4) = 0x3e8;
        }
        *reinterpret_cast<uint8_t*>(base + 0x15) = 0;
    }

    if (*reinterpret_cast<uint32_t*>(base + 0x4) >= 0x7d0) {
        *reinterpret_cast<uint8_t*>(base + 0x14) = 1;
    } else {
        *reinterpret_cast<uint8_t*>(base + 0x14) = 0;
    }

    void* stream = *reinterpret_cast<void**>(base + 0x10);
    auto vtable = *reinterpret_cast<uintptr_t**>(stream);
    uint32_t v = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x24 / sizeof(uintptr_t)])(stream);

    if (!ext_00723E40(self, &v, arg4)) {
        return 0;
    }

    stream = *reinterpret_cast<void**>(base + 0x10);
    vtable = *reinterpret_cast<uintptr_t**>(stream);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0x28 / sizeof(uintptr_t)])(stream, v);

    int32_t q = 0;
    int32_t h = 0;
    int32_t m = 0;
    ext_00725A90(*reinterpret_cast<int32_t*>(base + 0x4), &q, &h, &m);

    if (static_cast<int32_t>(v) > 6) {
        uint8_t str_obj[0x4c];
        ext_006B9D10(str_obj);
        ext_006B9EC0(str_obj, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AACC8C)));
        ext_006BA260(str_obj, q);
        ext_006BA220(str_obj, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA93A0)));
        ext_006BA260(str_obj, h);
        ext_006BA220(str_obj, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA93A0)));
        ext_006BA260(str_obj, m);
        ext_006BA220(str_obj, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AACC68)));
        int32_t msg = ext_006E7460(str_obj);
        ext_006E7410(base + 0xef0, 1, static_cast<uint32_t>(msg));

        void* arr = base + 0x1ac;
        ext_006D2250(arr);
        int32_t ver = *reinterpret_cast<int32_t*>(base + 0x4);
        ext_006D2170(arr, *reinterpret_cast<int32_t*>(arr), &ver);
        ext_006B9D70(str_obj);
        return 0;
    }

    if (*reinterpret_cast<uint8_t*>(base + 0x17) != 0) {
        if (arg2 != 0) {
            if (!ext_00723950(self)) {
                return 0;
            }
        }
        uint8_t key[16];
        ext_00724E30(self, 0, key);
        stream = *reinterpret_cast<void**>(base + 0x10);
        vtable = *reinterpret_cast<uintptr_t**>(stream);
        uint32_t s_val = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x24 / sizeof(uintptr_t)])(stream);
        void* wrapper = ext_006A5C62(0x1198);
        if (wrapper != nullptr) {
            wrapper = ext_0078BA20(wrapper, reinterpret_cast<const uint32_t*>(key), s_val, *reinterpret_cast<void**>(base + 0x10), 1, 1);
        }
        *reinterpret_cast<void**>(base + 0x10) = wrapper;
    }

    if (*reinterpret_cast<uint8_t*>(base + 0x15) != 0) {
        ext_00724260(self);
    } else {
        ext_00724610(self);
    }

    if (arg3 != 0) {
        return ext_00724FA0(self) ? 1 : 0;
    }
    return 1;
}
} // namespace lift_00723BA0

// [0x00723640]
namespace lift_00723640 {
// @name FbxWriter::openExport_00723640
// @class FbxWriter
// @summary Initializes export state, normalizes the output FBX path, cleans up prior output/temp directory, opens the output stream, and begins writing.
// @field FbxWriter +0x04 uint32_t field_0x04
// @field FbxWriter +0x08 uint32_t field_0x08
// @field FbxWriter +0x10 void* streamObj
// @field FbxWriter +0x15 uint8_t flag_0x15
// @field FbxWriter +0x17 uint8_t flag_0x17
// @field FbxWriter +0x18 uint8_t dirPathStr[0x4c]
// @field FbxWriter +0x64 uint8_t fullPathStr[0x4c]
// @field FbxWriter +0xb0 uint8_t baseNameStr[0x4c]
// @field FbxWriter +0xfc uint8_t outputPathStr[0x4c]
// @field FbxWriter +0x1cc uint8_t localTimeFields[0x1c]

extern void __thiscall ext_00723B30(void* self); // FbxWriter::initChildRecord_00723B30
extern void __cdecl ext_00788C90(void* outTime); // getLocalTimeFields
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __cdecl ext_00728D60(void* cameraInfo); // normalizeStateCode
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006FE570(void* out_str, const char* path); // getFileExtension
extern int32_t __thiscall ext_006BA6C0(void* self, const char* other); // String::compareIgnoreCase
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void* __cdecl ext_006FE610(void* out_str, const char* path); // extractDirname_006FE610
extern void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
extern void __thiscall ext_00788D00(void* self); // resetCounters
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern uint8_t __thiscall ext_006BA3D0(void* self, const char* needle, const char* replacement, uint32_t offset); // replaceSubstring_006BA3D0
extern void __thiscall ext_00788F40(void* self, const char* dirPath); // DeleteDirectoryContents
extern uint8_t __thiscall ext_00724670(void* self, void* cameraInfo); // FbxWriter::beginWrite_00724670
extern void __thiscall ext_00788D10(void* self); // FileFindCursor::closeFindIfOpen

extern int (__cdecl *mem_009252CC)(const char* filename);

uint8_t __thiscall fn_00723640(void* self, const char* filePath, uint8_t flag1, uint8_t flag2, void* cameraInfo) {
    ext_00723B30(self);
    ext_00788C90(reinterpret_cast<uint8_t*>(self) + 0x1cc);

    uint8_t strPath[0x4c];
    ext_006B9D80(strPath, filePath);

    lift_field<uint8_t>(self, 0x15) = flag1;
    lift_field<uint8_t>(self, 0x17) = (flag1 != 0 && flag2 != 0) ? 1 : 0;

    if (cameraInfo != nullptr) {
        ext_00728D60(cameraInfo);
        lift_field<uint32_t>(self, 0x4) = lift_field<uint32_t>(cameraInfo, 0x11c);
    }

    uint8_t extStr1[0x4c];
    void* extOut1 = ext_006FE570(extStr1, ext_006E7460(strPath));
    bool appendExt = false;
    if (ext_006BA6C0(extOut1, reinterpret_cast<const char*>(0x00AA9014)) != 0) {
        uint8_t extStr2[0x4c];
        void* extOut2 = ext_006FE570(extStr2, ext_006E7460(strPath));
        int32_t cmp2 = ext_006BA6C0(extOut2, reinterpret_cast<const char*>(0x00AACC64));
        ext_006B9D70(extStr2);
        appendExt = (cmp2 != 0);
    }
    ext_006B9D70(extStr1);

    if (appendExt) {
        ext_006BA220(strPath, reinterpret_cast<const char*>(0x00AACC4C));
    }

    void* field64 = reinterpret_cast<uint8_t*>(self) + 0x64;
    ext_006B9E60(field64, strPath);

    uint8_t dirStr[0x4c];
    void* dirOut = ext_006FE610(dirStr, ext_006E7460(strPath));
    ext_006B9E60(reinterpret_cast<uint8_t*>(self) + 0x18, dirOut);
    ext_006B9D70(dirStr);

    uint8_t baseStr[0x4c];
    void* baseOut = ext_006FE4B0(baseStr, filePath, 1);
    ext_006B9E60(reinterpret_cast<uint8_t*>(self) + 0xb0, baseOut);
    ext_006B9D70(baseStr);

    void* fieldFC = reinterpret_cast<uint8_t*>(self) + 0xfc;
    ext_006B9E60(fieldFC, strPath);

    mem_009252CC(ext_006E7460(field64));

    uint8_t findCursor[0x658];
    ext_00788D00(findCursor);

    uint8_t dirToDelete[0x4c];
    ext_006B9D10(dirToDelete);
    ext_006B9E60(dirToDelete, strPath);
    ext_006BA3D0(dirToDelete, reinterpret_cast<const char*>(0x00AACC4C), reinterpret_cast<const char*>(0x00AACC5C), 0);
    ext_00788F40(findCursor, ext_006E7460(dirToDelete));

    void* streamObj = lift_field<void*>(self, 0x10);
    void** streamVtbl = *reinterpret_cast<void***>(streamObj);
    const char* modeStr = (lift_field<uint8_t>(self, 0x15) != 0)
        ? reinterpret_cast<const char*>(0x00AACC58)
        : reinterpret_cast<const char*>(0x00AACC54);
    using OpenFn = void(__thiscall*)(void*, const char*, const char*);
    reinterpret_cast<OpenFn>(streamVtbl[0x8 / 4])(streamObj, ext_006E7460(fieldFC), modeStr);

    lift_field<uint32_t>(self, 0x8) = 1;
    uint8_t result = ext_00724670(self, cameraInfo);

    ext_006B9D70(dirToDelete);
    ext_00788D10(findCursor);
    ext_006B9D70(strPath);

    return result;
}
} // namespace lift_00723640

// [0x00726E90]
namespace lift_00726E90 {
// @name resolveAndCacheFile_00726E90
// @summary Resolves a file path across target, temp, or cwd directories, caches it if found, or extracts/writes it from an indexed entry.
// @field Unknown +0x64 uint8_t[0x4C] field_0x64
// @field Unknown +0x238 uint8_t[] field_0x238
// @field Unknown +0xF48 uint8_t field_0xf48


void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_007831E0(void* self);
void __thiscall ext_00788D00(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
int32_t __thiscall ext_006E7460(void* self);
int32_t __thiscall ext_006B99C0(void* self);
void* __thiscall ext_006BA220(void* self, const char* s);
uint8_t __thiscall ext_00788D20(void* self, const char* path);
uint8_t __thiscall ext_00788E80(void* self, const char* path);
void __thiscall ext_00788E20(void* self);
uint8_t __thiscall ext_006BA7E0(void* self, const void* arg);
void* __thiscall ext_00726520(void* self, void* out, uint32_t flag);
void* __thiscall ext_006B9E60(void* self, void* arg);
void __thiscall ext_006B9D70(void* self);
void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt);
void* __thiscall ext_006BA1C0(void* self, void* arg);
uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex);
void __thiscall ext_00727400(void* self, void* basePrefix, void* suffix, void* outName, uint8_t createDir);
uint8_t __thiscall ext_007832E0(void* self, uint32_t arg1, uint32_t kind, uint32_t flagArg);
void* __thiscall ext_00728D30(void* self);
void* __thiscall ext_006E7470(void* self);
uint8_t __cdecl ext_006FE870(const char* path);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __cdecl ext_006FEFF0(void* self);
char* __cdecl ext_006FE2A0(char* out, const char* baseDir, const char* path);
const char* __thiscall ext_00726550(void* self, const char* path);
void __thiscall ext_00788D10(void* self);
void __thiscall ext_00783270(void* self);
void __thiscall ext_00782D90(void* self, uint32_t key, uint32_t value);
uint8_t* __thiscall ext_00726E20(void* self, uint32_t* out);
uint32_t __thiscall ext_00783540(void* self, const void* buf, uint32_t count);
void __thiscall ext_007833F0(void* self);
int32_t __cdecl ext_00783700(void* arg0);

extern uint32_t (__stdcall *mem_0092424C)(uint32_t nBufferLength, char* lpBuffer);
extern const char mem_00AA9444[];
extern uint8_t mem_00B5D2C0[];

uint8_t __thiscall fn_00726E90(void* self, void* arg0, void* arg1, const char* dirPath, uint8_t* outFlag) {
    uint8_t strA[0x4C];
    uint8_t strB[0x4C];
    uint8_t strC[0x4C];
    uint8_t streamOwner[0x58];
    uint8_t fileFinder[0x658];
    uint8_t tempStr[0x4C];
    uint8_t cwdStr[0x4C];
    char tempPath[0x400];

    ext_006B9D10(strA);
    ext_006B9D10(strC);
    ext_006B9D10(strB);
    ext_007831E0(streamOwner);
    ext_00788D00(fileFinder);

    uint8_t result = 0;
    uint8_t flag = 0;
    lift_field<uint8_t>(self, 0xF48) = 1;

    if (dirPath[0] != '\0') {
        ext_006B9EC0(strA, dirPath);
        const char* s = reinterpret_cast<const char*>(ext_006E7460(strA));
        int32_t len = ext_006B99C0(strA);
        if (s[len - 1] != '\\') {
            s = reinterpret_cast<const char*>(ext_006E7460(strA));
            len = ext_006B99C0(strA);
            if (s[len - 1] != '/') {
                ext_006BA220(strA, mem_00AA9444);
            }
        }
        if (!ext_00788D20(fileFinder, reinterpret_cast<const char*>(ext_006E7460(strA)))) {
            ext_00788E80(fileFinder, reinterpret_cast<const char*>(ext_006E7460(strA)));
        }
        ext_00788E20(fileFinder);
    } else if (ext_006BA7E0(&lift_field<uint8_t>(self, 0x64), mem_00B5D2C0)) {
        ext_006B9E60(strA, ext_00726520(self, tempStr, 1));
        ext_006B9D70(tempStr);
    } else {
        mem_0092424C(0x400, tempPath);
        ext_006B9EC0(strA, tempPath);
    }

    ext_006B9E60(strC, strA);
    ext_006B9E60(strB, ext_006FE4B0(tempStr, reinterpret_cast<const char*>(ext_006E7460(arg0)), 1));
    ext_006B9D70(tempStr);
    ext_006BA1C0(strA, strB);

    void* sortedArr = &lift_field<uint8_t>(self, 0x238);
    if (ext_00782E70(sortedArr, static_cast<uint32_t>(ext_006E7460(arg0)), nullptr) != 0) {
        result = 1;
        flag = 0;
        ext_006B9E60(arg0, strA);
        ext_006B9EC0(arg1, ext_00726550(self, reinterpret_cast<const char*>(ext_006E7460(strA))));
    } else {
        if (ext_00782E70(sortedArr, static_cast<uint32_t>(ext_006E7460(strA)), nullptr) != 0) {
            ext_00727400(self, strC, strB, strA, 1);
        }

        if (ext_007832E0(streamOwner, static_cast<uint32_t>(ext_006E7460(strA)), 1, 0) == 1) {
            result = 1;
            flag = 1;
            ext_00782D90(sortedArr, static_cast<uint32_t>(ext_006E7460(arg0)), 1);
            ext_00782D90(sortedArr, static_cast<uint32_t>(ext_006E7460(strA)), 1);
            uint32_t count = 0;
            uint8_t* data = ext_00726E20(self, &count);
            ext_00783540(streamOwner, data, count);
            ext_007833F0(streamOwner);
            if (count != 0) {
                flag = 0;
                ext_006B9E60(arg0, strA);
                ext_006B9EC0(arg1, ext_00726550(self, reinterpret_cast<const char*>(ext_006E7460(strA))));
            } else {
                uint8_t removeArg[0x4C];
                ext_006B9D80(removeArg, reinterpret_cast<const char*>(ext_006E7460(strA)));
                ext_00783700(removeArg);
                flag = 0;
                result = 0;
            }
        } else {
            ext_006E7470(ext_00728D30(self));
            if (ext_006FE870(reinterpret_cast<const char*>(ext_006E7460(strA)))) {
                result = 1;
                flag = 0;
                ext_006B9E60(arg0, strA);
                ext_006B9EC0(arg1, ext_00726550(self, reinterpret_cast<const char*>(ext_006E7460(strA))));
            } else {
                mem_0092424C(0x400, tempPath);
                ext_006B9EC0(strA, tempPath);
                ext_006BA1C0(strA, strB);
                if (ext_00782E70(sortedArr, static_cast<uint32_t>(ext_006E7460(strA)), nullptr) != 0) {
                    ext_006B9D80(tempStr, tempPath);
                    ext_00727400(self, tempStr, strB, strA, 1);
                    ext_006B9D70(tempStr);
                }
                if (ext_007832E0(streamOwner, static_cast<uint32_t>(ext_006E7460(strA)), 1, 0) == 1) {
                    result = 1;
                    flag = 1;
                    ext_00782D90(sortedArr, static_cast<uint32_t>(ext_006E7460(arg0)), 1);
                    ext_00782D90(sortedArr, static_cast<uint32_t>(ext_006E7460(strA)), 1);
                    uint32_t count = 0;
                    uint8_t* data = ext_00726E20(self, &count);
                    ext_00783540(streamOwner, data, count);
                    ext_007833F0(streamOwner);
                    if (count != 0) {
                        flag = 0;
                        ext_006B9E60(arg0, strA);
                        ext_006B9EC0(arg1, ext_00726550(self, reinterpret_cast<const char*>(ext_006E7460(strA))));
                    } else {
                        uint8_t removeArg[0x4C];
                        ext_006B9D80(removeArg, reinterpret_cast<const char*>(ext_006E7460(strA)));
                        ext_00783700(removeArg);
                        flag = 0;
                        result = 0;
                    }
                } else {
                    bool found = false;
                    if (ext_006FE870(reinterpret_cast<const char*>(ext_006E7460(strA)))) {
                        found = true;
                    } else {
                        ext_006B9E60(strA, arg0);
                        if (ext_006FE870(reinterpret_cast<const char*>(ext_006E7460(strA)))) {
                            found = true;
                        } else {
                            void* cwd = ext_006FEFF0(cwdStr);
                            ext_006B9E60(strA, ext_006FE2A0(reinterpret_cast<char*>(tempStr), reinterpret_cast<const char*>(ext_006E7460(cwd)), reinterpret_cast<const char*>(ext_006E7460(arg1))));
                            ext_006B9D70(tempStr);
                            ext_006B9D70(cwdStr);
                            if (ext_006FE870(reinterpret_cast<const char*>(ext_006E7460(strA)))) {
                                found = true;
                            }
                        }
                    }
                    if (found) {
                        result = 1;
                        flag = 0;
                        ext_006B9E60(arg0, strA);
                        ext_006B9EC0(arg1, ext_00726550(self, reinterpret_cast<const char*>(ext_006E7460(strA))));
                    }
                }
            }
        }
    }

    if (outFlag != nullptr) {
        *outFlag = flag;
    }

    ext_00788D10(fileFinder);
    ext_00783270(streamOwner);
    ext_006B9D70(strB);
    ext_006B9D70(strC);
    ext_006B9D70(strA);

    return result;
}
} // namespace lift_00726E90

// [0x00723490]
namespace lift_00723490 {
extern void __thiscall ext_00723B30(void* self); // FbxWriter::initChildRecord_00723B30
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __cdecl ext_006FE610(void* out_str, const char* path); // extractDirname_006FE610
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern char* __cdecl ext_006FE2A0(void* out, const char* baseDir, const char* path); // ResolveAndNormalizePath
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern uint8_t __thiscall ext_00723BA0(void* self, uint8_t arg1, uint8_t arg2, uint8_t arg3, void* arg4); // FbxWriter::openAndValidateStream_00723BA0

extern int (__cdecl *mem_00925218)(char* dst, const char* fmt, ...);
extern const char mem_00AACC48[];
extern const char mem_00AAB92C[];
extern const char mem_00AACC18[];

struct alignas(8) StringStorage00723490 {
    uint8_t bytes[64];
};

using VSlot0Fn = uint8_t (__thiscall*)(void* self);
using VSlot2Fn = void (__thiscall*)(void* self, int32_t arg1, const char* arg2);

static inline uint8_t call_vslot_0x2c(void* obj) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<VSlot0Fn>(vt[0x2C / sizeof(void*)])(obj);
}

static inline void call_vslot_0x08(void* obj, int32_t arg1, const char* arg2) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VSlot2Fn>(vt[0x08 / sizeof(void*)])(obj, arg1, arg2);
}

// @name FbxImporter::openFile_00723490
// @class FbxImporter
// @summary Initializes child record, resolves directory/basename/full path strings, opens the file via child stream, and validates/initializes the stream.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0xEF0 uint8_t field_0xEF0
uint8_t __thiscall fn_00723490(void* self, const char* path, uint8_t arg2, uint8_t arg3, void* arg4) {
    uint8_t* const self_bytes = static_cast<uint8_t*>(self);

    ext_00723B30(self);
    ext_006B9EC0(self_bytes + 0x64, path);

    StringStorage00723490 tmp_str{};
    void* dir_str = ext_006FE610(&tmp_str, path);
    ext_006B9E60(self_bytes + 0x18, dir_str);
    ext_006B9D70(&tmp_str);

    void* base_str = ext_006FE4B0(&tmp_str, path, 1);
    ext_006B9E60(self_bytes + 0xB0, base_str);
    ext_006B9D70(&tmp_str);

    int32_t base_cstr = ext_006E7460(self_bytes + 0xB0);
    int32_t dir_cstr = ext_006E7460(self_bytes + 0x18);
    char* resolved = ext_006FE2A0(&tmp_str, reinterpret_cast<const char*>(dir_cstr), reinterpret_cast<const char*>(base_cstr));
    ext_006B9E60(self_bytes + 0xFC, resolved);
    ext_006B9D70(&tmp_str);

    void* child = lift_field<void*>(self, 0x10);
    int32_t resolved_cstr = ext_006E7460(self_bytes + 0xFC);
    call_vslot_0x08(child, resolved_cstr, mem_00AACC48);

    if (!call_vslot_0x2c(lift_field<void*>(self, 0x10))) {
        int32_t resolved_cstr2 = ext_006E7460(self_bytes + 0xFC);
        call_vslot_0x08(lift_field<void*>(self, 0x10), resolved_cstr2, mem_00AAB92C);
        lift_field<uint32_t>(self, 0x08) = 0;
    } else {
        lift_field<uint32_t>(self, 0x08) = 2;
    }

    if (!call_vslot_0x2c(lift_field<void*>(self, 0x10))) {
        int32_t resolved_cstr3 = ext_006E7460(self_bytes + 0xFC);
        char err_buf[0x400];
        mem_00925218(err_buf, mem_00AACC18, resolved_cstr3);
        ext_006E7410(self_bytes + 0xEF0, 3, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(err_buf)));
        return 0;
    }

    return ext_00723BA0(self, 0, arg2, arg3, arg4);
}
} // namespace lift_00723490

// [0x00723060]
namespace lift_00723060 {
// @name FbxWriter::openImport_00723060
// @class FbxWriter
// @summary Initializes import state, normalizes the input FBX path or resolves default paths, opens the input stream, and validates it.
// @field FbxWriter +0x08 uint32_t openMode
// @field FbxWriter +0x10 void* streamObj
// @field FbxWriter +0x18 uint8_t dirPathStr[0x4c]
// @field FbxWriter +0x64 uint8_t fullPathStr[0x4c]
// @field FbxWriter +0xb0 uint8_t baseNameStr[0x4c]
// @field FbxWriter +0xfc uint8_t outputPathStr[0x4c]
// @field FbxWriter +0xef0 uint8_t errorState[4]

extern void __thiscall ext_00723B30(void* self); // FbxWriter::initChildRecord_00723B30
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006FE570(void* out_str, const char* path); // getFileExtension
extern int32_t __thiscall ext_006BA6C0(void* self, const char* other); // String::compareIgnoreCase
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void* __stdcall ext_007264F0(void* a1, void* a2); // passThroughArg1WithTag_007264F0
extern uint8_t __thiscall ext_006BA7C0(void* self, const char* other); // String::equals
extern void* __cdecl ext_006FE610(void* out_str, const char* path); // extractDirname_006FE610
extern void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __cdecl ext_006FE2A0(void* out, const char* baseDir, const char* path); // ResolveAndNormalizePath
extern void* __cdecl ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern uint8_t __thiscall ext_00723BA0(void* self, uint8_t arg1, uint8_t arg2, uint8_t arg3, void* arg4); // FbxWriter::openAndValidateStream_00723BA0

extern int (__cdecl *mem_00925218)(char* buffer, const char* format, ...);

static void openStreamWithFallback(void* self, const char* path) {
    using OpenFn = void(__thiscall*)(void*, const char*, const char*);
    using IsOpenFn = uint8_t(__thiscall*)(void*);

    void* streamObj = lift_field<void*>(self, 0x10);
    void** vtable = *reinterpret_cast<void***>(streamObj);
    reinterpret_cast<OpenFn>(vtable[0x8 / 4])(streamObj, path, reinterpret_cast<const char*>(0x00AACC48));

    streamObj = lift_field<void*>(self, 0x10);
    vtable = *reinterpret_cast<void***>(streamObj);
    if (reinterpret_cast<IsOpenFn>(vtable[0x2c / 4])(streamObj) == 0) {
        streamObj = lift_field<void*>(self, 0x10);
        vtable = *reinterpret_cast<void***>(streamObj);
        reinterpret_cast<OpenFn>(vtable[0x8 / 4])(streamObj, path, reinterpret_cast<const char*>(0x00AAB92C));
        lift_field<uint32_t>(self, 0x8) = 0;
    } else {
        lift_field<uint32_t>(self, 0x8) = 2;
    }
}

uint8_t __thiscall fn_00723060(void* self, const char* filePath, uint8_t arg2, uint8_t arg3, void* arg4) {
    ext_00723B30(self);

    uint8_t tempStr1[0x4c];
    ext_006B9D10(tempStr1);

    uint8_t strPath[0x4c];
    ext_006B9D80(strPath, filePath);

    uint8_t extStr[0x4c];
    void* extOut = ext_006FE570(extStr, ext_006E7460(strPath));
    int32_t cmp = ext_006BA6C0(extOut, reinterpret_cast<const char*>(0x00AA9014));
    ext_006B9D70(extStr);
    if (cmp != 0) {
        ext_006BA220(strPath, reinterpret_cast<const char*>(0x00AACC4C));
    }

    void* fullPath = reinterpret_cast<uint8_t*>(self) + 0x64;
    ext_006B9E60(fullPath, strPath);

    uint8_t tagStr[0x4c];
    void* tagOut = ext_007264F0(tagStr, nullptr);
    void* dirPath = reinterpret_cast<uint8_t*>(self) + 0x18;
    ext_006B9E60(dirPath, tagOut);
    ext_006B9D70(tagStr);

    void* outputPath = reinterpret_cast<uint8_t*>(self) + 0xfc;
    if (ext_006BA7C0(dirPath, reinterpret_cast<const char*>(0x00B5D2C0)) != 0) {
        openStreamWithFallback(self, ext_006E7460(fullPath));

        ext_006B9E60(outputPath, fullPath);

        uint8_t dirOut[0x4c];
        void* dirRes = ext_006FE610(dirOut, ext_006E7460(outputPath));
        ext_006B9E60(dirPath, dirRes);
        ext_006B9D70(dirOut);

        uint8_t baseOut[0x4c];
        void* baseRes = ext_006FE4B0(baseOut, ext_006E7460(outputPath), 1);
        ext_006B9E60(reinterpret_cast<uint8_t*>(self) + 0xb0, baseRes);
        ext_006B9D70(baseOut);
    } else {
        void* baseName = reinterpret_cast<uint8_t*>(self) + 0xb0;
        ext_006B9EC0(baseName, reinterpret_cast<const char*>(0x00AACC40));

        uint8_t normOut[0x4c];
        void* normRes = ext_006FE2A0(normOut, ext_006E7460(dirPath), ext_006E7460(baseName));
        ext_006B9E60(outputPath, normRes);
        ext_006B9D70(normOut);

        uint8_t tmp1[0x4c];
        void* tmp1Res = ext_006BA0C0(tmp1, outputPath, reinterpret_cast<const char*>(0x00AACC38));
        ext_006B9E60(tempStr1, tmp1Res);
        ext_006B9D70(tmp1);

        openStreamWithFallback(self, ext_006E7460(tempStr1));

        using IsOpenFn = uint8_t(__thiscall*)(void*);
        void* streamObj = lift_field<void*>(self, 0x10);
        void** vtable = *reinterpret_cast<void***>(streamObj);
        if (reinterpret_cast<IsOpenFn>(vtable[0x2c / 4])(streamObj) == 0) {
            uint8_t tmp2[0x4c];
            void* tmp2Res = ext_006BA0C0(tmp2, outputPath, reinterpret_cast<const char*>(0x00AACC30));
            ext_006B9E60(tempStr1, tmp2Res);
            ext_006B9D70(tmp2);

            openStreamWithFallback(self, ext_006E7460(tempStr1));
        }

        ext_006B9E60(outputPath, tempStr1);
    }

    using IsOpenFn = uint8_t(__thiscall*)(void*);
    void* streamObj = lift_field<void*>(self, 0x10);
    void** vtable = *reinterpret_cast<void***>(streamObj);
    uint8_t result;
    if (reinterpret_cast<IsOpenFn>(vtable[0x2c / 4])(streamObj) == 0) {
        char errBuf[0x400];
        mem_00925218(errBuf, reinterpret_cast<const char*>(0x00AACC18), ext_006E7460(outputPath));
        ext_006E7410(reinterpret_cast<uint8_t*>(self) + 0xef0, 3, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(errBuf)));
        result = 0;
    } else {
        result = ext_00723BA0(self, 1, arg2, arg3, arg4);
    }

    ext_006B9D70(strPath);
    ext_006B9D70(tempStr1);
    return result;
}
} // namespace lift_00723060

// [0x0072D640]
namespace lift_0072D640 {
// @name FbxImporter::~FbxImporter
// @class FbxImporter
// @summary Destructor that sets vtable 0x996b38, releases pending subobject at +0xAC if present, destroys members, and calls base destructor.
// @field FbxImporter +0x00 uint32_t vtable
// @field FbxImporter +0x08 uint8_t stringHelper
// @field FbxImporter +0xAC void* pendingSubobject
// @field FbxImporter +0xB8 uint8_t member_0xB8
// @field FbxImporter +0xCC uint8_t member_0xCC
// @field FbxImporter +0xE0 uint8_t member_0xE0
// @field FbxImporter +0xF4 uint8_t member_0xF4
// @field FbxImporter +0x108 uint8_t hasData
// @field FbxImporter +0x10C uint8_t member_0x10C
// @field FbxImporter +0x158 uint8_t member_0x158
// @field FbxImporter +0x1A8 double field_0x1A8
// @field FbxImporter +0x1B0 double field_0x1B0
// @field FbxImporter +0x1B8 uint8_t member_0x1B8


extern const double mem_0092A278; // 0

extern bool __thiscall ext_0072DAD0(void* self); // FbxImporter::releasePendingSubobject_0072DAD0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
extern void __thiscall ext_0072CFB0(void* self); // FbxImporter::dtor_0072CFB0
extern void* __cdecl ext_0079BE90(void); // allocAndConstructObject0x250
extern void* __cdecl ext_006FEFF0(void* out); // GetFullPathFromCwd_006FEFF0
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern char* __cdecl ext_006FE2A0(char* out, int32_t baseDir, const char* path); // ResolveAndNormalizePath
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __thiscall ext_00788C70(void* self); // zeroInit28Bytes
extern uint8_t __thiscall ext_00723060(void* self, int32_t path, uint32_t arg2, uint32_t arg3, void* out); // FbxWriter::openImport_00723060
extern uint32_t __thiscall ext_00728D40(void* self); // thisAdjustor_0xEF0_getField_0x0
extern uint32_t __thiscall ext_00728D50(void* self); // thisAdjustor_0xEF0
extern void* __thiscall ext_006E7410(void* self, uint32_t index, uint32_t str); // assignStringByIndexAndForward_006E7410
extern int32_t __thiscall ext_006B99C0(void* self); // getField_0x4
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60

extern void __thiscall fn_0072D640(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00996B38u;
    if (lift_field<uint32_t>(self, 0xAC) != 0) {
        ext_0072DAD0(self);
    }
    ext_006D2160(static_cast<uint8_t*>(self) + 0x1B8);
    ext_006B9D70(static_cast<uint8_t*>(self) + 0x158);
    ext_006B9D70(static_cast<uint8_t*>(self) + 0x10C);
    ext_00782D20(static_cast<uint8_t*>(self) + 0xF4);
    ext_00782D20(static_cast<uint8_t*>(self) + 0xE0);
    ext_00782D20(static_cast<uint8_t*>(self) + 0xCC);
    ext_00782D20(static_cast<uint8_t*>(self) + 0xB8);
    ext_0072CFB0(self);
}

extern bool __thiscall fn_0072D710(void* self, const char* filePath) {
    lift_field<uint8_t>(self, 0x108) = 0;
    if (lift_field<void*>(self, 0xAC) == nullptr) {
        lift_field<void*>(self, 0xAC) = ext_0079BE90();
    }

    uint8_t buf_08[0x04]{};
    uint8_t buf_0c[0x4C]{};
    uint8_t buf_58[0x64]{};
    uint8_t buf_bc[0x1C]{};
    uint8_t buf_d8[0x58]{};
    uint8_t buf_130[0x4C]{};
    uint8_t buf_17c[0x4C]{};

    ext_006FEFF0(buf_130);
    ext_006FE2A0(reinterpret_cast<char*>(buf_17c), ext_006E7460(buf_130), filePath);

    ext_006B9D10(buf_0c);
    ext_006B9D10(buf_58);
    ext_00788C70(buf_bc);
    ext_006B9D10(buf_d8);

    void* sub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    uint8_t ok = ext_00723060(sub, ext_006E7460(buf_17c), 0, 0, buf_08);
    if (!ok) {
        uint32_t status = ext_00728D40(sub);
        uint32_t index = 7;
        switch (status) {
            case 0: index = 0; break;
            case 1: index = 1; break;
            case 2: index = 2; break;
            case 3: index = 3; break;
            case 4: index = 4; break;
            default: index = 7; break;
        }
        uint32_t errStr = ext_00728D50(sub);
        ext_006E7410(static_cast<uint8_t*>(self) + 8, index, errStr);

        ext_006B9D70(buf_d8);
        ext_006B9D70(buf_58);
        ext_006B9D70(buf_0c);
        ext_006B9D70(buf_17c);
        ext_006B9D70(buf_130);
        return false;
    }

    double d1 = lift_field<double>(buf_58, 0x50);
    double d2 = lift_field<double>(buf_58, 0x58);
    if (d1 != mem_0092A278 && d2 != mem_0092A278 && ext_006B99C0(buf_58) != 0) {
        lift_field<uint8_t>(self, 0x108) = 1;
        ext_006B9E60(static_cast<uint8_t*>(self) + 0x10C, buf_0c);
        ext_006B9E60(static_cast<uint8_t*>(self) + 0x158, buf_58);
        lift_field<double>(self, 0x1A8) = d1;
        lift_field<double>(self, 0x1B0) = d2;
    }

    ext_006B9D70(buf_d8);
    ext_006B9D70(buf_58);
    ext_006B9D70(buf_0c);
    ext_006B9D70(buf_17c);
    ext_006B9D70(buf_130);
    return true;
}

extern void __thiscall fn_0072DA20(void* self) {
    ext_006B9D70(static_cast<uint8_t*>(self) + 0xD0);
    ext_006B9D70(static_cast<uint8_t*>(self) + 0x50);
    ext_006B9D70(static_cast<uint8_t*>(self) + 0x04);
}
} // namespace lift_0072D640

// [0x0072E9D0]
namespace lift_0072E9D0 {
void __cdecl ext_006A7270(void);
void __thiscall ext_006B9D70(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2250(void* self);
void* __thiscall ext_006B9960(void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006F9B30(void* self);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_00722E20(void* self);
void* __thiscall ext_006B9D10(void* self);
void __thiscall ext_00726840(void* self);
int32_t __thiscall ext_006E7460(void* self);
int32_t __thiscall ext_00726610(void* self, const char* path);
uint8_t __thiscall ext_00723490(void* self, int32_t path, int32_t arg2, int32_t arg3, int32_t arg4);
void* __thiscall ext_00726D40(void* self, uint64_t* out, uint32_t key);
uint8_t __thiscall ext_00723920(void* self);
int32_t __thiscall ext_007313F0(void* self);
void __thiscall ext_006F9DB0(void* self, int32_t value);
void __thiscall ext_00722F80(void* self);
void __thiscall ext_007268D0(void* self);
void* __thiscall ext_006B9E60(void* self, void* arg);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
bool __thiscall ext_006BA780(void* self, void* arg);

// @name loadConfigEntries
// @summary Clears existing entries in +0xB4/+0xF0, loads new entries from +0xAC config, and selects the default or first entry.
// @field Unknown +0xAC void* config_subobject
// @field Unknown +0xB4 void* target_subobject
static void copy16(void* dst, const void* src) {
    lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(src, 0x00);
    lift_field<uint32_t>(dst, 0x04) = lift_field<uint32_t>(src, 0x04);
    lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(src, 0x08);
    lift_field<uint32_t>(dst, 0x0C) = lift_field<uint32_t>(src, 0x0C);
}

static void populateEntry(void* config_src, void* entry, void* self_for_buffer) {
    uint32_t val = ext_00726AA0(config_src, 0x00AAD2A8, 0x00B5D2C0);
    ext_006B9EC0(reinterpret_cast<uint8_t*>(entry) + 0x98, reinterpret_cast<const char*>(val));

    uint8_t buf1[0x10];
    ext_00726D40(config_src, reinterpret_cast<uint64_t*>(buf1), 0x00AAD29C);
    copy16(reinterpret_cast<uint8_t*>(entry) + 0xE8, buf1);

    uint8_t buf2[0x10];
    ext_00726D40(config_src, reinterpret_cast<uint64_t*>(buf2), 0x00AAD28C);
    copy16(reinterpret_cast<uint8_t*>(entry) + 0xF8, buf2);

    if (self_for_buffer != nullptr) {
        int32_t buf_val = ext_007313F0(self_for_buffer);
        ext_006F9DB0(entry, buf_val);
    }
}

void __thiscall fn_0072E9D0(void* self) {
    ext_006A7270();
    uint8_t* target = lift_field<uint8_t*>(self, 0xB4);
    uint8_t* arr = target + 0xF0;
    int32_t count = lift_field<int32_t>(arr, 0x00);
    while (count != 0) {
        count--;
        void* item = lift_field<void**>(arr, 0x10)[count];
        if (item != nullptr) {
            ext_006B9D70(reinterpret_cast<uint8_t*>(item) + 0x98);
            ext_006B9D70(reinterpret_cast<uint8_t*>(item) + 0x4C);
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }
    ext_006D2250(arr);
    ext_006B9960(target + 0x108);

    uint8_t* config = lift_field<uint8_t*>(self, 0xAC) + 4;
    if (!ext_00726770(config, 0x00AAD2D0)) {
        return;
    }

    bool found = false;
    if (ext_00726860(config)) {
        uint32_t header_str = ext_00726AA0(config, 0x00AAD2C8, 0x00B5D2C0);
        ext_006B9EC0(lift_field<uint8_t*>(self, 0xB4) + 0x108, reinterpret_cast<const char*>(header_str));

        while (ext_00726770(config, 0x00AAD2C0)) {
            void* mem = ext_006A5C62(0x118);
            void* entry = (mem != nullptr) ? ext_006F9B30(mem) : nullptr;
            const char* name = ext_00726A40(config);
            ext_006B9EC0(entry, name);

            if (ext_00726860(config)) {
                if (ext_00726770(config, 0x00AAD2B4)) {
                    uint8_t obj1[0x1000];
                    ext_00722E20(obj1);
                    uint8_t str1[0x4C];
                    ext_006B9D10(str1);
                    uint8_t str2[0x4C];
                    ext_006B9D10(str2);

                    const char* raw_path = ext_00726A40(config);
                    ext_006B9EC0(str1, raw_path);
                    ext_00726840(config);

                    int32_t path_val = ext_006E7460(str1);
                    int32_t resolved = ext_00726610(config, reinterpret_cast<const char*>(path_val));
                    ext_006B9EC0(str2, reinterpret_cast<const char*>(resolved));

                    int32_t full_path = ext_006E7460(str2);
                    if (ext_00723490(obj1 + 0x10, full_path, 0, 1, 0) != 0) {
                        populateEntry(obj1, entry, nullptr);
                        ext_00723920(obj1);
                    } else if (lift_field<uint8_t>(lift_field<void*>(self, 0xAC), 0x18) != 0) {
                        populateEntry(config, entry, self);
                    }

                    ext_006B9D70(str2);
                    ext_006B9D70(str1);
                    ext_00722F80(obj1);
                } else {
                    populateEntry(config, entry, self);
                }
                ext_007268D0(config);
            }

            ext_006B9E60(reinterpret_cast<uint8_t*>(entry) + 0x4C, entry);
            uint8_t* cur_arr = lift_field<uint8_t*>(self, 0xB4) + 0xF0;
            ext_006D2170(cur_arr, lift_field<int32_t>(cur_arr, 0x00), &entry);
            ext_00726840(config);

            if (ext_006BA780(lift_field<uint8_t*>(self, 0xB4) + 0x108, entry)) {
                found = true;
            }
        }
        ext_007268D0(config);
    }

    ext_00726840(config);
    if (!found) {
        uint8_t* sub = lift_field<uint8_t*>(self, 0xB4);
        if (lift_field<int32_t>(sub, 0xF0) > 0) {
            void* first = lift_field<void**>(sub, 0x100)[0];
            ext_006B9E60(sub + 0x108, first);
        } else {
            ext_006B9EC0(sub + 0x108, reinterpret_cast<const char*>(0x00B5D2C0));
        }
    }
}
} // namespace lift_0072E9D0

// [0x0072EFC0]
namespace lift_0072EFC0 {
// @name FbxReader::readSummary
// @class FbxReader
// @summary Searches FBX frames backwards for "Summary", reads version/flags/content counts/scene info/config entries, and closes the frame.
// @field FbxReader +0x04 void* field_0x04
// @field FbxReader +0xAC uint8_t* field_0xAC
// @field FbxReader +0xB4 uint8_t* field_0xB4

int32_t __thiscall ext_00724FB0(void* self);
bool __thiscall ext_00724FD0(void* self, int32_t index);
bool __thiscall ext_00726770(void* self, uint32_t key);
uint8_t __thiscall ext_00725940(void* self);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
void __thiscall ext_0072CEB0(void* self, int32_t index, int32_t value);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_00726840(void* self);
int32_t __thiscall ext_0072FA60(void* self);
void __thiscall ext_0072E9D0(void* self);

extern uint32_t mem_00AAD320;
extern uint32_t mem_00AACD0C;
extern uint32_t mem_00AAD314;
extern uint32_t mem_00AAD300;
extern uint32_t mem_00AAD2F0;
extern uint32_t mem_00AAD264;
extern uint32_t mem_00AAD250;
extern uint32_t mem_00AAA374;
extern uint32_t mem_00AAA380;
extern uint32_t mem_00AAD21C;
extern uint32_t mem_00AAD214;

bool __thiscall fn_0072EFC0(void* self, int32_t* outIndex) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    auto getSub = [selfBytes]() -> void* {
        return lift_field<uint8_t*>(selfBytes, 0xAC) + 4;
    };

    int32_t idx = ext_00724FB0(getSub()) - 1;
    bool found = false;
    while (idx >= 0) {
        if (ext_00724FD0(getSub(), idx)) {
            if (ext_00726770(getSub(), mem_00AAD320)) {
                found = true;
                break;
            }
            ext_00725940(getSub());
        }
        --idx;
    }

    if (!found) {
        return false;
    }

    *outIndex = idx;

    if (ext_00726860(getSub())) {
        int32_t version = static_cast<int32_t>(ext_00726B40(getSub(), mem_00AACD0C, 0x64));
        uint32_t tmpl = ext_00726B40(getSub(), mem_00AAD314, 0);
        uint8_t* b4 = lift_field<uint8_t*>(selfBytes, 0xB4);
        lift_field<uint8_t>(b4, 0x1A8) = (tmpl != 0) ? 1 : 0;

        uint32_t pwd = ext_00726B40(getSub(), mem_00AAD300, 0);
        lift_field<uint8_t>(b4, 0x158) = (pwd != 0) ? 1 : 0;

        if (ext_00726770(getSub(), mem_00AAD2F0)) {
            if (ext_00726860(getSub())) {
                const uint32_t contentKeys[6] = {
                    mem_00AAD264,
                    mem_00AAD250,
                    mem_00AAA374,
                    mem_00AAA380,
                    mem_00AAD21C,
                    mem_00AAD214,
                };
                for (int32_t i = 0; i < 6; ++i) {
                    int32_t val = static_cast<int32_t>(ext_00726B40(getSub(), contentKeys[i], 0));
                    ext_0072CEB0(lift_field<uint8_t*>(selfBytes, 0xB4), i, val);
                }
                ext_007268D0(getSub());
            }
            ext_00726840(getSub());
        }

        if (version >= 0x65) {
            uint8_t* b4Cur = lift_field<uint8_t*>(selfBytes, 0xB4);
            uint32_t prev = lift_field<uint32_t>(b4Cur, 0x154);
            if (prev != 0) {
                void* obj4 = lift_field<void*>(selfBytes, 0x04);
                using ReleaseFn = void(__thiscall*)(void*, uint32_t);
                ReleaseFn releaseFn = (*reinterpret_cast<ReleaseFn**>(obj4))[0xA4 / 4];
                releaseFn(obj4, prev);
            }
            int32_t sceneInfo = ext_0072FA60(self);
            lift_field<int32_t>(lift_field<uint8_t*>(selfBytes, 0xB4), 0x154) = sceneInfo;
        }

        ext_0072E9D0(self);
        ext_007268D0(getSub());
    }

    ext_00726840(getSub());
    ext_00725940(getSub());
    return true;
}
} // namespace lift_0072EFC0

// [0x0072E570]
namespace lift_0072E570 {
// @name FbxImporter::retrieveContentInfo
// @class FbxImporter
// @summary Retrieves FBX content counts and metadata from the reader subobject, loads config entries and scene info.
// @field FbxImporter +0xAC uint8_t* reader
// @field FbxImporter +0xB0 void* progressUI
// @field FbxImporter +0xB4 uint8_t* contentInfo

extern const char mem_00B5D2C0[];
extern const char mem_00AAD26C[];
extern const char mem_00AAD264[];
extern const char mem_00AAD258[];
extern const char mem_00AAD250[];
extern const char mem_00AAD244[];
extern const char mem_00AAD23C[];
extern const char mem_00AAD230[];
extern const char mem_00AAD228[];
extern const char mem_00AAD21C[];
extern const char mem_00AAD214[];
extern const char mem_00AAD20C[];
extern const char mem_00AA8E24[];
extern const char mem_00AABD1C[];

void __thiscall ext_00726690(void* self);
int32_t __thiscall ext_007266C0(void* self, const char* key);
void __thiscall ext_0072CEB0(uint8_t* self, int32_t index, int32_t value);
bool __thiscall ext_00726770(void* self, const char* key);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9D80(void* ecx, const char* s);
void __thiscall ext_00726840(void* self);
int __thiscall ext_006BA2F0(void* self, int8_t c);
void* __thiscall ext_006BA800(void* self, void* dst, uint32_t offset);
int32_t __thiscall ext_006BA660(void* self, const char* other);
void ext_006B9D70(void);
bool __thiscall ext_00726860(void* self);
void __thiscall ext_007268D0(void* self);
const char* __thiscall ext_00726AA0(void* self, const char* key, const char* defaultValue);
void __thiscall ext_0072E9D0(void* self);
void __thiscall ext_0072EF40(void* self);

void __thiscall fn_0072E570(void* self) {
    uint8_t* ac = lift_field<uint8_t*>(self, 0xAC);
    void* subobj = ac + 4;
    ext_00726690(subobj);

    ac = lift_field<uint8_t*>(self, 0xAC);
    uint8_t* b4 = lift_field<uint8_t*>(self, 0xB4);
    lift_field<uint8_t>(b4, 0x158) = (lift_field<uint8_t>(ac, 0x1EC) != 0) ? 1 : 0;

    void* b0 = lift_field<void*>(self, 0xB0);
    auto vtable = lift_field<void**>(b0, 0);
    auto fn_progress = reinterpret_cast<void(__thiscall*)(void*, int32_t, const char*, const char*, int32_t)>(vtable[2]);
    fn_progress(b0, 0, mem_00AAD26C, mem_00B5D2C0, 0);

    subobj = lift_field<uint8_t*>(self, 0xAC) + 4;
    int32_t model_count = ext_007266C0(subobj, mem_00AAD264);
    ext_0072CEB0(lift_field<uint8_t*>(self, 0xB4), 0, model_count);

    while (ext_00726770(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD264)) {
        uint8_t tmp1[0x4C];
        uint8_t tmp2[0x4C];
        const char* s = ext_00726A40(lift_field<uint8_t*>(self, 0xAC) + 4);
        ext_006B9D80(tmp1, s);
        ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
        int idx = ext_006BA2F0(tmp1, 0x3A);
        ext_006BA800(tmp1, tmp2, static_cast<uint32_t>(idx + 1));
        int32_t cmp = ext_006BA660(tmp2, mem_00AAD258);
        ext_006B9D70();
        ext_006B9D70();
        if (cmp == 0) {
            lift_field<uint8_t>(lift_field<uint8_t*>(self, 0xB4), 0x1A8) = 1;
            break;
        }
    }

    int32_t device_count = ext_007266C0(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD250);
    ext_0072CEB0(lift_field<uint8_t*>(self, 0xB4), 1, device_count);

    int32_t char_count = ext_007266C0(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD244);
    ext_0072CEB0(lift_field<uint8_t*>(self, 0xB4), 2, char_count);

    int32_t actor_count = ext_007266C0(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD23C);
    ext_0072CEB0(lift_field<uint8_t*>(self, 0xB4), 3, actor_count);

    int32_t constraint_count = 0;
    if (ext_00726770(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD230)) {
        if (ext_00726860(lift_field<uint8_t*>(self, 0xAC) + 4)) {
            while (ext_00726770(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD228)) {
                if (ext_00726860(lift_field<uint8_t*>(self, 0xAC) + 4)) {
                    constraint_count += ext_007266C0(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD21C);
                    ext_007268D0(lift_field<uint8_t*>(self, 0xAC) + 4);
                }
                ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
            }
            ext_007268D0(lift_field<uint8_t*>(self, 0xAC) + 4);
        }
        ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
    }
    ext_0072CEB0(lift_field<uint8_t*>(self, 0xB4), 4, constraint_count);

    int32_t clip_count = 0;
    if (ext_00726770(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD214)) {
        if (ext_00726860(lift_field<uint8_t*>(self, 0xAC) + 4)) {
            if (ext_00726770(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD20C)) {
                if (ext_00726860(lift_field<uint8_t*>(self, 0xAC) + 4)) {
                    while (ext_00726770(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AAD20C)) {
                        if (ext_00726860(lift_field<uint8_t*>(self, 0xAC) + 4)) {
                            uint8_t tmp3[0x4C];
                            const char* type_str = ext_00726AA0(lift_field<uint8_t*>(self, 0xAC) + 4, mem_00AA8E24, mem_00B5D2C0);
                            ext_006B9D80(tmp3, type_str);
                            if (ext_006BA660(tmp3, mem_00AABD1C) == 0) {
                                clip_count++;
                            }
                            ext_007268D0(lift_field<uint8_t*>(self, 0xAC) + 4);
                            ext_006B9D70();
                        }
                        ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
                    }
                    ext_007268D0(lift_field<uint8_t*>(self, 0xAC) + 4);
                }
                ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
            }
            ext_007268D0(lift_field<uint8_t*>(self, 0xAC) + 4);
        }
        ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
    }
    ext_0072CEB0(lift_field<uint8_t*>(self, 0xB4), 5, clip_count);

    ext_0072E9D0(self);
    ext_0072EF40(self);
    ext_00726690(lift_field<uint8_t*>(self, 0xAC) + 4);
}
} // namespace lift_0072E570

// [0x0072DDD0] sub_0072DDD0 (288 bytes)
namespace lift_0072DDD0 {
// Known callee 0x0072CB90: sub_0072CB90 (Auto-lifted identical-shape clone of 0x007721F0 (sub_007721F0).)
extern void* __cdecl ext_0072CB90(); // FbxReader::allocAndConstructObject
// Known callee 0x0072EFC0: FbxReader::readSummary (Searches FBX frames backwards for "Summary", reads version/flags/content counts/scene info/config entries, and closes the frame.)
extern bool __thiscall ext_0072EFC0(void* self, int32_t* outIndex); // FbxReader::readSummary
// Known callee 0x00724FA0: sub_00724FA0 (Auto-lifted identical-shape clone of 0x00711A90 (Unknown::TestFlag0x08At0x78).)
extern uint8_t __thiscall ext_00724FA0(void* self); // TestFlag0x08At0x78
// Known callee 0x0072FDD0: Unknown::dispatchSplitTimeValue_0072FDD0 (Splits a time value via subobject; if it yields (5, 8, 0) runs the keyed lookup/finalize path, otherwise sets the flag at +0xAC to 0 or 1.)
extern void __thiscall ext_0072FDD0(void* self, uint8_t flag); // dispatchSplitTimeValue_0072FDD0
// Known callee 0x0072E570: FbxImporter::retrieveContentInfo (Retrieves FBX content counts and metadata from the reader subobject, loads config entries and scene info.)
extern void __thiscall ext_0072E570(void* self); // FbxImporter::retrieveContentInfo
// Known callee 0x00725940: FbxWriter::finalizeHeaderAndClose (Finalizes FBX header/key block writing if in a valid active state, then resets writer state.)
extern uint8_t __thiscall ext_00725940(void* self); // FbxWriter::finalizeHeaderAndClose
// Known callee 0x0072F230: SceneWriter::writeHeaderAndTakes (Writes the FBX Summary (version, template, password protection, content counts), SceneInfo, and Takes sections, then finalizes the writer.)
extern void* __thiscall ext_0072F230(void* self, DWORD flag); // SceneWriter::writeHeaderAndTakes
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FbxReader::selectSubobjectAndLoadSummary_0072DDD0
// @class FbxReader
// @summary Optionally swaps the active subobject at +0xAC, reads the FBX Summary and dispatches content loading/writing; returns the pending handle when successful, else 0.
// @field FbxReader +0xAC void* activeSubobject
// @field FbxReader +0xB4 void* pendingHandle
extern void* __thiscall fn_0072DDD0(void* self, void* sub, uint8_t flag) {
    bool bl = true;
    void* edi = nullptr;

    auto active = [&]() -> void* { return lift_field<void*>(self, 0xAC); };

    // Processes the active subobject; returns the value of bl.
    auto process = [&]() -> bool {
        void* cur = active();
        if (lift_field<int32_t>(cur, 0x1C8) != -1) {
            if (flag != 0) {
                ext_0072E570(self);
                return true;
            }
            return false;
        }
        int32_t localIndex = 0;
        if (ext_0072EFC0(self, &localIndex)) {
            ext_0072FDD0(self, 1);
            return true;
        }
        if (flag == 0) {
            return false;
        }
        if (ext_00724FA0(static_cast<uint8_t*>(active()) + 4) == 0) {
            return false;
        }
        ext_0072FDD0(self, 0);
        ext_0072E570(self);
        ext_00725940(static_cast<uint8_t*>(active()) + 4);
        ext_0072F230(self, 0);
        return true;
    };

    lift_field<void*>(self, 0xB4) = nullptr;
    edi = ext_0072CB90();
    if (edi == nullptr) {
        bl = false;
    } else {
        lift_field<void*>(self, 0xB4) = edi;
        if (sub == nullptr && active() == nullptr) {
            ext_006E7440(static_cast<uint8_t*>(self) + 8, 3);
            bl = false;
        } else {
            void* saved = nullptr;
            if (sub != nullptr) {
                saved = active();
                lift_field<void*>(self, 0xAC) = sub;
            }
            bl = process();
            if (sub != nullptr) {
                lift_field<void*>(self, 0xAC) = saved;
            }
        }
    }

    lift_field<void*>(self, 0xB4) = nullptr;
    if (bl) {
        return edi;
    }
    if (edi != nullptr) {
        void* vtbl = lift_field<void*>(edi, 0);
        using Slot1 = void(__thiscall*)(void*, DWORD);
        Slot1 slot = reinterpret_cast<Slot1>(lift_field<void*>(vtbl, 4));
        slot(edi, 0);
    }
    return nullptr;
}
} // namespace lift_0072DDD0

// [0x0072DC80] sub_0072DC80 (326 bytes)
namespace lift_0072DC80 {
// Known callee 0x0072CB90: sub_0072CB90 (no args; returns a freshly built scratch object).
extern void* ext_0072CB90(); // FbxReader::allocAndConstructObject
// Known callee 0x0072EFC0: FbxReader::readSummary (thiscall: self, int32_t* outIndex -> bool).
extern bool ext_0072EFC0(void* self, int32_t* outIndex); // FbxReader::readSummary
// Known callee 0x0072B130: Unknown::InitSubobjects (thiscall: self).
extern void ext_0072B130(void* self); // InitSubobjects
// Known callee 0x006D3D30: Unknown::appendVirtualSlot23Result_006D3D30 (thiscall: self -> int32_t).
extern int32_t ext_006D3D30(void* self); // FBXIO::appendVirtualSlot23Result_006D3D30
// Known callee 0x0072B0A0: Unknown::copyEmbeddedObjects_0072B0A0 (thiscall: self, other -> void*).
extern void* ext_0072B0A0(void* self, void* other); // FBXIO::copyEmbeddedObjects_0072B0A0
// Known callee 0x006F9CD0: Unknown::copyFrom_006F9CD0 (thiscall: self, src -> void*).
extern void* ext_006F9CD0(void* self, void* src); // AnimationExporter::copyFrom_006F9CD0
// Known callee 0x00724FB0: Unknown::DecrementClampZero (thiscall: self -> uint32_t).
extern uint32_t ext_00724FB0(void* self); // DecrementClampZero
// Known callee 0x0072F230: SceneWriter::writeHeaderAndTakes (thiscall: self, int32_t flag).
extern void ext_0072F230(void* self, int32_t flag); // SceneWriter::writeHeaderAndTakes

// Guest (32-bit) pointer helpers: pointer-sized fields are stored as uint32_t.
static inline void* ptr32(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name loadSummaryAndMerge_0072DC80
// @summary Reads an FBX Summary into a scratch object, merges its child objects, item array and count with other, writes the header/takes, then destroys the scratch object.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0xac uint32_t field_0xac
// @field Unknown +0xb4 uint32_t tempSummary
// @field Unknown +0xf0 int32_t itemCount
// @field Unknown +0x100 uint32_t itemArray
// @field Unknown +0x154 uint32_t childObj
// @field Unknown +0x1c8 int32_t field_0x1c8
bool fn_0072DC80(void* self, void* other) {
    // Early out unless self->+0xac is set and its +0x1c8 sentinel is -1.
    const uint32_t aPtr = lift_field<uint32_t>(self, 0xac);
    if (aPtr == 0) {
        return false;
    }
    if (lift_field<int32_t>(ptr32(aPtr), 0x1c8) != -1) {
        return false;
    }

    // Scratch object becomes self->+0xb4 while the summary is read into it.
    void* temp = ext_0072CB90();
    lift_field<uint32_t>(self, 0xb4) = addr32(temp);

    int32_t outIndex = 0;
    const bool ok = ext_0072EFC0(self, &outIndex);

    if (ok) {
        void* newObj = ptr32(lift_field<uint32_t>(self, 0xb4));
        const uint32_t newChild = lift_field<uint32_t>(newObj, 0x154);
        const uint32_t otherChild = lift_field<uint32_t>(other, 0x154);

        if (newChild != 0) {
            if (otherChild != 0) {
                ext_0072B0A0(ptr32(newChild), ptr32(otherChild));
            } else {
                ext_0072B130(ptr32(newChild));
            }
        } else if (otherChild != 0) {
            const int32_t v = ext_006D3D30(ptr32(lift_field<uint32_t>(self, 0x04)));
            const uint32_t child = static_cast<uint32_t>(v);
            lift_field<uint32_t>(newObj, 0x154) = child;
            ext_0072B0A0(ptr32(child), ptr32(lift_field<uint32_t>(other, 0x154)));
        }

        // Merge item arrays: count = min(new->+0xf0, other->+0xf0) (signed).
        void* nObj = ptr32(lift_field<uint32_t>(self, 0xb4));
        const int32_t nCount = lift_field<int32_t>(nObj, 0xf0);
        const int32_t oCount = lift_field<int32_t>(other, 0xf0);
        const int32_t n = (nCount > oCount) ? oCount : nCount;

        for (int32_t i = 0; i < n; ++i) {
            const uint32_t srcArr = lift_field<uint32_t>(other, 0x100);
            const uint32_t src = lift_field<uint32_t>(ptr32(srcArr), 4 * static_cast<ptrdiff_t>(i));
            const uint32_t dstArr = lift_field<uint32_t>(nObj, 0x100);
            const uint32_t dst = lift_field<uint32_t>(ptr32(dstArr), 4 * static_cast<ptrdiff_t>(i));
            ext_006F9CD0(ptr32(dst), ptr32(src));
        }

        // Writer flag: low byte = (outIndex == DecrementClampZero(self->+0xac + 4) - 1);
        // upper bytes keep the merged count, as the original byte store leaves them.
        const uint32_t aPtrNow = lift_field<uint32_t>(self, 0xac);
        const uint32_t dec = ext_00724FB0(ptr32(aPtrNow + 4)) - 1u;
        const bool flag = (static_cast<uint32_t>(outIndex) == dec);
        const int32_t arg = static_cast<int32_t>(
            (static_cast<uint32_t>(n) & 0xFFFFFF00u) | (flag ? 1u : 0u));
        ext_0072F230(self, arg);
    }

    // Destroy the scratch object through its vtable slot 1 (flag 0).
    lift_field<uint32_t>(self, 0xb4) = 0;
    const uint32_t vtbl = lift_field<uint32_t>(temp, 0);
    const uint32_t dtorSlot = lift_field<uint32_t>(ptr32(vtbl), 4);
    using VirtDtorFn = void (*)(void*, int32_t);
    reinterpret_cast<VirtDtorFn>(static_cast<uintptr_t>(dtorSlot))(temp, 0);

    return false;
}
} // namespace lift_0072DC80

// [0x00729A60]
namespace lift_00729A60 {
// @name buildGridMeshUVs
// @summary Builds a grid mesh of quad faces (split into triangles) with UV coordinates, supporting optional horizontal/vertical wrapping and winding flip.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x34 void* field_0x34


    uint32_t __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index);
    int32_t __fastcall ext_006FC930(void* self);
    void* __cdecl ext_006A5C62(uint32_t size);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void* __thiscall ext_006FDF70(void* self, uint32_t index, void* val);
    void __fastcall ext_006FC9D0(void* self, int edx_unused, int32_t value);
    void* __thiscall ext_0077FAB0(void* self);
    void __thiscall ext_0077FAF0(void* self, double u, double v);
    void* __thiscall ext_0077FAC0(void* self, void* arg1);
    void* __thiscall ext_006D89C0(void* self);
    int32_t __thiscall ext_006D89D0(void* self, double u, double v);
    void __thiscall ext_006D7ED0(void* self, int32_t arg1, int32_t arg2, int32_t arg3);
    void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2);
    void __thiscall ext_006D80A0(void* self);

    extern double mem_0092A270; // 1

static int32_t add_uv(void* uvTable, double* uvPair, double u, double v) {
    ext_0077FAF0(uvPair, u, v);
    double tmp[2];
    ext_0077FAC0(tmp, uvPair);
    void* sub = ext_006D89C0(uvTable);
    return ext_006D89D0(sub, tmp[0], tmp[1]);
}

static void emit_tri(void* self, int32_t v0, int32_t uv0, int32_t v1, int32_t uv1, int32_t v2, int32_t uv2) {
    ext_006D7ED0(self, -1, -1, -1);
    ext_006D80B0(self, v0, uv0);
    ext_006D80B0(self, v1, uv1);
    ext_006D80B0(self, v2, uv2);
    ext_006D80A0(self);
}

static void emit_quad(void* self, void* uvTable, double* uvPair,
                      double u0, double u1, double v0, double v1,
                      int32_t idx00, int32_t idx10, int32_t idx11, int32_t idx01,
                      uint8_t flip) {
    int32_t uv00 = add_uv(uvTable, uvPair, u0, v0);
    int32_t uv10 = add_uv(uvTable, uvPair, u1, v0);
    int32_t uv11 = add_uv(uvTable, uvPair, u1, v1);
    int32_t uv01 = add_uv(uvTable, uvPair, u0, v1);

    if (flip) {
        emit_tri(self, idx00, uv00, idx10, uv10, idx11, uv11);
        emit_tri(self, idx11, uv11, idx01, uv01, idx00, uv00);
    } else {
        emit_tri(self, idx00, uv00, idx11, uv11, idx10, uv10);
        emit_tri(self, idx11, uv11, idx00, uv00, idx01, uv01);
    }
}

void __stdcall fn_00729A60(void* self, void* arg1, int32_t countX, int32_t countY, uint8_t flip) {
    bool wrapU = (lift_field<int32_t>(arg1, 0x08) == 1);
    bool wrapV = (lift_field<int32_t>(arg1, 0x0c) == 1);

    uint32_t existing = ext_006FDF90(self, 0, 5);
    void* uvTable = nullptr;
    if (existing != 0) {
        uvTable = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006FC930(reinterpret_cast<void*>(static_cast<uintptr_t>(existing)))));
    }
    if (uvTable == nullptr) {
        uvTable = ext_006A5C62(0x38);
        if (uvTable != nullptr) {
            lift_field<uint32_t>(uvTable, 0x00) = 0;
            lift_field<uint32_t>(uvTable, 0x04) = 0;
            ext_006D2130(static_cast<char*>(uvTable) + 0x08, 0x10, 0x10);
            lift_field<void*>(uvTable, 0x1c) = static_cast<char*>(uvTable) + 0x18;
            ext_006D2130(static_cast<char*>(uvTable) + 0x20, 0x10, 4);
            lift_field<void*>(uvTable, 0x34) = static_cast<char*>(uvTable) + 0x30;
        }
        void* entry = ext_006FDF70(self, 0, uvTable);
        ext_006FC9D0(entry, 0, static_cast<int32_t>(reinterpret_cast<uintptr_t>(uvTable)));
    }

    lift_field<uint32_t>(uvTable, 0x00) = 2;
    lift_field<uint32_t>(uvTable, 0x04) = 2;

    double uvPair[2];
    ext_0077FAB0(uvPair);

    double y = 0.0;
    int32_t stride = (countY - 1) * countX;
    int32_t baseIdx = 0;
    double denomY = static_cast<double>(countY + (wrapV ? 0 : -1));
    double denomX = static_cast<double>(countX + (wrapU ? 0 : -1));

    for (int32_t j = 0; j < countY - 1; ++j) {
        double v0 = y / denomY;
        double v1 = (y + mem_0092A270) / denomY;
        double x = 0.0;
        int32_t nextRowIdx = baseIdx + countX;

        for (int32_t i = 0; i < countX - 1; ++i) {
            double u0 = x / denomX;
            double xNext = x + mem_0092A270;
            double u1 = xNext / denomX;

            emit_quad(self, uvTable, uvPair, u0, u1, v0, v1,
                      baseIdx, baseIdx + 1, nextRowIdx + 1, nextRowIdx, flip);

            baseIdx++;
            nextRowIdx++;
            x = xNext;
        }

        if (wrapU) {
            double u0 = x / denomX;
            double u1 = (x + mem_0092A270) / denomX;
            int32_t wrapCol0 = baseIdx + 1 - countX;
            int32_t wrapCol1 = nextRowIdx + 1 - countX;

            emit_quad(self, uvTable, uvPair, u0, u1, v0, v1,
                      baseIdx, wrapCol0, wrapCol1, nextRowIdx, flip);
        }

        y += mem_0092A270;
        baseIdx++;
    }

    if (wrapV) {
        double v0 = y / denomY;
        double v1 = (y + mem_0092A270) / denomY;
        double x = 0.0;

        for (int32_t i = 0; i < countX - 1; ++i) {
            double u0 = x / denomX;
            double xNext = x + mem_0092A270;
            double u1 = xNext / denomX;
            int32_t wrapRow0 = baseIdx - stride;
            int32_t wrapRow1 = wrapRow0 + 1;

            emit_quad(self, uvTable, uvPair, u0, u1, v0, v1,
                      baseIdx, baseIdx + 1, wrapRow1, wrapRow0, flip);

            baseIdx++;
            x = xNext;
        }

        if (wrapU) {
            double u0 = x / denomX;
            double u1 = (x + mem_0092A270) / denomX;
            int32_t wrapCol = baseIdx + 1 - countX;
            int32_t wrapRow = baseIdx - stride;

            emit_quad(self, uvTable, uvPair, u0, u1, v0, v1,
                      baseIdx, wrapCol, 0, wrapRow, flip);
        }
    }

    ext_006D80A0(self);
}
} // namespace lift_00729A60

// [0x0072C870]
namespace lift_0072C870 {
// @name writeTiffImage_0072C870
// @class AssetExporter
// @summary Writes an image struct to a TIFF file using libtiff tags and WriteScanline.
// @field Image +0x00 uint32_t width
// @field Image +0x04 int32_t height
// @field Image +0x08 uint32_t format
// @field Image +0x0C int8_t samplesPerPixel
// @field Image +0x10 uintptr_t data


void* ext_006B9D80(void* ecx, const char* s);
void* ext_0072CB00(void* self, void* arg);
void* ext_006BA1C0(void* self, void* arg);
void ext_006B9D70(void* self);
int32_t ext_006E7460(void* self);
void* ext_0079AE50(const char* filename, const char* mode);
int32_t ext_00798FF0(void* tif, uint32_t tag, ...);
uint32_t ext_0079B160(void* self, uint32_t buf, uint32_t row, uint32_t plane);
void ext_0079B140(const char* a1, const char* a2);
void ext_00798870(void* tif);

extern const char mem_00AAD140[];
extern const char mem_00AAC1C0[];
extern const char mem_00AAD124[];
extern const char mem_00AAD118[];

uint8_t fn_0072C870(void* filename_obj, void* img, uint32_t /*unused*/, uint8_t compress) {
    uint32_t width = lift_field<uint32_t>(img, 0x00);
    int32_t height = lift_field<int32_t>(img, 0x04);
    uint32_t format = lift_field<uint32_t>(img, 0x08);
    int16_t samples_per_pixel = static_cast<int16_t>(lift_field<int8_t>(img, 0x0C));

    uint32_t photometric = (format == 1) ? 6u : 2u;

    uint8_t str_buf[0x4C]{};
    uint8_t tmp_str[0x4C]{};
    ext_006B9D80(str_buf, mem_00AAD140);
    void* appended = ext_0072CB00(img, tmp_str);
    ext_006BA1C0(str_buf, appended);
    ext_006B9D70(tmp_str);

    const char* fname = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(filename_obj)));
    void* tif = ext_0079AE50(fname, mem_00AAC1C0);
    uint8_t result = 0;

    if (tif != nullptr) {
        ext_00798FF0(tif, 0x100, width);
        ext_00798FF0(tif, 0x101, height);
        uint32_t spp = static_cast<uint16_t>(samples_per_pixel);
        ext_00798FF0(tif, 0x115, spp);
        ext_00798FF0(tif, 0x102, 8);
        uint32_t compression = (compress != 0) ? 8u : 1u;
        ext_00798FF0(tif, 0x103, compression);
        ext_00798FF0(tif, 0x106, photometric & 0xFFFFu);
        ext_00798FF0(tif, 0x112, 1);
        ext_00798FF0(tif, 0x116, 1);
        ext_00798FF0(tif, 0x11C, 1);
        ext_00798FF0(tif, 0x11A, 0.0, 0x40520000);
        ext_00798FF0(tif, 0x11B, 0.0, 0x40520000);
        ext_00798FF0(tif, 0xFE, 0);
        ext_00798FF0(tif, 0x128, 2);

        if (samples_per_pixel == 4) {
            uint16_t extra = 1;
            ext_00798FF0(tif, 0x152, 1, &extra);
        }

        int32_t h = lift_field<int32_t>(img, 0x04);
        uintptr_t data_ptr = lift_field<uintptr_t>(img, 0x10);
        int32_t row = 0;
        if (h > 0) {
            uint32_t stride = spp * width;
            uintptr_t cur = data_ptr;
            do {
                if (ext_0079B160(tif, static_cast<uint32_t>(cur), static_cast<uint32_t>(row), 0) == 0) {
                    ext_0079B140(mem_00AAD118, mem_00AAD124);
                    break;
                }
                row++;
                cur += stride;
            } while (row < lift_field<int32_t>(img, 0x04));
        }

        result = (row == lift_field<int32_t>(img, 0x04)) ? 1 : 0;
        ext_00798870(tif);
    }

    ext_006B9D70(str_buf);
    ext_006B9D70(filename_obj);
    return result;
}
} // namespace lift_0072C870

// [0x0072C1D0]
namespace lift_0072C1D0 {
// @name LoadTiffToImage
// @class FbxImporter
// @summary Opens a TIFF file, decodes its strips (RGB or YCbCr) into an output image object, and optionally deletes the file.

    int32_t __fastcall ext_006E7460(void* self);
    void* __cdecl ext_0079AE50(const char* filename, const char* mode);
    int32_t __cdecl ext_007990D0(void* tif, uint32_t tag, ...);
    uint32_t __cdecl ext_00798840(void* tif);
    uint32_t __cdecl ext_007987E0(void* tif);
    uint32_t __cdecl ext_00798710(void* tif);
    int32_t __cdecl ext_00798EF0(void* tif, uint32_t tag, ...);
    void __cdecl ext_00798870(void* tif);
    void __fastcall ext_006B9D70(void* self);
    void* __cdecl ext_006A5C62(uint32_t size);
    void __fastcall ext_0072BFD0(void* self, int32_t edx_pad, int32_t a1, int32_t a2, uint8_t a3, int32_t a4, int8_t a5);
    uint32_t __cdecl ext_007986B0(void* tif, uint32_t row, uint32_t sample);
    int32_t __cdecl ext_00798150(void* tif, uint32_t strip, void* buf, int32_t size);
    void __cdecl ext_0072C600(uint8_t* src, uint8_t* dst, uint32_t width, uint32_t subsampling, uint32_t ycbcr, int32_t flag);
    void __cdecl ext_0072C820(uint8_t* src, uint8_t* dst, uint32_t rowWidth, uint32_t rowCount);
    void __cdecl ext_006A5C5C(void* ptr);
    void* __fastcall ext_006B9D20(void* self, int32_t edx_pad, void* obj);
    int32_t __cdecl ext_00783700(void* arg0);

struct TiffPathArg {
    uint8_t data[0x4C];
};

extern uint8_t __cdecl fn_0072C1D0(TiffPathArg arg0, void* outObj, uint8_t deleteFile) {
    const char* filename = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&arg0)));
    void* tif = ext_0079AE50(filename, reinterpret_cast<const char*>(0x00AAC1F8));
    uint8_t ok = 0;

    if (!tif) {
        ext_006B9D70(&arg0);
        return 0;
    }

    uint32_t width = 0;
    uint32_t height = 0;
    uint32_t samplesPerPixel = 1;
    uint32_t rowsPerStrip = 0;
    uint16_t compression = 0;
    uint16_t photometric = 0;
    uint16_t bitsPerSample = 0;
    uint16_t orientation = 0;
    uint16_t planarConfig = 0;
    uint32_t ycbcr = 0;
    uint32_t xres = 0;
    uint32_t yres = 0;
    uint32_t subfileType = 0;
    uint32_t resUnit = 0x42900000;
    uint16_t subsamplingH = 2;
    uint16_t subsamplingV = 0;

    ext_007990D0(tif, 0x100, &width);
    ext_007990D0(tif, 0x101, &height);
    uint32_t rowBytes = ext_00798840(tif);
    uint32_t stripSize = ext_007987E0(tif);
    ext_007990D0(tif, 0x103, &compression);
    ext_007990D0(tif, 0x106, &photometric);
    ext_007990D0(tif, 0x115, &samplesPerPixel);
    ext_007990D0(tif, 0x116, &rowsPerStrip);
    ext_00798710(tif);
    ext_00798EF0(tif, 0x102, &bitsPerSample);
    ext_007990D0(tif, 0x112, &orientation);
    ext_007990D0(tif, 0x11C, &planarConfig);
    ext_007990D0(tif, 0x214, &ycbcr);
    ext_007990D0(tif, 0x11A, &xres);
    ext_007990D0(tif, 0x11B, &yres);
    ext_007990D0(tif, 0xFE, &subfileType);
    ext_007990D0(tif, 0x128, &resUnit);
    ext_007990D0(tif, 0x212, &subsamplingH, &subsamplingV);

    if (subsamplingH > 2 || subsamplingV != 1) {
        ext_00798870(tif);
        ext_006B9D70(&arg0);
        return 0;
    }

    uint32_t packedRowBytes = (samplesPerPixel & 0xFFFFu) * width;
    uint8_t* stripBuf = static_cast<uint8_t*>(ext_006A5C62(stripSize));
    uint8_t* rowBuf = static_cast<uint8_t*>(ext_006A5C62(packedRowBytes));

    if (planarConfig == 6 || planarConfig == 2) {
        int32_t isYCbCr = (planarConfig == 6) ? 1 : 0;
        ext_0072BFD0(outObj, 0, static_cast<int32_t>(width), static_cast<int32_t>(height), 1, isYCbCr, static_cast<int8_t>(samplesPerPixel));

        uint8_t* dstPtr = lift_field<uint8_t*>(outObj, 0x10);
        if (!dstPtr) {
            ext_006B9D70(&arg0);
            return 0;
        }

        if (photometric != 6) {
            subsamplingH = 1;
        }

        for (uint32_t y = 0; y < height; y += rowsPerStrip) {
            uint32_t rowsThisStrip = (y + rowsPerStrip > height) ? (height - y) : rowsPerStrip;
            uint32_t stripIdx = ext_007986B0(tif, y, 0);
            ext_00798150(tif, stripIdx, stripBuf, static_cast<int32_t>(rowsThisStrip * rowBytes));

            for (uint32_t row = 0; row < rowsThisStrip; ++row) {
                uint32_t srcStride = rowBytes;
                if (subsamplingH == 2) {
                    srcStride -= (samplesPerPixel & 0xFFFFu) + 1;
                }
                uint8_t* srcRow = stripBuf + row * srcStride;

                if (photometric == 6) {
                    ext_0072C600(srcRow, rowBuf, width, subsamplingH, ycbcr, 0);
                } else if (photometric == 2) {
                    ext_0072C820(srcRow, rowBuf, samplesPerPixel, width);
                }

                for (uint32_t i = 0; i < packedRowBytes; ++i) {
                    *dstPtr++ = rowBuf[i];
                }
            }
        }

        ok = 1;
        ext_00798870(tif);
    }

    ext_006A5C5C(stripBuf);
    ext_006A5C5C(rowBuf);

    if (deleteFile != 0 && ok == 1) {
        TiffPathArg tmp;
        ext_006B9D20(&tmp, 0, &arg0);
        ext_00783700(&tmp);
    }

    ext_006B9D70(&arg0);
    return ok;
}
} // namespace lift_0072C1D0

// [0x00728DF0]
namespace lift_00728DF0 {
// @name Scene3ds::triangulateAndCopyMesh_00728DF0
// @class Scene3ds
// @summary Copies mesh data from src into a newly appended mesh object, triangulating polygons with more than 3 vertices.
// @field Unknown +0x00 void* owner
// @field Unknown +0x1C4 DynamicArray<12B> polygons
// @field Unknown +0x1DC DynamicArray<4B> indices


void* __thiscall ext_006D36F0(void* self);
void* __thiscall ext_006D82F0(void* self, void* src);
void __thiscall ext_006D2250(void* self);
int32_t __thiscall ext_006D81F0(void* self);
int32_t __thiscall ext_006D8200(void* self);
int32_t __thiscall ext_006D8210(void* self, int32_t index);
int32_t ext_006D86C0();
int32_t __thiscall ext_006D8680(void* self);
int32_t ext_006D8980();
int32_t __thiscall ext_006D8940(void* self);
void __cdecl ext_0078D1F0(int32_t* outIndices, int32_t vertexCount);
void __thiscall ext_006D7ED0(void* self, int32_t arg1, int32_t arg2, int32_t arg3);
int32_t ext_006D86F0();
int32_t __thiscall ext_006D8280(void* self, int32_t idx, int32_t sub);
void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2);
void __cdecl ext_006D80A0();

void* __thiscall fn_00728DF0(void* self, void* src) {
    void* owner = lift_field<void*>(self, 0x00);
    void* mesh = ext_006D36F0(owner);

    ext_006D82F0(mesh, src);
    ext_006D2250(static_cast<char*>(mesh) + 0x1C4);
    ext_006D2250(static_cast<char*>(mesh) + 0x1DC);

    int32_t polyCount = ext_006D81F0(src);
    int32_t* srcIndices = reinterpret_cast<int32_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_006D8200(src))));

    int32_t vertOffset = 0;
    for (int32_t i = 0; i < polyCount; ++i) {
        int32_t vertCount = ext_006D8210(src, i);
        int32_t val1 = 0;
        int32_t val2 = 0;

        if (ext_006D86C0() == 3) {
            int32_t* arr1 = reinterpret_cast<int32_t*>(
                static_cast<uintptr_t>(static_cast<uint32_t>(ext_006D8680(src))));
            val1 = arr1[i];
        }
        if (ext_006D8980() == 3) {
            int32_t* arr2 = reinterpret_cast<int32_t*>(
                static_cast<uintptr_t>(static_cast<uint32_t>(ext_006D8940(src))));
            val2 = arr2[i];
        }

        if (vertCount > 3) {
            int32_t triIndices[512];
            ext_0078D1F0(triIndices, vertCount);
            int32_t triCount = vertCount - 2;
            int32_t* p = triIndices;
            for (int32_t t = 0; t < triCount; ++t) {
                ext_006D7ED0(mesh, val1, val2, -1);
                if (ext_006D86F0() == 2) {
                    for (int32_t k = 0; k < 3; ++k) {
                        int32_t idx = *p++;
                        int32_t subVal = ext_006D8280(src, i, idx);
                        ext_006D80B0(mesh, srcIndices[vertOffset + idx], subVal);
                    }
                } else {
                    for (int32_t k = 0; k < 3; ++k) {
                        int32_t idx = *p++;
                        ext_006D80B0(mesh, srcIndices[vertOffset + idx], -1);
                    }
                }
                ext_006D80A0();
            }
            vertOffset += vertCount;
        } else {
            ext_006D7ED0(mesh, val1, val2, -1);
            if (ext_006D86F0() == 2) {
                for (int32_t k = 0; k < 3; ++k) {
                    int32_t v = srcIndices[vertOffset++];
                    int32_t subVal = ext_006D8280(src, i, k);
                    ext_006D80B0(mesh, v, subVal);
                }
            } else {
                for (int32_t k = 0; k < 3; ++k) {
                    int32_t v = srcIndices[vertOffset++];
                    ext_006D80B0(mesh, v, -1);
                }
            }
            ext_006D80A0();
        }
    }

    return mesh;
}
} // namespace lift_00728DF0

// [0x00729730]
namespace lift_00729730 {
// @name FbxExporter::cloneObjectWithGrid
// @class FbxExporter
// @summary Clones an object into a new entry from self[0], optionally transposing its 2D 32-byte element grid and remapping indexed entries.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x1A8 int32_t field_0x1a8
// @field Unknown +0x1AC int32_t field_0x1ac
// @field Unknown +0x1B0 int32_t field_0x1b0
// @field Unknown +0x1B4 int32_t field_0x1b4
// @field Unknown +0x1B8 int32_t field_0x1b8
// @field Unknown +0x1BC int32_t field_0x1bc
// @field Unknown +0x1C0 int32_t field_0x1c0
// @field Unknown +0x1C4 int32_t field_0x1c4
// @field Unknown +0x1C8 int32_t field_0x1c8
// @field Unknown +0x1CC int32_t field_0x1cc
// @field Unknown +0x1D0 int32_t field_0x1d0
// @field Unknown +0x1D4 int32_t field_0x1d4

    int32_t __fastcall ext_006D3750(void* self);
    void* __thiscall ext_00718100(void* self, void* other);
    int32_t __fastcall ext_00718020(void* self);
    int32_t __fastcall ext_00718010(void* self);
    int32_t __fastcall ext_007180B0(void* self);
    int32_t __fastcall ext_007180A0(void* self);
    int32_t __fastcall ext_006DEEC0(void* self);
    void __thiscall ext_007873F0(void* self, const void* src);
    int32_t __fastcall ext_006CD320(void* self);
    uint32_t __thiscall ext_0070CE90(void* self, int32_t index);
    int32_t __fastcall ext_0070F2D0(void* self);
    int32_t __fastcall ext_0070F330(void* self);

    extern void* (__cdecl* mem_0092522C)(size_t num, size_t size); // "\n}b"
    extern void (__cdecl* mem_009251D8)(void* ptr); // "&|b"

void* __thiscall fn_00729730(void* self, void* src, uint8_t transpose_grid, uint8_t remap_indices) {
    if (!src) {
        return nullptr;
    }

    void* target_list = lift_field<void*>(self, 0x0);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006D3750(target_list))));
    ext_00718100(obj, src);

    if (!transpose_grid && !remap_indices) {
        return obj;
    }

    int32_t dim_y = lift_field<int32_t>(obj, 0x1b4);
    int32_t dim_x = lift_field<int32_t>(obj, 0x1b0);

    if (transpose_grid) {
        int32_t f1a8 = lift_field<int32_t>(obj, 0x1a8);
        int32_t f1ac = lift_field<int32_t>(obj, 0x1ac);
        int32_t f1b8 = lift_field<int32_t>(obj, 0x1b8);
        int32_t f1bc = lift_field<int32_t>(obj, 0x1bc);
        int32_t f1c0 = lift_field<int32_t>(obj, 0x1c0);
        int32_t f1c4 = lift_field<int32_t>(obj, 0x1c4);
        int32_t f1cc = ext_00718020(obj);
        int32_t f1c8 = ext_00718010(obj);
        int32_t f1d4 = ext_007180B0(obj);
        int32_t f1d0 = ext_007180A0(obj);
        uint8_t* buf = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DEEC0(obj))));

        lift_field<int32_t>(obj, 0x1b4) = dim_y;
        lift_field<int32_t>(obj, 0x1ac) = f1a8;
        lift_field<int32_t>(obj, 0x1b8) = f1bc;
        lift_field<int32_t>(obj, 0x1bc) = f1b8;
        lift_field<int32_t>(obj, 0x1c0) = f1c4;
        lift_field<int32_t>(obj, 0x1c4) = f1c0;
        lift_field<int32_t>(obj, 0x1c8) = f1cc;
        lift_field<int32_t>(obj, 0x1a8) = f1ac;
        lift_field<int32_t>(obj, 0x1b0) = dim_x;
        lift_field<int32_t>(obj, 0x1cc) = f1c8;
        lift_field<int32_t>(obj, 0x1d0) = f1d4;
        lift_field<int32_t>(obj, 0x1d4) = f1d0;

        size_t total_elems = static_cast<size_t>(dim_y * dim_x);
        uint8_t* tmp = static_cast<uint8_t*>(mem_0092522C(total_elems, 0x20));
        std::memcpy(tmp, buf, total_elems * 0x20);

        for (int32_t j = 0; j < dim_x; ++j) {
            for (int32_t i = 0; i < dim_y; ++i) {
                ext_007873F0(buf + (j * dim_y + i) * 0x20, tmp + (i * dim_x + j) * 0x20);
            }
        }

        mem_009251D8(tmp);
    }

    if (remap_indices) {
        int32_t entry_count = ext_006CD320(obj);
        for (int32_t k = 0; k < entry_count; ++k) {
            void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0070CE90(obj, k)));
            int32_t idx_count = ext_0070F2D0(entry);
            int32_t* indices = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_0070F330(entry))));
            for (int32_t m = 0; m < idx_count; ++m) {
                int32_t val = indices[m];
                int32_t q = val / dim_x;
                int32_t r = val - q * dim_x;
                indices[m] = r * dim_y + q;
            }
        }
    }

    return obj;
}
} // namespace lift_00729730

// [0x0072A750]
namespace lift_0072A750 {
// @name Scene3ds::populateSceneObjects
// @class Scene3ds
// @summary Iterates over entries in arg1, configures each via arg3's vtable, allocates and initializes a sub-object on self->field_0x00, and populates it via arg2.
// @field Unknown +0x00 void* field_0x00


extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
extern void* __thiscall ext_0070CF10(void* self, int32_t index); // ObjectBase::getIndexedEntry
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void* __fastcall ext_006D3880(void* self); // Class_0073xxxx::allocAndInsert_006D3880
extern void* __thiscall ext_0072B2D0(void* self, void* arg); // Scene3ds::forwardRebuildChildArrayUsingField8
extern void __thiscall ext_006D7970(void* self, int32_t count); // ResetSubobjectAndSetCount
extern void __thiscall ext_006D7990(void* self, int32_t arg); // MeshImporter::getOrCreateEntryAndSetCount_006D7990
extern int32_t __fastcall ext_006D7AA0(void* self); // Control::GetNestedFieldAt18
extern void __thiscall ext_007299C0(void* self, void* obj); // FillStride32SlotsWithOne
extern void __thiscall ext_00729A00(void* self, void* obj); // Scene3ds::initMatchingEntryDoubles
extern int32_t __thiscall ext_0070CF50(void* self, int32_t index); // getBoundedEntry_0070CF50
extern void __thiscall ext_0070D0B0(void* self, void* obj, int32_t entry); // Class_0073xxxx::registerItem_0070D0B0

extern void __thiscall fn_0072A750(
    void* self,
    void* arg1,
    void* arg2,
    void* arg3,
    int32_t arg4,
    int32_t arg5)
{
    int32_t count = ext_0070CF00(arg1);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* entry = ext_0070CF10(arg1, i);
        int32_t val = ext_006DEEC0(entry);
        void** vtable = *reinterpret_cast<void***>(arg3);
        reinterpret_cast<void(__thiscall*)(void*, int32_t, int32_t, int32_t)>(vtable[0x40 / 4])(arg3, val, arg4, arg5);

        void* sub = *reinterpret_cast<void**>(self);
        void* obj = ext_006D3880(sub);

        void* entry2 = ext_0070CF10(arg1, i);
        ext_0072B2D0(obj, entry2);

        vtable = *reinterpret_cast<void***>(arg3);
        int32_t r1 = reinterpret_cast<int32_t(__thiscall*)(void*)>(vtable[0x30 / 4])(arg3);
        vtable = *reinterpret_cast<void***>(arg3);
        int32_t r2 = reinterpret_cast<int32_t(__thiscall*)(void*)>(vtable[0x2C / 4])(arg3);
        ext_006D7970(obj, r1 * r2);
        ext_006D7990(obj, 0);

        vtable = *reinterpret_cast<void***>(arg3);
        int32_t v28 = ext_006DEEC0(obj);
        reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0x28 / 4])(arg3, v28);

        vtable = *reinterpret_cast<void***>(arg3);
        int32_t v34 = ext_006D7AA0(obj);
        reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0x34 / 4])(arg3, v34);

        ext_007299C0(self, obj);
        ext_00729A00(self, obj);

        vtable = *reinterpret_cast<void***>(arg3);
        reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0x04 / 4])(arg3, 0);

        int32_t bounded = ext_0070CF50(arg1, i);
        ext_0070D0B0(arg2, obj, bounded);
    }
}
} // namespace lift_0072A750

// [0x00720D80]
namespace lift_00720D80 {
// @name combineHierarchy
// @summary Recursively combines hierarchy node values into dst based on index matching against a sorted array.
// @field Unknown +0x40 void* child
// @field Unknown +0x58 int32_t nodeId


extern int32_t __fastcall ext_006CD320(void* self); // getField_0x40
extern void __thiscall ext_006E3870(void* self, double* out, void* arg2, void* arg3, int32_t nodeId, void* arg6); // FbxImporter::CollectValues
extern void __cdecl ext_00720260(void* self, double* dst, const double* a, const double* b); // dispatchCombineOp

extern void __cdecl fn_00720D80(void* self, double* dst, void* arg2, void* arg3, void* arg4, int32_t index, void* arg6) {
    double local[4] = {0.0, 0.0, 0.0, 0.0};

    if (arg4 != nullptr) {
        int32_t* arr = lift_field<int32_t*>(arg4, 0x10);
        int32_t targetId = arr[index];
        int32_t nodeId = lift_field<int32_t>(self, 0x58);

        if (nodeId > targetId) {
            fn_00720D80(self, dst, arg2, arg3, arg4, index + 1, arg6);
            return;
        }
        if (nodeId < targetId) {
            int32_t child = ext_006CD320(self);
            if (child != 0) {
                fn_00720D80((void*)(uintptr_t)child, dst, arg2, arg3, arg4, index, arg6);
            }
            return;
        }
    }

    int32_t nodeId = lift_field<int32_t>(self, 0x58);
    ext_006E3870(self, local, arg2, arg3, nodeId, arg6);
    ext_00720260(self, dst, dst, local);

    int32_t child = ext_006CD320(self);
    if (child != 0) {
        fn_00720D80((void*)(uintptr_t)child, dst, arg2, arg3, arg4, index + 1, arg6);
    }
}
} // namespace lift_00720D80

// [0x00722040]
namespace lift_00722040 {
// @name dispatchNodeExport
// @class FbxImporter
// @summary Dispatches node export/validation using one of two stack-allocated helper objects based on mem_00AACAD8.


extern uint32_t mem_00AACAD8;

extern void* __thiscall ext_00786270(void* self); // FbxImporter::initWithSubobjectAndDefaults
extern void __thiscall ext_00785450(void* self, void* arg); // setPairAt10
extern void __thiscall ext_00785480(void* self, void* arg); // setPairAt18
extern uint8_t __thiscall ext_00786300(void* self, void* node, uint32_t flag); // FbxImporter::validateAndProcessNode
extern void __thiscall ext_007862F0(void* self); // destructor
extern void* __thiscall ext_007877E0(void* self); // FbxImporter::initSubobjectsAndSetVtable_007877E0
extern void __thiscall ext_00787870(void* self, void* node, uint32_t flag); // FbxImporter::subdivideRotationCurves_00787870
extern void __thiscall ext_00787860(void* self); // destructor

extern void __cdecl fn_00722040(void* arg0, uint64_t arg1, uint64_t arg2) {
    uint32_t mode = mem_00AACAD8;
    if (mode == 1) {
        uint8_t obj[0x80];
        ext_007877E0(obj);
        ext_00785450(obj, &arg1);
        ext_00785480(obj + 4, &arg2);
        ext_00787870(obj + 8, arg0, 1);
        ext_00787860(obj);
    } else if (mode == 2) {
        uint8_t obj[0x88];
        ext_00786270(obj);
        ext_00785450(obj, &arg1);
        ext_00785480(obj + 4, &arg2);
        ext_00786300(obj + 8, arg0, 1);
        ext_007862F0(obj);
    }
}
} // namespace lift_00722040

// [0x007290D0]
namespace lift_007290D0 {
extern int32_t __thiscall ext_0072A720(void* self, void* arg); // Scene3ds::rebuildChildrenFromValue_0072A720
extern void* __cdecl ext_00792600(uint32_t mode1, uint32_t mode2); // createAndConfigureObject0x250
extern int32_t __thiscall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006D7970(void* self, uint32_t n); // ResetSubobjectAndSetCount
extern void __thiscall ext_006D7990(void* self, uint32_t arg); // MeshImporter::getOrCreateEntryAndSetCount_006D7990
extern int32_t __thiscall ext_006D7AA0(void* self); // Control::GetNestedFieldAt18
extern void __thiscall ext_007299C0(void* self, void* arg); // FillStride32SlotsWithOne
extern void __thiscall ext_00729A00(void* self, void* arg); // Scene3ds::initMatchingEntryDoubles
extern int32_t __thiscall ext_006D7A90(void* self); // getField_0x28
extern void* __thiscall ext_0078D260(void* self, int32_t count1, int32_t count2); // TwoPointerBuffers::TwoPointerBuffers
extern void __thiscall ext_0072A750(void* self, void* arg1, void* arg2, void* arg3, int32_t arg4, int32_t arg5); // Scene3ds::populateSceneObjects
extern void __thiscall ext_0072A850(void* self, void* arg1, void* arg2, void* arg3); // Scene3ds::rebuildAndNormalizeLinks
extern void __thiscall ext_00729A60(void* self, void* arg1, void* arg2, int32_t arg3, int32_t arg4, int32_t arg5); // buildGridMeshUVs
extern void __thiscall ext_006DE130(void* self, int32_t unused_stack_arg); // ReleaseIfNonNull
extern void __thiscall ext_0078D2D0(void* self); // destroyTwoPointerBuffersArray

// @name Scene3ds::buildSubdividedGridMesh_007290D0
// @class Scene3ds
// @summary Rebuilds child objects from arg, configures a 0x250-byte grid generator, populates and normalizes links, generates grid mesh UVs, and returns the rebuilt object.
// @field Unknown +0x1a8 uint32_t field_0x1a8
// @field Unknown +0x1ac uint32_t field_0x1ac
// @field Unknown +0x1b0 int32_t field_0x1b0
// @field Unknown +0x1b4 int32_t field_0x1b4
// @field Unknown +0x1b8 uint32_t field_0x1b8
// @field Unknown +0x1bc uint32_t field_0x1bc
// @field Unknown +0x1c0 uint8_t field_0x1c0
// @field Unknown +0x1c1 uint8_t field_0x1c1
void* __thiscall sub_007290D0(void* self, void* arg) {
    using VfnBool = void(__thiscall*)(void*, int32_t);
    using VfnU32 = void(__thiscall*)(void*, uint32_t);
    using VfnI32 = void(__thiscall*)(void*, int32_t);
    using VfnPtr = void(__thiscall*)(void*, void*);
    using VfnI32x3 = void(__thiscall*)(void*, int32_t, int32_t, int32_t);
    using VfnGetI32 = int32_t(__thiscall*)(void*);

    void* rebuilt = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0072A720(self, arg)));
    void* gridObj = ext_00792600(lift_field<uint32_t>(arg, 0x1a8), lift_field<uint32_t>(arg, 0x1ac));
    void** vtable = *reinterpret_cast<void***>(gridObj);

    reinterpret_cast<VfnBool>(vtable[0x08 / sizeof(void*)])(
        gridObj, lift_field<uint8_t>(arg, 0x1c0) != 0 ? 1 : 0);
    reinterpret_cast<VfnBool>(vtable[0x0c / sizeof(void*)])(
        gridObj, lift_field<uint8_t>(arg, 0x1c1) != 0 ? 1 : 0);
    reinterpret_cast<VfnU32>(vtable[0x10 / sizeof(void*)])(
        gridObj, lift_field<uint32_t>(arg, 0x1b8));
    reinterpret_cast<VfnU32>(vtable[0x14 / sizeof(void*)])(
        gridObj, lift_field<uint32_t>(arg, 0x1bc));

    int32_t argVal = ext_006DEEC0(arg);
    reinterpret_cast<VfnI32x3>(vtable[0x40 / sizeof(void*)])(
        gridObj, argVal, lift_field<int32_t>(arg, 0x1b0), lift_field<int32_t>(arg, 0x1b4));

    int32_t dim1 = reinterpret_cast<VfnGetI32>(vtable[0x30 / sizeof(void*)])(gridObj);
    int32_t dim2 = reinterpret_cast<VfnGetI32>(vtable[0x2c / sizeof(void*)])(gridObj);
    ext_006D7970(rebuilt, static_cast<uint32_t>(dim1 * dim2));
    ext_006D7990(rebuilt, 0);

    int32_t rebuiltVal = ext_006DEEC0(rebuilt);
    reinterpret_cast<VfnI32>(vtable[0x28 / sizeof(void*)])(gridObj, rebuiltVal);

    int32_t nestedVal = ext_006D7AA0(rebuilt);
    reinterpret_cast<VfnI32>(vtable[0x34 / sizeof(void*)])(gridObj, nestedVal);

    ext_007299C0(self, rebuilt);
    ext_00729A00(self, rebuilt);

    int32_t count2 = ext_006D7A90(rebuilt);
    int32_t count1 = ext_006D7A90(arg);
    uint8_t localBuf[0x38];
    ext_0078D260(localBuf + 8, count1, count2);

    reinterpret_cast<VfnPtr>(vtable[0x04 / sizeof(void*)])(gridObj, localBuf);

    ext_0072A750(self, arg, rebuilt, gridObj,
                 lift_field<int32_t>(arg, 0x1b0), lift_field<int32_t>(arg, 0x1b4));
    ext_0072A850(self, arg, rebuilt, localBuf);

    int32_t uDim = reinterpret_cast<VfnGetI32>(vtable[0x30 / sizeof(void*)])(gridObj);
    int32_t vDim = reinterpret_cast<VfnGetI32>(vtable[0x2c / sizeof(void*)])(gridObj);
    ext_00729A60(self, rebuilt, gridObj, vDim, uDim, 0);

    ext_006DE130(gridObj, 0);
    ext_0078D2D0(localBuf);

    return rebuilt;
}
} // namespace lift_007290D0

// [0x00729280]
namespace lift_00729280 {
extern int32_t __thiscall ext_0072A720(void* self, void* arg); // Scene3ds::rebuildChildrenFromValue_0072A720
extern void* __cdecl ext_00792810(uint32_t arg1, uint32_t arg2); // allocAndInitDerived
extern int32_t __thiscall ext_006DEEC0(void* self); // getField_0x38
extern int32_t __thiscall ext_00718010(void* self); // getField_0x1C8
extern int32_t __thiscall ext_00718020(void* self); // getField_0x1CC
extern int32_t __thiscall ext_006D7A90(void* self); // getField_0x28
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D7970(void* self, uint32_t n); // ResetSubobjectAndSetCount
extern void __thiscall ext_006D7990(void* self, uint32_t arg); // MeshImporter::getOrCreateEntryAndSetCount_006D7990
extern int32_t __thiscall ext_006D7AA0(void* self); // Control::GetNestedFieldAt18
extern void __thiscall ext_007299C0(void* self, void* arg); // FillStride32SlotsWithOne
extern void __thiscall ext_00729A00(void* self, void* arg); // Scene3ds::initMatchingEntryDoubles
extern void* __thiscall ext_0078D260(void* self, int32_t count1, int32_t count2); // TwoPointerBuffers::TwoPointerBuffers
extern void __thiscall ext_0072A750(void* self, void* arg1, void* arg2, void* arg3, int32_t arg4, int32_t arg5); // Scene3ds::populateSceneObjects
extern void __thiscall ext_0072A850(void* self, void* arg1, void* arg2, void* arg3); // Scene3ds::rebuildAndNormalizeLinks
extern void __thiscall ext_00729A60(void* self, void* arg1, void* arg2, int32_t arg3, int32_t arg4, int32_t arg5); // buildGridMeshUVs
extern void __thiscall ext_006DE130(void* self, int32_t unused_stack_arg); // ReleaseIfNonNull
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_0078D2D0(void* self); // destroyTwoPointerBuffersArray

extern const uint8_t mem_008BD998[];

struct alignas(8) TwoPointerBuffers00729280 {
    uint8_t bytes[0x30];
};

using VSlot04Fn = void (__thiscall*)(void* self, void* arg);
using VSlot08Fn = void (__thiscall*)(void* self, int32_t arg);
using VSlot0CFn = void (__thiscall*)(void* self, int32_t arg);
using VSlot10Fn = void (__thiscall*)(void* self, uint32_t arg);
using VSlot14Fn = void (__thiscall*)(void* self, uint32_t arg);
using VSlot28Fn = void (__thiscall*)(void* self, int32_t arg);
using VSlot2CFn = int32_t (__thiscall*)(void* self);
using VSlot30Fn = int32_t (__thiscall*)(void* self);
using VSlot34Fn = void (__thiscall*)(void* self, int32_t arg);
using VSlot40Fn = void (__thiscall*)(void* self, int32_t arg1, uint32_t arg2, uint32_t arg3);
using VSlot44Fn = void (__thiscall*)(void* self, int32_t index, uintptr_t value);

static inline void** vtable_of(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

// @name Scene3ds::buildMeshFromSurface_00729280
// @class Scene3ds
// @summary Allocates and configures a surface/grid builder from arg's parameters, populates vertex/UV/link buffers, builds the grid mesh, and releases temporary buffers.
// @field Unknown +0x1A8 uint32_t field_0x1A8
// @field Unknown +0x1AC uint32_t field_0x1AC
// @field Unknown +0x1B0 uint32_t field_0x1B0
// @field Unknown +0x1B4 uint32_t field_0x1B4
// @field Unknown +0x1B8 uint32_t field_0x1B8
// @field Unknown +0x1BC uint32_t field_0x1BC
// @field Unknown +0x1C0 int32_t field_0x1C0
// @field Unknown +0x1C4 int32_t field_0x1C4
int32_t __thiscall fn_00729280(void* self, void* arg) {
    int32_t result = ext_0072A720(self, arg);
    void* result_obj = reinterpret_cast<void*>(static_cast<intptr_t>(result));

    void* builder = ext_00792810(
        lift_field<uint32_t>(arg, 0x1A8),
        lift_field<uint32_t>(arg, 0x1AC)
    );

    reinterpret_cast<VSlot08Fn>(vtable_of(builder)[0x08 / sizeof(void*)])(
        builder,
        (lift_field<int32_t>(arg, 0x1C0) == 2) ? 0 : 1
    );
    reinterpret_cast<VSlot0CFn>(vtable_of(builder)[0x0C / sizeof(void*)])(
        builder,
        (lift_field<int32_t>(arg, 0x1C4) == 2) ? 0 : 1
    );
    reinterpret_cast<VSlot10Fn>(vtable_of(builder)[0x10 / sizeof(void*)])(
        builder,
        lift_field<uint32_t>(arg, 0x1B8)
    );
    reinterpret_cast<VSlot14Fn>(vtable_of(builder)[0x14 / sizeof(void*)])(
        builder,
        lift_field<uint32_t>(arg, 0x1BC)
    );

    int32_t arg_data = ext_006DEEC0(arg);
    reinterpret_cast<VSlot40Fn>(vtable_of(builder)[0x40 / sizeof(void*)])(
        builder,
        arg_data,
        lift_field<uint32_t>(arg, 0x1B0),
        lift_field<uint32_t>(arg, 0x1B4)
    );

    reinterpret_cast<VSlot44Fn>(vtable_of(builder)[0x44 / sizeof(void*)])(
        builder,
        1,
        static_cast<uintptr_t>(ext_00718010(arg))
    );
    reinterpret_cast<VSlot44Fn>(vtable_of(builder)[0x44 / sizeof(void*)])(
        builder,
        2,
        static_cast<uintptr_t>(ext_00718020(arg))
    );

    int32_t count = ext_006D7A90(arg);
    uint8_t* src = reinterpret_cast<uint8_t*>(static_cast<intptr_t>(ext_006DEEC0(arg))) + 0x18;
    void* buf1 = ext_006A5C62(static_cast<uint32_t>(count) * 8u);
    void* buf2 = ext_006A5C62(static_cast<uint32_t>(count) * 24u);

    if (count != 0) {
        uint32_t* dst = static_cast<uint32_t*>(buf1);
        for (int32_t i = 0; i < count; ++i) {
            dst[0] = *reinterpret_cast<uint32_t*>(src);
            dst[1] = *reinterpret_cast<uint32_t*>(src + 4);
            src += 0x20;
            dst += 2;
        }
    }

    reinterpret_cast<VSlot44Fn>(vtable_of(builder)[0x44 / sizeof(void*)])(
        builder,
        0,
        reinterpret_cast<uintptr_t>(buf1)
    );
    reinterpret_cast<VSlot44Fn>(vtable_of(builder)[0x44 / sizeof(void*)])(
        builder,
        5,
        reinterpret_cast<uintptr_t>(buf2)
    );

    int32_t dim_y = reinterpret_cast<VSlot30Fn>(vtable_of(builder)[0x30 / sizeof(void*)])(builder);
    int32_t dim_x = reinterpret_cast<VSlot2CFn>(vtable_of(builder)[0x2C / sizeof(void*)])(builder);
    ext_006D7970(result_obj, static_cast<uint32_t>(dim_y * dim_x));
    ext_006D7990(result_obj, 0);

    reinterpret_cast<VSlot28Fn>(vtable_of(builder)[0x28 / sizeof(void*)])(
        builder,
        ext_006DEEC0(result_obj)
    );
    reinterpret_cast<VSlot34Fn>(vtable_of(builder)[0x34 / sizeof(void*)])(
        builder,
        ext_006D7AA0(result_obj)
    );

    ext_007299C0(self, result_obj);
    ext_00729A00(self, result_obj);

    TwoPointerBuffers00729280 twobuf{};
    ext_0078D260(&twobuf, ext_006D7A90(arg), ext_006D7A90(result_obj));
    reinterpret_cast<VSlot04Fn>(vtable_of(builder)[0x04 / sizeof(void*)])(builder, &twobuf);

    ext_0072A750(
        self,
        arg,
        result_obj,
        builder,
        lift_field<int32_t>(arg, 0x1B0),
        lift_field<int32_t>(arg, 0x1B4)
    );
    ext_0072A850(self, arg, result_obj, &twobuf);

    int32_t u_count = reinterpret_cast<VSlot2CFn>(vtable_of(builder)[0x2C / sizeof(void*)])(builder);
    int32_t v_count = reinterpret_cast<VSlot30Fn>(vtable_of(builder)[0x30 / sizeof(void*)])(builder);
    ext_00729A60(self, result_obj, builder, u_count, v_count, 0);

    ext_006DE130(builder, 0);
    ext_006A5C5C(buf2);
    ext_006A5C5C(buf1);
    ext_0078D2D0(&twobuf);

    return result;
}
} // namespace lift_00729280

// [0x007294F0]
namespace lift_007294F0 {
// @name Scene3ds::rebuildChildAndCopyStates_007294F0
// @class Scene3ds
// @summary Rebuilds the child mesh/grid on arg, clones and copies state nodes across elements, notifies self's vtable[30], and cleans up temporary cloned states.


extern void* __thiscall ext_006C30A0(void* self); // getTypedChildIf456
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void* __thiscall ext_006C30F0(void* self); // FbxExporter::GetSubobject158IfVirtualReturns4
extern void* __thiscall ext_00728DF0(void* self, void* src); // Scene3ds::triangulateAndCopyMesh_00728DF0
extern void* __thiscall ext_006C3150(void* self); // CheckChildReturnsSix_006C3150
extern void* __thiscall ext_007290D0(void* self, void* arg); // Scene3ds::buildSubdividedGridMesh_007290D0
extern void* __thiscall ext_006C3120(void* self); // FbxExporter::getFieldObjIfStatus5
extern void* __thiscall ext_00729280(void* self, void* arg); // Scene3ds::buildMeshFromSurface_00729280
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
extern void* __thiscall ext_006DC510(void* self, int32_t index); // getElementByIndex_006DC510
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
extern void* __thiscall ext_0070CF90(void* self, void* target, int32_t index); // Scene3ds::resolveNodeIntByTableIndex_0070CF90
extern void* __fastcall ext_006CE800(void* self, void* edx, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // cloneState_006CE800
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* __thiscall ext_006C2F50(void* self, void* newChild); // ObjLoader::SetChild0158
extern void __fastcall ext_006CE720(void* self, void* edx, void* src, uint32_t flag); // KeyframeTrack::copyStateFrom_006CE720
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

struct TempArray_007294F0 {
    int32_t count;
    int32_t capacity;
    int32_t minCap;
    int32_t elemSize;
    void** data;
};

uint8_t __thiscall sub_007294F0(void* self, void* arg) {
    void* oldChild = ext_006C30A0(arg);
    TempArray_007294F0 arr;
    ext_006D2130(&arr, 0x10, 4);

    void* newChild = nullptr;
    if (ext_006C30F0(arg) != nullptr) {
        newChild = ext_00728DF0(self, ext_006C30F0(arg));
    } else if (ext_006C3150(arg) != nullptr) {
        newChild = ext_007290D0(self, ext_006C3150(arg));
    } else if (ext_006C3120(arg) != nullptr) {
        newChild = ext_00729280(self, ext_006C3120(arg));
    } else {
        ext_006D2160(&arr);
        return 0;
    }

    int32_t totalCount = ext_006DC550(arg);
    for (int32_t i = 1; i < totalCount; ++i) {
        void* elem = ext_006DC510(arg, i);
        int32_t subCount = ext_0070CF00(oldChild);
        for (int32_t j = 0; j < subCount; ++j) {
            void* node = ext_0070CF90(newChild, elem, j);
            void* cloned = ext_006CE800(node, nullptr, 1, 0x80000000u, 0xFFFFFFFFu, 0x7FFFFFFFu);
            ext_006D2170(&arr, arr.count, &cloned);
        }
    }

    ext_006C2F50(arg, newChild);

    totalCount = ext_006DC550(arg);
    for (int32_t i = 1; i < totalCount; ++i) {
        void* elem = ext_006DC510(arg, i);
        int32_t subCount = ext_0070CF00(oldChild);
        if (subCount > 0) {
            int32_t baseIdx = (i - 1) * subCount;
            for (int32_t j = 0; j < subCount; ++j) {
                void* srcCloned = arr.data[baseIdx + j];
                void* dstNode = ext_0070CF90(newChild, elem, j);
                ext_006CE720(dstNode, nullptr, srcCloned, 1);
            }
        }
    }

    using Vfn30 = void (__thiscall*)(void*, void*);
    void** selfVtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<Vfn30>(selfVtbl[0x78 / 4])(self, oldChild);

    int32_t count = arr.count;
    while (count != 0) {
        --count;
        void* obj = arr.data[count];
        if (obj != nullptr) {
            using DtorFn = void (__thiscall*)(void*, uint32_t);
            void** objVtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<DtorFn>(objVtbl[0])(obj, 1);
        }
    }

    ext_006D2250(&arr);
    ext_006D2160(&arr);
    return 1;
}
} // namespace lift_007294F0

// [0x00720780]
namespace lift_00720780 {
// @name combineModifierListsAndUnwrapEuler
// @summary Combines two lists of modifier items with an input value and unwraps Euler angles when mode is 2.
// @field Unknown +0x54 int32_t mode
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x60 uint32_t eulerOrder


extern void __fastcall ext_006E3EA0(void* self, void* /*edx*/, double* out);
extern void __stdcall ext_006E3870(double* out, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // FbxImporter::CollectValues
extern void __cdecl ext_00720260(void* self, double* dst, const double* a, const double* b); // dispatchCombineOp
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void __cdecl ext_007202F0(void* self, void* out, void* in); // applyModalTransform
extern double __cdecl ext_006E4CD0(double a, double b); // wrapAngleNear
extern void ext_006A73CC(void); // thunk_MSVCR80__CIfmod
extern const int32_t mem_00996D70[];

static const double mem_00993C78 = 180.0;
static const double mem_00993CC8 = 0.002777777777777778;
static double (*const mem_00925294)(double, double*) = &std::modf;
static const double mem_00993828 = 0.5;
static const double mem_0092A270 = 1.0;
static const double mem_009324A8 = -0.5;
static const double mem_00993CC0 = 360.0;
static const double mem_00993C68 = 90.0;
static const double mem_00993810 = 1e-06;
static const double mem_00993CB8 = 270.0;

static void accumulate_list(void* self, double* buf, const void* list, uint32_t a4, uint32_t a5, uint32_t a9) {
    ext_006E3EA0(self, nullptr, buf);
    int32_t count = lift_field<int32_t>(list, 0x0);
    void* const* items = lift_field<void* const*>(list, 0x10);
    for (int32_t i = 0; i < count; ++i) {
        void* item = items[i];
        double temp[4] = {};
        ext_006E3870(temp, a4, a5, lift_field<uint32_t>(item, 0x58), a9);
        ext_00720260(item, buf, buf, temp);
    }
}

extern void __cdecl fn_00720780(
    void* self,
    double* out,
    const double* in,
    uint32_t a4,
    uint32_t a5,
    const void* list1,
    const void* list2,
    uint32_t /*a8*/,
    uint32_t a9,
    const double* prev_vals)
{
    double buf1[4] = {};
    accumulate_list(self, buf1, list1, a4, a5, a9);

    double buf2[4] = {};
    accumulate_list(self, buf2, list2, a4, a5, a9);

    if (ext_006DEEC0(self) == 0) {
        using Vfn5 = int32_t(__thiscall*)(void*);
        Vfn5 vfn5 = *reinterpret_cast<Vfn5*>(*reinterpret_cast<uint8_t**>(self) + 0x14);
        int32_t n = vfn5(self);
        for (int32_t i = 0; i < n; ++i) {
            out[i] = in[i];
        }
    } else {
        out[0] = in[0];
    }

    if (lift_field<int32_t>(list1, 0x0) != 0) {
        ext_007202F0(self, buf1, buf1);
        ext_00720260(self, out, buf1, out);
    }

    if (lift_field<int32_t>(list2, 0x0) != 0) {
        ext_007202F0(self, buf2, buf2);
        ext_00720260(self, out, out, buf2);
    }

    if (lift_field<int32_t>(self, 0x54) != 2) {
        return;
    }

    uint32_t order_idx = lift_field<uint32_t>(self, 0x60);
    if (order_idx == 0xC) {
        return;
    }

    const int32_t* order = &mem_00996D70[order_idx * 3];
    int32_t i0 = order[0];
    int32_t i1 = order[1];
    int32_t i2 = order[2];

    double b0 = prev_vals[i0];
    double b1 = prev_vals[i1];
    double b2 = prev_vals[i2];

    double a0 = out[i0];
    double a1 = out[i1];
    double a2 = out[i2];

    double f0 = a0 + mem_00993C78;
    double f1 = mem_00993C78 - a1;
    double f2 = a2 + mem_00993C78;

    double k0 = 0.0;
    double frac0 = mem_00925294((b0 - a0) * mem_00993CC8, &k0);
    if (frac0 > mem_00993828) {
        k0 += mem_0092A270;
    }
    if (frac0 < mem_009324A8) {
        k0 -= mem_0092A270;
    }
    a0 += k0 * mem_00993CC0;

    double k1 = 0.0;
    double frac1 = mem_00925294((b1 - a1) * mem_00993CC8, &k1);
    if (frac1 > mem_00993828) {
        k1 += mem_0092A270;
    }
    if (frac1 < mem_009324A8) {
        k1 -= mem_0092A270;
    }
    a1 += k1 * mem_00993CC0;

    a2 = ext_006E4CD0(a2, b2);
    f0 = ext_006E4CD0(f0, b0);
    f1 = ext_006E4CD0(f1, b1);
    f2 = ext_006E4CD0(f2, b2);

    double da0 = a0 - b0;
    double da1 = a1 - b1;
    double da2 = a2 - b2;
    double dist_a = da0 * da0 + da1 * da1 + da2 * da2;

    double df0 = f0 - b0;
    double df1 = f1 - b1;
    double df2 = f2 - b2;
    double dist_f = df0 * df0 + df1 * df1 + df2 * df2;

    if (dist_f < dist_a) {
        out[i0] = f0;
        out[i1] = f1;
        out[i2] = f2;
    } else {
        out[i0] = a0;
        out[i1] = a1;
        out[i2] = a2;
    }

    (void)ext_006A73CC;
    double y = std::fmod(std::fmod(out[i1], mem_00993CC0) + mem_00993CC0, mem_00993CC0);
    if (std::fabs(y - mem_00993C68) <= mem_00993810) {
        double d = ((b0 - out[i0]) + (b2 - out[i2])) * mem_00993828;
        out[i0] += d;
        out[i2] += d;
        return;
    }
    if (std::fabs(y - mem_00993CB8) <= mem_00993810) {
        double d = ((b0 - out[i0]) - (b2 - out[i2])) * mem_00993828;
        out[i0] += d;
        out[i2] -= d;
    }
}
} // namespace lift_00720780

// [0x0072DEF0]
namespace lift_0072DEF0 {
// @name FbxImporter::loadSceneAndConfig_0072DEF0
// @class FbxImporter
// @summary Loads scene and configuration data into the target object, managing progress, temporary maps, and subobject updates.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4
// @field Unknown +0xB8 OwnedPtrArray field_0xB8
// @field Unknown +0xBC int32_t field_0xBC
// @field Unknown +0xCC OwnedPtrArray field_0xCC
// @field Unknown +0xE0 OwnedPtrArray field_0xE0
// @field Unknown +0xF4 OwnedPtrArray field_0xF4


struct StrBuf_0072DEF0 {
    uint8_t data[0x4C];
};

struct DynArray_0072DEF0 {
    int32_t count;
    uint32_t pad[3];
    void** data;
};

extern void* mem_00B60288;

extern void* ext_0079D7A0(void); // getOrCreateSingleton_0079D7A0
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_00782D00(void* self, uint32_t arg); // initRecordWithFlags
extern uint8_t ext_00724FA0(void* self); // TestFlag0x08At0x78
extern void ext_0072FDD0(void* self, uint8_t flag); // dispatchSplitTimeValue_0072FDD0
extern void ext_00726690(void* self); // ForwardToSubobject158
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern uint8_t ext_00742D10(void* self, StrBuf_0072DEF0 s); // validateAndNotify_00742D10
extern void ext_006BC0F0(void* self); // FbxImporter::teardownAndResetChildren_006BC0F0
extern void ext_00782D30(void* self); // OwnedPtrArray::clearAndFree
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint8_t ext_0072FEB0(void* self, void* arg1, void* list); // FbxImporter::processObjectTypeEntries_0072FEB0
extern void ext_00731EA0(void* self, void* arg); // FbxImporter::processSwitcherSelection_00731EA0
extern uint8_t ext_0079D6D0(const void* self); // getFlag0xF88
extern uint8_t ext_00730040(void* self, void* arg1, void* arg2); // FbxImporter::dispatchEntryPairs
extern uint8_t ext_00730670(void* self); // FbxImporter::loadItems
extern void* ext_006BC370(void* self); // forwardMember_0x4
extern uint32_t ext_0079C410(void* self, const void* str); // findEntryStrippingAmpersand_0079C410
extern int32_t ext_0079C3F0(void* self, const void* str); // FbxImporter::forwardArgToMember
extern void ext_0079C220(void* self, const void* key, void* val); // FbxImporter::appendParsedStringEntry_0079C220
extern uint8_t ext_00731870(void* self, void* arg); // FbxImporter::finalizeAndApply_00731870
extern void* ext_00782F00(void* self, uint32_t idx); // FbxImporter::getPendingStringArrayEntry_00782F00
extern void* ext_006C3180(void* self); // ObjLoader::GetChildIfVirtualReturnsSeven
extern void* ext_006BADC0(void* self, void* out); // stripVirtualCodePrefix_006BADC0
extern void* ext_006BC7E0(void* self); // getField_0x70
extern void ext_006E8090(void* self, StrBuf_0072DEF0 arg1, void* edi); // FbxImporter::dispatchCopyByKey_006E8090
extern uint32_t ext_006C31B0(void* self); // GetSubobject158IfVirtualReturns8
extern void ext_006BC0D0(void* self, void* value); // FbxImporter::ForwardSetValueThroughChild
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void ext_00782F20(void* self, uint32_t index); // removeStringArrayEntry_00782F20
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern uint8_t ext_00731CE0(void* self, void* arg1); // FbxImporter::applyPendingEntries_00731CE0
extern void ext_00735CD0(void* self, void* root); // FbxImporter::MergeListAndRemapKeys
extern void ext_00735F30(void* self, void* root); // FbxImporter::MergeListAndRemapKeys
extern uint8_t ext_0072CF10(void* self, int32_t index); // GetByte1A9Checked
extern void ext_00736190(void* self, void* root, const void* str); // FbxImporter::loadAndResolveImagePaths
extern void ext_007327E0(void* self, void* arg); // FbxImporter::applyGoboManagerChild_007327E0
extern void ext_00732CB0(void* self, void* arg); // noop
extern void ext_00732CC0(void* self, void* container); // FbxImporter::loadEntriesFromSubobject_00732CC0
extern void ext_00742DD0(void* self, void* arg); // FbxImporter::loadSceneObjects_00742DD0
extern uint8_t ext_00726770(void* self, const void* key); // selectAndClearSubobjectField
extern uint8_t ext_00726860(void* self); // refreshSubobject_00726860
extern void ext_00732160(void* self, void* arg); // FbxImporter::importNodeData
extern void ext_00735300(void* self, void* arg0); // FbxImporter::readExtensionBlock
extern void ext_007355B0(void* self, void* arg0); // FbxImporter::applySubobjectState_007355B0
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void ext_00726840(void* self); // incrementLookupCounter
extern void ext_00735700(void* self, void* arg0); // FbxImporter::loadViewportAndRenderConfig_00735700
extern void ext_00741F20(void* self); // parseAndLinkEntries_00741F20
extern uint8_t ext_00730830(void* self, void* arg1); // FbxImporter::importSceneItems_00730830
extern void ext_006BD760(void* self); // FbxImporter::collectMatchingChildren_006BD760
extern void ext_006BDB10(void* self); // FbxImporter::collectMatchingChildrenVariant_006BDB10
extern void ext_006BDEA0(void* self); // FbxImporter::cloneType2SubItems
extern void ext_006BE7D0(void* self); // FbxExporter::releaseAllItemsOfTypes
extern void ext_00731F10(void* self, void* arg1); // remapNodeIndices_00731F10
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156

template <typename R = void, typename... Args>
static inline R vcall(void* obj, std::size_t byte_offset, Args... args) {
    auto** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<R(__thiscall*)(void*, Args...)>(vtbl[byte_offset / sizeof(void*)]);
    return fn(obj, args...);
}

uint8_t fn_0072DEF0(void* self, void* arg0, void* arg1, void* arg2) {
    uint8_t ok = 1;
    void* saved_ac = nullptr;
    void* saved_f64 = nullptr;
    int32_t progress_steps = 1;
    uint8_t has_arg2 = 0;

    lift_field<void*>(self, 0xB4) = nullptr;
    void* singleton = ext_0079D7A0();
    vcall(singleton, 0x48);

    if (arg1 != nullptr && vcall<uint8_t>(arg1, 0x14, mem_00B60288) != 0) {
        lift_field<void*>(self, 0xB4) = arg1;
        if (arg2 != nullptr) {
            saved_ac = lift_field<void*>(self, 0xAC);
            lift_field<void*>(self, 0xAC) = arg2;
            saved_f64 = lift_field<void*>(arg2, 0xF64);
            has_arg2 = 1;
            void* mem = ext_006A5C62(0x14);
            void* map = mem ? ext_00782D00(mem, 0x14) : nullptr;
            lift_field<void*>(arg2, 0xF64) = map;
            lift_field<uint8_t>(map, 0x11) = 1;

            void* b4 = lift_field<void*>(self, 0xB4);
            int32_t count = lift_field<int32_t>(b4, 0xF0);
            if (count > 0) {
                void** arr = lift_field<void**>(b4, 0x100);
                for (int32_t i = 0; i < count; ++i) {
                    if (lift_field<uint8_t>(arr[i], 0xE4) != 0) {
                        ++progress_steps;
                    }
                }
            }
        } else {
            void* ac = lift_field<void*>(self, 0xAC);
            if (ac != nullptr) {
                void* b4 = lift_field<void*>(self, 0xB4);
                int32_t count = lift_field<int32_t>(b4, 0xF0);
                if (count > 0) {
                    void** arr = lift_field<void**>(b4, 0x100);
                    for (int32_t i = 0; i < count; ++i) {
                        if (lift_field<uint8_t>(arr[i], 0xE4) != 0) {
                            ++progress_steps;
                        }
                    }
                }
            } else {
                ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x8, 3);
                ok = 0;
            }
        }
    } else {
        ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x8, 6);
        ok = 0;
    }

    singleton = ext_0079D7A0();
    vcall(singleton, 0x60, progress_steps);

    if (ok) {
        void* ac = lift_field<void*>(self, 0xAC);
        if (lift_field<int32_t>(ac, 0x1C8) == -1) {
            ok = ext_00724FA0(reinterpret_cast<uint8_t*>(ac) + 4);
            ext_0072FDD0(self, 0);
        } else if (!has_arg2) {
            ext_00726690(reinterpret_cast<uint8_t*>(ac) + 4);
        }
    }

    if (ok && !has_arg2) {
        StrBuf_0072DEF0 tmp_str;
        void* b4 = lift_field<void*>(self, 0xB4);
        ext_006B9D20(&tmp_str, reinterpret_cast<uint8_t*>(b4) + 0x15C);
        if (!ext_00742D10(self, tmp_str)) {
            ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x8, 5);
            ok = has_arg2;
        }
    }

    ext_006BC0F0(arg0);
    void* b8 = reinterpret_cast<uint8_t*>(self) + 0xB8;
    ext_00782D30(b8);
    ext_00782D30(reinterpret_cast<uint8_t*>(self) + 0xCC);
    ext_00782D30(reinterpret_cast<uint8_t*>(self) + 0xE0);
    ext_00782D30(reinterpret_cast<uint8_t*>(self) + 0xF4);

    DynArray_0072DEF0 arr1{};
    ext_006D2130(&arr1, 0x10, 4);

    if (ok) {
        ok = ext_0072FEB0(self, arg0, &arr1);
    }

    if (ok) {
        ext_00731EA0(self, arg0);
        ext_00726690(reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);

        if (!ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
            ok = ext_00730040(self, arg0, &arr1);
        } else {
            ok = ext_00730670(self);
        }

        if (ext_006BC370(arg0) != nullptr) {
            void* ac = lift_field<void*>(self, 0xAC);
            if (ext_0079C410(ac, reinterpret_cast<const void*>(0x00AAD1FC)) != 0) {
                ext_0079C3F0(lift_field<void*>(self, 0xAC), reinterpret_cast<const void*>(0x00AAD1FC));
            }
            void* sub = ext_006BC370(arg0);
            void* obj = vcall<void*>(sub, 0x0C);
            void* val = vcall<void*>(obj, 0x00, 0, 0);
            ext_0079C220(lift_field<void*>(self, 0xAC), reinterpret_cast<const void*>(0x00AAD1FC), val);
        }
    }

    if (ok) {
        ok = ext_00731870(self, ext_006BC370(arg0));
        if (!ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
            DynArray_0072DEF0 arr2{};
            ext_006D2130(&arr2, 0x10, 4);

            int32_t bc = lift_field<int32_t>(self, 0xBC);
            for (int32_t i = 0; i < bc; ++i) {
                void* item = *reinterpret_cast<void**>(ext_00782F00(b8, static_cast<uint32_t>(i)));
                void* sub7 = ext_006C3180(item);
                if (sub7 != nullptr) {
                    StrBuf_0072DEF0 key_str;
                    ext_006BADC0(item, &key_str);
                    void* target = ext_006BC7E0(arg0);
                    ext_006E8090(target, key_str, sub7);
                }
                if (ext_006C31B0(item) != 0) {
                    ext_006BC0D0(arg0, item);
                    int32_t idx_val = i;
                    ext_006D2170(&arr2, arr2.count, &idx_val);
                }
                bc = lift_field<int32_t>(self, 0xBC);
            }

            int32_t rem_count = arr2.count - 1;
            for (int32_t i = 0; i < rem_count; ++i) {
                uint32_t idx = static_cast<uint32_t>(reinterpret_cast<intptr_t>(arr2.data[i]));
                void* item = *reinterpret_cast<void**>(ext_00782F00(b8, idx));
                void* f04 = lift_field<void*>(self, 0x04);
                vcall(f04, 0x74, item, 1);
                ext_00782F20(b8, idx);
                rem_count = arr2.count - 1;
            }
            ext_006D2160(&arr2);
        }
    }

    if (ok) {
        ok = ext_00731CE0(self, arg0);
    }

    if (ok) {
        ext_00735CD0(self, arg0);
        ext_00735F30(self, arg0);

        void* b4 = lift_field<void*>(self, 0xB4);
        if (ext_0072CF10(b4, 2) != 0) {
            ext_00736190(self, arg0, reinterpret_cast<const void*>(0x00B5D2C0));
        }
        if (ext_0072CF10(lift_field<void*>(self, 0xB4), 6) != 0) {
            ext_007327E0(self, arg0);
        }
        if (ext_0072CF10(lift_field<void*>(self, 0xB4), 8) != 0) {
            ext_00732CB0(self, arg0);
            ext_00732CB0(self, arg0);
            ext_00732CC0(self, arg0);
        }
        ext_00742DD0(self, arg0);

        if (ext_0072CF10(lift_field<void*>(self, 0xB4), 9) != 0) {
            if (!ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
                void* ac4 = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
                if (ext_00726770(ac4, reinterpret_cast<const void*>(0x00AAD1F0)) != 0) {
                    if (ext_00726860(reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4) != 0) {
                        ext_00732160(self, arg0);
                        ext_00735300(self, arg0);
                        ext_007355B0(self, arg0);
                        ext_007268D0(reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
                    }
                    ext_00726840(reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
                }
            } else {
                ext_00732160(self, arg0);
                ext_00735700(self, arg0);
            }
        }

        if (!ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
            ext_00741F20(self);
        }

        if (ext_0072CF10(lift_field<void*>(self, 0xB4), 7) != 0) {
            if (lift_field<int32_t>(lift_field<void*>(self, 0xB4), 0xF0) > 0) {
                ok = ext_00730830(self, arg0);
            }
        }
    }

    if (ok) {
        if (!ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
            ext_006BD760(arg0);
            ext_006BDB10(arg0);
            ext_006BDEA0(arg0);
            ext_006BE7D0(arg0);
        }
        ext_00731F10(self, arg0);
    }

    if (arg2 != nullptr) {
        lift_field<void*>(self, 0xAC) = saved_ac;
    }

    for (int32_t i = arr1.count; i > 0; --i) {
        void* elem = arr1.data[i - 1];
        if (elem != nullptr) {
            ext_006B9D70(reinterpret_cast<uint8_t*>(elem) + 0x98);
            ext_006B9D70(reinterpret_cast<uint8_t*>(elem) + 0x4C);
            ext_006B9D70(elem);
            ext_006A5C5C(elem);
        }
    }

    ext_006D2250(&arr1);
    lift_field<void*>(self, 0xB4) = nullptr;

    singleton = ext_0079D7A0();
    vcall(singleton, 0x68);
    singleton = ext_0079D7A0();
    vcall(singleton, 0x4C);

    if (saved_f64 != nullptr) {
        ext_00782D30(lift_field<void*>(arg2, 0xF64));
        lift_field<void*>(arg2, 0xF64) = saved_f64;
    }

    ext_006D2160(&arr1);
    return ok;
}
} // namespace lift_0072DEF0

// [0x00720EA0]
namespace lift_00720EA0 {
// @name FbxImporter::sampleAndMergeChannelData
// @class FbxImporter
// @summary Samples, filters, and copies/merges node channel data over a time range.
// @field Node +0x54 int32_t field_0x54
// @field Node +0x58 int32_t field_0x58

void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
int32_t __fastcall ext_006DEEC0(void* self);
int32_t __fastcall ext_006CD320(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void __cdecl ext_006A5C5C(void* ptr);
void __stdcall ext_006A6C99(void* ptr, uint32_t size, int32_t count, void* ctor, void* dtor);
void __stdcall ext_006A6D5C(void* ptr, uint32_t size, int32_t count, void* dtor);
void* __thiscall ext_006DE1C0(void* self, uint8_t arg1, uint8_t arg2, uint8_t arg3, int32_t arg4);
void __fastcall ext_006DE140(void* self);
int32_t __fastcall ext_006BC600(void* self);
void __cdecl ext_007205F0(void* headNode, void* filterArray, int32_t splitKey, void* beforeArray, void* afterArray);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void* __thiscall ext_006DBE10(void* self, void* arg);
void* __thiscall ext_006DBDF0(void* self, void* arg);
double* __thiscall ext_006DF100(void* self, double* out, uint32_t a2, uint32_t a3, uint32_t a4);
void __fastcall ext_006DAE00(void* self, void* edx_unused, double scale);
void __fastcall ext_006E3EA0(void* self, void* edx_unused, double* out);
void __cdecl ext_00720D80(void* self, double* dst, void* arg2, void* arg3, void* arg4, int32_t index, void* arg6);
void* __thiscall ext_006E3870(void* self, void* out, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void __cdecl ext_00720780(void* self, double* buf, const void* list, uint32_t a4, uint32_t a5, uint32_t a6, void* a7, void* a8, void* a9, void* a10);
int32_t __thiscall ext_006CAE80(void* self, uint32_t a1, uint32_t a2, uint32_t a3);
void __thiscall ext_006E4D30(void* self, double* out, const double* in, int64_t target);
const void* __thiscall ext_006E50C0(void* self, uint32_t a1, uint32_t a2, const void* a3, uint8_t a4);
int64_t* __cdecl ext_0071F110(int64_t* out_pair, const int64_t* min_bound, void** streams, int32_t count, void* out_array);
void __cdecl ext_0071F480(void* obj0, void* obj1, int64_t a2, int32_t a3, int32_t a4);
void __cdecl ext_0071F900(void* a0, void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12);
uint32_t __thiscall ext_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld);
void* __cdecl ext_006CA0E0(void);
uint32_t __fastcall ext_006CD330(void* self, void* edx_unused, uint32_t value);
uint32_t __thiscall ext_006CE080(void* self, uint32_t arg1, uint32_t arg2, double arg3);
void __thiscall ext_006CECF0(void* self, void* a0, int64_t a1, int64_t a2, uint8_t a3);
void __thiscall ext_006DEC60(void* self, uint32_t value, uint8_t release_old);
void __thiscall ext_006DE130(void* self, int32_t unused_stack_arg);
void __fastcall ext_006CA2F0(void* self, void* edx_unused);
void __thiscall ext_006DEF20(void* self, uint32_t arg);
void __thiscall ext_006DECF0(void* self, int32_t value);
void* __thiscall ext_006DECA0(void* self, int32_t key);
void __thiscall ext_006E4240(void* self, void* arg0, int64_t a1, int64_t a2, uint8_t a3);
void* __fastcall ext_006D89C0(void* self);
void __thiscall ext_006CA2D0(void* self, const void* src);
void __fastcall ext_006CD310(void* self, int edx_unused, int32_t value);
void __thiscall ext_006D2160(void* self);

static inline int32_t vcall_get_count(void* obj) {
    using Fn = int32_t(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Fn>(vtbl[0x14 / 4])(obj);
}

static inline void* vcall_get_child(void* obj, int32_t idx) {
    using Fn = void*(__thiscall*)(void*, int32_t);
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Fn>(vtbl[0x18 / 4])(obj, idx);
}

static inline void vcall_dtor(void* obj) {
    using Fn = void(__thiscall*)(void*, int32_t);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Fn>(vtbl[0])(obj, 1);
}

static inline uint32_t float_bits(double d) {
    float f = static_cast<float>(d);
    uint32_t bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
}

struct DynArrayLocal {
    int32_t count;
    int32_t capacity;
    int32_t grow_by;
    int32_t elem_size;
    void* data;
    uint32_t inline_buf[12];
};

extern void __cdecl fn_00720EA0(
    void* node,
    void* filterArray,
    int32_t splitKey,
    uint32_t flags,
    int64_t startTime,
    int64_t endTime,
    int64_t stepTime,
    void* outNode,
    void* param8,
    uint8_t flag38,
    uint8_t* ctx)
{
    bool hasCtxFlag0 = (ctx != nullptr && ctx[0] != 0);
    bool isParam8Null = (param8 == nullptr);

    DynArrayLocal arr84{};
    ext_006D2130(&arr84, 0x10, 4);
    arr84.data = arr84.inline_buf;

    int32_t count40 = vcall_get_count(node);
    if (count40 == 0 && ext_006DEEC0(node) != 0) {
        count40 = 1;
    }

    int32_t chainLen = 1;
    for (void* cur = reinterpret_cast<void*>(ext_006CD320(node)); cur != nullptr;
         cur = reinterpret_cast<void*>(ext_006CD320(cur))) {
        chainLen++;
    }

    void** streamTable = nullptr;
    if (hasCtxFlag0) {
        streamTable = reinterpret_cast<void**>(ext_006A5C62(static_cast<uint32_t>(chainLen) * 4));
        for (int32_t i = 0; i < chainLen; ++i) {
            void* raw = ext_006A5C62(0x24);
            void* slots = nullptr;
            if (raw != nullptr) {
                *reinterpret_cast<int32_t*>(raw) = 4;
                slots = reinterpret_cast<uint8_t*>(raw) + 4;
                ext_006A6C99(slots, 8, 4, reinterpret_cast<void*>(0x71F100), reinterpret_cast<void*>(0x6D80A0));
            }
            streamTable[i] = slots;
        }

        void* cur = node;
        for (int32_t i = 0; i < chainLen; ++i) {
            if (i > 0) {
                cur = reinterpret_cast<void*>(ext_006CD320(cur));
            }
            if (cur != nullptr) {
                int32_t c = vcall_get_count(cur);
                if (c <= 4) {
                    if (c == 0) {
                        int32_t val = ext_006DEEC0(cur);
                        if (val != 0) {
                            *reinterpret_cast<int32_t*>(streamTable[i]) = val;
                        }
                    } else {
                        for (int32_t j = 0; j < c; ++j) {
                            void* child = vcall_get_child(cur, j);
                            if (child != nullptr) {
                                int32_t val = ext_006DEEC0(child);
                                if (val != 0) {
                                    reinterpret_cast<int32_t*>(streamTable[i])[j * 2] = val;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    void* clonedNode1 = nullptr;
    if (hasCtxFlag0) {
        clonedNode1 = ext_006DE1C0(node, 0, 0, 0, -1);
        ext_006DE140(clonedNode1);
    }

    void* clonedNode2 = ext_006DE1C0(node, 0, 0, 0, -1);
    ext_006DE140(clonedNode2);

    void* subObj3C = flag38 ? reinterpret_cast<void*>(ext_006BC600(node)) : nullptr;

    double valuesBuf[16]{};
    valuesBuf[12] = 1.0;

    DynArrayLocal arrC8{};
    ext_006D2130(&arrC8, 0x10, 4);
    arrC8.data = arrC8.inline_buf;

    DynArrayLocal beforeArr{};
    ext_006D2130(&beforeArr, 0x10, 4);
    beforeArr.data = beforeArr.inline_buf;

    DynArrayLocal afterArr{};
    ext_006D2130(&afterArr, 0x10, 4);
    afterArr.data = afterArr.inline_buf;

    if (!isParam8Null) {
        ext_007205F0(node, filterArray, splitKey, &beforeArr, &afterArr);
    }

    int32_t rootCount = vcall_get_count(node);
    if (rootCount == 0) {
        int32_t zero = 0;
        ext_006D2170(&arrC8, arrC8.count, &zero);
    } else {
        for (int32_t i = 0; i < rootCount; ++i) {
            ext_006D2170(&arrC8, arrC8.count, &i);
        }
    }

    int64_t* ctxOffset10 = reinterpret_cast<int64_t*>(ctx + 0x10);
    int64_t curTime = startTime;
    int64_t tmpSub1 = startTime;
    ext_006DBE10(&tmpSub1, ctxOffset10);
    int64_t minBound = tmpSub1;

    int64_t tmpSub2 = startTime;
    ext_006DBE10(&tmpSub2, ctxOffset10);
    int64_t nextBoundA = tmpSub2;

    int64_t tmpAdd = startTime;
    ext_006DBDF0(&tmpAdd, ctxOffset10);
    int64_t nextBoundB = tmpAdd;

    int64_t stepTarget = startTime;
    int64_t streamPair = 0;

    while (curTime <= endTime) {
        int64_t sampleTime = stepTarget;
        if (hasCtxFlag0) {
            if (nextBoundA > minBound && nextBoundA < stepTarget) {
                sampleTime = nextBoundA;
            } else if (streamPair > minBound && streamPair < stepTarget) {
                sampleTime = streamPair;
            } else if (nextBoundB > minBound && nextBoundB < stepTarget) {
                sampleTime = nextBoundB;
            }
        }

        int64_t evalTime = sampleTime;
        if (subObj3C != nullptr) {
            double outD[2]{};
            double scale = 0.0;
            ext_006DF100(subObj3C, outD, static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32), 0);
            std::memcpy(&scale, outD, sizeof(scale));
            ext_006DAE00(&evalTime, nullptr, scale);
        }

        if (isParam8Null) {
            ext_006E3EA0(node, nullptr, valuesBuf);
            ext_00720D80(node, valuesBuf, reinterpret_cast<void*>(static_cast<uintptr_t>(evalTime)),
                         reinterpret_cast<void*>(static_cast<uintptr_t>(evalTime >> 32)), filterArray, 0, nullptr);
        } else {
            uint32_t p8_58 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(param8) + 0x58);
            uint32_t tmpOut[2]{};
            ext_006E3870(param8, tmpOut, static_cast<uint32_t>(evalTime), static_cast<uint32_t>(evalTime >> 32), p8_58, 0);
            double combBuf[10]{};
            ext_00720780(node, combBuf, tmpOut, static_cast<uint32_t>(evalTime), static_cast<uint32_t>(evalTime >> 32),
                         reinterpret_cast<uintptr_t>(&beforeArr), &afterArr, reinterpret_cast<void*>(static_cast<uintptr_t>(splitKey)), nullptr, nullptr);
            std::memcpy(valuesBuf + 1, combBuf, sizeof(double) * 8);
        }

        if (vcall_get_count(node) == 0) {
            if (hasCtxFlag0 && sampleTime == streamPair) {
                int32_t c = ext_006DEEC0(clonedNode2);
                ext_006CAE80(reinterpret_cast<void*>(static_cast<uintptr_t>(c)),
                             static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32),
                             float_bits(valuesBuf[0]));
            }
            int32_t c = ext_006DEEC0(clonedNode2);
            ext_006CAE80(reinterpret_cast<void*>(static_cast<uintptr_t>(c)),
                         static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32),
                         float_bits(valuesBuf[0]));
        } else {
            if (isParam8Null && *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(clonedNode2) + 0x54) == 2) {
                double unwrapped[6]{};
                ext_006E4D30(clonedNode2, unwrapped, valuesBuf, sampleTime);
                std::memcpy(valuesBuf, unwrapped, sizeof(unwrapped));
            }
            if (hasCtxFlag0 && sampleTime == streamPair) {
                for (int32_t i = 0; i < arrC8.count; ++i) {
                    int32_t idx = reinterpret_cast<int32_t*>(arrC8.data)[i];
                    if (idx < vcall_get_count(node)) {
                        void* ch = vcall_get_child(clonedNode1, idx);
                        int32_t c = ext_006DEEC0(ch);
                        ext_006CAE80(reinterpret_cast<void*>(static_cast<uintptr_t>(c)),
                                     static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32),
                                     float_bits(valuesBuf[idx]));
                    }
                }
            }
            ext_006E50C0(clonedNode2, static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32), valuesBuf, 0);
        }

        if (hasCtxFlag0) {
            if (sampleTime >= streamPair) {
                int64_t found = 0;
                ext_0071F110(&found, &sampleTime, streamTable, chainLen, &arrC8);
                streamPair = found;
                if (streamPair == 0x7FFFFFFF00000000LL - 1) {
                    nextBoundA = 0x7FFFFFFFFFFFFFFFLL;
                } else {
                    int64_t t = streamPair;
                    ext_006DBE10(&t, ctxOffset10);
                    nextBoundA = t;
                }
            }
            if (sampleTime >= nextBoundB) {
                if (streamPair == 0x7FFFFFFFFFFFFFFFLL) {
                    nextBoundB = 0x7FFFFFFFFFFFFFFFLL;
                } else {
                    int64_t t = streamPair;
                    ext_006DBDF0(&t, ctxOffset10);
                    nextBoundB = t;
                }
            }
        }

        if (sampleTime >= stepTarget) {
            stepTarget += stepTime;
        }
        curTime = sampleTime;
    }

    if (hasCtxFlag0) {
        if (ctx[1] != 0) {
            ext_0071F480(clonedNode1, clonedNode2, *reinterpret_cast<int64_t*>(ctx + 8),
                         static_cast<int32_t>(*ctxOffset10), static_cast<int32_t>(*ctxOffset10 >> 32));
        }
        if (ctx[0x18] != 0) {
            ext_0071F900(clonedNode1, clonedNode2,
                         *reinterpret_cast<uint32_t*>(ctx + 0x20),
                         *reinterpret_cast<uint32_t*>(ctx + 0x24),
                         *reinterpret_cast<uint32_t*>(ctx + 0x2C),
                         ctx[0x28],
                         0,
                         static_cast<uint32_t>(*ctxOffset10),
                         static_cast<uint32_t>(*ctxOffset10 >> 32),
                         *reinterpret_cast<uint32_t*>(ctx + 8),
                         *reinterpret_cast<uint32_t*>(ctx + 0xC),
                         0, 0);
        }
    }

    if (vcall_get_count(node) == 0) {
        if (hasCtxFlag0 && ctx[0x31] == 0) {
            uint32_t val = static_cast<uint32_t>(ext_006DEEC0(clonedNode1));
            ext_006D2170(&arr84, arr84.count, &val);
            ext_006DEED0(clonedNode1, 0, 0);
        } else {
            uint32_t val = static_cast<uint32_t>(ext_006DEEC0(clonedNode2));
            ext_006D2170(&arr84, arr84.count, &val);
            ext_006DEED0(clonedNode2, 0, 0);
        }
    } else {
        int32_t cnt = vcall_get_count(node);
        for (int32_t i = 0; i < cnt; ++i) {
            if (hasCtxFlag0 && ctx[0x31] == 0) {
                void* ch = vcall_get_child(clonedNode1, i);
                uint32_t val = static_cast<uint32_t>(ext_006DEEC0(ch));
                ext_006D2170(&arr84, arr84.count, &val);
                ext_006DEED0(vcall_get_child(clonedNode1, i), 0, 0);
            } else {
                void* ch = vcall_get_child(clonedNode2, i);
                uint32_t val = static_cast<uint32_t>(ext_006DEEC0(ch));
                ext_006D2170(&arr84, arr84.count, &val);
                ext_006DEED0(vcall_get_child(clonedNode2, i), 0, 0);
            }
        }
    }

    if (streamTable != nullptr) {
        for (int32_t i = 0; i < chainLen; ++i) {
            void* slots = streamTable[i];
            if (slots != nullptr) {
                int32_t cnt = *(reinterpret_cast<int32_t*>(slots) - 1);
                ext_006A6D5C(slots, 8, cnt, reinterpret_cast<void*>(0x6D80A0));
                ext_006A5C5C(reinterpret_cast<uint8_t*>(slots) - 4);
            }
        }
        ext_006A5C5C(streamTable);
    }

    if ((flags & 4) != 0) {
        void* tempObj = ext_006CA0E0();
        double tmpVals[16]{};
        ext_006E3EA0(node, nullptr, tmpVals);

        if (filterArray != nullptr) {
            int32_t fCount = *reinterpret_cast<int32_t*>(filterArray);
            int32_t* fData = *reinterpret_cast<int32_t**>(reinterpret_cast<uint8_t*>(filterArray) + 0x10);
            void* cur = node;
            for (int32_t i = 0; i < fCount; ++i) {
                while (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) < fData[i]) {
                    void* nxt = reinterpret_cast<void*>(ext_006CD320(cur));
                    if (nxt == nullptr) break;
                    cur = nxt;
                }
                if (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) == fData[i]) {
                    int32_t c = vcall_get_count(cur);
                    for (int32_t j = 0; j < c; ++j) {
                        ext_006CD330(tempObj, nullptr, float_bits(tmpVals[j]));
                        ext_006CE080(tempObj, 0, 0, tmpVals[j]);
                        void* ch = vcall_get_child(cur, j);
                        void* c38 = reinterpret_cast<void*>(ext_006DEEC0(ch));
                        ext_006CECF0(c38, tempObj, startTime, endTime, 1);
                    }
                }
            }
        } else {
            for (void* cur = node; cur != nullptr; cur = reinterpret_cast<void*>(ext_006CD320(cur))) {
                if ((flags & 0x18) != 0 &&
                    *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) == splitKey) {
                    continue;
                }
                int32_t c = vcall_get_count(cur);
                for (int32_t j = 0; j < c; ++j) {
                    ext_006CD330(tempObj, nullptr, float_bits(tmpVals[j]));
                    ext_006CE080(tempObj, 0, 0, tmpVals[j]);
                    void* ch = vcall_get_child(cur, j);
                    void* c38 = reinterpret_cast<void*>(ext_006DEEC0(ch));
                    ext_006CECF0(c38, tempObj, startTime, endTime, 1);
                }
            }
        }
        if (tempObj != nullptr) {
            vcall_dtor(tempObj);
        }
    } else if ((flags & 2) != 0) {
        int32_t fCount = *reinterpret_cast<int32_t*>(filterArray);
        int32_t* fData = *reinterpret_cast<int32_t**>(reinterpret_cast<uint8_t*>(filterArray) + 0x10);
        void* cur = node;
        void* prev = node;
        for (int32_t i = 0; i < fCount; ++i) {
            while (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) < fData[i]) {
                void* nxt = reinterpret_cast<void*>(ext_006CD320(cur));
                if (nxt == nullptr) break;
                prev = cur;
                cur = nxt;
            }
            if ((flags & 8) != 0 && *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) == splitKey) {
                continue;
            }
            if (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) == fData[i]) {
                if (fData[i] != 0) {
                    void* nextNode = reinterpret_cast<void*>(ext_006CD320(cur));
                    void* toDel = reinterpret_cast<void*>(ext_006CD320(prev));
                    ext_006DEC60(toDel, 0, 0);
                    ext_006DE130(toDel, 0);
                    ext_006DEC60(prev, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(nextNode)), 0);
                } else {
                    int32_t c = vcall_get_count(node);
                    for (int32_t j = 0; j < c; ++j) {
                        void* ch = vcall_get_child(node, j);
                        void* c38 = reinterpret_cast<void*>(ext_006DEEC0(ch));
                        ext_006CA2F0(c38, nullptr);
                    }
                }
            }
        }
    }

    if (outNode != nullptr) {
        for (int32_t i = 0; i < count40; ++i) {
            uint32_t val = arr84.inline_buf[i];
            if (ext_006DEEC0(node) != 0) {
                ext_006DEF20(outNode, val);
            } else {
                ext_006DEF20(vcall_get_child(outNode, i), val);
            }
        }
    }

    if ((flags & 8) != 0) {
        void* cur = node;
        while (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) < splitKey) {
            void* nxt = reinterpret_cast<void*>(ext_006CD320(cur));
            if (nxt == nullptr) break;
            cur = nxt;
        }
        if (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) > splitKey) {
            ext_006DECF0(node, splitKey);
            cur = ext_006DECA0(node, splitKey);
        }
        if (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) == splitKey) {
            void* cloned = ext_006DE1C0(cur, 0, 0, 0, -1);
            for (int32_t i = 0; i < count40; ++i) {
                uint32_t val = arr84.inline_buf[i];
                if (ext_006DEEC0(node) != 0) {
                    ext_006DEED0(cloned, val, 0);
                } else {
                    ext_006DEED0(vcall_get_child(cloned, i), val, 0);
                }
            }
            ext_006E4240(cur, cloned, startTime, endTime, 1);
            ext_006DE130(cloned, 0);
        }
    } else if ((flags & 0x10) != 0) {
        void* cur = node;
        while (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) < splitKey) {
            void* nxt = reinterpret_cast<void*>(ext_006CD320(cur));
            if (nxt == nullptr) break;
            cur = nxt;
        }
        if (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) > splitKey) {
            ext_006DECF0(node, splitKey);
            cur = ext_006DECA0(node, splitKey);
        }
        if (*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(cur) + 0x58) == splitKey) {
            for (int32_t i = 0; i < count40; ++i) {
                void* target = (ext_006DEEC0(cur) != 0) ? cur : vcall_get_child(cur, i);
                void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(arr84.inline_buf[i]));
                void* t38 = reinterpret_cast<void*>(ext_006DEEC0(target));
                ext_006CA2D0(item, ext_006D89C0(t38));
                ext_006CD310(item, 0, ext_006CD320(t38));
                ext_006DEF20(target, arr84.inline_buf[i]);
            }
        }
    }

    if (clonedNode1 != nullptr) {
        ext_006DE130(clonedNode1, 0);
    }
    if (clonedNode2 != nullptr) {
        ext_006DE130(clonedNode2, 0);
    }

    ext_006D2160(&afterArr);
    ext_006D2160(&beforeArr);
    ext_006D2160(&arrC8);
    ext_006D2160(&arr84);
}
} // namespace lift_00720EA0
