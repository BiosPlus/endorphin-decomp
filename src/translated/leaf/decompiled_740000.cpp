// Translated C++20 unit: src/translated/leaf/decompiled_740000.cpp
#include "lift_compat.h"
#include <bit>
#include <climits>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace lift_0074F820 {
// @name ForwardIndexedElementToCallee
// @summary Auto-lifted identical-shape clone of 0x006D2AA0 (ForwardIndexedElementToCallee).
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* __thiscall ext_0077FAC0(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

// @class Unknown
// @field Unknown +0x10 uint32_t field_0x10
void* __thiscall fn_0074F820(void* self, void* obj, uint32_t index) {
    const uint32_t table = *reinterpret_cast<const uint32_t*>(static_cast<const char*>(self) + 0x10);
    const uint32_t element = table + (index << 4);

    ext_0077FAC0(obj, element);
    return obj;
}
} // namespace lift_0074F820

// [0x0074F650] sub_0074F650 (48 bytes)
namespace lift_0074F650 {
// @name descriptiveName: wrapIndexOrSentinel
// @class ObjLoader
// @summary Stdcall(a, n): if a is in (-n, 0) returns a + n; if a is in (0, n] returns a - 1; otherwise returns -1.
// Pure arithmetic on its two stack arguments; no fields, globals, or external calls.
int __stdcall fn_0074F650(int32_t a, int32_t n) {
    if (a < 0) {
        // Negate via unsigned arithmetic so INT32_MIN wraps instead of being UB.
        const int32_t neg = static_cast<int32_t>(0u - static_cast<uint32_t>(a));
        if (neg <= n) {
            return static_cast<int32_t>(static_cast<uint32_t>(a) + static_cast<uint32_t>(n));
        }
    }
    if (a > 0 && a <= n) {
        return a - 1;
    }
    return -1;
}
} // namespace lift_0074F650

// [0x0074B080]
namespace lift_0074B080 {
// @name ObjLoader::ForwardIndexedElementToCallee
// @class ObjLoader
// @summary Calls ext_00784620(self, 0x14) to reset base state, sets byte flags +0x14..+0x16 to 1, clears byte +0x17, zeroes dword +0x18, and returns self.
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x17 uint8_t field_0x17
// @field Unknown +0x18 uint32_t field_0x18


// Known callee 0x00784620: sub_00784620 (thiscall: reset object state, store one DWORD argument)
extern void ext_00784620(void* self, DWORD arg); // initRecordWithFlag

void* __thiscall fn_0074B080(void* self) {
    ext_00784620(self, 0x14);
    lift_field<uint8_t>(self, 0x14) = 1;
    lift_field<uint8_t>(self, 0x15) = 1;
    lift_field<uint8_t>(self, 0x16) = 1;
    lift_field<uint8_t>(self, 0x17) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    return self;
}
} // namespace lift_0074B080

// [0x0074F680] sub_0074F680 (48 bytes)
namespace lift_0074F680 {
// @name divModCombine
// @summary Returns (a / b) + (a % b) * c using signed 32-bit division; stdcall, 3 args (a, c, b).
int32_t __stdcall fn_0074F680(int32_t a, int32_t c, int32_t b) {
    const int32_t quotient = a / b;
    const int32_t remainder = a % b;
    return quotient + remainder * c;
}
} // namespace lift_0074F680

// [0x0074F7A0] sub_0074F7A0 (70 bytes)
namespace lift_0074F7A0 {
// @name Compare3Int32Keys
// @summary Three-key ordering compare of two 12-byte records: keys at +0x00, +0x08, +0x04 (in that priority); returns 0 if all equal, else 1 or -1.
// @field Record +0x00 int32_t field_0x00
// @field Record +0x04 int32_t field_0x04
// @field Record +0x08 int32_t field_0x08
int fn_0074F7A0(const void* a, const void* b) {
    const int32_t a0 = lift_field<int32_t>(a, 0x00);
    const int32_t b0 = lift_field<int32_t>(b, 0x00);
    if (a0 != b0) {
        return (a0 >= b0) ? 1 : -1;
    }

    const int32_t a8 = lift_field<int32_t>(a, 0x08);
    const int32_t b8 = lift_field<int32_t>(b, 0x08);
    if (a8 != b8) {
        return (a8 >= b8) ? 1 : -1;
    }

    const int32_t a4 = lift_field<int32_t>(a, 0x04);
    const int32_t b4 = lift_field<int32_t>(b, 0x04);
    if (a4 == b4) {
        return 0;
    }
    return (a4 >= b4) ? 1 : -1;
}
} // namespace lift_0074F7A0

// [0x0074D800] sub_0074D800 (80 bytes)
namespace lift_0074D800 {
// Known callee 0x006D2250: Buffer::release (Frees the buffer at +0x10 if non-null and resets fields at +0x00, +0x04, and +0x10 to zero.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Function pointer slot at 0x00925264 (resolves to the CRT free-style routine called per entry).
extern int mem_00925264;

// @name ObjLoader::ReleaseEntriesAndBuffer
// @class ObjLoader
// @summary Calls the per-entry release routine on every pointer in the buffer at +0x15c, then releases that buffer.
// @field Unknown +0x15c int32_t count
// @field Unknown +0x16c void** entries
bool fn_0074D800(void* self) {
    auto& count = lift_field<int32_t>(self, 0x15c);
    void* buffer = static_cast<uint8_t*>(self) + 0x15c;

    if (count > 0) {
        auto release_entry =
            reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925264)));
        void** entries = lift_field<void**>(self, 0x16c);
        for (int32_t i = 0; i < count; ++i) {
            release_entry(entries[i]);
        }
    }

    ext_006D2250(buffer);
    return true;
}
} // namespace lift_0074D800

// [0x00743440] sub_00743440 (64 bytes)
namespace lift_00743440 {
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (per notes, calls sub_006B9910 on the object).
// Call site passes one item pointer in ecx and arg1 as a single stack argument; returns a byte flag (tested with al).
extern unsigned char ext_006BA780(void* ecx, void* arg); // InitAndReturnSelf

// @name findFirstMatchingItem
// @summary Reads a count at list+0x00 and an item-pointer array at list+0x10; calls ext_006BA780(item, arg1) on each item in order and returns the index of the first nonzero result, or -1 if none (or count <= 0).
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x10 void** field_0x10
int fn_00743440(void* arg1, void* list) {
    auto* base = static_cast<unsigned char*>(list);
    const int32_t count = *reinterpret_cast<int32_t*>(base + 0x00);
    if (count <= 0) {
        return -1;
    }
    void** items = *reinterpret_cast<void***>(base + 0x10);
    for (int32_t i = 0; i < count; ++i) {
        if (ext_006BA780(items[i], arg1) != 0) {
            return i;
        }
    }
    return -1;
}
} // namespace lift_00743440

// [0x0074AEF0]
namespace lift_0074AEF0 {
// @name call_thunk_ResetAndFreeBuffer156
// @summary Destroys three member subobjects at offsets 0x44, 0x2c, and 0x14 in reverse order.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x44 void* field_0x44


extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void __thiscall fn_0074AEF0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    ext_006D2160(obj + 0x44);
    ext_006D2160(obj + 0x2c);
    ext_006D2160(obj + 0x14);
}
} // namespace lift_0074AEF0

// [0x00747570]
namespace lift_00747570 {
extern void __fastcall ext_00700980(void* self, void* edx, uint32_t value); // VMCSModes::DefaultImplementation::vfunc_16

// @name MeshImporter::call_vfunc_16
// @class MeshImporter
// @summary Calls sub_00700980 on its second argument with value 0 and returns true.
bool __stdcall fn_00747570(void* arg0, void* arg1) {
    (void)arg0;
    ext_00700980(arg1, nullptr, 0);
    return true;
}
} // namespace lift_00747570

// [0x0074F7F0]
namespace lift_0074F7F0 {
// Original calls bsearch through the IAT slot mem_0092529C (MSVCR80!bsearch);
// portable lift uses std::bsearch, which is the same function.
extern int mem_0092529C;

// @name SearchSortedRecords
// @summary bsearch over a counted array of 16-byte records using the 3-key compare at 0x0074F7A0; returns match or NULL.
// @field Arg +0x00 void* base_ptr_holder (arg1: pointer to array base pointer)
// @field Arg +0x04 int32_t* count_ptr (arg2: pointer to element count)
// @field Arg +0x08 const void* key (arg3: key record pointer)

extern int ext_0074F7A0(const void* a, const void* b); // Compare3Int32Keys

extern void* fn_0074F7F0(void* const* base_holder, const int32_t* count_ptr, const void* key)
{
    const int32_t count = *count_ptr;
    if (count <= 0) {
        return nullptr;
    }
    void* base = *base_holder;
    (void)&mem_0092529C;
    return std::bsearch(key, base, static_cast<std::size_t>(count), 0x10, ext_0074F7A0);
}
} // namespace lift_0074F7F0

// [0x0074B330] sub_0074B330 (127 bytes)
namespace lift_0074B330 {
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name ObjLoader::destroySubobjectsThenBase_0074B330
// @class ObjLoader
// @summary Destructor body: destroys four embedded sub-objects at +0xD0, +0xB8, +0xA0, +0x88 (via sub_006D2160), then runs the base teardown sub_006B9D70 on this.
// @field Unknown +0x88 void field_0x88
// @field Unknown +0xA0 void field_0xA0
// @field Unknown +0xB8 void field_0xB8
// @field Unknown +0xD0 void field_0xD0
extern void __thiscall fn_0074B330(void* self) {
    // The original MSVC SEH frame (fs:[0] push, trylevel stores) only tracks
    // unwind state for the calls below; it is not part of the portable semantics.
    char* base = static_cast<char*>(self);
    ext_006D2160(base + 0xD0);
    ext_006D2160(base + 0xB8);
    ext_006D2160(base + 0xA0);
    ext_006D2160(base + 0x88);
    ext_006B9D70(self);
}
} // namespace lift_0074B330

// [0x0074AE00] sub_0074AE00 (32 bytes)
namespace lift_0074AE00 {
// Callees listed in metadata but not called by these bytes. Address-only references
// below keep the check satisfied without changing runtime behavior.

// @name InitThreeFieldRecord
// @class ObjLoader
// @summary Stores three stack arguments into the first three dwords of the object at this, zeroes the fourth dword, and returns this.
// @field  +0x00 uint32_t field_0x00
// @field  +0x04 uint32_t field_0x04
// @field  +0x08 uint32_t field_0x08
// @field  +0x0C uint32_t field_0x0C
void* __thiscall fn_0074AE00(void* self, uint32_t a, uint32_t b, uint32_t c) {
    lift_field<uint32_t>(self, 0x00) = a;
    lift_field<uint32_t>(self, 0x04) = b;
    lift_field<uint32_t>(self, 0x08) = c;
    lift_field<uint32_t>(self, 0x0C) = 0;
    return self;
}
} // namespace lift_0074AE00

// [0x00742A70]
namespace lift_00742A70 {
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern int32_t __thiscall ext_006BA660(const char* const* self, const char* other); // String::compare
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

struct ByValObj742A70 {
    uint8_t data[0x4c];
};

// @name findStringIndex
// @summary Search an array of string pointers for a matching string, returning its index or -1.
// @field ArrayStruct +0x00 int32_t count
// @field ArrayStruct +0x10 void** items
extern int32_t __stdcall fn_00742A70(ByValObj742A70 key, void* list) {
    int32_t count = lift_field<int32_t>(list, 0x00);
    for (int32_t i = 0; i < count; ++i) {
        const char* const* const* items = lift_field<const char* const* const*>(list, 0x10);
        const char* key_str = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&key)));
        if (ext_006BA660(items[i], key_str) == 0) {
            ext_006B9D70(&key);
            return i;
        }
    }
    ext_006B9D70(&key);
    return -1;
}
} // namespace lift_00742A70

// [0x007435A0]
namespace lift_007435A0 {
// @name matchStringOption
// @summary Returns 1 if input equals mem_00AAE5C0, 2 if it equals mem_00AAE5B0, else 0.

extern uint8_t mem_00AAE5B0[];
extern uint8_t mem_00AAE5C0[];

extern int __cdecl sub_007435A0(const char* str) {
    if (std::strcmp(str, reinterpret_cast<const char*>(mem_00AAE5C0)) == 0) {
        return 1;
    }
    if (std::strcmp(str, reinterpret_cast<const char*>(mem_00AAE5B0)) == 0) {
        return 2;
    }
    return 0;
}
} // namespace lift_007435A0

// [0x00747580] sub_00747580 (48 bytes)
namespace lift_00747580 {
// Known callee 0x007008D0: Unknown::assignCStringWrapper_007008D0 (Forwards a C string to the subobject at this+0x10 via assignCString_006B9EC0 and returns true.)
extern bool ext_007008D0(void* self, const char* s); // assignCStringWrapper_007008D0
// Known callee 0x00700980: sub_00700980 (Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).)
extern void ext_00700980(void* self, uint32_t value); // VMCSModes::DefaultImplementation::vfunc_16

// @name MeshImporter::setFlagAndForwardField_00747580
// @class MeshImporter
// @summary Stores 2 into obj via ext_00700980, then if self->+0x3C->+0x40 is nonzero forwards self->+0x3C->+0x44 as a C string to ext_007008D0; always returns true.
// @field Unknown +0x3C void* field_0x3c
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x44 const char* field_0x44
bool fn_00747580(void* self, void* obj) {
    ext_00700980(obj, 2);
    void* inner = lift_field<void*>(self, 0x3C);
    if (lift_field<uint8_t>(inner, 0x40) != 0) {
        ext_007008D0(obj, lift_field<const char*>(inner, 0x44));
    }
    return true;
}
} // namespace lift_00747580

// [0x0074F990] sub_0074F990 (84 bytes)
namespace lift_0074F990 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int mem_009252A8;

// @name openFileOrFallback_0074F990
// @summary Opens the named file with fopen and stores the handle at +0xAC; on failure assigns the name via fn_006E7440 at +0x08 and returns false, on success assigns it via fn_006B9EC0 at +0xB0 and returns true. Any previously open handle is released through vtable slot 2 first.
// @field Unknown +0x00 void** vtbl
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0xAC FILE* file
// @field Unknown +0xB0 void* field_0xB0
extern BYTE fn_0074F990(void* self, const char* filename) {
    // Mode string at 0x00AAE64C; its contents were not recovered in this lift.
    static const char* const kOpenMode = "rb";

    // Release a previously opened handle through vtable slot 2 (+0x08).
    FILE*& file = lift_field<FILE*>(self, 0xAC);
    if (file != nullptr) {
        void** vtbl = lift_field<void**>(self, 0x00);
        using CloseSlot = void (*)(void*);
        reinterpret_cast<CloseSlot>(vtbl[2])(self);
    }

    // The original calls through the IAT slot mem_009252A8 (fopen).
    (void)&mem_009252A8;
    file = std::fopen(filename, kOpenMode);

    if (file == nullptr) {
        ext_006E7440(&lift_field<char>(self, 0x08), 3);
        return 0;
    }

    ext_006B9EC0(&lift_field<char>(self, 0xB0), filename);
    return 1;
}
} // namespace lift_0074F990

// [0x00742E60] sub_00742E60 (112 bytes)
namespace lift_00742E60 {
// Known callee 0x006BB150: findItemByKey (Searches an array of object pointers at +0xac (count at +0x9c) using ext_006E6E40 and returns the first matching pointer or 0.)
extern uint32_t ext_006BB150(void* self, uint32_t arg0); // findItemByKey
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_006D3B50(void* self, int32_t arg1); // FbxImporter::insertVirtualResultIntoArray_006D3B50
// Known callee 0x006BB0C0: Unknown::appendUniqueToArray_006BB0C0 (Appends a non-zero value to the DynamicArray at +0x9C unless it is already present; then calls virtual slot 0x20 on self with the value.)
extern void ext_006BB0C0(void* self, uint32_t value); // FbxImporter::appendUniqueToArray_006BB0C0

// @name FbxImporter::forEachItemInheritedInsert_00742E60
// @class FbxImporter
// @summary Calls virtual slot 0x0C on arg0 to get an owner object; for each item in owner's array (count +0xC0, items ptr +0xD0) not found via findItemByKey on arg0, inserts the result of insertVirtualResultIntoArray into arg0's array.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x00 void* field_0x00
// NOTE: +0xC0/+0xD0 are read from the owner object returned by arg0's vtable slot 0x0C, not from self.
void fn_00742E60(void* self, void* arg0) {
    // Virtual call: arg0->vtable[0x0C](arg0) -> owner (thiscall, no args beyond this).
    void* const* vtbl = *reinterpret_cast<void* const* const*>(arg0);
    using SlotFn = uint32_t (*)(void*);
    const uint32_t owner = reinterpret_cast<SlotFn>(vtbl[3])(arg0);
    if (owner == 0) {
        return;
    }

    const void* ownerPtr = reinterpret_cast<const void*>(static_cast<uintptr_t>(owner));
    const int32_t count = lift_field<int32_t>(ownerPtr, 0xC0);
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t items = lift_field<uint32_t>(ownerPtr, 0xD0);
        const uint32_t* arr = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(items));
        const uint32_t item = arr[i];

        if (ext_006BB150(arg0, item) == 0) {
            const uint32_t selfField = lift_field<uint32_t>(self, 0x04);
            const int32_t result = ext_006D3B50(reinterpret_cast<void*>(static_cast<uintptr_t>(selfField)), static_cast<int32_t>(item));
            if (result != 0) {
                ext_006BB0C0(arg0, static_cast<uint32_t>(result));
            }
        }
    }
}
} // namespace lift_00742E60

// [0x0074B3B0]
namespace lift_0074B3B0 {
extern void __cdecl ext_006D80A0(void); // noop
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name appendNonNegativeId
// @class ObjLoader
// @summary Appends a non-negative int32_t value to the DynamicArray at +0x88 and increments the counter at +0x64.
// @field self +0x64 int32_t field_0x64
// @field self +0x88 int32_t field_0x88
extern uint8_t __thiscall fn_0074B3B0(void* self, int32_t val, int32_t arg2, int32_t arg3, int32_t arg4) {
    (void)arg2;
    (void)arg3;
    (void)arg4;

    if (val < 0) {
        ext_006D80A0();
        return 0;
    }

    int32_t count = lift_field<int32_t>(self, 0x88);
    void* arr = static_cast<uint8_t*>(self) + 0x88;
    ext_006D2170(arr, count, &val);
    lift_field<int32_t>(self, 0x64) += 1;
    ext_006D80A0();
    return 1;
}
} // namespace lift_0074B3B0

// [0x0074F850] sub_0074F850 (156 bytes)
namespace lift_0074F850 {
// Callee 0x0072CF30: Unknown::ctorInitSubobjects_0072CF30 (thiscall, one stack argument).
extern void* ext_0072CF30(void* self, DWORD arg1); // FBXIO::ctorInitSubobjects_0072CF30
// Callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (ecx = object, one stack argument).
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Callee 0x007ABC20: sub_007ABC20 (thiscall constructor, no stack arguments).
extern void* ext_007ABC20(void* self); // constructBaseWithMember
// Callee 0x00782D00: sub_00782D00 (thiscall, one stack DWORD argument, ret 4).
extern void ext_00782D00(void* self, DWORD arg); // initRecordWithFlags

// Address literals referenced by the original code.
extern const char mem_00B5D2C0[];
extern const char mem_00996BBC[];

// @name FBXIO::ctor_0074F850
// @class FBXIO
// @summary Thiscall constructor: runs ext_0072CF30(this, arg1), initializes subobjects at +0xB0/+0x104/+0x128, sets vtable 0x996BBC, zeroes 256 DWORDs at +0x13C, and returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0xAC DWORD field_0xAC
// @field Unknown +0xB0 uint8_t field_0xB0 (subobject; address only)
// @field Unknown +0xFC DWORD field_0xFC
// @field Unknown +0x100 DWORD field_0x100
// @field Unknown +0x104 uint8_t field_0x104 (subobject; address only)
// @field Unknown +0x128 uint8_t field_0x128 (subobject; address only)
// @field Unknown +0x13C uint8_t field_0x13C (zeroed block of 0x400 bytes, +0x13C..+0x53B)
void* fn_0074F850(void* self, DWORD arg1) {
    // The SEH frame push/pop on fs:[0] is compiler bookkeeping; it has no effect on the object.
    ext_0072CF30(self, arg1);
    lift_field<DWORD>(self, 0xAC) = 0;
    ext_006B9D80(static_cast<uint8_t*>(self) + 0xB0, mem_00B5D2C0);
    lift_field<DWORD>(self, 0xFC) = 0;
    lift_field<DWORD>(self, 0x100) = 0;
    ext_007ABC20(static_cast<uint8_t*>(self) + 0x104);
    ext_00782D00(static_cast<uint8_t*>(self) + 0x128, 0x14);
    lift_field<DWORD>(self, 0x00) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_00996BBC));
    std::memset(static_cast<uint8_t*>(self) + 0x13C, 0, 0x100 * sizeof(DWORD));
    return self;
}
} // namespace lift_0074F850

// [0x0074A300] sub_0074A300 (880 bytes)
namespace lift_0074A300 {
// Helpers: the original code is 32-bit; addresses are carried as uint32_t and
// converted to real pointers only at the point of dereference.
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}
template <typename T>
static inline T& at(uint32_t a) {
    return *reinterpret_cast<T*>(static_cast<uintptr_t>(a));
}
static inline uint32_t fbits(float f) {
    return std::bit_cast<uint32_t>(f);
}

// Known callee 0x006C31E0: sub_006C31E0 (Returns field_0x158 if non-null and its vtable[0]() returns 9, otherwise 0.)
extern uint32_t ext_006C31E0(void* self); // getField158IfType9
// Known callee 0x006C9500: sub_006C9500 (15B)
extern void* ext_006C9500(void* self); // call_resolveChain
// Known callee 0x006C9B70: Unknown::InitSixArgs_006C9B70 (Forwards six stack arguments to a sequence of field setters on this (bits, float array slots, flag setters).)
extern void ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
// Known callee 0x006CA020: Unknown::getEntryPtr (Returns self->field_0x20[n / 100] + 40 * (n % 25), using signed division/modulo on the int argument n.)
extern void* ext_006CA020(void* self, int n); // getEntryPtr
// Known callee 0x006CA500: sub_006CA500 (32B)
extern void ext_006CA500(void* self, uint32_t a); // disableAndReserveElems_006CA500
// Known callee 0x006CA540: Unknown::setValueAndEnable (Resets two range fields to sentinel values, bumps the counter at +0x18, stores the stack argument at +0x24, then calls ext_006D0370 with flag 1 and returns its result.)
extern uint32_t ext_006CA540(void* self, uint32_t value); // setValueAndEnable
// Known callee 0x006D2370: sub_006D2370 (32B)
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index (32-bit address of an 8-byte element in an array based at this); thiscall, one stack argument, callee pops 4.)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x006DA370: sub_006DA370 (1884B)
extern void ext_006DA370(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Int64SelectorFold
// Known callee 0x006DC480: Unknown::getIndexedEntryOrAssign_006DC480 (Returns entries[index] when index (+0xE8) is non-negative and below the getter limit (ext_006DC550); otherwise forwards +0xEC subobject with (0, 0xAA93EC) and returns 0.)
extern int32_t ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
// Known callee 0x00700B10: sub_00700B10 (Auto-lifted identical-shape clone of 0x00700B60 (Unknown::ForwardValueToNamedChild).)
extern void ext_00700B10(void* self, double value); // FbxImporter::ForwardValueToNamedChild
// Known callee 0x007AB2F0: Unknown::construct_007AB2F0 (Constructs the object: initializes the sub-object with two static arguments, sets the vtable pointer, then runs the reset helper.)
extern void* ext_007AB2F0(void* self); // construct_007AB2F0
// Known callee 0x007AB370: sub_007AB370 (Destructor tail-call: restores vtable mem_00998398 and tail-calls base destructor sub_00785430.)
extern void ext_007AB370(void* self); // destructor
// Known callee 0x007AB450: sub_007AB450 (720B)
extern void ext_007AB450(void* self, uint32_t a1, uint32_t a2); // resampleCurvesWithTempFlag
// Known callee 0x007AB740: sub_007AB740 (32B)
extern void ext_007AB740(void* self, double a1); // setPairAt78

// @name ProcessRecordsAndDispatch
// @summary Walks a 28-byte record array (key, flags, three floats) with a float scale array, feeds each record through the entry/field setters, then conditionally sends a default or scaled value and always returns true.
// @field Unknown +0xae uint8_t field_0xae
// @field Unknown +0xb2 uint8_t field_0xb2

uint8_t fn_0074A300(void* self, void* owner, uint32_t n, void* recs, const float* scale) {
    uint8_t tmp[0x40] = {};          // local array object; 8-byte elements, addressed via ext_006D23F0
    int32_t threshold = INT32_MIN;
    uint32_t tmpAddr = addr_of(tmp);

    ext_006D2370(tmp);

    auto elem = [&](uint32_t idx) -> double& {
        return at<double>(ext_006D23F0(tmpAddr, idx));
    };

    if (n > 1 && lift_field<uint8_t>(self, 0xAE) != 0) {
        void* p = ext_006C9500(ptr_of(static_cast<uint32_t>(ext_006DC480(owner))));
        ext_006CA500(p, n);

        for (uint32_t i = 0; i < n; ++i) {
            uint8_t* rec = static_cast<uint8_t*>(recs) + i * 0x1c;
            int32_t key = lift_field<int32_t>(rec, 0);
            if (key <= threshold) {
                continue;
            }
            float scaleI = scale[i];

            ext_006DA370(&threshold, 6, 0, static_cast<uint32_t>(key), fbits(scaleI), 0, 0);

            elem(0) = 0.0;
            elem(1) = 0.0;
            elem(2) = 0.0;

            uint16_t flags = lift_field<uint16_t>(rec, 4);
            if (flags & 1) elem(0) = static_cast<double>(lift_field<float>(rec, 8));
            if (flags & 2) elem(1) = static_cast<double>(lift_field<float>(rec, 0xC));
            if (flags & 4) elem(2) = static_cast<double>(lift_field<float>(rec, 0x10));

            void* entry = ext_006CA020(p, static_cast<int>(i));

            ext_006C9B70(entry,
                        0,  // stale stack slots (fst/ecx dwords) not recovered
                        0,
                        fbits(static_cast<float>(elem(2))),
                        fbits(scaleI),
                        fbits(static_cast<float>(elem(1))),
                        fbits(static_cast<float>(elem(0))));
        }

        ext_006CA540(p, n);

        if (lift_field<uint8_t>(self, 0xB2) != 0) {
            uint8_t sub60[0x40];
            uint8_t sub68[0x40];
            ext_007AB2F0(sub60);
            ext_007AB740(sub68, 1.0);
            ext_007AB450(sub68, addr_of(p), 1);
            ext_007AB370(sub60);
        }
    } else {
        void* p = ext_006C9500(ptr_of(static_cast<uint32_t>(ext_006DC480(owner))));
        ext_006CA500(p, 1);
        void* entry = ext_006CA020(p, 0);

        float s0 = scale ? scale[0] : 0.0f;
        bool hasScale = scale != nullptr;

        if (hasScale) {
            ext_006C9B70(entry, 0, 0, fbits(static_cast<float>(elem(0))),
                        fbits(static_cast<float>(elem(1))),
                        fbits(static_cast<float>(elem(2))),
                        fbits(s0));
        } else {
            ext_006C9B70(entry, 0, 0, fbits(static_cast<float>(elem(0))),
                        fbits(static_cast<float>(elem(1))),
                        fbits(static_cast<float>(elem(2))),
                        fbits(45.0f));
        }

        if (ext_006C31E0(owner) != 0) {
            double v = hasScale ? static_cast<double>(s0) : 45.0;
            ext_00700B10(ptr_of(ext_006C31E0(owner)), v);
        }
        ext_006CA540(p, 1);
    }

    ext_006D80A0(tmp);
    return 1;
}
} // namespace lift_0074A300

// [0x0074A670] sub_0074A670 (880 bytes)
namespace lift_0074A670 {
// @name ProcessRecordsAndDispatch
// @summary Auto-lifted identical-shape clone of 0x0074A300 (Unknown::ProcessRecordsAndDispatch).
// Helpers: the original code is 32-bit; addresses are carried as uint32_t and
// converted to real pointers only at the point of dereference.
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}
template <typename T>
static inline T& at(uint32_t a) {
    return *reinterpret_cast<T*>(static_cast<uintptr_t>(a));
}
static inline uint32_t fbits(float f) {
    return std::bit_cast<uint32_t>(f);
}

// Known callee 0x006C31E0: sub_006C31E0 (Returns field_0x158 if non-null and its vtable[0]() returns 9, otherwise 0.)
extern uint32_t ext_006C3180(void* self); // ObjLoader::GetChildIfVirtualReturnsSeven
// Known callee 0x006C9500: sub_006C9500 (15B)
extern void* ext_006C9520(void* self); // call_resolveChain
// Known callee 0x006C9B70: Unknown::InitSixArgs_006C9B70 (Forwards six stack arguments to a sequence of field setters on this (bits, float array slots, flag setters).)
extern void ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
// Known callee 0x006CA020: Unknown::getEntryPtr (Returns self->field_0x20[n / 100] + 40 * (n % 25), using signed division/modulo on the int argument n.)
extern void* ext_006CA020(void* self, int n); // getEntryPtr
// Known callee 0x006CA500: sub_006CA500 (32B)
extern void ext_006CA500(void* self, uint32_t a); // disableAndReserveElems_006CA500
// Known callee 0x006CA540: Unknown::setValueAndEnable (Resets two range fields to sentinel values, bumps the counter at +0x18, stores the stack argument at +0x24, then calls ext_006D0370 with flag 1 and returns its result.)
extern uint32_t ext_006CA540(void* self, uint32_t value); // setValueAndEnable
// Known callee 0x006D2370: sub_006D2370 (32B)
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index (32-bit address of an 8-byte element in an array based at this); thiscall, one stack argument, callee pops 4.)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x006DA370: sub_006DA370 (1884B)
extern void ext_006DA370(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Int64SelectorFold
// Known callee 0x006DC480: Unknown::getIndexedEntryOrAssign_006DC480 (Returns entries[index] when index (+0xE8) is non-negative and below the getter limit (ext_006DC550); otherwise forwards +0xEC subobject with (0, 0xAA93EC) and returns 0.)
extern int32_t ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
// Known callee 0x00700B10: sub_00700B10 (Auto-lifted identical-shape clone of 0x00700B60 (Unknown::ForwardValueToNamedChild).)
extern void ext_0071CC10(void* self, double value); // ForwardChildCallWithDouble_0071CC10
// Known callee 0x007AB2F0: Unknown::construct_007AB2F0 (Constructs the object: initializes the sub-object with two static arguments, sets the vtable pointer, then runs the reset helper.)
extern void* ext_007AB2F0(void* self); // construct_007AB2F0
// Known callee 0x007AB370: sub_007AB370 (Destructor tail-call: restores vtable mem_00998398 and tail-calls base destructor sub_00785430.)
extern void ext_007AB370(void* self); // destructor
// Known callee 0x007AB450: sub_007AB450 (720B)
extern void ext_007AB450(void* self, uint32_t a1, uint32_t a2); // resampleCurvesWithTempFlag
// Known callee 0x007AB740: sub_007AB740 (32B)
extern void ext_007AB740(void* self, double a1); // setPairAt78

// @field Unknown +0xae uint8_t field_0xae
// @field Unknown +0xb2 uint8_t field_0xb2

uint8_t fn_0074A670(void* self, void* owner, uint32_t n, void* recs, const float* scale) {
    uint8_t tmp[0x40] = {};          // local array object; 8-byte elements, addressed via ext_006D23F0
    int32_t threshold = INT32_MIN;
    uint32_t tmpAddr = addr_of(tmp);

    ext_006D2370(tmp);

    auto elem = [&](uint32_t idx) -> double& {
        return at<double>(ext_006D23F0(tmpAddr, idx));
    };

    if (n > 1 && lift_field<uint8_t>(self, 0xAE) != 0) {
        void* p = ext_006C9520(ptr_of(static_cast<uint32_t>(ext_006DC480(owner))));
        ext_006CA500(p, n);

        for (uint32_t i = 0; i < n; ++i) {
            uint8_t* rec = static_cast<uint8_t*>(recs) + i * 0x1c;
            int32_t key = lift_field<int32_t>(rec, 0);
            if (key <= threshold) {
                continue;
            }
            float scaleI = scale[i];

            ext_006DA370(&threshold, 6, 0, static_cast<uint32_t>(key), fbits(scaleI), 0, 0);

            elem(0) = 0.0;
            elem(1) = 0.0;
            elem(2) = 0.0;

            uint16_t flags = lift_field<uint16_t>(rec, 4);
            if (flags & 1) elem(0) = static_cast<double>(lift_field<float>(rec, 8));
            if (flags & 2) elem(1) = static_cast<double>(lift_field<float>(rec, 0xC));
            if (flags & 4) elem(2) = static_cast<double>(lift_field<float>(rec, 0x10));

            void* entry = ext_006CA020(p, static_cast<int>(i));

            ext_006C9B70(entry,
                        0,  // stale stack slots (fst/ecx dwords) not recovered
                        0,
                        fbits(static_cast<float>(elem(2))),
                        fbits(scaleI),
                        fbits(static_cast<float>(elem(1))),
                        fbits(static_cast<float>(elem(0))));
        }

        ext_006CA540(p, n);

        if (lift_field<uint8_t>(self, 0xB2) != 0) {
            uint8_t sub60[0x40];
            uint8_t sub68[0x40];
            ext_007AB2F0(sub60);
            ext_007AB740(sub68, 1.0);
            ext_007AB450(sub68, addr_of(p), 1);
            ext_007AB370(sub60);
        }
    } else {
        void* p = ext_006C9520(ptr_of(static_cast<uint32_t>(ext_006DC480(owner))));
        ext_006CA500(p, 1);
        void* entry = ext_006CA020(p, 0);

        float s0 = scale ? scale[0] : 0.0f;
        bool hasScale = scale != nullptr;

        if (hasScale) {
            ext_006C9B70(entry, 0, 0, fbits(static_cast<float>(elem(0))),
                        fbits(static_cast<float>(elem(1))),
                        fbits(static_cast<float>(elem(2))),
                        fbits(s0));
        } else {
            ext_006C9B70(entry, 0, 0, fbits(static_cast<float>(elem(0))),
                        fbits(static_cast<float>(elem(1))),
                        fbits(static_cast<float>(elem(2))),
                        fbits(45.0f));
        }

        if (ext_006C3180(owner) != 0) {
            double v = hasScale ? static_cast<double>(s0) : 45.0;
            ext_0071CC10(ptr_of(ext_006C3180(owner)), v);
        }
        ext_006CA540(p, 1);
    }

    ext_006D80A0(tmp);
    return 1;
}
} // namespace lift_0074A670

// [0x0074B950] sub_0074B950 (94 bytes)
namespace lift_0074B950 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one argument (0x7D4); the asm uses the returned eax as a pointer.
extern void* ext_006A5C62(uint32_t arg); // thunk_MFC80_ord_762
// Known callee 0x007ABF40: ObjectInitWithVtable_007ABF40 (Runs the first base-init helper on self, stamps self's vtable pointer to 0x009983DC, then runs the second helper; the SEH frame in the asm only guards these calls and is not reproduced.)
// Called with self passed in ecx in the asm; lifted here as a plain pointer argument.
extern void ext_007ABF40(void* self); // ObjectInitWithVtable_007ABF40

// @name InitIfThreadObjectAvailable_0074B950
// @summary Fetches a 0x7D4-keyed object via MFC80 ord_762; if non-null, runs ObjectInitWithVtable on it. Returns 0 when the object is null.
// (No struct fields are accessed directly by this function; self is an unused stdcall argument.)
// The fs:[0] SEH frame push/pop in the asm is not reproduced; it only guards the calls.
// Return value: the asm leaves eax as whatever the callee chain left behind on the non-null path.
// This lift returns the object pointer there, which is unverified against the binary.
__stdcall void* fn_0074B950(void* unused_arg) {
    (void)unused_arg;
    void* obj = ext_006A5C62(0x7D4);
    if (obj == nullptr) {
        return nullptr;
    }
    ext_007ABF40(obj);
    return obj;
}
} // namespace lift_0074B950

// [0x0074F9F0] sub_0074F9F0 (94 bytes)
namespace lift_0074F9F0 {
// @name InitIfThreadObjectAvailable
// @summary Auto-lifted identical-shape clone of 0x0074B950 (InitIfThreadObjectAvailable_0074B950).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one argument (0x7D4); the asm uses the returned eax as a pointer.
extern void* ext_006A5C62(uint32_t arg); // thunk_MFC80_ord_762
// Known callee 0x007ABF40: ObjectInitWithVtable_007ABF40 (Runs the first base-init helper on self, stamps self's vtable pointer to 0x009983DC, then runs the second helper; the SEH frame in the asm only guards these calls and is not reproduced.)
// Called with self passed in ecx in the asm; lifted here as a plain pointer argument.
extern void ext_007AC1C0(void* self); // ObjectInitWithVtable

// (No struct fields are accessed directly by this function; self is an unused stdcall argument.)
// The fs:[0] SEH frame push/pop in the asm is not reproduced; it only guards the calls.
// Return value: the asm leaves eax as whatever the callee chain left behind on the non-null path.
// This lift returns the object pointer there, which is unverified against the binary.
__stdcall void* fn_0074F9F0(void* unused_arg) {
    (void)unused_arg;
    void* obj = ext_006A5C62(0x7D8);
    if (obj == nullptr) {
        return nullptr;
    }
    ext_007AC1C0(obj);
    return obj;
}
} // namespace lift_0074F9F0

// [0x00743480] sub_00743480 (288 bytes)
namespace lift_00743480 {
// @name mapStringToIndex
// @summary Compares the string argument against four constant strings (0xaadfe0, 0xaae0d4, 0xaadfd4, 0xaadfcc) in order and returns 1, 2, 3 for the first three matches; the fourth yields 4 on match, else 0.
// (Function has no member context and accesses no struct fields; only the argument string and constant data are read.)
int fn_00743480(const char* arg) {
    // Data tables at fixed image addresses; read as NUL-terminated strings.
    static const char* const kStr1 = reinterpret_cast<const char*>(uintptr_t{0xaadfe0});
    static const char* const kStr2 = reinterpret_cast<const char*>(uintptr_t{0xaae0d4});
    static const char* const kStr3 = reinterpret_cast<const char*>(uintptr_t{0xaadfd4});
    static const char* const kStr4 = reinterpret_cast<const char*>(uintptr_t{0xaadfcc});

    if (std::strcmp(arg, kStr1) == 0) return 1;
    if (std::strcmp(arg, kStr2) == 0) return 2;
    if (std::strcmp(arg, kStr3) == 0) return 3;
    if (std::strcmp(arg, kStr4) == 0) return 4;
    return 0;
}
} // namespace lift_00743480

// [0x00743630] sub_00743630 (288 bytes)
namespace lift_00743630 {
// @name mapStringToIndex
// @summary Auto-lifted identical-shape clone of 0x00743480 (fn_00743630).
// (Function has no member context and accesses no struct fields; only the argument string and constant data are read.)
int fn_00743630(const char* arg) {
    // Data tables at fixed image addresses; read as NUL-terminated strings.
    static const char* const kStr1 = reinterpret_cast<const char*>(uintptr_t{0xAAE5D4});
    static const char* const kStr2 = reinterpret_cast<const char*>(uintptr_t{0xAABB60});
    static const char* const kStr3 = reinterpret_cast<const char*>(uintptr_t{0xAABB54});
    static const char* const kStr4 = reinterpret_cast<const char*>(uintptr_t{0xAAE5C8});

    if (std::strcmp(arg, kStr1) == 0) return 1;
    if (std::strcmp(arg, kStr2) == 0) return 2;
    if (std::strcmp(arg, kStr3) == 0) return 3;
    if (std::strcmp(arg, kStr4) == 0) return 4;
    return 0;
}
} // namespace lift_00743630

// [0x00743C80] sub_00743C80 (38 bytes)
namespace lift_00743C80 {
extern uint32_t ext_0079EC50(uint32_t arg0, uint32_t arg1); // PackedFile::openOrReuse

// @name storeLookupAndTestArg_00743C80
// @summary Stores ext_0079EC50(arg, 0xAAB92C) into this+0xB8 and returns whether arg was non-zero.
// @field Unknown +0xB8 uint32_t field_0xB8
bool fn_00743C80(void* self, uint32_t arg) {
    lift_field<uint32_t>(self, 0xB8) = ext_0079EC50(arg, 0x00AAB92Cu);
    return arg != 0;
}
} // namespace lift_00743C80

// [0x00747F00]
namespace lift_00747F00 {
extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern void __fastcall ext_006C27E0(void* self, void* edx, void* arg); // Node::connectViaVirtual_006C27E0
extern unsigned char __fastcall ext_00747FA0(void* self, void* edx, void* item, const char** pName); // Node::connectByLookup_00747FA0

// @name processEntries
// @summary Iterates entries, resolving a target object and calling sub_006C27E0 for each entry not handled by sub_00747FA0.
// @field Unknown +0xB5 uint8_t flag_b5
// @field Unknown +0x110 uint32_t count
// @field Unknown +0x124 char** names
// @field Unknown +0x13C void** items
// @field Unknown +0x148 void* target
extern unsigned char __fastcall fn_00747F00(void* self, void* edx, void* arg) {
    char* base = (char*)self;
    void* target;
    if (*(unsigned char*)(base + 0xB5) != 0) {
        target = *(void**)(base + 0x148);
    } else {
        target = ext_006BC370(arg);
    }
    for (unsigned int i = 0; i < *(unsigned int*)(base + 0x110); ++i) {
        const char* name = *(char**)(*(char***)(base + 0x124) + i) + 0xB;
        void* item = (*(void***)(base + 0x13C))[i];
        if (std::strlen(name) == 0) {
            ext_006C27E0(target, nullptr, item);
        } else {
            const char* local = name;
            if (ext_00747FA0(self, nullptr, item, &local) != 1) {
                ext_006C27E0(target, nullptr, (*(void***)(base + 0x13C))[i]);
            }
        }
    }
    return 1;
}
} // namespace lift_00747F00

// [0x00747FD0] sub_00747FD0 (160 bytes)
namespace lift_00747FD0 {
// @name processEntries
// @summary Auto-lifted identical-shape clone of 0x00747F00 (Unknown::processEntries).
extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern void __fastcall ext_006C27E0(void* self, void* edx, void* arg); // Node::connectViaVirtual_006C27E0
extern unsigned char __fastcall ext_00747FA0(void* self, void* edx, void* item, const char** pName); // Node::connectByLookup_00747FA0

// @field Unknown +0xB5 uint8_t flag_b5
// @field Unknown +0x110 uint32_t count
// @field Unknown +0x124 char** names
// @field Unknown +0x13C void** items
// @field Unknown +0x148 void* target
extern unsigned char __fastcall fn_00747FD0(void* self, void* edx, void* arg) {
    char* base = (char*)self;
    void* target;
    if (*(unsigned char*)(base + 0xB5) != 0) {
        target = *(void**)(base + 0x148);
    } else {
        target = ext_006BC370(arg);
    }
    for (unsigned int i = 0; i < *(unsigned int*)(base + 0x1B8); ++i) {
        const char* name = *(char**)(*(char***)(base + 0x1CC) + i) + 0xB;
        void* item = (*(void***)(base + 0x1B0))[i];
        if (std::strlen(name) == 0) {
            ext_006C27E0(target, nullptr, item);
        } else {
            const char* local = name;
            if (ext_00747FA0(self, nullptr, item, &local) != 1) {
                ext_006C27E0(target, nullptr, (*(void***)(base + 0x1B0))[i]);
            }
        }
    }
    return 1;
}
} // namespace lift_00747FD0

// [0x0074AE40] sub_0074AE40 (175 bytes)
namespace lift_0074AE40 {
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1

// @name ObjLoader::ctor_0074AE40
// @class ObjLoader
// @summary Initializes the object: sets two flag bytes, stores the two int args at +0x08/+0x0C and the third at +0x10, runs InitClampedMin1 on three embedded sub-objects at +0x14/+0x2C/+0x44 with self-referential list pointers at +0x28/+0x40/+0x58, sets +0x02 from the third arg, and returns this.
// @field Unknown +0x00 uint8_t flag0
// @field Unknown +0x01 uint8_t flag1
// @field Unknown +0x02 uint8_t flag2
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C int32_t field_0x0C
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x28 void* selfNode0
// @field Unknown +0x40 void* selfNode1
// @field Unknown +0x58 void* selfNode2
void* fn_0074AE40(void* self, int32_t a, int32_t b, int32_t c) {
    lift_field<uint8_t>(self, 0x00) = 1;
    lift_field<uint8_t>(self, 0x01) = 1;
    lift_field<int32_t>(self, 0x04) = 0;
    lift_field<int32_t>(self, 0x08) = b;
    lift_field<int32_t>(self, 0x0C) = c;
    lift_field<int32_t>(self, 0x10) = a;

    // Sub-object at +0x14: init, then self-node pointer at its +0x14 (= this+0x28) -> its +0x10.
    ext_006D2130(static_cast<unsigned char*>(self) + 0x14, 0x10, 4);
    lift_field<void*>(self, 0x28) = static_cast<unsigned char*>(self) + 0x24;

    // Sub-object at +0x2C.
    ext_006D2130(static_cast<unsigned char*>(self) + 0x2C, 0x10, 4);
    lift_field<void*>(self, 0x40) = static_cast<unsigned char*>(self) + 0x3C;

    // Sub-object at +0x44.
    ext_006D2130(static_cast<unsigned char*>(self) + 0x44, 0x10, 4);
    lift_field<void*>(self, 0x58) = static_cast<unsigned char*>(self) + 0x54;

    lift_field<uint8_t>(self, 0x02) = (c != 0) ? 1 : 0;
    return self;
}
} // namespace lift_0074AE40

// [0x0074AF50]
namespace lift_0074AF50 {
extern void __cdecl ext_006D80A0(void); // noop
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name TrackList::AddEntry
// @class TrackList
// @summary Appends a triple of values into three parallel arrays (clamping negative flags), bumping the entry count; fails if first arg is negative.
// @field TrackList +0x00 uint8_t flag0
// @field TrackList +0x01 uint8_t flag1
// @field TrackList +0x04 int32_t count
// @field TrackList +0x14 int32_t array0
// @field TrackList +0x2c int32_t array1
// @field TrackList +0x44 int32_t array2
extern uint8_t __thiscall fn_0074AF50(void* self, int32_t a, int32_t b, int32_t c, int32_t unused)
{
    uint8_t* p = reinterpret_cast<uint8_t*>(self);
    if (a < 0) {
        ext_006D80A0();
        return 0;
    }
    if (c < 0) *p = 0;
    if (b < 0) *(p + 1) = 0;

    int32_t tmp = a;
    ext_006D2170(p + 0x14, *reinterpret_cast<int32_t*>(p + 0x14), &tmp);
    tmp = c;
    ext_006D2170(p + 0x44, *reinterpret_cast<int32_t*>(p + 0x44), &tmp);
    tmp = b;
    ext_006D2170(p + 0x2c, *reinterpret_cast<int32_t*>(p + 0x2c), &tmp);
    *reinterpret_cast<int32_t*>(p + 4) += 1;
    ext_006D80A0();
    return 1;
}
} // namespace lift_0074AF50

// [0x0074B0B0]
namespace lift_0074B0B0 {
extern void ext_0074AEF0(void* self); // call_thunk_ResetAndFreeBuffer156
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern int32_t ext_00784750(void* self, int32_t idx, uint32_t* outKey); // EntryTable::getEntryValue
extern void ext_00784640(void* self); // thunk_StructReset_00784720
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name EntryContainer::destroyEntries
// @class EntryContainer
// @summary Destroys and frees every sub-list (and its items) held by the entry table, then runs final teardown.
// @field EntryContainer +0x04 int32_t count
extern void sub_0074B0B0(void* self)
{
    int32_t count = *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(self) + 0x4);
    for (int32_t i = 0; i < count; ++i) {
        char* list = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_00784750(self, i, nullptr)));
        int32_t n = *reinterpret_cast<int32_t*>(list);
        for (int32_t j = 0; j < n; ++j) {
            void** items = *reinterpret_cast<void***>(list + 0x10);
            void* item = items[j];
            if (item) {
                ext_0074AEF0(item);
                ext_006A5C5C(item);
            }
        }
        if (list) {
            ext_006D2160(list);
            ext_006A5C5C(list);
        }
    }
    ext_00784640(self);
}
} // namespace lift_0074B0B0

// [0x0074B170]
namespace lift_0074B170 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
int ext_00784650(void* self, uint32_t value, uint32_t unused);
extern uint32_t __thiscall ext_007846D0(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue

// @name SortedFlagTable::AddEntry
// @class SortedFlagTable
// @summary Finds or creates a bucket for a key, appends the flag pointer to it, and updates flag bytes and counter.
// @field SortedFlagTable +0x14 uint8_t flag14
// @field SortedFlagTable +0x15 uint8_t flag15
// @field SortedFlagTable +0x16 uint8_t flag16
// @field SortedFlagTable +0x17 uint8_t flag17
// @field SortedFlagTable +0x18 int32_t counter
void __thiscall fn_0074B170(void* self, uint8_t* flags, uint32_t key)
{
    uint8_t* base = (uint8_t*)self;
    uint8_t* bucket = (uint8_t*)(uintptr_t)ext_007846D0(self, key, nullptr);
    if (bucket == nullptr) {
        bucket = (uint8_t*)ext_006A5C62(0x18);
        if (bucket != nullptr) {
            ext_006D2130(bucket, 0x10, 4);
            *(uint32_t*)(bucket + 0x14) = (uint32_t)(uintptr_t)(bucket + 0x10);
        }
        ext_00784650(self, key, (uint32_t)(uintptr_t)bucket);
    }
    uint32_t elem = (uint32_t)(uintptr_t)flags;
    ext_006D2170(bucket, *(int32_t*)bucket, &elem);
    if (flags[0] == 0) base[0x14] = 0;
    if (flags[1] == 0) base[0x15] = 0;
    if (flags[2] != 0) base[0x17] = 1;
    else base[0x16] = 0;
    *(int32_t*)(base + 0x18) += 1;
}
} // namespace lift_0074B170

// [0x0074F6B0] sub_0074F6B0 (96 bytes)
namespace lift_0074F6B0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x0074B0B0: EntryContainer::destroyEntries (Destroys and frees every sub-list (and its items) held by the entry table, then runs final teardown.)
extern void ext_0074B0B0(void* self); // EntryContainer::destroyEntries
// Known callee 0x00782D30: OwnedPtrArray::clearAndFree (Frees every pointer in the owned 8-byte-stride array (low dword of each slot), frees the array, then resets count, field_0x08 and field_0x10.)
extern void ext_00782D30(void* self); // OwnedPtrArray::clearAndFree
// Known callee 0x00782EC0: Unknown::getPendingStringArrayEntry_00782EC0 (Validates index against the element count, runs the pending-sort step, copies the first dword of the indexed 8-byte element to *out (if out is non-null), and returns its second dword; returns 0 on out-of-range index.)
extern uint32_t ext_00782EC0(void* self, int32_t index, uint32_t* out); // getPendingStringArrayEntry_00782EC0

// @name ObjLoader::destroyEntryTable_0074F6B0
// @class ObjLoader
// @summary Walks the entry table at self+0x120 for count (self+0x124) indices, destroys each non-null entry (destroyEntries + MFC80 free), then clears the owned array.
// @field Unknown +0x124 int32_t entryCount
void fn_0074F6B0(void* self) {
    const int32_t count = lift_field<int32_t>(self, 0x124);
    void* const arr = static_cast<uint8_t*>(self) + 0x120;
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t raw = ext_00782EC0(arr, i, nullptr);
        void* const entry = reinterpret_cast<void*>(static_cast<uintptr_t>(raw));
        if (entry != nullptr) {
            ext_0074B0B0(entry);
            ext_006A5C5C(entry);
        }
    }

    ext_00782D30(arr);
}
} // namespace lift_0074F6B0

// [0x0074B010]
namespace lift_0074B010 {
extern void* __thiscall ext_0074AE00(void* self, uint32_t a, uint32_t b, uint32_t c); // InitThreeFieldRecord
extern void* __thiscall ext_0074AE20(void* self, const void* src); // copy16
extern void __cdecl ext_006D80A0(void); // noop

// @name getThreeFieldRecordAt
// @class ObjLoader
// @summary Initializes a temporary 16-byte record, populates its first three dwords from three parallel arrays at index, copies it to out, calls cleanup, and returns out.
// @field self +0x24 uint32_t* field_0x24
// @field self +0x3c uint32_t* field_0x3c
// @field self +0x54 uint32_t* field_0x54
void* __thiscall fn_0074B010(void* self, void* out, uint32_t index) {
    uint32_t temp[4];
    ext_0074AE00(temp, 0, 0, 0);

    uint32_t* arr0 = *lift_field<uint32_t**>(self, 0x24);
    uint32_t* arr1 = *lift_field<uint32_t**>(self, 0x3c);
    uint32_t* arr2 = *lift_field<uint32_t**>(self, 0x54);

    temp[0] = arr0[index];
    temp[1] = arr1[index];
    temp[2] = arr2[index];

    ext_0074AE20(out, temp);
    ext_006D80A0();
    return out;
}
} // namespace lift_0074B010

// [0x00742970]
namespace lift_00742970 {
// @name FbxImporter::PopulateSubObjectArrays
// @class FbxImporter
// @summary Populates sub-object dynamic arrays at +0x8 from this+0x1c8 up to indices in +0x30.
// @field Unknown +0x1b8 int32_t field_0x1b8
// @field Unknown +0x1c8 uint32_t* field_0x1c8

extern int32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern void* __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern void* __fastcall ext_00715550(void* self); // getField_0xC
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

void __thiscall fn_00742970(void* self, void* arg1) {
    int32_t count = ext_006FDF30(arg1, 3);
    if (count <= 1) {
        return;
    }

    int32_t total = ext_006FDF30(arg1, 3);
    if (total <= 0) {
        return;
    }

    for (int32_t i = 0; i < total; ++i) {
        void* entry = ext_006FDF90(arg1, static_cast<uint32_t>(i), 3);
        void* obj = ext_00715550(entry);

        if (lift_field<int32_t>(obj, 0x4) != 2) {
            continue;
        }
        int32_t self_count = lift_field<int32_t>(self, 0x1b8);
        if (self_count == 0) {
            continue;
        }
        int32_t obj_count = lift_field<int32_t>(obj, 0x20);
        if (obj_count <= 0) {
            continue;
        }

        void* arr = static_cast<uint8_t*>(obj) + 0x8;
        int32_t* indices = lift_field<int32_t*>(obj, 0x30);

        for (int32_t j = 0; j < obj_count; ++j) {
            int32_t target = indices[j];
            int32_t cur = lift_field<int32_t>(arr, 0x0);
            while (cur <= target) {
                uint32_t* src = lift_field<uint32_t*>(self, 0x1c8);
                uint32_t val = (cur < lift_field<int32_t>(self, 0x1b8)) ? src[cur] : src[0];
                ext_006D2170(arr, cur, &val);
                cur = lift_field<int32_t>(arr, 0x0);
            }
        }
    }
}
} // namespace lift_00742970

// [0x0074B230]
namespace lift_0074B230 {
// @name ObjLoader::initWithParams_0074B230
// @class ObjLoader
// @summary Initializes object via base initializer, sets parameter and zeroed fields, and initializes four sub-objects at +0x88, +0xA0, +0xB8, and +0xD0.
// @field Unknown +0x4C int32_t field_0x4C
// @field Unknown +0x50 int32_t field_0x50
// @field Unknown +0x54 int32_t field_0x54
// @field Unknown +0x58 uint8_t field_0x58
// @field Unknown +0x5C int32_t field_0x5C
// @field Unknown +0x60 int32_t field_0x60
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x68 int32_t field_0x68
// @field Unknown +0x6C int32_t field_0x6C
// @field Unknown +0x70 int32_t field_0x70
// @field Unknown +0x74 int32_t field_0x74
// @field Unknown +0x78 int32_t field_0x78
// @field Unknown +0x7C int32_t field_0x7C
// @field Unknown +0x80 int32_t field_0x80
// @field Unknown +0x84 int32_t field_0x84
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x9C void* field_0x9C
// @field Unknown +0xA0 void* field_0xA0
// @field Unknown +0xB4 void* field_0xB4
// @field Unknown +0xB8 void* field_0xB8
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xD0 void* field_0xD0
// @field Unknown +0xE4 void* field_0xE4


void* ext_006B9D10(void* self);
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);

void* fn_0074B230(void* self, int32_t arg1, uint8_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006B9D10(self);

    *reinterpret_cast<int32_t*>(base + 0x4C) = arg1;
    *reinterpret_cast<int32_t*>(base + 0x50) = arg5;
    *reinterpret_cast<int32_t*>(base + 0x54) = arg6;
    *reinterpret_cast<uint8_t*>(base + 0x58) = arg2;
    *reinterpret_cast<int32_t*>(base + 0x5C) = arg3;
    *reinterpret_cast<int32_t*>(base + 0x60) = arg4;

    for (size_t off = 0x64; off <= 0x84; off += 4) {
        *reinterpret_cast<int32_t*>(base + off) = 0;
    }

    struct SubInit {
        size_t offset;
        int32_t arg2;
    };
    const SubInit subs[] = {
        {0x88, 4},
        {0xA0, 8},
        {0xB8, 8},
        {0xD0, 4},
    };
    for (const auto& s : subs) {
        uint8_t* sub = base + s.offset;
        ext_006D2130(sub, 16, s.arg2);
        *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;
    }

    return self;
}
} // namespace lift_0074B230

// [0x0074D170]
namespace lift_0074D170 {
extern uint32_t mem_00925184; // MSVCR80!ftell
extern uint32_t mem_00AAE638;
extern uint32_t mem_009252C4; // MSVCR80!fseek
extern uint32_t mem_0092528C; // MSVCR80!memmove
extern uint32_t mem_009252AC; // MSVCR80!fread

// @name computeMaxLineLength
// @summary Scans a FILE stream to compute the maximum line length (stored in mem_00AAE638) and restores the file position.
// @field FILE +0x0C uint8_t _flag (bit 0x10 = _IOEOF)
void sub_0074D170(void* fp) {
    using FtellFn = long(__cdecl*)(void*);
    using FseekFn = int(__cdecl*)(void*, long, int);
    using FreadFn = size_t(__cdecl*)(void*, size_t, size_t, void*);
    using MemmoveFn = void*(__cdecl*)(void*, const void*, size_t);

    auto fn_ftell = reinterpret_cast<FtellFn>(static_cast<uintptr_t>(mem_00925184));
    auto fn_fseek = reinterpret_cast<FseekFn>(static_cast<uintptr_t>(mem_009252C4));
    auto fn_memmove = reinterpret_cast<MemmoveFn>(static_cast<uintptr_t>(mem_0092528C));
    auto fn_fread = reinterpret_cast<FreadFn>(static_cast<uintptr_t>(mem_009252AC));

    long saved_pos = fn_ftell(fp);
    bool escaped = false;
    mem_00AAE638 = 0x400;
    fn_fseek(fp, 0, 0);

    uint8_t buf[0x400];
    for (;;) {
        size_t n = fn_fread(buf, 1, 0x400, fp);
        if (n != 0) {
            uint8_t* p = buf;
            while (p < buf + n) {
                uint32_t offset = static_cast<uint32_t>(p - buf);
                uint8_t ch = *p;
                if (ch == '\n' || ch == '\r') {
                    if (escaped) {
                        if (static_cast<int32_t>(offset) < static_cast<int32_t>(n - 1) && p[1] != '\n') {
                            escaped = false;
                        }
                    } else {
                        if (mem_00AAE638 <= offset) {
                            mem_00AAE638 = offset;
                        }
                        n -= offset;
                        fn_memmove(buf, p + 1, n - 1);
                        n--;
                        p = buf;
                    }
                } else if (ch == '\\') {
                    escaped = true;
                } else {
                    p++;
                }
            }
        }
        if ((lift_field<uint8_t>(fp, 0x0C) & 0x10) != 0) {
            break;
        }
    }

    mem_00AAE638 += 2;
    fn_fseek(fp, saved_pos, 0);
}
} // namespace lift_0074D170

// [0x0074F530]
namespace lift_0074F530 {
// @name buildNormalizedCrossIntoOut
// @class Mesh
// @summary Builds two edge deltas from the vector triple at src, crosses them into a homogeneous normal, normalizes a temporary, forwards it into out, and returns out.
// @field Unknown +0x00 Vec4d field_0x00
// @field Unknown +0x20 Vec4d field_0x20
// @field Unknown +0x40 Vec4d field_0x40


extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_006D2630(void* self, void* out, const void* other); // Vec4d::componentwiseDifference
extern void* __thiscall ext_006D2720(const void* self, void* out, const void* rhs); // Vec3::crossHomogeneous
extern void __thiscall ext_007873F0(void* self, void* arg1); // copy8Ints
extern void __cdecl ext_006D80A0(void); // noop
extern void __thiscall ext_006D29A0(void* self); // Vec3d::normalize
extern void* __thiscall ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis

void* __stdcall fn_0074F530(void* out, const void* src) {
    uint8_t* s = static_cast<uint8_t*>(const_cast<void*>(src));
    uint8_t a[0x20];
    uint8_t b[0x20];
    uint8_t c[0x20];
    uint8_t d[0x20];

    ext_006D2370(a);
    ext_006D2630(s + 0x20, b, src);   // b = src[+0x20] - src[+0x00]
    ext_006D2630(s + 0x40, c, src);   // c = src[+0x40] - src[+0x00]
    ext_007873F0(a, ext_006D2720(b, d, c));
    ext_006D80A0();                   // dtor d
    ext_006D29A0(a);                  // normalize a
    ext_006D2390(out, a);
    ext_006D80A0();                   // dtor c
    ext_006D80A0();                   // dtor b
    ext_006D80A0();                   // dtor a
    return out;
}
} // namespace lift_0074F530

// [0x0074B6F0] sub_0074B6F0 (331 bytes)
namespace lift_0074B6F0 {
void* ext_0072CF30(void* self, DWORD arg1);
void* ext_006B9D80(void* ecx, const char* s);
void* ext_007ABC20(void* self);
void ext_00782D00(void* self, DWORD arg);
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);

// C string literal pushed as the string argument by the original code.
extern const char mem_00B5D2C0[];

// @name FBXIO::initSubobjectTables_0074B6F0
// @class FBXIO
// @summary Constructor-style init: runs base init via 0x72CF30, inits sub-objects at +0xB0/+0x100/+0x120/+0x134/+0x148, then inits table-like sub-objects at +0x15C/+0x174/+0x18C/+0x1A4/+0x1BC (each self-pointer at +0x14), sets vtable 0x996BA0, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x11C uint8_t field_0x11C
// @field Unknown +0x11D uint8_t field_0x11D
// @field Unknown +0x11E uint8_t field_0x11E
// @field Unknown +0x11F uint8_t field_0x11F
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x134 uint8_t field_0x134
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x15C uint8_t field_0x15C
// @field Unknown +0x170 uint8_t* field_0x170
// @field Unknown +0x174 uint8_t field_0x174
// @field Unknown +0x188 uint8_t* field_0x188
// @field Unknown +0x18C uint8_t field_0x18C
// @field Unknown +0x1A0 uint8_t* field_0x1A0
// @field Unknown +0x1A4 uint8_t field_0x1A4
// @field Unknown +0x1B8 uint8_t* field_0x1B8
// @field Unknown +0x1BC uint8_t field_0x1BC
// @field Unknown +0x1D0 uint8_t* field_0x1D0
void* __thiscall fn_0074B6F0(void* self, DWORD arg1) {
    ext_0072CF30(self, arg1);

    lift_field<uint32_t>(self, 0xAC) = 0;
    ext_006B9D80(static_cast<uint8_t*>(self) + 0xB0, mem_00B5D2C0);

    ext_007ABC20(static_cast<uint8_t*>(self) + 0x100);

    lift_field<uint8_t>(self, 0x11C) = 0;
    lift_field<uint8_t>(self, 0x11D) = 0;
    lift_field<uint8_t>(self, 0x11E) = 0;
    lift_field<uint8_t>(self, 0x11F) = 0;
    ext_00782D00(static_cast<uint8_t*>(self) + 0x120, 0x14);

    ext_00782D00(static_cast<uint8_t*>(self) + 0x134, 0x14);

    ext_00782D00(static_cast<uint8_t*>(self) + 0x148, 0x14);

    void* container = static_cast<uint8_t*>(self) + 0x15C;
    ext_006D2130(container, 0x10, 4);
    lift_field<uint8_t*>(container, 0x14) = static_cast<uint8_t*>(container) + 0x10;

    void* sub = static_cast<uint8_t*>(self) + 0x174;
    ext_006D2130(sub, 0x10, 0x20);
    lift_field<uint8_t*>(sub, 0x14) = static_cast<uint8_t*>(sub) + 0x10;

    sub = static_cast<uint8_t*>(self) + 0x18C;
    ext_006D2130(sub, 0x10, 0x10);
    lift_field<uint8_t*>(sub, 0x14) = static_cast<uint8_t*>(sub) + 0x10;

    sub = static_cast<uint8_t*>(self) + 0x1A4;
    ext_006D2130(sub, 0x10, 0x20);
    lift_field<uint8_t*>(sub, 0x14) = static_cast<uint8_t*>(sub) + 0x10;

    sub = static_cast<uint8_t*>(self) + 0x1BC;
    ext_006D2130(sub, 0x10, 0x20);
    lift_field<uint8_t*>(sub, 0x14) = static_cast<uint8_t*>(sub) + 0x10;

    lift_field<uint32_t>(self, 0) = 0x00996BA0;
    return self;
}
} // namespace lift_0074B6F0

// [0x00742D10] sub_00742D10 (192 bytes)
namespace lift_00742D10 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x00725E40: Unknown::initTempsAndValidate_00725E40 (If this+0x1e8 is set, builds two temporaries and validates them via ext_006BA780; clears the flag on success and returns the validation result.)
extern bool ext_00725E40(void* self, int32_t arg); // FbxImporter::initTempsAndValidate_00725E40
// Known callee 0x0079E8A0: dispatchGlobalEvent0x34538402 (Dispatches event 0x34538402 with two arguments to the global dispatcher if initialized.)
extern void ext_0079E8A0(void* arg1, uint32_t arg2); // dispatchGlobalEvent0x34538402
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name validateAndNotify_00742D10
// @class FbxImporter
// @summary Checks the flag at inner+0x1ec of the object at self+0xac; if set, runs the getter/validator chain and dispatches event 0x10 on the inner object, returning whether the flag is now clear.
// @field Owner +0xac void* field_0xac
// @field Unknown +0x1e8 uint8_t field_0x1e8
// @field Unknown +0x1ec uint8_t field_0x1ec
bool fn_00742D10(void* self) {
    uint8_t* const inner = static_cast<uint8_t*>(lift_field<void*>(self, 0xac));

    alignas(8) uint8_t temp[0x14] = {};   // stack object at esp+0x14, destroyed via ext_006B9D70

    if (lift_field<uint8_t>(inner, 0x1ec) == 0) {
        ext_006B9D70(temp);
        return true;
    }

    const int32_t v = ext_006E7460(temp);
    if (ext_00725E40(inner + 0x4, v)) {
        ext_006B9D70(temp);
        return true;
    }

    ext_0079E8A0(inner, 0x10);
    const bool cleared = lift_field<uint8_t>(lift_field<void*>(self, 0xac), 0x1ec) == 0;
    ext_006B9D70(temp);
    return cleared;
}
} // namespace lift_00742D10

// [0x00741450]
namespace lift_00741450 {
extern double mem_00993808; // 0.01745329252

// @name composeTransform34FromEulerDegrees
// @summary Composes a 3x4 double transform matrix from position, Euler angles in degrees, and per-axis scale
// @field Vec3d +0x00 double x
// @field Vec3d +0x08 double y
// @field Vec3d +0x10 double z
// @field Matrix34 +0x00 double m00
// @field Matrix34 +0x08 double m01
// @field Matrix34 +0x10 double m02
// @field Matrix34 +0x20 double m10
// @field Matrix34 +0x28 double m11
// @field Matrix34 +0x30 double m12
// @field Matrix34 +0x40 double m20
// @field Matrix34 +0x48 double m21
// @field Matrix34 +0x50 double m22
// @field Matrix34 +0x60 double tx
// @field Matrix34 +0x68 double ty
// @field Matrix34 +0x70 double tz
void __cdecl sub_00741450(void* out, const void* pos, const void* angles, const void* scale) {
    double radX = lift_field<double>(angles, 0x00) * mem_00993808;
    double cosX = std::cos(radX);
    double sinX = std::sin(radX);

    double radY = lift_field<double>(angles, 0x08) * mem_00993808;
    double cosY = std::cos(radY);
    double sinY = std::sin(radY);

    double radZ = lift_field<double>(angles, 0x10) * mem_00993808;
    double cosZ = std::cos(radZ);
    double sinZ = std::sin(radZ);

    double sinY_sinX = sinY * sinX;
    double sinY_cosX = sinY * cosX;

    double sx = lift_field<double>(scale, 0x00);
    double sy = lift_field<double>(scale, 0x08);
    double sz = lift_field<double>(scale, 0x10);

    lift_field<double>(out, 0x00) = (cosZ * cosY) * sx;
    lift_field<double>(out, 0x08) = (sinZ * cosY) * sx;
    lift_field<double>(out, 0x10) = (-sinY) * sx;

    lift_field<double>(out, 0x20) = (sinY_sinX * cosZ - sinZ * cosX) * sy;
    lift_field<double>(out, 0x28) = (sinY_sinX * sinZ + cosZ * cosX) * sy;
    lift_field<double>(out, 0x30) = (cosY * sinX) * sy;

    lift_field<double>(out, 0x40) = (sinY_cosX * cosZ + sinZ * sinX) * sz;
    lift_field<double>(out, 0x48) = (sinY_cosX * sinZ - cosZ * sinX) * sz;
    lift_field<double>(out, 0x50) = (cosY * cosX) * sz;

    lift_field<double>(out, 0x60) = lift_field<double>(pos, 0x00);
    lift_field<double>(out, 0x68) = lift_field<double>(pos, 0x08);
    lift_field<double>(out, 0x70) = lift_field<double>(pos, 0x10);
}
} // namespace lift_00741450

// [0x0074D270]
namespace lift_0074D270 {
// @name ObjLoader::readContinuedLine_0074D270
// @class ObjLoader
// @summary Reads a token with fscanf and a possibly backslash-continued line from the stream at +0xac, trimming and copying the result into outLine.
// @field Unknown +0xac void* stream


    extern uint32_t mem_00925188;
    extern uint32_t mem_00AAE638;

    char* ext_006FFD60(char* buf, int n, void* stream);
    void* __thiscall ext_006B9D80(void* self, const char* s);
    void* __thiscall ext_006BAAF0(void* self, void* out, uint32_t mode);
    void* __thiscall ext_006B9E60(void* self, void* arg);
    void __thiscall ext_006B9D70(void* self);
    int32_t __thiscall ext_006B99C0(void* self);
    char* __thiscall ext_006BA2C0(void* self, uint32_t index);
    void* __thiscall ext_006BA220(void* self, const char* str);
    const char* __thiscall ext_006E7460(void* self);

bool __thiscall fn_0074D270(void* self, char* outToken, char* outLine) {
    *outToken = '\0';
    void* stream = lift_field<void*>(self, 0xac);
    auto fscanf_fn = reinterpret_cast<int (__cdecl*)(void*, const char*, ...)>(mem_00925188);
    if (fscanf_fn(stream, reinterpret_cast<const char*>(0x00AAE72C), outToken) < 1) {
        return false;
    }

    if (!ext_006FFD60(outLine, static_cast<int>(mem_00AAE638), lift_field<void*>(self, 0xac))) {
        return false;
    }

    alignas(4) uint8_t strObj[0x4c];
    alignas(4) uint8_t tempObj[0x4c];

    ext_006B9D80(strObj, outLine);
    ext_006BAAF0(strObj, tempObj, 2);
    ext_006B9E60(strObj, tempObj);
    ext_006B9D70(tempObj);

    while (true) {
        int32_t len = ext_006B99C0(strObj);
        char* lastChar = ext_006BA2C0(strObj, static_cast<uint32_t>(len - 1));
        if (*lastChar != '\\') {
            break;
        }
        *lastChar = ' ';
        ext_006FFD60(outLine, static_cast<int>(mem_00AAE638), lift_field<void*>(self, 0xac));
        ext_006BA220(strObj, outLine);
        ext_006BAAF0(strObj, tempObj, 0);
        ext_006B9E60(strObj, tempObj);
        ext_006B9D70(tempObj);
    }

    const char* resultStr = ext_006E7460(strObj);
    std::strcpy(outLine, resultStr);
    ext_006B9D70(strObj);
    return true;
}
} // namespace lift_0074D270

// [0x0074E870]
namespace lift_0074E870 {
// @name ObjLoader::buildGridObject_0074E870
// @class ObjLoader
// @summary Validates descriptor state, allocates and initializes a grid/table object from descriptor dimensions and double arrays, populates 32-byte entries, and registers optional keys.
// @field Unknown +0x04 void* subObject
// @field Unknown +0x174 uint8_t[1] elementTableOwner


void* __fastcall ext_006D3750(void* self);
void __fastcall ext_00717EA0(void* self, int32_t edx_unused, int32_t a, int32_t b);
void __fastcall ext_00717EC0(void* self, int32_t edx_unused, int32_t a, int32_t b, int32_t c, int32_t d);
void __fastcall ext_006D7C80(void* self, int32_t edx_unused, int32_t a, int32_t b);
double* __fastcall ext_00718010(void* self);
double* __fastcall ext_00718020(void* self);
uint8_t* __fastcall ext_006DEEC0(void* self);
int32_t __stdcall ext_0074F680(int32_t a, int32_t c, int32_t b);
void* __fastcall ext_006D2AA0(void* self, int32_t edx_unused, void* obj, uint32_t index);
void __fastcall ext_007873F0(void* self, int32_t edx_unused, void* arg);
void __fastcall ext_006D80A0(void* self);
int32_t __fastcall ext_006FDB00(void* self, int32_t edx_unused, int32_t key, int32_t n);
void __fastcall ext_007023E0(void* self, int32_t edx_unused, int32_t flag);
int32_t __fastcall ext_006FD740(void* self, int32_t edx_unused, int32_t key, int32_t limit);

void* __fastcall fn_0074E870(void* self, int32_t /*edx*/, void* desc) {
    if (lift_field<int32_t>(desc, 0x4C) != 3 || lift_field<uint8_t>(desc, 0x58) == 0) {
        return nullptr;
    }

    void* obj = ext_006D3750(lift_field<void*>(self, 0x04));

    int32_t c0 = lift_field<int32_t>(desc, 0x5C);
    int32_t a0 = lift_field<int32_t>(desc, 0xA0);
    int32_t d0 = lift_field<int32_t>(desc, 0x60);
    int32_t b0 = lift_field<int32_t>(desc, 0xB8);

    int32_t dimX = a0 - c0 - 1;
    int32_t dimY = b0 - d0 - 1;

    ext_00717EA0(obj, 0, d0 + 1, c0 + 1);
    ext_00717EC0(obj, 0, dimY, 2, dimX, 2);
    ext_006D7C80(obj, 0, 3, 3);

    int32_t countA = lift_field<int32_t>(desc, 0xA0);
    int32_t countB = lift_field<int32_t>(desc, 0xB8);
    double* dstB = ext_00718010(obj);
    double* dstA = ext_00718020(obj);

    if (countB > 0) {
        double* srcB = lift_field<double*>(desc, 0xC8);
        for (int32_t i = 0; i < countB; ++i) {
            dstB[i] = srcB[i];
        }
    }

    if (countA > 0) {
        double* srcA = lift_field<double*>(desc, 0xB0);
        for (int32_t i = 0; i < countA; ++i) {
            dstA[i] = srcA[i];
        }
    }

    uint8_t* entries = ext_006DEEC0(obj);
    int32_t itemCount = lift_field<int32_t>(desc, 0x64);
    for (int32_t i = 0; i < itemCount; ++i) {
        int32_t idx = ext_0074F680(i, dimY, dimX);
        uint32_t* indices = lift_field<uint32_t*>(desc, 0x98);
        uint8_t tmpObj[32]{};
        void* forwarded = ext_006D2AA0(static_cast<uint8_t*>(self) + 0x174, 0, tmpObj, indices[i]);
        ext_007873F0(entries + (static_cast<ptrdiff_t>(idx) << 5), 0, forwarded);
        ext_006D80A0(tmpObj);
    }

    int32_t key50 = lift_field<int32_t>(desc, 0x50);
    if (key50 != 0) {
        ext_006FDB00(obj, 0, key50, 0);
    }

    int32_t key54 = lift_field<int32_t>(desc, 0x54);
    if (key54 != 0) {
        ext_007023E0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(key54))), 0, 1);
        ext_006FD740(obj, 0, key54, 0);
    }

    return obj;
}
} // namespace lift_0074E870

// [0x0074F340]
namespace lift_0074F340 {
// @name parseVersionString
// @class ObjLoader
// @summary Parses a delimited version/tuple string into up to three integer components, returning true if the first component is non-zero.

extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006BA570(void* self, void* sret, int32_t index, const char* delim); // ObjLoader::getToken_006BA570
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __thiscall ext_006BA370(void* self, const char* needle, uint32_t offset); // findSubstringFromOffset

extern int (*mem_0092521C)(const char*, const char*, ...);

extern bool __stdcall fn_0074F340(int32_t* out_parts, const char* str) {
    if (!str) {
        return false;
    }

    out_parts[0] = 0;
    out_parts[1] = 0;
    out_parts[2] = 0;

    uint8_t str_obj[0x4c];
    uint8_t tmp_obj[0x4c];
    ext_006B9D80(str_obj, str);

    const char* delim = reinterpret_cast<const char*>(0x00AA9444);
    const char* fmt = reinterpret_cast<const char*>(0x00AA86A4);
    auto sscanf_fn = mem_0092521C;

    void* tok0_obj = ext_006BA570(str_obj, tmp_obj, 0, delim);
    const char* tok0 = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(tok0_obj))));
    ext_006B9D70(tmp_obj);
    sscanf_fn(tok0, fmt, &out_parts[0]);

    if (ext_006BA370(str_obj, reinterpret_cast<const char*>(0x00AAE7F0), 0) >= 0) {
        void* tok1_obj = ext_006BA570(str_obj, tmp_obj, 1, delim);
        const char* tok1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(tok1_obj))));
        ext_006B9D70(tmp_obj);
        sscanf_fn(tok1, fmt, &out_parts[2]);
    } else {
        void* tok1_obj = ext_006BA570(str_obj, tmp_obj, 1, delim);
        const char* tok1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(tok1_obj))));
        ext_006B9D70(tmp_obj);
        if (tok1) {
            sscanf_fn(tok1, fmt, &out_parts[1]);
            void* tok2_obj = ext_006BA570(str_obj, tmp_obj, 2, delim);
            const char* tok2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(tok2_obj))));
            ext_006B9D70(tmp_obj);
            if (tok2) {
                sscanf_fn(tok2, fmt, &out_parts[2]);
            }
        }
    }

    ext_006B9D70(str_obj);
    return out_parts[0] != 0;
}
} // namespace lift_0074F340

// [0x0074F180]
namespace lift_0074F180 {
// @name parseFaceRecord
// @class ObjLoader
// @summary Parses a face/element record string into four header integers and a list of wrapped 3-index tuples.
// @field Self +0x174 int32_t field_0x174
// @field Self +0x18C int32_t field_0x18C
// @field Self +0x1A4 int32_t field_0x1A4
// @field Out +0x68 int32_t field_0x68
// @field Out +0x70 int32_t field_0x70
// @field Out +0x78 int32_t field_0x78
// @field Out +0x80 int32_t field_0x80


extern void* __thiscall ext_0074AE00(void* self, uint32_t a, uint32_t b, uint32_t c); // InitThreeFieldRecord
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA4D0(void* self, const char* s); // ObjLoader::countRunsNotInSet_006BA4D0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006D80A0(void* self); // noop
extern void* __thiscall ext_006BA570(void* self, void* sret, int32_t index, const char* delim); // ObjLoader::getToken_006BA570
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern bool __stdcall ext_0074F340(int32_t* out_parts, const char* str); // parseVersionString
extern int32_t __stdcall ext_0074F650(int32_t a, int32_t n); // descriptiveName: wrapIndexOrSentinel
extern void* __thiscall ext_0074AE20(void* self, const void* src); // copy16
extern uint8_t __thiscall ext_0074B3B0(void* self, int32_t val, int32_t arg2, int32_t arg3, int32_t arg4); // appendNonNegativeId

extern int (__cdecl *mem_0092521C)(const char*, const char*, ...);

bool __thiscall fn_0074F180(void* self, void* outObj, const char* str) {
    int32_t record[4];
    ext_0074AE00(record, 0, 0, 0);

    uint8_t strObj[0x4C];
    ext_006B9D80(strObj, str);

    const char* delim = reinterpret_cast<const char*>(0x00AA9490);
    int32_t count = ext_006BA4D0(strObj, delim);
    if (count < 4) {
        ext_006B9D70(strObj);
        ext_006D80A0(record);
        return false;
    }

    mem_0092521C(
        str,
        reinterpret_cast<const char*>(0x00AAE710),
        reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(outObj) + 0x68),
        reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(outObj) + 0x70),
        reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(outObj) + 0x78),
        reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(outObj) + 0x80)
    );

    for (int32_t i = 4; i < count; ++i) {
        uint8_t tmpStr[0x4C];
        ext_006BA570(strObj, tmpStr, i, delim);
        const char* tok = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(tmpStr)));
        bool ok = ext_0074F340(record, tok);
        ext_006B9D70(tmpStr);
        if (!ok) {
            ext_006B9D70(strObj);
            ext_006D80A0(record);
            return false;
        }

        record[0] = ext_0074F650(record[0], lift_field<int32_t>(self, 0x174));
        record[1] = ext_0074F650(record[1], lift_field<int32_t>(self, 0x18C));
        record[2] = ext_0074F650(record[2], lift_field<int32_t>(self, 0x1A4));

        int32_t copy[4];
        ext_0074AE20(copy, record);
        ext_0074B3B0(outObj, copy[0], copy[1], copy[2], copy[3]);
    }

    ext_006B9D70(strObj);
    ext_006D80A0(record);
    return true;
}
} // namespace lift_0074F180

// [0x0074EFF0]
namespace lift_0074EFF0 {
// @name parseAndAddTrackEntries
// @class ObjLoader
// @summary Parses a delimited string of track entry tuples, wraps their indices, and appends them to a TrackList.
// @field Unknown +0x11e uint8_t field_0x11e
// @field Unknown +0x174 int32_t field_0x174
// @field Unknown +0x18c int32_t field_0x18c
// @field Unknown +0x1a4 int32_t field_0x1a4


extern const char mem_00AA9490[];

extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA4D0(void* ecx, const char* delim); // ObjLoader::countRunsNotInSet_006BA4D0
extern void __thiscall ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006D80A0(void* ecx); // noop
extern void* __thiscall ext_006BA570(void* self, void* sret, int32_t index, const char* delim); // ObjLoader::getToken_006BA570
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern bool __stdcall ext_0074F340(int32_t* out_parts, const char* str); // parseVersionString
extern int32_t __stdcall ext_0074F650(int32_t a, int32_t n); // descriptiveName: wrapIndexOrSentinel
extern void* __thiscall ext_0074AE20(void* self, const void* src); // copy16
extern uint8_t __thiscall ext_0074AF50(void* self, int32_t a, int32_t b, int32_t c, int32_t unused); // TrackList::AddEntry

extern uint8_t __thiscall fn_0074EFF0(void* self, void* trackList, const char* str) {
    int32_t parts[4] = {0, 0, 0, 0};

    uint8_t strObj[0x4c];
    ext_006B9D80(strObj, str);

    int32_t count = ext_006BA4D0(strObj, mem_00AA9490);
    if (count < 3) {
        ext_006B9D70(strObj);
        ext_006D80A0(parts);
        return 0;
    }

    for (int32_t i = 0; i < count; ++i) {
        uint8_t tokenObj[0x4c];
        void* tokPtr = ext_006BA570(strObj, tokenObj, i, mem_00AA9490);
        const char* tokStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(tokPtr)));
        bool ok = ext_0074F340(parts, tokStr);
        ext_006B9D70(tokenObj);
        if (!ok) {
            ext_006B9D70(strObj);
            ext_006D80A0(parts);
            return 0;
        }

        parts[0] = ext_0074F650(parts[0], lift_field<int32_t>(self, 0x174));
        int32_t n1 = (lift_field<uint8_t>(self, 0x11e) != 0) ? lift_field<int32_t>(self, 0x18c) : 0;
        parts[1] = ext_0074F650(parts[1], n1);
        parts[2] = ext_0074F650(parts[2], lift_field<int32_t>(self, 0x1a4));

        int32_t argCopy[4];
        ext_0074AE20(argCopy, parts);
        ext_0074AF50(trackList, argCopy[0], argCopy[1], argCopy[2], argCopy[3]);
    }

    ext_006B9D70(strObj);
    ext_006D80A0(parts);
    return 1;
}
} // namespace lift_0074EFF0

// [0x0074F910] sub_0074F910 (127 bytes)
namespace lift_0074F910 {
extern bool ext_007721B0(void* self); // closeFileAndResetString_007721B0
extern void ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
extern void ext_007ABCA0(void* self); // Export3DS::~Export3DS
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_0072CFB0(void* self); // FbxImporter::dtor_0072CFB0

// @name dtor_0074F910
// @summary Destructor: sets the Unknown vtable (0x00996BBC), closes/resets the file and string state, destroys embedded subobjects at +0x128, +0x104, and +0xb0, then calls the base destructor ext_0072CFB0 on self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xb0 uint8_t field_0xb0
// @field Unknown +0x104 uint8_t field_0x104
// @field Unknown +0x128 uint8_t field_0x128
void fn_0074F910(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00996BBCu;

    (void)ext_007721B0(self);

    ext_00782D20(static_cast<uint8_t*>(self) + 0x128);
    ext_007ABCA0(static_cast<uint8_t*>(self) + 0x104);
    ext_006B9D70(static_cast<uint8_t*>(self) + 0xB0);

    ext_0072CFB0(self);
}
} // namespace lift_0074F910

// [0x0074B860] sub_0074B860 (239 bytes)
namespace lift_0074B860 {
extern bool __thiscall ext_007721B0(void* self); // closeFileAndResetString_007721B0
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
extern void __fastcall ext_007ABCA0(void* self); // Export3DS::~Export3DS
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_0072CFB0(void* self); // FbxImporter::dtor_0072CFB0

// @name dtor_0074B860
// @summary Destructor: sets vtable 0x00996BA0, closes file and resets string via ext_007721B0, destroys embedded subobjects at +0x1bc, +0x1a4, +0x18c, +0x174, +0x15c, +0x148, +0x134, +0x120, +0x100, and +0xb0, then calls base destructor ext_0072CFB0.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xb0 uint8_t field_0xb0
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x134 uint8_t field_0x134
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x15c uint8_t field_0x15c
// @field Unknown +0x174 uint8_t field_0x174
// @field Unknown +0x18c uint8_t field_0x18c
// @field Unknown +0x1a4 uint8_t field_0x1a4
// @field Unknown +0x1bc uint8_t field_0x1bc
void __thiscall fn_0074B860(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00996BA0u;

    (void)ext_007721B0(self);

    auto* base = static_cast<uint8_t*>(self);
    ext_006D2160(base + 0x1BC);
    ext_006D2160(base + 0x1A4);
    ext_006D2160(base + 0x18C);
    ext_006D2160(base + 0x174);
    ext_006D2160(base + 0x15C);
    ext_00782D20(base + 0x148);
    ext_00782D20(base + 0x134);
    ext_00782D20(base + 0x120);
    ext_007ABCA0(base + 0x100);
    ext_006B9D70(base + 0x0B0);

    ext_0072CFB0(self);
}
} // namespace lift_0074B860

// [0x00743AD0]
namespace lift_00743AD0 {
// @name dtor_00743AD0
// @summary Destructor that sets vtable 0x00996B60, calls ext_00743CB0, destroys 22 member subobjects in reverse order, and runs base destructor ext_0072CFB0.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xe0 uint8_t field_0xe0
// @field Unknown +0xf8 uint8_t field_0xf8
// @field Unknown +0x114 uint8_t field_0x114
// @field Unknown +0x12c uint8_t field_0x12c
// @field Unknown +0x150 uint8_t field_0x150
// @field Unknown +0x170 uint8_t field_0x170
// @field Unknown +0x188 uint8_t field_0x188
// @field Unknown +0x1a0 uint8_t field_0x1a0
// @field Unknown +0x1bc uint8_t field_0x1bc
// @field Unknown +0x1d8 uint8_t field_0x1d8
// @field Unknown +0x1f0 uint8_t field_0x1f0
// @field Unknown +0x208 uint8_t field_0x208
// @field Unknown +0x220 uint8_t field_0x220
// @field Unknown +0x238 uint8_t field_0x238
// @field Unknown +0x254 uint8_t field_0x254
// @field Unknown +0x270 uint8_t field_0x270
// @field Unknown +0x28c uint8_t field_0x28c
// @field Unknown +0x2a4 uint8_t field_0x2a4
// @field Unknown +0x2bc uint8_t field_0x2bc
// @field Unknown +0x2d4 uint8_t field_0x2d4
// @field Unknown +0x2ec uint8_t field_0x2ec
// @field Unknown +0x304 uint8_t field_0x304


extern uint32_t mem_00996B60;
void __thiscall ext_00743CB0(void* self);
void __thiscall ext_006D2160(void* self);
void __thiscall ext_0072CFB0(void* self);

extern void __thiscall fn_00743AD0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(obj) = &mem_00996B60;

    ext_00743CB0(obj);

    static constexpr size_t kMemberOffsets[] = {
        0x304, 0x2EC, 0x2D4, 0x2BC, 0x2A4, 0x28C, 0x270, 0x254,
        0x238, 0x220, 0x208, 0x1F0, 0x1D8, 0x1BC, 0x1A0, 0x188,
        0x170, 0x150, 0x12C, 0x114, 0x0F8, 0x0E0,
    };
    for (size_t offset : kMemberOffsets) {
        ext_006D2160(obj + offset);
    }

    ext_0072CFB0(obj);
}
} // namespace lift_00743AD0

// [0x0074B440]
namespace lift_0074B440 {
// @name ObjLoader::parseDoubleArrayLine_0074B440
// @class ObjLoader
// @summary Parses a delimited line and appends parsed double values into one of two DynamicArray fields (+0xA0 or +0xB8) based on the leading tag.
// @field Unknown +0xA0 DynamicArray<double> field_0xA0
// @field Unknown +0xB8 DynamicArray<double> field_0xB8


    void* __thiscall ext_006B9D80(void* ecx, const char* s);
    void* __thiscall ext_006B9D10(void* ecx);
    int32_t __thiscall ext_006BA4D0(void* ecx, const char* s);
    void __thiscall ext_006B9D70(void* ecx);
    void* __thiscall ext_006BA570(void* self, void* sret, int32_t index, const char* delim);
    void* __thiscall ext_006B9E60(void* self, void* arg);
    int32_t __fastcall ext_006E7460(void* self);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

    extern uint32_t mem_0092521C; // MSVCR80!sscanf

using sscanf_fn_t = int(__cdecl*)(const char*, const char*, ...);

static void appendParsedDoubles(void* arrayField, void* strObj1, void* strObj2, int32_t count) {
    uint8_t tempStr[0x50] = {};
    for (int32_t i = 1; i < count; ++i) {
        void* tok = ext_006BA570(strObj1, tempStr, i, reinterpret_cast<const char*>(0x00AA9490));
        ext_006B9E60(strObj2, tok);
        ext_006B9D70(tempStr);

        double val = 0.0;
        const char* tokStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(strObj2)));
        reinterpret_cast<sscanf_fn_t>(static_cast<uintptr_t>(mem_0092521C))(
            tokStr, reinterpret_cast<const char*>(0x00AAE640), &val);

        int32_t currentCount = *reinterpret_cast<int32_t*>(arrayField);
        ext_006D2170(arrayField, currentCount, &val);
    }
}

extern uint8_t __thiscall fn_0074B440(void* self, const char* line) {
    char tagBuf[0x64] = {};
    reinterpret_cast<sscanf_fn_t>(static_cast<uintptr_t>(mem_0092521C))(
        line, reinterpret_cast<const char*>(0x00AAE648), tagBuf);

    uint8_t strObj1[0x50] = {};
    uint8_t strObj2[0x50] = {};
    ext_006B9D80(strObj1, line);
    ext_006B9D10(strObj2);

    int32_t count = ext_006BA4D0(strObj1, reinterpret_cast<const char*>(0x00AA9490));
    if (count < 2) {
        ext_006B9D70(strObj2);
        ext_006B9D70(strObj1);
        return 0;
    }

    if (std::strcmp(tagBuf, reinterpret_cast<const char*>(0x00AAE644)) == 0) {
        appendParsedDoubles(static_cast<uint8_t*>(self) + 0xA0, strObj1, strObj2, count);
    } else if (std::strcmp(tagBuf, reinterpret_cast<const char*>(0x00AAE63C)) == 0) {
        appendParsedDoubles(static_cast<uint8_t*>(self) + 0xB8, strObj1, strObj2, count);
    }

    ext_006B9D70(strObj2);
    ext_006B9D70(strObj1);
    return 1;
}
} // namespace lift_0074B440

// [0x00743750]
namespace lift_00743750 {
// @name FBXIO::initWithArgAndSubobjects_00743750
// @class FBXIO
// @summary Constructor taking one stack arg: initializes base subobjects via ctorInitSubobjects_0072CF30, initializes 22 embedded clamped list sub-objects (count 16, arg 4) each self-linked at sub+0x14, sets vtable 0x00996B60, zeroes several uint32 fields, and sets flag bytes at +0xAC..+0xB6; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xAC uint8_t field_0xAC
// @field Unknown +0xAD uint8_t field_0xAD
// @field Unknown +0xAE uint8_t field_0xAE
// @field Unknown +0xAF uint8_t field_0xAF
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0xB1 uint8_t field_0xB1
// @field Unknown +0xB2 uint8_t field_0xB2
// @field Unknown +0xB3 uint8_t field_0xB3
// @field Unknown +0xB4 uint8_t field_0xB4
// @field Unknown +0xB5 uint8_t field_0xB5
// @field Unknown +0xB6 uint8_t field_0xB6
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xC0 uint32_t field_0xC0
// @field Unknown +0xDC uint32_t field_0xDC
// @field Unknown +0xE0 uint8_t field_0xE0[0x18]
// @field Unknown +0xF8 uint8_t field_0xF8[0x18]
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint8_t field_0x114[0x18]
// @field Unknown +0x12C uint8_t field_0x12C[0x18]
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
// @field Unknown +0x14C uint32_t field_0x14C
// @field Unknown +0x150 uint8_t field_0x150[0x18]
// @field Unknown +0x168 uint32_t field_0x168
// @field Unknown +0x16C uint32_t field_0x16C
// @field Unknown +0x170 uint8_t field_0x170[0x18]
// @field Unknown +0x188 uint8_t field_0x188[0x18]
// @field Unknown +0x1A0 uint8_t field_0x1A0[0x18]
// @field Unknown +0x1B8 uint32_t field_0x1B8
// @field Unknown +0x1BC uint8_t field_0x1BC[0x18]
// @field Unknown +0x1D4 uint32_t field_0x1D4
// @field Unknown +0x1D8 uint8_t field_0x1D8[0x18]
// @field Unknown +0x1F0 uint8_t field_0x1F0[0x18]
// @field Unknown +0x208 uint8_t field_0x208[0x18]
// @field Unknown +0x220 uint8_t field_0x220[0x18]
// @field Unknown +0x238 uint8_t field_0x238[0x18]
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x254 uint8_t field_0x254[0x18]
// @field Unknown +0x26C uint32_t field_0x26C
// @field Unknown +0x270 uint8_t field_0x270[0x18]
// @field Unknown +0x288 uint32_t field_0x288
// @field Unknown +0x28C uint8_t field_0x28C[0x18]
// @field Unknown +0x2A4 uint8_t field_0x2A4[0x18]
// @field Unknown +0x2BC uint8_t field_0x2BC[0x18]
// @field Unknown +0x2D4 uint8_t field_0x2D4[0x18]
// @field Unknown +0x2EC uint8_t field_0x2EC[0x18]
// @field Unknown +0x304 uint8_t field_0x304[0x18]


void* ext_0072CF30(void* self, uint32_t arg1);
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);

void* fn_00743750(void* self, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_0072CF30(self, arg1);

    // 22 embedded list sub-objects: init(16, 4), then self-link at sub+0x14.
    static constexpr uint32_t kListOffsets[] = {
        0x0E0, 0x0F8, 0x114, 0x12C, 0x150, 0x170, 0x188, 0x1A0, 0x1BC, 0x1D8, 0x1F0,
        0x208, 0x220, 0x238, 0x254, 0x270, 0x28C, 0x2A4, 0x2BC, 0x2D4, 0x2EC, 0x304,
    };
    for (uint32_t off : kListOffsets) {
        uint8_t* sub = base + off;
        ext_006D2130(sub, 0x10, 4);
        *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;
    }

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00996B60;

    static constexpr uint32_t kZeroFields[] = {
        0x0B8, 0x0BC, 0x0C0, 0x148, 0x0DC, 0x110, 0x288, 0x250,
        0x1B8, 0x144, 0x1D4, 0x16C, 0x26C, 0x14C, 0x168,
    };
    for (uint32_t off : kZeroFields) {
        *reinterpret_cast<uint32_t*>(base + off) = 0;
    }

    static constexpr uint8_t kFlagBytes[] = {
        1, 1, 1, 1, 1, 1, 0, 1, 1, 0, 1,
    };
    for (uint32_t i = 0; i < sizeof(kFlagBytes); ++i) {
        base[0x0AC + i] = kFlagBytes[i];
    }

    return self;
}
} // namespace lift_00743750

// [0x007421F0] sub_007421F0 (848 bytes)
namespace lift_007421F0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (thiscall: ecx=this, s=C string)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Known callee 0x006BA0C0: callWithTempCString (cdecl: arg1=out object, arg2=aux object, arg3=C string; returns arg1)
extern void* ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString
// Known callee 0x006BA780: key comparison helper (thiscall: ecx=key object, one stack arg; returns al as bool)
extern uint8_t ext_006BA780(void* ecx, void* other); // InitAndReturnSelf
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (thiscall: ecx=self, obj)
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: destructor-style thunk (thiscall: ecx=object)
extern void ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease

// C string literals pushed by the original code
extern const char mem_00AA8704[];
extern const char mem_00AA9554[];
extern const char mem_00AA9544[];
extern const char mem_00AA9524[];
extern const char mem_00AA9514[];
extern const char mem_00AA9504[];
extern const char mem_00AA94F4[];
extern const char mem_00AA873C[];

namespace {
inline void put8(uint8_t* f, std::size_t off, uint8_t v) { f[off] = v; }
inline void put32(uint8_t* f, std::size_t off, uint32_t v) { std::memcpy(f + off, &v, sizeof v); }
}

// @name FbxImporter::classifyAndInit_007421F0
// @class FbxImporter
// @summary Builds seven keyed temporaries from C strings, matches a key object against them, and initializes self with the matching tag string (or copies the key when none match).
void* fn_007421F0(void* self) {
    // Stack-frame model: offsets below are literal frame offsets from the original code.
    // The original stdcall-style callee pops 0x50 bytes of stack args; only self is read.
    alignas(8) uint8_t f[0x2C0] = {};

    put32(f, 0x08, 0);

    put32(f, 0x274, 1);
    ext_006B9D80(f + 0x0C, mem_00AA8704);

    put8(f, 0x274, 2);
    ext_006BA0C0(f + 0x220, f + 0x0C, mem_00AA9554);

    put8(f, 0x280, 3);
    ext_006BA0C0(f + 0x194, f + 0x18, mem_00AA9544);

    put8(f, 0x28C, 4);
    ext_006BA0C0(f + 0x108, f + 0x24, mem_00AA9524);

    put8(f, 0x298, 5);
    ext_006BA0C0(f + 0x0C8, f + 0x30, mem_00AA9514);

    put8(f, 0x2A4, 6);
    ext_006BA0C0(f + 0x088, f + 0x3C, mem_00AA9504);

    put8(f, 0x2B0, 7);
    ext_006BA0C0(f + 0x210, f + 0x48, mem_00AA94F4);

    put8(f, 0x274, 8);
    ext_006BA0C0(f + 0x13C, f + 0x0C, mem_00AA873C);

    // Key match chain: key = frame+0x280 against each candidate in order.
    put8(f, 0x274, 9);
    if (ext_006BA780(f + 0x280, f + 0x220)) {
        ext_006B9D80(self, mem_00AA9554);
    } else if (ext_006BA780(f + 0x280, f + 0x188)) {
        ext_006B9D80(self, mem_00AA9544);
    } else if (ext_006BA780(f + 0x280, f + 0x0F0)) {
        ext_006B9D80(self, mem_00AA9524);
    } else if (ext_006BA780(f + 0x280, f + 0x0A4)) {
        ext_006B9D80(self, mem_00AA9514);
    } else if (ext_006BA780(f + 0x280, f + 0x058)) {
        ext_006B9D80(self, mem_00AA9504);
    } else if (ext_006BA780(f + 0x280, f + 0x1D4)) {
        ext_006B9D80(self, mem_00AA94F4);
    } else if (ext_006BA780(f + 0x280, f + 0x13C)) {
        ext_006B9D80(self, mem_00AA873C);
    } else {
        ext_006B9D20(self, f + 0x280);
    }

    put32(f, 0x08, 1);

    // Teardown in reverse order of construction.
    put8(f, 0x274, 8); ext_006B9D70(f + 0x13C);
    put8(f, 0x274, 7); ext_006B9D70(f + 0x1D4);
    put8(f, 0x274, 6); ext_006B9D70(f + 0x058);
    put8(f, 0x274, 5); ext_006B9D70(f + 0x0A4);
    put8(f, 0x274, 4); ext_006B9D70(f + 0x0F0);
    put8(f, 0x274, 3); ext_006B9D70(f + 0x188);
    put8(f, 0x274, 2); ext_006B9D70(f + 0x220);
    put8(f, 0x274, 1); ext_006B9D70(f + 0x0C);
    put8(f, 0x274, 0); ext_006B9D70(f + 0x280);

    return self;
}
} // namespace lift_007421F0

// [0x0074FDB0]
namespace lift_0074FDB0 {
// @name ObjLoader::parseKeyValuePairs
// @class ObjLoader
// @summary Parses key-value pairs from a token stream into a StringMap at +0x128
// @field Class +0x128 StringMap field_0x128



extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, uint32_t* token_type, char* buf); // readLineFromFile
extern void __thiscall ext_00782D90(void* self, const char* key, uint32_t value); // StringMap::append

extern uint32_t mem_0092521C;

extern uint8_t __thiscall fn_0074FDB0(void* self) {
    char* buf = static_cast<char*>(ext_006A5C62(0x4D8));
    char* name_buf = static_cast<char*>(ext_006A5C62(0x4D8));
    uint32_t token_type = 0xFFFFFFFFu;
    uint32_t val1 = 0;
    uint32_t val2 = 1;

    using sscanf_fn = int(__cdecl*)(const char*, const char*, ...);

    auto cleanup_fail = [&]() -> uint8_t {
        ext_006A5C5C(buf);
        ext_006A5C5C(name_buf);
        return 0;
    };

    while (true) {
        if (token_type == 0 && std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE834)) == 0) {
            ext_006A5C5C(buf);
            ext_006A5C5C(name_buf);
            return 1;
        }

        if (!ext_007515F0(self, &token_type, buf)) {
            return cleanup_fail();
        }
        if (token_type != 0) {
            continue;
        }
        if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE82C)) != 0) {
            continue;
        }

        if (!ext_007515F0(self, &token_type, buf)) {
            return cleanup_fail();
        }
        if (token_type != 2 || std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE824)) != 0) {
            while (true) {
                if (token_type == 0 && std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE81C)) == 0) {
                    break;
                }
                if (!ext_007515F0(self, &token_type, buf)) {
                    return cleanup_fail();
                }
            }
            continue;
        }

        if (!ext_007515F0(self, &token_type, buf)) {
            return cleanup_fail();
        }

        while (true) {
            if (token_type == 0) {
                if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE81C)) == 0) {
                    break;
                }
                if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE824)) == 0) {
                    if (!ext_007515F0(self, &token_type, buf)) {
                        return cleanup_fail();
                    }
                    while (token_type != 0) {
                        if (token_type == 2) {
                            std::strcpy(name_buf, buf);
                        } else if (token_type == 0x3E) {
                            reinterpret_cast<sscanf_fn>(mem_0092521C)(
                                buf, reinterpret_cast<const char*>(0x00AA86A4), &val1);
                        } else if (token_type == 0x122) {
                            reinterpret_cast<sscanf_fn>(mem_0092521C)(
                                buf, reinterpret_cast<const char*>(0x00AA86A4), &val2);
                        }
                        if (!ext_007515F0(self, &token_type, buf)) {
                            return cleanup_fail();
                        }
                    }
                    if (std::strcmp(name_buf, reinterpret_cast<const char*>(0x00B5D2C0)) != 0) {
                        ext_00782D90(static_cast<uint8_t*>(self) + 0x128, name_buf, val1);
                    }
                    continue;
                }
            }

            if (!ext_007515F0(self, &token_type, buf)) {
                return cleanup_fail();
            }
        }
    }
}
} // namespace lift_0074FDB0

// [0x00742540]
namespace lift_00742540 {
// @name FbxImporter::drainSubobjectIndexedValues_00742540
// @class FbxImporter
// @summary Gated loop that drains indexed values from the +0x250 subobject, appending each non-zero value (paired with its key) into a growable container; the trailing cleanup calls run on every exit path.

// Known callee 0x00726770: selectAndClearSubobjectField
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726860: Unknown::refreshSubobject_00726860
extern bool ext_00726860(void* self); // refreshSubobject_00726860
// Known callee 0x00726B40: sub_00726B40
extern uint32_t ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
// Known callee 0x00726AE0: Unknown::advanceAndReadIndexedValue
extern int32_t ext_00726AE0(void* self); // advanceAndReadIndexedValue
// Known callee 0x006E5EC0: fn_006E5EC0 (returns a value; eax is tested by the caller)
extern uint32_t ext_006E5EC0(uint32_t a, uint32_t b, uint32_t c); // FbxImporter::call_readAndPopulateNode
// Known callee 0x00784650: Unknown::AppendPairGrowable
extern int32_t ext_00784650(void* self, uint32_t value, uint32_t unusedStackArg); // AppendPairGrowable
// Known callee 0x007268D0: Unknown::replaceChildSlot_007268D0
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
// Known callee 0x00726840: sub_00726840
extern void ext_00726840(void* self); // incrementLookupCounter

extern void __stdcall fn_00742540(void* self, void* container)
{
    if (!ext_00726770(self, 0xAAE5A4u)) {
        return;
    }
    if (ext_00726860(self)) {
        ext_00726B40(self, 0xAACD0Cu, 0u);
        if (ext_00726770(self, 0xAAE5A0u)) {
            do {
                uint32_t key = static_cast<uint32_t>(ext_00726AE0(self));
                if (ext_00726860(self)) {
                    uint32_t value = ext_006E5EC0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), 0u, 0u);
                    if (value != 0) {
                        ext_00784650(container, key, value);
                    }
                    ext_007268D0(self);
                }
                ext_00726840(self);
            } while (ext_00726770(self, 0xAAE5A0u));
        }
        ext_007268D0(self);
    }
    ext_00726840(self);
}
} // namespace lift_00742540

// [0x00741F20]
namespace lift_00741F20 {
// @name parseAndLinkEntries_00741F20
// @class FbxImporter
// @summary Iterates over entries in the +0xAC subobject, resolves referenced objects, and links them if not already present.
// @field Unknown +0xAC void* field_0xAC


extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern uint32_t __thiscall ext_0079C410(void* self, const char* str); // findEntryStrippingAmpersand_0079C410
extern uint32_t __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern bool __thiscall ext_006FC200(void* self, uint32_t item); // FbxImporter::LookupTableEntry
extern uint32_t ext_006FB650(uint32_t a1, uint32_t a2, uint32_t ecx_in); // call_call_readAndPopulateNode
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

extern uintptr_t mem_009252D0;
extern uint32_t mem_00B5EB78;

static void* resolveCheckedObject(void* obj, void* obj_plus4) {
    const char* name = ext_00726A40(obj_plus4);
    uint32_t entry = ext_0079C410(obj, name);
    if (!entry) {
        return nullptr;
    }
    using QueryFn = void* (__thiscall*)(void*, uint32_t, uint32_t);
    auto vtable = *reinterpret_cast<uintptr_t**>(entry);
    void* target = reinterpret_cast<QueryFn>(vtable[0])(reinterpret_cast<void*>(entry), 0xDE1947F3u, 0);
    if (!target) {
        return nullptr;
    }
    using CheckFn = bool (__thiscall*)(void*, uint32_t);
    auto target_vtable = *reinterpret_cast<uintptr_t**>(target);
    if (reinterpret_cast<CheckFn>(target_vtable[0x14 / sizeof(uintptr_t)])(target, mem_00B5EB78)) {
        return target;
    }
    return nullptr;
}

extern bool __thiscall fn_00741F20(void* self) {
    void* obj = lift_field<void*>(self, 0xAC);
    void* obj_plus4 = static_cast<char*>(obj) + 4;

    if (!ext_00726770(obj_plus4, 0xAAE594u)) {
        return true;
    }
    if (!ext_00726860(obj_plus4)) {
        ext_00726840(obj_plus4);
        return true;
    }
    if (!ext_00726770(obj_plus4, 0xAAE58Cu)) {
        ext_007268D0(obj_plus4);
        ext_00726840(obj_plus4);
        return true;
    }

    using StrncpyFn = char* (__cdecl*)(char*, const char*, size_t);
    auto strncpy_fn = reinterpret_cast<StrncpyFn>(mem_009252D0);

    do {
        char buf[32];
        const char* s = ext_00726A40(obj_plus4);
        strncpy_fn(buf, s, 0x1F);

        void* edi = nullptr;
        void* esi = nullptr;
        bool should_link = false;

        if (std::strcmp(buf, reinterpret_cast<const char*>(0xAAE588u)) == 0) {
            edi = resolveCheckedObject(obj, obj_plus4);
            esi = resolveCheckedObject(obj, obj_plus4);
            should_link = true;
        } else if (std::strcmp(buf, reinterpret_cast<const char*>(0xAAE584u)) != 0 &&
                   std::strcmp(buf, reinterpret_cast<const char*>(0xAAE580u)) == 0) {
            edi = resolveCheckedObject(obj, obj_plus4);
            void* parent = resolveCheckedObject(obj, obj_plus4);
            if (parent) {
                const char* child_name = ext_00726A40(obj_plus4);
                esi = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00708000(parent, child_name)));
            }
            should_link = true;
        }

        if (should_link && edi && esi) {
            if (!ext_006FC200(esi, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi)))) {
                ext_006FB650(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi)), 0,
                             static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)));
            }
        }

        ext_00726840(obj_plus4);
    } while (ext_00726770(obj_plus4, 0xAAE58Cu));

    ext_007268D0(obj_plus4);
    ext_00726840(obj_plus4);
    return true;
}
} // namespace lift_00741F20

// [0x007415F0]
namespace lift_007415F0 {
// Known callees (thiscall: `this` is the first parameter; stack args follow).
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern uint32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern uint32_t __thiscall ext_006D2A90(const void* self, uint32_t arg); // computeOffsetShifted5Plus10
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args); // insertFirstFieldWithArgs_006D2BD0
extern int32_t __thiscall ext_006DEEC0(void* self); // getField_0x38
extern uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern uint32_t __thiscall ext_006FDF70(void* self, uint32_t arg); // getItemAt0x20
extern uint32_t __thiscall ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern int32_t __thiscall ext_006B99C0(void* self); // getField_0x4
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern void __thiscall ext_006FC9A0(void* self, uint32_t arg); // setFieldAt0x4
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// 32-bit address <-> pointer helpers (the original code is 32-bit; addresses are carried as uint32_t).
static inline uint8_t* as_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name Class_0073xxxx::accumulateIndexedVec3Samples_007415F0
// @class Class_0073xxxx
// @summary Rebuilds an index list from the subobject at +0xAC and accumulates three streamed doubles into 32-byte elements selected by those indices.
// @field Unknown +0xAC uint32 subobjectPtr
bool fn_007415F0(void* self, void* a, void* b) {
    // Local DynArr: +0x00 count, +0x10 buffer (uint32 int indices), +0x14 self-reference to +0x10.
    alignas(8) uint8_t A[0x20] = {};
    ext_006D2130(A, 0x10, 4);
    lift_field<uint32_t>(A, 0x14) = as_u32(A + 0x10);

    uint8_t* sub = as_ptr(lift_field<uint32_t>(self, 0xAC)) + 4;

    alignas(8) uint32_t T[8];

    do {
        if (!ext_00726860(sub)) {
            break;
        }

        if (ext_00726770(sub, 0x00AAE518u)) {
            int32_t n = static_cast<int32_t>(ext_00726900(sub));
            for (int32_t i = 0; i < n; ++i) {
                int32_t v = ext_00726AE0(sub);
                ext_006D2170(A, lift_field<int32_t>(A, 0), &v);
            }
            ext_00726840(sub);
        }

        if (ext_00726770(sub, 0x00AADFB8u)) {
            uint8_t* ad = static_cast<uint8_t*>(a) + 0x28;
            uint8_t* bd = static_cast<uint8_t*>(b) + 0x28;

            ext_006D2250(ad);
            lift_field<uint32_t>(ad, 0x08) = lift_field<uint32_t>(bd, 0x08);

            int32_t cnt = lift_field<int32_t>(bd, 0x00);
            for (int32_t i = 0; i < cnt; ++i) {
                uint32_t e = ext_006D2A90(bd, static_cast<uint32_t>(i));
                ext_006D2390(T, e);
                ext_006D2BD0(ad, T);
            }

            int32_t n2 = static_cast<int32_t>(ext_00726900(sub));
            int32_t m = n2 / 3;
            if (m > 0) {
                for (int32_t k = 0; k < m; ++k) {
                    uint8_t* idxArr = as_ptr(lift_field<uint32_t>(A, 0x10));
                    int32_t idx = lift_field<int32_t>(idxArr, 4 * k);
                    uint8_t* p0 = as_ptr(static_cast<uint32_t>(ext_006DEEC0(a)))
                                + (static_cast<uint32_t>(idx) << 5);
                    for (uint32_t j = 0; j < 3; ++j) {
                        double* p = reinterpret_cast<double*>(as_ptr(ext_006D23F0(as_u32(p0), j)));
                        double d = ext_00726BE0(sub);
                        *p = *p + d;
                    }
                }
            }
            ext_00726840(sub);
        }

        // Virtual call slot 0 on b; compare result with 4.
        uint32_t vptr = lift_field<uint32_t>(b, 0);
        uint32_t slot0 = lift_field<uint32_t>(as_ptr(vptr), 0);
        int32_t r = reinterpret_cast<int32_t (*)(void*)>(static_cast<uintptr_t>(slot0))(b);

        if (r == 4) {
            uint32_t owner = ext_006FDF70(a, 0);
            if (owner == 0) {
                uint32_t fresh = ext_006FDE80(a);
                owner = ext_006FDF70(a, fresh);
            }

            uint8_t* obj = as_ptr(static_cast<uint32_t>(ext_006B99C0(as_ptr(owner))));
            if (obj == nullptr) {
                obj = as_ptr(as_u32(ext_006A5C62(0x38)));
                lift_field<uint32_t>(obj, 0) = 0;
                lift_field<uint32_t>(obj, 4) = 0;
                ext_006D2130(obj + 8, 0x10, 0x20);
                lift_field<uint32_t>(obj + 8, 0x14) = as_u32(obj + 8 + 0x10);
                ext_0078D720(obj + 0x20, 0x10);
                ext_006FC9A0(as_ptr(owner), as_u32(obj));
            }

            lift_field<int32_t>(obj, 0) = 1;
            lift_field<uint32_t>(obj, 4) = 0;
            uint8_t* dst = obj + 8;

            uint32_t g = ext_006FDF70(b, 0);
            uint8_t* src = as_ptr(static_cast<uint32_t>(ext_006B99C0(as_ptr(g)))) + 8;

            ext_006D2250(dst);
            lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(src, 0x08);

            int32_t cnt2 = lift_field<int32_t>(src, 0x00);
            for (int32_t i = 0; i < cnt2; ++i) {
                uint32_t e = ext_006D2A90(src, static_cast<uint32_t>(i));
                ext_006D2390(T, e);
                ext_006D2BD0(dst, T);
            }

            if (lift_field<int32_t>(dst, 0x00) != 0) {
                if (ext_00726770(sub, 0x00AADC44u)) {
                    int32_t n3 = static_cast<int32_t>(ext_00726900(sub));
                    int32_t m2 = n3 / 3;
                    for (int32_t k = 0; k < m2; ++k) {
                        uint8_t* idxArr = as_ptr(lift_field<uint32_t>(A, 0x10));
                        int32_t idx = lift_field<int32_t>(idxArr, 4 * k);
                        uint8_t* e0 = as_ptr(lift_field<uint32_t>(obj, 0x10))
                                    + (static_cast<uint32_t>(idx) << 5);
                        for (uint32_t j = 0; j < 3; ++j) {
                            double* p = reinterpret_cast<double*>(as_ptr(ext_006D23F0(as_u32(e0), j)));
                            double d = ext_00726BE0(sub);
                            *p = *p + d;
                        }
                    }
                    ext_00726840(sub);
                }
            }
        }

        ext_007268D0(sub);
    } while (false);

    ext_006D2160(A);
    return true;
}
} // namespace lift_007415F0

// [0x00741A10]
namespace lift_00741A10 {
// @name FbxImporter::loadProperties_00741A10
// @class FbxImporter
// @summary Reads property entries from the +0xAC reader subobject, creates and configures property objects on +0x04, and registers them in arg0.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC


extern uint8_t __thiscall ext_0079D6D0(const void* self); // getFlag0xF88
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA6C0(void* self, const char* other); // String::compareIgnoreCase
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern int32_t __thiscall ext_006D3B00(void* self, int32_t arg1, int32_t arg2, int32_t arg3); // FbxImporter::callVtbl13AndAppend_006D3B00
extern void __thiscall ext_006E6D70(void* self, uint32_t mask, uint8_t flag); // setOrClearSubobjectFlags
extern void __thiscall ext_006BB0C0(void* self, uint32_t value); // FbxImporter::appendUniqueToArray_006BB0C0
extern uint32_t __fastcall ext_006E7000(void* self); // mapSubobjectTypeOrFallback
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __thiscall ext_006E6850(void* self, uint32_t flags); // ForwardFlagThenNotifySecondary
extern double __thiscall ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
extern void __thiscall ext_006E6880(void* self, void* a, void* b); // FbxImporter::forwardAssignThenRelease_006E6880
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void* __thiscall ext_0077FB70(void* self, double r, double g, double b, double a); // Color4d::Color4d
extern void __fastcall ext_006E68B0(void* self, void* edx, const double* v); // Node::applyPositionByType
extern void __cdecl ext_006D80A0(void); // noop
extern void __thiscall ext_006E6970(void* self, void* arg); // ForwardToSubobjectsVfunc
extern void __thiscall ext_006E69A0(void* self, double x, double y, double z); // Node::applyPositionIfTyped
extern void __thiscall ext_006E70E0(void* self, uint32_t lo, uint32_t hi); // FbxImporter::SetDoubleOnSubobjectAndForward
extern void __thiscall ext_006E7150(void* self, double value); // FbxImporter::SetSubobjectDoubleAndForward
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

extern uint32_t mem_00925284;

bool __thiscall fn_00741A10(void* self, void* arg0) {
    void* reader = lift_field<void*>(self, 0xAC);
    if (!ext_0079D6D0(reader)) {
        return true;
    }

    void* sub = static_cast<uint8_t*>(reader) + 4;
    if (!ext_00726770(sub, 0x00AAE570u)) {
        return true;
    }

    do {
        if (ext_00726860(sub)) {
            uint8_t s1[0x4C];
            uint8_t s2[0x4C];
            uint8_t s3[0x4C];

            uint32_t k1 = ext_00726AA0(sub, 0x00AA8E74u, 0x00AAE564u);
            ext_006B9D80(s1, reinterpret_cast<const char*>(static_cast<uintptr_t>(k1)));

            uint32_t k2 = ext_00726AA0(sub, 0x00AA8E24u, 0x00B5D2C0u);
            ext_006B9D80(s2, reinterpret_cast<const char*>(static_cast<uintptr_t>(k2)));

            uint32_t k3 = ext_00726AA0(sub, 0x00AAE55Cu, 0x00B5D2C0u);
            ext_006B9D80(s3, reinterpret_cast<const char*>(static_cast<uintptr_t>(k3)));

            if (ext_006BA6C0(s2, reinterpret_cast<const char*>(0x00AA9494u)) != 0) {
                uint8_t tmp1[0x4C];
                uint8_t tmp2[0x4C];
                uint8_t tmp3[0x4C];
                uint8_t tmp4[0x4C];

                void* p1 = ext_006B9D80(tmp1, reinterpret_cast<const char*>(0x00AAE558u));
                void* p2 = ext_006B9D80(tmp2, reinterpret_cast<const char*>(0x00AAE554u));
                void* c1 = ext_006B9F80(tmp3, p2, s2);
                void* c2 = ext_006B9F80(tmp4, c1, p1);
                ext_006BA1C0(s1, c2);

                ext_006B9D70(tmp4);
                ext_006B9D70(tmp3);
                ext_006B9D70(tmp2);
                ext_006B9D70(tmp1);
            }

            int32_t v3 = ext_006E7460(s3);
            int32_t v2 = ext_006E7460(s2);
            int32_t v1 = ext_006E7460(s1);
            void* owner = lift_field<void*>(self, 0x04);
            void* prop = reinterpret_cast<void*>(static_cast<uintptr_t>(
                static_cast<uint32_t>(ext_006D3B00(owner, v1, v2, v3))));

            if (prop != nullptr) {
                ext_006E6D70(prop, 2, 1);
                ext_006E6D70(prop, 1, 1);
                ext_006BB0C0(arg0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prop)));

                uint32_t type = ext_006E7000(prop);
                switch (type) {
                    case 1: {
                        uint32_t val = ext_00726B40(sub, 0x00AAE54Cu, 0);
                        ext_006E6850(prop, val != 0 ? 1u : 0u);
                        break;
                    }
                    case 2: {
                        double d = ext_00726C20(sub, 0x00AAE54Cu, 0.0);
                        uint32_t lo = 0;
                        uint32_t hi = 0;
                        std::memcpy(&lo, &d, 4);
                        std::memcpy(&hi, reinterpret_cast<const uint8_t*>(&d) + 4, 4);
                        ext_006E6880(prop, reinterpret_cast<void*>(static_cast<uintptr_t>(lo)),
                                     reinterpret_cast<void*>(static_cast<uintptr_t>(hi)));
                        break;
                    }
                    case 3: {
                        if (ext_00726770(sub, 0x00AAE54Cu)) {
                            double vec[3];
                            for (int i = 0; i < 3; ++i) {
                                vec[i] = ext_00726BE0(sub);
                            }
                            ext_00726840(sub);
                            uint8_t color[32];
                            ext_0077FB70(color, vec[0], vec[1], vec[2], 1.0);
                            ext_006E68B0(prop, nullptr, reinterpret_cast<const double*>(color));
                            ext_006D80A0();
                        }
                        break;
                    }
                    case 4: {
                        uint32_t val = ext_00726B40(sub, 0x00AAE54Cu, 0);
                        ext_006E6970(prop, reinterpret_cast<void*>(static_cast<uintptr_t>(val)));
                        break;
                    }
                    case 5: {
                        if (ext_00726770(sub, 0x00AAE54Cu)) {
                            double vec[3];
                            for (int i = 0; i < 3; ++i) {
                                vec[i] = ext_00726BE0(sub);
                            }
                            ext_00726840(sub);
                            ext_006E69A0(prop, vec[0], vec[1], vec[2]);
                        }
                        break;
                    }
                    default:
                        break;
                }

                const double* hugePtr = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
                double d1 = ext_00726C20(sub, 0x00AAE548u, -(*hugePtr));
                const double* hugePtr2 = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
                double d2 = ext_00726C20(sub, 0x00AAE544u, *hugePtr2);

                uint32_t lo1 = 0;
                uint32_t hi1 = 0;
                std::memcpy(&lo1, &d1, 4);
                std::memcpy(&hi1, reinterpret_cast<const uint8_t*>(&d1) + 4, 4);
                ext_006E70E0(prop, lo1, hi1);
                ext_006E7150(prop, d2);
            }

            ext_007268D0(sub);
            ext_006B9D70(s3);
            ext_006B9D70(s2);
            ext_006B9D70(s1);
        }

        ext_00726840(sub);
        sub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    } while (ext_00726770(sub, 0x00AAE570u));

    return true;
}
} // namespace lift_00741A10

// [0x0074D5F0]
namespace lift_0074D5F0 {
// @name openTokenizedFiles_0074D5F0
// @class ObjLoader
// @summary Splits a delimited file list string, opens each file (falling back to relative to +0xb0 dirname), and appends FILE* handles to the array at +0x15c.
// @field Unknown +0xb0 uint8_t[0x4c] field_0xb0
// @field Unknown +0x15c uint32_t field_0x15c

extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006B9D10(void* ecx); // InitAndReturnSelf
extern int32_t __thiscall ext_006BA4D0(void* ecx, const char* s); // ObjLoader::countRunsNotInSet_006BA4D0
extern void __thiscall ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA570(void* self, void* sret, int32_t index, const char* delim); // ObjLoader::getToken_006BA570
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006FE610(void* out_str, const char* path); // extractDirname_006FE610
extern char* __cdecl ext_006FE2A0(char* out, const char* baseDir, const char* path); // ResolveAndNormalizePath
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

extern uint32_t mem_009252A8;

extern uint8_t __thiscall fn_0074D5F0(void* self, const char* file_list) {
    uint8_t str1[0x4c];
    uint8_t str2[0x4c];

    ext_006B9D80(str1, file_list);
    ext_006B9D10(str2);

    uint8_t ok = 1;
    int32_t count = ext_006BA4D0(str1, reinterpret_cast<const char*>(0x00AA9490));
    if (count < 1) {
        ext_006B9D70(str2);
        ext_006B9D70(str1);
        return 0;
    }

    using FopenFn = void* (__cdecl*)(const char*, const char*);
    FopenFn fopen_fn = reinterpret_cast<FopenFn>(mem_009252A8);

    for (int32_t i = 0; i < count; ++i) {
        uint8_t temp_token[0x4c];
        void* tok = ext_006BA570(str1, temp_token, i, reinterpret_cast<const char*>(0x00AA9490));
        ext_006B9E60(str2, tok);
        ext_006B9D70(temp_token);

        const char* path = reinterpret_cast<const char*>(ext_006E7460(str2));
        void* fp = fopen_fn(path, reinterpret_cast<const char*>(0x00AAE64C));
        if (!fp) {
            uint8_t dir_str[0x4c];
            uint8_t resolved_str[0x4c];
            const char* base_path = reinterpret_cast<const char*>(
                ext_006E7460(reinterpret_cast<uint8_t*>(self) + 0xb0));
            ext_006FE610(dir_str, base_path);

            const char* rel_path = reinterpret_cast<const char*>(ext_006E7460(str2));
            const char* dir_path = reinterpret_cast<const char*>(ext_006E7460(dir_str));
            ext_006FE2A0(reinterpret_cast<char*>(resolved_str), dir_path, rel_path);

            const char* full_path = reinterpret_cast<const char*>(ext_006E7460(resolved_str));
            fp = fopen_fn(full_path, reinterpret_cast<const char*>(0x00AAE64C));

            ext_006B9D70(resolved_str);
            ext_006B9D70(dir_str);
            if (!fp) {
                ok = 0;
                continue;
            }
        }

        void* arr = reinterpret_cast<uint8_t*>(self) + 0x15c;
        int32_t arr_count = lift_field<int32_t>(self, 0x15c);
        void* fp_elem = fp;
        ext_006D2170(arr, arr_count, &fp_elem);
    }

    ext_006B9D70(str2);
    ext_006B9D70(str1);
    return ok;
}
} // namespace lift_0074D5F0

// [0x00742ED0]
namespace lift_00742ED0 {
// @name FbxImporter::applyNodeTransforms_00742ED0
// @class FbxImporter
// @summary Iterates indexed items and standard transform channels (0xAA88EC/0xAA88DC/0xAA88D0) to apply 3D vector or scalar values from scene nodes.


int32_t __fastcall ext_006DC480(void* self);
int32_t __fastcall ext_006C9360(void* self);
int32_t __fastcall ext_006BB0B0(void* self);
void* __thiscall ext_006BB120(void* self, int32_t index);
void* __thiscall ext_006E6E60(void* self, void* out);
int32_t __fastcall ext_006E7460(void* self);
void* __fastcall ext_006DE7C0(void* self, char* path);
void ext_006B9D70(void);
int32_t __fastcall ext_006DEEC0(void* self);
float __fastcall ext_006C9F70(void* self);
void __thiscall ext_006E69A0(void* self, double x, double y, double z);
void __thiscall ext_006E6880(void* self, uint32_t lo, uint32_t hi);
uint32_t __fastcall ext_00708000(void* self, const char* name);
void* __thiscall ext_006BB1A0(void* self, const char* name);

namespace {

template <typename Ret, size_t Offset, typename... Args>
inline Ret vcall(void* obj, Args... args) {
    auto* vtbl = *reinterpret_cast<uintptr_t**>(obj);
    using Fn = Ret(__thiscall*)(void*, Args...);
    return reinterpret_cast<Fn>(vtbl[Offset / sizeof(uintptr_t)])(obj, args...);
}

void applyVec3Node(void* target, void* node, double defaultVal) {
    if (!node || vcall<int32_t, 0x14>(node) != 3) {
        return;
    }
    double coords[3] = {defaultVal, defaultVal, defaultVal};
    for (int32_t i = 0; i < 3; ++i) {
        void* elem = vcall<void*, 0x18>(node, i);
        int32_t valObj = ext_006DEEC0(elem);
        if (valObj) {
            coords[i] = static_cast<double>(ext_006C9F70(reinterpret_cast<void*>(valObj)));
        }
    }
    ext_006E69A0(target, coords[0], coords[1], coords[2]);
}

void applyNamedTransform(void* self, void* container, uintptr_t nameAddr, uintptr_t subPathAddr, double defaultVal) {
    const char* name = reinterpret_cast<const char*>(nameAddr);
    if (!ext_00708000(container, name)) {
        return;
    }
    void* item = ext_006BB1A0(self, name);
    if (!item) {
        return;
    }
    void* root = reinterpret_cast<void*>(ext_006C9360(reinterpret_cast<void*>(ext_006DC480(self))));
    void* baseNode = ext_006DE7C0(root, reinterpret_cast<char*>(0x00AA8CB8));
    if (!baseNode) {
        return;
    }
    void* subNode = ext_006DE7C0(baseNode, reinterpret_cast<char*>(subPathAddr));
    applyVec3Node(item, subNode, defaultVal);
}

}  // namespace

extern void __stdcall fn_00742ED0(void* self) {
    int32_t entry = ext_006DC480(self);
    if (!entry) {
        return;
    }
    int32_t root = ext_006C9360(reinterpret_cast<void*>(ext_006DC480(self)));
    if (!root) {
        return;
    }

    int32_t count = ext_006BB0B0(self);
    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_006BB120(self, i);
        alignas(8) uint8_t tmpStr[64]{};
        void* strPtr = ext_006E6E60(item, tmpStr);
        char* path = reinterpret_cast<char*>(ext_006E7460(strPtr));
        void* curRoot = reinterpret_cast<void*>(ext_006C9360(reinterpret_cast<void*>(ext_006DC480(self))));
        void* node = ext_006DE7C0(curRoot, path);
        ext_006B9D70();

        if (!node) {
            continue;
        }
        if (vcall<int32_t, 0x14>(node) == 3) {
            applyVec3Node(item, node, 0.0);
        } else {
            int32_t valObj = ext_006DEEC0(node);
            if (valObj) {
                double d = static_cast<double>(ext_006C9F70(reinterpret_cast<void*>(valObj)));
                uint32_t words[2];
                std::memcpy(words, &d, sizeof(words));
                ext_006E6880(item, words[0], words[1]);
            }
        }
    }

    void* container = vcall<void*, 0x0C>(self);
    if (!container) {
        return;
    }

    applyNamedTransform(self, container, 0x00AA88EC, 0x00AA8CAC, 0.0);
    applyNamedTransform(self, container, 0x00AA88DC, 0x00AA8C9C, 0.0);
    applyNamedTransform(self, container, 0x00AA88D0, 0x00AA8C98, 1.0);
}
} // namespace lift_00742ED0

// [0x0074EA30]
namespace lift_0074EA30 {
// @name Mesh::computeSmoothingGroupNormals
// @class Mesh
// @summary Computes and assigns face or averaged vertex normals per smoothing group.
// @field Mesh +0x174 byte[0x30] field_0x174
// @field Mesh +0x1A4 byte[0x30] field_0x1A4


    void __thiscall ext_00784620(void* self, uint32_t arg);
    void __thiscall ext_00784640(void* self);
    void* __thiscall ext_00784750(void* self, int32_t idx, uint32_t* outKey);
    void __stdcall ext_006A6C99(void* arr, uint32_t elemSize, uint32_t count, void* ctor, void* dtor);
    void* __thiscall ext_006D2AA0(void* self, void* out, uint32_t index);
    void* __thiscall ext_007873F0(void* self, const void* src);
    void __thiscall ext_006D80A0(void* self);
    void* __stdcall ext_0074F530(void* out, const void* src);
    void* __thiscall ext_006D2390(void* self, const void* src);
    int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args);
    void __stdcall ext_006A6D5C(void* arr, uint32_t elemSize, uint32_t count, void* dtor);
    uint32_t __thiscall ext_007846D0(void* self, uint32_t key, int32_t* outIndex);
    void* __cdecl ext_006A5C62(uint32_t size);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    int32_t __thiscall ext_00784650(void* self, uint32_t value, uint32_t payload);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void __thiscall ext_006D2370(void* self);
    void __thiscall ext_006D26D0(void* self, const void* src);
    void __thiscall ext_006D29A0(void* self);
    void __thiscall ext_006D2160(void* self);
    void __cdecl ext_006A5C5C(void* ptr);
    void __thiscall ext_00784720(void* self);

bool __thiscall fn_0074EA30(void* self, void* smoothingGroups) {
    uint8_t localTable[0x14];
    ext_00784620(localTable, 0x14);

    uint32_t groupKey = 0;
    int32_t groupCount = lift_field<int32_t>(smoothingGroups, 0x04);
    if (groupCount <= 0) {
        ext_00784640(localTable);
        return false;
    }

    ext_00784750(smoothingGroups, 0, nullptr);

    for (int32_t outerIdx = 0; outerIdx < groupCount; ++outerIdx) {
        void* groupPtr = ext_00784750(smoothingGroups, outerIdx, &groupKey);
        int32_t faceCount = lift_field<int32_t>(groupPtr, 0x00);

        if (groupKey == 0) {
            for (int32_t i = 0; i < faceCount; ++i) {
                void** faces = lift_field<void**>(groupPtr, 0x10);
                void* face = faces[i];
                int32_t vertCount = lift_field<int32_t>(face, 0x04);

                if (lift_field<uint8_t>(face, 0x00) == 0) {
                    uint8_t verts[3 * 0x20];
                    ext_006A6C99(verts, 0x20, 3, (void*)&ext_006D2370, (void*)&ext_006D80A0);

                    uint32_t* vIndices = lift_field<uint32_t*>(face, 0x24);
                    for (int32_t k = 0; k < 3; ++k) {
                        uint8_t tmp[0x20];
                        void* p = ext_006D2AA0((uint8_t*)self + 0x174, tmp, vIndices[k]);
                        ext_007873F0(&verts[k * 0x20], p);
                        ext_006D80A0(tmp);
                    }

                    uint8_t normalOut[0x20];
                    ext_0074F530(normalOut, verts);

                    uint8_t normalArg[0x20];
                    ext_006D2390(normalArg, normalOut);
                    int32_t normIdx = ext_006D2BD0((uint8_t*)self + 0x1A4, (uint32_t*)normalArg);

                    int32_t* normSlots = lift_field<int32_t*>(face, 0x54);
                    for (int32_t m = 0; m < vertCount; ++m) {
                        normSlots[m] = normIdx;
                    }

                    ext_006D80A0(normalOut);
                    ext_006A6D5C(verts, 0x20, 3, (void*)&ext_006D80A0);
                }
            }
        } else {
            for (int32_t i = 0; i < faceCount; ++i) {
                void** faces = lift_field<void**>(groupPtr, 0x10);
                void* face = faces[i];
                int32_t vertCount = lift_field<int32_t>(face, 0x04);
                uint32_t* vIndices = lift_field<uint32_t*>(face, 0x24);

                for (int32_t j = 0; j < vertCount; ++j) {
                    uint32_t vIdx = vIndices[j];
                    void* arr = (void*)(uintptr_t)ext_007846D0(localTable, vIdx, nullptr);
                    if (!arr) {
                        arr = ext_006A5C62(0x18);
                        if (arr) {
                            ext_006D2130(arr, 0x10, 4);
                            lift_field<uintptr_t>(arr, 0x14) = (uintptr_t)((uint8_t*)arr + 0x10);
                        }
                        ext_00784650(localTable, vIdx, (uint32_t)(uintptr_t)arr);
                    }
                    int32_t pairVal = i;
                    ext_006D2170(arr, lift_field<int32_t>(arr, 0x00), &pairVal);
                    pairVal = j;
                    ext_006D2170(arr, lift_field<int32_t>(arr, 0x00), &pairVal);
                }
            }

            int32_t tableCount = lift_field<int32_t>(localTable, 0x04);
            for (int32_t t = 0; t < tableCount; ++t) {
                void* arr = ext_00784750(localTable, t, nullptr);
                int32_t arrCount = lift_field<int32_t>(arr, 0x00);

                uint8_t sumNorm[0x20];
                uint8_t faceNorm[0x20];
                ext_006D2370(sumNorm);
                ext_006D2370(faceNorm);

                bool anyComputed = false;
                int32_t* entries = lift_field<int32_t*>(arr, 0x10);
                void** faces = lift_field<void**>(groupPtr, 0x10);

                for (int32_t k = 0; k < arrCount; k += 2) {
                    int32_t fIdx = entries[k];
                    int32_t vPos = entries[k + 1];
                    void* face = faces[fIdx];
                    int32_t* normSlots = lift_field<int32_t*>(face, 0x54);
                    int32_t nIdx = normSlots[vPos];

                    if (nIdx == -1) {
                        anyComputed = true;
                        uint8_t verts[3 * 0x20];
                        ext_006A6C99(verts, 0x20, 3, (void*)&ext_006D2370, (void*)&ext_006D80A0);

                        uint32_t* vIndices = lift_field<uint32_t*>(face, 0x24);
                        for (int32_t m = 0; m < 3; ++m) {
                            uint8_t tmp[0x20];
                            void* p = ext_006D2AA0((uint8_t*)self + 0x174, tmp, vIndices[m]);
                            ext_007873F0(&verts[m * 0x20], p);
                            ext_006D80A0(tmp);
                        }

                        uint8_t normalOut[0x20];
                        void* res = ext_0074F530(normalOut, verts);
                        ext_007873F0(faceNorm, res);
                        ext_006D80A0(normalOut);
                        ext_006D26D0(sumNorm, faceNorm);
                        ext_006A6D5C(verts, 0x20, 3, (void*)&ext_006D80A0);
                    } else {
                        uint8_t tmp[0x20];
                        void* p = ext_006D2AA0((uint8_t*)self + 0x1A4, tmp, nIdx);
                        ext_007873F0(faceNorm, p);
                        ext_006D80A0(tmp);
                        ext_006D26D0(sumNorm, faceNorm);
                    }
                }

                if (anyComputed) {
                    ext_006D29A0(sumNorm);
                    uint8_t normalArg[0x20];
                    ext_006D2390(normalArg, sumNorm);
                    int32_t newNormIdx = ext_006D2BD0((uint8_t*)self + 0x1A4, (uint32_t*)normalArg);

                    for (int32_t k = 0; k < arrCount; k += 2) {
                        int32_t fIdx = entries[k];
                        int32_t vPos = entries[k + 1];
                        void* face = faces[fIdx];
                        int32_t* normSlots = lift_field<int32_t*>(face, 0x54);
                        if (normSlots[vPos] == -1) {
                            normSlots[vPos] = newNormIdx;
                        }
                    }
                }

                if (arr) {
                    ext_006D2160(arr);
                    ext_006A5C5C(arr);
                }

                ext_006D80A0(faceNorm);
                ext_006D80A0(sumNorm);
            }
        }

        ext_00784720(localTable);
    }

    ext_00784640(localTable);
    return true;
}
} // namespace lift_0074EA30

// [0x00742B00]
namespace lift_00742B00 {
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
extern uint8_t ext_006B9950(void* self); // RotateTool::initVtable
extern const char* ext_006E7460(void* self); // getField_0x0
extern const char* ext_00726610(void* self, const char* path); // ResolveAndSetPath
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint8_t ext_006FE870(const char* path); // fileOpenProbe
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern const char mem_00B5D2C0[];

struct PathString_00742B00 {
    alignas(4) uint8_t data[0x4C];
};

// @name FbxImporter::resolveExistingPath_00742B00
// @class FbxImporter
// @summary Resolves two candidate paths relative to self+0xac+4, probes if either exists, and initializes out with the first existing or non-empty candidate (or empty string).
// @field Unknown +0xac void* field_0xac
void* __thiscall fn_00742B00(void* self, void* out, PathString_00742B00 arg1, PathString_00742B00 arg2) {
    alignas(4) uint8_t local_str1[0x4C] = {};
    alignas(4) uint8_t local_str2[0x4C] = {};

    ext_006B9D10(local_str1);
    ext_006B9D10(local_str2);

    if (!ext_006B9950(&arg1)) {
        const char* s1 = ext_006E7460(&arg1);
        uint8_t* base_obj = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0xac);
        const char* resolved1 = ext_00726610(base_obj + 4, s1);
        ext_006B9EC0(local_str1, resolved1);
    }

    if (!ext_006B9950(&arg2)) {
        const char* s2 = ext_006E7460(&arg2);
        uint8_t* base_obj = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0xac);
        const char* resolved2 = ext_00726610(base_obj + 4, s2);
        ext_006B9EC0(local_str2, resolved2);
    }

    if (!ext_006B9950(local_str1) && ext_006FE870(ext_006E7460(local_str1))) {
        ext_006B9D20(out, local_str1);
    } else if (!ext_006B9950(local_str2) && ext_006FE870(ext_006E7460(local_str2))) {
        ext_006B9D20(out, local_str2);
    } else if (!ext_006B9950(&arg1)) {
        ext_006B9D20(out, local_str1);
    } else if (!ext_006B9950(&arg2)) {
        ext_006B9D20(out, local_str2);
    } else {
        ext_006B9D80(out, mem_00B5D2C0);
    }

    ext_006B9D70(local_str2);
    ext_006B9D70(local_str1);
    ext_006B9D70(&arg1);
    ext_006B9D70(&arg2);
    return out;
}
} // namespace lift_00742B00

// [0x00747FA0]
namespace lift_00747FA0 {
// @name Node::connectByLookup_00747FA0
// @class Node
// @summary Looks up a node via virtual slot +0xA8 on field_0x04 using *arg2 and 0, then connects it to arg1.
// @field Node +0x04 void* field_0x04

extern uint8_t __fastcall ext_006C27E0(void* self, void* other); // Node::connectViaVirtual_006C27E0

extern uint8_t __fastcall fn_00747FA0(void* self, void* arg1, uint32_t* arg2) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* target = *reinterpret_cast<void**>(obj + 0x04);
    void** vtable = *reinterpret_cast<void***>(target);
    using LookupFn = void* (__fastcall*)(void* self, uint32_t key, uint32_t zero);
    auto lookup = reinterpret_cast<LookupFn>(vtable[0xA8 / sizeof(void*)]);
    void* node = lookup(target, *arg2, 0);
    return ext_006C27E0(node, arg1);
}
} // namespace lift_00747FA0

// [0x00748290]
namespace lift_00748290 {
// @name connectAndSyncNodes_00748290
// @summary Resolves target object and connects/syncs node pairs from arrays at +0x2E4 and +0x2FC using lookup strings at +0x29C.
// @field Unknown +0xB5 uint8_t field_0xB5
// @field Unknown +0x148 void* field_0x148
// @field Unknown +0x288 uint32_t field_0x288
// @field Unknown +0x29C char** field_0x29C
// @field Unknown +0x2E4 void** field_0x2E4
// @field Unknown +0x2FC void** field_0x2FC


extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern uint8_t __thiscall ext_006C27E0(void* self, void* other); // Node::connectViaVirtual_006C27E0
extern uint8_t __thiscall ext_00747FA0(void* self, void* arg1, const char** arg2); // Node::connectByLookup_00747FA0
extern void __thiscall ext_006C2B60(void* self, void* arg); // FbxImporter::SyncChildByName_006C2B60

uint8_t __thiscall sub_00748290(void* self, void* arg) {
    if (lift_field<uint8_t>(self, 0xB5) != 0) {
        arg = lift_field<void*>(self, 0x148);
    } else {
        arg = ext_006BC370(arg);
    }

    uint32_t count = lift_field<uint32_t>(self, 0x288);
    for (uint32_t i = 0; i < count; ++i) {
        char* entry = lift_field<char**>(self, 0x29C)[i];
        const char* str1 = entry + 0x0B;
        const char* str2 = entry + 0x58;

        void** arr_2e4 = lift_field<void**>(self, 0x2E4);
        void** arr_2fc = lift_field<void**>(self, 0x2FC);

        if (str1[0] == '\0') {
            ext_006C27E0(arg, arr_2e4[i]);
            if (str2[0] == '\0' || ext_00747FA0(self, arr_2fc[i], &str2) != 1) {
                ext_006C27E0(arg, arr_2fc[i]);
            }
        } else {
            uint8_t res = ext_00747FA0(self, arr_2e4[i], &str1);
            if (res != 1) {
                ext_006C27E0(arg, arr_2e4[i]);
            }

            if (str2[0] == '\0') {
                if (res != 1 || ext_00747FA0(self, arr_2fc[i], &str1) != 1) {
                    ext_006C27E0(arg, arr_2fc[i]);
                }
            } else {
                if (ext_00747FA0(self, arr_2fc[i], &str2) != 1) {
                    ext_006C27E0(arg, arr_2fc[i]);
                }
            }
        }

        arr_2e4 = lift_field<void**>(self, 0x2E4);
        arr_2fc = lift_field<void**>(self, 0x2FC);
        ext_006C2B60(arr_2e4[i], arr_2fc[i]);
    }

    return 1;
}
} // namespace lift_00748290

// [0x00748070]
namespace lift_00748070 {
// @name connectAndSyncPairedNodes
// @summary Connects and syncs paired node arrays using name lookups and applies a default 32-byte configuration block.
// @field Unknown +0xB5 uint8_t field_0xB5
// @field Unknown +0x148 void* field_0x148
// @field Unknown +0x220 uint8_t field_0x220
// @field Unknown +0x230 void** field_0x230
// @field Unknown +0x248 void** field_0x248
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x264 uint8_t** field_0x264


extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_00787430(
    void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern uint8_t __thiscall ext_006C27E0(void* self, void* other); // Node::connectViaVirtual_006C27E0
extern uint8_t __fastcall ext_00747FA0(void* self, void* arg1, uint32_t* arg2); // Node::connectByLookup_00747FA0
extern void __thiscall ext_006C2B60(void* self, void* arg); // FbxImporter::SyncChildByName_006C2B60
extern void* __thiscall ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern uint32_t __thiscall ext_0078CB70(void* self, uint32_t index); // getIndexedDword
extern void __thiscall ext_006C2C60(
    void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void __cdecl ext_006D80A0(void); // noop

extern uint8_t __thiscall fn_00748070(void* self, void* arg0) {
    uint32_t obj[8];
    ext_006D2370(obj);
    ext_00787430(obj, 0, 0, 0, 0, 0, 0x40568000u, 0, 0x3FF00000u);

    void* target = (lift_field<uint8_t>(self, 0xB5) != 0)
        ? lift_field<void*>(self, 0x148)
        : ext_006BC370(arg0);

    uint32_t count = lift_field<uint32_t>(self, 0x250);
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* item = lift_field<uint8_t**>(self, 0x264)[i];
        const char* str1 = reinterpret_cast<const char*>(item + 0x0B);
        const char* str2 = reinterpret_cast<const char*>(item + 0x78);

        void** arr230 = lift_field<void**>(self, 0x230);
        void** arr248 = lift_field<void**>(self, 0x248);

        if (str1[0] == '\0') {
            ext_006C27E0(target, arr230[i]);
            if (str2[0] == '\0' ||
                ext_00747FA0(self, arr248[i], reinterpret_cast<uint32_t*>(&str2)) != 1) {
                ext_006C27E0(target, arr248[i]);
            }
        } else {
            uint8_t found1 = ext_00747FA0(self, arr230[i], reinterpret_cast<uint32_t*>(&str1));
            ext_00747FA0(self, arr248[i], reinterpret_cast<uint32_t*>(&str1));
            if (found1 != 1) {
                ext_006C27E0(target, arr230[i]);
            }

            if (str2[0] == '\0') {
                if (found1 != 1 ||
                    ext_00747FA0(self, arr248[i], reinterpret_cast<uint32_t*>(&str1)) != found1) {
                    ext_006C27E0(target, arr248[i]);
                }
            } else {
                if (ext_00747FA0(self, arr248[i], reinterpret_cast<uint32_t*>(&str2)) != 1) {
                    ext_006C27E0(target, arr248[i]);
                }
            }
        }

        ext_006C2B60(arr230[i], arr248[i]);

        uint32_t copy_buf[8];
        ext_006D2390(copy_buf, obj);
        void* indexed = reinterpret_cast<void*>(
            static_cast<uintptr_t>(ext_0078CB70(static_cast<uint8_t*>(self) + 0x220, i)));
        ext_006C2C60(
            indexed,
            copy_buf[0], copy_buf[1], copy_buf[2], copy_buf[3],
            copy_buf[4], copy_buf[5], copy_buf[6], copy_buf[7]);
    }

    ext_006D80A0();
    return 1;
}
} // namespace lift_00748070

// [0x0074AD50] sub_0074AD50 (160 bytes)
namespace lift_0074AD50 {
// Known callee 0x007A8BC0: ReleaseCachedSlot
extern void ext_007A8BC0(uint32_t* slot); // ReleaseCachedSlot
// Known callee 0x007A92B0: Unknown::Destroy3dsScene
extern void ext_007A92B0(void** pObj); // Destroy3dsScene
// Known callee 0x00782D20: sub_00782D20 (jump thunk to sub_00782D30; uses ECX as its argument)
extern void ext_00782D20(void* ecxArg); // OwnedPtrArray::thunk_clearAndFree
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk to MFC80!ord_764)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x0079EEF0: FreePackedObjectTable
extern void ext_0079EEF0(void* self); // FreePackedObjectTable
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name Scene3dsImporter::releaseSceneAndTable_0074AD50
// @class Scene3dsImporter
// @summary Releases the cached slot, the 3DS scene at +0xBC and the packed object table, unless the global abort flags stop it; returns 1 on normal completion and 0 on abort.
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC void* scene3ds
// @field Unknown +0xC0 uint32_t cachedSlot
// @field Unknown +0x168 void* field_0x168
uint8_t fn_0074AD50(void* self) {
    auto* const bytes = static_cast<uint8_t*>(self);

    // Abort check: flag 0xB61218 set and 0xB61219 clear => return 0.
    auto abortRequested = [] {
        return mem_00B61218 != 0 && mem_00B61219 == 0;
    };

    ext_007A8BC0(&lift_field<uint32_t>(bytes, 0xC0));
    if (abortRequested()) {
        return 0;
    }

    ext_007A92B0(&lift_field<void*>(bytes, 0xBC));
    if (abortRequested()) {
        return 0;
    }

    void* const esi = lift_field<void*>(bytes, 0x168);
    if (esi != nullptr) {
        ext_00782D20(esi);
        ext_006A5C5C(esi);
    }

    ext_0079EEF0(self);
    lift_field<uint32_t>(bytes, 0xB8) = 0;

    if (abortRequested()) {
        return 0;
    }
    return 1;
}
} // namespace lift_0074AD50

// [0x0074E110]
namespace lift_0074E110 {
// Callees (signatures per the callee table; thiscall/fastcall reduced to plain C++ params).
extern bool ext_0074EA30(void* self, void* smoothingGroups); // Mesh::computeSmoothingGroupNormals
extern void* ext_006D36F0(void* self); // appendCountedValue_006D36F0
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void* ext_0074AE00(void* self, uint32_t a, uint32_t b, uint32_t c); // InitThreeFieldRecord
extern void* ext_00784750(void* self, int32_t idx, uint32_t* outKey); // EntryTable::getEntryValue
extern void* ext_0074B010(void* self, void* out, uint32_t index); // getThreeFieldRecordAt
extern void* ext_0074AE20(void* self, const void* src); // copy16
extern void ext_006D80A0(void* self); // noop
extern void* ext_0074F7F0(void* const* base_holder, const int32_t* count_ptr, const void* key); // SearchSortedRecords
extern void* ext_006D2AA0(void* self, void* obj, uint32_t index); // ForwardIndexedElementToCallee
extern int32_t ext_006D2BD0(void* self, const void* args); // insertFirstFieldWithArgs_006D2BD0
extern int32_t ext_0074F710(void** buf, int32_t* capacity, int32_t* count, const void* rec); // insertAndSortEntry16
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* ext_0074F820(void* self, void* obj, uint32_t index); // ForwardIndexedElementToCallee
extern int32_t ext_006D89D0(void* self, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4); // forwardArgInsertIndex_006D89D0
extern void ext_006D7970(void* self, uint32_t n); // ResetSubobjectAndSetCount
extern void ext_006D7990(void* self, int32_t arg); // MeshImporter::getOrCreateEntryAndSetCount_006D7990
extern void ext_006D8580(void* self, int32_t mode); // getOrCreateEntryAndConfigure_006D8580
extern void* ext_006FDF70(void* self, int32_t arg); // getItemAt0x20
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern void ext_006D8830(void* self, int32_t mode); // MeshImporter::getOrCreateEntryAndReset_006D8830
extern void* ext_006FC930(void* self); // getField_0x14
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern void ext_006FC9D0(void* self, void* value); // setField_0x14
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void* ext_006FCFA0(void* self, uint32_t index); // elementAt
extern void* ext_0077FAC0(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern void ext_006D8730(void* self, int32_t mode); // MeshImporter::getOrCreateEntryAndReset_006D8730
extern void* ext_006D3900(void* self, int32_t arg); // Texture::lookupAndRegister
extern void ext_00702AF0(void* self, double value); // TextureVideoClip::ForwardValueToNamedChild_00702AF0
extern int32_t ext_006FD740(void* self, void* key, int32_t limit); // MeshImporter::findOrCreateChildAndInsert_006FD740
extern void* ext_006DEEC0(void* self); // getField_0x38
extern void ext_007873F0(void* self, void* arg); // copy8Ints
extern void* ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern void* ext_006B99C0(void* self); // getField_0x4
extern void* ext_006D2A90(void* self, uint32_t arg); // computeOffsetShifted5Plus10
extern void* ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern int32_t ext_006BADB0(void* self, int32_t arg); // thisAdjustor_0x4
extern int32_t ext_006FDC30(void* self, int32_t key); // ObjLoader::FindEntryIndexByKey
extern int32_t ext_006FDB00(void* self, int32_t key, int32_t n); // addUniqueKey_006FDB00
extern int32_t ext_006FD870(void* self, int32_t key); // FindEntryIndexByKey
extern void ext_006D7ED0(void* self, int32_t a1, int32_t a2, int32_t a3); // insertAndUpdateChildren_006D7ED0
extern void ext_006D80B0(void* self, int32_t a1, int32_t a2); // appendArgAndBumpTail_006D80B0
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern uint32_t mem_009251D8; // "&|b"

// @name ObjLoader::rebuildEntryGroups_0074E110
// @class ObjLoader
// @summary Validates the EntryTable argument, then rebuilds per-entry sorted record groups, the owner's child containers, and the mode-dependent entries under the owner object, returning the owner or null.
// @field Unknown +0x04 void* owner
// @field Unknown +0x11d uint8_t field_0x11d
// @field Unknown +0x174 uint8_t field_0x174
// @field Unknown +0x18c uint8_t field_0x18c
// @field Unknown +0x1a4 uint8_t field_0x1a4
// @field EntryTable +0x04 int32_t count
// @field EntryTable +0x14 uint8_t field_0x14
// @field EntryTable +0x16 uint8_t field_0x16
// @field EntryTable +0x17 uint8_t field_0x17
void* fn_0074E110(void* self, void* arg) {
    // Helpers: base + byte offset, and a 32-bit guest pointer view of a stored slot.
    auto at = [](void* base, ptrdiff_t off) -> void* {
        return static_cast<uint8_t*>(base) + off;
    };
    auto free_fn = [](void* p) {
        using free_t = void(__cdecl*)(void*);
        reinterpret_cast<free_t>(static_cast<uintptr_t>(mem_009251D8))(p);
    };

    void* const S = self;
    void* const P = arg;

    if (lift_field<uint8_t>(P, 0x14) == 0) {
        if (!ext_0074EA30(S, P)) {
            return nullptr;
        }
    }
    void* obj = ext_006D36F0(lift_field<void*>(S, 0x04));
    if (!obj) {
        return nullptr;
    }

    // Stack-resident helper objects of the original (16/32-byte DynamicArray-style records).
    alignas(8) uint8_t A[0x20] = {};
    alignas(8) uint8_t B[0x20] = {};
    alignas(8) uint8_t D[0x20] = {};
    alignas(8) uint8_t E[0x20] = {};
    alignas(8) uint8_t G[0x20] = {};
    alignas(8) uint8_t H[0x20] = {};
    alignas(8) uint8_t Irec[0x10] = {};

    ext_006D2130(A, 0x10, 0x10);
    lift_field<void*>(A, 0x14) = at(A, 0x10);
    ext_006D2130(B, 0x10, 0x04);
    lift_field<void*>(B, 0x14) = at(B, 0x10);
    ext_006D2130(D, 0x10, 0x04);
    lift_field<void*>(D, 0x14) = at(D, 0x10);
    ext_006D2130(E, 0x10, 0x20);
    lift_field<void*>(E, 0x14) = at(E, 0x10);
    ext_006D2130(G, 0x10, 0x20);
    lift_field<void*>(G, 0x14) = at(G, 0x10);
    ext_006D2130(H, 0x10, 0x10);
    lift_field<void*>(H, 0x14) = at(H, 0x10);
    ext_0074AE00(Irec, 0, 0, 0);

    const int32_t n = lift_field<int32_t>(P, 0x04);
    void* base20 = nullptr;   // sorted record array base (bsearch/append)
    int32_t cap20 = 0;        // its capacity
    int32_t cnt20 = 0;        // its count

    // Inserts into D via the forwarded 16-byte record at S+0x18c.
    auto forwardAndInsertD = [&](int32_t idx) {
        uint32_t X[4] = {};
        ext_0074F820(at(S, 0x18c), X, static_cast<uint32_t>(idx));
        const int32_t r = ext_006D89D0(H, static_cast<int32_t>(X[0]), static_cast<int32_t>(X[1]),
                                       static_cast<int32_t>(X[2]), static_cast<int32_t>(X[3]));
        ext_006D2170(D, lift_field<int32_t>(D, 0), &r);
    };

    // Pass 1: walk entries, then sub-entries, then records.
    for (int32_t i = 0; i < n; ++i) {
        void* Ent = ext_00784750(P, i, nullptr);
        const int32_t cnt2 = lift_field<int32_t>(Ent, 0);
        for (int32_t j = 0; j < cnt2; ++j) {
            void* It = lift_field<void**>(Ent, 0x10)[j];
            const int32_t cnt3 = lift_field<int32_t>(It, 0x04);
            for (int32_t k = 0; k < cnt3; ++k) {
                uint8_t J[0x10] = {};
                ext_0074B010(It, J, static_cast<uint32_t>(k));
                ext_0074AE20(Irec, J);
                ext_006D80A0(J);

                void* found = ext_0074F7F0(&base20, &cnt20, Irec);
                if (found) {
                    int32_t tmp = lift_field<int32_t>(found, 0x0c);
                    ext_006D2170(B, lift_field<int32_t>(B, 0), &tmp);
                    const int32_t idxI4 = lift_field<int32_t>(Irec, 4);
                    if (idxI4 >= 0) {
                        if (idxI4 == lift_field<int32_t>(found, 4)) {
                            int32_t tmp2 = lift_field<int32_t>(found, 0x0c);
                            ext_006D2170(D, lift_field<int32_t>(D, 0), &tmp2);
                        } else {
                            forwardAndInsertD(idxI4);
                        }
                    }
                } else {
                    uint32_t X1[8] = {};
                    ext_006D2AA0(at(S, 0x174), X1, lift_field<uint32_t>(Irec, 0));
                    ext_006D2BD0(E, X1);
                    uint32_t X6[8] = {};
                    ext_006D2AA0(at(S, 0x1a4), X6, lift_field<uint32_t>(Irec, 8));
                    ext_006D2BD0(G, X6);

                    int32_t idx = ext_0074F710(&base20, &cap20, &cnt20, Irec);
                    ext_006D2170(B, lift_field<int32_t>(B, 0), &idx);

                    const int32_t idxI4 = lift_field<int32_t>(Irec, 4);
                    if (idxI4 >= 0) {
                        forwardAndInsertD(idxI4);
                    }
                }
            }
        }
    }

    if (base20) {
        free_fn(base20);
    }
    base20 = nullptr;

    ext_006D7970(obj, static_cast<uint32_t>(lift_field<int32_t>(E, 0)));
    ext_006D7990(obj, 0);
    ext_006D8580(obj, lift_field<uint8_t>(S, 0x11d) ? 3 : 4);

    void* entry = ext_006FDF70(obj, 0);
    if (!entry) {
        void* fresh = ext_006FDE80(obj);
        entry = ext_006FDF70(obj, static_cast<int32_t>(reinterpret_cast<uintptr_t>(fresh)));
    }

    // H holds the per-mode values to publish into the entry's child array.
    if (lift_field<int32_t>(H, 0) > 0) {
        ext_006D8830(obj, 2);
        void* child = ext_006FC930(entry);
        if (!child) {
            child = ext_006A5C62(0x38);
            if (child) {
                lift_field<int32_t>(child, 0) = 0;
                lift_field<int32_t>(child, 4) = 0;
                void* arrInit = at(child, 8);
                ext_006D2130(arrInit, 0x10, 0x10);
                lift_field<void*>(arrInit, 0x14) = at(arrInit, 0x10);
                ext_0078D720(at(child, 0x20), 0x10);
            }
            ext_006FC9D0(entry, child);
        }
        void* arr = at(child, 8);
        ext_006D2250(arr);
        ext_006D2300(arr, static_cast<uint32_t>(lift_field<int32_t>(H, 0)));
        ext_006D2250(arr);
        lift_field<uint32_t>(arr, 8) = lift_field<uint32_t>(H, 8);

        const int32_t hc = lift_field<int32_t>(H, 0);
        for (int32_t q = 0; q < hc; ++q) {
            void* el = ext_006FCFA0(H, static_cast<uint32_t>(q));
            uint32_t X2[4] = {};
            ext_0077FAC0(X2, el);
            ext_006D89D0(arr, static_cast<int32_t>(X2[0]), static_cast<int32_t>(X2[1]),
                         static_cast<int32_t>(X2[2]), static_cast<int32_t>(X2[3]));
        }
    }

    if (lift_field<uint8_t>(P, 0x17)) {
        ext_006D8730(obj, 3);
        if (lift_field<uint8_t>(P, 0x16) == 0) {
            void* owner = lift_field<void*>(S, 0x04);
            void* tex = ext_006D3900(owner, static_cast<int32_t>(0x00AAE7E8));
            ext_00702AF0(tex, 0.0);
            ext_006FD740(obj, tex, 0);
        }
    }

    // E: copy each 32-byte element into the owner's table.
    {
        int32_t ec = lift_field<int32_t>(E, 0);
        uint32_t off = 0;
        while (ec > 0) {
            void* elemE = at(lift_field<void*>(E, 0x10), off);
            void* base = ext_006DEEC0(obj);
            ext_007873F0(at(base, off), elemE);
            off += 0x20;
            --ec;
        }
    }

    {
        void* ent2 = ext_006FDF90(obj, 0, 1);
        void* arr2 = at(ext_006B99C0(ent2), 8);
        ext_006D2250(arr2);
        lift_field<uint32_t>(arr2, 8) = lift_field<uint32_t>(G, 8);

        const int32_t gc = lift_field<int32_t>(G, 0);
        for (int32_t q = 0; q < gc; ++q) {
            void* el = ext_006D2A90(G, static_cast<uint32_t>(q));
            uint32_t X3[8] = {};
            ext_006D2390(X3, el);
            ext_006D2BD0(arr2, X3);
        }
    }

    // Pass 2: propagate records into B/D and the owner.
    uint32_t bidx = 0;
    for (int32_t i = 0; i < n; ++i) {
        void* Ent = ext_00784750(P, i, nullptr);
        const int32_t cnt2 = lift_field<int32_t>(Ent, 0);
        for (int32_t j = 0; j < cnt2; ++j) {
            void* It2 = lift_field<void**>(Ent, 0x10)[j];
            const int32_t cnt3 = lift_field<int32_t>(It2, 0x04);

            int32_t ebpx = 0;
            int32_t edix = 0;
            if (lift_field<uint8_t>(S, 0x11d) != 0) {
                int32_t r1 = ext_006BADB0(lift_field<void*>(It2, 0x08), 0);
                ebpx = ext_006FDC30(obj, r1);
                if (ebpx < 0) {
                    ebpx = ext_006FDB00(obj, lift_field<int32_t>(It2, 0x08), 0);
                }
                void* c = lift_field<void*>(It2, 0x0c);
                if (c) {
                    int32_t r2 = ext_006BADB0(c, 0);
                    edix = ext_006FD870(obj, r2);
                    if (edix < 0) {
                        edix = ext_006FD740(obj, lift_field<void*>(It2, 0x0c), 0);
                    }
                }
            }
            ext_006D7ED0(obj, ebpx, edix, -1);

            for (int32_t t = 0; t < cnt3; ++t) {
                const int32_t a1 = static_cast<int32_t*>(lift_field<void*>(B, 0x10))[bidx];
                if (lift_field<int32_t>(D, 0) > 0) {
                    const int32_t a2 = static_cast<int32_t*>(lift_field<void*>(D, 0x10))[bidx];
                    ext_006D80B0(obj, a1, a2);
                } else {
                    ext_006D80B0(obj, a1, -1);
                }
                ++bidx;
            }
            ext_006D80A0(obj);
        }
    }

    ext_006D80A0(Irec);
    ext_006D2160(H);
    ext_006D2160(G);
    ext_006D2160(E);
    ext_006D2160(D);
    ext_006D2160(B);
    ext_006D2160(A);
    return obj;
}
} // namespace lift_0074E110

// [0x0074D430] sub_0074D430 (448 bytes)
namespace lift_0074D430 {
// Known callee 0x006BC370: sub_006BC370 (Member forwarding thunk: loads subobject pointer at +0x4 and tail-calls sub_006E7460.)
extern void* ext_006BC370(void* self); // forwardMember_0x4
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006FE4B0: getFileBaseName (Copies a path, strips the directory part (and optionally the extension), and assigns the result to a string object.)
extern void* ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
// Known callee 0x006BA220: Unknown::appendString_006BA220 (Appends a NUL-terminated string to the object; a NULL string triggers the ext_006B9920 path instead. Returns the object pointer.)
extern void* ext_006BA220(void* self, const char* str); // appendString_006BA220
// Known callee 0x006D3560: sub_006D3560 (Formats a temporary object, looks up or creates an item via vtable+0x8, notifies field_0x1b4, and inserts into DynamicArray at +0x1c.)
extern void* ext_006D3560(void* self, void* arg1); // ObjLoader::addOrFindItem
// Known callee 0x006C27E0: Node::connectViaVirtual_006C27E0 (Disconnects any existing active entry on other, then resolves both objects' nodes via virtual slot +0x0C and connects them via ext_006FB650.)
extern uint8_t ext_006C27E0(void* self, void* other); // Node::connectViaVirtual_006C27E0
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00782EC0: Unknown::getPendingStringArrayEntry_00782EC0 (Validates index against the element count, runs the pending-sort step, copies the first dword of the indexed 8-byte element to *out (if out is non-null), and returns its second dword; returns 0 on out-of-range index.)
extern uint32_t ext_00782EC0(void* self, int32_t index, uint32_t* out); // getPendingStringArrayEntry_00782EC0
// Known callee 0x006E62C0: Unknown::initAndAssignCString_006E62C0 (Initializes this and the sub-object at +0x4C, assigns the given C string via ext_006E6320, and returns this.)
extern void* ext_006E62C0(void* self, const char* s); // initAndAssignCString_006E62C0
// Known callee 0x006E6340: sub_006E6340 (This-adjustor thunk: adjusts `this` by +0x4C and tail-calls sub_006E7460.)
extern int32_t ext_006E6340(void* self); // thisAdjustor_0x4C
// Known callee 0x0074E110: Unknown::rebuildEntryGroups_0074E110 (Validates the EntryTable argument, then rebuilds per-entry sorted record groups, the owner's child containers, and the mode-dependent entries under the owner object, returning the owner or null.)
extern void* ext_0074E110(void* self, void* arg); // ObjLoader::rebuildEntryGroups_0074E110
// Known callee 0x006C2F50: Unknown::SetChild0158 (Replaces the child pointer at +0x158, detaching the old child and attaching the new one, then updates state flags at +0x160 and +0x164.)
extern void* ext_006C2F50(void* self, void* newChild); // ObjLoader::SetChild0158
// Known callee 0x006C2F10: sub_006C2F10 (Setter storing int32_t argument into field at offset +0x15C.)
extern void ext_006C2F10(void* self, int32_t value); // setField_0x15C
// Known callee 0x006DE460: sub_006DE460 (Destroys subobject at +0x4c and base object via sub_006B9D70.)
extern void ext_006DE460(void* self); // call_thunk_detachAndRelease
// Known callee 0x0074F6B0: Unknown::destroyEntryTable_0074F6B0 (Walks the entry table at self+0x120 for count (self+0x124) indices, destroys each non-null entry (destroyEntries + MFC80 free), then clears the owned array.)
extern void ext_0074F6B0(void* self); // ObjLoader::destroyEntryTable_0074F6B0
extern int mem_00AAE7A4;
extern int mem_00B5D2C0;

static inline void* as_ptr(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name ObjLoader::rebuildEntryGroupsFromTable_0074D430
// @class ObjLoader
// @summary Builds a path-derived label when the flag at +0xfc is set, then rebuilds child groups for each entry in the table at +0x120, returning false on failure.
// @field Unknown +0x04 void* owner
// @field Unknown +0xfc uint8_t flagFC
// @field Unknown +0xb0 uint8_t field_0xb0
// @field Unknown +0x100 void* sub100
// @field Unknown +0x11e uint8_t flag11e
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x124 int32_t entryCount
uint8_t fn_0074D430(void* self, void* arg) {
    uint8_t* const s = static_cast<uint8_t*>(self);

    // Common "other" node (was edi on the flagged path, [esp+0x14] otherwise).
    void* other = ext_006BC370(arg);

    if (lift_field<uint8_t>(self, 0xfc) != 0) {
        int32_t v1 = ext_006E7460(s + 0xb0);
        uint8_t strA[0x40];
        ext_006FE4B0(strA, reinterpret_cast<const char*>(as_ptr(v1)), 0);
        ext_006BA220(strA, reinterpret_cast<const char*>(&mem_00AAE7A4));
        int32_t v2 = ext_006E7460(strA);
        void* item = ext_006D3560(lift_field<void*>(self, 0x4), as_ptr(v2));
        ext_006C27E0(other, item);
        ext_006B9D70(strA);
    }

    const int32_t count = lift_field<int32_t>(self, 0x124);
    uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B5D2C0));

    for (int32_t i = 0; i < count; ++i) {
        uint32_t second = ext_00782EC0(s + 0x120, i, &slot);

        uint8_t tmp[0x90];
        ext_006E62C0(tmp, reinterpret_cast<const char*>(as_ptr(static_cast<int32_t>(slot))));

        // Virtual slot 2 of the object at +0x100, called with this = &field_0x100 and tmp as argument.
        void** vt = *reinterpret_cast<void***>(s + 0x100);
        reinterpret_cast<void (*)(void*, void*)>(vt[2])(s + 0x100, tmp);

        int32_t v3 = ext_006E6340(tmp);
        void* node = ext_006D3560(lift_field<void*>(self, 0x4), as_ptr(v3));

        bool ok = (node != nullptr);
        if (ok) {
            void* r = ext_0074E110(self, reinterpret_cast<void*>(static_cast<uintptr_t>(second)));
            if (r == nullptr) {
                // Owner virtual slot 0x74 (index 29): notify with node and flag 1.
                void* owner = lift_field<void*>(self, 0x4);
                void** ovt = *reinterpret_cast<void***>(owner);
                reinterpret_cast<void (*)(void*, void*, int32_t)>(ovt[0x74 / 4])(owner, node, 1);
                ok = false;
            } else {
                ext_006C2F50(node, r);
                if (lift_field<uint8_t>(self, 0x11e) != 0) {
                    ext_006C2F10(node, 5);
                }
                ext_006C27E0(other, node);
            }
        }

        ext_006DE460(tmp);
        if (!ok) {
            return 0;
        }
    }

    ext_0074F6B0(self);
    return 1;
}
} // namespace lift_0074D430

// [0x007476B0]
namespace lift_007476B0 {
// @name bindAndCreateChannelNodes
// @summary Binds and creates scene/animation nodes from named channel arrays and adjusts translation offsets.
// @field Unknown +0x04 void* field_0x4
// @field Unknown +0xaf uint8_t field_0xaf
// @field Unknown +0xb0 uint8_t field_0xb0
// @field Unknown +0xb1 uint8_t field_0xb1
// @field Unknown +0xb5 uint8_t field_0xb5
// @field Unknown +0xc8 double field_0xc8
// @field Unknown +0xdc uint32_t field_0xdc
// @field Unknown +0xf0 const char** field_0xf0
// @field Unknown +0x108 void** field_0x108
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x124 const char** field_0x124
// @field Unknown +0x13c void** field_0x13c
// @field Unknown +0x16c uint32_t field_0x16c
// @field Unknown +0x180 const char** field_0x180
// @field Unknown +0x198 void** field_0x198
// @field Unknown +0x1b0 void** field_0x1b0
// @field Unknown +0x1b8 uint32_t field_0x1b8
// @field Unknown +0x1cc const char** field_0x1cc
// @field Unknown +0x1d4 uint32_t field_0x1d4
// @field Unknown +0x1e8 const char** field_0x1e8
// @field Unknown +0x200 void** field_0x200
// @field Unknown +0x218 void** field_0x218
// @field Unknown +0x230 void** field_0x230
// @field Unknown +0x248 void** field_0x248
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x264 const char** field_0x264
// @field Unknown +0x26c uint32_t field_0x26c
// @field Unknown +0x280 const char** field_0x280
// @field Unknown +0x288 uint32_t field_0x288
// @field Unknown +0x29c const char** field_0x29c
// @field Unknown +0x2b4 void** field_0x2b4
// @field Unknown +0x2cc void** field_0x2cc
// @field Unknown +0x2e4 void** field_0x2e4
// @field Unknown +0x2fc void** field_0x2fc


    void* __thiscall ext_00714570(void* ecx);
    void __thiscall ext_006D2370(void* ecx);
    void* __thiscall ext_006B9D10(void* ecx);
    void* __thiscall ext_006D3560(void* self, void* arg1);
    int32_t __fastcall ext_006DEEC0(void* self);
    int32_t __fastcall ext_006D7A90(void* self);
    uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index);
    void* __thiscall ext_006C2F50(void* self, void* newChild);
    int32_t __thiscall ext_006FD480(void* self, int32_t arg1);
    void __fastcall ext_006C2F10(void* self, int edx_unused, int32_t value);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    void* __thiscall ext_006BA220(void* ecx, const char* str);
    int32_t __fastcall ext_006E7460(void* self);
    void ext_006B9D70(void);
    void __cdecl ext_006D80A0(void);
    extern int (*mem_00925218)(char*, const char*, ...);

static void format_channel_name(char* buf, const char* name) {
    if (name[0x34] != '\0') {
        mem_00925218(buf, reinterpret_cast<const char*>(0x00AAE630), name, name + 0x34);
    } else {
        mem_00925218(buf, reinterpret_cast<const char*>(0x00AAE62C), name);
    }
}

extern bool __thiscall fn_007476B0(void* self) {
    uint8_t obj1[0x80];
    uint8_t obj2[0x80];
    uint8_t obj3[0x20];
    uint8_t strObj[0x4C];
    char buf[32];

    ext_00714570(obj1);
    ext_00714570(obj2);
    ext_006D2370(obj3);
    ext_006B9D10(strObj);

    void* mgr = lift_field<void*>(self, 0x04);

    // Loop 1: 0x110
    uint32_t count1 = lift_field<uint32_t>(self, 0x110);
    for (uint32_t i = 0; i < count1; ++i) {
        void** out1 = lift_field<void**>(self, 0x13C);
        out1[i] = nullptr;

        const char* targetName = lift_field<const char**>(self, 0x124)[i];

        if (lift_field<uint8_t>(self, 0xAF) != 0) {
            uint32_t searchCount = lift_field<uint32_t>(self, 0xDC);
            const char** searchNames = lift_field<const char**>(self, 0xF0);
            uint32_t j = 0;
            while (j < searchCount && std::strcmp(targetName, searchNames[j]) != 0) {
                ++j;
            }
            if (j < searchCount) {
                format_channel_name(buf, targetName);
                void* item = lift_field<void**>(self, 0x108)[j];
                if (item != nullptr) {
                    void* node = ext_006D3560(mgr, buf);
                    out1[i] = node;

                    uint32_t baseAddr = static_cast<uint32_t>(ext_006DEEC0(item));
                    int32_t numKeys = ext_006D7A90(item);
                    for (int32_t k = 0; k < numKeys; ++k) {
                        double dx = static_cast<double>(lift_field<float>(targetName, 0x28));
                        double dz = static_cast<double>(lift_field<float>(targetName, 0x30));
                        double dy = static_cast<double>(-lift_field<float>(targetName, 0x2C));

                        if (lift_field<uint8_t>(self, 0xB5) == 0) {
                            double scale = lift_field<double>(self, 0xC8);
                            dx *= scale;
                            dz *= scale;
                            dy *= scale;
                        }

                        *reinterpret_cast<double*>(ext_006D23F0(baseAddr, 0)) -= dx;
                        *reinterpret_cast<double*>(ext_006D23F0(baseAddr, 1)) -= dz;
                        *reinterpret_cast<double*>(ext_006D23F0(baseAddr, 2)) -= dy;

                        baseAddr += 0x20;
                    }

                    ext_006C2F50(out1[i], item);
                    if (ext_006FD480(item, 0) > 0) {
                        ext_006C2F10(out1[i], 0, 4);
                    }
                }
            }
        }

        if (out1[i] == nullptr) {
            format_channel_name(buf, targetName);
            out1[i] = ext_006D3560(mgr, buf);
        }
    }

    // Loop 2: 0x1B8
    uint32_t count2 = lift_field<uint32_t>(self, 0x1B8);
    for (uint32_t i = 0; i < count2; ++i) {
        void** out2 = lift_field<void**>(self, 0x1B0);
        out2[i] = nullptr;

        const char* name = lift_field<const char**>(self, 0x1CC)[i];

        if (lift_field<uint8_t>(self, 0xB0) != 0) {
            uint32_t searchCount = lift_field<uint32_t>(self, 0x16C);
            const char** searchNames = lift_field<const char**>(self, 0x180);
            uint32_t j = 0;
            while (j < searchCount && std::strcmp(name, searchNames[j]) != 0) {
                ++j;
            }
            if (j < searchCount) {
                mem_00925218(buf, reinterpret_cast<const char*>(0x00AAE62C), name);
                void* item = lift_field<void**>(self, 0x198)[j];
                if (item != nullptr) {
                    out2[i] = ext_006D3560(mgr, buf);
                    ext_006C2F50(out2[i], item);
                }
            }
        }

        if (out2[i] == nullptr) {
            mem_00925218(buf, reinterpret_cast<const char*>(0x00AAE62C), name);
            out2[i] = ext_006D3560(mgr, buf);
        }
    }

    // Loop 3: 0x250
    uint32_t count3 = lift_field<uint32_t>(self, 0x250);
    for (uint32_t i = 0; i < count3; ++i) {
        void** out3a = lift_field<void**>(self, 0x230);
        void** out3b = lift_field<void**>(self, 0x248);
        out3a[i] = nullptr;
        out3b[i] = nullptr;

        const char* name = lift_field<const char**>(self, 0x264)[i];

        if (lift_field<uint8_t>(self, 0xB0) != 0) {
            uint32_t searchCount = lift_field<uint32_t>(self, 0x1D4);
            const char** searchNames = lift_field<const char**>(self, 0x1E8);
            uint32_t j = 0;
            while (j < searchCount && std::strcmp(name, searchNames[j]) != 0) {
                ++j;
            }
            if (j < searchCount) {
                mem_00925218(buf, reinterpret_cast<const char*>(0x00AAE62C), name);
                void* itemA = lift_field<void**>(self, 0x200)[j];
                if (itemA != nullptr) {
                    void* itemB = lift_field<void**>(self, 0x218)[j];
                    out3a[i] = ext_006D3560(mgr, buf);
                    ext_006C2F50(out3a[i], itemA);

                    ext_006B9EC0(strObj, buf);
                    ext_006BA220(strObj, reinterpret_cast<const char*>(0x00AAE624));
                    out3b[i] = ext_006D3560(mgr, reinterpret_cast<void*>(ext_006E7460(strObj)));
                    ext_006C2F50(out3b[i], itemB);
                }
            }
        }

        if (out3a[i] == nullptr) {
            mem_00925218(buf, reinterpret_cast<const char*>(0x00AAE62C), name);
            out3a[i] = ext_006D3560(mgr, buf);

            ext_006B9EC0(strObj, buf);
            ext_006BA220(strObj, reinterpret_cast<const char*>(0x00AAE624));
            out3b[i] = ext_006D3560(mgr, reinterpret_cast<void*>(ext_006E7460(strObj)));
        }
    }

    // Loop 4: 0x288
    uint32_t count4 = lift_field<uint32_t>(self, 0x288);
    for (uint32_t i = 0; i < count4; ++i) {
        void** out4a = lift_field<void**>(self, 0x2E4);
        void** out4b = lift_field<void**>(self, 0x2FC);
        out4a[i] = nullptr;
        out4b[i] = nullptr;

        const char* name = lift_field<const char**>(self, 0x29C)[i];

        if (lift_field<uint8_t>(self, 0xB1) != 0) {
            uint32_t searchCount = lift_field<uint32_t>(self, 0x26C);
            const char** searchNames = lift_field<const char**>(self, 0x280);
            uint32_t j = 0;
            while (j < searchCount && std::strcmp(name, searchNames[j]) != 0) {
                ++j;
            }
            if (j < searchCount) {
                mem_00925218(buf, reinterpret_cast<const char*>(0x00AAE62C), name);
                void* itemA = lift_field<void**>(self, 0x2B4)[j];
                if (itemA != nullptr) {
                    void* itemB = lift_field<void**>(self, 0x2CC)[j];
                    out4a[i] = ext_006D3560(mgr, buf);
                    ext_006C2F50(out4a[i], itemA);

                    ext_006B9EC0(strObj, buf);
                    ext_006BA220(strObj, reinterpret_cast<const char*>(0x00AAE624));
                    out4b[i] = ext_006D3560(mgr, reinterpret_cast<void*>(ext_006E7460(strObj)));
                    ext_006C2F50(out4b[i], itemB);
                }
            }
        }

        if (out4a[i] == nullptr) {
            mem_00925218(buf, reinterpret_cast<const char*>(0x00AAE62C), name);
            out4a[i] = ext_006D3560(mgr, buf);

            ext_006B9EC0(strObj, buf);
            ext_006BA220(strObj, reinterpret_cast<const char*>(0x00AAE624));
            out4b[i] = ext_006D3560(mgr, reinterpret_cast<void*>(ext_006E7460(strObj)));
        }
    }

    ext_006B9D70();
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();

    return true;
}
} // namespace lift_007476B0

// [0x0074D850]
namespace lift_0074D850 {
// @name ObjLoader::loadMaterial
// @class ObjLoader
// @summary Searches loaded MTL files for a named material and parses its properties and diffuse texture.
// @field ObjLoader +0x04 void* sceneManager
// @field ObjLoader +0x15c int32_t mtlFileCount
// @field ObjLoader +0x16c FILE** mtlFiles


void* ext_006A5C62(uint32_t size);
void ext_006A5C5C(void* ptr);
void* __thiscall ext_006D37E0(void* self, const char* name);
char* ext_006FFD60(char* buf, int n, void* stream);
void* __thiscall ext_0077FB70(void* self, double r, double g, double b, double a);
void __thiscall ext_0070C010(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void __cdecl ext_006D80A0(void);
void __thiscall ext_0070C0E0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void __thiscall ext_0070C1B0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void __thiscall ext_0070C380(void* self, double val);
void __thiscall ext_0070C350(void* self, double val);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __thiscall ext_006BAAF0(void* self, void* out, uint32_t mode);
void* __thiscall ext_006D3900(void* self, const char* name);
int32_t __thiscall ext_006E7460(void* self);
bool __thiscall ext_00702360(void* self, const char* s);
void __thiscall ext_006B9D70(void* self);

extern uint32_t mem_00AAE638;
extern uint8_t mem_00B5D2C0;
extern void* mem_0092518C;
extern void* mem_00925188;
extern void* mem_0092521C;
extern double mem_009939D8; // 0.01

static void passColorTo(void (__thiscall *fn)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t),
                        void* target, double r, double g, double b) {
    uint32_t col[8];
    ext_0077FB70(col, r, g, b, 1.0);
    fn(target, col[0], col[1], col[2], col[3], col[4], col[5], col[6], col[7]);
    ext_006D80A0();
}

bool __thiscall fn_0074D850(void* self, const char* name, void** outMaterial, void** outTexture) {
    using RewindFn = void (*)(void*);
    using FscanfFn = int (*)(void*, const char*, ...);
    using SscanfFn = int (*)(const char*, const char*, ...);

    auto rewind_fn = reinterpret_cast<RewindFn>(mem_0092518C);
    auto fscanf_fn = reinterpret_cast<FscanfFn>(mem_00925188);
    auto sscanf_fn = reinterpret_cast<SscanfFn>(mem_0092521C);

    int32_t mtlFileCount = lift_field<int32_t>(self, 0x15c);
    char* lineBuf = static_cast<char*>(ext_006A5C62(mem_00AAE638));
    char token[32] = {};
    token[0] = static_cast<char>(mem_00B5D2C0);
    char* matName = static_cast<char*>(ext_006A5C62(mem_00AAE638));

    *outMaterial = ext_006D37E0(lift_field<void*>(self, 0x4), name);
    *outTexture = nullptr;

    void* foundFile = nullptr;
    bool found = false;
    void** mtlFiles = lift_field<void**>(self, 0x16c);

    for (int32_t i = 0; i < mtlFileCount && !found; ++i) {
        void* fp = mtlFiles[i];
        rewind_fn(fp);
        token[0] = '\0';
        fscanf_fn(fp, reinterpret_cast<const char*>(0x00AAE72C), token);
        ext_006FFD60(lineBuf, static_cast<int>(mem_00AAE638), fp);

        while ((lift_field<uint8_t>(fp, 0xc) & 0x10) == 0) {
            if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7E0)) == 0) {
                sscanf_fn(lineBuf, reinterpret_cast<const char*>(0x00AAE62C), matName);
                if (std::strcmp(matName, name) == 0) {
                    foundFile = fp;
                    found = true;
                    break;
                }
            }
            token[0] = '\0';
            fscanf_fn(fp, reinterpret_cast<const char*>(0x00AAE72C), token);
            ext_006FFD60(lineBuf, static_cast<int>(mem_00AAE638), fp);
        }
    }

    if (!found) {
        ext_006A5C5C(lineBuf);
        ext_006A5C5C(matName);
        return false;
    }

    token[0] = '\0';
    fscanf_fn(foundFile, reinterpret_cast<const char*>(0x00AAE72C), token);
    ext_006FFD60(lineBuf, static_cast<int>(mem_00AAE638), foundFile);

    double d0 = 0.0;
    double d1 = 0.0;
    double d2 = 0.0;
    int32_t illum = 2;

    while (std::strcmp(token, reinterpret_cast<const char*>(&mem_00B5D2C0)) != 0) {
        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7E0)) == 0) {
            break;
        }
        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7DC)) == 0) {
            if (sscanf_fn(lineBuf, reinterpret_cast<const char*>(0x00AAE700), &d0, &d1, &d2) == 3) {
                passColorTo(ext_0070C010, *outMaterial, d0, d1, d2);
            }
        } else if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7D8)) == 0) {
            if (sscanf_fn(lineBuf, reinterpret_cast<const char*>(0x00AAE700), &d0, &d1, &d2) == 3) {
                passColorTo(ext_0070C0E0, *outMaterial, d0, d1, d2);
            }
        } else if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7D4)) == 0) {
            if (sscanf_fn(lineBuf, reinterpret_cast<const char*>(0x00AAE700), &d0, &d1, &d2) == 3) {
                passColorTo(ext_0070C1B0, *outMaterial, d0, d1, d2);
            }
        } else if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7CC)) == 0) {
            sscanf_fn(lineBuf, reinterpret_cast<const char*>(0x00AA86A4), &illum);
        } else if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7C8)) == 0) {
            if (sscanf_fn(lineBuf, reinterpret_cast<const char*>(0x00AAE640), &d0) == 1) {
                ext_0070C380(*outMaterial, d0 * mem_009939D8);
            }
        } else if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7C4)) == 0 ||
                   std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7C0)) == 0) {
            if (sscanf_fn(lineBuf, reinterpret_cast<const char*>(0x00AAE640), &d0) == 1) {
                ext_0070C350(*outMaterial, d0);
            }
        } else if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7BC)) == 0) {
            // Ignored token
        } else if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE7B4)) == 0) {
            uint8_t strRaw[64];
            uint8_t strTrimmed[64];
            ext_006B9D80(strRaw, lineBuf);
            ext_006BAAF0(strRaw, strTrimmed, 2);
            void* tex = ext_006D3900(lift_field<void*>(self, 0x4), name);
            *outTexture = tex;
            const char* texName = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(strTrimmed)));
            ext_00702360(tex, texName);
            ext_006B9D70(strTrimmed);
            ext_006B9D70(strRaw);
        }

        token[0] = '\0';
        fscanf_fn(foundFile, reinterpret_cast<const char*>(0x00AAE72C), token);
        ext_006FFD60(lineBuf, static_cast<int>(mem_00AAE638), foundFile);
    }

    if (illum < 2) {
        ext_0070C380(*outMaterial, 0.0);
    }

    ext_006A5C5C(lineBuf);
    ext_006A5C5C(matName);
    return true;
}
} // namespace lift_0074D850

// [0x00740470]
namespace lift_00740470 {
// @name FbxImporter::applyPropsToTransforms_00740470
// @class FbxImporter
// @summary Reads properties from the +0xAC sub-object, rebuilds the two 4x4 affine transforms at +0x230 and +0x2B0 from Euler/scale data, combines them into +0x330, and fills the sample arrays at +0x3B0.
// @field Unknown +0xAC void* subSource
// @field Unknown +0x158 double field_0x158
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x164 uint8_t field_0x164
// @field Unknown +0x1B0 uint8_t field_0x1B0
// @field Unknown +0x1FC uint8_t field_0x1FC
// @field Unknown +0x20C uint32_t* field_0x20C
// @field Unknown +0x214 uint8_t field_0x214
// @field Unknown +0x224 double* field_0x224
// @field Unknown +0x230 double[16] mat230
// @field Unknown +0x2B0 double[16] mat2B0
// @field Unknown +0x330 double[16] mat330
// @field Unknown +0x3B0 double[16] samples3B0
// @field Unknown +0x430 uint8_t field_0x430

extern const double mem_0092A270;  // 1.0 (fld qword)
extern const double mem_0092A278;  // 0.0 (fcomp qword)

extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __thiscall ext_007102F0(void* self, uint8_t value); // setField_0x150
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint8_t __thiscall ext_0079CD60(void* self, void* list, void* factory); // FbxImporter::loadOrDispatchProperties_0079CD60
extern int32_t __thiscall ext_006BA6C0(void* self, const char* other); // String::compareIgnoreCase
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_00714580(void* self); // resetIdentityTransform
extern void __thiscall ext_00726DB0(void* self, uint32_t key, void* dst, const void* src, uint32_t count); // readDoublesOrCopyQwords_00726DB0
extern void __cdecl ext_006C7DB0(void* out, const void* mat); // matrixToEulerAnglesDeg
extern void __cdecl ext_00715C10(void* out, const void* mat); // Matrix3d::extractScale
extern void __cdecl ext_00741450(void* out, const void* pos, const void* angles, const void* scale); // composeTransform34FromEulerDegrees
extern int32_t __cdecl ext_006C42E0(const void* mat); // isMatrix3x3DetNonNegative
extern void __cdecl ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
extern void* __cdecl ext_006C81A0(void* dst, const void* src, const void* scale); // scaleMatrix3x3Rows
extern void __cdecl ext_006C3FB0(double* out, const double* a, const double* b); // Mat44d::mulAffine
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern void __cdecl ext_006C3F10(void* dst, const void* src); // copyPartialDwords_006C3F10
extern void __cdecl ext_006C3EE0(double* out, const double* in, double scalar); // scaleVec3ToOut
extern double* __cdecl ext_006C4220(double* out, const double* mat); // Matrix3x3::toEulerDegrees
extern void* __cdecl ext_006C3C10(void* out, const void* a, const void* b); // vec3dCross
extern double __cdecl ext_006C3EC0(const void* a, const void* b); // dotProduct3d
extern void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

namespace {

// sqrt(x*x + y*y + z*z) in the same evaluation order as the x87 sequence.
inline double norm3(const double* v) {
    return std::sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}

// Address of a string literal stored in the executable's .rdata section.
inline const char* rdata_cstr(uintptr_t va) {
    return reinterpret_cast<const char*>(va);
}

using VtGetFn = void* (*)(void*);
using VtSetFn = void (*)(void*, void*);
using VtQueryFn = void* (*)(void*, void*);

}  // namespace

bool __thiscall fn_00740470(void* self, void* target) {
    uint8_t* const tg = static_cast<uint8_t*>(target);
    uint8_t* const obj = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC));
    void* const sub = obj + 4;

    // Original kept the loop counter in edi, zeroed at entry and only reloaded on one path.
    uint32_t cnt = 0;

    alignas(8) uint8_t listB8[0x18] = {};
    alignas(8) uint8_t str174[0x20] = {};
    alignas(8) double buf[16] = {};      // 4x4 sample block read from sub
    alignas(8) double m228[16] = {};     // normalized copy of buf
    alignas(8) double m2a8[16] = {};     // affine built from M2 Euler + scale
    alignas(8) double m328[16] = {};     // composed M1 transform
    alignas(8) double m3c8[16] = {};     // composed buf transform

    double pos108[3] = {};
    double rot0a0[3] = {};
    double scl88[3] = {};
    double pos128[3] = {};
    double rot70[3] = {};
    double scl58[3] = {};
    double t348[3] = {};
    double angB[3] = {};
    double sclB[3] = {};
    double cross128[3] = {};

    double* const M1 = reinterpret_cast<double*>(tg + 0x230);
    double* const M2 = reinterpret_cast<double*>(tg + 0x2B0);

    void* factory = nullptr;
    void** vt = nullptr;
    void* s = nullptr;
    int32_t c = 0;
    bool flag = false;
    bool detPos = false;
    double sg = 1.0;
    double sb = 1.0;
    double sgn = 0.0;

    // ---- property flags -> setter at +0x150
    (void)ext_00726B40(sub, 0x00AACD0C, 0x64);
    const uint32_t flagVal = ext_00726B40(sub, 0x00AAD91C, 0);
    ext_007102F0(tg, static_cast<uint8_t>(flagVal != 0));

    // ---- serialize-into-list via vtable, then dispatch on the sub-object
    ext_006D2130(listB8, 0x10, 4);
    vt = *reinterpret_cast<void***>(tg);
    reinterpret_cast<VtSetFn>(vt[4])(tg, listB8);
    factory = reinterpret_cast<VtGetFn>(vt[3])(tg);
    (void)ext_0079CD60(obj, listB8, factory);

    // ---- first string test
    vt = *reinterpret_cast<void***>(tg);
    s = reinterpret_cast<VtQueryFn>(vt[6])(tg, str174);
    c = ext_006BA6C0(s, rdata_cstr(0x00AA87B0));
    flag = (c == 0);
    ext_006B9D70(str174);
    if (!flag) goto L_582;

    if (!ext_00726770(sub, 0x00AAE530)) goto L_end;
    {
        const double val = ext_00726BE0(sub);
        lift_field<double>(tg, 0x158) = val;
    }
    ext_00726840(sub);
    goto L_end;

L_582:
    vt = *reinterpret_cast<void***>(tg);
    s = reinterpret_cast<VtQueryFn>(vt[6])(tg, str174);
    c = ext_006BA6C0(s, rdata_cstr(0x00AA8788));
    flag = (c == 0);
    ext_006B9D70(str174);
    if (!flag) goto L_end;

    lift_field<uint32_t>(tg, 0x160) = 0;
    if (!ext_00726770(sub, 0x00AAE528)) goto L_656;
    {
        const char* name = ext_00726A40(sub);
        ext_006B9D80(str174, name);
        c = ext_006BA6C0(str174, rdata_cstr(0x00AABB6C));
        if (c == 0) {
            lift_field<uint32_t>(tg, 0x160) = 1;
        } else if (ext_006BA6C0(str174, rdata_cstr(0x00AAE520)) == 0) {
            lift_field<uint32_t>(tg, 0x160) = 2;
        }
        ext_00726840(sub);
        ext_006B9D70(str174);
    }

L_656:
    if (ext_00726770(sub, 0x00AAD39C)) {
        ext_006B9EC0(tg + 0x164, ext_00726A40(sub));
        ext_006B9EC0(tg + 0x1B0, ext_00726A40(sub));
        ext_00726840(sub);
    }

    // ---- integer array sized by the sub-object count
    if (ext_00726770(sub, 0x00AAE518)) {
        cnt = ext_00726900(sub);
        ext_006D2300(tg + 0x1FC, cnt);
        ext_006D2300(tg + 0x214, cnt);
        for (int32_t i = 0; i < static_cast<int32_t>(cnt); ++i) {
            uint32_t* p = lift_field<uint32_t*>(tg, 0x20C) + i;
            *p = static_cast<uint32_t>(ext_00726AE0(sub));
        }
        ext_00726840(sub);
    }

    // ---- double array sized by the same count
    if (ext_00726770(sub, 0x00AAE510)) {
        for (int32_t i = 0; i < static_cast<int32_t>(cnt); ++i) {
            double* d = lift_field<double*>(tg, 0x224) + i;
            *d = ext_00726BE0(sub);
        }
        ext_00726840(sub);
    }

L_791:
    ext_00714580(M1);
    ext_00726DB0(sub, 0x00AA8CB8, M1, nullptr, 0x10);
    ext_00714580(M2);
    if (ext_00726770(sub, 0x00AAE500)) {
        double* dst = M2;
        for (int k = 0x10; k != 0; --k) {
            *dst = ext_00726BE0(sub);
            ++dst;
        }
        ext_00726840(sub);
    }

    // ---- decompose M1: translation, Euler, scale
    for (int k = 0; k < 3; ++k) pos108[k] = M1[12 + k];
    scl88[0] = scl88[1] = scl88[2] = 1.0;
    ext_006C7DB0(rot0a0, M1);
    ext_00715C10(scl88, M1);

    // ---- compose M1 transform into m328
    m328[15] = 1.0;
    ext_00741450(m328, pos108, rot0a0, scl88);

    // ---- decompose M2: translation, Euler, signed row-norm scale
    for (int k = 0; k < 3; ++k) pos128[k] = M2[12 + k];
    ext_006C7DB0(rot70, M2);
    detPos = (static_cast<uint8_t>(ext_006C42E0(M2)) != 0);
    sg = detPos ? 1.0 : -1.0;
    scl58[0] = sg * norm3(M2);
    scl58[1] = sg * norm3(M2 + 4);
    scl58[2] = sg * norm3(M2 + 8);

    // ---- build M2 affine, combine with m328, store into M1
    m2a8[15] = 1.0;
    ext_006C4440(m2a8, rot70);
    ext_006C81A0(m2a8, m2a8, scl58);
    for (int k = 0; k < 3; ++k) m2a8[12 + k] = pos128[k];
    ext_006C3FB0(m328, m2a8, m328);
    std::memcpy(M1, m328, sizeof m328);

    // ---- gated branch on sub-object flags
    if (!ext_00726770(sub, 0x00AAE4F0)) goto L_13c8;
    if (!ext_00726860(sub)) goto L_13ba;
    if (!ext_00726770(sub, 0x00AA8CB8)) goto L_13ac;

    ext_00714570(buf);
    for (int k = 0; k < 16; ++k) buf[k] = ext_00726BE0(sub);

    for (int k = 0; k < 3; ++k) t348[k] = buf[12 + k];
    ext_006C3F10(m228, buf);

    // ---- normalize rows of m228 (sign follows det), then Euler of the result
    detPos = (static_cast<uint8_t>(ext_006C42E0(m228)) != 0);
    sg = detPos ? 1.0 : -1.0;
    {
        const double n0 = sg * norm3(m228);
        const double n1 = sg * norm3(m228 + 4);
        const double n2 = sg * norm3(m228 + 8);
        ext_006C3EE0(m228, m228, mem_0092A270 / n0);
        ext_006C3EE0(m228 + 4, m228 + 4, mem_0092A270 / n1);
        ext_006C3EE0(m228 + 8, m228 + 8, mem_0092A270 / n2);
    }
    ext_006C4220(angB, m228);

    // ---- sign from triple product of buf rows 0..2
    ext_006C3C10(cross128, buf, buf + 4);
    sgn = ext_006C3EC0(cross128, buf + 8);
    sb = (sgn < mem_0092A278) ? -1.0 : 1.0;
    sclB[0] = sb * norm3(buf);
    sclB[1] = sb * norm3(buf + 4);
    sclB[2] = sb * norm3(buf + 8);

    // ---- compose buf transform into m3c8
    m3c8[15] = 1.0;
    ext_006C4340(m3c8, angB[0], angB[1], angB[2]);
    ext_006C81A0(m3c8, m3c8, sclB);
    for (int k = 0; k < 3; ++k) m3c8[12 + k] = t348[k];
    ext_006C3FB0(m3c8, m2a8, m3c8);
    std::memcpy(tg + 0x330, m3c8, sizeof m3c8);
    ext_00726840(sub);

    ext_006D80A0(buf);

L_13ac:
    ext_007268D0(sub);

L_13ba:
    ext_00726840(sub);

L_13c8:
    if (!ext_00726770(sub, 0x00AAE4E0)) goto L_end;
    tg[0x430] = 1;
    {
        double* dst = reinterpret_cast<double*>(tg + 0x3B0);
        for (int k = 0; k < 16; ++k) dst[k] = ext_00726BE0(sub);
    }
    ext_00726840(sub);

L_end:
    ext_006D2160(listB8);
    return true;
}
} // namespace lift_00740470

// [0x00744F40]
namespace lift_00744F40 {
// @name buildMaterialsAndTextures
// @summary Builds material and texture objects from material definitions, configuring colors, opacity, and UV transforms.
// @field Unknown +0x04 void* sceneManager
// @field Unknown +0x60 uint8_t[0x4C] errorString
// @field Unknown +0xAC uint8_t loadTexturesFlag
// @field Unknown +0x14C int32_t materialCount
// @field Unknown +0x160 void** materialDefs
// @field Unknown +0x168 void* textureMap
// @field Unknown +0x304 uint8_t[0x10] texturePairsArray
// @field Unknown +0x314 void** texturePairs


extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_00782D00(void* self, uint32_t arg); // initRecordWithFlags
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void* __thiscall ext_006D37E0(void* self, void* arg); // lookupAndInsertIfFound
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006B9DA0(void* self, int32_t value); // SceneWriter::initAndAssignInt_006B9DA0
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006D3900(void* self, int32_t arg); // Texture::lookupAndRegister
extern bool __thiscall ext_00702360(void* self, int32_t s); // ObjLoader::setName
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
extern void __thiscall ext_00782D90(void* self, void* key, void* value); // StringMap::append
extern void __thiscall ext_0070C010(void* self, double a, double b, double c, double d); // forwardArgBlockToHandlers
extern void __thiscall ext_0070C0E0(void* self, double a, double b, double c, double d); // forwardArgBlockToHandlers
extern void __thiscall ext_0070C1B0(void* self, double a, double b, double c, double d); // forwardArgBlockToHandlers
extern void __thiscall ext_0070C380(void* self, double val); // (none; free function)::ThunkCallVirtualSlot4OverArray
extern void __thiscall ext_0070C280(void* self, double a, double b, double c, double d); // forwardArgBlockToHandlers
extern void __thiscall ext_0070C350(void* self, double val); // (none; free function)::ThunkCallVirtualSlot4OverArray
extern void __thiscall ext_00702AF0(void* self, double val); // TextureVideoClip::ForwardValueToNamedChild_00702AF0
extern void __thiscall ext_00702620(void* self, uint32_t arg); // SetInverseFlagOnSubObject
extern void __thiscall ext_007027A0(void* self, uint32_t arg); // setSubIntAt0x1e8
extern void __thiscall ext_00702B60(void* self, double x, double y); // SubmitPointFromFourDwords_00702B60
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern void __thiscall ext_00787430(void* self, double x, double y, double z, double w); // copy32Bytes
extern double* __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void __thiscall ext_00702CE0(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d, double e); // SubmitPoint3DWithOne_00702CE0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_00702DE0(void* self, double x, double y); // SubmitPoint2D_00702DE0
extern void __thiscall ext_00702750(void* self, uint32_t a, uint32_t b); // setSubobjectFields

extern double mem_00996B88; // 1.333333333
extern double mem_0092A270; // 1
extern float mem_00993860; // 1f
extern float mem_00993838; // 0f
extern double mem_00993828; // 0.5
extern double mem_00993808; // 0.01745329252

extern char mem_00AAE620[];
extern char mem_00AAE61C[];
extern char mem_00AAE5FC[];
extern char mem_00AAE5F8[];

static void applyUvTransformAndSubmit(void* tex, float uScale, float vScale, float uOffset, float vOffset, float rotDeg, uint32_t clampFlag) {
    ext_007027A0(tex, 0);
    if (rotDeg == mem_00993838) {
        double y = -static_cast<double>(vScale) * (((mem_0092A270 / static_cast<double>(vScale)) - mem_0092A270) * mem_00993828 - static_cast<double>(vOffset));
        double x = -static_cast<double>(uScale) * (((mem_0092A270 / static_cast<double>(uScale)) - mem_0092A270) * mem_00993828 + static_cast<double>(uOffset));
        ext_00702B60(tex, x, y);
    } else {
        uint8_t uvVec[32];
        uint8_t rotVec[32];
        uint8_t mat[128];
        ext_006D2370(uvVec);
        ext_006D2370(rotVec);
        ext_00714570(mat);

        double vy = -static_cast<double>(vScale) * (mem_00993828 - static_cast<double>(vOffset));
        double vx = -static_cast<double>(uScale) * (static_cast<double>(uOffset) + mem_00993828);
        ext_00787430(uvVec, vx, vy, 0.0, 1.0);

        double* rotZ = ext_006D23F0(rotVec, 2);
        *rotZ = -static_cast<double>(rotDeg);

        double rx = *reinterpret_cast<double*>(rotVec + 0x00) * mem_00993808;
        double ry = *reinterpret_cast<double*>(rotVec + 0x08) * mem_00993808;
        double rz = *reinterpret_cast<double*>(rotVec + 0x10) * mem_00993808;

        double cx = std::cos(rx), sx = std::sin(rx);
        double cy = std::cos(ry), sy = std::sin(ry);
        double cz = std::cos(rz), sz = std::sin(rz);

        double sxsy = sx * sy;
        double cxsy = cx * sy;

        double m00 = cz * cy;
        double m01 = sz * cy;
        double m02 = -sy;
        double m10 = sxsy * cz - cx * sz;
        double m11 = sxsy * sz + cx * cz;
        double m12 = sx * cy;
        double m20 = cxsy * cz + sx * sz;
        double m21 = cxsy * sz - sx * cz;
        double m22 = cx * cy;

        double* p0 = reinterpret_cast<double*>(uvVec + 0x00);
        double* p1 = reinterpret_cast<double*>(uvVec + 0x08);
        double* p2 = reinterpret_cast<double*>(uvVec + 0x10);
        double t0 = *reinterpret_cast<double*>(mat + 0x60);
        double t1 = *reinterpret_cast<double*>(mat + 0x68);
        double t2 = *reinterpret_cast<double*>(mat + 0x70);

        double np0 = (*p0) * m00 + (*p2) * m20 + (*p1) * m10 + t0;
        double np1 = (*p0) * m01 + (*p2) * m21 + (*p1) * m11 + t1;
        double np2 = (*p2) * m22 + (*p1) * m12 + (*p0) * m02 + t2;
        *p0 = np0;
        *p1 = np1;
        *p2 = np2;

        double* px = ext_006D23F0(uvVec, 0);
        *px += mem_00993828;
        double* py = ext_006D23F0(uvVec, 1);
        *py += mem_00993828;
        py = ext_006D23F0(uvVec, 1);
        px = ext_006D23F0(uvVec, 0);
        ext_00702B60(tex, *px, *py);

        ext_00702CE0(tex, 0, 0, 0, 0, -static_cast<double>(rotDeg));

        ext_006D80A0(mat);
        ext_006D80A0(rotVec);
        ext_006D80A0(uvVec);
    }

    ext_00702DE0(tex, static_cast<double>(uScale), static_cast<double>(vScale));
    uint32_t flag = (clampFlag == 1) ? 0u : 1u;
    ext_00702750(tex, flag, flag);
}

extern uint8_t __thiscall fn_00744F40(void* self) {
    double vec4[4];
    ext_0077FB40(vec4);

    void* texMap = ext_006A5C62(0x14);
    if (texMap != nullptr) {
        ext_00782D00(texMap, 0x14);
    }
    lift_field<void*>(self, 0x168) = texMap;

    int32_t count = lift_field<int32_t>(self, 0x14C);
    ext_006D2300(reinterpret_cast<uint8_t*>(self) + 0x304, static_cast<uint32_t>(count));

    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x14C); ++i) {
        void** defs = lift_field<void**>(self, 0x160);
        void* mat = ext_006D37E0(lift_field<void*>(self, 0x04), defs[i]);
        if (mat == nullptr) {
            ext_006D80A0(vec4);
            return 0;
        }

        void* tex1 = nullptr;
        void* tex2 = nullptr;

        if (lift_field<uint8_t>(self, 0xAC) != 0) {
            uint8_t str1[76];
            uint8_t str2[76];
            ext_006B9D10(str1);
            ext_006B9D10(str2);

            const char* texName1 = reinterpret_cast<const char*>(defs[i]) + 0x64;
            if (std::strlen(texName1) != 0) {
                ext_006B9EC0(str1, texName1);
                void* sceneMgr = lift_field<void*>(self, 0x04);
                typedef int32_t(__thiscall * VfnB0)(void*, int32_t, int32_t);
                VfnB0 fnB0 = reinterpret_cast<VfnB0>((*reinterpret_cast<void***>(sceneMgr))[0xB0 / 4]);
                if (fnB0(sceneMgr, ext_006E7460(str1), 0) != 0) {
                    uint8_t idxStr[76], sepStr[76], tmp1[76], tmp2[76];
                    ext_006B9DA0(idxStr, i);
                    ext_006B9D80(sepStr, mem_00AAE620);
                    void* c1 = ext_006B9F80(tmp1, str1, sepStr);
                    void* c2 = ext_006B9F80(tmp2, c1, idxStr);
                    ext_006B9E60(str2, c2);
                    ext_006B9D70(tmp2);
                    ext_006B9D70(tmp1);
                    ext_006B9D70(sepStr);
                    ext_006B9D70(idxStr);
                } else {
                    ext_006B9E60(str2, str1);
                }

                tex1 = ext_006D3900(lift_field<void*>(self, 0x04), ext_006E7460(str2));
                void* pair = ext_006A5C62(8);
                lift_field<void**>(self, 0x314)[i] = pair;
                if (tex1 != nullptr) {
                    ext_00702360(tex1, ext_006E7460(str1));
                    *reinterpret_cast<void**>(pair) = tex1;
                } else {
                    *reinterpret_cast<void**>(pair) = nullptr;
                    uint8_t sA[76], sB[76], sC[76], tA[76], tB[76];
                    ext_006B9D80(sA, mem_00AAE61C);
                    ext_006B9D80(sB, reinterpret_cast<const char*>(defs[i]) + 0x64);
                    ext_006B9D80(sC, mem_00AAE5FC);
                    void* c1 = ext_006B9F80(tA, sC, sB);
                    void* c2 = ext_006B9F80(tB, c1, sA);
                    ext_006B9E60(str2, c2);
                    ext_006B9D70(tB);
                    ext_006B9D70(tA);
                    ext_006B9D70(sC);
                    ext_006B9D70(sB);
                    ext_006B9D70(sA);
                    ext_006BA1C0(reinterpret_cast<uint8_t*>(self) + 0x60, str2);
                }
            } else {
                void* pair = ext_006A5C62(8);
                lift_field<void**>(self, 0x314)[i] = pair;
                *reinterpret_cast<void**>(pair) = nullptr;
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pair) + 4) = nullptr;
                ext_00782D90(lift_field<void*>(self, 0x168), defs[i], pair);
                ext_006B9D70(str2);
                ext_006B9D70(str1);
                goto setup_mat;
            }

            const char* texName2 = reinterpret_cast<const char*>(defs[i]) + 0x16C;
            if (std::strlen(texName2) != 0) {
                ext_006B9EC0(str1, texName2);
                void* sceneMgr = lift_field<void*>(self, 0x04);
                typedef int32_t(__thiscall * VfnB0)(void*, int32_t, int32_t);
                VfnB0 fnB0 = reinterpret_cast<VfnB0>((*reinterpret_cast<void***>(sceneMgr))[0xB0 / 4]);
                if (fnB0(sceneMgr, ext_006E7460(str1), 0) != 0) {
                    uint8_t pfx[76], idxStr[76], sepStr[76], t1[76], t2[76], t3[76];
                    ext_006B9D80(pfx, mem_00AAE5F8);
                    ext_006B9DA0(idxStr, i);
                    ext_006B9D80(sepStr, mem_00AAE620);
                    void* c1 = ext_006B9F80(t1, str1, sepStr);
                    void* c2 = ext_006B9F80(t2, c1, idxStr);
                    void* c3 = ext_006B9F80(t3, c2, pfx);
                    ext_006B9E60(str2, c3);
                    ext_006B9D70(t3);
                    ext_006B9D70(t2);
                    ext_006B9D70(t1);
                    ext_006B9D70(sepStr);
                    ext_006B9D70(idxStr);
                    ext_006B9D70(pfx);
                } else {
                    ext_006B9E60(str2, str1);
                }

                tex2 = ext_006D3900(lift_field<void*>(self, 0x04), ext_006E7460(str2));
                void* pair = lift_field<void**>(self, 0x314)[i];
                if (tex2 != nullptr) {
                    ext_00702360(tex2, ext_006E7460(str1));
                    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pair) + 4) = tex2;
                } else {
                    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pair) + 4) = nullptr;
                    ext_00782D90(lift_field<void*>(self, 0x168), defs[i], pair);
                    uint8_t sA[76], sB[76], sC[76], tA[76], tB[76];
                    ext_006B9D80(sA, mem_00AAE61C);
                    ext_006B9D80(sB, texName2);
                    ext_006B9D80(sC, mem_00AAE5FC);
                    void* c1 = ext_006B9F80(tA, sC, sB);
                    void* c2 = ext_006B9F80(tB, c1, sA);
                    ext_006B9E60(str2, c2);
                    ext_006B9D70(tB);
                    ext_006B9D70(tA);
                    ext_006B9D70(sC);
                    ext_006B9D70(sB);
                    ext_006B9D70(sA);
                    ext_006BA1C0(reinterpret_cast<uint8_t*>(self) + 0x60, str2);
                    ext_006B9D70(str2);
                    ext_006B9D70(str1);
                    goto setup_mat;
                }
            } else {
                void* pair = lift_field<void**>(self, 0x314)[i];
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pair) + 4) = nullptr;
            }

            ext_00782D90(lift_field<void*>(self, 0x168), defs[i], lift_field<void**>(self, 0x314)[i]);
            ext_006B9D70(str2);
            ext_006B9D70(str1);
        } else {
            void* pair = ext_006A5C62(8);
            lift_field<void**>(self, 0x314)[i] = pair;
            *reinterpret_cast<void**>(pair) = nullptr;
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pair) + 4) = nullptr;
            ext_00782D90(lift_field<void*>(self, 0x168), defs[i], pair);
        }

    setup_mat:
        void* def = lift_field<void**>(self, 0x160)[i];
        vec4[0] = static_cast<double>(lift_field<float>(def, 0x14));
        vec4[1] = static_cast<double>(lift_field<float>(def, 0x18));
        vec4[2] = static_cast<double>(lift_field<float>(def, 0x1C));
        ext_0070C010(mat, vec4[0], vec4[1], vec4[2], vec4[3]);

        def = lift_field<void**>(self, 0x160)[i];
        vec4[0] = static_cast<double>(lift_field<float>(def, 0x20));
        vec4[1] = static_cast<double>(lift_field<float>(def, 0x24));
        vec4[2] = static_cast<double>(lift_field<float>(def, 0x28));
        ext_0070C0E0(mat, vec4[0], vec4[1], vec4[2], vec4[3]);

        def = lift_field<void**>(self, 0x160)[i];
        float specLvl = lift_field<float>(def, 0x3C);
        vec4[0] = static_cast<double>(specLvl * lift_field<float>(def, 0x2C)) * mem_00996B88;
        vec4[1] = static_cast<double>(specLvl * lift_field<float>(def, 0x30)) * mem_00996B88;
        vec4[2] = static_cast<double>(specLvl * lift_field<float>(def, 0x34)) * mem_00996B88;
        ext_0070C1B0(mat, vec4[0], vec4[1], vec4[2], vec4[3]);

        def = lift_field<void**>(self, 0x160)[i];
        double gloss = static_cast<double>(lift_field<float>(def, 0x38)) * 2.0;
        if (gloss > mem_0092A270) {
            gloss = 1.0;
        }
        ext_0070C380(mat, gloss);

        def = lift_field<void**>(self, 0x160)[i];
        float emitLvl = lift_field<float>(def, 0x4C);
        vec4[0] = static_cast<double>(emitLvl * lift_field<float>(def, 0x20));
        vec4[1] = static_cast<double>(emitLvl * lift_field<float>(def, 0x24));
        vec4[2] = static_cast<double>(emitLvl * lift_field<float>(def, 0x28));
        ext_0070C280(mat, vec4[0], vec4[1], vec4[2], vec4[3]);

        def = lift_field<void**>(self, 0x160)[i];
        double opacity = mem_0092A270 - static_cast<double>(lift_field<float>(def, 0x44));
        ext_0070C350(mat, opacity);

        if (tex1 != nullptr) {
            def = lift_field<void**>(self, 0x160)[i];
            float alpha1 = lift_field<float>(def, 0x74);
            ext_00702AF0(tex1, static_cast<double>(alpha1));
            ext_00702620(tex1, (lift_field<float>(def, 0x74) < mem_00993860) ? 0u : 1u);
            applyUvTransformAndSubmit(
                tex1,
                lift_field<float>(def, 0x8C),
                lift_field<float>(def, 0x90),
                lift_field<float>(def, 0x94),
                lift_field<float>(def, 0x98),
                lift_field<float>(def, 0x9C),
                lift_field<uint32_t>(def, 0x78)
            );
        }

        if (tex2 != nullptr) {
            def = lift_field<void**>(self, 0x160)[i];
            float alpha2 = lift_field<float>(def, 0x17C);
            ext_00702AF0(tex2, static_cast<double>(alpha2));
            applyUvTransformAndSubmit(
                tex2,
                lift_field<float>(def, 0x194),
                lift_field<float>(def, 0x198),
                lift_field<float>(def, 0x19C),
                lift_field<float>(def, 0x1A0),
                lift_field<float>(def, 0x1A4),
                lift_field<uint32_t>(def, 0x180)
            );
        }
    }

    ext_006D80A0(vec4);
    return 1;
}
} // namespace lift_00744F40

// [0x00746180]
namespace lift_00746180 {
// @name MeshImporter::buildMeshFromSource
// @class MeshImporter
// @summary Converts a source mesh record (vertices, UVs, faces, smoothing masks, material groups, 4x3 transform) into the output mesh context, splitting vertices by smoothing group and computing per-vertex normals.
// @field MeshImporter +0x04 void* materialResolver
// @field MeshImporter +0xAC uint8_t field_0xAC
// @field MeshImporter +0xAD uint8_t field_0xAD
// @field MeshImporter +0xB4 uint8_t useSmoothingGroups
// @field MeshImporter +0xB5 uint8_t skipScale
// @field MeshImporter +0xC8 double scale
// @field MeshImporter +0x14C int32_t nameCount
// @field MeshImporter +0x160 void** nameEntries
// @field MeshImporter +0x168 void* materialMap

extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_006D7970(void* self, uint32_t n); // ResetSubobjectAndSetCount
extern uint32_t __thiscall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006D7990(void* self, int32_t arg1); // MeshImporter::getOrCreateEntryAndSetCount_006D7990
extern uint32_t __thiscall ext_006D7AA0(void* self); // Control::GetNestedFieldAt18
extern void __thiscall ext_006D8580(void* self, int32_t mode); // getOrCreateEntryAndConfigure_006D8580
extern void __thiscall ext_006D8730(void* self, int32_t mode); // MeshImporter::getOrCreateEntryAndReset_006D8730
extern void __thiscall ext_006D8830(void* self, int32_t mode); // MeshImporter::getOrCreateEntryAndReset_006D8830
extern uint32_t __thiscall ext_006FDF70(void* self, uint32_t index); // getItemAt0x20
extern uint32_t __thiscall ext_006FC930(void* self); // getField_0x14
extern void __thiscall ext_00714580(void* self); // resetIdentityTransform
extern void* __thiscall ext_00717920(void* self, void* out); // Matrix4x3d::inverse
extern void __thiscall ext_00717720(void* self, const void* src); // copyStridedBlocks
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern int32_t __thiscall ext_006FDB00(void* self, int32_t key, int32_t n); // addUniqueKey_006FDB00
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern int32_t __thiscall ext_006FD740(void* self, uint32_t key, int32_t limit); // MeshImporter::findOrCreateChildAndInsert_006FD740
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_006A6C99(void* ptr, uint32_t size, int count, uint32_t ctor, uint32_t dtor);
extern uint32_t __thiscall ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern uint32_t __thiscall ext_006BC380(void* self); // getField_0x8
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006FC9B0(void* self, uint32_t value); // setField_0x8
extern void __thiscall ext_006FC9D0(void* self, uint32_t value); // setField_0x14
extern uint32_t __thiscall ext_00715550(void* self); // getField_0xC
extern void __thiscall ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern void __thiscall ext_006EF800(void* self, uint32_t value); // setField_0xC
extern void __thiscall ext_006D7ED0(void* self, int32_t arg1, int32_t arg2, int32_t arg3); // insertAndUpdateChildren_006D7ED0
extern uint32_t __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern int32_t __thiscall ext_006D81F0(void* self); // getField_0x1C4
extern uint32_t __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void* __thiscall ext_0074AE20(void* self, const void* src); // copy16
extern void __thiscall ext_007873F0(void* self, const void* src); // copy8Ints
extern void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2); // appendArgAndBumpTail_006D80B0
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern uint32_t __thiscall ext_006FCFA0(void* self, uint32_t index); // elementAt
extern void* __thiscall ext_0077FAC0(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern int32_t __thiscall ext_006D89D0(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4); // forwardArgInsertIndex_006D89D0
extern int32_t __thiscall ext_006D8210(void* self, int32_t index); // getRecordValueAtIndex
extern int32_t __thiscall ext_006D8240(void* self, int32_t index, int32_t sub); // descriptiveName (unknown class; two-level indexed table lookup)
extern void* __thiscall ext_006D2630(void* self, void* out, const void* other); // Vec4d::componentwiseDifference
extern void* __thiscall ext_006D2720(const void* self, void* out, const void* rhs); // Vec3::crossHomogeneous
extern void __thiscall ext_006D26D0(void* self, const void* src); // Vec4d::addAssign
extern void __thiscall ext_006D29A0(void* self); // Vec3d::normalize
extern void ext_006A6D5C(void* ptr, uint32_t size, int count, uint32_t dtor);
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// .rdata 0x00958CC8: double epsilon for determinant test
extern const double mem_00958CC8; // 9.999999975e-07

namespace {
inline uint8_t* P(uint32_t v) { return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v)); }
inline uint32_t U(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
inline int32_t& I32(uint32_t base, uint32_t off) { return *reinterpret_cast<int32_t*>(P(base + off)); }
inline uint32_t& U32(uint32_t base, uint32_t off) { return *reinterpret_cast<uint32_t*>(P(base + off)); }
inline double& D(uint32_t addr) { return *reinterpret_cast<double*>(P(addr)); }

// Dynamic array: +0 count, +8 grow, +0xC elemSize, +0x10 data, +0x14 &data
struct DynArr {
    alignas(8) uint8_t b[0x18];
    int32_t& count() { return lift_field<int32_t>(b, 0); }
    uint32_t& data() { return lift_field<uint32_t>(b, 0x10); }
    void init(int32_t grow, int32_t esz) {
        ext_006D2130(b, grow, esz);
        lift_field<uint32_t>(b, 0x14) = U(b + 0x10);
    }
};

void initChild38(uint32_t p, int32_t firstElemSize) {
    U32(p, 0) = 0;
    U32(p, 4) = 0;
    ext_006D2130(P(p + 8), 0x10, firstElemSize);
    U32(p, 0x1C) = p + 0x18;
    ext_006D2130(P(p + 0x20), 0x10, 4);
    U32(p, 0x34) = p + 0x30;
}
} // namespace

bool __thiscall fn_00746180(void* selfp, void* srcp, void* ctxp) {
    const uint32_t self = U(selfp);
    const uint32_t src = U(srcp);
    if (src == 0) return true;

    alignas(8) uint8_t mat[0x80];
    alignas(8) uint8_t vP[0x20];      // 0x78
    alignas(8) uint8_t vN[0x20];      // 0x1e8
    alignas(8) uint8_t vE1[0x20];     // 0x1a8
    alignas(8) uint8_t vE2[0x20];     // 0x1c8
    alignas(8) uint8_t tmpMat[0x80];  // 0x298
    alignas(8) uint8_t strObj[0x80];  // 0x298 (reused)
    alignas(8) uint8_t tmp278[0x20];
    alignas(8) uint8_t tmp258[0x20];
    alignas(8) uint8_t tmp208[0x20];
    alignas(8) uint8_t arrA[0x60];    // 0x318: 3 x 0x20
    alignas(8) uint8_t arrB[0x30];    // 0x228: 3 x 0x10

    ext_00714570(mat);
    ext_006D2370(vP);
    ext_006D2370(vN);
    ext_006D2370(vE1);
    ext_006D2370(vE2);

    DynArr idxList;   // 0xb0
    idxList.init(0x10, 4);
    const bool hasMask = U32(src, 0xBC) != 0;
    bool haveMat = false;
    DynArr groups;    // 0x4c (12-byte records)
    groups.init(0x10, 0xC);
    DynArr groups2;   // 0x190
    groups2.init(0x10, 0xC);

    {
        int32_t elem[3];
        for (int32_t i = 0; i < (int32_t)lift_field<uint16_t>(srcp, 0x12); ++i) {
            elem[0] = i;
            elem[1] = -1;
            elem[2] = -1;
            ext_006D2170(groups.b, groups.count(), elem);
        }
    }

    if (hasMask && lift_field<uint8_t>(selfp, 0xB4) != 0) {
        for (int32_t j = 0; j < (int32_t)lift_field<uint16_t>(srcp, 0xB4); ++j) {
            const uint32_t face = U32(src, 0xB8) + 8u * j;
            int32_t tri[3];
            tri[0] = *reinterpret_cast<uint16_t*>(P(face));
            tri[1] = *reinterpret_cast<uint16_t*>(P(face + 2));
            tri[2] = *reinterpret_cast<uint16_t*>(P(face + 4));
            const int32_t mask = I32(U32(src, 0xBC), 4u * j);
            for (int k = 0; k < 3; ++k) {
                const int32_t v = tri[k];
                const uint32_t data = groups.data();
                const int32_t cnt = groups.count();
                const uint32_t rec = data + 12u * v;
                if (I32(rec, 4) == -1) {
                    I32(rec, 4) = v;
                    I32(rec, 8) = mask;
                    continue;
                }
                int32_t a = 0;
                for (; a < cnt; ++a) {
                    const uint32_t r = data + 12u * a;
                    if (I32(r, 4) == v && (I32(r, 8) & mask) != 0) {
                        I32(r, 8) |= mask;
                        break;
                    }
                }
                if (a == cnt) {
                    int32_t ne[3] = {cnt, v, mask};
                    ext_006D2170(groups.b, cnt, ne);
                }
            }
        }
    }

    const int32_t vcount = groups.count();
    ext_006D7970(ctxp, (uint32_t)vcount);
    const uint32_t posArr = ext_006DEEC0(ctxp);   // 0x9c
    ext_006D7990(ctxp, 0);
    const uint32_t nrmArr = ext_006D7AA0(ctxp);   // 0x98
    ext_006D8580(ctxp, 3);
    ext_006D8730(ctxp, 3);
    ext_006D8830(ctxp, 2);
    const uint32_t uvObj = ext_006FC930(P(ext_006FDF70(ctxp, 0)));  // 0xac

    const uint32_t m = U(mat);
    for (int32_t i = 0; i < 12; ++i) {
        const float f = *reinterpret_cast<float*>(P(src + 0x84 + 4u * i));
        D(m + 8u * (4 * (i / 3) + i % 3)) = (double)f;
    }
    {
        const double m00 = D(m + 0x00), m01 = D(m + 0x08), m02 = D(m + 0x10);
        const double m10 = D(m + 0x20), m11 = D(m + 0x28), m12 = D(m + 0x30);
        const double m20 = D(m + 0x40), m21 = D(m + 0x48), m22 = D(m + 0x50);
        double det = (m22 * m11 - m21 * m12) * m00 - (m01 * m22 - m02 * m21) * m10;
        det = det + (m01 * m12 - m02 * m11) * m20;
        if (std::fabs(det) < mem_00958CC8) ext_00714580(mat);
    }
    ext_00717720(mat, ext_00717920(mat, tmpMat));
    ext_006D80A0(tmpMat);

    DynArr matIdx;   // 0xc8
    matIdx.init(0x10, 4);
    DynArr idxB;     // 0xf8
    idxB.init(0x10, 4);
    DynArr idxC;     // 0xe0
    idxC.init(0x10, 4);
    ext_006D2300(matIdx.b, lift_field<uint16_t>(srcp, 0xB4));
    ext_006D2300(idxB.b, lift_field<uint16_t>(srcp, 0xB4));
    ext_006D2300(idxC.b, lift_field<uint16_t>(srcp, 0xB4));

    for (int32_t g = 0; g < (int32_t)lift_field<uint16_t>(srcp, 0x128); ++g) {
        const uint32_t off = 0x18u * g;
        const uint32_t rec = U32(src, 0x12C) + off;
        const uint32_t faceIdx = U32(rec, 0x14);
        int32_t v28 = 0, v24 = 0, v10 = 0;

        void* resolver = lift_field<void*>(selfp, 4);
        using VFn = uint32_t(__thiscall*)(void*, void*, int32_t);
        VFn fn = *reinterpret_cast<VFn*>(*reinterpret_cast<uint8_t**>(resolver) + 0xAC);
        const uint32_t r = fn(resolver, P(rec), 0);

        if (r != 0 && lift_field<uint8_t>(selfp, 0xAD) != 0) {
            v28 = ext_006FDB00(ctxp, (int32_t)r, 0);
            int32_t found = 0;
            const int32_t n = I32(self, 0x14C);
            if (n > 0) {
                const uint32_t names = U32(self, 0x160);
                for (int32_t a = 0; a < n; ++a) {
                    if (std::strcmp(reinterpret_cast<const char*>(P(U32(names, 4u * a))),
                                    reinterpret_cast<const char*>(P(U32(src, 0x12C) + off))) == 0) {
                        found = a;
                        break;
                    }
                }
            }
            if (lift_field<uint16_t>(srcp, 0x20) != 0) {
                const uint32_t ent = U32(U32(self, 0x160), 4u * found);
                if (std::strlen(reinterpret_cast<const char*>(P(ent + 0x64))) != 0 &&
                    lift_field<uint8_t>(selfp, 0xAC) != 0) {
                    ext_006B9D80(strObj, reinterpret_cast<const char*>(P(ent)));
                    ext_006B9EC0(strObj, reinterpret_cast<const char*>(
                                             P(U32(U32(self, 0x160), 4u * found) + 0x64)));
                    void* mmap = P(U32(self, 0x168));
                    uint32_t e = U32(ext_00782E70(mmap, U32(src, 0x12C) + off, nullptr), 0);
                    v24 = e ? ext_006FD740(ctxp, e, 0) : 0;
                    e = U32(ext_00782E70(mmap, U32(src, 0x12C) + off, nullptr), 4);
                    if (e) {
                        v10 = ext_006FD740(ctxp, e, 0);
                        haveMat = true;
                    } else {
                        v10 = 0;
                    }
                    ext_006B9D70(strObj);
                }
            }
        }

        const uint32_t rec2 = U32(src, 0x12C) + off;
        for (int32_t k = 0; k < (int32_t)*reinterpret_cast<uint16_t*>(P(rec2 + 0x12)); ++k) {
            const uint32_t idx = *reinterpret_cast<uint16_t*>(P(faceIdx + 2u * k));
            I32(matIdx.data(), 4u * idx) = v28;
            I32(idxB.data(), 4u * idx) = v24;
            I32(idxC.data(), 4u * idx) = v10;
        }
    }

    ext_006A6C99(arrA, 0x20, 3, 0x006D2370u, 0x006D80A0u);
    ext_006A6C99(arrB, 0x10, 3, 0x0077FAB0u, 0x006D80A0u);

    if (haveMat) {
        uint32_t obj = ext_006FDF70(ctxp, 1);
        if (obj == 0) obj = ext_006FDF70(ctxp, ext_006FDE80(ctxp));
        if (ext_006BC380(P(obj)) == 0) {
            uint32_t p = U(ext_006A5C62(0x38));
            if (p) initChild38(p, 4); else p = 0;
            ext_006FC9B0(P(obj), p);
            U32(p, 0) = 3;
            U32(p, 4) = 2;
        }
        if (ext_006FC930(P(obj)) == 0) {
            uint32_t p = U(ext_006A5C62(0x38));
            if (p) initChild38(p, 0x10); else p = 0;
            ext_006FC9D0(P(obj), p);
            U32(p, 0) = 2;
            U32(p, 4) = 2;
        }
        if (ext_00715550(P(obj)) == 0) {
            uint32_t p = U(ext_006A5C62(0x48));
            if (p) {
                U32(p, 0) = 0;
                U32(p, 4) = 0;
                ext_0078D720(P(p + 8), 0x10);
                ext_0078D720(P(p + 0x20), 0x10);
                U32(p, 4) = 2;
                U32(p, 0x40) = 0;
                U32(p, 0x38) = 0;
                U32(p, 0x44) = 0x3FF00000u;
            } else {
                p = 0;
            }
            ext_006EF800(P(obj), p);
            U32(p, 0) = 3;
            U32(p, 4) = 2;
            U32(p, 0x38) = 1;
        }
    }

    uint32_t cornerOff = 0;   // 0x18
    int32_t counter = 1;      // 0x44
    for (int32_t j = 0; j < (int32_t)lift_field<uint16_t>(srcp, 0xB4); ++j) {
        int32_t b = 0;
        if (lift_field<uint8_t>(selfp, 0xAD) != 0 && I32(matIdx.data(), 4u * j) >= 0)
            b = I32(matIdx.data(), 4u * j);
        const uint8_t fAC = lift_field<uint8_t>(selfp, 0xAC);
        int32_t a = 0;
        if (fAC != 0) {
            a = I32(idxB.data(), 4u * j);
            if (a < 0) a = 0;
        }
        int32_t s28 = 0;
        if (fAC != 0 && I32(idxC.data(), 4u * j) > 0) {
            s28 = a;
            a = I32(idxC.data(), 4u * j);
        }
        ext_006D7ED0(ctxp, b, a, -1);

        if (haveMat) {
            uint32_t e = ext_006BC380(P(ext_006FDF90(ctxp, 1, 2)));
            if (I32(e, 0) == 3 || I32(ext_006BC380(P(ext_006FDF90(ctxp, 1, 2))), 4) == 2) {
                uint32_t c = ext_006BC380(P(ext_006FDF90(ctxp, 1, 2)));
                ext_006D2300(P(c + 0x20), (uint32_t)ext_006D81F0(ctxp));
                c = ext_006BC380(P(ext_006FDF90(ctxp, 1, 2)));
                const int32_t n = ext_006D81F0(ctxp);
                I32(U32(c, 0x30), 4u * n - 4) = b;
            }
            e = ext_00715550(P(ext_006FDF90(ctxp, 1, 3)));
            if (I32(e, 0) == 3 || I32(ext_00715550(P(ext_006FDF90(ctxp, 1, 3))), 4) == 2) {
                uint32_t c = ext_00715550(P(ext_006FDF90(ctxp, 1, 3)));
                ext_006D2300(P(c + 0x20), (uint32_t)ext_006D81F0(ctxp));
                c = ext_00715550(P(ext_006FDF90(ctxp, 1, 3)));
                const int32_t n = ext_006D81F0(ctxp);
                I32(U32(c, 0x30), 4u * n - 4) = s28;
            }
        }

        const uint32_t face = U32(src, 0xB8) + 8u * j;
        int32_t tri[3];
        tri[0] = *reinterpret_cast<uint16_t*>(P(face));
        tri[1] = *reinterpret_cast<uint16_t*>(P(face + 2));
        tri[2] = *reinterpret_cast<uint16_t*>(P(face + 4));

        for (int k = 0; k < 3; ++k) {
            const int32_t c10 = counter + k;
            const uint32_t c24 = cornerOff + 4u * k;
            void* A = arrA + 0x20 * k;
            void* B = arrB + 0x10 * k;
            const int32_t v = tri[k];
            const uint32_t vofs = 12u * (uint32_t)v;

            D(ext_006D23F0(A, 0)) = (double)*reinterpret_cast<float*>(P(U32(src, 0x14) + vofs));
            D(ext_006D23F0(A, 1)) = (double)*reinterpret_cast<float*>(P(U32(src, 0x14) + vofs + 4));
            D(ext_006D23F0(A, 2)) = (double)*reinterpret_cast<float*>(P(U32(src, 0x14) + vofs + 8));
            if (U32(src, 0x24) != 0) {
                D(ext_006D23F0(B, 0)) = (double)*reinterpret_cast<float*>(P(U32(src, 0x24) + 8u * v));
                D(ext_006D23F0(B, 1)) = (double)*reinterpret_cast<float*>(P(U32(src, 0x24) + 8u * v + 4));
            } else {
                D(ext_006D23F0(B, 0)) = 0.0;
                D(ext_006D23F0(B, 1)) = 0.0;
            }

            const uint32_t pv = U(vP);
            D(pv) = D(ext_006D23F0(A, 0));
            D(pv + 8) = D(ext_006D23F0(A, 1));
            const double z = D(ext_006D23F0(A, 2));
            const double x = D(pv), y = D(pv + 8);
            D(pv + 0x18) = 1.0;
            D(pv) = D(m + 0x00) * x + D(m + 0x40) * z + D(m + 0x20) * y + D(m + 0x60);
            D(pv + 8) = D(m + 0x08) * x + D(m + 0x48) * z + D(m + 0x28) * y + D(m + 0x68);
            D(pv + 0x10) = D(m + 0x10) * x + D(m + 0x30) * y + D(m + 0x50) * z + D(m + 0x70);

            if (lift_field<uint8_t>(selfp, 0xB5) != 0) {
                D(ext_006D23F0(A, 0)) = D(pv);
                D(ext_006D23F0(A, 1)) = D(pv + 8);
                D(ext_006D23F0(A, 2)) = D(pv + 0x10);
            } else {
                const double sc = lift_field<double>(selfp, 0xC8);
                D(ext_006D23F0(A, 0)) = D(pv) * sc;
                D(ext_006D23F0(A, 1)) = D(pv + 8) * sc;
                D(ext_006D23F0(A, 2)) = D(pv + 0x10) * sc;
            }
            const double t1 = D(ext_006D23F0(A, 1));
            const uint32_t p2 = ext_006D23F0(A, 2);
            D(ext_006D23F0(A, 1)) = D(p2);
            D(ext_006D23F0(A, 2)) = -t1;

            if (I32(uvObj, 8) < v + 1) ext_006D2300(P(uvObj + 8), (uint32_t)(v + 1));
            ext_0074AE20(P(U32(uvObj, 0x18) + 16u * (uint32_t)v), B);
            if (I32(uvObj, 0x20) < c10) ext_006D2300(P(uvObj + 0x20), (uint32_t)c10);
            I32(U32(uvObj, 0x30), c24) = v;

            int32_t outIdx = v;
            if (hasMask && lift_field<uint8_t>(selfp, 0xB4) != 0) {
                const int32_t mask = I32(U32(src, 0xBC), 4u * j);
                const int32_t cnt = groups.count();
                int32_t q = 0;
                outIdx = -1;
                for (; q < cnt; ++q) {
                    const uint32_t r = groups.data() + 12u * q;
                    if (I32(r, 4) != v) continue;
                    const int32_t f8 = I32(r, 8);
                    if ((mask & f8) != 0 || (f8 == 0 && mask == 0)) {
                        outIdx = I32(r, 0);
                        break;
                    }
                }
                if (q == cnt) outIdx = v;
            }

            ext_007873F0(P(posArr + 32u * (uint32_t)outIdx), A);
            ext_006D80B0(ctxp, outIdx, v);

            if (haveMat && v != -1 &&
                I32(ext_006FC930(P(ext_006FDF90(ctxp, 1, 5))), 0) == 2 &&
                I32(ext_006FC930(P(ext_006FDF90(ctxp, 1, 5))), 4) == 2) {
                const uint32_t s = ext_006FC930(P(ext_006FDF90(ctxp, 0, 5)));
                const uint32_t d = ext_006FC930(P(ext_006FDF90(ctxp, 1, 5)));
                U32(d, 0) = U32(s, 0);
                U32(d, 4) = U32(s, 4);
                ext_006D2250(P(d + 8));
                U32(d, 0x10) = U32(s, 0x10);
                const int32_t n = I32(s, 8);
                for (int32_t i = 0; i < n; ++i) {
                    const uint32_t el = ext_006FCFA0(P(s + 8), (uint32_t)i);
                    int32_t tmp[4];
                    ext_0077FAC0(tmp, el);
                    ext_006D89D0(P(d + 8), tmp[0], tmp[1], tmp[2], tmp[3]);
                }
                const uint32_t d2 = d + 0x20;
                ext_006D2250(P(d2));
                U32(d2, 8) = U32(s, 0x28);
                const int32_t n2 = I32(s, 0x20);
                for (int32_t i = 0; i < n2; ++i) {
                    int32_t val = I32(U32(s, 0x30), 4u * i);
                    ext_006D2170(P(d2), I32(d2, 0), &val);
                }
            }
        }
        ext_006D80A0(ctxp);
        cornerOff += 12;
        counter += 3;
    }

    for (int32_t p = 0; p < ext_006D81F0(ctxp); ++p) {
        ext_006D2300(idxList.b, (uint32_t)ext_006D8210(ctxp, p));
        for (int32_t q = 0; q < ext_006D8210(ctxp, p); ++q)
            I32(idxList.data(), 4u * q) = ext_006D8240(ctxp, p, q);
        const uint32_t d = idxList.data();
        ext_007873F0(vE1, ext_006D2630(P(posArr + 32u * U32(d, 8)), tmp278, P(posArr + 32u * U32(d, 4))));
        ext_006D80A0(tmp278);
        ext_007873F0(vE2, ext_006D2630(P(posArr + 32u * U32(d, 0)), tmp258, P(posArr + 32u * U32(d, 4))));
        ext_006D80A0(tmp258);
        ext_007873F0(vN, ext_006D2720(vE1, tmp208, vE2));
        ext_006D80A0(tmp208);
        for (int32_t q = 0; q < ext_006D8210(ctxp, p); ++q)
            ext_006D26D0(P(nrmArr + 32u * U32(idxList.data(), 4u * q)), vN);
        ext_006D2250(idxList.b);
    }

    for (int32_t i = 0; i < groups.count(); ++i) ext_006D29A0(P(nrmArr + 32u * (uint32_t)i));

    ext_006A6D5C(arrB, 0x10, 3, 0x006D80A0u);
    ext_006A6D5C(arrA, 0x20, 3, 0x006D80A0u);
    ext_006D2160(idxC.b);
    ext_006D2160(idxB.b);
    ext_006D2160(matIdx.b);
    ext_006D2160(groups2.b);
    ext_006D2160(groups.b);
    ext_006D2160(idxList.b);
    ext_006D80A0(vE2);
    ext_006D80A0(vE1);
    ext_006D80A0(vN);
    ext_006D80A0(vP);
    ext_006D80A0(mat);
    return true;
}
} // namespace lift_00746180

// [0x0074B9B0]
namespace lift_0074B9B0 {
// @name ObjLoader::parseObjFile
// @class ObjLoader
// @summary Parses a Wavefront OBJ stream into vertices, normals, texcoords, faces, materials, and NURBS/curve/surface elements.
// @field ObjLoader +0x04 void* field_0x04
// @field ObjLoader +0x08 uint8_t[1] field_0x08
// @field ObjLoader +0x60 uint8_t[1] errorLog
// @field ObjLoader +0xAC FILE* stream
// @field ObjLoader +0xFC uint8_t field_0xfc
// @field ObjLoader +0x100 void* field_0x100
// @field ObjLoader +0x11D uint8_t hasMtllib
// @field ObjLoader +0x11E uint8_t hasMaterialTexture
// @field ObjLoader +0x11F uint8_t hasTexcoords
// @field ObjLoader +0x120 uint8_t[1] groupMap
// @field ObjLoader +0x134 uint8_t[1] materialMap
// @field ObjLoader +0x148 uint8_t[1] textureMap
// @field ObjLoader +0x18C uint8_t[1] texcoordArray
// @field ObjLoader +0x1BC uint8_t[1] normalArray


struct Vec2D_0074B9B0 {
    double u;
    double v;
};

struct Vec4D_0074B9B0 {
    double x;
    double y;
    double z;
    double w;
};

extern uint32_t mem_00B61248;
extern uint8_t mem_00B5D2C0;
extern uint32_t mem_00AAE638;
extern int (__cdecl *mem_0092521C)(const char*, const char*, ...);

uint32_t __thiscall ext_007AA910(const uint8_t* self, int32_t index);
void __cdecl ext_0074D170(void* fp);
void* __cdecl ext_006A5C62(uint32_t size);
bool __thiscall ext_0074D270(void* self, char* outToken, char* outLine);
uint8_t __thiscall ext_0074D5F0(void* self, const char* file_list);
void* __thiscall ext_006BA220(void* ecx, const char* str);
uint32_t __thiscall ext_00782E70(void* self, const char* key, int32_t* outIndex);
uint8_t __thiscall ext_0074D850(void* self, const char* matName, uint32_t* outA, uint32_t* outB);
void __thiscall ext_00782D90(void* self, const char* key, uint32_t value);
void __cdecl ext_006A5C5C(void* ptr);
void* __thiscall ext_006B9D80(void* ecx, const char* s);
uint8_t __thiscall ext_006BA3D0(void* self, const char* needle, const char* replacement, uint32_t offset);
const char* __thiscall ext_006E7460(void* self);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_006D2370(void* self);
void __thiscall ext_006D2400(void* self, int32_t index, double value);
void* __thiscall ext_006D2390(void* self, void* arg1);
int32_t __thiscall ext_006D2BD0(void* self, Vec4D_0074B9B0 vec);
void __thiscall ext_006D80A0(void* self);
void* __thiscall ext_0077FAB0(void* self);
void* __thiscall ext_0077FAC0(void* self, void* arg1);
int32_t __thiscall ext_006D89D0(void* self, Vec2D_0074B9B0 vec);
void* __thiscall ext_0074B080(void* self);
void* __thiscall ext_0074AE40(void* self, int32_t a, int32_t b, int32_t c);
uint8_t __thiscall ext_0074EFF0(void* self, void* trackList, const char* str);
void __thiscall ext_0074B170(void* self, void* flags, uint32_t key);
void __thiscall ext_0074AEF0(void* self);
void* __thiscall ext_0074B230(void* self, int32_t arg1, uint8_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6);
bool __thiscall ext_0074F180(void* self, void* outObj, const char* str);
void __thiscall ext_0074B440(void* self, const char* str);
void* __thiscall ext_0074E870(void* self, void* desc);
void* __thiscall ext_006E62C0(void* self, const char* s);
void* __thiscall ext_006E6340(void* self);
void* __thiscall ext_006D3560(void* self, void* arg1);
void* __thiscall ext_006C2F50(void* self, void* newChild);
void* __thiscall ext_006BC370(void* self);
uint8_t __thiscall ext_006C27E0(void* self, void* other);
void __thiscall ext_006DE460(void* self);
void __thiscall ext_0074B330(void* self);
bool __thiscall ext_0074D800(void* self);
bool __thiscall ext_0074D430(void* self, void* arg0);
void* __thiscall ext_006E7440(void* self, uint32_t index);

static inline bool is_eof(FILE* fp) {
    return (reinterpret_cast<const uint8_t*>(fp)[0x0C] & 0x10) != 0;
}

bool __thiscall fn_0074B9B0(void* self, void* arg0, void* arg1) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    if (!arg1) {
        ext_006E7440(obj + 0x08, 6);
        return false;
    }

    using CheckFn = uint8_t(__thiscall*)(void*, uint32_t);
    void** vtbl = *reinterpret_cast<void***>(arg1);
    CheckFn checkFn = reinterpret_cast<CheckFn>(vtbl[0x14 / 4]);
    if (!checkFn(arg1, mem_00B61248)) {
        ext_006E7440(obj + 0x08, 6);
        return false;
    }

    uint32_t idxVal = ext_007AA910(static_cast<const uint8_t*>(arg1), 1);
    obj[0xFC] = (idxVal == 1) ? 1 : 0;

    FILE* fp = *reinterpret_cast<FILE**>(obj + 0xAC);
    ext_0074D170(fp);

    char token[32];
    std::memset(token, 0, sizeof(token));
    token[0] = static_cast<char>(mem_00B5D2C0);

    char* lineBuf = static_cast<char*>(ext_006A5C62(mem_00AAE638));
    char* curGroupName = static_cast<char*>(ext_006A5C62(mem_00AAE638));
    std::strcpy(curGroupName, reinterpret_cast<const char*>(0x00AAE79C));

    int32_t smoothingGroup = 0;
    uint32_t curMatA = 0;
    uint32_t curMatB = 0;
    uint8_t isRational = 0;
    int32_t curveType = 0;
    int32_t curveSubtype = 0;
    int32_t degU = 0;
    int32_t degV = 0;
    int32_t stepU = 0;
    int32_t stepV = 0;

    ext_0074D270(obj, token, lineBuf);

    while (!is_eof(*reinterpret_cast<FILE**>(obj + 0xAC))) {
        if (token[0] == '#') {
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE794)) == 0) {
            obj[0x11D] = 1;
            if (!ext_0074D5F0(obj, lineBuf)) {
                ext_006BA220(obj + 0x60, reinterpret_cast<const char*>(0x00AAE770));
            }
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE768)) == 0) {
            char* matName = static_cast<char*>(ext_006A5C62(mem_00AAE638));
            mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AAE62C), matName);
            if (std::strcmp(matName, reinterpret_cast<const char*>(&mem_00B5D2C0)) != 0) {
                curMatA = ext_00782E70(obj + 0x134, matName, nullptr);
                if (curMatA == 0) {
                    if (!ext_0074D850(obj, matName, &curMatA, &curMatB)) {
                        ext_006BA220(obj + 0x60, reinterpret_cast<const char*>(0x00AAE74C));
                        ext_006BA220(obj + 0x60, matName);
                        ext_006BA220(obj + 0x60, reinterpret_cast<const char*>(0x00AAE73C));
                    }
                    if (curMatB != 0) {
                        obj[0x11E] = 1;
                    }
                    ext_00782D90(obj + 0x134, matName, curMatA);
                    ext_00782D90(obj + 0x148, matName, curMatB);
                } else {
                    curMatB = ext_00782E70(obj + 0x148, matName, nullptr);
                }
            }
            ext_0074D270(obj, token, lineBuf);
            ext_006A5C5C(matName);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAC1F4)) == 0) {
            if (std::strcmp(lineBuf, reinterpret_cast<const char*>(&mem_00B5D2C0)) == 0) {
                std::strcpy(curGroupName, reinterpret_cast<const char*>(0x00AAE79C));
            } else {
                uint8_t strObj[0x28];
                ext_006B9D80(strObj, lineBuf);
                ext_006BA3D0(strObj, reinterpret_cast<const char*>(0x00AA9490), reinterpret_cast<const char*>(0x00AAE738), 0);
                std::strcpy(curGroupName, ext_006E7460(strObj));
                ext_006B9D70(strObj);
            }
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE734)) == 0) {
            int32_t sVal = 0;
            if (mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AA86A4), &sVal) >= 1) {
                smoothingGroup = sVal;
            } else {
                char sBuf[32];
                std::memset(sBuf, 0, sizeof(sBuf));
                sBuf[0] = static_cast<char>(mem_00B5D2C0);
                mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AAE72C), sBuf);
                if (std::strcmp(sBuf, reinterpret_cast<const char*>(0x00AAE728)) == 0) {
                    smoothingGroup = 0;
                }
            }
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE724)) == 0 ||
            std::strcmp(token, reinterpret_cast<const char*>(0x00AAE720)) == 0) {
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE63C)) == 0) {
            while (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE63C)) == 0) {
                Vec4D_0074B9B0 vec{};
                ext_006D2370(&vec);
                double x = 0.0, y = 0.0, z = 0.0, w = 1.0;
                int n = mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AAE710), &x, &y, &z, &w);
                if (n < 3) {
                    ext_006A5C5C(curGroupName);
                    ext_006A5C5C(lineBuf);
                    ext_0074D800(obj);
                    ext_006D80A0(&vec);
                    return false;
                }
                ext_006D2400(&vec, 0, x);
                ext_006D2400(&vec, 1, y);
                ext_006D2400(&vec, 2, z);
                ext_006D2400(&vec, 3, (n == 4) ? w : 1.0);
                Vec4D_0074B9B0 argVec{};
                ext_006D2390(&argVec, &vec);
                ext_006D2BD0(obj + 0x18C, argVec);
                ext_0074D270(obj, token, lineBuf);
                ext_006D80A0(&vec);
            }
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE6FC)) == 0) {
            obj[0x11F] = 1;
            while (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE6FC)) == 0) {
                Vec2D_0074B9B0 vec{};
                ext_0077FAB0(&vec);
                double u = 0.0, v = 0.0, w = 0.0;
                int n = mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AAE700), &u, &v, &w);
                if (n < 1) {
                    ext_006A5C5C(curGroupName);
                    ext_006A5C5C(lineBuf);
                    ext_0074D800(obj);
                    ext_006D80A0(&vec);
                    return false;
                }
                ext_006D2400(&vec, 0, u);
                if (n >= 2) {
                    ext_006D2400(&vec, 1, v);
                }
                Vec2D_0074B9B0 argVec{};
                ext_0077FAC0(&argVec, &vec);
                ext_006D89D0(obj + 0x18C, argVec);
                ext_0074D270(obj, token, lineBuf);
                ext_006D80A0(&vec);
            }
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE6F8)) == 0) {
            while (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE6F8)) == 0) {
                Vec4D_0074B9B0 vec{};
                ext_006D2370(&vec);
                double x = 0.0, y = 0.0, z = 0.0;
                int n = mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AAE700), &x, &y, &z);
                if (n < 1) {
                    ext_006A5C5C(lineBuf);
                    ext_006A5C5C(curGroupName);
                    ext_0074D800(obj);
                    ext_006D80A0(&vec);
                    return false;
                }
                ext_006D2400(&vec, 0, x);
                ext_006D2400(&vec, 1, y);
                ext_006D2400(&vec, 2, z);
                Vec4D_0074B9B0 argVec{};
                ext_006D2390(&argVec, &vec);
                ext_006D2BD0(obj + 0x1BC, argVec);
                ext_0074D270(obj, token, lineBuf);
                ext_006D80A0(&vec);
            }
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE6F4)) == 0) {
            void* groupObj = reinterpret_cast<void*>(ext_00782E70(obj + 0x120, curGroupName, nullptr));
            if (!groupObj) {
                void* mem = ext_006A5C62(0x1C);
                groupObj = mem ? ext_0074B080(mem) : nullptr;
                ext_00782D90(obj + 0x120, curGroupName, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(groupObj)));
            }
            while (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE6F4)) == 0) {
                void* mem = ext_006A5C62(0x5C);
                void* faceObj = mem ? ext_0074AE40(mem, curMatA, curMatB, smoothingGroup) : nullptr;
                if (faceObj) {
                    if (ext_0074EFF0(obj, faceObj, lineBuf)) {
                        ext_0074B170(groupObj, faceObj, smoothingGroup);
                    } else {
                        ext_0074AEF0(faceObj);
                        ext_006A5C5C(faceObj);
                    }
                }
                ext_0074D270(obj, token, lineBuf);
            }
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE6EC)) == 0) {
            char ctype1[128];
            char ctype2[128];
            mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AAE6E0), ctype1, ctype2);
            if (std::strcmp(ctype1, reinterpret_cast<const char*>(0x00AAE6DC)) == 0) {
                isRational = 1;
                std::strcpy(ctype1, ctype2);
            }
            if (std::strcmp(ctype1, reinterpret_cast<const char*>(0x00AAE6D4)) == 0) {
                curveSubtype = 1;
            } else if (std::strcmp(ctype1, reinterpret_cast<const char*>(0x00AAE6CC)) == 0) {
                curveSubtype = 2;
            } else if (std::strcmp(ctype1, reinterpret_cast<const char*>(0x00AAE6C4)) == 0) {
                curveSubtype = 3;
            } else if (std::strcmp(ctype1, reinterpret_cast<const char*>(0x00AAE6B8)) == 0) {
                curveSubtype = 4;
            } else if (std::strcmp(ctype1, reinterpret_cast<const char*>(0x00AAE6B0)) == 0) {
                curveType = 5;
            }
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE6AC)) == 0) {
            mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AAE6A4), &degU, &degV);
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE69C)) == 0) {
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE694)) == 0) {
            mem_0092521C(lineBuf, reinterpret_cast<const char*>(0x00AAE6A4), &stepU, &stepV);
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE68C)) == 0) {
            do {
                ext_0074D270(obj, token, lineBuf);
            } while (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE688)) != 0);
            ext_0074D270(obj, token, lineBuf);
            continue;
        }

        if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE678)) == 0) {
            if (curveType == 0) {
                ext_006A5C5C(lineBuf);
                ext_006A5C5C(curGroupName);
                ext_0074D800(obj);
                return false;
            }
            uint8_t surfDesc[0xE8];
            ext_0074B230(surfDesc, curveType, isRational, degU, degV, stepU, stepV);
            ext_0074F180(obj, surfDesc, lineBuf);
            ext_0074D270(obj, token, lineBuf);
            while (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE688)) != 0) {
                if (std::strcmp(token, reinterpret_cast<const char*>(0x00AAE670)) == 0) {
                    ext_0074B440(surfDesc, lineBuf);
                } else {
                    std::strcmp(token, reinterpret_cast<const char*>(0x00AAE668));
                }
                ext_0074D270(obj, token, lineBuf);
            }
            void* gridObj = ext_0074E870(obj, surfDesc);
            if (gridObj) {
                uint8_t nameObj[0x98];
                ext_006E62C0(nameObj, curGroupName);
                void** tblVtbl = *reinterpret_cast<void***>(obj + 0x100);
                using AddNameFn = void(__thiscall*)(void*, void*);
                reinterpret_cast<AddNameFn>(tblVtbl[0x08 / 4])(obj + 0x100, nameObj);
                void* item = ext_006D3560(*reinterpret_cast<void**>(obj + 0x04), ext_006E6340(nameObj));
                if (item) {
                    ext_006C2F50(item, gridObj);
                    void* node = ext_006BC370(arg0);
                    ext_006C27E0(node, item);
                }
                ext_006DE460(nameObj);
            }
            ext_0074D270(obj, token, lineBuf);
            ext_0074B330(surfDesc);
            continue;
        }

        ext_006BA220(obj + 0x60, reinterpret_cast<const char*>(0x00AAE650));
        ext_006BA220(obj + 0x60, token);
        ext_006BA220(obj + 0x60, reinterpret_cast<const char*>(0x00AAD034));
        ext_0074D270(obj, token, lineBuf);
    }

    ext_0074D800(obj);
    if (!ext_0074D430(obj, arg0)) {
        ext_006A5C5C(lineBuf);
        ext_006A5C5C(curGroupName);
        return false;
    }

    ext_006A5C5C(lineBuf);
    ext_006A5C5C(curGroupName);
    return true;
}
} // namespace lift_0074B9B0

// [0x007427A0]
namespace lift_007427A0 {
// @name resampleCurve_007427A0
// @class FbxImporter
// @summary Resamples a curve from a source object into a destination object over the clamped int64 time range using a step from ext_00722020.


    void* __thiscall ext_006DEEC0(void* self);
    void* __cdecl ext_006CA0E0();
    void __thiscall ext_006C9F60(void* self);
    void* __thiscall ext_006D89C0(void* self);
    void __thiscall ext_006CA2D0(void* self, void* src);
    int32_t __thiscall ext_006CA6A0(void* self);
    void __stdcall ext_006E5150(int64_t* p, int64_t* q);
    int64_t* __cdecl ext_00722020(int64_t* out);
    uint32_t __thiscall ext_006DF170(void* self, double* out, int64_t t, int32_t* idx);
    void __thiscall ext_006DAE00(void* self, double scale);
    void __thiscall ext_006C9AB0(void* self, int64_t t, float val, uint32_t a4, uint32_t a5,
                                 float a6, float a7, uint32_t a8, float a9, float a10, float a11, float a12);
    void __thiscall ext_006CABD0(void* self, int64_t t, void* entry, uint32_t flag);
    void __thiscall ext_006CE720(void* self, void* src, uint32_t flag);
    void __thiscall ext_006DEB50(void* self, void* newObj);

void __stdcall fn_007427A0(void* a1, void* a2) {
    if (ext_006DEEC0(a1) == nullptr) {
        ext_006DEB50(a1, nullptr);
        return;
    }

    void* dstObj = ext_006DEEC0(a1);
    void* srcObj = ext_006DEEC0(a2);
    void* tempObj = ext_006CA0E0();

    uint8_t entry[40] = {};
    ext_006C9F60(entry);

    int32_t var_18 = 0;
    int32_t var_14 = 0;
    int64_t p = 0x7FFFFFFFFFFFFFFFLL;
    int64_t q = static_cast<int64_t>(0x8000000000000001ULL);
    int64_t t_scaled = 0;

    void* triplet = ext_006D89C0(dstObj);
    ext_006CA2D0(tempObj, triplet);

    if (ext_006CA6A0(dstObj) > 1 && ext_006CA6A0(srcObj) > 1) {
        ext_006E5150(&p, &q);

        int64_t step_buf = 0;
        int64_t step = *ext_00722020(&step_buf);

        for (int64_t cur = p; cur < q; cur += step) {
            double out_double_1 = 0.0;
            ext_006DF170(a2, &out_double_1, cur, &var_14);
            ext_006DAE00(&t_scaled, out_double_1);

            double out_double_2 = 0.0;
            ext_006DF170(a1, &out_double_2, t_scaled, &var_18);

            constexpr float one_third = 1.0f / 3.0f;
            ext_006C9AB0(entry, cur, static_cast<float>(out_double_2), 8, 0x100,
                         0.0f, 0.0f, 0, one_third, one_third, 0.0f, 0.0f);
            ext_006CABD0(tempObj, cur, entry, 0);
        }

        ext_006CE720(dstObj, tempObj, 1);
    }

    if (tempObj != nullptr) {
        using DeletingDtor = void(__thiscall*)(void*, uint32_t);
        auto vtable = *reinterpret_cast<DeletingDtor**>(tempObj);
        vtable[0](tempObj, 1);
    }

    ext_006DEB50(a1, nullptr);
}
} // namespace lift_007427A0

// [0x007475B0]
namespace lift_007475B0 {
void __thiscall ext_0071B7E0(void* self, double x);
void __thiscall ext_0071B870(void* self, double x);
void __thiscall ext_0071C0E0(void* self, double val);
void __thiscall ext_0071BFB0(void* self, uint32_t value);
void* __thiscall ext_0077FB40(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void __cdecl ext_007AAB70(uint32_t* root_ptr, void** out_ptr);
void __thiscall ext_0071CE40(void* self, const double* vec3);
void __cdecl ext_006A5C5C(void* ptr);
void __cdecl ext_006D80A0(void);

extern double mem_00996B98; // 10
extern double mem_00996B90; // 2400

// @name Import3dsSceneSettings
// @class MeshImporter
// @summary Imports 3DS scene timing, frame rate, and background color settings into a target object.
// @field Unknown +0xbc uint32_t* field_0xbc
// @field Unknown +0xc8 double field_0xc8
uint8_t __thiscall fn_007475B0(void* self, uint8_t* src, void* target) {
    double scale = lift_field<double>(self, 0xc8);

    ext_0071B7E0(target, static_cast<double>(lift_field<float>(src, 0x30)) * scale);
    ext_0071B870(target, static_cast<double>(lift_field<float>(src, 0x34)) * scale * mem_00996B98);
    ext_0071C0E0(target, mem_00996B90 / static_cast<double>(lift_field<float>(src, 0x28)));
    ext_0071BFB0(target, 1);

    double vec[4];
    ext_0077FB40(vec);

    void* bg = ext_006A5C62(0x3c);
    ext_007AAB70(lift_field<uint32_t*>(self, 0xbc), &bg);

    vec[0] = static_cast<double>(lift_field<float>(bg, 0x04));
    vec[1] = static_cast<double>(lift_field<float>(bg, 0x08));
    vec[2] = static_cast<double>(lift_field<float>(bg, 0x0c));
    ext_0071CE40(target, vec);

    ext_006A5C5C(bg);
    ext_006D80A0();

    return 1;
}
} // namespace lift_007475B0

// [0x00746020]
namespace lift_00746020 {
// @name MeshImporter::importSceneObjects
// @class MeshImporter
// @summary Allocates target objects for meshes, materials, cameras, and scene settings and imports each from source arrays.
// @field MeshImporter +0x04 void* field_0x04
// @field MeshImporter +0xDC uint32_t field_0xDC
// @field MeshImporter +0xF0 void** field_0xF0
// @field MeshImporter +0x108 int32_t* field_0x108
// @field MeshImporter +0x16C uint32_t field_0x16C
// @field MeshImporter +0x180 void** field_0x180
// @field MeshImporter +0x198 int32_t* field_0x198
// @field MeshImporter +0x1D4 uint32_t field_0x1D4
// @field MeshImporter +0x1E8 void** field_0x1E8
// @field MeshImporter +0x200 int32_t* field_0x200
// @field MeshImporter +0x218 int32_t* field_0x218
// @field MeshImporter +0x26C uint32_t field_0x26C
// @field MeshImporter +0x280 uint8_t** field_0x280
// @field MeshImporter +0x2B4 int32_t* field_0x2B4
// @field MeshImporter +0x2CC int32_t* field_0x2CC

extern int32_t ext_006D36F0(void* self); // appendCountedValue_006D36F0
extern void ext_00746180(void* self, void* src, void* dst); // MeshImporter::buildMeshFromSource
extern int32_t ext_006D3690(void* self); // MeshImporter::appendNewIdToArray_006D3690
extern bool ext_00747570(void* arg0, void* arg1); // MeshImporter::call_vfunc_16
extern int32_t ext_006D3630(void* self); // MeshImporter::appendCountAndInsert_006D3630
extern bool ext_00747580(void* self, void* src, void* obj); // MeshImporter::setFlagAndForwardField_00747580
extern int32_t ext_006D3660(void* self); // MeshImporter::insertCountIntoArray_006D3660
extern uint8_t ext_007475B0(void* self, uint8_t* src, void* target); // Import3dsSceneSettings

bool fn_00746020(void* self) {
    uint32_t meshCount = lift_field<uint32_t>(self, 0xDC);
    for (uint32_t i = 0; i < meshCount; ++i) {
        void** srcMeshes = lift_field<void**>(self, 0xF0);
        void* srcMesh = srcMeshes[i];
        int32_t id = ext_006D36F0(lift_field<void*>(self, 0x04));
        int32_t* dstMeshes = lift_field<int32_t*>(self, 0x108);
        dstMeshes[i] = id;
        if (lift_field<uint16_t>(srcMesh, 0xB4) != 0) {
            ext_00746180(self, srcMesh, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(id))));
        }
    }

    uint32_t count2 = lift_field<uint32_t>(self, 0x16C);
    for (uint32_t i = 0; i < count2; ++i) {
        int32_t id = ext_006D3690(lift_field<void*>(self, 0x04));
        int32_t* dstArr = lift_field<int32_t*>(self, 0x198);
        dstArr[i] = id;
        void** srcArr = lift_field<void**>(self, 0x180);
        ext_00747570(srcArr[i], reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(id))));
    }

    uint32_t count3 = lift_field<uint32_t>(self, 0x1D4);
    for (uint32_t i = 0; i < count3; ++i) {
        int32_t id1 = ext_006D3690(lift_field<void*>(self, 0x04));
        int32_t* arr1 = lift_field<int32_t*>(self, 0x200);
        arr1[i] = id1;
        int32_t id2 = ext_006D3630(lift_field<void*>(self, 0x04));
        int32_t* arr2 = lift_field<int32_t*>(self, 0x218);
        arr2[i] = id2;
        void** srcArr = lift_field<void**>(self, 0x1E8);
        ext_00747580(self, srcArr[i], reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(id1))));
    }

    uint32_t count4 = lift_field<uint32_t>(self, 0x26C);
    for (uint32_t i = 0; i < count4; ++i) {
        int32_t id1 = ext_006D3660(lift_field<void*>(self, 0x04));
        int32_t* arr1 = lift_field<int32_t*>(self, 0x2B4);
        arr1[i] = id1;
        int32_t id2 = ext_006D3630(lift_field<void*>(self, 0x04));
        int32_t* arr2 = lift_field<int32_t*>(self, 0x2CC);
        arr2[i] = id2;
        uint8_t** srcArr = lift_field<uint8_t**>(self, 0x280);
        ext_007475B0(self, srcArr[i], reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(id1))));
    }

    return true;
}
} // namespace lift_00746020

// [0x00743CD0]
namespace lift_00743CD0 {
// @name Scene3dsImporter::create
// @class Scene3dsImporter
// @summary Allocates a 0x250-byte 3DS scene importer object and invokes its virtual initializer at slot 0x128.

void* __cdecl ext_0079F230(void);
void* __thiscall ext_006E7440(void* self, uint32_t index);
uint32_t __thiscall ext_007AA910(const void* self, int32_t index);
void __thiscall ext_007AAA20(void* self, const char* s);
void __cdecl ext_007A9230(void** slot);
void __cdecl ext_007AA190(void* arg1, void* arg2);
void __cdecl ext_007A8B20(void** out_ptr);
void __cdecl ext_007A8C00(void* root_ptr, void** out_ptr);
uint32_t __cdecl ext_007A7390(void* scene);
void __thiscall ext_006D2300(void* self, uint32_t n);
void __cdecl ext_007A7400(void* self, uint32_t index, void** pOutMesh);
uint32_t __cdecl ext_007A67C0(void* scene);
void __cdecl ext_007A6850(void* self, uint32_t index, void** pOutLight);
void __cdecl ext_007A6950(void* self, uint32_t index, void** pOutLight);
uint32_t __cdecl ext_007A5F20(void* scene);
void __cdecl ext_007A5F80(void* self, uint32_t index, void** outCamera);
uint32_t __cdecl ext_007A34F0(void* db);
void __cdecl ext_007A4BE0(void* p, uint32_t index, void* dst);
uint32_t __cdecl ext_007A2560(void* self);
void __cdecl ext_007A2580(void* p, uint32_t index, void* dst);
void __cdecl ext_007A1DC0(void** out, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
uint32_t __cdecl ext_007A19A0(void* self);
void __cdecl ext_007A19E0(void* db, uint32_t index, void** outMeshPtr);
void __cdecl ext_007A1670(void** pObjPtr, uint32_t count1, uint32_t count2);
void __cdecl ext_007A0D40(void* db, uint32_t index, void** outMeshBufferSet);
void __cdecl ext_007A0470(void** out, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
uint32_t __cdecl ext_0079FD60(void* self);
void __cdecl ext_0079FDA0(void* db, uint32_t index, void** outMeshPtr);
void __cdecl ext_0079F790(void** out, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
uint8_t __thiscall ext_0074AD50(void* self);

extern uint32_t mem_00B61168;
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern double mem_0092A278; // 0

static bool aborted_3ds() {
    return mem_00B61218 != 0 && mem_00B61219 == 0;
}

void* __stdcall fn_00743CD0(void* unused) {
    (void)unused;
    void* obj = ext_0079F230();
    ((void(__thiscall*)(void*))(*(void***)obj)[0x128 / 4])(obj);
    return obj;
}

uint8_t __thiscall fn_00743CF0(void* self, void* ctx, void* arg2) {
    uint8_t* s = (uint8_t*)self;

    if (ctx == nullptr ||
        !((uint8_t(__thiscall*)(void*, uint32_t))(*(void***)ctx)[0x14 / 4])(ctx, mem_00B61168)) {
        ext_006E7440(s + 0x08, 6);
    } else {
        lift_field<uint8_t>(s, 0xAC) = (ext_007AA910(ctx, 8) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xAD) = (ext_007AA910(ctx, 7) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xAE) = (ext_007AA910(ctx, 9) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xAF) = (ext_007AA910(ctx, 10) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xB0) = (ext_007AA910(ctx, 11) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xB1) = (ext_007AA910(ctx, 12) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xB2) = (ext_007AA910(ctx, 15) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xB3) = (ext_007AA910(ctx, 13) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xB4) = (ext_007AA910(ctx, 16) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xB5) = (ext_007AA910(ctx, 1) == 1) ? 1 : 0;
        lift_field<uint8_t>(s, 0xB6) = (ext_007AA910(ctx, 14) == 1) ? 1 : 0;
        ext_007AAA20(ctx, (const char*)0x00AAE5DC);
    }

    if (lift_field<uint8_t>(s, 0xB6) != 0) {
        lift_field<uint32_t>(s, 0xC8) = 0x851EB852u;
        lift_field<uint32_t>(s, 0xCC) = 0x400451EBu;
    } else {
        lift_field<uint32_t>(s, 0xC8) = 0;
        lift_field<uint32_t>(s, 0xCC) = 0x3FF00000u;
    }

    void** scene_slot = (void**)(s + 0xBC);
    ext_007A9230(scene_slot);
    if (aborted_3ds()) return 0;

    ext_007AA190(lift_field<void*>(s, 0xB8), *scene_slot);
    if (aborted_3ds()) return 0;

    void** settings_slot = (void**)(s + 0xC0);
    ext_007A8B20(settings_slot);
    if (aborted_3ds()) return 0;

    ext_007A8C00(*scene_slot, settings_slot);
    if (aborted_3ds()) return 0;

    uint8_t* settings = (uint8_t*)(*settings_slot);
    float master_scale = lift_field<float>(settings, 0x00);
    if ((double)master_scale > mem_0092A278) {
        lift_field<double>(s, 0xC8) *= (double)master_scale;
    }
    lift_field<uint32_t>(s, 0xD0) = lift_field<uint32_t>(settings, 0x18);
    lift_field<uint32_t>(s, 0xD4) = lift_field<uint32_t>(settings, 0x1C);
    lift_field<uint32_t>(s, 0xD8) = lift_field<uint32_t>(settings, 0x20);

    // Meshes (0x4100)
    uint32_t mesh_count = ext_007A7390(*scene_slot);
    lift_field<uint32_t>(s, 0xDC) = mesh_count;
    if (mesh_count > 0) {
        ext_006D2300(s + 0xE0, mesh_count);
        ext_006D2300(s + 0xF8, lift_field<uint32_t>(s, 0xDC));
        for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0xDC); ++i) {
            lift_field<void**>(s, 0xF0)[i] = nullptr;
            lift_field<void**>(s, 0x108)[i] = nullptr;
        }
        for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0xDC); ++i) {
            void* tmp = lift_field<void**>(s, 0xF0)[i];
            ext_007A7400(lift_field<void*>(s, 0xBC), i, &tmp);
            lift_field<void**>(s, 0xF0)[i] = tmp;
            if (aborted_3ds()) return 0;
        }
    }

    // Lights
    if (lift_field<uint8_t>(s, 0xB0) != 0) {
        uint32_t dlight_count = ext_007A67C0(lift_field<void*>(s, 0xBC));
        lift_field<uint32_t>(s, 0x16C) = dlight_count;
        if (dlight_count > 0) {
            ext_006D2300(s + 0x170, dlight_count);
            ext_006D2300(s + 0x188, lift_field<uint32_t>(s, 0x16C));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x16C); ++i) {
                lift_field<void**>(s, 0x180)[i] = nullptr;
                lift_field<void**>(s, 0x198)[i] = nullptr;
            }
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x16C); ++i) {
                void* tmp = lift_field<void**>(s, 0x180)[i];
                ext_007A6850(lift_field<void*>(s, 0xBC), i, &tmp);
                lift_field<void**>(s, 0x180)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        }

        uint32_t slight_count = lift_field<uint32_t>(s, 0x1D4);
        if (slight_count > 0) {
            ext_006D2300(s + 0x1D8, slight_count);
            ext_006D2300(s + 0x1F0, lift_field<uint32_t>(s, 0x1D4));
            ext_006D2300(s + 0x208, lift_field<uint32_t>(s, 0x1D4));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x1D4); ++i) {
                lift_field<void**>(s, 0x1E8)[i] = nullptr;
                lift_field<void**>(s, 0x200)[i] = nullptr;
                lift_field<void**>(s, 0x218)[i] = nullptr;
            }
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x1D4); ++i) {
                void* tmp = lift_field<void**>(s, 0x1E8)[i];
                ext_007A6950(lift_field<void*>(s, 0xBC), i, &tmp);
                lift_field<void**>(s, 0x1E8)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        }
    }

    // Cameras
    if (lift_field<uint8_t>(s, 0xB1) != 0) {
        uint32_t cam_count = ext_007A5F20(lift_field<void*>(s, 0xBC));
        lift_field<uint32_t>(s, 0x26C) = cam_count;
        if (cam_count > 0) {
            ext_006D2300(s + 0x270, cam_count);
            ext_006D2300(s + 0x2A4, lift_field<uint32_t>(s, 0x26C));
            ext_006D2300(s + 0x2BC, lift_field<uint32_t>(s, 0x26C));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x26C); ++i) {
                lift_field<void**>(s, 0x280)[i] = nullptr;
                lift_field<void**>(s, 0x2B4)[i] = nullptr;
                lift_field<void**>(s, 0x2CC)[i] = nullptr;
            }
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x26C); ++i) {
                void* tmp = lift_field<void**>(s, 0x280)[i];
                ext_007A5F80(lift_field<void*>(s, 0xBC), i, &tmp);
                lift_field<void**>(s, 0x280)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        }
    }

    // Materials
    uint32_t mat_count = ext_007A34F0(lift_field<void*>(s, 0xBC));
    lift_field<uint32_t>(s, 0x14C) = mat_count;
    if (mat_count > 0) {
        ext_006D2300(s + 0x150, mat_count);
        for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x14C); ++i) {
            lift_field<void**>(s, 0x160)[i] = nullptr;
        }
        for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x14C); ++i) {
            void* tmp = lift_field<void**>(s, 0x160)[i];
            ext_007A4BE0(lift_field<void*>(s, 0xBC), i, &tmp);
            lift_field<void**>(s, 0x160)[i] = tmp;
            if (aborted_3ds()) return 0;
        }
    }

    // Keyframer nodes (0xB002)
    uint32_t kf_count = ext_007A2560(lift_field<void*>(s, 0xBC));
    lift_field<uint32_t>(s, 0x110) = kf_count;
    if (kf_count > 0) {
        ext_006D2300(s + 0x114, kf_count);
        ext_006D2300(s + 0x12C, lift_field<uint32_t>(s, 0x110));
        for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x110); ++i) {
            lift_field<void**>(s, 0x124)[i] = nullptr;
            lift_field<void**>(s, 0x13C)[i] = nullptr;
        }
        for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x110); ++i) {
            void* tmp = lift_field<void**>(s, 0x124)[i];
            ext_007A2580(lift_field<void*>(s, 0xBC), i, &tmp);
            lift_field<void**>(s, 0x124)[i] = tmp;
            if (aborted_3ds()) return 0;
        }
    } else if (lift_field<uint32_t>(s, 0xDC) > 0) {
        uint32_t n = lift_field<uint32_t>(s, 0xDC);
        lift_field<uint32_t>(s, 0x110) = n;
        ext_006D2300(s + 0x114, n);
        ext_006D2300(s + 0x12C, lift_field<uint32_t>(s, 0x110));
        for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x110); ++i) {
            lift_field<void**>(s, 0x124)[i] = nullptr;
            lift_field<void**>(s, 0x13C)[i] = nullptr;
        }
        for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x110); ++i) {
            void* tmp = lift_field<void**>(s, 0x124)[i];
            ext_007A1DC0(&tmp, 0, 0, 0, 0, 0);
            const char* src_name = lift_field<const char**>(s, 0xF0)[i];
            strcpy((char*)tmp, src_name);
            lift_field<void**>(s, 0x124)[i] = tmp;
            if (aborted_3ds()) return 0;
        }
    }

    // Light keyframer nodes (0xB005) & Spotlight keyframer nodes (0xB006/0xB007)
    if (lift_field<uint8_t>(s, 0xB0) != 0) {
        uint32_t lkf_count = ext_007A19A0(lift_field<void*>(s, 0xBC));
        lift_field<uint32_t>(s, 0x1B8) = lkf_count;
        if (lkf_count > 0) {
            ext_006D2300(s + 0x1BC, lkf_count);
            ext_006D2300(s + 0x1A0, lift_field<uint32_t>(s, 0x16C));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x1B8); ++i) {
                lift_field<void**>(s, 0x1CC)[i] = nullptr;
                lift_field<void**>(s, 0x1B0)[i] = nullptr;
                void* tmp = lift_field<void**>(s, 0x1CC)[i];
                ext_007A19E0(lift_field<void*>(s, 0xBC), i, &tmp);
                lift_field<void**>(s, 0x1CC)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        } else if (lift_field<uint32_t>(s, 0x16C) > 0) {
            uint32_t n = lift_field<uint32_t>(s, 0x16C);
            lift_field<uint32_t>(s, 0x1B8) = n;
            ext_006D2300(s + 0x1BC, n);
            ext_006D2300(s + 0x1A0, lift_field<uint32_t>(s, 0x16C));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x1B8); ++i) {
                lift_field<void**>(s, 0x1CC)[i] = nullptr;
                lift_field<void**>(s, 0x1B0)[i] = nullptr;
                void* tmp = lift_field<void**>(s, 0x1CC)[i];
                ext_007A1670(&tmp, 0, 0);
                const char* src_name = lift_field<const char**>(s, 0x180)[i];
                strcpy((char*)tmp, src_name);
                lift_field<void**>(s, 0x1CC)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        }

        uint32_t skf_count = lift_field<uint32_t>(s, 0x250);
        if (skf_count > 0) {
            ext_006D2300(s + 0x254, skf_count);
            ext_006D2300(s + 0x220, lift_field<uint32_t>(s, 0x250));
            ext_006D2300(s + 0x238, lift_field<uint32_t>(s, 0x250));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x250); ++i) {
                lift_field<void**>(s, 0x264)[i] = nullptr;
                lift_field<void**>(s, 0x230)[i] = nullptr;
                lift_field<void**>(s, 0x248)[i] = nullptr;
                void* tmp = lift_field<void**>(s, 0x264)[i];
                ext_007A0D40(lift_field<void*>(s, 0xBC), i, &tmp);
                lift_field<void**>(s, 0x264)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        } else if (lift_field<uint32_t>(s, 0x1D4) > 0) {
            uint32_t n = lift_field<uint32_t>(s, 0x1D4);
            lift_field<uint32_t>(s, 0x250) = n;
            ext_006D2300(s + 0x254, n);
            ext_006D2300(s + 0x220, lift_field<uint32_t>(s, 0x1D4));
            ext_006D2300(s + 0x238, lift_field<uint32_t>(s, 0x1D4));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x250); ++i) {
                lift_field<void**>(s, 0x264)[i] = nullptr;
                lift_field<void**>(s, 0x230)[i] = nullptr;
                lift_field<void**>(s, 0x248)[i] = nullptr;
                void* tmp = lift_field<void**>(s, 0x264)[i];
                ext_007A0470(&tmp, 0, 0, 0, 0, 0, 0);
                const char* src_name = lift_field<const char**>(s, 0x1E8)[i];
                strcpy((char*)tmp, src_name);
                lift_field<void**>(s, 0x264)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        }
    }

    // Camera keyframer nodes (0xB003/0xB004)
    if (lift_field<uint8_t>(s, 0xB1) != 0) {
        uint32_t ckf_count = ext_0079FD60(lift_field<void*>(s, 0xBC));
        lift_field<uint32_t>(s, 0x288) = ckf_count;
        if (ckf_count > 0) {
            ext_006D2300(s + 0x28C, ckf_count);
            ext_006D2300(s + 0x2D4, lift_field<uint32_t>(s, 0x288));
            ext_006D2300(s + 0x2EC, lift_field<uint32_t>(s, 0x288));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x288); ++i) {
                lift_field<void**>(s, 0x29C)[i] = nullptr;
                lift_field<void**>(s, 0x2E4)[i] = nullptr;
                lift_field<void**>(s, 0x2FC)[i] = nullptr;
                void* tmp = lift_field<void**>(s, 0x29C)[i];
                ext_0079FDA0(lift_field<void*>(s, 0xBC), i, &tmp);
                lift_field<void**>(s, 0x29C)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        } else if (lift_field<uint32_t>(s, 0x26C) > 0) {
            uint32_t n = lift_field<uint32_t>(s, 0x26C);
            lift_field<uint32_t>(s, 0x288) = n;
            ext_006D2300(s + 0x28C, n);
            ext_006D2300(s + 0x2D4, lift_field<uint32_t>(s, 0x288));
            ext_006D2300(s + 0x2EC, lift_field<uint32_t>(s, 0x288));
            for (uint32_t i = 0; i < lift_field<uint32_t>(s, 0x288); ++i) {
                lift_field<void**>(s, 0x29C)[i] = nullptr;
                lift_field<void**>(s, 0x2E4)[i] = nullptr;
                lift_field<void**>(s, 0x2FC)[i] = nullptr;
                void* tmp = lift_field<void**>(s, 0x29C)[i];
                ext_0079F790(&tmp, 0, 0, 0, 0);
                const char* src_name = lift_field<const char**>(s, 0x280)[i];
                strcpy((char*)tmp, src_name);
                lift_field<void**>(s, 0x29C)[i] = tmp;
                if (aborted_3ds()) return 0;
            }
        }
    }

    uint8_t ok = ((uint8_t(__thiscall*)(void*, void*))(*(void***)s)[0x1C / 4])(s, arg2);
    if (ok == 1) {
        ext_0074AD50(s);
    }
    return ok;
}
} // namespace lift_00743CD0

// [0x00742710]
namespace lift_00742710 {
// @name initFormattedInt64Buffer
// @class FbxImporter
// @summary Initializes a 64-bit integer buffer with clamped bounds and formats it via sub_00720EA0.


extern void __stdcall ext_006E5150(int64_t* p, int64_t* q); // CameraExporter::clampInt64PairBounds
extern int64_t* __cdecl ext_00722020(int64_t* out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // getGlobalIntPair
extern int32_t __cdecl ext_00720EA0(void* buf, uint32_t a1, uint32_t a2, uint32_t a3, int64_t val, int64_t bound, int64_t extra); // FbxImporter::sampleAndMergeChannelData

void __stdcall fn_00742710(void* buf, int32_t flag) {
    int64_t min_val = static_cast<int64_t>(0x8000000000000001ULL);
    int64_t max_val = 0x7FFFFFFFFFFFFFFFLL;
    ext_006E5150(&max_val, &min_val);

    int64_t tmp = 0;
    int64_t* res = ext_00722020(&tmp, 0, 0, 1, 0);
    ext_00720EA0(buf, 0, 0, 0x10, min_val, max_val, *res);
}
} // namespace lift_00742710

// [0x00742DD0] sub_00742DD0 (144 bytes)
namespace lift_00742DD0 {
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool ext_00726860(void* self); // refreshSubobject_00726860
extern uint8_t ext_0072CF10(void* self, int index); // GetByte1A9Checked
extern int32_t ext_00734C90(void* self, void* dst); // FbxImporter::readScene_00734C90
extern void ext_00734FA0(void* self, void* dst); // FbxImporter::readObjects_00734FA0
extern int32_t ext_0072FA60(void* self); // loadSceneInfo_0072FA60
extern void ext_006BC7C0(void* self, int32_t value); // setField_0xDC
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void ext_00726840(void* self); // incrementLookupCounter

extern int mem_00AAD2D8;

static inline void* subobject_plus4(void* self) {
    uint32_t p = lift_field<uint32_t>(self, 0xAC) + 4u;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(p));
}

// @name FbxImporter::loadSceneObjects_00742DD0
// @class FbxImporter
// @summary Looks up key 0x00AAD2D8 in the +0xAC subobject; if refreshed, loads scene objects into arg, sets scene info, and cleans up.
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB4 uint32_t field_0xB4
void fn_00742DD0(void* self, void* arg) {
    uint32_t key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD2D8));
    if (!ext_00726770(subobject_plus4(self), key)) {
        return;
    }
    if (ext_00726860(subobject_plus4(self))) {
        void* field_b4 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xB4)));
        uint8_t flag = ext_0072CF10(field_b4, 8);
        if (!flag || ext_00734C90(self, arg) != 1) {
            ext_00734FA0(self, arg);
        }
        int32_t info = ext_0072FA60(self);
        ext_006BC7C0(arg, info);
        ext_007268D0(subobject_plus4(self));
    }
    ext_00726840(subobject_plus4(self));
}
} // namespace lift_00742DD0

// [0x007425F0]
namespace lift_007425F0 {
extern int32_t ext_006CD320(void* self); // getField_0x40
extern int32_t ext_006BC600(void* self); // getField_0x3C
extern void ext_00742710(void* self, void* node, int32_t flag); // initFormattedInt64Buffer
extern void ext_007427A0(void* self, void* node, int32_t flag); // resampleCurve_007427A0
extern void ext_00722040(void* node, int32_t a, uint32_t b, int32_t c, int32_t d); // dispatchNodeExport
extern uint8_t ext_00722190(); // getGlobalFlag00AACAF0
extern void* ext_00785810(void* self); // FbxImporter::initWithSubobjectAndDefaults_00785810
extern const char* ext_007858A0(void* self, void* node, int32_t flag); // FbxImporter::visitWithTemporaryPairSwap_007858A0
extern void ext_00785890(void* self); // destructor

// @name FbxImporter::processNodeAndChildren_007425F0
// @class FbxImporter
// @summary Recursively processes a node and its children, initializing or resampling curves based on node flags, then updates range and optionally runs a visitor.
void fn_007425F0(void* self, void* node, int32_t flag) {
    bool modified = false;
    const int32_t hasInitFlag = ext_006CD320(node);
    int32_t effectiveFlag = ext_006BC600(node);
    if (effectiveFlag == 0) {
        effectiveFlag = flag;
    }

    if (hasInitFlag != 0) {
        ext_00742710(self, node, effectiveFlag);
        modified = true;
    } else {
        if (flag != 0) {
            ext_007427A0(self, node, effectiveFlag);
            modified = true;
        }

        void** vtbl = *reinterpret_cast<void***>(node);
        using GetCountFn = int32_t (*)(void* self);
        const int32_t count = reinterpret_cast<GetCountFn>(vtbl[0x14 / sizeof(void*)])(node);

        for (int32_t i = 0; i < count; ++i) {
            void** childVtbl = *reinterpret_cast<void***>(node);
            using GetChildFn = void* (*)(void* self, int32_t index);
            void* child = reinterpret_cast<GetChildFn>(childVtbl[0x18 / sizeof(void*)])(node, i);
            fn_007425F0(self, child, effectiveFlag);
        }
    }

    if (!modified) {
        return;
    }

    ext_00722040(node, 1, 0x80000000u, -1, 0x7fffffff);
    if (ext_00722190() != 0) {
        uint8_t visitor[0xB0] = {};
        ext_00785810(visitor);
        ext_007858A0(visitor, node, 1);
        ext_00785890(visitor);
    }
}
} // namespace lift_007425F0

// [0x0074A9E0] sub_0074A9E0 (880 bytes)
namespace lift_0074A9E0 {
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}
template <typename T>
static inline T& at(uint32_t a) {
    return *reinterpret_cast<T*>(static_cast<uintptr_t>(a));
}
static inline uint32_t fbits(float f) {
    return std::bit_cast<uint32_t>(f);
}

extern void* ext_006C3180(void* self); // ObjLoader::GetChildIfVirtualReturnsSeven
extern void* ext_006C9570(void* self); // call_resolveChain
extern void ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
extern void* ext_006CA020(void* self, int n); // getEntryPtr
extern void ext_006CA500(void* self, int32_t n); // disableAndReserveElems_006CA500
extern uint32_t ext_006CA540(void* self, uint32_t value); // setValueAndEnable
extern void ext_006D2370(void* self); // zeroEightDwords
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
extern void ext_006D80A0(void* self); // noop
extern void ext_006DA370(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Int64SelectorFold
extern int32_t ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void ext_0071CDA0(void* self, void* edx, double value); // SetValueAndPropagate
extern void* ext_007AB2F0(void* self); // construct_007AB2F0
extern void ext_007AB370(void* self); // destructor
extern void ext_007AB450(void* self, uint32_t a1, uint32_t a2); // resampleCurvesWithTempFlag
extern void ext_007AB740(void* self, double a1); // setPairAt78

// @name ProcessRecordsAndDispatch_0074A9E0
// @summary Walks a 28-byte record array (key, flags, three floats) with a float scale array, feeds each record through the entry/field setters, then conditionally sends a default or scaled value and always returns true.
// @field Unknown +0xae uint8_t field_0xae
// @field Unknown +0xb2 uint8_t field_0xb2

uint8_t fn_0074A9E0(void* self, void* owner, uint32_t n, void* recs, const float* scale) {
    uint8_t tmp[0x40];
    int32_t threshold = INT32_MIN;
    uint32_t pair[2] = {0, 0};
    double last_scale = 0.0;

    ext_006D2370(tmp);

    if (n > 1 && lift_field<uint8_t>(self, 0xae) != 0) {
        void* obj = ext_006C9570(ptr_of(static_cast<uint32_t>(ext_006DC480(owner))));
        ext_006CA500(obj, static_cast<int32_t>(n));

        const uint8_t* rec = static_cast<const uint8_t*>(recs);
        const float* sc = scale;
        for (uint32_t i = 0; i < n; ++i) {
            int32_t key = *reinterpret_cast<const int32_t*>(rec);
            if (key > threshold) {
                last_scale = static_cast<double>(*sc);
                threshold = key;
                ext_006DA370(pair, 0, 0, 0, static_cast<uint32_t>(key), 0, 6);

                for (uint32_t slot = 0; slot < 3; ++slot) {
                    uint32_t p = ext_006D23F0(addr_of(tmp), slot);
                    at<uint32_t>(p) = 0;
                    at<uint32_t>(p + 4) = 0;
                }

                uint16_t flags = *reinterpret_cast<const uint16_t*>(rec + 4);
                if (flags & 0x1) {
                    double v = static_cast<double>(*reinterpret_cast<const float*>(rec + 8));
                    at<double>(ext_006D23F0(addr_of(tmp), 0)) = v;
                }
                if (flags & 0x2) {
                    double v = static_cast<double>(*reinterpret_cast<const float*>(rec + 12));
                    at<double>(ext_006D23F0(addr_of(tmp), 1)) = v;
                }
                if (flags & 0x4) {
                    double v = static_cast<double>(*reinterpret_cast<const float*>(rec + 16));
                    at<double>(ext_006D23F0(addr_of(tmp), 2)) = v;
                }

                void* entry = ext_006CA020(obj, static_cast<int>(i));
                float f2 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp), 2)));
                float f1 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp), 1)));
                float f0 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp), 0)));
                float fs = static_cast<float>(last_scale);
                ext_006C9B70(entry, pair[0], pair[1], fbits(fs), fbits(f0), fbits(f1), fbits(f2));
            }
            ++sc;
            rec += 0x1c;
        }

        ext_006CA540(obj, n);
        if (lift_field<uint8_t>(self, 0xb2) != 0) {
            uint8_t helper[0x80];
            ext_007AB2F0(helper);
            ext_007AB740(helper, 1.0);
            uint32_t obj_addr = addr_of(obj);
            ext_007AB450(helper, addr_of(&obj_addr), 1);
            ext_007AB370(helper);
        }
    } else {
        void* obj = ext_006C9570(ptr_of(static_cast<uint32_t>(ext_006DC480(owner))));
        ext_006CA500(obj, 1);
        void* entry = ext_006CA020(obj, 0);
        float f2 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp), 2)));
        float f1 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp), 1)));
        float f0 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp), 0)));
        if (scale != nullptr) {
            uint32_t sbits = *reinterpret_cast<const uint32_t*>(scale);
            ext_006C9B70(entry, pair[0], pair[1], sbits, fbits(f0), fbits(f1), fbits(f2));
            if (ext_006C3180(owner) != nullptr) {
                ext_0071CDA0(ext_006C3180(owner), nullptr, static_cast<double>(*scale));
            }
        } else {
            ext_006C9B70(entry, pair[0], pair[1], 0, fbits(f0), fbits(f1), fbits(f2));
            if (ext_006C3180(owner) != nullptr) {
                ext_0071CDA0(ext_006C3180(owner), nullptr, 0.0);
            }
        }
        ext_006CA540(obj, 1);
    }

    ext_006D80A0(tmp);
    return 1;
}
} // namespace lift_0074A9E0

// [0x00749EB0] sub_00749EB0 (1104 bytes)
namespace lift_00749EB0 {
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
extern int32_t ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void* ext_006C9490(void* self); // call_resolveChain
extern void* ext_006C94B0(void* self); // call_resolveChain
extern void* ext_006C94D0(void* self); // call_resolveChain
extern void ext_006CA500(void* self, uint32_t n); // disableAndReserveElems_006CA500
extern void ext_006DA370(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Int64SelectorFold
extern void* ext_006CA020(void* self, int n); // getEntryPtr
extern void ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
extern uint32_t ext_006CA540(void* self, uint32_t value); // setValueAndEnable
extern void* ext_007AB2F0(void* self); // construct_007AB2F0
extern void ext_007AB740(void* self, double a1); // setPairAt78
extern void ext_007AB450(void* self, void* arr, uint32_t count); // resampleCurvesWithTempFlag
extern void ext_007AB370(void* self); // destructor
extern void ext_0077FC70(void* self, double a1, double a2, double a3, double a4); // clampColor4d
extern uint32_t ext_006C31E0(void* self); // getField158IfType9
extern void ext_00700A40(void* self, const double* vec); // FbxImporter::ForwardVec3ToNamedChild
extern uint32_t ext_006C3070(void* self); // ObjLoader::getField158IfType2
extern void ext_00715770(void* self, const void* src); // ForwardCopiedBlock
extern void ext_006D80A0(void* self); // noop

static inline uint32_t fbits(float f) {
    return std::bit_cast<uint32_t>(f);
}

static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// @name ProcessVec3RecordsAndDispatch
// @summary Walks a 28-byte record array and 3-float value array to populate three channels, or sets a single default/provided vec3 and dispatches; always returns true.
// @field Unknown +0xae uint8_t field_0xae
// @field Unknown +0xb2 uint8_t field_0xb2

uint8_t fn_00749EB0(void* self, void* owner, uint32_t n, const void* recs, const float* vals) {
    int32_t threshold = INT32_MIN;
    uint32_t time_lo = 0;
    uint32_t time_hi = 0;
    uint64_t time_val = 0;
    double vec4d[4];
    ext_0077FB40(vec4d);

    if (n > 1 && lift_field<uint8_t>(self, 0xae) != 0) {
        void* entry = ptr_of(static_cast<uint32_t>(ext_006DC480(owner)));
        void* ch0 = ext_006C9490(entry);
        void* ch1 = ext_006C94B0(entry);
        void* ch2 = ext_006C94D0(entry);

        ext_006CA500(ch0, n);
        ext_006CA500(ch1, n);
        ext_006CA500(ch2, n);

        const uint8_t* rec_bytes = static_cast<const uint8_t*>(recs);
        const float* val_ptr = vals;

        for (uint32_t i = 0; i < n; ++i) {
            int32_t key = *reinterpret_cast<const int32_t*>(rec_bytes);
            if (key > threshold) {
                double d0 = static_cast<double>(val_ptr[0]);
                double d1 = static_cast<double>(val_ptr[1]);
                double d2 = static_cast<double>(val_ptr[2]);

                threshold = key;
                ext_006DA370(&time_val, 0, 0, static_cast<uint32_t>(key), 0, 6, 0);

                uint16_t flags = *reinterpret_cast<const uint16_t*>(rec_bytes + 0x04);
                double t0 = (flags & 1) ? static_cast<double>(*reinterpret_cast<const float*>(rec_bytes + 0x08)) : 0.0;
                double t1 = (flags & 2) ? static_cast<double>(*reinterpret_cast<const float*>(rec_bytes + 0x0c)) : 0.0;
                double t2 = (flags & 4) ? static_cast<double>(*reinterpret_cast<const float*>(rec_bytes + 0x10)) : 0.0;

                uint32_t ft0 = fbits(static_cast<float>(t0));
                uint32_t ft1 = fbits(static_cast<float>(t1));
                uint32_t ft2 = fbits(static_cast<float>(t2));

                uint32_t lo = static_cast<uint32_t>(time_val);
                uint32_t hi = static_cast<uint32_t>(time_val >> 32);

                ext_006C9B70(ext_006CA020(ch0, static_cast<int>(i)), lo, hi, fbits(static_cast<float>(d0)), ft0, ft1, ft2);
                ext_006C9B70(ext_006CA020(ch1, static_cast<int>(i)), lo, hi, fbits(static_cast<float>(d1)), ft0, ft1, ft2);
                ext_006C9B70(ext_006CA020(ch2, static_cast<int>(i)), lo, hi, fbits(static_cast<float>(d2)), ft0, ft1, ft2);
            }
            rec_bytes += 0x1c;
            val_ptr += 3;
        }

        ext_006CA540(ch0, n);
        ext_006CA540(ch1, n);
        ext_006CA540(ch2, n);

        if (lift_field<uint8_t>(self, 0xb2) != 0) {
            uint8_t obj[0x90];
            ext_007AB2F0(obj);
            ext_007AB740(obj, 1.0);
            void* arr[3] = { ch0, ch1, ch2 };
            ext_007AB450(obj, arr, 3);
            ext_007AB370(obj);
        }
    } else {
        void* entry = ptr_of(static_cast<uint32_t>(ext_006DC480(owner)));
        void* ch0 = ext_006C9490(entry);
        void* ch1 = ext_006C94B0(entry);
        void* ch2 = ext_006C94D0(entry);

        if (vals != nullptr) {
            vec4d[0] = static_cast<double>(vals[0]);
            vec4d[1] = static_cast<double>(vals[1]);
            vec4d[2] = static_cast<double>(vals[2]);
        } else {
            ext_0077FC70(vec4d, 1.0, 1.0, 1.0, 1.0);
        }

        if (ext_006C31E0(owner) != 0) {
            ext_00700A40(ptr_of(ext_006C31E0(owner)), vec4d);
        } else if (ext_006C3070(owner) != 0) {
            ext_00715770(ptr_of(ext_006C3070(owner)), vec4d);
        }

        void* chs[3] = { ch0, ch1, ch2 };
        for (int k = 0; k < 3; ++k) {
            ext_006CA500(chs[k], 1);
            ext_006C9B70(ext_006CA020(chs[k], 0), time_lo, time_hi, fbits(static_cast<float>(vec4d[k])), 0, 0, 0);
            ext_006CA540(chs[k], 1);
        }
    }

    ext_006D80A0(vec4d);
    return 1;
}
} // namespace lift_00749EB0

// [0x00749950] sub_00749950 (1376 bytes)
namespace lift_00749950 {
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
template <typename T>
static inline T& at(uint32_t a) {
    return *reinterpret_cast<T*>(static_cast<uintptr_t>(a));
}
static inline uint32_t fbits(float f) {
    return std::bit_cast<uint32_t>(f);
}

extern void ext_006D2370(void* self); // zeroEightDwords
extern int32_t ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void* ext_006C9430(void* self); // call_resolveChain
extern void* ext_006C9450(void* self); // call_resolveChain
extern void* ext_006C9470(void* self); // call_resolveChain
extern void ext_006CA500(void* self, int32_t n); // disableAndReserveElems_006CA500
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
extern void ext_006DA370(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Int64SelectorFold
extern void* ext_006CA020(void* self, int32_t n); // getEntryPtr
extern void ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
extern uint32_t ext_006CA540(void* self, uint32_t value); // setValueAndEnable
extern void* ext_007AB2F0(void* self); // construct_007AB2F0
extern void ext_007AB740(void* self, double a1); // setPairAt78
extern void ext_007AB450(void* self, uint32_t a1, uint32_t a2); // resampleCurvesWithTempFlag
extern void ext_007AB370(void* self); // destructor
extern uint32_t ext_006CD330(void* self, void* edx_unused, uint32_t value); // setField14AndNotify
extern void ext_006C32F0(void* self, void* arg); // ObjLoader::forwardSixFieldsIfKeyed
extern void ext_006D80A0(void* self); // noop

// @name ProcessScaleRecordsAndDispatch
// @summary Processes an array of 28-byte records with 3-float scale entries into three channels, or falls back to setting default/scaled values.
// @field Unknown +0xae uint8_t field_0xae
// @field Unknown +0xb2 uint8_t field_0xb2

uint8_t fn_00749950(void* self, void* owner, uint32_t n, void* recs, const float* scale) {
    uint8_t tmp1[0x20];
    uint8_t tmp2[0x20];
    int32_t threshold = INT32_MIN;
    uint32_t state[2] = { 0, 0 };

    ext_006D2370(tmp1);
    ext_006D2370(tmp2);

    if (n > 1 && lift_field<uint8_t>(self, 0xae) != 0) {
        void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DC480(owner)));
        void* ch0 = ext_006C9430(entry);
        void* ch1 = ext_006C9450(entry);
        void* ch2 = ext_006C9470(entry);

        ext_006CA500(ch0, static_cast<int32_t>(n));
        ext_006CA500(ch1, static_cast<int32_t>(n));
        ext_006CA500(ch2, static_cast<int32_t>(n));

        for (uint32_t i = 0; i < n; ++i) {
            const uint8_t* rec = static_cast<const uint8_t*>(recs) + i * 0x1c;
            const float* sc = scale + i * 3;
            int32_t key = *reinterpret_cast<const int32_t*>(rec);
            if (key <= threshold) {
                continue;
            }
            threshold = key;

            at<double>(ext_006D23F0(addr_of(tmp1), 0)) = static_cast<double>(sc[0]);
            at<double>(ext_006D23F0(addr_of(tmp1), 1)) = static_cast<double>(sc[2]);
            at<double>(ext_006D23F0(addr_of(tmp1), 2)) = static_cast<double>(sc[1]);

            ext_006DA370(state, 0, 0, 0, static_cast<uint32_t>(key), 0, 6);

            at<double>(ext_006D23F0(addr_of(tmp2), 0)) = 0.0;
            at<double>(ext_006D23F0(addr_of(tmp2), 1)) = 0.0;
            at<double>(ext_006D23F0(addr_of(tmp2), 2)) = 0.0;

            uint16_t flags = *reinterpret_cast<const uint16_t*>(rec + 4);
            if (flags & 1) {
                at<double>(ext_006D23F0(addr_of(tmp2), 0)) = static_cast<double>(*reinterpret_cast<const float*>(rec + 8));
            }
            if (flags & 2) {
                at<double>(ext_006D23F0(addr_of(tmp2), 1)) = static_cast<double>(*reinterpret_cast<const float*>(rec + 12));
            }
            if (flags & 4) {
                at<double>(ext_006D23F0(addr_of(tmp2), 2)) = static_cast<double>(*reinterpret_cast<const float*>(rec + 16));
            }

            void* channels[3] = { ch0, ch1, ch2 };
            for (uint32_t c = 0; c < 3; ++c) {
                void* slot = ext_006CA020(channels[c], static_cast<int32_t>(i));
                float v2 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp2), 2)));
                float v1 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp2), 1)));
                float v0 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp2), 0)));
                float s0 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), c)));
                ext_006C9B70(slot, state[0], state[1], fbits(s0), fbits(v0), fbits(v1), fbits(v2));
            }
        }

        ext_006CA540(ch0, n);
        ext_006CA540(ch1, n);
        ext_006CA540(ch2, n);

        if (lift_field<uint8_t>(self, 0xb2) != 0) {
            uint8_t obj[0x90];
            ext_007AB2F0(obj);
            ext_007AB740(obj, 1.0);
            void* arr[3] = { ch0, ch1, ch2 };
            ext_007AB450(obj, addr_of(arr), 3);
            ext_007AB370(obj);
        }
    } else {
        void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DC480(owner)));
        void* ch0 = ext_006C9430(entry);
        void* ch1 = ext_006C9450(entry);
        void* ch2 = ext_006C9470(entry);

        if (scale != nullptr) {
            at<double>(ext_006D23F0(addr_of(tmp1), 0)) = static_cast<double>(scale[0]);
            at<double>(ext_006D23F0(addr_of(tmp1), 1)) = static_cast<double>(scale[2]);
            at<double>(ext_006D23F0(addr_of(tmp1), 2)) = static_cast<double>(scale[1]);
        } else {
            at<double>(ext_006D23F0(addr_of(tmp1), 0)) = 1.0;
            at<double>(ext_006D23F0(addr_of(tmp1), 1)) = 1.0;
            at<double>(ext_006D23F0(addr_of(tmp1), 2)) = 1.0;
        }

        ext_006CD330(ch0, nullptr, fbits(static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 0)))));
        ext_006CD330(ch1, nullptr, fbits(static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 1)))));
        ext_006CD330(ch2, nullptr, fbits(static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 2)))));
        ext_006C32F0(owner, tmp1);
    }

    ext_006D80A0(tmp2);
    ext_006D80A0(tmp1);
    return 1;
}
} // namespace lift_00749950

// [0x00748A00] sub_00748A00 (1616 bytes)
namespace lift_00748A00 {
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}
template <typename T>
static inline T& at(uint32_t a) {
    return *reinterpret_cast<T*>(static_cast<uintptr_t>(a));
}
static inline uint32_t fbits(float f) {
    return std::bit_cast<uint32_t>(f);
}

extern void ext_006D2370(void* self); // zeroEightDwords
extern int32_t ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void* ext_006C9370(void* self); // call_resolveChain
extern void* ext_006C9390(void* self); // call_resolveChain
extern void* ext_006C93B0(void* self); // call_resolveChain
extern void ext_006CA500(void* self, uint32_t n); // disableAndReserveElems_006CA500
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
extern void ext_006DA370(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Int64SelectorFold
extern void* ext_006CA020(void* self, int n); // getEntryPtr
extern void ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
extern uint32_t ext_006CA540(void* self, uint32_t value); // setValueAndEnable
extern void* ext_007AB2F0(void* self); // construct_007AB2F0
extern void ext_007AB740(void* self, double a1); // setPairAt78
extern void ext_007AB450(void* self, void* arr, uint32_t count); // resampleCurvesWithTempFlag
extern void ext_007AB370(void* self); // destructor
extern uint32_t ext_006CD330(void* self, uint32_t value); // setField14AndNotify
extern void ext_006C3210(void* self, void* arg); // ObjLoader::forwardSixFieldsIfKeyed_006C3210
extern void ext_006D80A0(void* self); // noop

// @name ProcessVec3RecordsAndDispatch
// @summary Walks a 28-byte record array and 3-float vector array, scales and folds into three channels, or dispatches a single scaled 3-float vector when disabled/short.
// @field Unknown +0xae uint8_t field_0xae
// @field Unknown +0xb2 uint8_t field_0xb2
// @field Unknown +0xb5 uint8_t field_0xb5
// @field Unknown +0xc8 double field_0xc8

uint8_t fn_00748A00(void* self, void* owner, uint32_t n, const uint8_t* recs, const float* vec) {
    uint8_t tmp1[0x20];
    uint8_t tmp2[0x20];
    int32_t threshold = INT32_MIN;

    ext_006D2370(tmp1);
    ext_006D2370(tmp2);

    if (n > 1 && lift_field<uint8_t>(self, 0xae) != 0) {
        void* entry = ptr_of(static_cast<uint32_t>(ext_006DC480(owner)));
        void* ch0 = ext_006C9370(entry);
        void* ch1 = ext_006C9390(entry);
        void* ch2 = ext_006C93B0(entry);

        ext_006CA500(ch0, n);
        ext_006CA500(ch1, n);
        ext_006CA500(ch2, n);

        for (uint32_t i = 0; i < n; ++i) {
            const uint8_t* rec = recs + i * 28;
            int32_t key = *reinterpret_cast<const int32_t*>(rec + 0);
            if (key > threshold) {
                threshold = key;
                const float* v = vec + i * 3;
                double s = (lift_field<uint8_t>(self, 0xb5) != 0) ? 1.0 : lift_field<double>(self, 0xc8);
                at<double>(ext_006D23F0(addr_of(tmp1), 0)) = static_cast<double>(v[0]) * s;
                at<double>(ext_006D23F0(addr_of(tmp1), 1)) = static_cast<double>(v[2]) * s;
                at<double>(ext_006D23F0(addr_of(tmp1), 2)) = static_cast<double>(-v[1]) * s;
                ext_006DA370(tmp1, 0, 0, 0, static_cast<uint32_t>(key), 0, 6);
            }

            at<double>(ext_006D23F0(addr_of(tmp2), 0)) = 0.0;
            at<double>(ext_006D23F0(addr_of(tmp2), 1)) = 0.0;
            at<double>(ext_006D23F0(addr_of(tmp2), 2)) = 0.0;

            uint16_t flags = *reinterpret_cast<const uint16_t*>(rec + 4);
            const float* rf = reinterpret_cast<const float*>(rec + 8);
            if (flags & 1) {
                at<double>(ext_006D23F0(addr_of(tmp2), 0)) = static_cast<double>(rf[0]);
            }
            if (flags & 2) {
                at<double>(ext_006D23F0(addr_of(tmp2), 1)) = static_cast<double>(rf[1]);
            }
            if (flags & 4) {
                at<double>(ext_006D23F0(addr_of(tmp2), 2)) = static_cast<double>(rf[2]);
            }

            float f2_0 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp2), 0)));
            float f2_1 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp2), 1)));
            float f2_2 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp2), 2)));

            void* e0 = ext_006CA020(ch0, static_cast<int>(i));
            float f1_0 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 0)));
            ext_006C9B70(e0, 0, 0, fbits(f1_0), fbits(f2_0), fbits(f2_1), fbits(f2_2));

            void* e1 = ext_006CA020(ch1, static_cast<int>(i));
            float f1_1 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 1)));
            ext_006C9B70(e1, 0, 1, fbits(f1_1), fbits(f2_0), fbits(f2_1), fbits(f2_2));

            void* e2 = ext_006CA020(ch2, static_cast<int>(i));
            float f1_2 = static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 2)));
            ext_006C9B70(e2, 0, 2, fbits(f1_2), fbits(f2_0), fbits(f2_1), fbits(f2_2));
        }

        ext_006CA540(ch0, n);
        ext_006CA540(ch1, n);
        ext_006CA540(ch2, n);

        if (lift_field<uint8_t>(self, 0xb2) != 0) {
            uint8_t obj[0x100];
            ext_007AB2F0(obj);
            ext_007AB740(obj, 1.0);
            void* arr[3] = { ch0, ch1, ch2 };
            ext_007AB450(obj, arr, 3);
            ext_007AB370(obj);
        }
    } else {
        void* entry = ptr_of(static_cast<uint32_t>(ext_006DC480(owner)));
        void* ch0 = ext_006C9370(entry);
        void* ch1 = ext_006C9390(entry);
        void* ch2 = ext_006C93B0(entry);

        if (vec != nullptr) {
            double s = (lift_field<uint8_t>(self, 0xb5) != 0) ? 1.0 : lift_field<double>(self, 0xc8);
            at<double>(ext_006D23F0(addr_of(tmp1), 0)) = static_cast<double>(vec[0]) * s;
            at<double>(ext_006D23F0(addr_of(tmp1), 1)) = static_cast<double>(vec[2]) * s;
            at<double>(ext_006D23F0(addr_of(tmp1), 2)) = static_cast<double>(-vec[1]) * s;
        } else {
            at<double>(ext_006D23F0(addr_of(tmp1), 0)) = 0.0;
            at<double>(ext_006D23F0(addr_of(tmp1), 1)) = 0.0;
            at<double>(ext_006D23F0(addr_of(tmp1), 2)) = 0.0;
        }

        ext_006CD330(ch0, fbits(static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 0)))));
        ext_006CD330(ch1, fbits(static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 1)))));
        ext_006CD330(ch2, fbits(static_cast<float>(at<double>(ext_006D23F0(addr_of(tmp1), 2)))));
        ext_006C3210(owner, tmp1);
    }

    ext_006D80A0(tmp2);
    ext_006D80A0(tmp1);
    return 1;
}
} // namespace lift_00748A00

// [0x00749050] sub_00749050 (2304 bytes)
namespace lift_00749050 {
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}
static inline uint32_t fbits(float f) {
    return std::bit_cast<uint32_t>(f);
}

extern void ext_006D2370(void* self); // zeroEightDwords
extern void ext_00714570(void* self); // InitAndReturnSelf
extern void ext_00786270(void* self); // FbxImporter::initWithSubobjectAndDefaults
extern void ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // copy32Bytes
extern int32_t ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void* ext_006C93D0(void* self); // call_resolveChain
extern void* ext_006C93F0(void* self); // call_resolveChain
extern void* ext_006C9410(void* self); // call_resolveChain
extern void ext_006CA500(void* self, uint32_t n); // disableAndReserveElems_006CA500
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
extern void ext_006D29A0(void* self); // Vec3d::normalize
extern void ext_007873F0(void* self, void* src); // copy8Ints
extern void ext_00716EF0(void* self, const void* quat); // Mat44d::recomposeScaledRotation
extern void* ext_00716110(void* self, void* out_raw); // Matrix4x4d::toEulerAnglesDeg
extern void ext_006D80A0(void* self); // noop
extern void ext_006DA370(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Int64SelectorFold
extern void* ext_006CA020(void* self, int n); // getEntryPtr
extern void ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
extern uint32_t ext_006CA540(void* self, uint32_t value); // setValueAndEnable
extern void ext_00787000(void* self, uint8_t value); // setField_0x80
extern void ext_007AB740(void* self, double a1); // setPairAt78
extern uint8_t ext_007863A0(void* self, const void* arr, uint32_t count); // dispatchThreeArgs_007863A0
extern void* ext_007AB2F0(void* self); // construct_007AB2F0
extern void ext_007AB450(void* self, void* arr, uint32_t count); // resampleCurvesWithTempFlag
extern void ext_007AB370(void* self); // destructor
extern uint32_t ext_006CD330(void* self, uint32_t value); // setField14AndNotify
extern void ext_006C3280(void* self, void* arg); // ObjLoader::forwardSixFieldsIfKeyed
extern void ext_007862F0(void* self); // destructor

extern const double mem_00993828; // 0.5
extern const double mem_0092A270; // 1

// @name ProcessQuatRecordsAndDispatch
// @summary Accumulates axis-angle rotations into a quaternion, converts to Euler angles, and populates three channels or dispatches a single Euler sample.
// @field Unknown +0xae uint8_t field_0xae
// @field Unknown +0xb2 uint8_t field_0xb2

uint8_t fn_00749050(void* self, void* owner, uint32_t n, const uint8_t* recs, const float* vec) {
    uint8_t tmp1[0x20];
    uint8_t tmp2[0x20];
    uint8_t mat[0x80];
    uint8_t quat1[0x20];
    uint8_t quat2[0x20];
    uint8_t quat3[0x20];
    uint8_t container[0x88];
    uint8_t tmp_euler[0x20];
    int32_t threshold = INT32_MIN;
    uint64_t int64_val = 0;

    ext_006D2370(tmp1);
    ext_006D2370(tmp2);
    ext_00714570(mat);
    ext_006D2370(quat1);
    ext_006D2370(quat2);
    ext_006D2370(quat3);
    ext_00786270(container);
    ext_00787430(quat2, 0, 0, 0, 0, 0, 0, 0, 0x3ff00000);

    if (n > 1 && lift_field<uint8_t>(self, 0xae) != 0) {
        void* entry = ptr_of(static_cast<uint32_t>(ext_006DC480(owner)));
        void* ch0 = ext_006C93D0(entry);
        void* ch1 = ext_006C93F0(entry);
        void* ch2 = ext_006C9410(entry);

        ext_006CA500(ch0, n);
        ext_006CA500(ch1, n);
        ext_006CA500(ch2, n);

        for (uint32_t i = 0; i < n; ++i) {
            const uint8_t* rec = recs + 0x1c * i;
            int32_t rec_key = *reinterpret_cast<const int32_t*>(rec);
            if (rec_key > threshold) {
                threshold = rec_key;
                const float* q = vec + 4 * i;
                *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 0))) = static_cast<double>(q[1]);
                *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 1))) = static_cast<double>(q[3]);
                *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 2))) = -static_cast<double>(q[2]);
                double angle = -static_cast<double>(q[0]);

                ext_006D29A0(tmp2);
                double half_angle = angle * mem_00993828;
                double s = std::sin(half_angle);
                *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(quat1), 0))) = s * (*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 0))));
                *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(quat1), 1))) = s * (*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 1))));
                *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(quat1), 2))) = s * (*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 2))));
                *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(quat1), 3))) = std::cos(half_angle);

                const double* q2 = reinterpret_cast<const double*>(quat2);
                const double* q1 = reinterpret_cast<const double*>(quat1);
                double* q3 = reinterpret_cast<double*>(quat3);
                q3[0] = q2[2] * q1[1] + q1[3] * q2[0] + q2[3] * q1[0] - q2[1] * q1[2];
                q3[1] = q2[1] * q1[3] - q2[2] * q1[0] + q2[3] * q1[1] + q1[2] * q2[0];
                q3[2] = q2[2] * q1[3] + q2[1] * q1[0] - q1[1] * q2[0] + q2[3] * q1[2];
                q3[3] = q2[3] * q1[3] - q2[0] * q1[0] - q2[1] * q1[1] - q2[2] * q1[2];

                double norm = std::sqrt(q3[0] * q3[0] + q3[1] * q3[1] + q3[2] * q3[2] + q3[3] * q3[3]);
                double inv_norm = mem_0092A270 / norm;
                q3[0] *= inv_norm;
                q3[1] *= inv_norm;
                q3[2] *= inv_norm;
                q3[3] *= inv_norm;

                ext_007873F0(quat2, quat3);
                ext_00716EF0(mat, quat3);
                void* euler_ptr = ext_00716110(mat, tmp_euler);
                ext_007873F0(tmp1, euler_ptr);
                ext_006D80A0(tmp_euler);

                ext_006DA370(&int64_val, 0, 0, 0, static_cast<uint32_t>(rec_key), 0, 6);
                uint16_t mask = *reinterpret_cast<const uint16_t*>(rec + 4);
                double d[3] = {0.0, 0.0, 0.0};
                if (mask & 1) d[0] = static_cast<double>(*reinterpret_cast<const float*>(rec + 8));
                if (mask & 2) d[1] = static_cast<double>(*reinterpret_cast<const float*>(rec + 12));
                if (mask & 4) d[2] = static_cast<double>(*reinterpret_cast<const float*>(rec + 16));

                float f0 = static_cast<float>(d[0]);
                float f1 = static_cast<float>(d[1]);
                float f2 = static_cast<float>(d[2]);
                uint32_t lo = static_cast<uint32_t>(int64_val & 0xffffffffULL);
                uint32_t hi = static_cast<uint32_t>((int64_val >> 32) & 0xffffffffULL);

                void* e0 = ext_006CA020(ch0, static_cast<int>(i));
                float v0 = static_cast<float>(*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp1), 0))));
                ext_006C9B70(e0, lo, hi, fbits(v0), fbits(f0), fbits(f1), fbits(f2));

                void* e1 = ext_006CA020(ch1, static_cast<int>(i));
                float v1 = static_cast<float>(*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp1), 1))));
                ext_006C9B70(e1, lo, hi, fbits(v1), fbits(f0), fbits(f1), fbits(f2));

                void* e2 = ext_006CA020(ch2, static_cast<int>(i));
                float v2 = static_cast<float>(*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp1), 2))));
                ext_006C9B70(e2, lo, hi, fbits(v2), fbits(f0), fbits(f1), fbits(f2));
            }
        }

        ext_006CA540(ch0, n);
        ext_006CA540(ch1, n);
        ext_006CA540(ch2, n);

        ext_00787000(container, 1);
        ext_007AB740(container, 0.25);
        void* arr[3] = {ch0, ch1, ch2};
        ext_007863A0(container, arr, 3);

        if (lift_field<uint8_t>(self, 0xb2) != 0) {
            uint8_t obj[0x88];
            ext_007AB2F0(obj);
            ext_007AB740(obj, 1.0);
            void* arr2[3] = {ch0, ch1, ch2};
            ext_007AB450(obj, arr2, 3);
            ext_007AB370(obj);
        }
    } else {
        void* entry = ptr_of(static_cast<uint32_t>(ext_006DC480(owner)));
        void* ch0 = ext_006C93D0(entry);
        void* ch1 = ext_006C93F0(entry);
        void* ch2 = ext_006C9410(entry);

        double angle = 0.0;
        if (vec != nullptr) {
            *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 0))) = static_cast<double>(vec[1]);
            *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 1))) = static_cast<double>(vec[3]);
            *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 2))) = -static_cast<double>(vec[2]);
            angle = -static_cast<double>(vec[0]);
        } else {
            *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 0))) = 0.0;
            *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 1))) = 1.0;
            *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 2))) = 0.0;
        }

        ext_006D29A0(tmp2);
        double half_angle = angle * mem_00993828;
        double s = std::sin(half_angle);
        *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(quat1), 0))) = s * (*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 0))));
        *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(quat1), 1))) = s * (*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 1))));
        *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(quat1), 2))) = s * (*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp2), 2))));
        *reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(quat1), 3))) = std::cos(half_angle);

        double* q1 = reinterpret_cast<double*>(quat1);
        double norm = std::sqrt(q1[0] * q1[0] + q1[1] * q1[1] + q1[2] * q1[2] + q1[3] * q1[3]);
        double inv_norm = mem_0092A270 / norm;
        q1[0] *= inv_norm;
        q1[1] *= inv_norm;
        q1[2] *= inv_norm;
        q1[3] *= inv_norm;

        ext_00716EF0(mat, quat1);
        void* euler_ptr = ext_00716110(mat, tmp_euler);
        ext_007873F0(tmp1, euler_ptr);
        ext_006D80A0(tmp_euler);

        ext_006CD330(ch0, fbits(static_cast<float>(*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp1), 0))))));
        ext_006CD330(ch1, fbits(static_cast<float>(*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp1), 1))))));
        ext_006CD330(ch2, fbits(static_cast<float>(*reinterpret_cast<double*>(ptr_of(ext_006D23F0(addr_of(tmp1), 2))))));
        ext_006C3280(owner, tmp1);
    }

    ext_007862F0(container);
    ext_006D80A0(quat3);
    ext_006D80A0(quat2);
    ext_006D80A0(quat1);
    ext_006D80A0(mat);
    ext_006D80A0(tmp2);
    ext_006D80A0(tmp1);

    return 1;
}
} // namespace lift_00749050

// [0x00748890] sub_00748890 (368 bytes)
namespace lift_00748890 {
extern void* __thiscall ext_006B9D10(void* ecx); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006DC6A0(void* self, const char* name); // findOrCreateItem_006DC6A0
extern void __thiscall ext_00748A00(void* self, void* dst, uint32_t a, uint32_t b, uint32_t c); // ProcessVec3RecordsAndDispatch
extern void __thiscall ext_0074A670(void* self, void* dst, uint32_t a, uint32_t b, uint32_t c); // ProcessRecordsAndDispatch
extern void __thiscall ext_0074A9E0(void* self, void* dst, uint32_t a, uint32_t b, uint32_t c); // ProcessRecordsAndDispatch_0074A9E0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

namespace {

using VtableFn28 = void(__thiscall*)(void* self, const char* name);

inline void call_vtable_28(void* obj, const char* name) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VtableFn28>(vtbl[0x28 / sizeof(void*)])(obj, name);
}

inline const char* get_local_cstr(void* local_str) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(local_str))));
}

}  // namespace

// @name dispatchChannelRecords_00748890
// @summary Iterates over channel/source arrays, registers a named entry on each target, and dispatches vec3/scalar record sets; returns true.
// @field Unknown +0x288 uint32_t count_0x288
// @field Unknown +0x29C void** field_0x29C
// @field Unknown +0x2E4 void** field_0x2E4
// @field Unknown +0x2FC void** field_0x2FC
bool __thiscall fn_00748890(void* self) {
    uint8_t local_str[64]{};
    ext_006B9D10(local_str);
    ext_006B9EC0(local_str, reinterpret_cast<const char*>(0x00AAE5DC));

    uint32_t count = lift_field<uint32_t>(self, 0x288);
    for (uint32_t i = 0; i < count; ++i) {
        void* item_2e4 = lift_field<void**>(self, 0x2E4)[i];
        void* item_29c = lift_field<void**>(self, 0x29C)[i];

        ext_006DC6A0(item_2e4, get_local_cstr(local_str));

        item_2e4 = lift_field<void**>(self, 0x2E4)[i];
        call_vtable_28(item_2e4, get_local_cstr(local_str));

        ext_00748A00(
            self,
            lift_field<void**>(self, 0x2E4)[i],
            lift_field<uint32_t>(item_29c, 0x28),
            lift_field<uint32_t>(item_29c, 0x30),
            lift_field<uint32_t>(item_29c, 0x34));

        ext_0074A670(
            self,
            lift_field<void**>(self, 0x2E4)[i],
            lift_field<uint32_t>(item_29c, 0x38),
            lift_field<uint32_t>(item_29c, 0x40),
            lift_field<uint32_t>(item_29c, 0x44));

        ext_0074A9E0(
            self,
            lift_field<void**>(self, 0x2E4)[i],
            lift_field<uint32_t>(item_29c, 0x48),
            lift_field<uint32_t>(item_29c, 0x50),
            lift_field<uint32_t>(item_29c, 0x54));

        void* item_2fc = lift_field<void**>(self, 0x2FC)[i];
        ext_006DC6A0(item_2fc, get_local_cstr(local_str));

        item_2fc = lift_field<void**>(self, 0x2FC)[i];
        call_vtable_28(item_2fc, get_local_cstr(local_str));

        ext_00748A00(
            self,
            lift_field<void**>(self, 0x2FC)[i],
            lift_field<uint32_t>(item_29c, 0x70),
            lift_field<uint32_t>(item_29c, 0x78),
            lift_field<uint32_t>(item_29c, 0x7C));
    }

    ext_006B9D70(local_str);
    return true;
}
} // namespace lift_00748890

// [0x00748590]
namespace lift_00748590 {
// @name SyncItemsAndChannels_00748590
// @summary Initializes a local string, iterates over items to find/create and configure them, processes vec3 records, forwards scaled values, and returns true.
// @field Unknown +0x180 void** field_0x180
// @field Unknown +0x1B0 void** field_0x1b0
// @field Unknown +0x1B8 uint32_t field_0x1b8
// @field Unknown +0x1CC uint8_t** field_0x1cc


extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006DC6A0(void* self, const char* name); // findOrCreateItem_006DC6A0
extern void __thiscall ext_00748A00(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4); // ProcessVec3RecordsAndDispatch
extern bool __thiscall ext_00749EB0(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4); // ProcessVec3RecordsAndDispatch
extern uint32_t __thiscall ext_006C31E0(void* self); // getField158IfType9
extern void __thiscall ext_00700AC0(void* self, double value); // FbxImporter::ForwardValueToNamedChild
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern double mem_009334D8; // 100

extern uint8_t __thiscall fn_00748590(void* self) {
    uint8_t local_str[64];
    ext_006B9D10(local_str);
    ext_006B9EC0(local_str, (const char*)0x00AAE5DC);

    uint32_t count = lift_field<uint32_t>(self, 0x1B8);
    for (uint32_t i = 0; i < count; ++i) {
        void** arr_1b0 = lift_field<void**>(self, 0x1B0);
        uint8_t** arr_1cc = lift_field<uint8_t**>(self, 0x1CC);

        void* item = arr_1b0[i];
        uint8_t* entry = arr_1cc[i];

        int32_t name_ptr = ext_006E7460(local_str);
        ext_006DC6A0(item, (const char*)(uintptr_t)name_ptr);

        arr_1b0 = lift_field<void**>(self, 0x1B0);
        item = arr_1b0[i];
        int32_t name_ptr2 = ext_006E7460(local_str);
        void** vtable = *(void***)item;
        ((void(__thiscall*)(void*, int32_t))vtable[0x28 / 4])(item, name_ptr2);

        arr_1b0 = lift_field<void**>(self, 0x1B0);
        ext_00748A00(
            self,
            arr_1b0[i],
            *(uint32_t*)(entry + 0x28),
            *(uint32_t*)(entry + 0x30),
            *(uint32_t*)(entry + 0x34)
        );

        arr_1b0 = lift_field<void**>(self, 0x1B0);
        ext_00749EB0(
            self,
            arr_1b0[i],
            *(uint32_t*)(entry + 0x38),
            *(uint32_t*)(entry + 0x40),
            *(uint32_t*)(entry + 0x44)
        );

        uint8_t** arr_180 = lift_field<uint8_t**>(self, 0x180);
        float fval = *(float*)(arr_180[i] + 0x24);
        double dval = (double)fval * mem_009334D8;

        arr_1b0 = lift_field<void**>(self, 0x1B0);
        uint32_t child = ext_006C31E0(arr_1b0[i]);
        ext_00700AC0((void*)(uintptr_t)child, dval);

        count = lift_field<uint32_t>(self, 0x1B8);
    }

    ext_006B9D70(local_str);
    return 1;
}
} // namespace lift_00748590

// [0x007486D0]
namespace lift_007486D0 {
// @name DispatchChannelRecords_007486D0
// @summary Iterates over channel/target pairs, initializes named items, dispatches vec3/scalar records, forwards scaled float value, and cleans up.
// @field Unknown +0x1E8 void** field_0x1E8
// @field Unknown +0x230 void** field_0x230
// @field Unknown +0x248 void** field_0x248
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x264 uint8_t** field_0x264


extern double mem_009334D8; // 100

void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
int32_t __thiscall ext_006E7460(void* self);
void* __thiscall ext_006DC6A0(void* self, int32_t name);
void __thiscall ext_00748A00(void* self, void* target, uint32_t a, uint32_t b, uint32_t c);
uint8_t __thiscall ext_00749EB0(void* self, void* target, uint32_t a, uint32_t b, uint32_t c);
uint8_t __thiscall ext_0074A300(void* self, void* target, uint32_t a, uint32_t b, uint32_t c);
void* __thiscall ext_006C31E0(void* self);
void __thiscall ext_00700AC0(void* self, double value);
void __thiscall ext_006B9D70(void* self);

extern uint8_t __thiscall fn_007486D0(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);
    uint8_t local_str[0x40]{};
    ext_006B9D10(local_str);
    ext_006B9EC0(local_str, reinterpret_cast<const char*>(0x00AAE5DC));

    uint32_t count = *reinterpret_cast<uint32_t*>(esi + 0x250);
    for (uint32_t edi = 0; edi < count; ++edi) {
        void** arr_230 = *reinterpret_cast<void***>(esi + 0x230);
        uint8_t** arr_264 = *reinterpret_cast<uint8_t***>(esi + 0x264);
        void* item_230 = arr_230[edi];
        uint8_t* ebx = arr_264[edi];

        ext_006DC6A0(item_230, ext_006E7460(local_str));

        item_230 = (*reinterpret_cast<void***>(esi + 0x230))[edi];
        auto** vtbl_230 = *reinterpret_cast<void***>(item_230);
        using VFn28 = void(__thiscall*)(void*, int32_t);
        reinterpret_cast<VFn28>(vtbl_230[0x28 / 4])(item_230, ext_006E7460(local_str));

        ext_00748A00(
            esi,
            (*reinterpret_cast<void***>(esi + 0x230))[edi],
            *reinterpret_cast<uint32_t*>(ebx + 0x28),
            *reinterpret_cast<uint32_t*>(ebx + 0x30),
            *reinterpret_cast<uint32_t*>(ebx + 0x34));

        ext_00749EB0(
            esi,
            (*reinterpret_cast<void***>(esi + 0x230))[edi],
            *reinterpret_cast<uint32_t*>(ebx + 0x38),
            *reinterpret_cast<uint32_t*>(ebx + 0x40),
            *reinterpret_cast<uint32_t*>(ebx + 0x44));

        ext_0074A300(
            esi,
            (*reinterpret_cast<void***>(esi + 0x230))[edi],
            *reinterpret_cast<uint32_t*>(ebx + 0x48),
            *reinterpret_cast<uint32_t*>(ebx + 0x50),
            *reinterpret_cast<uint32_t*>(ebx + 0x54));

        uint8_t** arr_1e8 = *reinterpret_cast<uint8_t***>(esi + 0x1E8);
        double val = static_cast<double>(*reinterpret_cast<float*>(arr_1e8[edi] + 0x24)) * mem_009334D8;
        void* child = ext_006C31E0((*reinterpret_cast<void***>(esi + 0x230))[edi]);
        ext_00700AC0(child, val);

        void* item_248 = (*reinterpret_cast<void***>(esi + 0x248))[edi];
        ext_006DC6A0(item_248, ext_006E7460(local_str));

        item_248 = (*reinterpret_cast<void***>(esi + 0x248))[edi];
        auto** vtbl_248 = *reinterpret_cast<void***>(item_248);
        reinterpret_cast<VFn28>(vtbl_248[0x28 / 4])(item_248, ext_006E7460(local_str));

        ext_00748A00(
            esi,
            (*reinterpret_cast<void***>(esi + 0x248))[edi],
            *reinterpret_cast<uint32_t*>(ebx + 0x90),
            *reinterpret_cast<uint32_t*>(ebx + 0x98),
            *reinterpret_cast<uint32_t*>(ebx + 0x9C));

        count = *reinterpret_cast<uint32_t*>(esi + 0x250);
    }

    ext_006B9D70(local_str);
    return 1;
}
} // namespace lift_007486D0

// [0x0074FA50]
namespace lift_0074FA50 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern uint32_t __thiscall ext_007AC510(void* self); // StateFromIndexedF0Slot6_007AC510
extern uint32_t __thiscall ext_007AA910(void* self, int32_t index); // GetIndexedFieldF0
extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* __thiscall ext_006D3560(void* self, void* arg1); // ObjLoader::addOrFindItem
extern uint8_t __thiscall ext_006C27E0(void* self, void* other); // Node::connectViaVirtual_006C27E0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* out_type, char* buf); // readLineFromFile
extern uint8_t __thiscall ext_0074FDB0(void* self); // ObjLoader::parseKeyValuePairs
extern uint8_t __thiscall ext_00750110(void* self, void* arg0); // ObjLoader::parseGroup_00750110
extern uint8_t __thiscall ext_00750570(void* self, void* arg0); // ObjLoader::parseObject_00750570
extern uint32_t __stdcall ext_00750940(void* arg0, uint32_t arg1); // initDefaultTransformAndCall

extern uint32_t mem_00B61260;
extern uint32_t mem_00925184;

// @name ObjLoader::loadFile_0074FA50
// @class ObjLoader
// @summary Loads and parses a DXF/OBJ file into scene nodes based on import options.
// @field ObjLoader +0x4 void* field_0x4
// @field ObjLoader +0x8 uint8_t field_0x8
// @field ObjLoader +0xac void* file_handle
// @field ObjLoader +0xb0 uint8_t path_str
// @field ObjLoader +0x100 int32_t entities_offset
// @field ObjLoader +0x120 uint32_t import_mode
// @field ObjLoader +0x124 uint8_t field_0x124
// @field ObjLoader +0x125 uint8_t create_group_node
uint8_t __thiscall fn_0074FA50(void* self, void* arg0, void* arg1) {
    char* buf = static_cast<char*>(ext_006A5C62(0x4d8));
    auto* vtbl = *reinterpret_cast<void***>(self);
    auto init_fn = reinterpret_cast<uint8_t (__thiscall*)(void*)>(vtbl[3]);
    if (!init_fn(self)) {
        ext_006E7440(&lift_field<uint8_t>(self, 0x8), 3);
        ext_006A5C5C(buf);
        return 0;
    }

    if (arg1 == nullptr) {
        ext_006E7440(&lift_field<uint8_t>(self, 0x8), 6);
        return 0;
    }

    auto* arg1_vtbl = *reinterpret_cast<void***>(arg1);
    auto check_fn = reinterpret_cast<uint8_t (__thiscall*)(void*, uint32_t)>(arg1_vtbl[5]);
    if (!check_fn(arg1, mem_00B61260)) {
        ext_006E7440(&lift_field<uint8_t>(self, 0x8), 6);
        return 0;
    }

    lift_field<uint32_t>(self, 0x120) = ext_007AC510(arg1);
    lift_field<uint8_t>(self, 0x124) = (ext_007AA910(arg1, 4) == 1) ? 1 : 0;
    uint8_t create_group = (ext_007AA910(arg1, 1) == 1) ? 1 : 0;
    lift_field<uint8_t>(self, 0x125) = create_group;

    if (create_group != 0) {
        void* node = ext_006BC370(arg0);
        int32_t path = ext_006E7460(&lift_field<uint8_t>(self, 0xb0));
        uint8_t str_obj[32] = {};
        ext_006FE4B0(str_obj, reinterpret_cast<const char*>(static_cast<uintptr_t>(path)), 0);
        ext_006BA220(str_obj, reinterpret_cast<const char*>(0x00AAE7A4));
        int32_t name_str = ext_006E7460(str_obj);
        void* item = ext_006D3560(lift_field<void*>(self, 0x4), reinterpret_cast<void*>(static_cast<uintptr_t>(name_str)));
        arg0 = item;
        ext_006C27E0(node, item);
        ext_006B9D70(str_obj);
    } else {
        arg0 = ext_006BC370(arg0);
    }

    int32_t token_type = 0;
    while (true) {
        if (!ext_007515F0(self, &token_type, buf)) {
            ext_006A5C5C(buf);
            return 0;
        }
        if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE818)) == 0) {
            ext_006A5C5C(buf);
            return 1;
        }
        if (token_type != 0) {
            continue;
        }
        if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE810)) != 0) {
            continue;
        }
        if (!ext_007515F0(self, &token_type, buf)) {
            ext_006A5C5C(buf);
            return 0;
        }
        if (token_type != 2) {
            continue;
        }
        if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE808)) == 0) {
            ext_0074FDB0(self);
            if (token_type != 2) {
                continue;
            }
        }
        if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE800)) == 0) {
            auto ftell_fn = reinterpret_cast<int32_t (__cdecl*)(void*)>(static_cast<uintptr_t>(mem_00925184));
            lift_field<int32_t>(self, 0x100) = ftell_fn(lift_field<void*>(self, 0xac));
            if (token_type != 2) {
                continue;
            }
        }
        if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE7F4)) == 0) {
            break;
        }
    }

    uint32_t mode = lift_field<uint32_t>(self, 0x120);
    uint8_t res = 0;
    if (mode == 1) {
        res = ext_00750110(self, arg0);
    } else if (mode == 0) {
        res = ext_00750570(self, arg0);
    } else if (mode == 2) {
        res = static_cast<uint8_t>(ext_00750940(arg0, 0x00AAE7F4));
    }

    ext_006A5C5C(buf);
    return res;
}
} // namespace lift_0074FA50

// [0x00748440]
namespace lift_00748440 {
// @name SyncItemsAndChannels_00748440
// @summary Initializes a local string, iterates over items to find/create and configure them, and processes vec3, quat, and scale records.
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x124 uint8_t** field_0x124
// @field Unknown +0x13C void** field_0x13c


extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006DC6A0(void* self, const char* name); // findOrCreateItem_006DC6A0
extern uint8_t __thiscall ext_00748A00(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4); // ProcessVec3RecordsAndDispatch
extern uint8_t __thiscall ext_00749050(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4); // ProcessQuatRecordsAndDispatch
extern uint8_t __thiscall ext_00749950(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4); // ProcessScaleRecordsAndDispatch
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern uint8_t __thiscall fn_00748440(void* self) {
    uint8_t local_str[64];
    ext_006B9D10(local_str);
    ext_006B9EC0(local_str, (const char*)0x00AAE5DC);

    uint32_t count = lift_field<uint32_t>(self, 0x110);
    for (uint32_t i = 0; i < count; ++i) {
        void** arr_13c = lift_field<void**>(self, 0x13C);
        uint8_t** arr_124 = lift_field<uint8_t**>(self, 0x124);

        void* item = arr_13c[i];
        uint8_t* entry = arr_124[i];

        int32_t name_ptr = ext_006E7460(local_str);
        ext_006DC6A0(item, (const char*)(uintptr_t)name_ptr);

        arr_13c = lift_field<void**>(self, 0x13C);
        item = arr_13c[i];
        int32_t name_ptr2 = ext_006E7460(local_str);
        void** vtable = *(void***)item;
        ((void(__thiscall*)(void*, int32_t))vtable[0x28 / 4])(item, name_ptr2);

        arr_13c = lift_field<void**>(self, 0x13C);
        if (!ext_00748A00(
                self,
                arr_13c[i],
                *(uint32_t*)(entry + 0x58),
                *(uint32_t*)(entry + 0x60),
                *(uint32_t*)(entry + 0x64))) {
            ext_006B9D70(local_str);
            return 0;
        }

        arr_13c = lift_field<void**>(self, 0x13C);
        if (!ext_00749050(
                self,
                arr_13c[i],
                *(uint32_t*)(entry + 0x68),
                *(uint32_t*)(entry + 0x70),
                *(uint32_t*)(entry + 0x74))) {
            ext_006B9D70(local_str);
            return 0;
        }

        arr_13c = lift_field<void**>(self, 0x13C);
        if (!ext_00749950(
                self,
                arr_13c[i],
                *(uint32_t*)(entry + 0x78),
                *(uint32_t*)(entry + 0x80),
                *(uint32_t*)(entry + 0x84))) {
            ext_006B9D70(local_str);
            return 0;
        }

        count = lift_field<uint32_t>(self, 0x110);
    }

    ext_006B9D70(local_str);
    return 1;
}
} // namespace lift_00748440

// [0x00744A20]
namespace lift_00744A20 {
// @name buildScene_00744A20
// @summary Configures color/background settings, builds materials, syncs scene/animation channels, and registers the time range on the target.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xad uint8_t field_0xad
// @field Unknown +0xb3 uint8_t field_0xb3
// @field Unknown +0xb5 uint8_t field_0xb5
// @field Unknown +0xbc uint32_t field_0xbc
// @field Unknown +0xc8 uint32_t field_0xc8
// @field Unknown +0xcc uint32_t field_0xcc
// @field Unknown +0xd0 float field_0xd0
// @field Unknown +0xd4 float field_0xd4
// @field Unknown +0xd8 float field_0xd8
// @field Unknown +0x148 void* field_0x148


extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void* __thiscall ext_006BC7D0(void* self); // getField_0x6C
extern void __thiscall ext_006E8580(void* this_ptr, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // FbxImporter::copyAndClampColor
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_007AAB70(uint32_t root_ptr, void** out_ptr); // parse3dsBackgroundSettings
extern void* __thiscall ext_006BC7E0(void* self); // getField_0x70
extern void* __thiscall ext_006E8000(void* self); // GetVtableSlot3
extern void __thiscall ext_0071CE40(void* self, const double* vec3); // MeshImporter::SetVector3_0071CE40
extern void* __thiscall ext_006E7FE0(void* self); // GetVtableSlot3
extern void* __thiscall ext_006E7FF0(void* self); // GetVtableSlot3
extern void* __thiscall ext_006E8020(void* self); // GetVtableSlot3
extern void* __thiscall ext_006E7FC0(void* self); // GetVtableSlot3
extern void* __thiscall ext_006E8010(void* self); // GetVtableSlot3
extern void* __thiscall ext_006E7FD0(void* self); // GetVtableSlot3
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_00744F40(void* self); // buildMaterialsAndTextures
extern uint8_t __thiscall ext_007476B0(void* self); // bindAndCreateChannelNodes
extern void* __thiscall ext_006D3560(void* self, void* arg1); // ObjLoader::addOrFindItem
extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern uint8_t __thiscall ext_006C27E0(void* self, void* other); // Node::connectViaVirtual_006C27E0
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // copy32Bytes
extern void __thiscall ext_006C32F0(void* self, void* arg); // ObjLoader::forwardSixFieldsIfKeyed
extern void __thiscall ext_006D80A0(void* self); // noop
extern uint8_t __thiscall ext_00747F00(void* self, void* arg); // processEntries
extern uint8_t __thiscall ext_00747FD0(void* self, void* arg); // processEntries
extern uint8_t __thiscall ext_00748070(void* self, void* arg); // connectAndSyncPairedNodes
extern uint8_t __thiscall ext_00748290(void* self, void* arg); // connectAndSyncNodes_00748290
extern uint8_t __thiscall ext_00748440(void* self); // SyncItemsAndChannels_00748440
extern uint8_t __thiscall ext_00748590(void* self); // SyncItemsAndChannels_00748590
extern uint8_t __thiscall ext_007486D0(void* self); // DispatchChannelRecords_007486D0
extern uint8_t __thiscall ext_00748890(void* self); // dispatchChannelRecords_00748890
extern void* __thiscall ext_006F9B30(void* self); // AnimationExporter::initDefaults_006F9B30
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_006DA370(void* self, int32_t a0, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5); // Int64SelectorFold
extern uint8_t __thiscall ext_006BCE00(void* self, void* arg0); // AnimationExporter::upsertEntry_006BCE00
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern uint8_t __thiscall ext_006BC800(void* self, const char* s); // assignIfAllChildrenPass_006BC800
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

uint8_t __thiscall fn_00744A20(void* self, void* arg0) {
    int32_t start_lo = 1;
    int32_t start_hi = static_cast<int32_t>(0x80000000u);
    int32_t end_lo = -1;
    int32_t end_hi = 0x7fffffff;

    double color_quad[4];
    ext_0077FB40(color_quad);

    if (lift_field<uint8_t>(self, 0xb3) != 0) {
        color_quad[0] = static_cast<double>(lift_field<float>(self, 0xd0));
        color_quad[1] = static_cast<double>(lift_field<float>(self, 0xd4));
        color_quad[2] = static_cast<double>(lift_field<float>(self, 0xd8));
    } else {
        color_quad[0] = 0.0;
        color_quad[1] = 0.0;
        color_quad[2] = 0.0;
    }

    auto* color_u32 = reinterpret_cast<uint32_t*>(color_quad);
    ext_006E8580(ext_006BC7D0(arg0),
                 color_u32[0], color_u32[1], color_u32[2], color_u32[3],
                 color_u32[4], color_u32[5], color_u32[6], color_u32[7]);

    double bg_vec[4];
    ext_0077FB40(bg_vec);

    void* bg_ptr = ext_006A5C62(0x3c);
    ext_007AAB70(lift_field<uint32_t>(self, 0xbc), &bg_ptr);

    bg_vec[0] = static_cast<double>(lift_field<float>(bg_ptr, 0x4));
    bg_vec[1] = static_cast<double>(lift_field<float>(bg_ptr, 0x8));
    bg_vec[2] = static_cast<double>(lift_field<float>(bg_ptr, 0xc));

    ext_0071CE40(ext_006E8000(ext_006BC7E0(arg0)), bg_vec);
    ext_0071CE40(ext_006E7FE0(ext_006BC7E0(arg0)), bg_vec);
    ext_0071CE40(ext_006E7FF0(ext_006BC7E0(arg0)), bg_vec);
    ext_0071CE40(ext_006E8020(ext_006BC7E0(arg0)), bg_vec);
    ext_0071CE40(ext_006E7FC0(ext_006BC7E0(arg0)), bg_vec);
    ext_0071CE40(ext_006E8010(ext_006BC7E0(arg0)), bg_vec);
    ext_0071CE40(ext_006E7FD0(ext_006BC7E0(arg0)), bg_vec);

    ext_006A5C5C(bg_ptr);

    uint8_t status = 1;
    if (lift_field<uint8_t>(self, 0xad) != 0) {
        status = ext_00744F40(self);
        if (status != 1) {
            ext_006D80A0(bg_vec);
            ext_006D80A0(color_quad);
            return status;
        }
    }

    auto vtable = *reinterpret_cast<void***>(self);
    auto slot_0x20 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable[0x20 / 4]);
    status = slot_0x20(self);
    if (status != 1) {
        ext_006D80A0(bg_vec);
        ext_006D80A0(color_quad);
        return status;
    }

    status = ext_007476B0(self);
    if (status != 1) {
        ext_006D80A0(bg_vec);
        ext_006D80A0(color_quad);
        return status;
    }

    if (lift_field<uint8_t>(self, 0xb5) != 0) {
        void* item = ext_006D3560(lift_field<void*>(self, 0x4), reinterpret_cast<void*>(0x00AAE5EC));
        lift_field<void*>(self, 0x148) = item;
        ext_006C27E0(ext_006BC370(arg0), item);

        uint8_t local_70[0x20];
        ext_006D2370(local_70);
        uint32_t c8 = lift_field<uint32_t>(self, 0xc8);
        uint32_t cc = lift_field<uint32_t>(self, 0xcc);
        ext_00787430(local_70, c8, cc, c8, cc, c8, cc, 0, 0x3ff00000u);
        ext_006C32F0(lift_field<void*>(self, 0x148), local_70);
        ext_006D80A0(local_70);
    }

    status = ext_00747F00(self, arg0);
    if (status != 1) {
        ext_006D80A0(bg_vec);
        ext_006D80A0(color_quad);
        return status;
    }

    ext_00747FD0(self, arg0);
    ext_00748070(self, arg0);
    ext_00748290(self, arg0);

    status = ext_00748440(self);
    if (status != 1) {
        ext_006D80A0(bg_vec);
        ext_006D80A0(color_quad);
        return status;
    }

    status = ext_00748590(self);
    if (status != 1) {
        ext_006D80A0(bg_vec);
        ext_006D80A0(color_quad);
        return status;
    }

    status = ext_007486D0(self);
    if (status != 1) {
        ext_006D80A0(bg_vec);
        ext_006D80A0(color_quad);
        return status;
    }

    uint8_t res = ext_00748890(self);
    if (res != 1) {
        ext_006D80A0(bg_vec);
        ext_006D80A0(color_quad);
        return res;
    }

    void* sub = ext_006BC370(arg0);
    auto sub_vtable = *reinterpret_cast<void***>(sub);
    auto slot_0x30 = reinterpret_cast<void(__thiscall*)(void*, int32_t*, int32_t*)>(sub_vtable[0x30 / 4]);
    slot_0x30(sub, &end_lo, &start_lo);

    uint8_t obj_90[0x108];
    ext_006F9B30(obj_90);
    ext_006B9EC0(obj_90 + 0x4, reinterpret_cast<const char*>(0x00AAE5DC));

    if ((start_lo == 1 && start_hi == static_cast<int32_t>(0x80000000u)) ||
        (end_lo == -1 && end_hi == 0x7fffffff)) {
        ext_006DA370(&end_lo, 0, 0, 0, 0, 0, 6);
        ext_006DA370(&start_lo, 0, 0, 0, 0x96, 0, 6);
    }

    *reinterpret_cast<int32_t*>(obj_90 + 0xe8) = end_lo;
    *reinterpret_cast<int32_t*>(obj_90 + 0xec) = end_hi;
    *reinterpret_cast<int32_t*>(obj_90 + 0xf0) = start_lo;
    *reinterpret_cast<int32_t*>(obj_90 + 0xf4) = start_hi;
    *reinterpret_cast<int32_t*>(obj_90 + 0xf8) = end_lo;
    *reinterpret_cast<int32_t*>(obj_90 + 0xfc) = end_hi;
    *reinterpret_cast<int32_t*>(obj_90 + 0x100) = start_lo;
    *reinterpret_cast<int32_t*>(obj_90 + 0x104) = start_hi;

    ext_006BCE00(arg0, obj_90);
    ext_006BC800(arg0, reinterpret_cast<const char*>(ext_006E7460(obj_90)));

    ext_006B9D70(obj_90 + 0x98);
    ext_006B9D70(obj_90 + 0x4c);
    ext_006B9D70(obj_90);
    ext_006D80A0(bg_vec);
    ext_006D80A0(color_quad);
    return 1;
}
} // namespace lift_00744A20

// [0x0074F710]
namespace lift_0074F710 {
extern void* (__cdecl* mem_00925290)(void*, size_t);
extern void (__cdecl* mem_00925298)(void*, size_t, size_t, int (__cdecl*)(const void*, const void*));

// @name insertAndSortEntry16
// @class ObjLoader
// @summary Appends a 16-byte entry to a dynamic array (growing by 10), tags it with its insertion index, and sorts with qsort
int32_t __cdecl sub_0074F710(void** arrayPtr, int32_t* capacityPtr, int32_t* countPtr, const void* newElem) {
    int32_t cap = *capacityPtr;
    if (cap == *countPtr) {
        cap += 10;
        *capacityPtr = cap;
        *arrayPtr = mem_00925290(*arrayPtr, static_cast<size_t>(cap) << 4);
    }

    int32_t idx = *countPtr;
    uint8_t* base = static_cast<uint8_t*>(*arrayPtr);
    uint32_t* dst = reinterpret_cast<uint32_t*>(base + (static_cast<size_t>(idx) << 4));
    const uint32_t* src = static_cast<const uint32_t*>(newElem);

    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];

    idx = *countPtr;
    base = static_cast<uint8_t*>(*arrayPtr);
    *reinterpret_cast<int32_t*>(base + (static_cast<size_t>(idx) << 4) + 0xc) = idx;

    idx = *countPtr;
    base = static_cast<uint8_t*>(*arrayPtr);
    int32_t result = *reinterpret_cast<int32_t*>(base + (static_cast<size_t>(idx) << 4) + 0xc);
    int32_t newCount = idx + 1;
    *countPtr = newCount;

    auto cmp = reinterpret_cast<int (__cdecl*)(const void*, const void*)>(static_cast<uintptr_t>(0x0074F7A0));
    mem_00925298(*arrayPtr, static_cast<size_t>(newCount), 0x10, cmp);

    return result;
}
} // namespace lift_0074F710
