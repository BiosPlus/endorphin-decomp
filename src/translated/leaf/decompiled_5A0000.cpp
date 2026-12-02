// Translated C++20 unit: src/translated/leaf/decompiled_5A0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <iostream>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <streambuf>
#include <string>
#include <utility>

namespace lift_005AD1C0 {
// @name fillRangeWith8ByteValue
// @summary Writes the 8-byte value at *src into every 8-byte slot in [dst_begin, dst_end). Source pointer is not advanced.

void fillRangeWith8ByteValue(uint32_t* dst_begin, uint32_t* dst_end, const uint32_t* src) {
    if (dst_begin == dst_end) {
        return;
    }
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];
    uint32_t* dst = dst_begin;
    do {
        dst[0] = lo;
        dst[1] = hi;
        dst += 2;
    } while (dst != dst_end);
}
} // namespace lift_005AD1C0

namespace lift_005A3DC0 {
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name catch_005A3DC0_printExceptionMessage
// @summary Catch-block funclet that prints the caught exception's string at +0x0C to std::cout and returns continuation 0x005A3DAD.
uint32_t sub_005A3DC0(uint32_t ebp) {
    using StreamPtr = void*;
    using EndlFn = StreamPtr (__cdecl*)(StreamPtr);
    using PrintStrFn = StreamPtr (__cdecl*)(StreamPtr, const void*);
    using StreamManipFn = StreamPtr (__thiscall*)(StreamPtr, EndlFn);

    EndlFn endl_fn = reinterpret_cast<EndlFn>(static_cast<uintptr_t>(mem_00924E90));
    StreamPtr cout_obj = reinterpret_cast<StreamPtr>(static_cast<uintptr_t>(mem_00924FA0));
    PrintStrFn print_str = reinterpret_cast<PrintStrFn>(static_cast<uintptr_t>(mem_00924E94));
    StreamManipFn stream_manip = reinterpret_cast<StreamManipFn>(static_cast<uintptr_t>(mem_00924E98));

    uint32_t exc_ptr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ebp - 0x14));
    const void* str_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(exc_ptr + 0x0C));

    StreamPtr os = print_str(cout_obj, str_ptr);
    stream_manip(os, endl_fn);

    return 0x005A3DADu;
}
} // namespace lift_005A3DC0

namespace lift_005AA8D0 {
// Import slot for std::basic_string<char> copy-assignment (MSVCP80), used as thiscall.
extern int mem_00924FDC;

// @name NMData::RigEventData::setNameAndNotify
// @summary Assigns the incoming string to the member at +0x170, then if the object at +0x190 is non-null invokes its vtable slot 0.
// @field <ClassName> +0x170 std::string field_0x170
// @field <ClassName> +0x190 void* field_0x190
void __thiscall fn_005AA8D0(void* self, const void* src) {
    using StrAssignFn = void* (__thiscall*)(void* self, const void* rhs);
    using VFn = void (__thiscall*)(void* self);

    auto assign = reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto* base = static_cast<unsigned char*>(self);

    assign(base + 0x170, src);

    void* obj = *reinterpret_cast<void**>(base + 0x190);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto slot0 = reinterpret_cast<VFn>(vtbl[0]);
        slot0(obj);
    }
}
} // namespace lift_005AA8D0

namespace lift_005AA890 {
// @name CopyVec3ToSelfAndNotifyChild
// @summary Copies a 3-float vector into self+0x164..0x16c, then calls virtual slot 0 on the child at self+0x190 if present.
// @field Self +0x164 float field_0x164
// @field Self +0x168 float field_0x168
// @field Self +0x16c float field_0x16c
// @field Self +0x190 void* field_0x190
void CopyVec3ToSelfAndNotifyChild(void* self, const float* src) {
    lift_field<float>(self, 0x164) = src[0];
    lift_field<float>(self, 0x168) = src[1];
    lift_field<float>(self, 0x16c) = src[2];

    void* child = lift_field<void*>(self, 0x190);
    if (child != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(child);
        auto slot0 = reinterpret_cast<void (*)(void*)>(vtbl[0]);
        slot0(child);
    }
}
} // namespace lift_005AA890

// [0x005AA850] sub_005AA850 (54 bytes)
namespace lift_005AA850 {
// @name SetVec3AndNotifyChild
// @summary Copies a 3-float vector into self+0x158..0x160, then forwards a no-arg notification (vtable slot 0) to the object at self+0x190 if it is set.
// @field Object +0x158 float field_0x158
// @field Object +0x15c float field_0x15c
// @field Object +0x160 float field_0x160
// @field Object +0x190 void* field_0x190
void fn_005AA850(void* self, const float* src) {
    lift_field<float>(self, 0x158) = src[0];
    lift_field<float>(self, 0x15c) = src[1];
    lift_field<float>(self, 0x160) = src[2];

    void* child = lift_field<void*>(self, 0x190);
    if (child != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(child);
        using SlotFn = void(__thiscall*)(void*);
        reinterpret_cast<SlotFn>(vtbl[0])(child);
    }
}
} // namespace lift_005AA850

// [0x005AD180] sub_005AD180 (55 bytes)
namespace lift_005AD180 {
// @name AllocAndInitRecord
// @summary Auto-lifted identical-shape clone of 0x0043D780 (AllocAndInitRecord).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl allocator: takes one size argument (pushed by caller), returns the block address in eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @field AllocAndInitRecord +0x00 uint32_t field_0x00
// @field AllocAndInitRecord +0x04 uint32_t field_0x04
// @field AllocAndInitRecord +0x08 uint32_t field_0x08
// @field AllocAndInitRecord +0x14 uint8_t field_0x14
// @field AllocAndInitRecord +0x15 uint8_t field_0x15
void* fn_005AD180() {
    // push 0x18 / call ext_006A5C62 / add esp,4 (cdecl: caller cleans up)
    void* rec = ext_006A5C62(0x2C);
    uintptr_t base = reinterpret_cast<uintptr_t>(rec);

    // Each store is guarded by a null check on the computed slot address,
    // matching the original `test ecx,ecx / je` pattern.
    if (base != 0) {
        *reinterpret_cast<uint32_t*>(base + 0x00) = 0;
    }
    uintptr_t slot04 = base + 0x04;
    if (slot04 != 0) {
        *reinterpret_cast<uint32_t*>(slot04) = 0;
    }
    uintptr_t slot08 = base + 0x08;
    if (slot08 != 0) {
        *reinterpret_cast<uint32_t*>(slot08) = 0;
    }

    *reinterpret_cast<uint8_t*>(base + 0x28) = 0x01;
    *reinterpret_cast<uint8_t*>(base + 0x29) = 0x00;

    return rec;
}
} // namespace lift_005AD180

// [0x005ACC50] sub_005ACC50 (57 bytes)
namespace lift_005ACC50 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Vtable for this object (address of the static vtable in the executable).
extern int mem_0095F594;

// @name initWithArgsAndZeroFloats_005ACC50
// @summary Calls ext_006657F0(self, 0), stores the second stack argument at +0x10 and the first at +0x14, sets the vtable to mem_0095F594, zeroes +0x18 (int) and the floats at +0x1C..+0x28, and returns self.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
void* __thiscall fn_005ACC50(void* self, uint32_t arg0, uint32_t arg1) {
    ext_006657F0(self, 0);
    const float zero = 0.0f;
    lift_field<uint32_t>(self, 0x10) = arg1;
    lift_field<void*>(self, 0x00) = &mem_0095F594;
    lift_field<uint32_t>(self, 0x14) = arg0;
    lift_field<float>(self, 0x28) = zero;
    lift_field<float>(self, 0x24) = zero;
    lift_field<int32_t>(self, 0x18) = 0;
    lift_field<float>(self, 0x20) = zero;
    lift_field<float>(self, 0x1C) = zero;
    return self;
}
} // namespace lift_005ACC50

// [0x005ACEE0] sub_005ACEE0 (57 bytes)
namespace lift_005ACEE0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Vtable for this object (address of the static vtable in the executable).
extern int mem_0095F5C4;

// @name initWithArgsAndZeroFloats_005ACEE0
// @summary Calls ext_006657F0(self, 0), stores the second stack argument at +0x10 and the first at +0x14, sets the vtable to mem_0095F5C4, zeroes +0x18 (int) and the floats at +0x1C..+0x28, and returns self.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
void* __thiscall fn_005ACEE0(void* self, uint32_t arg0, uint32_t arg1) {
    ext_006657F0(self, 0);
    const float zero = 0.0f;
    lift_field<uint32_t>(self, 0x10) = arg1;
    lift_field<void*>(self, 0x00) = &mem_0095F5C4;
    lift_field<uint32_t>(self, 0x14) = arg0;
    lift_field<float>(self, 0x28) = zero;
    lift_field<float>(self, 0x24) = zero;
    lift_field<int32_t>(self, 0x18) = 0;
    lift_field<float>(self, 0x20) = zero;
    lift_field<float>(self, 0x1C) = zero;
    return self;
}
} // namespace lift_005ACEE0

// [0x005AE480]
namespace lift_005AE480 {
// @name ReleaseChainNodes
// @class ChainNode
// @summary Recursively releases a sibling chain: for each node, releases its child chain, destroys its string member, and invokes the cleanup thunk.
// @field ChainNode +0x00 ChainNode* next
// @field ChainNode +0x08 ChainNode* child
// @field ChainNode +0x0c std::string name
// @field ChainNode +0x2d u8 done

extern void ext_006A5C5C(void* node);   // IAT thunk -> MFC80!ord_764
extern uint32_t mem_00924FF4;           // .rdata slot holding basic_string dtor pointer

using StringDtorFn = void(__thiscall*)(void* self);

static inline uint8_t* BytesOf(void* p) { return reinterpret_cast<uint8_t*>(p); }
static inline uint8_t DoneFlag(void* node) { return *(BytesOf(node) + 0x2d); }
static inline void* ChildOf(void* node) { return *reinterpret_cast<void**>(BytesOf(node) + 0x08); }
static inline void* NextOf(void* node) { return *reinterpret_cast<void**>(node); }

void ReleaseChainNodes(void* self, void* node) {
    if (DoneFlag(node) != 0) {
        return;
    }
    void* cur = node;
    do {
        ReleaseChainNodes(self, ChildOf(cur));
        void* next = NextOf(cur);
        auto dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);
        dtor(BytesOf(cur) + 0x0c);
        ext_006A5C5C(cur);
        cur = next;
    } while (DoneFlag(cur) == 0);
}
} // namespace lift_005AE480

// [0x005A2BD0]
namespace lift_005A2BD0 {
// @name DestroyNodeChain
// @class _Tree
// @summary Walks a linked node chain, recursively processing each node's child at +0x08, destroying the string at +0x0C, calling ext_006A5C5C on the node, and stopping at a node whose +0x39 flag is set.
// @field Unknown +0x00 void* next
// @field Unknown +0x08 void* child
// @field Unknown +0x0C std::string name
// @field Unknown +0x39 uint8_t flag

extern int mem_00924FF4;
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
void __thiscall ext_005A2BD0(void* self, void* node);

void __thiscall ext_005A2BD0(void* self, void* node) {
    uint8_t* cur = static_cast<uint8_t*>(node);
    while (!lift_field<uint8_t>(cur, 0x39)) {
        void* child = lift_field<void*>(cur, 0x08);
        ext_005A2BD0(self, child);
        void* next = lift_field<void*>(cur, 0x00);
        auto string_dtor = reinterpret_cast<void(__thiscall*)(void*)>(
            static_cast<uintptr_t>(mem_00924FF4));
        string_dtor(cur + 0x0C);
        ext_006A5C5C(cur);
        cur = static_cast<uint8_t*>(next);
    }
}
} // namespace lift_005A2BD0

// [0x005AAA00] sub_005AAA00 (64 bytes)
namespace lift_005AAA00 {
// Data table of 7 entries (stride 0x1C) at 0x00B42600..0x00B426C4.
extern uint8_t mem_00B42600[0xC4];
// Import slot holding the MSVCP80 std::string operator== (bool(const string&, const string&)).
extern uint32_t mem_00924FC4;

// @name FindStringInTable
// @summary Scans a 7-entry std::string table for a key; returns matching index or 0.
int __stdcall fn_005AAA00(const void* key) {
    using EqFn = bool(__cdecl*)(const void*, const void*);
    const auto eq = reinterpret_cast<EqFn>(static_cast<uintptr_t>(mem_00924FC4));

    const uint8_t* entry = mem_00B42600;
    const uint8_t* const end = mem_00B42600 + 0xC4;
    int index = 0;
    while (entry < end) {
        if (eq(entry, key)) {
            return index;
        }
        entry += 0x1C;
        ++index;
    }
    return 0;
}
} // namespace lift_005AAA00

// [0x005AAD10]
namespace lift_005AAD10 {
// @name ObjectWithChild::SetValueFromStringKey
// @class ObjectWithChild
// @summary Looks up a key in a 7-entry string table and stores the resulting index on the object via setValueAndNotifyChild.

extern int __stdcall ext_005AAA00(const void* key); // FindStringInTable
extern void ext_005AA830(uint8_t* self, int32_t value); // ObjectWithChild::setValueAndNotifyChild

void fn_005AAD10(uint8_t* self, const void* key) {
    int32_t index = ext_005AAA00(key);
    ext_005AA830(self, index);
}
} // namespace lift_005AAD10

// [0x005ABBE0]
namespace lift_005ABBE0 {
// Known callee 0x005AAD10: ObjectWithChild::SetValueFromStringKey
extern void ext_005AAD10(uint8_t* self, const void* key); // ObjectWithChild::SetValueFromStringKey

// @name ObjectWithChild::ForwardValueFromStringKeyIfAllowed
// @class ObjectWithChild
// @summary Calls the child's virtual gate (slot 1) when a child is present; if there is no child or the gate returns true, forwards the key to SetValueFromStringKey.
// @field ObjectWithChild +0x190 void* field_0x190
void fn_005ABBE0(uint8_t* self, const void* key) {
    uint8_t* child = lift_field<uint8_t*>(self, 0x190);
    bool allow = true;
    if (child != nullptr) {
        void** vtable = *reinterpret_cast<void***>(child);
        using GateFn = uint8_t(__thiscall*)(void* thisPtr);
        auto gate = reinterpret_cast<GateFn>(vtable[1]);
        allow = gate(child) != 0;
    }
    if (allow) {
        ext_005AAD10(self, key);
    }
}
} // namespace lift_005ABBE0

// [0x005ACB00]
namespace lift_005ACB00 {
// @name InitFromVec4_005ACB00
// @summary Ctor-style init: calls base InitVtblAndArg(0), sets vtable 0x0095F57C, stores two dwords and copies four floats from the source pointer.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C

extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg

void* fn_005ACB00(void* self, uint32_t a1, uint32_t a2, const void* a3) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    const float* src = reinterpret_cast<const float*>(a3);

    ext_006657F0(self, 0);

    *reinterpret_cast<void**>(base + 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x0095F57Cu));
    *reinterpret_cast<uint32_t*>(base + 0x14) = a1;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x18) = a2;
    *reinterpret_cast<float*>(base + 0x20) = src[0];
    *reinterpret_cast<uint32_t*>(base + 0x1C) = 0u;
    *reinterpret_cast<float*>(base + 0x24) = src[1];
    *reinterpret_cast<float*>(base + 0x28) = src[2];
    *reinterpret_cast<float*>(base + 0x2C) = src[3];

    return self;
}
} // namespace lift_005ACB00

// [0x005ACD30] Unknown::InitWithFloat4_005ACD30 (77 bytes)
namespace lift_005ACD30 {
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg

// @name InitWithFloat4_005ACD30
// @summary Initializes the object: calls base init (ext_006657F0), stores vtable 0x0095F5AC, two uint32 args at +0x14/+0x18, zeroes +0x10/+0x1C, and copies four floats from the input array to +0x20..+0x2C. Returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
void* fn_005ACD30(void* self, uint32_t arg1, uint32_t arg2, const float* values) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_006657F0(self, 0u);

    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x0095F5ACu;
    *reinterpret_cast<uint32_t*>(obj + 0x14) = arg1;
    *reinterpret_cast<uint32_t*>(obj + 0x10) = 0u;
    *reinterpret_cast<uint32_t*>(obj + 0x18) = arg2;
    *reinterpret_cast<uint32_t*>(obj + 0x1C) = 0u;

    *reinterpret_cast<float*>(obj + 0x20) = values[0];
    *reinterpret_cast<float*>(obj + 0x24) = values[1];
    *reinterpret_cast<float*>(obj + 0x28) = values[2];
    *reinterpret_cast<float*>(obj + 0x2C) = values[3];

    return self;
}
} // namespace lift_005ACD30

// [0x005A9F50] sub_005A9F50 (89 bytes)
namespace lift_005A9F50 {
// Known callee 0x00678520: XMLConverter::XMLConverter (Constructor: installs XMLConverter primary vtable and default-constructs the std::string member at +0x04; returns this.)
extern void* ext_00678520(void* self); // XMLConverterSubclass::XMLConverterSubclass
// Import slot 0x00924FE8: std::string default constructor (MSVCP80, __thiscall, ecx = this).
extern void (*mem_00924FE8)(void* self);

// @name XMLConverterSubclass::XMLConverterSubclass
// @class XMLConverterSubclass
// @summary Constructor: runs the XMLConverter base constructor, installs this class's vtable (0x0095EE74), and default-constructs two std::string members at +0x2C and +0x48. Returns this.
// @field XMLConverterSubclass +0x00 void* vtable
// @field XMLConverterSubclass +0x2C std::string field_0x2C
// @field XMLConverterSubclass +0x48 std::string field_0x48
void* fn_005A9F50(void* self) {
    ext_00678520(self);
    lift_field<uintptr_t>(self, 0x00) = 0x0095EE74u;
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x2C);
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x48);
    return self;
}
} // namespace lift_005A9F50

// [0x005A9FB0] sub_005A9FB0 (97 bytes)
namespace lift_005A9FB0 {
// Known callee 0x00678280: Unknown::~Unknown (Destructor: sets the derived vtable, destroys the string member at +0x04, then runs the base-class reset via sub_0065C660.)
extern void ext_00678280(void* self); // call_initVtable
// Holds the address of the MSVCP std::string destructor (value 0x00628FF0).
extern uintptr_t mem_00924FF4;

// @name ClassVt95EE74::~ClassVt95EE74
// @class ClassVt95EE74
// @summary Derived destructor: restores this class's vtable, destroys two std::string members (+0x48, then +0x2C), then chains to the Unknown base destructor.
// @field ClassVt95EE74 +0x00 uint32_t vtable
// @field ClassVt95EE74 +0x2C std::string field_0x2c
// @field ClassVt95EE74 +0x48 std::string field_0x48
void fn_005A9FB0(void* self) {
    using StringDtor = void (*)(void*);
    const auto string_dtor = reinterpret_cast<StringDtor>(mem_00924FF4);

    // Restore this class's vtable pointer (0x0095EE74) at offset 0.
    lift_field<uint32_t>(self, 0x00) = 0x0095EE74u;

    // Destroy string member at +0x48, then the string member at +0x2C.
    string_dtor(static_cast<uint8_t*>(self) + 0x48);
    string_dtor(static_cast<uint8_t*>(self) + 0x2C);

    // Chain to the base-class destructor Unknown::~Unknown.
    ext_00678280(self);
}
} // namespace lift_005A9FB0

// [0x005A0200] sub_005A0200 (53 bytes)
namespace lift_005A0200 {
// Known callee 0x0059FDE0: copyStringRangeFromTreeIterator (Walks a red-black tree range from (container, node) up to endNode, assigning each node's std::string at +0x0C into consecutive 0x1C-byte output slots and advancing the iterator; returns the final output pointer.)
// The caller pushes eight words; the callee reads only the first five (its lifted signature).
extern void* ext_0059FDE0(void* container, void* node, void* expectedContainer, void* endNode, std::string* out); // copyTreeStringRange

// @name copyStringRangeFromTreeIteratorWrapper
// @class StringVector
// @summary Argument-shuffling forwarder to copyStringRangeFromTreeIterator (0x0059FDE0); returns its result unchanged.
void* fn_005A0200(void* container, void* node, void* expectedContainer, void* endNode, std::string* out) {
    return ext_0059FDE0(container, node, expectedContainer, endNode, out);
}
} // namespace lift_005A0200

// [0x005AC360]
namespace lift_005AC360 {
// @name Matrix44::Matrix44_fromVec4s
// @class Matrix44
// @summary Initializes a 4x4 float matrix from four 4-float vector pointers and returns this.
// @field Matrix44 +0x00 float[16] m


void* __thiscall sub_005AC360(void* self, const float* row0, const float* row1, const float* row2, const float* row3) {
    float* dst = reinterpret_cast<float*>(self);
    const float* rows[4] = { row0, row1, row2, row3 };
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            dst[r * 4 + c] = rows[r][c];
        }
    }
    return self;
}
} // namespace lift_005AC360

// [0x005A0380] sub_005A0380 (61 bytes)
namespace lift_005A0380 {
// @name StringVector::advanceIteratorCounted
// @summary Auto-lifted identical-shape clone of 0x0046A4D0 (advanceIteratorCounted).
// Known callee 0x00474FF0: sub_00474FF0 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called with no arguments).
extern void (*mem_00925134)(); // "P{b"

// @class StringVector
void fn_005A0380(void* it, void* last, void* guard, void* end, int32_t* counter) {
    for (;;) {
        if (it == nullptr || it != guard) {
            mem_00925134();
        }
        if (last == end) {
            return;
        }
        ++*counter;
        ext_00673C20(&it);
    }
}
} // namespace lift_005A0380

// [0x005A07A0] sub_005A07A0 (105 bytes)
namespace lift_005A07A0 {
// @name TreeMap::find
// @summary Auto-lifted identical-shape clone of 0x0059B2E0 (TreeMap::find).
// @class TreeMap
// @field TreeMap +0x04 void* head


extern void* ext_0055C490(void* self, const void* key); // Tree::lowerBound
extern void (*mem_00925134)(void); // "P{b"
extern uint8_t (*mem_00924EF4)(const void* lhs, const void* rhs);

void* fn_005A07A0(void* self, void* out_iter, const void* key) {
    void* node = ext_0055C490(self, key);
    if (!self) {
        mem_00925134();
    }
    void* head = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x4);
    void* result_node = head;
    if (node != head) {
        const void* node_key = reinterpret_cast<const void*>(reinterpret_cast<uintptr_t>(node) + 0xc);
        if (!mem_00924EF4(key, node_key)) {
            result_node = node;
        }
    }
    void** iter = reinterpret_cast<void**>(out_iter);
    iter[0] = self;
    iter[1] = result_node;
    return out_iter;
}
} // namespace lift_005A07A0

// [0x005A3610] sub_005A3610 (8 bytes)
namespace lift_005A3610 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x0044C940 (sub_0044C940).

extern void ext_005A1070(void* arg); // processNodeTree

void fn_005A3610() {
    ext_005A1070(reinterpret_cast<void*>(static_cast<uintptr_t>(3)));
}
} // namespace lift_005A3610

// [0x005A9E70] sub_005A9E70 (89 bytes)
namespace lift_005A9E70 {
// @name XMLConverterSubclass::XMLConverterSubclass
// @summary Auto-lifted identical-shape clone of 0x005A9F50 (XMLConverterSubclass::XMLConverterSubclass).
// Known callee 0x00678520: XMLConverter::XMLConverter (Constructor: installs XMLConverter primary vtable and default-constructs the std::string member at +0x04; returns this.)
extern void* ext_00678520(void* self); // XMLConverterSubclass::XMLConverterSubclass
// Import slot 0x00924FE8: std::string default constructor (MSVCP80, __thiscall, ecx = this).
extern void (*mem_00924FE8)(void* self);

// @class XMLConverterSubclass
// @field XMLConverterSubclass +0x00 void* vtable
// @field XMLConverterSubclass +0x2C std::string field_0x2C
// @field XMLConverterSubclass +0x48 std::string field_0x48
void* fn_005A9E70(void* self) {
    ext_00678520(self);
    lift_field<uintptr_t>(self, 0x00) = 0x95EE1Cu;
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x2C);
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x48);
    return self;
}
} // namespace lift_005A9E70

// [0x005A9EE0] sub_005A9EE0 (97 bytes)
namespace lift_005A9EE0 {
// @name ClassVt95EE74::~ClassVt95EE74
// @summary Auto-lifted identical-shape clone of 0x005A9FB0 (ClassVt95EE74::~ClassVt95EE74).
// Known callee 0x00678280: Unknown::~Unknown (Destructor: sets the derived vtable, destroys the string member at +0x04, then runs the base-class reset via sub_0065C660.)
extern void ext_00678280(void* self); // call_initVtable
// Holds the address of the MSVCP std::string destructor (value 0x00628FF0).
extern uintptr_t mem_00924FF4;

// @class ClassVt95EE74
// @field ClassVt95EE74 +0x00 uint32_t vtable
// @field ClassVt95EE74 +0x2C std::string field_0x2c
// @field ClassVt95EE74 +0x48 std::string field_0x48
void fn_005A9EE0(void* self) {
    using StringDtor = void (*)(void*);
    const auto string_dtor = reinterpret_cast<StringDtor>(mem_00924FF4);

    // Restore this class's vtable pointer (0x0095EE74) at offset 0.
    lift_field<uint32_t>(self, 0x00) = 0x95EE1Cu;

    // Destroy string member at +0x48, then the string member at +0x2C.
    string_dtor(static_cast<uint8_t*>(self) + 0x48);
    string_dtor(static_cast<uint8_t*>(self) + 0x2C);

    // Chain to the base-class destructor Unknown::~Unknown.
    ext_00678280(self);
}
} // namespace lift_005A9EE0

// [0x005AC8C0] sub_005AC8C0 (108 bytes)
namespace lift_005AC8C0 {
// @name TreeConstIterator::operator++
// @summary Auto-lifted identical-shape clone of 0x00624DC0 (TreeConstIterator::operator++).
// IAT slot 0x00925134: MSVCR80!_invalid_parameter_noinfo (called on debug-iterator misuse).
extern void (*mem_00925134)(); // "P{b"

// Node addresses are stored as 32-bit values to match the original layout.
static inline void* node_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @class TreeConstIterator
// @field TreeConstIterator +0x00 uint32_t container
// @field TreeConstIterator +0x04 uint32_t node
// @field TreeNode +0x00 uint32_t left
// @field TreeNode +0x04 uint32_t parent
// @field TreeNode +0x08 uint32_t right
// @field TreeNode +0x19 uint8_t isnil
void fn_005AC8C0(void* self) {
    if (lift_field<uint32_t>(self, 0) == 0) {
        mem_00925134();
    }

    uint32_t node = lift_field<uint32_t>(self, 4);
    if (lift_field<uint8_t>(node_ptr(node), 0x29) != 0) {
        // Incrementing the head/end sentinel is invalid.
        mem_00925134();
        return;
    }

    uint32_t right = lift_field<uint32_t>(node_ptr(node), 0x08);
    if (lift_field<uint8_t>(node_ptr(right), 0x29) == 0) {
        // Successor is the leftmost node of the right subtree.
        uint32_t cur = right;
        for (;;) {
            uint32_t left = lift_field<uint32_t>(node_ptr(cur), 0x00);
            if (lift_field<uint8_t>(node_ptr(left), 0x29) != 0) {
                break;
            }
            cur = left;
        }
        lift_field<uint32_t>(self, 4) = cur;
        return;
    }

    // No right subtree: climb until we come from a left child.
    uint32_t par = lift_field<uint32_t>(node_ptr(node), 0x04);
    if (lift_field<uint8_t>(node_ptr(par), 0x29) == 0) {
        for (;;) {
            uint32_t curPtr = lift_field<uint32_t>(self, 4);
            if (curPtr != lift_field<uint32_t>(node_ptr(par), 0x08)) {
                break;
            }
            lift_field<uint32_t>(self, 4) = par;
            uint32_t gp = lift_field<uint32_t>(node_ptr(par), 0x04);
            par = gp;
            if (lift_field<uint8_t>(node_ptr(gp), 0x29) != 0) {
                break;
            }
        }
    }
    lift_field<uint32_t>(self, 4) = par;
}
} // namespace lift_005AC8C0

// [0x005ACD80] sub_005ACD80 (83 bytes)
namespace lift_005ACD80 {
// @name Commands::MirrorCollisionModelCommand::resetChildAndRefresh
// @summary Auto-lifted identical-shape clone of 0x0048E310 (Unknown::resetChildAndRefresh_0048E310).
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void ext_00665810(void* self); // Command::initVtable

// @class Commands::MirrorCollisionModelCommand
// @field Unknown +0x14 void* field_0x14
struct Unknown {
    unsigned char _pad_0000[0x1C];
    void* field_0x14;
};

void fn_005ACD80(void* self) {
    auto* obj = static_cast<Unknown*>(self);
    void* child = obj->field_0x14;
    if (child != nullptr) {
        void** vtbl = *static_cast<void***>(child);
        reinterpret_cast<void (*)(void*, int)>(vtbl[0])(child, 1);
    }
    ext_00665810(self);
}
} // namespace lift_005ACD80

// [0x005AD010] sub_005AD010 (70 bytes)
namespace lift_005AD010 {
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
void* __thiscall fn_005AD010(void* self, const void* key) {
    void* head = lift_field<void*>(self, 0x4);
    void* node = lift_field<void*>(head, 0x4);  // root
    void* result = head;                         // end() if nothing qualifies

    if (lift_field<uint8_t>(node, 0x29) != 0) {
        return head;
    }

    KeyLess less = reinterpret_cast<KeyLess>(static_cast<uintptr_t>(mem_00924EF4));
    while (lift_field<uint8_t>(node, 0x29) == 0) {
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
} // namespace lift_005AD010

// [0x005AE100] sub_005AE100 (105 bytes)
namespace lift_005AE100 {
// @name TreeMap::find
// @summary Auto-lifted identical-shape clone of 0x0059B2E0 (TreeMap::find).
// @class TreeMap
// @field TreeMap +0x04 void* head


extern void* ext_005AD010(void* self, const void* key); // Tree::lowerBound
extern void (*mem_00925134)(void); // "P{b"
extern uint8_t (*mem_00924EF4)(const void* lhs, const void* rhs);

void* fn_005AE100(void* self, void* out_iter, const void* key) {
    void* node = ext_005AD010(self, key);
    if (!self) {
        mem_00925134();
    }
    void* head = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x4);
    void* result_node = head;
    if (node != head) {
        const void* node_key = reinterpret_cast<const void*>(reinterpret_cast<uintptr_t>(node) + 0xc);
        if (!mem_00924EF4(key, node_key)) {
            result_node = node;
        }
    }
    void** iter = reinterpret_cast<void**>(out_iter);
    iter[0] = self;
    iter[1] = result_node;
    return out_iter;
}
} // namespace lift_005AE100

// [0x005AD1C0]
namespace lift_005AD1C0 {
// @name fill_qword_range
// @summary Fills a range [first, last) with an 8-byte value pointed to by val.


uint32_t sub_005AD1C0(uint32_t first, uint32_t last, const uint32_t* val) {
    uint32_t cur = first;
    if (cur == last) {
        return cur;
    }
    do {
        *reinterpret_cast<uint32_t*>(cur) = val[0];
        *reinterpret_cast<uint32_t*>(cur + 4) = val[1];
        cur += 8;
    } while (cur != last);
    return cur;
}
} // namespace lift_005AD1C0

// [0x005AE170] sub_005AE170 (62 bytes)
namespace lift_005AE170 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* self); // thunk_MFC80_ord_764
// IAT slot 0x00924FF4: std::basic_string<char> destructor (MSVCP80), called thiscall with no args.
extern uintptr_t mem_00924FF4;

// @name UnknownNode::ProcessChainRecursive
// @class UnknownNode
// @summary Walks a linked chain of nodes via the +0x00 link, recursing into the +0x08 child and destroying each node's +0x0C string until a node with flag +0x29 set is reached.
// @field UnknownNode +0x00 void* field_0x00
// @field UnknownNode +0x08 void* field_0x08
// @field UnknownNode +0x0C std::string field_0x0C
// @field UnknownNode +0x29 uint8_t field_0x29
void __thiscall fn_005AE170(void* self, void* arg) {
    void* edi = arg;
    void* esi;

    while (lift_field<uint8_t>(edi, 0x29) == 0) {
        // push [edi+8]; mov ecx, self; call fn_005AE170
        fn_005AE170(self, lift_field<void*>(edi, 0x08));

        esi = lift_field<void*>(edi, 0x00);

        // lea ecx, [edi+0xc]; call ~basic_string
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(
            static_cast<void*>(&lift_field<uint8_t>(edi, 0x0C)));

        // push edi; call thunk_MFC80_ord_764; add esp,4
        ext_006A5C5C(edi);

        edi = esi;
    }
}
} // namespace lift_005AE170

// [0x005A71E0]
namespace lift_005A71E0 {
// @name VMCSModes::DefaultImplementation::DefaultImplementation
// @class VMCSModes::DefaultImplementation
// @summary Constructor initializing vtable, std::string at +0x04, and empty RB-tree at +0x20
// @field Self +0x00 uint32_t vtable
// @field Self +0x04 std::string field_0x04
// @field Self +0x20 void* tree_base
// @field Self +0x24 void* tree_head
// @field Self +0x28 uint32_t tree_size

extern void* __thiscall ext_0059F5C0(void* self); // allocTreeNode0x30
extern void* (__thiscall *mem_00924FE8)(void* self);

extern void* __thiscall sub_005A71E0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(obj, 0x00) = 0x0095E870u;

    mem_00924FE8(obj + 0x04);

    uint8_t* tree = obj + 0x20;
    uint8_t* head = static_cast<uint8_t*>(ext_0059F5C0(tree));
    lift_field<void*>(tree, 0x04) = head;
    lift_field<uint8_t>(head, 0x2D) = 1;
    lift_field<void*>(head, 0x04) = head;
    lift_field<void*>(head, 0x00) = head;
    lift_field<void*>(head, 0x08) = head;
    lift_field<uint32_t>(tree, 0x08) = 0;

    return self;
}
} // namespace lift_005A71E0

// [0x005A1600] sub_005A1600 (59 bytes)
namespace lift_005A1600 {
// Known callee 0x005B8EA0: forEachNodeCallWithOffset (Iterates a checked node cursor range, invoking a member-style callback with (node->field_0x28 + offset))
struct ResultPair005B8EA0 {
    void* fn;
    uint32_t offset;
};

extern void* ext_005B8EA0(
    ResultPair005B8EA0* out_result,
    void* first_container,
    void* first_node,
    void* last_container,
    void* last_node,
    void* fn_ptr,
    uint32_t offset);

// @name forEachNodeInRange_005A1600
// @summary If the flag at +0x5EC is set, runs forEachNodeCallWithOffset over the node range at +0x598 with callback 0x5B67A0 and zero offset.
// @field Unknown +0x598 uint8_t field_0x598
// @field Unknown +0x59C void* field_0x59C
// @field Unknown +0x5EC int32_t field_0x5ec
void fn_005A1600(void* self) {
    if (lift_field<int32_t>(self, 0x5EC) == 0) {
        return;
    }

    uint8_t* container = reinterpret_cast<uint8_t*>(self) + 0x598;
    void* last_node = lift_field<void*>(self, 0x59C);
    void* first_node = *reinterpret_cast<void**>(last_node);

    ResultPair005B8EA0 result{};
    ext_005B8EA0(
        &result,
        container,
        first_node,
        container,
        last_node,
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x005B67A0u)),
        0u);
}
} // namespace lift_005A1600

// [0x005AD0E0]
namespace lift_005AD0E0 {
// @name allocAndInitNode_005AD0E0
// @class RBTree
// @summary Allocates a 0x2c-byte object, initializes its fields and std::string member, and frees/rethrows on exception.
// @field Node +0x00 uint32_t field_0x00
// @field Node +0x04 uint32_t field_0x04
// @field Node +0x08 uint32_t field_0x08
// @field Node +0x0C uint8_t[0x1C] field_0x0C_std_string
// @field Node +0x28 uint8_t field_0x28
// @field Node +0x29 uint8_t field_0x29

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6DD2(uint32_t pExceptionObject, uint32_t pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00924FE0;

extern void* __stdcall fn_005AD0E0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(ext_006A5C62(0x2c));
    if (obj != nullptr) {
        try {
            *reinterpret_cast<uint32_t*>(obj + 0x00) = a1;
            *reinterpret_cast<uint32_t*>(obj + 0x04) = a2;
            *reinterpret_cast<uint32_t*>(obj + 0x08) = a3;
            using StringCopyCtor = void(__thiscall*)(void*, uint32_t);
            reinterpret_cast<StringCopyCtor>(mem_00924FE0)(obj + 0x0c, a4);
            *reinterpret_cast<uint8_t*>(obj + 0x28) = a5;
            *reinterpret_cast<uint8_t*>(obj + 0x29) = 0;
        } catch (...) {
            ext_006A5C5C(obj);
            ext_006A6DD2(0, 0);
        }
    }
    return obj;
}
} // namespace lift_005AD0E0

// [0x005AC4D0] sub_005AC4D0 (125 bytes)
namespace lift_005AC4D0 {
// Known callee 0x00664A80: replaceString (Replaces occurrences of a substring in a std::string and returns the replacement count.)
extern int ext_00664A80(void* str, const char* find_str, const char* replace_str, bool only_first); // replaceString
// MSVCP80 std::basic_string<char> copy constructor and destructor, reached through their IAT slots.
extern int mem_00924FE0;
extern int mem_00924FF4;
// Data slots holding the .rdata string literal addresses used as find / replace.
extern int mem_00A88880;
extern int mem_00A88884;

// @name ReplaceAllInStringCopy
// @summary Copies the by-value std::string argument into the hidden return slot after running replaceString on it (find/replace literals from data slots, only_first = false), then destroys the temporary.
// (No direct field accesses: the function only touches the std::string objects through their MSVCP80 member functions.)
void* fn_005AC4D0(void* dst, void* src) {
    using CopyCtorFn = void(__thiscall*)(void* self, const void* other);
    using DtorFn = void(__thiscall*)(void* self);

    const char* find_str =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A88880)));
    const char* replace_str =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A88884)));

    // replaceString(&src, find, replace, false); the count result is unused.
    (void)ext_00664A80(src, find_str, replace_str, false);

    // dst->basic_string(src)
    auto copy_ctor = reinterpret_cast<CopyCtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    copy_ctor(dst, src);

    // src->~basic_string()
    auto dtor = reinterpret_cast<DtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(src);

    return dst;
}
} // namespace lift_005AC4D0

// [0x005A6E20] sub_005A6E20 (59 bytes)
namespace lift_005A6E20 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_005A5690(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_0095E808;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_005A6E20(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095E808));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_005A5690(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_005A6E20

// [0x005A6E60] sub_005A6E60 (114 bytes)
namespace lift_005A6E60 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0059E9C0(); // initStaticObjectOnce
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_005A6E60(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0059E9C0();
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
} // namespace lift_005A6E60

// [0x005A6EE0] sub_005A6EE0 (114 bytes)
namespace lift_005A6EE0 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0059EA20(); // initStaticObjectOnce
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_005A6EE0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0059EA20();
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
} // namespace lift_005A6EE0

// [0x005A6F60] sub_005A6F60 (114 bytes)
namespace lift_005A6F60 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0059EA80(); // initStaticObjectOnce
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_005A6F60(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0059EA80();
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
} // namespace lift_005A6F60

// [0x005A6FE0] sub_005A6FE0 (114 bytes)
namespace lift_005A6FE0 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0059EAE0(); // initStaticObjectOnce
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_005A6FE0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0059EAE0();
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
} // namespace lift_005A6FE0

// [0x005A9C90] sub_005A9C90 (140 bytes)
namespace lift_005A9C90 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_005A9C90(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA88248u)));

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
} // namespace lift_005A9C90

// [0x005AC190] sub_005AC190 (140 bytes)
namespace lift_005AC190 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_005AC190(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA88844u)));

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
} // namespace lift_005AC190

// [0x005AFAF0] sub_005AFAF0 (59 bytes)
namespace lift_005AFAF0 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_005AEC70(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_0095F6C4;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_005AFAF0(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095F6C4));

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
} // namespace lift_005AFAF0

// [0x005AED40] sub_005AED40 (52 bytes)
namespace lift_005AED40 {
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name SubObject::ResetSubObjectLinks
// @summary Auto-lifted identical-shape clone of 0x0048AFE0 (ResetSubObjectLinks_0048AFE0).
// Callee 0x0048AC80 (sub_0048AC80): __thiscall, ecx = this, five stack args
// (out buffer, this, *(this+4) dword, this, this+4 pointer). Callee cleans stack.
extern void __thiscall ext_005AE4E0(uint32_t self, uint32_t out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument, caller cleans.
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @class SubObject
// @field SubObject +0x04 uint32_t field_0x04
// @field SubObject +0x08 uint32_t field_0x08
void fn_005AED40(void* self) {
    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // mov eax, [esi+4]; mov ecx, [eax]
    const uint32_t link = lift_field<uint32_t>(self, 0x4);
    const uint32_t first_dword = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(link)), 0);

    // Five stack args to 0x0048AC80; out buffer is the 8-byte frame local (result unused).
    uint32_t out[2] = {0, 0};
    ext_005AE4E0(self_addr,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out)),
                 self_addr,
                 first_dword,
                 self_addr,
                 link);

    // mov ecx, [esi+4]; push ecx; call 0x006A5C5C; add esp, 4 (re-read: callee may change it)
    ext_006A5C5C(lift_field<uint32_t>(self, 0x4));

    // xor eax, eax; mov [esi+4], eax; mov [esi+8], eax
    lift_field<uint32_t>(self, 0x4) = 0;
    lift_field<uint32_t>(self, 0x8) = 0;
}
} // namespace lift_005AED40

// [0x005A0640] sub_005A0640 (168 bytes)
namespace lift_005A0640 {
// @name ResolveOrThrowMissing
// @summary Auto-lifted identical-shape clone of 0x00479620 (ResolveOrThrowMissing).
// Callee 0x005DF5C0: thiscall(self) -> void* (non-null means "found").
extern void* __thiscall ext_005DF5C0(void* self); // TreeMap::findValue
// Callee 0x0041FF30: thiscall(self = exception object, msg, other); callee pops its 2 stack args.
extern void __thiscall ext_0041FF30(void* self, void* msg, void* other); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots (MSVCP80 std::string): copy-ctor, ctor(const char*), dtor.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
// .data global holding a const char* used to build the message string.
extern uint32_t mem_00A2E458;

namespace {
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using CharCtorFn = void(__thiscall*)(void* self, const char* src);
using DtorFn = void(__thiscall*)(void* self);
} // namespace

void* fn_005A0640(void* self, const void* arg0) {
    // Local frame, addressed with the same offsets as the original esp-relative slots:
    //   +0x00 string copy of arg0, +0x08 message string, +0x24 exception object,
    //   +0x70 unwind state, +0x78 string slot.
    unsigned char frame[0x9C] = {};

    reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(frame, arg0);

    void* result = ext_005DF5C0(self);
    if (result != nullptr) {
        lift_field<int32_t>(frame, 0x70) = -1;
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x78);
        return result;
    }

    const char* message = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A2E458));
    reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(frame + 0x08, message);
    lift_field<uint8_t>(frame, 0x70) = 1;
    ext_0041FF30(frame + 0x24, frame + 0x08, frame + 0x78);
    // Throw with the RTTI/ThrowInfo immediate 0x009D3748.
    ext_006A6DD2(frame + 0x24, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    return nullptr;
}
} // namespace lift_005A0640

// [0x005A06F0] sub_005A06F0 (168 bytes)
namespace lift_005A06F0 {
// @name NMData::BackGroundData::ResolveOrThrowMissing
// @summary Auto-lifted identical-shape clone of 0x00479620 (ResolveOrThrowMissing).
// Callee 0x005DF5C0: thiscall(self) -> void* (non-null means "found").
extern void* __thiscall ext_005DF5C0(void* self); // TreeMap::findValue
// Callee 0x0041FF30: thiscall(self = exception object, msg, other); callee pops its 2 stack args.
extern void __thiscall ext_0041FF30(void* self, void* msg, void* other); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots (MSVCP80 std::string): copy-ctor, ctor(const char*), dtor.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
// .data global holding a const char* used to build the message string.
extern uint32_t mem_00A9FB00;

namespace {
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using CharCtorFn = void(__thiscall*)(void* self, const char* src);
using DtorFn = void(__thiscall*)(void* self);
} // namespace

// @class NMData::BackGroundData
void* fn_005A06F0(void* self, const void* arg0) {
    // Local frame, addressed with the same offsets as the original esp-relative slots:
    //   +0x00 string copy of arg0, +0x08 message string, +0x24 exception object,
    //   +0x70 unwind state, +0x78 string slot.
    unsigned char frame[0x9C] = {};

    reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(frame, arg0);

    void* result = ext_005DF5C0(self);
    if (result != nullptr) {
        lift_field<int32_t>(frame, 0x70) = -1;
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x78);
        return result;
    }

    const char* message = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FB00));
    reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(frame + 0x08, message);
    lift_field<uint8_t>(frame, 0x70) = 1;
    ext_0041FF30(frame + 0x24, frame + 0x08, frame + 0x78);
    // Throw with the RTTI/ThrowInfo immediate 0x009D3748.
    ext_006A6DD2(frame + 0x24, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    return nullptr;
}
} // namespace lift_005A06F0

// [0x005A1F90] sub_005A1F90 (168 bytes)
namespace lift_005A1F90 {
// @name Endorphin::ResolveOrThrowMissing
// @summary Auto-lifted identical-shape clone of 0x00479620 (ResolveOrThrowMissing).
// Callee 0x005DF5C0: thiscall(self) -> void* (non-null means "found").
extern void* __thiscall ext_005DF5C0(void* self); // TreeMap::findValue
// Callee 0x0041FF30: thiscall(self = exception object, msg, other); callee pops its 2 stack args.
extern void __thiscall ext_0041FF30(void* self, void* msg, void* other); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots (MSVCP80 std::string): copy-ctor, ctor(const char*), dtor.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
// .data global holding a const char* used to build the message string.
extern uint32_t mem_00A2E464;

namespace {
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using CharCtorFn = void(__thiscall*)(void* self, const char* src);
using DtorFn = void(__thiscall*)(void* self);
} // namespace

// @class Endorphin
void* fn_005A1F90(void* self, const void* arg0) {
    // Local frame, addressed with the same offsets as the original esp-relative slots:
    //   +0x00 string copy of arg0, +0x08 message string, +0x24 exception object,
    //   +0x70 unwind state, +0x78 string slot.
    unsigned char frame[0x9C] = {};

    reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(frame, arg0);

    void* result = ext_005DF5C0(self);
    if (result != nullptr) {
        lift_field<int32_t>(frame, 0x70) = -1;
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x78);
        return result;
    }

    const char* message = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A2E464));
    reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(frame + 0x08, message);
    lift_field<uint8_t>(frame, 0x70) = 1;
    ext_0041FF30(frame + 0x24, frame + 0x08, frame + 0x78);
    // Throw with the RTTI/ThrowInfo immediate 0x009D3748.
    ext_006A6DD2(frame + 0x24, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    return nullptr;
}
} // namespace lift_005A1F90

// [0x005A6650] sub_005A6650 (126 bytes)
namespace lift_005A6650 {
// @name ReleaseOwnedNode
// @summary Auto-lifted identical-shape clone of 0x004151D0 (ReleaseOwnedNode_004151D0).
// Known callee 0x00414E60: TreeIterator::releaseChildrenUntil (thiscall: ecx = this, then four stack words).
extern void ext_005A0910(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // TreeIterator_EraseRange_005A0910
// Callee 0x005DF840 (thiscall: ecx = this, then five stack words; a0 is an out-slot pointer).
extern void ext_005AEC70(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764, cdecl, one arg).
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
// SEH scope table referenced only by the frame prologue/epilogue (boilerplate).
extern int mem_00875928;

// @field Unknown +0x04 uint32_t ownedPtr
// @field Unknown +0x08 uint32_t field_0x08
void fn_005A6650(void* self) {
    (void)&mem_00875928;

    // First pass: ext_00414E60(this, this, *owned, this, owned)
    uint32_t p1 = lift_field<uint32_t>(self, 0x04);
    uint32_t v1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p1));
    uint32_t self32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_005A0910(self32, self32, v1, self32, p1);

    // Second pass: ext_005DF840(this, &out, this, *owned, this, owned)
    uint32_t p2 = lift_field<uint32_t>(self, 0x04);
    uint32_t v2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p2));
    uint32_t out = 0;
    ext_005AEC70(self32, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)),
                 self32, v2, self32, p2);

    // Release the owned pointer, then clear the fields.
    ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
}
} // namespace lift_005A6650

// [0x005A66D0] sub_005A66D0 (126 bytes)
namespace lift_005A66D0 {
// @name ReleaseOwnedNode
// @summary Auto-lifted identical-shape clone of 0x004151D0 (ReleaseOwnedNode_004151D0).
// Known callee 0x00414E60: TreeIterator::releaseChildrenUntil (thiscall: ecx = this, then four stack words).
extern void ext_005A0970(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // WalkNodeRange_005A0970
// Callee 0x005DF840 (thiscall: ecx = this, then five stack words; a0 is an out-slot pointer).
extern void ext_005AEC70(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764, cdecl, one arg).
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
// SEH scope table referenced only by the frame prologue/epilogue (boilerplate).
extern int mem_00875928;

// @field Unknown +0x04 uint32_t ownedPtr
// @field Unknown +0x08 uint32_t field_0x08
void fn_005A66D0(void* self) {
    (void)&mem_00875928;

    // First pass: ext_00414E60(this, this, *owned, this, owned)
    uint32_t p1 = lift_field<uint32_t>(self, 0x04);
    uint32_t v1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p1));
    uint32_t self32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_005A0970(self32, self32, v1, self32, p1);

    // Second pass: ext_005DF840(this, &out, this, *owned, this, owned)
    uint32_t p2 = lift_field<uint32_t>(self, 0x04);
    uint32_t v2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p2));
    uint32_t out = 0;
    ext_005AEC70(self32, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)),
                 self32, v2, self32, p2);

    // Release the owned pointer, then clear the fields.
    ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
}
} // namespace lift_005A66D0

// [0x005A4640] sub_005A4640 (117 bytes)
namespace lift_005A4640 {
// @name Tree::assignFrom
// @summary Auto-lifted identical-shape clone of 0x00402730 (Tree::assignFrom).
// Known callee 0x00402500: Tree::cloneSubtree (Recursively clones a red-black tree subtree (non-nil nodes) into newly allocated nodes, linking child pointers; on unwind erases the partial clone and rethrows.)
extern void* ext_005A27F0(void* self, void* rec, void* arg1); // StringMapTree::copySubtree

// Node layout: +0x00 left, +0x08 right, +0x15 isnil.
static inline bool tree_node_isnil(const void* node) {
    return lift_field<uint8_t>(node, 0x45) != 0;
}

// @class Tree
// @field Tree +0x04 void* head
// @field Tree +0x08 void* field_0x08
void fn_005A4640(void* self, void* arg1) {
    void* const dstHead = lift_field<void*>(self, 0x04);
    void* const srcHead = lift_field<void*>(arg1, 0x04);
    void* const srcRoot = lift_field<void*>(srcHead, 0x04);

    // Clone the source subtree under the destination header.
    void* const clonedRoot = ext_005A27F0(self, srcRoot, dstHead);
    lift_field<void*>(dstHead, 0x04) = clonedRoot;

    lift_field<void*>(self, 0x08) = lift_field<void*>(arg1, 0x08);

    void* const newRoot = lift_field<void*>(dstHead, 0x04);
    if (tree_node_isnil(newRoot)) {
        lift_field<void*>(dstHead, 0x00) = dstHead;
        lift_field<void*>(dstHead, 0x08) = dstHead;
        return;
    }

    // Leftmost search (literal translation of the original nil-skipping loop).
    void* p = newRoot;
    void* q = lift_field<void*>(p, 0x00);
    if (tree_node_isnil(q)) {
        do {
            p = q;
            q = lift_field<void*>(p, 0x00);
        } while (tree_node_isnil(q));
    }
    lift_field<void*>(dstHead, 0x00) = p;

    // Rightmost search (literal translation of the original nil-skipping loop).
    void* c = newRoot;
    void* r = lift_field<void*>(c, 0x08);
    if (tree_node_isnil(r)) {
        do {
            c = r;
            r = lift_field<void*>(c, 0x08);
        } while (tree_node_isnil(r));
    }
    lift_field<void*>(dstHead, 0x08) = c;
}
} // namespace lift_005A4640

// [0x005A2900] sub_005A2900 (709 bytes)
namespace lift_005A2900 {
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name std::_Tree_std_string::erase
// @summary Auto-lifted identical-shape clone of 0x00489E10 (std::_Tree_std_string::erase).
// @class std::_Tree_std_string
// @field std::_Tree_std_string +0x04 void* myhead
// @field std::_Tree_std_string +0x08 uint32_t mysize
// @field RBNode +0x00 RBNode* left
// @field RBNode +0x04 RBNode* parent
// @field RBNode +0x08 RBNode* right
// @field RBNode +0x0C char key_str
// @field RBNode +0x68 uint8_t color
// @field RBNode +0x69 uint8_t is_nil

extern void* ext_00553E80(void* a); // walkLinkUntilFlagged
extern void* ext_0059DE00(void* arg); // FindPredecessorOfFlagged
extern void ext_0046FF90(void* self, void* node); // rbTreeRotateLeft
extern void ext_004EF730(void* self, void* node); // rbTreeRotateRight
extern void ext_00667030(void* self); // advanceCursorSkipFlagged
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE4;
extern void* mem_009251C4;
extern void* mem_00924FE0;
extern void* mem_00924FF4;

namespace {
struct RBNode {
    RBNode* left;
    RBNode* parent;
    RBNode* right;
};
} // namespace

void* fn_005A2900(void* self, void* out_iter, void* it_proxy, void* it_node) {
    RBNode* node = reinterpret_cast<RBNode*>(it_node);
    if (lift_field<uint8_t>(node, 0x39) != 0) {
        uint8_t str_buf[32]{};
        uint8_t exc_buf[48]{};
        using StrCtorCStr = void (*)(void*, const char*);
        using ExcCtor = void (*)(void*);
        using StrCtorCopy = void (*)(void*, void*);
        reinterpret_cast<StrCtorCStr>(mem_00924FE4)(str_buf, "invalid map/set<T> iterator");
        reinterpret_cast<ExcCtor>(mem_009251C4)(exc_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928ECCu;
        reinterpret_cast<StrCtorCopy>(mem_00924FE0)(exc_buf + 0x0C, str_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928EE4u;
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009CE164));
    }

    RBNode* erased = node;
    void* iter_pair[2] = { it_proxy, it_node };
    ext_00667030(iter_pair);
    it_proxy = iter_pair[0];
    it_node = iter_pair[1];

    RBNode* fixnode = nullptr;
    RBNode* fixnode_parent = nullptr;
    RBNode* pnode = reinterpret_cast<RBNode*>(it_node);

    if (lift_field<uint8_t>(erased->left, 0x39) != 0) {
        fixnode = erased->right;
    } else if (lift_field<uint8_t>(erased->right, 0x39) != 0) {
        fixnode = erased->left;
    } else {
        fixnode = pnode->right;
        if (pnode == erased) {
            // Fall through to simple unlink
        } else {
            erased->left->parent = pnode;
            pnode->left = erased->left;
            if (pnode == erased->right) {
                fixnode_parent = pnode;
            } else {
                fixnode_parent = pnode->parent;
                if (lift_field<uint8_t>(fixnode, 0x39) == 0) {
                    fixnode->parent = fixnode_parent;
                }
                fixnode_parent->left = fixnode;
                pnode->right = erased->right;
                erased->right->parent = pnode;
            }
            RBNode* myhead = lift_field<RBNode*>(self, 0x04);
            if (myhead->parent == erased) {
                myhead->parent = pnode;
            } else if (erased->parent->left == erased) {
                erased->parent->left = pnode;
            } else {
                erased->parent->right = pnode;
            }
            pnode->parent = erased->parent;
            uint8_t tmp_color = lift_field<uint8_t>(erased, 0x38);
            lift_field<uint8_t>(erased, 0x38) = lift_field<uint8_t>(pnode, 0x38);
            lift_field<uint8_t>(pnode, 0x38) = tmp_color;
            goto rebalance;
        }
    }

    fixnode_parent = erased->parent;
    if (lift_field<uint8_t>(fixnode, 0x39) == 0) {
        fixnode->parent = fixnode_parent;
    }
    {
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        if (myhead->parent == erased) {
            myhead->parent = fixnode;
        } else if (fixnode_parent->left == erased) {
            fixnode_parent->left = fixnode;
        } else {
            fixnode_parent->right = fixnode;
        }

        if (myhead->left == erased) {
            myhead->left = (lift_field<uint8_t>(fixnode, 0x39) != 0)
                               ? fixnode_parent
                               : reinterpret_cast<RBNode*>(ext_0059DE00(fixnode));
        }
        if (myhead->right == erased) {
            myhead->right = (lift_field<uint8_t>(fixnode, 0x39) != 0)
                                ? fixnode_parent
                                : reinterpret_cast<RBNode*>(ext_00553E80(fixnode));
        }
    }

rebalance:
    if (lift_field<uint8_t>(erased, 0x38) == 1) {
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        while (fixnode != myhead->parent && lift_field<uint8_t>(fixnode, 0x38) == 1) {
            if (fixnode == fixnode_parent->left) {
                RBNode* sibling = fixnode_parent->right;
                if (lift_field<uint8_t>(sibling, 0x38) == 0) {
                    lift_field<uint8_t>(sibling, 0x38) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x38) = 0;
                    ext_0046FF90(self, fixnode_parent);
                    sibling = fixnode_parent->right;
                }
                if (lift_field<uint8_t>(sibling, 0x39) != 0) {
                    // nil sibling
                } else if (lift_field<uint8_t>(sibling->left, 0x38) == 1 &&
                           lift_field<uint8_t>(sibling->right, 0x38) == 1) {
                    lift_field<uint8_t>(sibling, 0x38) = 0;
                } else {
                    if (lift_field<uint8_t>(sibling->right, 0x38) == 1) {
                        lift_field<uint8_t>(sibling->left, 0x38) = 1;
                        lift_field<uint8_t>(sibling, 0x38) = 0;
                        ext_004EF730(self, sibling);
                        sibling = fixnode_parent->right;
                    }
                    lift_field<uint8_t>(sibling, 0x38) = lift_field<uint8_t>(fixnode_parent, 0x38);
                    lift_field<uint8_t>(fixnode_parent, 0x38) = 1;
                    lift_field<uint8_t>(sibling->right, 0x38) = 1;
                    ext_0046FF90(self, fixnode_parent);
                    break;
                }
            } else {
                RBNode* sibling = fixnode_parent->left;
                if (lift_field<uint8_t>(sibling, 0x38) == 0) {
                    lift_field<uint8_t>(sibling, 0x38) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x38) = 0;
                    ext_004EF730(self, fixnode_parent);
                    sibling = fixnode_parent->left;
                }
                if (lift_field<uint8_t>(sibling, 0x39) != 0) {
                    // nil sibling
                } else if (lift_field<uint8_t>(sibling->right, 0x38) == 1 &&
                           lift_field<uint8_t>(sibling->left, 0x38) == 1) {
                    lift_field<uint8_t>(sibling, 0x38) = 0;
                } else {
                    if (lift_field<uint8_t>(sibling->left, 0x38) == 1) {
                        lift_field<uint8_t>(sibling->right, 0x38) = 1;
                        lift_field<uint8_t>(sibling, 0x38) = 0;
                        ext_0046FF90(self, sibling);
                        sibling = fixnode_parent->left;
                    }
                    lift_field<uint8_t>(sibling, 0x38) = lift_field<uint8_t>(fixnode_parent, 0x38);
                    lift_field<uint8_t>(fixnode_parent, 0x38) = 1;
                    lift_field<uint8_t>(sibling->left, 0x38) = 1;
                    ext_004EF730(self, fixnode_parent);
                    break;
                }
            }
            fixnode = fixnode_parent;
            fixnode_parent = fixnode_parent->parent;
        }
        lift_field<uint8_t>(fixnode, 0x38) = 1;
    }

    using StrDtor = void (*)(void*);
    reinterpret_cast<StrDtor>(mem_00924FF4)(reinterpret_cast<uint8_t*>(erased) + 0x0C);
    ext_006A5C5C(erased);

    uint32_t mysize = lift_field<uint32_t>(self, 0x08);
    if (mysize > 0) {
        lift_field<uint32_t>(self, 0x08) = mysize - 1;
    }

    lift_field<void*>(out_iter, 0x00) = it_proxy;
    lift_field<void*>(out_iter, 0x04) = it_node;
    return out_iter;
}
} // namespace lift_005A2900

// [0x005ADE30] sub_005ADE30 (709 bytes)
namespace lift_005ADE30 {
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name std::_Tree_std_string::erase
// @summary Auto-lifted identical-shape clone of 0x00489E10 (std::_Tree_std_string::erase).
// @class std::_Tree_std_string
// @field std::_Tree_std_string +0x04 void* myhead
// @field std::_Tree_std_string +0x08 uint32_t mysize
// @field RBNode +0x00 RBNode* left
// @field RBNode +0x04 RBNode* parent
// @field RBNode +0x08 RBNode* right
// @field RBNode +0x0C char key_str
// @field RBNode +0x68 uint8_t color
// @field RBNode +0x69 uint8_t is_nil

extern void* ext_005AC820(void* a); // walkLinkUntilFlagSet_005AC820
extern void* ext_005AC840(void* arg); // FindPredecessorOfFlagged
extern void ext_005ACFC0(void* self, void* node); // rbTreeRotateLeft
extern void ext_005AC860(void* self, void* node); // rbTreeRotateRight
extern void ext_005AC8C0(void* self); // TreeConstIterator::operator++
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE4;
extern void* mem_009251C4;
extern void* mem_00924FE0;
extern void* mem_00924FF4;

namespace {
struct RBNode {
    RBNode* left;
    RBNode* parent;
    RBNode* right;
};
} // namespace

void* fn_005ADE30(void* self, void* out_iter, void* it_proxy, void* it_node) {
    RBNode* node = reinterpret_cast<RBNode*>(it_node);
    if (lift_field<uint8_t>(node, 0x29) != 0) {
        uint8_t str_buf[32]{};
        uint8_t exc_buf[48]{};
        using StrCtorCStr = void (*)(void*, const char*);
        using ExcCtor = void (*)(void*);
        using StrCtorCopy = void (*)(void*, void*);
        reinterpret_cast<StrCtorCStr>(mem_00924FE4)(str_buf, "invalid map/set<T> iterator");
        reinterpret_cast<ExcCtor>(mem_009251C4)(exc_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928ECCu;
        reinterpret_cast<StrCtorCopy>(mem_00924FE0)(exc_buf + 0x0C, str_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928EE4u;
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009CE164));
    }

    RBNode* erased = node;
    void* iter_pair[2] = { it_proxy, it_node };
    ext_005AC8C0(iter_pair);
    it_proxy = iter_pair[0];
    it_node = iter_pair[1];

    RBNode* fixnode = nullptr;
    RBNode* fixnode_parent = nullptr;
    RBNode* pnode = reinterpret_cast<RBNode*>(it_node);

    if (lift_field<uint8_t>(erased->left, 0x29) != 0) {
        fixnode = erased->right;
    } else if (lift_field<uint8_t>(erased->right, 0x29) != 0) {
        fixnode = erased->left;
    } else {
        fixnode = pnode->right;
        if (pnode == erased) {
            // Fall through to simple unlink
        } else {
            erased->left->parent = pnode;
            pnode->left = erased->left;
            if (pnode == erased->right) {
                fixnode_parent = pnode;
            } else {
                fixnode_parent = pnode->parent;
                if (lift_field<uint8_t>(fixnode, 0x29) == 0) {
                    fixnode->parent = fixnode_parent;
                }
                fixnode_parent->left = fixnode;
                pnode->right = erased->right;
                erased->right->parent = pnode;
            }
            RBNode* myhead = lift_field<RBNode*>(self, 0x04);
            if (myhead->parent == erased) {
                myhead->parent = pnode;
            } else if (erased->parent->left == erased) {
                erased->parent->left = pnode;
            } else {
                erased->parent->right = pnode;
            }
            pnode->parent = erased->parent;
            uint8_t tmp_color = lift_field<uint8_t>(erased, 0x28);
            lift_field<uint8_t>(erased, 0x28) = lift_field<uint8_t>(pnode, 0x28);
            lift_field<uint8_t>(pnode, 0x28) = tmp_color;
            goto rebalance;
        }
    }

    fixnode_parent = erased->parent;
    if (lift_field<uint8_t>(fixnode, 0x29) == 0) {
        fixnode->parent = fixnode_parent;
    }
    {
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        if (myhead->parent == erased) {
            myhead->parent = fixnode;
        } else if (fixnode_parent->left == erased) {
            fixnode_parent->left = fixnode;
        } else {
            fixnode_parent->right = fixnode;
        }

        if (myhead->left == erased) {
            myhead->left = (lift_field<uint8_t>(fixnode, 0x29) != 0)
                               ? fixnode_parent
                               : reinterpret_cast<RBNode*>(ext_005AC840(fixnode));
        }
        if (myhead->right == erased) {
            myhead->right = (lift_field<uint8_t>(fixnode, 0x29) != 0)
                                ? fixnode_parent
                                : reinterpret_cast<RBNode*>(ext_005AC820(fixnode));
        }
    }

rebalance:
    if (lift_field<uint8_t>(erased, 0x28) == 1) {
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        while (fixnode != myhead->parent && lift_field<uint8_t>(fixnode, 0x28) == 1) {
            if (fixnode == fixnode_parent->left) {
                RBNode* sibling = fixnode_parent->right;
                if (lift_field<uint8_t>(sibling, 0x28) == 0) {
                    lift_field<uint8_t>(sibling, 0x28) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x28) = 0;
                    ext_005ACFC0(self, fixnode_parent);
                    sibling = fixnode_parent->right;
                }
                if (lift_field<uint8_t>(sibling, 0x29) != 0) {
                    // nil sibling
                } else if (lift_field<uint8_t>(sibling->left, 0x28) == 1 &&
                           lift_field<uint8_t>(sibling->right, 0x28) == 1) {
                    lift_field<uint8_t>(sibling, 0x28) = 0;
                } else {
                    if (lift_field<uint8_t>(sibling->right, 0x28) == 1) {
                        lift_field<uint8_t>(sibling->left, 0x28) = 1;
                        lift_field<uint8_t>(sibling, 0x28) = 0;
                        ext_005AC860(self, sibling);
                        sibling = fixnode_parent->right;
                    }
                    lift_field<uint8_t>(sibling, 0x28) = lift_field<uint8_t>(fixnode_parent, 0x28);
                    lift_field<uint8_t>(fixnode_parent, 0x28) = 1;
                    lift_field<uint8_t>(sibling->right, 0x28) = 1;
                    ext_005ACFC0(self, fixnode_parent);
                    break;
                }
            } else {
                RBNode* sibling = fixnode_parent->left;
                if (lift_field<uint8_t>(sibling, 0x28) == 0) {
                    lift_field<uint8_t>(sibling, 0x28) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x28) = 0;
                    ext_005AC860(self, fixnode_parent);
                    sibling = fixnode_parent->left;
                }
                if (lift_field<uint8_t>(sibling, 0x29) != 0) {
                    // nil sibling
                } else if (lift_field<uint8_t>(sibling->right, 0x28) == 1 &&
                           lift_field<uint8_t>(sibling->left, 0x28) == 1) {
                    lift_field<uint8_t>(sibling, 0x28) = 0;
                } else {
                    if (lift_field<uint8_t>(sibling->left, 0x28) == 1) {
                        lift_field<uint8_t>(sibling->right, 0x28) = 1;
                        lift_field<uint8_t>(sibling, 0x28) = 0;
                        ext_005ACFC0(self, sibling);
                        sibling = fixnode_parent->left;
                    }
                    lift_field<uint8_t>(sibling, 0x28) = lift_field<uint8_t>(fixnode_parent, 0x28);
                    lift_field<uint8_t>(fixnode_parent, 0x28) = 1;
                    lift_field<uint8_t>(sibling->left, 0x28) = 1;
                    ext_005AC860(self, fixnode_parent);
                    break;
                }
            }
            fixnode = fixnode_parent;
            fixnode_parent = fixnode_parent->parent;
        }
        lift_field<uint8_t>(fixnode, 0x28) = 1;
    }

    using StrDtor = void (*)(void*);
    reinterpret_cast<StrDtor>(mem_00924FF4)(reinterpret_cast<uint8_t*>(erased) + 0x0C);
    ext_006A5C5C(erased);

    uint32_t mysize = lift_field<uint32_t>(self, 0x08);
    if (mysize > 0) {
        lift_field<uint32_t>(self, 0x08) = mysize - 1;
    }

    lift_field<void*>(out_iter, 0x00) = it_proxy;
    lift_field<void*>(out_iter, 0x04) = it_node;
    return out_iter;
}
} // namespace lift_005ADE30

// [0x005AE1B0] sub_005AE1B0 (709 bytes)
namespace lift_005AE1B0 {
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name std::_Tree_std_string::erase
// @summary Auto-lifted identical-shape clone of 0x00489E10 (std::_Tree_std_string::erase).
// @class std::_Tree_std_string
// @field std::_Tree_std_string +0x04 void* myhead
// @field std::_Tree_std_string +0x08 uint32_t mysize
// @field RBNode +0x00 RBNode* left
// @field RBNode +0x04 RBNode* parent
// @field RBNode +0x08 RBNode* right
// @field RBNode +0x0C char key_str
// @field RBNode +0x68 uint8_t color
// @field RBNode +0x69 uint8_t is_nil

extern void* ext_00476B80(void* a); // walkLinkUntilFlagSet
extern void* ext_0055E8C0(void* arg); // FindPredecessorOfFlagged
extern void ext_00476EC0(void* self, void* node); // rbTreeRotateLeft
extern void ext_006244E0(void* self, void* node); // rbTreeRotateRight
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE4;
extern void* mem_009251C4;
extern void* mem_00924FE0;
extern void* mem_00924FF4;

namespace {
struct RBNode {
    RBNode* left;
    RBNode* parent;
    RBNode* right;
};
} // namespace

void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node) {
    RBNode* node = reinterpret_cast<RBNode*>(it_node);
    if (lift_field<uint8_t>(node, 0x2D) != 0) {
        uint8_t str_buf[32]{};
        uint8_t exc_buf[48]{};
        using StrCtorCStr = void (*)(void*, const char*);
        using ExcCtor = void (*)(void*);
        using StrCtorCopy = void (*)(void*, void*);
        reinterpret_cast<StrCtorCStr>(mem_00924FE4)(str_buf, "invalid map/set<T> iterator");
        reinterpret_cast<ExcCtor>(mem_009251C4)(exc_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928ECCu;
        reinterpret_cast<StrCtorCopy>(mem_00924FE0)(exc_buf + 0x0C, str_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928EE4u;
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009CE164));
    }

    RBNode* erased = node;
    void* iter_pair[2] = { it_proxy, it_node };
    ext_00673C20(iter_pair);
    it_proxy = iter_pair[0];
    it_node = iter_pair[1];

    RBNode* fixnode = nullptr;
    RBNode* fixnode_parent = nullptr;
    RBNode* pnode = reinterpret_cast<RBNode*>(it_node);

    if (lift_field<uint8_t>(erased->left, 0x2D) != 0) {
        fixnode = erased->right;
    } else if (lift_field<uint8_t>(erased->right, 0x2D) != 0) {
        fixnode = erased->left;
    } else {
        fixnode = pnode->right;
        if (pnode == erased) {
            // Fall through to simple unlink
        } else {
            erased->left->parent = pnode;
            pnode->left = erased->left;
            if (pnode == erased->right) {
                fixnode_parent = pnode;
            } else {
                fixnode_parent = pnode->parent;
                if (lift_field<uint8_t>(fixnode, 0x2D) == 0) {
                    fixnode->parent = fixnode_parent;
                }
                fixnode_parent->left = fixnode;
                pnode->right = erased->right;
                erased->right->parent = pnode;
            }
            RBNode* myhead = lift_field<RBNode*>(self, 0x04);
            if (myhead->parent == erased) {
                myhead->parent = pnode;
            } else if (erased->parent->left == erased) {
                erased->parent->left = pnode;
            } else {
                erased->parent->right = pnode;
            }
            pnode->parent = erased->parent;
            uint8_t tmp_color = lift_field<uint8_t>(erased, 0x2C);
            lift_field<uint8_t>(erased, 0x2C) = lift_field<uint8_t>(pnode, 0x2C);
            lift_field<uint8_t>(pnode, 0x2C) = tmp_color;
            goto rebalance;
        }
    }

    fixnode_parent = erased->parent;
    if (lift_field<uint8_t>(fixnode, 0x2D) == 0) {
        fixnode->parent = fixnode_parent;
    }
    {
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        if (myhead->parent == erased) {
            myhead->parent = fixnode;
        } else if (fixnode_parent->left == erased) {
            fixnode_parent->left = fixnode;
        } else {
            fixnode_parent->right = fixnode;
        }

        if (myhead->left == erased) {
            myhead->left = (lift_field<uint8_t>(fixnode, 0x2D) != 0)
                               ? fixnode_parent
                               : reinterpret_cast<RBNode*>(ext_0055E8C0(fixnode));
        }
        if (myhead->right == erased) {
            myhead->right = (lift_field<uint8_t>(fixnode, 0x2D) != 0)
                                ? fixnode_parent
                                : reinterpret_cast<RBNode*>(ext_00476B80(fixnode));
        }
    }

rebalance:
    if (lift_field<uint8_t>(erased, 0x2C) == 1) {
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        while (fixnode != myhead->parent && lift_field<uint8_t>(fixnode, 0x2C) == 1) {
            if (fixnode == fixnode_parent->left) {
                RBNode* sibling = fixnode_parent->right;
                if (lift_field<uint8_t>(sibling, 0x2C) == 0) {
                    lift_field<uint8_t>(sibling, 0x2C) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x2C) = 0;
                    ext_00476EC0(self, fixnode_parent);
                    sibling = fixnode_parent->right;
                }
                if (lift_field<uint8_t>(sibling, 0x2D) != 0) {
                    // nil sibling
                } else if (lift_field<uint8_t>(sibling->left, 0x2C) == 1 &&
                           lift_field<uint8_t>(sibling->right, 0x2C) == 1) {
                    lift_field<uint8_t>(sibling, 0x2C) = 0;
                } else {
                    if (lift_field<uint8_t>(sibling->right, 0x2C) == 1) {
                        lift_field<uint8_t>(sibling->left, 0x2C) = 1;
                        lift_field<uint8_t>(sibling, 0x2C) = 0;
                        ext_006244E0(self, sibling);
                        sibling = fixnode_parent->right;
                    }
                    lift_field<uint8_t>(sibling, 0x2C) = lift_field<uint8_t>(fixnode_parent, 0x2C);
                    lift_field<uint8_t>(fixnode_parent, 0x2C) = 1;
                    lift_field<uint8_t>(sibling->right, 0x2C) = 1;
                    ext_00476EC0(self, fixnode_parent);
                    break;
                }
            } else {
                RBNode* sibling = fixnode_parent->left;
                if (lift_field<uint8_t>(sibling, 0x2C) == 0) {
                    lift_field<uint8_t>(sibling, 0x2C) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x2C) = 0;
                    ext_006244E0(self, fixnode_parent);
                    sibling = fixnode_parent->left;
                }
                if (lift_field<uint8_t>(sibling, 0x2D) != 0) {
                    // nil sibling
                } else if (lift_field<uint8_t>(sibling->right, 0x2C) == 1 &&
                           lift_field<uint8_t>(sibling->left, 0x2C) == 1) {
                    lift_field<uint8_t>(sibling, 0x2C) = 0;
                } else {
                    if (lift_field<uint8_t>(sibling->left, 0x2C) == 1) {
                        lift_field<uint8_t>(sibling->right, 0x2C) = 1;
                        lift_field<uint8_t>(sibling, 0x2C) = 0;
                        ext_00476EC0(self, sibling);
                        sibling = fixnode_parent->left;
                    }
                    lift_field<uint8_t>(sibling, 0x2C) = lift_field<uint8_t>(fixnode_parent, 0x2C);
                    lift_field<uint8_t>(fixnode_parent, 0x2C) = 1;
                    lift_field<uint8_t>(sibling->left, 0x2C) = 1;
                    ext_006244E0(self, fixnode_parent);
                    break;
                }
            }
            fixnode = fixnode_parent;
            fixnode_parent = fixnode_parent->parent;
        }
        lift_field<uint8_t>(fixnode, 0x2C) = 1;
    }

    using StrDtor = void (*)(void*);
    reinterpret_cast<StrDtor>(mem_00924FF4)(reinterpret_cast<uint8_t*>(erased) + 0x0C);
    ext_006A5C5C(erased);

    uint32_t mysize = lift_field<uint32_t>(self, 0x08);
    if (mysize > 0) {
        lift_field<uint32_t>(self, 0x08) = mysize - 1;
    }

    lift_field<void*>(out_iter, 0x00) = it_proxy;
    lift_field<void*>(out_iter, 0x04) = it_node;
    return out_iter;
}
} // namespace lift_005AE1B0

// [0x005A6220]
namespace lift_005A6220 {
extern void* ext_004EBE30(); // AllocAndInitRecord
extern uint32_t ext_004EC2C0(void* self); // ResetObjectRefFields
extern void ext_005A4640(void* self, const void* other); // Tree::assignFrom
extern void ext_006A6DD2(uint32_t p1, uint32_t p2); // thunk_MSVCR80__CxxThrowException

// @name Tree::TreeCopyCtor
// @class Tree
// @summary Allocates and initializes a sentinel head node for an RB-tree, zeroes size, and copies from another tree.
// @field Tree +0x04 void* head
// @field Tree +0x08 uint32_t size
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x45 uint8_t isnil
void* __thiscall fn_005A6220(void* self, const void* other) {
    void* head = ext_004EBE30();
    lift_field<void*>(self, 0x4) = head;
    lift_field<uint8_t>(head, 0x45) = 1;
    lift_field<void*>(head, 0x4) = head;
    lift_field<void*>(head, 0x0) = head;
    lift_field<void*>(head, 0x8) = head;
    lift_field<uint32_t>(self, 0x8) = 0;

    try {
        ext_005A4640(self, other);
    } catch (...) {
        ext_004EC2C0(self);
        ext_006A6DD2(0, 0);
    }

    return self;
}
} // namespace lift_005A6220

// [0x005A1C90] sub_005A1C90 (254 bytes)
namespace lift_005A1C90 {
// @name Owner::validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).
// @class Owner

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A2E458;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

struct MsvcString {
    uint8_t data[0x1C];
};

extern void* fn_005A1C90(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A2E458);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005A1C90

// [0x005A1D90] sub_005A1D90 (254 bytes)
namespace lift_005A1D90 {
// @name validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A2E45C;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

struct MsvcString {
    uint8_t data[0x1C];
};

extern void* fn_005A1D90(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A2E45C);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005A1D90

// [0x005A1E90] sub_005A1E90 (254 bytes)
namespace lift_005A1E90 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A2E460;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

struct MsvcString {
    uint8_t data[0x1C];
};

extern void* fn_005A1E90(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A2E460);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005A1E90

// [0x005A2040] sub_005A2040 (254 bytes)
namespace lift_005A2040 {
// @name validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A2E464;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

struct MsvcString {
    uint8_t data[0x1C];
};

extern void* fn_005A2040(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A2E464);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005A2040

// [0x005A2140] sub_005A2140 (254 bytes)
namespace lift_005A2140 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A2E468;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

struct MsvcString {
    uint8_t data[0x1C];
};

extern void* fn_005A2140(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A2E468);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005A2140

// [0x005A2340] sub_005A2340 (254 bytes)
namespace lift_005A2340 {
// @name validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00AC74E4;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

struct MsvcString {
    uint8_t data[0x1C];
};

extern void* fn_005A2340(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00AC74E4);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005A2340

// [0x005A2440] sub_005A2440 (254 bytes)
namespace lift_005A2440 {
// @name validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A2E470;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

struct MsvcString {
    uint8_t data[0x1C];
};

extern void* fn_005A2440(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A2E470);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005A2440

// [0x005A2540] sub_005A2540 (254 bytes)
namespace lift_005A2540 {
// @name NMData::CharacterData::validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).
// @class NMData::CharacterData

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A9FB00;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

struct MsvcString {
    uint8_t data[0x1C];
};

extern void* fn_005A2540(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A9FB00);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005A2540

// [0x005A34C0] sub_005A34C0 (50 bytes)
namespace lift_005A34C0 {
struct MsvcString {
    uint8_t data[0x1C];
};

// Known callee 0x005A1E90: sub_005A1E90 (Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).)
extern void* ext_005A1E90(void* self, void* out, MsvcString arg_str); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::validateStateAndDelegate
extern int mem_00924FE0;

// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::forwardVirtualStringToMember_005A34C0
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary If arg is non-null, calls arg's vtable slot 0x24 to get a std::string, copy-constructs it, and forwards it to the member at this+0x550 via ext_005A1E90.
// @field Unknown +0x550 uint8_t[] field_0x550 (address only; passed as self to ext_005A1E90)
void fn_005A34C0(void* self, void* arg) {
    using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
    using VirtualStringGetterFn = void* (*)(void* obj);

    if (arg == nullptr) {
        return;
    }

    uint8_t* vtable = *reinterpret_cast<uint8_t**>(arg);
    auto getter = *reinterpret_cast<VirtualStringGetterFn*>(vtable + 0x24);
    void* src = getter(arg);

    auto copy_ctor = *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
    MsvcString tmp{};
    copy_ctor(&tmp, src);

    // Callee takes ownership of the by-value string argument; the asm does not destroy tmp here.
    ext_005A1E90(static_cast<uint8_t*>(self) + 0x550, &tmp, tmp);
}
} // namespace lift_005A34C0

// [0x005A27F0] sub_005A27F0 (167 bytes)
namespace lift_005A27F0 {
// Known callee 0x004727D0: Unknown::createCopyRecord (Allocates a 0x48-byte record, stores three DWORDs and a byte flag, and copy-constructs the string pair from src; returns the record or null.)
void* __stdcall ext_004727D0(uint32_t a1, uint32_t a2, uint32_t a3, const void* src, uint8_t a5);
// Known callee 0x004EC160: StringMapTree::eraseSubtree (Recursively erases a red-black tree subtree of std::string key-value nodes)
void __thiscall ext_004EC160(void* self, void* nodePtr);

// @name StringMapTree::copySubtree
// @class StringMapTree
// @summary Recursively copies a source red-black subtree into the tree under construction; on exception erases the partial copy and rethrows.
// @field StringMapTree +0x04 void* myhead
// @field TreeNode +0x00 TreeNode* left
// @field TreeNode +0x08 TreeNode* right
// @field TreeNode +0x0c uint8_t[28] key
// @field TreeNode +0x44 uint8_t color
// @field TreeNode +0x45 uint8_t isNil
void* __thiscall fn_005A27F0(void* self, void* srcNode, void* parent) {
    uint8_t* src = static_cast<uint8_t*>(srcNode);
    void* head = lift_field<void*>(self, 0x04);
    void* result = head;

    // Source sentinel: nothing to copy, return the head.
    if (lift_field<uint8_t>(src, 0x45) != 0) {
        return result;
    }

    void* newNode = ext_004727D0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(parent)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
        src + 0x0C,
        lift_field<uint8_t>(src, 0x44));

    // First copied node into an empty tree becomes the root.
    if (lift_field<uint8_t>(head, 0x45) != 0) {
        result = newNode;
    }

    try {
        void* left = lift_field<void*>(src, 0x00);
        lift_field<void*>(newNode, 0x00) = fn_005A27F0(self, left, newNode);
        void* right = lift_field<void*>(src, 0x08);
        lift_field<void*>(newNode, 0x08) = fn_005A27F0(self, right, newNode);
    } catch (...) {
        ext_004EC160(self, result);
        throw;
    }

    return result;
}
} // namespace lift_005A27F0

// [0x005A0810] sub_005A0810 (243 bytes)
namespace lift_005A0810 {
// @name TreeMap::insertUnique
// @summary Auto-lifted identical-shape clone of 0x0042C0D0 (TreeMap::insertUnique).
extern void __thiscall ext_0059E2B0(void* self); // TreeIterator::decrement
extern void* __thiscall ext_005A0000(void* self, void* outIter, bool addLeft, void* whereNode, const void* val); // RBTree::insertAt
extern void* mem_00924EF4; // MSVCP80 operator<(const string&, const string&)

typedef bool (__cdecl *StrLessFn)(const void*, const void*);

struct TreeIter { void* cont; uint8_t* node; };
struct InsertResult { void* cont; void* node; bool inserted; };

// @class TreeMap
// @field TreeMap +0x04 void* head
extern InsertResult* __thiscall fn_005A0810(void* self, InsertResult* ret, const void* val) {
    StrLessFn strLess = (StrLessFn)mem_00924EF4;
    uint8_t* head = *(uint8_t**)((uint8_t*)self + 0x4);
    uint8_t* node = *(uint8_t**)(head + 0x4);
    uint8_t* where = head;
    bool addLeft = true;
    while (*(node + 0x69) == 0) {
        where = node;
        addLeft = strLess(val, node + 0xc);
        node = addLeft ? *(uint8_t**)(node + 0x0) : *(uint8_t**)(node + 0x8);
    }
    TreeIter it;
    it.cont = self;
    it.node = where;
    TreeIter tmp;
    if (addLeft) {
        if (where == **(uint8_t***)((uint8_t*)self + 0x4)) {
            TreeIter* r = (TreeIter*)ext_005A0000(self, &tmp, true, where, val);
            ret->cont = r->cont;
            ret->node = r->node;
            ret->inserted = true;
            return ret;
        }
        ext_0059E2B0(&it);
    }
    if (strLess(it.node + 0xc, val)) {
        TreeIter* r = (TreeIter*)ext_005A0000(self, &tmp, addLeft, where, val);
        ret->cont = r->cont;
        ret->node = r->node;
        ret->inserted = true;
        return ret;
    }
    ret->cont = it.cont;
    ret->node = it.node;
    ret->inserted = false;
    return ret;
}
} // namespace lift_005A0810

// [0x005A3500] sub_005A3500 (50 bytes)
namespace lift_005A3500 {
// @name forwardVirtualStringToMember
// @summary Auto-lifted identical-shape clone of 0x005A34C0 (Unknown::forwardVirtualStringToMember_005A34C0).
struct MsvcString {
    uint8_t data[0x1C];
};

// Known callee 0x005A1E90: sub_005A1E90 (Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).)
extern void* ext_005A2440(void* self, void* out, MsvcString arg_str); // validateStateAndDelegate
extern int mem_00924FE0;

// @field Unknown +0x550 uint8_t[] field_0x550 (address only; passed as self to ext_005A1E90)
void fn_005A3500(void* self, void* arg) {
    using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
    using VirtualStringGetterFn = void* (*)(void* obj);

    if (arg == nullptr) {
        return;
    }

    uint8_t* vtable = *reinterpret_cast<uint8_t**>(arg);
    auto getter = *reinterpret_cast<VirtualStringGetterFn*>(vtable + 0x24);
    void* src = getter(arg);

    auto copy_ctor = *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
    MsvcString tmp{};
    copy_ctor(&tmp, src);

    // Callee takes ownership of the by-value string argument; the asm does not destroy tmp here.
    ext_005A2440(static_cast<uint8_t*>(self) + 0x55C, &tmp, tmp);
}
} // namespace lift_005A3500

// [0x005A3540] sub_005A3540 (50 bytes)
namespace lift_005A3540 {
// @name forwardVirtualStringToMember
// @summary Auto-lifted identical-shape clone of 0x005A34C0 (Unknown::forwardVirtualStringToMember_005A34C0).
struct MsvcString {
    uint8_t data[0x1C];
};

// Known callee 0x005A1E90: sub_005A1E90 (Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).)
extern void* ext_005A1D90(void* self, void* out, MsvcString arg_str); // validateStateAndDelegate
extern int mem_00924FE0;

// @field Unknown +0x550 uint8_t[] field_0x550 (address only; passed as self to ext_005A1E90)
void fn_005A3540(void* self, void* arg) {
    using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
    using VirtualStringGetterFn = void* (*)(void* obj);

    if (arg == nullptr) {
        return;
    }

    uint8_t* vtable = *reinterpret_cast<uint8_t**>(arg);
    auto getter = *reinterpret_cast<VirtualStringGetterFn*>(vtable + 0x24);
    void* src = getter(arg);

    auto copy_ctor = *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
    MsvcString tmp{};
    copy_ctor(&tmp, src);

    // Callee takes ownership of the by-value string argument; the asm does not destroy tmp here.
    ext_005A1D90(static_cast<uint8_t*>(self) + 0x598, &tmp, tmp);
}
} // namespace lift_005A3540

// [0x005A5690] sub_005A5690 (203 bytes)
namespace lift_005A5690 {
// @name _Tree::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).
extern void __thiscall ext_005A2BD0(void* self, void* node); // DestroyNodeChain
extern void* __thiscall ext_005A2900(void* self, void* outIter, void* cont, void* node); // std::_Tree_std_string::erase
extern void __thiscall ext_00667030(void* self); // advanceCursorSkipFlagged
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* cont;
    void* node;
};

// @class _Tree
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
extern TreeIter* __thiscall fn_005A5690(void* self, TreeIter* ret, void* firstCont, void* firstNode,
                                          void* lastCont, void* lastNode)
{
    uint8_t* s = (uint8_t*)self;
    TreeIter first = {firstCont, firstNode};
    void** head = *(void***)(s + 0x4);
    void* beginNode = head[0];
    if (firstCont == nullptr || firstCont != self)
        mem_00925134();
    if (firstNode == beginNode) {
        void* endNode = *(void**)(s + 0x4);
        if (lastCont == nullptr || lastCont != self)
            mem_00925134();
        if (lastNode == endNode) {
            void** h = *(void***)(s + 0x4);
            ext_005A2BD0(self, h[1]);
            h = *(void***)(s + 0x4);
            h[1] = h;
            *(uint32_t*)(s + 0x8) = 0;
            h[0] = h;
            h[2] = h;
            h = *(void***)(s + 0x4);
            ret->cont = self;
            ret->node = h[0];
            return ret;
        }
    }
    for (;;) {
        if (first.cont == nullptr || first.cont != lastCont)
            mem_00925134();
        if (first.node == lastNode)
            break;
        void* oc = first.cont;
        void* on = first.node;
        ext_00667030(&first);
        TreeIter tmp;
        ext_005A2900(self, &tmp, oc, on);
    }
    ret->cont = first.cont;
    ret->node = first.node;
    return ret;
}
} // namespace lift_005A5690

// [0x005ADD30] sub_005ADD30 (243 bytes)
namespace lift_005ADD30 {
// @name TreeMap::insertUnique
// @summary Auto-lifted identical-shape clone of 0x0042C0D0 (TreeMap::insertUnique).
extern void __thiscall ext_005AC930(void* self); // TreeIter::increment
extern void* __thiscall ext_005AD1F0(void* self, void* outIter, bool addLeft, void* whereNode, const void* val); // RBTree::insertAt
extern void* mem_00924EF4; // MSVCP80 operator<(const string&, const string&)

typedef bool (__cdecl *StrLessFn)(const void*, const void*);

struct TreeIter { void* cont; uint8_t* node; };
struct InsertResult { void* cont; void* node; bool inserted; };

// @class TreeMap
// @field TreeMap +0x04 void* head
extern InsertResult* __thiscall fn_005ADD30(void* self, InsertResult* ret, const void* val) {
    StrLessFn strLess = (StrLessFn)mem_00924EF4;
    uint8_t* head = *(uint8_t**)((uint8_t*)self + 0x4);
    uint8_t* node = *(uint8_t**)(head + 0x4);
    uint8_t* where = head;
    bool addLeft = true;
    while (*(node + 0x29) == 0) {
        where = node;
        addLeft = strLess(val, node + 0xc);
        node = addLeft ? *(uint8_t**)(node + 0x0) : *(uint8_t**)(node + 0x8);
    }
    TreeIter it;
    it.cont = self;
    it.node = where;
    TreeIter tmp;
    if (addLeft) {
        if (where == **(uint8_t***)((uint8_t*)self + 0x4)) {
            TreeIter* r = (TreeIter*)ext_005AD1F0(self, &tmp, true, where, val);
            ret->cont = r->cont;
            ret->node = r->node;
            ret->inserted = true;
            return ret;
        }
        ext_005AC930(&it);
    }
    if (strLess(it.node + 0xc, val)) {
        TreeIter* r = (TreeIter*)ext_005AD1F0(self, &tmp, addLeft, where, val);
        ret->cont = r->cont;
        ret->node = r->node;
        ret->inserted = true;
        return ret;
    }
    ret->cont = it.cont;
    ret->node = it.node;
    ret->inserted = false;
    return ret;
}
} // namespace lift_005ADD30

// [0x005AE4E0] sub_005AE4E0 (203 bytes)
namespace lift_005AE4E0 {
// @name _Tree::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).
extern void __thiscall ext_005AE170(void* self, void* node); // UnknownNode::ProcessChainRecursive
extern void* __thiscall ext_005ADE30(void* self, void* outIter, void* cont, void* node); // std::_Tree_std_string::erase
extern void __thiscall ext_005AC8C0(void* self); // TreeConstIterator::operator++
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* cont;
    void* node;
};

// @class _Tree
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
extern TreeIter* __thiscall fn_005AE4E0(void* self, TreeIter* ret, void* firstCont, void* firstNode,
                                          void* lastCont, void* lastNode)
{
    uint8_t* s = (uint8_t*)self;
    TreeIter first = {firstCont, firstNode};
    void** head = *(void***)(s + 0x4);
    void* beginNode = head[0];
    if (firstCont == nullptr || firstCont != self)
        mem_00925134();
    if (firstNode == beginNode) {
        void* endNode = *(void**)(s + 0x4);
        if (lastCont == nullptr || lastCont != self)
            mem_00925134();
        if (lastNode == endNode) {
            void** h = *(void***)(s + 0x4);
            ext_005AE170(self, h[1]);
            h = *(void***)(s + 0x4);
            h[1] = h;
            *(uint32_t*)(s + 0x8) = 0;
            h[0] = h;
            h[2] = h;
            h = *(void***)(s + 0x4);
            ret->cont = self;
            ret->node = h[0];
            return ret;
        }
    }
    for (;;) {
        if (first.cont == nullptr || first.cont != lastCont)
            mem_00925134();
        if (first.node == lastNode)
            break;
        void* oc = first.cont;
        void* on = first.node;
        ext_005AC8C0(&first);
        TreeIter tmp;
        ext_005ADE30(self, &tmp, oc, on);
    }
    ret->cont = first.cont;
    ret->node = first.node;
    return ret;
}
} // namespace lift_005AE4E0

// [0x005AEC70] sub_005AEC70 (203 bytes)
namespace lift_005AEC70 {
// @name _Tree::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).
extern void __thiscall ext_005AE480(void* self, void* node); // ReleaseChainNodes
extern void* __thiscall ext_005AE1B0(void* self, void* outIter, void* cont, void* node); // std::_Tree_std_string::erase
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* cont;
    void* node;
};

// @class _Tree
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
extern TreeIter* __thiscall fn_005AEC70(void* self, TreeIter* ret, void* firstCont, void* firstNode,
                                          void* lastCont, void* lastNode)
{
    uint8_t* s = (uint8_t*)self;
    TreeIter first = {firstCont, firstNode};
    void** head = *(void***)(s + 0x4);
    void* beginNode = head[0];
    if (firstCont == nullptr || firstCont != self)
        mem_00925134();
    if (firstNode == beginNode) {
        void* endNode = *(void**)(s + 0x4);
        if (lastCont == nullptr || lastCont != self)
            mem_00925134();
        if (lastNode == endNode) {
            void** h = *(void***)(s + 0x4);
            ext_005AE480(self, h[1]);
            h = *(void***)(s + 0x4);
            h[1] = h;
            *(uint32_t*)(s + 0x8) = 0;
            h[0] = h;
            h[2] = h;
            h = *(void***)(s + 0x4);
            ret->cont = self;
            ret->node = h[0];
            return ret;
        }
    }
    for (;;) {
        if (first.cont == nullptr || first.cont != lastCont)
            mem_00925134();
        if (first.node == lastNode)
            break;
        void* oc = first.cont;
        void* on = first.node;
        ext_00673C20(&first);
        TreeIter tmp;
        ext_005AE1B0(self, &tmp, oc, on);
    }
    ret->cont = first.cont;
    ret->node = first.node;
    return ret;
}
} // namespace lift_005AEC70

// [0x005A0000] sub_005A0000 (508 bytes)
namespace lift_005A0000 {
// @name RBTree::insertAt
// @summary Auto-lifted identical-shape clone of 0x00475E50 (RBTree::insertAt_00475E50).
// Lifted callee 0x00475A40: allocNode_00475A40 (allocates and initializes a 0x3C-byte tree node).
extern void* ext_00489390(uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5); // allocNode0x6C
// Lifted callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException).
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// Unlifted tree rotations (thiscall: ecx = self, one stack arg = node).
extern void __thiscall ext_00486D80(void* self, void* node);   // rotate left at node
extern void __thiscall ext_00486DD0(void* self, void* node);   // rotate right at node
// Referenced only (not called on this path): 0x00476EC0, 0x0059F520, 0x006244E0.
extern int mem_0088F4C2;
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00928ECC;
extern int mem_00924FE0;
extern int mem_009CDF20;
extern int mem_00928ED8;

namespace {
// Node/tree layout (MSVC std::_Tree style):
//   node +0x00 left, +0x04 parent, +0x08 right, +0x38 color (0 = red, 1 = black), +0x39 isnil
//   tree +0x04 head (header node: left = leftmost, parent = root, right = rightmost), +0x08 size
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

inline void* getPtr(void* n, ptrdiff_t off) { return lift_field<void*>(n, off); }
inline void setPtr(void* n, ptrdiff_t off, void* v) { lift_field<void*>(n, off) = v; }
inline uint8_t getByte(void* n, ptrdiff_t off) { return lift_field<uint8_t>(n, off); }
inline void setByte(void* n, ptrdiff_t off, uint8_t v) { lift_field<uint8_t>(n, off) = v; }
} // namespace

// @class RBTree
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field Node +0x00 void* left
// @field Node +0x04 void* parent
// @field Node +0x08 void* right
// @field Node +0x38 uint8_t color
// @field Node +0x39 uint8_t isnil
void* fn_005A0000(void* self, void* out, uint32_t left_flag, void* node, void* val) {
    // Size check: map/set<T> too long -> throw (std::length_error path).
    if (lift_field<uint32_t>(self, 0x08) >= 0x2C8590Au) {
        (void)&mem_0088F4C2;
        (void)&mem_0092C530;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00928ECC;
        (void)&mem_00924FE0;
        (void)&mem_00928ED8;
        ext_006A6DD2(nullptr, &mem_009CDF20);
    }

    void* head = getPtr(self, 0x04);
    void* newnode = ext_00489390(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                val, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (node == head) {
        // Empty tree: header points at the new node on all three links.
        setPtr(head, 0x04, newnode);
        setPtr(head, 0x00, newnode);
        setPtr(head, 0x08, newnode);
    } else if (static_cast<uint8_t>(left_flag) != 0) {
        setPtr(node, 0x00, newnode);
        if (node == getPtr(head, 0x00)) {
            setPtr(head, 0x00, newnode);
        }
    } else {
        setPtr(node, 0x08, newnode);
        if (node == getPtr(head, 0x08)) {
            setPtr(head, 0x08, newnode);
        }
    }

    // Rebalance: while the parent of z is red.
    void* z = newnode;
    while (getByte(getPtr(z, 0x04), 0x68) == kRed) {
        void* p = getPtr(z, 0x04);
        void* g = getPtr(p, 0x04);

        if (p == getPtr(g, 0x00)) {
            void* u = getPtr(g, 0x08);
            if (getByte(u, 0x68) == kRed) {
                setByte(p, 0x68, kBlack);
                setByte(u, 0x68, kBlack);
                setByte(g, 0x68, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x08)) {
                    ext_00486D80(self, p);
                    cur = p;
                }
                setByte(getPtr(cur, 0x04), 0x68, kBlack);
                setByte(getPtr(getPtr(cur, 0x04), 0x04), 0x68, kRed);
                ext_00486DD0(self, getPtr(getPtr(cur, 0x04), 0x04));
                z = cur;
            }
        } else {
            void* u = getPtr(g, 0x00);
            if (getByte(u, 0x68) == kRed) {
                setByte(p, 0x68, kBlack);
                setByte(u, 0x68, kBlack);
                setByte(g, 0x68, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x00)) {
                    ext_00486DD0(self, p);
                    cur = p;
                }
                void* par = getPtr(cur, 0x04);
                setByte(par, 0x68, kBlack);
                void* gg = getPtr(par, 0x04);
                setByte(gg, 0x68, kRed);

                // Inline left rotation at gg.
                void* x = getPtr(gg, 0x08);
                void* y = getPtr(x, 0x00);
                setPtr(gg, 0x08, y);
                if (getByte(y, 0x69) == 0) {
                    setPtr(y, 0x04, gg);
                }
                setPtr(x, 0x04, getPtr(gg, 0x04));
                if (gg == getPtr(head, 0x04)) {
                    setPtr(head, 0x04, x);
                } else {
                    void* gp = getPtr(gg, 0x04);
                    if (gg == getPtr(gp, 0x00)) {
                        setPtr(gp, 0x00, x);
                    } else {
                        setPtr(gp, 0x08, x);
                    }
                }
                setPtr(x, 0x00, gg);
                setPtr(gg, 0x04, x);
                z = cur;
            }
        }
    }

    // Root is always black.
    setByte(getPtr(getPtr(self, 0x04), 0x04), 0x68, kBlack);

    setPtr(out, 0x04, newnode);
    setPtr(out, 0x00, self);
    return out;
}
} // namespace lift_005A0000

// [0x005AD1F0] sub_005AD1F0 (508 bytes)
namespace lift_005AD1F0 {
// @name RBTree::insertAt
// @summary Auto-lifted identical-shape clone of 0x00475E50 (RBTree::insertAt_00475E50).
// Lifted callee 0x00475A40: allocNode_00475A40 (allocates and initializes a 0x3C-byte tree node).
extern void* ext_005AD0E0(uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5); // allocAndInitNode_005AD0E0
// Lifted callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException).
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// Unlifted tree rotations (thiscall: ecx = self, one stack arg = node).
extern void __thiscall ext_005ACFC0(void* self, void* node);   // rotate left at node
extern void __thiscall ext_005AC860(void* self, void* node);   // rotate right at node
// Referenced only (not called on this path): 0x00476EC0, 0x0059F520, 0x006244E0.
extern int mem_0088F4C2;
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00928ECC;
extern int mem_00924FE0;
extern int mem_009CDF20;
extern int mem_00928ED8;

namespace {
// Node/tree layout (MSVC std::_Tree style):
//   node +0x00 left, +0x04 parent, +0x08 right, +0x38 color (0 = red, 1 = black), +0x39 isnil
//   tree +0x04 head (header node: left = leftmost, parent = root, right = rightmost), +0x08 size
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

inline void* getPtr(void* n, ptrdiff_t off) { return lift_field<void*>(n, off); }
inline void setPtr(void* n, ptrdiff_t off, void* v) { lift_field<void*>(n, off) = v; }
inline uint8_t getByte(void* n, ptrdiff_t off) { return lift_field<uint8_t>(n, off); }
inline void setByte(void* n, ptrdiff_t off, uint8_t v) { lift_field<uint8_t>(n, off) = v; }
} // namespace

// @class RBTree
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field Node +0x00 void* left
// @field Node +0x04 void* parent
// @field Node +0x08 void* right
// @field Node +0x38 uint8_t color
// @field Node +0x39 uint8_t isnil
void* fn_005AD1F0(void* self, void* out, uint32_t left_flag, void* node, void* val) {
    // Size check: map/set<T> too long -> throw (std::length_error path).
    if (lift_field<uint32_t>(self, 0x08) >= 0x9249248u) {
        (void)&mem_0088F4C2;
        (void)&mem_0092C530;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00928ECC;
        (void)&mem_00924FE0;
        (void)&mem_00928ED8;
        ext_006A6DD2(nullptr, &mem_009CDF20);
    }

    void* head = getPtr(self, 0x04);
    void* newnode = ext_005AD0E0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                val, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (node == head) {
        // Empty tree: header points at the new node on all three links.
        setPtr(head, 0x04, newnode);
        setPtr(head, 0x00, newnode);
        setPtr(head, 0x08, newnode);
    } else if (static_cast<uint8_t>(left_flag) != 0) {
        setPtr(node, 0x00, newnode);
        if (node == getPtr(head, 0x00)) {
            setPtr(head, 0x00, newnode);
        }
    } else {
        setPtr(node, 0x08, newnode);
        if (node == getPtr(head, 0x08)) {
            setPtr(head, 0x08, newnode);
        }
    }

    // Rebalance: while the parent of z is red.
    void* z = newnode;
    while (getByte(getPtr(z, 0x04), 0x28) == kRed) {
        void* p = getPtr(z, 0x04);
        void* g = getPtr(p, 0x04);

        if (p == getPtr(g, 0x00)) {
            void* u = getPtr(g, 0x08);
            if (getByte(u, 0x28) == kRed) {
                setByte(p, 0x28, kBlack);
                setByte(u, 0x28, kBlack);
                setByte(g, 0x28, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x08)) {
                    ext_005ACFC0(self, p);
                    cur = p;
                }
                setByte(getPtr(cur, 0x04), 0x28, kBlack);
                setByte(getPtr(getPtr(cur, 0x04), 0x04), 0x28, kRed);
                ext_005AC860(self, getPtr(getPtr(cur, 0x04), 0x04));
                z = cur;
            }
        } else {
            void* u = getPtr(g, 0x00);
            if (getByte(u, 0x28) == kRed) {
                setByte(p, 0x28, kBlack);
                setByte(u, 0x28, kBlack);
                setByte(g, 0x28, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x00)) {
                    ext_005AC860(self, p);
                    cur = p;
                }
                void* par = getPtr(cur, 0x04);
                setByte(par, 0x28, kBlack);
                void* gg = getPtr(par, 0x04);
                setByte(gg, 0x28, kRed);

                // Inline left rotation at gg.
                void* x = getPtr(gg, 0x08);
                void* y = getPtr(x, 0x00);
                setPtr(gg, 0x08, y);
                if (getByte(y, 0x29) == 0) {
                    setPtr(y, 0x04, gg);
                }
                setPtr(x, 0x04, getPtr(gg, 0x04));
                if (gg == getPtr(head, 0x04)) {
                    setPtr(head, 0x04, x);
                } else {
                    void* gp = getPtr(gg, 0x04);
                    if (gg == getPtr(gp, 0x00)) {
                        setPtr(gp, 0x00, x);
                    } else {
                        setPtr(gp, 0x08, x);
                    }
                }
                setPtr(x, 0x00, gg);
                setPtr(gg, 0x04, x);
                z = cur;
            }
        }
    }

    // Root is always black.
    setByte(getPtr(getPtr(self, 0x04), 0x04), 0x28, kBlack);

    setPtr(out, 0x04, newnode);
    setPtr(out, 0x00, self);
    return out;
}
} // namespace lift_005AD1F0

// [0x005A4740]
namespace lift_005A4740 {
extern void ext_005A0240(DWORD** outPair, DWORD* first, DWORD* last); // partitionByMedianOfThree_005A0240
extern void ext_0059FE80(DWORD* first, DWORD* last); // InsertionSortDwordRange
extern void ext_0059FE40(uint32_t* first, const uint32_t* last); // makeHeapU32Range
extern void ext_004E7E40(DWORD* first, DWORD* last); // sortHeapDWORD

// @name introsortLoopDWORD
// @summary std::sort-style introsort loop over a DWORD range: partitions via ext_005A0240, recurses on the smaller half, falls back to heapsort when depth budget is exhausted, finishes with insertion sort.
extern void fn_005A4740(DWORD* first, DWORD* last, int ideal)
{
    int count = (int)(last - first);
    while (count > 32) {
        if (ideal <= 0) {
            if ((((char*)last - (char*)first) & ~3) > 4)
                ext_0059FE40((uint32_t*)first, (const uint32_t*)last);
            ext_004E7E40(first, last);
            return;
        }
        DWORD* mid[2];
        ext_005A0240(mid, first, last);
        int half = ideal / 2;
        ideal = half + half / 2;
        int leftBytes = (int)(((char*)mid[0] - (char*)first) & ~3);
        int rightBytes = (int)(((char*)last - (char*)mid[1]) & ~3);
        if (leftBytes < rightBytes) {
            fn_005A4740(first, mid[0], ideal);
            first = mid[1];
        } else {
            fn_005A4740(mid[1], last, ideal);
            last = mid[0];
        }
        count = (int)(last - first);
    }
    if (count > 1)
        ext_0059FE80(first, last);
}
} // namespace lift_005A4740

// [0x005AD060] sub_005AD060 (95 bytes)
namespace lift_005AD060 {
extern void ext_00662610(void* obj, const void* arg2); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(void* fn);
extern uint8_t mem_00B428C0;
extern uint8_t mem_00B428A4;

// @name GuardedStaticInstance_005AD060
// @summary Lazily constructs a function-local static object once (guard bit 0 in mem_00B428C0), registers its teardown, and returns its address.
void* fn_005AD060(void) {
    if ((mem_00B428C0 & 1u) == 0) {
        mem_00B428C0 |= 1u;
        ext_00662610(&mem_00B428A4,
                     reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A85D18u)));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x0091DB00u)));
    }
    return &mem_00B428A4;
}
} // namespace lift_005AD060

// [0x005A2CB0] sub_005A2CB0 (51 bytes)
namespace lift_005A2CB0 {
// @name StringVector::thunkCopyTreeRangeStringValues
// @summary Auto-lifted identical-shape clone of 0x00599BD0 (thunkCopyTreeRangeStringValues_00599BD0).
// Known callee 0x00596B80: copyTreeRangeStringValues (Walks a red-black-tree range [iter, endNode), copy-constructing each node's std::string value (node+0x0c) into consecutive 0x1c-byte slots starting at out, advancing the iterator; returns the one-past-last output slot. On exception, destroys the slots already constructed and rethrows.)
// Call site in 0x00599BD0 pushes 8 cdecl dwords (caller cleans up 36 bytes).
extern void ext_005A03C0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                             uint32_t a5, uint32_t self, uint32_t a5Again,
                             uint32_t flagWord);

// @class StringVector
void fn_005A2CB0(uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    // Argument order matches the asm: a1..a5, self, a5 (again), (self & ~0xFF).
    ext_005A03C0(a1, a2, a3, a4, a5, self, a5, self & 0xFFFFFF00u);
}
} // namespace lift_005A2CB0

// [0x005A6750] sub_005A6750 (165 bytes)
namespace lift_005A6750 {
// @name InsertCStrIntoSortedVectorChecked_005A6750
// @summary Lazily initializes a function-local static std::string, builds a temporary std::string from the C string argument and inserts it into the sorted vector at this->field_0x00 via ext_00475960 with the duplicate-throw flag set; destroys the temporary afterwards.
// @field Unknown +0x00 void* field_0x00

// Callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall; (self, const std::string* a1, const void* a2, bool a3)).
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, DWORD a3); // Vector::InsertUniqueOrThrow_00475960
// Callee 0x0067A670: thiscall with ECX = the static string object; no stack argument at this call site.
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Guard dword for the function-local static at 0x00B414BC (bit 0 = initialized).
extern int mem_00B414C0;
// Function-local static std::string storage (first dword is the char data pointer).
extern int mem_00B414BC;
// Import slot for MSVCP80 std::string(const char*) constructor (thiscall, one stack arg).
extern int mem_00924FE4;
// Import slot for MSVCP80 std::string destructor (thiscall, no stack args).
extern int mem_00924FF4;

void fn_005A6750(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] push/pop, unwind states) is omitted:
    // it is compiler bookkeeping, not program semantics.

    // Function-local static guard: construct the static string once.
    if ((mem_00B414C0 & 1) == 0) {
        mem_00B414C0 |= 1;
        ext_0067A670(&mem_00B414BC);
        mem_00B414BC = 0x0095E384;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strCtor(tmpStr, arg);

    // ECX = *(DWORD*)self; stack: &tmpStr, &mem_00B414BC, 1.
    void* vecObj = lift_field<void*>(self, 0x00);
    ext_00475960(vecObj, tmpStr, &mem_00B414BC, 1);

    strDtor(tmpStr);
}
} // namespace lift_005A6750

// [0x005A6800] sub_005A6800 (165 bytes)
namespace lift_005A6800 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall; inserts a copy of the std::string at a1 into the sorted vector self; throws if present and a3).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall; ECX = self; stores the stack argument into the first DWORD of self).
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Guard byte / static object at 0xB414C4..0xB414C8 (bit 0 of the byte at 0xB414C8 is the one-time-init flag).
extern int mem_00B414C8;
extern int mem_00B414C4;
// MSVCP80 std::string(const char*) ctor and dtor IAT slots (memory at these addresses holds the function pointers).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_005A6800
// @summary One-time static init of the object at 0xB414C4, then builds a std::string from a C string and inserts it into the sorted vector at *this (throwing on duplicate).
// @field Unknown +0x00 void* sortedVector
void fn_005A6800(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] chain, state-word writes) is compiler bookkeeping and is omitted.

    // One-time initialisation of the static object at 0xB414C4 (guard = bit 0 of byte 0xB414C8).
    if ((*reinterpret_cast<uint8_t*>(&mem_00B414C8) & 1) == 0) {
        *reinterpret_cast<uint8_t*>(&mem_00B414C8) |= 1;
        ext_0067A670(&mem_00B414C4, 0);                 // mov ecx, 0xb414c4; call 0x67a670 (value 0)
        mem_00B414C4 = 0x0095E534;                      // mov [0xb414c4], 0x95e534
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtorFn = void (__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void (__thiscall*)(void* thisPtr);
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmpStr, arg);

    // Slot holding the address of the static object (asm: mov [esp+8], 0xb414c4).
    void* slot = &mem_00B414C4;

    // ECX = *(DWORD*)self; stack: &slot-of-object, &tmpStr, 1  (a3 = true).
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmpStr, &slot, true);

    // std::string dtor on the temporary.
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmpStr);
}
} // namespace lift_005A6800

// [0x005AC030] sub_005AC030 (165 bytes)
namespace lift_005AC030 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

extern uint32_t mem_00B4226C;  // function-local static init guard (bit 0)
extern uint32_t mem_00B42268;  // function-local static object (first DWORD = data pointer)
extern uintptr_t mem_00924FE4; // IAT slot: MSVCP80 basic_string(const char*) constructor
extern uintptr_t mem_00924FF4; // IAT slot: MSVCP80 basic_string destructor

using StrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);

// @name InsertCStrIntoSortedVectorChecked_005AC030
// @summary Lazily initializes the static std::string guard object, builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by self (+0x00) via ext_00475960, which throws on duplicates; the temporary is destroyed on both paths.
// @field Unknown +0x00 void* field_0x00
void fn_005AC030(void* self, const char* s) {
    if ((mem_00B4226C & 1u) == 0) {
        mem_00B4226C |= 1u;
        // The original passes the caller's ESI as the stack argument here; the
        // first DWORD of the object is overwritten immediately below, so only
        // the callee's side effects matter and the value is not observable.
        (void)ext_0067A670(&mem_00B42268, 0);
        mem_00B42268 = 0x0095EF64u;
    }

    alignas(8) unsigned char tmp[0x20]; // MSVCP80 std::string temporary (28 bytes used)
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmp, s);

    void* vec = lift_field<void*>(self, 0x00);
    auto destroy_tmp = [&tmp]() {
        reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
    };

    try {
        (void)ext_00475960(vec, tmp, &mem_00B42268, true);
    } catch (...) {
        destroy_tmp();
        throw;
    }
    destroy_tmp();
}
} // namespace lift_005AC030

// [0x005AC0E0]
namespace lift_005AC0E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0. Here it is called thiscall with ECX = the static object and no stack argument.
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;
// Static object at 0x00B42270 (first dword holds 0x0095F114 once initialized) and its one-time-init guard flag byte at 0x00B42274 (bit 0).
extern DWORD mem_00B42270;
extern uint8_t mem_00B42274;

// @name insertCStringWithStaticKeyUnique_005AC0E0
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self, passing the address of a one-time-initialized static object (0x00B42270) as a2; throws if already present.
// @field Unknown +0x00 void* sortedVector
void fn_005AC0E0(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // One-time initialization of the static object guarded by bit 0 of 0x00B42274.
    if ((mem_00B42274 & 0x01) == 0) {
        mem_00B42274 = static_cast<uint8_t>(mem_00B42274 | 0x01);
        ext_0067A670(reinterpret_cast<void*>(&mem_00B42270));
        mem_00B42270 = 0x0095F114u;
    }

    // Pointer value 0x00B42270, kept in a local whose address is passed as a2.
    void* slot = reinterpret_cast<void*>(&mem_00B42270);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_005AC0E0

// [0x005AC930] sub_005AC930 (132 bytes)
namespace lift_005AC930 {
// Known callee 0x005A0810: sub_005A0810 (Auto-lifted identical-shape clone of 0x0042C0D0 (TreeMap::insertUnique).)
// Known callee 0x004F9EA0: initStaticObjectOnce_004F9EA0 (One-time initializer for the static object at mem_00AEA594 guarded by bit0 of mem_00AEA5B0; on first call sets the guard, runs ext_00662610 on the object, registers the cleanup via ext_006A6C87, and returns the object's address. The MSVC SEH frame setup/teardown is compiler bookkeeping and is not modeled.)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot value).
extern void* mem_00925134; // "P{b"
extern void* mem_00924FE0;
extern void* mem_00924FF4;

// @name TreeIter::increment
// @class TreeIter
// @summary In-order successor step on a tree iterator: advances the node pointer at +0x04 (MSVC _Tree::_Inc-style); calls _invalid_parameter_noinfo via IAT when the head or result is null/nil.
// @field TreeIter +0x00 void* field_0x00
// @field TreeIter +0x04 uint8_t* node
// @field TreeNode +0x00 uint8_t* field_0x00
// @field TreeNode +0x04 uint8_t* field_0x04
// @field TreeNode +0x08 uint8_t* field_0x08
// @field TreeNode +0x29 uint8_t field_0x29
void fn_005AC930(void* self) {
    // Metadata-only references (not called from this body).
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;

    auto* it = static_cast<uint8_t*>(self);
    auto load = [](uint8_t* base, std::size_t off) -> uint8_t* {
        return *reinterpret_cast<uint8_t**>(base + off);
    };
    auto store = [](uint8_t* base, std::size_t off, uint8_t* v) {
        *reinterpret_cast<uint8_t**>(base + off) = v;
    };
    auto is_nil = [](const uint8_t* n) -> bool { return n[0x29] != 0; };
    auto invalid_param = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    if (load(it, 0x00) == nullptr) {
        invalid_param();
    }

    uint8_t* node = load(it, 0x04);
    if (is_nil(node)) {
        node = load(node, 0x08);
        store(it, 0x04, node);
        if (!is_nil(node)) {
            return;
        }
        invalid_param();
        return;
    }

    // node is a real node: successor is leftmost of right subtree, or climb.
    uint8_t* cur = load(node, 0x00);
    if (!is_nil(cur)) {
        uint8_t* r = load(cur, 0x08);
        if (!is_nil(r)) {
            do {
                cur = r;
                r = load(cur, 0x08);
            } while (!is_nil(r));
        }
        store(it, 0x04, cur);
        return;
    }

    // Climb while the current node is a left child.
    uint8_t* p = load(node, 0x04);
    if (!is_nil(p)) {
        do {
            if (load(it, 0x04) != load(p, 0x00)) {
                break;
            }
            store(it, 0x04, p);
            p = load(p, 0x04);
        } while (!is_nil(p));
    }

    uint8_t* now = load(it, 0x04);
    if (is_nil(now)) {
        invalid_param();
        return;
    }
    store(it, 0x04, p);
}
} // namespace lift_005AC930

// [0x005A09D0] sub_005A09D0 (228 bytes)
namespace lift_005A09D0 {
// Known callee 0x006404E0: sub_006404E0 (thiscall-style: ecx = first arg, one stack arg, callee cleans).
extern uint32_t ext_006404E0(uint32_t self, uint32_t arg); // createChild_006404E0
// Known callee 0x00673C20: sub_00673C20 (advanceCursorSkipFlagged). Takes the address of a cursor (container, node) pair.
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"

// Iterator pair advanced in place by ext_00673C20 (mirrors the stack slots [esp+0x14]/[esp+0x18]).
struct LiftCursor {
    uint32_t cont; // container (must equal the original argument)
    uint32_t node; // current circular-list node
};

// Guest addresses are carried as uint32_t; bridge to host pointers.
static inline void* lift_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Invokes the CRT invalid-parameter handler through its IAT slot (does not return).
static inline void invalid_parameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// @name DispatchToCircularNodesSlot58_005A09D0
// @summary Returns a2 (or sub_006404E0(a2, a3) when a3 is non-zero) if self+0x08 is non-zero, else returns 0x00B53B30; then walks the circular list at self+0x04, invoking vtable slot 22 (+0x58) on each node's object at +0x28 with the transformed value, releasing a5 via its vtable slot 0 when non-null, and advancing the cursor via ext_00673C20.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field CircularNode +0x00 uint32_t field_0x00
// @field CircularNode +0x28 uint32_t field_0x28
uint32_t fn_005A09D0(uint32_t self, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    if (lift_field<uint32_t>(lift_ptr(self), 0x08) == 0) {
        return 0x00B53B30u;
    }

    uint32_t base = arg2;
    if (arg3 != 0) {
        base = ext_006404E0(arg2, arg3);
    }

    const uint32_t head = lift_field<uint32_t>(lift_ptr(self), 0x04);
    const uint32_t first = lift_field<uint32_t>(lift_ptr(head), 0x00);

    LiftCursor cursor{self, first};

    for (;;) {
        // Debug-checked iterator validity: container must be non-null and unchanged.
        if (cursor.cont == 0 || cursor.cont != self) {
            invalid_parameter();
        }

        if (cursor.node == head) {
            break;
        }

        if (cursor.node == lift_field<uint32_t>(lift_ptr(cursor.cont), 0x04)) {
            invalid_parameter();
        }

        // Object owned by the node; its vtable slot 22 (+0x58) receives the transformed value.
        const uint32_t obj = lift_field<uint32_t>(lift_ptr(cursor.node), 0x28);
        uint32_t value = base;
        if (arg4 != 0) {
            value = ext_006404E0(base, arg4);
        }

        using SlotFn = void (*)(uint32_t self, uint32_t arg);
        const uint32_t vtbl = lift_field<uint32_t>(lift_ptr(obj), 0x00);
        const uint32_t slot = lift_field<uint32_t>(lift_ptr(vtbl), 0x58);
        reinterpret_cast<SlotFn>(static_cast<uintptr_t>(slot))(obj, value);

        if (arg5 != 0) {
            using ReleaseFn = void (*)(uint32_t self);
            const uint32_t release_vtbl = lift_field<uint32_t>(lift_ptr(arg5), 0x00);
            const uint32_t release_slot = lift_field<uint32_t>(lift_ptr(release_vtbl), 0x00);
            reinterpret_cast<ReleaseFn>(static_cast<uintptr_t>(release_slot))(arg5);
        }

        ext_00673C20(&cursor);
    }

    return base;
}
} // namespace lift_005A09D0

// [0x005A0AC0] sub_005A0AC0 (228 bytes)
namespace lift_005A0AC0 {
// @name NMData::BackGroundData::DispatchToCircularNodesSlot58
// @summary Auto-lifted identical-shape clone of 0x005A09D0 (Unknown::DispatchToCircularNodesSlot58_005A09D0).
// Known callee 0x006404E0: sub_006404E0 (thiscall-style: ecx = first arg, one stack arg, callee cleans).
extern uint32_t ext_006404E0(uint32_t self, uint32_t arg); // createChild_006404E0
// Known callee 0x00673C20: sub_00673C20 (advanceCursorSkipFlagged). Takes the address of a cursor (container, node) pair.
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"

// Iterator pair advanced in place by ext_00673C20 (mirrors the stack slots [esp+0x14]/[esp+0x18]).
struct LiftCursor {
    uint32_t cont; // container (must equal the original argument)
    uint32_t node; // current circular-list node
};

// Guest addresses are carried as uint32_t; bridge to host pointers.
static inline void* lift_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Invokes the CRT invalid-parameter handler through its IAT slot (does not return).
static inline void invalid_parameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// @class NMData::BackGroundData
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field CircularNode +0x00 uint32_t field_0x00
// @field CircularNode +0x28 uint32_t field_0x28
uint32_t fn_005A0AC0(uint32_t self, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    if (lift_field<uint32_t>(lift_ptr(self), 0x08) == 0) {
        return 0x00B53B30u;
    }

    uint32_t base = arg2;
    if (arg3 != 0) {
        base = ext_006404E0(arg2, arg3);
    }

    const uint32_t head = lift_field<uint32_t>(lift_ptr(self), 0x04);
    const uint32_t first = lift_field<uint32_t>(lift_ptr(head), 0x00);

    LiftCursor cursor{self, first};

    for (;;) {
        // Debug-checked iterator validity: container must be non-null and unchanged.
        if (cursor.cont == 0 || cursor.cont != self) {
            invalid_parameter();
        }

        if (cursor.node == head) {
            break;
        }

        if (cursor.node == lift_field<uint32_t>(lift_ptr(cursor.cont), 0x04)) {
            invalid_parameter();
        }

        // Object owned by the node; its vtable slot 22 (+0x58) receives the transformed value.
        const uint32_t obj = lift_field<uint32_t>(lift_ptr(cursor.node), 0x28);
        uint32_t value = base;
        if (arg4 != 0) {
            value = ext_006404E0(base, arg4);
        }

        using SlotFn = void (*)(uint32_t self, uint32_t arg);
        const uint32_t vtbl = lift_field<uint32_t>(lift_ptr(obj), 0x00);
        const uint32_t slot = lift_field<uint32_t>(lift_ptr(vtbl), 0x38);
        reinterpret_cast<SlotFn>(static_cast<uintptr_t>(slot))(obj, value);

        if (arg5 != 0) {
            using ReleaseFn = void (*)(uint32_t self);
            const uint32_t release_vtbl = lift_field<uint32_t>(lift_ptr(arg5), 0x00);
            const uint32_t release_slot = lift_field<uint32_t>(lift_ptr(release_vtbl), 0x00);
            reinterpret_cast<ReleaseFn>(static_cast<uintptr_t>(release_slot))(arg5);
        }

        ext_00673C20(&cursor);
    }

    return base;
}
} // namespace lift_005A0AC0

// [0x005A2240] sub_005A2240 (254 bytes)
namespace lift_005A2240 {
// Callees (direct call syntax, signatures recovered from call sites).
extern int ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
// 0x006A6DD2: thunk to MSVCR80!_CxxThrowException (cdecl, noreturn).
extern void ext_006A6DD2(const void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// 0x00478910: StringMapTree::insertUnique (result {iterator, bool} written to out).
extern void ext_00478910(void* self, void* out, const void* key); // StringMapTree::insertUnique_00478910

// Data referenced by the original asm.
extern int mem_00A2E46C;   // .data: pointer to a message literal
extern int mem_00924FE0;   // MSVCP80 basic_string copy ctor import slot
extern int mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor import slot
extern int mem_00924FF4;   // MSVCP80 basic_string dtor import slot

// @name StringMapTree::insertUniqueKey_005A2240
// @class StringMapTree
// @summary Validates the tree via ext_005DF5C0 (throws a std::string-built exception on failure), then inserts the string key into the map and returns the passed-in value.
// (No direct field accesses: `this` is only forwarded to callees, so no @field lines.)
uint32_t fn_005A2240(void* self, std::string key, uint32_t value) {
    // MSVCP80 string-ctor/dtor import slots: the std::string ops above stand in for these.
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    std::string keyCopy(key);

    if (ext_005DF5C0(self) != 0) {
        // Message literal pointer stored in mem_00A2E46C (32-bit VA, truncated on purpose).
        const char* msg = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A2E46C)));
        std::string text(msg);
        std::string extra;
        unsigned char exc[0x10] = {};
        ext_004142E0(exc, &text, &extra);
        // ThrowInfo for the exception type at VA 0x009D1278.
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    }

    // {iterator, bool} result of the unique insert.
    unsigned char result[8] = {};
    ext_00478910(self, result, &keyCopy);

    return value;
}
} // namespace lift_005A2240

// [0x005A4FE0] sub_005A4FE0 (297 bytes)
namespace lift_005A4FE0 {
extern void ext_005A0910(void* self, void* a1, void* a2, void* a3, void* a4); // TreeIterator_EraseRange_005A0910
// Known callee 0x005AE480: ReleaseChainNodes (Recursively releases a sibling chain: for each node, releases its child chain, destroys its string member, and invokes the cleanup thunk.)
extern void ext_005AE480(void* self, void* chain); // ReleaseChainNodes
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
extern void* ext_0060E4A0(void* elem); // dispatchNamedItemFactory_0060E4A0
// Known callee 0x005A3500: sub_005A3500 (Auto-lifted identical-shape clone of 0x005A34C0 (Unknown::forwardVirtualStringToMember_005A34C0).)
extern void ext_005A3500(void* self, void* arg); // forwardVirtualStringToMember
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called as a no-argument handler).
extern int mem_00925134; // "P{b"

namespace {
// Checked iterator layout used by advanceIteratorUntilMatch: owner, owner copy, element cursor.
struct CheckedIter {
    void* owner;   // +0x00
    void* owner2;  // +0x04 (must match between the begin and end iterators)
    void* cur;     // +0x08
};

void InvalidParameter() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    handler();
}

uintptr_t Addr(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

// Asserts first <= last (as the original checked-range compare does).
void CheckRange(void* first, void* last) {
    if (Addr(first) > Addr(last)) {
        InvalidParameter();
    }
}

bool IsSentinel(void* p) {
    switch (Addr(p)) {
        case 0xb53a34:
        case 0xb53b30:
        case 0xb53ab0:
        case 0xb53a70:
        case 0xb53af0:
            return true;
        default:
            return false;
    }
}
} // namespace

// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::rebuildFromRange_005A4FE0
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Resets the list head at this+0x560 (sentinel links and size), then unless arg is one of five sentinel values, walks the vector at arg+0x24 with a checked iterator pair and forwards each element's ext_0060E4A0 result to ext_005A3500(this, ...).
// @field Unknown +0x55C uint8_t[8] field_0x55c (address only; passed as self to list callees)
// @field Unknown +0x560 void* field_0x560
// @field Unknown +0x564 uint32_t field_0x564

void __thiscall fn_005A4FE0(void* self, void* arg) {
    using namespace lift_005A4FE0;
    void* sentinel = static_cast<uint8_t*>(self) + 0x55c;

    void* head = lift_field<void*>(self, 0x560);
    ext_005A0910(sentinel, sentinel, lift_field<void*>(head, 0), sentinel, head);

    head = lift_field<void*>(self, 0x560);
    ext_005AE480(sentinel, lift_field<void*>(head, 4));

    head = lift_field<void*>(self, 0x560);
    lift_field<void*>(head, 4) = head;

    head = lift_field<void*>(self, 0x560);
    lift_field<uint32_t>(self, 0x564) = 0;
    lift_field<void*>(head, 0) = head;
    lift_field<void*>(head, 8) = head;

    if (IsSentinel(arg)) {
        return;
    }

    void* vec = static_cast<uint8_t*>(arg) + 0x24;

    CheckRange(lift_field<void*>(vec, 4), lift_field<void*>(vec, 8));
    CheckedIter it{vec, vec, lift_field<void*>(vec, 4)};
    ext_00427A60(&it);

    CheckRange(lift_field<void*>(vec, 4), lift_field<void*>(vec, 8));
    CheckedIter end{vec, vec, lift_field<void*>(vec, 8)};
    ext_00427A60(&end);

    for (;;) {
        if (it.owner2 == nullptr || it.owner2 != end.owner2) {
            InvalidParameter();
        }
        if (Addr(it.cur) >= Addr(end.cur)) {
            break;
        }
        if (!(Addr(it.cur) < Addr(lift_field<void*>(it.owner2, 8)))) {
            InvalidParameter();
        }
        void* elem = *static_cast<void**>(it.cur);
        void* forwarded = ext_0060E4A0(elem);
        ext_005A3500(self, forwarded);

        if (!(Addr(it.cur) < Addr(lift_field<void*>(it.owner2, 8)))) {
            InvalidParameter();
        }
        it.cur = static_cast<uint8_t*>(it.cur) + 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_005A4FE0

// [0x005A5110] sub_005A5110 (297 bytes)
namespace lift_005A5110 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::rebuildFromRange
// @summary Auto-lifted identical-shape clone of 0x005A4FE0 (Unknown::rebuildFromRange_005A4FE0).
extern void ext_005A0910(void* self, void* a1, void* a2, void* a3, void* a4); // TreeIterator_EraseRange_005A0910
// Known callee 0x005AE480: ReleaseChainNodes (Recursively releases a sibling chain: for each node, releases its child chain, destroys its string member, and invokes the cleanup thunk.)
extern void ext_005AE480(void* self, void* chain); // ReleaseChainNodes
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
extern void* ext_00610400(void* elem); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::LookupAndInvokeWithStringKey
// Known callee 0x005A3500: sub_005A3500 (Auto-lifted identical-shape clone of 0x005A34C0 (Unknown::forwardVirtualStringToMember_005A34C0).)
extern void ext_005A34C0(void* self, void* arg); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::forwardVirtualStringToMember_005A34C0
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called as a no-argument handler).
extern int mem_00925134; // "P{b"

namespace {
// Checked iterator layout used by advanceIteratorUntilMatch: owner, owner copy, element cursor.
struct CheckedIter {
    void* owner;   // +0x00
    void* owner2;  // +0x04 (must match between the begin and end iterators)
    void* cur;     // +0x08
};

void InvalidParameter() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    handler();
}

uintptr_t Addr(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

// Asserts first <= last (as the original checked-range compare does).
void CheckRange(void* first, void* last) {
    if (Addr(first) > Addr(last)) {
        InvalidParameter();
    }
}

bool IsSentinel(void* p) {
    switch (Addr(p)) {
        case 0xb53a34:
        case 0xb53b30:
        case 0xb53ab0:
        case 0xb53a70:
        case 0xb53af0:
            return true;
        default:
            return false;
    }
}
} // namespace

// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @field Unknown +0x55C uint8_t[8] field_0x55c (address only; passed as self to list callees)
// @field Unknown +0x560 void* field_0x560
// @field Unknown +0x564 uint32_t field_0x564

void __thiscall fn_005A5110(void* self, void* arg) {
    using namespace lift_005A4FE0;
    void* sentinel = static_cast<uint8_t*>(self) + 0x550;

    void* head = lift_field<void*>(self, 0x554);
    ext_005A0910(sentinel, sentinel, lift_field<void*>(head, 0), sentinel, head);

    head = lift_field<void*>(self, 0x554);
    ext_005AE480(sentinel, lift_field<void*>(head, 4));

    head = lift_field<void*>(self, 0x554);
    lift_field<void*>(head, 4) = head;

    head = lift_field<void*>(self, 0x554);
    lift_field<uint32_t>(self, 0x564) = 0;
    lift_field<void*>(head, 0) = head;
    lift_field<void*>(head, 8) = head;

    if (IsSentinel(arg)) {
        return;
    }

    void* vec = static_cast<uint8_t*>(arg) + 0x24;

    CheckRange(lift_field<void*>(vec, 4), lift_field<void*>(vec, 8));
    CheckedIter it{vec, vec, lift_field<void*>(vec, 4)};
    ext_00427A60(&it);

    CheckRange(lift_field<void*>(vec, 4), lift_field<void*>(vec, 8));
    CheckedIter end{vec, vec, lift_field<void*>(vec, 8)};
    ext_00427A60(&end);

    for (;;) {
        if (it.owner2 == nullptr || it.owner2 != end.owner2) {
            InvalidParameter();
        }
        if (Addr(it.cur) >= Addr(end.cur)) {
            break;
        }
        if (!(Addr(it.cur) < Addr(lift_field<void*>(it.owner2, 8)))) {
            InvalidParameter();
        }
        void* elem = *static_cast<void**>(it.cur);
        void* forwarded = ext_00610400(elem);
        ext_005A34C0(self, forwarded);

        if (!(Addr(it.cur) < Addr(lift_field<void*>(it.owner2, 8)))) {
            InvalidParameter();
        }
        it.cur = static_cast<uint8_t*>(it.cur) + 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_005A5110

// [0x005A2F30]
namespace lift_005A2F30 {
struct MsvcString { unsigned char raw[0x1c]; };

extern void* ext_005A2340(void* self, void* out, MsvcString arg_str); // validateStateAndDelegate
extern uint32_t mem_00924FE0;

// @name Endorphin::registerNamed
// @class Endorphin
// @summary If out is non-null, copies the string, forwards it to the sub-object at +0x5e0 and stores this into out+0x174.
// @field Endorphin +0x5e0 void* field_0x5e0
void* sub_005A2F30(void* self, const MsvcString* name, void* out) {
    if (out) {
        // string copy-ctor imported via mem_00924FE0 (MSVCP80 basic_string copy ctor)
        (void)mem_00924FE0;
        MsvcString copy = *name;
        ext_005A2340((char*)self + 0x5e0, out, copy);
        *(void**)((char*)out + 0x174) = self;
    }
    return nullptr;
}
} // namespace lift_005A2F30

// [0x005A35D0]
namespace lift_005A35D0 {
struct MsvcString { uint8_t raw[0x1c]; };

extern void* ext_005A1C90(void* self, void* out, MsvcString arg_str); // ext_005A1C90
extern uint32_t mem_00924FE0; // IAT: basic_string copy ctor

// @name Owner::attachChild
// @class Owner
// @summary Sets child's owner back-pointer to this, then copies child's string (vtable slot 9) and forwards it to sub_005A1C90 on the sub-object at +0x5A4.
// @field Owner +0x5A4 uint8_t sub_object
// @field Child +0x18C Owner* owner
void* Owner_attachChild(void* self, void* child)
{
    if (!child) return nullptr;
    void** vtbl = *(void***)child;
    using GetStrFn = const void* (*)(void* thisp, void* arg);
    const void* src = ((GetStrFn)vtbl[0x24 / 4])(child, child);
    *(void**)((char*)child + 0x18c) = self;

    MsvcString tmp;
    using CopyCtor = void* (*)(void* thisp, const void* other);
    ((CopyCtor)(uintptr_t)mem_00924FE0)(&tmp, src);
    return ext_005A1C90((char*)self + 0x5a4, nullptr, tmp);
}
} // namespace lift_005A35D0

// [0x005A7320]
namespace lift_005A7320 {
// @name insertNamedEntry
// @summary Inserts or updates a named entry in the map at +0x568, allocating a new node if item is null
// @field Self +0x568 void* field_0x568
// @field Node +0x04 MsvcString name


struct MsvcString {
    uint8_t data[0x1c];
};

extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005A71E0(void* self); // VMCSModes::DefaultImplementation::DefaultImplementation
extern void* ext_005A2040(void* self, void* out, MsvcString arg_str); // validateStateAndDelegate

extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE0;

extern void __thiscall sub_005A7320(void* self, const MsvcString* name, void* item) {
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    if (!item) {
        void* mem = ext_006A5C62(0x2c);
        item = mem ? ext_005A71E0(mem) : nullptr;
    }
    lift_field<MsvcString>(item, 0x04) = *name;
    ext_005A2040(static_cast<uint8_t*>(self) + 0x568, item, *name);
}
} // namespace lift_005A7320

// [0x005A7060]
namespace lift_005A7060 {
// @name GenericLoader::GenericLoader
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Initializes object vtables, two std::string members, and an empty RB-tree container
// @field Obj +0x00 uint32_t vtable_0
// @field Obj +0x04 uint32_t vtable_4
// @field Obj +0x08 uint8_t str_0x08
// @field Obj +0x24 uint32_t vtable_24
// @field Obj +0x28 uint32_t tree_0x28
// @field Obj +0x2C uint32_t tree_head
// @field Obj +0x30 uint32_t tree_size
// @field Obj +0x34 uint8_t str_0x34
// @field Obj +0x50 uint8_t field_0x50


    extern uint32_t mem_00924FE8;
    uint32_t __thiscall ext_00555470(void* self);

using string_ctor_t = void (__thiscall*)(void*);

void* __thiscall fn_005A7060(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0095E844;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0095E810;

    auto string_ctor = reinterpret_cast<string_ctor_t>(static_cast<uintptr_t>(mem_00924FE8));
    string_ctor(base + 0x08);

    *reinterpret_cast<uint32_t*>(base + 0x24) = 0x0095E808;

    void* tree = base + 0x28;
    uint32_t head = ext_00555470(tree);
    *reinterpret_cast<uint32_t*>(base + 0x2C) = head;

    auto* head_bytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(head));
    *reinterpret_cast<uint8_t*>(head_bytes + 0x39) = 1;
    *reinterpret_cast<uint32_t*>(head_bytes + 0x04) = head;
    *reinterpret_cast<uint32_t*>(head_bytes + 0x00) = head;
    *reinterpret_cast<uint32_t*>(head_bytes + 0x08) = head;
    *reinterpret_cast<uint32_t*>(base + 0x30) = 0;

    string_ctor(base + 0x34);
    *reinterpret_cast<uint8_t*>(base + 0x50) = 0;

    return self;
}
} // namespace lift_005A7060

// [0x005A7120]
namespace lift_005A7120 {
extern void* mem_00924FF4;
struct TreeIter;
extern TreeIter* __thiscall ext_005A5690(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern void ext_006A5C5C(void); // thunk_MFC80_ord_764

// @name SomeClass::~SomeClass
// @class SomeClass
// @summary Destructor: destroys strings, clears tree container at +0x28, runs base dtors.
// @field SomeClass +0x04 uint8_t base_0x04
// @field SomeClass +0x08 uint8_t str_0x08
// @field SomeClass +0x24 void* vtable
// @field SomeClass +0x28 uint8_t tree_0x28
// @field SomeClass +0x2C void* tree_head
// @field SomeClass +0x30 uint32_t tree_size
// @field SomeClass +0x34 uint8_t str_0x34
extern void __fastcall fn_005A7120(void* self)
{
    typedef void(__thiscall* StrDtor)(void*);
    StrDtor strDtor = *(StrDtor*)&mem_00924FF4;
    char* p = (char*)self;
    strDtor(p + 0x34);
    *(uint32_t*)(p + 0x24) = 0x95e808;
    char* tree = p + 0x28;
    void* head = *(void**)(tree + 4);
    void* first = *(void**)head;
    uint32_t ret_[4];
    ext_005A5690(tree, (TreeIter*)ret_, tree, first, tree, head);
    typedef void(__cdecl* Free)(void*);
    ((Free)ext_006A5C5C)(*(void**)(tree + 4));
    *(uint32_t*)(tree + 4) = 0;
    *(uint32_t*)(tree + 8) = 0;
    strDtor(p + 8);
    ext_0065F440(p ? p + 4 : nullptr);
    ext_0065C660(p);
}
} // namespace lift_005A7120

// [0x005A0FF0]
namespace lift_005A0FF0 {
// @name lookupOrResolveMapEntry
// @summary Looks up a key in the map at +0x5a4, checks the object at +0x160, or resolves/throws via +0x58c.
// @field Unknown +0x160 void* field_0x160
// @field Unknown +0x58c void* field_0x58c
// @field Unknown +0x5a4 void* field_0x5a4


extern void* __thiscall ext_005A0640(void* self, const void* arg0); // ResolveOrThrowMissing
extern void* __thiscall ext_005DF5C0(void* self, const void* key); // TreeMap::findValue
extern void* mem_00924FC4;
extern void* mem_00924FE0;

extern void* __thiscall fn_005A0FF0(void* self, const void* arg0) {
    (void)mem_00924FE0;
    void* found = ext_005DF5C0(static_cast<char*>(self) + 0x5a4, arg0);
    if (found != nullptr) {
        return found;
    }

    void* obj = static_cast<char*>(self) + 0x160;
    void** vtable = *reinterpret_cast<void***>(obj);
    using Vfn9 = const void* (__thiscall*)(void*, const void*);
    const void* name = reinterpret_cast<Vfn9>(vtable[0x24 / sizeof(void*)])(obj, arg0);

    using StrEqFn = bool (__cdecl*)(const void*, const void*);
    if (reinterpret_cast<StrEqFn>(mem_00924FC4)(name, arg0)) {
        return obj;
    }

    return ext_005A0640(static_cast<char*>(self) + 0x58c, arg0);
}
} // namespace lift_005A0FF0

// [0x005A0F70]
namespace lift_005A0F70 {
struct MsvcStringParam {
    uint8_t raw[0x1C];
    bool operator==(const MsvcStringParam& other) const;
};

extern uint32_t mem_00924FC4;
extern uint32_t mem_00924FE0;
void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key);

// @name findNamedObject
// @summary Looks up a named object in two tree maps or falls back to an embedded subobject if its name matches.
// @field Unknown +0x160 void* field_0x160
// @field Unknown +0x58c TreeMap field_0x58c
// @field Unknown +0x5a4 TreeMap field_0x5a4
void* __thiscall fn_005A0F70(void* self, const MsvcStringParam* key) {
    (void)mem_00924FC4;
    (void)mem_00924FE0;
    uint8_t* base = static_cast<uint8_t*>(self);
    if (void* found = ext_005DF5C0(base + 0x5a4, *key)) {
        return found;
    }

    void* subobj = base + 0x160;
    using GetNameFn = const MsvcStringParam* (__thiscall*)(void*);
    auto vtable = *reinterpret_cast<void***>(subobj);
    auto get_name = reinterpret_cast<GetNameFn>(vtable[0x24 / sizeof(void*)]);
    const MsvcStringParam* name = get_name(subobj);
    if (*name == *key && subobj != nullptr) {
        return subobj;
    }

    return ext_005DF5C0(base + 0x58c, *key);
}
} // namespace lift_005A0F70

// [0x005A19D0]
namespace lift_005A19D0 {
// @name SceneManager::removeObjectFromNamedOwner
// @class SceneManager
// @summary Looks up an owner by name in the map at +0x598 and removes an object by name from it.
// @field SceneManager +0x598 TreeMap ownerMap

struct MsvcStringParam {
    uint32_t data[7];
};

extern void* mem_00924FE0;
void* ext_005DF5C0(void* self, MsvcStringParam key);
void __thiscall ext_005BF4E0(void* self, const MsvcStringParam* key);

void __thiscall fn_005A19D0(void* self, const MsvcStringParam* ownerName, const MsvcStringParam* objectName) {
    (void)mem_00924FE0;
    void* ownerMap = static_cast<uint8_t*>(self) + 0x598;
    if (!ext_005DF5C0(ownerMap, *ownerName)) {
        return;
    }
    void* owner = ext_005DF5C0(ownerMap, *ownerName);
    ext_005BF4E0(owner, objectName);
}
} // namespace lift_005A19D0

// [0x005A03C0] sub_005A03C0 (194 bytes)
namespace lift_005A03C0 {
// @name StringVector::copyTreeRangeStringValues
// @class StringVector
// @summary Auto-lifted identical-shape clone of 0x00596B80 (copyTreeRangeStringValues).
// Known callee 0x00595AF0: TreeIterator::advanceToSuccessor (Advances a red-black-tree iterator to its in-order successor (stored at this+0x04), with _invalid_parameter_noinfo reporting on null/sentinel inputs.)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uintptr_t mem_00925134;  // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern uintptr_t mem_00924FE0;  // IAT slot: MSVCP80 basic_string copy ctor (thiscall)
extern uintptr_t mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor (thiscall)


namespace {
constexpr uint32_t kStringSize = 0x1c;

inline void* as_ptr(uint32_t va) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(va));
}

inline void invalid_parameter_noinfo() {
    reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
}
}  // namespace

uint32_t fn_005A03C0(uint32_t tree, uint32_t node, uint32_t container, uint32_t endNode, uint32_t out) {
    // Iterator lives in the argument slots: iter[0] = container/tree (+0x00), iter[1] = current node (+0x04).
    uint32_t iter[2] = {tree, node};
    uint32_t cur = out;
    const uint32_t outStart = out;

    try {
        for (;;) {
            if (iter[0] == 0 || iter[0] != container) {
                invalid_parameter_noinfo();
            }
            if (iter[1] == endNode) {
                break;
            }
            if (iter[0] == 0) {
                invalid_parameter_noinfo();
            }
            if (iter[1] == lift_field<uint32_t>(as_ptr(iter[0]), 0x04)) {
                invalid_parameter_noinfo();
            }

            const void* value = as_ptr(iter[1] + 0x0c);
            if (cur != 0) {
                // basic_string(const basic_string&) on the destination slot
                auto copy_ctor = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0);
                copy_ctor(as_ptr(cur), value);
            }
            cur += kStringSize;

            ext_00673C20(iter);  // advance iter to in-order successor
        }
    } catch (...) {
        // Unwind funclet: destroy the slots constructed so far, then rethrow.
        auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
        for (uint32_t p = outStart; p != cur; p += kStringSize) {
            dtor(as_ptr(p));
        }
        ext_006A6DD2();
    }

    return cur;
}
} // namespace lift_005A03C0

// [0x005A28A0] sub_005A28A0 (83 bytes)
namespace lift_005A28A0 {
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"

// @name NMData::CalibrationData::forEachAdvanceInvoke_005A28A0
// @class NMData::CalibrationData
// @summary Walks a cursor from slot1 toward end (arg4), advancing it each step and invoking ext_006A5C5C on the element at field +0x28 of the current node; reports invalid parameters via the CRT handler.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x28 uint32_t field_0x28
void fn_005A28A0(void* slot1, void* slot2, void* slot3, void* end) {
    // Value of the CRT invalid-parameter handler pointer (loaded once at entry).
    const uintptr_t invalid_handler = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134));

    while (true) {
        void* esi = slot1;
        if (esi == nullptr || esi != slot3) {
            reinterpret_cast<void (*)()>(invalid_handler)();
        }

        void* edi = slot2;
        if (edi == end) {
            return;
        }

        // Advance the cursor held in slot1 (passed by address as the "this" object).
        ext_00673C20(&slot1);

        if (esi == nullptr) {
            reinterpret_cast<void (*)()>(invalid_handler)();
        }
        if (edi == lift_field<void*>(esi, 0x04)) {
            reinterpret_cast<void (*)()>(invalid_handler)();
        }

        ext_006A5C5C(lift_field<uint32_t>(edi, 0x28));
    }
}
} // namespace lift_005A28A0

// [0x005A0910] sub_005A0910 (86 bytes)
namespace lift_005A0910 {
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern int mem_00925134; // "P{b"

// @name TreeIterator_EraseRange_005A0910
// @summary Walks a tree iterator from first toward last_cont, advancing it and deleting each visited node's payload (vtable slot 0, scalar-deleting dtor).
// @field TreeNode +0x04 uint32_t field_0x04
// @field TreeNode +0x28 void* field_0x28
static inline void* lift_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

void fn_005A0910(uint32_t first_node, uint32_t first_cont, uint32_t head, uint32_t last_cont) {
    uint32_t it[2] = { first_node, first_cont };

    for (;;) {
        (void)&mem_00925134;
        if (it[0] == 0 || it[0] != head) {
            // invalid-parameter path elided
        }

        uint32_t cur = it[1];
        if (cur == last_cont) {
            return;
        }

        ext_00673C20(it);

        if (it[0] == 0) {
            // invalid-parameter path elided
        } else {
            void* next = lift_ptr(it[0]);
            if (cur == lift_field<uint32_t>(next, 0x04)) {
                // invalid-parameter path elided
            }
        }

        void* node = lift_ptr(cur);
        void* payload = lift_field<void*>(node, 0x28);
        if (payload != nullptr) {
            using DelFn = void (*)(void* self, int flags);
            void* vtbl = lift_field<void*>(payload, 0);
            DelFn fn = *reinterpret_cast<DelFn*>(vtbl);
            fn(payload, 1);
        }
    }
}
} // namespace lift_005A0910

// [0x005A0970] sub_005A0970 (94 bytes)
namespace lift_005A0970 {
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x00621B70: Unknown::clearStringPairVector
extern void ext_00621B70(void* self); // TreeNode::clearStringPairVector
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// IAT slot 0x00925134 holding _invalid_parameter_noinfo; called on invalid iterator state.
extern void (*mem_00925134)(void); // "P{b"

// @name WalkNodeRange_005A0970
// @class TreeNode
// @summary Walks an iterator slot (a1) toward end sentinel a4, invalidating on bad state and clearing/freeing a2->field_0x28.
// @field TreeNode +0x04 void* field_0x04
// @field TreeNode +0x28 void* field_0x28
void fn_005A0970(void* a1, void* a2, void* a3, void* a4) {
    for (;;) {
        void* esi = a1;
        if (esi == nullptr || esi != a3) {
            mem_00925134();
        }
        if (a2 == a4) {
            return;
        }
        ext_00673C20(&a1);
        if (esi == nullptr || a2 == lift_field<void*>(esi, 0x04)) {
            mem_00925134();
        }
        void* next = lift_field<void*>(a2, 0x28);
        if (next != nullptr) {
            ext_00621B70(next);
            ext_006A5C5C(next);
        }
    }
}
} // namespace lift_005A0970

// [0x005A6300]
namespace lift_005A6300 {
extern void (__cdecl *mem_00925134)(); // "P{b"
extern void __thiscall ext_0059A140(void* self, void* out, void* vec, uint32_t* pos, const uint32_t* value); // vectorRangeInsertHelper

// @name Vector::insertUnique
// @class Vector
// @summary Searches for *target in the vector [begin, end) and inserts it at end if not already present.
// @field Vector +0x04 uint32_t* begin
// @field Vector +0x08 uint32_t* end
void __thiscall fn_005A6300(void* self, const uint32_t* target) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint32_t* end = *reinterpret_cast<uint32_t**>(base + 0x08);
    uint32_t* begin = *reinterpret_cast<uint32_t**>(base + 0x04);

    if (begin > end) {
        mem_00925134();
    }

    uint32_t* it = *reinterpret_cast<uint32_t**>(base + 0x04);
    if (it > *reinterpret_cast<uint32_t**>(base + 0x08)) {
        mem_00925134();
    }

    if (it != end) {
        uint32_t val = *target;
        while (it != end) {
            if (*it == val) {
                break;
            }
            ++it;
        }
    }

    uint32_t* cur_end = *reinterpret_cast<uint32_t**>(base + 0x08);
    if (*reinterpret_cast<uint32_t**>(base + 0x04) > cur_end) {
        mem_00925134();
    }
    if (!self) {
        mem_00925134();
    }

    if (it == cur_end) {
        uint32_t out[2];
        ext_0059A140(self, out, self, it, target);
    }
}
} // namespace lift_005A6300

// [0x005A1490] sub_005A1490 (153 bytes)
namespace lift_005A1490 {
extern void* ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern const char* mem_00A9EE30;
extern int mem_00925134; // "P{b"

// @name NMData::BackGroundData::createAndDispatchChild_005A1490
// @class NMData::BackGroundData
// @summary If the count at +0x57c is nonzero, create a child on arg0 using the name at mem_00A9EE30, then walk the list at +0x574/+0x578 and pass the child to each entry's +0x28 object via vtable slot 3.
// @field Unknown +0x574 void* field_0x574
// @field Unknown +0x578 void* field_0x578
// @field Unknown +0x57c uint32_t field_0x57c
void fn_005A1490(void* self, void* arg0) {
    (void)&mem_00925134;

    auto* base = static_cast<unsigned char*>(self);
    if (*reinterpret_cast<const uint32_t*>(base + 0x57c) == 0) {
        return;
    }

    void* child = ext_006404E0(arg0, mem_00A9EE30);

    struct ListIter {
        void* container;
        void* node;
    };

    void* const head = *reinterpret_cast<void* const*>(base + 0x578);
    ListIter it{base + 0x574, *reinterpret_cast<void* const*>(head)};

    for (;;) {
        void* const end = *reinterpret_cast<void* const*>(base + 0x578);
        if (it.node == end) {
            return;
        }

        void* obj = *reinterpret_cast<void* const*>(static_cast<unsigned char*>(it.node) + 0x28);
        void* const* vtable = *reinterpret_cast<void* const* const*>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(vtable[3]);
        fn(obj, child);

        ext_00673C20(&it);
    }
}
} // namespace lift_005A1490

// [0x005A7280]
namespace lift_005A7280 {
// @name NMData::CalibrationData::~CalibrationData
// @class NMData::CalibrationData
// @summary Destroys a container object by clearing its red-black tree payloads, erasing all nodes, freeing the sentinel head, destroying its string member, and resetting the base vtable.
// @field sub_005A7280 +0x04 uint8_t nameString
// @field sub_005A7280 +0x20 uint8_t tree
// @field sub_005A7280 +0x24 void* treeHead

struct TreeIter {
    void* cont;
    void* node;
};

extern void (__thiscall *mem_00924FF4)(void* self);
void __stdcall ext_005A28A0(TreeIter first, TreeIter last);
TreeIter* __thiscall ext_005AEC70(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
void __cdecl ext_006A5C5C(void* ptr);
void __fastcall ext_0065F440(void* self);

extern void __fastcall fn_005A7280(void* self) {
    void* tree = static_cast<uint8_t*>(self) + 0x20;
    void* head = lift_field<void*>(self, 0x24);
    void* firstNode = *static_cast<void**>(head);

    ext_005A28A0(TreeIter{tree, firstNode}, TreeIter{tree, head});

    head = lift_field<void*>(tree, 0x4);
    firstNode = *static_cast<void**>(head);
    TreeIter ret{};
    ext_005AEC70(tree, &ret, tree, firstNode, tree, head);

    ext_006A5C5C(lift_field<void*>(tree, 0x4));
    lift_field<void*>(tree, 0x4) = nullptr;
    lift_field<uint32_t>(tree, 0x8) = 0;

    mem_00924FF4(static_cast<uint8_t*>(self) + 0x4);

    ext_0065F440(self);
}
} // namespace lift_005A7280

// [0x005A1710] sub_005A1710 (177 bytes)
namespace lift_005A1710 {
// Known callee 0x00647F30: sub_00647F30 (Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).)
extern float ext_00647F30(void* self); // VMCSModes::DefaultImplementation::GetIndirectField_0x5c_0x00
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void* mem_00925134; // "P{b"

// @name VMCSModes::DefaultImplementation::sumNodeFloatField_005A1710
// @class VMCSModes::DefaultImplementation
// @summary Resets float field_0x4F4 to 0.0f and, if field_0x5EC is non-zero, walks the tree/list at +0x598 summing ext_00647F30(node->+0x28->+0x158->+0xAC) into field_0x4F4.
// @field Unknown +0x4F4 float sumValue
// @field Unknown +0x598 void* listHead
// @field Unknown +0x59C void** listFirstNodePtr
// @field Unknown +0x5EC uint32_t enabledFlag
// @field ListNode +0x04 void* field_0x04
// @field ListNode +0x28 void* ownerObject
// @field OwnerObject +0x158 void* subObject
// @field SubObject +0xAC void* targetObject
void fn_005A1710(void* self) {
    struct TreeIter {
        void* cont;
        void* node;
    };

    lift_field<float>(self, 0x4F4) = 0.0f;
    if (lift_field<uint32_t>(self, 0x5EC) == 0) {
        return;
    }

    void* head = static_cast<char*>(self) + 0x598;
    void* first_node = *reinterpret_cast<void**>(lift_field<void*>(self, 0x59C));
    auto invalid_param = reinterpret_cast<void (*)()>(mem_00925134);

    TreeIter it = {head, first_node};
    for (;;) {
        if (it.cont == nullptr || it.cont != head) {
            invalid_param();
        }
        void* end_node = lift_field<void*>(head, 0x4);
        if (it.node == end_node) {
            break;
        }
        if (it.cont == nullptr) {
            invalid_param();
        }
        if (it.node == lift_field<void*>(it.cont, 0x4)) {
            invalid_param();
        }

        void* owner = lift_field<void*>(it.node, 0x28);
        if (lift_field<void*>(owner, 0x158) != nullptr) {
            if (it.node == lift_field<void*>(it.cont, 0x4)) {
                invalid_param();
            }
            owner = lift_field<void*>(it.node, 0x28);
            void* sub = lift_field<void*>(owner, 0x158);
            void* target = lift_field<void*>(sub, 0xAC);
            lift_field<float>(self, 0x4F4) += ext_00647F30(target);
        }

        ext_00673C20(&it);
    }
}
} // namespace lift_005A1710

// [0x005A3F20] sub_005A3F20 (177 bytes)
namespace lift_005A3F20 {
extern void* ext_005DF5C0(void* self, const void* key); // TreeMap::findValue
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern int mem_00924FE0;
extern int mem_00925134; // "P{b"

// @name NMData::IncarnationEventData::dispatchByKey
// @class NMData::IncarnationEventData
// @summary Looks up key in the tree map at +0x568; if found, walks the list at +0x55C and forwards key to each entry whose object at +0x28 does not return 1 from vtable +0x40.
// @field Unknown +0x55C void* field_0x55C
// @field Unknown +0x560 void* field_0x560
// @field Unknown +0x568 void* field_0x568
void fn_005A3F20(void* self, const void* key) {
    (void)&mem_00924FE0;
    (void)&mem_00925134;

    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    if (ext_005DF5C0(self_bytes + 0x568, key) == nullptr) {
        return;
    }

    struct ListIter {
        void* container;
        uint8_t* node;
    };

    uint8_t* head = self_bytes + 0x55C;
    uint8_t* first = lift_field<uint8_t*>(self, 0x560);
    ListIter it{head, *reinterpret_cast<uint8_t**>(first)};

    for (;;) {
        uint8_t* tail = lift_field<uint8_t*>(self, 0x560);
        if (it.node == tail) {
            break;
        }

        uint8_t* obj = *reinterpret_cast<uint8_t**>(it.node + 0x28);
        uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
        auto check = reinterpret_cast<uint32_t (*)(void*)>(
            *reinterpret_cast<void**>(vt + 0x40));
        if (check(obj) != 1) {
            uint8_t* sub = *reinterpret_cast<uint8_t**>(obj + 0x40);
            uint8_t* subvt = *reinterpret_cast<uint8_t**>(sub);
            auto dispatch = reinterpret_cast<void (*)(void*, const void*)>(
                *reinterpret_cast<void**>(subvt + 0x3C));
            dispatch(sub, key);
        }

        ext_00673C20(&it);
    }
}
} // namespace lift_005A3F20

// [0x005A3580]
namespace lift_005A3580 {
extern void* __thiscall ext_005A1C90(void* self, void* obj, uint8_t key_buf[28]); // Owner::validateStateAndDelegate
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern uint32_t mem_00924FE0;

typedef void* (__thiscall* GetNameFn)(void* self);
typedef void* (__thiscall* StrCopyCtorFn)(void* self, const void* src);

// @name Owner::addObject
// @class Owner
// @summary If obj is non-null, set its owner at +0x18C, insert it by name into the map at +0x58C, and add it as a child node at +0x4.
// @field Owner +0x4 Node node
// @field Owner +0x58C TreeMap nameMap
// @field Object +0x18C void* owner
void __thiscall fn_005A3580(void* self, void* obj)
{
    if (obj == nullptr)
        return;

    lift_field<void*>(obj, 0x18C) = self;
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* name = reinterpret_cast<GetNameFn>(vtbl[9])(obj);

    uint8_t key_buf[28];
    reinterpret_cast<StrCopyCtorFn>(*reinterpret_cast<void**>(&mem_00924FE0))(key_buf, name);
    ext_005A1C90(reinterpret_cast<uint8_t*>(self) + 0x58C, obj, key_buf);
    ext_00587920(reinterpret_cast<uint8_t*>(self) + 0x4, obj, 0);
}
} // namespace lift_005A3580

// [0x005A1070]
namespace lift_005A1070 {
void __thiscall ext_00586300(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2);
void __fastcall ext_00673C20(void* iter);

extern uint32_t mem_00B40640;
extern void(__cdecl* mem_00925134)(); // "P{b"

struct TreeIterator {
    void* container;
    uint8_t* node;
};

// @name processNodeTree
// @summary Initializes subobject +0x08, processes node +0x160 and all nodes in tree +0x58C via ext_00586300.
// @field Self +0x08 void* field_0x08
// @field Self +0x160 uint8_t field_0x160
// @field Self +0x58C void* tree_container
// @field Self +0x590 void* tree_head
void __thiscall sub_005A1070(uint8_t* self, uint32_t arg0) {
    uint8_t* sub08 = self + 0x08;
    void** vtable = *reinterpret_cast<void***>(sub08);

    using FnVtable1 = void(__thiscall*)(void*, uint32_t);
    using FnVtable3 = uint32_t(__thiscall*)(void*, uint32_t);

    reinterpret_cast<FnVtable1>(vtable[1])(sub08, 2);

    FnVtable3 fn3 = reinterpret_cast<FnVtable3>(vtable[3]);
    uint32_t res1 = fn3(sub08, mem_00B40640);
    uint32_t res2 = fn3(sub08, mem_00B40640);
    ext_00586300(self + 0x160, arg0, res2, res1);

    uint8_t* tree = self + 0x58C;
    uint8_t* head = *reinterpret_cast<uint8_t**>(tree + 0x04);
    uint8_t* node = *reinterpret_cast<uint8_t**>(head);

    TreeIterator it{tree, node};

    for (;;) {
        uint8_t* end_node = *reinterpret_cast<uint8_t**>(tree + 0x04);
        if (it.container == nullptr || it.container != tree) {
            mem_00925134();
        }
        if (it.node == end_node) {
            break;
        }
        if (it.container == nullptr) {
            mem_00925134();
        }
        if (it.node == *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(it.container) + 0x04)) {
            mem_00925134();
        }

        void** loop_vtable = *reinterpret_cast<void***>(sub08);
        FnVtable3 loop_fn3 = reinterpret_cast<FnVtable3>(loop_vtable[3]);
        uint32_t loop_res1 = loop_fn3(sub08, mem_00B40640);
        uint32_t loop_res2 = loop_fn3(sub08, mem_00B40640);

        uint8_t* obj = *reinterpret_cast<uint8_t**>(it.node + 0x28);
        ext_00586300(obj, arg0, loop_res2, loop_res1);

        ext_00673C20(&it);
    }
}
} // namespace lift_005A1070

// [0x005AC3D0]
namespace lift_005AC3D0 {
extern void* mem_00924FE0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00A88880;
extern void* mem_00A88884;

extern bool __cdecl ext_00664B20(const void* a, const void* b); // StdStringContainsCStr
extern int __cdecl ext_00664A80(void* str, const char* find_str, const char* replace_str, bool only_first); // replaceString

// @name swapPairedSubstring
// @summary Copies a std::string and swaps occurrences of one paired global string for the other if present.
void* __stdcall sub_005AC3D0(void* dst_str, const void* src_str) {
    using StrCopyCtorFn = void(__thiscall*)(void*, const void*);
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto str_copy_ctor = reinterpret_cast<StrCopyCtorFn>(mem_00924FE0);
    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    str_copy_ctor(dst_str, src_str);

    const char* first_str = *reinterpret_cast<const char* const*>(mem_00A88880);
    const char* second_str = *reinterpret_cast<const char* const*>(mem_00A88884);

    uint8_t tmp[0x1c];
    str_ctor(tmp, first_str);
    bool has_first = ext_00664B20(src_str, tmp);
    str_dtor(tmp);

    if (has_first) {
        ext_00664A80(dst_str, first_str, second_str, false);
    } else {
        str_ctor(tmp, second_str);
        bool has_second = ext_00664B20(src_str, tmp);
        str_dtor(tmp);

        if (has_second) {
            ext_00664A80(dst_str, second_str, first_str, false);
        }
    }

    return dst_str;
}
} // namespace lift_005AC3D0

// [0x005AF940] sub_005AF940 (287 bytes)
namespace lift_005AF940 {
// Known callee 0x005AC3D0: swapPairedSubstring (Copies a std::string and swaps occurrences of one paired global string for the other if present.)
// Declared with the two-pointer signature; caller passes self in ecx (ignored by the stdcall callee).
extern void* ext_005AC3D0(void* dst_str, const void* src_str); // swapPairedSubstring

// Known callee 0x005AF8E0 (84B, unnamed): thiscall, self in ecx, then (srcObj, value) on the stack.
extern void ext_005AF8E0(void* self, void* srcObj, uint32_t value); // insertPairIntoBimap

// Import / rdata constants referenced by the original asm.
// mem_00924FF4 is the MSVCP80 basic_string destructor IAT slot.
extern int mem_00924FF4;
// mem_00925134 is MSVCR80!_invalid_parameter_noinfo, reached only from compiler-inserted vector iterator checks (not modeled).
extern int mem_00925134; // "P{b"

// @name copyResolvedStringAndAppendIfMissing
// @summary Asks the object at arg2 for a std::string, copies it via swapPairedSubstring, queries the member object at +0x58 for a value, and when that value is absent from the vector argument calls ext_005AF8E0.
// @field Unknown +0x58 void* field_0x58
void fn_005AF940(void* self, void* vec, void* srcObj) {
    // The original returns immediately when the source object is null.
    if (srcObj == nullptr) {
        return;
    }

    (void)&mem_00925134;

    using StrDtorFn = void (*)(void*);
    using VirtFn = void* (*)(void*, void*);
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // Slot 3 (+0x0c) of the source object's vtable fills a std::string.
    alignas(8) uint8_t srcStr[0x1c]{};
    void** srcVtbl = *reinterpret_cast<void***>(srcObj);
    reinterpret_cast<VirtFn>(srcVtbl[3])(srcObj, srcStr);

    alignas(8) uint8_t dstStr[0x1c]{};
    ext_005AC3D0(dstStr, srcStr);

    // Slot 0 of the vtable of the member object at +0x58 returns a pointer to a 32-bit key.
    void* memberObj = static_cast<uint8_t*>(self) + 0x58;
    void** memberVtbl = *reinterpret_cast<void***>(memberObj);
    void* keyPtr = reinterpret_cast<VirtFn>(memberVtbl[0])(memberObj, dstStr);

    if (keyPtr != nullptr) {
        uint32_t key = *static_cast<uint32_t*>(keyPtr);

        // vec is a vector of 32-bit entries: +0x04 = begin, +0x08 = end.
        uint32_t* first = lift_field<uint32_t*>(vec, 0x04);
        uint32_t* last = lift_field<uint32_t*>(vec, 0x08);

        uint32_t* it = first;
        for (; it != last; ++it) {
            if (*it == key) {
                break;
            }
        }

        if (it == last) {
            ext_005AF8E0(self, srcObj, key);
        }
    }

    strDtor(dstStr);
    strDtor(srcStr);
}
} // namespace lift_005AF940

// [0x005AC9C0] sub_005AC9C0 (286 bytes)
namespace lift_005AC9C0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (stores vtable, arg at +0x04, zeroes +0x08/+0x0C; returns self)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern int mem_0095F564;
extern int mem_00B40640;

namespace {

// Virtual getters on the embedded sub-object at (self+0x14)+4.
using MatrixGetter2 = void* (*)(void* self, void* out, uint32_t two, uint32_t global);
using MatrixGetter0 = void* (*)(void* self);

// Writes the 0/1 pattern used for each 16-float block (row stride 0x14).
void storeIdentityPattern(void* self, ptrdiff_t base) {
    static constexpr ptrdiff_t ones[] = {0x00, 0x14, 0x28, 0x3C};
    static constexpr ptrdiff_t zeros[] = {0x04, 0x08, 0x0C, 0x10, 0x18, 0x1C,
                                          0x20, 0x24, 0x2C, 0x30, 0x34, 0x38};
    for (ptrdiff_t off : zeros) lift_field<float>(self, base + off) = 0.0f;
    for (ptrdiff_t off : ones) lift_field<float>(self, base + off) = 1.0f;
}

}  // namespace

// @name Commands::MirrorCommand::initFromPeerAndMatrices
// @class Commands::MirrorCommand
// @summary Initializes vtable, peer link, and 4 floats; loads two 16-float matrices via peer virtual getters.
// @field Unknown +0x00 void* vtbl
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28[16]
// @field Unknown +0x68 float field_0x68[16]
void* fn_005AC9C0(void* self, void* peer, uint32_t mode, const float* vals) {
    ext_006657F0(self, 0);

    lift_field<void*>(self, 0x00) = &mem_0095F564;
    lift_field<uint32_t>(self, 0x10) = mode;
    lift_field<void*>(self, 0x14) = peer;
    lift_field<float>(self, 0x18) = vals[0];
    lift_field<float>(self, 0x1C) = vals[1];
    lift_field<float>(self, 0x20) = vals[2];
    lift_field<float>(self, 0x24) = vals[3];
    storeIdentityPattern(self, 0x28);
    storeIdentityPattern(self, 0x68);

    // First matrix: virtual slot 0x10 on embedded object (self->+0x14)+4.
    alignas(8) uint8_t scratch[0x40] = {};
    void* emb1 = static_cast<uint8_t*>(lift_field<void*>(self, 0x14)) + 4;
    void* vt1 = lift_field<void*>(emb1, 0);
    auto getter1 = lift_field<MatrixGetter2>(vt1, 0x10);
    void* m1 = getter1(emb1, scratch, 2, static_cast<uint32_t>(mem_00B40640));
    std::memcpy(&lift_field<float>(self, 0x28), m1, 0x40);

    // Second matrix: virtual slot 0x2C on embedded object (self->+0x14)+4.
    void* emb2 = static_cast<uint8_t*>(lift_field<void*>(self, 0x14)) + 4;
    void* vt2 = lift_field<void*>(emb2, 0);
    auto getter2 = lift_field<MatrixGetter0>(vt2, 0x2C);
    void* m2 = getter2(emb2);
    std::memcpy(&lift_field<float>(self, 0x68), m2, 0x40);

    return self;
}
} // namespace lift_005AC9C0

// [0x005AFA60] sub_005AFA60 (140 bytes)
namespace lift_005AFA60 {
extern void ext_005AF940(void* self, void* vec, void* srcObj); // copyResolvedStringAndAppendIfMissing
extern void ext_005AFA60(void* self, void* vec, void* srcObj); // recurseChildrenCopyResolvedStrings
extern void (*mem_00925134)(); // "P{b"

// @name recurseChildrenCopyResolvedStrings
// @summary Walks the pointer vector at src+0x80..+0x84; for each child whose vtable slot +0xC4 reports false, copies its resolved string into vec via ext_005AF940 and recurses into the child.
// @field Unknown +0x80 void** field_0x80
// @field Unknown +0x84 void** field_0x84
void fn_005AFA60(void* self, void* vec, void* src) {
    void** it = lift_field<void**>(src, 0x80);
    if (it > lift_field<void**>(src, 0x84)) mem_00925134();

    for (;;) {
        void** end = lift_field<void**>(src, 0x84);
        if (lift_field<void**>(src, 0x80) > end) mem_00925134();
        if (it == end) break;
        if (it >= lift_field<void**>(src, 0x84)) mem_00925134();

        void* child = *it;
        void** vtable = *reinterpret_cast<void***>(child);
        void* slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0xC4);
        bool handled = reinterpret_cast<bool (*)(void*)>(slot)(child);
        if (!handled) {
            ext_005AF940(self, vec, child);
            ext_005AFA60(self, vec, child);
        }

        if (it >= lift_field<void**>(src, 0x84)) mem_00925134();
        ++it;
    }
}
} // namespace lift_005AFA60

// [0x005AFFD0]
namespace lift_005AFFD0 {
extern void (__cdecl *mem_00925134)(); // "P{b"
extern void __thiscall ext_005AF8E0(void* self, void* obj, void* arg3); // insertPairIntoBimap
extern void __thiscall ext_005AF940(void* self, void* vec, void* srcObj); // copyResolvedStringAndAppendIfMissing
extern void __thiscall ext_005AFA60(void* self, void* vec, void* src); // recurseChildrenCopyResolvedStrings

// @name appendObjectResolvedStringsIfNew
// @summary If obj is absent from the pointer vector, appends its resolved string and, when its vtable check passes and its +0x94 child is non-null, copies strings from that child and recurses.
// @field Vector +0x04 uint32_t* begin
// @field Vector +0x08 uint32_t* end
// @field Object +0x94 void* field_0x94
void __thiscall fn_005AFFD0(void* self, void* vec, void* obj, void* arg3) {
    uint8_t* v = reinterpret_cast<uint8_t*>(vec);
    uint32_t* end = *reinterpret_cast<uint32_t**>(v + 0x08);
    uint32_t* it = *reinterpret_cast<uint32_t**>(v + 0x04);

    if (it > end) {
        mem_00925134();
    }
    if (*reinterpret_cast<uint32_t**>(v + 0x04) > *reinterpret_cast<uint32_t**>(v + 0x08)) {
        mem_00925134();
    }

    const uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
    while (it != end) {
        if (*it == target) {
            break;
        }
        ++it;
    }

    if (!vec) {
        mem_00925134();
    }
    if (it == end) {
        return;
    }

    ext_005AF8E0(self, obj, arg3);

    void** vtbl = *reinterpret_cast<void***>(obj);
    auto check = *reinterpret_cast<bool (__thiscall**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0xC4);
    if (!check(obj)) {
        return;
    }

    uint8_t* o = reinterpret_cast<uint8_t*>(obj);
    void* src = *reinterpret_cast<void**>(o + 0x94);
    if (!src) {
        return;
    }

    ext_005AF940(self, vec, src);
    ext_005AFA60(self, vec, src);
}
} // namespace lift_005AFFD0

// [0x005A4EB0] sub_005A4EB0 (293 bytes)
namespace lift_005A4EB0 {
// Known callee 0x005A0910: TreeIterator_EraseRange_005A0910 (Walks a tree iterator from first toward last_cont, advancing it and deleting each visited node's payload (vtable slot 0, scalar-deleting dtor).)
extern void ext_005A0910(void* self, void* a1, void* a2, void* a3, void* a4); // TreeIterator_EraseRange_005A0910
// Known callee 0x005AE480: ReleaseChainNodes (Recursively releases a sibling chain: for each node, releases its child chain, destroys its string member, and invokes the cleanup thunk.)
extern void ext_005AE480(void* self, void* chain); // ReleaseChainNodes
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x005F28D0: Unknown::initFromKeyedRecord_005F28D0 (Copies the std::string at arg+0x04 into a temporary, looks up the static registry entry keyed by it, stores arg2/arg3 into the entry at +0x18C/+0x190 (copying the byte at arg3+0x178 into +0x178 when arg3 is non-null), then invokes the entry's vtable slot 0x54 with arg1; returns the entry.)
extern void* ext_005F28D0(void* arg1, void* arg2, void* arg3); // NMData::NullRelationshipData::initFromKeyedRecord_005F28D0
// Known callee 0x005A3580: Owner::addObject (If obj is non-null, set its owner at +0x18C, insert it by name into the map at +0x58C, and add it as a child node at +0x4.)
extern void ext_005A3580(void* self, void* obj); // Owner::addObject
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called as a no-argument handler).
extern int mem_00925134; // "P{b"

// Checked vector iterator layout used by advanceIteratorUntilMatch: owner, owner copy, element cursor.
struct CheckedIter {
    void* owner;   // +0x00
    void* owner2;  // +0x04 (must match between the begin and end iterators)
    void* cur;     // +0x08
};

static void InvalidParameter() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    handler();
}

static uintptr_t AddrOf(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

static bool IsSentinelArg(void* p) {
    switch (AddrOf(p)) {
        case 0xb53a34:
        case 0xb53b30:
        case 0xb53ab0:
        case 0xb53a70:
        case 0xb53af0:
            return true;
        default:
            return false;
    }
}

// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>::resetAndAddFromRange_005A4EB0
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Releases and resets the child list at this+0x58C, then unless arg is one of five sentinel values, walks the vector at arg+0x24 with a checked iterator pair and passes each element through ext_005F28D0 and ext_005A3580(this, ...).
// @field Unknown +0x58C uint8_t[4] field_0x58c (list object base; passed as self to list callees)
// @field Unknown +0x590 void* field_0x590 (list sentinel node pointer; its +0/+4/+8 links are reset)
// @field Unknown +0x594 uint32_t field_0x594 (list size, reset to 0)
void fn_005A4EB0(void* self, void* arg) {
    void* list = static_cast<uint8_t*>(self) + 0x58C;

    void* s = lift_field<void*>(self, 0x590);
    void* s0 = lift_field<void*>(s, 0);
    ext_005A0910(list, list, s0, list, s);

    void* chain = lift_field<void*>(s, 4);
    ext_005AE480(list, chain);

    // Reset the sentinel links and size (reloaded after the callee).
    s = lift_field<void*>(self, 0x590);
    lift_field<void*>(s, 4) = s;
    lift_field<uint32_t>(self, 0x594) = 0;
    lift_field<void*>(s, 0) = s;
    lift_field<void*>(s, 8) = s;

    if (IsSentinelArg(arg)) {
        return;
    }

    // Vector at arg+0x24: +4 = begin, +8 = end.
    void* vec = static_cast<uint8_t*>(arg) + 0x24;
    if (AddrOf(lift_field<void*>(vec, 4)) > AddrOf(lift_field<void*>(vec, 8))) {
        InvalidParameter();
    }

    CheckedIter begin{vec, vec, lift_field<void*>(vec, 4)};
    ext_00427A60(&begin);

    void* endCur = lift_field<void*>(vec, 8);
    if (AddrOf(lift_field<void*>(vec, 4)) > AddrOf(endCur)) {
        InvalidParameter();
    }
    CheckedIter end{vec, vec, endCur};
    ext_00427A60(&end);

    for (;;) {
        if (begin.owner2 == nullptr) {
            InvalidParameter();
        }
        if (begin.owner2 != end.owner2) {
            InvalidParameter();
        }
        if (AddrOf(begin.cur) >= AddrOf(end.cur)) {
            break;
        }
        if (begin.owner2 == nullptr) {
            InvalidParameter();
        }
        if (!(AddrOf(begin.cur) < AddrOf(lift_field<void*>(begin.owner2, 8)))) {
            InvalidParameter();
        }

        void* elem = *static_cast<void**>(begin.cur);
        void* entry = ext_005F28D0(elem, self, nullptr);
        ext_005A3580(self, entry);

        if (!(AddrOf(begin.cur) < AddrOf(lift_field<void*>(begin.owner2, 8)))) {
            InvalidParameter();
        }
        begin.cur = static_cast<uint8_t*>(begin.cur) + 4;
        ext_00427A60(&begin);
    }
}
} // namespace lift_005A4EB0

// [0x005A3C10] sub_005A3C10 (295 bytes)
namespace lift_005A3C10 {
// Callees (declared with their real prototypes so the calls below type-check).
extern void ext_005EBB60(void* self, uint32_t arg1);       // Unknown::releaseSubobjectAndForwardRange
extern void ext_00673C20(void* self);                       // sub_00673C20 (advanceCursorSkipFlagged clone), advances iterator in place
extern void ext_005BE990();                                 // sub_005BE990 (callback passed by address)
extern void* ext_005B8EA0(void* out, void* first_container, void* first_node,
                              void* last_container, void* last_node, void* fn_ptr,
                              uint32_t offset);                 // forEachNodeCallWithOffset
extern void ext_0059DEC0();                                 // sub_0059DEC0 (virtual dispatch thunk, callback by address)
extern void ext_0060BB70();                                 // sub_0060BB70 (callback by address)
extern void* ext_00596A70(void* out, void* begin_container, void* begin_node,
                              void* end_container, void* end_node, void* fn); // forEachTreeNode

// CRT _invalid_parameter_noinfo IAT slot used by the original checked-iterator asserts.
// Those asserts are no-ops in release, so only the reference is kept here.
extern int mem_00925134; // "P{b"

// Checked list iterator as laid out on the stack by the original: {container, node}.
struct ListIter {
    uint32_t container;
    uint32_t node;
};

// Turns a 32-bit guest address stored in a field into a host pointer.
static inline void* addr_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// @name VMCSModes::DefaultImplementation::dispatchRangesAndReset
// @class VMCSModes::DefaultImplementation
// @summary Releases sub-object 0x160, walks list at 0x58c, runs three range callbacks, optionally deletes owned object at 0x5ec, then resets state (1.0f at 0x604).
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x550 uint32_t field_0x550
// @field Unknown +0x554 uint32_t listB_ptr
// @field Unknown +0x55c uint32_t field_0x55c
// @field Unknown +0x560 uint32_t treeC_ptr
// @field Unknown +0x58c uint32_t field_0x58c
// @field Unknown +0x590 uint32_t list_head_next
// @field Unknown +0x598 uint32_t field_0x598
// @field Unknown +0x59c uint32_t listA_ptr
// @field Unknown +0x5ec uint32_t owned_obj
// @field Unknown +0x5f4 uint32_t field_0x5f4
// @field Unknown +0x604 float field_0x604
void fn_005A3C10(void* self, uint32_t arg1) {
    (void)&mem_00925134;
    auto* base = reinterpret_cast<uint8_t*>(self);

    // 1) Release sub-object at +0x160 with arg1.
    ext_005EBB60(base + 0x160, arg1);

    // 2) Walk the list whose sentinel/next pointer lives at +0x590.
    //    Iterator starts at {head=&this+0x58c, node=*(*(this+0x590))}.
    ListIter it{};
    it.container = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x58c));
    it.node = lift_field<uint32_t>(addr_ptr(lift_field<uint32_t>(self, 0x590)), 0);

    while (it.node != lift_field<uint32_t>(self, 0x590)) {
        uint32_t element = lift_field<uint32_t>(addr_ptr(it.node), 0x28);
        ext_005EBB60(addr_ptr(element), arg1);
        ext_00673C20(&it);
    }

    // 3) Range from listA (+0x59c) with callback 0x005BE990.
    {
        uint32_t listA = lift_field<uint32_t>(self, 0x59c);
        uint8_t result[32]{};
        ext_005B8EA0(result,
                     base + 0x598,
                     addr_ptr(lift_field<uint32_t>(addr_ptr(listA), 0)),
                     base + 0x598,
                     addr_ptr(listA),
                     reinterpret_cast<void*>(&ext_005BE990),
                     0);
    }

    // 4) Range from listB (+0x554) with callback 0x0059DEC0.
    {
        uint32_t listB = lift_field<uint32_t>(self, 0x554);
        uint8_t result[32]{};
        ext_005B8EA0(result,
                     base + 0x550,
                     addr_ptr(lift_field<uint32_t>(addr_ptr(listB), 0)),
                     base + 0x550,
                     addr_ptr(listB),
                     reinterpret_cast<void*>(&ext_0059DEC0),
                     0);
    }

    // 5) Tree range from treeC (+0x560) with callback 0x0060BB70.
    {
        uint32_t treeC = lift_field<uint32_t>(self, 0x560);
        uint8_t result[32]{};
        ext_00596A70(result,
                     base + 0x55c,
                     addr_ptr(lift_field<uint32_t>(addr_ptr(treeC), 0)),
                     base + 0x55c,
                     addr_ptr(treeC),
                     reinterpret_cast<void*>(&ext_0060BB70));
    }

    // 6) If an owned object is present, call its vtable slot 0 with flag 1
    //    (scalar-deleting destructor convention).
    uint32_t owned = lift_field<uint32_t>(self, 0x5ec);
    if (owned != 0) {
        uint32_t vtbl = lift_field<uint32_t>(addr_ptr(owned), 0);
        uint32_t slot0 = lift_field<uint32_t>(addr_ptr(vtbl), 0);
        reinterpret_cast<void (*)(void*, uint32_t)>(addr_ptr(slot0))(addr_ptr(owned), 1);
    }

    // 7) Reset state.
    lift_field<uint32_t>(self, 0x5ec) = 0;
    lift_field<float>(self, 0x604) = 1.0f;
    lift_field<uint32_t>(self, 0x5f4) = 0;
}
} // namespace lift_005A3C10

// [0x005A4220] sub_005A4220 (295 bytes)
namespace lift_005A4220 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762, operator new(size))
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00870AD0: sub_00870AD0 (Auto-lifted identical-shape clone of 0x008709B0 (NMData::Marker::Marker).)
extern void* ext_00870AD0(void* self, void* arg); // NMData::Marker::Marker
// Known callee 0x00587920: Node::addChild (Adds a child node, optionally appending to the list at +0x6c, sets its parent, inserts it uniquely into +0x7c, updates depths, and sets its sibling index at +0x9c.)
extern void ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
// Known callee 0x005A2F30: Endorphin::registerNamed (If out is non-null, copies the string, forwards it to the sub-object at +0x5e0 and stores this into out+0x174.)
extern void* ext_005A2F30(void* self, void* name); // Endorphin::registerNamed
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// MSVCR80!_invalid_parameter_noinfo IAT slot
extern int mem_00925134; // "P{b"
// MSVCP80 std::string operator== IAT slot
extern int mem_00924FC4;

// @name attachNamedListEntryChild
// @class VMCSModes::DefaultImplementation
// @summary Scans the list at arg1+0x5e0 for an entry whose string at +0x154 equals arg0's name (vfunc +0x24); on a match creates a 0x178-byte child from that entry, adds it to arg0, and registers its name via registerNamed.
// @field ListNode +0x0 void* next
// @field ListNode +0x28 void* field_0x28
// @field Endorphin +0x5e4 void* field_0x5e4
extern void fn_005A4220(void* arg0, void* arg1) {
    using VFn = void* (*)(void*);
    using OpEqFn = bool (*)(const void*, const void*);

    // MSVC debug iterator check failure path; the original call returns and execution continues.
    auto invalid_parameter_noinfo = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    // Name key: arg0->vtable[+0x24]()
    void* key = lift_field<VFn>(*reinterpret_cast<void**>(arg0), 0x24)(arg0);

    // List container at arg1+0x5e0; its head sentinel is at container+4.
    void* L = static_cast<uint8_t*>(arg1) + 0x5e0;

    struct Cursor {
        void* cont;
        void* node;
    };
    Cursor cur{L, lift_field<void*>(lift_field<void*>(L, 4), 0)};

    for (;;) {
        void* cont = cur.cont;
        void* node = cur.node;
        void* head = lift_field<void*>(L, 4);

        if (cont == nullptr || cont != L) {
            invalid_parameter_noinfo();
        }
        if (node == head) {
            break;
        }
        if (cont == nullptr) {
            invalid_parameter_noinfo();
        }
        if (node == lift_field<void*>(cont, 4)) {
            invalid_parameter_noinfo();
        }

        void* entry = lift_field<void*>(node, 0x28);
        bool eq = (*reinterpret_cast<OpEqFn*>(&mem_00924FC4))(
            static_cast<uint8_t*>(entry) + 0x154, key);

        if (eq) {
            void* created = ext_006A5C62(0x178);
            void* child = nullptr;
            if (created != nullptr) {
                if (node == lift_field<void*>(cont, 4)) {
                    invalid_parameter_noinfo();
                }
                child = ext_00870AD0(created, lift_field<void*>(node, 0x28));
            }

            ext_00587920(arg0, child, 0);

            void* childName = lift_field<VFn>(*reinterpret_cast<void**>(child), 0x24)(child);
            ext_005A2F30(cont, childName);
        }

        // Advance the cursor (cursor->cont / cursor->node updated by the helper).
        ext_00673C20(&cur);
    }
}
} // namespace lift_005A4220

// [0x005A17D0] sub_005A17D0 (298 bytes)
namespace lift_005A17D0 {
// Known callee 0x00582A70: Matrix4x4::isIdentity (Checks whether a 4x4 float matrix is the identity matrix within 1e-6 tolerance.)
extern bool ext_00582A70(void* self, uint32_t unused); // Matrix4x4::isIdentity
// Known callee 0x005A0F70: findNamedObject (Looks up a named object in two tree maps or falls back to an embedded subobject if its name matches.)
extern void* ext_005A0F70(void* self, const void* key); // findNamedObject
// Known callee 0x00486E30: sub_00486E30 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00486E30(void* self); // TreeIterator::increment
// Known callee 0x00586D00: Unknown::markSubtreeFlag (Sets byte flag at +0xE0 to 1, then recursively calls itself on each child pointer in [+0x80, +0x84).)
extern void ext_00586D00(void* self); // markSubtreeFlag
// Known callee 0x005A1070: sub_005A1070 (Initializes subobject +0x08, processes node +0x160 and all nodes in tree +0x58C via ext_00586300.)
extern void ext_005A1070(void* self, uint32_t arg0); // processNodeTree
extern int mem_0094CE80;
// IAT slot for MSVCR80!_invalid_parameter_noinfo: only used by MSVC iterator-debug
// assertions (boilerplate, not part of the function's logic). Referenced for metadata only.
extern int mem_00925134; // "P{b"

// Virtual-slot dispatch: the object at `obj` starts with its vtable pointer;
// the function pointer lives at byte offset `slot` inside that vtable.
static inline void* vslot_call_ret(void* obj, ptrdiff_t slot, uint32_t arg) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    auto fn = reinterpret_cast<void* (*)(void*, uint32_t)>(*reinterpret_cast<void**>(vt + slot));
    return fn(obj, arg);
}

static inline void vslot_call_void(void* obj, ptrdiff_t slot, uint32_t arg) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    auto fn = reinterpret_cast<void (*)(void*, uint32_t)>(*reinterpret_cast<void**>(vt + slot));
    fn(obj, arg);
}

static inline void vslot_call0(void* obj, ptrdiff_t slot) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    auto fn = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vt + slot));
    fn(obj);
}

// @name applyNamedTransforms
// @summary Walks a node chain from p+0x1c, finds each node's named object, copies a 4x4 matrix into it, then copies a matrix into a subobject and refreshes the tree under self.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
void fn_005A17D0(void* self, uint8_t* p, uint32_t arg2) {
    (void)&mem_00925134;

    // Fast path: when p+0x10 and p+0x20 are both zero and the matrix at p+0x24 is identity, return early.
    if (lift_field<uint32_t>(p, 0x10) == 0 && lift_field<uint32_t>(p, 0x20) == 0) {
        if (ext_00582A70(p + 0x24, static_cast<uint32_t>(mem_0094CE80))) {
            return;
        }
    }

    // Phase 1: iterate over the chain headed at *(p+0x1c). `iter` is the iterator
    // object (initialised to p+0x18); `x` is the loop sentinel, which is updated
    // by each lookup/copy; `cur` is the first chain node and is fixed for the loop.
    void* iter = p + 0x18;
    uint8_t* x = *reinterpret_cast<uint8_t**>(p + 0x1c);
    uint8_t* const cur = *reinterpret_cast<uint8_t**>(x);

    while (cur != x) {
        void* found = ext_005A0F70(self, cur + 0xc);
        x = static_cast<uint8_t*>(found);
        if (found != nullptr) {
            uint8_t* obj = static_cast<uint8_t*>(found) + 4;
            uint8_t* dst = static_cast<uint8_t*>(vslot_call_ret(obj, 0xc, arg2));
            // rep movsd of 16 dwords: copy a 4x4 matrix from cur+0x28 to dst.
            std::memcpy(dst, cur + 0x28, 0x40);
            // rep movsd advances the destination pointer by 0x40.
            x = dst + 0x40;
            vslot_call_void(obj, 4, lift_field<uint32_t>(p, 0x80));
        }
        ext_00486E30(&iter);
    }

    // Phase 2: sentinel reached. Copy the matrix at p+0x24 into a buffer returned
    // by the subobject at self+0x08, then refresh the subobject at self+0x04.
    uint8_t* selfb = static_cast<uint8_t*>(self);
    uint8_t* dst2 = static_cast<uint8_t*>(vslot_call_ret(selfb + 8, 0xc, arg2));
    std::memcpy(dst2, p + 0x24, 0x40);

    vslot_call0(selfb + 4, 0xb0);
    ext_00586D00(selfb + 4);
    ext_005A1070(self, 3);
}
} // namespace lift_005A17D0

// [0x005A2640]
namespace lift_005A2640 {
// Known callee 0x005A0810: sub_005A0810 (Auto-lifted identical-shape clone of 0x0042C0D0, TreeMap::insertUnique).
// ecx = tree (this+4), stack: ret (InsertResult*), val (key copy).
extern void* ext_005A0810(void* self, void* ret, const void* val); // TreeMap::insertUnique
// Known callee 0x004F9EA0: initStaticObjectOnce_004F9EA0 (one-time static initializer; returns the object's address).
extern void* ext_004F9EA0(void); // initStaticObjectOnce_004F9EA0
// Known callee 0x004142E0: ConstructPrefixedExceptionMessage_004142E0 (ecx = exception object, one stack arg = message).
extern void* ext_004142E0(void* self, const void* msg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException.
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots: MSVCP80 std::basic_string copy ctor and dtor, MSVCR80 _invalid_parameter_noinfo.
extern void* mem_00924FE0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

// @name NMData::PoseData::insertUniqueChecked_005A2640
// @class NMData::PoseData
// @summary Copies a std::string key, unique-inserts it into the tree at this+4 via ext_005A0810, throws via ext_006A6DD2 if the key already existed; otherwise returns the insert result's aux field + 0x28.
// @field Unknown +0x04 uint8_t field_0x04

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};

struct InsertResult {
    void*    iter;      // +0x00 iterator (node pointer)
    uint32_t aux;       // +0x04
    uint8_t  inserted;  // +0x08
    uint8_t  pad[3];
};

// Mirrors the node layout read via [iter + 4] in the asm comparison.
struct TreeNodeHead {
    uint8_t  pad0[4];
    uint32_t key_aux;   // +0x04
};
} // namespace

void* fn_005A2640(void* self, const void* key, const void* second) {
    using CopyCtorFn = void (*)(void*, const void*);
    using DtorFn = void (*)(void*);
    using InvalidParamFn = void (*)();

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    // The asm copies 64 bytes from the second argument into a stack scratch
    // area that is never read again; kept so the same memory is accessed.
    uint32_t scratch[0x10];
    std::memcpy(scratch, second, sizeof(scratch));
    (void)scratch;

    // SEH frame state writes are omitted; C++ exception handling replaces them.
    MsvcString key_copy{};
    copy_ctor(&key_copy, key);

    InsertResult res{};
    ext_005A0810(static_cast<uint8_t*>(self) + 0x04, &res, &key_copy);

    dtor(&key_copy);

    if (res.inserted == 0) {
        void* msg = ext_004F9EA0();
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, msg);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    // Validity checks: the asm calls _invalid_parameter_noinfo on a null
    // iterator or when the aux value equals the node's aux field.
    if (res.iter == nullptr) {
        invalid_param();
    }
    auto* node = static_cast<TreeNodeHead*>(res.iter);
    if (res.aux == node->key_aux) {
        invalid_param();
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(res.aux + 0x28));
}
} // namespace lift_005A2640

// [0x005A1BA0] sub_005A1BA0 (229 bytes)
namespace lift_005A1BA0 {
// Known callee 0x00474540: StringMapTree::insertUnique (thiscall, self = map at +0x04; stack args: out pair<iterator,bool>, key).
extern void* ext_00474540(void* self, void* ret, const void* key); // StringMapTree::insertUnique_00474540
// Known callee 0x0059E340: one-time guarded initializer; returns the static object's address.
extern void* ext_0059E340(const void* arg); // StaticObject_GuardedInit_0059E340
// Known callee 0x004142E0: constructs the exception object (thiscall, one stack arg).
extern void* ext_004142E0(void* self, const void* arg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: IAT thunk forwarding to MSVCR80!_CxxThrowException.
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// _ThrowInfo passed to _CxxThrowException (duplicate-binding error).
extern int mem_009D1278;
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134; // "P{b"
// IAT slots for std::string copy-ctor / dtor; replaced by RAII std::string (referenced for metadata only).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name NMData::BackGroundData::insertUniqueKeyOrThrow_005A1BA0
// @class NMData::BackGroundData
// @summary Inserts a string key into the map at +0x04; throws if the key already exists, otherwise returns the result iterator's +0x04 pointer + 0x28.
// @field Unknown +0x04 StringMapTree field_0x04
void* fn_005A1BA0(void* self, const std::string* key, const std::string* value) {
    // pair<iterator,bool> result: word0 = iterator node, word1 = second word, byte8 = bool success.
    unsigned char ret[16] = {};
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;
    {
        std::string keyCopy(*key);
        std::string valueCopy(*value);
        ext_00474540(static_cast<unsigned char*>(self) + 4, ret, &keyCopy);
    }

    if (lift_field<uint8_t>(ret, 8) == 0) {
        // Key already present: build the exception object and throw.
        alignas(8) unsigned char exc[0x20] = {};
        ext_004142E0(exc, ext_0059E340(key));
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
} // namespace lift_005A1BA0

// [0x005A3DF0]
namespace lift_005A3DF0 {
// @name mergeFlaggedEntries_005A3DF0
// @summary Copies self+0x18 string into arg, sets arg+0x80=2, inserts two vfunc-derived keys into arg tree at +0x14, walks self list at +0x5a4 inserting unflagged elements via elem+4 vfn, then copies 64 bytes from self+8 vfn(global) into arg+0x24.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x160 void* field_0x160
// @field Unknown +0x164 void* field_0x164
// @field Unknown +0x5a4 void* field_0x5a4
// @field Unknown +0x5a8 void* field_0x5a8

extern void __thiscall ext_005B0780(void* self); // call_DestroyNodeChain
extern void* __thiscall ext_005A2640(void* self, const void* key, const void* second); // NMData::PoseData::insertUniqueChecked_005A2640
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);
extern void (*mem_00925134)(void); // "P{b"
extern void* mem_00B40640;

namespace {
struct CheckedIter {
    void* container;
    void* node;
};
using VfnThisArg = void* (__thiscall*)(void*, void*);
using VfnThisOnly = void* (__thiscall*)(void*);
} // namespace

void __thiscall fn_005A3DF0(void* self, void* a, void* b) {
    char* base = static_cast<char*>(self);
    char* arg = static_cast<char*>(a);

    ext_005B0780(a);
    mem_00924FDC(arg + 0x64, base + 0x18);
    *reinterpret_cast<uint32_t*>(arg + 0x80) = 2;

    // r4 = self+0x164 vfn[0xc](b)
    void** vt164 = *reinterpret_cast<void***>(base + 0x164);
    VfnThisArg f164 = reinterpret_cast<VfnThisArg>(vt164[0xc / 4]);
    void* r4 = f164(base + 0x164, b);

    // r5 = self+0x160 vfn[0x24]()
    void** vt160 = *reinterpret_cast<void***>(base + 0x160);
    VfnThisOnly f160 = reinterpret_cast<VfnThisOnly>(vt160[0x24 / 4]);
    void* r5 = f160(base + 0x160);

    ext_005A2640(arg + 0x14, r5, r4);

    void* head_ptr = *reinterpret_cast<void**>(base + 0x5a8);
    CheckedIter iter;
    iter.container = base + 0x5a4;
    iter.node = *reinterpret_cast<void**>(head_ptr);

    for (;;) {
        void* cur_head = *reinterpret_cast<void**>(base + 0x5a8);
        void* expected_container = base + 0x5a4;
        if (iter.container == nullptr || iter.container != expected_container) {
            mem_00925134();
        }
        if (iter.node == cur_head) {
            break;
        }
        if (iter.container == nullptr) {
            mem_00925134();
        }
        if (iter.node == *reinterpret_cast<void**>(static_cast<char*>(iter.container) + 0x4)) {
            mem_00925134();
        }

        char* node = static_cast<char*>(iter.node);
        char* elem = static_cast<char*>(*reinterpret_cast<void**>(node + 0x28));
        if (*reinterpret_cast<uint8_t*>(elem + 0x179) == 0) {
            if (iter.node == *reinterpret_cast<void**>(static_cast<char*>(iter.container) + 0x4)) {
                mem_00925134();
            }
            char* sub = elem + 0x4;
            void** sub_vt = *reinterpret_cast<void***>(sub);
            VfnThisArg fsub = reinterpret_cast<VfnThisArg>(sub_vt[0xc / 4]);
            void* r = fsub(sub, b);
            ext_005A2640(arg + 0x14, node + 0xc, r);
        }

        ext_00673C20(&iter);
    }

    // Copy 64 bytes from self+8 vfn[0xc](global) into arg+0x24
    void** vt8 = *reinterpret_cast<void***>(base + 0x8);
    VfnThisArg f8 = reinterpret_cast<VfnThisArg>(vt8[0xc / 4]);
    void* src = f8(base + 0x8, mem_00B40640);
    uint32_t* dst = reinterpret_cast<uint32_t*>(arg + 0x24);
    const uint32_t* s = static_cast<const uint32_t*>(src);
    for (int i = 0; i < 16; ++i) {
        dst[i] = s[i];
    }
}
} // namespace lift_005A3DF0

// [0x005A9D50] sub_005A9D50 (214 bytes)
namespace lift_005A9D50 {
// Known callee 0x006798D0: sub_006798D0 (One-time guarded init of the global container at 0x00B59E94; returns the container address.)
extern void* __stdcall ext_006798D0(void* a, const void* b); // getGlobalContainer
// Known callee 0x005A9C90: sub_005A9C90 (Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).)
extern void __thiscall ext_005A9C90(void* self); // lookupStringKeyedValue
// Known callee 0x006790C0: Unknown::trimSuffixAndInsertKey_006790C0 (Copies a string into a temp, trims it, and inserts it as a key into the map at this+0x14.)
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x005A6E60: sub_005A6E60 (Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).)
extern void __thiscall ext_005A6E60(void* self, uint32_t arg0); // InvokeWithStaticInitAndStringArg
// Known callee 0x005A6EE0: sub_005A6EE0 (Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).)
extern void __thiscall ext_005A6EE0(void* self, uint32_t arg0); // InvokeWithStaticInitAndStringArg
// Known callee 0x005A6F60: sub_005A6F60 (Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).)
extern void __thiscall ext_005A6F60(void* self, uint32_t arg0); // InvokeWithStaticInitAndStringArg
// Known callee 0x005A6FE0: sub_005A6FE0 (Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).)
extern void __thiscall ext_005A6FE0(void* self, uint32_t arg0); // InvokeWithStaticInitAndStringArg
// IAT slot: MSVCP80 std::string(const char*) constructor
extern uint32_t mem_00924FE4;
// IAT slot: MSVCP80 std::string destructor
extern uint32_t mem_00924FF4;

// @name registerStringKeyedEntries
// @summary Builds two temporary std::string keys, feeds them through the guarded global container, then invokes four static-init string-arg handlers on a frame-local object.

void fn_005A9D50() {
    using StrCtorFn = void(__thiscall*)(void* self, const char* s);
    using StrDtorFn = void(__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // Frame: [0x04..0x20) = string S2, [0x20..0x3C) = string S1.
    alignas(4) uint8_t frame[0x40] = {};
    uint8_t* s2 = frame + 0x04;
    uint8_t* s1 = frame + 0x20;

    void* container = ext_006798D0(frame, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00945310)));
    ext_005A9C90(container);

    strCtor(s1, "BackGroundData");
    strCtor(s2, "CharacterData");

    container = ext_006798D0(s2, s1);
    ext_006790C0(container);

    strDtor(s2);
    strDtor(s1);

    ext_005A6E60(frame, 0x0095ED70);
    ext_005A6EE0(frame, 0x0095ED68);
    ext_005A6F60(frame, 0x0095ED60);
    ext_005A6FE0(frame, 0x0095ED50);
}
} // namespace lift_005A9D50

// [0x005A2F70]
namespace lift_005A2F70 {
struct MsvcString { unsigned char raw[0x1c]; };

extern void* ext_005A1F90(void* self); // Endorphin::ResolveOrThrowMissing
extern void ext_00623970(void* self, const void* arg1, void* arg2); // insertUniqueKeyCopy_00623970
extern uint32_t mem_00924FE0;

// @name Endorphin::forwardNamedEntry
// @class Endorphin
// @summary If arg2 is nonzero, copies the string arg1 into a temporary, resolves the sub-object at +0x568 and forwards the copy to ext_00623970.
// @field Endorphin +0x568 void* field_0x568
void* sub_005A2F70(void* self, const MsvcString* arg1, void* arg2) {
    if (!arg2) {
        return nullptr;
    }
    // MSVCP80 basic_string copy-ctor imported via mem_00924FE0
    (void)mem_00924FE0;
    MsvcString copy = *arg1;
    void* sub = ext_005A1F90((char*)self + 0x568);
    // Asm passes the value read from the temporary's +0x10 slot as the string argument.
    const void* forwarded = *(const void* const*)(&copy.raw[0x10]);
    ext_00623970(sub, forwarded, arg2);
    return nullptr;
}
} // namespace lift_005A2F70

// [0x005A1900] sub_005A1900 (194 bytes)
namespace lift_005A1900 {
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0059B5A0: Unknown::mergeRangeEntries_0059B5A0 (Copies a base subobject into a temp, seeks the list iterator to key 1, merges each entry in the [begin,end) range with a looked-up name, then copy-assigns the temp back into the base subobject and destroys it.)
extern void ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
// IAT slot for MSVCR80!_invalid_parameter_noinfo (holds a function pointer).
extern void* mem_00925134; // "P{b"

// @name updateSubobjectFloats_005A1900
// @summary Walks the list headed at +0x5A4 until the sentinel at +0x5A8, copying three floats from each unflagged element's subobject into its result object, then tail-calls ext_0059B5A0 on the object from ext_00594000.
// @field Unknown +0x5A4 uint32_t field_0x5a4
// @field Unknown +0x5A8 uint32_t field_0x5a8
void fn_005A1900(void* self) {
    const uintptr_t base = reinterpret_cast<uintptr_t>(self);
    const uintptr_t hdr = base + 0x5A4;

    auto rd32 = [](uintptr_t a) -> uint32_t { return *reinterpret_cast<uint32_t*>(a); };
    auto rd8 = [](uintptr_t a) -> uint8_t { return *reinterpret_cast<uint8_t*>(a); };
    auto invalid_param = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };
    // Virtual call: fn = vtbl[off], called with this = thisp, returns a 32-bit value.
    auto vcall = [&rd32](uintptr_t vtbl, uintptr_t off, uintptr_t thisp) -> uintptr_t {
        using VFn = uintptr_t (*)(uintptr_t);
        auto fn = reinterpret_cast<VFn>(static_cast<uintptr_t>(rd32(vtbl + off)));
        return fn(thisp);
    };

    // tmp = { owner, cur } list iterator; owner starts as the header, cur as the first node.
    uint32_t tmp[2];
    tmp[0] = static_cast<uint32_t>(hdr);
    tmp[1] = rd32(rd32(base + 0x5A8));

    for (;;) {
        const uint32_t owner = tmp[0];
        const uint32_t cur = tmp[1];

        if (owner == 0 || owner != static_cast<uint32_t>(hdr)) {
            invalid_param();
        }
        const uint32_t sentinel = rd32(base + 0x5A8);
        if (cur == sentinel) {
            break;
        }
        if (owner == 0) {
            invalid_param();
        }
        if (cur == rd32(static_cast<uintptr_t>(owner) + 4)) {
            invalid_param();
        }

        const uintptr_t x = rd32(static_cast<uintptr_t>(cur) + 0x28);
        if (rd8(x + 0x179) == 0) {
            if (cur == rd32(static_cast<uintptr_t>(owner) + 4)) {
                invalid_param();
            }
            const uintptr_t xs = rd32(static_cast<uintptr_t>(cur) + 0x28);
            const uintptr_t vt = rd32(xs + 4);
            const uintptr_t dst = vcall(vt, 0x24, xs + 4);

            if (cur == rd32(static_cast<uintptr_t>(owner) + 4)) {
                invalid_param();
            }
            const uintptr_t xs2 = rd32(static_cast<uintptr_t>(cur) + 0x28);
            const uintptr_t vt2 = rd32(xs2 + 4);
            const uintptr_t src = vcall(vt2, 0x2C, xs2 + 4);

            *reinterpret_cast<float*>(dst + 0x30) = *reinterpret_cast<float*>(src + 0x30);
            *reinterpret_cast<float*>(dst + 0x34) = *reinterpret_cast<float*>(src + 0x34);
            *reinterpret_cast<float*>(dst + 0x38) = *reinterpret_cast<float*>(src + 0x38);
        }

        // Advance the iterator (sub_00673C20 updates tmp in place).
        ext_00673C20(static_cast<void*>(tmp));
    }

    const uintptr_t result = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));
    ext_0059B5A0(reinterpret_cast<void*>(result));
}
} // namespace lift_005A1900

// [0x005A0240] sub_005A0240 (308 bytes)
namespace lift_005A0240 {
extern void ext_004E76B0(uint32_t* first, uint32_t* mid, uint32_t* last); // SortMedianPivot

// @name partitionByMedianOfThree_005A0240
// @summary Three-way partition of DWORD range [first,last) around a median-of-3 pivot; writes the equal-to-pivot run bounds to out[0] (begin) and out[1] (end).
void fn_005A0240(uint32_t** out, uint32_t* first, uint32_t* last) {
    // P: pivot position (mid), Q: end of equal run [P,Q), I: scan-up pointer, J: scan-down pointer.
    uint32_t* P = first + (last - first) / 2;
    ext_004E76B0(first, P, last - 1);
    uint32_t* Q = P + 1;

    // Extend equal run leftward while elements equal *P.
    if (first < P) {
        do {
            if (*P != P[-1]) break;
            --P;
        } while (first < P);
    }

    // Extend equal run rightward while elements equal *P.
    if (Q < last) {
        do {
            if (*P != *Q) break;
            ++Q;
        } while (Q < last);
    }

    uint32_t* I = Q;
    uint32_t* J = P;

    for (;;) {
        // Scan I upward: skip greater, stop on less, swap equal into the run.
        while (I < last) {
            if (*I > *P) { ++I; continue; }
            if (*I < *P) break;
            std::swap(*Q, *I);
            ++Q;
            ++I;
        }

        // Scan J downward: skip less, stop on greater, swap equal into the run.
        while (first < J) {
            if (*P > J[-1]) { --J; continue; }
            if (*P < J[-1]) break;
            std::swap(P[-1], J[-1]);
            --P;
            --J;
        }

        if (J != first) {
            --J;
            if (I != last) {
                std::swap(*I, *J);
                ++I;
                continue;
            }
            --P;
            if (J != P) std::swap(*P, *J);
            std::swap(*P, Q[-1]);
            --Q;
            continue;
        }

        if (I == last) break;
        if (Q != I) std::swap(*P, *Q);
        std::swap(*P, *I);
        ++P;
        ++Q;
        ++I;
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_005A0240

// [0x005AC220]
namespace lift_005AC220 {
// CRT std::string import slots (MSVCP80 IAT entries, read through the slot address).
extern int mem_00924FE4;   // basic_string ctor(const char*)
extern int mem_00924FF4;   // basic_string dtor

// .data pointers to static C strings (values are const char* literals).
extern int mem_00A9F808;
extern int mem_00A9F7F4;
extern int mem_00A9F29C;
extern int mem_00A9F21C;
extern int mem_00A9F2F8;

extern uint32_t* __thiscall ext_005AC190(void* self, uint32_t* out, uint32_t key); // lookupStringKeyedValue
extern void __thiscall ext_005AC030(void* self, const char* s); // InsertCStrIntoSortedVectorChecked_005AC030
extern void __thiscall ext_005AC0E0(void* self, const char* a1); // insertCStringWithStaticKeyUnique_005AC0E0
extern void __thiscall ext_006790C0(void* self, const void* a, const void* b); // trimSuffixAndInsertKey_006790C0

// Scoped MSVC std::string temporary (28 bytes), built from a C string and
// destroyed on scope exit (including unwinding), as the original SEH frame did.
struct LiftCrtStringTemp {
    alignas(4) char buf[0x1c];

    explicit LiftCrtStringTemp(const char* s) {
        using CtorFn = void (__thiscall*)(void* obj, const char* src);
        auto ctor = reinterpret_cast<CtorFn>(*reinterpret_cast<void* const*>(&mem_00924FE4));
        ctor(buf, s);
    }

    ~LiftCrtStringTemp() {
        using DtorFn = void (__thiscall*)(void* obj);
        auto dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void* const*>(&mem_00924FF4));
        dtor(buf);
    }

    LiftCrtStringTemp(const LiftCrtStringTemp&) = delete;
    LiftCrtStringTemp& operator=(const LiftCrtStringTemp&) = delete;

    const void* ptr() const { return buf; }
};

// @name registerStaticStringKeys_005AC220
// @summary Looks up a keyed string holder, inserts four static C strings into it via ext_005AC030/ext_005AC0E0, then inserts two (value, key) string pairs through ext_006790C0 using scoped std::string temporaries.
void fn_005AC220(void* self) {
    // Holder written by ext_005AC190; used as `this` for the sorted-vector inserts.
    // The CRT string slots are read inside LiftCrtStringTemp; reference them here too.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    uint32_t holder = 0;
    ext_005AC190(self, &holder, 0x945310u);

    ext_005AC030(&holder, *reinterpret_cast<const char* const*>(&mem_00A9F808));
    ext_005AC0E0(&holder, *reinterpret_cast<const char* const*>(&mem_00A9F7F4));

    {
        LiftCrtStringTemp first(*reinterpret_cast<const char* const*>(&mem_00A9F29C));
        LiftCrtStringTemp second(*reinterpret_cast<const char* const*>(&mem_00A9F21C));
        ext_006790C0(self, second.ptr(), first.ptr());
    }

    {
        LiftCrtStringTemp third(*reinterpret_cast<const char* const*>(&mem_00A9F2F8));
        LiftCrtStringTemp fourth(*reinterpret_cast<const char* const*>(&mem_00A9F21C));
        ext_006790C0(self, fourth.ptr(), third.ptr());
    }
}
} // namespace lift_005AC220

// [0x005A13F0]
namespace lift_005A13F0 {
extern void* ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void* ext_00623010(void* self, void* parent); // NMData::BackGroundData::rebuildChildEntries_00623010
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern const uint32_t mem_00A9ED78;
extern int mem_00925134; // "P{b"

// @name NMData::BackGroundData::rebuildChildrenFromList_005A13F0
// @class NMData::BackGroundData
// @summary If the count at +0x570 is nonzero, create a child on arg0 named by mem_00A9ED78, then walk the list at +0x56c and pass each node's +0x28 object and the child to fn_00623010, advancing the iterator via ext_00673C20.
// @field Unknown +0x568 void* field_0x568
// @field Unknown +0x56c void* field_0x56c
// @field Unknown +0x570 uint32_t field_0x570
void fn_005A13F0(void* self, void* arg0) {
    (void)&mem_00925134;

    auto* base = static_cast<unsigned char*>(self);
    if (*reinterpret_cast<const uint32_t*>(base + 0x570) == 0) {
        return;
    }

    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ED78));
    void* child = ext_006404E0(arg0, name);

    struct ListIter {
        void* container;
        void* node;
    };

    void* const head0 = *reinterpret_cast<void* const*>(base + 0x56c);
    ListIter it{base + 0x568, *reinterpret_cast<void* const*>(head0)};

    for (;;) {
        void* const end = *reinterpret_cast<void* const*>(base + 0x56c);
        if (it.node == end) {
            return;
        }

        void* obj = *reinterpret_cast<void* const*>(static_cast<unsigned char*>(it.node) + 0x28);
        ext_00623010(obj, child);

        ext_00673C20(&it);
    }
}
} // namespace lift_005A13F0

// [0x005A2DC0]
namespace lift_005A2DC0 {
extern void (*mem_00925134)(); // "P{b"
extern int (*mem_009251EC)(void*, size_t, const void*, size_t); // "V|b"
extern uint32_t* ext_00586BE0(uint32_t* out, void* container, uint32_t* begin, void* expectedContainer, uint32_t* end, const uint32_t* key); // findKeyThenCompactTail
extern void __thiscall ext_00536230(uint8_t* self, const void* owner1, uint32_t* first, const void* owner2, uint32_t* last); // deleteRangeChecked

// @name processAndClearVectorA
// @class NMData::SceneData
// @summary For each dword in vector A (+0x74..+0x78), runs findKeyThenCompactTail against vector B (+0x84..+0x88), then deletes A's elements via deleteRangeChecked and clears A.
// @field Self +0x74 uint32_t* vecABegin
// @field Self +0x78 uint32_t* vecAEnd
// @field Self +0x84 uint32_t* vecBBegin
// @field Self +0x88 uint32_t* vecBEnd

void __thiscall sub_005A2DC0(void* self) {
    uint8_t* selfBytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* vecA = selfBytes + 0x70;
    uint8_t* vecB = selfBytes + 0x80;
    uint32_t*& aFirst = *reinterpret_cast<uint32_t**>(selfBytes + 0x74);
    uint32_t*& aLast = *reinterpret_cast<uint32_t**>(selfBytes + 0x78);
    uint32_t*& bFirst = *reinterpret_cast<uint32_t**>(selfBytes + 0x84);
    uint32_t*& bLast = *reinterpret_cast<uint32_t**>(selfBytes + 0x88);

    uint32_t* cursor = aFirst;
    if (cursor > aLast) {
        mem_00925134();
    }

    for (;;) {
        if (aFirst > aLast) {
            mem_00925134();
        }
        if (cursor == aLast) {
            break;
        }
        if (cursor >= aLast) {
            mem_00925134();
        }

        if (bFirst > bLast) {
            mem_00925134();
        }
        uint32_t* bLastBefore = bLast;

        uint32_t out[2] = {0, 0};
        uint32_t* pair = ext_00586BE0(out, vecB, bFirst, vecB, bLast, cursor);
        if (static_cast<uintptr_t>(pair[0]) != reinterpret_cast<uintptr_t>(vecB)) {
            mem_00925134();
        }
        uint32_t* iter = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(pair[1]));

        if (iter != bLastBefore) {
            int32_t n = static_cast<int32_t>(bLast - bLastBefore);
            uint32_t* newLast = iter + n;
            if (n > 0) {
                size_t bytes = static_cast<size_t>(n) * 4;
                mem_009251EC(iter, bytes, bLastBefore, bytes);
            }
            bLast = newLast;
        }

        if (cursor >= aLast) {
            mem_00925134();
        }
        cursor += 1;
    }

    if (aFirst > aLast) {
        mem_00925134();
    }
    uint32_t* first = aFirst;
    if (first > aLast) {
        mem_00925134();
    }
    ext_00536230(vecA, vecA, first, vecA, aLast);

    uint32_t* lastNow = aLast;
    if (aFirst > lastNow) {
        mem_00925134();
    }
    uint32_t* firstNow = aFirst;
    if (firstNow > aLast) {
        mem_00925134();
    }
    if (firstNow != lastNow) {
        aLast = firstNow;
    }
}
} // namespace lift_005A2DC0

// [0x005A3FE0] sub_005A3FE0 (358 bytes)
namespace lift_005A3FE0 {
// Known callee 0x006239A0: Unknown::copyStringAndForward (Copy-constructs a temporary std::string from the argument and passes it to sub_00623500 on the member at +0x20.)
extern void ext_006239A0(void* self, const void* src); // NMData::FixedPathJointData::copyStringAndForward
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x005AE1B0: sub_005AE1B0 (Auto-lifted identical-shape clone of 0x00489E10 (std::_Tree_std_string::erase).)
extern void* ext_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node); // std::_Tree_std_string::erase
// IAT slot for MSVCP80 std::operator==(const basic_string&, const basic_string&) (cdecl, returns bool).
extern int mem_00924FC4;
// IAT slot for MSVCR80 _invalid_parameter_noinfo: iterator-debug guards in the original, omitted (boilerplate).
extern int mem_00925134; // "P{b"

// Iterator layout used by the tree walks: container at +0, current node at +4.
struct TreeIter {
    void* container;
    void* node;
};

// @name NMData::FixedPathJointData::eraseMatchingAndForwardCopies
// @class NMData::FixedPathJointData
// @summary Walks tree at +0x55c; for each node whose string at value+0x20 equals arg, forwards node+0x0c to every node in tree at +0x568 via copyStringAndForward, deletes the node's value and erases it from tree +0x55c, otherwise advances.
// @field Unknown +0x55c void* field_0x55c
// @field Unknown +0x560 void* field_0x560
// @field Unknown +0x568 void* field_0x568
// @field Unknown +0x56c void* field_0x56c
void fn_005A3FE0(void* self, const void* arg) {
    (void)&mem_00925134;  // iterator-debug guards (_invalid_parameter) omitted
    using StrEqFn = bool (*)(const void*, const void*);
    using DeleteFn = void (*)(void*, int);

    // IAT slot holds the operator== function pointer.
    const StrEqFn strEq = *reinterpret_cast<StrEqFn*>(&mem_00924FC4);

    uint8_t* const self8 = static_cast<uint8_t*>(self);
    void* const tree1 = self8 + 0x55c;
    void* const tree2 = self8 + 0x568;

    // Outer walk over tree1, starting from the leftmost node of its header.
    TreeIter it1{tree1, *static_cast<void**>(lift_field<void*>(self, 0x560))};
    for (;;) {
        void* const header1 = lift_field<void*>(self, 0x560);
        if (it1.node == header1) {
            return;
        }

        void* const node1 = it1.node;
        void* const obj1 = lift_field<void*>(node1, 0x28);
        const void* const key1 = static_cast<uint8_t*>(obj1) + 0x20;

        if (!strEq(key1, arg)) {
            // No match: advance the iterator and continue.
            ext_00673C20(&it1);
            continue;
        }

        // Match: forward node+0x0c to every entry of tree2.
        void* const header2 = lift_field<void*>(self, 0x56c);
        TreeIter it2{tree2, *static_cast<void**>(header2)};
        while (it2.node != lift_field<void*>(self, 0x56c)) {
            void* const obj2 = lift_field<void*>(it2.node, 0x28);
            ext_006239A0(obj2, static_cast<uint8_t*>(node1) + 0x0c);
            ext_00673C20(&it2);
        }

        // Destroy the matched value (scalar deleting destructor via vtable slot 0).
        if (obj1 != nullptr) {
            void** const vtable = *static_cast<void***>(obj1);
            reinterpret_cast<DeleteFn>(vtable[0])(obj1, 1);
        }

        // Erase the node from tree1; restart the walk from the new leftmost node.
        TreeIter outIter{nullptr, nullptr};
        ext_005AE1B0(tree1, &outIter, tree1, node1);
        it1.node = *static_cast<void**>(lift_field<void*>(self, 0x560));
    }
}
} // namespace lift_005A3FE0

// [0x005AE5B0]
namespace lift_005AE5B0 {
// @name partitionStringSetBySubstring
// @summary Clears three string sets at +0x28, +0x34, +0x40 and partitions strings from the set at +0x1C into them based on two substring checks.
// @field UnknownNode +0x1C void* field_0x1C
// @field UnknownNode +0x20 void* field_0x20
// @field UnknownNode +0x28 void* field_0x28
// @field UnknownNode +0x2C void* field_0x2C
// @field UnknownNode +0x30 uint32_t field_0x30
// @field UnknownNode +0x34 void* field_0x34
// @field UnknownNode +0x38 void* field_0x38
// @field UnknownNode +0x3C uint32_t field_0x3C
// @field UnknownNode +0x40 void* field_0x40
// @field UnknownNode +0x44 void* field_0x44
// @field UnknownNode +0x48 uint32_t field_0x48


extern void __thiscall ext_005AE170(void* self, void* arg); // UnknownNode::ProcessChainRecursive
extern void* __thiscall ext_005ADD30(void* self, void* ret, const void* val); // TreeMap::insertUnique
extern void __thiscall ext_005AC8C0(void* iter); // TreeConstIterator::operator++

extern void (__cdecl* mem_00925134)(void); // "P{b"
extern uint32_t (__thiscall* mem_00925014)(void* self, const char* ptr, uint32_t offset);
extern const uint32_t* mem_00924EC4;
extern const char* mem_00A88880;
extern const char* mem_00A88884;

namespace {

struct TreeIter {
    void* container;
    void* node;
};

struct InsertResult {
    void* node;
    uint8_t inserted;
    uint8_t pad[3];
};

inline void clear_tree(void* tree) {
    void* head = lift_field<void*>(tree, 0x04);
    ext_005AE170(tree, lift_field<void*>(head, 0x04));
    head = lift_field<void*>(tree, 0x04);
    lift_field<void*>(head, 0x04) = head;
    lift_field<uint32_t>(tree, 0x08) = 0;
    lift_field<void*>(head, 0x00) = head;
    lift_field<void*>(head, 0x08) = head;
}

} // namespace

void __thiscall fn_005AE5B0(void* self) {
    void* set_a = static_cast<uint8_t*>(self) + 0x28;
    void* set_b = static_cast<uint8_t*>(self) + 0x34;
    void* set_c = static_cast<uint8_t*>(self) + 0x40;

    clear_tree(set_a);
    clear_tree(set_b);
    clear_tree(set_c);

    void* src_set = static_cast<uint8_t*>(self) + 0x1C;
    void* src_head = lift_field<void*>(src_set, 0x04);

    TreeIter iter;
    iter.container = src_set;
    iter.node = lift_field<void*>(src_head, 0x00);

    for (;;) {
        if (!iter.container || iter.container != src_set) {
            mem_00925134();
        }
        void* end_node = lift_field<void*>(src_set, 0x04);
        if (iter.node == end_node) {
            break;
        }
        if (!iter.container) {
            mem_00925134();
        }
        if (iter.node == lift_field<void*>(iter.container, 0x04)) {
            mem_00925134();
        }

        void* str = static_cast<uint8_t*>(iter.node) + 0x0C;
        uint32_t npos = *mem_00924EC4;
        bool has_first = (mem_00925014(str, mem_00A88880, 0) != npos);
        bool has_second = (mem_00925014(str, mem_00A88884, 0) != npos);

        InsertResult res;
        if (has_first && !has_second) {
            ext_005ADD30(set_a, &res, str);
        } else if (!has_first && has_second) {
            ext_005ADD30(set_b, &res, str);
        } else {
            ext_005ADD30(set_c, &res, str);
        }

        ext_005AC8C0(&iter);
    }
}
} // namespace lift_005AE5B0

// [0x005A1150]
namespace lift_005A1150 {
// @name updateStateAndNotify
// @summary Updates state if enabled and changed, notifies subobject at +0x160 and list at +0x58c, and propagates to list at +0x598 when state > 1 and increasing.
// @field Self +0x160 void* subobject
// @field Self +0x58c void* list1_sentinel
// @field Self +0x590 void* list1_head
// @field Self +0x598 void* list2_sentinel
// @field Self +0x59c void* list2_head
// @field Self +0x5ec int32_t enabled_flag
// @field Self +0x5f0 int32_t default_state
// @field Self +0x5f4 int32_t current_state


extern void __fastcall ext_00673C20(void* iter); // advanceCursorSkipFlagged
extern void __fastcall ext_005BF5F0(void* self); // propagateToPeersAndHierarchy
extern void (*mem_00925134)(void); // "P{b"

namespace {
struct ListIter {
    void* container;
    void* node;
};

using VCall2Fn = void(__fastcall*)(void* self, void* edx, int32_t arg1, uint32_t arg2);
} // namespace

extern void __fastcall fn_005A1150(void* self, void* /*edx*/, int32_t arg1, uint32_t arg2) {
    if (lift_field<int32_t>(self, 0x5ec) == 0) {
        return;
    }

    int32_t state = (arg1 == 7) ? lift_field<int32_t>(self, 0x5f0) : arg1;
    if (state == lift_field<int32_t>(self, 0x5f4)) {
        return;
    }

    void* subobj = static_cast<char*>(self) + 0x160;
    void* vtbl = lift_field<void*>(subobj, 0x0);
    lift_field<VCall2Fn>(vtbl, 0xfc)(subobj, nullptr, state, arg2);

    void* list1_container = static_cast<char*>(self) + 0x58c;
    void* list1_head_ptr = lift_field<void*>(self, 0x590);
    ListIter iter1{list1_container, lift_field<void*>(list1_head_ptr, 0x0)};

    for (;;) {
        void* list1_end = lift_field<void*>(list1_container, 0x4);
        if (!iter1.container || iter1.container != list1_container) {
            mem_00925134();
        }
        if (iter1.node == list1_end) {
            break;
        }
        if (!iter1.container || iter1.node == lift_field<void*>(iter1.container, 0x4)) {
            mem_00925134();
        }

        void* peer = lift_field<void*>(iter1.node, 0x28);
        void* peer_vtbl = lift_field<void*>(peer, 0x0);
        lift_field<VCall2Fn>(peer_vtbl, 0xfc)(peer, nullptr, state, arg2);

        ext_00673C20(&iter1);
    }

    if (state > lift_field<int32_t>(self, 0x5f4) && state > 1) {
        void* list2_container = static_cast<char*>(self) + 0x598;
        void* list2_head_ptr = lift_field<void*>(self, 0x59c);
        ListIter iter2{list2_container, lift_field<void*>(list2_head_ptr, 0x0)};

        for (;;) {
            void* list2_end = lift_field<void*>(list2_container, 0x4);
            if (!iter2.container || iter2.container != list2_container) {
                mem_00925134();
            }
            if (iter2.node == list2_end) {
                break;
            }
            if (!iter2.container || iter2.node == lift_field<void*>(iter2.container, 0x4)) {
                mem_00925134();
            }

            void* peer = lift_field<void*>(iter2.node, 0x28);
            ext_005BF5F0(peer);

            ext_00673C20(&iter2);
        }
    }

    lift_field<int32_t>(self, 0x5f4) = state;
}
} // namespace lift_005A1150

// [0x005AE720]
namespace lift_005AE720 {
// @name FilterStringsByReplacedSet
// @summary Clears the tree at +0x4C, then iterates over +0x28, replacing characters in each string and inserting the original string into +0x4C if the replaced string is in +0x34, or into +0x40 otherwise.
// @field UnknownClass +0x28 void* field_0x28
// @field UnknownClass +0x34 void* field_0x34
// @field UnknownClass +0x40 void* field_0x40
// @field UnknownClass +0x4C void* field_0x4C

struct InsertResult {
    void* node;
    uint8_t inserted;
    uint8_t pad[3];
};

struct TreeIterator {
    void* container;
    void* node;
};

extern void* fn_005AC4D0(void* dst, std::string src);
extern void fn_005AC8C0(void* it);
extern void* __thiscall fn_005AD010(void* self, const void* key);
extern InsertResult* __thiscall fn_005ADD30(void* self, InsertResult* ret, const void* val);
extern void __thiscall fn_005AE170(void* self, void* arg);

extern uint32_t mem_00924EF4;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

void __thiscall fn_005AE720(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* tree_4c = base + 0x4C;
    void* head_4c = lift_field<void*>(base, 0x50);
    fn_005AE170(tree_4c, lift_field<void*>(head_4c, 0x04));

    lift_field<void*>(head_4c, 0x04) = head_4c;
    lift_field<uint32_t>(tree_4c, 0x08) = 0;
    lift_field<void*>(head_4c, 0x00) = head_4c;
    lift_field<void*>(head_4c, 0x08) = head_4c;

    void* tree_28 = base + 0x28;
    void* head_28 = lift_field<void*>(tree_28, 0x04);
    TreeIterator it{tree_28, lift_field<void*>(head_28, 0x00)};

    void* tree_34 = base + 0x34;
    void* tree_40 = base + 0x40;

    while (it.node != head_28) {
        const std::string* key_str = reinterpret_cast<const std::string*>(static_cast<uint8_t*>(it.node) + 0x0C);
        alignas(std::string) uint8_t replaced_buf[sizeof(std::string)];
        fn_005AC4D0(replaced_buf, *key_str);
        std::string* replaced_str = reinterpret_cast<std::string*>(replaced_buf);

        void* lb_node = fn_005AD010(tree_34, replaced_str);
        void* head_34 = lift_field<void*>(tree_34, 0x04);

        bool found = (lb_node != head_34);
        if (found) {
            const std::string* lb_key = reinterpret_cast<const std::string*>(static_cast<uint8_t*>(lb_node) + 0x0C);
            if (*replaced_str < *lb_key) {
                found = false;
            }
        }

        InsertResult res{};
        if (found) {
            fn_005ADD30(tree_4c, &res, key_str);
        } else {
            fn_005ADD30(tree_40, &res, key_str);
        }

        replaced_str->~basic_string();
        fn_005AC8C0(&it);
    }

    (void)mem_00924EF4;
    (void)mem_00924FE0;
    (void)mem_00924FF4;
    (void)mem_00925134;
}
} // namespace lift_005AE720

// [0x005A0490]
namespace lift_005A0490 {
// @name NMData::BackGroundData::serializeNamedItemsToXml
// @class NMData::BackGroundData
// @summary Serializes a list of named items and their string vectors at this+0x650 into XML/child nodes under arg.
// @field Unknown +0x650 void* field_0x650


extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void* __thiscall ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
extern void __thiscall ext_0063F8D0(void* self); // clearOwnedObjects
extern void __thiscall ext_00640270(void* self, void* name); // assignOrCreateChild
extern void __thiscall ext_00667030(void* self); // advanceCursorSkipFlagged

extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F0C4;
extern const char* (__thiscall* mem_00924FF0)(void* self);
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void (*mem_00925134)(void); // "P{b"

namespace {
struct ListIter {
    void* container;
    void* node;
};

struct StdStringStorage {
    unsigned char raw[0x18];
};
} // namespace

void __thiscall fn_005A0490(void* self, void* arg) {
    char* base = static_cast<char*>(self);
    char* list_container = base + 0x650;

    ListIter it;
    it.container = list_container;
    it.node = *reinterpret_cast<void**>(*reinterpret_cast<void**>(list_container + 0x4));

    for (;;) {
        if (it.container == nullptr || it.container != list_container) {
            mem_00925134();
        }
        void* head = *reinterpret_cast<void**>(list_container + 0x4);
        if (it.node == head) {
            break;
        }

        void* child = ext_006404E0(arg, "VirtualMuscle");
        if (it.container == nullptr || it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x4)) {
            mem_00925134();
        }

        void* r1 = ext_00640110(child, mem_00A9F838);
        const char* s1 = mem_00924FF0(static_cast<char*>(it.node) + 0x0C);
        ext_0063F8D0(r1);
        StdStringStorage tmp1;
        mem_00924FE4(&tmp1, s1);
        ext_00640270(r1, &tmp1);
        mem_00924FF4(&tmp1);

        if (it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x4)) {
            mem_00925134();
        }

        char* node_base = static_cast<char*>(it.node);
        char* cur = *reinterpret_cast<char**>(node_base + 0x2C);
        if (cur > *reinterpret_cast<char**>(node_base + 0x30)) {
            mem_00925134();
        }

        for (;;) {
            char* end = *reinterpret_cast<char**>(node_base + 0x30);
            if (*reinterpret_cast<char**>(node_base + 0x2C) > end) {
                mem_00925134();
            }
            if (cur == end) {
                break;
            }
            if (cur >= *reinterpret_cast<char**>(node_base + 0x30)) {
                mem_00925134();
            }

            void* sub_child = ext_006404E0(child, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F0C4)));
            void* r2 = ext_00640110(sub_child, mem_00A9F838);
            const char* s2 = mem_00924FF0(cur);
            ext_0063F8D0(r2);
            StdStringStorage tmp2;
            mem_00924FE4(&tmp2, s2);
            ext_00640270(r2, &tmp2);
            mem_00924FF4(&tmp2);

            if (cur >= *reinterpret_cast<char**>(node_base + 0x30)) {
                mem_00925134();
            }
            cur += 0x1C;
        }

        ext_00667030(&it);
    }
}
} // namespace lift_005A0490

// [0x005A73B0]
namespace lift_005A73B0 {
struct MsvcString {
    uint32_t words[7];
};

extern void ext_005A0910(void* self, void* first_cont, void* first_node, void* last_cont, void* last_node); // TreeIterator_EraseRange_005A0910
extern void ext_005AE480(void* self, void* root); // ReleaseChainNodes
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void* ext_006A5C62(std::size_t size); // thunk_MFC80_ord_762
extern void* ext_005A7060(void* self); // GenericLoader::GenericLoader
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
extern void* ext_005A2140(void* self, MsvcString arg_str, void* obj); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::validateStateAndDelegate

extern int mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00A9F838;

static inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* host_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

[[noreturn]] static void msvc_invalid_parameter() {
    std::abort();
}

struct CheckedVectorIter {
    uint32_t container;
    uint32_t cont2;
    uint32_t ptr;
};

// @name rebuildTreeFromVector_005A73B0
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Clears the RB-tree at self+0x574, then for each matching element in arg0+0x24 allocates a 0x54-byte entry, initializes it, and inserts it into the tree.
// @field Unknown +0x574 void* tree_container
void fn_005A73B0(void* self, void* arg0) {
    (void)&mem_00925134;

    uint8_t* const tree = static_cast<uint8_t*>(self) + 0x574;
    void* const head = host_ptr(lift_field<uint32_t>(tree, 0x4));
    void* const begin_node = host_ptr(lift_field<uint32_t>(head, 0x0));

    ext_005A0910(tree, tree, begin_node, tree, head);

    void* const root = host_ptr(lift_field<uint32_t>(head, 0x4));
    ext_005AE480(tree, root);

    const uint32_t head_addr = lift_field<uint32_t>(tree, 0x4);
    void* const head_ptr = host_ptr(head_addr);
    lift_field<uint32_t>(head_ptr, 0x4) = head_addr;
    lift_field<uint32_t>(tree, 0x8) = 0;
    lift_field<uint32_t>(head_ptr, 0x0) = head_addr;
    lift_field<uint32_t>(head_ptr, 0x8) = head_addr;

    const uint32_t arg0_addr = guest_addr(arg0);
    if (arg0_addr == 0x00B53A34u || arg0_addr == 0x00B53B30u ||
        arg0_addr == 0x00B53AB0u || arg0_addr == 0x00B53A70u ||
        arg0_addr == 0x00B53AF0u) {
        return;
    }

    uint8_t* const vec = static_cast<uint8_t*>(arg0) + 0x24;
    const uint32_t vec_addr = guest_addr(vec);
    const uint32_t vec_begin = lift_field<uint32_t>(vec, 0x4);
    if (vec_begin > lift_field<uint32_t>(vec, 0x8)) {
        msvc_invalid_parameter();
    }

    CheckedVectorIter iter1{vec_addr, vec_addr, vec_begin};
    ext_00427A60(&iter1);

    const uint32_t vec_end = lift_field<uint32_t>(vec, 0x8);
    if (lift_field<uint32_t>(vec, 0x4) > vec_end) {
        msvc_invalid_parameter();
    }

    CheckedVectorIter iter2{vec_addr, vec_addr, vec_end};
    ext_00427A60(&iter2);

    while (true) {
        if (iter1.cont2 == 0 || iter1.cont2 != iter2.cont2) {
            msvc_invalid_parameter();
        }
        if (iter1.ptr >= iter2.ptr) {
            break;
        }

        void* raw = ext_006A5C62(0x54);
        void* obj = (raw != nullptr) ? ext_005A7060(raw) : nullptr;

        if (iter1.cont2 == 0) {
            msvc_invalid_parameter();
        }
        void* const cont = host_ptr(iter1.cont2);
        if (iter1.ptr >= lift_field<uint32_t>(cont, 0x8)) {
            msvc_invalid_parameter();
        }

        uint32_t elem = lift_field<uint32_t>(host_ptr(iter1.ptr), 0x0);
        const uint32_t obj_vtable = lift_field<uint32_t>(obj, 0x0);
        using InitFn = void (*)(void*, uint32_t);
        auto init_fn = reinterpret_cast<InitFn>(host_ptr(lift_field<uint32_t>(host_ptr(obj_vtable), 0x4)));
        init_fn(obj, elem);

        if (iter1.ptr >= lift_field<uint32_t>(cont, 0x8)) {
            msvc_invalid_parameter();
        }

        const char* const name = static_cast<const char*>(host_ptr(mem_00A9F838));
        uint32_t elem2 = lift_field<uint32_t>(host_ptr(iter1.ptr), 0x0);
        void* const found = host_ptr(ext_0063EFE0(host_ptr(elem2), name));

        const uint32_t found_vtable = lift_field<uint32_t>(found, 0x0);
        using GetNameFn = void (*)(void*, MsvcString*);
        auto get_name_fn = reinterpret_cast<GetNameFn>(host_ptr(lift_field<uint32_t>(host_ptr(found_vtable), 0x8)));
        MsvcString tmp_str{};
        get_name_fn(found, &tmp_str);

        ext_005A2140(tree, tmp_str, obj);

        if (iter1.ptr >= lift_field<uint32_t>(cont, 0x8)) {
            msvc_invalid_parameter();
        }
        iter1.ptr += 4;
        ext_00427A60(&iter1);
    }
}
} // namespace lift_005A73B0

// [0x005ABD70] sub_005ABD70 (175 bytes)
namespace lift_005ABD70 {
extern void* ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void (*mem_00924FE8)(void* self);

// @name AnimatableTransformSub::AnimatableTransformSub
// @class AnimatableTransformSub
// @summary Constructs an AnimatableTransform-derived object: calls AnimatableTransform::AnimatableTransform, installs vtables at +0x00/+0x04/+0x08/+0x0C/+0x150, zeroes fields at +0x154..+0x16C, constructs a std::string at +0x170, zeroes +0x18C and +0x190, and returns this.
// @field AnimatableTransformSub +0x00 DWORD vtable0 (set to 0x0095F3AC)
// @field AnimatableTransformSub +0x04 DWORD vtable1 (set to 0x0095F364)
// @field AnimatableTransformSub +0x08 DWORD vtable2 (set to 0x0095F324)
// @field AnimatableTransformSub +0x0C DWORD vtable3 (set to 0x0095F2D4)
// @field AnimatableTransformSub +0x150 DWORD vtable4 (set to 0x00928EAC, then 0x0095F2C0)
// @field AnimatableTransformSub +0x154 DWORD field_0x154 (zeroed)
// @field AnimatableTransformSub +0x158 float field_0x158 (zeroed)
// @field AnimatableTransformSub +0x15C float field_0x15c (zeroed)
// @field AnimatableTransformSub +0x160 float field_0x160 (zeroed)
// @field AnimatableTransformSub +0x164 float field_0x164 (zeroed)
// @field AnimatableTransformSub +0x168 float field_0x168 (zeroed)
// @field AnimatableTransformSub +0x16C float field_0x16c (zeroed)
// @field AnimatableTransformSub +0x170 std::string field_0x170 (default-constructed via mem_00924FE8)
// @field AnimatableTransformSub +0x18C BYTE field_0x18c (zeroed)
// @field AnimatableTransformSub +0x190 DWORD field_0x190 (zeroed)
void* fn_005ABD70(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_0058F200(self);

    lift_field<DWORD>(obj, 0x150) = 0x00928EAC;
    lift_field<DWORD>(obj, 0x00) = 0x0095F3AC;
    lift_field<DWORD>(obj, 0x04) = 0x0095F364;
    lift_field<DWORD>(obj, 0x08) = 0x0095F324;
    lift_field<DWORD>(obj, 0x0C) = 0x0095F2D4;
    lift_field<DWORD>(obj, 0x150) = 0x0095F2C0;

    lift_field<DWORD>(obj, 0x154) = 0;
    lift_field<float>(obj, 0x160) = 0.0f;
    lift_field<float>(obj, 0x15C) = 0.0f;
    lift_field<float>(obj, 0x158) = 0.0f;
    lift_field<float>(obj, 0x16C) = 0.0f;
    lift_field<float>(obj, 0x168) = 0.0f;
    lift_field<float>(obj, 0x164) = 0.0f;

    mem_00924FE8(obj + 0x170);

    lift_field<BYTE>(obj, 0x18C) = 0;
    lift_field<DWORD>(obj, 0x190) = 0;

    return self;
}
} // namespace lift_005ABD70

// [0x005A7B30]
namespace lift_005A7B30 {
struct MsvcString {
    uint32_t words[7];
};

extern void ext_005A0910(void* self, void* first_cont, void* first_node, void* last_cont, void* last_node); // TreeIterator_EraseRange_005A0910
extern void ext_005AE480(void* self, void* root); // ReleaseChainNodes
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void* ext_006A5C62(std::size_t size); // thunk_MFC80_ord_762
extern void* ext_005A71E0(void* self); // VMCSModes::DefaultImplementation::DefaultImplementation
extern void ext_00623790(void* self, void* arg0); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::deserialize_00623790
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
extern void ext_005A7320(void* self, const MsvcString* name, void* item); // insertNamedEntry

extern int mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00A9F838;
extern int mem_00924FF4; // MSVCP80!std::basic_string::~basic_string

static inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* host_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

[[noreturn]] static void msvc_invalid_parameter() {
    std::abort();
}

struct CheckedVectorIter {
    uint32_t container;
    uint32_t cont2;
    uint32_t ptr;
};

// @name rebuildTreeFromVector_005A7B30
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Clears the RB-tree at self+0x568, then for each matching element in arg0+0x24 allocates a 0x2C-byte entry, deserializes it, and inserts it into the tree.
// @field Unknown +0x568 void* tree_container
void fn_005A7B30(void* self, void* arg0) {
    (void)&mem_00925134;
    (void)&mem_00924FF4;

    uint8_t* const tree = static_cast<uint8_t*>(self) + 0x568;
    void* const head = host_ptr(lift_field<uint32_t>(tree, 0x4));
    void* const begin_node = host_ptr(lift_field<uint32_t>(head, 0x0));

    ext_005A0910(tree, tree, begin_node, tree, head);

    void* const root = host_ptr(lift_field<uint32_t>(head, 0x4));
    ext_005AE480(tree, root);

    const uint32_t head_addr = lift_field<uint32_t>(tree, 0x4);
    void* const head_ptr = host_ptr(head_addr);
    lift_field<uint32_t>(head_ptr, 0x4) = head_addr;
    lift_field<uint32_t>(tree, 0x8) = 0;
    lift_field<uint32_t>(head_ptr, 0x0) = head_addr;
    lift_field<uint32_t>(head_ptr, 0x8) = head_addr;

    const uint32_t arg0_addr = guest_addr(arg0);
    if (arg0_addr == 0x00B53A34u || arg0_addr == 0x00B53B30u ||
        arg0_addr == 0x00B53AB0u || arg0_addr == 0x00B53A70u ||
        arg0_addr == 0x00B53AF0u) {
        return;
    }

    uint8_t* const vec = static_cast<uint8_t*>(arg0) + 0x24;
    const uint32_t vec_addr = guest_addr(vec);

    const uint32_t vec_begin = lift_field<uint32_t>(vec, 0x4);
    if (vec_begin > lift_field<uint32_t>(vec, 0x8)) {
        msvc_invalid_parameter();
    }
    CheckedVectorIter it{vec_addr, vec_addr, vec_begin};
    ext_00427A60(&it);

    const uint32_t vec_end = lift_field<uint32_t>(vec, 0x8);
    if (lift_field<uint32_t>(vec, 0x4) > vec_end) {
        msvc_invalid_parameter();
    }
    CheckedVectorIter end_it{vec_addr, vec_addr, vec_end};
    ext_00427A60(&end_it);

    while (true) {
        if (it.cont2 == 0 || it.cont2 != end_it.cont2) {
            msvc_invalid_parameter();
        }
        if (it.ptr >= end_it.ptr) {
            break;
        }

        void* const allocated = ext_006A5C62(0x2Cu);
        void* const entry = allocated ? ext_005A71E0(allocated) : nullptr;

        if (it.cont2 == 0 || it.ptr >= lift_field<uint32_t>(host_ptr(it.cont2), 0x8)) {
            msvc_invalid_parameter();
        }

        void* const elem = host_ptr(lift_field<uint32_t>(host_ptr(it.ptr), 0x0));
        ext_00623790(entry, elem);

        if (it.ptr >= lift_field<uint32_t>(host_ptr(it.cont2), 0x8)) {
            msvc_invalid_parameter();
        }

        void* const elem2 = host_ptr(lift_field<uint32_t>(host_ptr(it.ptr), 0x0));
        const char* const name_key = reinterpret_cast<const char*>(host_ptr(mem_00A9F838));
        void* const item = host_ptr(ext_0063EFE0(elem2, name_key));

        using GetNameFn = MsvcString*(__thiscall*)(void*, MsvcString*);
        void* const vtable = host_ptr(lift_field<uint32_t>(item, 0x0));
        GetNameFn const get_name = reinterpret_cast<GetNameFn>(host_ptr(lift_field<uint32_t>(vtable, 0x8)));

        MsvcString tmp_str{};
        MsvcString* const name_ptr = get_name(item, &tmp_str);
        ext_005A7320(self, name_ptr, entry);

        if (it.ptr >= lift_field<uint32_t>(host_ptr(it.cont2), 0x8)) {
            msvc_invalid_parameter();
        }

        it.ptr += 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_005A7B30

// [0x005A4150]
namespace lift_005A4150 {
// @name lookupNamedObject_005A4150
// @class VMCSModes::DefaultImplementation
// @summary Looks up a string key in the object's tree map at +0x55C and returns the pointer at +0x3C, or logs to std::cout and throws an exception.
// @field Unknown +0x55C TreeMap field_0x55C

struct StringParam28 {
    uint32_t words[7];
};

extern void* __thiscall ext_005DF5C0(void* self, StringParam28 key); // TreeMap::findValue
extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
extern void __cdecl ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void* mem_00924E94;
extern void* mem_00924E98;
extern void* mem_00A9EE64;
extern void* mem_00924FE4;

using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);
using StringCstrCtor = void* (__thiscall*)(void* self, const char* s);
using OstreamInsertStringFn = void* (__cdecl*)(void* os, const void* str);
using OstreamManipFn = void* (__thiscall*)(void* os, void* manip);

void* __thiscall fn_005A4150(void* self, const void* key) {
    StringParam28 keyParam{};
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(&keyParam, key);

    void* found = ext_005DF5C0(static_cast<uint8_t*>(self) + 0x55C, keyParam);
    if (found != nullptr) {
        return *reinterpret_cast<void**>(static_cast<uint8_t*>(found) + 0x3C);
    }

    void* os = ext_00435D00(mem_00924FA0, "Effector with the name ");
    os = reinterpret_cast<OstreamInsertStringFn>(mem_00924E94)(os, key);
    os = ext_00435D00(os, " could not be found.");
    reinterpret_cast<OstreamManipFn>(mem_00924E98)(os, mem_00924E90);

    uint8_t msgBuf[0x1C]{};
    reinterpret_cast<StringCstrCtor>(mem_00924FE4)(msgBuf, static_cast<const char*>(mem_00A9EE64));

    uint8_t excBuf[0x60]{};
    ext_0041FF30(excBuf, msgBuf, key);
    ext_006A6DD2(excBuf, reinterpret_cast<void*>(0x009D3748));

    return nullptr;
}
} // namespace lift_005A4150

// [0x005AED80]
namespace lift_005AED80 {
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924E98;

extern void* ext_00664C60(void* out, const void* src); // trimmedStringCopy_00664C60
extern void* __thiscall ext_005ADD30(void* self, void* ret, const void* val); // TreeMap::insertUnique
extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern void* __thiscall ext_00674150(void* self, const void* key); // StringMapTree::findOrInsertValue

// @name NodeRegistry::registerNodeRecursive
// @class NodeRegistry
// @summary Recursively registers a node and its children by trimmed name into a set, vector, and map, logging empty or duplicate names.
// @field NodeRegistry +0x1c uint8_t[12] field_0x1c
// @field NodeRegistry +0x5c uint8_t[12] field_0x5c
// @field NodeRegistry +0x68 uint8_t[12] field_0x68
void __thiscall fn_005AED80(uint8_t* self, uint8_t* node) {
    using GetNameFn = void* (__thiscall *)(void*, void*);
    using EmptyFn = uint8_t (__thiscall *)(void*);
    using DtorFn = void (__thiscall *)(void*);
    using OstreamStrFn = void* (*)(void*, const void*);
    using OstreamManipFn = void* (__thiscall *)(void*, void*);
    using NoInfoFn = void (*)();

    auto emptyFn = reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC));
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto endlManip = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
    auto coutPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
    auto ostreamStr = reinterpret_cast<OstreamStrFn>(static_cast<uintptr_t>(mem_00924E94));
    auto ostreamManip = reinterpret_cast<OstreamManipFn>(static_cast<uintptr_t>(mem_00924E98));
    auto noinfo = reinterpret_cast<NoInfoFn>(static_cast<uintptr_t>(mem_00925134));

    uint32_t* vt = *reinterpret_cast<uint32_t**>(node);
    auto getName = reinterpret_cast<GetNameFn>(static_cast<uintptr_t>(vt[3]));
    uint8_t nameStr[28];
    getName(node, nameStr);

    uint8_t trimmedStr[28];
    void* trimmed = ext_00664C60(trimmedStr, nameStr);
    bool nonEmpty = (emptyFn(trimmed) == 0);
    strDtor(trimmedStr);

    if (!nonEmpty) {
        void* os = ext_00435D00(coutPtr, "Found unnamed node");
        ostreamManip(os, endlManip);
        strDtor(nameStr);
        return;
    }

    uint8_t insertRes[12];
    void* res = ext_005ADD30(self + 0x1c, insertRes, nameStr);
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(res) + 0x8) == 0) {
        void* os = ext_00435D00(coutPtr, "Node ");
        os = ostreamStr(os, nameStr);
        os = ext_00435D00(os, " is not unique!");
        ostreamManip(os, endlManip);
        strDtor(nameStr);
        return;
    }

    ext_0040ECB0(self + 0x68, nameStr);
    void* mapped = ext_00674150(self + 0x5c, nameStr);
    *reinterpret_cast<void**>(mapped) = node;

    uint32_t it = *reinterpret_cast<uint32_t*>(node + 0x80);
    if (it > *reinterpret_cast<uint32_t*>(node + 0x84)) noinfo();
    for (;;) {
        uint32_t end = *reinterpret_cast<uint32_t*>(node + 0x84);
        if (*reinterpret_cast<uint32_t*>(node + 0x80) > end) noinfo();
        if (it == end) break;
        if (it >= *reinterpret_cast<uint32_t*>(node + 0x84)) noinfo();
        uint8_t* child = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(it));
        fn_005AED80(self, child);
        if (it >= *reinterpret_cast<uint32_t*>(node + 0x84)) noinfo();
        it += 4;
    }

    strDtor(nameStr);
}
} // namespace lift_005AED80

// [0x005ABA70] sub_005ABA70 (241 bytes)
namespace lift_005ABA70 {
extern void* __thiscall ext_0058F2F0(void* self, const void* other); // AnimatableTransform::AnimatableTransform
extern int mem_008A2518;
extern int mem_00924FE0;
extern int mem_00928EAC; // "@ @"
extern int mem_0095F2C0;
extern int mem_0095F2D4;
extern int mem_0095F324;
extern int mem_0095F364; // "PmX"
extern int mem_0095F3AC;

// @name AnimatableTransformDerived::AnimatableTransformDerived
// @class AnimatableTransformDerived
// @summary Copy-constructs a derived AnimatableTransform object, installing vtables, copying float/uint32 fields, copy-constructing the std::string at +0x170, copying flag +0x18C, and zeroing +0x190.
// @field AnimatableTransformDerived +0x00 void* vtable_0
// @field AnimatableTransformDerived +0x04 void* vtable_1
// @field AnimatableTransformDerived +0x08 void* vtable_2
// @field AnimatableTransformDerived +0x0C void* vtable_3
// @field AnimatableTransformDerived +0x150 void* vtable_150
// @field AnimatableTransformDerived +0x154 uint32_t field_0x154
// @field AnimatableTransformDerived +0x158 float field_0x158
// @field AnimatableTransformDerived +0x15C float field_0x15C
// @field AnimatableTransformDerived +0x160 float field_0x160
// @field AnimatableTransformDerived +0x164 float field_0x164
// @field AnimatableTransformDerived +0x168 float field_0x168
// @field AnimatableTransformDerived +0x16C float field_0x16C
// @field AnimatableTransformDerived +0x170 uint8_t std_string_0x170
// @field AnimatableTransformDerived +0x18C uint8_t field_0x18C
// @field AnimatableTransformDerived +0x190 uint32_t field_0x190
void* __thiscall fn_005ABA70(void* self, const void* other) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);
    (void)&mem_008A2518; // SEH handler reference from the original prologue

    ext_0058F2F0(self, other);

    *reinterpret_cast<void**>(dst + 0x150) = &mem_00928EAC;
    *reinterpret_cast<void**>(dst + 0x00) = &mem_0095F3AC;
    *reinterpret_cast<void**>(dst + 0x04) = &mem_0095F364;
    *reinterpret_cast<void**>(dst + 0x08) = &mem_0095F324;
    *reinterpret_cast<void**>(dst + 0x0C) = &mem_0095F2D4;
    *reinterpret_cast<void**>(dst + 0x150) = &mem_0095F2C0;

    *reinterpret_cast<uint32_t*>(dst + 0x154) = *reinterpret_cast<const uint32_t*>(src + 0x154);
    *reinterpret_cast<float*>(dst + 0x158) = *reinterpret_cast<const float*>(src + 0x158);
    *reinterpret_cast<float*>(dst + 0x15C) = *reinterpret_cast<const float*>(src + 0x15C);
    *reinterpret_cast<float*>(dst + 0x160) = *reinterpret_cast<const float*>(src + 0x160);
    *reinterpret_cast<float*>(dst + 0x164) = *reinterpret_cast<const float*>(src + 0x164);
    *reinterpret_cast<float*>(dst + 0x168) = *reinterpret_cast<const float*>(src + 0x168);
    *reinterpret_cast<float*>(dst + 0x16C) = *reinterpret_cast<const float*>(src + 0x16C);

    using string_copy_ctor_t = void(__thiscall*)(void*, const void*);
    reinterpret_cast<string_copy_ctor_t>(static_cast<uintptr_t>(mem_00924FE0))(dst + 0x170, src + 0x170);

    dst[0x18C] = src[0x18C];
    *reinterpret_cast<uint32_t*>(dst + 0x190) = 0;

    return self;
}
} // namespace lift_005ABA70

// [0x005AFB30]
namespace lift_005AFB30 {
void* __thiscall ext_005AD180(void* self);
void* __thiscall ext_0059F5C0(void* self);
void* __thiscall ext_0046A3C0(void* self);
void* __thiscall ext_00697290(void* self, uint32_t a1, uint32_t a2);

static void init_rb_tree_29(uint8_t* tree) {
    auto* head = static_cast<uint8_t*>(ext_005AD180(tree));
    auto head_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head));
    *reinterpret_cast<uint32_t*>(tree + 0x04) = head_addr;
    *(head + 0x29) = 1;
    *reinterpret_cast<uint32_t*>(head + 0x04) = head_addr;
    *reinterpret_cast<uint32_t*>(head + 0x00) = head_addr;
    *reinterpret_cast<uint32_t*>(head + 0x08) = head_addr;
    *reinterpret_cast<uint32_t*>(tree + 0x08) = 0;
}

static void init_rb_tree_2d(uint8_t* tree) {
    auto* head = static_cast<uint8_t*>(ext_0059F5C0(tree));
    auto head_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head));
    *reinterpret_cast<uint32_t*>(tree + 0x04) = head_addr;
    *(head + 0x2D) = 1;
    *reinterpret_cast<uint32_t*>(head + 0x04) = head_addr;
    *reinterpret_cast<uint32_t*>(head + 0x00) = head_addr;
    *reinterpret_cast<uint32_t*>(head + 0x08) = head_addr;
    *reinterpret_cast<uint32_t*>(tree + 0x08) = 0;
}

static void init_rb_tree_11(uint8_t* tree) {
    auto* head = static_cast<uint8_t*>(ext_0046A3C0(tree));
    auto head_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head));
    *reinterpret_cast<uint32_t*>(tree + 0x04) = head_addr;
    *(head + 0x11) = 1;
    *reinterpret_cast<uint32_t*>(head + 0x04) = head_addr;
    *reinterpret_cast<uint32_t*>(head + 0x00) = head_addr;
    *reinterpret_cast<uint32_t*>(head + 0x08) = head_addr;
    *reinterpret_cast<uint32_t*>(tree + 0x08) = 0;
}

// @name ctor_005AFB30
// @summary Constructor that initializes ten RB-tree containers, installs a vtable, constructs a PropertyManager-based subobject, and initializes float/pointer fields.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x4C uint8_t field_0x4C
// @field Unknown +0x58 uint32_t vtable_0x58
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C uint32_t field_0x6C
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x7C uint32_t field_0x7C
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x94 uint8_t field_0x94
// @field Unknown +0xA0 uint8_t field_0xA0
// @field Unknown +0x200 float field_0x200
// @field Unknown +0x204 float field_0x204
// @field Unknown +0x208 float field_0x208
// @field Unknown +0x20C float field_0x20C
// @field Unknown +0x210 uint32_t field_0x210
// @field Unknown +0x214 uint32_t field_0x214
void* __thiscall fn_005AFB30(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = a0;

    static constexpr uint32_t kTreeOffsets[] = {0x04, 0x10, 0x1C, 0x28, 0x34, 0x40, 0x4C};
    for (uint32_t off : kTreeOffsets) {
        init_rb_tree_29(base + off);
    }

    *reinterpret_cast<uint32_t*>(base + 0x58) = 0x0095F6C4u;
    init_rb_tree_2d(base + 0x5C);

    *reinterpret_cast<uint32_t*>(base + 0x6C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x70) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x74) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x7C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x80) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x84) = 0;

    init_rb_tree_11(base + 0x88);
    init_rb_tree_11(base + 0x94);

    ext_00697290(base + 0xA0, a1, a2);

    *reinterpret_cast<float*>(base + 0x200) = 1.0f;
    *reinterpret_cast<float*>(base + 0x204) = 0.0f;
    *reinterpret_cast<float*>(base + 0x208) = 0.0f;
    *reinterpret_cast<float*>(base + 0x20C) = 0.0f;
    *reinterpret_cast<uint32_t*>(base + 0x210) = a2;
    *reinterpret_cast<uint32_t*>(base + 0x214) = a3;

    return self;
}
} // namespace lift_005AFB30

// [0x005A9970] sub_005A9970 (578 bytes)
namespace lift_005A9970 {
extern uint32_t mem_00924FF4;

struct TreeIter_005A9970 {
    void* cont;
    void* node;
};

extern TreeIter_005A9970* ext_004AE420(void* self, TreeIter_005A9970* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_00495AB0(void* self); // destroyVectorOwner
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void ext_00675650(void* self); // thunk_DestroyOwnedRangeAndFree
extern void ext_005A6650(void* self); // ReleaseOwnedNode
extern void ext_0060B2B0(void* self); // NMData::DisabledCollisionPairList::initOwnedMembers
extern void ext_005A66D0(void* self); // ReleaseOwnedNode
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_005EF450(void* self); // Object::destroyAndRelease
extern void ext_00401D20(void* self); // Object::~Object_scalar
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

static inline void call_virtual_dtor(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using DtorFn = void (*)(void*, int);
    reinterpret_cast<DtorFn>(vtable[0])(obj, 1);
}

// @name destroy_005A9970
// @summary Destructor that resets vtables, clears owned tree/vector/pointer/string members, and runs base teardowns.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x10 uint32_t vtable_0x10
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x158 uint32_t vtable_0x158
// @field Unknown +0x15C uint32_t vtable_0x15C
// @field Unknown +0x160 uint8_t subobj_0x160
// @field Unknown +0x458 uint8_t str_0x458
// @field Unknown +0x474 uint8_t str_0x474
// @field Unknown +0x490 uint8_t str_0x490
// @field Unknown +0x4AC uint8_t str_0x4AC
// @field Unknown +0x4F8 uint8_t geometry_0x4F8
// @field Unknown +0x544 uint8_t node_0x544
// @field Unknown +0x550 uint8_t node_0x550
// @field Unknown +0x55C uint8_t node_0x55C
// @field Unknown +0x568 uint8_t node_0x568
// @field Unknown +0x574 uint8_t node_0x574
// @field Unknown +0x580 uint8_t node_0x580
// @field Unknown +0x58C uint8_t node_0x58C
// @field Unknown +0x598 uint8_t node_0x598
// @field Unknown +0x5A4 uint8_t node_0x5A4
// @field Unknown +0x5B0 uint8_t subobj_0x5B0
// @field Unknown +0x5E0 uint8_t node_0x5E0
// @field Unknown +0x5EC void* field_0x5EC
// @field Unknown +0x5FC void* field_0x5FC
// @field Unknown +0x608 uint8_t subobj_0x608
// @field Unknown +0x620 uint8_t subobj_0x620
// @field Unknown +0x64C uint32_t vtable_0x64C
// @field Unknown +0x650 uint8_t tree_0x650
void fn_005A9970(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x0095EA9Cu;
    lift_field<uint32_t>(base, 0x04) = 0x0095E9ACu;
    lift_field<uint32_t>(base, 0x08) = 0x0095E964u;
    lift_field<uint32_t>(base, 0x0C) = 0x0095E924u;
    lift_field<uint32_t>(base, 0x10) = 0x0095E8D4u;
    lift_field<uint32_t>(base, 0x154) = 0x0095E8BCu;
    lift_field<uint32_t>(base, 0x158) = 0x0095E8B4u;
    lift_field<uint32_t>(base, 0x15C) = 0x0095E8ACu;
    lift_field<uint32_t>(base, 0x64C) = 0x00941F10u;

    uint8_t* const tree = base + 0x650;
    void* const head = lift_field<void*>(tree, 0x04);
    void* const firstNode = *static_cast<void**>(head);
    TreeIter_005A9970 iter;
    ext_004AE420(tree, &iter, tree, firstNode, tree, head);
    ext_006A5C5C(lift_field<void*>(tree, 0x04));
    lift_field<void*>(tree, 0x04) = nullptr;
    lift_field<uint32_t>(tree, 0x08) = 0u;

    ext_00495AB0(base + 0x620);
    ext_00493D90(base + 0x608);

    void* const obj5fc = lift_field<void*>(base, 0x5FC);
    if (obj5fc != nullptr) {
        ext_00675650(obj5fc);
        ext_006A5C5C(obj5fc);
    }

    void* const obj5ec = lift_field<void*>(base, 0x5EC);
    if (obj5ec != nullptr) {
        call_virtual_dtor(obj5ec);
    }

    ext_005A6650(base + 0x5E0);
    ext_0060B2B0(base + 0x5B0);
    ext_005A6650(base + 0x5A4);
    ext_005A6650(base + 0x598);
    ext_005A6650(base + 0x58C);
    ext_005A66D0(base + 0x580);
    ext_005A6650(base + 0x574);
    ext_005A6650(base + 0x568);
    ext_005A6650(base + 0x55C);
    ext_005A6650(base + 0x550);
    ext_005A6650(base + 0x544);
    ext_005B1870(base + 0x4F8);

    using StringDtor = void (*)(void*);
    const auto string_dtor = reinterpret_cast<StringDtor>(static_cast<uintptr_t>(mem_00924FF4));
    string_dtor(base + 0x4AC);
    string_dtor(base + 0x490);
    string_dtor(base + 0x474);
    string_dtor(base + 0x458);

    ext_005EF450(base + 0x160);
    ext_00401D20(base + 0x04);
    ext_0065C660(base);
}
} // namespace lift_005A9970

// [0x005A63F0]
namespace lift_005A63F0 {
// @name collectUnmatchedNamedObjects
// @class MetaBodyJointSelection
// @summary Sorts a pointer vector, iterates a tree map of string-keyed entries with string lists, and appends named objects whose list has no entry matching the sorted vector to an output vector.
// @field Obj +0x598 void* treeMapLookup
// @field Obj +0x650 void* treeContainer
// @field Obj +0x654 void* treeHead

struct MsvcStringParam {
    uint8_t bytes[0x1C];
};

extern void ext_005A4740(DWORD* first, DWORD* last, int ideal); // introsortLoopDWORD
extern void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue
extern void* __thiscall ext_005A0F70(void* self, const MsvcStringParam* key); // findNamedObject
extern void __thiscall ext_00667030(void* self); // advanceCursorSkipFlagged
extern void __thiscall ext_0059A140(void* self, void* out, void* pos, const void* value); // vectorRangeInsertHelper

extern void (__cdecl* mem_00925134)(); // "P{b"
extern void (__thiscall* mem_00924FE0)(void* self, const void* other);

struct TreeIter {
    void* container;
    uint8_t* node;
};

struct PtrVec {
    uint32_t pad;
    DWORD* first;
    DWORD* last;
    DWORD* end_cap;
};

extern void __thiscall fn_005A63F0(void* self, PtrVec* filterVec, PtrVec* outVec) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);

    if (filterVec->first > filterVec->last) {
        mem_00925134();
    }
    DWORD* first = filterVec->first;
    DWORD* last = filterVec->last;
    if (first > last) {
        mem_00925134();
    }
    ext_005A4740(first, last, static_cast<int>(last - first));

    void* container = selfBytes + 0x650;
    uint8_t* head = lift_field<uint8_t*>(selfBytes, 0x654);
    TreeIter iter{container, *reinterpret_cast<uint8_t**>(head)};

    while (true) {
        uint8_t* curHead = lift_field<uint8_t*>(selfBytes, 0x654);
        if (!iter.container || iter.container != selfBytes + 0x650) {
            mem_00925134();
        }
        if (iter.node == curHead) {
            break;
        }
        if (!iter.container || iter.node == *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(iter.container) + 4)) {
            mem_00925134();
        }

        const MsvcStringParam* nodeName = reinterpret_cast<const MsvcStringParam*>(iter.node + 0x0C);
        uint8_t* strBegin = lift_field<uint8_t*>(iter.node, 0x2C);
        uint8_t* strEnd = lift_field<uint8_t*>(iter.node, 0x30);
        if (strBegin > strEnd) {
            mem_00925134();
        }

        bool matched = false;
        for (uint8_t* strIt = strBegin; strIt != strEnd; strIt += 0x1C) {
            if (strIt >= lift_field<uint8_t*>(iter.node, 0x30)) {
                mem_00925134();
            }

            MsvcStringParam keyCopy;
            mem_00924FE0(&keyCopy, strIt);
            DWORD val = static_cast<DWORD>(reinterpret_cast<uintptr_t>(ext_005DF5C0(selfBytes + 0x598, keyCopy)));

            DWORD* searchEnd = filterVec->last;
            DWORD* searchBegin = filterVec->first;
            if (searchBegin > searchEnd) {
                mem_00925134();
            }

            intptr_t count = searchEnd - searchBegin;
            DWORD* pos = searchBegin;
            while (count > 0) {
                intptr_t half = count / 2;
                if (pos[half] < val) {
                    pos += half + 1;
                    count -= half + 1;
                } else {
                    count = half;
                }
            }

            if (pos != searchEnd && val >= *pos) {
                matched = true;
                break;
            }
        }

        if (!matched) {
            void* obj = ext_005A0F70(self, nodeName);
            DWORD objVal = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
            DWORD* outFirst = outVec->first;
            intptr_t size = outFirst ? (outVec->last - outFirst) : 0;
            intptr_t cap = outFirst ? (outVec->end_cap - outFirst) : 0;
            if (outFirst && size < cap) {
                *outVec->last = objVal;
                outVec->last += 1;
            } else {
                DWORD* outLast = outVec->last;
                if (outFirst > outLast) {
                    mem_00925134();
                }
                void* dummyOut = nullptr;
                ext_0059A140(outVec, &dummyOut, outLast, &objVal);
            }
        }

        ext_00667030(&iter);
    }
}
} // namespace lift_005A63F0

// [0x005A0D10]
namespace lift_005A0D10 {
extern void* __cdecl ext_00665010(void* self); // StringBeginEndDispatch
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged

extern int mem_00924FE0;
extern int mem_00925134; // "P{b"
extern int mem_00924FC4;
extern int mem_00924FF4;
extern int mem_00924FDC;

// @name FBXIO::findChildByName_005A0D10
// @class FBXIO
// @summary Searches child lists at +0x5A4, member at +0x160, and list at +0x58C for an object whose normalized name matches arg0.
// @field Unknown +0x160 void* field_0x160
// @field Unknown +0x58C void* field_0x58C
// @field Unknown +0x5A4 void* field_0x5A4
// @field ListNode +0x28 void* targetObj
extern void* __thiscall fn_005A0D10(void* self, const void* arg0) {
    using StrCtorFn = void(__thiscall*)(void*, const void*);
    using StrAssignFn = void*(__thiscall*)(void*, const void*);
    using StrDtorFn = void(__thiscall*)(void*);
    using StrEqFn = bool(__cdecl*)(const void*, const void*);
    using InvalidParamFn = void(__cdecl*)();
    using GetNameVFn = const void*(__thiscall*)(void*);

    auto str_ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE0);
    auto str_assign = *reinterpret_cast<StrAssignFn*>(&mem_00924FDC);
    auto str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    auto str_eq = *reinterpret_cast<StrEqFn*>(&mem_00924FC4);
    auto invalid_parameter_noinfo = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);

    void* result = nullptr;

    alignas(4) uint8_t localStr[0x1C];
    str_ctor(localStr, arg0);
    ext_00665010(localStr);

    auto searchList = [&](uint8_t* listContainer, bool assignNormalized) {
        struct Cursor {
            void* cont;
            void* node;
        };
        Cursor cur{
            listContainer,
            lift_field<void*>(lift_field<void*>(listContainer, 0x4), 0x0)
        };

        for (;;) {
            void* head = lift_field<void*>(listContainer, 0x4);
            if (cur.cont == nullptr || cur.cont != listContainer) {
                invalid_parameter_noinfo();
            }
            if (cur.node == head) {
                break;
            }
            if (cur.cont == nullptr) {
                invalid_parameter_noinfo();
            }
            if (cur.node == lift_field<void*>(cur.cont, 0x4)) {
                invalid_parameter_noinfo();
            }

            void* obj = lift_field<void*>(cur.node, 0x28);
            void** vtable = *reinterpret_cast<void***>(obj);
            auto getName = reinterpret_cast<GetNameVFn>(vtable[0x24 / 4]);
            const void* name = getName(obj);

            alignas(4) uint8_t tmpStr[0x1C];
            str_ctor(tmpStr, name);
            void* norm = ext_00665010(tmpStr);
            if (assignNormalized) {
                str_assign(tmpStr, norm);
            }

            if (str_eq(localStr, tmpStr)) {
                if (cur.node == lift_field<void*>(cur.cont, 0x4)) {
                    invalid_parameter_noinfo();
                }
                result = lift_field<void*>(cur.node, 0x28);
            }

            str_dtor(tmpStr);
            ext_00673C20(&cur);
        }
    };

    searchList(static_cast<uint8_t*>(self) + 0x5A4, false);

    if (result == nullptr) {
        void* obj160 = static_cast<uint8_t*>(self) + 0x160;
        void** vtable = *reinterpret_cast<void***>(obj160);
        auto getName = reinterpret_cast<GetNameVFn>(vtable[0x24 / 4]);
        const void* name = getName(obj160);

        alignas(4) uint8_t tmpStr[0x1C];
        str_ctor(tmpStr, name);
        ext_00665010(tmpStr);
        if (str_eq(localStr, tmpStr)) {
            result = obj160;
        }
        str_dtor(tmpStr);
    }

    if (result == nullptr) {
        searchList(static_cast<uint8_t*>(self) + 0x58C, true);
    }

    str_dtor(localStr);
    return result;
}
} // namespace lift_005A0D10

// [0x005AFD70]
namespace lift_005AFD70 {
extern void ext_00697210(void* self); // InitSubobjects
extern void* ext_0046A810(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void ext_004026E0(void* self); // std_vector_string_Tidy
extern void* ext_005AEC70(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void* ext_005AE4E0(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange

using EraseRangeFn = void* (*)(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);

static void erase_tree_at(void* self, size_t offset, EraseRangeFn erase_fn) {
    uint32_t ret[4] = {};
    void* tree = static_cast<uint8_t*>(self) + offset;
    void* head = lift_field<void*>(tree, 0x04);
    void* first = *static_cast<void**>(head);
    erase_fn(tree, ret, tree, first, tree, head);
    ext_006A5C5C(lift_field<void*>(tree, 0x04));
    lift_field<void*>(tree, 0x04) = nullptr;
    lift_field<uint32_t>(tree, 0x08) = 0;
}

// @name destroy_005AFD70
// @summary Destroys subobject at +0xa0, erases trees at +0x94/+0x88, frees buffer at +0x7c and tidies vector at +0x68, sets vtable at +0x58, and erases trees at +0x5c/+0x4c/+0x40/+0x34/+0x28/+0x1c/+0x10/+0x04.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x1c uint8_t field_0x1c
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x4c uint8_t field_0x4c
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint8_t field_0x5c
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0x7c void* field_0x7c
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x94 uint8_t field_0x94
// @field Unknown +0xa0 uint8_t field_0xa0
void fn_005AFD70(void* self) {
    // SEH frame push/pop (fs:[0] unwind state) is not modeled; exception path omitted.
    ext_00697210(static_cast<uint8_t*>(self) + 0xa0);

    erase_tree_at(self, 0x94, ext_0046A810);
    erase_tree_at(self, 0x88, ext_0046A810);

    void* buf = lift_field<void*>(self, 0x7c);
    if (buf != nullptr) {
        ext_006A5C5C(buf);
    }
    lift_field<void*>(self, 0x7c) = nullptr;
    lift_field<uint32_t>(self, 0x80) = 0;
    lift_field<uint32_t>(self, 0x84) = 0;
    ext_004026E0(static_cast<uint8_t*>(self) + 0x68);

    lift_field<uint32_t>(self, 0x58) = 0x95f6c4u;
    erase_tree_at(self, 0x5c, ext_005AEC70);
    erase_tree_at(self, 0x4c, ext_005AE4E0);
    erase_tree_at(self, 0x40, ext_005AE4E0);
    erase_tree_at(self, 0x34, ext_005AE4E0);
    erase_tree_at(self, 0x28, ext_005AE4E0);
    erase_tree_at(self, 0x1c, ext_005AE4E0);
    erase_tree_at(self, 0x10, ext_005AE4E0);
    erase_tree_at(self, 0x04, ext_005AE4E0);
}
} // namespace lift_005AFD70

// [0x005A3D40] sub_005A3D40 (128 bytes)
namespace lift_005A3D40 {
// Known callee 0x005B0CA0: initNodeWithMapsAndMatrix (Initializes vtables, two empty tree/map sentinel nodes, a 4x4 identity matrix, a std::string, and a trailing dword.)
extern void ext_005B0CA0(void* self); // initNodeWithMapsAndMatrix
// Known callee 0x0065C830: AVIIO::vfunc_8 (Reads a file into a string, validates its trailing 16-byte key, strips it, then hands the result to the virtual load slot; falls back to alternate loaders on key mismatch.)
extern uint8_t ext_0065C830(void* self, const char* path, const void* arg2); // AVIIO::vfunc_8
// Known callee 0x005A17D0: Unknown::applyNamedTransforms (Walks a node chain from p+0x1c, finds each node's named object, copies a 4x4 matrix into it, then copies a matrix into a subobject and refreshes the tree under self.)
extern void ext_005A17D0(void* self, void* obj, uint32_t arg); // applyNamedTransforms
// Known callee 0x005B0D90: Unknown::reset_005B0D90 (Sets vtables, destroys the std::string at +0x64, erases both tree-like members (heads at +0x1C and +0x0C), frees their header nodes, zeroes head/size, then calls ext_0065C660 on self.)
extern void ext_005B0D90(void* self); // reset_005B0D90
extern int mem_00B40640;

// @name ExprParser::WriteMethodType<NMData::CharacterData, ValuePtr const &, {public: void __thiscall NMData::CharacterData::setPoseFromFSM(class ValuePtr const &), 0}>::loadAndApplyTransforms
// @class ExprParser::WriteMethodType<NMData::CharacterData, ValuePtr const &, {public: void __thiscall NMData::CharacterData::setPoseFromFSM(class ValuePtr const &), 0}>
// @summary Initializes a local loader object, loads the file at path into it, applies the global transform arg to self, then tears the local object down.
void fn_005A3D40(void* self, const char* path) {
    // Local loader object lives in the frame at [ebp-0x9c]; its exact size is not
    // recovered, so reserve the span up to the saved-state slots at [ebp-0x10].
    alignas(8) unsigned char loader[0x8C];

    ext_005B0CA0(loader);
    ext_0065C830(loader, path, nullptr);
    ext_005A17D0(self, loader, static_cast<uint32_t>(mem_00B40640));
    ext_005B0D90(loader);
}
} // namespace lift_005A3D40

// [0x005A45A0]
namespace lift_005A45A0 {
// Known callee 0x004ECB40: sub_004ECB40 (Copies or clones an object handle pair using vtable[0], queries vtable+0x70, writes result to out, and cleans up temporaries via vtable+0x78.)
struct Pair_004ECB40 {
    uint32_t value;
    uint32_t owner;
};
extern Pair_004ECB40* __thiscall ext_004ECB40(const void* self, Pair_004ECB40* out); // cloneAndQueryHandlePair

// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast)
extern void* ext_006A6E9E(void* in, int vfdelta, const void* src_type, const void* dst_type, int is_reference); // thunk_MSVCR80___RTDynamicCast

// Known callee 0x005A3D40: Unknown::loadAndApplyTransforms (Initializes a local loader, loads the file at path, applies transforms to self, tears down the loader)
extern void __thiscall ext_005A3D40(void* self, const char* path); // ExprParser::WriteMethodType<NMData::CharacterData, ValuePtr const &, {public: void __thiscall NMData::CharacterData::setPoseFromFSM(class ValuePtr const &), 0}>::loadAndApplyTransforms

// Data: std::string::c_str import slot (IAT) and RTTI descriptors used by the dynamic_cast.
extern uint32_t mem_00924FF0;
extern const char mem_00A2E2F8[];
extern const char mem_00A434B0[];

// @name ExprParser::WriteMethodType<NMData::CharacterData, ValuePtr const &, {public: void __thiscall NMData::CharacterData::setPoseFromFSM(class ValuePtr const &), 0}>::loadFromPairOwner_005A45A0
// @class ExprParser::WriteMethodType<NMData::CharacterData, ValuePtr const &, {public: void __thiscall NMData::CharacterData::setPoseFromFSM(class ValuePtr const &), 0}>
// @summary Clones an object handle pair from arg1, calls the owner's vfunc+0x60, releases the owner via vtable+0x78, then if the result dynamic-casts, loads the path from its string at +0x08 into self.
void __thiscall fn_005A45A0(void* self, void* arg1) {
    Pair_004ECB40 local{};
    Pair_004ECB40* res = ext_004ECB40(arg1, &local);

    // Owner from the clone; vfunc+0x60 is invoked on the owner with the pair pointer.
    uint32_t owner = res->owner;
    uint32_t owner_vt = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(owner));
    auto vfunc_60 = reinterpret_cast<uint32_t(__thiscall*)(void*, Pair_004ECB40*)>(
        *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(owner_vt) + 0x60));
    uint32_t result = vfunc_60(reinterpret_cast<void*>(static_cast<uintptr_t>(owner)), res);

    // Release the owner via vtable+0x78 (argument is &local), before the cast.
    if (local.owner != 0) {
        uint32_t owner_vt2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(local.owner));
        auto vfunc_78 = reinterpret_cast<void(__thiscall*)(void*, Pair_004ECB40*)>(
            *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(owner_vt2) + 0x78));
        vfunc_78(reinterpret_cast<void*>(static_cast<uintptr_t>(local.owner)), &local);
    }

    if (result != 0) {
        void* cast = ext_006A6E9E(reinterpret_cast<void*>(static_cast<uintptr_t>(result)), 0,
                                  mem_00A2E2F8, mem_00A434B0, 0);
        if (cast != nullptr) {
            void* str = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(cast) + 0x08);
            auto c_str = reinterpret_cast<const char* (__thiscall*)(void*)>(
                static_cast<uintptr_t>(mem_00924FF0));
            const char* path = c_str(str);
            ext_005A3D40(self, path);
        }
    }
}
} // namespace lift_005A45A0

// [0x005A4AE0]
namespace lift_005A4AE0 {
// @name Endorphin::rebuildTreeAndRegisterMatches
// @class Endorphin
// @summary Resets the sentinel list at +0x5E0; for a non-sentinel item, walks its +0x24 vector to the first element matching the predicate, builds a named Marker for each match, attaches it to the resolved node, and throws if the resolver yields nothing.
// @field Endorphin +0x5E0 void* field_0x5e0
// @field Endorphin +0x5E4 void* field_0x5e4

struct CheckedVecIter {
    void* container;
    void* container2;
    void** ptr;
};

struct MsvcStringStorage {
    uint32_t data[7];
};

// Known callee 0x005A0910: TreeIterator_EraseRange_005A0910 (Walks a tree iterator from first toward last_cont, advancing it and deleting each visited node's payload.)
extern void __thiscall ext_005A0910(void* self, void* a0, void* a1, void* a2, void* a3); // TreeIterator_EraseRange_005A0910
// Known callee 0x005AE480: ReleaseChainNodes (Recursively releases a sibling chain.)
extern void __thiscall ext_005AE480(void* self, void* arg0); // ReleaseChainNodes
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or match.)
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches item vector at +0x3c for a matching name, returning it or a sentinel.)
extern void* __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x008709B0: NMData::Marker::Marker (Constructor, returns this.)
extern void* __thiscall ext_008709B0(void* self, void* arg); // NMData::Marker::Marker
// Known callee 0x00584A40: resolveAndDynamicCast_00584A40 (Resolves a symbol via the active SymbolResolver and dynamic-casts it.)
extern void* __thiscall ext_00584A40(void* self, void* arg0); // resolveAndDynamicCast_00584A40
// Known callee 0x00587920: Node::addChild (Adds a child node.)
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
// Known callee 0x005A2F30: Endorphin::registerNamed (Copies the name and forwards it to the sub-object at +0x5E0.)
extern void* __thiscall ext_005A2F30(void* self, const MsvcStringStorage* name, void* out); // Endorphin::registerNamed
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (Builds the exception-style object from two strings.)
extern void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException.)
extern void __cdecl ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

extern void (__cdecl* mem_00925134)(void); // "P{b"
extern void* (__thiscall* mem_00924FDC)(void* dst, const void* src);
extern void (__thiscall* mem_00924FF4)(void* str);
extern void* (__thiscall* mem_00924FE4)(void* str, const char* cstr);
extern void* (__thiscall* mem_00924FE8)(void* str);

extern const char* mem_00A9F838;
extern const char mem_0095E7BC[]; // "MarkerParent"
extern const char mem_009D3748[];

static bool is_sentinel_node(uint32_t addr) {
    return addr == 0x00B53A34 || addr == 0x00B53B30 || addr == 0x00B53AB0 ||
           addr == 0x00B53A70 || addr == 0x00B53AF0;
}

void __thiscall fn_005A4AE0(void* self, void* arg0) {
    if (is_sentinel_node(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0)))) {
        return;
    }

    // Reset the sentinel list rooted at self+0x5E0.
    void* head = static_cast<uint8_t*>(self) + 0x5E0;
    void* root_cell = lift_field<void*>(self, 0x5E4);
    void* root_val = *static_cast<void**>(root_cell);
    ext_005A0910(head, head, root_val, head, root_cell);

    void* first = lift_field<void*>(head, 0x4);
    ext_005AE480(head, lift_field<void*>(first, 0x4));

    first = lift_field<void*>(head, 0x4);
    lift_field<void*>(first, 0x4) = first;
    lift_field<void*>(head, 0x8) = nullptr;
    first = lift_field<void*>(head, 0x4);
    lift_field<void*>(first, 0x0) = first;
    first = lift_field<void*>(head, 0x4);
    lift_field<void*>(first, 0x8) = first;

    // Walk the vector at arg0+0x24 (begin at +0x4, end at +0x8).
    uint8_t* vec = static_cast<uint8_t*>(arg0) + 0x24;
    void* begin = lift_field<void*>(vec, 0x4);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x8))) {
        mem_00925134();
    }
    CheckedVecIter it1{vec, vec, static_cast<void**>(begin)};
    ext_00427A60(&it1);

    if (reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x4)) >
        reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x8))) {
        mem_00925134();
    }
    CheckedVecIter it2{vec, vec, static_cast<void**>(lift_field<void*>(vec, 0x8))};
    ext_00427A60(&it2);

    for (;;) {
        if (it1.container2 == nullptr || it1.container2 != it2.container2) {
            mem_00925134();
        }
        if (it1.ptr == it2.ptr) {
            break;
        }
        void* container = it1.container2;
        if (reinterpret_cast<uintptr_t>(it1.ptr) >=
            reinterpret_cast<uintptr_t>(lift_field<void*>(container, 0x8))) {
            mem_00925134();
        }

        void* item = *it1.ptr;

        MsvcStringStorage name{};
        mem_00924FE8(&name);

        void* found = ext_0063EFE0(item, mem_00A9F838);
        void** vtbl = *static_cast<void***>(found);
        MsvcStringStorage tmp{};
        void* (*get_name)(void*, void*) = reinterpret_cast<void* (*)(void*, void*)>(vtbl[2]);
        void* ret = get_name(found, &tmp);
        mem_00924FDC(&name, ret);
        mem_00924FF4(&tmp);

        void* marker = nullptr;
        void* raw = ext_006A5C62(0x178);
        if (raw != nullptr) {
            marker = ext_008709B0(raw, item);
        }

        void* resolved = ext_00584A40(static_cast<uint8_t*>(container) + 4,
                                      static_cast<uint8_t*>(marker) + 0x154);
        if (resolved == nullptr) {
            MsvcStringStorage lit{};
            mem_00924FE4(&lit, mem_0095E7BC);
            MsvcStringStorage exc{};
            void* exc_obj = ext_0041FF30(&exc, &lit, static_cast<uint8_t*>(marker) + 0x154);
            ext_006A6DD2(exc_obj, mem_009D3748);
        }

        ext_00587920(resolved, marker, 0);
        ext_005A2F30(container, &name, marker);
        mem_00924FF4(&name);

        if (reinterpret_cast<uintptr_t>(it1.ptr) >=
            reinterpret_cast<uintptr_t>(lift_field<void*>(container, 0x8))) {
            mem_00925134();
        }
        it1.ptr = it1.ptr + 1;
        ext_00427A60(&it1);
    }
}
} // namespace lift_005A4AE0

// [0x005A7D20]
namespace lift_005A7D20 {
// Known callee 0x004AE040: eraseTreeSubtree_004AE040
extern void __thiscall ext_004AE040(void* self, void* node); // eraseTreeSubtree_004AE040
// Known callee 0x00427A60: advanceIteratorUntilMatch
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x0063EFE0: sub_0063EFE0
extern uint32_t __thiscall ext_0063EFE0(uint8_t* self, const char* name); // findItemByName
// Known callee 0x004AE4F0: TreeMap::findOrInsertValue
extern void* __thiscall ext_004AE4F0(void* self, const void* key); // TreeMap::findOrInsertValue
// Known callee 0x00406510: Unknown::copyStringRangeTruncate
extern uint32_t __thiscall ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0

// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern void* mem_00925134; // "P{b"
// .rdata 0x00924FC0: MSVCP80 operator==(std::string const&, char const*) import slot.
extern void* mem_00924FC0;
// .rdata 0x00924FF4: MSVCP80 std::string::~basic_string() import slot.
extern void* mem_00924FF4;
// .data 0x00A9F838: name pointer passed to sub_0063EFE0.
extern const char* mem_00A9F838;
// .rdata 0x0095E6DC: string literal compared against each record's name.
extern const char mem_0095E6DC[]; // "VirtualMuscle"

// @name RecordStore::rebuildNamedValueIndex_005A7D20
// @class RecordStore
// @summary Clears the tree at +0x650, then for each owner record whose name equals a fixed literal, walks its sub-range of items and inserts their string keys into the tree and appends them to the mapped vector.
// @field RecordStore +0x654 uint32_t map_header
// @field RecordStore +0x658 uint32_t map_size
// @field RangeOwner +0x24 ElementVector range
// @field ElementVector +0x04 uint32_t first
// @field ElementVector +0x08 uint32_t last
// @field Record +0x04 std::string name
// @field Record +0x28 uint32_t children_first
// @field Record +0x2C uint32_t children_last
// @field ArrayBlock +0x04 uint32_t first
// @field ArrayBlock +0x08 uint32_t last

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline uint32_t& field_u32(uint32_t base, ptrdiff_t offset) {
    return lift_field<uint32_t>(as_ptr(base), offset);
}

struct CheckedIter {
    uint32_t head;
    uint32_t container;
    uint32_t cursor;
};

[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

// operator==(std::string const&, char const*) through the import slot.
static bool string_equals_literal(const void* str, const char* lit) {
    using EqFn = bool (*)(const void*, const char*);
    return (*reinterpret_cast<EqFn*>(&mem_00924FC0))(str, lit);
}

// ~basic_string() through the import slot.
static void destroy_string(void* str) {
    using DtorFn = void (*)(void*);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str);
}

// Virtual call at vtable+0x8 on the object at obj: returns the string pointer.
static void* call_vfunc_plus8(uint32_t obj, void* out) {
    using Fn = void* (*)(void* self, void* out);
    const uint32_t vtable = field_u32(obj, 0);
    const uint32_t fn = field_u32(vtable, 8);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(fn))(as_ptr(obj), out);
}

void __thiscall fn_005A7D20(void* self, void* owner) {
    const uint32_t mapAddr = as_u32(self) + 0x650;
    const uint32_t rangeAddr = as_u32(owner) + 0x24;

    // Clear the tree at +0x650 and reset its header to empty.
    const uint32_t root = field_u32(field_u32(mapAddr, 4), 4);
    ext_004AE040(as_ptr(mapAddr), as_ptr(root));
    const uint32_t header = field_u32(mapAddr, 4);
    field_u32(header, 4) = header;
    field_u32(mapAddr, 8) = 0;
    field_u32(header, 0) = header;
    field_u32(header, 8) = header;

    // Outer range iterators over owner's range at +0x24.
    if (field_u32(rangeAddr, 4) > field_u32(rangeAddr, 8)) {
        invalid_parameter();
    }
    CheckedIter outerBegin{rangeAddr, rangeAddr, field_u32(rangeAddr, 4)};
    ext_00427A60(&outerBegin);

    if (field_u32(rangeAddr, 4) > field_u32(rangeAddr, 8)) {
        invalid_parameter();
    }
    CheckedIter outerEnd{rangeAddr, rangeAddr, field_u32(rangeAddr, 8)};
    ext_00427A60(&outerEnd);

    for (;;) {
        if (outerBegin.container == 0 || outerBegin.container != outerEnd.container) {
            invalid_parameter();
        }
        if (outerBegin.cursor >= outerEnd.cursor) {
            break;
        }
        if (outerBegin.container == 0) {
            invalid_parameter();
        }
        if (!(outerBegin.cursor < field_u32(outerBegin.container, 8))) {
            invalid_parameter();
        }

        const uint32_t record = field_u32(outerBegin.cursor, 0);

        if (string_equals_literal(as_ptr(record + 4), mem_0095E6DC)) {
            const uint32_t item = ext_0063EFE0(static_cast<uint8_t*>(as_ptr(record)), mem_00A9F838);
            alignas(8) uint8_t keyTmp[32] = {};
            void* keyStr = call_vfunc_plus8(item, keyTmp);
            void* mapped = ext_004AE4F0(as_ptr(mapAddr), keyStr);
            destroy_string(keyTmp);

            const uint32_t valueAddr = as_u32(mapped);
            if (field_u32(valueAddr, 4) > field_u32(valueAddr, 8)) {
                invalid_parameter();
            }
            if (field_u32(valueAddr, 4) > field_u32(valueAddr, 8)) {
                invalid_parameter();
            }
            uint32_t pairOut[2] = {};
            ext_00406510(as_ptr(valueAddr), as_u32(pairOut), valueAddr,
                         field_u32(valueAddr, 4), valueAddr, field_u32(valueAddr, 8));

            // Record's sub-range at +0x24 (begin at +0x28, end at +0x2C).
            const uint32_t subAddr = record + 0x24;
            if (field_u32(record, 0x28) > field_u32(subAddr, 8)) {
                invalid_parameter();
            }
            CheckedIter subBegin{subAddr, subAddr, field_u32(record, 0x28)};
            ext_00427A60(&subBegin);

            if (field_u32(subAddr, 4) > field_u32(subAddr, 8)) {
                invalid_parameter();
            }
            CheckedIter subEnd{subAddr, subAddr, field_u32(subAddr, 8)};
            ext_00427A60(&subEnd);

            for (;;) {
                if (subBegin.container == 0 || subBegin.container != subEnd.container) {
                    invalid_parameter();
                }
                if (subBegin.cursor >= subEnd.cursor) {
                    break;
                }
                if (subBegin.container == 0) {
                    invalid_parameter();
                }
                if (!(subBegin.cursor < field_u32(subBegin.container, 8))) {
                    invalid_parameter();
                }

                const uint32_t subItem = field_u32(subBegin.cursor, 0);
                const uint32_t subObj = ext_0063EFE0(static_cast<uint8_t*>(as_ptr(subItem)), mem_00A9F838);
                alignas(8) uint8_t strTmp[32] = {};
                void* str = call_vfunc_plus8(subObj, strTmp);
                ext_0040ECB0(as_ptr(valueAddr), str);
                destroy_string(strTmp);

                if (!(subBegin.cursor < field_u32(subBegin.container, 8))) {
                    invalid_parameter();
                }
                subBegin.cursor += 4;
                ext_00427A60(&subBegin);
            }
        }

        // Shared tail for match and non-match: bounds-check and step the outer cursor.
        if (!(outerBegin.cursor < field_u32(outerBegin.container, 8))) {
            invalid_parameter();
        }
        outerBegin.cursor += 4;
        ext_00427A60(&outerBegin);
    }
}
} // namespace lift_005A7D20

// [0x005AF230]
namespace lift_005AF230 {
// @name processPairedObjects_005AF230
// @summary Iterates over a map/tree range, looks up paired objects by swapped name, and dispatches newly constructed wrapper objects.
// @field Unknown +0x5C uint8_t string_map_tree
// @field Unknown +0x210 void* dispatcher

    void* __thiscall ext_00674150(void* self, const void* key);
    void* __stdcall ext_005AC3D0(void* dst_str, const void* src_str);
    void* __cdecl ext_006A6E9E(void* ptr, int32_t vf_delta, const void* src_type, const void* dst_type, int32_t is_ref);
    void* __cdecl ext_00435D00(void* os, const char* str);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_005ACC50(void* self, void* arg0, void* arg1);
    void* __thiscall ext_005ACEE0(void* self, void* arg0, void* arg1);
    void __thiscall ext_00666670(void* self, void* obj);
    void __thiscall ext_005AC8C0(void* iter);

    extern uintptr_t mem_00925134; // "P{b"
    extern uintptr_t mem_00924E90;
    extern uintptr_t mem_00924FA0;
    extern uintptr_t mem_00924E94;
    extern uintptr_t mem_00924E98;
    extern uintptr_t mem_00924FF4;

struct MsvcTreeIter {
    void* container;
    void* node;
};

extern void __thiscall fn_005AF230(void* self, void* arg0, void* /*arg1*/) {
    using InvalidParamFn = void(__cdecl*)();
    using StringDtorFn = void(__thiscall*)(void*);
    using OstreamStrFn = void* (__cdecl*)(void*, void*);
    using OstreamManipFn = void* (__thiscall*)(void*, void*);
    using Vfunc0CFn = void* (__thiscall*)(void*, void*);

    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
    auto string_dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);
    auto ostream_str = reinterpret_cast<OstreamStrFn>(mem_00924E94);
    auto ostream_manip = reinterpret_cast<OstreamManipFn>(mem_00924E98);

    void* end_node = *reinterpret_cast<void**>(static_cast<char*>(arg0) + 0x4);
    MsvcTreeIter iter;
    iter.container = arg0;
    iter.node = *reinterpret_cast<void**>(end_node);

    while (true) {
        if (iter.container == nullptr || iter.container != arg0) {
            invalid_param();
        }
        if (iter.node == end_node) {
            break;
        }
        if (iter.container == nullptr) {
            invalid_param();
        }
        if (iter.node == *reinterpret_cast<void**>(static_cast<char*>(iter.container) + 0x4)) {
            invalid_param();
        }

        char* map_tree = static_cast<char*>(self) + 0x5c;
        void** found = static_cast<void**>(ext_00674150(map_tree, static_cast<char*>(iter.node) + 0xc));
        void* esi = *found;
        void* edi = *reinterpret_cast<void**>(static_cast<char*>(esi) + 0x94);

        uint8_t str_40[28];
        void* edi_vtable = *reinterpret_cast<void**>(edi);
        auto edi_vfunc_0c = *reinterpret_cast<Vfunc0CFn*>(static_cast<char*>(edi_vtable) + 0xc);
        edi_vfunc_0c(edi, str_40);

        uint8_t str_24[28];
        ext_005AC3D0(str_24, str_40);
        ext_00674150(map_tree, str_24);

        void* edi_cast = ext_006A6E9E(edi, 0, reinterpret_cast<const void*>(0x00A2E2BC), reinterpret_cast<const void*>(0x00A2FB78), 0);
        void* ebp_cast = ext_006A6E9E(esi, 0, reinterpret_cast<const void*>(0x00A2E2BC), reinterpret_cast<const void*>(0x00A2FC0C), 0);
        void* ebx_cast = ext_006A6E9E(esi, 0, reinterpret_cast<const void*>(0x00A2E2BC), reinterpret_cast<const void*>(0x00A2FBE4), 0);

        if (edi_cast != nullptr) {
            if (ebp_cast != nullptr) {
                uint8_t str_5c[28];
                void* esi_vtable = *reinterpret_cast<void**>(esi);
                auto esi_vfunc_0c = *reinterpret_cast<Vfunc0CFn*>(static_cast<char*>(esi_vtable) + 0xc);
                void* name_str = esi_vfunc_0c(esi, str_5c);

                void* os = ext_00435D00(reinterpret_cast<void*>(mem_00924FA0), "Removed ");
                os = ostream_str(os, name_str);
                ostream_manip(os, reinterpret_cast<void*>(mem_00924E90));
                string_dtor(str_5c);

                void* obj = ext_006A5C62(0x2c);
                if (obj != nullptr) {
                    obj = ext_005ACC50(obj, edi_cast, ebp_cast);
                }
                void* dispatcher = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x210);
                ext_00666670(dispatcher, obj);
            } else if (ebx_cast != nullptr) {
                uint8_t str_78[28];
                void* esi_vtable = *reinterpret_cast<void**>(esi);
                auto esi_vfunc_0c = *reinterpret_cast<Vfunc0CFn*>(static_cast<char*>(esi_vtable) + 0xc);
                void* name_str = esi_vfunc_0c(esi, str_78);

                void* os = ext_00435D00(reinterpret_cast<void*>(mem_00924FA0), "Removed ");
                os = ostream_str(os, name_str);
                ostream_manip(os, reinterpret_cast<void*>(mem_00924E90));
                string_dtor(str_78);

                void* obj = ext_006A5C62(0x2c);
                if (obj != nullptr) {
                    obj = ext_005ACEE0(obj, edi_cast, ebx_cast);
                }
                void* dispatcher = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x210);
                ext_00666670(dispatcher, obj);
            }
        }

        string_dtor(str_24);
        string_dtor(str_40);
        ext_005AC8C0(&iter);
    }
}
} // namespace lift_005AF230

// [0x005A6130] sub_005A6130 (234 bytes)
namespace lift_005A6130 {
// Known callee 0x00410390: sub_00410390 (Checks virtual predicate at +0x28 and compares string at +0x458 against three known values)
extern uint8_t __fastcall ext_00410390(void* self); // isKnownStateString
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t __thiscall ext_00406510(void* self, void* a1, void* a2, void* a3, void* a4, void* a5); // copyStringRangeTruncate
// Known callee 0x00495CB0: populateFilteredFileNames (Clears out_vec, enumerates matching files in the directory from index 3, strips their extension, filters by two optional containers, and falls back to a default string if empty.)
extern void __cdecl ext_00495CB0(void* out_vec, void* filter1, void* filter2); // populateFilteredFileNames
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// .data u32 0x0093EAA8 (default file-name string pointer)
extern uint32_t mem_00A34654;
// MSVCP80!operator!=(const basic_string&, const char*) IAT slot
extern uint32_t mem_00924FC8;

// @name MultiTrackView::CompositeEventTrack::hasFilteredFileNames
// @class MultiTrackView::CompositeEventTrack
// @summary Passes when the virtual predicate at vtable+0x28 and sub_00410390 agree; then collects filtered file names via populateFilteredFileNames and returns true when the collected range is non-empty and its head string differs from the default name.
// @field Unknown +0x00 void* vtable

namespace {

// Stack-resident scratch block used by the original frame (offsets relative to the
// first local): sret pair, the vector-like object passed as `this`, and its three links.
struct FilteredNameScratch {
    void* sret[2];   // sret pair written by ext_00406510
    void* vec_self;  // object handed to ext_00406510 / ext_00495CB0 / ext_004026E0
    void* first;
    void* last;
    void* cap;
};

}  // namespace

uint8_t __thiscall fn_005A6130(void* self) {
    using VirtPredFn = uint8_t(__thiscall*)(void* self);
    using NotEqualFn = uint8_t(__cdecl*)(const void* str, const char* rhs);

    // Virtual predicate at vtable+0x28.
    void* vtable = lift_field<void*>(self, 0);
    auto predicate = reinterpret_cast<VirtPredFn>(lift_field<void*>(vtable, 0x28));
    const bool predicate_ok = predicate(self) != 0;

    bool enter_body;
    if (predicate_ok) {
        enter_body = ext_00410390(self) != 0;
    } else {
        enter_body = ext_00410390(self) == 0;
        if (!enter_body) {
            enter_body = ext_00410390(self) != 0;
        }
    }
    if (!enter_body) {
        return 0;
    }

    FilteredNameScratch scratch{};
    ext_00406510(&scratch.vec_self, &scratch.sret, &scratch.vec_self, nullptr, &scratch.vec_self, nullptr);
    ext_00495CB0(&scratch.vec_self, self, nullptr);

    uint8_t found = 0;
    void* head = scratch.sret[0];
    if (head != nullptr) {
        const int32_t span = static_cast<int32_t>(reinterpret_cast<uintptr_t>(scratch.last) -
                                                  reinterpret_cast<uintptr_t>(head));
        const int32_t count = span / 28;  // sizeof(std::string) in MSVC 2005 layout
        if (count != 0) {
            const char* default_name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A34654));
            auto not_equal = reinterpret_cast<NotEqualFn>(static_cast<uintptr_t>(mem_00924FC8));
            if (not_equal(head, default_name) != 0) {
                found = 1;
            }
        }
    }

    ext_004026E0(&scratch.vec_self);
    return found;
}
} // namespace lift_005A6130

// [0x005A12B0]
namespace lift_005A12B0 {
void __thiscall ext_005A1150(void* self, int32_t arg1, uint32_t arg2);
void __thiscall ext_005C2C30(void* self, uint32_t arg0);
void __thiscall ext_005EBAC0(void* self, uint32_t arg0);
void __thiscall ext_00673C20(void* iter);

extern void(__cdecl* mem_00925134)(); // "P{b"

struct TreeIterator {
    void* container;
    uint8_t* node;
};

static void traverse_tree_598(uint8_t* tree, uint32_t arg0, bool use_5c2c30) {
    uint8_t* head = *reinterpret_cast<uint8_t**>(tree + 0x04);
    uint8_t* node = *reinterpret_cast<uint8_t**>(head);
    TreeIterator it{tree, node};

    for (;;) {
        uint8_t* end_node = *reinterpret_cast<uint8_t**>(tree + 0x04);
        if (it.container == nullptr || it.container != tree) {
            mem_00925134();
        }
        if (it.node == end_node) {
            break;
        }
        if (it.container == nullptr) {
            mem_00925134();
        }
        if (it.node == *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(it.container) + 0x04)) {
            mem_00925134();
        }

        uint8_t* obj = *reinterpret_cast<uint8_t**>(it.node + 0x28);
        if (use_5c2c30) {
            ext_005C2C30(obj, arg0);
        } else {
            ext_005EBAC0(obj, arg0);
        }
        ext_00673C20(&it);
    }
}

// @name ToolEngine::resetAndTraverseTrees
// @class ToolEngine
// @summary Sets state to 0 via ext_005A1150, traverses tree +0x598 calling ext_005C2C30, updates +0x160 and traverses tree +0x58C calling ext_005EBAC0.
// @field Self +0x160 uint8_t field_0x160
// @field Self +0x58C void* tree_58C
// @field Self +0x590 void* tree_58C_head
// @field Self +0x598 void* tree_598
// @field Self +0x59C void* tree_598_head
void __thiscall sub_005A12B0(uint8_t* self, uint32_t arg0) {
    ext_005A1150(self, 0, arg0);
    traverse_tree_598(self + 0x598, arg0, true);
    ext_005EBAC0(self + 0x160, arg0);
    traverse_tree_598(self + 0x58C, arg0, false);
}
} // namespace lift_005A12B0

// [0x005A13C0] sub_005A13C0 (37 bytes)
namespace lift_005A13C0 {
extern void ext_005A12B0(void* self, uint32_t arg0); // ToolEngine::resetAndTraverseTrees
extern void ext_00624630(void* self); // DispatchRangesForSelf_00624630

// @name TraverseTreeAndDispatchRanges_005A13C0
// @summary If field_0x5ec is non-null, calls ext_005A12B0(self, arg0) and then ext_00624630(field_0x5ec).
// @field (unknown) +0x5ec void* field_0x5ec
void fn_005A13C0(void* self, uint32_t arg0) {
    if (lift_field<void*>(self, 0x5ec) == nullptr) {
        return;
    }
    ext_005A12B0(self, arg0);
    ext_00624630(lift_field<void*>(self, 0x5ec));
}
} // namespace lift_005A13C0

// [0x005A6380]
namespace lift_005A6380 {
// @name VMCSModes::DefaultImplementation::checkModeAction
// @class VMCSModes::DefaultImplementation
// @summary Dispatches on mode (0..9) to return 1, call virtual/predicate checks, or check filtered file names; returns 0 otherwise.


uint8_t __fastcall ext_00410420(void* self);
uint32_t ext_004103F0(void* self);
uint8_t __thiscall ext_005A6130(void* self);

uint8_t __thiscall fn_005A6380(void* self, uint32_t mode) {
    switch (mode) {
        case 0:
        case 3:
        case 4:
        case 8:
        case 9:
            return 1;
        case 1:
        case 2:
            return ext_00410420(self);
        case 5:
        case 6:
            return static_cast<uint8_t>(ext_004103F0(self));
        case 7:
            return ext_005A6130(self);
        default:
            return 0;
    }
}
} // namespace lift_005A6380

// [0x005A1A30]
namespace lift_005A1A30 {
// @name ExprParser::WriteMethodType<NMData::CharacterData, int, {public: void __thiscall NMData::CharacterData::setPhysicsLevelFromFSM(int), 0}>::dispatchRange_005A1A30
// @class ExprParser::WriteMethodType<NMData::CharacterData, int, {public: void __thiscall NMData::CharacterData::setPhysicsLevelFromFSM(int), 0}>
// @summary Reads global mem_00B40640 twice, forwards it to ext_005A13C0 and ext_005A1150, then notifies the sub-object at this+0x04 with mode-dependent flags.

extern uint32_t mem_00B40640;

void ext_005A13C0(void* self, uint32_t arg0);
extern void __fastcall ext_005A1150(void* self, void* edx, int32_t arg1, uint32_t arg2); // updateStateAndNotify
extern void ext_00586A50(void* self, uint32_t arg0, uint32_t arg1); // forwardToChildAndRecurseRange

void fn_005A1A30(void* self, uint32_t arg1) {
    uint32_t g1 = mem_00B40640;
    ext_005A13C0(self, g1);

    uint32_t g2 = mem_00B40640;
    ext_005A1150(self, nullptr, static_cast<int32_t>(arg1), g2);

    void* sub = static_cast<uint8_t*>(self) + 0x04;
    uint32_t flag = (arg1 == 0) ? 1u : 0u;
    ext_00586A50(sub, flag, 0x00200000u);

    if (arg1 == 2 || arg1 == 4) {
        ext_00586A50(sub, 1u, 0x01000000u);
        return;
    }

    ext_00586A50(sub, 0u, 0x01000000u);
}
} // namespace lift_005A1A30

// [0x005A1530]
namespace lift_005A1530 {
extern void* ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void* ext_006212A0(void* self, void* arg0); // NMData::BackGroundData::serializeEntries_006212A0
extern void* ext_00640110(void* self, const char* name); // findOrCreateChild_00640110
extern void ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern const char* __thiscall ext_00924FF0(const void* str);
extern const uint32_t mem_00A9EDF8;
extern const uint32_t mem_00A9F584;
extern const uint32_t mem_00925134; // "P{b"

// @name NMData::BackGroundData::buildChildrenFromEntries_005A1530
// @class NMData::BackGroundData
// @summary If the flag at +0x588 is nonzero, creates a child on arg0 named by mem_00A9EDF8, then for each node in the list at +0x580 passes the node's +0x28 object and the child to fn_006212A0, looks up or creates a child from that result, and assigns the node's +0x0C string as its name.
// @field Unknown +0x580 void* field_0x580
// @field Unknown +0x584 void* field_0x584
// @field Unknown +0x588 uint32_t field_0x588
void fn_005A1530(void* self, void* arg0) {
    (void)&mem_00925134;

    auto* base = static_cast<unsigned char*>(self);
    if (*reinterpret_cast<const uint32_t*>(base + 0x588) == 0) {
        return;
    }

    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EDF8));
    void* child = ext_006404E0(arg0, name);

    struct ListIter {
        void* container;
        void* node;
    };

    void* const head = *reinterpret_cast<void* const*>(base + 0x584);
    ListIter it{base + 0x580, *reinterpret_cast<void* const*>(head)};

    for (;;) {
        if (it.node == head) {
            return;
        }

        unsigned char* node = static_cast<unsigned char*>(it.node);
        void* obj = *reinterpret_cast<void* const*>(node + 0x28);
        void* const entry = ext_006212A0(obj, child);

        const char* tag = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F584));
        void* tmp = ext_00640110(entry, tag);

        const char* text = ext_00924FF0(node + 0x0C);
        ext_00427550(&tmp, text);

        ext_00673C20(&it);
    }
}
} // namespace lift_005A1530

// [0x005AEF00] sub_005AEF00 (804 bytes)
namespace lift_005AEF00 {
// Known callee 0x00674150: StringMapTree::findOrInsertValue (returns pointer to mapped value slot)
extern void* ext_00674150(void* self, const void* key); // StringMapTree::findOrInsertValue
// Known callee 0x005AC8C0: TreeConstIterator::operator++ (advances *iter in place)
extern void ext_005AC8C0(void* iter); // TreeConstIterator::operator++
// Known callee 0x005ADE30: std::_Tree_std_string::erase (self = tree, out = iterator result slot)
extern void* ext_005ADE30(void* self, void* out_iter, void* it_node, void* it_cur); // std::_Tree_std_string::erase
// Known callee 0x005AC3D0: swapPairedSubstring (ecx = self, copies src string into dst and swaps paired substring)
extern void* ext_005AC3D0(void* self, void* dst_str, const void* src_str); // swapPairedSubstring
// IAT slots (MSVCP80): std::string copy-ctor and dtor
extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF4;
// IAT slot (MSVCR80): _invalid_parameter_noinfo (iterator debug checks; no-op in release)
extern uintptr_t mem_00925134; // "P{b"

namespace {

// Guest 32-bit word at base+off.
inline uint32_t w32(const void* base, ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}

// Guest 32-bit address -> host pointer, and back.
inline void* gp(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}
inline uint32_t gu(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Tree iterator layout: {node, cur}, advanced by ext_005AC8C0.
struct TreeIter {
    uint32_t node;
    uint32_t cur;
};

// Iterator sanity check from the original: fires when node is null or not the tree itself.
inline void checkIterNode(uint32_t node, uint32_t tree) {
    if (node == 0 || node != tree) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
}

// True if value appears in the vector of 4-byte elements at `vec` (begin @+4, end @+8).
bool vecContains(const void* vec, uint32_t value) {
    uint32_t first = w32(vec, 0x4);
    uint32_t last = w32(vec, 0x8);
    for (uint32_t p = first; p != last; p += 4) {
        if (w32(gp(p), 0) == value) {
            return true;
        }
    }
    return false;
}

} // namespace

// @name pruneTreesByIdList_005AEF00
// @summary Walks two string-keyed trees (a1, a2); each node's mapped object id (and the id from its +0x94 link, or the swapped-substring id for a2) is checked against an id list from self->+0x214; nodes whose ids are absent are erased from the tree.
// @field Unknown +0x5c StringMapTree stringMap
// @field Unknown +0x214 void* idListProvider
void fn_005AEF00(void* self, void* a1, void* a2) {
    void* stringMap = static_cast<uint8_t*>(self) + 0x5c;

    // list = self->idListProvider->vtbl[3]()
    void* provider = gp(w32(self, 0x214));
    void** pvt = *reinterpret_cast<void***>(provider);
    auto getList = reinterpret_cast<void* (*)(void*)>(pvt[3]);
    void* list = getList(provider);

    // Pass 1: a1 tree. Keep node if its id (or its +0x94 link) is in list; else erase it.
    {
        const uint32_t head = w32(a1, 0x4);
        TreeIter it{ gu(a1), w32(gp(head), 0) };
        while (it.cur != head) {
            uint32_t node = it.cur;
            checkIterNode(it.node, gu(a1));
            void* ret = ext_00674150(stringMap, gp(node + 0xc));
            uint32_t O = w32(ret, 0);
            bool keep = vecContains(list, O);
            if (!keep) {
                uint32_t K = w32(gp(O), 0x94);
                keep = vecContains(list, K);
            }
            if (keep) {
                ext_005AC8C0(&it);
                continue;
            }
            TreeIter pre = it;
            ext_005AC8C0(&it);
            uint32_t out_iter[4] = {0, 0, 0, 0};
            ext_005ADE30(a1, out_iter, gp(pre.node), gp(pre.cur));
        }
    }

    // Pass 2: a2 tree. Copy each node key, resolve its id via the string map after a
    // swapped-substring transform; erase the node if that id is present in list, else keep it.
    {
        using CopyFn = void (*)(void* self_str, const void* src);
        using DtorFn = void (*)(void* self_str);
        auto copyStr = reinterpret_cast<CopyFn>(mem_00924FE0);
        auto dtorStr = reinterpret_cast<DtorFn>(mem_00924FF4);

        const uint32_t head = w32(a2, 0x4);
        TreeIter it{ gu(a2), w32(gp(head), 0) };
        while (it.cur != head) {
            uint32_t node = it.cur;
            checkIterNode(it.node, gu(a2));

            alignas(8) uint8_t T1[0x18];   // copy of node key
            alignas(8) uint8_t T3[0x18];   // object's virtual string output
            alignas(8) uint8_t T30[0x18];  // swapped string

            copyStr(T1, gp(node + 0xc));
            void* ret = ext_00674150(stringMap, T1);
            uint32_t O = w32(ret, 0);

            void* K = gp(w32(gp(O), 0x94));
            void** kvt = *reinterpret_cast<void***>(K);
            auto getStr = reinterpret_cast<void (*)(void*, void*)>(kvt[3]);
            getStr(K, T3);

            ext_005AC3D0(self, T30, T3);
            void* ret2 = ext_00674150(stringMap, T30);
            uint32_t O2 = w32(ret2, 0);

            bool found = vecContains(list, O2);
            if (found) {
                TreeIter pre = it;
                ext_005AC8C0(&it);
                uint32_t out_iter[4] = {0, 0, 0, 0};
                ext_005ADE30(a2, out_iter, gp(pre.node), gp(pre.cur));
            } else {
                ext_005AC8C0(&it);
            }

            dtorStr(T30);
            dtorStr(T3);
            dtorStr(T1);
        }
    }
}
} // namespace lift_005AEF00

// [0x005AF8B0] sub_005AF8B0 (40 bytes)
namespace lift_005AF8B0 {
// Known callee 0x005AEF00: Unknown::pruneTreesByIdList_005AEF00 (Walks two string-keyed trees (a1, a2); each node's mapped object id (and the id from its +0x94 link, or the swapped-substring id for a2) is checked against an id list from self->+0x214; nodes whose ids are absent are erased from the tree.)
extern void ext_005AEF00(void* self, void* a1, void* a2); // pruneTreesByIdList_005AEF00

// @name pruneTreesByTag_005AF8B0
// @summary Reads a 32-bit tag at self+0x00; for tag 2 or 3, prunes the two trees at self+0x04 and self+0x10 (order depends on tag) via pruneTreesByIdList; otherwise does nothing.
// @field Unknown +0x00 uint32_t tag
void fn_005AF8B0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t tag = lift_field<uint32_t>(self, 0x00);

    if (tag == 2) {
        ext_005AEF00(self, base + 0x04, base + 0x10);
    } else if (tag == 3) {
        ext_005AEF00(self, base + 0x10, base + 0x04);
    }
}
} // namespace lift_005AF8B0

// [0x005AF4D0]
namespace lift_005AF4D0 {
// @name dispatchPairedObjects_005AF4D0
// @summary Iterates over a string-keyed map/tree range, looks up paired objects by swapped name, and dispatches newly constructed wrapper objects.
// @field Unknown +0x5C uint8_t string_map_tree
// @field Unknown +0x200 uint8_t field_0x200
// @field Unknown +0x210 void* dispatcher



    void* __thiscall ext_00674150(void* self, const void* key);
    void* __stdcall ext_005AC3D0(void* dst_str, const void* src_str);
    void* __thiscall ext_005ACB00(void* self, uint32_t a1, uint32_t a2, const void* a3);
    void* __thiscall ext_005ACD30(void* self, uint32_t arg1, uint32_t arg2, const float* values);
    void __thiscall ext_00666670(void* self, void* obj);
    void* __cdecl ext_00435D00(void* os, const char* str);
    void* __cdecl ext_006A6E9E(void* ptr, int32_t vf_delta, const void* src_type, const void* dst_type, int32_t is_ref);
    void* __cdecl ext_006A5C62(uint32_t size);
    void __thiscall ext_005AC8C0(void* iter);

    extern uintptr_t mem_00925134; // "P{b"
    extern uintptr_t mem_00924E90;
    extern uintptr_t mem_00924FA0;
    extern uintptr_t mem_00924E94;
    extern uintptr_t mem_00924E98;
    extern uintptr_t mem_00924FF4;

struct MsvcTreeIter {
    void* container;
    void* node;
};

// std::string as laid out by MSVC (28 bytes)
struct MsvcString {
    alignas(4) uint8_t raw[0x1c];
};

extern void __thiscall fn_005AF4D0(void* self, void* arg0, void* /*arg1*/) {
    using InvalidParamFn = void(__cdecl*)();
    using StringDtorFn = void(__thiscall*)(void*);
    using OstreamStrFn = void* (__cdecl*)(void*, void*);
    using OstreamManipFn = void* (__thiscall*)(void*, void*);
    using Vfunc3Fn = void* (__thiscall*)(void*, void*);

    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
    auto string_dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);
    auto ostream_str = reinterpret_cast<OstreamStrFn>(mem_00924E94);
    auto ostream_manip = reinterpret_cast<OstreamManipFn>(mem_00924E98);

    // Virtual slot 3 (offset 0x0C) returning a std::string by hidden out-pointer.
    auto vcall3 = [](void* obj, void* out) -> void* {
        void** vt = *reinterpret_cast<void***>(obj);
        return reinterpret_cast<Vfunc3Fn>(vt[3])(obj, out);
    };

    // Dynamic cast with the RTTI type descriptors used by this function.
    auto dyn = [](void* p, uintptr_t dst_type) -> void* {
        return ext_006A6E9E(p, 0,
                            reinterpret_cast<const void*>(uintptr_t{0x00A2E2BC}),
                            reinterpret_cast<const void*>(dst_type), 0);
    };

    auto u32 = [](void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };

    // Output: cout << lit0 << s2 << lit1 << s1 << endl
    auto emit = [&](void* s1, void* s2) {
        void* os = reinterpret_cast<void*>(mem_00924FA0);
        os = ext_00435D00(os, reinterpret_cast<const char*>(uintptr_t{0x0095F6A0}));
        os = ostream_str(os, s2);
        os = ext_00435D00(os, reinterpret_cast<const char*>(uintptr_t{0x0095F6AC}));
        os = ostream_str(os, s1);
        ostream_manip(os, reinterpret_cast<void*>(mem_00924E90));
    };

    void* const map_self = static_cast<char*>(self) + 0x5C;
    void* const end_node = *reinterpret_cast<void**>(static_cast<char*>(arg0) + 0x4);

    MsvcTreeIter iter;
    iter.container = arg0;
    iter.node = *reinterpret_cast<void**>(end_node);

    while (true) {
        if (iter.container == nullptr || iter.container != arg0) {
            invalid_param();
        }
        if (iter.node == end_node) {
            break;
        }
        if (iter.container == nullptr) {
            invalid_param();
        }
        if (iter.node == *reinterpret_cast<void**>(static_cast<char*>(iter.container) + 0x4)) {
            invalid_param();
        }

        void* const node = iter.node;

        // Look up the pair object for this node's key.
        void* const o1 = *reinterpret_cast<void**>(
            ext_00674150(map_self, static_cast<char*>(node) + 0xC));

        // Obtain the swapped key string from the sub-object at +0x94.
        MsvcString key24;
        void* const member94 = *reinterpret_cast<void**>(static_cast<char*>(o1) + 0x94);
        vcall3(member94, key24.raw);
        ext_00674150(map_self, key24.raw);

        MsvcString swapped40;
        ext_005AC3D0(swapped40.raw, key24.raw);
        void* const o2 = *reinterpret_cast<void**>(ext_00674150(map_self, swapped40.raw));

        void* const A = dyn(o2, 0x00A2FB78);
        void* const B = dyn(o1, 0x00A2FC0C);
        void* const C = dyn(o1, 0x00A2FBE4);

        if (A != nullptr) {
            if (B != nullptr) {
                void* new_obj = ext_006A5C62(0x30);
                void* wrap = nullptr;
                if (new_obj != nullptr) {
                    wrap = ext_005ACB00(new_obj, u32(A), u32(B),
                                        static_cast<char*>(self) + 0x200);
                }
                ext_00666670(*reinterpret_cast<void**>(static_cast<char*>(self) + 0x210), wrap);

                MsvcString key5c;
                void* const r1 = vcall3(A, key5c.raw);
                MsvcString key94;
                void* const r2 = vcall3(o1, key94.raw);
                emit(r1, r2);

                string_dtor(key94.raw);
                string_dtor(key5c.raw);
            } else if (C != nullptr) {
                void* new_obj = ext_006A5C62(0x30);
                void* wrap = nullptr;
                if (new_obj != nullptr) {
                    wrap = ext_005ACD30(new_obj, u32(A), u32(C),
                                        reinterpret_cast<const float*>(static_cast<char*>(self) + 0x200));
                }
                ext_00666670(*reinterpret_cast<void**>(static_cast<char*>(self) + 0x210), wrap);

                MsvcString keyb0;
                void* const r1 = vcall3(A, keyb0.raw);
                MsvcString key78;
                void* const r2 = vcall3(o1, key78.raw);
                emit(r1, r2);

                string_dtor(key78.raw);
                string_dtor(keyb0.raw);
            }
        }

        string_dtor(swapped40.raw);
        string_dtor(key24.raw);

        ext_005AC8C0(&iter);
    }
}
} // namespace lift_005AF4D0

// [0x005AF820] sub_005AF820 (122 bytes)
namespace lift_005AF820 {
// Known callee 0x005AF230: Unknown::processPairedObjects_005AF230 (Iterates over a map/tree range, looks up paired objects by swapped name, and dispatches newly constructed wrapper objects.)
extern void __thiscall ext_005AF230(void* self, void* arg0, void* arg1); // processPairedObjects_005AF230
// Known callee 0x005AF4D0: Unknown::dispatchPairedObjects_005AF4D0 (Iterates over a string-keyed map/tree range, looks up paired objects by swapped name, and dispatches newly constructed wrapper objects.)
extern void __thiscall ext_005AF4D0(void* self, void* arg0, void* arg1); // dispatchPairedObjects_005AF4D0

// @name dispatchByState_005AF820
// @summary Switches on the state dword at +0x00 and dispatches the paired-object walkers over the subobjects at +0x04, +0x10 and +0x88.
// @field Unknown +0x00 std::uint32_t state
// @field Unknown +0x04 std::uint8_t field_0x04
// @field Unknown +0x10 std::uint8_t field_0x10
// @field Unknown +0x88 std::uint8_t field_0x88
void fn_005AF820(void* self) {
    auto* base = static_cast<std::uint8_t*>(self);
    const std::uint32_t state = *reinterpret_cast<std::uint32_t*>(base + 0x00);
    void* const sub04 = base + 0x04;
    void* const sub10 = base + 0x10;
    void* const sub88 = base + 0x88;

    switch (state) {
    case 0:
        ext_005AF230(self, sub10, sub88);
        ext_005AF4D0(self, sub04, sub88);
        break;
    case 1:
        ext_005AF230(self, sub04, sub88);
        ext_005AF4D0(self, sub10, sub88);
        break;
    case 2:
        ext_005AF4D0(self, sub04, sub88);
        break;
    case 3:
        ext_005AF4D0(self, sub10, sub88);
        break;
    default:
        break;
    }
}
} // namespace lift_005AF820

// [0x005A5760]
namespace lift_005A5760 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate
extern void ext_00406510(); // copyStringRangeTruncate
extern uint32_t fn_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
// Known callee 0x00410390: sub_00410390 (virtual predicate helper, compares string at +0x458)
extern void ext_00410390(); // isKnownStateString
extern uint8_t fn_00410390(void* self);
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one std::string)
extern void ext_0040ECB0(); // PushBackString_0040ECB0
extern void fn_0040ECB0(void* self, const void* value);
// Known callee 0x00664F50: StringUpperFirstCharRange (uppercases first char of string, returns string ref)
extern void ext_00664F50(); // StringUpperFirstCharRange
extern void* fn_00664F50(void* self);
// Known callee 0x006629B0: fileExistsFromString
extern void ext_006629B0(); // fileExistsFromString
extern int fn_006629B0(void* self);

// MSVCP80 std::string entry points, called through their IAT slots.
extern int mem_00924FE8; // default ctor
extern int mem_00924FC4; // operator==(const string&, const string&)
extern int mem_00924FDC; // operator=(const string&)
extern int mem_00924FC8; // operator!=(const string&, const char*)
extern int mem_00924FCC; // operator+(const char*, const string&)
extern int mem_00924FF4; // dtor
extern int mem_00924FF0; // c_str
extern int mem_00924FD4; // operator=(const char*)

// String literals and static std::string objects referenced by the original code.
extern const char mem_00928B5D[];
extern const char mem_0095E7F8[]; // "Version: "
extern const char mem_0095E7F0[]; // "Name: "
extern const char mem_0095E7E8[]; // "ID: "
extern const char mem_0095E7DC[]; // "Unavailable"
extern const char mem_0095E7CC[]; // "Source File: "
extern const uint8_t mem_00B41B64[];
extern const uint8_t mem_00B41B80[];
extern const uint8_t mem_00B41B48[];
extern const uint8_t mem_00B41B2C[];
extern const uint8_t mem_00B41B10[];

namespace {

using CtorFn = void (*)(void* self);
using AssignFn = void* (*)(void* self, const void* other);
using AssignCStrFn = void* (*)(void* self, const char* s);
using CStrFn = const char* (*)(void* self);
using EqFn = bool (*)(const void* lhs, const void* rhs);
using NeFn = bool (*)(const void* lhs, const char* rhs);
using ConcatFn = void* (*)(void* ret, const char* lhs, const void* rhs);
using VirtPredFn = uint8_t (*)(void* self);

template <typename F>
inline F iat(const int& slot) {
    return *reinterpret_cast<F*>(const_cast<int*>(&slot));
}

inline void str_ctor(void* s) { iat<CtorFn>(mem_00924FE8)(s); }
inline void str_dtor(void* s) { iat<CtorFn>(mem_00924FF4)(s); }
inline void str_assign(void* dst, const void* src) { iat<AssignFn>(mem_00924FDC)(dst, src); }
inline void str_assign_cstr(void* dst, const char* s) { iat<AssignCStrFn>(mem_00924FD4)(dst, s); }
inline const char* str_c_str(void* s) { return iat<CStrFn>(mem_00924FF0)(s); }
inline bool str_eq(const void* a, const void* b) { return iat<EqFn>(mem_00924FC4)(a, b); }
inline bool str_ne(const void* a, const char* lit) { return iat<NeFn>(mem_00924FC8)(a, lit); }
inline void str_concat(void* ret, const char* lhs, const void* rhs) { iat<ConcatFn>(mem_00924FCC)(ret, lhs, rhs); }

// Virtual predicate at vtable slot +0x28.
inline bool vcall28(void* self) {
    void* vtbl = lift_field<void*>(self, 0);
    VirtPredFn f = *reinterpret_cast<VirtPredFn*>(static_cast<uint8_t*>(vtbl) + 0x28);
    return f(self) != 0;
}

inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

} // namespace

// @name MultiTrackView::TriggeredEventView::collectDisplayStrings
// @class MultiTrackView::TriggeredEventView
// @summary Fills a string vector at the out pointer with up to one display string built from this's name strings and file-existence check.
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 std::string field_0x34
// @field Unknown +0x458 std::string field_0x458
// @field Unknown +0x490 std::string field_0x490
void* fn_005A5760(void* self, void* out) {
    (void)&ext_00406510;
    (void)&ext_00410390;
    (void)&ext_0040ECB0;
    (void)&ext_00664F50;
    (void)&ext_006629B0;

    uint8_t* edi = static_cast<uint8_t*>(self);

    // Local std::string (28 bytes) and a temporary for concatenations.
    alignas(8) uint8_t tmp[0x1c];
    alignas(8) uint8_t temp[0x1c];

    // Clear the out-vector {begin, end, capacity}.
    lift_field<uint32_t>(out, 0x4) = 0;
    lift_field<uint32_t>(out, 0x8) = 0;
    lift_field<uint32_t>(out, 0xC) = 0;

    // Callee writes {out, 0} into the pair at tmp+8 (seeded with 1).
    lift_field<uint32_t>(tmp, 0x8) = 1;
    fn_00406510(out, as_u32(tmp + 0x8), as_u32(out), 0, as_u32(out), 0);

    str_ctor(tmp);

    // Phase 1: choose the initial value and push it.
    if (vcall28(self)) {
        str_assign(tmp, mem_00B41B64);
    } else if (!vcall28(self) && str_eq(edi + 0x458, mem_00B41B80)) {
        str_assign(tmp, mem_00B41B48);
    } else if (fn_00410390(self)) {
        str_assign(tmp, mem_00B41B2C);
    } else if (!vcall28(self) && !fn_00410390(self)) {
        str_assign(tmp, mem_00B41B10);
    }
    fn_0040ECB0(out, tmp);

    // Phase 2: name at +0x458 differs from the empty literal and passes predicates.
    if (str_ne(edi + 0x458, mem_00928B5D)) {
        if (!vcall28(self) && !fn_00410390(self)) {
            str_assign(tmp, edi + 0x458);
            str_assign(tmp, fn_00664F50(tmp));
            str_concat(temp, mem_0095E7F8, tmp);
            str_assign(tmp, temp);
            str_dtor(temp);
            fn_0040ECB0(out, tmp);
        }
    }

    // Phase 3: +0x34 (or +0x18 fallback) when the predicate is false.
    if (!vcall28(self)) {
        const uint8_t* src = str_ne(edi + 0x34, mem_00928B5D) ? edi + 0x34 : edi + 0x18;
        str_assign(tmp, src);
        str_assign(tmp, fn_00664F50(tmp));
        str_concat(temp, mem_0095E7F0, tmp);
        str_assign(tmp, temp);
        str_dtor(temp);
        fn_0040ECB0(out, tmp);
    }

    // Phase 4: +0x18 non-empty and predicate false.
    if (str_ne(edi + 0x18, mem_00928B5D)) {
        if (!vcall28(self)) {
            str_assign(tmp, edi + 0x18);
            str_assign(tmp, fn_00664F50(tmp));
            str_concat(temp, mem_0095E7E8, tmp);
            str_assign(tmp, temp);
            str_dtor(temp);
            fn_0040ECB0(out, tmp);
        }
    }

    // Phase 5: +0x490 non-empty and predicate false; file-existence chooses the text.
    if (str_ne(edi + 0x490, mem_00928B5D)) {
        if (!vcall28(self)) {
            if (fn_006629B0(edi + 0x490)) {
                str_assign_cstr(tmp, str_c_str(edi + 0x490));
                str_assign(tmp, fn_00664F50(tmp));
            } else {
                str_assign_cstr(tmp, mem_0095E7DC);
            }
            str_concat(temp, mem_0095E7CC, tmp);
            str_assign(tmp, temp);
            str_dtor(temp);
            fn_0040ECB0(out, tmp);
        }
    }

    str_dtor(tmp);
    return out;
}
} // namespace lift_005A5760

// [0x005AE8C0]
namespace lift_005AE8C0 {
// @name rebuildFilteredStringSets
// @summary Clears two string sets and repopulates them by filtering items from a collection against exclusion/inclusion sets.
// @field Self +0x04 void* field_0x04
// @field Self +0x08 void* field_0x08
// @field Self +0x10 void* field_0x10
// @field Self +0x14 void* field_0x14
// @field Self +0x34 void* field_0x34
// @field Self +0x38 void* field_0x38
// @field Self +0x40 void* field_0x40
// @field Self +0x44 void* field_0x44
// @field Self +0x4C void* field_0x4C
// @field Self +0x50 void* field_0x50
// @field Self +0x5C void* field_0x5C
// @field Self +0x60 void* field_0x60


struct TreeIter {
    void* container;
    void* node;
};

struct InsertResult {
    TreeIter iter;
    uint8_t inserted;
    uint8_t pad[3];
};

struct MsvcString {
    uint8_t data[28];
};

extern void __thiscall ext_005AE170(void* self, void* arg); // UnknownNode::ProcessChainRecursive
extern void* __thiscall ext_005AE100(void* self, void* out_iter, const void* key); // TreeMap::find
extern void* __stdcall ext_005AC3D0(void* dst_str, const void* src_str); // swapPairedSubstring
extern InsertResult* __thiscall ext_005ADD30(void* self, InsertResult* ret, const void* val); // TreeMap::insertUnique
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged

extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00A88880;
extern uintptr_t mem_00925014;
extern uintptr_t mem_00924EC4;

static void clear_tree_set(void* tree_ptr) {
    void* head = lift_field<void*>(tree_ptr, 0x04);
    void* root = lift_field<void*>(head, 0x04);
    ext_005AE170(tree_ptr, root);
    head = lift_field<void*>(tree_ptr, 0x04);
    lift_field<void*>(head, 0x04) = head;
    lift_field<uint32_t>(tree_ptr, 0x08) = 0;
    lift_field<void*>(head, 0x00) = head;
    lift_field<void*>(head, 0x08) = head;
}

void __thiscall fn_005AE8C0(void* self) {
    clear_tree_set(static_cast<uint8_t*>(self) + 0x04);
    clear_tree_set(static_cast<uint8_t*>(self) + 0x10);

    void* list_tree = static_cast<uint8_t*>(self) + 0x5C;
    void* end_node = lift_field<void*>(self, 0x60);
    TreeIter iter;
    iter.container = list_tree;
    iter.node = lift_field<void*>(end_node, 0x00);

    using DtorFn = void(__thiscall*)(void*);
    using FindFn = uint32_t(__thiscall*)(const void*, const char*, uint32_t);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);
    auto str_find = reinterpret_cast<FindFn>(mem_00925014);

    while (iter.node != end_node) {
        if (iter.container != list_tree) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        void* item = lift_field<void*>(iter.node, 0x28);
        void** vtable = lift_field<void**>(item, 0x00);

        using BoolFn = uint8_t(__thiscall*)(void*);
        auto fn_cc = reinterpret_cast<BoolFn>(vtable[0xCC / 4]);
        auto fn_d0 = reinterpret_cast<BoolFn>(vtable[0xD0 / 4]);

        if ((fn_cc(item) || fn_d0(item)) && lift_field<void*>(item, 0x94) != nullptr) {
            using GetStrFn = void*(__thiscall*)(void*, void*);
            auto get_str = reinterpret_cast<GetStrFn>(vtable[0x0C / 4]);

            MsvcString str1;
            MsvcString str2;
            get_str(item, &str1);
            get_str(item, &str2);

            void* set40 = static_cast<uint8_t*>(self) + 0x40;
            void* end40 = lift_field<void*>(self, 0x44);
            TreeIter it1;
            ext_005AE100(set40, &it1, &str2);

            bool should_process = false;
            if (it1.node == end40) {
                void* set34 = static_cast<uint8_t*>(self) + 0x34;
                void* end34 = lift_field<void*>(self, 0x38);
                TreeIter it2;
                ext_005AE100(set34, &it2, &str1);

                if (it2.node == end34) {
                    MsvcString str_tmp;
                    ext_005AC3D0(&str_tmp, &str1);

                    void* set4c = static_cast<uint8_t*>(self) + 0x4C;
                    void* end4c = lift_field<void*>(self, 0x50);
                    TreeIter it3;
                    ext_005AE100(set4c, &it3, &str_tmp);
                    should_process = (it3.node == end4c);
                    dtor(&str_tmp);
                }
            } else {
                should_process = true;
            }

            dtor(&str2);

            if (should_process) {
                void* sub_item = lift_field<void*>(item, 0x94);
                void** sub_vtable = lift_field<void**>(sub_item, 0x00);
                auto sub_get_str = reinterpret_cast<GetStrFn>(sub_vtable[0x0C / 4]);

                MsvcString str3;
                sub_get_str(sub_item, &str3);

                void* set4c = static_cast<uint8_t*>(self) + 0x4C;
                void* end4c = lift_field<void*>(self, 0x50);
                TreeIter it4;
                ext_005AE100(set4c, &it4, &str3);

                bool insert_ok = false;
                if (it4.node != end4c) {
                    insert_ok = true;
                } else {
                    MsvcString str_tmp2;
                    ext_005AC3D0(&str_tmp2, &str3);

                    void* head4c = lift_field<void*>(set4c, 0x04);
                    TreeIter it5;
                    ext_005AE100(set4c, &it5, &str_tmp2);
                    insert_ok = (it5.node != head4c);
                    dtor(&str_tmp2);
                }

                if (insert_ok) {
                    const char* needle = *reinterpret_cast<const char* const*>(mem_00A88880);
                    uint32_t pos = str_find(&str1, needle, 0);
                    uint32_t npos = *reinterpret_cast<const uint32_t*>(mem_00924EC4);
                    InsertResult ins_ret;
                    if (pos != npos) {
                        ext_005ADD30(static_cast<uint8_t*>(self) + 0x04, &ins_ret, &str1);
                    } else {
                        ext_005ADD30(static_cast<uint8_t*>(self) + 0x10, &ins_ret, &str1);
                    }
                }

                dtor(&str3);
            }

            dtor(&str1);
        }

        ext_00673C20(&iter);
    }
}
} // namespace lift_005AE8C0

// [0x005A4350] sub_005A4350 (585 bytes)
namespace lift_005A4350 {
extern void* ext_006A6E9E(void* inptr, uint32_t vfdelta, void* src_type, void* dst_type, uint32_t is_ref); // thunk_MSVCR80___RTDynamicCast
extern void* ext_005A35D0(void* self, void* child); // Owner::attachChild
extern void ext_00587450(void* self, void* arg); // call_markSubtreeFlag
extern void ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void ext_005EE9A0(void* self, void* child); // addChildNode_005EE9A0
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_005C1060(void* self, void* other); // AnimatableTransformSub::AnimatableTransformSub
extern void ext_005A4220(void* self, void* arg0, void* arg1); // attachNamedListEntryChild
extern void ext_005A3540(void* self, void* arg); // forwardVirtualStringToMember
extern void ext_005A3500(void* self, void* arg); // forwardVirtualStringToMember
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged

extern uint32_t mem_00924FDC;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FC4;

// @name VMCSModes::DefaultImplementation::cloneNodeHierarchy
// @class VMCSModes::DefaultImplementation
// @summary Recursively clones/attaches a node hierarchy via dynamic_cast, copies AnimatableTransformSub if present, matches named entries in +0x55c, and recurses over children in +0x1d0.
// @field Node +0x0c void* field_0x0c
// @field Node +0x18c void* field_0x18c
// @field Node +0x190 void* field_0x190
// @field Node +0x198 uint8_t[0x1c] field_0x198
// @field Node +0x1b4 uint8_t[0x1c] field_0x1b4
// @field Node +0x1d0 void* field_0x1d0
// @field Node +0x1d4 void** field_0x1d4
// @field Node +0x1d8 void** field_0x1d8
// @field Node +0x20c void* field_0x20c
// @field Node +0x228 void* field_0x228
// @field Node +0x22c void* field_0x22c
void fn_005A4350(void* self, void* arg0, void* arg1) {
    using VFn = void* (*)(void*);
    using StrAssignFn = void* (*)(void*, const void*);
    using OpEqFn = bool (*)(const void*, const void*);

    auto invalid_parameter_noinfo = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };
    auto str_assign = [](void* dst, const void* src) {
        (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(dst, src);
    };

    void* sub_obj = static_cast<uint8_t*>(arg0) + 0x0c;
    void* raw = lift_field<VFn>(*reinterpret_cast<void**>(sub_obj), 0x44)(sub_obj);
    void* edi = ext_006A6E9E(raw, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FBBC), 0);
    if (!edi) {
        return;
    }

    ext_005A35D0(self, edi);

    void* esi = arg1;
    str_assign(static_cast<uint8_t*>(edi) + 0x198, static_cast<uint8_t*>(esi) + 0x1b4);
    lift_field<void*>(edi, 0x228) = lift_field<void*>(esi, 0x22c);
    lift_field<void*>(edi, 0x190) = esi;
    ext_00587450(edi, esi);
    ext_00587920(esi, edi, 0);
    ext_005EE9A0(esi, edi);

    void* anim_sub = lift_field<void*>(arg0, 0x22c);
    if (anim_sub) {
        void* mem = ext_006A5C62(0x220);
        void* cloned = mem ? ext_005C1060(mem, anim_sub) : nullptr;
        ext_005A4220(self, cloned, lift_field<void*>(arg0, 0x18c));
        ext_005A3540(self, cloned);
        void* name_str = lift_field<VFn>(*reinterpret_cast<void**>(cloned), 0x24)(cloned);
        str_assign(static_cast<uint8_t*>(edi) + 0x1b4, name_str);
        lift_field<void*>(edi, 0x22c) = cloned;
        ext_00587920(edi, cloned, 0);
        ext_00587450(cloned, edi);
        lift_field<void*>(cloned, 0x20c) = edi;
    }

    void* list_owner = lift_field<void*>(arg0, 0x18c);
    void* L = static_cast<uint8_t*>(list_owner) + 0x55c;
    struct Cursor {
        void* cont;
        void* node;
    };
    Cursor cur{L, lift_field<void*>(lift_field<void*>(L, 4), 0)};

    for (;;) {
        void* cont = cur.cont;
        void* node = cur.node;
        void* head = lift_field<void*>(L, 4);

        if (cont == nullptr || cont != L) {
            invalid_parameter_noinfo();
        }
        if (node == head) {
            break;
        }
        if (cont == nullptr) {
            invalid_parameter_noinfo();
        }
        if (node == lift_field<void*>(cont, 4)) {
            invalid_parameter_noinfo();
        }

        void* entry = lift_field<void*>(node, 0x28);
        void* key = lift_field<VFn>(*reinterpret_cast<void**>(arg0), 0x24)(arg0);
        bool eq = (*reinterpret_cast<OpEqFn*>(&mem_00924FC4))(static_cast<uint8_t*>(entry) + 0x20, key);
        if (eq) {
            if (node == lift_field<void*>(cont, 4)) {
                invalid_parameter_noinfo();
            }
            void* entry2 = lift_field<void*>(node, 0x28);
            void* val = lift_field<VFn>(*reinterpret_cast<void**>(entry2), 0x30)(entry2);
            ext_005A3500(self, val);
        }
        ext_00673C20(&cur);
    }

    void* vec = static_cast<uint8_t*>(arg0) + 0x1d0;
    void** it = lift_field<void**>(arg0, 0x1d4);
    if (it > lift_field<void**>(arg0, 0x1d8)) {
        invalid_parameter_noinfo();
    }

    for (;;) {
        void** end = lift_field<void**>(vec, 8);
        if (lift_field<void**>(vec, 4) > end) {
            invalid_parameter_noinfo();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<void**>(vec, 8)) {
            invalid_parameter_noinfo();
        }
        fn_005A4350(self, *it, edi);
        if (it >= lift_field<void**>(vec, 8)) {
            invalid_parameter_noinfo();
        }
        ++it;
    }
}
} // namespace lift_005A4350

// [0x005A5240]
namespace lift_005A5240 {
struct MsvcString {
    uint32_t words[7];
};

extern void ext_005A0970(void* self, void* first_cont, void* first_node, void* last_cont, void* last_node); // WalkNodeRange_005A0970
extern void ext_005AE480(void* self, void* root); // ReleaseChainNodes
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void* ext_006A5C62(std::size_t size); // thunk_MFC80_ord_762
extern void* ext_00621B30(void* self); // ResetFieldsEx4_1C
extern void ext_00621D50(void* self, void* xml_node); // UnknownElementVector::loadFromXml
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
extern uint32_t ext_005A2240(void* self, MsvcString arg_str, void* obj); // StringMapTree::insertUniqueKey_005A2240

extern int mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00A9F584;

static inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* host_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

[[noreturn]] static void msvc_invalid_parameter() {
    std::abort();
}

struct CheckedVectorIter {
    uint32_t container;
    uint32_t cont2;
    uint32_t ptr;
};

// @name rebuildTreeFromVector_005A5240
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Clears the RB-tree at self+0x580, then for each matching element in arg0+0x24 allocates a 0x20-byte entry, loads it from XML, and inserts it into the tree.
// @field Unknown +0x580 void* tree_container
void fn_005A5240(void* self, void* arg0) {
    (void)&mem_00925134;

    uint8_t* const tree = static_cast<uint8_t*>(self) + 0x580;
    void* const head = host_ptr(lift_field<uint32_t>(tree, 0x4));
    void* const begin_node = host_ptr(lift_field<uint32_t>(head, 0x0));

    ext_005A0970(tree, tree, begin_node, tree, head);

    void* const root = host_ptr(lift_field<uint32_t>(head, 0x4));
    ext_005AE480(tree, root);

    const uint32_t head_addr = lift_field<uint32_t>(tree, 0x4);
    void* const head_ptr = host_ptr(head_addr);
    lift_field<uint32_t>(head_ptr, 0x4) = head_addr;
    lift_field<uint32_t>(tree, 0x8) = 0;
    lift_field<uint32_t>(head_ptr, 0x0) = head_addr;
    lift_field<uint32_t>(head_ptr, 0x8) = head_addr;

    const uint32_t arg0_addr = guest_addr(arg0);
    if (arg0_addr == 0x00B53A34u || arg0_addr == 0x00B53B30u ||
        arg0_addr == 0x00B53AB0u || arg0_addr == 0x00B53A70u ||
        arg0_addr == 0x00B53AF0u) {
        return;
    }

    uint8_t* const vec = static_cast<uint8_t*>(arg0) + 0x24;
    const uint32_t vec_addr = guest_addr(vec);
    const uint32_t begin_ptr = lift_field<uint32_t>(vec, 0x4);
    if (begin_ptr > lift_field<uint32_t>(vec, 0x8)) {
        msvc_invalid_parameter();
    }

    CheckedVectorIter iter{vec_addr, vec_addr, begin_ptr};
    ext_00427A60(&iter);

    const uint32_t end_ptr = lift_field<uint32_t>(vec, 0x8);
    if (lift_field<uint32_t>(vec, 0x4) > end_ptr) {
        msvc_invalid_parameter();
    }

    CheckedVectorIter end_iter{vec_addr, vec_addr, end_ptr};
    ext_00427A60(&end_iter);

    for (;;) {
        if (iter.cont2 == 0 || iter.cont2 != end_iter.cont2) {
            msvc_invalid_parameter();
        }
        if (iter.ptr >= end_iter.ptr) {
            break;
        }

        void* const raw = ext_006A5C62(0x20);
        void* const obj = (raw != nullptr) ? ext_00621B30(raw) : nullptr;

        if (iter.cont2 == 0) {
            msvc_invalid_parameter();
        }
        void* const cont = host_ptr(iter.cont2);
        if (iter.ptr >= lift_field<uint32_t>(cont, 0x8)) {
            msvc_invalid_parameter();
        }

        void* const elem = host_ptr(lift_field<uint32_t>(host_ptr(iter.ptr), 0x0));
        ext_00621D50(obj, elem);

        if (iter.ptr >= lift_field<uint32_t>(cont, 0x8)) {
            msvc_invalid_parameter();
        }

        void* const elem2 = host_ptr(lift_field<uint32_t>(host_ptr(iter.ptr), 0x0));
        const char* const key_name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F584));
        const uint32_t item_addr = ext_0063EFE0(elem2, key_name);
        void* const item = host_ptr(item_addr);

        const uint32_t vtable_addr = lift_field<uint32_t>(item, 0x0);
        const uint32_t vfunc_addr = lift_field<uint32_t>(host_ptr(vtable_addr), 0x8);
        using GetKeyFn = MsvcString* (*)(void*, MsvcString*);
        GetKeyFn const get_key = reinterpret_cast<GetKeyFn>(static_cast<uintptr_t>(vfunc_addr));
        MsvcString arg_str{};
        get_key(item, &arg_str);

        ext_005A2240(tree, arg_str, obj);

        if (iter.ptr >= lift_field<uint32_t>(cont, 0x8)) {
            msvc_invalid_parameter();
        }
        iter.ptr += 4;
        ext_00427A60(&iter);
    }
}
} // namespace lift_005A5240

// [0x005A5AD0]
namespace lift_005A5AD0 {
// @name NMData::CharacterData::loadUserEditableParts
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Loads properties and child transform objects from a data source into the object and its hierarchy.
// @field Self +0x004 void* field_0x004
// @field Self +0x018 void* field_0x018
// @field Self +0x160 void* field_0x160
// @field Self +0x490 void* field_0x490
// @field Self +0x4AC void* field_0x4AC
// @field Self +0x4E0 uint8_t field_0x4E0
// @field Self +0x4E6 uint8_t field_0x4E6
// @field Self +0x4E8 int32_t field_0x4E8
// @field Self +0x4EC float field_0x4EC
// @field Self +0x4F0 float field_0x4F0
// @field Self +0x598 void* field_0x598
// @field Self +0x59C void* field_0x59C
// @field Self +0x5F8 void* field_0x5F8

    uint32_t __thiscall ext_0063EFE0(void* self, const char* name);
    void __cdecl ext_004275E0(void* dst, uint32_t obj);
    void __thiscall ext_00599E40(void* self, void* key);
    void __thiscall ext_0058F630(void* self, void* arg0);
    void __thiscall ext_0059A8D0(void* self, void* a1, void* a2);
    void __cdecl ext_00427640(void* out, void* obj_ptr);
    void __cdecl ext_0053F5F0(void* out, void* obj_ptr);
    void __cdecl ext_0046C0A0(void* out, void* obj_ptr);
    uint32_t __thiscall ext_0063F530(void* self, const void* name, uint32_t a1, uint32_t a2);
    void __thiscall ext_005A4EB0(void* self, uint32_t arg);
    uint32_t __thiscall ext_0059D660(void* self, uint32_t id);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_005EEEF0(void* self);
    void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);
    void __thiscall ext_005A3580(void* self, void* obj);
    void __thiscall ext_00673C20(void* iter);

    extern uint32_t mem_00A9F590;
    extern uint32_t mem_00A9F72C;
    extern uint32_t mem_00A9F0C0;
    extern uint32_t mem_00A9F200;
    extern uint32_t mem_00A9F288;
    extern uint32_t mem_00925134; // "P{b"
    extern uint32_t mem_00924FDC;
    extern uint32_t mem_00B40640;
    extern uint32_t mem_00A9F224;
    extern uint32_t mem_00924ECC;
    extern uint32_t mem_00924FF4;

struct MsvcListIter_005A5AD0 {
    void* container;
    void* node;
};

static bool is_sentinel_005A5AD0(uint32_t v) {
    return v == 0x00B53A34 || v == 0x00B53B30 || v == 0x00B53AB0 ||
           v == 0x00B53A70 || v == 0x00B53AF0;
}

extern void __thiscall fn_005A5AD0(void* self, void* arg0) {
    char* ebx = static_cast<char*>(self);
    void* esi = arg0;

    uint32_t r0 = ext_0063EFE0(esi, "pathName");
    ext_004275E0(ebx + 0x490, r0);

    uint32_t r1 = ext_0063EFE0(esi, "asfPath");
    ext_004275E0(ebx + 0x4AC, r1);

    void* sub_5f8 = *reinterpret_cast<void**>(ebx + 0x5F8);
    if (sub_5f8 != nullptr) {
        ext_00599E40(sub_5f8, ebx + 0x18);
    }

    void* edi = ebx + 0x4;
    ext_0058F630(edi, esi);

    sub_5f8 = *reinterpret_cast<void**>(ebx + 0x5F8);
    if (sub_5f8 != nullptr) {
        ext_0059A8D0(sub_5f8, ebx + 0x18, edi);
    }

    uint32_t v = ext_0063EFE0(esi, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F590)));
    if (!is_sentinel_005A5AD0(v)) {
        uint32_t tmp = ext_0063EFE0(esi, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F590)));
        ext_00427640(ebx + 0x4E0, &tmp);
    }

    v = ext_0063EFE0(esi, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F72C)));
    if (!is_sentinel_005A5AD0(v)) {
        uint32_t tmp = ext_0063EFE0(esi, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F72C)));
        ext_00427640(ebx + 0x4E6, &tmp);
    }

    v = ext_0063EFE0(esi, "timelineTrackCount");
    if (!is_sentinel_005A5AD0(v)) {
        uint32_t tmp = ext_0063EFE0(esi, "timelineTrackCount");
        ext_0053F5F0(ebx + 0x4E8, &tmp);
    }

    v = ext_0063EFE0(esi, "scaleFactor");
    if (!is_sentinel_005A5AD0(v)) {
        uint32_t tmp = ext_0063EFE0(esi, "scaleFactor");
        ext_0046C0A0(ebx + 0x4EC, &tmp);
    }

    v = ext_0063EFE0(esi, "refScaleFactor");
    if (!is_sentinel_005A5AD0(v)) {
        uint32_t tmp = ext_0063EFE0(esi, "refScaleFactor");
        ext_0046C0A0(ebx + 0x4F0, &tmp);
    }

    v = ext_0063F530(esi, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F0C0)), 0, 1);
    if (is_sentinel_005A5AD0(v)) {
        v = 0x00B53B30;
    }
    using Vfunc50Fn = void (__thiscall*)(void*, uint32_t);
    uint32_t vtbl_self = *reinterpret_cast<uint32_t*>(ebx);
    reinterpret_cast<Vfunc50Fn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vtbl_self + 0x50)))(ebx, v);

    v = ext_0063F530(esi, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F200)), 0, 1);
    if (is_sentinel_005A5AD0(v)) {
        v = 0x00B53B30;
    }
    ext_005A4EB0(ebx, v);

    v = ext_0063F530(esi, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F288)), 0, 1);
    if (is_sentinel_005A5AD0(v)) {
        v = 0x00B53B30;
    }
    ext_0059D660(ebx, v);

    MsvcListIter_005A5AD0 it;
    it.container = ebx + 0x598;
    void* head = *reinterpret_cast<void**>(ebx + 0x59C);
    it.node = *reinterpret_cast<void**>(head);

    while (true) {
        void* list_head = *reinterpret_cast<void**>(ebx + 0x59C);
        if (it.container != ebx + 0x598) {
            reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
        }
        if (it.node == list_head) {
            break;
        }
        if (it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x4)) {
            reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
        }

        char* item = *reinterpret_cast<char**>(static_cast<char*>(it.node) + 0x28);
        if (*reinterpret_cast<uint32_t*>(item + 0x20C) == 0) {
            char* obj = static_cast<char*>(ext_006A5C62(0x2F8));
            if (obj != nullptr) {
                ext_005EEEF0(obj);
                *reinterpret_cast<uint32_t*>(obj + 0x0) = 0x00958674;
                *reinterpret_cast<uint32_t*>(obj + 0x4) = 0x0095862C;
                *reinterpret_cast<uint32_t*>(obj + 0x8) = 0x009585EC;
                *reinterpret_cast<uint32_t*>(obj + 0xC) = 0x0095859C;
                *reinterpret_cast<uint32_t*>(obj + 0x150) = 0x00958584;
                *reinterpret_cast<uint32_t*>(obj + 0x154) = 0x0095857C;
            }

            item = *reinterpret_cast<char**>(static_cast<char*>(it.node) + 0x28);
            *reinterpret_cast<void**>(item + 0x20C) = obj;
            *reinterpret_cast<void**>(obj + 0x22C) = item;

            using GetNameFn = void* (__thiscall*)(void*);
            uint32_t item_vtbl = *reinterpret_cast<uint32_t*>(item);
            void* name_str = reinterpret_cast<GetNameFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(item_vtbl + 0x24)))(item);

            using StringAssignFn = void* (__thiscall*)(void*, void*);
            reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(obj + 0x1B4, name_str);

            ext_00587920(obj, item, 0);

            using GetMatFn = void* (__thiscall*)(void*, uint32_t);
            uint32_t item4_vtbl = *reinterpret_cast<uint32_t*>(item + 0x4);
            void* src_mat = reinterpret_cast<GetMatFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(item4_vtbl + 0xC)))(item + 0x4, mem_00B40640);

            uint32_t obj4_vtbl = *reinterpret_cast<uint32_t*>(obj + 0x4);
            void* dst_mat = reinterpret_cast<GetMatFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(obj4_vtbl + 0xC)))(obj + 0x4, mem_00B40640);

            std::memcpy(dst_mat, src_mat, 0x40);

            using GetValPtrFn = uint32_t* (__thiscall*)(void*);
            uint32_t* val_ptr = reinterpret_cast<GetValPtrFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(item4_vtbl + 0x18)))(item + 0x4);

            using SetValFn = void (__thiscall*)(void*, uint32_t);
            uint32_t obj4_sub_vtbl = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(obj + 0x4) + 0x4);
            reinterpret_cast<SetValFn>(static_cast<uintptr_t>(obj4_sub_vtbl))(obj + 0x4, *val_ptr);

            uint8_t temp_str[32];
            uint32_t item_vtbl2 = *reinterpret_cast<uint32_t*>(item);
            void* s = reinterpret_cast<GetNameFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(item_vtbl2 + 0x24)))(item);

            using StringConcatFn = void* (__cdecl*)(void*, void*, uint32_t);
            void* concat_res = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924ECC))(temp_str, s, mem_00A9F224);

            using SetNameFn = void (__thiscall*)(void*, void*);
            uint32_t obj_vtbl = *reinterpret_cast<uint32_t*>(obj);
            reinterpret_cast<SetNameFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(obj_vtbl + 0x5C)))(obj, concat_res);

            using StringDtorFn = void (__thiscall*)(void*);
            reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(temp_str);

            ext_005A3580(self, obj);
        }

        ext_00673C20(&it);
    }

    ext_00587920(self, ebx + 0x160, 0);
}
} // namespace lift_005A5AD0

// [0x005A8C70]
namespace lift_005A8C70 {
// @name NMData::CharacterData::loadNonEditableParts
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Loads named sections, creates and configures child transform objects for uninitialized list entries, and rebuilds secondary indices from a data source.
// @field Self +0x458 std::string field_0x458
// @field Self +0x598 void* field_0x598
// @field Self +0x59C void* field_0x59C
// @field Self +0x5FC void* field_0x5FC


    std::string* __thiscall ext_0059D5B0(void* self, std::string* dst, void* obj);
    uint32_t __thiscall ext_0063F530(void* self, const void* name, uint32_t a1, uint32_t a2);
    void __thiscall ext_005A5110(void* self, uint32_t arg);
    void __thiscall ext_005A4FE0(void* self, uint32_t arg);
    void __thiscall ext_005A7B30(void* self, uint32_t arg);
    void __thiscall ext_005A73B0(void* self, uint32_t arg);
    void __thiscall ext_005A5240(void* self, uint32_t arg);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_005EEEF0(void* self);
    void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);
    void __thiscall ext_005A3580(void* self, void* obj);
    void __thiscall ext_00673C20(void* iter);
    void __thiscall ext_005A4AE0(void* self, uint32_t arg);
    void __thiscall ext_006755F0(void* self, uint32_t arg);
    void __thiscall ext_005A7D20(void* self, uint32_t arg);

    extern uint32_t mem_00A9F26C;
    extern uint32_t mem_00A9EE74;
    extern uint32_t mem_00A9ED78;
    extern uint32_t mem_00A9EE30;
    extern uint32_t mem_00A9EDF8;
    extern uint32_t mem_00B40640;
    extern uint32_t mem_00A9F224;
    extern uint32_t mem_00A9F068;
    extern uint32_t mem_00A9EEC8;
    extern uint32_t mem_00924ECC;
    extern uint32_t mem_00924FDC;
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_00925134; // "P{b"

struct MsvcListIter_005A8C70 {
    void* container;
    void* node;
};

static uint32_t canonicalize_sentinel_005A8C70(uint32_t v) {
    if (v == 0x00B53A34 || v == 0x00B53B30 || v == 0x00B53AB0 ||
        v == 0x00B53A70 || v == 0x00B53AF0) {
        return 0x00B53B30;
    }
    return v;
}

extern void __thiscall fn_005A8C70(void* self, void* arg0) {
    (void)mem_00924ECC;
    (void)mem_00924FDC;
    (void)mem_00924FF4;
    (void)mem_00925134;
    char* self_bytes = static_cast<char*>(self);

    std::string tmp_str;
    std::string* resolved = ext_0059D5B0(self, &tmp_str, arg0);
    *reinterpret_cast<std::string*>(self_bytes + 0x458) = *resolved;

    ext_005A5110(self, canonicalize_sentinel_005A8C70(
        ext_0063F530(arg0, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F26C)), 0, 1)));
    ext_005A4FE0(self, canonicalize_sentinel_005A8C70(
        ext_0063F530(arg0, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9EE74)), 0, 1)));
    ext_005A7B30(self, canonicalize_sentinel_005A8C70(
        ext_0063F530(arg0, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9ED78)), 0, 1)));
    ext_005A73B0(self, canonicalize_sentinel_005A8C70(
        ext_0063F530(arg0, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9EE30)), 0, 1)));
    ext_005A5240(self, canonicalize_sentinel_005A8C70(
        ext_0063F530(arg0, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9EDF8)), 0, 1)));

    void* head = *reinterpret_cast<void**>(self_bytes + 0x59C);
    MsvcListIter_005A8C70 iter;
    iter.container = self_bytes + 0x598;
    iter.node = *reinterpret_cast<void**>(head);

    while (iter.node != *reinterpret_cast<void**>(self_bytes + 0x59C)) {
        char* node_bytes = static_cast<char*>(iter.node);
        char* item = *reinterpret_cast<char**>(node_bytes + 0x28);

        if (*reinterpret_cast<uint32_t*>(item + 0x20C) == 0) {
            void* raw = ext_006A5C62(0x2F8);
            char* obj = nullptr;
            if (raw != nullptr) {
                ext_005EEEF0(raw);
                obj = static_cast<char*>(raw);
                *reinterpret_cast<uint32_t*>(obj + 0x000) = 0x00958674;
                *reinterpret_cast<uint32_t*>(obj + 0x004) = 0x0095862C;
                *reinterpret_cast<uint32_t*>(obj + 0x008) = 0x009585EC;
                *reinterpret_cast<uint32_t*>(obj + 0x00C) = 0x0095859C;
                *reinterpret_cast<uint32_t*>(obj + 0x150) = 0x00958584;
                *reinterpret_cast<uint32_t*>(obj + 0x154) = 0x0095857C;
            }

            *reinterpret_cast<void**>(item + 0x20C) = obj;
            *reinterpret_cast<void**>(obj + 0x22C) = item;

            using GetStrFn = std::string* (__thiscall*)(void*);
            void** item_vtbl = *reinterpret_cast<void***>(item);
            std::string* item_name = reinterpret_cast<GetStrFn>(item_vtbl[0x24 / 4])(item);
            *reinterpret_cast<std::string*>(obj + 0x1B4) = *item_name;

            ext_00587920(obj, item, 0);

            using GetMatFn = void* (__thiscall*)(void*, uint32_t);
            void* item_sub = item + 0x4;
            void** item_sub_vtbl = *reinterpret_cast<void***>(item_sub);
            void* src_mat = reinterpret_cast<GetMatFn>(item_sub_vtbl[0xC / 4])(item_sub, mem_00B40640);

            void* obj_sub = obj + 0x4;
            void** obj_sub_vtbl = *reinterpret_cast<void***>(obj_sub);
            void* dst_mat = reinterpret_cast<GetMatFn>(obj_sub_vtbl[0xC / 4])(obj_sub, mem_00B40640);

            std::memcpy(dst_mat, src_mat, 0x40);

            using GetValPtrFn = uint32_t* (__thiscall*)(void*);
            uint32_t* val_ptr = reinterpret_cast<GetValPtrFn>(item_sub_vtbl[0x18 / 4])(item_sub);

            using SetValFn = void (__thiscall*)(void*, uint32_t);
            reinterpret_cast<SetValFn>(obj_sub_vtbl[1])(obj_sub, *val_ptr);

            item_vtbl = *reinterpret_cast<void***>(item);
            std::string* base_name = reinterpret_cast<GetStrFn>(item_vtbl[0x24 / 4])(item);
            std::string full_name = *base_name + reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F224));

            using SetNameFn = void (__thiscall*)(void*, const std::string*);
            void** obj_vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<SetNameFn>(obj_vtbl[0x5C / 4])(obj, &full_name);

            ext_005A3580(self, obj);
        }

        ext_00673C20(&iter);
    }

    ext_005A4AE0(self, canonicalize_sentinel_005A8C70(
        ext_0063F530(arg0, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F068)), 0, 1)));
    ext_006755F0(*reinterpret_cast<void**>(self_bytes + 0x5FC), canonicalize_sentinel_005A8C70(
        ext_0063F530(arg0, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9EEC8)), 0, 1)));
    ext_005A7D20(self, canonicalize_sentinel_005A8C70(
        ext_0063F530(arg0, reinterpret_cast<const void*>(0x0095E720), 0, 1)));
}
} // namespace lift_005A8C70

// [0x005A1B20]
namespace lift_005A1B20 {
// @name syncTransformsInContainer
// @summary Iterates over the container at +0x5A4 and calls TransformOwner::syncTransformWithParent on each element's +0x28 field if IsResolvedChildStateOneWithNonZeroField8 returns true.
// @field void* +0x5A4 void* field_0x5a4
// @field void* +0x5A8 void* field_0x5a8

extern int __thiscall ext_0059E060(void* self); // IsResolvedChildStateOneWithNonZeroField8
extern void __thiscall ext_005E1760(void* self); // TransformOwner::syncTransformWithParent
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void (__cdecl* mem_00925134)(void); // "P{b"

struct IterPair {
    void* container;
    void* node;
};

void __thiscall fn_005A1B20(void* self) {
    if (static_cast<uint8_t>(ext_0059E060(self)) == 0) {
        return;
    }

    char* edi = static_cast<char*>(self) + 0x5A4;
    void* head = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x5A8);
    IterPair iter;
    iter.container = edi;
    iter.node = *reinterpret_cast<void**>(head);

    while (true) {
        void* end_node = *reinterpret_cast<void**>(edi + 4);
        if (iter.container == nullptr || iter.container != edi) {
            mem_00925134();
        }
        if (iter.node == end_node) {
            break;
        }
        if (iter.container == nullptr) {
            mem_00925134();
        }
        if (iter.node == *reinterpret_cast<void**>(static_cast<char*>(iter.container) + 4)) {
            mem_00925134();
        }

        void* elem = *reinterpret_cast<void**>(static_cast<char*>(iter.node) + 0x28);
        ext_005E1760(elem);
        ext_00673C20(&iter);
    }
}
} // namespace lift_005A1B20

// [0x005A3660]
namespace lift_005A3660 {
// @name VMCSModes::DefaultImplementation::rebuildRuntimeData_005A3660
// @class VMCSModes::DefaultImplementation
// @summary Reallocates the runtime data object at +0x5EC, notifies and rebinds child trees, populates indexed entries and remapped maps, and recomputes the float sum.
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x550 void* field_0x550
// @field Unknown +0x554 void* field_0x554
// @field Unknown +0x55C void* field_0x55C
// @field Unknown +0x560 void* field_0x560
// @field Unknown +0x568 void* field_0x568
// @field Unknown +0x56C void* field_0x56C
// @field Unknown +0x574 void* field_0x574
// @field Unknown +0x578 void* field_0x578
// @field Unknown +0x58C void* field_0x58C
// @field Unknown +0x590 void* field_0x590
// @field Unknown +0x598 void* field_0x598
// @field Unknown +0x59C void* field_0x59C
// @field Unknown +0x5EC void* field_0x5EC


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006249D0(void* self); // VMCSModes::DefaultImplementation::DefaultImplementation
extern void __thiscall ext_005BE8B0(void* self, uint32_t arg1); // VMCSModes::DefaultImplementation::notifyListeners_005BE8B0
extern void __thiscall ext_00673C20(void* iter); // advanceCursorSkipFlagged
extern void __thiscall ext_005EB9E0(void* self, void* arg1, uint32_t arg2); // rebindAttachedObject_005EB9E0
extern void __thiscall ext_00624950(void* self, uint32_t key, void* arg2); // StringMapTree::pushThenInsertNonEmpty_00624950
extern void __thiscall ext_00624990(void* self, void* out, const void* key); // VMCSModes::DefaultImplementation::registerKeyRefs_00624990
extern void* __thiscall ext_00624130(void* self, void* arg0); // buildRemappedMap_00624130
extern void __thiscall ext_006244C0(void* self, void* arg0, void* arg1); // thisAdjustor_0x28_forwardStringToSubobject_005DFEB0
extern void* __thiscall ext_006243B0(void* self, void* lookup_ctx); // buildIdToVec4Map_006243B0
extern void __thiscall ext_006244D0(void* self, void* arg0, void* arg1); // thisAdjustor_0x38_forwardStringToSubobject
extern void __thiscall ext_005A1710(void* self); // VMCSModes::DefaultImplementation::sumNodeFloatField_005A1710

extern uint32_t mem_00925134; // "P{b"

namespace {

struct MsvcTreeIter {
    void* container;
    void* node;
};

static inline void call_invalid_parameter() {
    using InvalidParamFn = void(__cdecl*)();
    reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
}

static inline void check_iter_container(const MsvcTreeIter& it, void* expected) {
    if (it.container == nullptr || it.container != expected) {
        call_invalid_parameter();
    }
}

static inline void check_iter_deref(const MsvcTreeIter& it) {
    if (it.container == nullptr) {
        call_invalid_parameter();
    }
    if (it.node == lift_field<void*>(it.container, 0x04)) {
        call_invalid_parameter();
    }
}

static inline void* vslot(void* obj, size_t byte_off) {
    void** vtbl = lift_field<void**>(obj, 0x00);
    return vtbl[byte_off / sizeof(void*)];
}

} // namespace

extern void __thiscall fn_005A3660(void* self, uint32_t arg0) {
    void* raw = ext_006A5C62(0x6C);
    void* new_obj = (raw != nullptr) ? ext_006249D0(raw) : nullptr;

    void* old_obj = lift_field<void*>(self, 0x5EC);
    if (new_obj != old_obj && old_obj != nullptr) {
        using ScalarDtorFn = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<ScalarDtorFn>(vslot(old_obj, 0x00))(old_obj, 1);
    }
    lift_field<void*>(self, 0x5EC) = new_obj;

    // Loop 1: notify listeners in tree at +0x598
    {
        void* tree = static_cast<char*>(self) + 0x598;
        void* head = lift_field<void*>(self, 0x59C);
        MsvcTreeIter it{tree, lift_field<void*>(head, 0x00)};
        while (true) {
            void* end = lift_field<void*>(tree, 0x04);
            check_iter_container(it, tree);
            if (it.node == end) {
                break;
            }
            check_iter_deref(it);
            void* elem = lift_field<void*>(it.node, 0x28);
            ext_005BE8B0(elem, arg0);
            ext_00673C20(&it);
        }
    }

    // Rebind subobject at +0x160
    ext_005EB9E0(static_cast<char*>(self) + 0x160, lift_field<void*>(self, 0x5EC), arg0);

    // Loop 2: rebind attached objects in tree at +0x58C
    {
        void* tree = static_cast<char*>(self) + 0x58C;
        void* head = lift_field<void*>(self, 0x590);
        MsvcTreeIter it{tree, lift_field<void*>(head, 0x00)};
        while (true) {
            void* end = lift_field<void*>(tree, 0x04);
            check_iter_container(it, tree);
            if (it.node == end) {
                break;
            }
            void* runtime_obj = lift_field<void*>(self, 0x5EC);
            check_iter_deref(it);
            void* elem = lift_field<void*>(it.node, 0x28);
            ext_005EB9E0(elem, runtime_obj, arg0);
            ext_00673C20(&it);
        }
    }

    // Loop 3 & 4: populate entries from tree at +0x550 (flag == 0 first, then flag != 0)
    uint32_t index = 0;
    {
        void* tree = static_cast<char*>(self) + 0x550;
        void* head = lift_field<void*>(self, 0x554);
        MsvcTreeIter it{tree, lift_field<void*>(head, 0x00)};
        while (true) {
            void* end = lift_field<void*>(self, 0x554);
            check_iter_container(it, tree);
            if (it.node == end) {
                break;
            }
            check_iter_deref(it);
            void* elem = lift_field<void*>(it.node, 0x28);
            using PredFn = uint8_t(__thiscall*)(void*);
            if (reinterpret_cast<PredFn>(vslot(elem, 0xF0))(elem) == 0) {
                index += 1;
                using GetNameFn = void*(__thiscall*)(void*);
                using BuildIdFn = uint32_t(__thiscall*)(void*, void*, uint32_t);
                void* name = reinterpret_cast<GetNameFn>(vslot(elem, 0x24))(elem);
                uint32_t id = reinterpret_cast<BuildIdFn>(vslot(elem, 0xEC))(elem, self, index);
                ext_00624950(lift_field<void*>(self, 0x5EC), id, name);
            }
            ext_00673C20(&it);
        }
    }
    {
        void* tree = static_cast<char*>(self) + 0x550;
        void* head = lift_field<void*>(self, 0x554);
        MsvcTreeIter it{tree, lift_field<void*>(head, 0x00)};
        while (true) {
            void* end = lift_field<void*>(self, 0x554);
            check_iter_container(it, tree);
            if (it.node == end) {
                break;
            }
            check_iter_deref(it);
            void* elem = lift_field<void*>(it.node, 0x28);
            using PredFn = uint8_t(__thiscall*)(void*);
            if (reinterpret_cast<PredFn>(vslot(elem, 0xF0))(elem) != 0) {
                index += 1;
                using GetNameFn = void*(__thiscall*)(void*);
                using BuildIdFn = uint32_t(__thiscall*)(void*, void*, uint32_t);
                void* name = reinterpret_cast<GetNameFn>(vslot(elem, 0x24))(elem);
                uint32_t id = reinterpret_cast<BuildIdFn>(vslot(elem, 0xEC))(elem, self, index);
                ext_00624950(lift_field<void*>(self, 0x5EC), id, name);
            }
            ext_00673C20(&it);
        }
    }

    // Loop 5 & 6: register key refs from tree at +0x55C (kind == 0 first, then kind == 1)
    index = 0;
    {
        void* tree = static_cast<char*>(self) + 0x55C;
        void* head = lift_field<void*>(self, 0x560);
        MsvcTreeIter it{tree, lift_field<void*>(head, 0x00)};
        while (true) {
            void* end = lift_field<void*>(self, 0x560);
            check_iter_container(it, tree);
            if (it.node == end) {
                break;
            }
            check_iter_deref(it);
            void* elem = lift_field<void*>(it.node, 0x28);
            using GetKindFn = uint32_t(__thiscall*)(void*);
            if (reinterpret_cast<GetKindFn>(vslot(elem, 0x40))(elem) == 0) {
                index += 1;
                using GetNameFn = void*(__thiscall*)(void*);
                using BuildOutFn = void*(__thiscall*)(void*, void*, uint32_t, uint32_t);
                void* name = reinterpret_cast<GetNameFn>(vslot(elem, 0x24))(elem);
                void* out = reinterpret_cast<BuildOutFn>(vslot(elem, 0x3C))(elem, self, index, 0);
                ext_00624990(lift_field<void*>(self, 0x5EC), out, name);
            }
            ext_00673C20(&it);
        }
    }
    {
        void* tree = static_cast<char*>(self) + 0x55C;
        void* head = lift_field<void*>(self, 0x560);
        MsvcTreeIter it{tree, lift_field<void*>(head, 0x00)};
        while (true) {
            void* end = lift_field<void*>(self, 0x560);
            check_iter_container(it, tree);
            if (it.node == end) {
                break;
            }
            check_iter_deref(it);
            void* elem = lift_field<void*>(it.node, 0x28);
            using GetKindFn = uint32_t(__thiscall*)(void*);
            if (reinterpret_cast<GetKindFn>(vslot(elem, 0x40))(elem) == 1) {
                index += 1;
                using GetNameFn = void*(__thiscall*)(void*);
                using BuildOutFn = void*(__thiscall*)(void*, void*, uint32_t, uint32_t);
                void* name = reinterpret_cast<GetNameFn>(vslot(elem, 0x24))(elem);
                void* out = reinterpret_cast<BuildOutFn>(vslot(elem, 0x3C))(elem, self, index, 0);
                ext_00624990(lift_field<void*>(self, 0x5EC), out, name);
            }
            ext_00673C20(&it);
        }
    }

    // Loop 7: build remapped maps from tree at +0x568
    {
        void* tree = static_cast<char*>(self) + 0x568;
        void* head = lift_field<void*>(self, 0x56C);
        MsvcTreeIter it{tree, lift_field<void*>(head, 0x00)};
        while (true) {
            void* end = lift_field<void*>(self, 0x56C);
            check_iter_container(it, tree);
            if (it.node == end) {
                break;
            }
            check_iter_deref(it);
            void* elem = lift_field<void*>(it.node, 0x28);
            using GetNameFn = void*(__thiscall*)(void*);
            void* name = reinterpret_cast<GetNameFn>(vslot(elem, 0x24))(elem);
            void* mapped = ext_00624130(elem, self);
            ext_006244C0(lift_field<void*>(self, 0x5EC), mapped, name);
            ext_00673C20(&it);
        }
    }

    // Loop 8: build id-to-vec4 maps from tree at +0x574
    {
        void* tree = static_cast<char*>(self) + 0x574;
        void* head = lift_field<void*>(self, 0x578);
        MsvcTreeIter it{tree, lift_field<void*>(head, 0x00)};
        while (true) {
            void* end = lift_field<void*>(self, 0x578);
            check_iter_container(it, tree);
            if (it.node == end) {
                break;
            }
            check_iter_deref(it);
            void* elem = lift_field<void*>(it.node, 0x28);
            void* elem_off4 = static_cast<char*>(elem) + 0x04;
            using GetNameFn = void*(__thiscall*)(void*);
            void* name = reinterpret_cast<GetNameFn>(vslot(elem_off4, 0x24))(elem_off4);
            void* mapped = ext_006243B0(elem, self);
            ext_006244D0(lift_field<void*>(self, 0x5EC), mapped, name);
            ext_00673C20(&it);
        }
    }

    ext_005A1710(self);
}
} // namespace lift_005A3660

// [0x005A7570]
namespace lift_005A7570 {
// @name VMCSModes::DefaultImplementation::copyFrom
// @class VMCSModes::DefaultImplementation
// @summary Copies node hierarchy, animatable transform, collision data, and named map entries from another instance.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x18 MsvcpString field_0x18
// @field Unknown +0x160 void* field_0x160
// @field Unknown +0x2C8 void* field_0x2c8
// @field Unknown +0x2EC void* field_0x2ec
// @field Unknown +0x314 MsvcpString field_0x314
// @field Unknown +0x38C void* field_0x38c
// @field Unknown +0x55C void* field_0x55c
// @field Unknown +0x568 void* field_0x568


struct MsvcpString {
    uint8_t data[0x1c];
};

struct TreeIter {
    void* container;
    void* node;
};

extern void* __thiscall ext_005881D0(void* self, void* src); // Node::assignFrom
extern void __fastcall ext_0065F280(void* self, void* unused, void* src); // CriticalSectionLock::adjustThisAndCall
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005C0E70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void* __thiscall ext_005CF150(void* self); // ctor_005CF150
extern void* __thiscall ext_005B5810(void* self, uint32_t selector, const float* vec); // ctorFromVector_005B5810
extern void* __thiscall ext_005B5990(void* self, const void* other); // copyAssign_005B5990
extern void __thiscall ext_005B1870(void* self); // Geometry::~Geometry
extern void __thiscall ext_005B6750(void* self, void* arg); // setOwnedChild
extern void* __thiscall ext_005CC2F0(void* self); // NMData::CollisionModelData::ctor_005CC2F0
extern void __thiscall ext_005BF400(void* self, void* obj); // Registrar::attach
extern void* __thiscall ext_005C1060(void* self, void* other); // AnimatableTransformSub::AnimatableTransformSub
extern void __thiscall ext_00587450(void* self, void* arg); // call_markSubtreeFlag
extern void __thiscall ext_005A3540(void* self, void* arg); // forwardVirtualStringToMember
extern void __thiscall ext_005A4220(void* self, void* arg0, void* arg1); // attachNamedListEntryChild
extern void* __thiscall ext_00505F00(void* self, const void* src); // assignRangeFrom8ByteVector
extern void __thiscall ext_005A4350(void* self, void* arg0, void* arg1); // VMCSModes::DefaultImplementation::cloneNodeHierarchy
extern void* __thiscall ext_005DF5C0(void* self, MsvcpString key); // TreeMap::findValue
extern void* __thiscall ext_005A71E0(void* self); // VMCSModes::DefaultImplementation::DefaultImplementation
extern void __thiscall ext_005A7320(void* self, const void* name, void* item); // insertNamedEntry
extern void* __thiscall ext_005A1F90(void* self, MsvcpString key); // Endorphin::ResolveOrThrowMissing
extern void __thiscall ext_00623970(void* self, const void* arg1, void* arg2); // insertUniqueKeyCopy_00623970
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged

extern uint32_t mem_00924FDC;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_0093F8EC;
extern uint32_t mem_00940694;
extern uint32_t mem_00940690;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FE0;

static inline void msvcp_str_assign(void* dst, const void* src) {
    using Fn = void*(__thiscall*)(void*, const void*);
    reinterpret_cast<Fn>(mem_00924FDC)(dst, src);
}

static inline void msvcp_str_ctor_cstr(MsvcpString* dst, const char* cstr) {
    using Fn = void(__thiscall*)(MsvcpString*, const char*);
    reinterpret_cast<Fn>(mem_00924FE4)(dst, cstr);
}

static inline void msvcp_str_ctor_copy(MsvcpString* dst, const void* src) {
    using Fn = void(__thiscall*)(MsvcpString*, const void*);
    reinterpret_cast<Fn>(mem_00924FE0)(dst, src);
}

static inline void msvcp_str_dtor(MsvcpString* s) {
    using Fn = void(__thiscall*)(MsvcpString*);
    reinterpret_cast<Fn>(mem_00924FF4)(s);
}

static inline MsvcpString* msvcp_str_concat_cstr(MsvcpString* out, const void* lhs, const char* rhs) {
    using Fn = MsvcpString*(__cdecl*)(MsvcpString*, const void*, const char*);
    return reinterpret_cast<Fn>(mem_00924ECC)(out, lhs, rhs);
}

static inline void* vcall_0x24(void* obj) {
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = void*(__thiscall*)(void*);
    return reinterpret_cast<Fn>(vt[0x24 / 4])(obj);
}

static inline void vcall_0x5c(void* obj, const void* arg) {
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = void(__thiscall*)(void*, const void*);
    reinterpret_cast<Fn>(vt[0x5c / 4])(obj, arg);
}

static inline void* vcall_0x6c(void* obj) {
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = void*(__thiscall*)(void*);
    return reinterpret_cast<Fn>(vt[0x6c / 4])(obj);
}

static inline void vcall_0x84(void* obj) {
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = void(__thiscall*)(void*);
    reinterpret_cast<Fn>(vt[0x84 / 4])(obj);
}

uint8_t __thiscall fn_005A7570(void* self, void* src, uint8_t copyChildren) {
    uint8_t* self_b = reinterpret_cast<uint8_t*>(self);
    uint8_t* src_b = reinterpret_cast<uint8_t*>(src);

    void* sub_node = self_b + 0x4;
    vcall_0x84(sub_node);

    void* node_160 = self_b + 0x160;
    vcall_0x5c(node_160, vcall_0x24(src));
    ext_005881D0(node_160, src);

    ext_0065F280(reinterpret_cast<uint8_t*>(node_160) + 0xe4, nullptr, src_b + 0xe4);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node_160) + 0xe8) = *reinterpret_cast<uint32_t*>(src_b + 0xe8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node_160) + 0xec) = *reinterpret_cast<uint32_t*>(src_b + 0xec);

    ext_00587920(sub_node, node_160, 0);
    *reinterpret_cast<void**>(self_b + 0x2ec) = self;

    void* src_owner = *reinterpret_cast<void**>(src_b + 0x18c);
    msvcp_str_assign(self_b + 0x18, vcall_0x24(reinterpret_cast<uint8_t*>(src_owner) + 0x4));

    void* anim_sub = nullptr;
    void* src_anim = *reinterpret_cast<void**>(src_b + 0x22c);
    if (src_anim == nullptr) {
        void* mem_anim = ext_006A5C62(0x220);
        anim_sub = mem_anim ? ext_005C0E70(mem_anim) : nullptr;

        void* mem_geom = ext_006A5C62(0xb4);
        uint8_t* geom_node = reinterpret_cast<uint8_t*>(mem_geom ? ext_005CF150(mem_geom) : nullptr);

        MsvcpString tmp_str;
        msvcp_str_concat_cstr(&tmp_str, vcall_0x24(src), "IB");
        msvcp_str_assign(geom_node + 0x08, &tmp_str);
        msvcp_str_dtor(&tmp_str);

        float vec[3];
        vec[0] = *reinterpret_cast<const float*>(&mem_0093F8EC);
        vec[1] = *reinterpret_cast<const float*>(&mem_00940694);
        vec[2] = *reinterpret_cast<const float*>(&mem_00940690);

        uint8_t tmp_geom[0x4c];
        void* p_tmp_geom = ext_005B5810(tmp_geom, 2, vec);
        ext_005B5990(geom_node + 0x24, p_tmp_geom);
        *reinterpret_cast<void**>(geom_node + 0x6c) = geom_node ? (geom_node + 0x04) : nullptr;
        ext_005B1870(tmp_geom);

        ext_005B6750(anim_sub, geom_node);

        void* mem_col = ext_006A5C62(0x1a0);
        void* col_data = mem_col ? ext_005CC2F0(mem_col) : nullptr;

        MsvcpString col_name;
        msvcp_str_ctor_cstr(&col_name, "col");
        vcall_0x5c(col_data, &col_name);
        msvcp_str_dtor(&col_name);

        ext_005BF400(anim_sub, col_data);

        MsvcpString anim_name;
        msvcp_str_concat_cstr(&anim_name, vcall_0x24(src), "Mass");
        vcall_0x5c(anim_sub, &anim_name);
        msvcp_str_dtor(&anim_name);
    } else {
        void* mem_anim = ext_006A5C62(0x220);
        anim_sub = mem_anim ? ext_005C1060(mem_anim, src_anim) : nullptr;
    }

    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(anim_sub) + 0x20c) = node_160;
    ext_00587450(anim_sub, node_160);
    ext_005A3540(self, anim_sub);
    *reinterpret_cast<void**>(self_b + 0x38c) = anim_sub;

    msvcp_str_assign(self_b + 0x314, vcall_0x24(anim_sub));
    ext_00587920(node_160, anim_sub, 0);
    ext_005A4220(self, anim_sub, *reinterpret_cast<void**>(src_b + 0x18c));
    ext_00505F00(self_b + 0x2c8, src_b + 0x168);

    if (copyChildren == 0) {
        return 1;
    }

    void** vec_begin = *reinterpret_cast<void***>(src_b + 0x1d4);
    void** vec_end = *reinterpret_cast<void***>(src_b + 0x1d8);
    if (vec_begin > vec_end) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    for (void** it = vec_begin; it != vec_end; ++it) {
        ext_005A4350(self, node_160, *it);
    }

    uint8_t* owner = *reinterpret_cast<uint8_t**>(src_b + 0x18c);
    void* outer_map = owner + 0x568;
    void* outer_head = *reinterpret_cast<void**>(owner + 0x56c);
    TreeIter outer_it{ outer_map, *reinterpret_cast<void**>(outer_head) };

    while (outer_it.node != outer_head) {
        uint8_t* group = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(outer_it.node) + 0x28);
        void* inner_map = group + 0x20;
        void* inner_head = *reinterpret_cast<void**>(group + 0x24);
        TreeIter inner_it{ inner_map, *reinterpret_cast<void**>(inner_head) };

        while (inner_it.node != inner_head) {
            void* key_ptr = reinterpret_cast<uint8_t*>(inner_it.node) + 0x0c;
            MsvcpString key_copy;
            msvcp_str_ctor_copy(&key_copy, key_ptr);
            if (ext_005DF5C0(self_b + 0x55c, key_copy) != nullptr) {
                void* group_name = vcall_0x24(group);
                MsvcpString gname_copy;
                msvcp_str_ctor_copy(&gname_copy, group_name);
                if (ext_005DF5C0(self_b + 0x568, gname_copy) == nullptr) {
                    void* mem_entry = ext_006A5C62(0x2c);
                    void* new_entry = mem_entry ? ext_005A71E0(mem_entry) : nullptr;
                    ext_005A7320(self, vcall_0x24(group), new_entry);
                }

                void* item_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(inner_it.node) + 0x28);
                void* val = vcall_0x6c(item_obj);

                MsvcpString gname_copy2;
                msvcp_str_ctor_copy(&gname_copy2, vcall_0x24(group));
                void* target = ext_005A1F90(self_b + 0x568, gname_copy2);
                ext_00623970(target, key_ptr, val);
            }
            ext_00673C20(&inner_it);
        }
        ext_00673C20(&outer_it);
    }

    return 1;
}
} // namespace lift_005A7570

// [0x005A9110] sub_005A9110 (1890 bytes)
namespace lift_005A9110 {
// 40-byte MSVCP80 std::string storage (passed by value to ext_005A2540).
struct TempStdString {
    alignas(8) uint8_t bytes[0x18];
};

// Known callees (direct calls; thiscall/cdecl conventions as in the original asm).
// AnimatableTransform::AnimatableTransform
extern void* __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
// NMData::RootRelationshipData::RootRelationshipData
extern void* __thiscall ext_005EF640(void* self); // NMData::RootRelationshipData::RootRelationshipData
// Unknown::ctorFromVector_005B5810 (selector, vec[3])
extern void* __thiscall ext_005B5810(void* self, uint32_t selector, const float* vec); // ctorFromVector_005B5810
// sub_0059F5C0 (list-head/node constructor, returns node)
extern void* __thiscall ext_0059F5C0(void* self); // allocTreeNode0x30
// Unknown::initVtablesAndClearFields
extern void* __thiscall ext_0060B240(void* self); // NMData::CharacterData::initVtablesAndClearFields
// thunk_MFC80_ord_762 (operator new style allocation, cdecl)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Unknown::zeroFields4_8_C
extern void* __thiscall ext_006A0670(void* self); // zeroFields4_8_C
// identityVec4Init
extern void __thiscall ext_0066A310(void* self); // identityVec4Init
// RigManager::RigManager
extern void* __thiscall ext_00495A60(void* self); // RigManager::RigManager
// sub_00555470
extern void* __thiscall ext_00555470(void* self); // allocTreeNode0x3C
// TreeIterator_EraseRange_005A0910 (this + 4 stack args)
extern void __thiscall ext_005A0910(void* self, void* a1, void* a2, void* a3, void* a4); // TreeIterator_EraseRange_005A0910
// ReleaseChainNodes
extern void __thiscall ext_005AE480(void* self, void* arg); // ReleaseChainNodes
// sub_005A2540 (out pointer, string by value)
extern void* __thiscall ext_005A2540(void* self, void* out, TempStdString arg_str); // NMData::CharacterData::validateStateAndDelegate
// Vector::insertUnique
extern void __thiscall ext_005A6300(void* self, const uint32_t* target); // Vector::insertUnique
// AssignStringAndSetFlag
extern void __thiscall ext_005B18E0(void* self, const void* src); // AssignStringAndSetFlag
// sub_00494300
extern void __thiscall ext_00494300(void* self, void* arg); // setField28
// NMData::BackGroundData::vfunc_33_off_4 (reset hook)
extern void __thiscall ext_005A4810(void* self); // NMData::BackGroundData::vfunc_33_off_4

// Read-only data / globals referenced by the original instruction stream.
extern int mem_00928EFC;
extern int mem_00928EAC; // "@ @"
extern int mem_0092912C;
extern int mem_009290E4; // "PmX"
extern int mem_009290A4;
extern int mem_00929054;
extern int mem_00929040;
extern int mem_0095DD24;
extern int mem_0095DD2C;
extern int mem_0095EA9C;
extern int mem_0095E9AC;
extern int mem_0095E964; // "PmX"
extern int mem_0095E924;
extern int mem_0095E8D4;
extern int mem_0095E8BC;
extern int mem_0095E8B4;
extern int mem_0095E8AC;
extern int mem_00928B5D;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_009499C8;
extern int mem_009849A4;
extern int mem_00941F10;
extern int mem_0095DD38;
extern int mem_00B4171C;
extern int mem_0095DD6C;
extern int mem_00B41AFC;
extern int mem_0095DDA0;
extern int mem_00B41B00;
extern int mem_0095DDD4;
extern int mem_00B41B04;
extern int mem_0095E168;
extern int mem_00B41B08;
extern int mem_0095E19C;
extern int mem_00B41B0C;
extern int mem_0095E6F0; // "p-Z"
extern int mem_00B41854;
extern int mem_0095390C; // "characters"

// MSVCP80 std::string(const char*) constructor, reached through its IAT slot.
using StrCtorFn = void(__thiscall*)(void* str, const char* s);
using StrDtorFn = void(__thiscall*)(void* str);

static inline void msvcp_string_ctor(void* str, const char* s) {
    auto ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctor(str, s);
}

static inline void msvcp_string_dtor(void* str) {
    auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);
}

// Node whose three link slots all point back at itself (empty sentinel).
static inline void self_link_node(void* n) {
    lift_field<void*>(n, 0x0) = n;
    lift_field<void*>(n, 0x4) = n;
    lift_field<void*>(n, 0x8) = n;
}

// Container at c: +0x4 = sentinel head node (flag +0x2D set), +0x8 = count 0.
static inline void* init_sentinel_container(void* c) {
    void* node = ext_0059F5C0(c);
    lift_field<void*>(c, 0x4) = node;
    lift_field<uint8_t>(node, 0x2D) = 1;
    self_link_node(node);
    lift_field<uint32_t>(c, 0x8) = 0;
    return node;
}

// Allocates an 8-byte {vtable, link} entry and appends a std::string built
// from the named global via ext_005A2540. Returns the entry (or null on failure).
static inline void* make_named_entry(void* container, void* vtable, void* link, int name_global) {
    void* p = ext_006A5C62(8);
    if (p) {
        lift_field<void*>(p, 0x0) = vtable;
        lift_field<void*>(p, 0x4) = link;
    } else {
        p = nullptr;
    }
    TempStdString tmp{};
    msvcp_string_ctor(tmp.bytes, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(name_global))));
    ext_005A2540(container, p, tmp);
    return p;
}

// @name NMData::CharacterData::ctor_005A9110
// @class NMData::CharacterData
// @summary Constructor: installs vtables on self and its +0x4 sub-object, builds the AnimatableTransform/RootRelationship sub-objects, string members, sentinel list containers and named entries, then runs the reset hooks and returns self.
// @field Unknown +0x000 void* field_0x000
// @field Unknown +0x004 void* field_0x004
// @field Unknown +0x008 void* field_0x008
// @field Unknown +0x00C void* field_0x00C
// @field Unknown +0x010 void* field_0x010
// @field Unknown +0x154 void* field_0x154
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x15C void* field_0x15C
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x458 MsvcString field_0x458
// @field Unknown +0x474 MsvcString field_0x474
// @field Unknown +0x490 MsvcString field_0x490
// @field Unknown +0x4AC MsvcString field_0x4AC
// @field Unknown +0x4C8 float field_0x4C8
// @field Unknown +0x4CC float field_0x4CC
// @field Unknown +0x4D0 float field_0x4D0
// @field Unknown +0x4D4 uint32_t field_0x4D4
// @field Unknown +0x4D8 uint32_t field_0x4D8
// @field Unknown +0x4DC uint32_t field_0x4DC
// @field Unknown +0x4E1 uint8_t field_0x4E1
// @field Unknown +0x4E2 uint8_t field_0x4E2
// @field Unknown +0x4E4 uint8_t field_0x4E4
// @field Unknown +0x4E6 uint8_t field_0x4E6
// @field Unknown +0x4E8 uint32_t field_0x4E8
// @field Unknown +0x4EC float field_0x4EC
// @field Unknown +0x4F0 float field_0x4F0
// @field Unknown +0x4F8 uint8_t field_0x4F8
// @field Unknown +0x544 uint8_t field_0x544
// @field Unknown +0x548 void* field_0x548
// @field Unknown +0x54C uint32_t field_0x54C
// @field Unknown +0x550 uint8_t field_0x550
// @field Unknown +0x554 void* field_0x554
// @field Unknown +0x558 uint32_t field_0x558
// @field Unknown +0x55C uint8_t field_0x55C
// @field Unknown +0x560 void* field_0x560
// @field Unknown +0x564 uint32_t field_0x564
// @field Unknown +0x568 uint8_t field_0x568
// @field Unknown +0x56C void* field_0x56C
// @field Unknown +0x570 uint32_t field_0x570
// @field Unknown +0x574 uint8_t field_0x574
// @field Unknown +0x578 void* field_0x578
// @field Unknown +0x57C uint32_t field_0x57C
// @field Unknown +0x580 uint8_t field_0x580
// @field Unknown +0x584 void* field_0x584
// @field Unknown +0x588 uint32_t field_0x588
// @field Unknown +0x58C uint32_t field_0x58C
// @field Unknown +0x590 void* field_0x590
// @field Unknown +0x594 uint32_t field_0x594
// @field Unknown +0x598 uint8_t field_0x598
// @field Unknown +0x59C void* field_0x59C
// @field Unknown +0x5A0 uint32_t field_0x5A0
// @field Unknown +0x5A4 uint32_t field_0x5A4
// @field Unknown +0x5A8 void* field_0x5A8
// @field Unknown +0x5AC uint32_t field_0x5AC
// @field Unknown +0x5B0 uint8_t field_0x5B0
// @field Unknown +0x5BC void* field_0x5BC
// @field Unknown +0x5E0 uint8_t field_0x5E0
// @field Unknown +0x5E4 void* field_0x5E4
// @field Unknown +0x5E8 uint32_t field_0x5E8
// @field Unknown +0x5EC uint32_t field_0x5EC
// @field Unknown +0x5F8 uint32_t field_0x5F8
// @field Unknown +0x5FC void* field_0x5FC
// @field Unknown +0x600 uint32_t field_0x600
// @field Unknown +0x604 float field_0x604
// @field Unknown +0x608 uint8_t field_0x608
// @field Unknown +0x618 float field_0x618
// @field Unknown +0x61C uint32_t field_0x61C
// @field Unknown +0x620 uint8_t field_0x620
// @field Unknown +0x64C void* field_0x64C
// @field Unknown +0x650 uint8_t field_0x650
// @field Unknown +0x654 void* field_0x654
// @field Unknown +0x658 uint32_t field_0x658
void* __thiscall fn_005A9110(void* self) {
    uint8_t* const esi = static_cast<uint8_t*>(self);

    // Base sub-object at +0x4 and primary vtable.
    lift_field<void*>(esi, 0x000) = &mem_00928EFC;
    ext_0058F200(esi + 0x004);
    lift_field<void*>(esi, 0x154) = &mem_00928EAC;
    lift_field<void*>(esi, 0x004) = &mem_0092912C;
    lift_field<void*>(esi, 0x008) = &mem_009290E4;
    lift_field<void*>(esi, 0x00C) = &mem_009290A4;
    lift_field<void*>(esi, 0x010) = &mem_00929054;
    lift_field<void*>(esi, 0x154) = &mem_00929040;
    lift_field<void*>(esi, 0x158) = &mem_0095DD24;
    lift_field<void*>(esi, 0x15C) = &mem_0095DD2C;
    ext_005EF640(esi + 0x160);

    lift_field<void*>(esi, 0x000) = &mem_0095EA9C;
    lift_field<void*>(esi, 0x004) = &mem_0095E9AC;
    lift_field<void*>(esi, 0x008) = &mem_0095E964;
    lift_field<void*>(esi, 0x00C) = &mem_0095E924;
    lift_field<void*>(esi, 0x010) = &mem_0095E8D4;
    lift_field<void*>(esi, 0x154) = &mem_0095E8BC;
    lift_field<void*>(esi, 0x158) = &mem_0095E8B4;
    lift_field<void*>(esi, 0x15C) = &mem_0095E8AC;

    // Four std::string members initialised from the empty literal.
    msvcp_string_ctor(esi + 0x458, reinterpret_cast<const char*>(&mem_00928B5D));
    msvcp_string_ctor(esi + 0x474, reinterpret_cast<const char*>(&mem_00928B5D));
    msvcp_string_ctor(esi + 0x490, reinterpret_cast<const char*>(&mem_00928B5D));
    msvcp_string_ctor(esi + 0x4AC, reinterpret_cast<const char*>(&mem_00928B5D));

    // Scalar defaults (1.0f / 0).
    lift_field<float>(esi, 0x4C8) = 1.0f;
    lift_field<float>(esi, 0x4CC) = 1.0f;
    lift_field<uint32_t>(esi, 0x4D4) = 0;
    lift_field<float>(esi, 0x4D0) = 1.0f;
    lift_field<uint32_t>(esi, 0x4D8) = 0;
    lift_field<uint32_t>(esi, 0x4DC) = 0;
    lift_field<float>(esi, 0x4EC) = 1.0f;
    lift_field<float>(esi, 0x4F0) = 1.0f;

    // Local 3-float vector {0.05f, 0.05f, 0.05f} passed to ext_005B5810.
    const float k = std::bit_cast<float>(static_cast<uint32_t>(mem_009499C8));
    float vec[3] = {k, k, k};

    lift_field<uint8_t>(esi, 0x4E1) = 0;
    lift_field<uint8_t>(esi, 0x4E2) = 0;
    lift_field<uint8_t>(esi, 0x4E4) = 0;
    lift_field<uint8_t>(esi, 0x4E6) = 1;
    lift_field<uint32_t>(esi, 0x4E8) = 3;
    ext_005B5810(esi + 0x4F8, 2, vec);

    // Sentinel list containers (node per container).
    uint8_t* const edi = esi + 0x544;
    init_sentinel_container(edi);
    init_sentinel_container(esi + 0x550);
    init_sentinel_container(esi + 0x55C);
    init_sentinel_container(esi + 0x568);
    init_sentinel_container(esi + 0x574);
    init_sentinel_container(esi + 0x580);
    init_sentinel_container(esi + 0x58C);
    init_sentinel_container(esi + 0x598);
    init_sentinel_container(esi + 0x5A4);

    ext_0060B240(esi + 0x5B0);
    init_sentinel_container(esi + 0x5E0);
    lift_field<uint32_t>(esi, 0x5EC) = 0;
    lift_field<uint32_t>(esi, 0x5F8) = 0;

    // Optional 0x10-byte allocation, zero-initialised when present.
    void* m = ext_006A5C62(0x10);
    if (m) {
        m = ext_006A0670(m);
    } else {
        m = nullptr;
    }
    lift_field<void*>(esi, 0x5FC) = m;

    lift_field<uint32_t>(esi, 0x600) = static_cast<uint32_t>(mem_009849A4);
    lift_field<float>(esi, 0x604) = 1.0f;
    ext_0066A310(esi + 0x608);

    lift_field<float>(esi, 0x618) = 0.0f;
    lift_field<uint32_t>(esi, 0x61C) = 0x7FFFFFFFu;
    ext_00495A60(esi + 0x620);

    lift_field<void*>(esi, 0x64C) = &mem_00941F10;
    void* n654 = ext_00555470(esi + 0x650);
    lift_field<void*>(esi, 0x654) = n654;
    lift_field<uint8_t>(n654, 0x39) = 1;
    self_link_node(n654);
    lift_field<uint32_t>(esi, 0x658) = 0;

    lift_field<float>(esi, 0x4CC) = 1.0f;
    lift_field<uint32_t>(esi, 0x4D4) = 0;
    lift_field<float>(esi, 0x4D0) = 1.0f;
    lift_field<uint32_t>(esi, 0x4D8) = 0;
    lift_field<float>(esi, 0x4C8) = 1.0f;
    lift_field<uint32_t>(esi, 0x4DC) = 0;

    // Drain and re-link the first container's list.
    void* head = lift_field<void*>(edi, 0x4);
    void* first = lift_field<void*>(head, 0x0);
    ext_005A0910(edi, edi, first, edi, head);
    void* head_after = lift_field<void*>(edi, 0x4);
    void* last = lift_field<void*>(head_after, 0x4);
    ext_005AE480(edi, last);
    void* head_final = lift_field<void*>(edi, 0x4);
    lift_field<void*>(head_final, 0x4) = head_final;
    lift_field<uint32_t>(edi, 0x8) = 0;
    lift_field<void*>(head_final, 0x0) = head_final;
    lift_field<void*>(head_final, 0x8) = head_final;

    // Six named entries, each appended to the 0x544 container.
    make_named_entry(edi, &mem_0095DD38, esi + 0x598, mem_00B4171C);
    make_named_entry(edi, &mem_0095DD6C, esi + 0x5E0, mem_00B41AFC);
    make_named_entry(edi, &mem_0095DDA0, esi + 0x55C, mem_00B41B00);
    make_named_entry(edi, &mem_0095DDD4, esi + 0x550, mem_00B41B04);
    make_named_entry(edi, &mem_0095E168, esi + 0x568, mem_00B41B08);
    make_named_entry(edi, &mem_0095E19C, esi + 0x574, mem_00B41B0C);

    // 0x14-byte object whose +0x4 sub-vector receives two unique entries.
    void* v14 = ext_006A5C62(0x14);
    if (v14) {
        lift_field<void*>(v14, 0x0) = &mem_0095E6F0;
        lift_field<uint32_t>(v14, 0x8) = 0;
        lift_field<uint32_t>(v14, 0xC) = 0;
        lift_field<uint32_t>(v14, 0x10) = 0;
    } else {
        v14 = nullptr;
    }
    void* vec_obj = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(v14) + 4);
    uint32_t t1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi + 0x58C));
    ext_005A6300(vec_obj, &t1);
    uint32_t t2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi + 0x5A4));
    ext_005A6300(vec_obj, &t2);

    // Final named entry; its result is the 0x14 object itself.
    TempStdString tmpG{};
    msvcp_string_ctor(tmpG.bytes, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00B41854))));
    ext_005A2540(edi, v14, tmpG);

    // Assign "characters" into the string at +0x4F8, then destroy the temporary.
    TempStdString s2{};
    msvcp_string_ctor(s2.bytes, reinterpret_cast<const char*>(&mem_0095390C));
    ext_005B18E0(esi + 0x4F8, s2.bytes);
    msvcp_string_dtor(s2.bytes);

    ext_00494300(esi + 0x620, esi);
    ext_005A4810(esi + 0x004);

    lift_field<void*>(esi, 0x5BC) = esi;
    return esi;
}
} // namespace lift_005A9110

// [0x005A9BC0]
namespace lift_005A9BC0 {
// @name ctor_005A9BC0
// @summary Constructor: runs base ctor ext_005A9110, installs vtables on self and +0x04/+0x08/+0x0C/+0x10 sub-objects, initializes sentinel entries at +0x154/+0x158/+0x15C, assigns three std::string fields (+0x18, +0x34, +0x458), sets flag at +0x4E2, returns self.
// @field Unknown +0x00 uintptr_t field_0x00
// @field Unknown +0x04 uintptr_t field_0x04
// @field Unknown +0x08 uintptr_t field_0x08
// @field Unknown +0x0C uintptr_t field_0x0C
// @field Unknown +0x10 uintptr_t field_0x10
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 std::string field_0x34
// @field Unknown +0x154 uintptr_t field_0x154
// @field Unknown +0x158 uintptr_t field_0x158
// @field Unknown +0x15C uintptr_t field_0x15C
// @field Unknown +0x458 std::string field_0x458
// @field Unknown +0x4E2 uint8_t field_0x4E2

extern uintptr_t mem_0093BED0;
extern uintptr_t mem_0093BEDC;
extern uintptr_t mem_00924FD4;

void __thiscall ext_005A9110(void* self);

using StringAssignFromCStr = void* (__thiscall*)(void*, const char*);

void* __thiscall sub_005A9BC0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_005A9110(base);

    *reinterpret_cast<uintptr_t*>(base + 0x00) = 0x0095ECFC;
    *reinterpret_cast<uintptr_t*>(base + 0x04) = 0x0095EC0C;
    *reinterpret_cast<uintptr_t*>(base + 0x08) = 0x0095EBC4;
    *reinterpret_cast<uintptr_t*>(base + 0x0C) = 0x0095EB84;
    *reinterpret_cast<uintptr_t*>(base + 0x10) = 0x0095EB34;

    *reinterpret_cast<uintptr_t*>(base + 0x154) = 0x0095EB1C;
    *reinterpret_cast<uintptr_t*>(base + 0x158) = 0x0095EB14;
    *reinterpret_cast<uintptr_t*>(base + 0x15C) = 0x0095EB0C;

    auto assign = reinterpret_cast<StringAssignFromCStr>(mem_00924FD4);

    assign(base + 0x18, reinterpret_cast<const char*>(mem_0093BED0));
    assign(base + 0x34, reinterpret_cast<const char*>(mem_0093BEDC));

    *reinterpret_cast<uint8_t*>(base + 0x4E2) = 1;
    assign(base + 0x458, "environmentCharacter");

    return self;
}
} // namespace lift_005A9BC0

// [0x005AD3F0]
namespace lift_005AD3F0 {
// @name reconcileAndDispatchPairs_005AD3F0
// @summary Iterates over object pairs at +0x78, dynamic-casts them to matching types, reconciles bindings at +0xa0, dispatches newly allocated objects via +0x210, and optionally logs to std::cout.
// @field Unknown +0x78 uint8_t[12] field_0x78
// @field Unknown +0xa0 uint8_t field_0xa0
// @field Unknown +0x200 uint8_t field_0x200
// @field Unknown +0x210 void* field_0x210


extern void* __thiscall ext_00666320(void* self, void* arg1, const void* arg2); // InitWithAcquiredObject
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfdelta, void* src_type, void* target_type, int32_t is_reference); // thunk_MSVCR80___RTDynamicCast
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005AC670(void* self, uint32_t arg); // Command::call_InitVtblAndArg
extern void __thiscall ext_00666670(void* self, void* arg); // DispatchOrDrain_00666670
extern void __thiscall ext_00697340(void* self, void* arg1, void* arg2, uint32_t arg3); // reconcileAndDispatch_00697340
extern void* __thiscall ext_005AC9C0(void* self, void* arg1, void* arg2, void* arg3); // Commands::MirrorCommand::initFromPeerAndMatrices
extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void __thiscall ext_006667D0(void* self); // forwardMember_0x0

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E98;

namespace {

using StdStringCtorFn = void* (__thiscall*)(void* self, const char* str);
using StdStringDtorFn = void (__thiscall*)(void* self);
using InvalidParamFn = void (__cdecl*)();
using OstreamInsertStrFn = void* (__cdecl*)(void* os, const void* str);
using OstreamEndlFn = void* (__thiscall*)(void* os, void* manipulator);
using GetNameFn = void* (__thiscall*)(void* self, void* out_str);

struct PairEntry {
    void* first;
    void* second;
};

static void log_pair(PairEntry* entry, const char* prefix) {
    uint8_t str0[0x1c] = {};
    uint8_t str1[0x1c] = {};

    void* obj1 = entry->second;
    void** vt1 = *reinterpret_cast<void***>(obj1);
    auto get_name1 = reinterpret_cast<GetNameFn>(vt1[3]);
    void* name1 = get_name1(obj1, str1);

    void* obj0 = entry->first;
    void** vt0 = *reinterpret_cast<void***>(obj0);
    auto get_name0 = reinterpret_cast<GetNameFn>(vt0[3]);
    void* name0 = get_name0(obj0, str0);

    void* cout_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
    void* endl_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
    auto insert_std_str = reinterpret_cast<OstreamInsertStrFn>(static_cast<uintptr_t>(mem_00924E94));
    auto insert_manip = reinterpret_cast<OstreamEndlFn>(static_cast<uintptr_t>(mem_00924E98));

    void* os = ext_00435D00(cout_ptr, prefix);
    os = insert_std_str(os, name0);
    os = ext_00435D00(os, " onto ");
    os = insert_std_str(os, name1);
    insert_manip(os, endl_ptr);

    auto str_dtor = reinterpret_cast<StdStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    str_dtor(str0);
    str_dtor(str1);
}

static void dispatch_pair(void* self, void* arg1, void* arg2) {
    void* obj = ext_006A5C62(0xa8);
    if (obj) {
        obj = ext_005AC9C0(obj, arg1, arg2, static_cast<uint8_t*>(self) + 0x200);
    }
    ext_00666670(lift_field<void*>(self, 0x210), obj);
}

} // namespace

void __thiscall fn_005AD3F0(void* self, uint8_t arg0) {
    uint8_t temp_str[0x1c] = {};
    uint8_t guard[0x14] = {};

    auto str_ctor = reinterpret_cast<StdStringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<StdStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    str_ctor(temp_str, "Mirror Tool");
    ext_00666320(guard, lift_field<void*>(self, 0x210), temp_str);
    str_dtor(temp_str);

    uint32_t saved_18c = 0;
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x78;
    PairEntry* it = *reinterpret_cast<PairEntry**>(vec + 0x04);
    PairEntry* end = *reinterpret_cast<PairEntry**>(vec + 0x08);
    if (it > end) {
        invalid_param();
    }

    for (;;) {
        end = *reinterpret_cast<PairEntry**>(vec + 0x08);
        if (*reinterpret_cast<PairEntry**>(vec + 0x04) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<PairEntry**>(vec + 0x08)) {
            invalid_param();
        }

        void* base_rtti = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BC));

        void* c0 = ext_006A6E9E(it->first, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FBBC)), 0);
        void* c1 = ext_006A6E9E(it->second, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FBBC)), 0);
        if (c0 && c1) {
            if (saved_18c == 0) {
                saved_18c = lift_field<uint32_t>(c1, 0x18c);
                void* obj = ext_006A5C62(0x14);
                if (obj) {
                    obj = ext_005AC670(obj, saved_18c);
                }
                ext_00666670(lift_field<void*>(self, 0x210), obj);
            }
            if (lift_field<uint8_t>(c0, 0x179) == 0 && lift_field<uint8_t>(c1, 0x179) == 0) {
                ext_00697340(static_cast<uint8_t*>(self) + 0xa0, c0, c1, 0);
                dispatch_pair(self, c1, c0);
                if (arg0 != 0) {
                    log_pair(it, "Mirrored Relationship ");
                }
            }
        } else {
            c0 = ext_006A6E9E(it->first, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FB78)), 0);
            c1 = ext_006A6E9E(it->second, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FB78)), 0);
            if (c0 && c1) {
                ext_00697340(static_cast<uint8_t*>(self) + 0xa0, c0, c1, 0);
                dispatch_pair(self, c1, c0);
                if (arg0 != 0) {
                    log_pair(it, "Mirrored Metabody ");
                }
            } else {
                c0 = ext_006A6E9E(it->first, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FC0C)), 0);
                c1 = ext_006A6E9E(it->second, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FC0C)), 0);
                if (c0 && c1) {
                    ext_00697340(static_cast<uint8_t*>(self) + 0xa0, c0, c1, 0);
                    dispatch_pair(self, c1, c0);
                    if (arg0 != 0) {
                        log_pair(it, "Mirrored CollisionModel ");
                    }
                } else {
                    c0 = ext_006A6E9E(it->first, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FC34)), 0);
                    c1 = ext_006A6E9E(it->second, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FC34)), 0);
                    if (c0 && c1) {
                        dispatch_pair(self, c1, c0);
                        if (arg0 != 0) {
                            log_pair(it, "Mirrored Graphic ");
                        }
                    } else {
                        c0 = ext_006A6E9E(it->first, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FBE4)), 0);
                        c1 = ext_006A6E9E(it->second, 0, base_rtti, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FBE4)), 0);
                        if (c0 && c1) {
                            ext_00697340(static_cast<uint8_t*>(self) + 0xa0, c0, c1, 0);
                            dispatch_pair(self, c1, c0);
                            if (arg0 != 0) {
                                log_pair(it, "Mirrored Marker ");
                            }
                        }
                    }
                }
            }
        }

        if (it >= *reinterpret_cast<PairEntry**>(vec + 0x08)) {
            invalid_param();
        }
        ++it;
    }

    if (saved_18c != 0) {
        void* obj = ext_006A5C62(0x14);
        if (obj) {
            obj = ext_005AC670(obj, saved_18c);
        }
        ext_00666670(lift_field<void*>(self, 0x210), obj);
    }

    if (arg0 != 0) {
        void* cout_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
        void* endl_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
        auto insert_manip = reinterpret_cast<OstreamEndlFn>(static_cast<uintptr_t>(mem_00924E98));
        insert_manip(cout_ptr, endl_ptr);
    }

    ext_006667D0(guard);
}
} // namespace lift_005AD3F0

// [0x005A7FA0]
namespace lift_005A7FA0 {
// @name loadAndInitialize_005A7FA0
// @summary Loads properties, child collections, and bone/node hierarchy from a named-entry record into this object.
// @field Unknown +0x4 uint8_t field_0x4
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x80 uint8_t field_0x80
// @field Unknown +0x84 void** field_0x84
// @field Unknown +0x88 void** field_0x88
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x458 std::string field_0x458
// @field Unknown +0x490 std::string field_0x490
// @field Unknown +0x4ac std::string field_0x4ac
// @field Unknown +0x4e0 uint8_t field_0x4e0
// @field Unknown +0x4e6 uint8_t field_0x4e6
// @field Unknown +0x4e8 int32_t field_0x4e8
// @field Unknown +0x4ec float field_0x4ec
// @field Unknown +0x4f0 float field_0x4f0
// @field Unknown +0x598 uint8_t field_0x598
// @field Unknown +0x59c void* field_0x59c
// @field Unknown +0x5f8 void* field_0x5f8
// @field Unknown +0x5fc void* field_0x5fc
// @field Unknown +0x600 uint32_t field_0x600
// @field Unknown +0x620 uint8_t field_0x620


extern std::string* __thiscall ext_0059D5B0(void* self, std::string* dst, void* obj); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::copyOrResolveVirtualString_0059D5B0
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
extern void __thiscall ext_00599E40(void* self, const void* key); // eraseIfFound_00599E40
extern void __thiscall ext_0058F630(void* self, void* arg); // NMData::CollisionModelDataBase::vfunc_21
extern void __thiscall ext_0059A8D0(void* self, void* a0, void* a1); // StringMapTree::call_findOrInsertValue
extern void __cdecl ext_0053F5F0(void* out, void* arg); // parseIntFromStringProp
extern void __cdecl ext_00427640(void* out, void* arg); // checkStringEqualsConst
extern void __cdecl ext_0046C0A0(void* out, void* arg); // parseFloatFromString
extern uint32_t __thiscall ext_0063F530(void* self, const char* name, uint32_t a1, uint32_t a2); // findNamedEntryValue_0063F530
extern void __thiscall ext_005A5110(void* self, uint32_t arg); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::rebuildFromRange
extern void __thiscall ext_005A4FE0(void* self, uint32_t arg); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::rebuildFromRange_005A4FE0
extern void __thiscall ext_005A7B30(void* self, uint32_t arg); // rebuildTreeFromVector_005A7B30
extern void __thiscall ext_005A73B0(void* self, uint32_t arg); // rebuildTreeFromVector_005A73B0
extern void __thiscall ext_005A5240(void* self, uint32_t arg); // rebuildTreeFromVector_005A5240
extern void __thiscall ext_005A4EB0(void* self, uint32_t arg); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>::resetAndAddFromRange_005A4EB0
extern uint32_t __thiscall ext_0059D660(void* self, uint32_t id); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>::ForwardUnlessIgnoredId
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005EEEF0(void* self); // ctor_005EEEF0
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __thiscall ext_005A3580(void* self, void* obj); // Owner::addObject
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __thiscall ext_005A4AE0(void* self, uint32_t arg); // Endorphin::rebuildTreeAndRegisterMatches
extern void __thiscall ext_006755F0(void* self, uint32_t arg); // resolveAndProcess_006755F0
extern void __thiscall ext_005A7D20(void* self, uint32_t arg); // RecordStore::rebuildNamedValueIndex_005A7D20
extern void __thiscall ext_00586240(void* self); // Node::traverseAndInvoke
extern void* __cdecl ext_006A6E9E(void* ptr, uint32_t vfDelta, void* srcType, void* dstType, uint32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_00495B20(void* self); // RigManager::buildFileListStripExtensions_00495B20
extern void __thiscall ext_00496CE0(void* self, const void* key); // ObjectWithChild::SetValueFromStringKey
extern void __thiscall ext_004966F0(void* self); // loadAndCloneHierarchy_004966F0
extern void* __thiscall ext_00495140(void* self, const void* key); // castFoundEntry_00495140
extern void __cdecl ext_00496150(void* self, void* vec); // dynCastAndDispatchRange
extern void* __thiscall ext_00586140(void* self, const void* key); // call_thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_005AA8D0(void* self, const void* src); // NMData::RigEventData::setNameAndNotify
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_0058F2F0(void* self, const void* other); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00587470(void* self, uint32_t nodeAddr); // detachNodeAndResetDepth_00587470
extern void __thiscall ext_00528C70(void* self); // setFlagOnPointedObject

extern const char* mem_00A9F558;
extern const char* mem_00A9F590;
extern const char* mem_00A9F72C;
extern const char* mem_00A9F26C;
extern const char* mem_00A9EE74;
extern const char* mem_00A9ED78;
extern const char* mem_00A9EE30;
extern const char* mem_00A9EDF8;
extern const char* mem_00A9F0C0;
extern const char* mem_00A9F200;
extern const char* mem_00A9F288;
extern const char* mem_00A9F224;
extern const char* mem_00A9F068;
extern const char* mem_00A9EEC8;
extern const char* mem_00A34648;
extern const char* mem_00A3464C;
extern uint32_t mem_00B40640;
extern uint32_t mem_009849AC;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FCC;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern const char mem_0095E770[]; // "pathName"
extern const char mem_0095E768[]; // "asfPath"
extern const char mem_0095E754[]; // "timelineTrackCount"
extern const char mem_0095E748[]; // "scaleFactor"
extern const char mem_0095E738[]; // "refScaleFactor"
extern const char mem_0095E720[]; // "VirtualMuscleSelection"

static inline bool is_sentinel(uint32_t addr) {
    return addr == 0x00B53A34u || addr == 0x00B53B30u || addr == 0x00B53AB0u ||
           addr == 0x00B53A70u || addr == 0x00B53AF0u;
}

static inline uint32_t canon_sentinel(uint32_t addr) {
    return is_sentinel(addr) ? 0x00B53B30u : addr;
}

static inline void* vcall0_ptr(void* obj, size_t off) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void*(__thiscall*)(void*)>(vt[off / 4])(obj);
}

static inline uint8_t vcall0_u8(void* obj, size_t off) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<uint8_t(__thiscall*)(void*)>(vt[off / 4])(obj);
}

static inline void vcall1_void(void* obj, size_t off, void* a0) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vt[off / 4])(obj, a0);
}

static inline void* vcall1_ptr(void* obj, size_t off, uint32_t a0) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(vt[off / 4])(obj, a0);
}

static inline void* vcall2_ptr(void* obj, size_t off, uint32_t a0, uint32_t a1) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void*(__thiscall*)(void*, uint32_t, uint32_t)>(vt[off / 4])(obj, a0, a1);
}

static inline void vcall2_void(void* obj, size_t off, uint32_t a0, void* a1) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t, void*)>(vt[off / 4])(obj, a0, a1);
}

void __thiscall fn_005A7FA0(void* self, void* arg0, uint32_t /*arg1*/) {
    if (is_sentinel(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0)))) {
        return;
    }

    uint8_t* self_b = static_cast<uint8_t*>(self);

    {
        std::string tmp;
        ext_0059D5B0(self, &tmp, arg0);
        *reinterpret_cast<std::string*>(self_b + 0x458) = tmp;
    }

    ext_004275E0(self_b + 0x490, reinterpret_cast<void*>(ext_0063EFE0(arg0, mem_0095E770)));
    ext_004275E0(self_b + 0x4AC, reinterpret_cast<void*>(ext_0063EFE0(arg0, mem_0095E768)));

    void* obj5f8 = *reinterpret_cast<void**>(self_b + 0x5F8);
    if (obj5f8 != nullptr) {
        ext_00599E40(obj5f8, self_b + 0x18);
    }

    ext_0058F630(self_b + 0x04, arg0);

    obj5f8 = *reinterpret_cast<void**>(self_b + 0x5F8);
    if (obj5f8 != nullptr) {
        ext_0059A8D0(obj5f8, self_b + 0x18, self_b + 0x04);
    }

    if (is_sentinel(ext_0063EFE0(arg0, mem_00A9F558))) {
        *reinterpret_cast<uint32_t*>(self_b + 0x600) = 4;
    } else {
        uint32_t v = ext_0063EFE0(arg0, mem_00A9F558);
        ext_0053F5F0(self_b + 0x600, &v);
    }

    if (!is_sentinel(ext_0063EFE0(arg0, mem_00A9F590))) {
        uint32_t v = ext_0063EFE0(arg0, mem_00A9F590);
        ext_00427640(self_b + 0x4E0, &v);
    }
    if (!is_sentinel(ext_0063EFE0(arg0, mem_00A9F72C))) {
        uint32_t v = ext_0063EFE0(arg0, mem_00A9F72C);
        ext_00427640(self_b + 0x4E6, &v);
    }
    if (!is_sentinel(ext_0063EFE0(arg0, mem_0095E754))) {
        uint32_t v = ext_0063EFE0(arg0, mem_0095E754);
        ext_0053F5F0(self_b + 0x4E8, &v);
    }
    if (!is_sentinel(ext_0063EFE0(arg0, mem_0095E748))) {
        uint32_t v = ext_0063EFE0(arg0, mem_0095E748);
        ext_0046C0A0(self_b + 0x4EC, &v);
    }
    if (!is_sentinel(ext_0063EFE0(arg0, mem_0095E738))) {
        uint32_t v = ext_0063EFE0(arg0, mem_0095E738);
        ext_0046C0A0(self_b + 0x4F0, &v);
    }

    ext_005A5110(self, canon_sentinel(ext_0063F530(arg0, mem_00A9F26C, 0, 1)));
    ext_005A4FE0(self, canon_sentinel(ext_0063F530(arg0, mem_00A9EE74, 0, 1)));
    ext_005A7B30(self, canon_sentinel(ext_0063F530(arg0, mem_00A9ED78, 0, 1)));
    ext_005A73B0(self, canon_sentinel(ext_0063F530(arg0, mem_00A9EE30, 0, 1)));
    ext_005A5240(self, canon_sentinel(ext_0063F530(arg0, mem_00A9EDF8, 0, 1)));
    vcall1_void(self, 0x50, reinterpret_cast<void*>(canon_sentinel(ext_0063F530(arg0, mem_00A9F0C0, 0, 1))));
    ext_005A4EB0(self, canon_sentinel(ext_0063F530(arg0, mem_00A9F200, 0, 1)));
    ext_0059D660(self, canon_sentinel(ext_0063F530(arg0, mem_00A9F288, 0, 1)));

    struct TreeIter {
        void* container;
        void* node;
    };
    void* head = *reinterpret_cast<void**>(self_b + 0x59C);
    TreeIter it = { self_b + 0x598, *reinterpret_cast<void**>(head) };
    while (it.node != *reinterpret_cast<void**>(self_b + 0x59C)) {
        uint8_t* item = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(it.node) + 0x28);
        if (*reinterpret_cast<uint32_t*>(item + 0x20C) == 0) {
            void* mem = ext_006A5C62(0x2F8);
            uint8_t* obj = nullptr;
            if (mem != nullptr) {
                obj = static_cast<uint8_t*>(ext_005EEEF0(mem));
                *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x00958674u;
                *reinterpret_cast<uint32_t*>(obj + 0x04) = 0x0095862Cu;
                *reinterpret_cast<uint32_t*>(obj + 0x08) = 0x009585ECu;
                *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0x0095859Cu;
                *reinterpret_cast<uint32_t*>(obj + 0x150) = 0x00958584u;
                *reinterpret_cast<uint32_t*>(obj + 0x154) = 0x0095857Cu;
            }
            *reinterpret_cast<void**>(item + 0x20C) = obj;
            *reinterpret_cast<void**>(obj + 0x22C) = item;
            *reinterpret_cast<std::string*>(obj + 0x1B4) = *static_cast<const std::string*>(vcall0_ptr(item, 0x24));
            ext_00587920(obj, item, 0);

            void* src_mat = vcall1_ptr(item + 0x04, 0x0C, mem_00B40640);
            void* dst_mat = vcall1_ptr(obj + 0x04, 0x0C, mem_00B40640);
            std::memcpy(dst_mat, src_mat, 0x40);

            uint32_t* val_ptr = static_cast<uint32_t*>(vcall0_ptr(item + 0x04, 0x18));
            void* obj4 = obj + 0x04;
            void* fn_ptr = *reinterpret_cast<void**>(*reinterpret_cast<uint8_t**>(obj4) + 0x04);
            reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(fn_ptr)(obj4, *val_ptr);

            std::string name = *static_cast<const std::string*>(vcall0_ptr(item, 0x24)) + mem_00A9F224;
            vcall1_void(obj, 0x5C, &name);
            ext_005A3580(self, obj);
        }
        ext_00673C20(&it);
    }

    ext_005A4AE0(self, canon_sentinel(ext_0063F530(arg0, mem_00A9F068, 0, 1)));
    ext_00587920(self_b + 0x04, self_b + 0x160, 0);
    ext_006755F0(*reinterpret_cast<void**>(self_b + 0x5FC), canon_sentinel(ext_0063F530(arg0, mem_00A9EEC8, 0, 1)));
    ext_005A7D20(self, canon_sentinel(ext_0063F530(arg0, mem_0095E720, 0, 1)));
    ext_00586240(self_b + 0x04);

    if (vcall0_u8(self, 0x28) == 0 && *reinterpret_cast<uint32_t*>(self_b + 0x600) < mem_009849AC) {
        void* first_match = nullptr;
        void** begin = *reinterpret_cast<void***>(self_b + 0x84);
        void** end = *reinterpret_cast<void***>(self_b + 0x88);
        for (void** p = begin; p != end; ++p) {
            void* casted = ext_006A6E9E(*p, 0, reinterpret_cast<void*>(0x00A2E2BCu), reinterpret_cast<void*>(0x00A30158u), 0);
            if (casted != nullptr) {
                std::string s = std::string(mem_00A34648) + *static_cast<const std::string*>(vcall0_ptr(casted, 0x24));
                vcall1_void(casted, 0x5C, &s);
                if (first_match == nullptr) {
                    first_match = casted;
                }
            }
        }

        void* sub = self_b + 0x620;
        ext_00495B20(sub);
        {
            std::string key(mem_00A3464C);
            ext_00496CE0(sub, &key);
        }
        ext_004966F0(sub);
        void* root = nullptr;
        {
            std::string key(mem_00A3464C);
            root = ext_00495140(sub, &key);
        }

        if (root != nullptr) {
            if (first_match != nullptr) {
                struct RawVec {
                    uint32_t pad;
                    void** begin;
                    void** end;
                    void** cap;
                } vec = { 0, nullptr, nullptr, nullptr };
                ext_00496150(static_cast<uint8_t*>(first_match) + 0x7C, &vec);
                for (void** it_v = vec.begin; it_v != vec.end; ++it_v) {
                    uint8_t* elem = static_cast<uint8_t*>(*it_v);
                    if (elem != nullptr) {
                        std::string elem_name(*static_cast<const std::string*>(vcall0_ptr(elem, 0x24)));
                        void* found = ext_00586140(root, &elem_name);
                        if (found != nullptr) {
                            uint8_t* target = static_cast<uint8_t*>(
                                ext_006A6E9E(found, 0, reinterpret_cast<void*>(0x00A2E2BCu), reinterpret_cast<void*>(0x00A30138u), 0));
                            if (target != nullptr) {
                                void* res = vcall2_ptr(elem + 0x04, 0x08, mem_00B40640, mem_00B40640);
                                vcall2_void(target + 0x04, 0x00, 2, res);
                                ext_005AA8D0(target, elem + 0x170);
                            }
                        }
                    }
                }
                if (vec.begin != nullptr) {
                    ext_006A5C5C(vec.begin);
                }
            }

            void** p = *reinterpret_cast<void***>(self_b + 0x84);
            while (p != *reinterpret_cast<void***>(self_b + 0x88)) {
                void* casted = ext_006A6E9E(*p, 0, reinterpret_cast<void*>(0x00A2E2BCu), reinterpret_cast<void*>(0x00A30158u), 0);
                if (casted != nullptr && casted != root) {
                    std::string name(*static_cast<const std::string*>(vcall0_ptr(casted, 0x24)));
                    void* found = ext_00586140(root, &name);
                    void* existing = ext_006A6E9E(found, 0, reinterpret_cast<void*>(0x00A2E2BCu), reinterpret_cast<void*>(0x00A30158u), 0);
                    if (existing == nullptr) {
                        void* mem = ext_006A5C62(0x154);
                        uint8_t* obj = nullptr;
                        if (mem != nullptr) {
                            obj = static_cast<uint8_t*>(ext_0058F2F0(mem, casted));
                            *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x00935AFCu;
                            *reinterpret_cast<uint32_t*>(obj + 0x04) = 0x00935AB4u;
                            *reinterpret_cast<uint32_t*>(obj + 0x08) = 0x00935A74u;
                            *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0x00935A24u;
                            *reinterpret_cast<uint32_t*>(obj + 0x150) = 0x00935A10u;
                        }
                        ext_00587470(self_b + 0x04, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(casted)));
                        vcall1_void(obj, 0x5C, &name);
                        ext_00587920(root, obj, 1);
                        ext_00528C70(obj + 0x0C);
                        p = *reinterpret_cast<void***>(self_b + 0x84);
                        continue;
                    }
                }
                ++p;
            }
        }
    }

    ext_00528C70(self_b + 0x10);
    (void)mem_00924ECC;
    (void)mem_00924FCC;
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00925134;
}
} // namespace lift_005A7FA0

// [0x005A3620]
namespace lift_005A3620 {
// @name VMCSModes::DefaultImplementation::setState7AndNotify
// @class VMCSModes::DefaultImplementation
// @summary Updates state to 7 with arg1 and notifies the subobject at +0x5fc with self+4 (or null).
// @field Unknown +0x5fc void* field_0x5fc


extern void __fastcall ext_005A1150(void* self, void* /*edx*/, int32_t arg1, uint32_t arg2);
extern void __fastcall ext_00675050(void* self, void* /*edx*/, void* arg1);

extern void __fastcall fn_005A3620(void* self, void* /*edx*/, uint32_t arg1) {
    ext_005A1150(self, nullptr, 7, arg1);
    void* subobj = lift_field<void*>(self, 0x5fc);
    void* arg = self ? static_cast<uint8_t*>(self) + 4 : nullptr;
    ext_00675050(subobj, nullptr, arg);
}
} // namespace lift_005A3620

// [0x005A1640]
namespace lift_005A1640 {
extern void (*mem_00925134)(); // "P{b"
void __thiscall ext_005A12B0(void* self, uint32_t arg0);
void __thiscall ext_005A1150(void* self, int32_t arg1, uint32_t arg2);
void __thiscall ext_005A1600(void* self);
void __thiscall ext_005B67C0(void* self, float value);
void __thiscall ext_00673C20(void* iter);
void __thiscall ext_00587110(void* self);
void __thiscall ext_00675050(void* self, void* arg);

// @name ToolEngine::resetAndTeardown_005A1640
// @class ToolEngine
// @summary Resets state and traverses/tears down child nodes if enabled at +0x5EC.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x598 void* field_0x598
// @field Unknown +0x59C uint8_t* field_0x59C
// @field Unknown +0x5EC uint32_t field_0x5EC
// @field Unknown +0x5F0 uint32_t field_0x5F0
// @field Unknown +0x5FC void* field_0x5FC
void __thiscall fn_005A1640(void* self, uint32_t arg0) {
    auto* base = static_cast<uint8_t*>(self);
    if (lift_field<uint32_t>(base, 0x5EC) == 0) {
        return;
    }

    ext_005A12B0(self, arg0);
    int32_t state = (lift_field<uint32_t>(base, 0x5F0) != 0) ? 3 : 0;
    ext_005A1150(self, state, arg0);
    ext_005A1600(self);

    void* container = base + 0x598;
    void* head = lift_field<void*>(base, 0x59C);
    struct TreeIter {
        void* container;
        void* node;
    } it{container, *static_cast<void**>(head)};

    while (true) {
        if (it.container == nullptr || it.container != container) {
            mem_00925134();
        }
        if (it.node == head) {
            break;
        }
        if (it.container == nullptr || (it.node != lift_field<void*>(static_cast<uint8_t*>(it.container), 0x4) && false)) {
            mem_00925134();
        }
        void* obj = lift_field<void*>(static_cast<uint8_t*>(it.node), 0x28);
        ext_005B67C0(obj, 0.1f);
        ext_00673C20(&it);
    }

    void* sub = base + 0x4;
    ext_00587110(sub);
    ext_00675050(lift_field<void*>(base, 0x5FC), sub);
}
} // namespace lift_005A1640

// [0x005AA890] sub_005AA890 (54 bytes)
namespace lift_005AA890 {
// @name SetVec3AndNotifyChild
// @summary Auto-lifted identical-shape clone of 0x005AA850 (SetVec3AndNotifyChild).
void fn_005AA890(void* self, const float* src) {
    lift_field<float>(self, 0x164) = src[0];
    lift_field<float>(self, 0x168) = src[1];
    lift_field<float>(self, 0x16C) = src[2];

    void* child = lift_field<void*>(self, 0x190);
    if (child != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(child);
        using SlotFn = void(__thiscall*)(void*);
        reinterpret_cast<SlotFn>(vtbl[0])(child);
    }
}
} // namespace lift_005AA890
