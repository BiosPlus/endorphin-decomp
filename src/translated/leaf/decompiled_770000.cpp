// Translated C++20 unit: src/translated/leaf/decompiled_770000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <optional>
#include <string>

// [0x0077FAC0] sub_0077FAC0 (32 bytes)
namespace lift_0077FAC0 {
// @name ForwardArgToCalleeReturnThis
// @summary Auto-lifted identical-shape clone of 0x006D2390 (ForwardArgToCalleeReturnThis).
extern void ext_0074AE20(void* self, uint32_t arg1); // copy16

// Note: no member fields are accessed directly; `self` is only passed through.
void* fn_0077FAC0(void* self, uint32_t arg1) {
    ext_0074AE20(self, arg1);
    return self;
}
} // namespace lift_0077FAC0

// [0x0077FF70] sub_0077FF70 (32 bytes)
namespace lift_0077FF70 {
// @name FbxExporter::GetDwordElement16
// @class FbxExporter
// @summary Returns the DWORD at element index (16-byte stride) of the array referenced via self->field_0x00->field_0x04.
// @field Unknown +0x00 void* field_0x00 (pointer to the array-owning object)
// @field Unknown +0x04 void* field_0x04 (base pointer of the 16-byte element array, on the object at field_0x00)
DWORD fn_0077FF70(void* self, DWORD index) {
    uint8_t* owner = *reinterpret_cast<uint8_t**>(self);
    uint8_t* base = *reinterpret_cast<uint8_t**>(owner + 0x04);
    DWORD offset = index << 4;
    return *reinterpret_cast<DWORD*>(base + offset);
}
} // namespace lift_0077FF70

// [0x0077FFB0] sub_0077FFB0 (32 bytes)
namespace lift_0077FFB0 {
// @name FbxExporter::GetDoubleElement16
// @class FbxExporter
// @summary Returns the double at element index (16-byte stride, +8 within element) of the array referenced via self->field_0x00->field_0x04. Callee pops 8 bytes (ret 0x8); second stack arg is unused.
// @field Unknown +0x00 void* field_0x00 (pointer to the array-owning object)
// @field Unknown +0x04 void* field_0x04 (base pointer of the 16-byte element array, on the object at field_0x00)
double fn_0077FFB0(void* self, DWORD index) {
    uint8_t* owner = *reinterpret_cast<uint8_t**>(self);
    uint8_t* base = *reinterpret_cast<uint8_t**>(owner + 0x04);
    DWORD offset = index << 4;
    return *reinterpret_cast<double*>(base + offset + 0x08);
}
} // namespace lift_0077FFB0

// [0x0077FF90] sub_0077FF90 (32 bytes)
namespace lift_0077FF90 {
// @name SetDoubleElement16
// @summary Stores a double at byte offset 8 of the 16-byte element selected by index in the array pointed to by inner->+0x04.
// @field Unknown +0x00 void* field_0x00 (pointer to inner object; inner->+0x04 holds the element array base)
void fn_0077FF90(void* self, int32_t index, double value) {
    // self->+0x00 -> inner object; inner->+0x04 -> element array base.
    uint32_t inner_addr = *reinterpret_cast<const uint32_t*>(self);
    uint32_t base_addr = *reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(inner_addr) + 0x04);
    uint32_t element_off = static_cast<uint32_t>(index) << 4;
    uint8_t* dst = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(base_addr))
                   + element_off + 0x08;
    std::memcpy(dst, &value, sizeof(value));
}
} // namespace lift_0077FF90

// [0x0077F5A0]
namespace lift_0077F5A0 {
// @name selectConstantAddressOrDefault
// @summary Returns one of three constant addresses selected by the first stack argument (0, 1, 2); any other value yields the default 0x00AAF03C.

uint32_t sub_0077F5A0(uint32_t arg0) {
    switch (arg0) {
        case 0:
            return 0x00AAF03Cu;
        case 1:
            return 0x00AAE5C0u;
        case 2:
            return 0x00AAE5B0u;
        default:
            return 0x00AAF03Cu;
    }
}
} // namespace lift_0077F5A0

// [0x0077FB40] sub_0077FB40 (48 bytes)
namespace lift_0077FB40 {
// @name setDoubleQuadToOnes
// @summary Writes four IEEE-754 doubles of 1.0 (0x3FF0000000000000) at +0x00, +0x08, +0x10, +0x18 and returns self.
// @field Unknown +0x00 double field_0x00
// @field Unknown +0x08 double field_0x08
// @field Unknown +0x10 double field_0x10
// @field Unknown +0x18 double field_0x18
void* fn_0077FB40(void* self) {
    lift_field<double>(self, 0x00) = 1.0;
    lift_field<double>(self, 0x08) = 1.0;
    lift_field<double>(self, 0x10) = 1.0;
    lift_field<double>(self, 0x18) = 1.0;
    return self;
}
} // namespace lift_0077FB40

// [0x0077F520] sub_0077F520 (48 bytes)
namespace lift_0077F520 {
// @name FbxExporter::cacheIndirectDwordAndReset
// @class FbxExporter
// @summary Stores the dword at ptr+0x14 (or 0 if ptr is null) into self+0x04 and sets self+0x08 to -1.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// Note: when field_0x00 is non-null, reads DWORD at (field_0x00 + 0x14) (pointee layout not recovered).
void fn_0077F520(void* self) {
    void* ptr = lift_field<void*>(self, 0x00);
    DWORD value = 0;
    if (ptr != nullptr) {
        value = lift_field<DWORD>(ptr, 0x14);
    }
    lift_field<DWORD>(self, 0x08) = 0xFFFFFFFFu;
    lift_field<DWORD>(self, 0x04) = value;
}
} // namespace lift_0077F520

// [0x0077FB10]
namespace lift_0077FB10 {
// @name FbxImporter::compareDoublePair
// @class FbxImporter
// @summary Compares the two doubles at offsets 0x00 and 0x08 of this against the two doubles at the same offsets of the stack argument; returns 0 if both pairs compare equal (x87 fcomp C3 semantics, so unordered counts as equal), otherwise 1.
// @field Unknown +0x00 double field_0x00
// @field Unknown +0x08 double field_0x08

// x87 fcomp C3 is set when operands are equal or unordered; equivalently, neither is less than the other.
static inline bool x87_fcomp_equal(double a, double b) {
    return !(a < b) && !(b < a);
}

int sub_0077FB10(void* self, const void* other) {
    const double a0 = lift_field<double>(other, 0x00);
    const double b0 = lift_field<double>(self, 0x00);
    if (!x87_fcomp_equal(a0, b0)) {
        return 1;
    }

    const double a1 = lift_field<double>(other, 0x08);
    const double b1 = lift_field<double>(self, 0x08);
    if (!x87_fcomp_equal(a1, b1)) {
        return 1;
    }

    return 0;
}
} // namespace lift_0077FB10

// [0x0077F5D0]
namespace lift_0077F5D0 {
// @name get_type_name_0077F5D0
// @summary Maps an enum index (0-4) to a static string or descriptor address, defaulting to 0x00AABB78.


uint32_t sub_0077F5D0(uint32_t index) {
    switch (index) {
        case 0:
            return 0x00AABB78u;
        case 1:
            return 0x00AAE5D4u;
        case 2:
            return 0x00AABB60u;
        case 3:
            return 0x00AABB54u;
        case 4:
            return 0x00AAE5C8u;
        default:
            return 0x00AABB78u;
    }
}
} // namespace lift_0077F5D0

// [0x0077F550]
namespace lift_0077F550 {
// @name lookupStringByIndex_0077F550
// @summary Maps an unsigned index (0..4) via a jump table to a constant address, defaulting to 0xaaeb2c.
extern uint32_t sub_0077F550(uint32_t index) {
    switch (index) {
        case 0:  return 0x00aaeb2cu;
        case 1:  return 0x00aadfe0u;
        case 2:  return 0x00aae0d4u;
        case 3:  return 0x00aadfd4u;
        case 4:  return 0x00aadfccu;
        default: return 0x00aaeb2cu;
    }
}
} // namespace lift_0077F550

// [0x0077F4E0] sub_0077F4E0 (64 bytes)
namespace lift_0077F4E0 {
// @name FbxExporter::AdvanceCursorAndFindTaggedValue
// @class FbxExporter
// @summary Increments the cursor at +0x08; if it is in [0, count) and the table entry there holds an object whose tag matches the entry key, returns that object's value, else 0.
// @field Unknown +0x00 void* table
// @field Unknown +0x04 int32_t count
// @field Unknown +0x08 int32_t cursor
// @field Unknown::Table +0x10 uint8_t* entries
// @field Unknown::Entry +0x00 uint32_t key
// @field Unknown::Entry +0x04 void* object
// @field Unknown::Object +0x00 uint32_t tag
// @field Unknown::Object +0x04 uint32_t value
uint32_t fn_0077F4E0(void* self) {
    int32_t index = ++lift_field<int32_t>(self, 0x08);
    if (index < 0 || index >= lift_field<int32_t>(self, 0x04)) {
        return 0;
    }

    void* table = lift_field<void*>(self, 0x00);
    uint8_t* entries = lift_field<uint8_t*>(table, 0x10);
    uint8_t* entry = entries + static_cast<ptrdiff_t>(index) * 12;

    uint32_t key = lift_field<uint32_t>(entry, 0x00);
    void* object = lift_field<void*>(entry, 0x04);
    if (object == nullptr) {
        return 0;
    }
    if (lift_field<uint32_t>(object, 0x00) != key) {
        return 0;
    }
    return lift_field<uint32_t>(object, 0x04);
}
} // namespace lift_0077F4E0

// [0x00771B90]
namespace lift_00771B90 {
// @name Export3DS::Export3DS
// @class Export3DS
// @summary Constructor that initializes base via sub_007ABC20, initializes a 20-byte member at +0x1C, sets inline pointer at +0x30, and sets vtable mem_00996C88.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x1C uint8_t[20] field_0x1C
// @field Unknown +0x2C uint8_t[4] field_0x2C
// @field Unknown +0x30 void* field_0x30


extern uint32_t mem_00996C88;

void* __thiscall ext_007ABC20(void* self);
uint32_t __thiscall ext_006D2130(void* self, int32_t arg1, uint32_t arg2);

void* __thiscall sub_00771B90(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_007ABC20(self);

    uint8_t* member = base + 0x1C;
    ext_006D2130(member, 0x10, 4);

    *reinterpret_cast<void**>(member + 0x14) = member + 0x10;
    *reinterpret_cast<uint32_t*>(base) = mem_00996C88;

    return self;
}
} // namespace lift_00771B90

// [0x00771F60] sub_00771F60 (87 bytes)
namespace lift_00771F60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl, one argument (0x34 pushed by caller), returns an allocated block or NULL.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00771B90: sub_00771B90 (Constructor that initializes base via sub_007ABC20, initializes a 20-byte member at +0x1C, sets inline pointer at +0x30, and sets vtable mem_00996C88.)
// __thiscall: object pointer in ecx, returns the object pointer.
extern void* ext_00771B90(void* self); // Export3DS::Export3DS

// @name allocAndConstructObject
// @summary Allocates a 0x34-byte object; if allocation succeeds, runs its constructor and returns it, otherwise returns NULL.
void* fn_00771F60() {
    void* obj = ext_006A5C62(0x34);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_00771B90(obj);
}
} // namespace lift_00771F60

// [0x007721F0] sub_007721F0 (90 bytes)
namespace lift_007721F0 {
// @name allocAndConstructObject
// @summary Auto-lifted identical-shape clone of 0x00771F60 (allocAndConstructObject).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl, one argument (0x34 pushed by caller), returns an allocated block or NULL.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00771B90: sub_00771B90 (Constructor that initializes base via sub_007ABC20, initializes a 20-byte member at +0x1C, sets inline pointer at +0x30, and sets vtable mem_00996C88.)
// __thiscall: object pointer in ecx, returns the object pointer.
extern void* ext_007AC1C0(void* self); // ObjectInitWithVtable

void* fn_007721F0() {
    void* obj = ext_006A5C62(0x7D8);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_007AC1C0(obj);
}
} // namespace lift_007721F0

// [0x00778D50] sub_00778D50 (16 bytes)
namespace lift_00778D50 {
// @name initAndReturnArg
// @summary Auto-lifted identical-shape clone of 0x007B2210 (Unknown::initAndReturnArg).
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (Zero-inits the object's fields, sets its vtable, and returns the same object pointer.)
extern void* ext_00778930(void* self); // FbxExporter::serializeRecord_00778930

extern void* fn_00778D50(void* arg) {
    return ext_00778930(arg);
}
} // namespace lift_00778D50

// [0x0077CB00] sub_0077CB00 (16 bytes)
namespace lift_0077CB00 {
// @name initAndReturnArg
// @summary Auto-lifted identical-shape clone of 0x007B2210 (Unknown::initAndReturnArg).
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (Zero-inits the object's fields, sets its vtable, and returns the same object pointer.)
extern void* ext_0077CAE0(void* self); // serializeListIfPresent_0077CAE0

extern void* fn_0077CB00(void* arg) {
    return ext_0077CAE0(arg);
}
} // namespace lift_0077CB00

// [0x0077F010] sub_0077F010 (16 bytes)
namespace lift_0077F010 {
// @name initAndReturnArg
// @summary Auto-lifted identical-shape clone of 0x007B2210 (Unknown::initAndReturnArg).
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (Zero-inits the object's fields, sets its vtable, and returns the same object pointer.)
extern void* ext_00775990(void* self); // AnimationExporter::exportTakesSection

extern void* fn_0077F010(void* arg) {
    return ext_00775990(arg);
}
} // namespace lift_0077F010

// [0x00774560]
namespace lift_00774560 {
// @name addDoubleToFourOffsets
// @summary Adds a double value to four 0x28-spaced double fields on the object returned by ext_006D2A30.
// @field Unknown +0x00 double field_0x00
// @field Unknown +0x28 double field_0x28
// @field Unknown +0x50 double field_0x50
// @field Unknown +0x78 double field_0x78


extern void* __fastcall ext_006D2A30(void* self); // getSelf

extern void __stdcall fn_00774560(void* obj, double value) {
    uint8_t* p0 = reinterpret_cast<uint8_t*>(ext_006D2A30(obj));
    *reinterpret_cast<double*>(p0 + 0x00) += value;

    uint8_t* p1 = reinterpret_cast<uint8_t*>(ext_006D2A30(obj));
    *reinterpret_cast<double*>(p1 + 0x28) += value;

    uint8_t* p2 = reinterpret_cast<uint8_t*>(ext_006D2A30(obj));
    *reinterpret_cast<double*>(p2 + 0x50) += value;

    uint8_t* p3 = reinterpret_cast<uint8_t*>(ext_006D2A30(obj));
    *reinterpret_cast<double*>(p3 + 0x78) += value;
}
} // namespace lift_00774560

// [0x0077FFD0]
namespace lift_0077FFD0 {
// @name resetObjectFields
// @summary Initializes object fields to zero and sets field_0x00 to -1, returning this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x10C uint32_t field_0x10c
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint32_t field_0x114
// @field Unknown +0x118 uint32_t field_0x118
// @field Unknown +0x11C uint32_t field_0x11c
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x121 uint8_t field_0x121
// @field Unknown +0x124 uint32_t field_0x124
// @field Unknown +0x128 uint32_t field_0x128
// @field Unknown +0x12C uint32_t field_0x12c
uintptr_t __fastcall sub_0077FFD0(uintptr_t this_ptr) {
    *reinterpret_cast<uint32_t*>(this_ptr + 0x110) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x118) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x128) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x000) = 0xffffffffu;
    *reinterpret_cast<uint8_t*>(this_ptr + 0x004) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x104) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x108) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x10c) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x114) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x11c) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x124) = 0;
    *reinterpret_cast<uint32_t*>(this_ptr + 0x12c) = 0;
    *reinterpret_cast<uint8_t*>(this_ptr + 0x120) = 0;
    *reinterpret_cast<uint8_t*>(this_ptr + 0x121) = 0;
    return this_ptr;
}
} // namespace lift_0077FFD0

// [0x00772010] sub_00772010 (48 bytes)
namespace lift_00772010 {
// MSVCR80 strncpy import slot (IAT entry at 0x009252D0).
extern void* mem_009252D0;

// @name StrncpyInPlaceTerminate
// @summary Self-copies a bounded string through the strncpy import, then NUL-terminates it at index count; returns true.
bool __stdcall fn_00772010(char** dstPtr, uint32_t count) {
    using StrncpyFn = char* (__cdecl*)(char*, const char*, size_t);
    const auto strncpy_ = reinterpret_cast<StrncpyFn>(mem_009252D0);

    char* p = *dstPtr;
    strncpy_(p, p, static_cast<size_t>(count));

    p = *dstPtr;
    p[count] = '\0';
    return true;
}
} // namespace lift_00772010

// [0x0077F620]
namespace lift_0077F620 {
// @name FbxExporter::CopyEntry32
// @class FbxExporter
// @summary Copies the 32-byte entry at index from the array at this+0x10 into dst (8 dwords); returns ecx as 0.
// @field Unknown +0x10 uint8_t* entries

DWORD __thiscall Unknown_CopyEntry32(void* self, DWORD* dst, DWORD index) {
    const DWORD* src = reinterpret_cast<const DWORD*>(
        lift_field<uint8_t*>(self, 0x10) + (static_cast<size_t>(index) << 5));
    for (int i = 0; i < 8; ++i) {
        dst[i] = src[i];
    }
    // Original epilogue overwrites the saved ecx slot with 0, so ecx is 0 on return.
    return 0;
}
} // namespace lift_0077F620

// [0x00771FC0]
namespace lift_00771FC0 {
extern char mem_00AA870C[];
extern char* (__cdecl* mem_00925240)(const char*, const char*); // MSVCR80!strstr

// @name stripPrefixThroughMarker
// @class Export3DS
// @summary If *str contains the marker string, shift the text after marker+2 to the start of *str; always returns true.
bool __stdcall sub_00771FC0(char** str)
{
    char* found = mem_00925240(*str, mem_00AA870C);
    if (found) {
        const char* src = found + 2;
        size_t n = std::strlen(src) + 1;
        char* dst = *str;
        for (size_t i = 0; i < n; ++i)
            dst[i] = src[i];
    }
    return true;
}
} // namespace lift_00771FC0

// [0x007721B0]
namespace lift_007721B0 {
// @name closeFileAndResetString_007721B0
// @summary Closes the FILE* at +0xac if set (clearing it), then assigns the string at 0x00B5D2C0 to the sub-object at +0xb0; returns true if no fclose error occurred.
// @field Unknown +0xac void* field_0xac
// @field Unknown +0xb0 uint8_t field_0xb0

extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint32_t mem_00925264;

extern bool __thiscall fn_007721B0(void* self)
{
    uint8_t* const base = static_cast<uint8_t*>(self);
    int result = 0;

    void* file = *reinterpret_cast<void**>(base + 0xac);
    if (file != nullptr) {
        using fclose_fn = int(__cdecl*)(void*);
        auto fclose_p = reinterpret_cast<fclose_fn>(static_cast<uintptr_t>(mem_00925264));
        result = fclose_p(file);
    }

    const char* str = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00B5D2C0u));
    *reinterpret_cast<void**>(base + 0xac) = nullptr;
    ext_006B9EC0(base + 0xb0, str);

    return result == 0;
}
} // namespace lift_007721B0

// [0x0077FA70] sub_0077FA70 (64 bytes)
namespace lift_0077FA70 {
// Known callee 0x006DC510: Unknown::getElementByIndex_006DC510 (Returns element[index] of the pointer array at +0xC8 when index is in [0, count); otherwise forwards to the fallback call at 006E7410 and returns 0.)
extern uint32_t ext_006DC510(void* self, int32_t index); // getElementByIndex_006DC510
// Known callee 0x006DC550: sub_006DC550 (Getter returning int32_t field at offset +0xB8.)
extern int32_t ext_006DC550(void* self); // getField_0xB8

// @name flushIndexedElements_0077FA70
// @summary For each element of the child object at +0x04, calls virtual slot 5 on self with that element, then clears the child pointer.
// @field Unknown +0x00 void* vtbl
// @field Unknown +0x04 void* child
void fn_0077FA70(void* self) {
    void* child = lift_field<void*>(self, 0x04);
    if (child == nullptr) {
        return;
    }

    int32_t index = 0;
    int32_t count = ext_006DC550(child);
    if (count > 0) {
        void** vtbl = *reinterpret_cast<void***>(self);
        using VSlot5Fn = void (*)(void*, uint32_t);
        auto slot5 = reinterpret_cast<VSlot5Fn>(vtbl[5]);
        do {
            uint32_t element = ext_006DC510(lift_field<void*>(self, 0x04), index);
            slot5(self, element);
            ++index;
            count = ext_006DC550(lift_field<void*>(self, 0x04));
        } while (index < count);
    }

    lift_field<void*>(self, 0x04) = nullptr;
}
} // namespace lift_0077FA70

// [0x0077FA30] sub_0077FA30 (64 bytes)
namespace lift_0077FA30 {
// Known callee 0x006DC510: Unknown::getElementByIndex_006DC510 (Returns element[index] of the pointer array at +0xC8 when index is in [0, count); otherwise forwards to the fallback call at 006E7410 and returns 0.)
extern uint32_t __thiscall ext_006DC510(void* self, int32_t index); // getElementByIndex_006DC510
// Known callee 0x006DC550: sub_006DC550 (Getter returning int32_t field at offset +0xB8.)
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8

// @name forEachElement_0077FA30
// @summary For each element of the object passed in (ecx=self, arg=element source), calls vtable slot +0x10 on self with the element, repeating for every index below the getter count.
// @field Unknown +0x00 void** vtbl
// @field Unknown +0x04 void* field_0x04
extern void __thiscall fn_0077FA30(void* self, void* arg) {
    lift_field<void*>(self, 0x04) = arg;

    int32_t count = ext_006DC550(arg);
    if (count > 0) {
        void** vtbl = lift_field<void**>(self, 0x00);
        int32_t index = 0;
        do {
            uint32_t element = ext_006DC510(arg, index);
            auto slot = lift_field<void (__thiscall*)(void*, uint32_t)>(vtbl, 0x10);
            slot(self, element);
            ++index;
            count = ext_006DC550(arg);
        } while (index < count);
    }
}
} // namespace lift_0077FA30

// [0x007720F0] sub_007720F0 (95 bytes)
namespace lift_007720F0 {
// Known callee 0x007721B0: Unknown::closeFileAndResetString_007721B0 (Closes the FILE* at +0xac if set (clearing it), then assigns the string at 0x00B5D2C0 to the sub-object at +0xb0; returns true if no fclose error occurred.)
extern bool __thiscall ext_007721B0(void* self); // closeFileAndResetString_007721B0
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// The original passes the sub-object address in ecx, so it is modelled as a fastcall taking self.
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00754FA0: sub_00754FA0_dtor (Destructor that sets vtable 0x996bf0 and destroys members at +0x60 and +0x8.)
extern void __fastcall ext_00754FA0(void* self); // FbxExporter::~FbxExporter

// @name resetAndDestroy_007720F0
// @summary Stamps vtable 0x996C98 into this, runs closeFileAndResetString on this, calls the +0xb0 sub-object thunk, then runs the destructor on this.
// @field Unknown +0x00 uint32_t vtable
extern void __thiscall fn_007720F0(void* self) {
    // Original SEH frame / EH state bookkeeping is omitted; it has no portable equivalent.
    lift_field<uint32_t>(self, 0x00) = 0x996C98u;
    (void)ext_007721B0(self);
    ext_006B9D70(static_cast<uint8_t*>(self) + 0xB0);
    ext_00754FA0(self);
}
} // namespace lift_007720F0

// [0x00772150] sub_00772150 (84 bytes)
namespace lift_00772150 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int mem_009252A8;

// @name openFileOrAssignFallback_00772150
// @summary Opens the named file with fopen (after releasing any previous handle via vtable slot 2); on success stores the FILE* at +0xAC, assigns the path to +0xB0 and returns TRUE; on failure assigns index 1 into the string table at +8 and returns FALSE.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0xAC void* file_handle
// @field Unknown +0xB0 uint8_t field_0xB0
extern BOOLEAN __thiscall fn_00772150(void* self, const char* path) {
    // Release a previously opened handle through vtable slot 2 (thiscall, no args).
    if (lift_field<void*>(self, 0xAC) != nullptr) {
        void** vtable = *reinterpret_cast<void***>(self);
        auto release = reinterpret_cast<void(__thiscall*)(void*)>(vtable[2]);
        release(self);
    }

    // fopen is reached through its import slot mem_009252A8; mode string lives at 0x00AAEB4C.
    using FopenFn = FILE* (__cdecl*)(const char*, const char*);
    auto fopen_fn = reinterpret_cast<FopenFn>(static_cast<uintptr_t>(mem_009252A8));
    auto mode = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAEB4Cu));
    void* handle = fopen_fn(path, mode);
    lift_field<void*>(self, 0xAC) = handle;

    if (handle != nullptr) {
        ext_006B9EC0(&lift_field<uint8_t>(self, 0xB0), path);
        return TRUE;
    }

    ext_006E7440(&lift_field<uint8_t>(self, 0x08), 1);
    return FALSE;
}
} // namespace lift_00772150

// [0x0077F650] sub_0077F650 (112 bytes)
namespace lift_0077F650 {
// Known callee 0x00772040: sub_00772040 (Pure jump thunk forwarding to sub_006B9D70.)
extern void ext_00772040(); // FbxImporter::thunk_thunk_detachAndRelease
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Called cdecl with one argument (this) pushed by the caller.
extern void ext_006A5C5C(void* self); // thunk_MFC80_ord_764
// Known callee 0x00754FA0: sub_00754FA0_dtor (metadata only in this entry; not called here)
// Known callee 0x007721B0: Unknown::closeFileAndResetString_007721B0 (metadata only in this entry; not called here)
// RDATA/global refs listed in the range metadata; not accessed by this entry.
extern int mem_00925284;
extern int mem_00B60728;
extern int mem_00B6072C;
extern int mem_00B60720;

// @name callPreCleanupAndMaybeFree_0077F650
// @class FbxExporter
// @summary Runs the pre-cleanup thunk, conditionally calls the MFC80 free thunk on self when bit 0 of the stack argument is set, and returns self.
void* __thiscall fn_0077F650(void* self, uint32_t flags) {
    // Metadata-only references (address taken, never read or called). No runtime effect.
    (void)&mem_00925284;
    (void)&mem_00B60728;
    (void)&mem_00B6072C;
    (void)&mem_00B60720;

    ext_00772040();
    if (flags & 1u) {
        ext_006A5C5C(self);
    }
    return self;
}
} // namespace lift_0077F650

// [0x00772050] sub_00772050 (113 bytes)
namespace lift_00772050 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Known callee 0x00754F20: Unknown::initWithArgsAndInitSubobject_00754F20 (Stores arg1 at +0x04, initializes the sub-object at +0x08 with constant args (0x00AAE878, 6), initializes the sub-object at +0x60, sets the vtable to 0x00996BF0, and returns this.)
extern void* ext_00754F20(void* self, DWORD arg1); // initWithArgsAndInitSubobject_00754F20

// Data referenced by the original asm: C string passed to 0x006B9D80.
extern const char mem_00b5d2c0[];

// @name FBXIO::initWithArgAndInitSubobjects_00772050
// @class FBXIO
// @summary Calls the base initializer with arg1, zero-initializes the field at +0xAC, assigns the C string at 0x00B5D2C0 to the sub-object at +0xB0, sets three flag bytes at +0xFC..+0xFE to 1, sets the vtable to 0x00996C98, and returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0xAC DWORD field_0xac
// @field Unknown +0xB0 BYTE field_0xb0
// @field Unknown +0xFC BYTE field_0xfc
// @field Unknown +0xFD BYTE field_0xfd
// @field Unknown +0xFE BYTE field_0xfe
void* fn_00772050(void* self, DWORD arg1) {
    ext_00754F20(self, arg1);
    lift_field<DWORD>(self, 0xAC) = 0u;
    ext_006B9D80(&lift_field<BYTE>(self, 0xB0), mem_00b5d2c0);
    lift_field<BYTE>(self, 0xFE) = 1;
    lift_field<BYTE>(self, 0xFC) = 1;
    lift_field<BYTE>(self, 0xFD) = 1;
    lift_field<DWORD>(self, 0x00) = 0x00996C98u;
    return self;
}
} // namespace lift_00772050

// [0x00774A70] sub_00774A70 (146 bytes)
namespace lift_00774A70 {
// Known callee 0x00754F20: Unknown::initWithArgsAndInitSubobject_00754F20 (Stores arg1 at +0x04, initializes the sub-object at +0x08 with constant args (0x00AAE878, 6), initializes the sub-object at +0x60, sets the vtable to 0x00996BF0, and returns this.)
extern void* ext_00754F20(void* self, DWORD arg1); // initWithArgsAndInitSubobject_00754F20
// Known callee 0x00784620: sub_00784620 (thiscall: reset object state, store one DWORD argument) (Zeroes the dword fields at +0x00/+0x04/+0x08 and byte flag at +0x10, stores the stack argument at +0x0C (ret 4).)
extern void ext_00784620(void* self, DWORD arg); // initRecordWithFlag

// @name FBXIO::initWithArgsAndInitSubobjects_00774A70
// @class FBXIO
// @summary Calls the base initializer with arg1, stores arg2 at +0xB0, resets the fields at +0xAC..+0xC0 (+0xB8 = 1), initializes the sub-objects at +0xC4 and +0xD8 with arg 0x14, sets the vtable to 0x00996D20, and returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0xAC DWORD field_0xac
// @field Unknown +0xB0 DWORD field_0xb0
// @field Unknown +0xB4 DWORD field_0xb4
// @field Unknown +0xB8 DWORD field_0xb8
// @field Unknown +0xBC DWORD field_0xbc
// @field Unknown +0xC0 DWORD field_0xc0
void* fn_00774A70(void* self, DWORD arg1, DWORD arg2) {
    ext_00754F20(self, arg1);
    lift_field<DWORD>(self, 0xB0) = arg2;
    lift_field<DWORD>(self, 0xAC) = 0u;
    lift_field<DWORD>(self, 0xB4) = 0u;
    lift_field<DWORD>(self, 0xB8) = 1u;
    lift_field<DWORD>(self, 0xBC) = 0u;
    lift_field<DWORD>(self, 0xC0) = 0u;
    ext_00784620(&lift_field<BYTE>(self, 0xC4), 0x14u);
    ext_00784620(&lift_field<BYTE>(self, 0xD8), 0x14u);
    lift_field<DWORD>(self, 0x00) = 0x00996D20u;
    return self;
}
} // namespace lift_00774A70

// [0x0077E760]
namespace lift_0077E760 {
// @name FbxExporter::configureMaterial_0077E760
// @class FbxExporter
// @summary Configures a "Material" entry on the sub-object at +0xAC+0x4 using properties from the passed object.
// @field Unknown +0xAC void* field_0xAC


extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AAD40C[];

extern void __thiscall fn_0077E760(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AAD40C);

    void* val1 = ext_006BADB0(arg);
    ext_007279A0(getTarget(), static_cast<int32_t>(reinterpret_cast<uintptr_t>(val1)));

    uint8_t local_obj[0x48];
    void** vtable = *reinterpret_cast<void***>(arg);
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void* res = reinterpret_cast<VSlot6Fn>(vtable[6])(arg, local_obj);

    int32_t val2 = ext_006E7460(res);
    ext_007279A0(getTarget(), val2);

    ext_006B9D70(local_obj);

    ext_00728410(getTarget());
    ext_007284D0(getTarget());
    ext_007283B0(getTarget());
}
} // namespace lift_0077E760

// [0x0077E880] sub_0077E880 (208 bytes)
namespace lift_0077E880 {
// @name FbxExporter::configureMaterial
// @summary Auto-lifted identical-shape clone of 0x0077E760 (Unknown::configureMaterial_0077E760).
// @class FbxExporter
// @field Unknown +0xAC void* field_0xAC


extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AAD404[];

extern void __thiscall fn_0077E880(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AAD404);

    void* val1 = ext_006BADB0(arg);
    ext_007279A0(getTarget(), static_cast<int32_t>(reinterpret_cast<uintptr_t>(val1)));

    uint8_t local_obj[0x48];
    void** vtable = *reinterpret_cast<void***>(arg);
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void* res = reinterpret_cast<VSlot6Fn>(vtable[6])(arg, local_obj);

    int32_t val2 = ext_006E7460(res);
    ext_007279A0(getTarget(), val2);

    ext_006B9D70(local_obj);

    ext_00728410(getTarget());
    ext_007284D0(getTarget());
    ext_007283B0(getTarget());
}
} // namespace lift_0077E880

// [0x0077E9A0] sub_0077E9A0 (208 bytes)
namespace lift_0077E9A0 {
// @name FbxExporter::configureMaterial
// @summary Auto-lifted identical-shape clone of 0x0077E760 (Unknown::configureMaterial_0077E760).
// @class FbxExporter
// @field Unknown +0xAC void* field_0xAC


extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AAD20C[];

extern void __thiscall fn_0077E9A0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AAD20C);

    void* val1 = ext_006BADB0(arg);
    ext_007279A0(getTarget(), static_cast<int32_t>(reinterpret_cast<uintptr_t>(val1)));

    uint8_t local_obj[0x48];
    void** vtable = *reinterpret_cast<void***>(arg);
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void* res = reinterpret_cast<VSlot6Fn>(vtable[6])(arg, local_obj);

    int32_t val2 = ext_006E7460(res);
    ext_007279A0(getTarget(), val2);

    ext_006B9D70(local_obj);

    ext_00728410(getTarget());
    ext_007284D0(getTarget());
    ext_007283B0(getTarget());
}
} // namespace lift_0077E9A0

// [0x0077EAB0] sub_0077EAB0 (208 bytes)
namespace lift_0077EAB0 {
// @name FbxExporter::configureMaterial
// @summary Auto-lifted identical-shape clone of 0x0077E760 (Unknown::configureMaterial_0077E760).
// @class FbxExporter
// @field Unknown +0xAC void* field_0xAC


extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AAD21C[];

extern void __thiscall fn_0077EAB0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AAD21C);

    void* val1 = ext_006BADB0(arg);
    ext_007279A0(getTarget(), static_cast<int32_t>(reinterpret_cast<uintptr_t>(val1)));

    uint8_t local_obj[0x48];
    void** vtable = *reinterpret_cast<void***>(arg);
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void* res = reinterpret_cast<VSlot6Fn>(vtable[6])(arg, local_obj);

    int32_t val2 = ext_006E7460(res);
    ext_007279A0(getTarget(), val2);

    ext_006B9D70(local_obj);

    ext_00728410(getTarget());
    ext_007284D0(getTarget());
    ext_007283B0(getTarget());
}
} // namespace lift_0077EAB0

// [0x0077EBC0] sub_0077EBC0 (208 bytes)
namespace lift_0077EBC0 {
// @name configureMaterial
// @summary Auto-lifted identical-shape clone of 0x0077E760 (Unknown::configureMaterial_0077E760).
// @field Unknown +0xAC void* field_0xAC


extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AABEF8[];

extern void __thiscall fn_0077EBC0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AABEF8);

    void* val1 = ext_006BADB0(arg);
    ext_007279A0(getTarget(), static_cast<int32_t>(reinterpret_cast<uintptr_t>(val1)));

    uint8_t local_obj[0x48];
    void** vtable = *reinterpret_cast<void***>(arg);
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void* res = reinterpret_cast<VSlot6Fn>(vtable[6])(arg, local_obj);

    int32_t val2 = ext_006E7460(res);
    ext_007279A0(getTarget(), val2);

    ext_006B9D70(local_obj);

    ext_00728410(getTarget());
    ext_007284D0(getTarget());
    ext_007283B0(getTarget());
}
} // namespace lift_0077EBC0

// [0x0077EDA0] sub_0077EDA0 (208 bytes)
namespace lift_0077EDA0 {
// @name FbxExporter::configureMaterial
// @summary Auto-lifted identical-shape clone of 0x0077E760 (Unknown::configureMaterial_0077E760).
// @class FbxExporter
// @field Unknown +0xAC void* field_0xAC


extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AAD3FC[];

extern void __thiscall fn_0077EDA0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AAD3FC);

    void* val1 = ext_006BADB0(arg);
    ext_007279A0(getTarget(), static_cast<int32_t>(reinterpret_cast<uintptr_t>(val1)));

    uint8_t local_obj[0x48];
    void** vtable = *reinterpret_cast<void***>(arg);
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void* res = reinterpret_cast<VSlot6Fn>(vtable[6])(arg, local_obj);

    int32_t val2 = ext_006E7460(res);
    ext_007279A0(getTarget(), val2);

    ext_006B9D70(local_obj);

    ext_00728410(getTarget());
    ext_007284D0(getTarget());
    ext_007283B0(getTarget());
}
} // namespace lift_0077EDA0

// [0x0077E710] sub_0077E710 (80 bytes)
namespace lift_0077E710 {
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006D55F0: sub_006D55F0 (Getter returning int32_t field at offset +0x1C.)
extern int32_t ext_006D55F0(void* self); // getField_0x1C
// Known callee 0x006E8E20: Unknown::getFirstDwordAtIndex_006E8E20
extern DWORD ext_006E8E20(void* self, int32_t index); // AnimationExporter::getFirstDwordAtIndex_006E8E20
// Known callee 0x0077E760: Unknown::configureMaterial_0077E760
extern void ext_0077E760(void* self, void* arg); // FbxExporter::configureMaterial_0077E760

// @name configureMaterialsFromSource
// @class FbxExporter
// @summary For each of N entries reported by the source object, fetches the entry's first DWORD and configures a material on self.
// (no direct field accesses in this function; all data is reached through the callees above)

static inline void* as_ptr(uintptr_t v) {
    return reinterpret_cast<void*>(v);
}

// Calling convention: self in ECX, arg on stack, callee cleans 4 bytes (ret 4).
void fn_0077E710(void* self, void* arg) {
    const int32_t src_id = ext_006B99C0(arg);
    const int32_t count = ext_006D55F0(as_ptr(static_cast<uintptr_t>(src_id)));

    for (int32_t i = 0; i < count; ++i) {
        const int32_t src_id2 = ext_006B99C0(arg);
        const DWORD value = ext_006E8E20(as_ptr(static_cast<uintptr_t>(src_id2)), i);
        ext_0077E760(self, as_ptr(static_cast<uintptr_t>(value)));
    }
}
} // namespace lift_0077E710

// [0x0077E830] sub_0077E830 (80 bytes)
namespace lift_0077E830 {
// @name FbxExporter::configureMaterialsFromSource
// @summary Auto-lifted identical-shape clone of 0x0077E710 (configureMaterialsFromSource).
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006D55F0: sub_006D55F0 (Getter returning int32_t field at offset +0x1C.)
extern int32_t ext_006C9FD0(void* self); // getField_0x34
// Known callee 0x006E8E20: Unknown::getFirstDwordAtIndex_006E8E20
extern DWORD ext_006E9000(void* self, int32_t index); // getTableEntryFirstWord_006E9000
// Known callee 0x0077E760: Unknown::configureMaterial_0077E760
extern void ext_0077E880(void* self, void* arg); // FbxExporter::configureMaterial

// @class FbxExporter
// (no direct field accesses in this function; all data is reached through the callees above)

static inline void* as_ptr(uintptr_t v) {
    return reinterpret_cast<void*>(v);
}

// Calling convention: self in ECX, arg on stack, callee cleans 4 bytes (ret 4).
void fn_0077E830(void* self, void* arg) {
    const int32_t src_id = ext_006B99C0(arg);
    const int32_t count = ext_006C9FD0(as_ptr(static_cast<uintptr_t>(src_id)));

    for (int32_t i = 0; i < count; ++i) {
        const int32_t src_id2 = ext_006B99C0(arg);
        const DWORD value = ext_006E9000(as_ptr(static_cast<uintptr_t>(src_id2)), i);
        ext_0077E880(self, as_ptr(static_cast<uintptr_t>(value)));
    }
}
} // namespace lift_0077E830

// [0x0077E950] sub_0077E950 (80 bytes)
namespace lift_0077E950 {
// @name FbxExporter::configureMaterialsFromSource
// @summary Auto-lifted identical-shape clone of 0x0077E710 (configureMaterialsFromSource).
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006D55F0: sub_006D55F0 (Getter returning int32_t field at offset +0x1C.)
extern int32_t ext_006C9360(void* self); // getField_0x4C
// Known callee 0x006E8E20: Unknown::getFirstDwordAtIndex_006E8E20
extern DWORD ext_006E91E0(void* self, int32_t index); // AssetExporter::getIndexedEntryFirstDword_006E91E0
// Known callee 0x0077E760: Unknown::configureMaterial_0077E760
extern void ext_0077E9A0(void* self, void* arg); // FbxExporter::configureMaterial

// @class FbxExporter
// (no direct field accesses in this function; all data is reached through the callees above)

static inline void* as_ptr(uintptr_t v) {
    return reinterpret_cast<void*>(v);
}

// Calling convention: self in ECX, arg on stack, callee cleans 4 bytes (ret 4).
void fn_0077E950(void* self, void* arg) {
    const int32_t src_id = ext_006B99C0(arg);
    const int32_t count = ext_006C9360(as_ptr(static_cast<uintptr_t>(src_id)));

    for (int32_t i = 0; i < count; ++i) {
        const int32_t src_id2 = ext_006B99C0(arg);
        const DWORD value = ext_006E91E0(as_ptr(static_cast<uintptr_t>(src_id2)), i);
        ext_0077E9A0(self, as_ptr(static_cast<uintptr_t>(value)));
    }
}
} // namespace lift_0077E950

// [0x0077C990] sub_0077C990 (224 bytes)
namespace lift_0077C990 {
// @name RowArray::insertDistinctRows
// @summary Auto-lifted identical-shape clone of 0x00763910 (RowArray::insertDistinctRows_00763910).
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index (32-bit address of an 8-byte element in an array based at this); thiscall, one stack argument, callee pops 4.)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @class RowArray
// @field RowArray +0x00 int32_t count
// @field RowArray +0x10 uint32_t base
// @field DynamicArray +0x00 int32_t field_0x00
void fn_0077C990(void* a1, void* a2, void* a3) {
    // Reads the double stored at a 32-bit guest address.
    auto f64At = [](uint32_t addr) -> double {
        return *reinterpret_cast<const double*>(static_cast<uintptr_t>(addr));
    };
    // x87 fcomp + test ah,0x40: "equal" iff C3 set; unordered also sets C3, so
    // a pair counts as different only when it is strictly less or greater.
    auto differs = [&f64At](uint32_t lhs, uint32_t rhs) -> bool {
        const double x = f64At(lhs);
        const double y = f64At(rhs);
        return (x < y) || (x > y);
    };

    const int32_t count = lift_field<int32_t>(a1, 0x00);
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t off = static_cast<uint32_t>(i) * 0x20u;
        const uint32_t baseA = lift_field<uint32_t>(a1, 0x10) + off;
        const uint32_t baseB = lift_field<uint32_t>(a2, 0x10) + off;

        // Compare elements 0, 1, 2 in order; stop at the first mismatch.
        bool mismatch = false;
        for (uint32_t k = 0; k < 3 && !mismatch; ++k) {
            const uint32_t pa = ext_006D23F0(baseA, k);
            const uint32_t pb = ext_006D23F0(baseB, k);
            mismatch = differs(pa, pb);
        }

        if (mismatch) {
            ext_006D2170(a3, lift_field<int32_t>(a3, 0x00), &i);
        }
    }
}
} // namespace lift_0077C990

// [0x0077FEB0] sub_0077FEB0 (32 bytes)
namespace lift_0077FEB0 {
// Known callee 0x007802A0: sub_007802A0 (no arguments; returns a pointer in EAX to the object whose +4 holds the table base).
extern void* ext_007802A0(); // InitParameterTable

// @name Table::readDoubleAt_0077FEB0
// @class Table
// @summary Calls ext_007802A0 to get the table object, then returns the double at (table->+0x04) + 304*index + 0x110 (index = stack arg).
// @field Table +0x04 void* base (table data pointer)
// @field Table +0x110 double entry0_value (element stride 304 bytes; index scaled as idx*19*16)
double fn_0077FEB0(int32_t index) {
    void* obj = ext_007802A0();
    uint32_t scaled = static_cast<uint32_t>(index) * 19u;  // lea edx,[ecx+8*ecx]; lea ecx,[ecx+2*edx]
    scaled <<= 4;                                          // shl ecx,4
    void* base = lift_field<void*>(obj, 0x04);
    return lift_field<double>(base, static_cast<ptrdiff_t>(scaled) + 0x110);
}
} // namespace lift_0077FEB0

// [0x0077A740] sub_0077A740 (128 bytes)
namespace lift_0077A740 {
// Known callee 0x006FA5A0 (63B): called with ecx = a1 and one stack arg (r1); returns table pointer.
extern void* ext_006FA5A0(void* self, uint32_t key); // findOrCreateAcceptingEntry
// Known callee 0x006FC6E0: Unknown::GetEntryFieldC_ByIndex (Returns field +0x0C of the entry at index arg1 in the table pointed to by mem_00B5E434->+0x10, or 0 if the table, entry, or index slot is null.)
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
// Known callee 0x0070AB10: sub_0070AB10 (Returns global int32 value from mem_00B5EBA0.)
extern int32_t ext_0070AB10(void); // getGlobal_00B5EBA0

// @name FbxExporter::FindEntryIndexByKey
// @class FbxExporter
// @summary Looks up a 3-arg entry for a2/a3, resolves a key via ext_006FA5A0 and a virtual call on the slot object, then scans a 12-byte-entry table backwards for a matching (key1,key2) pair; returns its index or -1.
// @field Unknown +0x18 void** field_0x18
// @field Unknown +0x30 uint32_t* field_0x30
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field UnknownEntry +0x00 uint32_t field_0x00
// @field UnknownEntry +0x04 uint32_t field_0x04
__stdcall int32_t fn_0077A740(void* a1, void* a2, uint32_t a3) {
    // eax = a2, edx = a3
    uint32_t* idxArr = lift_field<uint32_t*>(a2, 0x30);
    uint32_t slot = idxArr[a3];
    void** ptrArr = lift_field<void**>(a2, 0x18);
    void* esi = ptrArr[slot];

    uint32_t r0 = ext_0070AB10();
    uint32_t r1 = ext_006FC6E0(r0);
    void* table = ext_006FA5A0(a1, r1);

    // virtual call esi->vtbl[3](esi)
    using VFn = void* (*)(void*);
    void** vtbl = *static_cast<void***>(esi);
    void* r3 = reinterpret_cast<VFn>(vtbl[3])(esi);

    int32_t count = lift_field<int32_t>(table, 0x14);
    uint8_t* base = lift_field<uint8_t*>(table, 0x10);

    // Key pair derived from r3 (both zero when r3 is null)
    uint32_t k1 = 0;
    uint32_t k2 = 0;
    if (r3 != nullptr) {
        void* p = lift_field<void*>(r3, 4);
        k2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
        k1 = lift_field<uint32_t>(p, 0);
    }

    for (int32_t i = count - 1; i >= 0; --i) {
        uint8_t* entry = base + 12 * static_cast<size_t>(i);
        if (lift_field<uint32_t>(entry, 0) == k1 && lift_field<uint32_t>(entry, 4) == k2) {
            return i;
        }
    }
    return -1;
}
} // namespace lift_0077A740

// [0x0077A7C0] sub_0077A7C0 (128 bytes)
namespace lift_0077A7C0 {
// @name FbxExporter::FindEntryIndexByKey
// @summary Auto-lifted identical-shape clone of 0x0077A740 (Unknown::FindEntryIndexByKey).
// Known callee 0x006FA5A0 (63B): called with ecx = a1 and one stack arg (r1); returns table pointer.
extern void* ext_006FA5A0(void* self, uint32_t key); // findOrCreateAcceptingEntry
// Known callee 0x006FC6E0: Unknown::GetEntryFieldC_ByIndex (Returns field +0x0C of the entry at index arg1 in the table pointed to by mem_00B5E434->+0x10, or 0 if the table, entry, or index slot is null.)
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
// Known callee 0x0070AB10: sub_0070AB10 (Returns global int32 value from mem_00B5EBA0.)
extern int32_t ext_007021F0(void); // getGlobal_00B5E75C

// @class FbxExporter
// @field Unknown +0x18 void** field_0x18
// @field Unknown +0x30 uint32_t* field_0x30
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field UnknownEntry +0x00 uint32_t field_0x00
// @field UnknownEntry +0x04 uint32_t field_0x04
__stdcall int32_t fn_0077A7C0(void* a1, void* a2, uint32_t a3) {
    // eax = a2, edx = a3
    uint32_t* idxArr = lift_field<uint32_t*>(a2, 0x30);
    uint32_t slot = idxArr[a3];
    void** ptrArr = lift_field<void**>(a2, 0x18);
    void* esi = ptrArr[slot];

    uint32_t r0 = ext_007021F0();
    uint32_t r1 = ext_006FC6E0(r0);
    void* table = ext_006FA5A0(a1, r1);

    // virtual call esi->vtbl[3](esi)
    using VFn = void* (*)(void*);
    void** vtbl = *static_cast<void***>(esi);
    void* r3 = reinterpret_cast<VFn>(vtbl[3])(esi);

    int32_t count = lift_field<int32_t>(table, 0x14);
    uint8_t* base = lift_field<uint8_t*>(table, 0x10);

    // Key pair derived from r3 (both zero when r3 is null)
    uint32_t k1 = 0;
    uint32_t k2 = 0;
    if (r3 != nullptr) {
        void* p = lift_field<void*>(r3, 4);
        k2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
        k1 = lift_field<uint32_t>(p, 0);
    }

    for (int32_t i = count - 1; i >= 0; --i) {
        uint8_t* entry = base + 12 * static_cast<size_t>(i);
        if (lift_field<uint32_t>(entry, 0) == k1 && lift_field<uint32_t>(entry, 4) == k2) {
            return i;
        }
    }
    return -1;
}
} // namespace lift_0077A7C0

// [0x0077FED0] sub_0077FED0 (32 bytes)
namespace lift_0077FED0 {
// @name Table::readDoubleAt
// @summary Auto-lifted identical-shape clone of 0x0077FEB0 (Table::readDoubleAt_0077FEB0).
// Known callee 0x007802A0: sub_007802A0 (no arguments; returns a pointer in EAX to the object whose +4 holds the table base).
extern void* ext_007802A0(); // InitParameterTable

// @class Table
// @field Table +0x04 void* base (table data pointer)
// @field Table +0x110 double entry0_value (element stride 304 bytes; index scaled as idx*19*16)
double fn_0077FED0(int32_t index) {
    void* obj = ext_007802A0();
    uint32_t scaled = static_cast<uint32_t>(index) * 19u;  // lea edx,[ecx+8*ecx]; lea ecx,[ecx+2*edx]
    scaled <<= 4;                                          // shl ecx,4
    void* base = lift_field<void*>(obj, 0x04);
    return lift_field<double>(base, static_cast<ptrdiff_t>(scaled) + 0x118);
}
} // namespace lift_0077FED0

// [0x00776A20] sub_00776A20 (112 bytes)
namespace lift_00776A20 {
// @name FbxExporter::refreshSubobjectIfValid
// @summary Auto-lifted identical-shape clone of 0x00757520 (Unknown::refreshSubobjectIfValid_00757520).
extern int32_t ext_006BC7D0(void* self); // getField_0x6C
extern uint32_t ext_006E8810(void* self); // GetVtableSlot3
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_00776A90(void* self, void* arg); // FbxExporter::writeShadowPlanes
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

// @class FbxExporter
// @field Unknown +0xAC void* field_0xAC
void fn_00776A20(void* self, void* arg) {
    int32_t v = ext_006BC7D0(arg);
    uint32_t r = ext_006E8810(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));
    if (static_cast<int32_t>(r) > 0) {
        ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD494u);
        ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);
        ext_00776A90(self, arg);
        ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
        ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
    }
}
} // namespace lift_00776A20

// [0x00776A90] sub_00776A90 (592 bytes)
namespace lift_00776A90 {
// @name FbxExporter::writeShadowPlanes
// @summary Auto-lifted identical-shape clone of 0x00757590 (Unknown::writeShadowPlanes_00757590).
// @class FbxExporter
// @field Unknown +0xAC uint32_t field_0xAC

int32_t ext_006BC7D0(void* self);
uint32_t ext_006D23F0(uint32_t self, uint32_t index);
uint8_t ext_006E87A0(void* self);
double ext_006E8800(void* self);
uint32_t ext_006E8810(void* self);
void* ext_006E8820(void* self, DWORD index);
void ext_007275F0(void* self, const char* name);
void ext_00727C80(void* self, int32_t value);
void ext_00727FE0(void* self, double value);
void ext_007283B0(void* self);
void ext_007287E0(void* self, const char* text);

extern const char mem_00AAE950[];
extern const char mem_00AAE8FC[];
extern const char mem_00AACD0C[];
extern const char mem_00AAD48C[];
extern const char mem_00AAD484[];
extern const char mem_00AAD478[];
extern const char mem_00AAD468[];

static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

extern void fn_00776A90(void* self, void* obj) {
    // Sub-object at this+0xAC, offset +4 is the section target.
    auto section = [&]() -> void* {
        return ptr_of(lift_field<uint32_t>(self, 0xAC) + 4);
    };
    // Obtain the inner object from obj through its getter.
    auto innerOf = [&]() -> void* {
        return ptr_of(static_cast<uint32_t>(ext_006BC7D0(obj)));
    };

    const int32_t count = static_cast<int32_t>(ext_006E8810(innerOf()));

    ext_007287E0(section(), mem_00AAE950);
    ext_007287E0(section(), mem_00AAE8FC);

    ext_007275F0(section(), mem_00AACD0C);
    ext_00727C80(section(), 0x6C);
    ext_007283B0(section());

    ext_007275F0(section(), mem_00AAD48C);
    ext_00727C80(section(), count);
    ext_007283B0(section());

    for (int32_t i = 0; i < count; ++i) {
        void* elem = ext_006E8820(innerOf(), static_cast<DWORD>(i));

        ext_007275F0(section(), mem_00AAD484);

        auto emitPair = [&](uint32_t base, uint32_t idx) {
            uint32_t p = ext_006D23F0(base, idx);
            ext_00727FE0(section(), lift_field<double>(ptr_of(p), 0));
        };
        const uint32_t firstArr = addr_of(elem) + 8;
        for (uint32_t k = 0; k < 3; ++k) {
            emitPair(firstArr, k);
        }
        const uint32_t secondArr = addr_of(elem) + 0x28;
        for (uint32_t k = 0; k < 3; ++k) {
            emitPair(secondArr, k);
        }

        ext_00727C80(section(), static_cast<int32_t>(lift_field<uint8_t>(elem, 0)));
        ext_007283B0(section());
    }

    const uint8_t useShadow = ext_006E87A0(innerOf());
    ext_007275F0(section(), mem_00AAD478);
    ext_00727C80(section(), static_cast<int32_t>(useShadow));
    ext_007283B0(section());

    const double intensity = ext_006E8800(innerOf());
    ext_007275F0(section(), mem_00AAD468);
    ext_00727FE0(section(), intensity);
    ext_007283B0(section());
}
} // namespace lift_00776A90

// [0x00777B90] sub_00777B90 (384 bytes)
namespace lift_00777B90 {
// @name FbxExporter::processEntries
// @summary Auto-lifted identical-shape clone of 0x00759D40 (Unknown::processEntries_00759D40).
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_00724BF0(void* self, uint32_t arg); // writeTempStringRecord_00724BF0
extern void __thiscall ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, uint32_t arg); // writeInt32_00727C80
extern void __thiscall ext_00727FE0(void* self, uint32_t a, uint32_t b); // writeDouble_00727FE0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
// Known callee 0x0072BDB0: Unknown::getIndexedDwordOrDefault (Looks up the dword at index via getIndexedDword; if it is 0, substitutes the global object at 0x00B600B8, then returns the int32 read by sub_006E7460 from that object.)
extern int32_t __thiscall ext_0072BDB0(void* self, int32_t index); // getIndexedDwordOrDefault
// Known callee 0x0072BDD0: Unknown::getIndexedDwordOffset50 (Fetches the indexed dword via ext_0072BC70; if it is non-zero returns it plus 0x50, otherwise returns the constant 0xB60020.)
extern void* __thiscall ext_0072BDD0(void* self, int32_t index); // getIndexedDwordOffset50
// sub_0072BDF0 (32B): single stack argument, callee pops it (stdcall-style), returns a byte in AL.
extern uint8_t __stdcall ext_0072BDF0(int32_t index); // getIndexedByteD0

// @class FbxExporter
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0x14C uint8_t arg_field_0x14C
// @field Unknown +0x150 int32_t arg_field_0x150
void fn_00777B90(void* self, void* arg) {
    // Sub-object at self+0xAC, +4 (re-read each time, as the original does).
    auto sub = [self]() -> uint8_t* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    const int32_t count = lift_field<int32_t>(arg, 0x150);

    ext_007275F0(sub(), 0xAAD808u);
    ext_00727C80(sub(), static_cast<uint32_t>(count));
    ext_007283B0(sub());

    for (int32_t i = 0; i < count; ++i) {
        ext_007275F0(sub(), 0xAAD7FCu);
        ext_00728410(sub());

        // Temporary string object (0x4C bytes of stack in the original); its
        // initialized value is not consumed afterwards.
        const int32_t str = ext_0072BDB0(arg, i);
        alignas(8) uint8_t tmp[0x4C];
        ext_006B9D80(tmp, reinterpret_cast<const char*>(
                              static_cast<uintptr_t>(static_cast<uint32_t>(str))));
        ext_00724BF0(sub(), 0xAAD7F4u);

        // Table pointer for this index; 16 entries of two dwords each.
        uint8_t* entry = static_cast<uint8_t*>(ext_0072BDD0(arg, i));
        ext_007275F0(sub(), 0xAAC1D4u);
        for (int k = 0; k < 16; ++k) {
            ext_00727FE0(sub(),
                         lift_field<uint32_t>(entry, 0),
                         lift_field<uint32_t>(entry, 4));
            entry += 8;
        }
        ext_007283B0(sub());

        if (lift_field<uint8_t>(arg, 0x14C) != 0x62) {
            const uint8_t b = ext_0072BDF0(i);
            ext_007275F0(sub(), 0xAAD7ECu);
            ext_00727C80(sub(), static_cast<uint32_t>(b));
            ext_007283B0(sub());
        }

        ext_007284D0(sub());
        ext_007283B0(sub());
    }
}
} // namespace lift_00777B90

// [0x007769F0] sub_007769F0 (48 bytes)
namespace lift_007769F0 {
// @name FbxExporter::runSubobjectUpdates
// @summary Auto-lifted identical-shape clone of 0x00757150 (Unknown::runSubobjectUpdates_00757150).
extern void ext_007573E0(void* arg); // FbxExporter::emitRecordBlock_007573E0
extern void ext_00757180(void* self, void* arg); // FbxExporter::emitRecordBlock_00757180
// Known callee 0x00757520: Unknown::refreshSubobjectIfValid_00757520 (Gets a value from arg via fn_006BC7D0, validates it via fn_006E8810; if positive, runs five update calls on the subobject at this+0xAC+4 (plus fn_00757590 with arg).)
extern void ext_00776A20(void* self, void* arg); // FbxExporter::refreshSubobjectIfValid

// @class FbxExporter
void fn_007769F0(void* self, void* arg) {
    ext_007573E0(arg);
    ext_00757180(self, arg);
    ext_00776A20(self, arg);
}
} // namespace lift_007769F0

// [0x00778030] sub_00778030 (47 bytes)
namespace lift_00778030 {
// @name FbxExporter::initShadowSectionDefaults
// @summary Auto-lifted identical-shape clone of 0x0075B400 (Unknown::initShadowSectionDefaults_0075B400).
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void ext_00727C80(void* self, int32_t value); // writeInt32_00727C80
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AACD0C[];

// @class FbxExporter
// @field Unknown +0xAC void* field_0xAC
bool fn_00778030(void* self) {
    uint8_t* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, mem_00AACD0C);
    ext_00727C80(sub, 0xE7);
    ext_007283B0(sub);
    return true;
}
} // namespace lift_00778030

// [0x00779280] sub_00779280 (400 bytes)
namespace lift_00779280 {
// @name FbxExporter::emitTransformedVertices
// @summary Auto-lifted identical-shape clone of 0x0075F810 (emitTransformedVertices_0075F810).
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x006D7A90: sub_006D7A90 (Getter returning int32_t field at offset +0x28.)
extern int32_t ext_006D7A90(void* self); // getField_0x28
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t ext_006DEEC0(void* self); // getField_0x38
// Known callee 0x0070E390: sub_0070A1D0 (MSVC scalar deleting destructor: calls sub_0070A1F0 and frees memory when (flags & 1) is set.)
extern void ext_0070E390(void* self, void* arg); // FbxExporter::scalarDeletingDestructor
// Known callee 0x00714570: sub_00714570 (Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).)
extern void* ext_00714570(void* self); // InitAndReturnSelf
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void ext_00727FE0(void* self, double value); // writeDouble_00727FE0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_008BCCEB();
extern const char mem_00AADFB8[];

// @class FbxExporter
// @field Self +0xAC void* field_0xac
bool fn_00779280(void* self, void* other) {
    // Local 4x4 matrix (0x80 bytes), filled by ext_0070E390 and used as the transform.
    // SEH frame handler from the prologue (0x008BCCEB); exception unwinding is not modelled.
    (void)&ext_008BCCEB;

    double m[16] = {};
    ext_00714570(m);

    ext_0070E390(other, m);

    auto subobj = [self]() -> void* {
        return static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_007275F0(subobj(), mem_00AADFB8);

    int32_t count = ext_006D7A90(other);
    if (count > 0) {
        int32_t i = 0;
        int32_t off = 0;
        do {
            const uint32_t base = static_cast<uint32_t>(ext_006DEEC0(other));
            void* v = reinterpret_cast<void*>(static_cast<uintptr_t>(base + static_cast<uint32_t>(off)));
            const double a = lift_field<double>(v, 0);
            const double b = lift_field<double>(v, 8);
            const double c = lift_field<double>(v, 16);

            // out_j = m[j]*a + m[4+j]*b + m[8+j]*c + m[12+j], grouped as the original x87 sequence.
            const double r0 = (((m[8] * c) + (m[4] * b)) + (m[0] * a)) + m[12];
            const double r1 = (((m[9] * c) + (m[5] * b)) + (m[1] * a)) + m[13];
            const double r2 = (((m[10] * c) + (m[6] * b)) + (m[2] * a)) + m[14];

            ext_00727FE0(subobj(), r0);
            ext_00727FE0(subobj(), r1);
            ext_00727FE0(subobj(), r2);

            ++i;
            off += 0x20;
            count = ext_006D7A90(other);
        } while (i < count);
    }

    ext_007283B0(subobj());
    ext_006D80A0(m);
    return true;
}
} // namespace lift_00779280

// [0x0077EA70]
namespace lift_0077EA70 {
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern void* __thiscall ext_006BC440(void* self, int32_t index); // getItemAt0x1c
extern void __thiscall ext_0077EAB0(void* self, void* arg); // FbxExporter::configureMaterial

// @name FbxExporter::configureAllMaterials_0077EA70
// @class FbxExporter
// @summary Iterates over every entry of the given container and calls configureMaterial on each.
void __thiscall sub_0077EA70(void* self, void* container)
{
    int32_t count = ext_00715550(container);
    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006BC440(container, i);
        ext_0077EAB0(self, item);
    }
}
} // namespace lift_0077EA70

// [0x0077EB80]
namespace lift_0077EB80 {
extern int32_t __fastcall ext_006BC3F0(void* self, void* edx, int32_t type); // ForwardCountItemsByType
extern void* __fastcall ext_006BC410(void* self, void* edx, int32_t index, int32_t type); // forwardGetItemByTypeAndIndex_006BC410
extern void __thiscall ext_0077EBC0(void* self, void* arg); // configureMaterial

// @name processAllItems_0077EB80
// @summary Iterates all type-0 items of the container arg and calls sub_0077EBC0 on this for each.
extern void __fastcall fn_0077EB80(void* self, void* /*edx*/, void* container)
{
    int32_t count = ext_006BC3F0(container, nullptr, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006BC410(container, nullptr, i, 0);
        ext_0077EBC0(self, item);
    }
}
} // namespace lift_0077EB80

// [0x007752E0] sub_007752E0 (1712 bytes)
namespace lift_007752E0 {
// @name FbxExporter::resolveChildLabels
// @summary Auto-lifted identical-shape clone of 0x00755D70 (Unknown::resolveChildLabels_00755D70).
// Callee prototypes (signatures inferred from the call sites in the original code).
void ext_006A5C5C(void* p);                                  // IAT thunk -> MFC80 ord_764 (free-like, cdecl)
uint8_t ext_006B9950(void* self);                            // returns bool (uint8)
void ext_006B9D70(void* self);                               // destructor thunk -> sub_006B9970
void* ext_006B9D80(void* self, const char* s);               // String: assign C string, returns this
void* ext_006B9DA0(void* self, int32_t value);               // init + assign int, returns this
int32_t ext_006BA2F0(void* self, int32_t c);                 // last index of char c, or -1
int32_t ext_006BA660(void* self, const char* other);         // String compare (0 == equal)
void ext_006BA800(void* self, void* dst, int32_t start);     // substring into dst from start
const char* ext_006BADB0(void* self);                        // this-adjustor thunk -> sub_006E6340 (name string)
void* ext_006BC370(void* self, int32_t arg);                 // member forwarder -> subobject
int32_t ext_006BC7B0(void* self);                            // getter +0xDC
int32_t ext_006BC960(void* self);                            // this-adjustor thunk -> 6E7460
void ext_006BC970(void* self, void* out);                    // fills out-array (count @+0, data @+0x10)
void* ext_006BCEE0(void* self, void* arg);                   // findFirstMatch in +0xD4 array
int32_t ext_006C2860(void* self);                            // returns int from object
int32_t ext_006E7460(void* self);                            // getter +0x0
int32_t ext_006F9DA0(void* self);                            // getter +0x114
int32_t ext_00715550(void* self);                            // getter +0xC
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);   // container init (capacity, elemSize)
void ext_006D2160(void* self);                               // thunk -> 6D2250
void ext_006D2250(void* self);                               // free data buffer @+0x10 and zero
uint8_t ext_007254A0(void* self, int32_t arg);               // bool query
void ext_007275F0(void* self, const char* name);              // add named string entry
void ext_00727C80(void* self, int32_t value);                // set int entry
void ext_007283B0(void* self);                               // conditional refresh
void ext_00728410(void* self);
void ext_007284D0(void* self);
void ext_00725940(void* self);
void ext_00728200(void* self, int32_t v0, int32_t v1, int32_t v2, int32_t v3); // 16-byte by-value arg
void ext_007279A0(void* self, int32_t value);
void ext_00724BF0(void* self, const char* name);
void ext_0072F760(void* self, int32_t value);
void ext_007785B0(void* self, int32_t value);

// Read-only string literals / data referenced by address in the original code.
extern const char mem_00AAD320[];
extern const char mem_00AACD0C[];
extern const char mem_00AAD258[];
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
extern const char mem_00AA8CB0[];
extern const char mem_00AAD2C0[];
extern const char mem_00AAD2A8[];
extern const char mem_00AAD29C[];
extern const char mem_00AAD28C[];

// Pointer to the subobject at self+0xAC, offset by +4 (the receiver used by most calls below).
static inline void* subq(void* self) {
    return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

// @class FbxExporter
// @field Unknown +0xAC void* subobjHolder
// @field Unknown +0xB4 void* configPtr
// Calling convention: ecx = self; stack args: argA (ebx), argB; returns bool in al.
bool fn_007752E0(void* self, void* argA, int32_t argB) {
    // Local label array (count @+0, data pointer @+0x10).
    alignas(8) uint8_t arr[0x18] = {};
    ext_006D2130(arr, 0x10, 4);
    lift_field<uint8_t*>(arr, 0x14) = static_cast<uint8_t*>(arr) + 0x10;

    if (!ext_007254A0(subq(self), 0)) {
        ext_006D2160(arr);
        return false;
    }

    ext_007275F0(subq(self), mem_00AAD320);
    ext_00728410(subq(self));
    ext_007275F0(subq(self), mem_00AACD0C);
    ext_00727C80(subq(self), 0x65);
    ext_007283B0(subq(self));

    // Per-child scan: match ':'-suffixed label against mem_00AAD258.
    uint8_t* cfg = lift_field<uint8_t*>(self, 0xB4);
    lift_field<uint8_t>(cfg, 0x1a8) = 0;

    int32_t count = lift_field<int32_t>(lift_field<uint8_t*>(argA, 4), 4);
    for (int32_t i = 0; i < count; ++i) {
        uint8_t* container = lift_field<uint8_t*>(argA, 4);
        void** items = lift_field<void**>(container, 0x14);
        const char* name = ext_006BADB0(items[i]);

        alignas(8) uint8_t label[0x4c] = {};
        alignas(8) uint8_t tail[0x4c] = {};
        ext_006B9D80(label, name);
        int32_t colon = ext_006BA2F0(label, ':');
        ext_006BA800(label, tail, colon + 1);

        if (ext_006BA660(tail, mem_00AAD258) == 0) {
            lift_field<uint8_t>(cfg, 0x1a8) = 1;
            ext_006B9D70(tail);
            ext_006B9D70(label);
            break;
        }
        ext_006B9D70(tail);
        ext_006B9D70(label);
    }

    // Push the match flag into the subobject.
    uint8_t flag = lift_field<uint8_t>(lift_field<uint8_t*>(self, 0xB4), 0x1a8);
    ext_007275F0(subq(self), mem_00AAD314);
    ext_00727C80(subq(self), flag);
    ext_007283B0(subq(self));

    // Secondary flag: config +0x158 set and config +0x15C object not ok.
    int32_t secondary = 0;
    {
        uint8_t* cfg3 = lift_field<uint8_t*>(self, 0xB4);
        if (lift_field<uint8_t>(cfg3, 0x158) != 0) {
            secondary = ext_006B9950(cfg3 + 0x15c) ? 0 : 1;
        }
    }
    ext_007275F0(subq(self), mem_00AAD300);
    ext_00727C80(subq(self), secondary & 0xff);
    ext_007283B0(subq(self));
    ext_007275F0(subq(self), mem_00AAD2F0);
    ext_00728410(subq(self));

    // Temporary 0x4C object initialised with 100.
    alignas(8) uint8_t tmp4c[0x4c];
    ext_006B9DA0(tmp4c, 100);

    ext_00724BF0(subq(self), mem_00AACD0C);
    int32_t r2 = ext_006C2860(ext_006BC370(argA, 1));
    ext_007275F0(subq(self), mem_00AAD264);
    ext_00727C80(subq(self), r2);
    ext_007283B0(subq(self));
    ext_007275F0(subq(self), mem_00AAD250);
    ext_00727C80(subq(self), 0);
    ext_007283B0(subq(self));
    int32_t r3 = ext_00715550(argA);
    ext_007275F0(subq(self), mem_00AAA374);
    ext_00727C80(subq(self), r3);
    ext_007283B0(subq(self));
    ext_007275F0(subq(self), mem_00AAA380);
    ext_00727C80(subq(self), 0);
    ext_007283B0(subq(self));
    int32_t r4 = ext_00715550(argA);
    ext_007275F0(subq(self), mem_00AAD21C);
    ext_00727C80(subq(self), r4);
    ext_007283B0(subq(self));
    ext_007275F0(subq(self), mem_00AAD214);
    ext_00727C80(subq(self), argB);
    ext_007283B0(subq(self));
    ext_007284D0(subq(self));
    ext_007283B0(subq(self));
    int32_t r5 = ext_006BC7B0(argA);
    ext_007785B0(self, r5);
    ext_007275F0(subq(self), mem_00AAD2D0);
    ext_00728410(subq(self));
    ext_007275F0(subq(self), mem_00AACD0C);
    ext_00727C80(subq(self), 0x65);
    ext_007283B0(subq(self));
    int32_t r6 = ext_006BC960(argA);
    ext_007275F0(subq(self), mem_00AAD2C8);
    ext_007279A0(subq(self), r6);
    ext_007283B0(subq(self));

    ext_006BC970(argA, arr);

    // Iterate the filled array: skip entries matching mem_00AA8CB0, process the rest.
    int32_t n = lift_field<int32_t>(arr, 0);
    for (int32_t i = 0; i < n; ++i) {
        void** data = lift_field<void**>(arr, 0x10);
        void* elem = data[i];
        if (ext_006BA660(elem, mem_00AA8CB0) == 0) {
            continue;
        }
        void* m = ext_006BCEE0(argA, elem);
        if (m == nullptr) {
            continue;
        }
        if (lift_field<uint8_t>(m, 0xE4) == 0) {
            continue;
        }

        ext_007275F0(subq(self), mem_00AAD2C0);
        int32_t r7 = ext_006E7460(m);
        ext_007279A0(subq(self), r7);
        ext_00728410(subq(self));

        uint8_t* p98 = static_cast<uint8_t*>(m) + 0x98;
        if (!ext_006B9950(p98)) {
            int32_t r8 = ext_006E7460(p98);
            ext_007275F0(subq(self), mem_00AAD2A8);
            ext_007279A0(subq(self), r8);
            ext_007283B0(subq(self));
        }

        {
            // 16-byte by-value copy from m+0xE8.
            uint8_t* src = static_cast<uint8_t*>(m) + 0xE8;
            int32_t s0 = lift_field<int32_t>(src, 0);
            int32_t s1 = lift_field<int32_t>(src, 4);
            int32_t s2 = lift_field<int32_t>(src, 8);
            int32_t s3 = lift_field<int32_t>(src, 12);
            ext_007275F0(subq(self), mem_00AAD29C);
            ext_00728200(subq(self), s0, s1, s2, s3);
            ext_007283B0(subq(self));
        }
        {
            // 16-byte by-value copy from m+0xF8.
            uint8_t* src = static_cast<uint8_t*>(m) + 0xF8;
            int32_t s0 = lift_field<int32_t>(src, 0);
            int32_t s1 = lift_field<int32_t>(src, 4);
            int32_t s2 = lift_field<int32_t>(src, 8);
            int32_t s3 = lift_field<int32_t>(src, 12);
            ext_007275F0(subq(self), mem_00AAD28C);
            ext_00728200(subq(self), s0, s1, s2, s3);
            ext_007283B0(subq(self));
        }

        if (ext_006F9DA0(m) != 0) {
            int32_t r10 = ext_006F9DA0(m);
            ext_0072F760(self, r10);
        }
        ext_007284D0(subq(self));
        ext_007283B0(subq(self));
    }

    ext_007284D0(subq(self));
    ext_007283B0(subq(self));
    ext_007284D0(subq(self));
    ext_007283B0(subq(self));
    ext_00725940(subq(self));

    // Release array elements (walk backwards), then reset the array.
    int32_t cnt = lift_field<int32_t>(arr, 0);
    void** data2 = lift_field<void**>(arr, 0x10);
    while (cnt != 0) {
        --cnt;
        void* e = data2[cnt];
        if (e != nullptr) {
            ext_006B9D70(e);
            ext_006A5C5C(e);
        }
    }
    ext_006D2250(arr);
    ext_006D2160(arr);
    return true;
}
} // namespace lift_007752E0

// [0x0077ED20]
namespace lift_0077ED20 {
// @name FbxExporter::configureMaterials_0077ED20
// @class FbxExporter
// @summary Iterates over two lists of material items from the argument object and configures each on this object.
// @field Unknown +0xb4 void* field_0xb4


extern int32_t __fastcall ext_006BC600(void* self); // getField_0x3C
extern void* __thiscall ext_006BC610(void* self, int32_t index); // getItemAt0x4c
extern int32_t __fastcall ext_006BC730(void* self); // getField_0x54
extern void* __thiscall ext_006BC740(void* self, int32_t index); // getItemAt0x64
extern uint8_t __fastcall ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
extern void __thiscall ext_0077EDA0(void* self, void* arg); // FbxExporter::configureMaterial

extern void __thiscall fn_0077ED20(void* self, void* arg) {
    int32_t count1 = ext_006BC730(arg);
    void* objB4 = lift_field<void*>(self, 0xB4);
    int32_t count2 = 0;
    if (ext_0072CF10(objB4, 0, 8) != 0) {
        count2 = ext_006BC600(arg);
    }

    for (int32_t i = 0; i < count1; ++i) {
        void* item = ext_006BC740(arg, i);
        ext_0077EDA0(self, item);
    }

    for (int32_t i = 0; i < count2; ++i) {
        void* item = ext_006BC610(arg, i);
        ext_0077EDA0(self, item);
    }
}
} // namespace lift_0077ED20

// [0x0077BF50] sub_0077BF50 (2624 bytes)
namespace lift_0077BF50 {
extern void* __fastcall ext_006D2A30(void* self); // getSelf

// @name FbxExporter::writeTransformedPositionVelocityDiff
// @summary Auto-lifted identical-shape clone of 0x00762ED0 (sub_00762ED0).
// @class FbxExporter
// @field Self +0xAC void* field_0xAC
// @field ArgObj +0x28 uint32_t field_0x28
// @field ArgObj +0x38 uint8_t* field_0x38
// @field ArgObj +0xD0 uint8_t field_0xD0


struct ArgBlock_00762ED0 {
    uint8_t data[0x4C];
};

struct DynArray_00762ED0 {
    int32_t count;      // +0x00
    int32_t capacity;   // +0x04
    uint32_t elem_size; // +0x08
    uint32_t growth;    // +0x0C
    void* data;         // +0x10
    void* inline_ptr;   // +0x14
};

    void ext_006E3690(double* out_mat, void* src);
    int32_t __fastcall ext_006E7460(void* self);
    uint32_t __thiscall ext_006FDF90(void* self, uint32_t index, uint32_t ordinal);
    int32_t* __fastcall ext_006B99C0(void* self);
    void __thiscall ext_006B9D70(void* self);
    void __thiscall ext_006C25B0(double* out_vec, const void* src);
    void ext_006C7B60(double* out, const double* mat, const double* vec);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void __thiscall ext_006D2160(void* self);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void __thiscall ext_006D2250(void* self);
    uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index);
    uint32_t __thiscall ext_006D2A90(const void* self, uint32_t arg);
    int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args);
    int32_t __fastcall ext_006D7A90(void* self);
    void __thiscall ext_0077C990(void* self, void* a1, void* a2, void* a3);
    void* __fastcall ext_006D2A30(void* self);
    void __thiscall ext_007275F0(void* self, const void* str);
    void __thiscall ext_007279A0(void* self, int32_t val);
    void __thiscall ext_00728410(void* self);
    void __thiscall ext_00727C80(void* self, int32_t val);
    void __thiscall ext_007283B0(void* self);
    void* __thiscall ext_006D2390(void* self, uint32_t arg1);
    void __thiscall ext_00727FE0(void* self, double val);
    void __thiscall ext_007284D0(void* self);

static void transform_diff_00762ED0(const double* mat, const double* p1, const double* p2, uint8_t* dst_row) {
    double out0 = mat[0] * p1[0] + mat[4] * p1[1] + mat[8]  * p1[2] + mat[12];
    double out1 = mat[1] * p1[0] + mat[5] * p1[1] + mat[9]  * p1[2] + mat[13];
    double out2 = mat[2] * p1[0] + mat[6] * p1[1] + mat[10] * p1[2] + mat[14];

    double ref0 = mat[0] * p2[0] + mat[4] * p2[1] + mat[8]  * p2[2] + mat[12];
    double ref1 = mat[1] * p2[0] + mat[5] * p2[1] + mat[9]  * p2[2] + mat[13];
    double ref2 = mat[2] * p2[0] + mat[6] * p2[1] + mat[10] * p2[2] + mat[14];

    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst_row)), 0))) = out0 - ref0;
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst_row)), 1))) = out1 - ref1;
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst_row)), 2))) = out2 - ref2;
}

static void write_row_doubles_00762ED0(void* target, uint8_t* row, bool valid) {
    for (uint32_t j = 0; j < 3; ++j) {
        if (valid) {
            double val = *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(row)), j)));
            ext_00727FE0(target, val);
        } else {
            ext_00727FE0(target, 0.0);
        }
    }
}

uint8_t __thiscall fn_0077BF50(void* self, void* arg0, ArgBlock_00762ED0 arg1, void* arg2) {
    double mat_f0[16] = {};
    void* d0_ptr = ext_006D2A30(static_cast<uint8_t*>(arg2) + 0xD0);
    ext_006E3690(mat_f0, d0_ptr);

    DynArray_00762ED0 arr_68 = {};
    ext_006D2130(&arr_68, 0x10, 0x4);
    arr_68.inline_ptr = &arr_68.data;

    bool flag_12 = true;
    bool flag_13 = true;

    int32_t id0 = ext_006D7A90(arg0);
    int32_t id2 = ext_006D7A90(arg2);
    if (id2 != id0) {
        flag_12 = false;
        int32_t zero = 0;
        ext_006D2170(&arr_68, arr_68.count, &zero);
    } else {
        ext_0077C990(self, static_cast<uint8_t*>(arg2) + 0x28, static_cast<uint8_t*>(arg0) + 0x28, &arr_68);
        if (arr_68.count == 0) {
            flag_12 = false;
            int32_t zero = 0;
            ext_006D2170(&arr_68, 0, &zero);
        }
    }

    int32_t count = arr_68.count;
    void* target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;

    ext_007275F0(target, reinterpret_cast<const void*>(0x00AABEBC));
    int32_t val_e7460 = ext_006E7460(&arg1);
    ext_007279A0(target, val_e7460);
    ext_00728410(target);
    ext_007275F0(target, reinterpret_cast<const void*>(0x00AAE518));

    int32_t* indices = static_cast<int32_t*>(arr_68.data);
    for (int32_t i = 0; i < count; ++i) {
        ext_00727C80(target, indices[i]);
    }
    ext_007283B0(target);

    DynArray_00762ED0 arr_d8 = {};
    ext_006D2130(&arr_d8, 0x10, 0x20);
    arr_d8.inline_ptr = &arr_d8.data;

    if (flag_12) {
        uint8_t* arg0_28 = static_cast<uint8_t*>(arg0) + 0x28;
        ext_006D2250(&arr_d8);
        arr_d8.elem_size = lift_field<uint32_t>(arg0_28, 0x08);
        int32_t n = lift_field<int32_t>(arg0_28, 0x00);
        for (int32_t i = 0; i < n; ++i) {
            uint32_t elem_ptr = ext_006D2A90(arg0_28, static_cast<uint32_t>(i));
            uint32_t scratch[8];
            ext_006D2390(scratch, elem_ptr);
            ext_006D2BD0(&arr_d8, scratch);
        }

        uint8_t* arr_d8_data = static_cast<uint8_t*>(arr_d8.data);
        uint8_t* arg2_38 = lift_field<uint8_t*>(arg2, 0x38);
        for (int32_t i = 0; i < count; ++i) {
            int32_t idx = indices[i];
            uint8_t* row_d8 = arr_d8_data + (idx << 5);
            uint8_t* row_b = arg2_38 + (idx << 5);

            double pt1[4] = {};
            double out1[4] = {};
            ext_006C25B0(pt1, row_d8);
            ext_006C7B60(out1, mat_f0, pt1);

            double pt2[4] = {};
            double out2[4] = {};
            ext_006C25B0(pt2, row_b);
            ext_006C7B60(out2, mat_f0, pt2);

            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(row_d8)), 0))) = out1[1] - out2[1];
            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(row_d8)), 1))) = out1[1] - out2[1];
            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(row_d8)), 2))) = out1[2] - out2[2];
        }
    }

    ext_007275F0(target, reinterpret_cast<const void*>(0x00AADFB8));
    uint8_t* arr_d8_data = static_cast<uint8_t*>(arr_d8.data);
    for (int32_t i = 0; i < count; ++i) {
        uint8_t* row = flag_12 ? (arr_d8_data + (indices[i] << 5)) : nullptr;
        write_row_doubles_00762ED0(target, row, flag_12);
    }
    ext_007283B0(target);

    using VFn0 = int32_t (__thiscall*)(void*);
    VFn0* vtable = *reinterpret_cast<VFn0**>(arg2);
    if (vtable[0](arg2) == 4) {
        DynArray_00762ED0 arr_c0 = {};
        ext_006D2130(&arr_c0, 0x10, 0x20);
        arr_c0.inline_ptr = &arr_c0.data;

        uint32_t e2 = ext_006FDF90(arg2, 0, 1);
        uint32_t e0 = ext_006FDF90(arg0, 0, 1);

        bool match = false;
        if (e2 != 0 && e0 != 0) {
            int32_t* f2 = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(e2)));
            int32_t* f0 = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(e0)));
            if (f2[0] == 1 && f2[1] == 0 && f2[2] == lift_field<int32_t>(arg2, 0x28) &&
                f0[0] == 1 && f0[1] == 0 && f0[2] == lift_field<int32_t>(arg0, 0x28)) {
                match = true;
            }
        }

        if (!match) {
            flag_13 = false;
        } else {
            int32_t* f2 = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(e2)));
            int32_t* f0 = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(e0)));
            uint8_t* src_arr = reinterpret_cast<uint8_t*>(f0) + 0x08;
            ext_006D2250(&arr_c0);
            arr_c0.elem_size = lift_field<uint32_t>(src_arr, 0x08);
            int32_t n = lift_field<int32_t>(src_arr, 0x00);
            for (int32_t i = 0; i < n; ++i) {
                uint32_t elem_ptr = ext_006D2A90(src_arr, static_cast<uint32_t>(i));
                uint32_t scratch[8];
                ext_006D2390(scratch, elem_ptr);
                ext_006D2BD0(&arr_c0, scratch);
            }

            uint8_t* arr_c0_data = static_cast<uint8_t*>(arr_c0.data);
            const uint8_t* f2_18 = lift_field<const uint8_t*>(f2, 0x18);
            for (int32_t i = 0; i < count; ++i) {
                int32_t idx = indices[i];
                uint8_t* row_c0 = arr_c0_data + (idx << 5);
                const uint8_t* row_f2 = f2_18 + (idx << 5);
                transform_diff_00762ED0(mat_f0, reinterpret_cast<const double*>(row_c0), reinterpret_cast<const double*>(row_f2), row_c0);
            }
        }

        ext_007275F0(target, reinterpret_cast<const void*>(0x00AADC44));
        uint8_t* arr_c0_data = static_cast<uint8_t*>(arr_c0.data);
        for (int32_t i = 0; i < count; ++i) {
            uint8_t* row = flag_13 ? (arr_c0_data + (indices[i] << 5)) : nullptr;
            write_row_doubles_00762ED0(target, row, flag_13);
        }
        ext_007283B0(target);
        ext_006D2160(&arr_c0);
    }

    ext_007284D0(target);
    ext_007283B0(target);
    ext_006D2160(&arr_d8);
    ext_006D2160(&arr_68);
    ext_006B9D70(&arg1);

    return 1;
}
} // namespace lift_0077BF50

// [0x0077FC70]
namespace lift_0077FC70 {
// @name clampColor4d
// @summary Clamps four double values to [0.0, 1.0] and stores them at offsets +0x00..+0x18.
// @field Color4d +0x00 double r
// @field Color4d +0x08 double g
// @field Color4d +0x10 double b
// @field Color4d +0x18 double a


extern const double mem_0092A278; // 0
extern const double mem_0092A270; // 1

static double clamp01(double v) {
    if (v < mem_0092A278) {
        return mem_0092A278;
    }
    if (v > mem_0092A270) {
        return mem_0092A270;
    }
    return v;
}

void __thiscall sub_0077FC70(void* self, double a0, double a1, double a2, double a3) {
    lift_field<double>(self, 0x00) = clamp01(a0);
    lift_field<double>(self, 0x08) = clamp01(a1);
    lift_field<double>(self, 0x10) = clamp01(a2);
    lift_field<double>(self, 0x18) = clamp01(a3);
}
} // namespace lift_0077FC70

// [0x0077FB70]
namespace lift_0077FB70 {
// @name Color4d::Color4d
// @class Color4d
// @summary Constructs/initializes a 4-double color by clamping four double values to [0.0, 1.0] and storing them at offsets +0x00..+0x18, returning this.
// @field Color4d +0x00 double r
// @field Color4d +0x08 double g
// @field Color4d +0x10 double b
// @field Color4d +0x18 double a


extern const double mem_0092A278; // 0
extern const double mem_0092A270; // 1

static double clamp01(double v) {
    if (v < mem_0092A278) {
        return mem_0092A278;
    }
    if (v > mem_0092A270) {
        return mem_0092A270;
    }
    return v;
}

void* __thiscall sub_0077FB70(void* self, double a0, double a1, double a2, double a3) {
    lift_field<double>(self, 0x00) = clamp01(a0);
    lift_field<double>(self, 0x08) = clamp01(a1);
    lift_field<double>(self, 0x10) = clamp01(a2);
    lift_field<double>(self, 0x18) = clamp01(a3);
    return self;
}
} // namespace lift_0077FB70

// [0x0077FD70] sub_0077FD70 (64 bytes)
namespace lift_0077FD70 {
extern void* ext_0077FC70(void* self, double r, double g, double b, double a); // clampColor4d

// @name Color4d::copyAndClamp
// @class Color4d
// @summary Copies four doubles from a source Color4d, clamps them to [0.0, 1.0] via ext_0077FC70, and returns this.
// @field Color4d +0x00 double r
// @field Color4d +0x08 double g
// @field Color4d +0x10 double b
// @field Color4d +0x18 double a
void* fn_0077FD70(void* self, const double* src) {
    ext_0077FC70(self, src[0], src[1], src[2], src[3]);
    return self;
}
} // namespace lift_0077FD70

// [0x00771E00]
namespace lift_00771E00 {
void* __cdecl ext_006A5C62(uint32_t size);
char* __thiscall ext_006E6340(void* self);
bool __stdcall ext_00771FC0(char** str);
bool __stdcall ext_00772010(char** dstPtr, uint32_t count);
int32_t __thiscall ext_006BA7C0(const char* const* self, const char* other);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9E60(void* self, void* arg);
void* __thiscall ext_006BA260(void* self, int32_t value);
int32_t __thiscall ext_006E7460(void* self);
void* __thiscall ext_006E6350(void* self, uint32_t arg1);
void __thiscall ext_006B9D70(void* self);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

// @name Export3DS::stripTruncateFindOrAppend
// @class Export3DS
// @summary Strips the marker prefix from the key string, truncates it to fit maxLen-3, then scans the item list for a matching key: on match bumps that item's counter and re-registers it, otherwise allocates a 0x50-byte item, initializes it with the key, and appends it. Returns true only on match.
// @field Unknown +0x1c int32_t list_count
// @field Unknown +0x2c void** list_items
// @field UnknownItem +0x4c int32_t counter

extern uint8_t __thiscall fn_00771E00(void* self, void* arg1, uint32_t maxLen) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    char* str = ext_006E6340(arg1);
    ext_00771FC0(&str);

    uint32_t len = static_cast<uint32_t>(std::strlen(str));
    uint32_t limit = maxLen - 3u;
    if (len > limit) {
        ext_00772010(&str, limit);
    }

    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj + 0x1C); ++i) {
        void** items = *reinterpret_cast<void***>(obj + 0x2C);
        if (ext_006BA7C0(reinterpret_cast<const char* const*>(items[i]), str) != 0) {
            // Found: bump the matched item's counter and re-register it.
            uint8_t local_obj[0x40] = {};
            ext_006B9D10(local_obj);

            items = *reinterpret_cast<void***>(obj + 0x2C);
            uint8_t* item = static_cast<uint8_t*>(items[i]);
            int32_t* counter = reinterpret_cast<int32_t*>(item + 0x4C);
            *counter += 1;

            ext_006B9E60(local_obj, item);
            ext_006BA260(local_obj, *counter);
            int32_t value = ext_006E7460(local_obj);
            ext_006E6350(arg1, static_cast<uint32_t>(value));
            ext_006B9D70(local_obj);
            return 1;
        }
    }

    // Not found: allocate and initialize a new item, then append it.
    void* item = ext_006A5C62(0x50);
    if (item != nullptr) {
        char* s = ext_006E6340(arg1);
        ext_006B9D80(item, s);
        *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(item) + 0x4C) = 0;
    }

    void* slot = item;
    int32_t index = *reinterpret_cast<int32_t*>(obj + 0x1C);
    ext_006D2170(obj + 0x1C, index, &slot);
    return 0;
}
} // namespace lift_00771E00

// [0x00777FC0] sub_00777FC0 (48 bytes)
namespace lift_00777FC0 {
// Known callee 0x007284D0: Unknown::conditionalAdvance_007284D0 (If the getter at this+0xEF0 returns <= -1 and vslot 11 on the object at +0x10 is true, either (byte +0x15 == 0) decrements +0xEE4, calls ext_00728570, notifies via vslot 15, and clears +0x25C, or (else) calls ext_007289E0 and decrements +0x260 and +0xEE4; then if vslot 12 is nonzero calls ext_006E7440 on this+0xEF0 with index 11.)
void __thiscall ext_007284D0(void* self);
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
void __thiscall ext_007283B0(void* self);

// @name Class_0073xxxx::refreshChildren_00777FC0
// @class Class_0073xxxx
// @summary Reads the pointer at this+0xAC and runs the conditionalAdvance and conditionalRefresh helpers on (ptr+4); returns true in AL.
// @field Unknown +0xAC uint32_t field_0xAC
uint8_t __thiscall fn_00777FC0(void* self, uint32_t arg1) {
    (void)arg1; // stdcall-style "ret 4": one stack dword is popped but unused by the body
    void* inner = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xAC) + 4u));
    ext_007284D0(inner);
    ext_007283B0(inner);
    return 1; // mov al, 1
}
} // namespace lift_00777FC0

// [0x0077BF20]
namespace lift_0077BF20 {
// @name Stream::writeDoubles_0077BF20
// @class Stream
// @summary Writes an array of 64-bit doubles to the stream by calling writeDouble for each element.

extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0

extern void __thiscall fn_0077BF20(void* self, const double* values, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        ext_00727FE0(self, values[i]);
    }
}
} // namespace lift_0077BF20

// [0x00771C10]
namespace lift_00771C10 {
void __thiscall ext_006D2160(void* self);
void __thiscall ext_007ABCA0(void* self);
void __thiscall ext_00772040(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2250(void* self);
char* __thiscall ext_006E6340(void* self);
bool __stdcall ext_00771FC0(char** str);
bool __stdcall ext_00772010(char** dstPtr, uint32_t count);
int32_t __thiscall ext_006BA7C0(const char* const* self, const char* other);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9E60(void* self, void* arg);
void* __thiscall ext_006BA260(void* self, int32_t value);
int32_t __thiscall ext_006E7460(void* self);
void* __thiscall ext_006E6350(void* self, uint32_t arg1);
void __thiscall ext_006B9D70(void* self);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

// @name Export3DS::~Unknown_00771C10
// @class Export3DS
// @summary Destroys the object by setting its vtable, destroying the member at +0x1C, and calling the base destructor.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x1C int32_t list_count
// @field Unknown +0x2C void** list_items

static void helper_00771C70(uint8_t* obj) {
    uint8_t* list = obj + 0x1C;
    uint32_t count = *reinterpret_cast<uint32_t*>(list);
    while (count != 0) {
        --count;
        void** items = *reinterpret_cast<void***>(list + 0x10);
        void* item = items[count];
        if (item != nullptr) {
            ext_00772040(item);
            ext_006A5C5C(item);
        }
    }
    ext_006D2250(list);
}

static uint8_t helper_00771CB0(uint8_t* obj, void* arg1) {
    char* str = ext_006E6340(arg1);
    ext_00771FC0(&str);

    uint32_t len = static_cast<uint32_t>(std::strlen(str));
    if (len > 7u) {
        ext_00772010(&str, 7u);
    }

    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj + 0x1C); ++i) {
        void** items = *reinterpret_cast<void***>(obj + 0x2C);
        if (ext_006BA7C0(reinterpret_cast<const char* const*>(items[i]), str) != 0) {
            uint8_t local_obj[0x40] = {};
            ext_006B9D10(local_obj);

            items = *reinterpret_cast<void***>(obj + 0x2C);
            uint8_t* item = static_cast<uint8_t*>(items[i]);
            int32_t* counter = reinterpret_cast<int32_t*>(item + 0x4C);
            *counter += 1;

            ext_006B9E60(local_obj, item);
            ext_006BA260(local_obj, *counter);
            int32_t value = ext_006E7460(local_obj);
            ext_006E6350(arg1, static_cast<uint32_t>(value));
            ext_006B9D70(local_obj);
            return 1;
        }
    }

    void* item = ext_006A5C62(0x50);
    if (item != nullptr) {
        char* s = ext_006E6340(arg1);
        ext_006B9D80(item, s);
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(item) + 0x4C) = 0u;
    } else {
        item = nullptr;
    }
    ext_006D2170(obj + 0x1C, *reinterpret_cast<int32_t*>(obj + 0x1C), &item);
    return 0;
}

extern void __thiscall fn_00771C10(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj) = 0x00996C88u;
    ext_006D2160(obj + 0x1C);
    ext_007ABCA0(obj);
    (void)&helper_00771C70;
    (void)&helper_00771CB0;
}
} // namespace lift_00771C10

// [0x00779200] sub_00779200 (128 bytes)
namespace lift_00779200 {
extern void ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const void* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80

// String constants referenced by the original asm.
extern const char mem_00AA8E24[];
extern const char mem_00AABA0C[];
extern const char mem_00AAEB08[];
extern const char mem_00AAE104[];

// @name FbxExporter::emitRecordsWithInt_00779200
// @class FbxExporter
// @summary Emits two string-record pairs and one int32 record (value 0x7C) through the subobject at this+0xAC+4, each followed by a conditional refresh; returns true.
// @field Unknown +0xAC void* subobject
bool fn_00779200(void* self, uint32_t /*stack_arg_popped_by_callee*/) {
    void* target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AA8E24);
    ext_007279A0(target, mem_00AABA0C);
    ext_007283B0(target);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AAEB08);
    ext_007279A0(target, mem_00AABA0C);
    ext_007283B0(target);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AAE104);
    ext_00727C80(target, 0x7C);
    ext_007283B0(target);

    return true;
}
} // namespace lift_00779200

// [0x0077EC90] sub_0077EC90 (144 bytes)
namespace lift_0077EC90 {
// Callees (direct calls, matching the original asm):
extern void ext_007275F0(void* ecx, const void* str); // serializeStringRecord_007275F0
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void ext_0072FD70(void* ecx); // SceneWriter::writeTempValue_0072FD70
extern void ext_00728410(void* ecx); // advanceFieldEntry
extern void ext_007284D0(void* ecx); // conditionalAdvance_007284D0
extern void ext_007283B0(void* ecx); // conditionalRefresh_007283B0

// @name FbxExporter::emitTwoStrings_0077EC90
// @class FbxExporter
// @summary If the argument is non-null, emits two fixed string constants through the subobject at +0xAC+4, then refreshes the sub-object's state via four helpers.
// @field Unknown +0xac void* field_0xac
void fn_0077EC90(void* self, void* arg) {
    if (arg == nullptr) {
        return;
    }

    // First string emission through the holder subobject at +0xAC (+4).
    ext_007275F0(static_cast<char*>(lift_field<void*>(self, 0xac)) + 4,
                 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00AAD3A8)));

    // Temporary string object: initialized from a constant, then consumed by the writer.
    {
        alignas(8) unsigned char tmp[0x4c] = {};
        ext_006B9D80(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAD3B4)));
        ext_0072FD70(static_cast<char*>(lift_field<void*>(self, 0xac)) + 4);
    }

    // Second string emission, same pattern.
    {
        alignas(8) unsigned char tmp[0x4c] = {};
        ext_006B9D80(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAD39C)));
        ext_0072FD70(static_cast<char*>(lift_field<void*>(self, 0xac)) + 4);
    }

    ext_00728410(static_cast<char*>(lift_field<void*>(self, 0xac)) + 4);
    ext_007284D0(static_cast<char*>(lift_field<void*>(self, 0xac)) + 4);
    ext_007283B0(static_cast<char*>(lift_field<void*>(self, 0xac)) + 4);
}
} // namespace lift_0077EC90

// [0x00777E30]
namespace lift_00777E30 {
extern int32_t ext_006BC7E0(void* self); // getField_0x70
extern uint32_t ext_006E7F90(void* self); // call_getField_0x0
extern uint32_t ext_006E7FB0(void* self); // GetVtableSlot3
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_007279A0(void* self, uint32_t v); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0

// @name FbxExporter::writeSubobjectSequence_00777E30
// @class FbxExporter
// @summary Fetches a value from arg via ext_006BC7E0, then runs a fixed sequence of string/int writes and refresh calls on the subobject at this+0xAC+4.
// @field Unknown +0xAC void* field_0xAC
void fn_00777E30(void* self, void* arg) {
    int32_t v = ext_006BC7E0(arg);
    void* vp = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));

    ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD890u);
    ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);
    uint32_t r1 = ext_006E7F90(vp);

    void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD880u);
    ext_007279A0(sub, r1);
    ext_007283B0(sub);

    uint32_t r2 = ext_006E7FB0(vp);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD86Cu);
    ext_00727C80(sub, static_cast<int32_t>(r2));
    ext_007283B0(sub);

    ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
    ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
}
} // namespace lift_00777E30

// [0x00777F10]
namespace lift_00777F10 {
// @name FbxExporter::writeEntryFromArg_00777F10
// @class FbxExporter
// @summary Writes a constant tag string and a value derived from the argument object to the sub-object at +0xAC+0x4, then advances the entry state.
// @field Unknown +0xAC void* field_0xAC

extern const char mem_00AAD264[];

extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void __thiscall fn_00777F10(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AAD264);

    void* val1 = ext_006BADB0(arg);
    ext_007279A0(getTarget(), static_cast<int32_t>(reinterpret_cast<uintptr_t>(val1)));

    uint8_t local_obj[0x48];
    void** vtable = *reinterpret_cast<void***>(arg);
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void* res = reinterpret_cast<VSlot6Fn>(vtable[6])(arg, local_obj);

    int32_t val2 = ext_006E7460(res);
    ext_007279A0(getTarget(), val2);

    ext_006B9D70(local_obj);

    ext_00728410(getTarget());
}
} // namespace lift_00777F10

// [0x00778160] sub_00778160 (160 bytes)
namespace lift_00778160 {
// Direct callees (thiscall: ecx = object, one stack argument), matching the original asm:
extern void ext_007275F0(void* ecx, const void* str); // serializeStringRecord_007275F0
extern void ext_007279A0(void* ecx, const void* str); // writeString_007279A0
extern void ext_007283B0(void* ecx); // conditionalRefresh_007283B0

// @name FbxExporter::emitModeStrings_00778160
// @class FbxExporter
// @summary Reads a mode value from the stack argument at +0x540; emits a fixed string pair through the subobject at this+0xAC+4 (second string selected by mode 1/2), then refreshes via ext_007283B0; always returns true.
// @field Unknown +0xac void* field_0xac
// @field Unknown +0x540 int32_t field_0x540
bool fn_00778160(void* self, void* arg) {
    const int32_t mode = lift_field<int32_t>(arg, 0x540);

    // Second string depends on mode: 1 -> 0xAAD934, 2 -> 0xAAD928, otherwise (0 and default) -> 0xAAD944.
    uintptr_t second_str;
    if (mode == 1) {
        second_str = 0x00AAD934;
    } else if (mode == 2) {
        second_str = 0x00AAD928;
    } else {
        second_str = 0x00AAD944;
    }

    // Subobject at this+0xAC, offset +4.
    char* obj = static_cast<char*>(lift_field<void*>(self, 0xac)) + 4;

    ext_007275F0(obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00AAD950)));
    ext_007279A0(obj, reinterpret_cast<const void*>(second_str));
    ext_007283B0(obj);
    return true;
}
} // namespace lift_00778160

// [0x00778060]
namespace lift_00778060 {
extern uint32_t ext_006C2ED0(void* self); // ObjExporter::HasNonZeroChildValue
extern int32_t ext_006C2F20(void* self); // getField_0x15C
extern void ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const void* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00727800(void* self, char val); // KeyframeTrack::writeChar_00727800

// String constants referenced by the original asm.
extern const char mem_00AAD908[];
extern const char mem_00AAC078[];
extern const char mem_00AAD900[];

// @name FbxExporter::emitConditionalRecords_00778060
// @class FbxExporter
// @summary If the child lookup on obj fails, emits a fixed string record and refresh through this+0xAC+4; then switches on obj's getter value (1..5) to emit one of five char records.
// @field Unknown +0xAC void* subobject
bool fn_00778060(void* self, void* obj) {
    if (static_cast<uint8_t>(ext_006C2ED0(obj)) == 0) {
        void* target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(target, mem_00AAD908);
        ext_007279A0(target, mem_00AAC078);
        ext_007283B0(target);
    }

    // Switch on (getter - 1), unsigned; values > 4 fall through to the end.
    uint32_t idx = static_cast<uint32_t>(ext_006C2F20(obj)) - 1u;
    if (idx <= 4u) {
        void* target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(target, mem_00AAD900);
        char val = 0;
        switch (idx) {
            case 0: val = static_cast<char>(0x57); break;
            case 1: val = static_cast<char>(0x46); break;
            case 2: val = static_cast<char>(0x59); break;
            case 3: val = static_cast<char>(0x54); break;
            default: val = static_cast<char>(0x55); break;
        }
        ext_00727800(target, val);
        ext_007283B0(target);
    }

    return true;
}
} // namespace lift_00778060

// [0x0077E620]
namespace lift_0077E620 {
// @name FbxExporter::emitRecordTree_0077E620
// @class FbxExporter
// @summary Emits a header record for the sub-object at +0xAC+0x4, flushes the arg's record via vslot 6, then recursively processes each child entry of arg.
// @field Unknown +0xAC void* field_0xAC

extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, int32_t value); // writeString_007279A0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, uint32_t index); // invokeIndexedChildEntry_006C28D0

extern const char mem_00AAD264[];

extern void __thiscall fn_0077E620(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AAD264);

    void* val1 = ext_006BADB0(arg);
    ext_007279A0(getTarget(), static_cast<int32_t>(reinterpret_cast<uintptr_t>(val1)));

    uint8_t local_obj[0x48];
    void** vtable = *reinterpret_cast<void***>(arg);
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void* res = reinterpret_cast<VSlot6Fn>(vtable[6])(arg, local_obj);

    int32_t val2 = ext_006E7460(res);
    ext_007279A0(getTarget(), val2);

    ext_006B9D70(local_obj);

    ext_00728410(getTarget());
    ext_007284D0(getTarget());
    ext_007283B0(getTarget());

    int32_t count = ext_006C2860(arg, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* child = ext_006C28D0(arg, static_cast<uint32_t>(i));
        fn_0077E620(self, child);
    }
}
} // namespace lift_0077E620

// [0x0077E5D0]
namespace lift_0077E5D0 {
extern void* __fastcall ext_006BC370(void* self, void* edx, int32_t value); // forwardMember_0x4
extern int32_t __thiscall ext_006C2860(void* self); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self); // invokeIndexedChildEntry_006C28D0
extern void __thiscall ext_0077E620(void* self, void* arg); // FbxExporter::emitRecordTree_0077E620

// @name FbxExporter::emitChildRecords_0077E5D0
// @class FbxExporter
// @summary Counts the children of arg and, for each child, emits its record tree via ext_0077E620 on this.
extern void __thiscall fn_0077E5D0(void* self, void* arg)
{
    int32_t count = ext_006C2860(ext_006BC370(arg, nullptr, 0));
    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006BC370(arg, nullptr, i);
        void* child = ext_006C28D0(item);
        ext_0077E620(self, child);
    }
}
} // namespace lift_0077E5D0

// [0x0077D910] sub_0077D910 (80 bytes)
namespace lift_0077D910 {
// Known callee 0x006B9950: sub_006B0050 (Stores address of mem_00991168 into field at offset +0x0.)
// The disassembly tests al after this call, so it is treated as returning a bool gate.
extern bool __fastcall ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x00725F40: Unknown::stageAndEmitString_00725F40 (Gated on flags, stages a string temporary and emits it through the writer, then sets the done flag at +0x1E8.)
extern void __fastcall ext_00725F40(void* self, const char* arg); // FbxExporter::stageAndEmitString_00725F40

// @name FbxExporter::gatedEmitString_0077D910
// @class FbxExporter
// @summary If the sub-object at +0xB4 has its ready byte (+0x158) set and its ext_006B9950 gate is clear, emits the int32 from ext_006E7460 as a string via the writer at +0xAC+4.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4
void fn_0077D910(void* self) {
    void* sub = lift_field<void*>(self, 0xB4);
    if (lift_field<uint8_t>(sub, 0x158) != 1) {
        return;
    }

    void* sub_obj = static_cast<char*>(sub) + 0x15C;
    if (ext_006B9950(sub_obj)) {
        return;
    }

    const int32_t value = ext_006E7460(sub_obj);

    void* writer = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 0x04;
    ext_00725F40(writer, reinterpret_cast<const char*>(static_cast<intptr_t>(value)));
}
} // namespace lift_0077D910

// [0x00777D10]
namespace lift_00777D10 {
extern int32_t ext_006BC7F0(void* self); // getField_0x74
extern int32_t ext_006BB760(void* self); // getModeOrDefault
extern int32_t ext_006D98A0(int32_t key); // findValueByKey
extern int32_t ext_006BB790(void* self); // GetStateTypeIs2OrChained
extern void* ext_006BB7C0(void* self); // GetVtableSlot2
extern uintptr_t ext_006BB820(void* self); // GetVtableSlot24
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_007279A0(void* self, uint32_t v); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0

// @name FbxExporter::writeSettingsSequence_00777D10
// @class FbxExporter
// @summary Serializes Settings (FrameRate, TimeFormat, SnapOnFrames, ReferenceTimeIndex) from arg via ext_006BC7F0 to the subobject at this+0xAC+4.
// @field Unknown +0xAC void* field_0xAC
void fn_00777D10(void* self, void* arg) {
    int32_t v = ext_006BC7F0(arg);
    void* vp = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));

    ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD860u);
    ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);

    int32_t key = ext_006BB760(vp);
    int32_t frameRateStr = ext_006D98A0(key);

    void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AABC84u);
    ext_007279A0(sub, static_cast<uint32_t>(frameRateStr));
    ext_007283B0(sub);

    int32_t timeFormat = ext_006BB790(vp);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD844u);
    ext_00727C80(sub, timeFormat);
    ext_007283B0(sub);

    void* snapOnFrames = ext_006BB7C0(vp);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD834u);
    ext_00727C80(sub, static_cast<int32_t>(reinterpret_cast<uintptr_t>(snapOnFrames)));
    ext_007283B0(sub);

    uintptr_t refTimeIdx = ext_006BB820(vp);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD814u);
    ext_00727C80(sub, static_cast<int32_t>(refTimeIdx));
    ext_007283B0(sub);

    ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
    ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
}
} // namespace lift_00777D10

// [0x007790E0]
namespace lift_007790E0 {
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_007279A0(void* self, uint32_t v); // writeString_007279A0
extern int64_t ext_006E9AE0(void* self); // FbxExporter::GetChildFloatAsInt64
extern uint32_t ext_006D59B0(void* self, uint32_t index); // GetIndexedPtr
extern int32_t ext_006E7460(void* self); // getField_0x0
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void ext_0072FD70(void* self); // SceneWriter::writeTempValue_0072FD70

// @name FbxExporter::writeSerializedRecordSequence_007790E0
// @class FbxExporter
// @summary Writes a sequence of tagged fields and indexed string records from arg to the subobject at this+0xAC+4.
// @field Unknown +0xAC void* field_0xAC
bool fn_007790E0(void* self, void* arg) {
    void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AACD0Cu);
    ext_00727C80(sub, 0x65);
    ext_007283B0(sub);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AA8E74u);
    ext_007279A0(sub, 0x00AAEFC8u);
    ext_007283B0(sub);

    int32_t val = static_cast<int32_t>(ext_006E9AE0(arg));
    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD450u);
    ext_00727C80(sub, val);
    ext_007283B0(sub);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AACD68u);
    ext_00727C80(sub, 0x64);
    ext_007283B0(sub);

    ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD440u);

    uint8_t* list_ptr = static_cast<uint8_t*>(arg) + 0x0C;
    for (int32_t i = 0; i < lift_field<int32_t>(arg, 0x0C); ++i) {
        uint32_t elem_addr = ext_006D59B0(list_ptr, static_cast<uint32_t>(i));
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(elem_addr));
        int32_t str_val = ext_006E7460(elem);
        uint8_t temp[0x4C];
        ext_006B9D80(temp, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(str_val))));
        ext_0072FD70(lift_field<uint8_t*>(self, 0xAC) + 4);
    }

    ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
    return true;
}
} // namespace lift_007790E0

// [0x00779A90]
namespace lift_00779A90 {
// @name FbxExporter::serializeItems_00779A90
// @class FbxExporter
// @summary Iterates matching entries in arg0, appends active items to arg1, and serializes their metadata and dword array to the writer at +0xAC.
// @field Unknown +0xAC void* writerContainer


extern uint32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern uint32_t __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern void* __thiscall ext_006D91C0(void* self); // getIntField10Alt
extern int __thiscall ext_00784650(void* self, void* value, uint32_t unused_stack_arg); // AppendPairGrowable
extern void __thiscall ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern uint32_t __cdecl ext_0077F550(uint32_t index); // lookupStringByIndex_0077F550
extern void __thiscall ext_007279A0(void* self, const void* str); // writeString_007279A0
extern uint32_t __cdecl ext_0077F5A0(uint32_t arg0); // selectConstantAddressOrDefault
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern uint8_t __thiscall fn_00779A90(void* self, void* arg0, void* arg1) {
    int32_t count = static_cast<int32_t>(ext_006FDF30(arg0, 4));
    if (count <= 0) {
        return 1;
    }

    auto get_writer = [self]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    for (int32_t i = 0; i < count; ++i) {
        uint32_t entry = ext_006FDF90(arg0, static_cast<uint32_t>(i), 4);
        void* item = ext_006D91C0(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));
        uint32_t flag = lift_field<uint32_t>(item, 0x04);
        if (flag == 0) {
            continue;
        }

        ext_00784650(arg1, item, static_cast<uint32_t>(i));

        ext_007275F0(get_writer(), reinterpret_cast<const void*>(0x00AADB60));
        ext_00727C80(get_writer(), i);
        ext_00728410(get_writer());

        void* writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AACD0C));
        ext_00727C80(writer, 0x64);
        ext_007283B0(writer);

        uint32_t type_val = lift_field<uint32_t>(item, 0x00);
        uint32_t str0 = ext_0077F550(type_val);
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADC2C));
        ext_007279A0(writer, reinterpret_cast<const void*>(static_cast<uintptr_t>(str0)));
        ext_007283B0(writer);

        uint32_t val_04 = lift_field<uint32_t>(item, 0x04);
        uint32_t str1 = ext_0077F5A0(val_04);
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADC10));
        ext_007279A0(writer, reinterpret_cast<const void*>(static_cast<uintptr_t>(str1)));
        ext_007283B0(writer);

        ext_007275F0(get_writer(), reinterpret_cast<const void*>(0x00AADC90));

        uint32_t arr_len = lift_field<uint32_t>(item, 0x20);
        for (uint32_t j = 0; j < arr_len; ++j) {
            int32_t* arr = lift_field<int32_t*>(item, 0x30);
            ext_00727C80(get_writer(), arr[j]);
        }

        ext_007283B0(get_writer());
        ext_007284D0(get_writer());
        ext_007283B0(get_writer());
    }

    return 1;
}
} // namespace lift_00779A90

// [0x007796A0]
namespace lift_007796A0 {
// @name FbxExporter::serializeItems_007796A0
// @class FbxExporter
// @summary Iterates matching entries in arg0, appends active items to arg1, and serializes their metadata and dword array to the writer at +0xAC.
// @field Unknown +0xAC void* writerContainer


extern uint32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern uint32_t __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern void* __thiscall ext_006BC380(void* self); // getField_0x8
extern int __thiscall ext_00784650(void* self, void* value, uint32_t unused_stack_arg); // AppendPairGrowable
extern void __thiscall ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern uint32_t __cdecl ext_0077F550(uint32_t index); // lookupStringByIndex_0077F550
extern void __thiscall ext_007279A0(void* self, const void* str); // writeString_007279A0
extern uint32_t __cdecl ext_0077F5A0(uint32_t arg0); // selectConstantAddressOrDefault
extern uint32_t __thiscall ext_0077A740(void* self, uint32_t key); // FbxExporter::FindEntryIndexByKey
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern uint8_t __thiscall fn_007796A0(void* self, void* arg0, void* arg1) {
    int32_t count = static_cast<int32_t>(ext_006FDF30(arg0, 2));
    if (count <= 0) {
        return 1;
    }

    auto get_writer = [self]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    for (int32_t i = 0; i < count; ++i) {
        uint32_t entry = ext_006FDF90(arg0, static_cast<uint32_t>(i), 2);
        void* item = ext_006BC380(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));
        uint32_t flag = lift_field<uint32_t>(item, 0x04);
        if (flag == 0) {
            continue;
        }

        ext_00784650(arg1, item, static_cast<uint32_t>(i));

        ext_007275F0(get_writer(), reinterpret_cast<const void*>(0x00AADBC8));
        ext_00727C80(get_writer(), i);
        ext_00728410(get_writer());

        void* writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AACD0C));
        ext_00727C80(writer, 0x64);
        ext_007283B0(writer);

        uint32_t type_val = lift_field<uint32_t>(item, 0x00);
        uint32_t str0 = ext_0077F550(type_val);
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADC2C));
        ext_007279A0(writer, reinterpret_cast<const void*>(static_cast<uintptr_t>(str0)));
        ext_007283B0(writer);

        uint32_t str1 = ext_0077F5A0(flag);
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADC10));
        ext_007279A0(writer, reinterpret_cast<const void*>(static_cast<uintptr_t>(str1)));
        ext_007283B0(writer);

        ext_007275F0(get_writer(), reinterpret_cast<const void*>(0x00AADC04));

        uint32_t arr_count = lift_field<uint32_t>(item, 0x20);
        for (uint32_t j = 0; j < arr_count; ++j) {
            uint32_t val = lift_field<uint32_t*>(item, 0x30)[j];
            if (flag == 2 && val != 0xFFFFFFFFu) {
                void* subobj = lift_field<void*>(arg0, 0x04);
                auto vtbl = *reinterpret_cast<void***>(subobj);
                using vfn_t = uint32_t(__thiscall*)(void*, void*, uint32_t);
                uint32_t key = reinterpret_cast<vfn_t>(vtbl[3])(subobj, item, j);
                val = ext_0077A740(self, key);
            }
            ext_00727C80(get_writer(), static_cast<int32_t>(val));
        }

        ext_007283B0(get_writer());
        ext_007284D0(get_writer());
        ext_007283B0(get_writer());
    }

    return 1;
}
} // namespace lift_007796A0

// [0x0077E3F0]
namespace lift_0077E3F0 {
// @name FbxExporter::exportSceneRecords_0077E3F0
// @class FbxExporter
// @summary Serializes scene header strings, child/vtable record trees, conditional material/item lists, and finalizes the stream at +0xAC+4.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4


extern "C++" {
    extern void __thiscall ext_007287E0(void* self, const char* text); // writeLineToStream
    extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
    extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
    extern void __thiscall ext_0077E5D0(void* self, void* arg); // FbxExporter::emitChildRecords_0077E5D0
    extern int32_t __thiscall ext_006BC7E0(void* self); // getField_0x70
    extern uint32_t __thiscall ext_006E8030(void* self); // GetVtableSlot3
    extern void __thiscall ext_0077E620(void* self, void* arg); // FbxExporter::emitRecordTree_0077E620
    extern uint32_t __thiscall ext_006E8810(void* self); // GetVtableSlot3
    extern uint32_t __thiscall ext_006E8040(void* self); // GetVtableSlot3
    extern uint32_t __thiscall ext_006E8050(void* self); // GetVtableSlot80
    extern uint32_t __thiscall ext_006E8060(void* self); // GetVtableSlot80
    extern uint32_t __thiscall ext_006E8070(void* self); // GetVtableSlot80
    extern uint32_t __thiscall ext_006E8080(void* self); // GetVtableSlot80
    extern int32_t __thiscall ext_006BC380(void* self); // getField_0x8
    extern uint8_t __thiscall ext_0072CF10(void* self, int32_t index); // GetByte1A9Checked
    extern void __thiscall ext_0077E710(void* self, void* arg); // configureMaterialsFromSource
    extern void __thiscall ext_0077E830(void* self, void* arg); // FbxExporter::configureMaterialsFromSource
    extern void __thiscall ext_0077E950(void* self, void* arg); // FbxExporter::configureMaterialsFromSource
    extern void __thiscall ext_0077EA70(void* self, void* arg); // FbxExporter::configureAllMaterials_0077EA70
    extern void __thiscall ext_0077EB80(void* self, void* arg); // processAllItems_0077EB80
    extern void __thiscall ext_0077ED20(void* self, void* arg); // FbxExporter::configureMaterials_0077ED20
    extern int32_t __thiscall ext_006BC7B0(void* self); // getField_0xDC
    extern void __thiscall ext_0077EC90(void* self, void* arg); // FbxExporter::emitTwoStrings_0077EC90
    extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
    extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
}

extern const char mem_00B5D2C0[];
extern const char mem_00AAF014[];
extern const char mem_00AAEF3C[];
extern const char mem_00AAF008[];

extern "C++" void __thiscall fn_0077E3F0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto streamTarget = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 0x4;
    };

    ext_007287E0(streamTarget(), mem_00B5D2C0);
    ext_007287E0(streamTarget(), mem_00AAF014);
    ext_007287E0(streamTarget(), mem_00AAEF3C);
    ext_007287E0(streamTarget(), mem_00B5D2C0);
    ext_007275F0(streamTarget(), mem_00AAF008);
    ext_00728410(streamTarget());

    ext_0077E5D0(self, arg);

    using VtableGetter = uint32_t (__thiscall*)(void*);
    const VtableGetter getters[] = {
        ext_006E8030,
        ext_006E8810,
        ext_006E8040,
        ext_006E8050,
        ext_006E8060,
        ext_006E8070,
        ext_006E8080,
    };
    for (VtableGetter getter : getters) {
        void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC7E0(arg)));
        void* val = reinterpret_cast<void*>(static_cast<uintptr_t>(getter(sub)));
        ext_0077E620(self, val);
    }

    ext_0077E620(self, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC380(arg))));

    struct ConditionalHandler {
        int32_t index;
        void (__thiscall* fn)(void*, void*);
    };
    const ConditionalHandler handlers[] = {
        {1, ext_0077E710},
        {2, ext_0077E830},
        {3, ext_0077E950},
        {8, ext_0077EA70},
        {4, ext_0077EB80},
    };
    for (const ConditionalHandler& h : handlers) {
        if (ext_0072CF10(lift_field<void*>(base, 0xB4), h.index) != 0) {
            h.fn(self, arg);
        }
    }

    ext_0077ED20(self, arg);
    ext_0077EC90(self, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC7B0(arg))));
    ext_007284D0(streamTarget());
    ext_007283B0(streamTarget());
}
} // namespace lift_0077E3F0

// [0x00778930]
namespace lift_00778930 {
// @name FbxExporter::serializeRecord_00778930
// @class FbxExporter
// @summary Serializes a header string record and an array of item strings from arg0 via the writer at this+0xAC+4.
// @field Unknown +0xAC void* writer

extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, int32_t arg); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

static void free_item_list(uint8_t* list_obj) {
    *reinterpret_cast<uint32_t*>(list_obj) = 0x00993CE0u;
    int32_t count = *reinterpret_cast<int32_t*>(list_obj + 0x04);
    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(list_obj + 0x14);
        void* item = items[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }
    ext_006D2250(list_obj + 0x04);
    ext_006D2160(list_obj + 0x04);
}

extern uint8_t __thiscall fn_00778930(void* self, void* arg0) {
    alignas(4) uint8_t local_str[0x40]{};
    uint32_t* arg_vtable = *reinterpret_cast<uint32_t**>(arg0);
    using VfnGetObj = void*(__thiscall*)(void*, void*);

    void* header_obj = reinterpret_cast<VfnGetObj>(arg_vtable[6])(arg0, local_str);
    int32_t header_val = ext_006E7460(header_obj);

    uint8_t* writer = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xAC) + 4;
    ext_007275F0(writer, 0x00AA8E24u);
    ext_007279A0(writer, header_val);
    ext_007283B0(writer);
    ext_006B9D70(local_str);

    writer = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xAC) + 4;
    ext_007275F0(writer, 0x00AAEB08u);

    int32_t idx = 0;
    for (;;) {
        alignas(4) uint8_t list1[0x20]{};
        arg_vtable = *reinterpret_cast<uint32_t**>(arg0);
        uint8_t* ret1 = reinterpret_cast<uint8_t*>(
            reinterpret_cast<VfnGetObj>(arg_vtable[7])(arg0, list1));
        int32_t count = *reinterpret_cast<int32_t*>(ret1 + 0x04);
        bool has_more = (idx < count);
        free_item_list(list1);

        if (!has_more) {
            break;
        }

        alignas(4) uint8_t list2[0x20]{};
        arg_vtable = *reinterpret_cast<uint32_t**>(arg0);
        uint8_t* ret2 = reinterpret_cast<uint8_t*>(
            reinterpret_cast<VfnGetObj>(arg_vtable[7])(arg0, list2));
        void** items2 = *reinterpret_cast<void***>(ret2 + 0x14);
        int32_t item_val = ext_006E7460(items2[idx]);

        uint8_t* w = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xAC) + 4;
        ext_007279A0(w, item_val);
        free_item_list(list2);

        ++idx;
    }

    uint8_t* w_end = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xAC) + 4;
    ext_007283B0(w_end);

    return 1;
}
} // namespace lift_00778930

// [0x00778B20]
namespace lift_00778B20 {
// @name FbxExporter::serializeTypeAndFlags_00778B20
// @class FbxExporter
// @summary Serializes the Type string and TypeFlags string list from arg (or "Null" fallback) to this->+0xAC+4, then cleans up temporaries.
// @field Unknown +0xAC void* serializer


extern void ext_008C130F(void);
extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern double __thiscall ext_0071DEA0(void* self); // GetInnerDouble
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006E7390(void* self, uint32_t arg1); // FbxExporter::ForwardArgToCalleeReturnThis
extern void* __thiscall ext_0077F650(void* self, uint32_t flags); // callPreCleanupAndMaybeFree_0077F650
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007275F0(void* self, const char* key); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, int32_t val); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uint8_t __thiscall fn_00778B20(void* self, void* arg) {
    (void)&ext_008C130F;
    alignas(4) uint8_t local_str[0x4c]{};
    alignas(4) uint8_t local_flags[0x20]{};
    alignas(4) uint8_t items_obj[0x20]{};
    alignas(4) uint8_t tmp_obj[0x4c]{};

    ext_006B9D80(local_str, reinterpret_cast<const char*>(0x00AA8CC4u));
    ext_006E72A0(local_flags);

    if (arg != nullptr) {
        (void)ext_0071DEA0(arg);
        uint32_t* arg_vtable = *reinterpret_cast<uint32_t**>(arg);

        using Vfn7 = void*(__thiscall*)(void*, void*);
        void* v7 = reinterpret_cast<Vfn7>(arg_vtable[7])(arg, tmp_obj);
        ext_006B9E60(local_str, v7);
        ext_006B9D70(tmp_obj);

        using Vfn8 = uint32_t(__thiscall*)(void*, void*);
        uint32_t v8 = reinterpret_cast<Vfn8>(arg_vtable[8])(arg, items_obj);
        ext_006E7390(local_flags, v8);

        *reinterpret_cast<uint32_t*>(items_obj) = 0x00993CE0u;
        int32_t item_count = *reinterpret_cast<int32_t*>(items_obj + 0x04);
        for (int32_t i = 0; i < item_count; ++i) {
            void** items = *reinterpret_cast<void***>(items_obj + 0x14);
            void* item = items[i];
            if (item != nullptr) {
                ext_0077F650(item, 1u);
            }
        }
        ext_006D2250(items_obj + 0x04);
        ext_006D2160(items_obj + 0x04);
    } else {
        uint32_t* lf_vtable = *reinterpret_cast<uint32_t**>(local_flags);
        uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_flags + 0x04);
        using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
        reinterpret_cast<Vfn2>(lf_vtable[2])(local_flags, arg_val, 0x00AA8CC4u, 0u);
    }

    int32_t type_val = ext_006E7460(local_str);
    uint8_t* writer = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xac) + 4;
    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AA8E24u));
    ext_007279A0(writer, type_val);
    ext_007283B0(writer);

    writer = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xac) + 4;
    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAEB08u));

    int32_t flag_count = *reinterpret_cast<int32_t*>(local_flags + 0x04);
    for (int32_t i = 0; i < flag_count; ++i) {
        void** items = *reinterpret_cast<void***>(local_flags + 0x14);
        int32_t flag_val = ext_006E7460(items[i]);
        writer = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xac) + 4;
        ext_007279A0(writer, flag_val);
    }

    writer = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xac) + 4;
    ext_007283B0(writer);

    *reinterpret_cast<uint32_t*>(local_flags) = 0x00993CE0u;
    int32_t cleanup_count = *reinterpret_cast<int32_t*>(local_flags + 0x04);
    for (int32_t i = 0; i < cleanup_count; ++i) {
        void** items = *reinterpret_cast<void***>(local_flags + 0x14);
        void* item = items[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(local_flags + 0x04);
    ext_006D2160(local_flags + 0x04);
    ext_006B9D70(local_str);

    return 1;
}
} // namespace lift_00778B20

// [0x00779860]
namespace lift_00779860 {
// @name FbxExporter::serializeItems_00779860
// @class FbxExporter
// @summary Iterates matching entries in arg0, appends active items to arg1, and serializes their metadata, double value, and dword array to the writer at +0xAC.
// @field Unknown +0xAC void* writerContainer


extern uint32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern uint32_t __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern int __thiscall ext_00784650(void* self, void* value, uint32_t unused_stack_arg); // AppendPairGrowable
extern void __thiscall ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern uint32_t __cdecl ext_0077F550(uint32_t index); // lookupStringByIndex_0077F550
extern void __thiscall ext_007279A0(void* self, const void* str); // writeString_007279A0
extern uint32_t __cdecl ext_0077F5A0(uint32_t arg0); // selectConstantAddressOrDefault
extern uint32_t __cdecl ext_0077F5D0(uint32_t index); // get_type_name_0077F5D0
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern int32_t __thiscall ext_0077A7C0(void* self, uint32_t key); // FbxExporter::FindEntryIndexByKey
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern uint8_t __thiscall fn_00779860(void* self, void* arg0, void* arg1) {
    int32_t count = static_cast<int32_t>(ext_006FDF30(arg0, 3));
    if (count <= 0) {
        return 1;
    }

    auto get_writer = [self]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    for (int32_t i = 0; i < count; ++i) {
        uint32_t entry = ext_006FDF90(arg0, static_cast<uint32_t>(i), 3);
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(
            ext_00715550(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)))));
        uint32_t flag = lift_field<uint32_t>(item, 0x04);
        if (flag == 0) {
            continue;
        }

        ext_00784650(arg1, item, static_cast<uint32_t>(i));

        ext_007275F0(get_writer(), reinterpret_cast<const void*>(0x00AADB8C));
        ext_00727C80(get_writer(), i);
        ext_00728410(get_writer());

        void* writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AACD0C));
        ext_00727C80(writer, 0x64);
        ext_007283B0(writer);

        uint32_t type_val = lift_field<uint32_t>(item, 0x00);
        uint32_t str0 = ext_0077F550(type_val);
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADC2C));
        ext_007279A0(writer, reinterpret_cast<const void*>(static_cast<uintptr_t>(str0)));
        ext_007283B0(writer);

        uint32_t str1 = ext_0077F5A0(lift_field<uint32_t>(item, 0x04));
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADC10));
        ext_007279A0(writer, reinterpret_cast<const void*>(static_cast<uintptr_t>(str1)));
        ext_007283B0(writer);

        uint32_t str2 = ext_0077F5D0(lift_field<uint32_t>(item, 0x38));
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADC7C));
        ext_007279A0(writer, reinterpret_cast<const void*>(static_cast<uintptr_t>(str2)));
        ext_007283B0(writer);

        double dval = lift_field<double>(item, 0x40);
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADC6C));
        ext_00727FE0(writer, dval);
        ext_007283B0(writer);

        ext_007275F0(get_writer(), reinterpret_cast<const void*>(0x00AADC60));

        uint32_t arr_len = lift_field<uint32_t>(item, 0x20);
        for (uint32_t j = 0; j < arr_len; ++j) {
            uint8_t* arr_base = lift_field<uint8_t*>(item, 0x30);
            int32_t val = lift_field<int32_t>(arr_base, static_cast<size_t>(j) * 4);
            if (flag == 2 && val != -1) {
                void* obj = lift_field<void*>(arg0, 0x04);
                void** vtable = *reinterpret_cast<void***>(obj);
                using vslot3_fn = uint32_t(__thiscall*)(void*, void*, uint32_t);
                uint32_t key = reinterpret_cast<vslot3_fn>(vtable[3])(obj, item, j);
                val = ext_0077A7C0(self, key);
            }
            ext_00727C80(get_writer(), val);
        }

        ext_007283B0(get_writer());
        ext_007284D0(get_writer());
        ext_007283B0(get_writer());
    }

    return 1;
}
} // namespace lift_00779860

// [0x0077F020]
namespace lift_0077F020 {
// @name FbxExporter::serializePairOrSubobject_0077F020
// @class FbxExporter
// @summary Serializes a pair of typed objects or an object and its subobject+field to the stream at +0xAC.
// @field Unknown +0xAC void* streamWrapper


extern uint32_t mem_00B5F1F8;
extern uint32_t mem_00B5F060;

extern void __thiscall ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, const void* str); // writeString_007279A0
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern uint32_t __fastcall ext_00712000(void* self); // getSubobjectField_00712000
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

static inline void* checkType(void* obj, uint32_t typeId) {
    if (!obj) {
        return nullptr;
    }
    void** vtbl = *reinterpret_cast<void***>(obj);
    using CheckFn = uint8_t(__thiscall*)(void*, uint32_t);
    auto fn = reinterpret_cast<CheckFn>(vtbl[5]);
    return fn(obj, typeId) ? obj : nullptr;
}

static inline void* getSubobjectStr(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    using GetFn = void*(__thiscall*)(void*);
    auto fn = reinterpret_cast<GetFn>(vtbl[0x12C / 4]);
    void* sub = fn(obj);
    return ext_006BADB0(sub);
}

static inline void* streamTarget(void* self) {
    return static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
}

extern bool __thiscall fn_0077F020(void* self, void* arg1, void* arg2) {
    void* altArg2 = checkType(arg2, mem_00B5F1F8);
    void* validArg1 = checkType(arg1, mem_00B5F060);
    if (!validArg1) {
        return false;
    }

    void* validArg2 = checkType(arg2, mem_00B5F060);
    if (validArg2) {
        ext_007275F0(streamTarget(self), reinterpret_cast<const void*>(0x00AAE58C));
        ext_007279A0(streamTarget(self), reinterpret_cast<const void*>(0x00AAE588));
        ext_007279A0(streamTarget(self), getSubobjectStr(checkType(arg1, mem_00B5F060)));
        void* str2 = getSubobjectStr(checkType(arg2, mem_00B5F060));
        ext_007279A0(streamTarget(self), str2);
        ext_007283B0(streamTarget(self));
        return true;
    }

    if (!altArg2) {
        return false;
    }

    ext_007275F0(streamTarget(self), reinterpret_cast<const void*>(0x00AAE58C));
    ext_007279A0(streamTarget(self), reinterpret_cast<const void*>(0x00AAE580));
    ext_007279A0(streamTarget(self), getSubobjectStr(checkType(arg1, mem_00B5F060)));

    void* subObj = lift_field<void*>(altArg2, 0x08);
    ext_007279A0(streamTarget(self), getSubobjectStr(checkType(subObj, mem_00B5F060)));

    uint32_t val = ext_00712000(altArg2);
    ext_007279A0(streamTarget(self), reinterpret_cast<const void*>(static_cast<uintptr_t>(val)));
    ext_007283B0(streamTarget(self));
    return true;
}
} // namespace lift_0077F020

// [0x0077CAE0] sub_0077CAE0 (32 bytes)
namespace lift_0077CAE0 {
// Known callee 0x00778930: Unknown::serializeRecord_00778930 (Serializes a header string record and an array of item strings from arg0 via the writer at this+0xAC+4.)
// Stdcall: one stack argument, callee cleans up (ret 4); result is returned in eax.
extern uint32_t __stdcall ext_00778930(void* list_obj); // FbxExporter::serializeRecord_00778930

// @name serializeListIfPresent_0077CAE0
// @summary Reads the pointer at arg0+0x04; if non-null, forwards it to ext_00778930 and returns its result, otherwise returns 0.
// @field Unknown +0x04 uint8_t* list_obj
uint32_t __stdcall fn_0077CAE0(void* arg0)
{
    uint8_t* list_obj = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(arg0) + 0x04);
    if (list_obj == nullptr) {
        return 0;
    }
    return ext_00778930(list_obj);
}
} // namespace lift_0077CAE0

// [0x007785B0]
namespace lift_007785B0 {
extern void __thiscall ext_007275F0(void* self, const char* s); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, const char* s); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_00724BF0(void* self, uint32_t arg, void* temp); // writeTempStringRecord_00724BF0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t __fastcall ext_00718010(void* self); // getField_0x1C8
extern uint8_t __thiscall ext_0072F760(void* self, void* arg); // writeImageRecord_0072F760
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

// @name FbxExporter::writeHeaderAndMetadata_007785B0
// @class FbxExporter
// @summary Serializes header strings, version/thumbnail record, and six string metadata fields from the input object to the writer at +0xAC+4.
// @field Unknown +0xAC uint8_t* writerContainer
void __thiscall fn_007785B0(void* self, void* arg) {
    if (!arg) {
        return;
    }

    auto getWriter = [&]() -> uint8_t* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    auto writeVersionBlock = [&]() {
        uint8_t* writer = getWriter();
        ext_007275F0(writer, reinterpret_cast<const char*>(0xAACD0Cu));
        ext_00727C80(writer, 0x64);
        ext_007283B0(writer);
    };

    auto writeTempField = [&](uint32_t keyAddr, const char* strVal) {
        uint8_t temp[0x4C];
        ext_006B9D80(temp, strVal);
        ext_00724BF0(getWriter(), keyAddr, temp);
    };

    uint8_t* writer = getWriter();
    ext_007275F0(writer, reinterpret_cast<const char*>(0xAAD3A8u));
    ext_007279A0(getWriter(), reinterpret_cast<const char*>(0xAAD3B4u));
    ext_007279A0(getWriter(), reinterpret_cast<const char*>(0xAAD39Cu));
    ext_00728410(getWriter());

    writeTempField(0xAA8E24u, reinterpret_cast<const char*>(0xAAD39Cu));
    writeVersionBlock();

    if (ext_00718010(arg) != 0) {
        int32_t thumb = ext_00718010(arg);
        ext_0072F760(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(thumb))));
    }

    ext_007275F0(getWriter(), reinterpret_cast<const char*>(0xAAD390u));
    ext_00728410(getWriter());
    writeVersionBlock();

    struct FieldSpec {
        uint32_t offset;
        uint32_t keyAddr;
    };
    static constexpr FieldSpec kFields[] = {
        {0x000u, 0xAAD388u},
        {0x04Cu, 0xAAD380u},
        {0x098u, 0xAAD378u},
        {0x0E4u, 0xAAD36Cu},
        {0x130u, 0xAAD360u},
        {0x17Cu, 0xAAD358u},
    };

    uint8_t* argBytes = static_cast<uint8_t*>(arg);
    for (const auto& field : kFields) {
        int32_t val = ext_006E7460(argBytes + field.offset);
        writeTempField(field.keyAddr, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(val))));
    }

    ext_007284D0(getWriter());
    ext_007283B0(getWriter());
    ext_007284D0(getWriter());
    ext_007283B0(getWriter());
}
} // namespace lift_007785B0

// [0x00779410]
namespace lift_00779410 {
// @name FbxExporter::serializeRecords_00779410
// @class FbxExporter
// @summary Iterates matching entries from arg0, records each entry's subobject in arg1, and serializes its metadata and 3D vector elements to the stream at +0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC


extern int32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern void* __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern uint8_t* __thiscall ext_006B99C0(void* self); // getField_0x4
extern int32_t __thiscall ext_00784650(void* self, uint32_t value, uint32_t unused_arg); // AppendPairGrowable
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern const char* __cdecl ext_0077F550(uint32_t index); // lookupStringByIndex_0077F550
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern const char* __cdecl ext_0077F5A0(uint32_t index); // selectConstantAddressOrDefault
extern void* __thiscall ext_006D2AA0(void* self, void* obj, uint32_t index); // ForwardIndexedElementToCallee
extern double __thiscall ext_0077FAE0(void* self, int32_t index); // getDoubleByIndex
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern const char mem_00AADBB4[];
extern const char mem_00AACD0C[];
extern const char mem_00AADC2C[];
extern const char mem_00AADC10[];
extern const char mem_00AADC44[];

extern uint8_t __thiscall fn_00779410(void* self, void* arg0, void* arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto target = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    int32_t count = ext_006FDF30(arg0, 1);
    for (int32_t i = 0; i < count; ++i) {
        void* entry = ext_006FDF90(arg0, static_cast<uint32_t>(i), 1);
        uint8_t* sub = ext_006B99C0(entry);
        ext_00784650(arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub)), static_cast<uint32_t>(i));

        ext_007275F0(target(), mem_00AADBB4);
        ext_00727C80(target(), i);
        ext_00728410(target());

        ext_007275F0(target(), mem_00AACD0C);
        ext_00727C80(target(), 0x64);
        ext_007283B0(target());

        const char* s0 = ext_0077F550(lift_field<uint32_t>(sub, 0x0));
        ext_007275F0(target(), mem_00AADC2C);
        ext_007279A0(target(), s0);
        ext_007283B0(target());

        const char* s1 = ext_0077F5A0(lift_field<uint32_t>(sub, 0x4));
        ext_007275F0(target(), mem_00AADC10);
        ext_007279A0(target(), s1);
        ext_007283B0(target());

        ext_007275F0(target(), mem_00AADC44);

        uint32_t inner_count = lift_field<uint32_t>(sub, 0x8);
        void* vec_table = sub + 0x8;
        for (uint32_t j = 0; j < inner_count; ++j) {
            for (int32_t k = 0; k < 3; ++k) {
                uint8_t tmp[32] = {};
                void* obj = ext_006D2AA0(vec_table, tmp, j);
                double val = ext_0077FAE0(obj, k);
                ext_00727FE0(target(), val);
                ext_006D80A0(tmp);
            }
        }

        ext_007283B0(target());
        ext_007284D0(target());
        ext_007283B0(target());
    }

    return 1;
}
} // namespace lift_00779410

// [0x0077CA70] sub_0077CA70 (87 bytes)
namespace lift_0077CA70 {
// @name dispatchByTag_0077CA70
// @summary Classifies arg via ext_006D91C0; tags 0-2 call ext_0077CAE0, tag 3 calls ext_0077CB00, others do nothing; always returns 1.

extern uint32_t ext_006D91C0(void* arg); // getIntField10Alt
// Known callee 0x0077CAE0: Unknown::serializeListIfPresent_0077CAE0 (Reads the pointer at arg0+0x04; if non-null, forwards it to ext_00778930 and returns its result, otherwise returns 0.)
extern uint32_t ext_0077CAE0(void* arg0); // serializeListIfPresent_0077CAE0
// Known callee 0x0077CB00: sub_0077CB00 (Auto-lifted identical-shape clone of 0x007B2210 (Unknown::initAndReturnArg).)
extern void* ext_0077CB00(void* arg); // initAndReturnArg

uint8_t fn_0077CA70(void* self, void* arg) {
    (void)self;
    uint32_t tag = ext_006D91C0(arg);
    switch (tag) {
    case 0:
    case 1:
    case 2:
        ext_0077CAE0(arg);
        break;
    case 3:
        ext_0077CB00(arg);
        break;
    default:
        break;
    }
    return 1;
}
} // namespace lift_0077CA70

// [0x00779F50]
namespace lift_00779F50 {
// @name FbxExporter::serializeRecords_00779F50
// @class FbxExporter
// @summary Iterates matching entries from arg0 (index 5), skips type 1, records each entry's subobject in arg1, and serializes its metadata, 2D vector elements, and optional index array to the stream at +0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC


extern int32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern void* __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern uint8_t* __thiscall ext_006FC930(void* self); // getField_0x14
extern int32_t __thiscall ext_00784650(void* self, uint32_t value, uint32_t unused_arg); // AppendPairGrowable
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern const char* __cdecl ext_0077F550(uint32_t index); // lookupStringByIndex_0077F550
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern const char* __cdecl ext_0077F5A0(uint32_t index); // selectConstantAddressOrDefault
extern void* __thiscall ext_0074F820(void* self, void* obj, uint32_t index); // ForwardIndexedElementToCallee
extern double __thiscall ext_0077FAE0(void* self, int32_t index); // getDoubleByIndex
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern const char mem_00AADB7C[];
extern const char mem_00AACD0C[];
extern const char mem_00AADC2C[];
extern const char mem_00AADC10[];
extern const char mem_00AABBC0[];
extern const char mem_00AADC88[];

extern uint8_t __thiscall fn_00779F50(void* self, void* arg0, void* arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto target = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    int32_t count = ext_006FDF30(arg0, 5);
    for (int32_t i = 0; i < count; ++i) {
        void* entry = ext_006FDF90(arg0, static_cast<uint32_t>(i), 5);
        uint8_t* sub = ext_006FC930(entry);
        if (lift_field<int32_t>(sub, 0x4) == 1) {
            continue;
        }

        ext_00784650(arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub)), static_cast<uint32_t>(i));

        ext_007275F0(target(), mem_00AADB7C);
        ext_00727C80(target(), i);
        ext_00728410(target());

        ext_007275F0(target(), mem_00AACD0C);
        ext_00727C80(target(), 0x64);
        ext_007283B0(target());

        const char* s0 = ext_0077F550(lift_field<uint32_t>(sub, 0x0));
        ext_007275F0(target(), mem_00AADC2C);
        ext_007279A0(target(), s0);
        ext_007283B0(target());

        const char* s1 = ext_0077F5A0(lift_field<uint32_t>(sub, 0x4));
        ext_007275F0(target(), mem_00AADC10);
        ext_007279A0(target(), s1);
        ext_007283B0(target());

        uint32_t type = lift_field<uint32_t>(sub, 0x4);
        if (type == 0 || type == 2) {
            ext_007275F0(target(), mem_00AABBC0);
            int32_t vec_count = lift_field<int32_t>(sub, 0x8);
            for (int32_t j = 0; j < vec_count; ++j) {
                uint8_t tmp0[16];
                void* p0 = ext_0074F820(sub + 0x8, tmp0, static_cast<uint32_t>(j));
                double d0 = ext_0077FAE0(p0, 0);
                ext_00727FE0(target(), d0);
                ext_006D80A0(tmp0);

                uint8_t tmp1[16];
                void* p1 = ext_0074F820(sub + 0x8, tmp1, static_cast<uint32_t>(j));
                double d1 = ext_0077FAE0(p1, 1);
                ext_00727FE0(target(), d1);
                ext_006D80A0(tmp1);
            }
            ext_007283B0(target());
        }

        if (lift_field<uint32_t>(sub, 0x4) == 2) {
            ext_007275F0(target(), mem_00AADC88);
            uint32_t arr_count = lift_field<uint32_t>(sub, 0x20);
            uint32_t* arr = lift_field<uint32_t*>(sub, 0x30);
            for (uint32_t k = 0; k < arr_count; ++k) {
                ext_00727C80(target(), static_cast<int32_t>(arr[k]));
            }
            ext_007283B0(target());
        }

        ext_007284D0(target());
        ext_007283B0(target());
    }

    return 1;
}
} // namespace lift_00779F50

// [0x00774E10] sub_00774E10 (162 bytes)
namespace lift_00774E10 {
// @name FbxExporter::releasePendingSubobjectOrRetry_00774E10
// @class FbxExporter
// @summary Releases the pending subobject at +0xAC (virtual slot 0 with arg 1, then clears the pointer). If there is no pending subobject, or its child is not ready, it first issues an assignStringByIndex call on self+8; returns true only when the child was ready and released directly.
// @field Unknown +0xAC void* pending_subobject

// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
// Known callee 0x00723920: Unknown::finalizeIfReady_00723920 (returns bool in al)
extern uint8_t __thiscall ext_00723920(void* self); // finalizeIfReady_00723920
// Known callee 0x00728D40: This-adjustor thunk (this += 0xEF0) tail-calling sub_006E7460
extern uint32_t __fastcall ext_00728D40(void* self); // thisAdjustor_0xEF0_getField_0x0
// Known callee 0x00728D50: This-adjustor thunk (this += 0xEF0) tail-calling sub_00755000
extern uint32_t __fastcall ext_00728D50(void* self); // thisAdjustor_0xEF0

__thiscall bool fn_00774E10(void* self) {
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
        ext_006E7440(at(self, 0x08), 1);
        return false;
    }

    if (ext_00723920(at(pending, 0x04)) != 0) {
        release_pending();
        return true;
    }

    if (ext_00728D40(at(pending, 0x04)) == 3) {
        ext_006E7440(at(self, 0x08), 1);
    } else {
        const uint32_t r = ext_00728D50(at(pending, 0x04));
        ext_006E7410(at(self, 0x08), 5, r);
    }

    release_pending();
    return false;
}
} // namespace lift_00774E10

// [0x0077F250]
namespace lift_0077F250 {
uint32_t ext_006FC6E0(uint32_t index);
void* ext_006FA5A0(void* self, uint32_t arg);
void ext_0077F520(void* self);
void* ext_0077F4E0(void* self);
void ext_0077F020(void* self, void* obj, uint32_t typeId);
int ext_006BDAF0(void* self);
extern uint32_t mem_00B5E400;
extern uint32_t mem_00B5F060;

// @name FbxExporter::serializeLinkedChildren_0077F250
// @class FbxExporter
// @summary Serializes each child's linked-entry chain from a 12-byte-entry table on the child list, then if flag is set walks a second table and recurses on its linked children.
// @field Unknown +0xC0 int32_t childCount
// @field Unknown +0xD0 void* childArray

namespace {

struct TableIter {
    void* owner;     // +0x00
    int32_t count;   // +0x04
    int32_t cursor;  // +0x08
};

inline void* vslot(void* obj, ptrdiff_t off) {
    return lift_field<void*>(lift_field<void*>(obj, 0), off);
}

inline void* vcallPtr(void* obj, ptrdiff_t off) {
    return reinterpret_cast<void* (*)(void*)>(vslot(obj, off))(obj);
}

inline uint32_t vcallU32(void* obj, ptrdiff_t off) {
    return reinterpret_cast<uint32_t (*)(void*)>(vslot(obj, off))(obj);
}

inline void* vcallPtrArg(void* obj, ptrdiff_t off, uint32_t arg) {
    return reinterpret_cast<void* (*)(void*, uint32_t)>(vslot(obj, off))(obj, arg);
}

}  // namespace

void ext_0077F250(void* self, void* obj, uint8_t flag) {
    // Asm slot at [esp+0x18] is never written in this function; the original
    // reads it as both a call argument and the recursive `this`. Modeled as self.
    void* ctx = self;

    TableIter it{};
    void* e = vcallPtr(obj, 0x0C);
    uint32_t key = ext_006FC6E0(mem_00B5E400);
    it.owner = ext_006FA5A0(e, key);
    ext_0077F520(&it);
    it.count = (it.owner != nullptr) ? lift_field<int32_t>(it.owner, 0x14) : 0;
    it.cursor = -1;

    // Phase 1: walk the cursor-indexed table, serializing each linked chain.
    void* cur = ext_0077F4E0(&it);
    if (cur != nullptr) {
        do {
            uint32_t t = vcallU32(obj, 0x0C);
            ext_0077F020(self, cur, t);
            it.cursor += 1;
            if (it.cursor < 0 || it.cursor >= it.count) {
                break;
            }
            void* base = lift_field<void*>(it.owner, 0x10);
            void* entry = static_cast<uint8_t*>(base) + 12 * static_cast<ptrdiff_t>(it.cursor);
            if (ext_006BDAF0(entry) == 0) {
                break;
            }
            void* link = lift_field<void*>(entry, 4);
            cur = lift_field<void*>(link, 4);
        } while (cur != nullptr);
    }

    // Phase 2: for each child of obj, serialize its linked-entry chain.
    int32_t i = 0;
    for (;;) {
        int32_t n = lift_field<int32_t>(vcallPtr(obj, 0x0C), 0xC0);
        if (i >= n) {
            break;
        }
        void* arr = lift_field<void*>(vcallPtr(obj, 0x0C), 0xD0);
        void* child = lift_field<void*>(arr, 4 * static_cast<ptrdiff_t>(i));
        uint32_t key2 = ext_006FC6E0(mem_00B5E400);
        void* r = ext_006FA5A0(child, key2);
        int32_t cnt = (r != nullptr) ? lift_field<int32_t>(r, 0x14) : 0;
        int32_t k = 0;
        if (cnt > 0) {
            void* base = lift_field<void*>(r, 0x10);
            if (ext_006BDAF0(base) != 0) {
                void* link = lift_field<void*>(base, 4);
                void* nxt = lift_field<void*>(link, 4);
                if (nxt != nullptr) {
                    for (;;) {
                        ext_0077F020(self, nxt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
                        k += 1;
                        if (k < 0 || k >= cnt) {
                            break;
                        }
                        void* ent = static_cast<uint8_t*>(base) + 12 * static_cast<ptrdiff_t>(k);
                        void* K = lift_field<void*>(ent, 4);
                        if (K == nullptr) {
                            break;
                        }
                        if (lift_field<uint32_t>(K, 0) != lift_field<uint32_t>(ent, 0)) {
                            break;
                        }
                        nxt = lift_field<void*>(K, 4);
                        if (nxt == nullptr) {
                            break;
                        }
                    }
                }
            }
        }
        i += 1;
    }

    // Phase 3 (only if flag): walk a second table and recurse on linked children.
    if (flag == 0) {
        return;
    }
    uint32_t A = vcallU32(obj, 0x08);
    void* X = vcallPtr(obj, 0x0C);
    uint32_t key3 = ext_006FC6E0(mem_00B5F060);
    void* r2 = ext_006FA5A0(X, key3);
    int32_t cnt2 = (r2 != nullptr) ? lift_field<int32_t>(r2, 0x14) : 0;
    int32_t k2 = 0;
    if (cnt2 > 0) {
        void* base2 = lift_field<void*>(r2, 0x10);
        void* K0 = lift_field<void*>(base2, 4);
        if (K0 != nullptr && lift_field<uint32_t>(K0, 0) == lift_field<uint32_t>(base2, 0)) {
            void* N2 = lift_field<void*>(K0, 4);
            while (N2 != nullptr) {
                void* R = vcallPtr(N2, 0x12C);
                uint32_t B = vcallU32(R, 0x08);
                uint8_t f2;
                if (A == 1) {
                    f2 = 1;
                } else if (A == 10) {
                    f2 = (B == 1 || B == 10) ? 0 : 1;
                } else {
                    f2 = 0;
                }
                void* C = vcallPtrArg(N2, 0x12C, static_cast<uint32_t>(f2));
                ext_0077F250(ctx, C, 0);

                k2 += 1;
                if (k2 < 0 || k2 >= cnt2) {
                    break;
                }
                void* ent = static_cast<uint8_t*>(base2) + 12 * static_cast<ptrdiff_t>(k2);
                void* K = lift_field<void*>(ent, 4);
                if (K == nullptr) {
                    break;
                }
                if (lift_field<uint32_t>(K, 0) != lift_field<uint32_t>(ent, 0)) {
                    break;
                }
                N2 = lift_field<void*>(K, 4);
            }
        }
    }
}
} // namespace lift_0077F250

// [0x0077EE70] sub_0077EE70 (416 bytes)
namespace lift_0077EE70 {
// Known callee 0x007287E0: sub_007287E0 (Writes a string and newline to the stream at +0x10 if preconditions hold, updating error status at +0xef0.)
extern void ext_007287E0(void* self, void* edx, const char* text); // writeLineToStream
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.)
extern void ext_007275F0(void* self, const char* text); // serializeStringRecord_007275F0
// Known callee 0x00728410: Unknown::advanceFieldEntry (If the sub-object at +0xef0 has a negative value and the stream at +0x10 is ready, advances entry counters, writes separators and optionally flags state.)
extern void ext_00728410(void* self); // advanceFieldEntry
// Known callee 0x006BC370: sub_006BC370 (Member forwarding thunk: loads subobject pointer at +0x4 and tail-calls sub_006E7460.)
extern void* ext_006BC370(void* self); // forwardMember_0x4
// Known callee 0x006BADB0: sub_006BADB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.)
extern void* ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006BAC80: Unknown::setSubobjectNameFromType_006BAC80 (Maps vfunc(+0x8) result to a prefix string, builds a path/name with arg1, and forwards it to subobject at +0x4.)
extern void ext_006BAC80(void* self, const char* arg1); // Export3DS::setSubobjectNameFromType_006BAC80
// Known callee 0x0077F250: Unknown::serializeLinkedChildren_0077F250 (Serializes each child's linked-entry chain from a 12-byte-entry table on the child list, then if flag is set walks a second table and recurses on its linked children.)
extern void ext_0077F250(void* self, void* child, int32_t flag); // FbxExporter::serializeLinkedChildren_0077F250
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x0072CF10: Unknown::GetByte1A9Checked (Returns byte at this+0x1A9+index for index in [0,13); returns 0 for out-of-range index.)
extern uint8_t ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t ext_006CA6A0(void* self); // getField_0x24
extern void* ext_006BC520(void* self, int32_t index); // getItemAt0x34
// Known callee 0x00715550: sub_00715550 (Getter returning int32_t field at offset +0xC.)
extern int32_t ext_00715550(void* self); // getField_0xC
extern void* ext_006BC440(void* self, int32_t index); // getItemAt0x1c
// Known callee 0x007284D0: Unknown::conditionalAdvance_007284D0 (If the getter at this+0xEF0 returns <= -1 and vslot 11 on the object at +0x10 is true, either (byte +0x15 == 0) decrements +0xEE4, calls ext_00728570, notifies via vslot 15, and clears +0x25C, or (else) calls ext_007289E0 and decrements +0x260 and +0xEE4; then if vslot 12 is nonzero calls ext_006E7440 on this+0xEF0 with index 11.)
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// Constant strings referenced from .rdata.
extern const char mem_00B5D2C0[];
extern const char mem_00AAF028[];
extern const char mem_00AAEF3C[];
extern const char mem_00AAE594[];
extern const char mem_00AAD1FC[];

// @name FbxExporter::serializeFieldRecords_0077EE70
// @class FbxExporter
// @summary Emits a fixed set of string records through the subobject at +0xAC+4, serializes the child lists of the argument object, then refreshes the conditional state of the subobject and releases a temporary string.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4
void fn_0077EE70(void* self, void* arg1) {
    // Subobject at this+0xAC, offset by +4; re-read on each use as the asm does.
    auto sink = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_007287E0(sink(), nullptr, mem_00B5D2C0);
    ext_007287E0(sink(), nullptr, mem_00AAF028);
    ext_007287E0(sink(), nullptr, mem_00AAEF3C);
    ext_007287E0(sink(), nullptr, mem_00B5D2C0);
    ext_007275F0(sink(), mem_00AAE594);
    ext_00728410(sink());

    void* obj = arg1;

    // Stack temporary string at frame offset +0x0C (size taken from the frame layout up to the EH state slot at +0x60).
    alignas(8) uint8_t cstr_tmp[0x54];
    ext_006B9D80(cstr_tmp, static_cast<const char*>(ext_006BADB0(ext_006BC370(obj))));

    ext_006BAC80(ext_006BC370(obj), mem_00AAD1FC);

    ext_0077F250(self, ext_006BC370(obj), 1);

    int32_t len = ext_006E7460(cstr_tmp);
    ext_006BAC80(ext_006BC370(obj),
                 reinterpret_cast<const char*>(static_cast<intptr_t>(len)));

    if (ext_0072CF10(lift_field<void*>(self, 0xB4), 0, 8) != 0) {
        for (int32_t i = 0, n = ext_006CA6A0(obj); i < n; ++i, n = ext_006CA6A0(obj)) {
            void* p = ext_006BC520(obj, i);
            if (p != nullptr) {
                ext_0077F250(self, p, 0);
            }
        }

        for (int32_t j = 0, m = ext_00715550(obj); j < m; ++j, m = ext_00715550(obj)) {
            void* p = ext_006BC440(obj, j);
            if (p != nullptr) {
                ext_0077F250(self, p, 0);
            }
        }
    }

    ext_007284D0(sink());
    ext_007283B0(sink());
    ext_006B9D70(cstr_tmp);
}
} // namespace lift_0077EE70

// [0x00779C30]
namespace lift_00779C30 {
// @name FbxExporter::serializeMatchingEntries_00779C30
// @class FbxExporter
// @summary Iterates entries matching index 6 (skips type 1), records each entry in arg1, and serializes its name/string metadata, a 4-double block, and (for type 2) an int32 array to the stream at this+0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC

extern int32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern void* __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern uint8_t* __thiscall ext_006FC940(void* self); // getField_0x18
extern int32_t __thiscall ext_00784650(void* self, uint32_t value, uint32_t unused_arg); // AppendPairGrowable
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern const char* __cdecl ext_0077F550(uint32_t index); // lookupStringByIndex_0077F550
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern const char* __cdecl ext_0077F5A0(uint32_t index); // selectConstantAddressOrDefault
extern const uint32_t* __thiscall ext_0077F620(void* self, uint32_t* dst, uint32_t index); // FbxExporter::CopyEntry32
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern const char mem_00AADBA0[];
extern const char mem_00AACD0C[];
extern const char mem_00AADC2C[];
extern const char mem_00AADC10[];
extern const char mem_00AADC58[];
extern const char mem_00AADC4C[];

extern uint8_t __thiscall fn_00779C30(void* self, void* arg0, void* arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto target = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    const int32_t count = ext_006FDF30(arg0, 6);
    for (int32_t i = 0; i < count; ++i) {
        void* entry = ext_006FDF90(arg0, static_cast<uint32_t>(i), 6);
        uint8_t* sub = ext_006FC940(entry);
        if (lift_field<int32_t>(sub, 0x4) == 1) {
            continue;
        }

        ext_00784650(arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub)), static_cast<uint32_t>(i));

        ext_007275F0(target(), mem_00AADBA0);
        ext_00727C80(target(), i);
        ext_00728410(target());

        ext_007275F0(target(), mem_00AACD0C);
        ext_00727C80(target(), 0x64);
        ext_007283B0(target());

        const char* s0 = ext_0077F550(lift_field<uint32_t>(sub, 0x0));
        ext_007275F0(target(), mem_00AADC2C);
        ext_007279A0(target(), s0);
        ext_007283B0(target());

        const char* s1 = ext_0077F5A0(lift_field<uint32_t>(sub, 0x4));
        ext_007275F0(target(), mem_00AADC10);
        ext_007279A0(target(), s1);
        ext_007283B0(target());

        ext_007275F0(target(), mem_00AADC58);

        const int32_t count2 = lift_field<int32_t>(sub, 0x8);
        uint8_t* entries = sub + 8;
        for (int32_t j = 0; j < count2; ++j) {
            uint32_t buf0[8];
            const uint32_t* e0 = ext_0077F620(entries, buf0, static_cast<uint32_t>(j));
            ext_00727FE0(target(), lift_field<double>(e0, 0x0));
            ext_006D80A0(buf0);

            uint32_t buf1[8];
            const uint32_t* e1 = ext_0077F620(entries, buf1, static_cast<uint32_t>(j));
            ext_00727FE0(target(), lift_field<double>(e1, 0x8));
            ext_006D80A0(buf1);

            uint32_t buf2[8];
            const uint32_t* e2 = ext_0077F620(entries, buf2, static_cast<uint32_t>(j));
            ext_00727FE0(target(), lift_field<double>(e2, 0x10));
            ext_006D80A0(buf2);

            uint32_t buf3[8];
            const uint32_t* e3 = ext_0077F620(entries, buf3, static_cast<uint32_t>(j));
            ext_00727FE0(target(), lift_field<double>(e3, 0x18));
            ext_006D80A0(buf3);
        }
        ext_007283B0(target());

        if (lift_field<int32_t>(sub, 0x4) == 2) {
            ext_007275F0(target(), mem_00AADC4C);
            const uint32_t n = lift_field<uint32_t>(sub, 0x20);
            uint8_t* arr = lift_field<uint8_t*>(sub, 0x30);
            for (uint32_t k = 0; k < n; ++k) {
                const uint32_t val = lift_field<uint32_t>(arr, k * 4);
                ext_00727C80(target(), static_cast<int32_t>(val));
            }
            ext_007283B0(target());
        }

        ext_007284D0(target());
        ext_007283B0(target());
    }

    return 1;
}
} // namespace lift_00779C30

// [0x00778D60]
namespace lift_00778D60 {
extern void __thiscall ext_00778930(void* self, void* rec); // FbxExporter::serializeRecord_00778930
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void* __thiscall ext_0071AF90(void* self, void* out); // FbxExporter::createTempObject
extern uint32_t __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void* __thiscall ext_0071B020(void* self, void* arg); // FbxExporter::CallArgWithSubObjectAddr0x10
extern void* __thiscall ext_0071B050(void* self, void* arg); // FbxExporter::CallArgWithSubObjectAddr0x10
extern void __thiscall ext_007873F0(void* self, void* arg); // copy8Ints
extern void __thiscall ext_006D80A0(void* self); // noop
extern uint8_t __thiscall ext_0071C580(void* self); // getField_0xE8
extern uint8_t __thiscall ext_0071C620(void* self); // getField_0xEA
extern uint32_t* __thiscall ext_0071C700(void* self, uint32_t* dst); // FbxExporter::copyBlock0xF0ToDst

extern const char mem_00AAE104[];
extern const char mem_00AADF80[];
extern const char mem_00AADF7C[];
extern const char mem_00AADF74[];
extern const char mem_00AADDC0[];
extern const char mem_00AADDB4[];
extern const char mem_00AADD98[];

// @name FbxExporter::serializeFullRecord_00778D60
// @class FbxExporter
// @summary Serializes a record's header string and item strings/numeric fields to the stream at +0xAC+0x4; returns 0 if arg->+4 is null, else 1.
// @field Unknown +0xAC void* field_0xAC

extern uint8_t __thiscall fn_00778D60(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* rec = static_cast<uint8_t*>(arg);

    if (lift_field<void*>(rec, 4) == nullptr) {
        return 0;
    }

    auto stream = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    ext_00778930(self, lift_field<void*>(rec, 4));

    ext_007275F0(stream(), mem_00AAE104);
    ext_00727C80(stream(), 0x7C);
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AADF80);
    uint8_t tmp1[0x20] = {};
    ext_0071AF90(arg, tmp1);
    auto elem = [&tmp1](uint32_t i) -> double {
        uintptr_t addr = static_cast<uintptr_t>(ext_006D23F0(tmp1, i));
        return *reinterpret_cast<const double*>(addr);
    };
    ext_00727FE0(stream(), elem(0));
    ext_00727FE0(stream(), elem(1));
    ext_00727FE0(stream(), elem(2));
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AADF7C);
    uint8_t tmp2[0x28] = {};
    ext_007873F0(tmp1, ext_0071B020(arg, tmp2));
    ext_006D80A0(tmp2);
    ext_00727FE0(stream(), elem(0));
    ext_00727FE0(stream(), elem(1));
    ext_00727FE0(stream(), elem(2));
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AADF74);
    ext_007873F0(tmp1, ext_0071B050(arg, tmp2));
    ext_006D80A0(tmp2);
    ext_00727FE0(stream(), elem(0));
    ext_00727FE0(stream(), elem(1));
    ext_00727FE0(stream(), elem(2));
    ext_007283B0(stream());

    uint8_t flag1 = ext_0071C580(arg);
    ext_007275F0(stream(), mem_00AADDC0);
    ext_00727C80(stream(), static_cast<int32_t>(flag1));
    ext_007283B0(stream());

    uint8_t flag2 = ext_0071C620(arg);
    ext_007275F0(stream(), mem_00AADDB4);
    ext_00727C80(stream(), static_cast<int32_t>(flag2));
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AADD98);
    uint32_t buf[8] = {};
    ext_0071C700(arg, buf);
    auto dbl = [&buf](uint32_t i) -> double {
        return std::bit_cast<double>((static_cast<uint64_t>(buf[i + 1]) << 32) | buf[i]);
    };
    ext_00727FE0(stream(), dbl(0));
    ext_00727FE0(stream(), dbl(2));
    ext_00727FE0(stream(), dbl(4));
    ext_007283B0(stream());

    ext_006D80A0(buf);
    ext_006D80A0(tmp1);
    return 1;
}
} // namespace lift_00778D60

// [0x007745C0]
namespace lift_007745C0 {
// Known callee 0x006D2370: sub_006D2370 (32B)
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x00714570: Unknown* fn_00714570(Unknown* ecx) (Auto-lifted identical-shape clone of 0x006B9D10)
extern void* ext_00714570(void* self); // InitAndReturnSelf
// Known callee 0x006C3250: Unknown::initPairIfReady_006C3250 (forwards self to ext_006E6C30 when object is ready; returns self)
extern void* ext_006C3250(void* self, void* pair); // initPairIfReady_006C3250
// Known callee 0x006C32C0: sub_006C32C0 (Auto-lifted identical-shape clone of 0x006C3250)
extern void* ext_006C32C0(void* self, void* pair); // initPairIfReady
// Known callee 0x006C3330: sub_006C3330 (Auto-lifted identical-shape clone of 0x006C3250)
extern void* ext_006C3330(void* self, void* pair); // initPairIfReady
// Known callee 0x00716810: Mat44d::rebuildFromEulerScale (rebuilds 3x3 block from Euler angles; sets translation row)
extern void ext_00716810(void* self, const void* pos); // Mat44d::rebuildFromEulerScale
// Known callee 0x00716BA0: Mat44d::recomposeEulerScaled (rebuilds 4x4 transform from scale and Euler-angle vectors)
extern void ext_00716BA0(void* self, const void* vec); // Mat44d::recomposeEulerScaled
// Known callee 0x00717220: Matrix4d::rebuildScaledOrientation (splits matrix into scale and Euler parts)
extern void ext_00717220(void* self, const void* mat); // Matrix4d::rebuildScaledOrientation
// Known callee 0x00715E10: sub_00715E10 (160B)
extern void ext_00715E10(void* self, const void* obj); // initAndCopyStridedBlocks
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Globals referenced by the 400-byte region (tail thunks at 0x00774700/0x00774730, unreachable after ret 8).
extern int mem_00925284;
extern int mem_00B605A0;
extern int mem_00B605A8;
extern int mem_00B605AC;

// @name ObjExporter::initLocalsAndRebuildTransform_007745C0
// @class ObjExporter
// @summary Constructs four local helper objects, runs the init/pair and matrix rebuild calls on them, destroys the locals, and returns the first stack argument.

extern void* __stdcall fn_007745C0(void* a1, void* a2) {
    (void)&mem_00925284;  // metadata-only: referenced by the tail thunks in this range
    (void)&mem_00B605A0;
    (void)&mem_00B605A8;
    (void)&mem_00B605AC;

    // Local helper objects (frame offsets 0x08, 0x28, 0x48, 0x68 in the original).
    alignas(8) uint8_t objB[0x20];
    alignas(8) uint8_t objA[0x20];
    alignas(8) uint8_t objC[0x20];
    alignas(8) uint8_t objD[0x40];
    int32_t unwindFlag = 0;

    ext_006D2370(objA);
    ext_006D2370(objB);
    ext_006D2370(objC);
    ext_00714570(objD);

    void* self2 = a2;
    ext_006C3250(self2, objA);
    ext_006C32C0(self2, objB);
    ext_006C3330(self2, objC);

    ext_00716810(objD, objA);
    ext_00716BA0(static_cast<uint8_t*>(objD) + 4, objB);
    ext_00717220(objD, objC);

    ext_00715E10(a1, objD);

    unwindFlag = 1;
    ext_006D80A0();  // dtor objD (no-op)
    ext_006D80A0();  // dtor objC (no-op)
    ext_006D80A0();  // dtor objB (no-op)
    ext_006D80A0();  // dtor objA (no-op)
    (void)unwindFlag;

    return a1;
}
} // namespace lift_007745C0

// [0x00777580]
namespace lift_00777580 {
// @name FbxExporter::writeTransformEntry_00777580
// @class FbxExporter
// @summary Loads an entry at index from obj, validates its ID, and serializes its name and 9 transform doubles to the stream at +0xAC.
// @field Unknown +0xAC void* field_0xac


extern void* __thiscall ext_006EA6D0(void* self); // Init
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern bool __thiscall ext_006F7680(void* self, int32_t index, void* arg); // FbxExporter::loadEntryAt_006F7680
extern int32_t __thiscall ext_007025B0(void* self); // getField_0x10C
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007275F0(void* self, const char* s); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, int32_t val); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_007873F0(void* self, void* out); // copy8Ints
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00787430(
    void* self,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

extern void __thiscall fn_00777580(void* self, void* obj, int32_t index, int32_t expectedId) {
    uint8_t slot[0x100];
    uint8_t vec0[32];
    uint8_t vec1[32];
    uint8_t vec2[32];
    uint8_t tmp0[32];
    uint8_t tmp1[32];
    uint8_t tmp2[32];

    ext_006EA6D0(slot);
    ext_006D2370(vec0);
    ext_006D2370(vec1);
    ext_006D2370(vec2);

    bool ok = ext_006F7680(obj, index, slot);
    if (ok) {
        void* entryPtr = lift_field<void*>(slot, 0x00);
        if (entryPtr != nullptr && ext_007025B0(entryPtr) == expectedId) {
            goto valid_entry;
        }
        if (ext_006B9950(slot + 0x04) == 0) {
            goto valid_entry;
        }
    }

    ext_00787430(vec0, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000u);
    ext_00787430(vec1, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000u);
    ext_00787430(vec2, 0, 0x3FF00000u, 0, 0x3FF00000u, 0, 0x3FF00000u, 0, 0x3FF00000u);
    goto cleanup;

valid_entry:
    if (ext_006B9950(slot + 0x04) == 0) {
        int32_t val = ext_006E7460(slot + 0x04);
        void* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(stream, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAD720u)));
        ext_007279A0(stream, val);
        ext_007283B0(stream);
    }

    ext_007873F0(vec0, tmp0);
    ext_007873F0(vec1, tmp1);
    ext_007873F0(vec2, tmp2);

    {
        struct WriteItem {
            const uint8_t* vec;
            uint32_t offset;
            uint32_t tag;
        };
        const WriteItem items[9] = {
            {vec0, 0x00, 0x00AAD714u},
            {vec0, 0x08, 0x00AAD708u},
            {vec0, 0x10, 0x00AAD6FCu},
            {vec1, 0x00, 0x00AAD6F0u},
            {vec1, 0x08, 0x00AAD6E4u},
            {vec1, 0x10, 0x00AAD6D8u},
            {vec2, 0x00, 0x00AAD6CCu},
            {vec2, 0x08, 0x00AAD6C0u},
            {vec2, 0x10, 0x00AAD6B4u},
        };
        for (const auto& item : items) {
            void* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            double v = *reinterpret_cast<const double*>(item.vec + item.offset);
            ext_007275F0(stream, reinterpret_cast<const char*>(static_cast<uintptr_t>(item.tag)));
            ext_00727FE0(stream, v);
            ext_007283B0(stream);
        }
    }

cleanup:
    ext_006D80A0(vec2);
    ext_006D80A0(vec1);
    ext_006D80A0(vec0);
    ext_006D80A0(tmp2);
    ext_006D80A0(tmp1);
    ext_006D80A0(tmp0);
    ext_006B9D70(slot + 0x04);
}
} // namespace lift_00777580

// [0x007773F0]
namespace lift_007773F0 {
extern uint8_t mem_00AAD6AC[];

extern int32_t __cdecl ext_006F7700(uint32_t); // GetGlobalDwordTableEntry
extern int32_t __cdecl ext_006F7710(uint32_t, int32_t); // getTableEntryField0
extern void* __thiscall ext_006EA6D0(void*); // Init
extern uint8_t __thiscall ext_006F7680(void*, int32_t, void*); // FbxExporter::loadEntryAt_006F7680
extern int32_t __thiscall ext_007025B0(void*); // getField_0x10C
extern uint8_t __thiscall ext_006B9950(void*); // RotateTool::initVtable
extern void __thiscall ext_007275F0(void*, const char*); // serializeStringRecord_007275F0
extern uint32_t __cdecl ext_006F7730(uint32_t, int32_t); // getTableEntryField1
extern void __thiscall ext_007279A0(void*, uint32_t); // writeString_007279A0
extern void __thiscall ext_00728410(void*); // advanceFieldEntry
extern void __thiscall ext_00777580(void*, void*, int32_t, int32_t); // FbxExporter::writeTransformEntry_00777580
extern void __thiscall ext_007284D0(void*); // conditionalAdvance_007284D0
extern void __thiscall ext_007283B0(void*); // conditionalRefresh_007283B0
extern void __thiscall ext_006D80A0(void*); // noop
extern void __thiscall ext_006B9D70(void*); // FbxImporter::thunk_detachAndRelease

// @name FbxExporter::serializeMatchingTransforms_007773F0
// @class FbxExporter
// @summary Iterates over records in arg2, filters by arg1/arg3, and serializes matching transform entries via the subobject at +0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC
extern void __thiscall fn_007773F0(void* self, void* arg1, uint32_t arg2, int32_t arg3) {
    int32_t count = ext_006F7700(arg2);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        int32_t key = ext_006F7710(arg2, i);
        uint8_t rec[0xB0] = {};
        ext_006EA6D0(rec);

        if (ext_006F7680(arg1, key, rec) != 0) {
            void* sub = *reinterpret_cast<void**>(rec);
            if ((sub != nullptr && ext_007025B0(sub) == arg3) || ext_006B9950(rec + 4) == 0) {
                void* serializer = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
                ext_007275F0(serializer, reinterpret_cast<const char*>(mem_00AAD6AC));
                uint32_t val = ext_006F7730(arg2, i);
                ext_007279A0(serializer, val);
                ext_00728410(serializer);
                ext_00777580(self, arg1, key, arg3);
                ext_007284D0(serializer);
                ext_007283B0(serializer);
            }
        }

        ext_006D80A0(rec + 0x90);
        ext_006D80A0(rec + 0x70);
        ext_006D80A0(rec + 0x50);
        ext_006B9D70(rec + 0x04);
    }
}
} // namespace lift_007773F0

// [0x00776ED0]
namespace lift_00776ED0 {
// @name FbxExporter::serializeBodyPartTransforms_00776ED0
// @class FbxExporter
// @summary Serializes header flags, primary transform entries, and matching body-part transform sections to the stream at +0xAC+4.
// @field Unknown +0xAC void* field_0xAC


extern void* __thiscall ext_006BC440(void* self, void* arg); // getItemAt0x1c
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern void __thiscall ext_007275F0(void* self, const char* str); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00777580(void* self, void* obj, int32_t index, int32_t expectedId); // FbxExporter::writeTransformEntry_00777580
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007773F0(void* self, void* arg1, uint32_t arg2, int32_t arg3); // FbxExporter::serializeMatchingTransforms_007773F0

extern const char mem_00AAD69C[];
extern const char mem_00AAD690[];
extern const char mem_00AAD684[];
extern const char mem_00AAD64C[];
extern const char mem_00AAD640[];
extern const char mem_00AAD634[];
extern const char mem_00AAD624[];
extern const char mem_00AAD614[];
extern const char mem_00AAD60C[];
extern const char mem_00AAD600[];
extern const char mem_00AAD5F8[];
extern const char mem_00AAD5F0[];
extern const char mem_00AAD5E8[];
extern const char mem_00AAD5E0[];
extern const char mem_00AAD5D4[];
extern const char mem_00AAD5C8[];
extern const char mem_00AAD5BC[];
extern const char mem_00AAD5B0[];
extern const char mem_00AAD5A8[];

static inline void* getStream(void* self) {
    return *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xAC) + 4;
}

static void writeIntField(void* self, const char* name, int32_t val) {
    void* stream = getStream(self);
    ext_007275F0(stream, name);
    ext_00727C80(stream, val);
    ext_007283B0(stream);
}

static void writeTransformSection(void* self, const char* name, void* obj, int32_t index, int32_t expectedId) {
    ext_007275F0(getStream(self), name);
    ext_00728410(getStream(self));
    ext_00777580(self, obj, index, expectedId);
    ext_007284D0(getStream(self));
    ext_007283B0(getStream(self));
}

static void writeMatchingTransformsSection(void* self, const char* name, void* obj, uint32_t filterId, int32_t expectedId) {
    ext_007275F0(getStream(self), name);
    ext_00728410(getStream(self));
    ext_007773F0(self, obj, filterId, expectedId);
    ext_007284D0(getStream(self));
    ext_007283B0(getStream(self));
}

extern void __thiscall fn_00776ED0(void* self, void* arg1, void* arg2) {
    void* obj = ext_006BC440(arg1, arg2);
    int32_t expectedId = ext_006B99C0(arg1);

    writeIntField(self, mem_00AAD69C, 1);
    writeIntField(self, mem_00AAD690, 0);
    writeIntField(self, mem_00AAD684, 0);

    struct TransformEntrySpec {
        const char* name;
        int32_t index;
    };
    static const TransformEntrySpec kTransformEntries[] = {
        { mem_00AAD64C, 0x43 },
        { mem_00AAD640, 0x44 },
        { mem_00AAD634, 0x45 },
        { mem_00AAD624, 0x58 },
        { mem_00AAD614, 0x59 },
    };
    for (const auto& spec : kTransformEntries) {
        writeTransformSection(self, spec.name, obj, spec.index, expectedId);
    }

    struct MatchingSectionSpec {
        const char* name;
        uint32_t filterId;
    };
    static const MatchingSectionSpec kMatchingSections[] = {
        { mem_00AAD60C, 0x0 },
        { mem_00AAD600, 0x1 },
        { mem_00AAD5F8, 0x2 },
        { mem_00AAD5F0, 0x9 },
        { mem_00AAD5E8, 0x3 },
        { mem_00AAD5E0, 0x4 },
        { mem_00AAD5D4, 0x5 },
        { mem_00AAD5C8, 0x6 },
        { mem_00AAD5BC, 0xA },
        { mem_00AAD5B0, 0xB },
        { mem_00AAD5A8, 0x7 },
    };
    for (const auto& spec : kMatchingSections) {
        writeMatchingTransformsSection(self, spec.name, obj, spec.filterId, expectedId);
    }
}
} // namespace lift_00776ED0

// [0x0077A1F0]
namespace lift_0077A1F0 {
// @name FbxExporter::serializeEntries_0077A1F0
// @class FbxExporter
// @summary Iterates over entries in arg1, serializing non-empty entries and mapping their 6 channel/slot IDs via arg2.
// @field Unknown +0xAC void* writerContainer


extern int32_t __fastcall ext_006D91C0(void* self); // getIntField10Alt
extern void* __thiscall ext_006FDF70(void* self, int32_t index); // getItemAt0x20
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern int32_t __fastcall ext_006FC930(void* self); // getField_0x14
extern int32_t __fastcall ext_006FC940(void* self); // getField_0x18

extern void __thiscall ext_007275F0(void* self, const char* str); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern uint32_t __thiscall ext_007846D0(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern const char mem_00AA8E24[];
extern const char mem_00AACD0C[];
extern const char mem_00AADB60[];
extern const char mem_00AADB7C[];
extern const char mem_00AADB8C[];
extern const char mem_00AADBA0[];
extern const char mem_00AADBB4[];
extern const char mem_00AADBC8[];
extern const char mem_00AADBE0[];
extern const char mem_00AADBEC[];
extern const char mem_00AADBFC[];

static void* getWriter(void* self) {
    uint8_t* container = lift_field<uint8_t*>(self, 0xAC);
    return container + 4;
}

extern uint8_t __thiscall fn_0077A1F0(void* self, void* arg1, void* arg2) {
    int32_t count = ext_006D91C0(arg1);
    if (count <= 0) {
        return 1;
    }

    using GetterFn = int32_t(__fastcall*)(void*);
    struct ChannelSpec {
        GetterFn getter;
        const char* label;
    };
    const ChannelSpec channels[] = {
        {ext_006B99C0, mem_00AADBB4},
        {ext_006BC380, mem_00AADBC8},
        {ext_00715550, mem_00AADB8C},
        {ext_006D91C0, mem_00AADB60},
        {ext_006FC930, mem_00AADB7C},
        {ext_006FC940, mem_00AADBA0},
    };

    int32_t outIndex = 0;
    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006FDF70(arg1, i);
        bool anyNonZero = false;
        for (const auto& ch : channels) {
            if (ch.getter(item) != 0) {
                anyNonZero = true;
                break;
            }
        }
        if (!anyNonZero) {
            continue;
        }

        void* writer = getWriter(self);
        ext_007275F0(writer, mem_00AADBFC);
        ext_00727C80(writer, outIndex);
        ext_00728410(writer);

        writer = getWriter(self);
        ext_007275F0(writer, mem_00AACD0C);
        ext_00727C80(writer, 0x64);
        ext_007283B0(writer);

        for (const auto& ch : channels) {
            if (ch.getter(item) == 0) {
                continue;
            }
            writer = getWriter(self);
            ext_007275F0(writer, mem_00AADBEC);
            ext_00728410(getWriter(self));

            writer = getWriter(self);
            ext_007275F0(writer, mem_00AA8E24);
            ext_007279A0(writer, ch.label);
            ext_007283B0(writer);

            uint32_t key = static_cast<uint32_t>(ch.getter(item));
            uint32_t mapped = ext_007846D0(arg2, key, nullptr);

            writer = getWriter(self);
            ext_007275F0(writer, mem_00AADBE0);
            ext_00727C80(writer, static_cast<int32_t>(mapped));
            ext_007283B0(writer);

            ext_007284D0(getWriter(self));
            ext_007283B0(getWriter(self));
        }

        ext_007284D0(getWriter(self));
        ext_007283B0(getWriter(self));
        ++outIndex;
    }

    return 1;
}
} // namespace lift_0077A1F0

// [0x007718D0] sub_007718D0 (544 bytes)
namespace lift_007718D0 {
extern void* ext_006FE610(void* out_str, const char* path); // extractDirname_006FE610
extern void* ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern char* ext_006FE2A0(void* out, const char* baseDir, const char* path); // ResolveAndNormalizePath
extern bool ext_006FE870(const char* path); // fileOpenProbe
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void* (*mem_009252A8)(const char* filename, const char* mode);
extern void* (*mem_00925208)(uint32_t size);
extern int32_t (*mem_009252AC)(void* ptr, uint32_t size, uint32_t count, void* stream);
extern uint32_t (*mem_00925268)(const void* ptr, uint32_t size, uint32_t count, void* stream);
extern void (*mem_009251D8)(void* ptr); // "&|b"
extern int32_t (*mem_00925264)(void* stream);

extern const char mem_00AAB92C[];
extern const char mem_00AAB934[];
extern const char mem_00AAEC8C[];
extern const char mem_00AAEC6C[];
extern const char mem_00AAEC68[];

// @name copyFileToTargetDir_007718D0
// @class Scene3ds
// @summary Resolves a destination path in the object's target directory and copies srcPath there if it does not already exist.
// @field Unknown +0xb8 void* field_0xb8
// @field Unknown +0x60 uint8_t[] field_0x60
extern bool __thiscall fn_007718D0(void* self, const char* srcPath) {
    alignas(8) uint8_t dirStr[0x4C];
    alignas(8) uint8_t baseStr[0x4C];
    alignas(8) uint8_t destPathStr[0x4C];

    void* objB8 = lift_field<void*>(self, 0xb8);
    const char* refPath = lift_field<const char*>(objB8, 0x04);
    ext_006FE610(dirStr, refPath);
    ext_006FE4B0(baseStr, srcPath, 1);

    const char* baseCstr = reinterpret_cast<const char*>(ext_006E7460(baseStr));
    const char* dirCstr = reinterpret_cast<const char*>(ext_006E7460(dirStr));
    ext_006FE2A0(destPathStr, dirCstr, baseCstr);

    bool result = true;
    const char* destCstr = reinterpret_cast<const char*>(ext_006E7460(destPathStr));
    if (!ext_006FE870(destCstr)) {
        void* inFile = mem_009252A8(srcPath, mem_00AAB92C);
        if (!inFile) {
            void* errStr = static_cast<uint8_t*>(self) + 0x60;
            ext_006BA220(errStr, mem_00AAEC8C);
            ext_006BA220(errStr, srcPath);
            ext_006BA220(errStr, mem_00AAEC68);
            result = false;
        } else {
            void* outFile = mem_009252A8(reinterpret_cast<const char*>(ext_006E7460(destPathStr)), mem_00AAB934);
            if (!outFile) {
                void* errStr = static_cast<uint8_t*>(self) + 0x60;
                ext_006BA220(errStr, mem_00AAEC6C);
                ext_006BA220(errStr, reinterpret_cast<const char*>(ext_006E7460(destPathStr)));
                ext_006BA220(errStr, mem_00AAEC68);
                result = false;
            } else {
                void* buf = mem_00925208(0x400);
                int32_t n = mem_009252AC(buf, 1, 0x400, inFile);
                while (n > 0) {
                    mem_00925268(buf, 1, static_cast<uint32_t>(n), outFile);
                    n = mem_009252AC(buf, 1, 0x400, inFile);
                }

                if ((lift_field<uint8_t>(inFile, 0x0c) & 0x10) == 0) {
                    void* errStr = static_cast<uint8_t*>(self) + 0x60;
                    ext_006BA220(errStr, mem_00AAEC6C);
                    ext_006BA220(errStr, reinterpret_cast<const char*>(ext_006E7460(destPathStr)));
                    ext_006BA220(errStr, mem_00AAEC68);
                    result = false;
                } else {
                    mem_009251D8(buf);
                    mem_00925264(inFile);
                    mem_00925264(outFile);
                }
            }
        }
    }

    ext_006B9D70(destPathStr);
    ext_006B9D70(baseStr);
    ext_006B9D70(dirStr);
    return result;
}
} // namespace lift_007718D0

// [0x00778800]
namespace lift_00778800 {
void __thiscall ext_007275F0(void* self, const char* str);
void __thiscall ext_00727C80(void* self, int32_t val);
void __thiscall ext_007283B0(void* self);
void __thiscall ext_00784620(void* self, uint32_t arg);
uint8_t __thiscall ext_00779410(void* self, void* arg0, void* arg1);
uint8_t __thiscall ext_00779A90(void* self, void* arg0, void* arg1);
uint8_t __thiscall ext_00779C30(void* self, void* arg0, void* arg1);
uint8_t __thiscall ext_00779F50(void* self, void* arg0, void* arg1);
uint8_t __thiscall ext_007796A0(void* self, void* arg0, void* arg1);
uint8_t __thiscall ext_00779860(void* self, void* arg0, void* arg1);
void __thiscall ext_0077A1F0(void* self, void* arg0, void* arg1);
int32_t __thiscall ext_0070CF00(void* self);
int32_t __thiscall ext_0070CF50(void* self, int32_t index);
void* __thiscall ext_006B9D80(void* self, const char* s);
uint32_t __thiscall ext_0070CF10(void* self, int32_t index);
void __thiscall ext_0077BF50(void* self, uint32_t arg0, ...);
void __thiscall ext_00784640(void* self);

// @name FbxExporter::serializeScene_00778800
// @class FbxExporter
// @summary Serializes scene/object sections and entry records to the stream at +0xAC+4.
// @field Unknown +0xAC void* writer
uint8_t __thiscall fn_00778800(void* self, void* arg0) {
    void* stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(stream, reinterpret_cast<const char*>(0x00AAE104));
    ext_00727C80(stream, 0x7C);
    ext_007283B0(stream);

    uint8_t tmpObj[0x14];
    ext_00784620(tmpObj, 0x14);

    typedef int32_t(__thiscall * VSlot0Fn)(void*);
    int32_t type = reinterpret_cast<VSlot0Fn>((*reinterpret_cast<void***>(arg0))[0])(arg0);
    if (type == 4) {
        ext_00779410(self, arg0, tmpObj);
        ext_00779A90(self, arg0, tmpObj);
        ext_00779C30(self, arg0, tmpObj);
        ext_00779F50(self, arg0, tmpObj);
    }

    ext_007796A0(self, arg0, tmpObj);
    ext_00779860(self, arg0, tmpObj);
    ext_0077A1F0(self, arg0, tmpObj);

    int32_t count = ext_0070CF00(arg0);
    for (int32_t i = 0; i < count; ++i) {
        int32_t entry = ext_0070CF50(arg0, i);
        uint8_t strBuf[0x4C];
        ext_006B9D80(strBuf, reinterpret_cast<const char*>(static_cast<uintptr_t>(entry)));
        uint32_t idxEntry = ext_0070CF10(arg0, i);
        ext_0077BF50(self, idxEntry);
        count = ext_0070CF00(arg0);
    }

    ext_00784640(tmpObj);
    return 1;
}
} // namespace lift_00778800

// [0x0077A840] sub_0077A840 (64 bytes)
namespace lift_0077A840 {
extern int32_t __thiscall ext_006D7A90(void* self); // getField_0x28
extern bool __thiscall ext_00779280(void* self, void* other); // FbxExporter::emitTransformedVertices
extern bool __thiscall ext_00760070(void* self, void* obj); // FbxExporter::serializeIndexedTable_00760070
extern uint8_t __thiscall ext_00778800(void* self, void* arg0); // FbxExporter::serializeScene_00778800

// @name FbxExporter::serializeMeshAndScene_0077A840
// @class FbxExporter
// @summary Checks if arg has a non-zero count via ext_006D7A90 and, if so, emits transformed vertices, indexed table, and scene records, then returns true.
// @field Unknown +0x00 void* self (implicit this; no fields accessed directly)
bool __thiscall fn_0077A840(void* self, void* arg)
{
    if (ext_006D7A90(arg) != 0)
    {
        ext_00779280(self, arg);
        ext_00760070(self, arg);
        ext_00778800(self, arg);
    }
    return true;
}
} // namespace lift_0077A840

// [0x0077AE10] sub_0077AE10 (1056 bytes)
namespace lift_0077AE10 {
extern void* ext_00714570(void* self); // InitAndReturnSelf
extern void ext_0070E390(void* self, void* arg); // FbxExporter::scalarDeletingDestructor
extern int32_t ext_006D7A90(void* self); // getField_0x28
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern uint8_t ext_00761120(void* self, void* other, uint32_t index); // FbxExporter::writeSelectedString_00761120
extern uintptr_t ext_006DEEC0(void* self); // getField_0x38
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern uint8_t ext_00778800(void* self, void* arg0); // FbxExporter::serializeScene_00778800
extern void ext_006D80A0(void* self); // noop

extern const char mem_00AA8E24[];
extern const char mem_00AA9158[];
extern const char mem_00AAE350[];
extern const char mem_00AAE2C0[];
extern const char mem_00AAE344[];
extern const char mem_00AAE2AC[];
extern const char mem_00AAE2B8[];
extern const char mem_00AAE300[];
extern const char mem_00AAE33C[];
extern const char mem_00AAE334[];
extern const char mem_00AAE2A4[];

// @name serializeMeshAndTransform_0077AE10
// @class FbxExporter
// @summary Serializes mesh metadata, material/display properties, and transformed vertices of `other` to the stream at this+0xAC+4, then delegates to sub_00778800.
// @field Unknown +0xAC void* field_0xac
bool fn_0077AE10(void* self, void* other) {
    alignas(8) unsigned char mat[0x80] = {};

    auto ld = [&mat](std::size_t off) {
        double d;
        std::memcpy(&d, mat + off, sizeof d);
        return d;
    };

    ext_00714570(mat);
    ext_0070E390(other, mat);

    if (ext_006D7A90(other) != 0) {
        auto stream = [&]() -> void* {
            return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        };

        void* s = stream();
        ext_007275F0(s, mem_00AA8E24);
        ext_007279A0(s, mem_00AA9158);
        ext_007283B0(s);

        s = stream();
        ext_007275F0(s, mem_00AAE350);
        ext_00727C80(s, 0x64);
        ext_007283B0(s);

        ext_007275F0(stream(), mem_00AAE2C0);
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1C8));
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1B8));
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1BC));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE344);
        ext_00761120(self, other, lift_field<uint32_t>(other, 0x1A8));
        ext_00761120(self, other, lift_field<uint32_t>(other, 0x1AC));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2AC);
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1B0));
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1B4));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2B8);
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1B8));
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1BC));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE300);
        ext_00727C80(stream(), static_cast<int32_t>(lift_field<uint8_t>(other, 0x1C0)));
        ext_00727C80(stream(), static_cast<int32_t>(lift_field<uint8_t>(other, 0x1C1)));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE33C);
        ext_00727C80(stream(), static_cast<int32_t>(lift_field<uint8_t>(other, 0x1C2)));
        ext_00727C80(stream(), static_cast<int32_t>(lift_field<uint8_t>(other, 0x1C3)));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE334);
        ext_00727C80(stream(), static_cast<int32_t>(lift_field<uint8_t>(other, 0x1C4)));
        ext_00727C80(stream(), static_cast<int32_t>(lift_field<uint8_t>(other, 0x1C5)));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2A4);

        int32_t count = ext_006D7A90(other);
        std::size_t byte_off = 0;
        for (int32_t i = 0; i < count; ++i) {
            const auto* v = reinterpret_cast<const double*>(ext_006DEEC0(other) + byte_off);
            double x = v[0];
            double y = v[1];
            double z = v[2];

            double rx = ld(0x00) * x + ld(0x20) * y + ld(0x40) * z + ld(0x60);
            double ry = ld(0x08) * x + ld(0x28) * y + ld(0x48) * z + ld(0x68);
            double rz = ld(0x10) * x + ld(0x30) * y + ld(0x50) * z + ld(0x70);

            ext_00727FE0(stream(), rx);
            ext_00727FE0(stream(), ry);
            ext_00727FE0(stream(), rz);

            byte_off += 0x20;
            count = ext_006D7A90(other);
        }

        ext_007283B0(stream());
        ext_00778800(self, other);
    }

    ext_006D80A0(mat);
    return true;
}
} // namespace lift_0077AE10

// [0x00774B30]
namespace lift_00774B30 {
// @name FbxExporter::~FbxExporter
// @class FbxExporter
// @summary Destructor that sets vtable 0x996d20, releases pending subobject at +0xAC if present, destroys members at +0xD8 and +0xC4, and calls base destructor.
// @field FbxExporter +0x00 uint32_t vtable
// @field FbxExporter +0x08 uint8_t stringHelper
// @field FbxExporter +0xAC void* pendingSubobject
// @field FbxExporter +0xB8 uint32_t exportMode
// @field FbxExporter +0xC4 uint8_t member_0xC4
// @field FbxExporter +0xD8 uint8_t member_0xD8


extern bool __thiscall ext_00774E10(void* self); // FbxExporter::releasePendingSubobjectOrRetry_00774E10
extern void __thiscall ext_00784640(void* self); // thunk_StructReset_00784720
extern void __thiscall ext_00754FA0(void* self); // FbxExporter::~FbxExporter
extern void* __cdecl ext_0079BE90(void); // allocAndConstructObject0x250
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __thiscall ext_00788C70(void* self); // zeroInit28Bytes
extern void* __cdecl ext_006FEFF0(void* out); // GetFullPathFromCwd_006FEFF0
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern char* __cdecl ext_006FE2A0(char* out, const char* baseDir, const char* path); // ResolveAndNormalizePath
extern uint8_t __thiscall ext_00723640(void* self, const char* filePath, uint8_t flag1, uint8_t flag2, void* cameraInfo); // FbxWriter::openExport_00723640
extern int32_t __thiscall ext_00728D40(void* self); // thisAdjustor_0xEF0_getField_0x0
extern uint32_t __thiscall ext_00728D50(void* self); // thisAdjustor_0xEF0
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void __thiscall fn_00774B30(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00996D20u;
    if (lift_field<uint32_t>(self, 0xAC) != 0) {
        ext_00774E10(self);
    }
    ext_00784640(static_cast<uint8_t*>(self) + 0xD8);
    ext_00784640(static_cast<uint8_t*>(self) + 0xC4);
    ext_00754FA0(self);
}

extern bool __thiscall fn_00774BB0(void* self, const char* filePath) {
    if (lift_field<void*>(self, 0xAC) == nullptr) {
        lift_field<void*>(self, 0xAC) = ext_0079BE90();
    }

    uint8_t buf_04[0x4C]{};
    uint8_t buf_50[0x4C]{};
    uint8_t buf_9c[0x04]{};
    uint8_t buf_a0[0x4C]{};
    uint8_t buf_ec[0x64]{};
    uint8_t buf_150[0x1C]{};
    uint8_t buf_16c[0x54]{};

    ext_006B9D10(buf_a0);
    ext_006B9D10(buf_ec);
    ext_00788C70(buf_150);
    ext_006B9D10(buf_16c);

    buf_a0[0] = 0;
    buf_150[0] = 0;
    lift_field<uint32_t>(buf_16c, 0x50) = 0x1770u;

    ext_006FEFF0(buf_04);
    const char* baseDir = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(buf_04)));
    ext_006FE2A0(reinterpret_cast<char*>(buf_50 + 4), baseDir, filePath);

    uint32_t mode = lift_field<uint32_t>(self, 0xB8);
    uint8_t flag1 = (mode == 1 || mode == 2) ? 1 : 0;
    uint8_t flag2 = (mode == 2) ? 1 : 0;
    const char* resolvedPath = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(buf_50)));
    void* writer = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;

    uint8_t ok = ext_00723640(writer, resolvedPath, flag1, flag2, buf_9c);
    if (ok == 0) {
        int32_t err = ext_00728D40(writer);
        uint32_t msgIdx = 0;
        if (err != 0) {
            msgIdx = (err == 4) ? 2u : 5u;
        }
        uint32_t subArg = ext_00728D50(writer);
        ext_006E7410(static_cast<uint8_t*>(self) + 0x08, msgIdx, subArg);
    }

    ext_006B9D70(buf_50);
    ext_006B9D70(buf_04);
    ext_006B9D70(buf_16c);
    ext_006B9D70(buf_ec);
    ext_006B9D70(buf_a0);
    return ok != 0;
}
} // namespace lift_00774B30

// [0x00773E10]
namespace lift_00773E10 {
void* __cdecl ext_006A5C62(size_t size);
    void __cdecl ext_006A5C5C(void* ptr);
    void __stdcall ext_006A6C99(void* ptr, size_t size, int32_t count, void* ctor, void* dtor);
    void __stdcall ext_006A6D5C(void* ptr, size_t size, int32_t count, void* dtor);
    void __cdecl ext_006D80A0(void);
    uint32_t __thiscall ext_0070CE90(void* self, int32_t index);
    int32_t __fastcall ext_0070CF00(void* self);
    int32_t __fastcall ext_006CD320(void* self);
    int32_t __fastcall ext_006D7A90(void* self);
    int32_t __fastcall ext_006BC380(void* self);
    void* __fastcall ext_00714570(void* self);
    void __fastcall ext_00714580(void* self);
    int32_t __fastcall ext_0070EAF0(void* self);
    void* __thiscall ext_0070F270(void* self, void* arg);
    void* __thiscall ext_00766280(void* self, void* out, void* target);
    void* __thiscall ext_00717720(void* self, void* src);
    void* __thiscall ext_0070F210(void* self, void* out);
    void* __thiscall ext_0070F240(void* self, void* arg);
    void* __thiscall ext_00717920(void* self, void* out);
    void* __thiscall ext_00717890(void* self, void* out, const double* b);
    int32_t __fastcall ext_0070F2D0(void* self);
    int32_t __fastcall ext_0070F330(void* self);
    int32_t __fastcall ext_0070F340(void* self);
    void* __thiscall ext_00715E10(void* self, void* src);
    void __stdcall ext_00766210(void* mat, double scale);
    void __stdcall ext_00774560(void* obj, double value);
    void __stdcall ext_00766240(void* dst, const void* src);
    void* __thiscall ext_006D2390(void* self, uint32_t arg1);
    void* __thiscall ext_007177C0(void* self, void* dst, const double* in);
    void* __thiscall ext_007873F0(void* self, void* src);
    void __fastcall ext_006D24D0(double divisor, double* self);
    void* __thiscall ext_006D24A0(void* self, double scale);
    void __thiscall ext_006D26D0(double* self, const double* src);

// @name ObjExporter::applySkinningTransforms_00773E10
// @class ObjExporter
// @summary Accumulates weighted 4x4 double-precision bone/joint transforms and applies them to an array of 4D vectors according to blend mode.
void __thiscall fn_00773E10(void* self, void* arg0, void* arg1, void* arg2) {
    void* first_item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0070CE90(arg1, 0)));
    int32_t mode = ext_0070CF00(first_item);
    int32_t outer_count = ext_006CD320(arg1);
    int32_t count = ext_006D7A90(arg1);

    size_t mat_bytes = static_cast<size_t>(count) * 0x80;
    uint8_t* raw_mats = static_cast<uint8_t*>(ext_006A5C62(mat_bytes + 4));
    uint8_t* arr_mats = nullptr;
    if (raw_mats) {
        *reinterpret_cast<int32_t*>(raw_mats) = count;
        arr_mats = raw_mats + 4;
        ext_006A6C99(arr_mats, 0x80, count, reinterpret_cast<void*>(ext_00714570), reinterpret_cast<void*>(ext_006D80A0));
        std::memset(arr_mats, 0, mat_bytes);
    }
    double* weights = static_cast<double*>(ext_006A5C62(static_cast<size_t>(count) * 8));
    if (weights) {
        std::memset(weights, 0, static_cast<size_t>(count) * 8);
    }

    if (mode == 1 && count > 0) {
        for (int32_t i = 0; i < count; ++i) {
            ext_00714580(&arr_mats[static_cast<size_t>(i) * 0x80]);
        }
    }

    for (int32_t i = 0; i < outer_count; ++i) {
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0070CE90(arg1, i)));
        if (ext_006BC380(item) == 0) {
            continue;
        }

        alignas(16) uint8_t m100[0x80];
        alignas(16) uint8_t m180[0x80];
        alignas(16) uint8_t m400[0x80];
        alignas(16) uint8_t m300[0x80];
        alignas(16) uint8_t m280[0x80];
        alignas(16) uint8_t m200[0x80];
        alignas(16) uint8_t m380[0x80];

        ext_00714570(m100);
        ext_00714570(m180);
        ext_00714570(m400);
        ext_00714570(m300);
        ext_00714570(m280);
        ext_00714570(m200);
        ext_00714570(m380);

        if (mode == 1 && ext_0070EAF0(item) != 0) {
            ext_0070F270(item, m100);
            int32_t idx = ext_0070EAF0(item);
            alignas(16) uint8_t m700[0x80];
            void* res = ext_00766280(self, m700, reinterpret_cast<void*>(static_cast<uintptr_t>(idx)));
            ext_00717720(m180, res);
        } else {
            ext_0070F210(item, m100);
            ext_00717720(m180, arg0);
        }

        ext_0070F240(item, m400);
        int32_t idx2 = ext_006BC380(item);
        alignas(16) uint8_t m480[0x80];
        void* res2 = ext_00766280(self, m480, reinterpret_cast<void*>(static_cast<uintptr_t>(idx2)));
        ext_00717720(m300, res2);

        alignas(16) uint8_t m800[0x80];
        alignas(16) uint8_t m600[0x80];
        void* inv1 = ext_00717920(m400, m800);
        void* prod1 = ext_00717890(inv1, m600, reinterpret_cast<const double*>(m100));
        ext_00717720(m280, prod1);

        alignas(16) uint8_t m580[0x80];
        alignas(16) uint8_t m500[0x80];
        void* inv2 = ext_00717920(m300, m580);
        void* prod2 = ext_00717890(inv2, m500, reinterpret_cast<const double*>(m180));
        ext_00717720(m200, prod2);

        alignas(16) uint8_t m780[0x80];
        alignas(16) uint8_t m680[0x80];
        void* inv3 = ext_00717920(m200, m780);
        void* prod3 = ext_00717890(inv3, m680, reinterpret_cast<const double*>(m280));
        ext_00717720(m380, prod3);

        int32_t inner_count = ext_0070F2D0(item);
        for (int32_t j = 0; j < inner_count; ++j) {
            int32_t* indices = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(ext_0070F330(item)));
            int32_t target_idx = indices[j];
            double* item_weights = reinterpret_cast<double*>(static_cast<uintptr_t>(ext_0070F340(item)));
            double w = item_weights[j];
            if (w == 0.0) {
                continue;
            }

            alignas(16) uint8_t m80[0x80];
            ext_00715E10(m80, m380);
            ext_00766210(m80, w);

            if (mode == 1) {
                ext_00774560(m80, 1.0 - w);
                alignas(16) uint8_t m880[0x80];
                void* dst_mat = &arr_mats[static_cast<size_t>(target_idx) * 0x80];
                void* prod4 = ext_00717890(m80, m880, reinterpret_cast<const double*>(dst_mat));
                ext_00717720(dst_mat, prod4);
                weights[target_idx] = 1.0;
            } else {
                void* dst_mat = &arr_mats[static_cast<size_t>(target_idx) * 0x80];
                ext_00766240(dst_mat, m80);
                weights[target_idx] += w;
            }
        }
    }

    if (count > 0) {
        uint8_t* out_vec = static_cast<uint8_t*>(arg2);
        for (int32_t i = 0; i < count; ++i) {
            alignas(16) double v[4];
            ext_006D2390(v, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_vec)));
            double w = weights[i];
            if (w != 0.0) {
                alignas(16) double tmp_vec[4];
                void* res_vec = ext_007177C0(&arr_mats[static_cast<size_t>(i) * 0x80], tmp_vec, v);
                ext_007873F0(out_vec, res_vec);
                if (mode == 0) {
                    ext_006D24D0(w, reinterpret_cast<double*>(out_vec));
                } else if (mode == 2) {
                    ext_006D24A0(v, 1.0 - w);
                    ext_006D26D0(reinterpret_cast<double*>(out_vec), v);
                }
            }
            out_vec += 0x20;
        }
    }

    if (arr_mats) {
        int32_t n = *reinterpret_cast<int32_t*>(arr_mats - 4);
        ext_006A6D5C(arr_mats, 0x80, n, reinterpret_cast<void*>(ext_006D80A0));
        ext_006A5C5C(arr_mats - 4);
    }
    ext_006A5C5C(weights);
    ext_006D80A0();
}
} // namespace lift_00773E10

// [0x00773660] sub_00773660 (1968 bytes)
namespace lift_00773660 {
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
extern int mem_0092A270;
extern int mem_0092A278;
extern int mem_00996D18;
extern int mem_00996D10;
extern int mem_00996D08;
extern int mem_00991558;
extern int mem_00996D00;
extern int mem_00996CF8;
extern int mem_00996CF0;
extern int mem_00996CE8;
extern int mem_00996CE0;
extern int mem_00996CD8;
extern int mem_00996CD0;
extern int mem_00996BE8;
extern int mem_00996CC8;
extern int mem_00996CC0;
extern int mem_00996CB8;

namespace {

inline double rdK(const void* p) {
    return lift_field<double>(p, 0);
}

// Picks the code for the first matching (index-pattern) case, in the same
// order as the original compare chain; returns 0 when none matches.
// ia/ib/ic = sorted-slot index of the three inputs A/B/C.
inline int pickCode(int ia, int ib, int ic,
                    int a0b1, int a0c1, int b0a1, int b0c1, int c0a1, int c0b1) {
    if (ia == 0 && ib == 1) return a0b1;
    if (ia == 0 && ic == 1) return a0c1;
    if (ib == 0 && ia == 1) return b0a1;
    if (ib == 0 && ic == 1) return b0c1;
    if (ic == 0 && ia == 1) return c0a1;
    if (ic == 0 && ib == 1) return c0b1;
    return 0;
}

// Classifies the three doubles A/B/C (stack args at +0x2c/+0x34/+0x3c of the
// original frame). Returns the result code; no side effects.
int classifyTriple(double A, double B, double C) {
    const double k1     = rdK(&mem_0092A270);  // 1.0
    const double k0     = rdK(&mem_0092A278);  // 0.0
    const double k0502  = rdK(&mem_00996D18);  // 0.502
    const double k0753  = rdK(&mem_00996D10);  // 0.753
    const double k08    = rdK(&mem_00996D08);  // 0.8
    const double kThird = rdK(&mem_00991558);  // 1/3
    const double k04    = rdK(&mem_00996D00);  // 0.4
    const double k053   = rdK(&mem_00996CF8);  // 0.53
    const double k066   = rdK(&mem_00996CF0);  // 0.66
    const double k093   = rdK(&mem_00996CE8);  // 0.93
    const double k0875  = rdK(&mem_00996CE0);  // 0.875
    const double k0625  = rdK(&mem_00996CD8);  // 0.625
    const double k0375  = rdK(&mem_00996CD0);  // 0.375
    const double k0125  = rdK(&mem_00996BE8);  // 0.125
    const double k085   = rdK(&mem_00996CC8);  // 0.85
    const double k06    = rdK(&mem_00996CC0);  // 0.6
    const double k02    = rdK(&mem_00996CB8);  // 0.2

    // Special exact-value cases.
    if (A == k1) {
        if (B == k0 && C == k0) return 1;
        if (B == k1 && C == k0) return 2;
    }
    if (A == k0) {
        if (B == k1 && C == k0) return 3;
        if (B == k1 && C == k1) return 4;
        if (B == k0 && C == k1) return 5;
    }
    if (A == k1) {
        if (B == k0 && C == k1) return 6;
        if (B == k1 && C == k1) return 7;
    }
    if (A == k0502 && B == k0502 && C == k0502) return 8;
    if (A == k0753 && B == k0753 && C == k0753) return 9;
    if (A == k0 && B == k0 && C == k0) return 0xfa;

    // Sort into L[0] >= L[1] >= L[2], remembering the slot of each input.
    double L[3];
    int ia, ib, ic;
    if (!(A < B) && !(A < C)) {
        if (B < C) { ia = 0; ib = 2; ic = 1; }
        else       { ia = 0; ib = 1; ic = 2; }
    } else if (!(B < A) && !(B < C)) {
        if (!(A < C)) { ia = 1; ib = 0; ic = 2; }
        else          { ia = 2; ib = 0; ic = 1; }
    } else {
        if (!(A < B)) { ia = 1; ib = 2; ic = 0; }
        else          { ia = 2; ib = 1; ic = 0; }
    }
    L[ia] = A;
    L[ib] = B;
    L[ic] = C;

    const double R = L[2] / L[0];

    if (R > k08) {
        const double avg = ((L[1] + L[0]) + L[2]) * kThird;
        if (avg < k04)  return 0xfa;
        if (avg < k053) return 0xfb;
        if (avg < k066) return 0xfc;
        if (avg < k08)  return 0xfd;
        if (avg < k093) return 0xfe;
        return 0xff;
    }

    const double r = L[1] / L[0];
    const double X = k1 - R;
    const double Y = k0875 * X + R;
    const double Z = k0625 * X + R;
    const double W = k0375 * X + R;
    const double V = k0125 * X + R;

    int edi = 0;
    if (r > Y) {
        if (ic == 2) edi = 0x32;
        else         edi = (ia != 2) ? 0xD2 : 0x82;
    } else if (r > Z) {
        edi = pickCode(ia, ib, ic, 0x28, 0xDC, 0x3C, 0x78, 0xC8, 0x8C);
    } else if (r > W) {
        edi = pickCode(ia, ib, ic, 0x1E, 0xE6, 0x46, 0x6E, 0xBE, 0x96);
    } else if (r > V) {
        edi = pickCode(ia, ib, ic, 0x14, 0xF0, 0x50, 0x64, 0xB4, 0xA0);
    } else {
        if (ia == 0)     edi = 0x0A;
        else if (ib != 0) edi = 0xAA;
        else             edi = 0x5A;
    }

    // Bucket on the largest value.
    if (!(L[0] > k085)) {
        if (L[0] > k06)      edi += 2;
        else if (L[0] > k04) edi += 4;
        else if (L[0] > k02) edi += 6;
        else                 edi += 8;
    }
    if (R > k02) edi += 1;

    return edi;
}

} // namespace

// @name classifyTripleRatio_00773660
// @summary Classifies three doubles (A,B,C) against fixed thresholds: exact-match special codes 1-9, 0xfa-0xff for the ratio/average branch, else sorts the values and returns a bucketed code (the fourth stack double is unused). Free function, no class/field annotations.
int fn_00773660(double A, double B, double C, double D) {
    (void)D;
    const int code = classifyTriple(A, B, C);
    ext_006D80A0();
    return code;
}
} // namespace lift_00773660

// [0x0077D960]
namespace lift_0077D960 {
// @name writeObjectDefinitions
// @class FbxExporter
// @summary Writes the FBX Object Definitions section header, version, total count, and per-type object counts.
// @field Unknown +0xAC void* streamWrapper
// @field Unknown +0xB4 void* flagsObj


void __thiscall ext_007287E0(void* self, const void* text);
void __thiscall ext_007275F0(void* self, const void* text);
void __thiscall ext_00728410(void* self);
int32_t __thiscall ext_006B99C0(void* self);
int32_t __thiscall ext_006E9420(void* self);
int32_t __thiscall ext_006BC7E0(void* self);
uint8_t __thiscall ext_0072CF10(void* self, int32_t index);
int32_t __thiscall ext_006D55F0(void* self);
int32_t __thiscall ext_006C9FD0(void* self);
int32_t __thiscall ext_006C9360(void* self);
int32_t __thiscall ext_006E9610(void* self, int32_t type);
int32_t __thiscall ext_006BC7B0(void* self);
int32_t __thiscall ext_006BC730(void* self);
int32_t __thiscall ext_006BC600(void* self);
int32_t __thiscall ext_00715550(void* self);
int32_t __thiscall ext_006CA6A0(void* self);
void __thiscall ext_00727C80(void* self, int32_t val);
void __thiscall ext_007283B0(void* self);
void __thiscall ext_007279A0(void* self, const void* text);
void __thiscall ext_007284D0(void* self);

extern const uint8_t mem_00B5D2C0[];
extern const uint8_t mem_00AAEFE0[];
extern const uint8_t mem_00AAEF3C[];
extern const uint8_t mem_00AAD3CC[];
extern const uint8_t mem_00AACD0C[];
extern const uint8_t mem_00AAD48C[];
extern const uint8_t mem_00AAD3D8[];
extern const uint8_t mem_00AAD264[];
extern const uint8_t mem_00AA96F8[];
extern const uint8_t mem_00AAB8C0[];
extern const uint8_t mem_00AAD40C[];
extern const uint8_t mem_00AAD404[];
extern const uint8_t mem_00AAD20C[];
extern const uint8_t mem_00AAD3A8[];
extern const uint8_t mem_00AABEF8[];
extern const uint8_t mem_00AAD3FC[];
extern const uint8_t mem_00AAD21C[];

static inline void* getWriter(void* self) {
    return static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
}

static void writeObjectTypeEntry(void* self, const void* typeName, int32_t count) {
    ext_007275F0(getWriter(self), mem_00AAD3D8);
    ext_007279A0(getWriter(self), typeName);
    ext_00728410(getWriter(self));
    void* writer = getWriter(self);
    ext_007275F0(writer, mem_00AAD48C);
    ext_00727C80(writer, count);
    ext_007283B0(writer);
    ext_007284D0(getWriter(self));
    ext_007283B0(getWriter(self));
}

extern void __thiscall fn_0077D960(void* self, void* arg0) {
    ext_007287E0(getWriter(self), mem_00B5D2C0);
    ext_007287E0(getWriter(self), mem_00AAEFE0);
    ext_007287E0(getWriter(self), mem_00AAEF3C);
    ext_007287E0(getWriter(self), mem_00B5D2C0);
    ext_007275F0(getWriter(self), mem_00AAD3CC);
    ext_00728410(getWriter(self));

    int32_t baseModelCount = ext_006B99C0(reinterpret_cast<void*>(ext_006B99C0(arg0))) - 1;
    int32_t totalCount = ext_006E9420(reinterpret_cast<void*>(ext_006B99C0(arg0))) + baseModelCount;
    ext_006BC7E0(arg0);
    ext_006BC7E0(arg0);

    int32_t modelCount = baseModelCount + 8;
    totalCount += 8;

    void* flagsObj = lift_field<void*>(self, 0xB4);
    if (ext_0072CF10(flagsObj, 1)) {
        totalCount += ext_006D55F0(reinterpret_cast<void*>(ext_006B99C0(arg0)));
    }
    if (ext_0072CF10(flagsObj, 2)) {
        totalCount += ext_006C9FD0(reinterpret_cast<void*>(ext_006B99C0(arg0)));
    }
    if (ext_0072CF10(flagsObj, 3)) {
        totalCount += ext_006C9360(reinterpret_cast<void*>(ext_006B99C0(arg0)));
    }
    if (ext_0072CF10(flagsObj, 4)) {
        totalCount += ext_006E9610(reinterpret_cast<void*>(ext_006B99C0(arg0)), 0);
    }
    if (ext_006BC7B0(arg0) != 0) {
        totalCount += 1;
    }
    totalCount += ext_006BC730(arg0);
    if (ext_0072CF10(flagsObj, 8)) {
        totalCount += ext_006BC600(arg0);
    }
    if (ext_0072CF10(flagsObj, 8)) {
        totalCount += ext_00715550(arg0);
        totalCount += ext_006CA6A0(arg0);
    }

    void* writer = getWriter(self);
    ext_007275F0(writer, mem_00AACD0C);
    ext_00727C80(writer, 0x64);
    ext_007283B0(writer);

    writer = getWriter(self);
    ext_007275F0(writer, mem_00AAD48C);
    ext_00727C80(writer, totalCount);
    ext_007283B0(writer);

    if (modelCount > 0) {
        writeObjectTypeEntry(self, mem_00AAD264, modelCount);
    }
    if (ext_006E9420(reinterpret_cast<void*>(ext_006B99C0(arg0))) != 0) {
        int32_t cnt = ext_006E9420(reinterpret_cast<void*>(ext_006B99C0(arg0)));
        writeObjectTypeEntry(self, mem_00AA96F8, cnt);
    }
    if (ext_0072CF10(lift_field<void*>(self, 0xB4), 1)) {
        if (ext_006D55F0(reinterpret_cast<void*>(ext_006B99C0(arg0))) != 0) {
            int32_t cnt = ext_006D55F0(reinterpret_cast<void*>(ext_006B99C0(arg0)));
            writeObjectTypeEntry(self, mem_00AAD40C, cnt);
        }
    }
    if (ext_0072CF10(lift_field<void*>(self, 0xB4), 2)) {
        if (ext_006C9FD0(reinterpret_cast<void*>(ext_006B99C0(arg0))) != 0) {
            int32_t cnt = ext_006C9FD0(reinterpret_cast<void*>(ext_006B99C0(arg0)));
            writeObjectTypeEntry(self, mem_00AAD404, cnt);
        }
    }
    if (ext_0072CF10(lift_field<void*>(self, 0xB4), 3)) {
        if (ext_006C9360(reinterpret_cast<void*>(ext_006B99C0(arg0))) != 0) {
            int32_t cnt = ext_006C9360(reinterpret_cast<void*>(ext_006B99C0(arg0)));
            writeObjectTypeEntry(self, mem_00AAD20C, cnt);
        }
    }
    if (ext_006BC7B0(arg0) != 0) {
        writeObjectTypeEntry(self, mem_00AAD3A8, 1);
    }
    if (ext_0072CF10(lift_field<void*>(self, 0xB4), 4)) {
        if (ext_006E9610(reinterpret_cast<void*>(ext_006B99C0(arg0)), 0) != 0) {
            int32_t cnt = ext_006E9610(reinterpret_cast<void*>(ext_006B99C0(arg0)), 0);
            writeObjectTypeEntry(self, mem_00AABEF8, cnt);
        }
    }
    if ((ext_0072CF10(lift_field<void*>(self, 0xB4), 8) && ext_006BC600(arg0) != 0) ||
        ext_006BC730(arg0) != 0) {
        int32_t v1 = ext_006BC730(arg0);
        int32_t v2 = ext_0072CF10(lift_field<void*>(self, 0xB4), 8) ? ext_006BC600(arg0) : 0;
        writeObjectTypeEntry(self, mem_00AAD3FC, v2 + v1);
    }
    if (ext_0072CF10(lift_field<void*>(self, 0xB4), 8) && ext_006CA6A0(arg0) > 0) {
        int32_t cnt = ext_006CA6A0(arg0);
        writeObjectTypeEntry(self, mem_00AAB8C0, cnt);
    }
    if (ext_0072CF10(lift_field<void*>(self, 0xB4), 8) && ext_00715550(arg0) > 0) {
        int32_t cnt = ext_00715550(arg0);
        writeObjectTypeEntry(self, mem_00AAD21C, cnt);
    }

    ext_007284D0(getWriter(self));
    ext_007283B0(getWriter(self));
}
} // namespace lift_0077D960

// [0x0077FE50]
namespace lift_0077FE50 {
void* ext_007802A0();

// @name getParameterEntry_0077FE50
// @summary Returns the address of parameter descriptor entry `index` (304-byte stride, +4 header offset) from the lazily initialized parameter table.
// @field ParameterTable +0x04 uint32_t field_0x04

void* fn_0077FE50(uint32_t index) {
    uint8_t* table = static_cast<uint8_t*>(ext_007802A0());
    uint32_t base = *reinterpret_cast<uint32_t*>(table + 0x04);
    uint32_t addr = base + index * 304u + 0x04u;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}
} // namespace lift_0077FE50

// [0x0077FE90] sub_0077FE90 (32 bytes)
namespace lift_0077FE90 {
// Known callee 0x007802A0: InitParameterTable (Initializes the global parameter descriptor table once if not already initialized and returns its base pointer.)
extern void* ext_007802A0(); // InitParameterTable

// @name ParameterTable::getEntryValue
// @summary Returns the uint32 at offset 0x104 of entry `index` (304-byte stride) in the table whose pointer lives at base+0x04.
// @field ParameterTable +0x04 uint8_t* field_0x04
// @field ParameterTableEntry +0x104 uint32_t field_0x104
uint32_t fn_0077FE90(uint32_t index) {
    void* base = ext_007802A0();
    uint8_t* table = lift_field<uint8_t*>(base, 0x04);
    // 304 == 19 * 16: the asm computes (index + 2*9*index) << 4.
    uint32_t offset = index * 304u;
    return lift_field<uint32_t>(table, static_cast<ptrdiff_t>(offset + 0x104u));
}
} // namespace lift_0077FE90

// [0x0077FE70] sub_0077FE70 (32 bytes)
namespace lift_0077FE70 {
// Known callee 0x007802A0: InitParameterTable (Initializes the global parameter descriptor table once if not already initialized and returns its base pointer.)
extern void* ext_007802A0(); // InitParameterTable
// Known callee 0x00780160: findItemIndexByName (Searches an array of 0x130-byte entries for a matching name string at +0x04 and returns its index or -1.)
extern int32_t ext_00780160(void* self, const char* name); // findItemIndexByName

// @name findParameterIndexByName
// @summary Gets the parameter table base via InitParameterTable and returns the index of the entry matching the given name, or -1.
int32_t fn_0077FE70(const char* name) {
    void* table = ext_007802A0();
    return ext_00780160(table, name);
}
} // namespace lift_0077FE70

// [0x0077FEF0] sub_0077FEF0 (128 bytes)
namespace lift_0077FEF0 {
// Known callee 0x0077FE90: ParameterTable::getEntryValue (Returns the uint32 at offset 0x104 of entry `index` (304-byte stride) in the table whose pointer lives at base+0x04.)
extern uint32_t ext_0077FE90(uint32_t index); // ParameterTable::getEntryValue

// @name ParameterTable::setEntryValueIfInRange
// @class ParameterTable
// @summary Reads the entry type via getEntryValue(index); if type is 1 or 3 and value is in [0,2), or type is 2 and value is in [0,3), stores value as a uint32 at table + index*16.
// @field Unknown +0x00 void* field_0x00
// @field ParameterTable +0x04 uint8_t* field_0x04
void fn_0077FEF0(void* self, uint32_t index, uint32_t value) {
    const int32_t v = static_cast<int32_t>(value);
    const uint32_t type = ext_0077FE90(index);

    // Upper bound of the accepted value range depends on the entry type.
    int32_t limit;
    if (type == 1) {
        limit = 2;
    } else if (type == 2) {
        limit = 3;
    } else if (type == 3) {
        limit = 2;
    } else {
        return;
    }

    if (v < 0 || v >= limit) {
        return;
    }

    void* table_owner = lift_field<void*>(self, 0x00);
    uint8_t* table = lift_field<uint8_t*>(table_owner, 0x04);
    lift_field<uint32_t>(table, static_cast<ptrdiff_t>(index << 4)) = value;
}
} // namespace lift_0077FEF0

// [0x0077FDB0] sub_0077FDB0 (112 bytes)
namespace lift_0077FDB0 {
// @name ParameterCacheHolder::init
// @class ParameterCacheHolder
// @summary Allocates an 8-byte ParameterCache, populates it via ParameterCache::populate, stores it at +0x00, and returns self.
// @field ParameterCacheHolder +0x00 void* cache

extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_007801D0(void* self); // ParameterCache::populate

void* fn_0077FDB0(void* self) {
    void* cache = ext_006A5C62(0x8);
    if (cache != nullptr) {
        *reinterpret_cast<void**>(self) = ext_007801D0(cache);
    } else {
        *reinterpret_cast<void**>(self) = nullptr;
    }
    return self;
}
} // namespace lift_0077FDB0

// [0x00771AF0]
namespace lift_00771AF0 {
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void ext_007AA410(void* arg0, void* arg1); // write3dsSceneFile
extern void ext_007A8BC0(uint32_t* slot); // ReleaseCachedSlot
extern void ext_007A92B0(void** pObj); // Destroy3dsScene
extern void ext_0079EEF0(void); // FreePackedObjectTable

static inline bool has3dsError() {
    return mem_00B61218 != 0 && mem_00B61219 == 0;
}

// @name export3dsScene
// @class Export3DS
// @summary Writes a 3DS scene file, releases the cached slot, destroys the 3DS scene object, and frees the packed object table.
// @field Unknown +0xB8 void* field_0xB8
// @field Unknown +0xBC void* field_0xBC
// @field Unknown +0xC0 uint32_t field_0xC0
bool __thiscall fn_00771AF0(void* self) {
    ext_007AA410(lift_field<void*>(self, 0xB8), lift_field<void*>(self, 0xBC));
    if (has3dsError()) {
        return false;
    }

    ext_007A8BC0(&lift_field<uint32_t>(self, 0xC0));
    if (has3dsError()) {
        return false;
    }

    ext_007A92B0(&lift_field<void*>(self, 0xBC));
    if (has3dsError()) {
        return false;
    }

    ext_0079EEF0();
    if (has3dsError()) {
        return false;
    }

    return true;
}
} // namespace lift_00771AF0

// [0x00778380] sub_00778380 (144 bytes)
namespace lift_00778380 {
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_006C7230(void* self); // FbxExporter::CopyConfigToTarget
extern void __thiscall ext_0079C4F0(void* self, void* list); // serializePropertyList_0079C4F0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name FbxExporter::syncAndSerializeProperties_00778380
// @class FbxExporter
// @summary Builds a temporary clamped helper, copies config on owner, fills the helper via owner's virtual slot +0x10, serializes properties from this+0xAC, and destroys the helper, returning true.
// @field Unknown +0xAC void* field_0xAC
uint8_t __thiscall fn_00778380(void* self, void* owner) {
    alignas(8) uint8_t local_obj[0x20]{};
    ext_006D2130(local_obj, 0x10, 4);
    lift_field<void*>(local_obj, 0x14) = local_obj + 0x10;

    ext_006C7230(owner);

    using SlotFn = void(__thiscall*)(void* obj, void* ctx);
    void* vtbl = lift_field<void*>(owner, 0x00);
    auto slot4 = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x10));
    slot4(owner, local_obj);

    ext_0079C4F0(lift_field<void*>(self, 0xAC), local_obj);

    ext_006D2160(local_obj);
    return 1;
}
} // namespace lift_00778380

// [0x0077D0D0]
namespace lift_0077D0D0 {
extern void ext_0077FB40(); // setDoubleQuadToOnes
void* fn_0077FB40(void* self);

extern void ext_007275F0(); // serializeStringRecord_007275F0
void __thiscall fn_007275F0(void* self, const void* str);

extern void ext_00727C80(); // writeInt32_00727C80
void __thiscall fn_00727C80(void* self, int32_t val);

extern void ext_007283B0(); // conditionalRefresh_007283B0
void __thiscall fn_007283B0(void* self);

extern void ext_006BAA50(); // ObjExporter::upperCaseCopy
void* __thiscall fn_006BAA50(void* self, void* out);

extern void ext_006E7460(); // getField_0x0
int32_t __fastcall fn_006E7460(void* self);

extern void ext_007279A0(); // writeString_007279A0
void __thiscall fn_007279A0(void* self, int32_t str);

extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
void __thiscall fn_006B9D70(void* self);

extern void ext_0070C000(); // getField_0x198
uint8_t __fastcall fn_0070C000(void* self);

extern void ext_006D2130(); // InitClampedMin1
void __thiscall fn_006D2130(void* self, int32_t arg1, int32_t arg2);

extern void ext_0079C4F0(); // serializePropertyList_0079C4F0
void __thiscall fn_0079C4F0(void* self, void* list);

extern void ext_006D2160(); // thunk_ResetAndFreeBuffer156
void __thiscall fn_006D2160(void* self);

extern void ext_006D80A0(); // noop
void __cdecl fn_006D80A0(void);

// @name FbxExporter::serializeObject_0077D0D0
// @class FbxExporter
// @summary Serializes an object's header (0x65), uppercase name (+0xF4), byte flag (+0x198), and property list (via vslot 4) to the writer at +0xAC.
// @field Unknown +0xAC void* writer
uint8_t __thiscall fn_0077D0D0(void* self, void* arg1) {
    (void)&ext_0077FB40;
    (void)&ext_007275F0;
    (void)&ext_00727C80;
    (void)&ext_007283B0;
    (void)&ext_006BAA50;
    (void)&ext_006E7460;
    (void)&ext_007279A0;
    (void)&ext_006B9D70;
    (void)&ext_0070C000;
    (void)&ext_006D2130;
    (void)&ext_0079C4F0;
    (void)&ext_006D2160;
    (void)&ext_006D80A0;

    alignas(8) uint8_t local_28[0x20];
    fn_0077FB40(local_28);

    void* writer = lift_field<void*>(self, 0xAC);
    void* stream = static_cast<uint8_t*>(writer) + 0x4;
    fn_007275F0(stream, reinterpret_cast<const void*>(0x00AACD0Cu));
    fn_00727C80(stream, 0x65);
    fn_007283B0(stream);

    alignas(4) uint8_t local_48[0x20];
    void* upper = fn_006BAA50(static_cast<uint8_t*>(arg1) + 0xF4, local_48);
    int32_t name_str = fn_006E7460(upper);

    writer = lift_field<void*>(self, 0xAC);
    stream = static_cast<uint8_t*>(writer) + 0x4;
    fn_007275F0(stream, reinterpret_cast<const void*>(0x00AAE4D0u));
    fn_007279A0(stream, name_str);
    fn_007283B0(stream);
    fn_006B9D70(local_48);

    uint8_t flag = fn_0070C000(arg1);
    writer = lift_field<void*>(self, 0xAC);
    stream = static_cast<uint8_t*>(writer) + 0x4;
    fn_007275F0(stream, reinterpret_cast<const void*>(0x00AAD91Cu));
    fn_00727C80(stream, static_cast<int32_t>(flag));
    fn_007283B0(stream);

    alignas(4) uint8_t local_10[0x18];
    fn_006D2130(local_10, 0x10, 0x4);
    lift_field<void*>(local_10, 0x14) = local_10 + 0x10;

    void** vtbl = *reinterpret_cast<void***>(arg1);
    using VSlot4 = void(__thiscall*)(void*, void*);
    reinterpret_cast<VSlot4>(vtbl[4])(arg1, local_10);

    fn_0079C4F0(lift_field<void*>(self, 0xAC), local_10);
    fn_006D2160(local_10);
    fn_006D80A0();

    return 1;
}
} // namespace lift_0077D0D0

// [0x00776680]
namespace lift_00776680 {
// @name FbxExporter::serializeItems_00776680
// @class FbxExporter
// @summary Iterates over items from the argument, serializes each item's name, vslot-6 string, and vslot-4 property list to the stream at +0xAC.
// @field Unknown +0xAC void* field_0xAC


extern int32_t __thiscall ext_006BC390(void* self); // forwardMember_0x4
extern void* __thiscall ext_006BC3A0(void* self, int32_t index); // FbxImporter::ForwardCountItemsByType
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_0079C4F0(void* self, void* list); // serializePropertyList_0079C4F0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern const char mem_00AA96F8[];
extern const char mem_00AACD0C[];

extern bool __thiscall fn_00776680(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    int32_t count = ext_006BC390(arg);
    if (count <= 0) {
        return true;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006BC3A0(arg, i);
        void** vtbl = *reinterpret_cast<void***>(item);

        ext_007275F0(getTarget(), mem_00AA96F8);
        ext_007279A0(getTarget(), ext_006BADB0(item));

        uint8_t tmpStr[32] = {};
        using VSlot6Fn = void* (__thiscall*)(void*, void*);
        void* strObj = reinterpret_cast<VSlot6Fn>(vtbl[6])(item, tmpStr);
        ext_007279A0(getTarget(), ext_006E7460(strObj));
        ext_006B9D70(tmpStr);

        ext_00728410(getTarget());
        ext_007275F0(getTarget(), mem_00AACD0C);
        ext_00727C80(getTarget(), 0x64);
        ext_007283B0(getTarget());

        uint8_t propList[64] = {};
        ext_006D2130(propList, 0x10, 0x4);
        *reinterpret_cast<void**>(propList + 0x14) = propList + 0x10;

        using VSlot4Fn = void (__thiscall*)(void*, void*);
        reinterpret_cast<VSlot4Fn>(vtbl[4])(item, propList);

        ext_0079C4F0(lift_field<void*>(base, 0xAC), propList);
        ext_006D2160(propList);

        ext_007284D0(getTarget());
        ext_007283B0(getTarget());
    }

    return true;
}
} // namespace lift_00776680

// [0x00776CE0]
namespace lift_00776CE0 {
extern void ext_00715550(); // getField_0xC
int32_t __thiscall fn_00715550(void* self);

extern void ext_006BC440(); // getItemAt0x1c
void* __thiscall fn_006BC440(void* self, int32_t index);

extern void ext_007275F0(); // serializeStringRecord_007275F0
void __thiscall fn_007275F0(void* self, const void* str);

extern void ext_006BADB0(); // thisAdjustor_0x4
int32_t __thiscall fn_006BADB0(void* self);

extern void ext_007279A0(); // writeString_007279A0
void __thiscall fn_007279A0(void* self, int32_t str);

extern void ext_006E7460(); // getField_0x0
int32_t __thiscall fn_006E7460(void* self);

extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
void __thiscall fn_006B9D70(void* self);

extern void ext_00728410(); // advanceFieldEntry
void __thiscall fn_00728410(void* self);

extern void ext_007283B0(); // conditionalRefresh_007283B0
void __thiscall fn_007283B0(void* self);

extern void ext_00727C80(); // writeInt32_00727C80
void __thiscall fn_00727C80(void* self, int32_t val);

extern void ext_006D2130(); // InitClampedMin1
void __thiscall fn_006D2130(void* self, int32_t arg1, int32_t arg2);

extern void ext_0079C4F0(); // serializePropertyList_0079C4F0
void __thiscall fn_0079C4F0(void* self, void* list);

extern void ext_00776ED0(); // FbxExporter::serializeBodyPartTransforms_00776ED0
void __thiscall fn_00776ED0(void* self, void* arg1, int32_t index);

extern void ext_006D2160(); // thunk_ResetAndFreeBuffer156
void __thiscall fn_006D2160(void* self);

extern void ext_007284D0(); // conditionalAdvance_007284D0
void __thiscall fn_007284D0(void* self);

// @name FbxExporter::serializeItems_00776CE0
// @class FbxExporter
// @summary Iterates over items in arg1, serializing each item's header, strings, property list, and body-part transforms to the writer at +0xAC.
// @field Unknown +0xAC void* writer
void __thiscall fn_00776CE0(void* self, void* arg1) {
    (void)&ext_00715550;
    (void)&ext_006BC440;
    (void)&ext_007275F0;
    (void)&ext_006BADB0;
    (void)&ext_007279A0;
    (void)&ext_006E7460;
    (void)&ext_006B9D70;
    (void)&ext_00728410;
    (void)&ext_007283B0;
    (void)&ext_00727C80;
    (void)&ext_006D2130;
    (void)&ext_0079C4F0;
    (void)&ext_00776ED0;
    (void)&ext_006D2160;
    (void)&ext_007284D0;

    int32_t count = fn_00715550(arg1);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* item = fn_006BC440(arg1, i);
        void* writer = lift_field<void*>(self, 0xAC);
        void* stream = static_cast<char*>(writer) + 4;

        fn_007275F0(stream, reinterpret_cast<const void*>(0x00AAD21C));
        int32_t item_str = fn_006BADB0(item);
        stream = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
        fn_007279A0(stream, item_str);

        uint8_t buf1[0x4C];
        void** vtbl = *reinterpret_cast<void***>(item);
        using vslot6_t = void* (__thiscall*)(void*, void*);
        void* ret1 = reinterpret_cast<vslot6_t>(vtbl[6])(item, buf1);
        int32_t s1 = fn_006E7460(ret1);
        stream = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
        fn_007279A0(stream, s1);
        fn_006B9D70(buf1);

        stream = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
        fn_00728410(stream);

        uint8_t buf2[0x4C];
        vtbl = *reinterpret_cast<void***>(item);
        void* ret2 = reinterpret_cast<vslot6_t>(vtbl[6])(item, buf2);
        int32_t s2 = fn_006E7460(ret2);
        stream = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
        fn_007275F0(stream, reinterpret_cast<const void*>(0x00AA8E24));
        fn_007279A0(stream, s2);
        fn_007283B0(stream);
        fn_006B9D70(buf2);

        stream = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
        fn_007275F0(stream, reinterpret_cast<const void*>(0x00AAD91C));
        fn_00727C80(stream, 0);
        fn_007283B0(stream);

        uint8_t list_buf[0x18];
        fn_006D2130(list_buf, 0x10, 4);
        *reinterpret_cast<void**>(list_buf + 0x14) = list_buf + 0x10;
        vtbl = *reinterpret_cast<void***>(item);
        using vslot4_t = void (__thiscall*)(void*, void*);
        reinterpret_cast<vslot4_t>(vtbl[4])(item, list_buf);

        fn_0079C4F0(lift_field<void*>(self, 0xAC), list_buf);
        fn_00776ED0(self, arg1, i);
        fn_006D2160(list_buf);

        stream = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
        fn_007284D0(stream);
        stream = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
        fn_007283B0(stream);
    }
}
} // namespace lift_00776CE0

// [0x007779C0]
namespace lift_007779C0 {
extern int32_t __fastcall ext_006BC730(void* self); // getField_0x54
extern void* __thiscall ext_006BC740(void* self, int32_t index); // getItemAt0x64
extern void __thiscall ext_007275F0(void* self, const char* str); // serializeStringRecord_007275F0
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006B9D80(void* self, const void* s); // initAssignCString_006B9D80
extern void __fastcall ext_0072FD70(void* self); // SceneWriter::writeTempValue_0072FD70
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00724BF0(void* self, uint32_t arg, void* temp); // writeTempStringRecord_00724BF0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __fastcall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_0079C4F0(void* self, void* arg); // serializePropertyList_0079C4F0
extern void __thiscall ext_00777B90(void* self, void* arg); // FbxExporter::processEntries
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __fastcall ext_007284D0(void* self); // conditionalAdvance_007284D0

// @name serializeItems_007779C0
// @class FbxExporter
// @summary Iterates over items in arg, serializing each item's metadata, type tag, and properties to the writer at +0xAC.
// @field Unknown +0xAC void* field_0xAC
extern uint8_t __thiscall fn_007779C0(void* self, void* arg) {
    int32_t count = ext_006BC730(arg);
    if (count <= 0) {
        return 1;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006BC740(arg, i);
        const void* tag = (lift_field<uint8_t>(item, 0x14C) == 0x62)
                              ? reinterpret_cast<const void*>(0x00AAD100)
                              : reinterpret_cast<const void*>(0x00AAD0F4);

        void* writer_base = lift_field<void*>(self, 0xAC);
        void* writer = static_cast<char*>(writer_base) + 4;

        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAD3FC));

        alignas(4) uint8_t tmp1[0x4C];
        ext_006B9D80(tmp1, ext_006BADB0(item));
        ext_0072FD70(writer);

        alignas(4) uint8_t local_obj[0x4C];
        void** item_vtbl = *reinterpret_cast<void***>(item);
        using vslot6_t = void*(__thiscall*)(void*, void*);
        void* obj_ret = reinterpret_cast<vslot6_t>(item_vtbl[6])(item, local_obj);
        int32_t val = ext_006E7460(obj_ret);

        alignas(4) uint8_t tmp2[0x4C];
        ext_006B9D80(tmp2, reinterpret_cast<const void*>(static_cast<uintptr_t>(val)));
        ext_0072FD70(writer);
        ext_006B9D70(local_obj);

        ext_00728410(writer);

        alignas(4) uint8_t tmp3[0x4C];
        ext_006B9D80(tmp3, tag);
        ext_00724BF0(writer, 0x00AA8E24, tmp3);

        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AACD0C));
        ext_00727C80(writer, 0x64);
        ext_007283B0(writer);

        alignas(4) uint8_t prop_list[0x18];
        ext_006D2130(prop_list, 0x10, 4);
        *reinterpret_cast<void**>(prop_list + 0x14) = prop_list + 0x10;

        item_vtbl = *reinterpret_cast<void***>(item);
        using vslot4_t = void(__thiscall*)(void*, void*);
        reinterpret_cast<vslot4_t>(item_vtbl[4])(item, prop_list);

        ext_0079C4F0(writer_base, prop_list);
        ext_00777B90(self, item);
        ext_006D2160(prop_list);

        ext_007284D0(writer);
        ext_007283B0(writer);
    }

    return 1;
}
} // namespace lift_007779C0

// [0x00776810]
namespace lift_00776810 {
extern void ext_006CA6A0(); // getField_0x24
int32_t __fastcall fn_006CA6A0(void* self);

extern void ext_006BC520(); // getItemAt0x34
void* __thiscall fn_006BC520(void* self, int32_t index);

extern void ext_007275F0(); // serializeStringRecord_007275F0
void __thiscall fn_007275F0(void* self, const void* str);

extern void ext_006BADB0(); // thisAdjustor_0x4
int32_t __thiscall fn_006BADB0(void* self);

extern void ext_007279A0(); // writeString_007279A0
void __thiscall fn_007279A0(void* self, int32_t str);

extern void ext_006E7460(); // getField_0x0
int32_t __fastcall fn_006E7460(void* self);

extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
void __thiscall fn_006B9D70(void* self);

extern void ext_00728410(); // advanceFieldEntry
void __thiscall fn_00728410(void* self);

extern void ext_007283B0(); // conditionalRefresh_007283B0
void __thiscall fn_007283B0(void* self);

extern void ext_00727C80(); // writeInt32_00727C80
void __thiscall fn_00727C80(void* self, int32_t val);

extern void ext_006D2130(); // InitClampedMin1
void __thiscall fn_006D2130(void* self, int32_t arg1, int32_t arg2);

extern void ext_0079C4F0(); // serializePropertyList_0079C4F0
void __thiscall fn_0079C4F0(void* self, void* list);

extern void ext_006D2160(); // thunk_ResetAndFreeBuffer156
void __thiscall fn_006D2160(void* self);

extern void ext_007284D0(); // conditionalAdvance_007284D0
void __thiscall fn_007284D0(void* self);

static inline void** vtblOf(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

// @name FbxExporter::serializeItemList_00776810
// @class FbxExporter
// @summary Iterates over items in arg1 and serializes each item's header, strings, and property list to the writer at +0xAC.
// @field Unknown +0xAC void* writer
void __thiscall fn_00776810(void* self, void* arg1) {
    (void)&ext_006CA6A0;
    (void)&ext_006BC520;
    (void)&ext_007275F0;
    (void)&ext_006BADB0;
    (void)&ext_007279A0;
    (void)&ext_006E7460;
    (void)&ext_006B9D70;
    (void)&ext_00728410;
    (void)&ext_007283B0;
    (void)&ext_00727C80;
    (void)&ext_006D2130;
    (void)&ext_0079C4F0;
    (void)&ext_006D2160;
    (void)&ext_007284D0;

    int32_t count = fn_006CA6A0(arg1);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* item = fn_006BC520(arg1, i);
        void* writer = lift_field<void*>(self, 0xAC);
        void* writerSub = static_cast<uint8_t*>(writer) + 4;

        fn_007275F0(writerSub, reinterpret_cast<const void*>(0x00AAB8C0));
        int32_t v0 = fn_006BADB0(item);
        fn_007279A0(writerSub, v0);

        uint8_t buf1[0x4C];
        using VSlot6Fn = void* (__thiscall *)(void*, void*);
        void* res1 = reinterpret_cast<VSlot6Fn>(vtblOf(item)[6])(item, buf1);
        int32_t s1 = fn_006E7460(res1);
        fn_007279A0(writerSub, s1);
        fn_006B9D70(buf1);
        fn_00728410(writerSub);

        uint8_t buf2[0x4C];
        void* res2 = reinterpret_cast<VSlot6Fn>(vtblOf(item)[6])(item, buf2);
        int32_t s2 = fn_006E7460(res2);
        writer = lift_field<void*>(self, 0xAC);
        writerSub = static_cast<uint8_t*>(writer) + 4;
        fn_007275F0(writerSub, reinterpret_cast<const void*>(0x00AA8E24));
        fn_007279A0(writerSub, s2);
        fn_007283B0(writerSub);
        fn_006B9D70(buf2);

        writer = lift_field<void*>(self, 0xAC);
        writerSub = static_cast<uint8_t*>(writer) + 4;
        fn_007275F0(writerSub, reinterpret_cast<const void*>(0x00AAD91C));
        fn_00727C80(writerSub, 0);
        fn_007283B0(writerSub);

        uint8_t propList[0x18];
        fn_006D2130(propList, 0x10, 4);
        lift_field<void*>(propList, 0x14) = propList + 0x10;
        using VSlot4Fn = void (__thiscall *)(void*, void*);
        reinterpret_cast<VSlot4Fn>(vtblOf(item)[4])(item, propList);
        fn_0079C4F0(lift_field<void*>(self, 0xAC), propList);
        fn_006D2160(propList);

        writer = lift_field<void*>(self, 0xAC);
        writerSub = static_cast<uint8_t*>(writer) + 4;
        fn_007284D0(writerSub);
        fn_007283B0(writerSub);
    }
}
} // namespace lift_00776810

// [0x0077D4D0]
namespace lift_0077D4D0 {
struct Arg76 {
    uint8_t data[0x4c];
};

extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
void __thiscall ext_007275F0(void* self, const char* key);
void __thiscall ext_007279A0(void* self, const char* s);
void __thiscall ext_007283B0(void* self);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_0072BF40(void* self);
extern void __fastcall ext_0072C050(void* self, int edx_unused, uint8_t value); // setField_0x14
void* __thiscall ext_006B9D20(void* self, void* obj);
void __thiscall ext_0072C060(uint8_t* self, void* arg);
bool __thiscall ext_0072C110(void* self, uint32_t arg1, void* path, uint32_t arg3);
uint8_t ext_0072C870(Arg76 filename_obj, uint32_t compress, void* local_obj);
const char* __thiscall ext_00726550(void* self, const char* path);
void* __thiscall ext_006B9D80(void* self, const char* s);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void __thiscall ext_00704DB0(void* self, const char* name);
void __thiscall ext_00704EC0(void* self, const char* name);
void __thiscall ext_0079C4F0(void* self, void* propList);
uint32_t __fastcall ext_00704DA0(void* ecx);
void __thiscall ext_00727C80(void* self, int32_t val);
void* __thiscall ext_0072CB00(void* self, void* arg);
uint8_t __thiscall ext_007285D0(void* self, Arg76 arg1, Arg76 arg2);
void __thiscall ext_006D2160(void* self);
void __thiscall ext_0072BF70(void* self);

extern const char mem_00AA8E24[];
extern const char mem_00AABAA4[];
extern const char mem_00AACD0C[];
extern const char mem_00AAD8DC[];
extern const char mem_00AAD8C8[];
extern const char mem_00AAD8BC[];
extern const char mem_00AAD8A8[];
extern const char mem_00AAD8A0[];

static inline void** vtblOf(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

// @name AssetExporter::exportAssetWithProperties_0077D4D0
// @class AssetExporter
// @summary Exports an asset object, its properties, and optionally its media file content to the archive stream.
// @field AssetExporter +0x04 void* handlerManager
// @field AssetExporter +0xAC void* archiveWriter
uint8_t __thiscall fn_0077D4D0(void* self, void* assetObj, void* pathObj, uint8_t* outConverted, uint8_t includeContent) {
    Arg76 strTmp;
    using GetNameFn = void* (__thiscall*)(void*, void*);
    void* nameObj = reinterpret_cast<GetNameFn>(vtblOf(assetObj)[0x18 / 4])(assetObj, &strTmp);
    const char* nameStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(nameObj)));

    uint8_t* writer = lift_field<uint8_t*>(self, 0xac) + 4;
    ext_007275F0(writer, mem_00AA8E24);
    ext_007279A0(writer, nameStr);
    ext_007283B0(writer);
    ext_006B9D70(&strTmp);

    uint8_t local_1c[0x68];
    ext_0072BF40(local_1c);
    ext_0072C050(local_1c, 0, 1);

    Arg76 tmp1;
    ext_006B9D20(&tmp1, pathObj);
    ext_0072C060(local_1c, &tmp1);

    *outConverted = 0;
    if (includeContent != 0 && local_1c[0x64] == 0) {
        void* mgr = lift_field<void*>(self, 0x4);
        int32_t count = lift_field<int32_t>(mgr, 0x16c);
        void** handlers = lift_field<void**>(mgr, 0x17c);
        for (int32_t i = 0; i < count; ++i) {
            if (ext_0072C110(handlers[i], 0, pathObj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_1c)))) {
                if (local_1c[0x65] != 0) {
                    Arg76 tmp2;
                    ext_006B9D20(&tmp2, pathObj);
                    *outConverted = ext_0072C870(tmp2, 1, local_1c);
                }
                break;
            }
            if (local_1c[0x64] != 0) {
                break;
            }
        }
    }

    const char* pathStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(pathObj)));
    const char* relPath = ext_00726550(lift_field<uint8_t*>(self, 0xac) + 4, pathStr);
    Arg76 relPathObj;
    ext_006B9D80(&relPathObj, relPath);

    uint8_t propList[0x1c];
    ext_006D2130(propList, 0x10, 4);
    *reinterpret_cast<void**>(propList + 0x14) = propList + 0x10;

    const char* pathStr2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(pathObj)));
    ext_00704DB0(assetObj, pathStr2);
    const char* relPathStr2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&relPathObj)));
    ext_00704EC0(assetObj, relPathStr2);

    using CollectPropsFn = void (__thiscall*)(void*, void*);
    reinterpret_cast<CollectPropsFn>(vtblOf(assetObj)[0x10 / 4])(assetObj, propList);
    ext_0079C4F0(lift_field<void*>(self, 0xac), propList);

    uint32_t flagByte = ext_00704DA0(assetObj) & 0xff;
    writer = lift_field<uint8_t*>(self, 0xac) + 4;
    ext_007275F0(writer, mem_00AABAA4);
    ext_00727C80(writer, static_cast<int32_t>(flagByte));
    ext_007283B0(writer);

    if (includeContent != 0) {
        writer = lift_field<uint8_t*>(self, 0xac) + 4;
        ext_007275F0(writer, mem_00AACD0C);
        ext_00727C80(writer, 0x65);
        ext_007283B0(writer);

        writer = lift_field<uint8_t*>(self, 0xac) + 4;
        uint8_t b44 = local_1c[0x14];
        ext_007275F0(writer, mem_00AAD8DC);
        ext_00727C80(writer, static_cast<int32_t>(b44));
        ext_007283B0(writer);

        Arg76 tmpName;
        void* resolvedNameObj = ext_0072CB00(local_1c, &tmpName);
        const char* resolvedNameStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(resolvedNameObj)));
        writer = lift_field<uint8_t*>(self, 0xac) + 4;
        ext_007275F0(writer, mem_00AAD8C8);
        ext_007279A0(writer, resolvedNameStr);
        ext_007283B0(writer);
        ext_006B9D70(&tmpName);
    }

    const char* pathStr3 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(pathObj)));
    writer = lift_field<uint8_t*>(self, 0xac) + 4;
    ext_007275F0(writer, mem_00AAD8BC);
    ext_007279A0(writer, pathStr3);
    ext_007283B0(writer);

    const char* relPathStr3 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&relPathObj)));
    writer = lift_field<uint8_t*>(self, 0xac) + 4;
    ext_007275F0(writer, mem_00AAD8A8);
    ext_007279A0(writer, relPathStr3);
    ext_007283B0(writer);

    uint8_t result = 1;
    if (includeContent != 0) {
        writer = lift_field<uint8_t*>(self, 0xac) + 4;
        ext_007275F0(writer, mem_00AAD8A0);
        Arg76 a1;
        Arg76 a2;
        ext_006B9D20(&a1, &relPathObj);
        ext_006B9D20(&a2, pathObj);
        uint8_t ok = ext_007285D0(writer, a2, a1);
        result = (ok != 0) ? 1 : 0;
        ext_007283B0(lift_field<uint8_t*>(self, 0xac) + 4);
    }

    ext_006D2160(propList);
    ext_006B9D70(&relPathObj);
    ext_0072BF70(local_1c);
    return result;
}
} // namespace lift_0077D4D0

// [0x0077CB60]
namespace lift_0077CB60 {
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, const char* val); // writeString_007279A0
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void* __thiscall ext_00703BE0(void* self); // getFieldPtr_0x1F8
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_0079C4F0(void* self, void* arg); // serializePropertyList_0079C4F0
extern void* __thiscall ext_00703B50(void* self); // getSubobject_0x1AC
extern const char* __thiscall ext_00702200(void* self); // thisAdjustor_0x114_getField_0x0
extern const char* __thiscall ext_00702210(void* self); // thisAdjustor_0x160_getField_0x0
extern void* __thiscall ext_00703BA0(void* self); // getSubobject_0x258
extern uint32_t __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void* __thiscall ext_00703BD0(void* self); // getSubobject_0x248
extern int32_t __thiscall ext_00702420(void* self); // getField_0x108
extern int32_t __thiscall ext_00702460(void* self); // getField_0xF8
extern int32_t __thiscall ext_00702470(void* self); // getField_0xFC
extern int32_t __thiscall ext_00702480(void* self); // getField_0x100
extern int32_t __thiscall ext_00702490(void* self); // getField_0x104
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00AAD404[];
extern const char mem_00AA8E24[];
extern const char mem_00AACD0C[];
extern const char mem_00AAE38C[];
extern const char mem_00AAD214[];
extern const char mem_00AAD2B4[];
extern const char mem_00AAD8A8[];
extern const char mem_00AAE4BC[];
extern const char mem_00AAE4AC[];
extern const char mem_00AAE494[];
extern const char mem_00AAE478[];
extern const char mem_00AAE484[];
extern const char mem_00AAB920[];
extern const char mem_00AAE46C[];

// @name FbxExporter::serializeObject_0077CB60
// @class FbxExporter
// @summary Serializes an object's header, properties, numeric pairs, mode string, and 4 integer fields to the stream at +0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC

extern uint8_t __thiscall fn_0077CB60(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint8_t local_94[0x4C] = {};
    ext_006B9D10(local_94);

    uint8_t local_28[0x20] = {};
    ext_006D2370(local_28);

    auto stream = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    ext_007275F0(stream(), mem_00AAD404);
    ext_007279A0(stream(), ext_006BADB0(arg));

    uint8_t tmp48[0x4C] = {};
    using VSlot6Fn = void* (__thiscall*)(void*, void*);
    void** vtbl = *reinterpret_cast<void***>(arg);
    void* slot6_ret = reinterpret_cast<VSlot6Fn>(vtbl[6])(arg, tmp48);
    ext_007279A0(stream(), ext_006E7460(slot6_ret));
    ext_006B9D70(tmp48);
    ext_00728410(stream());

    const char* v0 = ext_006E7460(ext_00703BE0(arg));
    ext_007275F0(stream(), mem_00AA8E24);
    ext_007279A0(stream(), v0);
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AACD0C);
    ext_00727C80(stream(), 0xCA);
    ext_007283B0(stream());

    const char* v1 = ext_006BADB0(arg);
    ext_007275F0(stream(), mem_00AAE38C);
    ext_007279A0(stream(), v1);
    ext_007283B0(stream());

    uint8_t local_10[0x18] = {};
    ext_006D2130(local_10, 0x10, 4);
    *reinterpret_cast<void**>(local_10 + 0x14) = local_10 + 0x10;
    using VSlot4Fn = void (__thiscall*)(void*, void*);
    vtbl = *reinterpret_cast<void***>(arg);
    reinterpret_cast<VSlot4Fn>(vtbl[4])(arg, local_10);
    ext_0079C4F0(lift_field<void*>(base, 0xAC), local_10);

    const char* v2 = ext_006E7460(ext_00703B50(arg));
    ext_007275F0(stream(), mem_00AAD214);
    ext_007279A0(stream(), v2);
    ext_007283B0(stream());

    const char* v3 = ext_00702200(arg);
    ext_007275F0(stream(), mem_00AAD2B4);
    ext_007279A0(stream(), v3);
    ext_007283B0(stream());

    const char* v4 = ext_00702210(arg);
    ext_007275F0(stream(), mem_00AAD8A8);
    ext_007279A0(stream(), v4);
    ext_007283B0(stream());

    auto elem_double = [](void* arr, uint32_t idx) -> double {
        uintptr_t addr = static_cast<uintptr_t>(ext_006D23F0(arr, idx));
        return *reinterpret_cast<const double*>(addr);
    };

    ext_007275F0(stream(), mem_00AAE4BC);
    ext_00727FE0(stream(), elem_double(ext_00703BA0(arg), 0));
    ext_00727FE0(stream(), elem_double(ext_00703BA0(arg), 1));
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AAE4AC);
    ext_00727FE0(stream(), elem_double(ext_00703BD0(arg), 0));
    ext_00727FE0(stream(), elem_double(ext_00703BD0(arg), 1));
    ext_007283B0(stream());

    int32_t mode = ext_00702420(arg);
    ext_007275F0(stream(), mem_00AAE494);
    if (mode == 1) {
        ext_007279A0(stream(), mem_00AAE484);
    } else if (mode == 2) {
        ext_007279A0(stream(), mem_00AAE478);
    } else {
        ext_007279A0(stream(), mem_00AAB920);
    }
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AAE46C);
    ext_00727C80(stream(), ext_00702460(arg));
    ext_00727C80(stream(), ext_00702470(arg));
    ext_00727C80(stream(), ext_00702480(arg));
    ext_00727C80(stream(), ext_00702490(arg));
    ext_007283B0(stream());
    ext_007284D0(stream());
    ext_007283B0(stream());

    ext_006D2160(local_10);
    ext_006D80A0(local_28);
    ext_006B9D70(local_94);

    return 1;
}
} // namespace lift_0077CB60

// [0x00777EE0] sub_00777EE0 (48 bytes)
namespace lift_00777EE0 {
// @name FbxExporter::initEntries_00777EE0
// @class FbxExporter
// @summary Forwards one argument to three sibling initialization/refresh routines on this, then returns true.
// @field Unknown +0x00 void* self (implicit this; no fields accessed directly)


extern void __thiscall ext_00777F10(void* self, void* arg); // FbxExporter::writeEntryFromArg_00777F10
extern void __thiscall ext_00777FF0(void* self, void* arg); // FbxExporter::serializeSection_00777FF0
extern uint8_t __thiscall ext_00777FC0(void* self, void* arg); // Class_0073xxxx::refreshChildren_00777FC0

bool __thiscall fn_00777EE0(void* self, void* arg)
{
    ext_00777F10(self, arg);
    ext_00777FF0(self, arg);
    ext_00777FC0(self, arg);
    return true;
}
} // namespace lift_00777EE0

// [0x0077B350]
namespace lift_0077B350 {
// @name FbxExporter::serializeNode_0077B350
// @class FbxExporter
// @summary Serializes a node's header, properties, type-specific data, transforms, optional child transform, and optional extra transform.
// @field Unknown +0xAC void* field_0xAC


extern void __thiscall ext_007275F0(void* self, const char* key); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_00724BF0(void* self, uint32_t arg, void* temp); // writeTempStringRecord_00724BF0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_0079C4F0(void* self, void* propList); // serializePropertyList_0079C4F0
extern int32_t __fastcall ext_00710300(void* self); // getField_0x154
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_007279A0(void* self, const char* s); // writeString_007279A0
extern void __cdecl ext_006C7DB0(void* out_raw, const void* mat_raw); // matrixToEulerAnglesDeg
extern void __cdecl ext_00715C10(void* out_raw, const void* mat_raw); // Matrix3d::extractScale
extern void __cdecl ext_00741450(void* out, const void* pos, const void* angles, const void* scale); // composeTransform34FromEulerDegrees
extern void __cdecl ext_006C5A50(uint8_t* out, const uint8_t* a, const uint8_t* b); // transformInverseMultiply
extern void __thiscall ext_0077BF20(void* self, const double* values, uint32_t count); // Stream::writeDoubles_0077BF20
extern uint32_t __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern int32_t __cdecl ext_006C0510(void); // getGlobal_00B5D448
extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern int32_t __thiscall ext_006BDAF0(void* self); // MatchesLinkedTag
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __cdecl ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
extern void* __cdecl ext_006C81A0(void* dst, const void* src, const void* scale); // scaleMatrix3x3Rows
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern int32_t mem_00B5E400;

static void composeTransformFromMatrix(double* outMat, const uint8_t* srcMat) {
    double pos[4] = {
        lift_field<double>(srcMat, 0x60),
        lift_field<double>(srcMat, 0x68),
        lift_field<double>(srcMat, 0x70),
        1.0
    };
    double angles[3] = { 0.0, 0.0, 0.0 };
    double scale[3] = { 1.0, 1.0, 1.0 };
    ext_006C7DB0(angles, srcMat);
    ext_00715C10(scale, srcMat);
    for (int i = 0; i < 16; ++i) {
        outMat[i] = 0.0;
    }
    outMat[15] = 1.0;
    ext_00741450(outMat, pos, angles, scale);
}

extern uint8_t __thiscall fn_0077B350(void* self, void* arg) {
    uint8_t* node = static_cast<uint8_t*>(arg);
    auto getWriter = [&]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    void* writer = getWriter();
    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AACD0C));
    ext_00727C80(writer, 100);
    ext_007283B0(writer);

    writer = getWriter();
    uint32_t val150 = lift_field<uint8_t>(node, 0x150);
    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAD91C));
    ext_00727C80(writer, static_cast<int32_t>(val150));
    ext_007283B0(writer);

    uint8_t temp1a8[0x50];
    using VFunc18 = void* (__thiscall*)(void*, void*);
    void* vret18 = reinterpret_cast<VFunc18>(lift_field<void**>(node, 0)[0x18 / 4])(node, temp1a8);
    int32_t id = ext_006E7460(vret18);
    uint8_t tempArg[0x4C];
    ext_006B9D80(tempArg, reinterpret_cast<const char*>(static_cast<uintptr_t>(id)));
    ext_00724BF0(getWriter(), 0x00AA8E24, tempArg);
    ext_006B9D70(temp1a8);

    uint8_t propList[0x18];
    ext_006D2130(propList, 0x10, 4);
    lift_field<void*>(propList, 0x14) = propList + 0x10;
    using VFunc10 = void (__thiscall*)(void*, void*);
    reinterpret_cast<VFunc10>(lift_field<void**>(node, 0)[0x10 / 4])(node, propList);
    ext_0079C4F0(lift_field<void*>(self, 0xAC), propList);

    int32_t kind = ext_00710300(node);
    if (kind == 1) {
        writer = getWriter();
        double val158 = lift_field<double>(node, 0x158);
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE530));
        ext_00727FE0(writer, val158);
        ext_007283B0(writer);
    } else if (kind == 2) {
        int32_t subkind = lift_field<int32_t>(node, 0x160);
        if (subkind == 1) {
            writer = getWriter();
            ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE528));
            ext_007279A0(writer, reinterpret_cast<const char*>(0x00AABB6C));
            ext_007283B0(writer);
        } else if (subkind == 2) {
            writer = getWriter();
            ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE528));
            ext_007279A0(writer, reinterpret_cast<const char*>(0x00AAE520));
            ext_007283B0(writer);
        }

        writer = getWriter();
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAD39C));
        int32_t s1 = ext_006E7460(node + 0x164);
        ext_007279A0(writer, reinterpret_cast<const char*>(static_cast<uintptr_t>(s1)));
        int32_t s2 = ext_006E7460(node + 0x1B0);
        ext_007279A0(writer, reinterpret_cast<const char*>(static_cast<uintptr_t>(s2)));
        ext_007283B0(writer);

        writer = getWriter();
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE518));
        int32_t count1 = lift_field<int32_t>(node, 0x1FC);
        const int32_t* arr1 = lift_field<const int32_t*>(node, 0x20C);
        for (int32_t i = 0; i < count1; ++i) {
            ext_00727C80(writer, arr1[i]);
        }
        ext_007283B0(writer);

        writer = getWriter();
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE510));
        int32_t count2 = lift_field<int32_t>(node, 0x214);
        const double* arr2 = lift_field<const double*>(node, 0x224);
        for (int32_t i = 0; i < count2; ++i) {
            ext_00727FE0(writer, arr2[i]);
        }
        ext_007283B0(writer);

        double mat1[16];
        double mat2[16];
        composeTransformFromMatrix(mat1, node + 0x230);
        composeTransformFromMatrix(mat2, node + 0x2B0);
        ext_006C5A50(reinterpret_cast<uint8_t*>(mat1), reinterpret_cast<const uint8_t*>(mat2), reinterpret_cast<const uint8_t*>(mat1));

        writer = getWriter();
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AA8CB8));
        ext_0077BF20(writer, mat1, 16);
        ext_007283B0(writer);

        writer = getWriter();
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE500));
        ext_0077BF20(writer, mat2, 16);
        ext_007283B0(writer);

        using VFunc0C = void* (__thiscall*)(void*, const char*);
        void* mgr = reinterpret_cast<VFunc0C>(lift_field<void**>(node, 0)[0x0C / 4])(node, reinterpret_cast<const char*>(0x00AA8774));
        uint32_t childAddr = ext_00708000(mgr, nullptr);
        if (childAddr != 0) {
            uint8_t* child = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(childAddr));
            int32_t g = ext_006C0510();
            if (g != -1 && g != mem_00B5E400) {
                uint32_t entry = ext_006FC6E0(static_cast<uint32_t>(g));
                ext_006FA5A0(child, entry);
            }
            if (lift_field<uint32_t>(child, 0x14) != 0) {
                int32_t g2 = ext_006C0510();
                void* targetObj = nullptr;
                if (g2 != -1 && g2 != mem_00B5E400) {
                    uint32_t entry2 = ext_006FC6E0(static_cast<uint32_t>(g2));
                    void* found = ext_006FA5A0(child, entry2);
                    void* sub10 = lift_field<void*>(found, 0x10);
                    if (ext_006BDAF0(sub10) != 0) {
                        targetObj = lift_field<void*>(lift_field<void*>(sub10, 0x4), 0x4);
                    }
                } else {
                    void* sub10 = lift_field<void*>(child, 0x10);
                    void* linked = lift_field<void*>(sub10, 0x4);
                    if (linked != nullptr && lift_field<uint32_t>(linked, 0) == lift_field<uint32_t>(sub10, 0)) {
                        targetObj = lift_field<void*>(linked, 0x4);
                    }
                }
                using VFunc12C = int32_t (__thiscall*)(void*);
                if (reinterpret_cast<VFunc12C>(lift_field<void**>(targetObj, 0)[0x12C / 4])(targetObj) != 0) {
                    writer = getWriter();
                    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE4F0));
                    ext_00728410(writer);

                    double mat3[16];
                    double mat4[16];
                    composeTransformFromMatrix(mat3, node + 0x330);
                    composeTransformFromMatrix(mat4, node + 0x230);
                    ext_006C5A50(reinterpret_cast<uint8_t*>(mat3), reinterpret_cast<const uint8_t*>(mat4), reinterpret_cast<const uint8_t*>(mat3));

                    writer = getWriter();
                    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AA8CB8));
                    for (int i = 0; i < 16; ++i) {
                        ext_00727FE0(writer, mat3[i]);
                    }
                    ext_007283B0(writer);

                    writer = getWriter();
                    ext_007284D0(writer);
                    ext_007283B0(writer);
                }
            }
        }

        if (lift_field<uint8_t>(node, 0x430) != 0) {
            const uint8_t* matSrc = node + 0x3B0;
            double pos5[3] = {
                lift_field<double>(matSrc, 0x60),
                lift_field<double>(matSrc, 0x68),
                lift_field<double>(matSrc, 0x70)
            };
            double angles5[3] = { 0.0, 0.0, 0.0 };
            double scale5[3] = { 1.0, 1.0, 1.0 };
            ext_006C7DB0(angles5, matSrc);
            ext_00715C10(scale5, matSrc);
            double mat5[16] = {};
            mat5[15] = 1.0;
            ext_006C4440(mat5, angles5);
            ext_006C81A0(mat5, mat5, scale5);
            mat5[12] = pos5[0];
            mat5[13] = pos5[1];
            mat5[14] = pos5[2];

            writer = getWriter();
            ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE4E0));
            for (int i = 0; i < 16; ++i) {
                ext_00727FE0(writer, mat5[i]);
            }
            ext_007283B0(writer);
        }
    }

    ext_006D2160(propList);
    return 1;
}
} // namespace lift_0077B350

// [0x0077CFB0]
namespace lift_0077CFB0 {
// @name FbxExporter::serializeEntries_0077CFB0
// @class FbxExporter
// @summary Iterates over entries from the argument, serializes each entry's name, vslot-6 string, and object body via sub_0077D0D0 to the writer at +0xAC.
// @field Unknown +0xAC void* field_0xAC


extern void* __thiscall ext_006B99C0(void* self); // getField_0x4
extern int32_t __thiscall ext_006D55F0(void* self); // getField_0x1C
extern void* __thiscall ext_006E8E20(void* self, int32_t index); // AnimationExporter::getFirstDwordAtIndex_006E8E20
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern uint8_t __thiscall ext_0077D0D0(void* self, void* arg1); // FbxExporter::serializeObject_0077D0D0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AAD40C[];

extern bool __thiscall fn_0077CFB0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    int32_t count = ext_006D55F0(ext_006B99C0(arg));
    if (count <= 0) {
        return true;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006E8E20(ext_006B99C0(arg), i);
        void** vtbl = *reinterpret_cast<void***>(item);

        ext_007275F0(getTarget(), mem_00AAD40C);
        ext_007279A0(getTarget(), ext_006BADB0(item));

        uint8_t tmpStr[32] = {};
        using VSlot6Fn = void* (__thiscall*)(void*, void*);
        void* strObj = reinterpret_cast<VSlot6Fn>(vtbl[6])(item, tmpStr);
        ext_007279A0(getTarget(), ext_006E7460(strObj));
        ext_006B9D70(tmpStr);

        ext_00728410(getTarget());
        ext_0077D0D0(self, item);
        ext_007284D0(getTarget());
        ext_007283B0(getTarget());
    }

    return true;
}
} // namespace lift_0077CFB0

// [0x00777FF0] sub_00777FF0 (64 bytes)
namespace lift_00777FF0 {
extern bool __thiscall ext_00778030(void* self, void* arg); // FbxExporter::initShadowSectionDefaults
extern uint8_t __thiscall ext_00778380(void* self, void* arg); // FbxExporter::syncAndSerializeProperties_00778380
extern bool __thiscall ext_0075B430(void* self, void* arg); // FbxExporter::emitFlagAndValue_0075B430
extern bool __thiscall ext_00778060(void* self, void* arg); // FbxExporter::emitConditionalRecords_00778060
extern bool __thiscall ext_00778160(void* self, void* arg); // FbxExporter::emitModeStrings_00778160
extern void __thiscall ext_00778200(void* self, void* arg); // FbxExporter::serializeNode_00778200

// @name FbxExporter::serializeSection_00777FF0
// @class FbxExporter
// @summary Forwards one stack argument to six sibling serialization/initialization helpers on the same object, then returns true.
// @field Unknown +0x00 void* self (implicit this; no fields accessed directly)
bool __thiscall fn_00777FF0(void* self, void* arg)
{
    ext_00778030(self, arg);
    ext_00778380(self, arg);
    ext_0075B430(self, arg);
    ext_00778060(self, arg);
    ext_00778160(self, arg);
    ext_00778200(self, arg);
    return true;
}
} // namespace lift_00777FF0

// [0x0077CB10] sub_0077CB10 (80 bytes)
namespace lift_0077CB10 {
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006C9FD0: sub_006C9FD0 (Getter returning int32_t field at offset +0x34.)
extern int32_t __fastcall ext_006C9FD0(void* self); // getField_0x34
// Known callee 0x006E9000: Unknown::getTableEntryFirstWord_006E9000
extern uint32_t __thiscall ext_006E9000(void* self, int32_t index); // getTableEntryFirstWord_006E9000
// Known callee 0x0077CB60: Unknown::serializeObject_0077CB60
extern uint8_t __thiscall ext_0077CB60(void* self, void* arg); // FbxExporter::serializeObject_0077CB60

// @name serializeObjectsFromSource
// @class FbxExporter
// @summary For each of N entries reported by the source object, fetches the entry's first DWORD and serializes the object on self, returning 1.
// (no direct field accesses in this function; all data is reached through the callees above)

static inline void* as_ptr(uintptr_t v) {
    return reinterpret_cast<void*>(v);
}

// Calling convention: self in ECX, arg on stack, callee cleans 4 bytes (ret 4).
uint8_t __thiscall fn_0077CB10(void* self, void* arg) {
    const int32_t src_id = ext_006B99C0(arg);
    const int32_t count = ext_006C9FD0(as_ptr(static_cast<uintptr_t>(static_cast<uint32_t>(src_id))));

    for (int32_t i = 0; i < count; ++i) {
        const int32_t src_id2 = ext_006B99C0(arg);
        const uint32_t value = ext_006E9000(as_ptr(static_cast<uintptr_t>(static_cast<uint32_t>(src_id2))), i);
        ext_0077CB60(self, as_ptr(static_cast<uintptr_t>(value)));
    }

    return 1;
}
} // namespace lift_0077CB10

// [0x0077D240]
namespace lift_0077D240 {
int32_t __fastcall ext_006B99C0(void* self);
int32_t __fastcall ext_006C9360(void* self);
uint8_t __fastcall ext_0072CF10(void* self, int edx_unused, int index);
void* __cdecl ext_006A5C62(uint32_t size);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006E91E0(void* self, uint32_t index);
void __thiscall ext_007275F0(void* self, const void* str);
void* __fastcall ext_006BADB0(void* self);
void __thiscall ext_007279A0(void* self, int32_t val);
int32_t __fastcall ext_006E7460(void* self);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_00728410(void* self);
const char* __thiscall ext_00704EB0(void* self);
void* __thiscall ext_006B9D80(void* self, const char* s);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void __thiscall ext_0077D4D0(void* self, void* item, void* elem, uint8_t* flagPtr, void* newStr);
void __thiscall ext_007284D0(void* self);
void __thiscall ext_007283B0(void* self);
void* __thiscall ext_006D59B0(void* self, uint32_t index);
void* __thiscall ext_006B9D20(void* self, void* obj);
int32_t __cdecl ext_00783700(void* arg0);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2250(void* self);
void __thiscall ext_006D2160(void* self);

// @name AssetExporter::exportAssets_0077D240
// @class AssetExporter
// @summary Exports all assets from the given container to the archive stream and removes temporary files flagged during export.
// @field AssetExporter +0xAC void* field_0xAC
// @field AssetExporter +0xB4 void* field_0xB4
extern uint8_t __thiscall fn_0077D240(void* self, void* arg0) {
    int32_t count = ext_006C9360(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(arg0))));
    if (count == 0) {
        return 1;
    }

    void* objB4 = lift_field<void*>(self, 0xB4);
    if (ext_0072CF10(objB4, 0, 12) != 0) {
        void* objAC = lift_field<void*>(self, 0xAC);
        (void)lift_field<uint8_t>(objAC, 0x19);
    }

    uint8_t* flags = static_cast<uint8_t*>(ext_006A5C62(static_cast<uint32_t>(count)));
    uint8_t arr[0x18]{};
    ext_006D2130(arr, 16, 4);

    uint8_t strTmp[0x4C]{};
    ext_006B9D10(strTmp);

    for (int32_t i = 0; i < count; ++i) {
        void* listObj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(arg0)));
        void* item = ext_006E91E0(listObj, static_cast<uint32_t>(i));

        void* stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(stream, reinterpret_cast<const void*>(0x00AAD20C));

        void* namePtr = ext_006BADB0(item);
        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007279A0(stream, static_cast<int32_t>(reinterpret_cast<uintptr_t>(namePtr)));

        uint8_t strOut[0x4C]{};
        void** vtable = *reinterpret_cast<void***>(item);
        using VSlot18Fn = void* (__thiscall*)(void*, void*);
        void* retStr = reinterpret_cast<VSlot18Fn>(vtable[0x18 / 4])(item, strOut);
        int32_t val = ext_006E7460(retStr);

        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007279A0(stream, val);

        ext_006B9D70(strOut);

        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_00728410(stream);

        void* newStr = ext_006A5C62(0x4C);
        if (newStr != nullptr) {
            const char* s = ext_00704EB0(item);
            newStr = ext_006B9D80(newStr, s);
        }

        int32_t insertIdx = lift_field<int32_t>(arr, 0x00);
        ext_006D2170(arr, insertIdx, &newStr);

        void** arrData = lift_field<void**>(arr, 0x10);
        void* elem = arrData[i];
        ext_0077D4D0(self, item, elem, &flags[i], newStr);

        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007284D0(stream);

        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007283B0(stream);
    }

    for (int32_t j = 0; j < count; ++j) {
        if (flags[j] != 0) {
            void** pElem = static_cast<void**>(ext_006D59B0(arr, static_cast<uint32_t>(j)));
            uint8_t strCopy[0x4C]{};
            ext_006B9D20(strCopy, *pElem);
            ext_00783700(strCopy);
        }
    }

    ext_006A5C5C(flags);

    int32_t arrCount = lift_field<int32_t>(arr, 0x00);
    if (arrCount != 0) {
        void** arrData = lift_field<void**>(arr, 0x10);
        for (int32_t k = arrCount - 1; k >= 0; --k) {
            void* elem = arrData[k];
            if (elem != nullptr) {
                ext_006B9D70(elem);
                ext_006A5C5C(elem);
            }
        }
    }

    ext_006D2250(arr);
    ext_006B9D70(strTmp);
    ext_006D2160(arr);

    return 1;
}
} // namespace lift_0077D240

// [0x007765F0] sub_007765F0 (143 bytes)
namespace lift_007765F0 {
extern int32_t ext_006C2860(void* self, int32_t index); // countChildNodes
extern void* ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0
extern bool ext_00777EE0(void* self, void* arg); // FbxExporter::initEntries_00777EE0
extern double mem_009334D8; // 100

// @name FbxExporter::visitChildrenRecursive_007765F0
// @class FbxExporter
// @summary Recursively walks the children of arg (count via ext_006C2860, child via ext_006C28D0), bumps the counter at self+0xBC, reports old*100/self+0xC0 through vtbl[2] of the object at self+0xB0, initializes each child via ext_00777EE0, and recurses.
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0xBC int32_t field_0xBC
// @field Unknown +0xC0 int32_t field_0xC0
bool fn_007765F0(void* self, void* arg) {
    int32_t old_counter = lift_field<int32_t>(self, 0xBC);
    lift_field<int32_t>(self, 0xBC) = old_counter + 1;

    void* obj = lift_field<void*>(self, 0xB0);
    double scaled = static_cast<double>(old_counter) * mem_009334D8;
    float ratio = static_cast<float>(scaled / static_cast<double>(lift_field<int32_t>(self, 0xC0)));

    using NotifyFn = int32_t (*)(void* self, int32_t a0, int32_t a1, int32_t a2, float value);
    void** vtable = *reinterpret_cast<void***>(obj);
    auto notify = reinterpret_cast<NotifyFn>(vtable[2]);
    (void)notify(obj, 0, 0, 0, ratio);

    int32_t i = 0;
    int32_t count = ext_006C2860(arg, 0);
    if (count > 0) {
        do {
            void* child = ext_006C28D0(arg, i);
            ext_00777EE0(self, child);
            fn_007765F0(self, child);
            ++i;
            count = ext_006C2860(arg, 0);
        } while (i < count);
    }
    return true;
}
} // namespace lift_007765F0

// [0x0077B230]
namespace lift_0077B230 {
// @name FbxExporter::serializeNodes_0077B230
// @class FbxExporter
// @summary Iterates over type-0 items in the argument, serializes each item's name, vslot-6 string, and node body via sub_0077B350 to the writer at +0xAC.
// @field Unknown +0xAC void* field_0xAC

struct TempStr0077B230 {
    uint8_t data[0x4C];
};

extern int32_t __thiscall ext_006BC3F0(void* self, int32_t type); // ForwardCountItemsByType
extern void* __thiscall ext_006BC410(void* self, int32_t index, int32_t type); // forwardGetItemByTypeAndIndex_006BC410
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_0072FD70(void* self, TempStr0077B230 tmp); // SceneWriter::writeTempValue_0072FD70
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_0077B350(void* self, void* item); // FbxExporter::serializeNode_0077B350
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AABEF8[];

extern bool __thiscall fn_0077B230(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    int32_t count = ext_006BC3F0(arg, 0);
    if (count <= 0) {
        return true;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006BC410(arg, i, 0);
        void** vtbl = *reinterpret_cast<void***>(item);

        ext_007275F0(getTarget(), mem_00AABEF8);

        TempStr0077B230 tmp1 = {};
        ext_006B9D80(&tmp1, ext_006BADB0(item));
        ext_0072FD70(getTarget(), tmp1);

        TempStr0077B230 tmpStr = {};
        using VSlot6Fn = void* (__thiscall*)(void*, void*);
        void* strObj = reinterpret_cast<VSlot6Fn>(vtbl[6])(item, &tmpStr);

        TempStr0077B230 tmp2 = {};
        ext_006B9D80(&tmp2, ext_006E7460(strObj));
        ext_0072FD70(getTarget(), tmp2);
        ext_006B9D70(&tmpStr);

        ext_00728410(getTarget());
        ext_0077B350(self, item);
        ext_007284D0(getTarget());
        ext_007283B0(getTarget());
    }

    return true;
}
} // namespace lift_0077B230

// [0x0077E1C0]
namespace lift_0077E1C0 {
// @name FbxExporter::exportObjectsAndModels_0077E1C0
// @class FbxExporter
// @summary Serializes object properties, model hierarchy, asset/entry lists, and finalizes the stream at +0xAC+4.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0xB4 void* field_0xB4
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xC0 int32_t field_0xC0


extern "C++" {
    extern void __thiscall ext_007287E0(void* self, const char* text); // writeLineToStream
    extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
    extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
    extern int32_t __thiscall ext_006BC7E0(void* self); // getField_0x70
    extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
    extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
    extern int32_t __thiscall ext_006B99C0(void* self); // getField_0x4
    extern int32_t __thiscall ext_006E9420(void* self); // getField_0x64
    extern bool __thiscall ext_007765F0(void* self, void* arg); // FbxExporter::visitChildrenRecursive_007765F0
    extern uint32_t __thiscall ext_006E8030(void* self); // GetVtableSlot3
    extern bool __thiscall ext_00777EE0(void* self, void* arg); // FbxExporter::initEntries_00777EE0
    extern uint32_t __thiscall ext_006E8810(void* self); // GetVtableSlot3
    extern uint32_t __thiscall ext_006E8040(void* self); // GetVtableSlot3
    extern uint32_t __thiscall ext_006E8050(void* self); // GetVtableSlot80
    extern uint32_t __thiscall ext_006E8060(void* self); // GetVtableSlot80
    extern uint32_t __thiscall ext_006E8070(void* self); // GetVtableSlot80
    extern uint32_t __thiscall ext_006E8080(void* self); // GetVtableSlot80
    extern int32_t __thiscall ext_006BC380(void* self); // getField_0x8
    extern void __thiscall ext_0077D910(void* self); // FbxExporter::gatedEmitString_0077D910
    extern bool __thiscall ext_00776680(void* self, void* arg); // FbxExporter::serializeItems_00776680
    extern int32_t __thiscall ext_006BC7B0(void* self); // getField_0xDC
    extern void __thiscall ext_007785B0(void* self, void* arg); // FbxExporter::writeHeaderAndMetadata_007785B0
    extern uint8_t __thiscall ext_007779C0(void* self, void* arg); // serializeItems_007779C0
    extern bool __thiscall ext_0077CFB0(void* self, void* arg); // FbxExporter::serializeEntries_0077CFB0
    extern bool __thiscall ext_0077B230(void* self, void* arg); // FbxExporter::serializeNodes_0077B230
    extern uint8_t __thiscall ext_0077D240(void* self, void* arg); // AssetExporter::exportAssets_0077D240
    extern uint32_t __thiscall ext_0077CB10(void* self, void* arg); // serializeObjectsFromSource
    extern uint8_t __thiscall ext_0072CF10(void* self, int32_t index); // GetByte1A9Checked
    extern void __thiscall ext_00776810(void* self, void* arg); // FbxExporter::serializeItemList_00776810
    extern void __thiscall ext_00776CE0(void* self, void* arg); // FbxExporter::serializeItems_00776CE0
    extern uint32_t ext_0079D7A0(void); // getOrCreateSingleton_0079D7A0
    extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
    extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
}

extern const char mem_00B5D2C0[];
extern const char mem_00AAEFF4[];
extern const char mem_00AAEF3C[];
extern const char mem_00AAD3E4[];
extern const char mem_00AAE894[];

extern "C++" void __thiscall fn_0077E1C0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto streamTarget = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 0x4;
    };

    ext_007287E0(streamTarget(), mem_00B5D2C0);
    ext_007287E0(streamTarget(), mem_00AAEFF4);
    ext_007287E0(streamTarget(), mem_00AAEF3C);
    ext_007287E0(streamTarget(), mem_00B5D2C0);
    ext_007275F0(streamTarget(), mem_00AAD3E4);
    ext_00728410(streamTarget());

    void* progress = lift_field<void*>(base, 0xB0);
    void** progressVtbl = *static_cast<void***>(progress);
    using ProgressFn = void (__thiscall*)(void*, int32_t, const char*, int32_t, int32_t);
    reinterpret_cast<ProgressFn>(progressVtbl[2])(progress, 0, mem_00AAE894, 0, 0);

    lift_field<uint32_t>(base, 0xBC) = 0;

    ext_006BC7E0(arg);
    int32_t count1 = ext_006C2860(ext_006BC370(arg), 1);
    int32_t count2 = ext_006E9420(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(arg))));
    lift_field<int32_t>(base, 0xC0) = count1 + count2 + 8;

    if (ext_006BC370(arg) != nullptr) {
        ext_007765F0(self, ext_006BC370(arg));
    }

    using VtableGetter = uint32_t (__thiscall*)(void*);
    const VtableGetter getters[] = {
        ext_006E8030,
        ext_006E8810,
        ext_006E8040,
        ext_006E8050,
        ext_006E8060,
        ext_006E8070,
        ext_006E8080,
    };
    for (VtableGetter getter : getters) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC7E0(arg)));
        ext_00777EE0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(getter(obj))));
    }

    ext_00777EE0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC380(arg))));
    ext_0077D910(self);
    ext_00776680(self, arg);
    ext_007785B0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC7B0(arg))));
    ext_007779C0(self, arg);
    ext_0077CFB0(self, arg);
    ext_0077B230(self, arg);
    ext_0077D240(self, arg);
    ext_0077CB10(self, arg);

    if (ext_0072CF10(lift_field<void*>(base, 0xB4), 8) != 0) {
        ext_00776810(self, arg);
        ext_00776CE0(self, arg);
    }

    void* singleton = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0079D7A0()));
    void** singletonVtbl = *static_cast<void***>(singleton);
    using SingletonFn = void (__thiscall*)(void*, int32_t, int32_t);
    reinterpret_cast<SingletonFn>(singletonVtbl[0x64 / 4])(singleton, 0, 0);

    ext_007284D0(streamTarget());
    ext_007283B0(streamTarget());
}
} // namespace lift_0077E1C0

// [0x00771560]
namespace lift_00771560 {
// @name Scene3ds::rebuildAndCopySubobjects_00771560
// @class Scene3ds
// @summary Rebuilds and copies sub-object arrays, entries, and 32-byte/16-byte elements from src into the child object at +0x04.
// @field Unknown +0x04 void* field_0x04



    void* __thiscall ext_006D36F0(void* self);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void* __thiscall ext_0077FAB0(void* self);
    void* __thiscall ext_006D82F0(void* self, void* src);
    void __thiscall ext_006D2250(void* self);
    void __thiscall ext_006D83C0(void* self, int32_t n);
    void __thiscall ext_006D8830(void* self, int32_t mode);
    int32_t __thiscall ext_006D81F0(void* self);
    int32_t __thiscall ext_006D86C0(void* self);
    void* __thiscall ext_006D8680(void* self);
    int32_t __thiscall ext_006D8980(void* self);
    void* __thiscall ext_006D8940(void* self);
    void* __thiscall ext_006FD600(void* self, int32_t key, int32_t flag);
    uint32_t __thiscall ext_00702400(void* self);
    void __thiscall ext_006D7ED0(void* self, int32_t arg0, int32_t arg1, int32_t arg2);
    int32_t __thiscall ext_006D8210(void* self, int32_t index);
    int32_t __thiscall ext_006D8240(void* self, int32_t index, int32_t sub);
    int32_t __thiscall ext_006DEEC0(void* self);
    void* __thiscall ext_006D2390(void* self, void* arg1);
    int32_t __thiscall ext_006D2BD0(void* self, void* args);
    int32_t __thiscall ext_006D7AA0(void* self);
    void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2);
    int32_t __thiscall ext_006D8280(void* self, int32_t idx, int32_t sub);
    int32_t __thiscall ext_006D8520(void* self);
    void* __thiscall ext_0074AE20(void* self, const void* src);
    void* __thiscall ext_006D23F0(void* self, uint32_t index);
    void __thiscall ext_0077FAF0(void* self, int32_t a0, int32_t a1, int32_t b0, int32_t b1);
    void* __thiscall ext_0077FAC0(void* self, void* arg1);
    void __thiscall ext_006D8490(void* self, void* arg);
    void __thiscall ext_006D80A0(void* self);
    void __thiscall ext_006D7970(void* self, int32_t n);
    void __thiscall ext_006D7990(void* self, int32_t mode);
    void __thiscall ext_007873F0(void* self, void* src);
    void __thiscall ext_006D2160(void* self);

extern void* __thiscall fn_00771560(void* self, void* src) {
    void* child = lift_field<void*>(self, 0x04);
    void* dst = ext_006D36F0(child);

    uint8_t buf1[0x18];
    ext_006D2130(buf1, 0x10, 0x20);
    lift_field<void*>(buf1, 0x14) = buf1 + 0x10;

    uint8_t buf2[0x18];
    ext_006D2130(buf2, 0x10, 0x20);
    lift_field<void*>(buf2, 0x14) = buf2 + 0x10;

    uint8_t vec4[16];
    ext_0077FAB0(vec4);

    int32_t total_sub_idx = 0;
    ext_006D82F0(dst, src);
    ext_006D2250(static_cast<uint8_t*>(dst) + 0x1C4);
    ext_006D2250(static_cast<uint8_t*>(dst) + 0x1DC);
    ext_006D83C0(dst, 0);
    ext_006D8830(dst, 1);

    int32_t outer_count = ext_006D81F0(src);
    for (int32_t i = 0; i < outer_count; ++i) {
        int32_t val20 = 0;
        int32_t val14 = 0;
        if (ext_006D86C0(src) == 3) {
            int32_t* arr = static_cast<int32_t*>(ext_006D8680(src));
            val20 = arr[i];
        }

        uint8_t flag = 0;
        if (ext_006D8980(src) == 3) {
            int32_t* arr2 = static_cast<int32_t*>(ext_006D8940(src));
            val14 = arr2[i];
            void* sub_obj = ext_006FD600(src, val14, 0);
            flag = static_cast<uint8_t>(ext_00702400(sub_obj));
        }

        ext_006D7ED0(dst, val20, val14, -1);

        int32_t inner_count = ext_006D8210(src, i);
        for (int32_t j = 0; j < inner_count; ++j, ++total_sub_idx) {
            int32_t idx = ext_006D8240(src, i, j);
            int32_t byte_off = idx << 5;
            uint8_t* p1 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_006DEEC0(src))) + byte_off;

            uint8_t tmp_arg[0x20];
            ext_006D2390(tmp_arg, p1);
            ext_006D2BD0(buf1, tmp_arg);

            int32_t extra_src = ext_006D7AA0(src);
            if (extra_src != 0) {
                uint8_t* p2 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_006D7AA0(src))) + byte_off;
                uint8_t tmp_arg2[0x20];
                ext_006D2390(tmp_arg2, p2);
                ext_006D2BD0(buf2, tmp_arg2);
            }

            ext_006D80B0(dst, total_sub_idx, -1);

            int32_t v_idx = ext_006D8280(src, i, j);
            uint8_t* v_src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_006D8520(src))) + (v_idx << 4);
            ext_0074AE20(vec4, v_src);

            if (flag != 0) {
                int32_t* p_a = static_cast<int32_t*>(ext_006D23F0(vec4, 0));
                int32_t a0 = p_a[0];
                int32_t a1 = p_a[1];
                int32_t* p_b = static_cast<int32_t*>(ext_006D23F0(vec4, 1));
                ext_0077FAF0(vec4, p_b[0], p_b[1], a0, a1);
            }

            uint8_t tmp_vec[16];
            ext_0077FAC0(tmp_vec, vec4);
            ext_006D8490(dst, tmp_vec);
        }

        ext_006D80A0(dst);
        outer_count = ext_006D81F0(src);
    }

    int32_t count = lift_field<int32_t>(buf1, 0x00);
    ext_006D7970(dst, count);

    int32_t dst_base = ext_006DEEC0(dst);
    int32_t dst_extra = 0;
    if (ext_006D7AA0(src) != 0) {
        ext_006D7990(dst, 0);
        dst_extra = ext_006D7AA0(dst);
    }

    for (int32_t k = 0; k < count; ++k) {
        int32_t off = k * 0x20;
        uint8_t* buf1_data = lift_field<uint8_t*>(buf1, 0x10);
        ext_007873F0(reinterpret_cast<void*>(static_cast<uintptr_t>(dst_base + off)), buf1_data + off);

        if (ext_006D7AA0(src) != 0) {
            uint8_t* buf2_data = lift_field<uint8_t*>(buf2, 0x10);
            ext_007873F0(reinterpret_cast<void*>(static_cast<uintptr_t>(dst_extra + off)), buf2_data + off);
        }
    }

    ext_006D80A0(vec4);
    ext_006D2160(buf2);
    ext_006D2160(buf1);
    return dst;
}
} // namespace lift_00771560

// [0x00776550] sub_00776550 (160 bytes)
namespace lift_00776550 {
extern int32_t ext_006C2860(void* self, int32_t index); // countChildNodes
extern void* ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0
extern int32_t ext_00778410(void* self, void* child, void* arg2, const char* name, int32_t flags); // AnimationExporter::serializeIndexedItems_00778410
extern const double mem_009334D8;   // .rdata double 100.0
extern const char mem_00AAD264[];   // .data "Model"

// @name AnimationExporter::notifyChildrenRecursive_00776550
// @class AnimationExporter
// @summary Bumps the counter at self+0xBC, reports old*100/self+0xC0 through vtbl[2] of the object at self+0xB0, then for each child of obj calls ext_00778410 on it and recurses into it.
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0xBC int32_t field_0xBC
// @field Unknown +0xC0 int32_t field_0xC0
BOOLEAN fn_00776550(void* self, void* obj, void* arg2) {
    int32_t old_counter = lift_field<int32_t>(self, 0xBC);
    lift_field<int32_t>(self, 0xBC) = old_counter + 1;

    void* notifier = lift_field<void*>(self, 0xB0);
    double scaled = static_cast<double>(old_counter) * mem_009334D8;
    float ratio = static_cast<float>(scaled / static_cast<double>(lift_field<int32_t>(self, 0xC0)));

    using NotifyFn = int32_t (*)(void* self, int32_t a0, int32_t a1, int32_t a2, float value);
    void** vtable = *reinterpret_cast<void***>(notifier);
    auto notify = reinterpret_cast<NotifyFn>(vtable[2]);
    (void)notify(notifier, 0, 0, 0, ratio);

    int32_t i = 0;
    int32_t count = ext_006C2860(obj, 0);
    if (count > 0) {
        do {
            void* child = ext_006C28D0(obj, i);
            (void)ext_00778410(self, child, arg2, mem_00AAD264, 0);
            (void)fn_00776550(self, child, arg2);
            ++i;
            count = ext_006C2860(obj, 0);
        } while (i < count);
    }
    return 1;
}
} // namespace lift_00776550

// [0x007714C0]
namespace lift_007714C0 {
// @name PopulateChannelItems
// @summary Initializes a local selector state and populates an array of 28-byte items and float values for each index.

void __thiscall ext_006C9F60(void* self);
void __thiscall ext_006DAB00(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7);
float __thiscall ext_006CD350(void* self, uint32_t lo, uint32_t hi, int32_t a3);

uint8_t __stdcall fn_007714C0(void* items, float* out_floats, void* ctx, uint32_t count) {
    uint8_t local_buf[48] = {};
    ext_006C9F60(local_buf + 8);

    if (count == 0) {
        return 1;
    }

    uint8_t* item = static_cast<uint8_t*>(items);
    for (uint32_t i = 0; i < count; ++i) {
        ext_006DAB00(local_buf, 0, 0, 0, static_cast<int32_t>(i), 0, 0, 6);
        uint32_t lo = *reinterpret_cast<uint32_t*>(local_buf);
        uint32_t hi = *reinterpret_cast<uint32_t*>(local_buf + 4);
        out_floats[i] = ext_006CD350(ctx, lo, hi, 0);

        *reinterpret_cast<uint32_t*>(item + 0x00) = i;
        *reinterpret_cast<uint16_t*>(item + 0x04) = 7;
        *reinterpret_cast<uint32_t*>(item + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(item + 0x0C) = 0;
        *reinterpret_cast<uint32_t*>(item + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(item + 0x14) = 0;
        *reinterpret_cast<uint32_t*>(item + 0x18) = 0;
        item += 0x1C;
    }

    return 1;
}
} // namespace lift_007714C0

// [0x00774EE0]
namespace lift_00774EE0 {
// @name FbxExporter::exportScene_00774EE0
// @class FbxExporter
// @summary Exports an FBX scene by validating options and writer state, running scene/model/settings serialization passes, and finalizing the output.
// @field FbxExporter +0x08 uint8_t errorState_0x08
// @field FbxExporter +0xAC void* writerWrapper_0xAC
// @field FbxExporter +0xB4 void* exportOptions_0xB4


extern uint32_t mem_00B60288;
extern uint32_t mem_00B61278;

extern void __thiscall ext_0072CBF0(void* self); // ctor_0072CBF0
extern void* ext_0079D7A0(void); // getOrCreateSingleton_0079D7A0
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void __thiscall ext_0072CEF0(void* self, int32_t index, uint8_t value); // SetArray1A9Element
extern void __thiscall ext_006BD000(void* self); // FbxExporter::syncOrPruneItems
extern void __thiscall ext_006BD240(void* self); // FbxExporter::syncOrPruneItems_006BD240
extern void __thiscall ext_006BD460(void* self); // FbxExporter::registerReferencedAssets_006BD460
extern void __thiscall ext_006BE270(void* self); // FbxExporter::buildDeformerNodes_006BE270
extern void __thiscall ext_0077D960(void* self, void* arg); // writeObjectDefinitions
extern int32_t __thiscall ext_00728D40(void* self); // thisAdjustor_0xEF0_getField_0x0
extern void __thiscall ext_0077E1C0(void* self, void* arg); // FbxExporter::exportObjectsAndModels_0077E1C0
extern void __thiscall ext_0077E3F0(void* self, void* arg); // FbxExporter::exportSceneRecords_0077E3F0
extern void __thiscall ext_0077EE70(void* self, void* arg); // FbxExporter::serializeFieldRecords_0077EE70
extern void* __thiscall ext_0077F010(void* self, void* arg); // initAndReturnArg
extern uint8_t __thiscall ext_0072CF10(void* self, int32_t index); // GetByte1A9Checked
extern void __thiscall ext_007287E0(void* self, const char* text); // writeLineToStream
extern void __thiscall ext_007275F0(void* self, const char* text); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007769F0(void* self, void* arg); // FbxExporter::runSubobjectUpdates
extern void __thiscall ext_00777D10(void* self, void* arg); // FbxExporter::writeSettingsSequence_00777D10
extern void __thiscall ext_00777E30(void* self, void* arg); // FbxExporter::writeSubobjectSequence_00777E30
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_006BE7D0(void* self); // FbxExporter::releaseAllItemsOfTypes
extern uint8_t __thiscall ext_00725940(void* self); // FbxWriter::finalizeHeaderAndClose
extern void* __thiscall ext_007752E0(void* self, void* arg, uint32_t flag); // FbxExporter::resolveChildLabels
extern void __thiscall ext_0072CD20(void* self); // Destruct0072CD20

template <typename Ret, typename... Args>
static inline Ret vcall_slot(void* obj, size_t byte_offset, Args... args) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    using Fn = Ret(__thiscall*)(void*, Args...);
    return reinterpret_cast<Fn>(vtbl[byte_offset / sizeof(void*)])(obj, args...);
}

static inline bool has_writer_error(void* self) {
    void* writer_wrapper = lift_field<void*>(self, 0xAC);
    return ext_00728D40(reinterpret_cast<uint8_t*>(writer_wrapper) + 4) > -1;
}

extern uint8_t __thiscall fn_00774EE0(void* self, void* arg1, void* arg2, void* arg3) {
    uint8_t local_options[0x1D0];
    ext_0072CBF0(local_options);

    bool ok = true;
    lift_field<void*>(self, 0xB4) = nullptr;
    void* saved_ac = nullptr;
    int32_t progress_steps = 1;

    void* singleton = ext_0079D7A0();
    vcall_slot<void>(singleton, 0x48);

    if (arg2 == nullptr ||
        (!vcall_slot<uint8_t>(arg2, 0x14, mem_00B60288) &&
         !vcall_slot<uint8_t>(arg2, 0x14, mem_00B61278))) {
        ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x08, 4);
        ok = false;
    } else {
        if (vcall_slot<uint8_t>(arg2, 0x14, mem_00B61278)) {
            static constexpr int32_t kOptionIndices[] = {0, 1, 2, 4, 5, 6, 7, 8, 9, 10, 12};
            for (int32_t idx : kOptionIndices) {
                ext_0072CEF0(local_options, idx, idx == 7 ? 1 : 0);
            }
            lift_field<void*>(self, 0xB4) = local_options;
        } else {
            lift_field<void*>(self, 0xB4) = arg2;
        }

        if (arg3 != nullptr) {
            saved_ac = lift_field<void*>(self, 0xAC);
            lift_field<void*>(self, 0xAC) = arg3;
        } else if (lift_field<void*>(self, 0xAC) == nullptr) {
            ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x08, 2);
            ok = false;
        }

        if (ok) {
            void* opts = lift_field<void*>(self, 0xB4);
            int32_t count = lift_field<int32_t>(opts, 0xF0);
            if (count > 0) {
                void** items = lift_field<void**>(opts, 0x100);
                for (int32_t i = 0; i < count; ++i) {
                    if (lift_field<uint8_t>(items[i], 0xE4) != 0) {
                        ++progress_steps;
                    }
                }
            }
        }
    }

    void* s2 = ext_0079D7A0();
    vcall_slot<void>(s2, 0x60, progress_steps);

    ext_006BD000(arg1);
    ext_006BD240(arg1);
    ext_006BD460(arg1);
    ext_006BE270(arg1);

    if (ok) {
        using ExportPassFn = void(__thiscall*)(void*, void*);
        static constexpr ExportPassFn kPasses[] = {
            ext_0077D960,
            ext_0077E1C0,
            ext_0077E3F0,
            ext_0077EE70,
        };
        bool pass_ok = true;
        for (ExportPassFn pass : kPasses) {
            pass(self, arg1);
            if (has_writer_error(self)) {
                ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x08, 3);
                pass_ok = false;
                break;
            }
        }

        if (pass_ok) {
            ext_0077F010(self, arg1);
            if (has_writer_error(self)) {
                ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x08, 3);
                pass_ok = false;
            }
        }

        if (pass_ok && ext_0072CF10(lift_field<void*>(self, 0xB4), 9) != 0) {
            void* writer = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007287E0(writer, reinterpret_cast<const char*>(0x00AAEF80));
            ext_007287E0(writer, reinterpret_cast<const char*>(0x00AAEF3C));
            ext_007287E0(writer, reinterpret_cast<const char*>(0x00B5D2C0));
            ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAD1F0));
            ext_00728410(writer);

            ext_007769F0(self, arg1);
            ext_00777D10(self, arg1);
            ext_00777E30(self, arg1);

            if (has_writer_error(self)) {
                ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x08, 3);
            }
            ext_007284D0(writer);
            ext_007283B0(writer);
        }
    }

    ext_006BE7D0(arg1);
    if (arg3 != nullptr) {
        lift_field<void*>(self, 0xAC) = saved_ac;
    } else {
        void* writer = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_00725940(writer);
        ext_007752E0(self, arg1, 0);
    }

    lift_field<void*>(self, 0xB4) = nullptr;
    void* s3 = ext_0079D7A0();
    vcall_slot<void>(s3, 0x68);
    void* s4 = ext_0079D7A0();
    vcall_slot<void>(s4, 0x4C);

    ext_0072CD20(local_options);
    return 1;
}
} // namespace lift_00774EE0

// [0x0077A880] sub_0077A880 (1424 bytes)
namespace lift_0077A880 {
extern void ext_008BCCEB();
extern void* ext_00714570(void* self); // InitAndReturnSelf
extern uint8_t ext_007180D0(void* self); // getField_0x1DC
extern uint8_t ext_007180F0(void* self); // getField_0x1DD
extern void* ext_006D3D70(void* self); // Scene3ds::appendVirtualResultToArray_006D3D70
extern void* ext_00729730(void* self, void* src, uint8_t transpose_grid, uint8_t remap_indices); // FbxExporter::cloneObjectWithGrid
extern bool ext_006D5090(void* self, uint32_t value); // Scene3ds::removeValueIfPresent_006D5090
extern void ext_0070E390(void* self, void* arg); // FbxExporter::scalarDeletingDestructor
extern int32_t ext_006D7A90(void* self); // getField_0x28
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern uintptr_t ext_006DEEC0(void* self); // getField_0x38
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern int32_t ext_00718030(void* self); // computeSpanEndA
extern int32_t ext_00718060(void* self); // computeSpanEndB
extern uint8_t ext_00778800(void* self, void* arg0); // FbxExporter::serializeScene_00778800
extern void ext_006D80A0(void* self); // noop

extern const char mem_00AA8E24[];
extern const char mem_00AAC46C[];
extern const char mem_00AAE328[];
extern const char mem_00AAE2C0[];
extern const char mem_00AAE31C[];
extern const char mem_00AAE2AC[];
extern const char mem_00AAE2B8[];
extern const char mem_00AAE314[];
extern const char mem_00AAE308[];
extern const char mem_00AAE300[];
extern const char mem_00AAE2F8[];
extern const char mem_00AAE2A4[];
extern const char mem_00AAE21C[];
extern const char mem_00AAE1D4[];
extern const char mem_00AAE190[];
extern const char mem_00AAE14C[];

// @name serializeNurbSurface_0077A880
// @class FbxExporter
// @summary Optionally clones/remaps `other`, transforms its control points, and serializes NURB surface attributes, multiplicities, and knot vectors to the stream at this+0xAC+4.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xac
bool __thiscall fn_0077A880(void* self, void* other) {
    (void)&ext_008BCCEB;
    alignas(8) unsigned char mat[0x80] = {};

    auto ld = [&mat](std::size_t off) {
        double d;
        std::memcpy(&d, mat + off, sizeof(d));
        return d;
    };

    ext_00714570(mat);

    void* target = other;
    if (ext_007180D0(other) != 0 || ext_007180F0(other) != 0) {
        void* mgr = lift_field<void*>(self, 0x04);
        void* tmp = ext_006D3D70(mgr);
        uint8_t b = ext_007180F0(other);
        uint8_t a = ext_007180D0(other);
        target = ext_00729730(tmp, other, a, b);
        ext_006D5090(mgr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)));
    }

    ext_0070E390(target, mat);

    if (ext_006D7A90(target) != 0) {
        void* stream = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;

        ext_007275F0(stream, mem_00AA8E24);
        ext_007279A0(stream, mem_00AAC46C);
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE328);
        ext_00727C80(stream, 0x64);
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE2C0);
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1D8));
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1B8));
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1BC));
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE31C);
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1A8));
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1AC));
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE2AC);
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1B0));
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1B4));
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE2B8);
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1B8));
        ext_00727C80(stream, lift_field<int32_t>(target, 0x1BC));
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE314);
        auto writeForm = [stream](int32_t form) {
            const char* s = (form == 0) ? mem_00AAE308 : (form == 1) ? mem_00AAE300 : mem_00AAE2F8;
            ext_007279A0(stream, s);
        };
        writeForm(lift_field<int32_t>(target, 0x1C0));
        writeForm(lift_field<int32_t>(target, 0x1C4));
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE2A4);
        for (int32_t i = 0; i < ext_006D7A90(target); ++i) {
            const char* pt = reinterpret_cast<const char*>(ext_006DEEC0(target)) + static_cast<std::size_t>(i) * 0x20;
            double px, py, pz;
            std::memcpy(&px, pt + 0x00, sizeof(px));
            std::memcpy(&py, pt + 0x08, sizeof(py));
            std::memcpy(&pz, pt + 0x10, sizeof(pz));

            double tx = ld(0x40) * pz + ld(0x20) * py + ld(0x00) * px + ld(0x60);
            double ty = ld(0x48) * pz + ld(0x08) * px + ld(0x28) * py + ld(0x68);
            double tz = ld(0x50) * pz + ld(0x10) * px + ld(0x30) * py + ld(0x70);

            ext_00727FE0(stream, tx);
            ext_00727FE0(stream, ty);
            ext_00727FE0(stream, tz);
            ext_00727FE0(stream, 1.0);
        }
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE21C);
        for (int32_t i = 0; i < lift_field<int32_t>(target, 0x1B0); ++i) {
            int32_t* arr = lift_field<int32_t*>(target, 0x1D0);
            ext_00727C80(stream, arr[i]);
        }
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE1D4);
        for (int32_t i = 0; i < lift_field<int32_t>(target, 0x1B4); ++i) {
            int32_t* arr = lift_field<int32_t*>(target, 0x1D4);
            ext_00727C80(stream, arr[i]);
        }
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE190);
        int32_t countU = ext_00718030(other);
        for (int32_t i = 0; i < countU; ++i) {
            double* arr = lift_field<double*>(target, 0x1C8);
            ext_00727FE0(stream, arr[i]);
        }
        ext_007283B0(stream);

        ext_007275F0(stream, mem_00AAE14C);
        int32_t countV = ext_00718060(other);
        for (int32_t i = 0; i < countV; ++i) {
            double* arr = lift_field<double*>(target, 0x1CC);
            ext_00727FE0(stream, arr[i]);
        }
        ext_007283B0(stream);

        ext_00778800(self, target);
    }

    if (ext_007180D0(other) != 0 || ext_007180F0(other) != 0) {
        void* mgr = lift_field<void*>(self, 0x04);
        void** vtbl = *reinterpret_cast<void***>(mgr);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0x78 / sizeof(void*)])(mgr, target);
    }

    ext_006D80A0(mat);
    return true;
}
} // namespace lift_0077A880

// [0x007713B0]
namespace lift_007713B0 {
// @name SampleCurvePoints
// @class Scene3ds
// @summary Samples 3D points from three curves using an int64 selector and initializes output entries.
// @field Entry +0x00 uint32_t index
// @field Entry +0x04 uint16_t type
// @field Entry +0x08 uint32_t field_0x08
// @field Entry +0x0C uint32_t field_0x0C
// @field Entry +0x10 uint32_t field_0x10
// @field Entry +0x14 uint32_t field_0x14
// @field Entry +0x18 uint32_t field_0x18


extern void __thiscall ext_006C9F60(void* self); // ClearFieldsA
extern void __thiscall ext_006DAB00(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7); // Int64SelectorAccumulate
extern double __thiscall ext_006CD350(void* self, int32_t lo, int32_t hi, int32_t a3); // KeyframeTrack::EvaluateWithExtrapolation

bool __stdcall fn_007713B0(void* entries, void* points, void* curveX, void* curveY, void* curveZ, uint32_t count) {
    uint8_t tmp0[0x28] = {};
    uint8_t tmp1[0x28] = {};
    uint8_t tmp2[0x28] = {};
    ext_006C9F60(tmp0);
    ext_006C9F60(tmp1);
    ext_006C9F60(tmp2);

    int64_t selector = 0;

    uint8_t* entry = static_cast<uint8_t*>(entries);
    uint8_t* point = static_cast<uint8_t*>(points);

    for (uint32_t i = 0; i < count; ++i) {
        ext_006DAB00(&selector, 0, 0, 0, static_cast<int32_t>(i), 0, 0, 6);

        int32_t lo = static_cast<int32_t>(static_cast<uint64_t>(selector) & 0xFFFFFFFFu);
        int32_t hi = static_cast<int32_t>(static_cast<uint64_t>(selector) >> 32);

        double x = ext_006CD350(curveX, lo, hi, 0);
        double y = ext_006CD350(curveY, lo, hi, 0);
        double z = ext_006CD350(curveZ, lo, hi, 0);

        *reinterpret_cast<uint32_t*>(entry + 0x00) = i;
        *reinterpret_cast<uint16_t*>(entry + 0x04) = 7;
        *reinterpret_cast<uint32_t*>(entry + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(entry + 0x0C) = 0;
        *reinterpret_cast<uint32_t*>(entry + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(entry + 0x14) = 0;
        *reinterpret_cast<uint32_t*>(entry + 0x18) = 0;

        *reinterpret_cast<float*>(point + 0x00) = static_cast<float>(x);
        *reinterpret_cast<float*>(point + 0x04) = static_cast<float>(y);
        *reinterpret_cast<float*>(point + 0x08) = static_cast<float>(z);

        entry += 0x1C;
        point += 0x0C;
    }

    return true;
}
} // namespace lift_007713B0

// [0x007709E0]
namespace lift_007709E0 {
// @name SampleVector3Array
// @summary Samples three curves/channels over an index range into a 28-byte record array and a 12-byte Vec3 float array.


extern void __thiscall ext_006C9F60(void* self); // ClearFieldsA
extern void __thiscall ext_006DAB00(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7); // Int64SelectorAccumulate
extern double __thiscall ext_006CD350(void* self, int64_t a1, int32_t a2); // KeyframeTrack::EvaluateWithExtrapolation

uint8_t __stdcall fn_007709E0(void* a0, void* a1, void* a2, void* a3, void* a4, uint32_t count) {
    int64_t val64 = 0;
    uint8_t obj1[0x28] = {};
    uint8_t obj2[0x28] = {};
    uint8_t obj3[0x28] = {};

    ext_006C9F60(obj1);
    ext_006C9F60(obj2);
    ext_006C9F60(obj3);

    if (count == 0) {
        return 1;
    }

    uint8_t* rec = static_cast<uint8_t*>(a0);
    float* vec = static_cast<float*>(a1);

    for (uint32_t i = 0; i < count; ++i) {
        ext_006DAB00(&val64, 0, 0, 0, static_cast<int32_t>(i), 0, 0, 6);

        double d0 = ext_006CD350(a2, val64, 0);
        double d1 = ext_006CD350(a3, val64, 0);
        double d2 = ext_006CD350(a4, val64, 0);

        *reinterpret_cast<uint32_t*>(rec + 0x00) = i;
        *reinterpret_cast<uint16_t*>(rec + 0x04) = 7;
        *reinterpret_cast<uint32_t*>(rec + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(rec + 0x0C) = 0;
        *reinterpret_cast<uint32_t*>(rec + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(rec + 0x14) = 0;
        *reinterpret_cast<uint32_t*>(rec + 0x18) = 0;

        vec[0] = static_cast<float>(d0);
        vec[1] = static_cast<float>(-d2);
        vec[2] = static_cast<float>(d1);

        rec += 0x1C;
        vec += 3;
    }

    return 1;
}
} // namespace lift_007709E0

// [0x00778200]
namespace lift_00778200 {
// @name FbxExporter::serializeNode_00778200
// @class FbxExporter
// @summary Dispatches serialization of a node's child object based on its vtable type ID and a capability byte.
// @field Unknown +0xB4 void* field_0xB4


extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158
extern uint8_t __fastcall ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
extern bool __thiscall ext_007790E0(void* self, void* arg); // FbxExporter::writeSerializedRecordSequence_007790E0
extern bool __thiscall ext_0077A840(void* self, void* arg); // FbxExporter::serializeMeshAndScene_0077A840
extern bool __thiscall ext_0077A880(void* self, void* other); // serializeNurbSurface_0077A880
extern bool __thiscall ext_0077AE10(void* self, void* other); // serializeMeshAndTransform_0077AE10
extern void* __fastcall ext_006C3040(void* self); // GetReadyChildOrNull_006C3040
extern uint8_t __thiscall ext_00778B20(void* self, void* arg); // FbxExporter::serializeTypeAndFlags_00778B20
extern void* __thiscall ext_00778D50(void* self, void* arg); // initAndReturnArg
extern uint8_t __thiscall ext_00778D60(void* self, void* arg); // FbxExporter::serializeFullRecord_00778D60
extern bool __thiscall ext_00779200(void* self, uint32_t arg); // FbxExporter::emitRecordsWithInt_00779200
extern uint8_t __thiscall ext_0077CA70(void* self, void* arg); // dispatchByTag_0077CA70

using VtableSlot0Fn = int32_t(__thiscall*)(void*);

extern uint8_t __thiscall fn_00778200(void* self, void* arg) {
    if (ext_006C3030(arg) == 0) {
        ext_00778B20(self, nullptr);
        return 1;
    }

    bool allow_geometry = ext_0072CF10(lift_field<void*>(self, 0xB4), 0, 0) != 0;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg))));
    void** vtable = *reinterpret_cast<void***>(obj);
    int32_t kind = reinterpret_cast<VtableSlot0Fn>(vtable[0])(obj);

    switch (kind) {
        case 1:
            ext_00778B20(self, ext_006C3040(arg));
            break;
        case 2:
            ext_00778D50(self, arg);
            break;
        case 3:
            ext_0077CA70(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            break;
        case 4:
            if (allow_geometry) {
                ext_007790E0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            } else {
                ext_00778B20(self, nullptr);
            }
            break;
        case 5:
            if (allow_geometry) {
                ext_0077A840(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            } else {
                ext_00778B20(self, nullptr);
            }
            break;
        case 6:
            if (allow_geometry) {
                ext_0077A880(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            } else {
                ext_00778B20(self, nullptr);
            }
            break;
        case 7:
            if (allow_geometry) {
                ext_0077AE10(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            } else {
                ext_00778B20(self, nullptr);
            }
            break;
        case 8:
            ext_00778D60(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            break;
        case 9:
            ext_00779200(self, static_cast<uint32_t>(ext_006C3030(arg)));
            break;
        default:
            if (!allow_geometry) {
                ext_00778B20(self, nullptr);
            }
            break;
    }

    return 1;
}
} // namespace lift_00778200

// [0x00772B90]
namespace lift_00772B90 {
// @name exportNodeGeometry_00772B90
// @summary Exports a scene node's mesh geometry (vertices and faces) to an open FILE* via fprintf, optionally recursing into child nodes.
// @field Unknown +0xAC void* outputFile
// @field Unknown +0xFD uint8_t applySkinning
// @field Unknown +0xFE uint8_t forceExport


struct Quad4d {
    double v[4];
};

extern uint32_t __fastcall ext_006C2ED0(void* self); // ObjExporter::HasNonZeroChildValue
extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158
extern int32_t __fastcall ext_006D7A90(void* self); // getField_0x28
extern int32_t __fastcall ext_006D81F0(void* self); // getField_0x1C4
extern int32_t __thiscall ext_006FD980(void* self, int32_t arg1); // countClampedUniqueElements
extern int32_t __fastcall ext_006D86C0(void* self); // resolveAndReadDword
extern int32_t __fastcall ext_006D8680(void* self); // GetValueIfTypeOneOrTwo
extern void* __thiscall ext_006C3640(void* self, void* out, uint32_t index, uint8_t force); // ObjExporter::getEntryData_006C3640
extern void* __thiscall ext_006C3710(void* self, void* out, uint32_t index, uint8_t force); // ObjExporter::getEntryEulerAnglesDeg_006C3710
extern void* __thiscall ext_006C3C60(void* self, void* out, uint32_t index, uint8_t force); // ObjExporter::getEntryBasisSignedLengths_006C3C60
extern void* __thiscall ext_00715EB0(void* self, const void* translation, const void* eulerDegrees, const void* scale); // Matrix44d::Matrix44d
extern int32_t __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006FDD40(void* self, int32_t index, int32_t arg2); // ObjExporter::LookupIndexedValue
extern void* __thiscall ext_0070C130(void* self, void* out); // MaterialExporter::FillQuadThenCopyToOut_0070C130
extern int32_t __thiscall ext_00773660(void* self, Quad4d q); // classifyTripleRatio_00773660
extern void __fastcall ext_006D80A0(void* self); // noop
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
extern void __stdcall ext_00766040(void* self, void* node, void* mesh, int32_t arg3); // ObjExporter::blendWeightedVec4
extern int32_t __fastcall ext_006CD320(void* self); // getField_0x40
extern void __thiscall ext_00773E10(void* self, void* mat, void* mesh, int32_t arg3); // ObjExporter::applySkinningTransforms_00773E10
extern void* __thiscall ext_006D2390(void* self, int32_t arg1); // ForwardArgToCalleeReturnThis
extern void* __thiscall ext_007177C0(void* self, void* dst, const void* in); // ObjExporter::transformVec3ByMatrixToDest
extern double __thiscall ext_0077FAE0(void* self, int32_t index); // getDoubleByIndex
extern int32_t __thiscall ext_006D8210(void* self, int32_t index); // getRecordValueAtIndex
extern int32_t __thiscall ext_006D8240(void* self, int32_t index, int32_t sub); // descriptiveName (unknown class; two-level indexed table lookup)
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index, int32_t flag); // invokeIndexedChildEntry_006C28D0

extern uintptr_t mem_0092525C;

typedef int (__cdecl* fprintf_fn)(void*, const char*, ...);

extern void __thiscall fn_00772B90(void* self, void* node, uint8_t recursive) {
    if (static_cast<uint8_t>(ext_006C2ED0(node)) == 1 || lift_field<uint8_t>(self, 0xFE) == 1) {
        void* mesh = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C3030(node)));
        int32_t v20 = 0;

        using vfunc0_t = int32_t (__thiscall*)(void*);
        vfunc0_t vfunc0 = (*reinterpret_cast<vfunc0_t**>(mesh))[0];
        if (vfunc0(mesh) == 4) {
            int32_t vertCount = ext_006D7A90(mesh);
            int32_t faceCount = ext_006D81F0(mesh);
            int32_t idxArrPtr = ext_006FD980(mesh, 0);
            int32_t matMode = ext_006D86C0(mesh);
            int32_t v1c = ext_006D8680(mesh);
            (void)v1c;
            int32_t v30 = 0;

            uint8_t vecA[0x20];
            uint8_t vecB[0x20];
            uint8_t vecC[0x20];
            uint8_t mat[0x80];

            ext_006C3640(node, vecA, 0, 0);
            ext_006C3710(node, vecB, 0, 0);
            ext_006C3C60(node, vecC, 0, 0);
            ext_00715EB0(mat, vecA, vecB, vecC);

            fprintf_fn fp_print = reinterpret_cast<fprintf_fn>(mem_0092525C);
            auto get_fp = [&]() -> void* {
                return lift_field<void*>(self, 0xAC);
            };

            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEA8));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF30));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF28));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEE4), ext_006BADB0(node));

            if (v20 > 0) {
                void* obj = ext_006FDD40(mesh, v20 - 1, 0);
                Quad4d quad54;
                ext_0070C130(obj, &quad54);
                int32_t res = ext_00773660(self, quad54);
                v20 = res;
                ext_006D80A0(&quad54);
                fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEDC));
                fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), res);
            }

            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF20));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE0C));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE54));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE44));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE3C));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE14));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEDCC));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF18));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), v20);
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEDB0));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), v30);

            int32_t v10 = ext_006DEEC0(mesh);
            if (lift_field<uint8_t>(self, 0xFD) != 0) {
                if (ext_0070CF00(mesh) != 0) {
                    ext_00766040(self, node, mesh, v10);
                }
                if (ext_006CD320(mesh) != 0) {
                    ext_00773E10(self, mat, mesh, v10);
                }
            }

            if (vertCount > 0) {
                int32_t curVert = v10;
                int32_t curIdxPtr = idxArrPtr;
                for (int32_t i = 0; i < vertCount; ++i) {
                    uint8_t vec54[0x20];
                    uint8_t vec34[0x20];
                    ext_006D2390(vec54, curVert);
                    ext_007177C0(mat, vec34, vec54);

                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEA8));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF10));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF28));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEE4), ext_006BADB0(node));

                    if (matMode == 1) {
                        void* obj = ext_006FDD40(mesh, *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(curIdxPtr)), 0);
                        if (obj) {
                            Quad4d quad74;
                            ext_0070C130(obj, &quad74);
                            int32_t res = ext_00773660(self, quad74);
                            ext_006D80A0(&quad74);
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEDC));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), res);
                        }
                    }

                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE54));
                    double d0 = ext_0077FAE0(vec34, 0);
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF08), d0);
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE44));
                    double d2 = ext_0077FAE0(vec34, 2);
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF08), -d2);
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE3C));
                    double d1 = ext_0077FAE0(vec34, 1);
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF08), d1);
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE14));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF00));

                    ext_006D80A0(vec34);
                    ext_006D80A0(vec54);

                    curVert += 0x20;
                    curIdxPtr += 4;
                }
            }

            if (faceCount > 0) {
                int32_t curIdxPtr = idxArrPtr;
                for (int32_t fi = 0; fi < faceCount; ++fi) {
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEA8));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF10));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF28));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEE4), ext_006BADB0(node));

                    if (matMode == 3) {
                        void* obj = ext_006FDD40(mesh, *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(curIdxPtr)), 0);
                        if (obj) {
                            Quad4d quad74;
                            ext_0070C130(obj, &quad74);
                            int32_t res = ext_00773660(self, quad74);
                            ext_006D80A0(&quad74);
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEDC));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), res);
                        }
                    } else if (v20 > 0) {
                        fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEDC));
                        fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), v20);
                    }

                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE54));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE44));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE3C));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE14));
                    fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEF8));

                    int32_t nVerts = ext_006D8210(mesh, fi);
                    if (nVerts <= 4) {
                        int32_t k = nVerts - 1;
                        int32_t idx = 0x47;
                        while (k >= 0) {
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEF0), idx);
                            int32_t v = ext_006D8240(mesh, fi, k);
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), v + 1);
                            --k;
                            ++idx;
                        }
                    } else {
                        fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF18));
                        fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), ext_006D8240(mesh, fi, 2) + 1);
                        fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEDB0));
                        fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), ext_006D8240(mesh, fi, 1) + 1);
                        fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEDA0));
                        fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), ext_006D8240(mesh, fi, 0) + 1);

                        for (int32_t k = 1; k <= nVerts - 3; ++k) {
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEA8));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF10));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF28));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEE4), ext_006BADB0(node));
                            if (v20 > 0) {
                                fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEDC));
                                fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEF0), k);
                            }
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE54));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE44));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE3C));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE4C));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEE14));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEF8));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEF18));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), ext_006D8240(mesh, fi, k + 2) + 1);
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEDB0));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), ext_006D8240(mesh, fi, k + 1) + 1);
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEDA0));
                            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAED78), ext_006D8240(mesh, fi, 0) + 1);
                        }
                    }

                    curIdxPtr += 4;
                }
            }

            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEA8));
            fp_print(get_fp(), reinterpret_cast<const char*>(0x00AAEEE8));

            ext_006D80A0(mat);
            ext_006D80A0(vecC);
            ext_006D80A0(vecB);
            ext_006D80A0(vecA);
        }
    }

    if (recursive != 0) {
        int32_t count = ext_006C2860(node, 0);
        for (int32_t i = 0; i < count; ++i) {
            void* child = ext_006C28D0(node, i, 1);
            fn_00772B90(self, child, 1);
        }
    }
}
} // namespace lift_00772B90

// [0x00771240]
namespace lift_00771240 {
// @name SampleCurveScales
// @class Scene3ds
// @summary Samples 3D scale vectors from three curves using an int64 selector, clamping near-zero vectors to (1, 1, 1), and initializes output entries.
// @field Entry +0x00 uint32_t index
// @field Entry +0x04 uint16_t type
// @field Entry +0x08 uint32_t field_0x08
// @field Entry +0x0C uint32_t field_0x0C
// @field Entry +0x10 uint32_t field_0x10
// @field Entry +0x14 uint32_t field_0x14
// @field Entry +0x18 uint32_t field_0x18

extern void __thiscall ext_006C9F60(void* self); // ClearFieldsA
extern void __thiscall ext_006DAB00(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7); // Int64SelectorAccumulate
extern double __thiscall ext_006CD350(void* self, int32_t lo, int32_t hi, int32_t a3); // KeyframeTrack::EvaluateWithExtrapolation

extern double mem_0098F3E0; // 1e-05
extern double mem_0092A270; // 1

bool __stdcall fn_00771240(void* entries, void* scales, void* curveX, void* curveY, void* curveZ, uint32_t count) {
    uint8_t tmp0[0x28] = {};
    uint8_t tmp1[0x28] = {};
    uint8_t tmp2[0x28] = {};
    ext_006C9F60(tmp0);
    ext_006C9F60(tmp1);
    ext_006C9F60(tmp2);

    int64_t selector = 0;

    uint8_t* entry = static_cast<uint8_t*>(entries);
    uint8_t* scale = static_cast<uint8_t*>(scales);

    for (uint32_t i = 0; i < count; ++i) {
        ext_006DAB00(&selector, 0, 0, 0, static_cast<int32_t>(i), 0, 0, 6);

        int32_t lo = static_cast<int32_t>(static_cast<uint64_t>(selector) & 0xFFFFFFFFu);
        int32_t hi = static_cast<int32_t>(static_cast<uint64_t>(selector) >> 32);

        double x = ext_006CD350(curveX, lo, hi, 0);
        double y = ext_006CD350(curveY, lo, hi, 0);
        double z = ext_006CD350(curveZ, lo, hi, 0);

        *reinterpret_cast<uint32_t*>(entry + 0x00) = i;
        *reinterpret_cast<uint16_t*>(entry + 0x04) = 7;
        *reinterpret_cast<uint32_t*>(entry + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(entry + 0x0C) = 0;
        *reinterpret_cast<uint32_t*>(entry + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(entry + 0x14) = 0;
        *reinterpret_cast<uint32_t*>(entry + 0x18) = 0;

        if (std::fabs(x) < mem_0098F3E0 && std::fabs(y) < mem_0098F3E0 && std::fabs(z) < mem_0098F3E0) {
            x = mem_0092A270;
            y = mem_0092A270;
            z = mem_0092A270;
        }

        *reinterpret_cast<float*>(scale + 0x00) = static_cast<float>(x);
        *reinterpret_cast<float*>(scale + 0x04) = static_cast<float>(z);
        *reinterpret_cast<float*>(scale + 0x08) = static_cast<float>(y);

        entry += 0x1C;
        scale += 0x0C;
    }

    return true;
}
} // namespace lift_00771240

// [0x00778410]
namespace lift_00778410 {
// @name AnimationExporter::serializeIndexedItems_00778410
// @class AnimationExporter
// @summary Serializes a named object header, version 1.1, and its indexed items (optionally scaling by 100.0f/0.01f) to the stream at +0xAC.
// @field Unknown +0xAC void* field_0xAC


void __thiscall ext_007275F0(void* self, const void* str);
void* __thiscall ext_006BADB0(void* self);
void __thiscall ext_007279A0(void* self, const void* str);
void __thiscall ext_00728410(void* self);
void __thiscall ext_00727FE0(void* self, double val);
void __thiscall ext_007283B0(void* self);
void* __thiscall ext_006DC480(void* self);
void* __thiscall ext_006DC460(void* self);
void* __thiscall ext_006C9360(void* self);
void* __thiscall ext_006C98F0(void* self);
uint32_t __thiscall ext_006CA940(void* self, uint8_t flag, float scale);
void __thiscall ext_006E57B0(void* self);
void __thiscall ext_007284D0(void* self);

extern uint8_t __thiscall fn_00778410(void* self, void* obj, void* arg2, const void* name, uint8_t flag) {
    using VSlot28Fn = uint8_t(__thiscall*)(void*, void*);
    void** objVtbl = *reinterpret_cast<void***>(obj);
    if (reinterpret_cast<VSlot28Fn>(objVtbl[0x28 / 4])(obj, arg2) != 1) {
        return 0;
    }

    uint8_t* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(stream, name);
    void* strVal = ext_006BADB0(obj);
    ext_007279A0(stream, strVal);
    ext_00728410(stream);

    stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(stream, reinterpret_cast<const void*>(0x00AACD0C));
    ext_00727FE0(stream, 1.1);
    ext_007283B0(stream);

    void* entry = ext_006DC480(obj);
    void* active = ext_006DC460(obj);
    if (entry != active) {
        void* sub = ext_006C9360(ext_006DC480(obj));
        using VSlot14Fn = int32_t(__thiscall*)(void*);
        void** subVtbl = *reinterpret_cast<void***>(sub);
        int32_t count = reinterpret_cast<VSlot14Fn>(subVtbl[0x14 / 4])(sub);

        if (flag != 0) {
            void* target = ext_006C98F0(ext_006DC480(obj));
            if (target != nullptr) {
                ext_006CA940(ext_006C98F0(ext_006DC480(obj)), 0, 100.0f);
            }
        }

        for (int32_t i = 0; i < count; ++i) {
            void* ac = lift_field<void*>(self, 0xAC);
            void* loopStream = ac ? (reinterpret_cast<uint8_t*>(ac) + 4) : nullptr;
            void* loopSub = ext_006C9360(ext_006DC480(obj));
            using VSlot18Fn = void*(__thiscall*)(void*, int32_t, void*, int32_t, int32_t, int32_t, const void*, int32_t, int32_t);
            void** loopVtbl = *reinterpret_cast<void***>(loopSub);
            void* item = reinterpret_cast<VSlot18Fn>(loopVtbl[0x18 / 4])(
                loopSub, i, loopStream, 0, 1, 1, reinterpret_cast<const void*>(0x00AA9470), 1, 0);
            ext_006E57B0(item);
        }

        if (flag != 0) {
            void* target = ext_006C98F0(ext_006DC480(obj));
            if (target != nullptr) {
                ext_006CA940(ext_006C98F0(ext_006DC480(obj)), 0, 0.01f);
            }
        }
    }

    stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007284D0(stream);
    ext_007283B0(stream);
    return 1;
}
} // namespace lift_00778410

// [0x00772950]
namespace lift_00772950 {
// @name exportNodeClassification
// @summary Exports node property/keyframe classification data to a file stream and optionally recurses into child nodes.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* file_stream
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0xFE uint8_t field_0xFE


struct QuadDouble {
    double v[4];
};

extern uint32_t __thiscall ext_006C2ED0(void* self); // ObjExporter::HasNonZeroChildValue
extern int32_t __thiscall ext_006C3030(void* self); // getField_0x158
extern void* __thiscall ext_006D3D70(void* self); // Scene3ds::appendVirtualResultToArray_006D3D70
extern void __thiscall ext_007294F0(void* self, void* arg1); // Scene3ds::rebuildChildAndCopyStates_007294F0
extern bool __thiscall ext_006D5090(void* self, uint32_t value); // Scene3ds::removeValueIfPresent_006D5090
extern int32_t __thiscall ext_006FD980(void* self, int32_t arg1); // countClampedUniqueElements
extern void* __thiscall ext_006FDD40(void* self, int32_t arg1, int32_t arg2); // ObjExporter::LookupIndexedValue
extern void* __thiscall ext_0070C130(void* self, void* out); // MaterialExporter::FillQuadThenCopyToOut_0070C130
extern int32_t __thiscall ext_00773660(void* self, QuadDouble q); // classifyTripleRatio_00773660
extern void __cdecl ext_006D80A0(void); // noop
extern void* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index, int32_t flag); // invokeIndexedChildEntry_006C28D0

extern uint32_t mem_0092525C;

void __thiscall fn_00772950(void* self, void* node, uint8_t recursive) {
    if (static_cast<uint8_t>(ext_006C2ED0(node)) == 1 || lift_field<uint8_t>(self, 0xFE) == 1) {
        void* esi = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C3030(node)));
        int32_t edi = 0;

        auto vcall0 = [](void* obj) -> int32_t {
            using Fn = int32_t(__thiscall*)(void*);
            return (*reinterpret_cast<Fn**>(obj))[0](obj);
        };

        int32_t kind = vcall0(esi);
        if (kind == 5 || kind == 6 || (kind == 4 && lift_field<uint8_t>(self, 0xFC) == 1)) {
            void* field04 = lift_field<void*>(self, 0x04);
            void* obj = ext_006D3D70(field04);
            ext_007294F0(obj, node);
            esi = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C3030(node)));
            ext_006D5090(lift_field<void*>(self, 0x04), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
        }

        if (vcall0(esi) == 4) {
            int32_t count = ext_006FD980(esi, 0);
            if (count > 0) {
                void* item = ext_006FDD40(esi, count - 1, 0);
                QuadDouble buf{};
                void* quad = ext_0070C130(item, &buf);
                QuadDouble arg{};
                std::memcpy(&arg, quad, sizeof(QuadDouble));
                edi = ext_00773660(self, arg);
                ext_006D80A0();
            }

            using FprintfFn = int(__cdecl*)(void*, const char*, ...);
            auto fprintf_fn = reinterpret_cast<FprintfFn>(static_cast<uintptr_t>(mem_0092525C));

            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAEEA8));
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAED80));
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAEE94));

            void* name = ext_006BADB0(node);
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAEEE4), name);
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAEE14));
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAED98));
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAEEDC));

            int32_t val = (static_cast<uint8_t>(ext_006C2ED0(node)) == 1) ? edi : -edi;
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAED78), val);
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAEED4));
            fprintf_fn(lift_field<void*>(self, 0xAC), reinterpret_cast<const char*>(0x00AAEDD4));
        }
    }

    if (recursive != 0) {
        int32_t n = ext_006C2860(node, 0);
        for (int32_t i = 0; i < n; ++i) {
            void* child = ext_006C28D0(node, i, 1);
            fn_00772950(self, child, recursive);
        }
    }
}
} // namespace lift_00772950

// [0x00775990]
namespace lift_00775990 {
// @name AnimationExporter::exportTakesSection
// @class AnimationExporter
// @summary Exports the "Takes and animation section" including all takes, their time ranges, comments, thumbnails, models, generic nodes, character nodes, textures, and materials.
// @field AnimationExporter +0xAC void* streamWrapper
// @field AnimationExporter +0xB0 void* progressCallback
// @field AnimationExporter +0xBC int32_t currentProgressItem
// @field AnimationExporter +0xC0 int32_t totalProgressItems


void __thiscall ext_006D2130(void* self, int32_t elemSize, int32_t growBy);
void __thiscall ext_007287E0(void* self, const char* text);
void __thiscall ext_007275F0(void* self, const char* key);
void __thiscall ext_00728410(void* self);
const char* __thiscall ext_006BC960(void* self);
void __thiscall ext_007279A0(void* self, const char* str);
void __thiscall ext_007283B0(void* self);
void __thiscall ext_006BC970(void* self, void* outArray);
int32_t __thiscall ext_006BA660(const void* self, const char* other);
void* __thiscall ext_006BCEE0(void* self, void* arg);
void* __thiscall ext_006F9B30(void* self);
void* __thiscall ext_006B9E60(void* self, void* arg);
uint8_t __thiscall ext_006BCE00(void* self, void* arg);
void __thiscall ext_006B9D70(void* self);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006BA220(void* self, const char* str);
const char* __thiscall ext_006E7460(void* self);
void* __thiscall ext_006BC370(void* self);
int32_t __thiscall ext_006C2860(void* self, uint32_t recursive);
void* __thiscall ext_006B99C0(void* self);
int32_t __thiscall ext_006C9FD0(void* self);
int32_t __thiscall ext_006D55F0(void* self);
void* __thiscall ext_006B9D80(void* self, const char* str);
uint8_t __thiscall ext_006BA3D0(void* self, const char* needle, const char* replacement, uint32_t offset);
void __thiscall ext_006BC800(void* self, const char* takeName);
void* __thiscall ext_006BC380(void* self);
void __thiscall ext_00756ED0(void* self, int64_t val);
void __thiscall ext_006DA370(void* self, int32_t a0, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5);
void __thiscall ext_00728200(void* self, int64_t val1, int64_t val2);
uint8_t __thiscall ext_006B9950(void* self);
void* __thiscall ext_006F9DA0(void* self);
uint8_t __thiscall ext_0072F760(void* self, void* thumbnail);
uint8_t __thiscall ext_00778410(void* self, void* obj, const char* takeName, const char* sectionName, uint8_t flag);
uint8_t __thiscall ext_00776550(void* self, void* obj, const char* takeName);
int32_t __thiscall ext_006E9420(void* self);
void* __thiscall ext_006E9430(void* self, int32_t index);
int32_t __thiscall ext_00715550(void* self);
void* __thiscall ext_006BC440(void* self, int32_t index);
void* __thiscall ext_006E9000(void* self, int32_t index);
void* __thiscall ext_006E8E20(void* self, int32_t index);
void __thiscall ext_007284D0(void* self);
void* __cdecl ext_0079D7A0(void);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2250(void* self);
void __thiscall ext_006D2160(void* self);

extern const char mem_00AAE934[];
extern const char mem_00AAE8FC[];
extern const char mem_00B5D2C0[];
extern const char mem_00AAD2D0[];
extern const char mem_00AAD2C8[];
extern const char mem_00AA8CB0[];
extern const char mem_00AAE8EC[];
extern const char mem_00AAD2C0[];
extern const char mem_00AAE8E4[];
extern const char mem_00AAE738[];
extern const char mem_00AA9490[];
extern const char mem_00AAE8E0[];
extern const char mem_00AAD2B4[];
extern const char mem_00AAD29C[];
extern const char mem_00AAD28C[];
extern const char mem_00AAD2A8[];
extern const char mem_00AAE8CC[];
extern const char mem_00AAD264[];
extern const char mem_00AAEFB0[];
extern const char mem_00AA96F8[];
extern const char mem_00AAEF94[];
extern const char mem_00AAD21C[];
extern const char mem_00AAE8B8[];
extern const double mem_009334D8; // 100
extern const char mem_00AAD404[];
extern const char mem_00AAE8A4[];
extern const char mem_00AAD40C[];

static void reportProgress(void* self, float pct) {
    void* cb = lift_field<void*>(self, 0xB0);
    if (cb) {
        using Fn = void(__thiscall*)(void*, int32_t, int32_t, int32_t, float);
        void** vtbl = *reinterpret_cast<void***>(cb);
        reinterpret_cast<Fn>(vtbl[2])(cb, 0, 0, 0, pct);
    }
}

extern uint8_t __thiscall fn_00775990(void* self, void* arg0) {
    uint8_t takesArray[0x18]{};
    ext_006D2130(takesArray, 0x10, 4);

    int64_t minTime = 0x7FFFFFFFFFFFFFFFLL;
    int64_t maxTime = static_cast<int64_t>(0x8000000000000001ULL);

    void* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007287E0(stream, mem_00AAE934);
    ext_007287E0(stream, mem_00AAE8FC);
    ext_007287E0(stream, mem_00B5D2C0);

    ext_007275F0(stream, mem_00AAD2D0);
    ext_00728410(stream);

    const char* currentTake = ext_006BC960(arg0);
    stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(stream, mem_00AAD2C8);
    ext_007279A0(stream, currentTake);
    ext_007283B0(stream);

    ext_006BC970(arg0, takesArray);
    int32_t takeCount = *reinterpret_cast<int32_t*>(takesArray);
    void** takePtrs = *reinterpret_cast<void***>(takesArray + 0x10);

    for (int32_t i = 0; i < takeCount; ++i) {
        void* takeStrObj = takePtrs[i];
        if (ext_006BA660(takeStrObj, mem_00AA8CB0) == 0) {
            continue;
        }

        void* takeInfo = ext_006BCEE0(arg0, takeStrObj);
        if (takeInfo != nullptr) {
            if (lift_field<uint8_t>(takeInfo, 0xE4) == 0) {
                continue;
            }
        } else {
            uint8_t tempTake[0x138]{};
            ext_006F9B30(tempTake);
            ext_006B9E60(tempTake, takeStrObj);
            ext_006BCE00(arg0, tempTake);
            takeInfo = ext_006BCEE0(arg0, takeStrObj);
            ext_006B9D70(tempTake + 0x98);
            ext_006B9D70(tempTake + 0x4C);
            ext_006B9D70(tempTake);
        }

        uint8_t msgStr[0x4C]{};
        ext_006B9D10(msgStr);
        ext_006BA220(msgStr, mem_00AAE8EC);
        ext_006BA220(msgStr, ext_006E7460(takeStrObj));
        {
            void* cb = lift_field<void*>(self, 0xB0);
            using Fn = void(__thiscall*)(void*, int32_t, const char*, int32_t, int32_t);
            void** vtbl = *reinterpret_cast<void***>(cb);
            reinterpret_cast<Fn>(vtbl[2])(cb, 0, ext_006E7460(msgStr), 0, 0);
        }

        lift_field<int32_t>(self, 0xBC) = 0;
        int32_t totalItems = ext_006C2860(ext_006BC370(arg0), 1);
        void* sceneSub = ext_006B99C0(arg0);
        totalItems += ext_006C9FD0(sceneSub);
        totalItems += ext_006D55F0(ext_006B99C0(arg0));
        lift_field<int32_t>(self, 0xC0) = totalItems;

        stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(stream, mem_00AAD2C0);
        ext_007279A0(stream, ext_006E7460(takeStrObj));
        ext_00728410(stream);

        uint8_t fileNameStr[0x4C]{};
        ext_006B9D80(fileNameStr, ext_006E7460(takeStrObj));
        ext_006BA220(fileNameStr, mem_00AAE8E4);
        while (ext_006BA3D0(fileNameStr, mem_00AA9490, mem_00AAE8E0, 0)) {}
        while (ext_006BA3D0(fileNameStr, mem_00AAE8E0, mem_00AAE738, 0)) {}
        // Note: original asm had two loops: 0x00AA9490 -> 0x00AAE738, then 0x00AAE8E0 -> 0x00AAE738
        // Re-check:
        // push 0xaae738; push 0xaa9490 -> replace ' ' with '_'
        // push 0xaae738; push 0xaae8e0 -> replace '\t' with '_'

        stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(stream, mem_00AAD2B4);
        ext_007279A0(stream, ext_006E7460(fileNameStr));
        ext_007283B0(stream);

        if (lift_field<int64_t>(takeInfo, 0xE8) == 0 && lift_field<int64_t>(takeInfo, 0xF0) == 0 &&
            lift_field<int64_t>(takeInfo, 0xF8) == 0 && lift_field<int64_t>(takeInfo, 0x100) == 0) {
            int64_t curMin = 0x7FFFFFFFFFFFFFFFLL;
            int64_t curMax = static_cast<int64_t>(0x8000000000000001ULL);
            ext_006BC800(arg0, ext_006E7460(takeStrObj));

            using GetRangeFn = void(__thiscall*)(void*, int64_t*, int64_t*);
            void* obj1 = ext_006BC380(arg0);
            reinterpret_cast<GetRangeFn>((*reinterpret_cast<void***>(obj1))[0x30 / 4])(obj1, &curMin, &curMax);

            void* obj2 = ext_006BC370(arg0);
            reinterpret_cast<GetRangeFn>((*reinterpret_cast<void***>(obj2))[0x30 / 4])(obj2, &minTime, &maxTime);

            if (curMin < minTime) minTime = curMin;
            if (curMax > maxTime) maxTime = curMax;
        }

        if (minTime > maxTime) {
            ext_00756ED0(&minTime, 0);
            int64_t folded = 0;
            ext_006DA370(&folded, 0, 0, 1, 0, 0, 0);
            maxTime = folded;
        }

        if (lift_field<int64_t>(takeInfo, 0xE8) == 0 && lift_field<int64_t>(takeInfo, 0xF0) == 0) {
            stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007275F0(stream, mem_00AAD29C);
            ext_00728200(stream, minTime, maxTime);
            ext_007283B0(stream);
            lift_field<int64_t>(takeInfo, 0xE8) = minTime;
            lift_field<int64_t>(takeInfo, 0xF0) = maxTime;
        } else {
            stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007275F0(stream, mem_00AAD29C);
            ext_00728200(stream, lift_field<int64_t>(takeInfo, 0xE8), lift_field<int64_t>(takeInfo, 0xF0));
            ext_007283B0(stream);
        }

        if (lift_field<int64_t>(takeInfo, 0xF8) == 0 && lift_field<int64_t>(takeInfo, 0x100) == 0) {
            stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007275F0(stream, mem_00AAD28C);
            ext_00728200(stream, minTime, maxTime);
            ext_007283B0(stream);
            lift_field<int64_t>(takeInfo, 0xF8) = minTime;
            lift_field<int64_t>(takeInfo, 0x100) = maxTime;
        } else {
            stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007275F0(stream, mem_00AAD28C);
            ext_00728200(stream, lift_field<int64_t>(takeInfo, 0xF8), lift_field<int64_t>(takeInfo, 0x100));
            ext_007283B0(stream);
        }

        void* commentsObj = reinterpret_cast<uint8_t*>(takeInfo) + 0x98;
        if (!ext_006B9950(commentsObj)) {
            const char* comments = ext_006E7460(commentsObj);
            stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007275F0(stream, mem_00AAD2A8);
            ext_007279A0(stream, comments);
            ext_007283B0(stream);
        }

        void* thumb = ext_006F9DA0(takeInfo);
        if (thumb != nullptr) {
            ext_0072F760(self, thumb);
        }

        stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007287E0(stream, mem_00B5D2C0);
        ext_007287E0(stream, mem_00AAE8CC);
        ext_007287E0(stream, mem_00AAE8FC);

        const char* takeName = ext_006E7460(takeStrObj);
        ext_00778410(self, ext_006BC380(arg0), takeName, mem_00AAD264, 0);
        ext_00776550(self, ext_006BC370(arg0), ext_006E7460(takeStrObj));

        stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007287E0(stream, mem_00B5D2C0);
        ext_007287E0(stream, mem_00AAEFB0);
        ext_007287E0(stream, mem_00AAE8FC);

        int32_t genericCount = ext_006E9420(ext_006B99C0(arg0));
        for (int32_t j = 0; j < genericCount; ++j) {
            void* node = ext_006E9430(ext_006B99C0(arg0), j);
            ext_00778410(self, node, ext_006E7460(takeStrObj), mem_00AA96F8, 0);
        }

        stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007287E0(stream, mem_00B5D2C0);
        ext_007287E0(stream, mem_00AAEF94);
        ext_007287E0(stream, mem_00AAE8FC);

        int32_t charNodeCount = ext_00715550(arg0);
        for (int32_t j = 0; j < charNodeCount; ++j) {
            void* node = ext_006BC440(arg0, j);
            ext_00778410(self, node, ext_006E7460(takeStrObj), mem_00AAD21C, 0);
        }

        stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007287E0(stream, mem_00B5D2C0);
        ext_007287E0(stream, mem_00AAE8B8);
        ext_007287E0(stream, mem_00AAE8FC);

        int32_t texCount = ext_006C9FD0(ext_006B99C0(arg0));
        for (int32_t j = 0; j < texCount; ++j) {
            int32_t cur = lift_field<int32_t>(self, 0xBC);
            lift_field<int32_t>(self, 0xBC) = cur + 1;
            float pct = static_cast<float>(static_cast<double>(cur) * mem_009334D8 / static_cast<double>(lift_field<int32_t>(self, 0xC0)));
            reportProgress(self, pct);
            void* tex = ext_006E9000(ext_006B99C0(arg0), j);
            ext_00778410(self, tex, ext_006E7460(takeStrObj), mem_00AAD404, 0);
        }

        stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007287E0(stream, mem_00B5D2C0);
        ext_007287E0(stream, mem_00AAE8A4);
        ext_007287E0(stream, mem_00AAE8FC);
        ext_007287E0(stream, mem_00B5D2C0);

        int32_t matCount = ext_006D55F0(ext_006B99C0(arg0));
        for (int32_t j = 0; j < matCount; ++j) {
            int32_t cur = lift_field<int32_t>(self, 0xBC);
            lift_field<int32_t>(self, 0xBC) = cur + 1;
            float pct = static_cast<float>(static_cast<double>(cur) * mem_009334D8 / static_cast<double>(lift_field<int32_t>(self, 0xC0)));
            reportProgress(self, pct);
            void* mat = ext_006E8E20(ext_006B99C0(arg0), j);
            ext_00778410(self, mat, ext_006E7460(takeStrObj), mem_00AAD40C, 0);
        }

        stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007284D0(stream);
        ext_007283B0(stream);

        void* singleton = ext_0079D7A0();
        using FlushFn = void(__thiscall*)(void*, int32_t, int32_t);
        reinterpret_cast<FlushFn>((*reinterpret_cast<void***>(singleton))[0x64 / 4])(singleton, 0, 0);

        ext_006B9D70(fileNameStr);
        ext_006B9D70(msgStr);
    }

    stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007284D0(stream);
    ext_007283B0(stream);

    for (int32_t i = takeCount - 1; i >= 0; --i) {
        void* item = takePtrs[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(takesArray);
    ext_006D2160(takesArray);
    return 1;
}
} // namespace lift_00775990

// [0x00772250]
namespace lift_00772250 {
// @name exportScene_00772250
// @summary Exports scene nodes and geometry to an open FILE* stream in COLLADA/XML-like format.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0xAC void* fileStream
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0xFD uint8_t field_0xFD


extern uint32_t __thiscall ext_007AA910(void* self, int32_t index); // GetIndexedFieldF0
extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index, uint32_t recursive); // invokeIndexedChildEntry_006C28D0
extern void __thiscall ext_00772950(void* self, void* node); // exportNodeClassification
extern void __thiscall ext_00772B90(void* self, void* node); // exportNodeGeometry_00772B90
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

extern uint32_t mem_00B61260;
extern uint32_t mem_0092525C;

using fprintf_t = int(__cdecl*)(void*, const char*, ...);

static inline void print_str(fprintf_t fn, void* fp, uint32_t addr) {
    fn(fp, reinterpret_cast<const char*>(static_cast<uintptr_t>(addr)));
}

extern uint8_t __thiscall fn_00772250(void* self, void* arg1, void* arg2) {
    if (!arg2) {
        ext_006E7440(static_cast<uint8_t*>(self) + 8, 4);
        return 0;
    }

    using vfunc_14_t = uint8_t(__thiscall*)(void*, uint32_t);
    auto vtable = *reinterpret_cast<void***>(arg2);
    auto vfunc_14 = reinterpret_cast<vfunc_14_t>(vtable[5]);
    if (!vfunc_14(arg2, mem_00B61260)) {
        ext_006E7440(static_cast<uint8_t*>(self) + 8, 4);
        return 0;
    }

    lift_field<uint8_t>(self, 0xFC) = (ext_007AA910(arg2, 2) == 1) ? 1 : 0;
    lift_field<uint8_t>(self, 0xFD) = (ext_007AA910(arg2, 3) == 1) ? 1 : 0;

    void* subobj = ext_006BC370(arg1);
    int32_t count0 = ext_006C2860(subobj, 0);
    int32_t count1 = ext_006C2860(subobj, 1);

    auto fprintf_fn = reinterpret_cast<fprintf_t>(static_cast<uintptr_t>(mem_0092525C));
    void* fp = lift_field<void*>(self, 0xAC);

    static constexpr uint32_t kHeaderStrings[] = {
        0x00AAEECC, 0x00AAEEB0, 0x00AAEEA8, 0x00AAEE9C, 0x00AAEE94,
        0x00AAEE8C, 0x00AAEE84, 0x00AAEE78, 0x00AAEE70, 0x00AAEE68,
        0x00AAEE84, 0x00AAEE5C, 0x00AAEE54, 0x00AAEE4C, 0x00AAEE44,
        0x00AAEE4C, 0x00AAEE3C, 0x00AAEE4C, 0x00AAEE84, 0x00AAEE30,
        0x00AAEE54, 0x00AAEE28, 0x00AAEE44, 0x00AAEE4C, 0x00AAEE3C,
        0x00AAEE4C, 0x00AAEE84, 0x00AAEE1C, 0x00AAEE14, 0x00AAEE0C,
        0x00AAEE84, 0x00AAEE00, 0x00AAEE54, 0x00AAEE4C, 0x00AAEE44,
        0x00AAEE28, 0x00AAEE3C, 0x00AAEE4C, 0x00AAEEA8, 0x00AAEDF8,
        0x00AAEEA8, 0x00AAEE9C, 0x00AAEE94, 0x00AAEDF0,
    };
    for (uint32_t addr : kHeaderStrings) {
        print_str(fprintf_fn, fp, addr);
    }

    if (count0 > 0) {
        static constexpr uint32_t kSection1Strings[] = {
            0x00AAEEA8, 0x00AAEDE8, 0x00AAEE94, 0x00AAEDE0, 0x00AAEE14,
            0x00AAEE0C, 0x00AAEEA8, 0x00AAEDE0, 0x00AAEE94, 0x00AAEDD4,
            0x00AAEE14, 0x00AAEDCC, 0x00AAEDC4, 0x00AAEDB8, 0x00AAEDB0,
            0x00AAEDA8, 0x00AAEDA0, 0x00AAED98, 0x00AAED90, 0x00AAEE4C,
            0x00AAEEA8, 0x00AAED88, 0x00AAEEA8, 0x00AAEDE8, 0x00AAEE94,
            0x00AAED80, 0x00AAEE14,
        };
        for (uint32_t addr : kSection1Strings) {
            print_str(fprintf_fn, fp, addr);
        }
        fprintf_fn(fp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAED78)), count1);

        for (int32_t i = 0; i < count0; ++i) {
            void* child = ext_006C28D0(subobj, i, 1);
            ext_00772950(self, child);
        }

        print_str(fprintf_fn, fp, 0x00AAEEA8);
        print_str(fprintf_fn, fp, 0x00AAED88);
    }

    static constexpr uint32_t kSection2Strings[] = {
        0x00AAEEA8, 0x00AAEDF8, 0x00AAEEA8, 0x00AAEE9C, 0x00AAEE94,
        0x00AAED70, 0x00AAEEA8, 0x00AAEDF8, 0x00AAEEA8, 0x00AAEE9C,
        0x00AAEE94, 0x00AAED64,
    };
    for (uint32_t addr : kSection2Strings) {
        print_str(fprintf_fn, fp, addr);
    }

    for (int32_t i = 0; i < count0; ++i) {
        void* child = ext_006C28D0(subobj, i, 1);
        ext_00772B90(self, child);
    }

    static constexpr uint32_t kFooterStrings[] = {
        0x00AAEEA8, 0x00AAEDF8, 0x00AAEEA8, 0x00AAED5C,
    };
    for (uint32_t addr : kFooterStrings) {
        print_str(fprintf_fn, fp, addr);
    }

    return 1;
}
} // namespace lift_00772250

// [0x00770AF0]
namespace lift_00770AF0 {
// @name SampleEulerTracksToAxisAngle
// @class Scene3ds
// @summary Samples 3 Euler angle tracks (in degrees) over N frames, converts each to a rotation matrix, extracts axis-angle, and writes frame/axis-angle records.

void* __thiscall ext_00714570(void* ecx);
void __thiscall ext_006D2370(void* ecx);
void __thiscall ext_006C9F60(void* ecx);
void __thiscall ext_006DAB00(void* ecx, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7);
double __thiscall ext_006CD350(void* ecx, uint32_t lo, uint32_t hi, int32_t flag);
uint32_t __thiscall ext_006D23F0(void* ecx, uint32_t index);
void __cdecl ext_006C3FB0(double* out, const double* a, const double* b);
void __thiscall ext_00717720(void* ecx, const double* arg);
void __cdecl ext_006A7256(void);
void __cdecl ext_006D80A0(void);

// RDATA constants
static constexpr double kDegToRad = 0.017453292519943295; // mem_00993808
static constexpr double kOne = 1.0;                         // mem_0092A270
static constexpr double kQuarter = 0.25;                    // mem_00993CA0
static constexpr double kNegHalf = -0.5;                    // mem_009324A8
static constexpr double kHalf = 0.5;                        // mem_00993828
static constexpr double kZero = 0.0;                        // mem_0092A278
static constexpr double kNegTwo = -2.0;                     // mem_009548F0
static constexpr double kEps = 1e-05;                       // mem_0098F3E0
static constexpr double kMinDiag = 1e-12;                   // mem_00993C88

uint8_t __stdcall fn_00770AF0(
    uint8_t* outSamples,
    uint8_t* outAxisAngles,
    void* trackX,
    void* trackY,
    void* trackZ,
    uint32_t frameCount)
{
    uint8_t matD[0x80];
    uint8_t matA[0x80];
    uint8_t matC[0x90];
    uint8_t matB[0x90];
    uint8_t eulerVec[0x18];
    uint8_t tmpA[0x28];
    uint8_t tmpB[0x28];
    uint8_t tmpC[0x28];

    uint32_t timeVal[2] = {0, 0};

    ext_00714570(matD);
    ext_00714570(matA);
    ext_00714570(matC);
    ext_00714570(matB);
    ext_006D2370(eulerVec);

    *reinterpret_cast<uint32_t*>(tmpA + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(tmpA + 0x0C) = 0;
    ext_006C9F60(tmpA);

    *reinterpret_cast<uint32_t*>(tmpB + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(tmpB + 0x0C) = 0;
    ext_006C9F60(tmpB);

    *reinterpret_cast<uint32_t*>(tmpC + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(tmpC + 0x0C) = 0;
    ext_006C9F60(tmpC);

    if (frameCount > 0) {
        uint8_t* aaPtr = outAxisAngles + 0x0C;
        uint8_t* samplePtr = outSamples + 0x08;

        for (uint32_t i = 0; i < frameCount; ++i) {
            ext_006DAB00(timeVal, 0, 0, 0, static_cast<int32_t>(i), 0, 0, 6);

            double vx = ext_006CD350(trackX, timeVal[0], timeVal[1], 0);
            *reinterpret_cast<double*>(ext_006D23F0(eulerVec, 0)) = vx;

            double vy = ext_006CD350(trackY, timeVal[0], timeVal[1], 0);
            *reinterpret_cast<double*>(ext_006D23F0(eulerVec, 1)) = vy;

            double vz = ext_006CD350(trackZ, timeVal[0], timeVal[1], 0);
            *reinterpret_cast<double*>(ext_006D23F0(eulerVec, 2)) = vz;

            *reinterpret_cast<uint32_t*>(samplePtr - 0x08) = i;
            *reinterpret_cast<uint16_t*>(samplePtr - 0x04) = 7;
            *reinterpret_cast<uint32_t*>(samplePtr + 0x00) = 0;
            *reinterpret_cast<uint32_t*>(samplePtr + 0x04) = 0;
            *reinterpret_cast<uint32_t*>(samplePtr + 0x08) = 0;
            *reinterpret_cast<uint32_t*>(samplePtr + 0x0C) = 0;
            *reinterpret_cast<uint32_t*>(samplePtr + 0x10) = 0;

            double rx = *reinterpret_cast<double*>(eulerVec + 0x00) * kDegToRad;
            double ry = *reinterpret_cast<double*>(eulerVec + 0x08) * kDegToRad;
            double rz = *reinterpret_cast<double*>(eulerVec + 0x10) * kDegToRad;

            double sx = std::sin(rx), cx = std::cos(rx);
            double sy = std::sin(ry), cy = std::cos(ry);
            double sz = std::sin(rz), cz = std::cos(rz);

            double* mA = reinterpret_cast<double*>(matA);
            double sy_cx = sy * cx;
            double sy_sx = sy * sx;

            mA[0] = cz * cy;
            mA[1] = sz * cy;
            mA[2] = -sy;
            mA[4] = sy_sx * cz - sz * cx;
            mA[5] = sy_sx * sz + cz * cx;
            mA[6] = cy * sx;
            mA[8] = sy_cx * cz + sz * sx;
            mA[9] = sy_cx * sz - cz * sx;
            mA[10] = cy * cx;

            double* mD = reinterpret_cast<double*>(matD);
            double invLen0 = kOne / (mD[0] * mD[0] + mD[1] * mD[1] + mD[2] * mD[2]);
            double invLen1 = kOne / (mD[4] * mD[4] + mD[5] * mD[5] + mD[6] * mD[6]);
            double invLen2 = kOne / (mD[8] * mD[8] + mD[9] * mD[9] + mD[10] * mD[10]);

            double* mB = reinterpret_cast<double*>(matB);
            mB[0] = mD[0] * invLen0;
            mB[4] = mD[1] * invLen0;
            mB[8] = mD[2] * invLen0;

            mB[1] = mD[4] * invLen1;
            mB[5] = mD[5] * invLen1;
            mB[9] = mD[6] * invLen1;

            mB[2] = mD[8] * invLen2;
            mB[6] = mD[9] * invLen2;
            mB[10] = mD[10] * invLen2;

            double negTx = -mD[12];
            double negTy = -mD[13];
            double negTz = -mD[14];

            mB[12] = mB[0] * negTx + mB[4] * negTy + mB[8] * negTz;
            mB[13] = mB[1] * negTx + mB[5] * negTy + mB[9] * negTz;
            mB[14] = mB[2] * negTx + mB[6] * negTy + mB[10] * negTz;

            double* mC = reinterpret_cast<double*>(matC);
            ext_006C3FB0(mC, mA, mB);

            double qw = 0.0, qx = 0.0, qy = 0.0, qz = 0.0;
            double diag = (mC[0] + mC[5] + mC[10] + kOne) * kQuarter;
            if (diag > kMinDiag) {
                qw = std::sqrt(diag);
                double s = kQuarter / qw;
                qx = (mC[6] - mC[9]) * s;
                qy = (mC[8] - mC[2]) * s;
                qz = (mC[1] - mC[4]) * s;
            } else {
                qw = 0.0;
                double qx2 = (mC[5] + mC[10]) * kNegHalf;
                if (qx2 > kMinDiag) {
                    qx = std::sqrt(qx2);
                    double s = kHalf / qx;
                    qy = mC[1] * s;
                    qz = mC[2] * s;
                } else {
                    qx = 0.0;
                    double qy2 = (kOne - mC[10]) * kHalf;
                    if (qy2 > kMinDiag) {
                        qy = std::sqrt(qy2);
                        double s = kHalf / qy;
                        qz = mC[6] * s;
                    } else {
                        qy = 0.0;
                        qz = 1.0;
                    }
                }
            }

            ext_00717720(matD, mA);

            double len = std::sqrt(qx * qx + qy * qy + qz * qz);
            double ax = 0.0, ay = 0.0, az = 0.0;
            if (len == kZero) {
                ax = kZero;
                ay = 0.0;
                az = 0.0;
            } else {
                double invLen = kOne / len;
                ax = qx * invLen;
                ay = qy * invLen;
                az = qz * invLen;
            }

            *reinterpret_cast<float*>(aaPtr - 0x08) = static_cast<float>(ax);
            *reinterpret_cast<float*>(aaPtr - 0x04) = static_cast<float>(-az);
            *reinterpret_cast<float*>(aaPtr + 0x00) = static_cast<float>(ay);

            float angle = static_cast<float>(std::acos(qw) * kNegTwo);
            *reinterpret_cast<float*>(aaPtr - 0x0C) = angle;

            if (std::fabs(*reinterpret_cast<float*>(aaPtr - 0x08)) < kEps &&
                std::fabs(*reinterpret_cast<float*>(aaPtr - 0x04)) < kEps &&
                std::fabs(*reinterpret_cast<float*>(aaPtr + 0x00)) < kEps &&
                std::fabs(angle) < kEps) {
                *reinterpret_cast<float*>(aaPtr - 0x08) = -1.0f;
                *reinterpret_cast<float*>(aaPtr - 0x0C) = 0.0f;
            }

            samplePtr += 0x1C;
            aaPtr += 0x10;
        }
    }

    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();

    return 1;
}
} // namespace lift_00770AF0
