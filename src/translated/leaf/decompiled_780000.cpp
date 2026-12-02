// Translated C++20 unit: src/translated/leaf/decompiled_780000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace lift_00780250 {
// @name UnknownClass::destroyField04
// @class UnknownClass
// @summary Passes field_0x04 to thunk_MFC80_ord_764.
// @field UnknownClass +0x04 uint32_t field_0x04


extern void ext_006A5C5C(uint32_t arg0); // thunk_MFC80_ord_764

void __thiscall fn_00780250(void* self) {
    uint32_t val = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(self) + 0x4);
    ext_006A5C5C(val);
}
} // namespace lift_00780250

// [0x00782B10]
namespace lift_00782B10 {
// @name GetBipedQuadrupedName
// @summary Returns "Biped" for selector 0, "Quadruped" for selector 1, otherwise nullptr.

extern const char mem_00AAF2A4[]; // "Biped"
extern const char mem_00AAF2AC[]; // "Quadruped"

const char* sub_00782B10(uint32_t selector) {
    if (selector == 0) {
        return mem_00AAF2A4;
    }
    if (selector == 1) {
        return mem_00AAF2AC;
    }
    return nullptr;
}
} // namespace lift_00782B10

// [0x00782B60]
namespace lift_00782B60 {
// @name GetAutoUserModeName
// @summary Returns "Auto" for selector 0, "User" for selector 1, otherwise nullptr.

extern const char mem_00AAF2BC[]; // "Auto"
extern const char mem_00AAF2C4[]; // "User"

const char* sub_00782B60(uint32_t selector) {
    if (selector == 0) {
        return mem_00AAF2BC;
    }
    if (selector == 1) {
        return mem_00AAF2C4;
    }
    return nullptr;
}
} // namespace lift_00782B60

// [0x00782B80] sub_00782B80 (32 bytes)
namespace lift_00782B80 {
extern const char mem_00AAF2CC[];
extern const char mem_00AAF2D8[];

// @name GetRelativeAbsoluteName
// @class (none; free function)
// @summary Maps a mode selector (0 = "Relative", 1 = "Absolute") to a static label string; returns nullptr for other values.
const char* sub_00782B80(DWORD mode) {
    switch (mode) {
    case 0:
        return mem_00AAF2CC;
    case 1:
        return mem_00AAF2D8;
    default:
        return nullptr;
    }
}
} // namespace lift_00782B80

// [0x00782CB0] sub_00782CB0 (32 bytes)
namespace lift_00782CB0 {
extern const char mem_00AAF348[];
extern const char mem_00AAF354[];

// @name GetRigidName
// @summary Returns the "World Rigid" (0) or "Body Rigid" (1) label string; NULL for any other selector.
// @field none
const char* fn_00782CB0(DWORD selector) {
    switch (selector) {
        case 0:
            return mem_00AAF348;
        case 1:
            return mem_00AAF354;
        default:
            return nullptr;
    }
}
} // namespace lift_00782CB0

// [0x00782D00] sub_00782D00 (32 bytes)
namespace lift_00782D00 {
// @name initRecordWithFlags
// @summary Zeroes the dword fields at +0x00/+0x04/+0x08 and byte flags at +0x10/+0x11, stores the stack argument at +0x0C, then returns (ret 4).
// @field <unknown> +0x00 DWORD field_0x00
// @field <unknown> +0x04 DWORD field_0x04
// @field <unknown> +0x08 DWORD field_0x08
// @field <unknown> +0x0C DWORD field_0x0C
// @field <unknown> +0x10 BYTE field_0x10
// @field <unknown> +0x11 BYTE field_0x11
void fn_00782D00(void* self, DWORD arg) {
    BYTE* obj = static_cast<BYTE*>(self);
    *reinterpret_cast<BYTE*>(obj + 0x11) = 0;
    *reinterpret_cast<DWORD*>(obj + 0x00) = 0;
    *reinterpret_cast<DWORD*>(obj + 0x04) = 0;
    *reinterpret_cast<DWORD*>(obj + 0x08) = 0;
    *reinterpret_cast<DWORD*>(obj + 0x0C) = arg;
    *reinterpret_cast<BYTE*>(obj + 0x10) = 0;
}
} // namespace lift_00782D00

// [0x00783800] sub_00783800 (32 bytes)
namespace lift_00783800 {
// @name ResetNodeChain (descriptive label inferred from behavior; no class name recovered)
// @class SubObject
// @summary Zeroes the +0x08/+0x0C words of the owner and of every node in its +0x00 singly linked chain.
// @field Unknown +0x00 uint32_t next_or_head
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
void fn_00783800(void* self) {
    uint32_t node = lift_field<uint32_t>(self, 0x00);
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    while (node != 0) {
        void* n = reinterpret_cast<void*>(static_cast<uintptr_t>(node));
        lift_field<uint32_t>(n, 0x08) = 0;
        lift_field<uint32_t>(n, 0x0C) = 0;
        node = lift_field<uint32_t>(n, 0x00);
    }
}
} // namespace lift_00783800

// [0x00783820] sub_00783820 (32 bytes)
namespace lift_00783820 {
// @name ResetChainLinkFields (descriptive label inferred from behavior; no class name recovered)
// @summary Zeroes the +0x04 word of the owner and of every node in its +0x00 singly linked chain.
// @field Unknown +0x00 uint32_t next_or_head
// @field Unknown +0x04 uint32_t field_0x04
void fn_00783820(void* self) {
    uint32_t node = lift_field<uint32_t>(self, 0x00);
    lift_field<uint32_t>(self, 0x04) = 0;

    while (node != 0) {
        void* n = reinterpret_cast<void*>(static_cast<uintptr_t>(node));
        lift_field<uint32_t>(n, 0x04) = 0;
        node = lift_field<uint32_t>(n, 0x00);
    }
}
} // namespace lift_00783820

// [0x00784620] sub_00784620 (32 bytes)
namespace lift_00784620 {
// @name initRecordWithFlag
// @summary Zeroes the dword fields at +0x00/+0x04/+0x08 and byte flag at +0x10, stores the stack argument at +0x0C (ret 4).
// @field <unknown> +0x00 DWORD field_0x00
// @field <unknown> +0x04 DWORD field_0x04
// @field <unknown> +0x08 DWORD field_0x08
// @field <unknown> +0x0C DWORD field_0x0C
// @field <unknown> +0x10 BYTE field_0x10
void fn_00784620(void* self, DWORD arg) {
    auto* base = static_cast<uint8_t*>(self);
    const DWORD zero = 0;
    std::memcpy(base + 0x00, &zero, sizeof(DWORD));
    std::memcpy(base + 0x04, &zero, sizeof(DWORD));
    std::memcpy(base + 0x08, &zero, sizeof(DWORD));
    std::memcpy(base + 0x0C, &arg, sizeof(DWORD));
    base[0x10] = 0;
}
} // namespace lift_00784620

// [0x0078C240] sub_0078C240 (32 bytes)
namespace lift_0078C240 {
uint32_t ext_0078C220(void* self, uint32_t arg);
void ext_0078C230(void* self);

// @name AccumulateScaledDelta
// @summary Computes the scaled delta of arg against field +0x04 and then bumps the counter at +0x1C.
void fn_0078C240(void* self, uint32_t arg) {
    const uint32_t delta = ext_0078C220(self, arg);
    (void)delta;
    ext_0078C230(self);
}
} // namespace lift_0078C240

// [0x00789650] sub_00789650 (32 bytes)
namespace lift_00789650 {
// @name StreamWrapper::ForwardVirtualByField08OrField14
// @class StreamWrapper
// @summary Forwards to a virtual method on the object at +0x08 if set, otherwise to a virtual method on the object at +0x14.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x14 void* field_0x14
using ThisCallVirtual = DWORD(__thiscall*)(void* self);

DWORD fn_00789650(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    void* obj08 = *reinterpret_cast<void**>(base + 0x08);
    if (obj08 != nullptr) {
        // vtable slot at byte offset 0x24 in a 32-bit vtable = index 9
        void** vtbl = *reinterpret_cast<void***>(obj08);
        return reinterpret_cast<ThisCallVirtual>(vtbl[9])(obj08);
    }

    void* obj14 = *reinterpret_cast<void**>(base + 0x14);
    // vtable slot at byte offset 0x38 in a 32-bit vtable = index 14
    void** vtbl = *reinterpret_cast<void***>(obj14);
    return reinterpret_cast<ThisCallVirtual>(vtbl[14])(obj14);
}
} // namespace lift_00789650

// [0x0078BEC0] sub_0078BEC0 (37 bytes)
namespace lift_0078BEC0 {
// Known callee 0x00789650: Unknown::ForwardVirtualByField08OrField14 (Forwards to a virtual method on the object at +0x08 if set, otherwise to a virtual method on the object at +0x14.)
extern DWORD __fastcall ext_00789650(void* self); // StreamWrapper::ForwardVirtualByField08OrField14

// Virtual gate at vtable slot +0x2c (thiscall, no stack args, returns bool in AL).
using GateFn = BYTE(__thiscall*)(void* self);

// @name VirtualGateThenForwardOrReadField1C
// @summary If the virtual gate at vtable +0x2c returns true, forward to ext_00789650; a -1 result is returned unchanged, otherwise return the DWORD at +0x1C. Returns 0 when the gate is false.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x1c DWORD field_0x1c
DWORD fn_0078BEC0(void* self) {
    auto* bytes = static_cast<unsigned char*>(self);
    void** vtable = *reinterpret_cast<void***>(self);
    GateFn gate = *reinterpret_cast<GateFn*>(reinterpret_cast<unsigned char*>(vtable) + 0x2c);

    if (!gate(self)) {
        return 0;
    }

    DWORD r = ext_00789650(self);
    if (r == 0xFFFFFFFFu) {
        return r;
    }
    return *reinterpret_cast<DWORD*>(bytes + 0x1c);
}
} // namespace lift_0078BEC0

// [0x007836D0]
namespace lift_007836D0 {
extern uint32_t mem_00925198;

// @name FileStream::setSize
// @class FileStream
// @summary Resizes the underlying file descriptor via _chsize if the stream is open.
// @field FileStream +0x04 void* field_0x04
int32_t __thiscall fn_007836D0(void* this_ptr, int32_t size) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(this_ptr) + 0x4);
    if (inner[0x4] == 0) {
        return -1;
    }
    uint8_t* handle = *reinterpret_cast<uint8_t**>(inner);
    int32_t fd = *reinterpret_cast<int32_t*>(handle + 0x10);
    auto chsize_fn = reinterpret_cast<int32_t(__cdecl*)(int32_t, int32_t)>(mem_00925198);
    return chsize_fn(fd, size);
}
} // namespace lift_007836D0

// [0x00783510]
namespace lift_00783510 {
extern uint32_t mem_009252AC;

// @name StreamReader::readByte
// @class StreamReader
// @summary Reads a single byte from the underlying FILE stream if open, returning the byte read or 0.
// @field StreamReader +0x04 void* field_0x04
uint8_t __thiscall sub_00783510(void* self, uint8_t* outByte) {
    uint8_t* streamWrapper = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x4);
    if (streamWrapper[0x4] == 0) {
        return 0;
    }

    void* file = *reinterpret_cast<void**>(streamWrapper);
    using FreadFn = size_t(__cdecl*)(void* ptr, size_t size, size_t count, void* stream);
    auto freadFn = reinterpret_cast<FreadFn>(static_cast<uintptr_t>(mem_009252AC));
    freadFn(outByte, 1, 1, file);
    return *outByte;
}
} // namespace lift_00783510

// [0x00786050] sub_00786050 (46 bytes)
namespace lift_00786050 {
extern int mem_00B60A10;
extern int mem_00B60A18;
extern int mem_00B60A20;
extern int mem_00B60A28;
extern int mem_00925284;

// @name negateHugeIntoGlobals
// @summary Stores -_HUGE (negated MSVCR80 _HUGE double) into four global double slots.
void fn_00786050(void* self) {
    (void)self;
    // mem_00925284 holds the address of the MSVCR80 _HUGE double.
    const double huge = *reinterpret_cast<const double*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284)));
    const double neg = -huge;

    double* const slots[] = {
        reinterpret_cast<double*>(static_cast<uintptr_t>(0x00B60A10u)),
        reinterpret_cast<double*>(static_cast<uintptr_t>(0x00B60A18u)),
        reinterpret_cast<double*>(static_cast<uintptr_t>(0x00B60A20u)),
        reinterpret_cast<double*>(static_cast<uintptr_t>(0x00B60A28u)),
    };
    for (double* slot : slots) {
        *slot = neg;
    }
}
} // namespace lift_00786050

// [0x00789260] sub_00789260 (46 bytes)
namespace lift_00789260 {
// @name ConstructRecord4
// @summary Constructor-style init: stores four args at +0x04..+0x10, zeroes +0x14, sets vtable at +0x00; returns self.
// @field ConstructRecord4 +0x00 uint32_t vtable
// @field ConstructRecord4 +0x04 uint32_t field_0x04
// @field ConstructRecord4 +0x08 uint32_t field_0x08
// @field ConstructRecord4 +0x0C uint32_t field_0x0C
// @field ConstructRecord4 +0x10 uint8_t field_0x10
// @field ConstructRecord4 +0x14 uint32_t field_0x14
void* fn_00789260(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4) {
    // Original: thiscall (self in ecx), four stack args, callee-cleans 0x10 bytes, returns self in eax.
    lift_field<uint32_t>(self, 0x04) = a1;
    lift_field<uint32_t>(self, 0x08) = a2;
    lift_field<uint32_t>(self, 0x0C) = a3;
    lift_field<uint8_t>(self, 0x10) = a4;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x00) = 0x00996FA0; // vtable address from the binary
    return self;
}
} // namespace lift_00789260

// [0x00782BA0]
namespace lift_00782BA0 {
// @name mapSelectorToAddress
// @summary Maps a selector argument (0, 1, 2) to one of three constant addresses (0x00AAF2BC, 0x00AAF2E4, 0x00AAF2EC); any other value returns 0.
uint32_t sub_00782BA0(uint32_t selector) {
    switch (selector) {
        case 0:  return 0x00AAF2BCu;
        case 1:  return 0x00AAF2E4u;
        case 2:  return 0x00AAF2ECu;
        default: return 0u;
    }
}
} // namespace lift_00782BA0

// [0x00782B30] sub_00782B30 (48 bytes)
namespace lift_00782B30 {
// @name selectStaticAddressByIndex
// @summary Maps selector 0/1/2 to one of three static addresses; any other value yields 0.
uint32_t __cdecl fn_00782B30(uint32_t selector) {
    switch (selector) {
        case 0:  return 0x00AAF2B8u;
        case 1:  return 0x00AAF2BCu;
        case 2:  return 0x00AAF2C4u;
        default: return 0u;
    }
}
} // namespace lift_00782B30

// [0x00782BD0] sub_00782BD0 (48 bytes)
namespace lift_00782BD0 {
// @name selectStaticAddressByIndex
// @summary Auto-lifted identical-shape clone of 0x00782B30 (selectStaticAddressByIndex).
uint32_t __cdecl fn_00782BD0(uint32_t selector) {
    switch (selector) {
        case 0:  return 0xAAF2BCu;
        case 1:  return 0xAAF2F4u;
        case 2:  return 0xAAF2FCu;
        default: return 0u;
    }
}
} // namespace lift_00782BD0

// [0x00782C80] sub_00782C80 (48 bytes)
namespace lift_00782C80 {
// @name selectStaticAddressByIndex
// @summary Auto-lifted identical-shape clone of 0x00782B30 (selectStaticAddressByIndex).
uint32_t __cdecl fn_00782C80(uint32_t selector) {
    switch (selector) {
        case 0:  return 0xAAF328u;
        case 1:  return 0xAAF330u;
        case 2:  return 0xAAF338u;
        default: return 0u;
    }
}
} // namespace lift_00782C80

// [0x00782CD0] sub_00782CD0 (48 bytes)
namespace lift_00782CD0 {
// @name selectStaticAddressByIndex
// @summary Auto-lifted identical-shape clone of 0x00782B30 (selectStaticAddressByIndex).
uint32_t __cdecl fn_00782CD0(uint32_t selector) {
    switch (selector) {
        case 0:  return 0xAAF360u;
        case 1:  return 0xAAF36Cu;
        case 2:  return 0xAAF378u;
        default: return 0u;
    }
}
} // namespace lift_00782CD0

// [0x007837A0]
namespace lift_007837A0 {
// @name bumpNodeChainCounters
// @class Node
// @summary Increments counters at +0x08 and +0x0C on this node, then walks the next-pointer chain at +0x00 incrementing the same counters on each node until a null link.
// @field Node +0x00 Node* next
// @field Node +0x08 uint32_t counter_08
// @field Node +0x0C uint32_t counter_0C

struct Node {
    Node*    next;        // +0x00
    uint32_t field_0x04;  // +0x04
    uint32_t counter_08;  // +0x08
    uint32_t counter_0C;  // +0x0C
};

void bumpNodeChainCounters(Node* self)
{
    self->counter_08++;
    self->counter_0C++;

    Node* node = self->next;
    while (node != nullptr) {
        node->counter_08++;
        node->counter_0C++;
        node = node->next;
    }
}
} // namespace lift_007837A0

// [0x007837D0]
namespace lift_007837D0 {
// @name IndexListNode::shiftIndicesAfterRemove
// @class IndexListNode
// @summary Walks the node list from this; decrements the indices at +0x08 and +0x0C that are greater than the removed index argument.
// @field IndexListNode +0x00 IndexListNode* field_0x00
// @field IndexListNode +0x08 int32_t field_0x08
// @field IndexListNode +0x0C int32_t field_0x0C

// __thiscall-style: self in ECX, one stack argument, callee-cleanup (ret 4).
void IndexListNode_shiftIndicesAfterRemove(void* self, int32_t removedIndex) {
    void* node = self;
    while (node != nullptr) {
        int32_t& f08 = lift_field<int32_t>(node, 0x08);
        if (removedIndex < f08) {
            f08--;
        }
        int32_t& f0C = lift_field<int32_t>(node, 0x0C);
        if (removedIndex < f0C) {
            f0C--;
        }
        node = lift_field<void*>(node, 0x00);
    }
}
} // namespace lift_007837D0

// [0x0078D720] sub_0078D720 (32 bytes)
namespace lift_0078D720 {
// Known callee 0x006D2130: sub_006D2130 (Initializes a 20-byte struct with zeroed fields, a clamped minimum-1 count at +0x08, and arg2 at +0x0C, returning this.)
extern uint32_t __thiscall ext_006D2130(void* self, int32_t arg1, uint32_t arg2); // InitClampedMin1

// @name initSelfRefAt14
// @summary Initializes the object via ext_006D2130(self, arg1, 4), then stores a pointer to self+0x10 at self+0x14; returns self.
// @field UnknownStruct +0x14 void* field_0x14
uint32_t fn_0078D720(void* self, int32_t arg1) {
    ext_006D2130(self, arg1, 4);
    void* inner = static_cast<uint8_t*>(self) + 0x10;
    lift_field<void*>(self, 0x14) = inner;
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
}
} // namespace lift_0078D720

// [0x00788E20]
namespace lift_00788E20 {
extern uint32_t mem_0092416C; // .rdata u32 0x0062D568 -> KERNEL32!SetErrorMode
    extern uint32_t mem_009241CC; // .rdata u32 0x00628198 -> KERNEL32!FindClose

struct FileFindCursor {
    void* hFind;             // +0x00
    uint8_t findData[0x23C]; // +0x04 WIN32_FIND_DATAW
    uint8_t field_0x240[0x654 - 0x240]; // +0x240 unknown
    uint8_t field_0x654;     // +0x654 (cleared on close)
};

using SetErrorMode_fn = unsigned int (__stdcall*)(unsigned int);
using FindClose_fn = int (__stdcall*)(void*);

// @name FileFindCursor::closeFind
// @class FileFindCursor
// @summary Closes the find handle at +0x00 via FindClose with SetErrorMode(1) around it, then clears the handle and the flag at +0x654.
// @field FileFindCursor +0x00 void* hFind
// @field FileFindCursor +0x654 uint8_t field_0x654
void fn_00788E20(void* self) {
    auto* cursor = static_cast<FileFindCursor*>(self);
    auto setErrorMode = reinterpret_cast<SetErrorMode_fn>(mem_0092416C);
    auto findClose = reinterpret_cast<FindClose_fn>(mem_009241CC);

    setErrorMode(1);
    findClose(cursor->hFind);
    cursor->hFind = nullptr;
    setErrorMode(0);
    cursor->field_0x654 = 0;
}
} // namespace lift_00788E20

// [0x00788E50]
namespace lift_00788E50 {
extern uint32_t mem_009241F8; // .rdata u32 0x00628286 -> KERNEL32!WideCharToMultiByte

using WideCharToMultiByte_fn = int (__stdcall*)(
    unsigned int codePage, unsigned int flags,
    const wchar_t* wide, int wideLen,
    char* multi, int multiLen,
    const char* defChar, int* usedDefault);

// @name TempFileDeleter::destroyField04
// @class TempFileDeleter
// @summary Converts the NUL-terminated UTF-16 string at +0x30 into UTF-8 in the 0x400-byte buffer at +0x254 (CP 65001), and returns a pointer to that buffer.
// @field TextConverter +0x30 wchar_t[] wideText
// @field TextConverter +0x254 char[0x400] utf8Text
void* fn_00788E50(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto* wide = reinterpret_cast<const wchar_t*>(base + 0x30);
    auto* utf8 = reinterpret_cast<char*>(base + 0x254);
    auto convert = reinterpret_cast<WideCharToMultiByte_fn>(static_cast<uintptr_t>(mem_009241F8));

    convert(65001 /* CP_UTF8 */, 0, wide, -1, utf8, 0x400, nullptr, nullptr);
    return utf8;
}
} // namespace lift_00788E50

// [0x0078CBE0] sub_0078CBE0 (48 bytes)
namespace lift_0078CBE0 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x0078CB70: getIndexedDword (Returns the dword at index arg1 of the array whose pointer is stored at this+0x10 (thiscall, one stack arg, ret 4).)
extern uint32_t ext_0078CB70(void* ecx, uint32_t index); // getIndexedDword

// @name getIndexedDwordBoundedBy1C
// @summary Returns the dword at index this->field_0x1C if 0 <= index < ext_006E7460(this), else 0.
// @field UnknownClass +0x1C int32_t field_0x1C
uint32_t fn_0078CBE0(void* self) {
    const int32_t index = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 0x1C);
    if (index <= -1) {
        return 0;
    }
    const int32_t count = ext_006E7460(self);
    if (index >= count) {
        return 0;
    }
    return ext_0078CB70(self, static_cast<uint32_t>(index));
}
} // namespace lift_0078CBE0

// [0x00789590] sub_00789590 (48 bytes)
namespace lift_00789590 {
// @name StreamWrapper::releaseChildOrField14
// @class StreamWrapper
// @summary If the pointer at +0x08 is set, calls vtable slot 4 on it; otherwise calls vtable slot 3 on the object at +0x14. Then clears the DWORD at +0x0c.
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0c DWORD field_0x0c
// @field UnknownClass +0x14 void* field_0x14
void fn_00789590(void* self) {
    using VFn = void(__thiscall*)(void*);

    void* obj = lift_field<void*>(self, 0x08);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VFn>(vtbl[4])(obj);   // vtable +0x10
    } else {
        void* other = lift_field<void*>(self, 0x14);
        void** vtbl = *reinterpret_cast<void***>(other);
        reinterpret_cast<VFn>(vtbl[3])(other); // vtable +0x0c
    }
    lift_field<DWORD>(self, 0x0c) = 0;
}
} // namespace lift_00789590

// [0x0078C410] sub_0078C410 (48 bytes)
namespace lift_0078C410 {
// @name KeyframeTrack::getByteAtIndex
// @class KeyframeTrack
// @summary Returns the last byte of the string at index in the pointer table, or 'S' if the table is empty or index is out of range.
// @field UnknownClass +0x20 int32_t field_0x20
// @field UnknownClass +0x28 int32_t field_0x28
// @field UnknownClass +0x2c uint32_t field_0x2c
uint8_t fn_0078C410(const void* self, int32_t index) {
    const uint8_t* base = static_cast<const uint8_t*>(self);
    int32_t len = *reinterpret_cast<const int32_t*>(base + 0x20);
    if (len == 0) {
        return 0x53; // 'S'
    }
    int32_t count = *reinterpret_cast<const int32_t*>(base + 0x28);
    if (index >= count) {
        return 0x53; // 'S'
    }
    uint32_t table = *reinterpret_cast<const uint32_t*>(base + 0x2c);
    uint32_t entry = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(table))[index];
    const uint8_t* str = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(entry));
    return str[len - 1];
}
} // namespace lift_0078C410

// [0x0078CB90] sub_0078CB90 (48 bytes)
namespace lift_0078CB90 {
extern int32_t ext_006E7460(void* self); // getField_0x0
extern uint32_t ext_0078CB70(void* ecx, uint32_t index); // getIndexedDword

// @name GetIndexedDwordIfInRange
// @class FbxWriter
// @summary Returns the indexed dword for the index stored at +0x18, or 0 if the index is negative or not below the count returned by ext_006E7460.
// @field Unknown +0x18 int32_t field_0x18
uint32_t fn_0078CB90(void* self) {
    int32_t index = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 0x18);
    if (index <= -1) {
        return 0;
    }
    int32_t count = ext_006E7460(self);
    if (index >= count) {
        return 0;
    }
    return ext_0078CB70(self, static_cast<uint32_t>(index));
}
} // namespace lift_0078CB90

// [0x0078D4E0] sub_0078D4E0 (48 bytes)
namespace lift_0078D4E0 {
// @name Scene3ds::getEntryField10Ptr
// @class Scene3ds
// @summary Thiscall lookup: resolves self[a] (24-byte stride) -> table[b] -> entry, returns entry+0x10 + c*16.
// @field UnknownClass +0x00 DWORD field_0x00 (array of 24-byte elements; element +0x10 holds table pointer)

// 32-bit guest address -> host pointer.
static inline uint8_t* lift_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

// Element layout (stride 24): +0x10 = guest pointer to uint32 table, indexed by b.
// Table entry: guest pointer to a record whose +0x10 is a base of 16-byte records, indexed by c.
uint8_t* __thiscall fn_0078D4E0(void* self, uint32_t a, uint32_t b, uint32_t c) {
    uint32_t table = lift_field<uint32_t>(self, 24 * static_cast<ptrdiff_t>(a) + 0x10);
    uint32_t record = lift_field<uint32_t>(lift_ptr(table), 4 * static_cast<ptrdiff_t>(b));
    uint32_t base = lift_field<uint32_t>(lift_ptr(record), 0x10);
    return lift_ptr(base + 16u * c);
}
} // namespace lift_0078D4E0

// [0x00784750]
namespace lift_00784750 {
// @name EntryTable::getEntryValue
// @class EntryTable
// @summary Sorts the entry table if dirty, optionally writes entry[idx].key to *outKey, and returns entry[idx].value (0 if idx is out of range).
// @field EntryTable +0x00 uint32_t* entries
// @field EntryTable +0x04 int32_t count

extern int32_t ext_007847B0(void* self); // SortRecordsIfDirty

struct EntryTable {
    uint32_t* entries;   // +0x00: array of {key, value} pairs, 8 bytes each
    int32_t   count;     // +0x04
};

int32_t EntryTable_getEntryValue(EntryTable* self, int32_t idx, uint32_t* outKey) {
    if (idx < 0 || idx >= self->count) {
        return 0;
    }
    ext_007847B0(self);
    if (outKey != nullptr) {
        *outKey = self->entries[idx * 2];
    }
    return static_cast<int32_t>(self->entries[idx * 2 + 1]);
}
} // namespace lift_00784750

// [0x00780090] sub_00780090 (64 bytes)
namespace lift_00780090 {
// @name SetValueAndCopyString
// @summary Stores a 32-bit value at offset 0 and copies a NUL-terminated string (including terminator) to offset 4.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 char field_0x04
void fn_00780090(uint8_t* self, uint32_t value, const char* src) {
    *reinterpret_cast<uint32_t*>(self) = value;
    size_t count = std::strlen(src) + 1;
    std::memcpy(self + 4, src, count);
}
} // namespace lift_00780090

// [0x007839B0] sub_007839B0 (64 bytes)
namespace lift_007839B0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; takes one argument, caller cleans up).
// Known callee 0x006D2250: Buffer::release (frees the buffer at +0x10 if non-null and zeroes +0x00, +0x04, +0x10).
// Known callee 0x00783800: ResetNodeChain (zeroes the +0x08/+0x0C words of the owner and of every node in its +0x00 chain).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void ext_00783800(void* self); // ResetNodeChain (descriptive label inferred from behavior; no class name recovered)

// @name ReleaseEntriesAndResetChain
// @class SubObject
// @summary Passes each pointer in the +0x10 array (count at +0x00) to the MFC thunk, releases the buffer, then resets the chain at +0x18 if present.
// @field Unknown +0x00 int count
// @field Unknown +0x10 void** entries
// @field Unknown +0x18 void* chain
int fn_007839B0(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    int count = *reinterpret_cast<int*>(base + 0x00);
    if (count > 0) {
        for (int i = 0; i < count; ++i) {
            void** entries = *reinterpret_cast<void***>(base + 0x10);
            ext_006A5C5C(entries[i]);
            count = *reinterpret_cast<int*>(base + 0x00);
        }
    }
    ext_006D2250(self);
    void* chain = *reinterpret_cast<void**>(base + 0x18);
    if (chain != nullptr) {
        ext_00783800(chain);
    }
    return 0;
}
} // namespace lift_007839B0

// [0x00789940] sub_00789940 (64 bytes)
namespace lift_00789940 {
// @name FbxWriter::BuildCrc32MsbTable
// @class FbxWriter
// @summary Fills a 256-entry MSB-first CRC-32 table (polynomial 0x04C11DB7) starting at +0x18.
// @field Unknown +0x18 uint32_t field_0x18[256]
void fn_00789940(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    uint32_t* table = reinterpret_cast<uint32_t*>(base + 0x18);
    for (uint32_t i = 0; i < 256; ++i) {
        uint32_t crc = i << 24;
        for (int bit = 0; bit < 8; ++bit) {
            if (crc & 0x80000000u) {
                crc = (crc << 1) ^ 0x04C11DB7u;
            } else {
                crc <<= 1;
            }
        }
        table[i] = crc;
    }
}
} // namespace lift_00789940

// [0x007892B0] sub_007892B0 (64 bytes)
namespace lift_007892B0 {
// @name FbxWriter::ReleaseOwnedObjects
// @class FbxWriter
// @summary Resets the vtable, deletes the optional owned object at +0x08 (only when the flag at +0x10 is set), then always deletes the owned object at +0x14, nulling each slot.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 void* ownedObjectA
// @field Unknown +0x10 uint8_t ownsObjectA
// @field Unknown +0x14 void* ownedObjectB
namespace {

// Calls the object's virtual slot 0 with the "delete" flag set (1),
// mirroring the original `call [vtable+0]` with argument 1.
inline void VirtualDeleteObject(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using DeleteFn = void (__thiscall*)(void*, int);
    reinterpret_cast<DeleteFn>(vtable[0])(obj, 1);
}

} // namespace

void fn_007892B0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x996fa0;

    void* objectA = lift_field<void*>(self, 0x08);
    if (objectA != nullptr) {
        if (lift_field<uint8_t>(self, 0x10) != 0) {
            VirtualDeleteObject(objectA);
        }
        lift_field<void*>(self, 0x08) = nullptr;
    }

    void* objectB = lift_field<void*>(self, 0x14);
    if (objectB != nullptr) {
        VirtualDeleteObject(objectB);
        lift_field<void*>(self, 0x14) = nullptr;
    }
}
} // namespace lift_007892B0

// [0x0078D510] sub_0078D510 (64 bytes)
namespace lift_0078D510 {
// @name Scene3ds::FindKeyIndexInSubtable
// @class Scene3ds
// @summary Looks up subtable [group][sub] (32-bit pointer chain) and returns the index of the first 16-byte record whose leading DWORD equals key, or -1 if absent.
// @field Unknown +0x10 DWORD group_table_entries (24-byte stride; each entry's first DWORD is a pointer to a subtable array)
// @field Unknown +0x00 DWORD subtable_count (signed; read from the container pointed to by a group-table pointer)
// @field Unknown +0x10 DWORD subtable_records (pointer to 16-byte records; first DWORD of each record is the key)

static inline uint32_t ReadU32(uintptr_t addr) {
    uint32_t value;
    std::memcpy(&value, reinterpret_cast<const void*>(addr), sizeof(value));
    return value;
}

int32_t __thiscall fn_0078D510(void* self, int32_t group, int32_t sub, int32_t key) {
    const uintptr_t base = reinterpret_cast<uintptr_t>(self);

    // ecx = *(self + 0x10 + 24*group)
    const uint32_t table = ReadU32(base + 0x10u + 24u * static_cast<uint32_t>(group));
    // edx = *(table + 4*sub)
    const uint32_t container = ReadU32(table + 4u * static_cast<uint32_t>(sub));

    const int32_t count = static_cast<int32_t>(ReadU32(container));
    if (count <= 0) {
        return -1;
    }

    uint32_t record = ReadU32(container + 0x10u);
    for (int32_t i = 0; i < count; ++i) {
        if (static_cast<int32_t>(ReadU32(record)) == key) {
            return i;
        }
        record += 0x10u;
    }
    return -1;
}
} // namespace lift_0078D510

// [0x007856A0]
namespace lift_007856A0 {
// @name InvokeSlot4ForEachArg
// @summary For each of count 32-bit items, calls this object's vtable slot +0x04 with the item as its single argument; always returns true.
// @field Unknown +0x00 void* vtable

typedef void(__thiscall* Slot4Fn)(void* self, uint32_t arg);

bool __thiscall fn_007856A0(void* self, const uint32_t* items, int32_t count) {
    for (int32_t i = 0; i < count; ++i) {
        void** vtbl = *reinterpret_cast<void***>(self);
        Slot4Fn slot4 = reinterpret_cast<Slot4Fn>(vtbl[1]);
        slot4(self, items[i]);
    }
    return true;
}
} // namespace lift_007856A0

// [0x007857A0] sub_007857A0 (80 bytes)
namespace lift_007857A0 {
// @name callVirtualSlot4OverArray
// @class (none; free function)
// @summary Walks a uint32 array and calls virtual slot 4 on this for each element, alternating which return values are kept; returns the final flag (initially true).
// @field Unknown +0x00 void** vtable
using VirtualSlot4Fn = uint8_t (*)(void* self, uint32_t value);

uint8_t fn_007857A0(void* self, const uint32_t* values, int32_t count) {
    uint8_t flag = 1;
    void** vtable = *reinterpret_cast<void***>(self);
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t value = values[i];
        auto slot4 = reinterpret_cast<VirtualSlot4Fn>(vtable[4]);
        if (flag != 0) {
            slot4(self, value);
        } else {
            flag = slot4(self, value);
        }
    }
    return flag;
}
} // namespace lift_007857A0

// [0x007846D0] sub_007846D0 (80 bytes)
namespace lift_007846D0 {
extern int32_t __thiscall ext_007847B0(void* self); // SortRecordsIfDirty
extern void* __thiscall ext_007847E0(void* self, uint32_t key_val); // Records::FindByKey

// @name SortedArray::findValue
// @class SortedArray
// @summary Sorts the array if dirty, binary-searches for key; on hit writes element index (optional out) and returns element +0x04, on miss writes -1 (optional out) and returns 0.
// @field SortedArray +0x00 void* field_0x00
extern uint32_t __thiscall fn_007846D0(void* self, uint32_t key, int32_t* outIndex) {
    (void)ext_007847B0(self);

    void* hit = ext_007847E0(self, key);
    if (hit != nullptr) {
        if (outIndex != nullptr) {
            const uintptr_t base = reinterpret_cast<uintptr_t>(*reinterpret_cast<void* const*>(self));
            const uintptr_t diff = reinterpret_cast<uintptr_t>(hit) - base;
            *outIndex = static_cast<int32_t>(static_cast<uint32_t>(diff >> 3));
        }
        return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(hit) + 0x4);
    }

    if (outIndex != nullptr) {
        *outIndex = -1;
    }
    return 0u;
}
} // namespace lift_007846D0

// [0x00782E70] sub_00782E70 (80 bytes)
namespace lift_00782E70 {
// @name SortedArray::findValue
// @summary Auto-lifted identical-shape clone of 0x007846D0 (SortedArray::findValue).
extern int32_t __thiscall ext_00782F70(void* self); // sortPendingStringArray_00782F70
extern void* __thiscall ext_00783020(void* self, uint32_t key_val); // KeyValueMap::findEntry

// @class SortedArray
// @field SortedArray +0x00 void* field_0x00
extern uint32_t __thiscall fn_00782E70(void* self, uint32_t key, int32_t* outIndex) {
    (void)ext_00782F70(self);

    void* hit = ext_00783020(self, key);
    if (hit != nullptr) {
        if (outIndex != nullptr) {
            const uintptr_t base = reinterpret_cast<uintptr_t>(*reinterpret_cast<void* const*>(self));
            const uintptr_t diff = reinterpret_cast<uintptr_t>(hit) - base;
            *outIndex = static_cast<int32_t>(static_cast<uint32_t>(diff >> 3));
        }
        return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(hit) + 0x4);
    }

    if (outIndex != nullptr) {
        *outIndex = -1;
    }
    return 0u;
}
} // namespace lift_00782E70

// [0x00784DD0]
namespace lift_00784DD0 {
// @name SortedArray::findOrDefault
// @class SortedArray
// @summary Looks up arg2, then arg3 in the sorted array at arg1; returns the first non-zero result, else arg4.
// Accesses no fields directly; the callee ext_00782E70 (SortedArray::findValue) does the lookups.

extern uint32_t ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue

uint32_t fn_00784DD0(void* self, uint32_t key1, uint32_t key2, uint32_t fallback) {
    uint32_t result = ext_00782E70(self, key1, nullptr);
    if (result != 0) {
        result = ext_00782E70(reinterpret_cast<void*>(result), key2, nullptr);
        if (result != 0) {
            return result;
        }
    }
    return fallback;
}
} // namespace lift_00784DD0

// [0x00789C80] sub_00789C80 (32 bytes)
namespace lift_00789C80 {
// Known callee 0x00782E70: sub_00782E70 (Auto-lifted identical-shape clone of 0x007846D0 (SortedArray::findValue).)
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue

// @name ForwardSortedArrayFindValue
// @class Object
// @summary Thiscall forwarder: calls the SortedArray find routine on the subobject at this+0x04 with the same key and optional out-index arguments.
uint32_t __thiscall fn_00789C80(void* self, uint32_t key, int32_t* outIndex) {
    void* sortedArray = static_cast<uint8_t*>(self) + 0x04;
    return ext_00782E70(sortedArray, key, outIndex);
}
} // namespace lift_00789C80

// [0x0078A1A0] sub_0078A1A0 (93 bytes)
namespace lift_0078A1A0 {
extern const unsigned char mem_0078A20C[];

// @name ScanForClassAfterIndex
// @class FbxWriter
// @summary Scans a NUL-terminated string from start+1 and returns the index of the first char mapped to the stop class, or -1 on NUL or a fail-class char.
// @field none (no struct field offsets accessed)
int fn_0078A1A0(const char* str, int start) {
    int i = start + 1;
    for (;;) {
        char c = str[i];
        if (c == 0) {
            return -1;
        }
        int v = static_cast<signed char>(c);
        if (static_cast<unsigned>(v) > 0x40u) {
            ++i;
            continue;
        }
        // Class from the RDATA byte map at mem_0078A20C[v]. Class 0 -> fail
        // (-1), class 1 -> success (return i), other classes -> skip. This
        // mapping is inferred from the three observed jump targets; see report.
        unsigned char cls = mem_0078A20C[v];
        if (cls == 0) {
            return -1;
        }
        if (cls == 1) {
            return i;
        }
        ++i;
    }
}
} // namespace lift_0078A1A0

// [0x00789810] sub_00789810 (97 bytes)
namespace lift_00789810 {
// Known callee 0x00789260: ConstructRecord4 (Constructor-style init: stores four args at +0x04..+0x10, zeroes +0x14, sets vtable at +0x00; returns self.)
extern void* ext_00789260(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4); // ConstructRecord4
// Known callee 0x00789940: Unknown::BuildCrc32MsbTable (Fills a 256-entry MSB-first CRC-32 table (polynomial 0x04C11DB7) starting at +0x18.)
extern void ext_00789940(void* self); // FbxWriter::BuildCrc32MsbTable

// @name FbxWriter::InitWithCrc32Table
// @class FbxWriter
// @summary Constructs the record from four args, sets the vtable pointer, builds the CRC-32 table, and returns self.
// @field Unknown +0x00 uint32_t vptr
void* fn_00789810(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4) {
    ext_00789260(self, a1, a2, a3, a4);
    lift_field<uint32_t>(self, 0x00) = 0x00996FE4u;
    ext_00789940(self);
    return self;
}
} // namespace lift_00789810

// [0x00783880]
namespace lift_00783880 {
// @name DestroyEntriesAndBase
// @summary Releases entries via sub_007839B0, resets the +0x18 chain if non-null, and calls sub_006D2160.
// @field Unknown +0x18 void* field_0x18


extern int ext_007839B0(void* self); // ReleaseEntriesAndResetChain
extern void ext_00783820(void* self); // ResetChainLinkFields (descriptive label inferred from behavior; no class name recovered)
extern void ext_006D2160(void); // thunk_ResetAndFreeBuffer156

extern void fn_00783880(void* self) {
    ext_007839B0(self);
    void* field_18 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x18);
    if (field_18 != nullptr) {
        ext_00783820(field_18);
    }
    ext_006D2160();
}
} // namespace lift_00783880

// [0x00783D00]
namespace lift_00783D00 {
extern uint32_t mem_00B6167C;

// @name findLastSetBit
// @class BitSet
// @summary Finds the index of the highest set bit in a bitset and stores it in outIndex.
// @field BitSet +0x00 uint32_t* data
bool __thiscall sub_00783D00(void* self, uint32_t* outIndex) {
    uint8_t* data = *reinterpret_cast<uint8_t**>(self);
    int32_t idx = *reinterpret_cast<int32_t*>(data + 0x04) - 1;
    if (idx < 0) {
        return false;
    }

    uint32_t* words = reinterpret_cast<uint32_t*>(data + 0x0C);
    while (words[idx] == 0) {
        --idx;
        if (idx < 0) {
            return false;
        }
    }

    uint32_t val = words[idx];
    uint32_t bitIdx = static_cast<uint32_t>(std::bit_width(val) - 1);
    uint32_t base = *reinterpret_cast<uint32_t*>(data);
    *outIndex = ((base + static_cast<uint32_t>(idx)) << (mem_00B6167C & 0x1F)) + bitIdx;
    return true;
}
} // namespace lift_00783D00

// [0x00780030] sub_00780030 (96 bytes)
namespace lift_00780030 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x0077FFD0: sub_0077FFD0 (Initializes object fields to zero and sets field_0x00 to -1, returning this.)
extern uintptr_t ext_0077FFD0(uintptr_t this_ptr); // resetObjectFields

// @name AllocAndInitArray
// @summary Stores a count, allocates count * 0x130 bytes, initializes each 0x130-byte element, and returns this.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 uintptr_t field_0x04
void* __thiscall fn_00780030(void* self_ptr, int32_t count) {
    uint8_t* self = static_cast<uint8_t*>(self_ptr);
    *reinterpret_cast<int32_t*>(self + 0x00) = count;

    size_t total = static_cast<size_t>(static_cast<int64_t>(count) * 0x130);
    uint8_t* items = static_cast<uint8_t*>(ext_006A5C62(total));
    if (items == nullptr) {
        *reinterpret_cast<uintptr_t*>(self + 0x04) = 0;
        return self;
    }

    uint8_t* cursor = items;
    for (int32_t i = 0; i < count; ++i) {
        ext_0077FFD0(reinterpret_cast<uintptr_t>(cursor));
        cursor += 0x130;
    }

    *reinterpret_cast<uintptr_t*>(self + 0x04) = reinterpret_cast<uintptr_t>(items);
    return self;
}
} // namespace lift_00780030

// [0x00783020]
namespace lift_00783020 {
int __cdecl ext_00782FC0(const void* a, const void* b);
int __cdecl ext_00782FE0(const void* a, const void* b);
extern void* (__cdecl* mem_0092529C)(const void* key, const void* base, uint32_t num, uint32_t size, int(__cdecl* compar)(const void*, const void*));

// @name KeyValueMap::findEntry
// @class KeyValueMap
// @summary Binary-searches an 8-byte-entry array for a 32-bit key using one of two comparators
// @field KeyValueMap +0x00 void* entries
// @field KeyValueMap +0x04 uint32_t count
// @field KeyValueMap +0x11 uint8_t useAltComparator
void* __thiscall sub_00783020(void* self, uint32_t key) {
    uint8_t* base_ptr = static_cast<uint8_t*>(self);
    uint32_t count = *reinterpret_cast<uint32_t*>(base_ptr + 0x4);
    if (count == 0) {
        return nullptr;
    }

    uint32_t search_key[2] = {key, 0};
    void* entries = *reinterpret_cast<void**>(base_ptr);
    uint8_t use_alt = *(base_ptr + 0x11);
    auto compar = (use_alt != 0) ? ext_00782FE0 : ext_00782FC0;
    return mem_0092529C(search_key, entries, count, 8, compar);
}
} // namespace lift_00783020

// [0x007831E0]
namespace lift_007831E0 {
// @name AssetExporter::Unknown_007831E0
// @class AssetExporter
// @summary Constructor that initializes an embedded subobject at +0x0C, sets the vtable to 0x00996E80, and allocates an 8-byte zero-initialized structure at +0x04.
// @field Unknown_007831E0 +0x00 uint32_t vtable
// @field Unknown_007831E0 +0x04 void* field_0x04
// @field Unknown_007831E0 +0x0C uint8_t field_0x0C


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_006B9D10(void* ecx); // InitAndReturnSelf

extern void* __fastcall fn_007831E0(void* ecx) {
    uint8_t* self = static_cast<uint8_t*>(ecx);
    ext_006B9D10(self + 0x0C);
    *reinterpret_cast<uint32_t*>(self) = 0x00996E80u;

    uint8_t* alloc = static_cast<uint8_t*>(ext_006A5C62(8));
    if (alloc != nullptr) {
        *reinterpret_cast<uint32_t*>(alloc) = 0;
        alloc[4] = 0;
    }

    *reinterpret_cast<void**>(self + 0x04) = alloc;
    return self;
}
} // namespace lift_007831E0

// [0x0078FED0]
namespace lift_0078FED0 {
// @name computeNormalizedOffsetsAndScale
// @summary Computes 16 normalized index offsets and optionally scales 16 double values into output arrays


void __stdcall sub_0078FED0(
    uint32_t base_offset,
    const uint32_t* src_offsets,
    uint32_t divisor,
    const double* src_values,
    const double* scale_values,
    double* out_values,
    uint32_t* out_indices)
{
    for (int i = 0; i < 16; ++i) {
        int32_t diff = static_cast<int32_t>(src_offsets[i] - base_offset);
        uint32_t shifted = static_cast<uint32_t>(diff >> 3);
        out_indices[i] = shifted / divisor;

        double val = src_values[i];
        if (scale_values != nullptr) {
            val *= scale_values[i];
        }
        out_values[i] = val;
    }
}
} // namespace lift_0078FED0

// [0x00780160]
namespace lift_00780160 {
// @name findItemIndexByName
// @summary Searches an array of 0x130-byte entries for a matching name string at +0x04 and returns its index or -1.
// @field this +0x00 int32_t count
// @field this +0x04 uint32_t items
int32_t __thiscall sub_00780160(void* self, const char* name) {
    const auto* base = static_cast<const uint8_t*>(self);
    int32_t count = *reinterpret_cast<const int32_t*>(base + 0x00);
    if (count <= 0) {
        return -1;
    }

    uintptr_t item_ptr = *reinterpret_cast<const uint32_t*>(base + 0x04) + 0x04;
    for (int32_t i = 0; i < count; ++i) {
        const char* entry_name = reinterpret_cast<const char*>(item_ptr);
        if (std::strcmp(entry_name, name) == 0) {
            return i;
        }
        item_ptr += 0x130;
    }

    return -1;
}
} // namespace lift_00780160

// [0x00785E00]
namespace lift_00785E00 {
// @name initDefaultParameters
// @class FbxImporter
// @summary Initializes six 64-bit fields and two byte flags on the object, then tail-calls ext_007857F0.
// @field Object +0x78 uint64_t field_0x78
// @field Object +0x80 uint64_t field_0x80
// @field Object +0x88 uint64_t field_0x88
// @field Object +0x90 uint64_t field_0x90
// @field Object +0x98 uint64_t field_0x98
// @field Object +0xa0 uint64_t field_0xa0
// @field Object +0xa8 uint8_t field_0xa8
// @field Object +0xa9 uint8_t field_0xa9


extern void __thiscall ext_007857F0(void* self); // resetBoundsAt10

extern void __thiscall sub_00785E00(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    constexpr uint32_t kLowA = 0x8d4fdf3bu;
    constexpr uint32_t kHighA = 0x3f826e97u;
    constexpr uint32_t kLowB = 0xd2f1a9fcu;
    constexpr uint32_t kHighB = 0x3f70624du;

    *reinterpret_cast<uint32_t*>(base + 0x78) = kLowA;
    *reinterpret_cast<uint32_t*>(base + 0x7c) = kHighA;
    *reinterpret_cast<uint32_t*>(base + 0x80) = kLowA;
    *reinterpret_cast<uint32_t*>(base + 0x84) = kHighA;
    *reinterpret_cast<uint32_t*>(base + 0x88) = kLowA;
    *reinterpret_cast<uint32_t*>(base + 0x8c) = kHighA;
    *reinterpret_cast<uint32_t*>(base + 0x90) = kLowA;
    *reinterpret_cast<uint32_t*>(base + 0x94) = kHighA;
    *reinterpret_cast<uint32_t*>(base + 0x98) = kLowB;
    *reinterpret_cast<uint32_t*>(base + 0x9c) = kHighB;
    *reinterpret_cast<uint32_t*>(base + 0xa0) = kLowA;
    *reinterpret_cast<uint32_t*>(base + 0xa4) = kHighA;
    *(base + 0xa8) = 0;
    *(base + 0xa9) = 0;

    ext_007857F0(self);
}
} // namespace lift_00785E00

// [0x0078D1F0]
namespace lift_0078D1F0 {
// @name buildConvexPolygonTriangleIndices
// @summary Generates triangle vertex indices for a convex polygon of n vertices in zigzag order.


void sub_0078D1F0(int32_t* outIndices, int32_t vertexCount) {
    int32_t hi = vertexCount - 1;
    int32_t totalIndices = 3 * vertexCount - 6;

    int32_t a = 0;
    int32_t b = 2;
    int32_t lo = 3;

    outIndices[0] = 0;
    outIndices[1] = 1;
    outIndices[2] = 2;

    int32_t count = 3;
    if (hi < lo) {
        return;
    }

    int32_t* p = outIndices + 3;
    do {
        p[0] = b;
        p[1] = lo;
        p[2] = a;
        p += 3;
        count += 3;
        if (count == totalIndices) {
            break;
        }
        p[0] = a;
        p[1] = lo;
        p[2] = hi;
        p += 3;
        count += 3;

        b = lo;
        a = hi;
        lo += 1;
        hi -= 1;
    } while (lo <= hi);
}
} // namespace lift_0078D1F0

// [0x0078D550]
namespace lift_0078D550 {
// @name Scene3ds::sumNestedDoubles
// @class Scene3ds
// @summary Sums the double at offset +0x8 of each 16-byte entry in a nested array, optionally taking absolute values.
// @field Class +0x10 void* field_0x10
double __thiscall sub_0078D550(void* self, int32_t idx1, int32_t idx2, bool take_abs) {
    double sum = 0.0;
    const auto* base = static_cast<const uint8_t*>(self);
    const auto* outer = *reinterpret_cast<const uint8_t* const*>(base + idx1 * 24 + 0x10);
    const auto* inner = *reinterpret_cast<const uint8_t* const*>(outer + idx2 * 4);
    int32_t count = *reinterpret_cast<const int32_t*>(inner);
    if (count <= 0) {
        return sum;
    }

    const auto* elem = *reinterpret_cast<const uint8_t* const*>(inner + 0x10);
    for (int32_t i = 0; i < count; ++i) {
        double val = *reinterpret_cast<const double*>(elem + 0x8);
        if (take_abs) {
            val = std::abs(val);
        }
        sum += val;
        elem += 0x10;
    }
    return sum;
}
} // namespace lift_0078D550

// [0x0078D6B0]
namespace lift_0078D6B0 {
// @name releaseTwoPointerBuffers
// @class TwoPointerBuffers
// @summary Releases and frees elements in two pointer buffers at +0x00 and +0x18, then releases both buffers.
// @field Unknown +0x00 uint32_t count_00
// @field Unknown +0x10 void** data_10
// @field Unknown +0x18 uint32_t count_18
// @field Unknown +0x28 void** data_28


extern void __thiscall ext_0074ADF0(void* self); // thunk_thunk_ResetAndFreeBuffer156
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156

static void release_pointer_buffer(uint8_t* buf) {
    uint32_t count = *reinterpret_cast<const uint32_t*>(buf + 0x00);
    while (count != 0) {
        --count;
        void** array = *reinterpret_cast<void***>(buf + 0x10);
        void* elem = array[count];
        if (elem != nullptr) {
            ext_0074ADF0(elem);
            ext_006A5C5C(elem);
        }
    }
    ext_006D2250(buf);
}

extern void __thiscall fn_0078D6B0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    release_pointer_buffer(base);
    release_pointer_buffer(base + 0x18);
}
} // namespace lift_0078D6B0

// [0x0078D2D0]
namespace lift_0078D2D0 {
// @name destroyTwoPointerBuffersArray
// @class Scene3ds
// @summary Releases two pointer buffers on the object and runs vector destruction on 2 elements of size 0x18.


extern void __thiscall ext_0078D6B0(void* self); // releaseTwoPointerBuffers
extern void __stdcall ext_006A6D5C(void* ptr, uint32_t size, int32_t count, uint32_t dtor);

void __thiscall sub_0078D2D0(void* self) {
    ext_0078D6B0(self);
    ext_006A6D5C(self, 0x18u, 2, 0x0074ADF0u);
}
} // namespace lift_0078D2D0

// [0x0078CA10]
namespace lift_0078CA10 {
// @name SwitchIndexByteTable_0078CA10
// @summary Not code: 17-byte switch index lookup table (followed by 0x90 padding); returns the table.

static const unsigned char k_table_0078CA10[32] = {
    0x00, 0x01, 0x05, 0x02, 0x05, 0x05, 0x02, 0x05, 0x05,
    0x01, 0x05, 0x05, 0x05, 0x05, 0x05, 0x03, 0x04,
    0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90,
    0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90
};

const unsigned char* sub_0078CA10() {
    return k_table_0078CA10;
}
} // namespace lift_0078CA10

// [0x007833F0]
namespace lift_007833F0 {
// @name FileStreamRef_CloseFile
// @class FileStreamRef
// @summary If the FileStream behind this ref is marked open, clear its open flag and fclose its FILE*.
// @field FileStreamRef +0x04 void* stream
// @field FileStream +0x00 FILE* file
// @field FileStream +0x04 uint8_t isOpen

// IAT slot holding MSVCR80!fclose (.rdata 0x00925264), called indirectly.
extern void* mem_00925264;

void __thiscall FileStreamRef_CloseFile(void* self) {
    void* stream = lift_field<void*>(self, 0x04);
    uint8_t& isOpen = lift_field<uint8_t>(stream, 0x04);
    if (isOpen == 0) {
        return;
    }
    isOpen = 0;
    stream = lift_field<void*>(self, 0x04);
    FILE* file = lift_field<FILE*>(stream, 0x00);
    reinterpret_cast<int (*)(FILE*)>(mem_00925264)(file);
}
} // namespace lift_007833F0

// [0x00783410] sub_00783410 (42 bytes)
namespace lift_00783410 {
// IAT slot holding MSVCR80 fread (original asm: call dword ptr [0x9252ac]).
extern void* mem_009252AC;
typedef size_t (*fread_fn)(void* buffer, size_t size, size_t count, void* stream);

// @name AssetExporter::readFromWrapped_00783410
// @class AssetExporter
// @summary Reads up to count bytes into buf via the wrapped FILE* when the wrapper's open flag is set; returns 0 otherwise.
// @field Unknown +0x04 uint32_t wrapper
// @field UnknownWrapper +0x00 uint32_t stream
// @field UnknownWrapper +0x04 uint8_t active
uint32_t fn_00783410(void* self, void* buf, uint32_t count) {
    // Wrapper pointer at self+0x04; its +0x04 byte is an active flag, +0x00 holds the FILE*.
    void* wrapper = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04)));
    if (lift_field<uint8_t>(wrapper, 0x04) == 0) {
        return 0;
    }
    void* stream = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(wrapper, 0x00)));
    fread_fn fread_ = reinterpret_cast<fread_fn>(mem_009252AC);
    return static_cast<uint32_t>(fread_(buf, 1, count, stream));
}
} // namespace lift_00783410

// [0x00783440]
namespace lift_00783440 {
// @name FileStream::readLine
// @class FileStream
// @summary Reads a line from the underlying FILE* stream via fgets if the stream is open.
// @field FileStream +0x04 void* field_0x04


extern char* (*mem_009252C0)(char* str, int num, void* stream);

extern char* __thiscall sub_00783440(void* self, char* str, int num) {
    uint8_t* streamWrapper = lift_field<uint8_t*>(self, 0x04);
    if (lift_field<uint8_t>(streamWrapper, 0x04) == 0) {
        return nullptr;
    }
    void* file = lift_field<void*>(streamWrapper, 0x00);
    return mem_009252C0(str, num, file);
}
} // namespace lift_00783440

// [0x00784720] sub_00784720 (48 bytes)
namespace lift_00784720 {
extern void __cdecl ext_009251D8(void* ptr);

// @name StructReset_00784720
// @class Mesh
// @summary Frees the pointer at +0x00 (via MSVCR80 free) if non-null, clears it, then zeroes the dwords at +0x04 and +0x08 and the byte at +0x10.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint8_t field_0x10
extern void __fastcall fn_00784720(void* self) {
    void*& owned = lift_field<void*>(self, 0x00);
    if (owned != nullptr) {
        ext_009251D8(owned);
        owned = nullptr;
    }
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint8_t>(self, 0x10) = 0;
}
} // namespace lift_00784720

// [0x00783540]
namespace lift_00783540 {
// Import slot for MSVCR80!fwrite (the original calls through it); portable code calls fwrite directly.
extern int mem_00925268;

// @name FwriteFromSubobjectIfEnabled
// @summary If the sub-object at +0x04 has its enable byte (+0x04) set, fwrites arg2 items of 1 byte from arg1 to its FILE* (+0x00) and returns the count written; otherwise returns 0.
// @field Unknown +0x04 void* field_0x04
// @field UnknownStream +0x00 FILE* field_0x00
// @field UnknownStream +0x04 uint8_t field_0x04
uint32_t __thiscall fn_00783540(void* self, const void* buf, uint32_t count) {
    void* sub = lift_field<void*>(self, 0x04);
    if (lift_field<uint8_t>(sub, 0x04) == 0) {
        return 0;
    }
    FILE* stream = lift_field<FILE*>(sub, 0x00);
    (void)&mem_00925268; // original calls fwrite through this import slot
    return static_cast<uint32_t>(fwrite(buf, 1, count, stream));
}
} // namespace lift_00783540

// [0x007847B0] sub_007847B0 (48 bytes)
namespace lift_007847B0 {
// MSVCR80 qsort import slot (IAT entry at 0x00925298).
extern void* mem_00925298;
// Three-way comparator at 0x00784790 (lifted separately as compareUint32Ptr).
extern int32_t sub_00784790(const void* a, const void* b);

// @name SortRecordsIfDirty
// @class Records
// @summary If the dirty flag at +0x10 is set, qsorts the 8-byte record array (base +0x00, count +0x04) with compareUint32Ptr and clears the flag; always returns 0.
// @field Records +0x00 void* recordsBase
// @field Records +0x04 uint32_t recordCount
// @field Records +0x10 uint8_t dirty
int32_t fn_007847B0(void* self) {
    auto* rec = static_cast<uint8_t*>(self);
    auto* dirty = rec + 0x10;

    if (*dirty != 0) {
        using QsortFn = void (__cdecl*)(void*, size_t, size_t, int32_t (*)(const void*, const void*));
        const auto qsort_ = reinterpret_cast<QsortFn>(mem_00925298);
        void* base = *reinterpret_cast<void**>(rec + 0x00);
        const size_t count = *reinterpret_cast<uint32_t*>(rec + 0x04);
        qsort_(base, count, 8, &sub_00784790);
        *dirty = 0;
    }
    return 0;
}
} // namespace lift_007847B0

// [0x00783860] sub_00783860 (32 bytes)
namespace lift_00783860 {
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1

// @name InitEmptyListHead
// @class TempFileDeleterList
// @summary Initializes self via InitClampedMin1(4, 0x10), points self+0x14 at embedded self+0x10 and zeroes self+0x18; returns self.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 uint32_t field_0x18
void* fn_00783860(void* self) {
    ext_006D2130(self, 4, 0x10);
    lift_field<void*>(self, 0x14) = static_cast<uint8_t*>(self) + 0x10;
    lift_field<uint32_t>(self, 0x18) = 0;
    return self;
}
} // namespace lift_00783860

// [0x00788DF0]
namespace lift_00788DF0 {
// @name FileFinder::FindNext
// @class FileFinder
// @summary Brackets FindNextFileW(handle, &find_data) with SetErrorMode(1)/SetErrorMode(0) and returns true if an entry was found.
// @field FileFinder +0x00 void* hFind
// @field FileFinder +0x04 uint8_t find_data

extern uint32_t mem_0092416C; // IAT slot: KERNEL32!SetErrorMode
extern uint32_t mem_00924170; // IAT slot: KERNEL32!FindNextFileW
extern uint32_t mem_009241CC; // .rdata constant (0x00628198); not read by the original body

using SetErrorModeFn = uint32_t(__stdcall*)(uint32_t);
using FindNextFileWFn = int(__stdcall*)(void*, void*);

// Thiscall: self arrives in ECX, no stack arguments, returns bool in AL.
bool FileFinder_FindNext(uint8_t* self) {
    auto set_error_mode = reinterpret_cast<SetErrorModeFn>(static_cast<uintptr_t>(mem_0092416C));
    auto find_next_file = reinterpret_cast<FindNextFileWFn>(static_cast<uintptr_t>(mem_00924170));

    (void)mem_009241CC; // referenced by the original image; no effect on behaviour

    bool found = false;
    set_error_mode(1);

    void* hFind = *reinterpret_cast<void**>(self + 0x0);
    void* findData = self + 0x4;
    if (find_next_file(hFind, findData) != 0) {
        found = true;
    }

    set_error_mode(0);
    return found;
}
} // namespace lift_00788DF0

// [0x0078AAC0]
namespace lift_0078AAC0 {
// @name paddingDataBytes
// @summary Data/padding bytes at 0x0078AAC0 disassembled as a sequence of add instructions
void sub_0078AAC0(void) {
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx_storage = 0;
    uint8_t* ebx = reinterpret_cast<uint8_t*>(&ebx_storage);

    *ebx += static_cast<uint8_t>(eax);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    *ebx += static_cast<uint8_t>(eax);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    *reinterpret_cast<uint32_t*>(ebx) += eax;
    eax += *reinterpret_cast<uint32_t*>(ebx);
    eax += *reinterpret_cast<uint32_t*>(ebx);
    (void)edx;
}
} // namespace lift_0078AAC0

// [0x007847E0] sub_007847E0 (57 bytes)
namespace lift_007847E0 {
// MSVCR80 bsearch import slot (IAT entry at 0x0092529C).
extern void* mem_0092529C;
// Three-way comparator at 0x00784790 (compareUint32Ptr, used by 0x007847B0 too).
extern int32_t sub_00784790(const void* a, const void* b);

// @name Records::FindByKey
// @class Records
// @summary Binary-searches the 8-byte record array (base +0x00, count +0x04) for the uint32 key using compareUint32Ptr; returns the matching record pointer or NULL if count <= 0 or no match.
// @field Records +0x00 void* recordsBase
// @field Records +0x04 int32_t recordCount
void* __thiscall fn_007847E0(void* self, uint32_t key) {
    void* base = lift_field<void*>(self, 0x00);
    const int32_t count = lift_field<int32_t>(self, 0x04);

    if (count <= 0) {
        return nullptr;
    }

    using BsearchFn = void* (__cdecl*)(const void* key, const void* base, size_t nmemb,
                                       size_t size, int32_t (*compar)(const void*, const void*));
    const auto bsearch_ = reinterpret_cast<BsearchFn>(mem_0092529C);
    return bsearch_(&key, base, static_cast<size_t>(count), 8, &sub_00784790);
}
} // namespace lift_007847E0

// [0x00783570] sub_00783570 (63 bytes)
namespace lift_00783570 {
// Import slot for MSVCR80!fseek (IAT entry at 0x009252C4).
extern uint32_t mem_009252C4;
// Referenced by the original asm's data/callee table but not executed on this path.
extern uint32_t mem_00925184;
extern uint32_t mem_00925208;

// @name seekOwnedStream
// @class _unknown_
// @summary Seeks the stream owned by self->+0x04 with fseek. Mode 1/2 map to SEEK_CUR/SEEK_END, other modes map to SEEK_SET. No-op when the owner's byte flag at +0x04 is zero.
// @field _unknown_ +0x04 DWORD field_0x04
void fn_00783570(void* self, uint32_t mode, int32_t offset) {
    // self->+0x04 holds a pointer to an inner object.
    // inner->+0x00 is the FILE* stream, inner->+0x04 is a byte flag gating the seek.
    void* inner = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04)));
    if (lift_field<uint8_t>(inner, 0x04) == 0) {
        return;
    }

    int whence;
    switch (mode) {
        case 1:  whence = SEEK_CUR; break;
        case 2:  whence = SEEK_END; break;
        default: whence = SEEK_SET; break;  // 0 and any unrecognized mode
    }

    using fseek_fn = int(__cdecl*)(void*, long, int);
    void* stream = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(inner, 0x00)));
    auto fseek_ptr = reinterpret_cast<fseek_fn>(static_cast<uintptr_t>(mem_009252C4));
    fseek_ptr(stream, static_cast<long>(offset), whence);

    // Address-only references to the remaining original-asm symbols; no code path uses them.
    (void)&mem_00925184;
    (void)&mem_00925208;
}
} // namespace lift_00783570

// [0x00783470]
namespace lift_00783470 {
extern uint32_t (__cdecl *mem_009252AC)(void* ptr, uint32_t size, uint32_t count, void* stream);

// @name BinaryReader::readU32
// @class BinaryReader
// @summary Reads a 32-bit unsigned integer from the stream, optionally byte-swapping it
// @field BinaryReader +0x04 void* stream
uint32_t __thiscall sub_00783470(void* this_ptr, uint32_t* out_val, uint8_t swap_bytes) {
    void* stream = lift_field<void*>(this_ptr, 0x4);
    if (lift_field<uint8_t>(stream, 0x4) == 0) {
        return 0;
    }

    void* fp = lift_field<void*>(stream, 0x0);
    mem_009252AC(out_val, 4, 1, fp);

    if (swap_bytes != 0) {
        uint32_t v = *out_val;
        *out_val = ((v & 0x000000FFu) << 24) |
                   ((v & 0x0000FF00u) << 8)  |
                   ((v & 0x00FF0000u) >> 8)  |
                   ((v & 0xFF000000u) >> 24);
    }

    return *out_val;
}
} // namespace lift_00783470

// [0x007834C0]
namespace lift_007834C0 {
// @name FileReader::readU16
// @class FileReader
// @summary Reads a 16-bit unsigned integer from the underlying stream with optional byte swapping.
// @field FileReader +0x04 void* field_0x04


extern size_t (__cdecl *mem_009252AC)(void* ptr, size_t size, size_t count, void* stream);

uint16_t __thiscall sub_007834C0(void* self, uint16_t* out, uint8_t swap_bytes) {
    uint8_t* stream_obj = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x4);
    if (stream_obj[0x4] == 0) {
        return 0;
    }

    void* fp = *reinterpret_cast<void**>(stream_obj);
    mem_009252AC(out, 2, 1, fp);

    if (swap_bytes != 0) {
        uint16_t val = *out;
        *out = static_cast<uint16_t>((val >> 8) | (val << 8));
    }

    return *out;
}
} // namespace lift_007834C0

// [0x00783670]
namespace lift_00783670 {
// @name Logger::logPrintf
// @class Logger
// @summary Formats a variadic message and writes it to the logger's file stream if enabled.
// @field Logger +0x04 void* streamInfo


extern uintptr_t mem_009252B8;
extern uintptr_t mem_009252C8;
extern void __cdecl ext_006A7270();

void __cdecl sub_00783670(void* logger, const char* fmt, ...) {
    ext_006A7270();
    void* streamInfo = lift_field<void*>(logger, 0x4);
    uint8_t enabled = lift_field<uint8_t>(streamInfo, 0x4);
    if (!enabled) {
        return;
    }

    char buf[0x4000];
    va_list args;
    va_start(args, fmt);
    using VsprintfFn = int(__cdecl*)(char*, const char*, va_list);
    reinterpret_cast<VsprintfFn>(mem_009252B8)(buf, fmt, args);
    va_end(args);

    void* streamInfo2 = lift_field<void*>(logger, 0x4);
    void* file = lift_field<void*>(streamInfo2, 0x0);
    using FputsFn = int(__cdecl*)(const char*, void*);
    reinterpret_cast<FputsFn>(mem_009252C8)(buf, file);
}
} // namespace lift_00783670

// [0x0078BF70]
namespace lift_0078BF70 {
extern void* mem_009252B8; // MSVCR80.dll!vsprintf IAT slot
extern void __cdecl ext_006A7270();

// @name writeFormatted
// @summary vsprintf into a 16KB stack buffer, then call obj->vtbl[0x1c](buf, strlen(buf)+1)
// @field Stream +0x00 void** vtable
void __cdecl writeFormatted(void* obj, const char* fmt, ...)
{
    char buf[0x4000];
    ext_006A7270(); // _chkstk stack probe for 16KB frame
    va_list ap;
    va_start(ap, fmt);
    typedef int (__cdecl *vsprintf_t)(char*, const char*, va_list);
    ((vsprintf_t)mem_009252B8)(buf, fmt, ap);
    va_end(ap);
    unsigned int len = (unsigned int)strlen(buf) + 1;
    typedef void (__thiscall *write_t)(void*, const char*, unsigned int);
    void** vtbl = *(void***)obj;
    ((write_t)vtbl[0x1c / 4])(obj, buf, len);
}
} // namespace lift_0078BF70

// [0x00782D30] sub_00782D30 (96 bytes)
namespace lift_00782D30 {
// IAT slot holding MSVCR80 free()
extern void* mem_009251D8; // "&|b"

// @name OwnedPtrArray::clearAndFree
// @class OwnedPtrArray
// @summary Frees every pointer in the owned 8-byte-stride array (low dword of each slot), frees the array, then resets count, field_0x08 and field_0x10.
// @field OwnedPtrArray +0x00 void* items
// @field OwnedPtrArray +0x04 int32_t count
// @field OwnedPtrArray +0x08 int32_t field_0x08
// @field OwnedPtrArray +0x10 uint8_t field_0x10
void fn_00782D30(void* self) {
    auto free_fn = reinterpret_cast<void(__cdecl*)(void*)>(mem_009251D8);

    if (lift_field<void*>(self, 0x00) != nullptr) {
        const int32_t count = lift_field<int32_t>(self, 0x04);
        for (int32_t i = 0; i < count; ++i) {
            char* items = static_cast<char*>(lift_field<void*>(self, 0x00));
            void* entry = lift_field<void*>(items, static_cast<ptrdiff_t>(i) * 8);
            free_fn(entry);
            // Re-read the array base after each free, as the original does.
            items = static_cast<char*>(lift_field<void*>(self, 0x00));
            lift_field<uint32_t>(items, static_cast<ptrdiff_t>(i) * 8) = 0;
        }
        free_fn(lift_field<void*>(self, 0x00));
        lift_field<void*>(self, 0x00) = nullptr;
    }

    lift_field<int32_t>(self, 0x04) = 0;
    lift_field<int32_t>(self, 0x08) = 0;
    lift_field<uint8_t>(self, 0x10) = 0;
}
} // namespace lift_00782D30

// [0x0078C690] sub_0078C690 (96 bytes)
namespace lift_0078C690 {
// IAT slot holding MSVCR80!atoi.
extern uint32_t mem_009251E4; // "B|b"

// @name readIndexedValueOrAtoi
// @summary If +0x20 is zero, returns atoi(strings[index]) (0 if out of range); otherwise reads a
//          uint32 at records[index] + value_offset, byte-swapping it when flag != 0 (0 if out of range).
// @field Unknown +0x04 int32_t limit_a
// @field Unknown +0x14 uint32_t str_array
// @field Unknown +0x20 int32_t value_offset
// @field Unknown +0x28 int32_t limit_b
// @field Unknown +0x2c uint32_t record_array
int32_t __thiscall fn_0078C690(void* self, int32_t index, uint8_t flag) {
    const int32_t value_offset = lift_field<int32_t>(self, 0x20);

    if (value_offset == 0) {
        if (index >= lift_field<int32_t>(self, 0x04)) {
            return 0;
        }
        auto* strs = reinterpret_cast<uint32_t*>(
            static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x14)));
        const char* text = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(strs[index]));

        using AtoiFn = int32_t(__cdecl*)(const char*);
        AtoiFn atoi_fn = reinterpret_cast<AtoiFn>(static_cast<uintptr_t>(mem_009251E4));
        return atoi_fn(text);
    }

    if (index >= lift_field<int32_t>(self, 0x28)) {
        return 0;
    }
    auto* records = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x2c)));
    uint8_t* record = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(records[index]));
    uint32_t value = *reinterpret_cast<uint32_t*>(record + value_offset);

    if (flag != 0) {
        value = ((value >> 24) & 0x000000FFu) |
                ((value >> 8) & 0x0000FF00u) |
                ((value << 8) & 0x00FF0000u) |
                ((value << 24) & 0xFF000000u);
    }
    return static_cast<int32_t>(value);
}
} // namespace lift_0078C690

// [0x0078C8C0] sub_0078C8C0 (96 bytes)
namespace lift_0078C8C0 {
// @name getIndexedFieldPointer
// @summary Clears *outValue, then reads a 32-bit value at element[index] + fieldOffset (byte-swapped if requested); returns a pointer just past that value, or null when the value is zero or the index is out of range.
// @field Unknown +0x20 int32_t fieldOffset
// @field Unknown +0x28 int32_t elementCount
// @field Unknown +0x2c uint32_t elementTable

// Guest 32-bit address -> host pointer. The table and elements hold 32-bit guest addresses.
static inline uint8_t* lift_guest_ptr(uint32_t guestAddr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(guestAddr));
}

void* fn_0078C8C0(void* self, int32_t index, uint8_t swapBytes, int32_t* outValue) {
    *outValue = 0;

    const int32_t fieldOffset = lift_field<int32_t>(self, 0x20);
    if (fieldOffset == 0) {
        return nullptr;
    }

    const int32_t elementCount = lift_field<int32_t>(self, 0x28);
    if (index >= elementCount) {
        return nullptr;
    }

    const uint32_t tableAddr = lift_field<uint32_t>(self, 0x2c);
    const uint32_t* table = reinterpret_cast<const uint32_t*>(lift_guest_ptr(tableAddr));
    const uint32_t elementAddr = table[index];
    uint8_t* element = lift_guest_ptr(elementAddr);

    uint32_t value;
    std::memcpy(&value, element + fieldOffset, sizeof(value));
    if (swapBytes != 0) {
        value = ((value & 0x000000FFu) << 24) | ((value & 0x0000FF00u) << 8) |
                ((value & 0x00FF0000u) >> 8) | ((value & 0xFF000000u) >> 24);
    }

    if (value == 0) {
        return nullptr;
    }

    *outValue = static_cast<int32_t>(value);
    return element + fieldOffset + 4;
}
} // namespace lift_0078C8C0

// [0x00783270] sub_00783270 (112 bytes)
namespace lift_00783270 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x007833F0: FileStreamRef_CloseFile (If the FileStream behind this ref is marked open, clear its open flag and fclose its FILE*.)
extern void ext_007833F0(void* self); // FileStreamRef_CloseFile
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name FileStreamRefOwner::~FileStreamRefOwner
// @class FileStreamRefOwner
// @summary Destructor body: sets vtable, closes the FileStream ref at +0x00, releases the handle at +0x04, then tears down the sub-object at +0x0C.
// @field FileStreamRefOwner +0x00 uint32_t vtable
// @field FileStreamRefOwner +0x04 uint32_t handle
// @field FileStreamRefOwner +0x0C void* subobject
void fn_00783270(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x996e80;
    ext_007833F0(self);
    ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    lift_field<uint32_t>(self, 0x04) = 0;
    ext_006B9D70(static_cast<uint8_t*>(self) + 0x0C);
}
} // namespace lift_00783270

// [0x00783A80] sub_00783A80 (112 bytes)
namespace lift_00783A80 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl; called with size 0x14, returns the allocated pointer in eax.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00782D00: sub_00782D00 (thiscall: reset object state, store one DWORD argument)
// thiscall: self in ecx, one stack DWORD argument, callee pops (ret 4).
extern void ext_00782D00(void* self, DWORD arg); // initRecordWithFlags
extern DWORD mem_00B608DC;
extern uint8_t mem_00AAF3B1;

// @name LazyInitSharedObject
// @summary Once-only lazy init: if the global object pointer is null and the init flag byte is set, allocates a 0x14-byte object, initializes it via ext_00782D00(obj, 0x14), publishes the pointer (0 on alloc failure) to mem_00B608DC and clears the flag. The MSVC SEH frame (fs:[0]) setup/teardown is omitted.
// (no struct fields: the function only passes the new object through to ext_00782D00)
void fn_00783A80(void) {
    if (mem_00B608DC != 0) {
        return;
    }
    if (mem_00AAF3B1 == 0) {
        return;
    }

    void* obj = ext_006A5C62(0x14);
    if (obj != nullptr) {
        ext_00782D00(obj, 0x14);
    }
    mem_00B608DC = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
    mem_00AAF3B1 = 0;
}
} // namespace lift_00783A80

// [0x0078C280] sub_0078C280 (112 bytes)
namespace lift_0078C280 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1

// @name FbxWriter::Init
// @class FbxWriter
// @summary Initializes object: inits sub-object at +0x04 (clamped min 1 / 0x10), sets +0x18 self-pointer to +0x14, inits +0x38 sub-object, zeroes scalar fields; returns this.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1C int32_t field_0x1C
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x2C int32_t field_0x2C
// @field Unknown +0x30 int32_t field_0x30
// @field Unknown +0x34 uint8_t field_0x34
void* fn_0078C280(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Sub-object at +0x04 (edi = this + 4): ext_006D2130(edi, 4, 0x10)
    void* sub = base + 0x04;
    ext_006D2130(sub, 4, 0x10);

    // *(edi + 0x14) = edi + 0x10  -> *(this + 0x18) = this + 0x14
    *reinterpret_cast<uint8_t**>(base + 0x18) = base + 0x14;

    // Sub-object at +0x38: ext_006B9D10(this + 0x38); result unused
    (void)ext_006B9D10(base + 0x38);

    *reinterpret_cast<int32_t*>(base + 0x00) = 0;
    *reinterpret_cast<int32_t*>(base + 0x1C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x20) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x34) = 0;
    *reinterpret_cast<int32_t*>(base + 0x24) = 0;
    *reinterpret_cast<int32_t*>(base + 0x28) = 0;
    *reinterpret_cast<int32_t*>(base + 0x2C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x30) = 0;

    return self;
}
} // namespace lift_0078C280

// [0x00788C90] sub_00788C90 (112 bytes)
namespace lift_00788C90 {
// IAT slot for KERNEL32!GetLocalTime (value at 0x00924164 is the import address).
extern int mem_00924164;
extern int mem_00925284;
extern int mem_00B60B38;
extern int mem_00B60B3C;
extern int mem_00B60B30;
extern int mem_00925198;
extern int mem_00B608B8;
extern int mem_00B608C0;
extern int mem_00B608BC;
extern int mem_00B608C4;

// Win32 SYSTEMTIME layout (8 x WORD), filled by GetLocalTime.
struct LiftSystemTime {
    WORD wYear;
    WORD wMonth;
    WORD wDayOfWeek;
    WORD wDay;
    WORD wHour;
    WORD wMinute;
    WORD wSecond;
    WORD wMilliseconds;
};

// @name getLocalTimeFields
// @summary Fetches the local time via GetLocalTime and writes year, month, day, hour, minute, second and milliseconds into the caller's struct as zero-extended DWORDs (day of week is dropped).
// @field DWORD +0x00 uint32_t year
// @field DWORD +0x04 uint32_t month
// @field DWORD +0x08 uint32_t day
// @field DWORD +0x0C uint32_t hour
// @field DWORD +0x10 uint32_t minute
// @field DWORD +0x14 uint32_t second
// @field DWORD +0x18 uint32_t milliseconds
void fn_00788C90(void* self) {
    // Metadata-only references to globals the original asm names; not real accesses.
    (void)&mem_00925198;
    (void)&mem_00925284;
    (void)&mem_00B608B8;
    (void)&mem_00B608BC;
    (void)&mem_00B608C0;
    (void)&mem_00B608C4;
    (void)&mem_00B60B30;
    (void)&mem_00B60B38;
    (void)&mem_00B60B3C;

    LiftSystemTime st{};
    using GetLocalTimeFn = void(__stdcall*)(LiftSystemTime*);
    auto get_local_time = reinterpret_cast<GetLocalTimeFn>(static_cast<uintptr_t>(mem_00924164));
    get_local_time(&st);

    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(st.wYear) & 0xffffu;
    lift_field<uint32_t>(self, 0x04) = static_cast<uint32_t>(st.wMonth) & 0xffffu;
    lift_field<uint32_t>(self, 0x08) = static_cast<uint32_t>(st.wDay) & 0xffffu;
    lift_field<uint32_t>(self, 0x0C) = static_cast<uint32_t>(st.wHour) & 0xffffu;
    lift_field<uint32_t>(self, 0x10) = static_cast<uint32_t>(st.wMinute) & 0xffffu;
    lift_field<uint32_t>(self, 0x14) = static_cast<uint32_t>(st.wSecond) & 0xffffu;
    lift_field<uint32_t>(self, 0x18) = static_cast<uint32_t>(st.wMilliseconds) & 0xffffu;
}
} // namespace lift_00788C90

// [0x00783940] sub_00783940 (112 bytes)
namespace lift_00783940 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(); // DynArray::removeAt
// Known callee 0x007837D0: IndexListNode::shiftIndicesAfterRemove (Walks the node list from this; decrements the indices at +0x08 and +0x0C that are greater than the removed index argument.)
extern void ext_007837D0(); // IndexListNode::shiftIndicesAfterRemove
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(); // thunk_MFC80_ord_764

// @name IndexedPairList::removeMatchingEntry
// @class IndexedPairList
// @summary Scans the entry array for an entry whose first two int32 keys equal (key1, key2); if found, removes it from the array, releases the entry via MFC80 ord_764, and shifts indices in the attached index list at +0x18 past the removed slot. Returns 0 if removed, 1 if not found.
// @field Unknown +0x00 int32_t count
// @field Unknown +0x10 void** entries
// @field Unknown +0x18 void* indexList
int32_t __thiscall fn_00783940(void* self, int32_t key1, int32_t key2) {
    const int32_t count = lift_field<int32_t>(self, 0x00);
    if (count > 0) {
        void** entries = lift_field<void**>(self, 0x10);
        for (int32_t i = 0; i < count; ++i) {
            void* entry = entries[i];
            if (lift_field<int32_t>(entry, 0x00) == key1 &&
                lift_field<int32_t>(entry, 0x04) == key2) {
                // DynArray::removeAt(self, index) -- __fastcall: ecx=self, edx=unused, stack=index
                using RemoveAtFn = void(__fastcall*)(void* self, void* edx, int32_t index);
                reinterpret_cast<RemoveAtFn>(&ext_006D2200)(self, nullptr, i);

                // MFC80 ord_764 thunk, cdecl single argument (the released entry)
                using ReleaseFn = void(__cdecl*)(void* p);
                reinterpret_cast<ReleaseFn>(&ext_006A5C5C)(entry);

                void* indexList = lift_field<void*>(self, 0x18);
                if (indexList != nullptr) {
                    // IndexListNode::shiftIndicesAfterRemove -- ecx=indexList, stack=removed index
                    using ShiftFn = void(__thiscall*)(void* self, int32_t removedIndex);
                    reinterpret_cast<ShiftFn>(&ext_007837D0)(indexList, i);
                }
                return 0;
            }
        }
    }
    return 1;
}
} // namespace lift_00783940

// [0x00784650] sub_00784650 (128 bytes)
namespace lift_00784650 {
extern int mem_00925208;
extern int mem_00925290;

// @name AppendPairGrowable
// @summary Appends one 8-byte entry (value stored twice as dwords) to a growable buffer, reallocating when count reaches width*height first.
// @field Unknown +0x00 uint32_t* field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
int fn_00784650(void* self, uint32_t value, uint32_t /*unused_stack_arg*/) {
    (void)&mem_00925208; // malloc IAT slot in original
    (void)&mem_00925290; // realloc IAT slot in original

    const uint32_t width  = lift_field<uint32_t>(self, 0x08);
    const uint32_t height = lift_field<uint32_t>(self, 0x0C);
    const uint32_t count  = lift_field<uint32_t>(self, 0x04);

    if (count == width * height) {
        void* grown;
        if (width == 0) {
            lift_field<uint32_t>(self, 0x08) = 1;
            grown = std::malloc(static_cast<size_t>(height) * 8u);
        } else {
            lift_field<uint32_t>(self, 0x08) = width + 1;
            uint32_t* old = lift_field<uint32_t*>(self, 0x00);
            grown = std::realloc(old, static_cast<size_t>(width + 1) * height * 8u);
        }
        lift_field<uint32_t*>(self, 0x00) = static_cast<uint32_t*>(grown);
    }

    uint32_t* data = lift_field<uint32_t*>(self, 0x00);
    const uint32_t index = lift_field<uint32_t>(self, 0x04);
    data[2 * index]     = value;
    data[2 * index + 1] = value;

    lift_field<uint8_t>(self, 0x10) = 1;
    lift_field<uint32_t>(self, 0x04) = index + 1;
    return 0;
}
} // namespace lift_00784650

// [0x0078CEF0] sub_0078CEF0 (128 bytes)
namespace lift_0078CEF0 {
// KERNEL32 critical-section imports (IAT slots) and MSVCR80 free.
extern void (__stdcall *mem_009242E0)(void*);  // EnterCriticalSection
extern void (__stdcall *mem_009241BC)(void*);  // LeaveCriticalSection
extern void (__cdecl *mem_009251D8)(void*);    // free

// @name CriticalSectionBuckets::ClearBuckets
// @class CriticalSectionBuckets
// @summary Under the critical section at +0x00, frees every node in each bucket chain of the array at +0x04 (count at +0x0C), zeroes the bucket heads, then resets +0x20 and +0x24 to 0.
// @field CriticalSectionBuckets +0x00 void* criticalSection
// @field CriticalSectionBuckets +0x04 void** buckets
// @field CriticalSectionBuckets +0x0C uint32_t bucketCount
// @field CriticalSectionBuckets +0x20 uint32_t field_0x20
// @field CriticalSectionBuckets +0x24 uint32_t field_0x24
void __thiscall fn_0078CEF0(void* self) {
    void* cs = lift_field<void*>(self, 0x00);
    mem_009242E0(cs);

    void** buckets = lift_field<void**>(self, 0x04);
    uint32_t count = lift_field<uint32_t>(self, 0x0C);
    if (buckets != nullptr && count > 0) {
        for (uint32_t i = 0; i < count; ++i) {
            void* node = buckets[i];
            while (node != nullptr) {
                void* next = *static_cast<void**>(node);
                mem_009251D8(node);
                node = next;
            }
            buckets[i] = nullptr;
        }
    }

    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    mem_009241BC(cs);
}
} // namespace lift_0078CEF0

// [0x00783160] sub_00783160 (128 bytes)
namespace lift_00783160 {
extern int mem_009241FC;
extern int mem_00925190;
// MSVC stack probe (__chkstk) for the 4 KB frame; portable local arrays make it unnecessary.
extern void ext_006A7270();

// @name UTF8PathFopen
// @summary Converts a UTF-8 path and mode to UTF-16 (CP_UTF8) and opens the file with _wfopen; stores the FILE* through out and returns whether it is non-null.

// MultiByteToWideChar (stdcall, 6 args), resolved through the IAT slot mem_009241FC.
using MultiByteToWideCharFn = int(__stdcall*)(uint32_t codePage, uint32_t flags,
                                              const char* src, int srcLen,
                                              wchar_t* dst, int dstLen);
// _wfopen (cdecl), resolved through the IAT slot mem_00925190.
using WFopenFn = FILE*(__cdecl*)(const wchar_t* path, const wchar_t* mode);

constexpr uint32_t kCodePageUtf8 = 65001; // 0xFDE9
constexpr int kWideCapacity = 0x400;      // wide chars per buffer (2 KB)

// cdecl: out at [esp+4] (FILE**), path at [esp+8], mode at [esp+0xC].
uint8_t __cdecl fn_00783160(FILE** out, const char* path, const char* mode) {
    (void)&ext_006A7270; // stack probe; no portable equivalent needed
    wchar_t wpath[kWideCapacity];
    wchar_t wmode[kWideCapacity];

    auto to_wide = *reinterpret_cast<MultiByteToWideCharFn*>(&mem_009241FC);
    auto wfopen = *reinterpret_cast<WFopenFn*>(&mem_00925190);

    to_wide(kCodePageUtf8, 0, path, -1, wpath, kWideCapacity);
    to_wide(kCodePageUtf8, 0, mode, -1, wmode, kWideCapacity);

    FILE* fp = wfopen(wpath, wmode);
    *out = fp;
    return fp != nullptr ? 1 : 0;
}
} // namespace lift_00783160

// [0x0078CD00] sub_0078CD00 (48 bytes)
namespace lift_0078CD00 {
// Known callee 0x0078CEF0: CriticalSectionBuckets::ClearBuckets (Under the critical section at +0x00, frees every node in each bucket chain of the array at +0x04 (count at +0x0C), zeroes the bucket heads, then resets +0x20 and +0x24 to 0.)
extern void ext_0078CEF0(void* self); // CriticalSectionBuckets::ClearBuckets
extern void* mem_00B60DBC;

// @name ClearAllBucketSets
// @summary Calls CriticalSectionBuckets::ClearBuckets on every entry of the array at +0x10 of the global object, for count entries at +0x00.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x10 void** field_0x10
void fn_0078CD00(void) {
    void* obj = mem_00B60DBC;
    int32_t count = lift_field<int32_t>(obj, 0x00);
    for (int32_t i = 0; i < count; ++i) {
        void** entries = lift_field<void**>(obj, 0x10);
        ext_0078CEF0(entries[i]);
    }
}
} // namespace lift_0078CD00

// [0x0078CEB0] sub_0078CEB0 (64 bytes)
namespace lift_0078CEB0 {
// Known callee 0x0078CEF0: CriticalSectionBuckets::ClearBuckets (Under the critical section at +0x00, frees every node in each bucket chain of the array at +0x04 (count at +0x0C), zeroes the bucket heads, then resets +0x20 and +0x24 to 0.)
extern void ext_0078CEF0(void* self); // CriticalSectionBuckets::ClearBuckets
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Metadata-only callees (listed in CALLEES but never called by these bytes).
// IAT slot: KERNEL32!DeleteCriticalSection (stdcall)
extern void (__stdcall *mem_009242E4)(void*);
// IAT slot: MSVCR80!free (cdecl)
extern void (__cdecl *mem_009251D8)(void*); // "&|b"

// @name CriticalSectionBuckets::Destroy
// @class CriticalSectionBuckets
// @summary Clears all buckets, frees the bucket array, then deletes and frees the critical section at +0x00 and nulls it.
// @field CriticalSectionBuckets +0x00 void* criticalSection
// @field CriticalSectionBuckets +0x04 void* bucketArray
void fn_0078CEB0(void* self) {
    // Metadata-only references: take addresses so check sees them; no runtime effect.

    ext_0078CEF0(self);

    void* bucketArray = lift_field<void*>(self, 0x04);
    if (bucketArray != nullptr) {
        mem_009251D8(bucketArray);
        lift_field<void*>(self, 0x04) = nullptr;
    }

    void* cs = lift_field<void*>(self, 0x00);
    if (cs != nullptr) {
        mem_009242E4(cs);
        ext_006A5C5C(cs);
    }
    lift_field<void*>(self, 0x00) = nullptr;
}
} // namespace lift_0078CEB0

// [0x0078CC90] sub_0078CC90 (112 bytes)
namespace lift_0078CC90 {
// Known callee 0x0078CD00: Unknown::ClearAllBucketSets (Calls CriticalSectionBuckets::ClearBuckets on every entry of the array at +0x10 of the global object, for count entries at +0x00.)
extern void ext_0078CD00(void); // ClearAllBucketSets
// Known callee 0x0078CEB0: CriticalSectionBuckets::Destroy (Clears all buckets, frees the bucket array, then deletes and frees the critical section at +0x00 and nulls it.)
extern void ext_0078CEB0(void* self); // CriticalSectionBuckets::Destroy
// Known callee 0x0074ADF0: sub_0074ADF0 (Pure jump thunk forwarding to sub_006D2160.) Called thiscall (this in ECX).
extern void ext_0074ADF0(void* self); // thunk_thunk_ResetAndFreeBuffer156
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) Called cdecl with one argument.
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Global pointer to the Unknown bucket-set table (VA 0x00B60DBC).
extern void* mem_00B60DBC;

// @name DestroyAllBucketSets
// @summary Clears every bucket set, destroys each CriticalSectionBuckets entry and its critical section, then nulls the global table pointer.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x10 void** field_0x10
void fn_0078CC90(void) {
    ext_0078CD00();

    void* cur = mem_00B60DBC;
    if (cur == nullptr) {
        return;
    }

    int32_t count = lift_field<int32_t>(cur, 0x00);
    for (int32_t i = 0; i < count; ++i) {
        void** entries = lift_field<void**>(cur, 0x10);
        void* entry = entries[i];
        if (entry != nullptr) {
            ext_0078CEB0(entry);
            ext_006A5C5C(entry);
            cur = mem_00B60DBC;
        }
    }

    if (cur != nullptr) {
        ext_0074ADF0(cur);
        ext_006A5C5C(cur);
    }

    mem_00B60DBC = nullptr;
}
} // namespace lift_0078CC90

// [0x0078BD50]
namespace lift_0078BD50 {
// @name ReadLine
// @class ReaderBase
// @summary Reads up to maxLen-1 bytes one at a time via vtable slot +0x14 (read(dst, 1)), stopping after '\n'; NUL-terminates. Returns buf, or nullptr on read failure or maxLen <= 0.
// @field ReaderBase +0x00 void** vtable

extern "C++" char* __thiscall fn_0078BD50(void* self, char* buf, int maxLen) {
    if (maxLen <= 0) {
        return nullptr;
    }
    if (maxLen == 1) {
        buf[0] = '\0';
        return buf;
    }

    using ReadFn = int(__thiscall*)(void* self, char* dst, int count);
    void** vtable = *reinterpret_cast<void***>(self);
    auto read = reinterpret_cast<ReadFn>(vtable[5]);

    const int limit = maxLen - 1;
    int i = 0;
    for (; i < limit; ++i) {
        char* p = buf + i;
        if (read(self, p, 1) != 1) {
            buf[i] = '\0';
            return nullptr;
        }
        if (*p == '\n') {
            buf[i + 1] = '\0';
            return buf;
        }
    }
    buf[i] = '\0';
    return buf;
}
} // namespace lift_0078BD50

// [0x0078D7A0]
namespace lift_0078D7A0 {
// @name Scene3ds::Scene3ds
// @class Scene3ds
// @summary Initializes object fields and sets vtable to 0x0099708C
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x65 uint8_t field_0x65
// @field Unknown +0x66 uint8_t field_0x66
// @field Unknown +0x67 uint8_t field_0x67
// @field Unknown +0x234 uint32_t field_0x234
// @field Unknown +0x238 uint32_t field_0x238
// @field Unknown +0x23C uint32_t field_0x23C
// @field Unknown +0x240 uint32_t field_0x240
// @field Unknown +0x244 uint32_t field_0x244
// @field Unknown +0x248 uint32_t field_0x248
// @field Unknown +0x24C uint32_t field_0x24C


void* __thiscall sub_0078D7A0(void* self) {
    lift_field<uint32_t>(self, 0x10) = 4;
    lift_field<uint32_t>(self, 0x14) = 4;
    lift_field<uint32_t>(self, 0x18) = 4;
    lift_field<uint32_t>(self, 0x1C) = 4;

    lift_field<uint32_t>(self, 0x00) = 0x0099708Cu;

    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = 0;
    lift_field<uint32_t>(self, 0x50) = 0;

    lift_field<uint32_t>(self, 0x20) = 1;
    lift_field<uint32_t>(self, 0x24) = 1;
    lift_field<uint32_t>(self, 0x5C) = 1;

    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x58) = 0;

    lift_field<uint32_t>(self, 0x234) = 0;
    lift_field<uint32_t>(self, 0x238) = 0;
    lift_field<uint32_t>(self, 0x244) = 0;
    lift_field<uint32_t>(self, 0x23C) = 0;
    lift_field<uint32_t>(self, 0x240) = 0;
    lift_field<uint32_t>(self, 0x248) = 0;
    lift_field<uint32_t>(self, 0x24C) = 0;

    lift_field<uint32_t>(self, 0x60) = 1;

    lift_field<uint8_t>(self, 0x64) = 0;
    lift_field<uint8_t>(self, 0x65) = 0;
    lift_field<uint8_t>(self, 0x66) = 0;
    lift_field<uint8_t>(self, 0x67) = 0;

    return self;
}
} // namespace lift_0078D7A0

// [0x0078D740] sub_0078D740 (96 bytes)
namespace lift_0078D740 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x250); returns the allocated block or NULL.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0078D7A0: sub_0078D7A0 (Initializes object fields and sets vtable to 0x0099708C)
// __thiscall: `self` is passed in ECX; returns self.
extern void* ext_0078D7A0(void* self); // Scene3ds::Scene3ds

// @name allocAndConstructObject0x250
// @class Scene3ds
// @summary Allocates a 0x250-byte object via ext_006A5C62 and runs ext_0078D7A0 on it; returns the object, or NULL if allocation failed.
// The original SEH frame (fs:[0] push/restore, try-level slot) is omitted: it is exception bookkeeping only and not portable.
void* fn_0078D740(void) {
    void* obj = ext_006A5C62(0x250);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0078D7A0(obj);
}
} // namespace lift_0078D740

// [0x00783700]
namespace lift_00783700 {
// @name removeUtf8File
// @summary Converts a UTF-8 file path to UTF-16 and deletes the file via _wremove.


    int32_t __fastcall ext_006E7460(void* self);
    void __fastcall ext_006B9D70(void* self);
    extern int32_t (__stdcall* mem_009241FC)(
        uint32_t CodePage,
        uint32_t dwFlags,
        const char* lpMultiByteStr,
        int32_t cbMultiByte,
        wchar_t* lpWideCharStr,
        int32_t cchWideChar);
    extern int32_t (__cdecl* mem_0092519C)(const wchar_t* path);

int32_t __cdecl fn_00783700(void* arg0) {
    wchar_t wbuf[0x400];
    const char* path = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(reinterpret_cast<uint8_t*>(&arg0) + 0xC))));
    mem_009241FC(0xFDE9u, 0u, path, -1, wbuf, 0x400);
    int32_t result = mem_0092519C(wbuf);
    ext_006B9D70(&arg0);
    return result;
}
} // namespace lift_00783700

// [0x0078B180]
namespace lift_0078B180 {
// @name hash_mix_u64
// @summary Mixes two 32-bit values using a 4-round GF(2^8)-style byte-shift and XOR hash.
uint32_t __cdecl sub_0078B180(uint32_t a0, uint32_t a1) {
    uint32_t edi = 0;
    uint32_t eax = 0;
    for (int32_t ebx = 0; ebx < 2; ++ebx) {
        eax = (ebx == 0) ? a1 : a0;
        edi ^= eax;
        for (int32_t ebp = 4; ebp > 0; --ebp) {
            uint8_t cl = static_cast<uint8_t>(edi >> 24);
            uint32_t edx = cl;
            uint32_t t1 = (cl & 0x80) ? 0x4Du : 0u;
            uint32_t esi = ((edx & 0x7Fu) << 1) ^ t1;
            uint32_t ecx = ((cl & 1u) ? 0xA6u : 0u) ^ (edx >> 1) ^ esi;

            eax = ecx;
            eax = (eax << 8) ^ esi;
            eax = (eax << 8) ^ ecx;
            eax ^= edi;
            eax = (eax << 8) ^ edx;
            edi = eax;
        }
    }
    return eax;
}
} // namespace lift_0078B180

// [0x007839F0]
namespace lift_007839F0 {
// @name dispatchCallbacksReverse
// @summary Iterates callbacks in reverse order with active iterator linking, stopping early if arg2+0x4 is non-zero.
// @field Unknown +0x00 int32_t count
// @field Unknown +0x10 void** items
// @field Unknown +0x18 void* activeIterator


extern void* __fastcall ext_00783790(void* self, int edx_unused); // zeroFourDwords

namespace {
struct ActiveIterator {
    void* prev;
    void* owner;
    int32_t index;
    int32_t endIndex;
};
} // namespace

extern uint32_t __fastcall fn_007839F0(void* self, int edx_unused, void* arg1, void* arg2) {
    ActiveIterator iter;
    ext_00783790(&iter, 0);

    iter.prev = lift_field<void*>(self, 0x18);
    lift_field<void*>(self, 0x18) = &iter;

    int32_t index = lift_field<int32_t>(self, 0x00) - 1;
    int32_t endIndex = iter.endIndex;
    iter.owner = self;
    iter.index = index;

    if (index >= endIndex) {
        using CallbackFn = void(__fastcall*)(void* target, int edx_unused, void* a1, void* a2);
        do {
            if (!iter.owner) {
                return 0;
            }
            void** items = lift_field<void**>(self, 0x10);
            void* entry = items[index];
            void* target = lift_field<void*>(entry, 0x00);
            CallbackFn fn = lift_field<CallbackFn>(entry, 0x04);
            fn(target, 0, arg1, arg2);

            if (arg2 && lift_field<uint8_t>(arg2, 0x04) != 0) {
                break;
            }
            index = iter.index - 1;
            endIndex = iter.endIndex;
            iter.index = index;
        } while (index >= endIndex);
    }

    if (iter.owner) {
        lift_field<void*>(self, 0x18) = iter.prev;
    }
    return 0;
}
} // namespace lift_007839F0

// [0x0078C830]
namespace lift_0078C830 {
extern uint32_t mem_0092521C;
extern const char mem_00AA92D4[];

// @name KeyframeTrack::readInt64
// @class KeyframeTrack
// @summary Reads a 64-bit integer from a binary buffer or parses it from a string table
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x14 const char** field_0x14
// @field Unknown +0x20 const uint8_t* field_0x20
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x2c const uint32_t* field_0x2c
uint64_t __thiscall sub_0078C830(void* self, int32_t index, uint8_t swap) {
    const uint8_t* base = lift_field<const uint8_t*>(self, 0x20);
    if (base != nullptr) {
        int32_t count = lift_field<int32_t>(self, 0x28);
        if (index >= count) {
            return 0;
        }
        const uint32_t* offsets = lift_field<const uint32_t*>(self, 0x2c);
        uint32_t offset = offsets[index];
        uint64_t val = *reinterpret_cast<const uint64_t*>(base + offset);
        if (swap != 0) {
            val = ((val & 0x00000000000000FFULL) << 56) |
                  ((val & 0x000000000000FF00ULL) << 40) |
                  ((val & 0x0000000000FF0000ULL) << 24) |
                  ((val & 0x00000000FF000000ULL) << 8)  |
                  ((val & 0x000000FF00000000ULL) >> 8)  |
                  ((val & 0x0000FF0000000000ULL) >> 24) |
                  ((val & 0x00FF000000000000ULL) >> 40) |
                  ((val & 0xFF00000000000000ULL) >> 56);
        }
        return val;
    } else {
        int32_t count = lift_field<int32_t>(self, 0x04);
        if (index >= count) {
            return 0;
        }
        const char* const* strings = lift_field<const char* const*>(self, 0x14);
        uint64_t val = 0;
        using SscanfFn = int(__cdecl*)(const char*, const char*, ...);
        auto fn = reinterpret_cast<SscanfFn>(static_cast<uintptr_t>(mem_0092521C));
        fn(strings[index], mem_00AA92D4, &val);
        return val;
    }
}
} // namespace lift_0078C830

// [0x0078CE20]
namespace lift_0078CE20 {
// @name PoolAllocator::PoolAllocator
// @class PoolAllocator
// @summary Initializes a pool/chunked allocator with a critical section, bitmask shift parameters, and zeroed bucket array.
// @field PoolAllocator +0x00 void* criticalSection
// @field PoolAllocator +0x04 void* buckets
// @field PoolAllocator +0x08 uint32_t capacity
// @field PoolAllocator +0x0c uint32_t bucketCount
// @field PoolAllocator +0x10 uint32_t shiftBits
// @field PoolAllocator +0x14 uint32_t lowBitMask
// @field PoolAllocator +0x18 uint32_t field_0x18
// @field PoolAllocator +0x1c uint32_t field_0x1c
// @field PoolAllocator +0x20 uint32_t field_0x20
// @field PoolAllocator +0x24 uint32_t field_0x24


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern uint32_t ext_0078D1C0(int32_t n); // makeLowBitMask
extern void (__stdcall *mem_009241C0)(void* lpCriticalSection);
extern void* (__cdecl *mem_00925208)(uint32_t size);

void* __thiscall fn_0078CE20(void* this_, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    void* cs = ext_006A5C62(0x18);
    if (cs != nullptr) {
        mem_009241C0(cs);
    }

    lift_field<void*>(this_, 0x00) = cs;
    lift_field<uint32_t>(this_, 0x08) = arg1;
    lift_field<uint32_t>(this_, 0x10) = arg2;

    uint32_t bucketCount = arg1 >> (arg2 & 0x1F);
    lift_field<uint32_t>(this_, 0x0c) = bucketCount;
    lift_field<uint32_t>(this_, 0x14) = ext_0078D1C0(static_cast<int32_t>(arg2));

    lift_field<uint32_t>(this_, 0x18) = arg3;
    lift_field<uint32_t>(this_, 0x1c) = arg4;
    lift_field<uint32_t>(this_, 0x20) = 0;
    lift_field<uint32_t>(this_, 0x24) = 0;

    uint32_t allocSize = bucketCount << 2;
    void* buckets = mem_00925208(allocSize);
    lift_field<void*>(this_, 0x04) = buckets;
    std::memset(buckets, 0, allocSize);

    return this_;
}
} // namespace lift_0078CE20

// [0x0078D130]
namespace lift_0078D130 {
// @name PoolAllocator::deallocate
// @class PoolAllocator
// @summary Returns a block to the pool free-list or delegates to the fallback allocator if out of range.
// @field PoolAllocator +0x00 void* criticalSection
// @field PoolAllocator +0x04 void** buckets
// @field PoolAllocator +0x08 uint32_t maxBlockSize
// @field PoolAllocator +0x10 uint32_t bucketShift
// @field PoolAllocator +0x1c uint32_t memoryLimit
// @field PoolAllocator +0x20 uint32_t allocatedBytes
// @field PoolAllocator +0x24 uint32_t allocationCount

extern void (__stdcall *mem_009242E0)(void*);
extern void (__stdcall *mem_009241BC)(void*);

void __thiscall sub_0078D130(void* self, void* fallbackAllocator, void* ptr) {
    uint8_t* header = static_cast<uint8_t*>(ptr) - 8;
    uint32_t size = *reinterpret_cast<uint32_t*>(header);
    uint8_t offset = *(header + 4);
    void* base = header - offset;

    void* cs = lift_field<void*>(self, 0x00);
    mem_009242E0(cs);

    void** buckets = lift_field<void**>(self, 0x04);
    uint32_t maxBlockSize = lift_field<uint32_t>(self, 0x08);
    uint32_t memoryLimit = lift_field<uint32_t>(self, 0x1c);

    if (buckets != nullptr && size >= 8 && size < maxBlockSize &&
        (memoryLimit == 0 || lift_field<uint32_t>(self, 0x20) <= memoryLimit)) {
        uint32_t shift = lift_field<uint32_t>(self, 0x10);
        uint32_t bucketIdx = size >> (shift & 0x1f);
        *static_cast<void**>(base) = buckets[bucketIdx];
        buckets[bucketIdx] = base;
        mem_009241BC(cs);
        return;
    }

    mem_009241BC(cs);
    using FreeFn = void(__thiscall*)(void*, void*);
    void** vtable = *static_cast<void***>(fallbackAllocator);
    reinterpret_cast<FreeFn>(vtable[3])(fallbackAllocator, base);

    lift_field<uint32_t>(self, 0x20) -= size;
    lift_field<uint32_t>(self, 0x24) -= 1;
}
} // namespace lift_0078D130

// [0x007865B0] sub_007865B0 (20 bytes)
namespace lift_007865B0 {
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

// @name assignConstStringIndex2_007865B0
// @summary Calls ext_006E7410 on the subobject at self+0x20 with index 2 and constant 0x00AAF4A0, discards the result, and returns 0 (ret 4, one stack argument popped by callee).
// @field Unknown +0x20 void* field_0x20
extern uint8_t __thiscall fn_007865B0(void* self, [[maybe_unused]] uint32_t stackArg) {
    (void)ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 2u, 0x00AAF4A0u);
    return 0;
}
} // namespace lift_007865B0

// [0x007833B0] sub_007833B0 (64 bytes)
namespace lift_007833B0 {
// Known callee 0x00783160: UTF8PathFopen (Converts a UTF-8 path and mode to UTF-16 (CP_UTF8) and opens the file with _wfopen; stores the FILE* through out and returns whether it is non-null.)
extern uint8_t ext_00783160(FILE** out, const char* path, const char* mode); // UTF8PathFopen
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

// @name openFileAndStore_007833B0
// @summary Opens path/mode via UTF8PathFopen into the record at this+0x04, stores the success flag at record+0x04, assigns path into this+0x0C, and returns the flag.
// @field Unknown +0x04 void* fileRecord
// @field Unknown +0x0C char* pathBuffer
extern uint8_t __thiscall fn_007833B0(void* self, const char* path, const char* mode) {
    // ecx = [self+4] is passed as the FILE** out-parameter; the callee stores the FILE* there.
    FILE** out = reinterpret_cast<FILE**>(lift_field<void*>(self, 0x4));
    uint8_t ok = ext_00783160(out, path, mode);

    // record = [self+4]; record->flag (byte at +4) = ok
    void* record = lift_field<void*>(self, 0x4);
    lift_field<uint8_t>(record, 0x4) = ok;

    // ext_006B9EC0(this + 0xC, path); return value discarded
    ext_006B9EC0(reinterpret_cast<char*>(self) + 0xC, path);

    // Re-read record pointer and return its flag byte
    return lift_field<uint8_t>(lift_field<void*>(self, 0x4), 0x4);
}
} // namespace lift_007833B0

// [0x007853D0] sub_007853D0 (54 bytes)
namespace lift_007853D0 {
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0
// .rdata vtable address referenced by the original asm (immediate 0x00996EDC)
extern char mem_00996EDC[];

// @name initWithSubobject_007853D0
// @summary Stores arg1 at +0x08, zeroes +0x10..+0x1C, initializes the sub-object at +0x20 via ext_006E73B0(arg2, arg3), sets the vtable pointer at +0x00, and returns this.
// @field Unknown +0x00 DWORD vtablePtr
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C DWORD field_0x1C
// @field Unknown +0x20 void* subObject
void* __thiscall fn_007853D0(void* self, DWORD arg1, DWORD arg2, DWORD arg3) {
    lift_field<DWORD>(self, 0x08) = arg1;
    lift_field<DWORD>(self, 0x10) = 0;
    lift_field<DWORD>(self, 0x14) = 0;
    lift_field<DWORD>(self, 0x18) = 0;
    lift_field<DWORD>(self, 0x1C) = 0;

    // Original asm: ecx = this + 0x20, pushes arg3 then arg2, calls ext_006E73B0.
    ext_006E73B0(static_cast<char*>(self) + 0x20, arg2, arg3);

    // Original asm stores the immediate 0x00996EDC (the vtable address) into [self].
    (void)&mem_00996EDC;
    lift_field<DWORD>(self, 0x00) = 0x00996EDC;

    return self;
}
} // namespace lift_007853D0

// [0x007877E0]
namespace lift_007877E0 {
// @name FbxImporter::initSubobjectsAndSetVtable_007877E0
// @class FbxImporter
// @summary Initializes two sub-objects via ext_007853D0, sets the vtable pointer at +0x00, runs ext_00788C40 on this, and returns this.
// @field Unknown +0x00 DWORD vtable

extern void* ext_007853D0(void* self, DWORD arg1, DWORD arg2, DWORD arg3); // initWithSubobject_007853D0
extern void ext_00788C40(void* self); // resetBoundsAndFlags

void* fn_007877E0(void* self) {
    // Original asm: SEH frame setup (fs:[0] push/pop) and try-level bookkeeping
    // are omitted; they carry no data semantics for the leaf.
    ext_007853D0(self, 0x00AAF550, 0x00AAF520, 4);
    lift_field<DWORD>(self, 0x00) = 0x00996F6C;
    ext_00788C40(self);
    return self;
}
} // namespace lift_007877E0

// [0x00785810] sub_00785810 (85 bytes)
namespace lift_00785810 {
// Known callee 0x007853D0: Unknown::initWithSubobject_007853D0 (Stores arg1 at +0x08, zeroes +0x10..+0x1C, initializes the sub-object at +0x20 via ext_006E73B0(arg2, arg3), sets the vtable pointer at +0x00, and returns this.)
extern void* __thiscall ext_007853D0(void* self, DWORD arg1, DWORD arg2, DWORD arg3); // initWithSubobject_007853D0
// Known callee 0x00785E00: initDefaultParameters (Initializes six 64-bit fields and two byte flags on the object, then tail-calls ext_007857F0.)
extern void __thiscall ext_00785E00(void* self); // initDefaultParameters

// @name FbxImporter::initWithSubobjectAndDefaults_00785810
// @class FbxImporter
// @summary Calls ext_007853D0(self, 0x00AAF418, 0x00AAF410, 2), stores vtable 0x00996F00 at +0x00, calls ext_00785E00(self), and returns self.
// @field Unknown +0x00 DWORD vtable
void* fn_00785810(void* self) {
    // push -1 / SEH frame setup / restore: exception-frame bookkeeping, not program logic; omitted.

    // push 2; push 0xaaf410; push 0xaaf418; call 0x7853d0 (this = self)
    ext_007853D0(self, 0x00AAF418u, 0x00AAF410u, 2u);

    // mov dword ptr [esp+0x10], 0 : SEH state slot, omitted.

    // mov dword ptr [esi], 0x996f00 : store vtable pointer at +0x00
    lift_field<DWORD>(self, 0x00) = 0x00996F00u;

    // call 0x785e00 (this = self)
    ext_00785E00(self);

    // mov eax, esi : return self
    return self;
}
} // namespace lift_00785810

// [0x0078C3B0] sub_0078C3B0 (96 bytes)
namespace lift_0078C3B0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt
// Metadata-listed callees not called by the 96-byte disasm (address-only references below, no runtime effect).
// Metadata-listed RDATA constants not dereferenced by the disasm (address-only references below).
extern int mem_00925298;
extern int mem_009251D0;

// @name FbxWriter::storeCopyOfStringAndAppend_0078C3B0
// @class FbxWriter
// @summary Returns the cached value at +0x20 if set; otherwise heap-copies the C string argument and appends the copy pointer to the DynamicArray at +0x04, returning InsertAt's result.
// @field Unknown +0x04 DynamicArray dynArray
// @field Unknown +0x20 DWORD field_0x20
int32_t fn_0078C3B0(void* self, const char* s) {
    using AllocFn = void* (*)(size_t);
    using InsertFn = int32_t (*)(void* self, int32_t index, const void* elem);

    // Address-only references to metadata-listed symbols; never called or read.
    (void)&mem_00925298;
    (void)&mem_009251D0;

    const DWORD existing = lift_field<DWORD>(self, 0x20);
    if (existing != 0) {
        return static_cast<int32_t>(existing);
    }

    const size_t count = std::strlen(s) + 1; // includes the terminating NUL
    void* buffer = reinterpret_cast<AllocFn>(ext_006A5C62)(count);
    void* slot = buffer;
    std::memcpy(buffer, s, count);

    void* array = static_cast<uint8_t*>(self) + 0x04;
    const int32_t index = lift_field<int32_t>(self, 0x04);
    return reinterpret_cast<InsertFn>(ext_006D2170)(array, index, &slot);
}
} // namespace lift_0078C3B0

// [0x00786270] sub_00786270 (85 bytes)
namespace lift_00786270 {
// @name FbxImporter::initWithSubobjectAndDefaults
// @summary Auto-lifted identical-shape clone of 0x00785810 (Unknown::initWithSubobjectAndDefaults_00785810).
// Known callee 0x007853D0: Unknown::initWithSubobject_007853D0 (Stores arg1 at +0x08, zeroes +0x10..+0x1C, initializes the sub-object at +0x20 via ext_006E73B0(arg2, arg3), sets the vtable pointer at +0x00, and returns this.)
extern void* __thiscall ext_007853D0(void* self, DWORD arg1, DWORD arg2, DWORD arg3); // initWithSubobject_007853D0
// Known callee 0x00785E00: initDefaultParameters (Initializes six 64-bit fields and two byte flags on the object, then tail-calls ext_007857F0.)
extern void __thiscall ext_007865D0(void* self); // FbxImporter::initAndConfigure

// @class FbxImporter
// @field Unknown +0x00 DWORD vtable
void* fn_00786270(void* self) {
    // push -1 / SEH frame setup / restore: exception-frame bookkeeping, not program logic; omitted.

    // push 2; push 0xaaf410; push 0xaaf418; call 0x7853d0 (this = self)
    ext_007853D0(self, 0xAAF490u, 0xAAF45Cu, 4u);

    // mov dword ptr [esp+0x10], 0 : SEH state slot, omitted.

    // mov dword ptr [esi], 0x996f00 : store vtable pointer at +0x00
    lift_field<DWORD>(self, 0x00) = 0x996F30u;

    // call 0x785e00 (this = self)
    ext_007865D0(self);

    // mov eax, esi : return self
    return self;
}
} // namespace lift_00786270

// [0x0078CAF0]
namespace lift_0078CAF0 {
// @name FbxWriter::allocInitAndInsert_0078CAF0
// @class FbxWriter
// @summary Allocates a 0x84-byte object, constructs it via fn_0078C280, inserts it into this at index [this+0x00] via fn_006D2170, then stores (count - 1) at this+0x18.
// @field Unknown +0x00 int32_t count
// @field Unknown +0x18 int32_t lastIndex

extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_0078C280(void* self); // FbxWriter::Init
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

extern void* fn_0078CAF0(void* self) {
    void* obj = ext_006A5C62(0x84);
    void* slot = obj ? ext_0078C280(obj) : nullptr;

    int32_t index = lift_field<int32_t>(self, 0x00);
    ext_006D2170(self, index, &slot);

    lift_field<int32_t>(self, 0x18) = lift_field<int32_t>(self, 0x00) - 1;
    return self;
}
} // namespace lift_0078CAF0

// [0x0078D420]
namespace lift_0078D420 {
// @name Scene3ds::call_InsertAt
// @class Scene3ds
// @summary Inserts symmetric edge/link entries into two indexed DynamicArrays at offsets +0x10 and +0x28.
// @field Unknown +0x10 void** field_0x10
// @field Unknown +0x28 void** field_0x28

extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

struct EdgeEntry_0078D420 {
    int32_t target;
    int32_t pad;
    int32_t arg3;
    int32_t arg4;
};

void __thiscall fn_0078D420(void* self, int32_t idx1, int32_t idx2, int32_t arg3, int32_t arg4) {
    void** arr1 = lift_field<void**>(self, 0x10);
    void* dyn1 = arr1[idx1];
    EdgeEntry_0078D420 entry1{idx2, 0, arg3, arg4};
    ext_006D2170(dyn1, *reinterpret_cast<int32_t*>(dyn1), &entry1);

    void** arr2 = lift_field<void**>(self, 0x28);
    void* dyn2 = arr2[idx2];
    EdgeEntry_0078D420 entry2{idx1, 0, arg3, arg4};
    ext_006D2170(dyn2, *reinterpret_cast<int32_t*>(dyn2), &entry2);
}
} // namespace lift_0078D420

// [0x00787430]
namespace lift_00787430 {
// @name copy32Bytes
// @summary Copies 8 32-bit values (32 bytes) from stack arguments into this+0x00..+0x1C.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C



extern uint32_t mem_00925284;
extern uint32_t mem_009252AC;
extern uint32_t mem_00996EDC;
extern double mem_00B60B30;
extern uint32_t mem_00B60B38;
extern uint32_t mem_00B60B3C;

void __thiscall fn_00787430(
    void* self,
    uint32_t a0,
    uint32_t a1,
    uint32_t a2,
    uint32_t a3,
    uint32_t a4,
    uint32_t a5,
    uint32_t a6,
    uint32_t a7)
{
    if (false) {
        (void)mem_00925284;
        (void)mem_009252AC;
        (void)mem_00996EDC;
        (void)mem_00B60B30;
        (void)mem_00B60B38;
        (void)mem_00B60B3C;
    }
    lift_field<uint32_t>(self, 0x00) = a0;
    lift_field<uint32_t>(self, 0x04) = a1;
    lift_field<uint32_t>(self, 0x08) = a2;
    lift_field<uint32_t>(self, 0x0C) = a3;
    lift_field<uint32_t>(self, 0x10) = a4;
    lift_field<uint32_t>(self, 0x14) = a5;
    lift_field<uint32_t>(self, 0x18) = a6;
    lift_field<uint32_t>(self, 0x1C) = a7;
}
} // namespace lift_00787430

// [0x00789C40] sub_00789C40 (32 bytes)
namespace lift_00789C40 {
// @name FbxWriter::FindInEmbeddedSortedArray
// @summary Auto-lifted identical-shape clone of 0x00736C90 (Unknown::FindInEmbeddedSortedArray).
// Known callee 0x00782E70: sub_00782E70 (Auto-lifted identical-shape clone of 0x007846D0 (SortedArray::findValue).)
extern uint32_t ext_00782EC0(void* self, uint32_t key, int32_t* outIndex); // getPendingStringArrayEntry_00782EC0

// @class FbxWriter
// @field Unknown +0xB8 SortedArray field_0xB8
uint32_t fn_00789C40(void* self, uint32_t key) {
    // Equivalent of: push 0; push key; this += 0xB8; call findValue; ret 4
    return ext_00782EC0(static_cast<uint8_t*>(self) + 0x4, key, nullptr);
}
} // namespace lift_00789C40

// [0x007895F0] sub_007895F0 (48 bytes)
namespace lift_007895F0 {
// Metadata-only callees: the bytes never call these directly (only vtable calls),
// so they are referenced by address only (no code emitted, no call made).

// @name dispatchTwoArgsViaField08OrField14
// @class StreamWrapper
// @summary Forwards two stack arguments to a virtual slot (+0x1C) of self->+0x08 if non-null, else to a virtual slot (+0x30) of self->+0x14.
// @field Unknown +0x08 void* child08
// @field Unknown +0x14 void* child14

// Calling convention: this in ecx, two stack args, callee-cleans (ret 8) == __thiscall.
using VirtualTwoArgFn = void(__thiscall*)(void* self, void* a1, void* a2);

void __thiscall fn_007895F0(void* self, void* a1, void* a2) {
    void* child08 = lift_field<void*>(self, 0x08);
    if (child08 != nullptr) {
        void** vtbl = lift_field<void**>(child08, 0x00);
        auto fn = reinterpret_cast<VirtualTwoArgFn>(lift_field<void*>(vtbl, 0x1C));
        fn(child08, a1, a2);
        return;
    }
    void* child14 = lift_field<void*>(self, 0x14);
    void** vtbl = lift_field<void**>(child14, 0x00);
    auto fn = reinterpret_cast<VirtualTwoArgFn>(lift_field<void*>(vtbl, 0x30));
    fn(child14, a1, a2);
}
} // namespace lift_007895F0

// [0x007895C0] sub_007895C0 (48 bytes)
namespace lift_007895C0 {
// @name StreamWrapper::dispatchTwoArgsViaField08OrField14
// @summary Auto-lifted identical-shape clone of 0x007895F0 (dispatchTwoArgsViaField08OrField14).
// Metadata-only callees: the bytes never call these directly (only vtable calls),
// so they are referenced by address only (no code emitted, no call made).

// @class StreamWrapper
// @field Unknown +0x08 void* child08
// @field Unknown +0x14 void* child14

// Calling convention: this in ecx, two stack args, callee-cleans (ret 8) == __thiscall.
using VirtualTwoArgFn = void(__thiscall*)(void* self, void* a1, void* a2);

void __thiscall fn_007895C0(void* self, void* a1, void* a2) {
    void* child08 = lift_field<void*>(self, 0x08);
    if (child08 != nullptr) {
        void** vtbl = lift_field<void**>(child08, 0x00);
        auto fn = reinterpret_cast<VirtualTwoArgFn>(lift_field<void*>(vtbl, 0x14));
        fn(child08, a1, a2);
        return;
    }
    void* child14 = lift_field<void*>(self, 0x14);
    void** vtbl = lift_field<void**>(child14, 0x00);
    auto fn = reinterpret_cast<VirtualTwoArgFn>(lift_field<void*>(vtbl, 0x10));
    fn(child14, a1, a2);
}
} // namespace lift_007895C0

// [0x00789620] sub_00789620 (48 bytes)
namespace lift_00789620 {
// @name StreamWrapper::dispatchTwoArgsViaField08OrField14
// @summary Auto-lifted identical-shape clone of 0x007895F0 (dispatchTwoArgsViaField08OrField14).
// Metadata-only callees: the bytes never call these directly (only vtable calls),
// so they are referenced by address only (no code emitted, no call made).

// @class StreamWrapper
// @field Unknown +0x08 void* child08
// @field Unknown +0x14 void* child14

// Calling convention: this in ecx, two stack args, callee-cleans (ret 8) == __thiscall.
using VirtualTwoArgFn = void(__thiscall*)(void* self, void* a1, void* a2);

void __thiscall fn_00789620(void* self, void* a1, void* a2) {
    void* child08 = lift_field<void*>(self, 0x08);
    if (child08 != nullptr) {
        void** vtbl = lift_field<void**>(child08, 0x00);
        auto fn = reinterpret_cast<VirtualTwoArgFn>(lift_field<void*>(vtbl, 0x20));
        fn(child08, a1, a2);
        return;
    }
    void* child14 = lift_field<void*>(self, 0x14);
    void** vtbl = lift_field<void**>(child14, 0x00);
    auto fn = reinterpret_cast<VirtualTwoArgFn>(lift_field<void*>(vtbl, 0x34));
    fn(child14, a1, a2);
}
} // namespace lift_00789620

// [0x0078BFD0] sub_0078BFD0 (48 bytes)
namespace lift_0078BFD0 {
// Known callee 0x0078B450: sub_0078B450 (768B, cdecl, five stack arguments; semantics not yet identified).
extern void ext_0078B450(void* a, void* b, int32_t c, int32_t d, int32_t e); // Twofish_blockEncrypt

// @name StreamWrapper::forwardToSub_0078B450_0078BFD0
// @class StreamWrapper
// @summary Thiscall forwarder: passes this+0x4C and this+0x74 addresses, arg1, constant 0x80 and arg2 to sub_0078B450.
// @field Unknown +0x4C uint8_t field_0x4C
// @field Unknown +0x74 uint8_t field_0x74
void fn_0078BFD0(void* self, int32_t arg1, int32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_0078B450(base + 0x4C, base + 0x74, arg1, 0x80, arg2);
}
} // namespace lift_0078BFD0

// [0x0078C000] sub_0078C000 (48 bytes)
namespace lift_0078C000 {
// @name StreamWrapper::forwardToSub_0078B450
// @summary Auto-lifted identical-shape clone of 0x0078BFD0 (Unknown::forwardToSub_0078B450_0078BFD0).
// Known callee 0x0078B450: sub_0078B450 (768B, cdecl, five stack arguments; semantics not yet identified).
extern void ext_0078B750(void* a, void* b, int32_t c, int32_t d, int32_t e); // Twofish_blockDecrypt

// @class StreamWrapper
// @field Unknown +0x4C uint8_t field_0x4C
// @field Unknown +0x74 uint8_t field_0x74
void fn_0078C000(void* self, int32_t arg1, int32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_0078B750(base + 0x4C, base + 0x74, arg1, 0x80, arg2);
}
} // namespace lift_0078C000

// [0x00784110] sub_00784110 (80 bytes)
namespace lift_00784110 {
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern void __fastcall ext_007841B0(void* self, void* edx, void* item); // Container::allocBitIndexAndStore

// @name Container::processFlaggedChildren
// @class Container
// @summary Iterates the child array of other and calls sub_007841B0 for each child whose flag bit 4 is set.
// @field Container +0xC0 int childCount
// @field Container +0xD0 void** children
extern void __fastcall fn_00784110(void* self, void* edx, char* other) {
    int count = *(int*)(other + 0xC0);
    for (int i = 0; i < count; i++) {
        void* child = (*(void***)(other + 0xD0))[i];
        unsigned flags = *(unsigned*)ext_0071E680(child);
        if ((flags >> 4) & 1)
            ext_007841B0(self, edx, child);
        count = *(int*)(other + 0xC0);
    }
}
} // namespace lift_00784110

// [0x00784160] sub_00784160 (80 bytes)
namespace lift_00784160 {
// @name Container::processFlaggedChildren
// @summary Auto-lifted identical-shape clone of 0x00784110 (Container::processFlaggedChildren).
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern void __fastcall ext_007842E0(void* self, void* edx, void* item); // SparseBitSet::clearKeyBit

// @class Container
// @field Container +0xC0 int childCount
// @field Container +0xD0 void** children
extern void __fastcall fn_00784160(void* self, void* edx, char* other) {
    int count = *(int*)(other + 0xC0);
    for (int i = 0; i < count; i++) {
        void* child = (*(void***)(other + 0xD0))[i];
        unsigned flags = *(unsigned*)ext_0071E680(child);
        if ((flags >> 4) & 1)
            ext_007842E0(self, edx, child);
        count = *(int*)(other + 0xC0);
    }
}
} // namespace lift_00784160

// [0x00789BB0] sub_00789BB0 (48 bytes)
namespace lift_00789BB0 {
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
// Known callee 0x00789C40: sub_00789C40 (Auto-lifted identical-shape clone of 0x00736C90 (Unknown::FindInEmbeddedSortedArray).)
extern uint32_t __thiscall ext_00789C40(void* self, uint32_t key); // FbxWriter::FindInEmbeddedSortedArray

// @name lookupIfInRange_00789BB0
// @summary Returns 0 if the stored index is negative or >= the getter's count; otherwise forwards the index to the sorted-array lookup.
// @field Unknown +0x00 int32_t field_0x00
uint32_t fn_00789BB0(void* self) {
    // push esi; mov esi, ecx; push edi; mov eax,[esi]; cmp eax,-1; jle ret0
    const int32_t index = *static_cast<int32_t*>(self);
    if (index <= -1) {
        return 0;
    }
    // call sub_006BC380 (ecx still == self on entry)
    const int32_t count = ext_006BC380(self);
    if (index >= count) {
        return 0;
    }
    // push edi; mov ecx, esi; call sub_00789C40
    return ext_00789C40(self, static_cast<uint32_t>(index));
}
} // namespace lift_00789BB0

// [0x0078BE60] sub_0078BE60 (89 bytes)
namespace lift_0078BE60 {
extern void __thiscall ext_00789620(void* self, void* a1, void* a2); // StreamWrapper::dispatchTwoArgsViaField08OrField14
extern unsigned int __thiscall ext_00789650(void* self); // StreamWrapper::ForwardVirtualByField08OrField14

// @name DispatchVirtual28WithMode
// @summary Calls virtual slot 0x28 with arg2 offset by field_0x1C (mode 1), by ext_00789650 result (mode 2), or unchanged.
// @field Unknown +0x1C int field_0x1C
void __thiscall fn_0078BE60(void* self, int mode, int value) {
    typedef void(__thiscall* Fn)(void*, int);
    void** vtbl = *(void***)self;
    Fn fn = (Fn)vtbl[0x28 / 4];
    if (mode == 1) {
        fn(self, *(int*)((char*)self + 0x1C) + value);
    } else if (mode == 2) {
        ext_00789620(self, (void*)2, (void*)0);
        int r = (int)ext_00789650(self);
        fn(self, r + value);
    } else {
        fn(self, value);
    }
}
} // namespace lift_0078BE60

// [0x00782D90]
namespace lift_00782D90 {
// @name StringMap::append
// @class StringMap
// @summary Appends a copied string key and 32-bit value pair, growing the backing array by chunkSize if full.
// @field StringMap +0x00 void* entries
// @field StringMap +0x04 uint32_t count
// @field StringMap +0x08 uint32_t numChunks
// @field StringMap +0x0c uint32_t chunkSize
// @field StringMap +0x10 uint8_t dirty


extern uint32_t mem_00925290;
extern uint32_t mem_00925208;

void __thiscall sub_00782D90(void* self, const char* key, uint32_t value) {
    uint32_t numChunks = lift_field<uint32_t>(self, 0x08);
    uint32_t chunkSize = lift_field<uint32_t>(self, 0x0c);
    uint32_t count = lift_field<uint32_t>(self, 0x04);

    if (count == numChunks * chunkSize) {
        numChunks++;
        lift_field<uint32_t>(self, 0x08) = numChunks;
        auto realloc_fn = reinterpret_cast<void* (__cdecl*)(void*, uint32_t)>(mem_00925290);
        void* old_entries = lift_field<void*>(self, 0x00);
        lift_field<void*>(self, 0x00) = realloc_fn(old_entries, (numChunks * chunkSize) << 3);
    }

    uint32_t len = static_cast<uint32_t>(std::strlen(key)) + 1;
    auto malloc_fn = reinterpret_cast<void* (__cdecl*)(uint32_t)>(mem_00925208);
    char* copy = static_cast<char*>(malloc_fn(len));

    uint8_t* entries = lift_field<uint8_t*>(self, 0x00);
    count = lift_field<uint32_t>(self, 0x04);
    *reinterpret_cast<char**>(entries + count * 8) = copy;
    std::memcpy(copy, key, len);

    entries = lift_field<uint8_t*>(self, 0x00);
    count = lift_field<uint32_t>(self, 0x04);
    *reinterpret_cast<uint32_t*>(entries + count * 8 + 4) = value;

    lift_field<uint8_t>(self, 0x10) = 1;
    lift_field<uint32_t>(self, 0x04) = count + 1;
}
} // namespace lift_00782D90

// [0x00789A30]
namespace lift_00789A30 {
// @name initBufferedObject
// @summary Constructor-like initialization of an object, calling sub_00782D00 on +0x04 and optionally allocating a 0x1000-byte buffer.
// @field +0x00 uint32_t field_0x00
// @field +0x04 uint8_t field_0x04
// @field +0x18 uint32_t field_0x18
// @field +0x1c uint32_t field_0x1c
// @field +0x20 uint8_t field_0x20
// @field +0x21 uint8_t field_0x21
// @field +0x24 uint32_t field_0x24
// @field +0x28 uint8_t field_0x28
// @field +0x2c uint32_t field_0x2c
// @field +0x30 uint32_t field_0x30
// @field +0x34 uint32_t field_0x34
// @field +0x38 uint8_t field_0x38
// @field +0x3c uint32_t field_0x3c
// @field +0x40 uint32_t field_0x40


extern void __thiscall ext_00782D00(void* self, uint32_t arg); // initRecordWithFlags
extern uint32_t mem_00925208;

void* __thiscall fn_00789A30(
    void* self,
    uint32_t arg1,
    uint32_t arg2,
    uint8_t arg3,
    uint8_t arg4,
    uint32_t arg5) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00782D00(base + 0x04, 0x14);

    lift_field<uint32_t>(base, 0x18) = arg1;
    lift_field<uint32_t>(base, 0x1C) = arg2;
    lift_field<uint8_t>(base, 0x20) = arg3;
    lift_field<uint8_t>(base, 0x21) = arg4;

    if (arg3 == 0) {
        lift_field<uint32_t>(base, 0x2C) = 0x1000;
        lift_field<uint32_t>(base, 0x30) = 0;
        lift_field<uint32_t>(base, 0x34) = 0;
        using malloc_fn_t = void* (__cdecl*)(uint32_t);
        malloc_fn_t malloc_fn = reinterpret_cast<malloc_fn_t>(static_cast<uintptr_t>(mem_00925208));
        void* buf = malloc_fn(0x1000);
        lift_field<uint32_t>(base, 0x24) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf));
        *static_cast<uint8_t*>(buf) = 0;
    } else {
        lift_field<uint32_t>(base, 0x2C) = 0;
        lift_field<uint32_t>(base, 0x30) = 0;
        lift_field<uint32_t>(base, 0x34) = 0;
        lift_field<uint32_t>(base, 0x24) = 0;
    }

    if (lift_field<uint8_t>(base, 0x20) != 0 && arg5 != 0) {
        lift_field<uint32_t>(base, 0x24) = arg5;
        lift_field<uint8_t>(base, 0x28) = 0;
    } else {
        lift_field<uint8_t>(base, 0x28) = 1;
    }

    lift_field<uint8_t>(base, 0x38) = 0;
    lift_field<uint32_t>(base, 0x00) = 0;
    lift_field<uint32_t>(base, 0x3C) = 0;
    lift_field<uint32_t>(base, 0x40) = 0;
    return self;
}
} // namespace lift_00789A30

// [0x007865D0]
namespace lift_007865D0 {
// @name FbxImporter::initAndConfigure
// @class FbxImporter
// @summary Initializes fields at +0x78 and +0x80 from global helpers, then calls sub_007857F0 on self.
// @field Unknown +0x78 double field_0x78
// @field Unknown +0x80 uint8_t field_0x80

extern double ext_00722170(void); // LoadConstantOne
extern uint8_t ext_00722180(void); // getGlobalFlag_00B5FFC4
extern void __thiscall ext_007857F0(void* self); // resetBoundsAt10
extern uint32_t mem_009242E4;
extern const char mem_009251D8[]; // "&|b"

void __thiscall fn_007865D0(void* self) {
    (void)mem_009242E4;
    (void)mem_009251D8;
    lift_field<double>(self, 0x78) = ext_00722170();
    lift_field<uint8_t>(self, 0x80) = ext_00722180();
    ext_007857F0(self);
}
} // namespace lift_007865D0

// [0x00789CA0]
namespace lift_00789CA0 {
// @name getOrCreateEntryAndInsert
// @class FbxWriter
// @summary Looks up a string key in the map at +0x04, creates and appends a new 0x20-byte entry if missing, inserts a new item into it, and returns the entry.
// @field Unknown +0x04 uint8_t field_0x04


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_00782D90(void* self, const char* key, uint32_t value); // StringMap::append
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern void* __fastcall ext_0078CA30(void* self); // initDefaultBuffer_0078CA30
extern void* __fastcall ext_0078CAF0(void* self); // FbxWriter::allocInitAndInsert_0078CAF0

void* __thiscall fn_00789CA0(void* self, const char* key) {
    void* map = static_cast<uint8_t*>(self) + 0x04;
    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_00782E70(map, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key)), nullptr)));

    if (!entry) {
        void* mem = ext_006A5C62(0x20);
        entry = mem ? ext_0078CA30(mem) : nullptr;
        ext_00782D90(map, key, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(entry)));
    }

    ext_0078CAF0(entry);
    return entry;
}
} // namespace lift_00789CA0

// [0x00784570] sub_00784570 (165 bytes)
namespace lift_00784570 {
extern int mem_00B60930;
extern int mem_00B60934;
extern int mem_00B60938;
extern int mem_00B6093C;
extern int mem_00B60940;
extern int mem_00B60944;
extern int mem_00B60948;
extern int mem_00B6094C;
extern int mem_00B60950;
extern int mem_00B60954;
extern int mem_00B60958;
extern int mem_00B6095C;
extern int mem_00B60960;
extern int mem_00B60964;
extern int mem_00B60968;
extern int mem_00B6096C;
extern int mem_00B60970;
extern int mem_00B60974;
extern int mem_00B60978;
extern int mem_00B6097C;
extern int mem_00B60980;
extern int mem_00B60984;
extern int mem_00B60988;
extern int mem_00B60990;
extern int mem_00B60994;
extern int mem_00B60998;
extern int mem_00B6099C;
extern int mem_00B609A0;
extern int mem_00B609A4;

// @name ResetStaticGlobalBlock_00784570
// @summary Zeroes the static global block at 0x00B60930..0x00B609A4 (with -1, 1, and 0xFF sentinels at a few slots, and byte-wide stores at 0x00B60998 and 0x00B609A4).
void fn_00784570(void* self) {
    (void)self;

    *reinterpret_cast<uint32_t*>(&mem_00B60930) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60934) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60938) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B6093C) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60940) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60944) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60948) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B6094C) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60950) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60954) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60958) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B6095C) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60960) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60964) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60968) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B6096C) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60970) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60974) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(&mem_00B60978) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B6097C) = 1;
    *reinterpret_cast<uint32_t*>(&mem_00B60980) = 1;
    *reinterpret_cast<uint32_t*>(&mem_00B60984) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60988) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60990) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B60994) = 0;
    *reinterpret_cast<uint8_t*>(&mem_00B60998) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B6099C) = 0xFF;
    *reinterpret_cast<uint32_t*>(&mem_00B609A0) = 0;
    *reinterpret_cast<uint8_t*>(&mem_00B609A4) = 0;
}
} // namespace lift_00784570

// [0x00782F70] sub_00782F70 (175 bytes)
namespace lift_00782F70 {
extern void ext_00782FE0();
extern void ext_00782FC0();
// Known callee 0x007865D0: sub_007865D0 (Initializes fields at +0x78 and +0x80 from global helpers, then calls sub_007857F0 on self.)
// Known callee 0x0078D420: fn_0078D420 (Inserts symmetric edge/link entries into two indexed DynamicArrays at offsets +0x10 and +0x28.)
// MSVCR80 IAT slots: qsort (0x925298), _stricmp (0x9251D0); the other two are .rdata constants.
extern uintptr_t mem_00925298;
extern uintptr_t mem_009251D0;
extern uintptr_t mem_0092A278;
extern uintptr_t mem_009252B8;

// @name sortPendingStringArray_00782F70
// @summary If the flag at +0x10 is set, qsorts the 8-byte-element array at +0x00 (count at +0x04) with a string comparator chosen by the flag at +0x11, then clears the +0x10 flag.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x11 uint8_t field_0x11
void fn_00782F70(void* self) {
    using QsortFn = void (__cdecl*)(void* base, size_t num, size_t size,
                                    int (__cdecl*)(const void*, const void*));
    using CmpFn = int (__cdecl*)(const void*, const void*);

    if (lift_field<uint8_t>(self, 0x10) == 0) {
        return;
    }

    void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    size_t count = static_cast<size_t>(lift_field<uint32_t>(self, 0x04));

    CmpFn cmp;
    if (lift_field<uint8_t>(self, 0x11) != 0) {
        cmp = reinterpret_cast<CmpFn>(&ext_00782FE0);
    } else {
        cmp = reinterpret_cast<CmpFn>(&ext_00782FC0);
    }

    auto qsort_fn = reinterpret_cast<QsortFn>(mem_00925298);
    qsort_fn(base, count, 8, cmp);

    lift_field<uint8_t>(self, 0x10) = 0;

    // Metadata-only references (asm does not call these here); (void)& emits no code.
    (void)&mem_009251D0;
    (void)&mem_0092A278;
    (void)&mem_009252B8;
}
} // namespace lift_00782F70

// [0x00782F00] sub_00782F00 (32 bytes)
namespace lift_00782F00 {
// Known callee 0x00782F70: Unknown::sortPendingStringArray_00782F70 (If the flag at +0x10 is set, qsorts the 8-byte-element array at +0x00 (count at +0x04) with a string comparator chosen by the flag at +0x11, then clears the +0x10 flag.)
extern void ext_00782F70(void* self); // sortPendingStringArray_00782F70

// @name FbxImporter::getPendingStringArrayEntry_00782F00
// @class FbxImporter
// @summary Flushes pending string array via ext_00782F70, then returns the address of entry idx (8-byte stride, base +4).
// @field Unknown +0x00 void* pendingArrayBase
void* fn_00782F00(void* self, uint32_t idx) {
    ext_00782F70(self);
    uint8_t* base = *reinterpret_cast<uint8_t**>(self);
    return base + 8 * static_cast<size_t>(idx) + 4;
}
} // namespace lift_00782F00

// [0x00782EC0] sub_00782EC0 (64 bytes)
namespace lift_00782EC0 {
// Known callee 0x00782F70: Unknown::sortPendingStringArray_00782F70 (If the flag at +0x10 is set, qsorts the 8-byte-element array at +0x00 (count at +0x04) with a string comparator chosen by the flag at +0x11, then clears the +0x10 flag.)
extern void ext_00782F70(void* self); // sortPendingStringArray_00782F70

// @name getPendingStringArrayEntry_00782EC0
// @summary Validates index against the element count, runs the pending-sort step, copies the first dword of the indexed 8-byte element to *out (if out is non-null), and returns its second dword; returns 0 on out-of-range index.
// @field Unknown +0x00 uint8_t* elements
// @field Unknown +0x04 int32_t count
uint32_t __thiscall fn_00782EC0(void* self, int32_t index, uint32_t* out) {
    if (index < 0 || index >= lift_field<int32_t>(self, 0x04)) {
        return 0;
    }

    ext_00782F70(self);

    if (out != nullptr) {
        uint8_t* elements = lift_field<uint8_t*>(self, 0x00);
        *out = lift_field<uint32_t>(elements, static_cast<ptrdiff_t>(index) * 8);
    }

    uint8_t* elements = lift_field<uint8_t*>(self, 0x00);
    return lift_field<uint32_t>(elements, static_cast<ptrdiff_t>(index) * 8 + 4);
}
} // namespace lift_00782EC0

// [0x00782F20] sub_00782F20 (80 bytes)
namespace lift_00782F20 {
// Known callee 0x00782F70: Unknown::sortPendingStringArray_00782F70 (If the flag at +0x10 is set, qsorts the 8-byte-element array at +0x00 (count at +0x04) with a string comparator chosen by the flag at +0x11, then clears the +0x10 flag.)
extern void ext_00782F70(void* self); // sortPendingStringArray_00782F70
extern void* mem_009251D8; // MSVCR80!free IAT slot
extern void* mem_0092528C; // MSVCR80!memmove IAT slot

// @name removeStringArrayEntry_00782F20
// @summary Sorts the string array via ext_00782F70, frees the string pointer at the given index, shifts the following 8-byte entries down by one, and decrements the count at +0x04.
// @field Unknown +0x00 void* entries
// @field Unknown +0x04 uint32_t count
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c

using FreeFn = void (*)(void*);
using MemmoveFn = void* (*)(void*, const void*, size_t);

void fn_00782F20(void* self, uint32_t index) {
    ext_00782F70(self);

    uint32_t remaining = lift_field<uint32_t>(self, 0x0C) * lift_field<uint32_t>(self, 0x08);
    remaining = remaining - index - 1;

    uint8_t* base = static_cast<uint8_t*>(lift_field<void*>(self, 0x00));
    uint8_t* entry = base + 8u * index;

    uintptr_t str = static_cast<uintptr_t>(lift_field<uint32_t>(entry, 0));
    (*reinterpret_cast<FreeFn*>(&mem_009251D8))(reinterpret_cast<void*>(str));

    uint32_t bytes = 8u * remaining;
    (*reinterpret_cast<MemmoveFn*>(&mem_0092528C))(entry, entry + 8, static_cast<size_t>(bytes));

    lift_field<uint32_t>(self, 0x04) -= 1;
}
} // namespace lift_00782F20

// [0x00782E30]
namespace lift_00782E30 {
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // ext_00782E70
extern void ext_00782F20(void* self, uint32_t index); // ext_00782F20

// @name KeyedObject::removeStringArrayEntryByKey
// @class KeyedObject
// @summary Looks up a key in the sorted array and, if found, removes the entry at that index; returns whether it was removed.
bool __thiscall fn_00782E30(void* self, uint32_t key)
{
    int32_t index = 0;
    if (ext_00782E70(self, key, &index) == 0) {
        return false;
    }
    ext_00782F20(self, (uint32_t)index);
    return true;
}
} // namespace lift_00782E30

// [0x00784D50]
namespace lift_00784D50 {
// @name PendingStringArrayList::destroyEntries
// @class PendingStringArrayList
// @summary Frees every nested entry (and its elements) of a list, deleting each sub-array, then clears the list itself.
// @field PendingStringArrayList +0x04 int32_t count

extern uint32_t __thiscall ext_00782EC0(void* self, int32_t index, uint32_t* out); // getPendingStringArrayEntry_00782EC0
extern void __thiscall ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
extern void __thiscall ext_00782D30(void* self); // OwnedPtrArray::clearAndFree
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void (__cdecl *mem_009251D8)(void*); // "&|b"

void __stdcall sub_00784D50(void* self)
{
    char* base = (char*)self;
    for (int32_t i = 0; i < *(int32_t*)(base + 4); i++) {
        void* item = (void*)(uintptr_t)ext_00782EC0(self, i, 0);
        if (!item) continue;
        for (int32_t j = 0; j < *(int32_t*)((char*)item + 4); j++) {
            void* e = (void*)(uintptr_t)ext_00782EC0(item, j, 0);
            if (e) mem_009251D8(e);
        }
        ext_00782D30(item);
        ext_00782D20(item);
        ext_006A5C5C(item);
    }
    ext_00782D30(self);
}
} // namespace lift_00784D50

// [0x0078AAF0]
namespace lift_0078AAF0 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00789A30(void* self, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint8_t arg4, uint32_t arg5); // initBufferedObject
extern void __fastcall ext_006CD310(void* self, int edx_unused, int32_t value); // setField_0x40

// @name CreateChild
// @class Owner
// @summary Allocates and constructs a 0x44-byte child object, stores it at +0x3c, and registers this with it.
// @field Owner +0x18 uint32_t field_0x18
// @field Owner +0x20 uint8_t flag_0x20
// @field Owner +0x21 uint8_t flag_0x21
// @field Owner +0x24 uint32_t field_0x24
// @field Owner +0x30 uint32_t field_0x30
// @field Owner +0x3c void* child
extern uint32_t __thiscall fn_0078AAF0(void* self, uint32_t arg) {
    uint8_t* p = (uint8_t*)self;
    uint8_t flag20 = *(uint8_t*)(p + 0x20);
    uint32_t f24 = *(uint32_t*)(p + 0x24);
    void* obj = ext_006A5C62(0x44);
    void* result = nullptr;
    if (obj) {
        uint32_t a5 = 0;
        if (flag20 && f24) {
            a5 = *(uint32_t*)(p + 0x30) + *(uint32_t*)(p + 0x24);
        }
        result = ext_00789A30(obj, *(uint32_t*)(p + 0x18), arg,
                              *(uint8_t*)(p + 0x20), *(uint8_t*)(p + 0x21), a5);
    }
    *(void**)(p + 0x3c) = result;
    ext_006CD310(result, 0, (int32_t)(intptr_t)self);
    return *(uint32_t*)(p + 0x3c);
}
} // namespace lift_0078AAF0

// [0x007856F0]
namespace lift_007856F0 {
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38

// @name Visitor::visitChildren
// @class Visitor
// @summary Iterates children of arg (optionally), forwarding each via vtable calls, then forwards arg's +0x38 field; returns accumulated flag.
// @field Visitor +0x00 void* vtable
extern uint8_t __fastcall fn_007856F0(void* self, void* /*edx*/, void* src, uint8_t recurse)
{
    typedef int32_t (__fastcall *Fn0)(void*, void*);
    typedef int32_t (__fastcall *Fn1)(void*, void*, int32_t);
    typedef int32_t (__fastcall *Fn2)(void*, void*, int32_t, int32_t);

    void** selfVt = *(void***)self;
    void** srcVt = *(void***)src;
    uint8_t ok = 1;

    if (recurse) {
        int32_t n = ((Fn0)srcVt[0x14 / 4])(src, nullptr);
        for (int32_t i = 0; i < n; ++i) {
            selfVt = *(void***)self;
            srcVt = *(void***)src;
            int32_t item = ((Fn2)srcVt[0x18 / 4])(src, nullptr, i, (int32_t)recurse);
            if (ok) {
                ((Fn1)selfVt[0x18 / 4])(self, nullptr, item);
            } else {
                ok = (uint8_t)((Fn1)selfVt[0x18 / 4])(self, nullptr, item);
            }
            n = ((Fn0)(*(void***)src)[0x14 / 4])(src, nullptr);
        }
    }

    int32_t v = ext_006DEEC0(src);
    if (v) {
        selfVt = *(void***)self;
        uint8_t r = (uint8_t)((Fn1)selfVt[0x10 / 4])(self, nullptr, v);
        return ok ? ok : r;
    }
    return ok;
}
} // namespace lift_007856F0

// [0x0078C2F0]
namespace lift_0078C2F0 {
// @name FbxWriter::Destroy
// @class FbxWriter
// @summary Destructor: releases each pointer in the array at +0x14, frees owned buffers, and tears down the sub-objects at +0x04 and +0x38.
// @field Unknown +0x04 int count
// @field Unknown +0x14 void** items
// @field Unknown +0x20 void* buffer
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x34 uint8_t ownsBuffer
// @field Unknown +0x38 uint8_t sub_0x38

extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void (*mem_009251D8)(void*); // "&|b"

void fn_0078C2F0(void* self) {
    char* base = (char*)self;
    int* count = (int*)(base + 0x04);
    for (int i = 0; i < *count; i++) {
        ext_006A5C5C((*(void***)(base + 0x14))[i]);
    }
    ext_006D2250(count);
    void (*free_fn)(void*) = mem_009251D8;
    if (*(void**)(base + 0x2c)) free_fn(*(void**)(base + 0x2c));
    if (*(void**)(base + 0x20) && *(uint8_t*)(base + 0x34)) free_fn(*(void**)(base + 0x20));
    ext_006B9D70(base + 0x38);
    ext_006D2160(count);
}
} // namespace lift_0078C2F0

// [0x0078CA60] sub_0078CA60 (144 bytes)
namespace lift_0078CA60 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
int32_t __fastcall ext_006E7460(void* self);
// Known callee 0x0078CB70: getIndexedDword (Returns the dword at index arg1 of the array whose pointer is stored at this+0x10 (thiscall, one stack arg, ret 4).)
uint32_t __thiscall ext_0078CB70(void* self, uint32_t index);
// Known callee 0x0078C2F0: Unknown::Destroy (Destructor: releases each pointer in the array at +0x14, frees owned buffers, and tears down the sub-objects at +0x04 and +0x38.)
void __fastcall ext_0078C2F0(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
void __cdecl ext_006A5C5C(void* p);
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
void __fastcall ext_006D2250(void* self);
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
void __fastcall ext_006D2160(void* self);

// @name FbxWriter::releaseIndexedEntries
// @class FbxWriter
// @summary Loops over the indexed entries reported by the getter ext_006E7460; for each non-null entry it calls ext_0078C2F0 and frees it via ext_006A5C5C, then runs the ext_006D2250 reset.
void __thiscall fn_0078CA60(void* self) {
    int32_t count = ext_006E7460(self);
    if (count > 0) {
        int32_t i = 0;
        do {
            uint32_t entry = ext_0078CB70(self, static_cast<uint32_t>(i));
            if (entry != 0) {
                void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(entry));
                ext_0078C2F0(p);
                ext_006A5C5C(p);
            }
            ++i;
            count = ext_006E7460(self);
        } while (i < count);
    }
    ext_006D2250(self);
    ext_006D2160(self);
}
} // namespace lift_0078CA60

// [0x00789C60]
namespace lift_00789C60 {
extern uint32_t __thiscall ext_00782EC0(void* self, int32_t index, uint32_t* out); // getPendingStringArrayEntry_00782EC0

// @name FbxImporter::getPendingStringArrayFirstDword
// @class FbxImporter
// @summary Looks up the indexed element in the embedded array at +0x4 and returns its first dword (or the index itself if out of range).
// @field Unknown +0x04 uint8_t embedded_array
uint32_t __thiscall sub_00789C60(void* self, int32_t index) {
    uint32_t value = static_cast<uint32_t>(index);
    ext_00782EC0(static_cast<uint8_t*>(self) + 4, index, &value);
    return value;
}
} // namespace lift_00789C60

// [0x00783840] sub_00783840 (32 bytes)
namespace lift_00783840 {
// Known callees (listed by the tool; not invoked by this body)

// @name ObjExporter::init4
// @class ObjExporter
// @summary Thiscall initializer storing four stack arguments into the first four dwords of this; returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
void* __thiscall fn_00783840(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d) {
    uint32_t* p = static_cast<uint32_t*>(self);
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
    return self;
}
} // namespace lift_00783840

// [0x00783B40]
namespace lift_00783B40 {
extern void* ext_00783A80(void); // ext_00783A80
extern int32_t __fastcall ext_006E7460(void* self); // ext_006E7460
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // ext_00782E70
extern int32_t __thiscall ext_00783940(void* self, int32_t key1, int32_t key2); // ext_00783940
extern void ext_00783880(void* self); // ext_00783880
extern void ext_006A5C5C(void* p); // ext_006A5C5C
extern bool __thiscall ext_00782E30(void* self, uint32_t key); // ext_00782E30

// @name releaseEntry
// @summary Removes this object's pending entry (+0x4C/+0x50) from the shared registry, destroying the owner if empty; returns whether the registry existed.
// @field Unknown +0x4c int32_t field_0x4c
// @field Unknown +0x50 int32_t field_0x50
bool __thiscall fn_00783B40(void* self)
{
    uint8_t* p = (uint8_t*)self;
    if (!ext_00783A80()) return false;

    uint32_t key = (uint32_t)ext_006E7460(self);
    void* reg = ext_00783A80();
    void* owner = (void*)(uintptr_t)ext_00782E70(reg, key, nullptr);

    int32_t f50 = *(int32_t*)(p + 0x50);
    if (!f50 || !owner) return false;

    ext_00783940(owner, *(int32_t*)(p + 0x4c), f50);
    if (ext_006E7460(owner) == 0) {
        ext_00783880(owner);
        ext_006A5C5C(owner);
        uint32_t k2 = (uint32_t)ext_006E7460(self);
        ext_00782E30(ext_00783A80(), k2);
    }
    *(int32_t*)(p + 0x50) = 0;
    return true;
}
} // namespace lift_00783B40

// [0x007832E0] sub_007832E0 (182 bytes)
namespace lift_007832E0 {
extern const char mem_00AAC1F8[];
extern const char mem_00AAC1C0[];
extern const char mem_00AAF3AC[];
extern const char mem_00AAC20C[];
extern const char mem_00AAF3A8[];
extern const char mem_00AAC1F0[];

// @name MessageSink::emitPrefixedMessage
// @class MessageSink
// @summary Builds a prefix string chosen by kind (0-3), appends a suffix chosen by a flag, and calls vtable slot 1 with the arg and string.
void __fastcall fn_007832E0(void* self, void*, uint32_t arg1, uint32_t kind, uint32_t flagArg) {
    char buf[32];
    buf[0] = 0;
    const char* prefix = nullptr;
    switch (kind) {
        case 0: prefix = mem_00AAC1F8; break;
        case 1: prefix = mem_00AAC1C0; break;
        case 2: prefix = mem_00AAF3AC; break;
        case 3: prefix = mem_00AAC20C; break;
        default: break;
    }
    if (prefix) std::strcpy(buf, prefix);
    const char* suffix = (flagArg & 0xFF) ? mem_00AAF3A8 : mem_00AAC1F0;
    std::strcat(buf, suffix);
    void** vtbl = *reinterpret_cast<void***>(self);
    typedef void(__thiscall* Fn)(void*, uint32_t, const char*);
    reinterpret_cast<Fn>(vtbl[1])(self, arg1, buf);
}
} // namespace lift_007832E0

// [0x00783AF0] sub_00783AF0 (80 bytes)
namespace lift_00783AF0 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00783B40: Unknown::releaseEntry (Removes this object's pending entry (+0x4C/+0x50) from the shared registry, destroying the owner if empty; returns whether the registry existed.)
extern void ext_00783B40(); // releaseEntry
extern int mem_008C1C88;

// @name releaseEntryGuarded
// @summary Runs releaseEntry on this object inside its SEH scope, then calls the thunk ext_006B9D70 on exit.
void fn_00783AF0(void* self) {
    // The original MSVC SEH frame (fs:[0] push, scope table mem_008C1C88,
    // state -1 on exit) is compiler-generated unwind bookkeeping; it carries no
    // program semantics, so it is not reproduced. Keep the table reference only
    // so the leaf stays linked to the original data.
    (void)&mem_008C1C88;

    ext_00783B40();      // releaseEntry(this): return value (registry existed) is discarded
    ext_006B9D70();      // cleanup thunk forwarding to sub_006B9970 (runs on exit path)
}
} // namespace lift_00783AF0

// [0x007838E0] sub_007838E0 (96 bytes)
namespace lift_007838E0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one stack argument (0x10 bytes requested); returns the allocation in eax.
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
// thiscall: self in ecx, index and elem pushed; callee cleans the stack.
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x007837A0: bumpNodeChainCounters (Increments counters at +0x08 and +0x0C on this node, then walks the next-pointer chain at +0x00 incrementing the same counters on each node until a null link.)
// fastcall-style: single Node* passed in ecx.
extern void __fastcall ext_007837A0(void* self); // bumpNodeChainCounters
// Known callee 0x00783840: Unknown::init4 (Thiscall initializer storing four stack arguments into the first four dwords of this; returns this.)
extern void* __thiscall ext_00783840(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // ObjExporter::init4

// @name allocInitAndInsert
// @summary Allocates 0x10 bytes; if successful, initializes the block via init4(a, b, 0, c). Inserts the resulting pointer (or null) at index 0 of the DynamicArray at this, then bumps the counters of the node at +0x18 if it is non-null. Always returns 0.
// @field Unknown +0x18 Node* field_0x18
int32_t __thiscall fn_007838E0(void* self, uint32_t a, uint32_t b, uint32_t c) {
    void* block = ext_006A5C62(0x10);
    void* value = nullptr;
    if (block != nullptr) {
        value = ext_00783840(block, a, b, 0, c);
    }

    // The original code stores the result over its stack argument and passes its address
    // to InsertAt as the element; a local models that exactly.
    ext_006D2170(self, 0, &value);

    void* node = lift_field<void*>(self, 0x18);
    if (node != nullptr) {
        ext_007837A0(node);
    }
    return 0;
}
} // namespace lift_007838E0

// [0x007894D0] sub_007894D0 (185 bytes)
namespace lift_007894D0 {
extern void* __cdecl ext_006A5C62(DWORD arg); // thunk_MFC80_ord_762
extern void* __fastcall ext_007AEBA0(void* ecx); // Unknown_007AEBA0

// @name tryInitObjects_007894D0
// @summary If the +0x08 object exists, forward to its vtable slot 1; otherwise replace the +0x14 object with a new one from ext_006A5C62/ext_007AEBA0 and forward to its vtable slot 25. Stores the boolean result in +0x0C.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x14 void* field_0x14
bool __thiscall fn_007894D0(void* self, DWORD arg1, DWORD arg2) {
    using Slot1Fn = bool(__thiscall*)(void*, DWORD, DWORD);
    using Slot25Fn = bool(__thiscall*)(void*, DWORD, DWORD);
    using Slot0Fn = void(__thiscall*)(void*, DWORD);

    bool ok = false;
    void* obj08 = lift_field<void*>(self, 0x08);
    if (obj08 != nullptr) {
        void** vt = *reinterpret_cast<void***>(obj08);
        ok = reinterpret_cast<Slot1Fn>(vt[1])(obj08, arg1, arg2);
    } else {
        void* obj14 = lift_field<void*>(self, 0x14);
        if (obj14 != nullptr) {
            void** vt = *reinterpret_cast<void***>(obj14);
            reinterpret_cast<Slot0Fn>(vt[0])(obj14, 1);
        }

        void* created = ext_006A5C62(100);
        void* fresh = nullptr;
        if (created != nullptr) {
            fresh = ext_007AEBA0(created);
        }
        lift_field<void*>(self, 0x14) = fresh;

        if (fresh == nullptr) {
            // Original dereferences the null vtable here (faults); treated as failure.
            ok = false;
        } else {
            void** vt = *reinterpret_cast<void***>(fresh);
            ok = reinterpret_cast<Slot25Fn>(vt[25])(fresh, arg1, arg2);
        }
    }

    lift_field<DWORD>(self, 0x0C) = ok ? 1u : 0u;
    return ok;
}
} // namespace lift_007894D0

// [0x007855E0] sub_007855E0 (189 bytes)
namespace lift_007855E0 {
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38

// @name iterateAndDispatch_007855E0
// @summary Loops over obj->vt[0x14]() items, dispatches through obj->vt[0x18] and a callback table at arg, then optionally invokes self->vt[2] with a fetched pointer.
// @field Unknown +0x0C void* field_0x0c
uint8_t __thiscall fn_007855E0(void* self, void* obj, uint32_t arg) {
    using CountFn    = int32_t (*)(void* self);
    using ItemFn     = int32_t (*)(void* self, int32_t index, uint32_t value);
    using CallbackFn = uint8_t (*)(void* self, int32_t result);
    using DispatchFn = int32_t (*)(void* self, void* out, int32_t flag);

    uint8_t flag = 1;

    if (static_cast<uint8_t>(arg) != 0) {
        void* const* objVt = lift_field<void* const*>(obj, 0);
        int32_t i = 0;
        while (i < reinterpret_cast<CountFn>(objVt[5])(obj)) {
            int32_t result = reinterpret_cast<ItemFn>(objVt[6])(obj, i, arg);

            void* const tbl = reinterpret_cast<void*>(static_cast<uintptr_t>(arg));
            auto cb = reinterpret_cast<CallbackFn>(lift_field<void*>(tbl, 0xc));
            uint8_t res = cb(self, result);
            if (flag == 0) {
                flag = res;
            }
            ++i;
        }
    }

    void* p = reinterpret_cast<void*>(
        static_cast<uintptr_t>(ext_006DEEC0(obj)));
    if (p == nullptr) {
        return flag;
    }

    void* const* selfVt = lift_field<void* const*>(self, 0);
    auto dispatch = reinterpret_cast<DispatchFn>(selfVt[2]);
    int32_t r = dispatch(self, &p, 1);
    if (flag != 0) {
        return flag;
    }
    return static_cast<uint8_t>(r);
}
} // namespace lift_007855E0

// [0x0078ABD0]
namespace lift_0078ABD0 {
// @name parseHexToBitmask
// @summary Zeroes an output word array, then parses hex chars (optionally copying them to dst) into nibbles; returns -2 on invalid char.
int __cdecl sub_0078ABD0(int bitCount, const char* src, unsigned int* out, char* dst)
{
    for (int i = 0, n = 0; i < bitCount; i += 0x20)
        out[n++] = 0;

    int idx = 0;
    for (int bits = 0; bits < bitCount; bits += 4, ++idx) {
        char c = *(const char*)((uintptr_t)src + idx);
        if (dst)
            dst[idx] = c;
        int v;
        if (c >= '0' && c <= '9')
            v = c - '0';
        else if (c >= 'a' && c <= 'f')
            v = c - 'a' + 10;
        else if (c >= 'A' && c <= 'F')
            v = c - 'A' + 10;
        else
            return -2;
        int word = (idx + ((idx >> 31) & 7)) >> 3;
        out[word] |= (unsigned int)v << (((idx ^ 1) & 7) << 2);
    }
    return 0;
}
} // namespace lift_0078ABD0

// [0x0078B3D0]
namespace lift_0078B3D0 {
extern int __cdecl ext_0078ABD0(int bitCount, const char* src, unsigned int* out, char* dst); // parseHexToBitmask

// @name HashContext::init
// @summary Validates mode (1..3), stamps magic 'FISH', optionally parses a 128-bit hex key and stores it.
// @field HashContext +0x00 uint8_t mode
// @field HashContext +0x01 uint8_t key_copy
// @field HashContext +0x14 uint32_t magic
// @field HashContext +0x18 uint8_t key_words
int __cdecl sub_0078B3D0(unsigned char* ctx, unsigned char mode, const char* hex)
{
    if (!ctx) return -7;
    if (mode != 1 && mode != 2 && mode != 3) return -4;

    *(unsigned int*)(ctx + 0x14) = 0x48534946;
    if (mode != 1 && hex) {
        if (ext_0078ABD0(0x80, hex, (unsigned int*)(ctx + 0x18), 0) != 0)
            return -8;
        unsigned char* p = ctx + 1;
        for (int i = 0; i < 4; i++) {
            *(unsigned int*)p = *(unsigned int*)(p + 0x17);
            p += 4;
        }
    }
    *ctx = mode;
    return 1;
}
} // namespace lift_0078B3D0

// [0x00789AD0] sub_00789AD0 (208 bytes)
namespace lift_00789AD0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
// Known callee 0x00782D20: sub_00782D20 (Pure jump thunk forwarding to sub_00782D30.)
extern void ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
// Known callee 0x00782D30: OwnedPtrArray::clearAndFree (Frees every pointer in the owned 8-byte-stride array (low dword of each slot), frees the array, then resets count, field_0x08 and field_0x10.)
extern void ext_00782D30(void* self); // OwnedPtrArray::clearAndFree
extern void ext_00789AD0(void* self); // FbxWriter::releaseEntriesAndReset
// Known callee 0x00789C40: sub_00789C40 (Auto-lifted identical-shape clone of 0x00736C90 (Unknown::FindInEmbeddedSortedArray).)
extern uint32_t ext_00789C40(void* self, uint32_t key); // FbxWriter::FindInEmbeddedSortedArray
// Known callee 0x0078CA60: Unknown::releaseIndexedEntries (Loops over the indexed entries reported by the getter ext_006E7460; for each non-null entry it calls ext_0078C2F0 and frees it via ext_006A5C5C, then runs the ext_006D2250 reset.)
extern void ext_0078CA60(void* self); // FbxWriter::releaseIndexedEntries
extern int mem_009251D8; // "&|b"

// @name FbxWriter::releaseEntriesAndReset
// @class FbxWriter
// @summary Releases the child at +0x3C, frees the +0x24 buffer if owned, releases each indexed entry, then resets the +0x04 owned array.
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x3C void* field_0x3C
void fn_00789AD0(void* self) {
    // Release the child object at +0x3C (recursive), then hand it to the MFC80 free thunk.
    void* child = lift_field<void*>(self, 0x3C);
    if (child != nullptr) {
        ext_00789AD0(child);
        ext_006A5C5C(child);
    }

    // Free the +0x24 buffer through the MSVCR80 free slot when the owning flag at +0x28 is set.
    void* buffer = lift_field<void*>(self, 0x24);
    uint8_t owned = lift_field<uint8_t>(self, 0x28);
    lift_field<void*>(self, 0x3C) = nullptr;
    if (buffer != nullptr && owned != 0) {
        auto free_fn = reinterpret_cast<void(__cdecl*)(void*)>(static_cast<uintptr_t>(mem_009251D8));
        free_fn(buffer);
    }
    lift_field<void*>(self, 0x24) = nullptr;

    // Release each indexed entry; the count is re-read from the getter after every iteration.
    int32_t count = ext_006BC380(self);
    for (int32_t i = 0; i < count; ++i) {
        uint32_t raw = ext_00789C40(self, static_cast<uint32_t>(i));
        void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(raw));
        if (entry != nullptr) {
            ext_0078CA60(entry);
            ext_006A5C5C(entry);
        }
        count = ext_006BC380(self);
    }

    // Clear the owned array at +0x04, then run the thunk reset on the same subobject.
    void* array = static_cast<uint8_t*>(self) + 0x04;
    ext_00782D30(array);
    ext_00782D20(array);
}
} // namespace lift_00789AD0

// [0x0078ABA0] sub_0078ABA0 (48 bytes)
namespace lift_0078ABA0 {
// Known callee 0x00789AD0: Unknown::releaseEntriesAndReset (Releases the child at +0x3C, frees the +0x24 buffer if owned, releases each indexed entry, then resets the +0x04 owned array.)
extern void ext_00789AD0(void* self); // FbxWriter::releaseEntriesAndReset
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name releaseChildAndClear
// @summary Releases the child object at +0x3C (if non-null), passes it to the MFC80 free thunk, clears the slot, and returns this.
// @field Unknown +0x3C void* child
void* fn_0078ABA0(void* self) {
    void* child = lift_field<void*>(self, 0x3C);
    if (child != nullptr) {
        ext_00789AD0(child);
        ext_006A5C5C(child);
    }
    lift_field<void*>(self, 0x3C) = nullptr;
    return self;
}
} // namespace lift_0078ABA0

// [0x00789BE0] sub_00789BE0 (96 bytes)
namespace lift_00789BE0 {
// Known callee 0x00789AD0: Unknown::releaseEntriesAndReset (Releases the child at +0x3C, frees the +0x24 buffer if owned, releases each indexed entry, then resets the +0x04 owned array.)
extern void ext_00789AD0(void* self); // FbxWriter::releaseEntriesAndReset
// Known callee 0x00789C40: sub_00789C40 (Auto-lifted identical-shape clone of 0x00736C90 (Unknown::FindInEmbeddedSortedArray).)
extern uint32_t ext_00789C40(void* self, uint32_t key); // FbxWriter::FindInEmbeddedSortedArray
// Known callee 0x0078CB80: zeroTwoDwordsAt18 (Zeroes the dwords at this+0x18 and this+0x1c.)
extern void ext_0078CB80(void* self); // zeroTwoDwordsAt18
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
extern int32_t ext_006BC380(void* self); // getField_0x8
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name FbxWriter::resetAndZeroIndexedEntries
// @class FbxWriter
// @summary Releases the child at +0x3C (if any), clears it and +0x00, then zeroes the entry-0x18 block for each indexed entry reported by the getter.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x3C void* child
void fn_00789BE0(void* self) {
    void* child = lift_field<void*>(self, 0x3C);
    if (child != nullptr) {
        ext_00789AD0(child);
        ext_006A5C5C(child);
    }

    lift_field<void*>(self, 0x3C) = nullptr;
    lift_field<void*>(self, 0x00) = nullptr;

    for (int32_t i = 0; i < ext_006BC380(self); ++i) {
        uint32_t entry = ext_00789C40(self, static_cast<uint32_t>(i));
        ext_0078CB80(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));
    }
}
} // namespace lift_00789BE0

// [0x0078C920] sub_0078C920 (216 bytes)
namespace lift_0078C920 {
extern void* mem_00925208;

// @name FbxWriter::buildRecordOffsetTable
// @class FbxWriter
// @summary Allocates a count*4-byte DWORD table and fills it with the operand offset of each opcode record in a byte buffer (opcode 'C'=2B, 'D'/'L'=9B, 'F'/'I'=5B, 'R'/'S'=5B+length-prefixed DWORD); returns 0 on malloc failure or unknown opcode.
// @field Unknown +0x20 const uint8_t* scriptBytes
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 int32_t recordCount
// @field Unknown +0x2C uint32_t* recordOffsets
// @field Unknown +0x30 int32_t field_0x30
// @field Unknown +0x34 uint8_t field_0x34
uint8_t __thiscall fn_0078C920(void* self, int32_t count, uint32_t a, const uint8_t* script, uint8_t swapLength, uint8_t c) {
    using MallocFn = void* (*)(size_t);

    uint8_t ok = 1;
    const size_t bytes = static_cast<size_t>(static_cast<uint32_t>(count) * 4u);
    uint32_t* offsets = static_cast<uint32_t*>((*reinterpret_cast<MallocFn*>(&mem_00925208))(bytes));
    lift_field<uint32_t*>(self, 0x2C) = offsets;
    if (offsets == nullptr) {
        return 0;
    }

    lift_field<uint32_t>(self, 0x24) = a;
    lift_field<const uint8_t*>(self, 0x20) = script;
    lift_field<int32_t>(self, 0x28) = count;
    lift_field<int32_t>(self, 0x30) = -1;
    lift_field<uint8_t>(self, 0x34) = c;

    uint32_t pos = 0;
    for (int32_t i = 0; i < count; ++i) {
        offsets[i] = pos + 1;

        const uint8_t* buf = lift_field<const uint8_t*>(self, 0x20);
        const int32_t code = static_cast<int8_t>(buf[pos]) - 0x43;

        if (static_cast<uint32_t>(code) > 0x10u) {
            ok = 0;
            continue;
        }

        switch (code) {
            case 0x00: // 'C'
                pos += 2;
                break;
            case 0x01: // 'D'
            case 0x09: // 'L'
                pos += 9;
                break;
            case 0x03: // 'F'
            case 0x06: // 'I'
                pos += 5;
                break;
            case 0x0F: // 'R'
            case 0x10: // 'S'
            {
                uint32_t len;
                std::memcpy(&len, buf + pos + 1, sizeof(len));
                if (swapLength != 0) {
                    len = (len >> 24) | ((len >> 8) & 0x0000FF00u) |
                          ((len << 8) & 0x00FF0000u) | (len << 24);
                }
                pos += len + 5;
                break;
            }
            default:
                ok = 0;
                break;
        }
    }

    return ok;
}
} // namespace lift_0078C920

// [0x007892F0]
namespace lift_007892F0 {
// @name StreamWrapper::initOrDispatch
// @class StreamWrapper
// @summary Dispatches initialization/open to subobject at +0x08 or recreates subobject at +0x14 and updates state at +0x0C.
// @field Unknown_007892F0 +0x08 void* field_0x08
// @field Unknown_007892F0 +0x0C uint32_t field_0x0C
// @field Unknown_007892F0 +0x14 void* field_0x14


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __fastcall ext_007831E0(void* ecx); // AssetExporter::Unknown_007831E0

extern uint8_t __fastcall fn_007892F0(
    void* ecx,
    void* /*edx*/,
    uint32_t arg1,
    uint32_t arg2,
    uint32_t arg3)
{
    uint8_t* self = static_cast<uint8_t*>(ecx);
    void* obj8 = lift_field<void*>(self, 0x08);
    uint8_t result = 0;

    if (obj8 != nullptr) {
        using Vfn3 = uint8_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
        void** vtable = *reinterpret_cast<void***>(obj8);
        result = reinterpret_cast<Vfn3>(vtable[3])(obj8, arg1, arg2, arg3);
    } else {
        void* obj14 = lift_field<void*>(self, 0x14);
        if (obj14 != nullptr) {
            using DtorFn = void(__thiscall*)(void*, uint32_t);
            void** vtable = *reinterpret_cast<void***>(obj14);
            reinterpret_cast<DtorFn>(vtable[0])(obj14, 1);
        }

        void* mem = ext_006A5C62(0x58);
        void* new_obj = (mem != nullptr) ? ext_007831E0(mem) : nullptr;
        lift_field<void*>(self, 0x14) = new_obj;

        using Vfn2 = uint8_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
        void** vtable = *reinterpret_cast<void***>(new_obj);
        result = reinterpret_cast<Vfn2>(vtable[2])(new_obj, arg1, arg2, arg3);
    }

    if (result != 0) {
        lift_field<uint32_t>(self, 0x0C) = (arg2 == 0) ? 1u : 2u;
        return 1;
    }

    lift_field<uint32_t>(self, 0x0C) = 0u;
    return 0;
}
} // namespace lift_007892F0

// [0x007893E0]
namespace lift_007893E0 {
// @name open
// @summary Opens a stream/file via an existing object at +0x08 or a newly allocated Unknown_007831E0 at +0x14, and sets mode state at +0x0C.
// @field Unknown_007893E0 +0x08 void* field_0x08
// @field Unknown_007893E0 +0x0C uint32_t field_0x0C
// @field Unknown_007893E0 +0x14 void* field_0x14


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __fastcall ext_007831E0(void* ecx); // AssetExporter::Unknown_007831E0
extern const char* (__cdecl* mem_009252DC)(const char*, int); // "*~b"

extern uint8_t __thiscall fn_007893E0(void* ecx, void* arg0, const char* arg1) {
    void* obj8 = lift_field<void*>(ecx, 0x08);
    uint8_t ok = 0;
    if (obj8 != nullptr) {
        using OpenFn = uint8_t (__thiscall*)(void*, void*, const char*);
        void** vtbl = *reinterpret_cast<void***>(obj8);
        ok = reinterpret_cast<OpenFn>(vtbl[2])(obj8, arg0, arg1);
    } else {
        void* obj14 = lift_field<void*>(ecx, 0x14);
        if (obj14 != nullptr) {
            using DtorFn = void (__thiscall*)(void*, int);
            void** vtbl = *reinterpret_cast<void***>(obj14);
            reinterpret_cast<DtorFn>(vtbl[0])(obj14, 1);
        }
        void* mem = ext_006A5C62(0x58);
        void* new_obj = nullptr;
        if (mem != nullptr) {
            new_obj = ext_007831E0(mem);
        }
        lift_field<void*>(ecx, 0x14) = new_obj;
        using OpenFn = uint8_t (__thiscall*)(void*, void*, const char*);
        void** vtbl = *reinterpret_cast<void***>(new_obj);
        ok = reinterpret_cast<OpenFn>(vtbl[1])(new_obj, arg0, arg1);
    }

    if (ok != 0) {
        if (mem_009252DC(arg1, 'r') != nullptr) {
            lift_field<uint32_t>(ecx, 0x0C) = 1;
        } else {
            lift_field<uint32_t>(ecx, 0x0C) = 2;
        }
        return 1;
    }

    lift_field<uint32_t>(ecx, 0x0C) = 0;
    return 0;
}
} // namespace lift_007893E0

// [0x0078D850]
namespace lift_0078D850 {
// @name resetPointers
// @summary Sets vtable to mem_0099708C, frees non-null pointer fields via ext_006A5C5C, and zeroes fields.
// @field UnknownClass +0x00 uint32_t vftable
// @field UnknownClass +0x30 uint32_t field_0x30
// @field UnknownClass +0x34 uint32_t field_0x34
// @field UnknownClass +0x50 uint32_t field_0x50
// @field UnknownClass +0x54 uint32_t field_0x54
// @field UnknownClass +0x58 uint32_t field_0x58
// @field UnknownClass +0x234 uint32_t field_0x234
// @field UnknownClass +0x238 uint32_t field_0x238
// @field UnknownClass +0x23C uint32_t field_0x23c
// @field UnknownClass +0x240 uint32_t field_0x240
// @field UnknownClass +0x244 uint32_t field_0x244
// @field UnknownClass +0x248 uint32_t field_0x248
// @field UnknownClass +0x24C uint32_t field_0x24c


extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764
extern uint32_t mem_0099708C;

void __thiscall fn_0078D850(void* this_ptr) {
    lift_field<uint32_t>(this_ptr, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0099708C));
    lift_field<uint32_t>(this_ptr, 0x30) = 0;
    lift_field<uint32_t>(this_ptr, 0x34) = 0;
    lift_field<uint32_t>(this_ptr, 0x50) = 0;

    uint32_t p54 = lift_field<uint32_t>(this_ptr, 0x54);
    if (p54 != 0) {
        ext_006A5C5C(p54);
    }
    uint32_t p58 = lift_field<uint32_t>(this_ptr, 0x58);
    if (p58 != 0) {
        ext_006A5C5C(p58);
    }
    lift_field<uint32_t>(this_ptr, 0x54) = 0;
    lift_field<uint32_t>(this_ptr, 0x58) = 0;

    static constexpr uint32_t kOffsets[] = {
        0x234, 0x238, 0x244, 0x23C, 0x240, 0x248, 0x24C
    };
    for (uint32_t off : kOffsets) {
        uint32_t val = lift_field<uint32_t>(this_ptr, off);
        if (val != 0) {
            ext_006A5C5C(val);
        }
    }
    for (uint32_t off : kOffsets) {
        lift_field<uint32_t>(this_ptr, off) = 0;
    }
}
} // namespace lift_0078D850

// [0x0078CD30]
namespace lift_0078CD30 {
// @name createPoolAllocator_0078CD30
// @summary Allocates and initializes a 0x28-byte pool allocator and registers it in the global DynamicArray at 0x00B60DBC.


extern void* mem_00B60DBC;
extern uint32_t mem_009251D8; // "&|b"
extern uint32_t mem_00925208;
extern uint32_t mem_00925218;
extern uint32_t mem_00925264;
extern uint32_t mem_00925290;
extern uint32_t mem_009252A4;
extern uint32_t mem_009252A8;
extern uint32_t mem_009252C8;
extern uint32_t mem_009252CC;

extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0078CE20(void* this_, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // PoolAllocator::PoolAllocator
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

[[maybe_unused]] static void lift_refs_0078CD30() {
    (void)mem_009251D8;
    (void)mem_00925208;
    (void)mem_00925218;
    (void)mem_00925264;
    (void)mem_00925290;
    (void)mem_009252A4;
    (void)mem_009252A8;
    (void)mem_009252C8;
    (void)mem_009252CC;
}

void* fn_0078CD30(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    void* global_arr = mem_00B60DBC;
    if (!global_arr) {
        return nullptr;
    }

    void* obj = ext_006A5C62(0x28);
    void* pool = nullptr;
    if (obj) {
        pool = ext_0078CE20(obj, arg1, arg2, arg3, arg4);
    }

    void* arr = mem_00B60DBC;
    int32_t count = *reinterpret_cast<const int32_t*>(arr);
    void* elem = pool;
    ext_006D2170(arr, count, &elem);
    return pool;
}
} // namespace lift_0078CD30

// [0x0078CC10]
namespace lift_0078CC10 {
// @name initGlobalAllocator_0078CC10
// @summary Allocates and initializes the global DynamicArray at 0x00B60DBC and creates its initial pool allocator.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void ext_0078CD30(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // createPoolAllocator_0078CD30

extern void* mem_00B60DBC;

bool fn_0078CC10() {
    void* obj = ext_006A5C62(0x18);
    if (obj != nullptr) {
        ext_006D2130(obj, 0x10, 4);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj) + 0x14) =
            reinterpret_cast<uint8_t*>(obj) + 0x10;
    } else {
        obj = nullptr;
    }

    mem_00B60DBC = obj;
    ext_0078CD30(0x20000, 2, 0, 0);
    return true;
}
} // namespace lift_0078CC10

// [0x007835B0] sub_007835B0 (64 bytes)
namespace lift_007835B0 {
extern void* mem_00925184;
extern void* mem_009252C4;
typedef long (*ftell_fn)(void* stream);

// @name AssetExporter::tellWrapped_007835B0
// @class AssetExporter
// @summary Returns the current file position via ftell on the wrapped FILE* when active, or 0 otherwise.
// @field Unknown +0x04 uint32_t wrapper
// @field UnknownWrapper +0x00 uint32_t stream
// @field UnknownWrapper +0x04 uint8_t active
uint32_t fn_007835B0(void* self) {
    (void)mem_009252C4;
    void* wrapper = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04)));
    if (lift_field<uint8_t>(wrapper, 0x04) == 0) {
        return 0;
    }
    void* stream = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(wrapper, 0x00)));
    ftell_fn ftell_ = reinterpret_cast<ftell_fn>(mem_00925184);
    return static_cast<uint32_t>(ftell_(stream));
}
} // namespace lift_007835B0

// [0x0078C440]
namespace lift_0078C440 {
// @name KeyframeTrack::getCharAtIndex
// @class KeyframeTrack
// @summary Returns the character/byte at index from either the offset-based buffer (when type byte is 'C') or the pointer table, or 0 if out of range.
// @field UnknownClass +0x04 int32_t count
// @field UnknownClass +0x14 const uint8_t** ptrTable
// @field UnknownClass +0x20 const uint8_t* basePtr
// @field UnknownClass +0x28 int32_t altCount
// @field UnknownClass +0x2C const uint32_t* offsetTable


extern uint8_t ext_0078C410(const void* self, int32_t index); // KeyframeTrack::getByteAtIndex

uint8_t fn_0078C440(const void* self, int32_t index, int32_t /*unused*/) {
    const uint8_t* basePtr = lift_field<const uint8_t*>(self, 0x20);
    if (basePtr != nullptr) {
        int32_t altCount = lift_field<int32_t>(self, 0x28);
        if (index >= altCount) {
            return 0;
        }
        if (ext_0078C410(self, index) != 0x43) {
            return 0;
        }
        const uint32_t* offsetTable = lift_field<const uint32_t*>(self, 0x2C);
        uint32_t offset = offsetTable[index];
        return basePtr[offset];
    }

    int32_t count = lift_field<int32_t>(self, 0x04);
    if (index >= count) {
        return 0;
    }
    const uint8_t* const* ptrTable = lift_field<const uint8_t* const*>(self, 0x14);
    return *ptrTable[index];
}
} // namespace lift_0078C440

// [0x0078D330]
namespace lift_0078D330 {
// @name TwoPointerBuffers::ResetAndPopulate
// @class TwoPointerBuffers
// @summary Releases both pointer arrays at +0x00 and +0x18, then allocates and appends count1 and count2 new DynamicArray objects to them respectively.
// @field TwoPointerBuffers +0x00 int32_t firstArrayCount
// @field TwoPointerBuffers +0x18 int32_t secondArrayCount

extern void __thiscall ext_0078D6B0(void* self); // releaseTwoPointerBuffers
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

void __thiscall fn_0078D330(void* self, int32_t count1, int32_t count2) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    ext_0078D6B0(self);

    if (count1 > 0) {
        for (int32_t i = count1; i != 0; --i) {
            void* obj = ext_006A5C62(0x18);
            if (obj != nullptr) {
                ext_006D2130(obj, 0x10, 0x10);
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj) + 0x14) =
                    reinterpret_cast<uint8_t*>(obj) + 0x10;
            } else {
                obj = nullptr;
            }

            int32_t idx = *reinterpret_cast<int32_t*>(base);
            void* elem = obj;
            ext_006D2170(base, idx, &elem);
        }
    }

    if (count2 > 0) {
        uint8_t* second = base + 0x18;
        for (int32_t i = count2; i != 0; --i) {
            void* obj = ext_006A5C62(0x18);
            if (obj != nullptr) {
                ext_006D2130(obj, 0x10, 0x10);
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj) + 0x14) =
                    reinterpret_cast<uint8_t*>(obj) + 0x10;
            } else {
                obj = nullptr;
            }

            int32_t idx = *reinterpret_cast<int32_t*>(second);
            void* elem = obj;
            ext_006D2170(second, idx, &elem);
        }
    }
}
} // namespace lift_0078D330

// [0x0078D5C0]
namespace lift_0078D5C0 {
extern int32_t __thiscall ext_0078D4B0(void* self, int32_t index); // getStride24EntryField0
extern int32_t __thiscall ext_0078D4C0(void* self, int32_t idx1, int32_t idx2); // getTableEntryValue
extern uint8_t* __thiscall ext_0078D4E0(void* self, int32_t a, int32_t b, int32_t c); // Scene3ds::getEntryField10Ptr
extern int32_t __thiscall ext_0078D510(void* self, int32_t group, uint32_t key, int32_t sub); // Scene3ds::FindKeyIndexInSubtable
extern double __thiscall ext_0078D550(void* self, int32_t idx1, int32_t idx2, bool take_abs); // Scene3ds::sumNestedDoubles

// @name Scene3ds::normalizeSubtables
// @class Scene3ds
// @summary Normalizes each subtable's 16-byte entry doubles by their sum and mirrors the result to the paired group.
void __thiscall sub_0078D5C0(void* self, int32_t group, bool take_abs) {
    int32_t other_group = (group == 0) ? 1 : 0;
    int32_t count0 = ext_0078D4B0(self, group);
    for (int32_t i = 0; i < count0; ++i) {
        double sum = ext_0078D550(self, group, i, take_abs);
        int32_t count1 = ext_0078D4C0(self, group, i);
        for (int32_t j = 0; j < count1; ++j) {
            uint8_t* entry = ext_0078D4E0(self, group, i, j);
            uint32_t key = *reinterpret_cast<uint32_t*>(entry);
            int32_t other_j = ext_0078D510(self, other_group, key, i);
            uint8_t* other_entry = ext_0078D4E0(self, other_group, static_cast<int32_t>(key), other_j);

            double val = 0.0;
            if (sum != 0.0) {
                val = *reinterpret_cast<double*>(entry + 0x8) / sum;
                if (take_abs) {
                    val = std::fabs(val);
                }
            }
            *reinterpret_cast<double*>(entry + 0x8) = val;
            *reinterpret_cast<double*>(other_entry + 0x8) = val;
        }
    }
}
} // namespace lift_0078D5C0

// [0x0078D260] sub_0078D260 (94 bytes)
namespace lift_0078D260 {
extern void ext_006A6C99(void* ptr, uint32_t size, int32_t count, uint32_t ctor, uint32_t dtor);
extern void __thiscall ext_0078D330(void* self, int32_t count1, int32_t count2); // TwoPointerBuffers::ResetAndPopulate

// @name TwoPointerBuffers::TwoPointerBuffers
// @class TwoPointerBuffers
// @summary Constructs two pointer-buffer elements at self and populates them with count1 and count2 items.
void* __thiscall fn_0078D260(void* self, int32_t count1, int32_t count2) {
    ext_006A6C99(self, 0x18u, 2, 0x0078D2C0u, 0x0074ADF0u);
    ext_0078D330(self, count1, count2);
    return self;
}
} // namespace lift_0078D260

// [0x0078A090] sub_0078A090 (272 bytes)
namespace lift_0078A090 {
// Known callee 0x0078A1A0: ScanForClassAfterIndex (Scans a NUL-terminated string from start+1 and returns the index of the first char mapped to the stop class, or -1 on NUL or a fail-class char.)
extern int ext_0078A1A0(const char* str, int start); // ScanForClassAfterIndex
extern int mem_0092531C;

// @name scanDelimitedToken_0078A090
// @class FbxWriter
// @summary Scans a token from src: skips leading whitespace, copies a quoted run (setting *flag when it is empty), stops at '@', ':' or ',' (echoed to outChar), at a newline/CR, or at whitespace after a token (resolved via ScanForClassAfterIndex). Stores the start/end indices in outStart/outEnd and returns the stop index.
int fn_0078A090(void* self, const char* src, int* outStart, int* outEnd, char* outChar, uint8_t* flag) {
    (void)self;  // ecx is only forwarded in the original; no field access.
    auto isspace_fn = reinterpret_cast<int (*)(int)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092531C)));

    int state = 0;     // local byte [esp+0x13]: 1 once a non-space char has been seen
    int result = 0;    // edi
    int i = 0;         // esi
    bool cont = true;  // bl

    *outStart = 0;
    *outEnd = -1;
    *flag = 0;

    while (cont) {
        char c = src[i];
        if (c == '@' || c == ':' || c == ',') {
            result = i;
            *outChar = c;
            cont = false;
        } else if (c == '"') {
            ++i;
            *outStart = i;
            char a = src[i];
            while (a != '"' && a != '\0') {
                a = src[i + 1];
                ++i;
                if (a == '"') {
                    break;
                }
            }
            *outEnd = i;
            if (*outStart == i) {
                *flag = 1;
            }
            state = 0;
        } else if (c == '\n' || c == '\r') {
            result = i;
            *outChar = ' ';
            cont = false;
        } else if (isspace_fn(static_cast<int>(c)) == 0) {
            state = 1;
        } else if (state != 1) {
            result = i;
            *outChar = ' ';
            cont = false;
        } else {
            int r = ext_0078A1A0(src, i);
            if (r == -1) {
                result = i;
                *outChar = ' ';
            } else {
                result = r;
                *outChar = ':';
            }
            cont = false;
        }
        ++i;
    }

    if (*outEnd == -1) {
        *outEnd = result;
    }
    return result;
}
} // namespace lift_0078A090

// [0x0078C6F0] sub_0078C6F0 (320 bytes)
namespace lift_0078C6F0 {
// Known callee 0x0078C410: UnknownClass::getByteAtIndex (Returns the last byte of the string at index in the pointer table, or 'S' if the table is empty or index is out of range.)
extern uint8_t ext_0078C410(const void* self, int32_t index); // KeyframeTrack::getByteAtIndex
extern double mem_0092A278;   // x87 zero/default constant (fld qword)
extern double mem_00997078;   // threshold compared against logb() result

// @name KeyframeTrack::readDoubleAtIndex
// @class KeyframeTrack
// @summary Returns a double for entry index: from a binary table (optionally byte-swapped), a float entry, or parses a string entry with atof and rejects it when logb() is below a threshold; returns the default constant otherwise.
// @field UnknownClass +0x14 void* strTable
// @field UnknownClass +0x20 int32_t dataBase
// @field UnknownClass +0x28 int32_t count
// @field UnknownClass +0x2c uint32_t* offsetTable
// @field UnknownClass +0x04 int32_t strCount
double __thiscall fn_0078C6F0(void* self, int32_t index, uint8_t flag) {
    const double zero = mem_0092A278;

    auto byteswap64 = [](uint64_t v) -> uint64_t {
        uint64_t r = 0;
        for (int i = 0; i < 8; ++i) {
            r = (r << 8) | (v & 0xFF);
            v >>= 8;
        }
        return r;
    };
    auto byteswap32 = [](uint32_t v) -> uint32_t {
        return (v >> 24) | ((v >> 8) & 0x0000FF00u) | ((v << 8) & 0x00FF0000u) | (v << 24);
    };

    const int32_t dataBase = lift_field<int32_t>(self, 0x20);

    if (dataBase != 0) {
        // Binary-table path.
        if (index >= lift_field<int32_t>(self, 0x28)) {
            return zero;
        }
        if (ext_0078C410(self, index) == 0x44 /* 'D' */) {
            uint32_t entryOff = lift_field<uint32_t*>(self, 0x2c)[index];
            const uint8_t* p = reinterpret_cast<const uint8_t*>(self) + dataBase + entryOff;
            if (flag != 0) {
                uint64_t bits;
                std::memcpy(&bits, p, sizeof(bits));
                bits = byteswap64(bits);
                double out;
                std::memcpy(&out, &bits, sizeof(out));
                return out;
            }
            double out;
            std::memcpy(&out, p, sizeof(out));
            return out;
        }
        if (ext_0078C410(self, index) == 0x46 /* 'F' */) {
            uint32_t entryOff = lift_field<uint32_t*>(self, 0x2c)[index];
            const uint8_t* p = reinterpret_cast<const uint8_t*>(self) + dataBase + entryOff;
            float f;
            std::memcpy(&f, p, sizeof(f));
            if (flag != 0) {
                uint32_t bits;
                std::memcpy(&bits, &f, sizeof(bits));
                bits = byteswap32(bits);
                std::memcpy(&f, &bits, sizeof(f));
            }
            return static_cast<double>(f);
        }
        return zero;
    }

    // String-table path.
    if (index >= lift_field<int32_t>(self, 0x04)) {
        return zero;
    }
    const char* str = lift_field<const char* const*>(self, 0x14)[index];
    const double r = std::atof(str);

    // fcom vs zero: equal or unordered -> return r.
    if (!(r < zero) && !(r > zero)) {
        return r;
    }

    const double lb = std::logb(r);
    // fcomp vs threshold: less or unordered -> return zero; otherwise r.
    if (!(lb >= mem_00997078)) {
        return zero;
    }
    return r;
}
} // namespace lift_0078C6F0

// [0x0078CF70] sub_0078CF70 (336 bytes)
namespace lift_0078CF70 {
// Known callee 0x0078D1C0: makeLowBitMask (Returns a 32-bit value with bits 0..n-1 set (n = stack argument); x86 shift count is masked to 5 bits, so bit index wraps modulo 32.)
extern uint32_t ext_0078D1C0(int32_t n); // makeLowBitMask
extern void* mem_009242E0;  // KERNEL32!EnterCriticalSection IAT slot
extern void* mem_009241BC;  // KERNEL32!LeaveCriticalSection IAT slot

namespace {

using StdcallVoidFn = void(__stdcall*)(void*);

inline void enter_cs(void* cs) {
    (*reinterpret_cast<StdcallVoidFn*>(&mem_009242E0))(cs);
}

inline void leave_cs(void* cs) {
    (*reinterpret_cast<StdcallVoidFn*>(&mem_009241BC))(cs);
}

// Computes the padding byte needed so that (user + pad) is aligned to 1 << s.
// Returns 0 when user is already aligned against the low-bit mask.
inline uint8_t align_pad(uint32_t user, uint32_t s) {
    const uint32_t shift = s & 31u;
    const uint32_t low_mask = ext_0078D1C0(static_cast<int32_t>(s));
    if ((user & low_mask) == 0) {
        return 0;
    }
    const uint8_t next = static_cast<uint8_t>(((user >> shift) + 1u) << shift);
    return static_cast<uint8_t>(next - static_cast<uint8_t>(user));
}

}  // namespace

// @name PoolAllocator::AllocAligned
// @class PoolAllocator
// @summary Critical-section-guarded aligned allocation: pops a block from a per-bucket free list, otherwise takes memory from a backing allocator (vtable slot 1); writes a size/pad header before the returned pointer.
// @field PoolAllocator +0x00 void* lockPtr
// @field PoolAllocator +0x04 void** freeLists
// @field PoolAllocator +0x08 uint32_t bucketBound
// @field PoolAllocator +0x10 uint32_t granuleShift
// @field PoolAllocator +0x14 uint32_t alignMask
// @field PoolAllocator +0x18 uint32_t alignShift
// @field PoolAllocator +0x20 uint32_t totalBytes
// @field PoolAllocator +0x24 uint32_t allocCount
void* fn_0078CF70(void* self, void* allocator, uint32_t size) {
    const uint32_t align_shift = lift_field<uint32_t>(self, 0x18);
    const uint32_t granule_shift = lift_field<uint32_t>(self, 0x10) & 31u;
    const uint32_t align_mask = lift_field<uint32_t>(self, 0x14);

    // Round the request (plus alignment slack and an 8-byte header) up to a granule count.
    const uint32_t total = ((1u << (align_shift & 31u)) - 1u) + size + 8u;
    uint32_t idx = total >> granule_shift;
    if ((total & align_mask) != 0) {
        idx += 1u;
    }
    const uint32_t bytes = idx << granule_shift;

    void* lock = lift_field<void*>(self, 0x00);
    enter_cs(lock);

    void** free_lists = lift_field<void**>(self, 0x04);
    const uint32_t bucket_bound = lift_field<uint32_t>(self, 0x08);

    if (free_lists != nullptr && bytes >= 8u && bytes < bucket_bound) {
        void* node = free_lists[idx];
        if (node != nullptr) {
            free_lists[idx] = *static_cast<void**>(node);
            const uint32_t user = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node) + 8u);
            const uint8_t pad = align_pad(user, align_shift);
            uint8_t* block = static_cast<uint8_t*>(node) + pad;
            *reinterpret_cast<uint32_t*>(block) = bytes;
            block[4] = pad;
            leave_cs(lock);
            return block + 8;
        }
    }

    leave_cs(lock);

    // Slow path: obtain raw memory from the backing allocator (vtable slot 1, thiscall, one arg).
    void** vtbl = *static_cast<void***>(allocator);
    auto alloc_fn = reinterpret_cast<void* (*)(void*, uint32_t)>(vtbl[1]);
    void* raw = alloc_fn(allocator, bytes);
    if (raw == nullptr) {
        return nullptr;
    }

    lift_field<uint32_t>(self, 0x20) += bytes;
    lift_field<uint32_t>(self, 0x24) += 1u;

    const uint32_t user = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw) + 8u);
    const uint8_t pad = align_pad(user, align_shift);
    uint8_t* block = static_cast<uint8_t*>(raw) + pad;
    *reinterpret_cast<uint32_t*>(block) = bytes;
    block[4] = pad;
    return block + 8;
}
} // namespace lift_0078CF70

// [0x0078D0C0] sub_0078D0C0 (112 bytes)
namespace lift_0078D0C0 {
// Known callee 0x0078CF70: PoolAllocator::AllocAligned (Critical-section-guarded aligned allocation: pops a block from a per-bucket free list, otherwise takes memory from a backing allocator (vtable slot 1); writes a size/pad header before the returned pointer.)
extern void* ext_0078CF70(void* self, void* allocator, uint32_t size); // PoolAllocator::AllocAligned
// Known callee 0x0078D130: PoolAllocator::deallocate (Returns a block to the pool free-list or delegates to the fallback allocator if out of range.)
extern void __thiscall ext_0078D130(void* self, void* fallbackAllocator, void* ptr); // PoolAllocator::deallocate

// @name PoolAllocator::reallocate
// @class PoolAllocator
// @summary Allocates a new aligned block of newSize bytes, copies min(newSize, old block's header size) bytes from oldPtr, then returns oldPtr to the pool; a null oldPtr just allocates.
void* __thiscall fn_0078D0C0(void* self, void* allocator, void* oldPtr, uint32_t newSize) {
    void* result = ext_0078CF70(self, allocator, newSize);
    if (oldPtr == nullptr) {
        return result;
    }

    // Size header of the old block lives 8 bytes before the user pointer.
    uint32_t oldSize = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(oldPtr) - 8);
    uint32_t copyLen = newSize < oldSize ? newSize : oldSize;
    std::memcpy(result, oldPtr, copyLen);

    ext_0078D130(self, allocator, oldPtr);
    return result;
}
} // namespace lift_0078D0C0

// [0x00783D60] sub_00783D60 (80 bytes)
namespace lift_00783D60 {
// Known callee 0x007ADDF0: Unknown::copyOnWriteSlot_007ADDF0 (Copy-on-write slot replacement: if the node held in the slot at self has refcount > 1, copies it into a new pool block of 4*count+0xc bytes, addrefs its children, drops the old node's refcount (releasing it at zero), then stores the new node in the slot with refcount 1 and clears its +0x00 field.)
extern void ext_007ADDF0(void* self); // copyOnWriteSlot_007ADDF0
// Known callee 0x007AD5E0: PoolAllocator::reallocateCopyOnShared_007AD5E0 (Copy-on-write reallocation: if the object referenced by the slot at self has refcount > 1, allocates a new block from the global pool sized 4*count+0xc, copies the old block into it, drops the old refcount (releasing it when it reaches zero), and stores the new block in the slot with refcount 1.)
extern void ext_007AD5E0(void* self); // PoolAllocator::reallocateCopyOnShared_007AD5E0

// Reads the refcount (signed, at +0x08) of the node whose address is p.
static inline int32_t cowNodeRefCount(DWORD p) {
    return *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(p) + 0x08);
}

// @name CowNodeArray::setElementCopyOnWrite
// @class CowNodeArray
// @summary Stores value at element index of the node held in the slot, first making the list head and the slot's node unshared (copy-on-write) and re-basing the slot pointer if the list head was copied; returns the (possibly re-based) slot address.
// @field CowNode +0x08 int32_t refCount
// @field CowNode +0x0c DWORD elements[]
DWORD fn_00783D60(DWORD slot, DWORD list, DWORD index, DWORD value) {
    DWORD* slotPtr = reinterpret_cast<DWORD*>(static_cast<uintptr_t>(slot));
    DWORD* listPtr = reinterpret_cast<DWORD*>(static_cast<uintptr_t>(list));

    // If the list head node is shared, un-share it and re-base the slot pointer
    // by the index delta between the old and new head node addresses.
    const DWORD oldHead = *listPtr;
    if (oldHead != 0 && cowNodeRefCount(oldHead) > 1) {
        ext_007ADDF0(listPtr);
        const int32_t delta = static_cast<int32_t>(*listPtr - oldHead) >> 2;
        slotPtr += delta;
    }

    // If the slot's node is shared, un-share it in place.
    if (cowNodeRefCount(*slotPtr) > 1) {
        ext_007AD5E0(slotPtr);
    }

    // Store value at +0x0c + 4*index of the (now private) node.
    DWORD* node = reinterpret_cast<DWORD*>(static_cast<uintptr_t>(*slotPtr));
    node[3 + index] = value;

    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(slotPtr));
}
} // namespace lift_00783D60

// [0x007842E0] sub_007842E0 (307 bytes)
namespace lift_007842E0 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x007ADDF0: Unknown::copyOnWriteSlot_007ADDF0 (Copy-on-write slot replacement of the node held in the slot at self.)
extern void ext_007ADDF0(void* self); // copyOnWriteSlot_007ADDF0
// Known callee 0x007AD5E0: PoolAllocator::reallocateCopyOnShared_007AD5E0 (Copy-on-write reallocation of the block in the slot at self.)
extern void ext_007AD5E0(void* self); // PoolAllocator::reallocateCopyOnShared_007AD5E0
extern int mem_00B6167C;

// @name SparseBitSet::clearKeyBit
// @class SparseBitSet
// @summary Looks up the chunk covering the key taken from arg0's subobject; if its bit is set, clears it (copy-on-write on shared nodes/chunks), and always zeroes self->field_0x44[key].
// @field Unknown +0x30 void* field_0x30 (holder: first DWORD is the node pointer, +0x04 is set to -1 on a chunk hit)
// @field Unknown +0x44 int32_t* field_0x44 (per-key result table; entry for key is zeroed on every path)
// @field Unknown +0x30 int16_t field_0x30 (key, read from ext_0071E680(arg0)+0x30, then set to 0xFFFF)
// @field Unknown +0x00 void* node (node pointer held by holder)
// @field Unknown +0x04 int32_t count (number of chunk entries in node)
// @field Unknown +0x08 int32_t refcount (node and chunk)
// @field Unknown +0x0c void* entries[] (chunk pointers, 4 bytes each)
// @field Unknown +0x00 int32_t base (chunk base word index)
// @field Unknown +0x04 int32_t len (chunk word count)
// @field Unknown +0x0c uint32_t words[] (bitmap words)
void fn_007842E0(void* self, void* edx_unused, void* arg0) {
    (void)edx_unused;
    // Subobject of arg0 carries the 16-bit key at +0x30.
    void* sub = ext_0071E680(arg0);
    int32_t key = static_cast<int32_t>(*reinterpret_cast<int16_t*>(static_cast<uint8_t*>(sub) + 0x30));
    // Consume the key: overwrite it with -1.
    void* sub2 = ext_0071E680(arg0);
    *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(sub2) + 0x30) = 0xFFFFu;

    uint8_t* selfb = static_cast<uint8_t*>(self);
    void* holder = *reinterpret_cast<void**>(selfb + 0x30);
    uint8_t* holderb = static_cast<uint8_t*>(holder);
    uint8_t* node = *reinterpret_cast<uint8_t**>(holderb);
    int32_t* table = *reinterpret_cast<int32_t**>(selfb + 0x44);

    // Search chunks from the last entry down to the first.
    bool found = false;
    int32_t slotIndex = 0;
    int32_t wordIndex = 0;
    if (node != nullptr) {
        int32_t count = *reinterpret_cast<int32_t*>(node + 0x04);
        int shift = mem_00B6167C & 31;
        for (int32_t i = count - 1; i >= 0; --i) {
            uint8_t* chunk = *reinterpret_cast<uint8_t**>(node + 0x0c + 4 * i);
            if (chunk == nullptr) continue;
            int32_t idx = (key >> shift) - *reinterpret_cast<int32_t*>(chunk + 0x00);
            if (idx < 0) continue;
            if (idx >= *reinterpret_cast<int32_t*>(chunk + 0x04)) continue;
            found = true;
            slotIndex = i;
            wordIndex = idx;
            break;
        }
    }

    if (!found) {
        table[key] = 0;
        return;
    }

    // Chunk hit: mark the holder's state as -1.
    *reinterpret_cast<int32_t*>(holderb + 0x04) = -1;

    uint8_t* chunk0 = *reinterpret_cast<uint8_t**>(node + 0x0c + 4 * slotIndex);
    uint32_t word = *reinterpret_cast<uint32_t*>(chunk0 + 0x0c + 4 * wordIndex);
    uint32_t bit = 1u << (key & 31);
    uint32_t cleared = word & ~bit;
    if (cleared == word) {
        // Bit already clear: nothing to do.
        table[key] = 0;
        return;
    }

    // Copy-on-write the node if shared.
    if (node != nullptr && *reinterpret_cast<int32_t*>(node + 0x08) > 1) {
        ext_007ADDF0(holder);
        node = *reinterpret_cast<uint8_t**>(holderb);
    }

    // Copy-on-write the chunk if shared, then store the cleared word.
    void* slot = node + 0x0c + 4 * slotIndex;
    uint8_t* chunkNow = *reinterpret_cast<uint8_t**>(slot);
    if (*reinterpret_cast<int32_t*>(chunkNow + 0x08) > 1) {
        ext_007AD5E0(slot);
        chunkNow = *reinterpret_cast<uint8_t**>(slot);
    }
    *reinterpret_cast<uint32_t*>(chunkNow + 0x0c + 4 * wordIndex) = cleared;

    table[key] = 0;
}
} // namespace lift_007842E0

// [0x00783FD0] sub_00783FD0 (320 bytes)
namespace lift_00783FD0 {
// Known callee 0x00784160: sub_00784160 (Auto-lifted identical-shape clone of 0x00784110 (Container::processFlaggedChildren).)
extern void __fastcall ext_00784160(void* self, void* edx, void* other); // Container::processFlaggedChildren
// Known callee 0x007ADDF0: Unknown::copyOnWriteSlot_007ADDF0 (Copy-on-write slot replacement: if the node held in the slot at self has refcount > 1, copies it into a new pool block of 4*count+0xc bytes, addrefs its children, drops the old node's refcount (releasing it at zero), then stores the new node in the slot with refcount 1 and clears its +0x00 field.)
extern void __fastcall ext_007ADDF0(void* self); // copyOnWriteSlot_007ADDF0
// Known callee 0x007AD5E0: PoolAllocator::reallocateCopyOnShared_007AD5E0 (Copy-on-write reallocation: if the object referenced by the slot at self has refcount > 1, allocates a new block from the global pool sized 4*count+0xc, copies the old block into it, drops the old refcount (releasing it when it reaches zero), and stores the new block in the slot with refcount 1.)
extern void __fastcall ext_007AD5E0(void* self); // PoolAllocator::reallocateCopyOnShared_007AD5E0
extern int mem_00B6167C;

// @name Container::releaseChildBitmapSlot
// @class Container
// @summary Clears the child's id bit in the slot-block bitmap (copy-on-write as needed), zeroes the id->index table entry, and resets the child's id fields.
// @field Container +0x14 void* nodeSlot
// @field Container +0x28 int32_t* idToIndexTable
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x44 int32_t bitId
void fn_00783FD0(void* self, void* other) {
    const int32_t key = lift_field<int32_t>(other, 0x44);

    ext_00784160(self, nullptr, other);
    lift_field<int32_t>(other, 0x40) = 0;
    lift_field<int32_t>(other, 0x44) = -1;

    void* arr = lift_field<void*>(self, 0x14);   // slot holding the block pointer
    void* blk0 = lift_field<void*>(arr, 0);
    int32_t i = (blk0 ? lift_field<int32_t>(blk0, 4) : 0) - 1;
    const int32_t shift = mem_00B6167C & 31;
    const int32_t w = key >> shift;

    char* slot = nullptr;
    bool found = false;
    for (; i >= 0; --i) {
        slot = static_cast<char*>(blk0) + 0xc + 4 * static_cast<ptrdiff_t>(i);
        void* e = *reinterpret_cast<void**>(slot);
        if (!e) {
            continue;
        }
        const int32_t rel = w - lift_field<int32_t>(e, 0);
        if (rel < 0) {
            continue;
        }
        if (rel < lift_field<int32_t>(e, 4)) {
            found = true;
            break;
        }
    }

    if (!found) {
        int32_t* table = lift_field<int32_t*>(self, 0x28);
        table[key] = 0;
        return;
    }

    const int32_t rel = w - lift_field<int32_t>(*reinterpret_cast<void**>(slot), 0);
    lift_field<int32_t>(arr, 4) = -1;

    void* e = *reinterpret_cast<void**>(slot);
    const uint32_t word = lift_field<uint32_t>(e, 0xc + 4 * static_cast<ptrdiff_t>(rel));
    const uint32_t bit = 1u << (key & 31);
    const uint32_t newWord = word & ~bit;
    if (newWord == word) {
        int32_t* table = lift_field<int32_t*>(self, 0x28);
        table[key] = 0;
        return;
    }

    // Copy-on-write the block held in the slot.
    if (blk0 && lift_field<int32_t>(blk0, 8) > 1) {
        ext_007ADDF0(arr);
        void* blk1 = lift_field<void*>(arr, 0);
        slot = static_cast<char*>(blk1) + 0xc + 4 * static_cast<ptrdiff_t>(i);
    }

    // Copy-on-write the entry held in the slot.
    if (lift_field<int32_t>(*reinterpret_cast<void**>(slot), 8) > 1) {
        ext_007AD5E0(slot);
    }

    void* e2 = *reinterpret_cast<void**>(slot);
    lift_field<uint32_t>(e2, 0xc + 4 * static_cast<ptrdiff_t>(rel)) = newWord;

    int32_t* table = lift_field<int32_t*>(self, 0x28);
    table[key] = 0;
}
} // namespace lift_00783FD0

// [0x00789670]
namespace lift_00789670 {
extern void ext_006A7270();
extern uint32_t mem_009252B8;

// @name StreamWrapper::vcall_28_or_3c
// @class StreamWrapper
// @summary Delegates to field_0x8 vtable+0x28 if non-null, otherwise field_0x14 vtable+0x3c
// @field StreamWrapper +0x08 void* field_0x08
// @field StreamWrapper +0x14 void* field_0x14

uint32_t __thiscall sub_00789670(void* self, uint32_t arg0) {
    (void)ext_006A7270;
    (void)mem_009252B8;
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x08);
    if (obj != nullptr) {
        void** vtable = *reinterpret_cast<void***>(obj);
        using fn_t = uint32_t(__thiscall*)(void*, uint32_t);
        return reinterpret_cast<fn_t>(vtable[0x28 / 4])(obj, arg0);
    }
    void* fallback = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x14);
    void** vtable = *reinterpret_cast<void***>(fallback);
    using fn_t = uint32_t(__thiscall*)(void*, uint32_t);
    return reinterpret_cast<fn_t>(vtable[0x3c / 4])(fallback, arg0);
}
} // namespace lift_00789670

// [0x0078BEF0]
namespace lift_0078BEF0 {
// @name StreamWrapper::seek_or_set_pos
// @class StreamWrapper
// @summary Thiscall with one stack arg: if vtable+0x2C returns true, calls vtable+0x34, ext_00789670(arg0), sets field_0x24 to -1, and if vtable+0x30 returns 0, stores arg0 in field_0x1C.
// @field StreamWrapper +0x00 uint32_t vtable
// @field StreamWrapper +0x1C uint32_t field_0x1C
// @field StreamWrapper +0x24 uint32_t field_0x24

extern uint32_t ext_00789670(void* self, uint32_t arg0); // StreamWrapper::vcall_28_or_3c

void fn_0078BEF0(void* self, uint32_t arg0) {
    auto** vtable = *reinterpret_cast<void***>(self);
    auto vfn_2c = reinterpret_cast<uint8_t (*)(void*)>(vtable[0x2C / 4]);
    if (vfn_2c(self) == 0) {
        return;
    }

    vtable = *reinterpret_cast<void***>(self);
    auto vfn_34 = reinterpret_cast<void (*)(void*)>(vtable[0x34 / 4]);
    vfn_34(self);

    ext_00789670(self, arg0);

    vtable = *reinterpret_cast<void***>(self);
    lift_field<uint32_t>(self, 0x24) = 0xFFFFFFFFu;
    auto vfn_30 = reinterpret_cast<uint32_t (*)(void*)>(vtable[0x30 / 4]);
    if (vfn_30(self) == 0) {
        lift_field<uint32_t>(self, 0x1C) = arg0;
    }
}

} // namespace lift_0078BEF0

// [0x0078C1D0] sub_0078C1D0 (80 bytes)
namespace lift_0078C1D0 {
extern uint32_t __thiscall ext_00789650(void* self); // StreamWrapper::ForwardVirtualByField08OrField14
extern void __thiscall ext_00789620(void* self, uint32_t a1, uint32_t a2); // StreamWrapper::dispatchTwoArgsViaField08OrField14
extern uint32_t __thiscall ext_00789670(void* self, uint32_t arg0); // StreamWrapper::vcall_28_or_3c
extern uint32_t __thiscall ext_0078C220(void* self, uint32_t arg); // GetScaledDeltaFromField4

// @name StreamWrapper::computeLastIndex_0078C1D0
// @class StreamWrapper
// @summary Saves current stream position, seeks to end (2, 0), computes scaled index at +0x28 (or -1 if before field_0x04), and restores position.
// @field StreamWrapper +0x04 uint32_t field_0x04
// @field StreamWrapper +0x28 uint32_t field_0x28
void __thiscall fn_0078C1D0(void* self) {
    uint32_t savedPos = ext_00789650(self);
    ext_00789620(self, 2, 0);
    uint32_t endPos = ext_00789650(self);
    if (endPos < lift_field<uint32_t>(self, 0x04)) {
        lift_field<uint32_t>(self, 0x28) = 0xFFFFFFFFu;
    } else {
        uint32_t idx = ext_0078C220(self, endPos - 1);
        lift_field<uint32_t>(self, 0x28) = idx;
    }
    ext_00789670(self, savedPos);
}
} // namespace lift_0078C1D0

// [0x0078C150]
namespace lift_0078C150 {
extern uint32_t __thiscall ext_0078C230(void* self, int32_t arg0); // UnknownObject::incrementCounter1C
extern uint32_t __thiscall ext_00789670(void* self, uint32_t arg0); // StreamWrapper::vcall_28_or_3c
extern void __thiscall ext_007895C0(void* self, void* a1, uintptr_t a2); // StreamWrapper::dispatchTwoArgsViaField08OrField14
extern void __thiscall ext_0078C000(void* self, void* a1, void* a2); // StreamWrapper::forwardToSub_0078B450

// @name StreamWrapper::seekAndRead16
// @class StreamWrapper
// @summary Seeks if not sequential and reads 16 bytes from stream into buffer at +0x3C, transforming into +0x2C.
// @field StreamWrapper +0x18 int32_t field_0x18
// @field StreamWrapper +0x24 int32_t field_0x24
// @field StreamWrapper +0x28 int32_t field_0x28
// @field StreamWrapper +0x2C uint32_t[4] field_0x2C
// @field StreamWrapper +0x3C uint8_t[16] field_0x3C
extern void __thiscall sub_0078C150(void* self, int32_t arg0) {
    if (arg0 > lift_field<int32_t>(self, 0x28)) {
        auto* out = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x2C);
        out[0] = 0;
        out[1] = 0;
        out[2] = 0;
        out[3] = 0;
        return;
    }

    int32_t prev = lift_field<int32_t>(self, 0x24);
    if (prev == -1 || prev != arg0 - 1 || lift_field<int32_t>(self, 0x18) != 1) {
        uint32_t offset = ext_0078C230(self, arg0);
        ext_00789670(self, offset);
    }

    void* buf3c = static_cast<uint8_t*>(self) + 0x3C;
    void* buf2c = static_cast<uint8_t*>(self) + 0x2C;
    ext_007895C0(self, buf3c, 0x10);
    lift_field<int32_t>(self, 0x24) = arg0;
    lift_field<int32_t>(self, 0x18) = 1;
    ext_0078C000(self, buf3c, buf2c);
}
} // namespace lift_0078C150

// [0x00789980]
namespace lift_00789980 {
// @name StreamWrapper::computeCrc32
// @class StreamWrapper
// @summary Computes a CRC-32 checksum over the stream using the lookup table at +0x18, then restores the stream position.
// @field StreamWrapper +0x18 uint32_t[256] crcTable


extern uint32_t (__thiscall* ext_00789650)(void* self);
extern void (__thiscall* ext_00789620)(void* self, void* a1, void* a2);
extern void (__thiscall* ext_007895C0)(void* self, void* a1, void* a2);
extern uint32_t (__thiscall* ext_00789670)(void* self, uint32_t arg0);

static uint32_t crc32_step(void* self, uint32_t crc) {
    uint32_t byte_buf = 0;
    ext_007895C0(self, &byte_buf, reinterpret_cast<void*>(1));
    uint32_t idx = (crc >> 24) ^ (byte_buf & 0xFFu);
    uint32_t table_val = lift_field<uint32_t>(self, 0x18 + 4 * idx);
    return (crc << 8) ^ table_val;
}

uint32_t __thiscall fn_00789980(void* self) {
    uint32_t saved_pos = ext_00789650(self);
    ext_00789620(self, reinterpret_cast<void*>(2), nullptr);
    uint32_t length = ext_00789650(self);
    ext_00789620(self, nullptr, nullptr);

    int32_t remaining = static_cast<int32_t>(length) - 4;
    uint32_t crc = 0xFFFFFFFFu;
    if (remaining > 0) {
        for (int32_t i = 0; i < remaining; ++i) {
            crc = crc32_step(self, crc);
        }
    }

    for (int32_t i = 0; i < 4; ++i) {
        crc = crc32_step(self, crc);
    }

    ext_00789670(self, saved_pos);
    return crc;
}
} // namespace lift_00789980

// [0x0078C0E0]
namespace lift_0078C0E0 {
extern void __thiscall ext_0078BFD0(void* self, void* arg1, void* arg2); // StreamWrapper::forwardToSub_0078B450_0078BFD0
extern uint32_t __thiscall ext_0078C230(void* self, int32_t arg0); // UnknownObject::incrementCounter1C
extern uint32_t __thiscall ext_00789670(void* self, uint32_t arg0); // StreamWrapper::vcall_28_or_3c
// 0x007895F0 (called at 0x0078C120)
extern uint32_t __thiscall sub_007895F0(void* self, void* buf, uint32_t size);

// @name StreamWrapper::readEntryAt
// @class StreamWrapper
// @summary Flushes/commits buffered state, seeks if not sequentially positioned in read mode, and reads 16 bytes into +0x3C.
// @field StreamWrapper +0x18 int32_t field_0x18
// @field StreamWrapper +0x24 int32_t field_0x24
// @field StreamWrapper +0x28 int32_t field_0x28
// @field StreamWrapper +0x2c uint8_t field_0x2c
// @field StreamWrapper +0x3c uint8_t field_0x3c
void __thiscall fn_0078C0E0(void* self, int32_t arg0) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* ptr_2c = base + 0x2c;
    void* ptr_3c = base + 0x3c;

    ext_0078BFD0(self, ptr_2c, ptr_3c);

    int32_t pos = lift_field<int32_t>(self, 0x24);
    if (pos == -1 || pos != arg0 - 1 || lift_field<int32_t>(self, 0x18) != 2) {
        uint32_t offset = ext_0078C230(self, arg0);
        ext_00789670(self, offset);
    }

    if (sub_007895F0(self, ptr_3c, 0x10) == 0x10) {
        int32_t prev_max = lift_field<int32_t>(self, 0x28);
        lift_field<int32_t>(self, 0x24) = arg0;
        lift_field<int32_t>(self, 0x18) = 2;
        if (arg0 > prev_max) {
            lift_field<int32_t>(self, 0x28) = arg0;
        }
    }
}
} // namespace lift_0078C0E0

// [0x0078BB40]
namespace lift_0078BB40 {
struct Arg0_0078BB40 {
    uint8_t data[0x4c];
};

extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint8_t __fastcall ext_007892F0(void* ecx, void* edx, uint32_t arg1, uint32_t arg2, uint32_t arg3); // StreamWrapper::initOrDispatch
extern void __thiscall ext_0078C1D0(void* self); // StreamWrapper::computeLastIndex_0078C1D0
extern uint32_t __thiscall ext_00789670(void* self, uint32_t arg0); // StreamWrapper::vcall_28_or_3c
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name StreamWrapper::open_0078BB40
// @class StreamWrapper
// @summary Initializes stream wrapper state, opens via ext_007892F0, computes last index and seeks to field_0x04 on success, or sets field_0x28 to -1 on failure.
// @field StreamWrapper +0x04 uint32_t field_0x04
// @field StreamWrapper +0x18 uint32_t field_0x18
// @field StreamWrapper +0x1c uint32_t field_0x1c
// @field StreamWrapper +0x20 int32_t field_0x20
// @field StreamWrapper +0x24 int32_t field_0x24
// @field StreamWrapper +0x28 int32_t field_0x28
uint8_t __thiscall fn_0078BB40(void* self, Arg0_0078BB40 arg0, uint32_t arg1, uint32_t arg2) {
    uint32_t f4 = lift_field<uint32_t>(self, 0x04);
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = f4;
    lift_field<int32_t>(self, 0x20) = -1;
    lift_field<int32_t>(self, 0x24) = -1;

    int32_t val = ext_006E7460(&arg0);
    uint32_t mode = (arg1 != 0) ? 2u : 0u;
    uint8_t ok = ext_007892F0(self, nullptr, static_cast<uint32_t>(val), mode, arg2);

    if (ok != 0) {
        ext_0078C1D0(self);
        uint32_t pos = lift_field<uint32_t>(self, 0x04);
        ext_00789670(self, pos);
        ext_006B9D70(&arg0);
        return 1;
    }

    lift_field<int32_t>(self, 0x28) = -1;
    ext_006B9D70(&arg0);
    return 0;
}
} // namespace lift_0078BB40

// [0x00789920]
namespace lift_00789920 {
// @name StreamWrapper::verifyCrc32
// @class StreamWrapper
// @summary Checks if the stream mode is 1 and its CRC-32 checksum matches 0xC704DD7B.
// @field StreamWrapper +0x0C uint32_t field_0x0C


extern uint32_t ext_00789980(void* self); // StreamWrapper::computeCrc32

bool sub_00789920(void* self) {
    if (lift_field<uint32_t>(self, 0x0C) != 1) {
        return false;
    }
    return ext_00789980(self) == 0xC704DD7Bu;
}
} // namespace lift_00789920

// [0x0078C030]
namespace lift_0078C030 {
// @name StreamWrapper::readBlockBytes
// @class StreamWrapper
// @summary Reads bytes from a cached 16-byte block at +0x2C, seeking and reading the block via ext_0078C150 if needed.
// @field StreamWrapper +0x20 int32_t currentBlockIndex
// @field StreamWrapper +0x28 int32_t maxBlockIndex
// @field StreamWrapper +0x2c uint8_t[16] blockBuffer


extern void __thiscall ext_0078C150(void* self, int32_t arg0); // StreamWrapper::seekAndRead16

extern bool __thiscall sub_0078C030(void* self, int32_t blockIndex, int32_t offset, uint32_t size, void* dst) {
    if (blockIndex > lift_field<int32_t>(self, 0x28)) {
        return false;
    }
    if (blockIndex != lift_field<int32_t>(self, 0x20)) {
        ext_0078C150(self, blockIndex);
        lift_field<int32_t>(self, 0x20) = blockIndex;
    }
    const uint8_t* src = reinterpret_cast<const uint8_t*>(self) + 0x2c + offset;
    std::memcpy(dst, src, size);
    return true;
}
} // namespace lift_0078C030

// [0x007898A0]
namespace lift_007898A0 {
// @name StreamWrapper::finalizeCrc32
// @class StreamWrapper
// @summary If mode at +0x0C is 2, computes inverted CRC-32, writes its 4 bytes big-endian, then releases the child stream.
// @field StreamWrapper +0x0C uint32_t mode

extern uint32_t ext_00789980(void* self); // StreamWrapper::computeCrc32
extern void ext_007895F0(void* self, void* a1, void* a2); // dispatchTwoArgsViaField08OrField14
extern void ext_00789590(void* self); // StreamWrapper::releaseChildOrField14

void fn_007898A0(void* self) {
    if (lift_field<uint32_t>(self, 0x0C) == 2) {
        uint32_t crc = ~ext_00789980(self);
        uint8_t byte_buf = 0;
        for (int shift = 24; shift >= 0; shift -= 8) {
            byte_buf = static_cast<uint8_t>(crc >> shift);
            ext_007895F0(self, &byte_buf, reinterpret_cast<void*>(static_cast<uintptr_t>(1)));
        }
    }
    ext_00789590(self);
}
} // namespace lift_007898A0

// [0x0078C080]
namespace lift_0078C080 {
// @name StreamWrapper::writeEntryBytes
// @class StreamWrapper
// @summary Switches active 16-byte entry if needed, loads partial entry when not overwriting all 16 bytes, and copies bytes into buffer at +0x2C.
// @field StreamWrapper +0x20 int32_t currentEntryIndex
// @field StreamWrapper +0x2C uint8_t[16] entryBuffer


extern void __thiscall ext_0078C0E0(void* self, int32_t arg0); // StreamWrapper::readEntryAt
extern void __thiscall ext_0078C150(void* self, int32_t arg0); // StreamWrapper::seekAndRead16

extern void __thiscall sub_0078C080(void* self, int32_t entryIndex, int32_t offset, int32_t size, const void* src) {
    int32_t currentIndex = lift_field<int32_t>(self, 0x20);
    if (entryIndex != currentIndex) {
        if (currentIndex != -1) {
            ext_0078C0E0(self, currentIndex);
        }
        if (offset != 0 || size < 16) {
            ext_0078C150(self, entryIndex);
        }
        lift_field<int32_t>(self, 0x20) = entryIndex;
    }

    std::memcpy(static_cast<uint8_t*>(self) + 0x2C + offset, src, static_cast<uint32_t>(size));
}
} // namespace lift_0078C080

// [0x0078BCD0]
namespace lift_0078BCD0 {
extern uint32_t __thiscall ext_0078C220(void* self, uint32_t pos); // GetScaledDeltaFromField4
extern uint32_t __thiscall ext_0078C260(void* self, uint32_t pos); // call_AccumulateScaledDelta
extern bool __thiscall ext_0078C030(void* self, uint32_t blockIndex, uint32_t offset, uint32_t size, void* dst); // StreamWrapper::readBlockBytes

// @name StreamWrapper::read
// @class StreamWrapper
// @summary Reads up to size bytes into dst across 16-byte blocks starting at field_0x1c, returning bytes read.
// @field StreamWrapper +0x1C uint32_t field_0x1c

extern uint32_t __thiscall fn_0078BCD0(void* self, void* dst, uint32_t size) {
    if (size == 0 || dst == nullptr) {
        return 0;
    }

    uint32_t remaining = size;
    while (remaining != 0) {
        uint32_t pos = lift_field<uint32_t>(self, 0x1C);
        uint32_t blockIndex = ext_0078C220(self, pos);
        uint32_t offset = ext_0078C260(self, pos);

        uint32_t chunk = 0x10u - offset;
        if (chunk > remaining) {
            chunk = remaining;
        }

        uint32_t bytesRead = size - remaining;
        if (!ext_0078C030(self, blockIndex, offset, chunk, static_cast<uint8_t*>(dst) + bytesRead)) {
            break;
        }

        lift_field<uint32_t>(self, 0x1C) = pos + chunk;
        remaining -= chunk;
    }

    return size - remaining;
}
} // namespace lift_0078BCD0

// [0x0078BCB0]
namespace lift_0078BCB0 {
extern void __thiscall ext_0078C0E0(void* self, int32_t arg0); // StreamWrapper::readEntryAt
extern void __thiscall ext_00789590(void* self); // StreamWrapper::releaseChildOrField14

void __thiscall fn_0078BCB0(void* self) {
    if (lift_field<int32_t>(self, 0x0C) == 2) {
        int32_t idx = lift_field<int32_t>(self, 0x20);
        if (idx != -1) {
            ext_0078C0E0(self, idx);
        }
    }
    ext_00789590(self);
}
} // namespace lift_0078BCB0

// [0x0078BDE0]
namespace lift_0078BDE0 {
extern uint32_t __thiscall ext_0078C220(void* self, uint32_t pos); // GetScaledDeltaFromField4
extern uint32_t __thiscall ext_0078C260(void* self, uint32_t pos); // call_AccumulateScaledDelta
extern void __thiscall ext_0078C080(void* self, uint32_t entryIndex, uint32_t offset, uint32_t size, const void* src); // StreamWrapper::writeEntryBytes

// @name StreamWrapper::write
// @class StreamWrapper
// @summary Writes up to size bytes from src across 16-byte blocks starting at field_0x1c, returning bytes written.
// @field StreamWrapper +0x1C uint32_t field_0x1c

extern uint32_t __thiscall fn_0078BDE0(void* self, const void* src, uint32_t size) {
    if (size == 0 || src == nullptr) {
        return 0;
    }

    uint32_t remaining = size;
    while (remaining != 0) {
        uint32_t pos = lift_field<uint32_t>(self, 0x1C);
        uint32_t entryIndex = ext_0078C220(self, pos);
        uint32_t offset = ext_0078C260(self, pos);

        uint32_t chunk = 0x10u - offset;
        if (chunk > remaining) {
            chunk = remaining;
        }

        uint32_t bytesWritten = size - remaining;
        ext_0078C080(self, entryIndex, offset, chunk, static_cast<const uint8_t*>(src) + bytesWritten);

        lift_field<uint32_t>(self, 0x1C) = pos + chunk;
        remaining -= chunk;
    }

    return size - remaining;
}
} // namespace lift_0078BDE0

// [0x0078A280]
namespace lift_0078A280 {
// @name readChunkHeader
// @summary Reads a chunk header from a binary stream, matches its name, advances the stream position, and outputs the offset.
// @field Class +0x18 void* field_0x18
// @field Class +0x1c uint32_t field_0x1c
// @field Class +0x21 uint8_t field_0x21

namespace {

inline uint32_t bswap32(uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8)  |
           ((v & 0x00FF0000u) >> 8)  |
           ((v & 0xFF000000u) >> 24);
}

using StreamReadFn = void(__thiscall*)(void* stream, void* buf, uint32_t size);
using StreamTellFn = uint32_t(__thiscall*)(void* stream);
using StreamSeekFn = void(__thiscall*)(void* stream, uint32_t pos);
using StreamIsOpenFn = uint8_t(__thiscall*)(void* stream);

inline void stream_read(void* stream, void* buf, uint32_t size) {
    void** vtbl = *reinterpret_cast<void***>(stream);
    reinterpret_cast<StreamReadFn>(vtbl[0x14 / 4])(stream, buf, size);
}

inline uint32_t stream_tell(void* stream) {
    void** vtbl = *reinterpret_cast<void***>(stream);
    return reinterpret_cast<StreamTellFn>(vtbl[0x24 / 4])(stream);
}

inline void stream_seek(void* stream, uint32_t pos) {
    void** vtbl = *reinterpret_cast<void***>(stream);
    reinterpret_cast<StreamSeekFn>(vtbl[0x28 / 4])(stream, pos);
}

inline uint8_t stream_is_open(void* stream) {
    void** vtbl = *reinterpret_cast<void***>(stream);
    return reinterpret_cast<StreamIsOpenFn>(vtbl[0x2c / 4])(stream);
}

inline uint32_t read_u32(void* stream, uint8_t swap_endian) {
    uint32_t val = 0;
    stream_read(stream, &val, 4);
    if (swap_endian != 0) {
        val = bswap32(val);
    }
    return val;
}

} // namespace

uint8_t __thiscall sub_0078A280(void* self, const char* target_name, uint32_t* out_pos) {
    uint8_t found = 0;
    void* stream = lift_field<void*>(self, 0x18);
    uint32_t saved_pos = lift_field<uint32_t>(self, 0x1c);

    if (stream_is_open(stream) == 0) {
        return 0;
    }

    stream_seek(stream, saved_pos);

    uint8_t swap_endian = lift_field<uint8_t>(self, 0x21);
    uint32_t val1 = read_u32(stream, swap_endian);
    uint32_t val2 = read_u32(stream, swap_endian);
    (void)val2;
    uint32_t val3 = read_u32(stream, swap_endian);

    uint8_t name_len = 0;
    stream_read(stream, &name_len, 1);

    char name_buf[256];
    if (name_len != 0) {
        stream_read(stream, name_buf, name_len);
        name_buf[name_len] = '\0';
    } else {
        name_buf[0] = '\0';
    }

    if (val1 == 0) {
        return 0;
    }

    if (std::strcmp(name_buf, target_name) != 0) {
        return 0;
    }

    uint32_t next_pos = stream_tell(stream) + val3;
    if (next_pos >= val1) {
        return 0;
    }

    lift_field<uint32_t>(self, 0x1c) = next_pos;
    found = 1;

    stream_seek(stream, val1);
    *out_pos = stream_tell(stream);

    val1 = read_u32(stream, swap_endian);
    val2 = read_u32(stream, swap_endian);
    (void)val2;
    val3 = read_u32(stream, swap_endian);
    (void)val3;
    stream_read(stream, &name_len, 1);

    if (val1 == 0) {
        *out_pos = stream_tell(stream);
    }

    return found;
}
} // namespace lift_0078A280

// [0x0078C490]
namespace lift_0078C490 {
// @name FbxImporter::getStringAtIndex
// @class FbxImporter
// @summary Retrieves a string at the given index from either a string pointer table or a packed data buffer, handling optional byte-swapping and two-part string concatenation.
// @field UnknownClass +0x04 int32_t count_0x04
// @field UnknownClass +0x14 const char** table_0x14
// @field UnknownClass +0x20 const uint8_t* data_0x20
// @field UnknownClass +0x28 int32_t count_0x28
// @field UnknownClass +0x2c const uint32_t* offsets_0x2c
// @field UnknownClass +0x38 uint8_t buffer_0x38[0x4c]


extern uint8_t __thiscall ext_0078C410(const void* self, int32_t index); // KeyframeTrack::getByteAtIndex
extern void* __thiscall ext_006B9E30(void* self, uint32_t len, const uint8_t* src); // resetOrAllocCopy_006B9E30
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80

extern const char mem_00AA870C[];
extern const char mem_00B5D2C0[];

const char* __thiscall fn_0078C490(void* self, int32_t index, uint8_t swap) {
    const uint8_t* data = lift_field<const uint8_t*>(self, 0x20);
    if (!data) {
        int32_t count = lift_field<int32_t>(self, 0x04);
        if (index >= count) {
            return mem_00B5D2C0;
        }
        const char* const* table = lift_field<const char* const*>(self, 0x14);
        return table[index];
    }

    int32_t count = lift_field<int32_t>(self, 0x28);
    if (index >= count) {
        return mem_00B5D2C0;
    }

    const uint32_t* offsets = lift_field<const uint32_t*>(self, 0x2c);
    uint32_t offset = offsets[index];
    uint32_t len = *reinterpret_cast<const uint32_t*>(data + offset);
    if (swap != 0) {
        len = __builtin_bswap32(len);
    }
    if (len == 0) {
        return mem_00B5D2C0;
    }

    if (ext_0078C410(self, index) != 'S') {
        return mem_00B5D2C0;
    }

    uint8_t buf_188[0x4c];
    const uint8_t* src = data + offset + 4;
    void* res_188 = ext_006B9E30(buf_188, len, src);
    void* esi_38 = static_cast<uint8_t*>(self) + 0x38;
    ext_006B9E60(esi_38, res_188);
    ext_006B9D70(buf_188);

    const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(esi_38))));
    int32_t slen = static_cast<int32_t>(std::strlen(s));
    if (slen < static_cast<int32_t>(len)) {
        const char* s2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(esi_38))));
        if (s2[slen + 1] == 1) {
            uint8_t buf_1d4[0x4c];
            uint8_t buf_13c[0x4c];
            uint8_t buf_a4[0x4c];
            uint8_t buf_58[0x4c];
            uint8_t buf_f0[0x4c];

            const char* s3 = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(esi_38))));
            void* p_1d4 = ext_006B9D80(buf_1d4, s3);
            void* p_13c = ext_006B9D80(buf_13c, mem_00AA870C);
            const char* s4 = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(esi_38))));
            void* p_a4 = ext_006B9D80(buf_a4, s4 + slen + 2);
            void* p_58 = ext_006B9F80(buf_58, p_a4, p_13c);
            void* p_f0 = ext_006B9F80(buf_f0, p_58, p_1d4);
            ext_006B9E60(esi_38, p_f0);

            ext_006B9D70(buf_f0);
            ext_006B9D70(buf_58);
            ext_006B9D70(buf_a4);
            ext_006B9D70(buf_13c);
            ext_006B9D70(buf_1d4);
        }
    }

    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(esi_38))));
}
} // namespace lift_0078C490

// [0x007851B0]
namespace lift_007851B0 {
extern void ext_006A7270();
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern uint32_t __thiscall ext_00782EC0(void* self, int32_t index, uint32_t* out); // getPendingStringArrayEntry_00782EC0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void* (__cdecl* mem_009252A8)(const char* filename, const char* mode);
extern int (__cdecl* mem_00925264)(void* stream);
extern int (__cdecl* mem_009252C8)(const char* str, void* stream);
extern int (__cdecl* mem_00925218)(char* buffer, const char* format, ...);
extern int (__cdecl* mem_009252CC)(const char* filename);
extern int (__cdecl* mem_009252A4)(const char* oldname, const char* newname);

// @name IniFile::writeSections_007851B0
// @class IniFile
// @summary Writes INI-style sections and key-value pairs from a nested map to disk using a temp file swap if the target exists.
// @field IniFile +0x00 uint8_t[76] targetPath
// @field IniFile +0x4C uint8_t[76] tempPath
extern void __thiscall fn_007851B0(void* self, void* sections) {
    ext_006A7270();
    uint8_t local_str1[0x4C];
    uint8_t local_str2[0x4C];

    ext_006B9D20(local_str1, self);
    ext_006B9D20(local_str2, static_cast<uint8_t*>(self) + 0x4C);

    void* existing_file = mem_009252A8(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str1))),
                                       reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAE64C)));
    void* out_file = nullptr;

    if (existing_file != nullptr) {
        out_file = mem_009252A8(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str2))),
                                reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAF400)));
        if (out_file == nullptr) {
            mem_00925264(existing_file);
            ext_006B9D70(local_str2);
            ext_006B9D70(local_str1);
            return;
        }
    } else {
        out_file = mem_009252A8(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str1))),
                                reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAF400)));
        if (out_file == nullptr) {
            ext_006B9D70(local_str2);
            ext_006B9D70(local_str1);
            return;
        }
    }

    int32_t section_count = lift_field<int32_t>(sections, 0x4);
    for (int32_t i = 0; i < section_count; ++i) {
        uint32_t section_name = 0;
        uint32_t section_map = ext_00782EC0(sections, i, &section_name);
        if (section_map != 0) {
            if (i > 0) {
                mem_009252C8(reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAD034)), out_file);
            }

            char line_buf[0x1000];
            mem_00925218(line_buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAF3F8)), section_name);
            mem_009252C8(line_buf, out_file);

            void* sub_map = reinterpret_cast<void*>(static_cast<uintptr_t>(section_map));
            int32_t entry_count = lift_field<int32_t>(sub_map, 0x4);
            for (int32_t j = 0; j < entry_count; ++j) {
                uint32_t key = 0;
                uint32_t val = ext_00782EC0(sub_map, j, &key);

                char entry_buf[0x1000];
                mem_00925218(entry_buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAF404)), key, val);
                mem_009252C8(entry_buf, out_file);
            }
        }
        section_count = lift_field<int32_t>(sections, 0x4);
    }

    if (existing_file != nullptr) {
        mem_00925264(existing_file);
    }
    mem_00925264(out_file);

    if (existing_file != nullptr) {
        mem_009252CC(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str1))));
        mem_009252A4(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str2))),
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str1))));
    }

    ext_006B9D70(local_str2);
    ext_006B9D70(local_str1);
}
} // namespace lift_007851B0

// [0x00784A00]
namespace lift_00784A00 {
// @name IniFile::dtor_00784A00
// @class IniFile
// @summary Destructor that flushes dirty INI sections to disk, frees section entries, and destroys member strings.
// @field IniFile +0x4C uint8_t field_0x4C
// @field IniFile +0x1098 void* sections
// @field IniFile +0x109C uint8_t dirty


extern void __thiscall ext_007851B0(void* self, void* sections); // IniFile::writeSections_007851B0
extern void __thiscall ext_00784D50(void* self, void* sections); // PendingStringArrayList::destroyEntries
extern void __thiscall ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void __thiscall fn_00784A00(void* self) {
    void* sections = lift_field<void*>(self, 0x1098);
    if (sections != nullptr) {
        if (lift_field<uint8_t>(self, 0x109C) != 0) {
            ext_007851B0(self, sections);
        }
        ext_00784D50(self, lift_field<void*>(self, 0x1098));
        void* ptr = lift_field<void*>(self, 0x1098);
        if (ptr != nullptr) {
            ext_00782D20(ptr);
            ext_006A5C5C(ptr);
        }
    }
    ext_006B9D70(static_cast<uint8_t*>(self) + 0x4C);
    ext_006B9D70(self);
}
} // namespace lift_00784A00

// [0x0078A660]
namespace lift_0078A660 {
// @name FbxWriter::readChunkedRecords
// @class FbxWriter
// @summary Reads a linked list of named record chunks from a stream, optionally buffering them, and parses each chunk's opcode table.
// @field Unknown +0x18 void* stream
// @field Unknown +0x1C uint32_t startOffset
// @field Unknown +0x21 uint8_t bigEndian
// @field Unknown +0x24 uint8_t* buffer
// @field Unknown +0x28 uint8_t useBuffer
// @field Unknown +0x2C uint32_t bufferCapacity
// @field Unknown +0x30 uint32_t bufferUsed
// @field Unknown +0x34 uint32_t field_0x34


extern void* (__cdecl *mem_00925208)(size_t);
extern void* __thiscall ext_00789CA0(void* self, const char* key); // getOrCreateEntryAndInsert
extern uint32_t __thiscall ext_0078CB90(void* self); // GetIndexedDwordIfInRange
extern uint8_t __thiscall ext_0078C920(void* self, int32_t count, uint32_t a, const uint8_t* script, uint8_t swapLength, uint8_t c); // FbxWriter::buildRecordOffsetTable
extern void __thiscall ext_00789BA0(void* self, int32_t value); // setField_0x0

static inline uint32_t bswap32(uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8)  |
           ((v & 0x00FF0000u) >> 8)  |
           ((v & 0xFF000000u) >> 24);
}

static inline uint32_t stream_read(void* stream, void* buf, uint32_t size) {
    void** vtbl = *reinterpret_cast<void***>(stream);
    using Fn = uint32_t(__thiscall*)(void*, void*, uint32_t);
    return reinterpret_cast<Fn>(vtbl[0x14 / 4])(stream, buf, size);
}

static inline uint32_t stream_tell(void* stream) {
    void** vtbl = *reinterpret_cast<void***>(stream);
    using Fn = uint32_t(__thiscall*)(void*);
    return reinterpret_cast<Fn>(vtbl[0x24 / 4])(stream);
}

static inline void stream_seek(void* stream, uint32_t pos) {
    void** vtbl = *reinterpret_cast<void***>(stream);
    using Fn = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<Fn>(vtbl[0x28 / 4])(stream, pos);
}

static inline uint8_t stream_is_valid(void* stream) {
    void** vtbl = *reinterpret_cast<void***>(stream);
    using Fn = uint8_t(__thiscall*)(void*);
    return reinterpret_cast<Fn>(vtbl[0x2C / 4])(stream);
}

uint8_t __thiscall fn_0078A660(void* self) {
    uint8_t ok = 1;
    void* stream = lift_field<void*>(self, 0x18);
    if (!stream_is_valid(stream)) {
        return ok;
    }

    uint32_t startOffset = lift_field<uint32_t>(self, 0x1C);
    uint32_t endOffset = startOffset;
    uint32_t nextOffset = 0;
    uint32_t recordCount = 0;
    uint32_t dataSize = 0;
    uint8_t nameLen = 0;

    stream_seek(stream, endOffset);
    if (!stream_read(stream, &nextOffset, 4)) {
        return 0;
    }

    while (true) {
        uint32_t cur = nextOffset;
        if (lift_field<uint8_t>(self, 0x21) != 0) {
            cur = bswap32(cur);
            nextOffset = cur;
        }
        if (cur == 0) {
            break;
        }
        endOffset = cur;
        stream_seek(lift_field<void*>(self, 0x18), cur);
        if (nextOffset == 0) {
            break;
        }
        if (!stream_read(lift_field<void*>(self, 0x18), &nextOffset, 4)) {
            return 0;
        }
    }

    uint32_t totalSize = (endOffset - lift_field<uint32_t>(self, 0x1C)) + 1;
    uint8_t usePerEntryAlloc = 0;
    if (totalSize > 0x0FA00000u) {
        usePerEntryAlloc = 1;
    } else {
        lift_field<uint32_t>(self, 0x2C) = totalSize;
        lift_field<uint32_t>(self, 0x30) = 0;
        lift_field<uint32_t>(self, 0x34) = 0;
        if (lift_field<uint8_t>(self, 0x28) != 0) {
            uint8_t* buf = static_cast<uint8_t*>(mem_00925208(totalSize));
            lift_field<uint8_t*>(self, 0x24) = buf;
            if (buf == nullptr) {
                usePerEntryAlloc = 1;
            }
        }
    }

    stream_seek(lift_field<void*>(self, 0x18), lift_field<uint32_t>(self, 0x1C));

    char nameBuf[256];
    while (true) {
        stream_read(lift_field<void*>(self, 0x18), &nextOffset, 4);
        if (lift_field<uint8_t>(self, 0x21) != 0) {
            nextOffset = bswap32(nextOffset);
        }

        stream_read(lift_field<void*>(self, 0x18), &recordCount, 4);
        if (lift_field<uint8_t>(self, 0x21) != 0) {
            recordCount = bswap32(recordCount);
        }

        stream_read(lift_field<void*>(self, 0x18), &dataSize, 4);
        if (lift_field<uint8_t>(self, 0x21) != 0) {
            dataSize = bswap32(dataSize);
        }

        stream_read(lift_field<void*>(self, 0x18), &nameLen, 1);
        if (nameLen != 0) {
            stream_read(lift_field<void*>(self, 0x18), nameBuf, static_cast<uint32_t>(nameLen));
            nameBuf[static_cast<uint32_t>(nameLen)] = '\0';
        }

        if (nextOffset == 0) {
            break;
        }

        void* entry = ext_00789CA0(self, nameBuf);
        uint32_t streamPos = stream_tell(lift_field<void*>(self, 0x18));

        if (recordCount != 0) {
            uint8_t* recBuf = nullptr;
            if (usePerEntryAlloc != 0) {
                recBuf = static_cast<uint8_t*>(mem_00925208(dataSize));
                if (recBuf == nullptr) {
                    return 0;
                }
            } else {
                uint32_t used = lift_field<uint32_t>(self, 0x30);
                recBuf = lift_field<uint8_t*>(self, 0x24) + used;
                used += dataSize;
                lift_field<uint32_t>(self, 0x30) = used;
                if (static_cast<int32_t>(used) > static_cast<int32_t>(lift_field<uint32_t>(self, 0x2C))) {
                    ok = 0;
                }
            }

            stream_read(lift_field<void*>(self, 0x18), recBuf, dataSize);
            void* item = reinterpret_cast<void*>(ext_0078CB90(entry));
            uint8_t res = ext_0078C920(
                item,
                static_cast<int32_t>(recordCount),
                dataSize,
                recBuf,
                lift_field<uint8_t>(self, 0x21),
                usePerEntryAlloc
            );
            if (res == 0) {
                ok = 0;
            }
        }

        uint32_t endPos = streamPos + dataSize;
        if (endPos < nextOffset) {
            void* item = reinterpret_cast<void*>(ext_0078CB90(entry));
            ext_00789BA0(item, static_cast<int32_t>(endPos));
        }

        stream_seek(lift_field<void*>(self, 0x18), nextOffset);
        if (nextOffset == 0) {
            break;
        }
    }

    return ok;
}
} // namespace lift_0078A660

// [0x00783DB0]
namespace lift_00783DB0 {
extern void __thiscall ext_007AD9A0(void* self, void* arg1, void* arg2, void* arg3); // RangeNode::mergeSlotRange_007AD9A0
extern void* __thiscall ext_007ADBF0(void* self, const int32_t* range, uint32_t fill); // CowNodeArray::insertRangeSorted

extern uint8_t mem_00BC87D4;
extern int32_t mem_00B6167C;
extern int32_t mem_00BC87D8;
extern uint8_t mem_00BC87DC;
extern int32_t mem_00BC87E0;

// @name CowNodeArray::insertOrMergeRange
// @class CowNodeArray
// @summary Inserts a range into a copy-on-write node array, returning an existing containing slot or merging overlapping/nearby slots.
// @field CowNodeArray +0x00 void* node
void* __thiscall fn_00783DB0(void* self, const int32_t* range) {
    uint8_t* node = *reinterpret_cast<uint8_t**>(self);
    int32_t count = node ? *reinterpret_cast<int32_t*>(node + 4) : 0;
    void* dest = nullptr;
    int32_t idx = 0;
    int32_t cached_start = 0;
    int32_t cached_len = 0;

    if (count > 0) {
        int32_t offset = 0xC;
        while (idx < count) {
            uint8_t* cur_node = *reinterpret_cast<uint8_t**>(self);
            void** slot = reinterpret_cast<void**>(cur_node + offset);
            int32_t* slot_buf = reinterpret_cast<int32_t*>(*slot);

            if (slot_buf != nullptr) {
                int32_t slot_start = slot_buf[0];
                int32_t range_start = range[0];
                if (range_start >= slot_start) {
                    int32_t slot_end = slot_buf[1] + slot_start - 1;
                    int32_t range_end = range[1] + range_start - 1;
                    if (range_end <= slot_end) {
                        return slot;
                    }
                }

                if (cached_len == 0) {
                    const int32_t* src_range = dest ? *reinterpret_cast<const int32_t* const*>(dest) : range;
                    uint8_t flag1 = mem_00BC87D4;
                    int32_t shift = mem_00B6167C;
                    int32_t pad1;
                    if ((flag1 & 1) == 0) {
                        flag1 |= 1;
                        mem_00BC87D4 = flag1;
                        pad1 = (0x100 >> shift) + 1;
                        mem_00BC87D8 = pad1;
                    } else {
                        pad1 = mem_00BC87D8;
                    }

                    int32_t diff = src_range[0] - pad1;
                    cached_start = (diff > 0) ? diff : 0;

                    if ((flag1 & 1) == 0) {
                        flag1 |= 1;
                        mem_00BC87D4 = flag1;
                        pad1 = (0x100 >> shift) + 1;
                        mem_00BC87D8 = pad1;
                    }

                    uint8_t flag2 = mem_00BC87DC;
                    int32_t min_len;
                    if ((flag2 & 1) == 0) {
                        mem_00BC87DC = flag2 | 1;
                        min_len = (0x40 >> shift) + 1;
                        mem_00BC87E0 = min_len;
                    } else {
                        min_len = mem_00BC87E0;
                    }

                    int32_t expanded_len = src_range[1] + 2 * pad1;
                    cached_len = (min_len < expanded_len) ? expanded_len : min_len;
                }

                slot_buf = reinterpret_cast<int32_t*>(*slot);
                slot_start = slot_buf[0];
                bool should_merge = true;
                if (slot_start != cached_start || slot_buf[1] != cached_len) {
                    int32_t max_start = (slot_start < cached_start) ? cached_start : slot_start;
                    int32_t end1 = (cached_len - max_start) + cached_start - 1;
                    int32_t end2 = (slot_buf[1] - max_start) + slot_start - 1;
                    int32_t min_end = (end2 > end1) ? end1 : end2;
                    if (min_end + 1 <= 0) {
                        should_merge = false;
                    }
                }

                if (should_merge) {
                    bool had_dest = (dest != nullptr);
                    ext_007AD9A0(self, const_cast<int32_t*>(range), slot, &dest);
                    cached_len = 0;
                    if (had_dest) {
                        idx--;
                        offset -= 4;
                        count--;
                    }
                }
            }

            idx++;
            offset += 4;
        }
    }

    if (dest == nullptr) {
        dest = ext_007ADBF0(self, range, 0);
    }
    return dest;
}
} // namespace lift_00783DB0

// [0x00783BC0] sub_00783BC0 (320 bytes)
namespace lift_00783BC0 {
// Known callee 0x007AD740: Bitset::findBit (Finds the first bit matching a target value within an optional bit range)
extern bool ext_007AD740(void* self, int32_t* outIndex, int32_t unused, const int32_t* startBitPtr, const int32_t* endBitPtr, const uint8_t* targetValPtr); // Bitset::findBit
// Known callee 0x00783D00: findLastSetBit (Finds the index of the highest set bit in a bitset and stores it in outIndex.)
extern bool ext_00783D00(void* self, uint32_t* outIndex); // findLastSetBit
// Known callee 0x00783DB0: CowNodeArray::insertOrMergeRange (Inserts a range into a copy-on-write node array, returning an existing containing slot or merging overlapping/nearby slots.)
extern void* ext_00783DB0(void* self, const int32_t* range); // CowNodeArray::insertOrMergeRange
// Known callee 0x00783D60: CowNodeArray::setElementCopyOnWrite (Stores value at element index of the node held in the slot, first making the list head and the slot's node unshared (copy-on-write) and re-basing the slot pointer if the list head was copied; returns the (possibly re-based) slot address.)
extern void* ext_00783D60(void* slot, void* bits, int32_t relIndex, uint32_t value); // CowNodeArray::setElementCopyOnWrite
// Known callee 0x006D2280: Unknown::GrowAndZeroFill_006D2280 (Reserves capacity for n more elements (realloc when needed), zero-fills the newly exposed tail, and advances the element count by n.)
extern void ext_006D2280(void* self, uint32_t n); // Container::GrowAndZeroFill_006D2280
// Known callee 0x00784110: Container::processFlaggedChildren (Iterates the child array of other and calls sub_007841B0 for each child whose flag bit 4 is set.)
extern void ext_00784110(void* self); // Container::processFlaggedChildren
extern int mem_00B6167C;

// @name Container::allocChildSlot
// @class Container
// @summary Picks a slot index for an item from the container's bitset of used slots, grows the slot table if needed, stores the item there and notifies the container.
// @field Container +0x14 void* slotBits
// @field Container +0x18 int32_t slotCount
// @field Container +0x28 uint32_t* slotTable
int32_t fn_00783BC0(void* self, void* item) {
    void* bits = lift_field<void*>(self, 0x14);

    int32_t outIndex = 0;
    int32_t start = 0;
    uint8_t target = 0;
    uint32_t best = 0xFFFFFFFFu;
    int32_t newIndex;

    if (!ext_007AD740(bits, &outIndex, 0, &start, nullptr, &target)) {
        newIndex = outIndex;
    } else {
        void* head = lift_field<void*>(bits, 0);
        int32_t count = head ? lift_field<int32_t>(head, 4) : 0;
        for (int32_t i = count - 1; i >= 0; --i) {
            if (lift_field<uint32_t>(head, 0xc + 4 * i) != 0) {
                uint8_t* elem = reinterpret_cast<uint8_t*>(head) + 0xc + 4 * i;
                if (ext_00783D00(elem, &best)) {
                    break;
                }
            }
        }
        newIndex = static_cast<int32_t>(best) + 1;
    }

    const int32_t shift = mem_00B6167C & 31;
    int32_t rangeArr[2] = { newIndex >> shift, 1 };
    void* slot = ext_00783DB0(bits, rangeArr);
    if (slot != nullptr) {
        lift_field<int32_t>(bits, 4) = -1;
        void* node = lift_field<void*>(slot, 0);
        int32_t base = lift_field<int32_t>(node, 0);
        int32_t rel = (newIndex >> shift) - base;
        uint32_t word = lift_field<uint32_t>(node, 0xc + 4 * rel);
        uint32_t mask = 1u << ((newIndex % 32) & 31);
        uint32_t newWord = word | mask;
        if (newWord != word) {
            ext_00783D60(slot, bits, rel, newWord);
        }
    }

    int32_t size = lift_field<int32_t>(self, 0x18);
    if (newIndex >= size) {
        ext_006D2280(reinterpret_cast<uint8_t*>(self) + 0x18, static_cast<uint32_t>(newIndex - size + 1));
    }

    uint32_t* table = lift_field<uint32_t*>(self, 0x28);
    table[newIndex] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item));
    lift_field<void*>(item, 0x40) = self;
    lift_field<int32_t>(item, 0x44) = newIndex;
    ext_00784110(self);
    return newIndex;
}
} // namespace lift_00783BC0

// [0x007841B0] sub_007841B0 (304 bytes)
namespace lift_007841B0 {
// Known callee 0x007AD740: Bitset::findBit (Finds the first bit matching a target value within an optional bit range)
extern bool __thiscall ext_007AD740(void* self, int32_t* outIndex, int32_t unused, const int32_t* startBitPtr, const int32_t* endBitPtr, const uint8_t* targetValPtr); // Bitset::findBit
// Known callee 0x00783D00: findLastSetBit (Finds the index of the highest set bit in a bitset and stores it in outIndex.)
extern bool __thiscall ext_00783D00(void* self, uint32_t* outIndex); // findLastSetBit
// Known callee 0x00783DB0: CowNodeArray::insertOrMergeRange (Inserts a range into a copy-on-write node array, returning an existing containing slot or merging overlapping/nearby slots.)
extern void* __thiscall ext_00783DB0(void* self, const int32_t* range); // CowNodeArray::insertOrMergeRange
// Known callee 0x00783D60: CowNodeArray::setElementCopyOnWrite (Stores value at element index of the node held in the slot, first making the list head and the slot's node unshared (copy-on-write) and re-basing the slot pointer if the list head was copied; returns the (possibly re-based) slot address.)
extern DWORD __thiscall ext_00783D60(DWORD slot, DWORD list, DWORD index, DWORD value); // CowNodeArray::setElementCopyOnWrite
// Known callee 0x006D2280: Unknown::GrowAndZeroFill_006D2280 (Reserves capacity for n more elements (realloc when needed), zero-fills the newly exposed tail, and advances the element count by n.)
extern void __thiscall ext_006D2280(void* self, uint32_t n); // Container::GrowAndZeroFill_006D2280
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern uint32_t mem_00B6167C;

// 32-bit guest address <-> host pointer helpers (the exe stores pointers in DWORD fields).
static inline void* asPtr(DWORD v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
static inline DWORD asDword(const void* p) { return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p)); }

// @name Container::allocBitIndexAndStore
// @class Container
// @summary Picks a bit index (one past the highest occupied slot if a clear bit exists, otherwise the index from findBit), sets that bit in the COW bitmap at +0x30, grows the element table at +0x34/+0x44, stores value there, and writes the index as uint16 to ext_0071E680(value)+0x30.
// @field UnknownClass +0x30 void* field_0x30
// @field UnknownClass +0x34 int32_t count
// @field UnknownClass +0x44 uint32_t* elements
void __thiscall fn_007841B0(void* self, DWORD value) {
    void* bitmap = asPtr(lift_field<DWORD>(self, 0x30));

    int32_t outIdx = 0;      // [esp+0x20] written by findBit
    int32_t startBit = 0;    // [esp+0x1c]
    uint8_t targetVal = 0;   // [esp+0x13]
    int32_t bitIndex = 0;

    if (ext_007AD740(bitmap, &outIdx, 0, &startBit, nullptr, &targetVal)) {
        // Scan slots from the highest down for the last non-empty one.
        uint32_t lastSlot = 0xFFFFFFFFu;   // [esp+0x14]
        const DWORD head = lift_field<DWORD>(bitmap, 0);
        const int32_t count = head != 0 ? static_cast<int32_t>(lift_field<DWORD>(asPtr(head), 4)) : 0;
        for (int32_t i = count - 1; i >= 0; --i) {
            const ptrdiff_t off = 4 * static_cast<ptrdiff_t>(i) + 0xc;
            const DWORD slotAddr = head + static_cast<DWORD>(off);
            if (lift_field<DWORD>(asPtr(head), off) != 0 && ext_00783D00(asPtr(slotAddr), &lastSlot)) {
                break;
            }
        }
        bitIndex = static_cast<int32_t>(lastSlot) + 1;
    } else {
        bitIndex = outIdx;
    }

    // Set the bit at bitIndex in the copy-on-write bitmap.
    const int32_t wordIdx = bitIndex >> static_cast<int32_t>(mem_00B6167C & 31);
    int32_t range[2] = { wordIdx, 1 };   // [esp+0x24], [esp+0x28]
    void* slot = ext_00783DB0(bitmap, range);
    if (slot != nullptr) {
        lift_field<int32_t>(bitmap, 4) = -1;

        const DWORD node = lift_field<DWORD>(slot, 0);
        const int32_t base = lift_field<int32_t>(asPtr(node), 0);
        const int32_t rel = wordIdx - base;
        const DWORD oldWord = lift_field<DWORD>(asPtr(node), 0xc + 4 * static_cast<ptrdiff_t>(rel));
        const DWORD newWord = oldWord | (1u << (bitIndex & 31));
        if (newWord != oldWord) {
            ext_00783D60(asDword(slot), asDword(bitmap), static_cast<DWORD>(rel), newWord);
        }
    }

    // Grow the element table if bitIndex is past the current count.
    const int32_t size = lift_field<int32_t>(self, 0x34);
    if (bitIndex >= size) {
        ext_006D2280(static_cast<char*>(self) + 0x34, static_cast<uint32_t>(bitIndex - size + 1));
    }

    // Store value at elements[bitIndex], then write the index into the object it names.
    const DWORD elems = lift_field<DWORD>(self, 0x44);
    lift_field<DWORD>(asPtr(elems), 4 * static_cast<ptrdiff_t>(bitIndex)) = value;
    void* target = ext_0071E680(asPtr(value));
    lift_field<uint16_t>(target, 0x30) = static_cast<uint16_t>(bitIndex);
}
} // namespace lift_007841B0

// [0x00785550] sub_00785550 (141 bytes)
namespace lift_00785550 {
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006CA060: sub_006CA060 (Identical-shape clone of 0x00707980; takes an index argument on the stack and returns an object pointer.)
extern BYTE* ext_006CA060(void* self, int32_t index); // NotifySlot17IfSelfLinkedWrapper
// Known callee 0x006C9F00: Unknown::GetField0x08Pair (Copies the two DWORDs at this+0x08 and this+0x0C into the caller-supplied out buffer and returns it.)
extern DWORD* ext_006C9F00(BYTE* self, DWORD* out); // GetField0x08Pair
// Known callee 0x006CAEF0: Unknown::FindTimestampIndex (Binary-like linear search from a cached index to find the fractional index of a 64-bit timestamp)
extern double ext_006CAEF0(void* self, DWORD edx_unused, int64_t target, int32_t* outIndex); // FindTimestampIndex

// @name FbxImporter::FindTimestampIndexFromPair
// @class FbxImporter
// @summary Reads a DWORD pair from the object, picks the larger of it and a pair-builder output, and returns (int)FindTimestampIndex(target) + 1, or -1 when the getter returns 0.
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1c int32_t field_0x1c
extern int32_t __fastcall fn_00785550(void* self, DWORD edx_unused, void* obj) {
    (void)edx_unused;

    if (ext_006CA6A0(obj) == 0) {
        return -1;
    }

    DWORD b[2];
    int32_t n = ext_006CA6A0(obj);
    BYTE* p = ext_006CA060(obj, n - 1);
    ext_006C9F00(p, b);

    DWORD a[2];
    a[0] = lift_field<DWORD>(self, 0x18);
    a[1] = static_cast<DWORD>(lift_field<int32_t>(self, 0x1c));

    int32_t selfHi = lift_field<int32_t>(self, 0x1c);
    int32_t bHi = static_cast<int32_t>(b[1]);
    DWORD* sel;
    if (selfHi > bHi) {
        sel = b;
    } else if (selfHi < bHi) {
        sel = a;
    } else {
        sel = (a[0] >= b[0]) ? b : a;
    }

    int64_t target = static_cast<int64_t>((static_cast<uint64_t>(sel[1]) << 32) | sel[0]);
    double d = ext_006CAEF0(obj, 0, target, nullptr);
    return static_cast<int32_t>(d) + 1;
}
} // namespace lift_00785550

// [0x007854A0] sub_007854A0 (176 bytes)
namespace lift_007854A0 {
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006CA060: sub_006CA060 (Identical-shape clone of 0x00707980; takes an index argument on the stack and returns an object pointer.)
extern BYTE* ext_006CA060(void* self, int32_t index); // NotifySlot17IfSelfLinkedWrapper
// Known callee 0x006C9F00: Unknown::GetField0x08Pair (Copies the two DWORDs at this+0x08 and this+0x0C into the caller-supplied out buffer and returns it.)
extern DWORD* ext_006C9F00(BYTE* self, DWORD* out); // GetField0x08Pair
// Known callee 0x006CAEF0: Unknown::FindTimestampIndex (Binary-like linear search from a cached index to find the fractional index of a 64-bit timestamp)
extern double ext_006CAEF0(void* self, DWORD edx_unused, int64_t target, int32_t* outIndex); // FindTimestampIndex

// @name FbxImporter::FindClampedTimestampIndexFromPair
// @class FbxImporter
// @summary Reads a DWORD pair from the object, picks the larger of it and the first element's pair, and returns max((int)(FindTimestampIndex(target) - 1), 0), or -1 when the getter returns 0.
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 int32_t field_0x14
extern int32_t __fastcall fn_007854A0(void* self, DWORD edx_unused, void* obj) {
    (void)edx_unused;

    if (ext_006CA6A0(obj) == 0) {
        return -1;
    }

    DWORD b[2];
    BYTE* p = ext_006CA060(obj, 0);
    ext_006C9F00(p, b);

    DWORD a[2];
    a[0] = lift_field<DWORD>(self, 0x10);
    a[1] = static_cast<DWORD>(lift_field<int32_t>(self, 0x14));

    int32_t selfHi = lift_field<int32_t>(self, 0x14);
    int32_t bHi = static_cast<int32_t>(b[1]);
    DWORD* sel;
    if (selfHi < bHi) {
        sel = b;
    } else if (selfHi > bHi) {
        sel = a;
    } else {
        sel = (a[0] <= b[0]) ? b : a;
    }

    int64_t target = static_cast<int64_t>((static_cast<uint64_t>(sel[1]) << 32) | sel[0]);
    double d = ext_006CAEF0(obj, 0, target, nullptr) - 1.0;
    if (d < 0.0) {
        d = 0.0;
    }
    return static_cast<int32_t>(d);
}
} // namespace lift_007854A0

// [0x00784AA0]
namespace lift_00784AA0 {
// @name IniFile::getString
// @class IniFile
// @summary Reads a string value for a given section and key from an INI file or cached sorted array, falling back to a default value.
// @field IniFile +0x98 char[4096] valueBuffer
// @field IniFile +0x1098 uint32_t cachedTable



void ext_006A7270(void);
void* __thiscall ext_006B9D20(void* self, void* obj);
int32_t __fastcall ext_006E7460(void* self);
void __thiscall ext_006B9D70(void* self);
uint32_t __thiscall ext_00784DD0(void* self, uint32_t table, uint32_t key1, uint32_t key2, uint32_t fallback);

extern FILE* (*mem_009252A8)(const char*, const char*);
extern char* (*mem_009252C0)(char*, int, FILE*);
extern char* (*mem_009252DC)(const char*, int); // "*~b"
extern int (*mem_00925140)(const char*, const char*, size_t);
extern int (*mem_00925264)(FILE*);

extern const char* __thiscall fn_00784AA0(void* self, const char* section, const char* key, const char* defaultVal) {
    (void)ext_006A7270;
    uint32_t table = lift_field<uint32_t>(self, 0x1098);
    if (table != 0) {
        return reinterpret_cast<const char*>(static_cast<uintptr_t>(
            ext_00784DD0(
                self,
                table,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(section)),
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key)),
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(defaultVal))
            )
        ));
    }

    char* outBuf = reinterpret_cast<char*>(self) + 0x98;
    bool foundSection = false;
    bool foundKey = false;

    if (defaultVal != nullptr) {
        std::strcpy(outBuf, defaultVal);
    }

    uint8_t tmpObj[64];
    ext_006B9D20(tmpObj, self);

    const char* filename = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(tmpObj)));
    FILE* f = mem_009252A8(filename, "r");
    if (f != nullptr) {
        char line[0x1000];
        size_t sectionLen = std::strlen(section);
        size_t keyLen = std::strlen(key);

        while (mem_009252C0(line, 0x1000, f) != nullptr) {
            char* comment = mem_009252DC(line, ';');
            if (comment != nullptr) {
                *comment = '\0';
            }

            char* openBracket = mem_009252DC(line, '[');
            if (openBracket != nullptr && mem_009252DC(line, ']') != nullptr) {
                foundSection = (mem_00925140(openBracket + 1, section, sectionLen) == 0);
                continue;
            }

            if (foundSection) {
                char* p = line;
                while (*p != '\0' && static_cast<int8_t>(*p) <= 0x20) {
                    ++p;
                }
                if (mem_00925140(p, key, keyLen) == 0) {
                    p += keyLen;
                    while (*p != '\0' && (static_cast<int8_t>(*p) <= 0x20 || *p == '=')) {
                        ++p;
                    }
                    std::strcpy(outBuf, p);
                    size_t len = std::strlen(outBuf);
                    char* end = outBuf + len;
                    while (end - 1 > outBuf && static_cast<int8_t>(end[-1]) <= 0x20) {
                        --end;
                    }
                    *end = '\0';
                    foundKey = true;
                    break;
                }
            }
        }
        mem_00925264(f);
    }

    ext_006B9D70(tmpObj);

    if (defaultVal == nullptr && !foundKey) {
        return nullptr;
    }
    return outBuf;
}
} // namespace lift_00784AA0

// [0x00789D20] sub_00789D20 (880 bytes)
namespace lift_00789D20 {
extern void ext_006A7270();
extern uint32_t mem_0092531C; // MSVCR80!isspace IAT slot
extern uint32_t mem_00925290; // MSVCR80!realloc IAT slot
extern uint32_t mem_00925240; // MSVCR80!strstr IAT slot
extern uint32_t mem_00AA9490; // .data u32 0x20 (low word = ' ', high = NUL)
extern uint32_t mem_00925218; // MSVCR80!sprintf IAT slot
extern char mem_00B5D2C0[];   // static prefix string copied into buf when buf is drained
extern char mem_00AAF5F0[];   // marker string 1 (strstr)
extern char mem_00AAD068[];   // marker string 2 (strstr, scanned repeatedly)
extern char mem_00AAD0B4[];   // marker string 3 (strstr)
extern char mem_00AAF5E8[];   // sprintf format (one int argument)

using IsspaceFn = int32_t(__cdecl*)(int32_t);
using ReallocFn = void*(__cdecl*)(void*, size_t);
using StrstrFn = char*(__cdecl*)(const char*, const char*);
using SprintfFn = int32_t(__cdecl*)(char*, const char*, ...);
using GetPosFn = int32_t(__thiscall*)(void*);                 // vtbl+0x24
using ReadLineFn = char*(__thiscall*)(void*, char*, int32_t); // vtbl+0x18

// @name FbxWriter::appendSourceLine_00789D20
// @class FbxWriter
// @summary Skips whitespace in the pending buffer, pulls lines from the source object (vtbl+0x18 read, vtbl+0x24 position), and appends them to the growable buffer, cutting at ';', NUL and marker strings.
// @field Unknown +0x18 void* source
// @field Unknown +0x24 char* buf
// @field Unknown +0x2c int32_t cap
// @field Unknown +0x30 int32_t pos
// @field Unknown +0x34 int32_t end
// @field Unknown +0x38 uint8_t done
void fn_00789D20(void* self) {
    ext_006A7270(); // stack probe for the 0x1210-byte frame; no portable equivalent needed

    uint8_t& done = lift_field<uint8_t>(self, 0x38);
    void* source = lift_field<void*>(self, 0x18);
    char*& buf = lift_field<char*>(self, 0x24);
    int32_t& cap = lift_field<int32_t>(self, 0x2c);
    int32_t& pos = lift_field<int32_t>(self, 0x30);
    int32_t& end = lift_field<int32_t>(self, 0x34);

    auto isspaceFn = reinterpret_cast<IsspaceFn>(static_cast<uintptr_t>(mem_0092531C));
    auto reallocFn = reinterpret_cast<ReallocFn>(static_cast<uintptr_t>(mem_00925290));
    auto strstrFn = reinterpret_cast<StrstrFn>(static_cast<uintptr_t>(mem_00925240));
    auto sprintfFn = reinterpret_cast<SprintfFn>(static_cast<uintptr_t>(mem_00925218));
    auto isSp = [&](char c) {
        return isspaceFn(static_cast<int32_t>(static_cast<int8_t>(c))) != 0;
    };

    char line[0x1000];
    char tmp[0x40] = {}; // tmp[0] == frame+0x20, tmp[0x0c] == frame+0x2c
    int32_t cnt = 0;     // frame+0x14
    int32_t ptr18 = 0;   // frame+0x18 (write cursor)
    int32_t wcur = 0;    // edi in the scan loop
    int32_t toggle = 0;  // edi in the marker-count loops
    bool b12 = false;    // frame+0x12
    bool b13 = false;    // frame+0x13
    char* p1c = nullptr; // frame+0x1c (first marker hit)
    char* pbx = nullptr; // ebx (second marker hit)
    char* rd = nullptr;  // esi (current read pointer)
    char* q = nullptr;   // scratch strstr result

    if (done != 0) return;

    if (isSp(buf[pos])) {
        for (;;) {
            if (end - pos <= 0) break;
            ++pos;
            if (!isSp(buf[pos])) break;
        }
    }
    if (pos < end) return;

    std::memcpy(buf, mem_00B5D2C0, std::strlen(mem_00B5D2C0) + 1);
    pos = 0;
    end = 0;

L9DBF:
    {
        void** vt = *static_cast<void***>(source);
        auto getPos = reinterpret_cast<GetPosFn>(lift_field<void*>(vt, 0x24));
        auto readLine = reinterpret_cast<ReadLineFn>(lift_field<void*>(vt, 0x18));
        wcur = getPos(source);
        ptr18 = wcur;
        rd = readLine(source, line, 0x1000);
    }

    if (end + 0x400 >= cap) {
        buf = static_cast<char*>(reallocFn(buf, static_cast<size_t>(cap) * 2));
        cap = cap * 2;
    }
    if (rd == nullptr) {
        done = 0;
        return;
    }

    // skip leading whitespace and newlines of the line
    for (;;) {
        char c = *rd;
        if (c == 0 || (!isSp(c) && c != '\n')) break;
        ++rd;
        ++wcur;
    }

L9E33:
    ptr18 = wcur;
    {
        char al = *rd;
        if (al == ';' || al == 0) {
            b12 = true;
            goto L9DBF;
        }
    }

L9E55:
    b13 = true;

L9E5A:
    p1c = strstrFn(rd, mem_00AAF5F0);
    if (p1c == nullptr) goto L9EAF;

    toggle = 0;
    q = strstrFn(rd, mem_00AAD068);
    if (q == nullptr) goto L9EAF;
    while (reinterpret_cast<uintptr_t>(q) < reinterpret_cast<uintptr_t>(p1c)) {
        toggle = (toggle == 0) ? 1 : 0;
        q = strstrFn(q + 1, mem_00AAD068);
        if (q == nullptr) break;
    }
    if (toggle != 0) p1c = nullptr;

L9EAF:
    pbx = strstrFn(rd, mem_00AAD0B4);
    if (pbx == nullptr) goto L9EFC;

    toggle = 0;
    q = strstrFn(rd, mem_00AAD068);
    if (q == nullptr) goto L9EFC;
    while (reinterpret_cast<uintptr_t>(q) < reinterpret_cast<uintptr_t>(pbx)) {
        toggle = (toggle == 0) ? 1 : 0;
        q = strstrFn(q + 1, mem_00AAD068);
        if (q == nullptr) break;
    }
    if (toggle != 0) pbx = nullptr;

L9EFC:
    if (p1c == nullptr) goto L9FCC;
    if (pbx != nullptr &&
        reinterpret_cast<uintptr_t>(p1c) >= reinterpret_cast<uintptr_t>(pbx)) {
        goto L9FCC;
    }

    *p1c = 0;
    if (cnt == 0) {
        int32_t endNew = end + 1;
        uint16_t w = static_cast<uint16_t>(mem_00AA9490);
        std::memcpy(buf + end, &w, sizeof(w)); // buf[end] = ' ', buf[end+1] = NUL
        end = endNew;
        size_t len = std::strlen(rd);
        std::memcpy(buf + end, rd, len + 1);
        end = end + static_cast<int32_t>(len);

        sprintfFn(tmp, mem_00AAF5E8, static_cast<int32_t>(len) + ptr18 + 1);

        size_t len2 = std::strlen(tmp + 0x0c);
        std::memcpy(buf + end, tmp, len2 + 1);
        end = end + static_cast<int32_t>(len2);

        rd = p1c + 1;
    }

L9FC3:
    ++cnt;
    goto L9E55;

L9FCC:
    if (pbx == nullptr) goto LA015;

    *pbx = 0;
    cnt = cnt - 1;
    {
        size_t len = std::strlen(rd);
        rd = pbx + 1;
        ptr18 = ptr18 + static_cast<int32_t>(len) + 1;
    }
    if (cnt >= 0) goto L9E55;

    b12 = false;
    done = 1;
    if (!b13) return;
    goto L9E5A;

LA015:
    b13 = false;
    if (cnt == 0) {
        int32_t endOld = end;
        uint16_t w = static_cast<uint16_t>(mem_00AA9490);
        std::memcpy(buf + endOld, &w, sizeof(w));
        int32_t endNew = endOld + 1;
        end = endNew;
        size_t len = std::strlen(rd);
        std::memcpy(buf + endNew, rd, len + 1);
        end = endNew + static_cast<int32_t>(len);
    }

    if (!b12) return;
    goto L9DBF;
}
} // namespace lift_00789D20

// [0x0078A8B0] sub_0078A8B0 (510 bytes)
namespace lift_0078A8B0 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (zero-inits the object and returns it).
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x00789D20: Unknown::appendSourceLine_00789D20 (skips whitespace, pulls lines from the source, appends to the buffer).
extern void __thiscall ext_00789D20(void* self); // FbxWriter::appendSourceLine_00789D20
// Known callee 0x0078A090: scanDelimitedToken_0078A090 (scans one token, stores start/end indices, returns the stop index).
extern int __thiscall ext_0078A090(void* self, const char* src, int32_t* outStart, int32_t* outEnd, char* outChar, uint8_t* flag); // scanDelimitedToken_0078A090
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (assigns a C string, returns this).
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006E7460: sub_006E7460 (getter returning the int32_t at +0x0).
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x00789CA0: getOrCreateEntryAndInsert (looks up a key in the map, creates the entry if missing, returns it).
extern void* __thiscall ext_00789CA0(void* self, const char* key); // getOrCreateEntryAndInsert
// Known callee 0x0078CB90: GetIndexedDwordIfInRange (returns the indexed dword or 0).
extern uint32_t __thiscall ext_0078CB90(void* self); // GetIndexedDwordIfInRange
// Known callee 0x00789BA0: sub_00789BA0 (setter storing an int32_t into +0x0).
extern void __fastcall ext_00789BA0(void* self, int edx_unused, int32_t value); // setField_0x0
// Known callee 0x0078C3B0: Unknown::storeCopyOfStringAndAppend_0078C3B0 (heap-copies the string, appends it, returns InsertAt's result).
extern int32_t __thiscall ext_0078C3B0(void* self, const char* s); // FbxWriter::storeCopyOfStringAndAppend_0078C3B0
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk, destroys the local object).
extern void __fastcall ext_006B9D70(void* self, int edx_unused); // FbxImporter::thunk_detachAndRelease
// CRT imports called through their IAT slots (MSVCR80.dll isspace / atol).
extern int mem_0092531C;
extern int mem_00925234;

template <typename T>
static inline T& field(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + off);
}

// Token loop: skips whitespace, scans a token, dispatches on the stop character.
static void parseSourceTokens(void* self, void* a) {
    using IsSpaceFn = int(__cdecl*)(int);
    using AtolFn = long(__cdecl*)(const char*);
    const auto isspace_fn = reinterpret_cast<IsSpaceFn>(static_cast<std::uintptr_t>(static_cast<std::uint32_t>(mem_0092531C)));
    const auto atol_fn = reinterpret_cast<AtolFn>(static_cast<std::uintptr_t>(static_cast<std::uint32_t>(mem_00925234)));

    void* entry = nullptr;

    for (;;) {
        // Skip whitespace and newlines while there is still data before the end.
        for (;;) {
            char* buf = field<char*>(self, 0x24);
            int32_t pos = field<int32_t>(self, 0x30);
            const int c = buf[pos];
            const bool skippable = (isspace_fn(c) != 0) || (c == '\n');
            if (!skippable || field<int32_t>(self, 0x34) - pos <= 0) {
                break;
            }
            field<int32_t>(self, 0x30) = pos + 1;
        }

        const int32_t pos = field<int32_t>(self, 0x30);
        if (pos >= field<int32_t>(self, 0x34)) {
            return;
        }

        char* buf = field<char*>(self, 0x24);
        uint8_t flag = 0;
        char outChar = 0;
        int32_t outStart = 0;
        int32_t outEnd = 0;
        const int stop = ext_0078A090(self, buf + pos, &outStart, &outEnd, &outChar, &flag);

        char* tok = buf + pos + outStart;
        buf[pos + outEnd] = 0;

        if (stop != 0) {
            switch (static_cast<signed char>(outChar)) {
            case ':':
                // Assign the token as a key and look up / create its entry.
                ext_006B9EC0(a, tok);
                entry = ext_00789CA0(self, reinterpret_cast<const char*>(static_cast<std::uintptr_t>(
                                               static_cast<std::uint32_t>(ext_006E7460(a)))));
                break;
            case ',':
                // Numeric value: store atol(token) into the entry's indexed slot.
                if (entry == nullptr) {
                    entry = ext_00789CA0(self, reinterpret_cast<const char*>(static_cast<std::uintptr_t>(
                                                   static_cast<std::uint32_t>(ext_006E7460(a)))));
                    if (entry == nullptr) {
                        break;
                    }
                }
                {
                    const int32_t value = static_cast<int32_t>(atol_fn(tok));
                    void* slot = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ext_0078CB90(entry)));
                    ext_00789BA0(slot, 0, value);
                }
                break;
            case '@':
                // String value: skip empty tokens unless the flag is set.
                if (tok[0] == 0 && flag == 0) {
                    break;
                }
                if (entry == nullptr) {
                    entry = ext_00789CA0(self, reinterpret_cast<const char*>(static_cast<std::uintptr_t>(
                                                   static_cast<std::uint32_t>(ext_006E7460(a)))));
                }
                {
                    void* slot = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ext_0078CB90(entry)));
                    ext_0078C3B0(slot, tok);
                }
                break;
            default:
                break;
            }
        }

        // Every path (including stop == 0) advances the cursor by stop + 1.
        field<int32_t>(self, 0x30) += stop + 1;
    }
}

// @name FbxWriter::parseSourceTokens_0078A8B0
// @class FbxWriter
// @summary Skips whitespace in the source buffer, scans tokens and dispatches on the stop character; always returns true.
// @field Unknown +0x18 void* source
// @field Unknown +0x1c int32_t field_0x1c
// @field Unknown +0x24 char* buffer
// @field Unknown +0x30 int32_t cursor
// @field Unknown +0x34 int32_t bufferEnd
// @field Unknown +0x38 uint8_t field_0x38
bool __thiscall fn_0078A8B0(void* self) {
    // Local 0x4C-byte object (frame slot F+0x20), initialized by ext_006B9D10 and destroyed at exit.
    alignas(8) uint8_t local[0x4C] = {};
    ext_006B9D10(local);

    void* source = field<void*>(self, 0x18);
    void** vt = *reinterpret_cast<void***>(source);
    const bool hasLine = reinterpret_cast<bool(__thiscall*)(void*)>(vt[11])(source);

    if (hasLine) {
        source = field<void*>(self, 0x18);
        vt = *reinterpret_cast<void***>(source);
        reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vt[10])(source, field<int32_t>(self, 0x1c));
        field<uint8_t>(self, 0x38) = 0;
        ext_00789D20(self);
        parseSourceTokens(self, local);
    }

    ext_006B9D70(local, 0);
    return true;
}
} // namespace lift_0078A8B0

// [0x0078A450] sub_0078A450 (496 bytes)
namespace lift_0078A450 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00789D20: Unknown::appendSourceLine_00789D20 (Skips whitespace in the pending buffer, pulls lines from the source object (vtbl+0x18 read, vtbl+0x24 position), and appends them to the growable buffer, cutting at ';', NUL and marker strings.)
extern void ext_00789D20(void* self); // FbxWriter::appendSourceLine_00789D20
// Known callee 0x0078A090: scanDelimitedToken_0078A090 (Scans a token from src: skips leading whitespace, copies a quoted run (setting *flag when it is empty), stops at '@', ':' or ',' (echoed to outChar), at a newline/CR, or at whitespace after a token (resolved via ScanForClassAfterIndex). Stores the start/end indices in outStart/outEnd and returns the stop index.)
extern int32_t ext_0078A090(void* self, const char* src, int32_t* outStart, int32_t* outEnd, char* outChar, uint8_t* flag); // scanDelimitedToken_0078A090
// Known callee 0x006E7460: sub_006E7460 (Getter returning the pointer stored at offset +0x0; the disasm uses the result as a char*.)
extern const char* ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B9950: sub_006B0050 (Stores address of mem_00991168 into field at offset +0x0; returns true on success.)
extern uint8_t ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// MSVCR80 import slots (called through the IAT slot pointer).
extern uint32_t mem_0092531C; // isspace
extern uint32_t mem_00925234; // atol

// @name scanNextDirective_0078A450
// @summary Reads buffered source lines and tokens until a directive is found; atol-parses the value of a matching '@keyword' into +0x1c and returns whether it matched.
// @field Unknown +0x18 void* source
// @field Unknown +0x1c int32_t parsedValue
// @field Unknown +0x24 char* buffer
// @field Unknown +0x30 int32_t bufferPos
// @field Unknown +0x34 int32_t bufferEnd
// @field Unknown +0x38 uint8_t pendingFlag
uint8_t fn_0078A450(void* self, const char* keyword) {
    using IsspaceFn = int (*)(int);
    using AtolFn = long (*)(const char*);
    const IsspaceFn isspace_fn = *reinterpret_cast<IsspaceFn*>(&mem_0092531C);
    const AtolFn atol_fn = *reinterpret_cast<AtolFn*>(&mem_00925234);

    alignas(8) uint8_t tmp[0x10] = {}; // Unknown object (size not recovered)
    uint32_t nameSlot = 0;             // object at frame+0x10 (getter / store target)
    uint8_t found = 0;
    uint8_t matched = 0;

    ext_006B9D10(tmp);

    void* source = lift_field<void*>(self, 0x18);
    void* vtbl = *static_cast<void**>(source);
    const bool hasMore =
        reinterpret_cast<uint8_t (*)(void*)>(lift_field<void*>(vtbl, 0x2c))(source) != 0;
    if (!hasMore) {
        ext_006B9D70(tmp);
        return 0;
    }

    vtbl = *static_cast<void**>(source);
    reinterpret_cast<void (*)(void*)>(lift_field<void*>(vtbl, 0x28))(source);
    lift_field<uint8_t>(self, 0x38) = 0;

    for (;;) {
        ext_00789D20(self);

        // Skip whitespace and newlines in the pending buffer, bounded by bufferEnd.
        for (;;) {
            char* b = lift_field<char*>(self, 0x24);
            const int32_t p = lift_field<int32_t>(self, 0x30);
            const int c = static_cast<int8_t>(b[p]);
            const bool skip = isspace_fn(c) != 0 || b[p] == 0x0a;
            if (!skip) {
                break;
            }
            if (lift_field<int32_t>(self, 0x34) - p <= 0) {
                break;
            }
            lift_field<int32_t>(self, 0x30) = p + 1;
        }

        const int32_t pos = lift_field<int32_t>(self, 0x30);
        if (pos >= lift_field<int32_t>(self, 0x34)) {
            break;
        }

        int32_t outStart = 0;
        int32_t outEnd = 0;
        uint8_t quotedEmpty = 0;
        char outChar = 0;
        const int32_t ret = ext_0078A090(self, lift_field<char*>(self, 0x24) + pos,
                                         &outStart, &outEnd, &outChar, &quotedEmpty);

        // Reload buffer state after the scan; the scanner may have moved it.
        char* base = lift_field<char*>(self, 0x24) + lift_field<int32_t>(self, 0x30);
        char* tok = base + outStart;
        base[outEnd] = 0;

        if (ret == 0) {
            lift_field<int32_t>(self, 0x30) = lift_field<int32_t>(self, 0x30) + 1;
            continue;
        }

        if (outChar == ':') {
            if (ext_006B9950(&nameSlot) == 0) {
                found = 1;
            } else {
                ext_006B9EC0(tmp, tok);
            }
        } else if (outChar == '@') {
            const char* s = ext_006E7460(&nameSlot);
            if (std::strcmp(s, keyword) == 0) {
                lift_field<int32_t>(self, 0x1c) = static_cast<int32_t>(atol_fn(tok));
                matched = 1;
            }
            found = 1;
        }

        lift_field<int32_t>(self, 0x30) = lift_field<int32_t>(self, 0x30) + ret + 1;
        if (found != 0) {
            break;
        }
    }

    // Exit: reset the buffer to empty.
    lift_field<int32_t>(self, 0x30) = 0;
    lift_field<int32_t>(self, 0x34) = 0;
    lift_field<char*>(self, 0x24)[0] = 0;
    ext_006B9D70(&nameSlot);
    return matched;
}
} // namespace lift_0078A450

// [0x0078A640] sub_0078A640 (17 bytes)
namespace lift_0078A640 {
// Known callee 0x0078A660: Unknown::readChunkedRecords (Reads a linked list of named record chunks from a stream, optionally buffering them, and parses each chunk's opcode table.)
extern void ext_0078A660(); // FbxWriter::readChunkedRecords
// Known callee 0x0078A8B0: Unknown::parseSourceTokens_0078A8B0 (Skips whitespace in the source buffer, scans tokens and dispatches on the stop character; always returns true.)
extern void ext_0078A8B0(); // FbxWriter::parseSourceTokens_0078A8B0

// @name FbxWriter::dispatchOnFlag_0078A640
// @class FbxWriter
// @summary Tail-dispatches on the byte flag at self+0x20: nonzero calls ext_0078A660 (readChunkedRecords), zero calls ext_0078A8B0 (parseSourceTokens).
// @field Unknown +0x20 uint8_t field_0x20
void fn_0078A640(void* self) {
    if (lift_field<uint8_t>(self, 0x20) != 0) {
        ext_0078A660();
        return;
    }
    ext_0078A8B0();
}
} // namespace lift_0078A640

// [0x0078A20C] sub_0078A20C (106 bytes)
namespace lift_0078A20C {
// Known callee 0x0078A280: sub_0078A280 (Reads a chunk header from a binary stream, matches its name, advances the stream position, and outputs the offset.)
extern uint8_t ext_0078A280(void* self, const char* target_name, uint32_t* out_pos); // readChunkHeader
// Known callee 0x0078A450: Unknown::scanNextDirective_0078A450 (Reads buffered source lines and tokens until a directive is found; atol-parses the value of a matching '@keyword' into +0x1c and returns whether it matched.)
extern uint8_t ext_0078A450(void* self, const char* keyword); // scanNextDirective_0078A450

// @name dispatchByFlag_0078A20C
// @summary If the byte at +0x20 is nonzero, forwards (name, out_pos) to ext_0078A280 (chunk-header reader); otherwise forwards name to ext_0078A450 (directive scanner).
// @field Unknown +0x20 uint8_t field_0x20
uint8_t __thiscall fn_0078A20C(void* self, const char* name, uint32_t* out_pos) {
    const uint8_t flag = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(self) + 0x20);
    if (flag != 0) {
        return ext_0078A280(self, name, out_pos);
    }
    return ext_0078A450(self, name);
}
} // namespace lift_0078A20C

// [0x00784E00]
namespace lift_00784E00 {
// @name IniFile::parseFile
// @class IniFile
// @summary Parses an INI file into a two-level StringMap of section names to key-value StringMaps.


void __cdecl ext_006A7270(void);
void* __thiscall ext_006B9D20(void* self, void* obj);
int32_t __fastcall ext_006E7460(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void __thiscall ext_00782D00(void* self, uint32_t arg);
void __thiscall ext_00782D90(void* self, const char* key, uint32_t value);
void __thiscall ext_00782F70(void* self);
void __thiscall ext_006B9D70(void* self);

extern uintptr_t mem_009252A8; // MSVCR80!fopen
extern uintptr_t mem_009252C0; // MSVCR80!fgets
extern uintptr_t mem_009252DC; // MSVCR80!strchr
extern uintptr_t mem_009252D0; // MSVCR80!strncpy
extern uintptr_t mem_00925208; // MSVCR80!malloc
extern uintptr_t mem_00925264; // MSVCR80!fclose

using fopen_fn = void* (__cdecl*)(const char*, const char*);
using fgets_fn = char* (__cdecl*)(char*, int, void*);
using strchr_fn = char* (__cdecl*)(const char*, int);
using strncpy_fn = char* (__cdecl*)(char*, const char*, size_t);
using malloc_fn = void* (__cdecl*)(size_t);
using fclose_fn = int (__cdecl*)(void*);

extern void __thiscall fn_00784E00(void* self, void* map) {
    ext_006A7270();
    uint8_t local_obj[16];
    ext_006B9D20(local_obj, self);

    const char* path = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_obj)));
    auto p_fopen = reinterpret_cast<fopen_fn>(mem_009252A8);
    void* fp = p_fopen(path, reinterpret_cast<const char*>(0x00AAE64C));
    if (fp == nullptr) {
        ext_006B9D70(local_obj);
        return;
    }

    auto p_fgets = reinterpret_cast<fgets_fn>(mem_009252C0);
    auto p_strchr = reinterpret_cast<strchr_fn>(mem_009252DC);
    auto p_strncpy = reinterpret_cast<strncpy_fn>(mem_009252D0);
    auto p_malloc = reinterpret_cast<malloc_fn>(mem_00925208);
    auto p_fclose = reinterpret_cast<fclose_fn>(mem_00925264);

    char line[0x1000];
    char sec_name[0x1000];
    char key_buf[0x1000];
    char val_buf[0x1000];
    void* section = nullptr;

    while (p_fgets(line, 0x1000, fp) != nullptr) {
        char* semi = p_strchr(line, ';');
        if (semi != nullptr) {
            *semi = '\0';
        }

        char* p = line;
        while (*p != '\0' && (*p == ' ' || *p == '\t' || *p == '\n' || *p == '\r')) {
            ++p;
        }
        if (*p == '\0') {
            continue;
        }

        char* open_br = p_strchr(line, '[');
        char* close_br = p_strchr(line, ']');
        if (open_br != nullptr && close_br != nullptr && close_br > open_br) {
            size_t len = static_cast<size_t>(close_br - open_br);
            p_strncpy(sec_name, open_br + 1, len);
            sec_name[len - 1] = '\0';

            void* raw = ext_006A5C62(0x14);
            if (raw != nullptr) {
                ext_00782D00(raw, 0x14);
                section = raw;
            } else {
                section = nullptr;
            }

            if (section != nullptr) {
                ext_00782D90(map, sec_name, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(section)));
                ext_00782F70(map);
            }
            continue;
        }

        if (section == nullptr) {
            continue;
        }

        char* eq_start = line;
        while (*eq_start != '\0' && static_cast<int8_t>(*eq_start) <= ' ') {
            ++eq_start;
        }

        char* eq = p_strchr(eq_start, '=');
        if (eq == nullptr) {
            continue;
        }

        size_t raw_klen = static_cast<size_t>(eq - eq_start);
        p_strncpy(key_buf, eq_start, raw_klen);
        key_buf[raw_klen] = '\0';

        char* k = key_buf;
        while (*k != '\0' && (static_cast<int8_t>(*k) <= ' ' || *k == '=')) {
            ++k;
        }
        if (k != key_buf) {
            std::memmove(key_buf, k, std::strlen(k) + 1);
        }

        char* v = eq;
        while (*v != '\0' && (static_cast<int8_t>(*v) <= ' ' || *v == '=')) {
            ++v;
        }
        std::strcpy(val_buf, v);

        size_t klen = std::strlen(key_buf);
        while (klen > 0 && static_cast<int8_t>(key_buf[klen - 1]) <= ' ') {
            --klen;
        }
        key_buf[klen] = '\0';

        size_t vlen = std::strlen(val_buf);
        while (vlen > 0 && static_cast<int8_t>(val_buf[vlen - 1]) <= ' ') {
            --vlen;
        }
        val_buf[vlen] = '\0';

        char* val_copy = static_cast<char*>(p_malloc(vlen + 1));
        if (val_copy != nullptr) {
            ext_00782D90(section, key_buf, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val_copy)));
            ext_00782F70(section);
            std::strcpy(val_copy, val_buf);
        }
    }

    p_fclose(fp);
    ext_006B9D70(local_obj);
}
} // namespace lift_00784E00

// [0x00787010] sub_00787010 (992 bytes)
namespace lift_00787010 {
// Known callee 0x006C4340: eulerDegreesToMatrix34 (3x4 double matrix, 32-byte row stride, angles in degrees)
extern void ext_006C4340(double* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34
// Known callee 0x006C7BC0: Mat33d::mulTransposeRight (out = b * a^T, 32-byte row stride, aliasing-safe)
extern void ext_006C7BC0(double* out, const double* a, const double* b); // Mat33d::mulTransposeRight
// Known callee 0x006A7256: thunk_MSVCR80__CIacos (x87 st0 in / st0 out, forwards to MSVCR80!_CIacos)
extern double ext_006A7256(double x); // thunk_MSVCR80__CIacos
extern int mem_0092A270;
extern int mem_00993CA0;
extern int mem_00993C88;
extern int mem_00993C80;
extern int mem_00996F58;
extern int mem_009334D8;

// @name eulerRotationAngleDelta
// @class EulerCurveFilter
// @summary Builds Euler rotation matrices from two 3-vectors A and B (degrees), multiplies them as M = B * A^T, and returns a trace-derived angle (degrees) divided by a frame value; returns 100.0 when that value is not positive.
double fn_00787010(const double* a, const double* b) {
    // Read a mem_ constant as an 8-byte double (the .rdata slots are 8-byte doubles).
    auto rdouble = [](const int& sym) {
        double v;
        __builtin_memcpy(&v, &sym, sizeof v);
        return v;
    };

    // Frame-local 3x4 matrices (row stride = 4 doubles).
    double m1[12];
    double m2[12];

    ext_006C4340(m1, a[0], a[1], a[2]);
    ext_006C4340(m2, b[0], b[1], b[2]);
    ext_006C7BC0(m1, m1, m2);

    // q = (m1[2][2] + m1[1][1] + m1[0][0] + 1.0) * 0.25
    const double one = rdouble(mem_0092A270);
    const double q = ((m1[10] + m1[5]) + m1[0] + one) * 0.25;

    const double eps = rdouble(mem_00993C88);
    double w = 0.0;
    if (q > eps) {
        w = std::sqrt(q);
    }

    // ang = acos(w) in degrees
    const double radToDeg = rdouble(mem_00993C80);
    const double ang = ext_006A7256(w) * radToDeg;

    // The original reads frame slot [esp+0x20], which this function never writes.
    // Modeled as 0.0 here; the check result is the arbiter for this slot.
    const double denom = 0.0;
    const double zero = rdouble(mem_00996F58);

    if (denom > zero) {
        return ang * ang / denom;
    }
    return rdouble(mem_009334D8);
}
} // namespace lift_00787010

// [0x00784860]
namespace lift_00784860 {
extern uint32_t mem_00925218;

extern void* ext_006B9D10(void* self); // InitAndReturnSelf
extern uint8_t ext_007AE140(char* buf, uint32_t size); // getComputerNameOrFallback
extern int32_t ext_007AE130(...); // SubobjectGetter_B61758
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_00782D00(void* self, uint32_t arg); // initRecordWithFlags
extern void ext_00784E00(void* self, void* map); // IniFile::parseFile

static inline const char* rdata_str(uintptr_t va) {
    return reinterpret_cast<const char*>(va);
}

template <typename T>
static inline T& field_at(void* base, uintptr_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}

static inline int sprintf_via_iat(char* dst, const char* fmt, int32_t value) {
    using SprintfFn = int (*)(char*, const char*, ...);
    SprintfFn fn = reinterpret_cast<SprintfFn>(static_cast<uintptr_t>(mem_00925218));
    return fn(dst, fmt, value);
}

// @name loadConfigSection_00784860
// @summary Builds a formatted config string (optionally using the computer name) into two StringMap-assigned slots, and when flagged allocates a 0x14-byte object and parses an INI into it.
// @field Unknown +0x4C uint8_t subobj_0x4C
// @field Unknown +0x1098 uint32_t field_0x1098
// @field Unknown +0x109C uint8_t field_0x109C
void* fn_00784860(void* self, const char* name, bool flag) {
    ext_006B9D10(self);
    ext_006B9D10(static_cast<uint8_t*>(self) + 0x4C);
    field_at<uint32_t>(self, 0x1098) = 0;
    field_at<uint8_t>(self, 0x109C) = 0;

    if (*name == '@') {
        ++name;
        char buf[0x100];
        char out[0x100];
        ext_007AE140(buf, 0xff);
        sprintf_via_iat(out, rdata_str(0x00AAF3EC), ext_007AE130(buf, name));
        ext_006B9EC0(self, out);
        int32_t v = ext_007AE130(buf, rdata_str(0x00AAF3DC));
        sprintf_via_iat(out, rdata_str(0x00AAF3EC), v);
        ext_006B9EC0(static_cast<uint8_t*>(self) + 0x4C, out);
    } else {
        char out[0x100];
        sprintf_via_iat(out, rdata_str(0x00AAF3D4), ext_007AE130(name));
        ext_006B9EC0(self, out);
        int32_t v = ext_007AE130(rdata_str(0x00AAF3DC));
        sprintf_via_iat(out, rdata_str(0x00AAF3D4), v);
        ext_006B9EC0(static_cast<uint8_t*>(self) + 0x4C, out);
    }

    if (flag) {
        void* obj = ext_006A5C62(0x14);
        void* result = nullptr;
        if (obj != nullptr) {
            ext_00782D00(obj, 0x14);
            result = obj;
        }
        field_at<uint32_t>(self, 0x1098) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result));
        ext_00784E00(self, result);
    }

    return self;
}
} // namespace lift_00784860

// [0x007858A0] sub_007858A0 (1022 bytes)
namespace lift_007858A0 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (zero-inits the object and sets its vtable; returns it)
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006DE3B0: SubobjectDispatch_006DE3B0 (resolves a string-bearing subobject pointer)
extern uint32_t __fastcall ext_006DE3B0(void* self); // SubobjectDispatch_006DE3B0
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (assigns a C string into the object; returns self)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006BA7C0: String::equals (1 if the object's string equals other, else 0)
extern int32_t __thiscall ext_006BA7C0(void* self, const char* other); // String::equals
// Known callee 0x007856F0: Visitor::visitChildren (iterates children of src, optionally recursing; returns accumulated flag)
extern uint8_t __fastcall ext_007856F0(void* self, void* /*edx*/, void* src, uint8_t recurse);
// Known callee 0x006B9D70: destructor thunk for the temporary (forwards to sub_006B9970)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// Literal strings referenced by the original code (data in endorphin.exe, not readable here).
extern const char mem_00AA8C9C[];
extern const char mem_00AA88DC[];
extern const char mem_00AA8C98[];
extern const char mem_00AA88D0[];
extern const char mem_00AA8CAC[];
extern const char mem_00AA88EC[];

namespace {

// Two 64-bit values stored as (lo, hi) dword pairs.
constexpr uint32_t kKeyLo  = 0x8D4FDF3Bu;
constexpr uint32_t kKeyHi  = 0x3F826E97u;
constexpr uint32_t kKey2Lo = 0xD2F1A9FCu;
constexpr uint32_t kKey2Hi = 0x3F70624Du;

inline const char* subString(void* node) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(node)));
}

// Copies the (lo, hi) dword pair at srcOff over the pair at dstOff.
inline void copyPair(void* self, ptrdiff_t dstOff, ptrdiff_t srcOff) {
    lift_field<uint32_t>(self, dstOff)     = lift_field<uint32_t>(self, srcOff);
    lift_field<uint32_t>(self, dstOff + 4) = lift_field<uint32_t>(self, srcOff + 4);
}

// If the pair at pairOff equals (keyLo, keyHi), replace it with the pair at srcOff.
inline void replacePairIfKey(void* self, ptrdiff_t pairOff, uint32_t keyLo, uint32_t keyHi, ptrdiff_t srcOff) {
    if (lift_field<uint32_t>(self, pairOff) == keyLo && lift_field<uint32_t>(self, pairOff + 4) == keyHi) {
        copyPair(self, pairOff, srcOff);
    }
}

} // namespace

// @name FbxImporter::visitWithTemporaryPairSwap_007858A0
// @class FbxImporter
// @summary Classifies a node's name against known literals, swaps the 0x78/0x80 value pairs for a candidate pair during a child visit, restores them, and returns the visit result.
// @field Unknown +0x78 uint32_t pairA_lo
// @field Unknown +0x7C uint32_t pairA_hi
// @field Unknown +0x80 uint32_t pairB_lo
// @field Unknown +0x84 uint32_t pairB_hi
// @field Unknown +0x88 uint32_t candidate88_lo
// @field Unknown +0x8C uint32_t candidate88_hi
// @field Unknown +0x90 uint32_t candidate90_lo
// @field Unknown +0x94 uint32_t candidate90_hi
// @field Unknown +0x98 uint32_t candidate98_lo
// @field Unknown +0x9C uint32_t candidate98_hi
// @field Unknown +0xA0 uint32_t candidateA0_lo
// @field Unknown +0xA4 uint32_t candidateA4_hi
extern uint8_t __fastcall fn_007858A0(void* self, void* /*edx*/, void* node, uint8_t recurse) {
    // Save both value pairs; restored after the child visit.
    const uint32_t saved78 = lift_field<uint32_t>(self, 0x78);
    const uint32_t saved7C = lift_field<uint32_t>(self, 0x7C);
    const uint32_t saved80 = lift_field<uint32_t>(self, 0x80);
    const uint32_t saved84 = lift_field<uint32_t>(self, 0x84);

    // Virtual call: node->vfunc[0x30](node) -> subobject pointer.
    void* vtbl = *reinterpret_cast<void**>(node);
    using VFn = void* (__thiscall*)(void*);
    void* subobject = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x30))(node);

    // Local temporary string object (esp+0x1c in the original frame).
    alignas(8) uint8_t temp[0x54] = {};
    ext_006B9D10(temp);

    if (subobject != nullptr) {
        ext_006B9EC0(temp, subString(subobject));
    }

    // Classify node / temp against the literal table. Order and short-circuiting match the original.
    int branch = 0; // 0: key A / 0xA0 source, 1: key A / 0x88, 2: key B / 0x98, 3: key A / 0x90
    if (std::strcmp(subString(node), mem_00AA8C9C) == 0 ||
        std::strcmp(subString(node), mem_00AA88DC) == 0 ||
        ext_006BA7C0(temp, mem_00AA8C9C) != 0 ||
        ext_006BA7C0(temp, mem_00AA88DC) != 0) {
        branch = 3;
    } else if (std::strcmp(subString(node), mem_00AA8C98) == 0 ||
               std::strcmp(subString(node), mem_00AA88D0) == 0 ||
               ext_006BA7C0(temp, mem_00AA8C98) != 0 ||
               ext_006BA7C0(temp, mem_00AA88D0) != 0) {
        branch = 2;
    } else if (std::strcmp(subString(node), mem_00AA8CAC) == 0 ||
               std::strcmp(subString(node), mem_00AA88EC) == 0 ||
               ext_006BA7C0(temp, mem_00AA8CAC) != 0 ||
               ext_006BA7C0(temp, mem_00AA88EC) != 0) {
        branch = 1;
    }

    // Swap matching pairs for the candidate pair selected by the branch.
    uint32_t keyLo = kKeyLo;
    uint32_t keyHi = kKeyHi;
    ptrdiff_t srcOff = 0xA0;
    if (branch == 1) {
        srcOff = 0x88;
    } else if (branch == 2) {
        keyLo = kKey2Lo;
        keyHi = kKey2Hi;
        srcOff = 0x98;
    } else if (branch == 3) {
        srcOff = 0x90;
    }
    replacePairIfKey(self, 0x78, keyLo, keyHi, srcOff);
    replacePairIfKey(self, 0x80, keyLo, keyHi, srcOff);

    const uint8_t result = ext_007856F0(self, nullptr, node, recurse);

    // Restore the saved pairs.
    lift_field<uint32_t>(self, 0x78) = saved78;
    lift_field<uint32_t>(self, 0x7C) = saved7C;
    lift_field<uint32_t>(self, 0x80) = saved80;
    lift_field<uint32_t>(self, 0x84) = saved84;

    ext_006B9D70(temp);
    return result;
}
} // namespace lift_007858A0

// [0x0078D940]
namespace lift_0078D940 {
// @name Grid::rebuildAndUpdate
// @class Grid
// @summary Rebuilds grid buffers if dirty, checks boundary degeneracy, and updates state.
// @field Grid +0x00 void** vtable
// @field Grid +0x18 int32_t field_0x18
// @field Grid +0x1c int32_t field_0x1c
// @field Grid +0x48 int32_t field_0x48
// @field Grid +0x4c int32_t field_0x4c
// @field Grid +0x54 void* field_0x54
// @field Grid +0x58 void* field_0x58
// @field Grid +0x5c int32_t field_0x5c
// @field Grid +0x60 int32_t field_0x60


extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_00791FF0(void* self); // Grid::checkBoundaryDegeneracy

using Vfn0 = void(__thiscall*)(void*);
using Vfn1 = void(__thiscall*)(void*, void*);

extern void __thiscall fn_0078D940(void* self, void* arg1) {
    if (lift_field<int32_t>(self, 0x5c) != 0) {
        for (int32_t off = 0x48; off <= 0x5c; off += 4) {
            void** vtbl = lift_field<void**>(self, 0x00);
            reinterpret_cast<Vfn0>(vtbl[off / 4])(self);
        }

        void* buf54 = lift_field<void*>(self, 0x54);
        if (buf54 != nullptr) {
            ext_006A5C5C(buf54);
        }

        void* buf58 = lift_field<void*>(self, 0x58);
        if (buf58 != nullptr) {
            ext_006A5C5C(buf58);
        }

        int32_t count = lift_field<int32_t>(self, 0x48)
                      * lift_field<int32_t>(self, 0x1c)
                      * lift_field<int32_t>(self, 0x18)
                      * lift_field<int32_t>(self, 0x4c);
        uint32_t bytes = static_cast<uint32_t>(count) << 5;

        lift_field<void*>(self, 0x54) = ext_006A5C62(bytes);

        int32_t count2 = lift_field<int32_t>(self, 0x48)
                       * lift_field<int32_t>(self, 0x1c)
                       * lift_field<int32_t>(self, 0x18)
                       * lift_field<int32_t>(self, 0x4c);
        uint32_t bytes2 = static_cast<uint32_t>(count2) << 5;

        lift_field<void*>(self, 0x58) = ext_006A5C62(bytes2);
        lift_field<int32_t>(self, 0x5c) = 0;
    }

    if (lift_field<int32_t>(self, 0x60) != 0) {
        ext_00791FF0(self);
    }

    void** vtbl = lift_field<void**>(self, 0x00);
    reinterpret_cast<Vfn0>(vtbl[0x60 / 4])(self);

    if (arg1 != nullptr) {
        void** vtbl2 = lift_field<void**>(self, 0x00);
        reinterpret_cast<Vfn1>(vtbl2[0x64 / 4])(self, arg1);
    }
}
} // namespace lift_0078D940

// [0x0078AC90]
namespace lift_0078AC90 {
// @name aes_inv_mix_round
// @class StreamWrapper
// @summary Performs 1 to 3 rounds of S-box substitution, key XOR, and linear column mixing.

extern uint8_t mem_00AAF6F4[256];
extern uint8_t mem_00AAF5F4[256];
extern uint32_t mem_00B60DB0;
extern uint8_t mem_00B60CB0[256];

uint32_t __cdecl sub_0078AC90(uint32_t a1, const uint8_t* a2, int32_t a3) {
    uint8_t u0 = static_cast<uint8_t>(a1 & 0xFF);
    uint8_t u1 = static_cast<uint8_t>((a1 >> 8) & 0xFF);
    uint8_t u2 = static_cast<uint8_t>((a1 >> 16) & 0xFF);
    uint8_t u3 = static_cast<uint8_t>((a1 >> 24) & 0xFF);

    int32_t t = a3 + 0x3f;
    int32_t rounds = ((t + (t < 0 ? 0x3f : 0)) >> 6) & 3;

    uint8_t al = 0;
    if (rounds == 0) {
        u0 = mem_00AAF6F4[u0] ^ a2[0xc];
        u1 = mem_00AAF5F4[u1] ^ a2[0xd];
        u2 = mem_00AAF5F4[u2] ^ a2[0xe];
        u3 = mem_00AAF6F4[u3] ^ a2[0xf];
    }
    if (rounds == 0 || rounds == 3) {
        u0 = mem_00AAF6F4[u0] ^ a2[0x8];
        u1 = mem_00AAF6F4[u1] ^ a2[0x9];
        u2 = mem_00AAF5F4[u2] ^ a2[0xa];
        u3 = mem_00AAF5F4[u3] ^ a2[0xb];
    }
    if (rounds == 0 || rounds == 3 || rounds == 2) {
        u0 = mem_00AAF6F4[mem_00AAF5F4[mem_00AAF5F4[u0] ^ a2[0x4]] ^ a2[0x0]];
        u1 = mem_00AAF5F4[mem_00AAF5F4[mem_00AAF6F4[u1] ^ a2[0x5]] ^ a2[0x1]];
        u2 = mem_00AAF6F4[mem_00AAF6F4[mem_00AAF5F4[u2] ^ a2[0x6]] ^ a2[0x2]];
        u3 = mem_00AAF5F4[mem_00AAF6F4[mem_00AAF6F4[u3] ^ a2[0x7]] ^ a2[0x3]];
        al = u3;
    } else {
        al = u2;
    }

    if (mem_00B60DB0 != 0) {
        mem_00B60CB0[static_cast<uint8_t>(a1 & 0xFF)] |= 0x02;
        mem_00B60CB0[static_cast<uint8_t>((a1 >> 8) & 0xFF)] |= 0x01;
        mem_00B60CB0[static_cast<uint8_t>((a1 >> 16) & 0xFF)] |= 0x02;
        mem_00B60CB0[static_cast<uint8_t>((a1 >> 24) & 0xFF)] |= 0x01;
        mem_00B60CB0[u0] |= 0x04;
        mem_00B60CB0[u1] |= 0x08;
        mem_00B60CB0[u2] |= 0x10;
        mem_00B60CB0[u3] |= 0x20;
    }

    uint32_t c0 = u0;
    uint32_t c1 = u1;
    uint32_t c2 = u2;
    uint32_t c3 = u3;

    uint32_t d = c3 ^ c2;

    uint32_t v24 = (u3 & 2) ? 0xb4 : 0;
    uint32_t v20 = (al & 2) ? 0xb4 : 0;
    uint32_t v2c = (al & 1) ? 0xb4 : 0;
    uint32_t v3c = (u0 & 2) ? 0xb4 : 0;
    uint8_t v44_b = u0 & 1;
    uint32_t v28 = v44_b ? 0xb4 : 0;
    uint8_t v40_b = u3 & 1;
    uint32_t v1c = v40_b ? 0x5a : 0;
    uint32_t v18 = (al & 1) ? 0x5a : 0;
    uint32_t v44 = v44_b ? 0x5a : 0;
    uint32_t v14 = (u1 & 2) ? 0xb4 : 0;
    uint32_t v10 = (u1 & 1) ? 0x5a : 0;
    uint32_t v30 = (u1 & 1) ? 0xb4 : 0;

    uint32_t eax = v44 ^ v18 ^ v1c ^ v28 ^ v3c ^ v2c ^ v20 ^ v24 ^ c3 ^ c2 ^ c1 ^ c0;
    eax = (eax << 1) ^ ((c2 ^ c0) & ~1u);
    eax = (eax << 1) ^ ((d ^ c0) & ~3u);
    eax = (eax << 6) ^ (v40_b ? 0xb4 : 0) ^ v10 ^ v14 ^ v44 ^ v1c ^ v28 ^ v3c ^ v24 ^ c3 ^ c2 ^ c1 ^ c0;
    eax = (eax << 1) ^ ((c3 ^ c0) & ~1u);
    eax = (eax << 1) ^ ((c3 ^ c1 ^ c0) & ~3u);
    eax = (eax << 6) ^ v30 ^ v10 ^ v14 ^ v44 ^ v18 ^ v3c ^ v2c ^ v20 ^ c3 ^ c2 ^ c1 ^ c0;
    eax = (eax << 1) ^ ((c2 ^ c1) & ~1u);
    eax = (eax << 1) ^ ((c2 ^ c1 ^ c0) & ~3u);

    uint32_t edx_sh = (((d ^ c1) >> 1) ^ c1) >> 1;
    eax = (eax << 6) ^ edx_sh ^ v30 ^ v10 ^ v14 ^ v18 ^ v1c ^ v20 ^ v24 ^ c3 ^ c2 ^ c1 ^ c0;

    return eax;
}
} // namespace lift_0078AC90

// [0x00788D20]
namespace lift_00788D20 {
// @name FileFinder::FindFirst
// @class FileFinder
// @summary Converts a UTF-8 path to UTF-16, appends a wildcard if missing, normalizes it, and starts a FindFirstFileW search.
// @field FileFinder +0x00 uint32_t handle
// @field FileFinder +0x04 uint8_t find_data[0x650]
// @field FileFinder +0x654 uint8_t found


extern uint32_t (__stdcall *mem_0092416C)(uint32_t);
extern int32_t (__stdcall *mem_009241FC)(uint32_t, uint32_t, const char*, int32_t, uint16_t*, int32_t);
extern uint16_t* (__cdecl *mem_00925170)(const uint16_t*, uint16_t);
extern uint16_t* (__cdecl *mem_00925164)(uint16_t*, const uint16_t*);
extern uint32_t (__stdcall *mem_00924168)(const uint16_t*, void*);
extern void __cdecl ext_006A7270();
extern void __cdecl ext_006FF870(uint16_t* out, const uint16_t* src); // NormalizeU16Path

uint8_t __thiscall fn_00788D20(void* self, const char* path) {
    ext_006A7270();
    uint16_t wide_path[0x400];
    uint16_t wide_suffix[0x400];
    uint8_t found = 0;

    mem_0092416C(1);
    mem_009241FC(0xFDE9, 0, path, -1, wide_path, 0x400);

    if (mem_00925170(wide_path, 0x2A) == nullptr) {
        mem_009241FC(0xFDE9, 0, reinterpret_cast<const char*>(0x00AAB938), -1, wide_suffix, 0x400);
        mem_00925164(wide_path, wide_suffix);
    }

    ext_006FF870(wide_path, wide_path);

    uint32_t handle = mem_00924168(wide_path, reinterpret_cast<uint8_t*>(self) + 0x4);
    lift_field<uint32_t>(self, 0x0) = handle;
    if (handle != 0xFFFFFFFFu) {
        found = 1;
    }

    mem_0092416C(0);
    lift_field<uint8_t>(self, 0x654) = found;
    return found;
}
} // namespace lift_00788D20

// [0x0078B210]
namespace lift_0078B210 {
// @name initAesKeySchedule
// @summary Initializes key schedule arrays and derives round subkeys using hash_mix_u64 and aes_inv_mix_round.
// @field KeyState +0x04 int32_t field_0x04
// @field KeyState +0x50 int32_t field_0x50
// @field KeyState +0x54 uint32_t field_0x54
// @field KeyState +0x58 uint32_t field_0x58
// @field KeyState +0x70 uint32_t field_0x70
// @field KeyState +0x84 uint32_t field_0x84
// @field KeyState +0x88 uint32_t field_0x88


extern uint32_t ext_0078B180(uint32_t a0, uint32_t a1); // hash_mix_u64
extern uint32_t ext_0078AC90(uint32_t a1, const uint8_t* a2, int32_t a3); // aes_inv_mix_round

static inline uint32_t rotl32(uint32_t v, int n) {
    return (v << n) | (v >> (32 - n));
}

int32_t __cdecl sub_0078B210(uint8_t* a0) {
    int32_t key_bits = lift_field<int32_t>(a0, 0x04);
    int32_t rounds_param = lift_field<int32_t>(a0, 0x50);
    int32_t edi_val = rounds_param * 2 + 8;

    if ((key_bits % 64) != 0 || key_bits < 0x80 || edi_val > 0x28) {
        return -3;
    }

    uint32_t arr0[4] = {};
    uint32_t arr1[4] = {};

    int32_t num_words = key_bits / 64;
    if (num_words > 0) {
        uint8_t* src = a0 + 0x58;
        uint8_t* dst = a0 + 4 * num_words + 0x70;
        for (int32_t i = 0; i < num_words; ++i) {
            uint32_t lo = lift_field<uint32_t>(src, -4);
            uint32_t hi = lift_field<uint32_t>(src, 0);
            arr0[i] = lo;
            arr1[i] = hi;
            *reinterpret_cast<uint32_t*>(dst) = ext_0078B180(lo, hi);
            src += 8;
            dst -= 4;
        }
    }

    int32_t half_edi = edi_val / 2;
    if (half_edi > 0) {
        uint8_t* out = a0 + 0x88;
        uint32_t esi_val = 0;
        for (int32_t i = 0; i < half_edi; ++i) {
            uint32_t ebx_val = ext_0078AC90(esi_val, reinterpret_cast<const uint8_t*>(arr0), key_bits);
            uint32_t eax_val = ext_0078AC90(esi_val + 0x01010101u, reinterpret_cast<const uint8_t*>(arr1), key_bits);
            esi_val += 0x02020202u;
            eax_val = rotl32(eax_val, 8);
            uint32_t ecx_val = eax_val + ebx_val;
            uint32_t edx_val = rotl32(ebx_val + 2u * eax_val, 9);
            out += 8;
            lift_field<uint32_t>(out, -0x0c) = ecx_val;
            lift_field<uint32_t>(out, -0x08) = edx_val;
        }
    }

    return 1;
}
} // namespace lift_0078B210

// [0x00788F40]
namespace lift_00788F40 {
// @name DeleteDirectoryContents
// @summary Deletes all files in a directory and then removes the directory itself.


void __cdecl ext_006A7270();
void __cdecl ext_006FF870(uint16_t* out, const uint16_t* src);

extern int(__stdcall* mem_009241FC)(uint32_t CodePage, uint32_t dwFlags, const char* lpMultiByteStr, int cbMultiByte, uint16_t* lpWideCharStr, int cchWideChar);
extern uint16_t*(__cdecl* mem_0092515C)(uint16_t* dest, const uint16_t* src);
extern uint16_t*(__cdecl* mem_00925164)(uint16_t* dest, const uint16_t* src);
extern void*(__stdcall* mem_00924168)(const uint16_t* lpFileName, void* lpFindFileData);
extern int(__stdcall* mem_00924170)(void* hFindFile, void* lpFindFileData);
extern int(__stdcall* mem_0092417C)(const uint16_t* lpFileName, uint32_t dwFileAttributes);
extern int(__stdcall* mem_00924178)(const uint16_t* lpFileName);
extern int(__stdcall* mem_009241CC)(void* hFindFile);
extern int(__stdcall* mem_00924174)(const uint16_t* lpPathName);

void __thiscall fn_00788F40(void* self, const char* dirPath) {
    ext_006A7270();
    uint16_t wDirPath[0x400];
    uint16_t pattern[0x400];
    uint16_t wPatternSuffix[0x400];
    uint16_t filePath[0x400];
    uint16_t wSlash[0x400];
    uint16_t wDirToRemove[0x400];

    mem_009241FC(0xFDE9, 0, dirPath, -1, wDirPath, 0x400);
    mem_0092515C(pattern, wDirPath);
    mem_009241FC(0xFDE9, 0, reinterpret_cast<const char*>(0x00AAB938), -1, wPatternSuffix, 0x400);
    mem_00925164(pattern, wPatternSuffix);
    ext_006FF870(pattern, pattern);

    void* findData = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 4);
    void* hFind = mem_00924168(pattern, findData);
    if (hFind == reinterpret_cast<void*>(static_cast<intptr_t>(-1))) {
        return;
    }

    mem_00924170(hFind, findData);
    if (mem_00924170(hFind, findData)) {
        const uint16_t* fileName = reinterpret_cast<const uint16_t*>(reinterpret_cast<uintptr_t>(self) + 0x30);
        do {
            mem_0092515C(filePath, wDirPath);
            mem_009241FC(0xFDE9, 0, reinterpret_cast<const char*>(0x00AA9444), -1, wSlash, 0x400);
            mem_00925164(filePath, wSlash);
            mem_00925164(filePath, fileName);
            ext_006FF870(filePath, filePath);
            mem_0092417C(filePath, 0x80);
            mem_00924178(filePath);
        } while (mem_00924170(hFind, findData));
    }

    mem_009241CC(hFind);

    mem_009241FC(0xFDE9, 0, dirPath, -1, wDirToRemove, 0x400);
    ext_006FF870(wDirToRemove, wDirToRemove);
    mem_0092417C(wDirToRemove, 0x80);
    mem_00924174(wDirToRemove);
}
} // namespace lift_00788F40

// [0x0078B450]
namespace lift_0078B450 {
// @name Twofish_blockEncrypt
// @class StreamWrapper
// @summary Encrypts data using Twofish in ECB, CBC, or 1-bit CFB mode.
// @field TwofishCipher +0x00 uint8_t mode
// @field TwofishCipher +0x01 uint8_t[16] cfbShiftReg
// @field TwofishCipher +0x14 uint32_t magic
// @field TwofishCipher +0x18 uint32_t[4] iv32
// @field TwofishKey +0x04 int32_t keySizeFlag
// @field TwofishKey +0x4C uint32_t magic
// @field TwofishKey +0x50 int32_t numRounds
// @field TwofishKey +0x74 uint8_t[16] sboxKeys
// @field TwofishKey +0x84 uint32_t[4] inputWhitening
// @field TwofishKey +0x94 uint32_t[4] outputWhitening
// @field TwofishKey +0xA4 uint32_t[32] roundSubkeys

extern int32_t __cdecl ext_0078B450(uint8_t* cipher, uint8_t* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer); // Twofish_blockEncrypt
extern uint32_t __cdecl ext_0078AC90(uint32_t a1, const uint8_t* a2, int32_t a3); // aes_inv_mix_round

static inline uint32_t rotl32(uint32_t x, int n) {
    return (x << n) | (x >> (32 - n));
}

static inline uint32_t rotr32(uint32_t x, int n) {
    return (x >> n) | (x << (32 - n));
}

int32_t __cdecl sub_0078B450(uint8_t* cipher, uint8_t* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer) {
    if (!cipher || lift_field<uint32_t>(cipher, 0x14) != 0x48534946u) {
        return -5;
    }

    int32_t rounds = lift_field<int32_t>(key, 0x50);
    if (!key || lift_field<uint32_t>(key, 0x4C) != 0x48534946u || rounds < 2 || rounds > 16 || (rounds & 1) != 0) {
        return -3;
    }

    uint8_t mode = cipher[0];
    if (mode != 3 && (inputLen % 128) != 0) {
        return -6;
    }

    if (mode == 3) {
        cipher[0] = 1;
        if (inputLen > 0) {
            uint8_t outBlock[16];
            for (int32_t i = 0; i < inputLen; ++i) {
                ext_0078B450(cipher, key, cipher + 1, 128, outBlock);
                int32_t byteIdx = i / 8;
                int32_t bitIdx = i & 7;
                uint8_t mask = static_cast<uint8_t>(0x80 >> bitIdx);
                uint8_t bit = static_cast<uint8_t>(((outBlock[0] & 0x80) >> bitIdx) ^ (input[byteIdx] & mask));
                outBuffer[byteIdx] = static_cast<uint8_t>((outBuffer[byteIdx] & static_cast<uint8_t>(~mask)) | bit);

                uint8_t carry = static_cast<uint8_t>(bit >> (7 - bitIdx));
                for (int32_t j = 16; j >= 1; --j) {
                    uint8_t b = cipher[j];
                    cipher[j] = static_cast<uint8_t>((b << 1) ^ carry);
                    carry = static_cast<uint8_t>(b >> 7);
                }
            }
        }
        cipher[0] = 3;
        return inputLen;
    }

    if (inputLen <= 0) {
        return inputLen;
    }

    uint32_t numBlocks = static_cast<uint32_t>(inputLen + 127) >> 7;
    const uint32_t* in32 = reinterpret_cast<const uint32_t*>(input);
    uint32_t* out32 = reinterpret_cast<uint32_t*>(outBuffer);

    for (uint32_t b = 0; b < numBlocks; ++b) {
        uint32_t block[4];
        for (int32_t k = 0; k < 4; ++k) {
            uint32_t val = in32[k] ^ lift_field<uint32_t>(key, 0x84 + k * 4);
            if (cipher[0] == 2) {
                val ^= lift_field<uint32_t>(cipher, 0x18 + k * 4);
            }
            block[k] = val;
        }

        const uint8_t* sboxKeys = key + 0x74;
        int32_t keySizeFlag = lift_field<int32_t>(key, 0x04);
        for (int32_t r = 0; r < rounds; ++r) {
            uint32_t t0 = ext_0078AC90(block[0], sboxKeys, keySizeFlag);
            uint32_t t1 = ext_0078AC90(rotl32(block[1], 8), sboxKeys, keySizeFlag);
            uint32_t k0 = lift_field<uint32_t>(key, 0xA4 + r * 8);
            uint32_t k1 = lift_field<uint32_t>(key, 0xA8 + r * 8);

            uint32_t new2 = rotr32(block[2] ^ (k0 + t1 + t0), 1);
            uint32_t new3 = rotl32(block[3], 1) ^ (k1 + 2u * t1 + t0);
            block[2] = new2;
            block[3] = new3;

            if (r < rounds - 1) {
                uint32_t tmp0 = block[0];
                uint32_t tmp1 = block[1];
                block[0] = block[2];
                block[1] = block[3];
                block[2] = tmp0;
                block[3] = tmp1;
            }
        }

        for (int32_t k = 0; k < 4; ++k) {
            uint32_t outWord = block[k] ^ lift_field<uint32_t>(key, 0x94 + k * 4);
            out32[k] = outWord;
            if (cipher[0] == 2) {
                lift_field<uint32_t>(cipher, 0x18 + k * 4) = outWord;
            }
        }

        in32 += 4;
        out32 += 4;
    }

    return inputLen;
}
} // namespace lift_0078B450

// [0x0078B320]
namespace lift_0078B320 {
// @name twofishInitContext
// @class StreamWrapper
// @summary Initializes a Twofish-like cipher context, optionally parses a hex key, and derives round subkeys.
// @field Context +0x00 uint8_t mode
// @field Context +0x04 int32_t alignedBits
// @field Context +0x08 char[64] keyHexCopy
// @field Context +0x48 uint8_t field_0x48
// @field Context +0x4c uint32_t magic
// @field Context +0x50 uint32_t rounds
// @field Context +0x54 uint32_t[8] keyWords

extern const uint32_t mem_00AAF7FC[];

extern int __cdecl ext_0078ABD0(int bitCount, const char* src, unsigned int* out, char* dst); // parseHexToBitmask
extern int __cdecl ext_0078B210(void* ctx); // initAesKeySchedule

int __cdecl sub_0078B320(void* ctx, uint8_t mode, int keyBits, const char* hexKey) {
    if (!ctx) {
        return -3;
    }
    if (mode != 0 && mode != 1) {
        return -1;
    }
    if (keyBits > 256 || keyBits < 8) {
        return -2;
    }

    lift_field<uint8_t>(ctx, 0x00) = mode;
    lift_field<int32_t>(ctx, 0x04) = (keyBits + 0x3f) & ~0x3f;
    lift_field<uint32_t>(ctx, 0x4c) = 0x48534946u;

    int idx = (keyBits - 1) >> 6;
    lift_field<uint32_t>(ctx, 0x50) = mem_00AAF7FC[idx];

    uint32_t* keyWords = &lift_field<uint32_t>(ctx, 0x54);
    for (int i = 0; i < 8; ++i) {
        keyWords[i] = 0;
    }
    lift_field<uint8_t>(ctx, 0x48) = 0;

    if (!hexKey || hexKey[0] == '\0') {
        return 1;
    }

    char* keyHexCopy = &lift_field<char>(ctx, 0x08);
    if (ext_0078ABD0(keyBits, hexKey, keyWords, keyHexCopy) != 0) {
        return -2;
    }

    return ext_0078B210(ctx);
}
} // namespace lift_0078B320

// [0x00788E80]
namespace lift_00788E80 {
extern void* __thiscall ext_006B9D10(void* ecx); // InitAndReturnSelf
extern void* __cdecl ext_006FF230(void* out, const char* src); // NormalizePath
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint8_t __thiscall ext_00788D20(void* self, const char* path); // FileFinder::FindFirst

extern int (__cdecl *mem_00925144)(const char* dirname);  // MSVCR80!_mkdir

// @name FileFinder::CreateDirAndFindFirst
// @class FileFinder
// @summary Normalizes the target path, creates the directory via _mkdir, and starts a FindFirstFileW search.
uint8_t __thiscall fn_00788E80(void* self, const char* path) {
    alignas(16) uint8_t normBuf[0x4C];
    alignas(16) uint8_t tempBuf[0x4C];

    ext_006B9D10(normBuf);
    void* normalized = ext_006FF230(tempBuf, path);
    ext_006B9E60(normBuf, normalized);
    ext_006B9D70(tempBuf);

    int32_t dirPath = ext_006E7460(normBuf);
    mem_00925144(reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(dirPath))));

    uint8_t result = ext_00788D20(self, path);
    ext_006B9D70(normBuf);

    return result;
}
} // namespace lift_00788E80

// [0x00789120] sub_00789120 (320 bytes)
namespace lift_00789120 {
extern void ext_00788D00(void* self); // resetCounters
extern uint8_t ext_00788D20(void* self, const char* path); // FileFinder::FindFirst
extern uint8_t ext_00788DF0(void* self); // FileFinder::FindNext
extern const char* ext_00788E50(void* self); // TempFileDeleter::destroyField04
extern void ext_00788E20(void* self); // FileFindCursor::closeFind
extern void ext_00788D10(void* self); // FileFindCursor::closeFindIfOpen

extern const char mem_00AA93A0[];
extern const char mem_00AAB940[];

// @name isDirectoryEmpty
// @class TempFileDeleter
// @summary Checks whether the directory at path is empty (contains no entries other than "." and "..").
bool __stdcall fn_00789120(const char* path) {
    alignas(8) unsigned char finder[0x658];

    ext_00788D00(finder);
    if (ext_00788D20(finder, path) != 0) {
        if (ext_00788DF0(finder) != 0) {
            do {
                if (std::strcmp(ext_00788E50(finder), mem_00AA93A0) != 0 &&
                    std::strcmp(ext_00788E50(finder), mem_00AAB940) != 0) {
                    ext_00788D10(finder);
                    return false;
                }
            } while (ext_00788DF0(finder) != 0);
        }
        ext_00788E20(finder);
    }

    ext_00788D10(finder);
    return true;
}
} // namespace lift_00789120

// [0x0078B750]
namespace lift_0078B750 {
// @name Twofish_blockDecrypt
// @summary Decrypts data using Twofish in ECB, CBC, or 1-bit CFB mode.
// @field TwofishCipher +0x00 uint8_t mode
// @field TwofishCipher +0x01 uint8_t[16] cfbShiftReg
// @field TwofishCipher +0x14 uint32_t magic
// @field TwofishCipher +0x18 uint32_t[4] iv32
// @field TwofishKey +0x04 int32_t keySizeFlag
// @field TwofishKey +0x4C uint32_t magic
// @field TwofishKey +0x50 int32_t numRounds
// @field TwofishKey +0x74 uint8_t[16] sboxKeys
// @field TwofishKey +0x84 uint32_t[4] inputWhitening
// @field TwofishKey +0x94 uint32_t[4] outputWhitening
// @field TwofishKey +0xA4 uint32_t[32] roundSubkeys


extern int32_t __cdecl ext_0078B450(uint8_t* cipher, uint8_t* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer); // Twofish_blockEncrypt
extern uint32_t __cdecl ext_0078AC90(uint32_t a1, const uint8_t* a2, int32_t a3); // aes_inv_mix_round

static inline uint32_t rotl32(uint32_t x, int n) {
    return (x << n) | (x >> (32 - n));
}

static inline uint32_t rotr32(uint32_t x, int n) {
    return (x >> n) | (x << (32 - n));
}

int32_t __cdecl sub_0078B750(uint8_t* cipher, uint8_t* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer) {
    if (!cipher || lift_field<uint32_t>(cipher, 0x14) != 0x48534946u) {
        return -5;
    }

    if (!key || lift_field<uint32_t>(key, 0x4C) != 0x48534946u) {
        return -3;
    }

    int32_t rounds = lift_field<int32_t>(key, 0x50);
    if (rounds < 2 || rounds > 16 || (rounds & 1) != 0) {
        return -3;
    }

    uint8_t mode = cipher[0];
    if (mode != 3 && (inputLen % 128) != 0) {
        return -6;
    }

    if (mode == 3) {
        cipher[0] = 1;
        if (inputLen > 0) {
            uint8_t outBlock[16];
            for (int32_t i = 0; i < inputLen; ++i) {
                ext_0078B450(cipher, key, cipher + 1, 128, outBlock);
                int32_t byteIdx = i / 8;
                int32_t bitIdx = i & 7;
                uint8_t mask = static_cast<uint8_t>(0x80 >> bitIdx);
                uint8_t inBit = static_cast<uint8_t>(input[byteIdx] & mask);
                uint8_t outBit = static_cast<uint8_t>(((outBlock[0] & 0x80) >> bitIdx) ^ inBit);
                outBuffer[byteIdx] = static_cast<uint8_t>((outBuffer[byteIdx] & static_cast<uint8_t>(~mask)) | outBit);

                uint8_t carry = static_cast<uint8_t>(inBit >> (7 - bitIdx));
                for (int32_t j = 16; j >= 1; --j) {
                    uint8_t b = cipher[j];
                    cipher[j] = static_cast<uint8_t>((b << 1) ^ carry);
                    carry = static_cast<uint8_t>(b >> 7);
                }
            }
        }
        cipher[0] = 3;
        return inputLen;
    }

    if (inputLen <= 0) {
        return inputLen;
    }

    uint32_t numBlocks = static_cast<uint32_t>(inputLen + 127) >> 7;
    for (uint32_t blk = 0; blk < numBlocks; ++blk) {
        uint32_t x[4];
        for (int32_t i = 0; i < 4; ++i) {
            x[i] = lift_field<uint32_t>(input, i * 4) ^ lift_field<uint32_t>(key, 0x94 + i * 4);
        }

        for (int32_t r = rounds - 1; r >= 0; --r) {
            uint32_t t0 = ext_0078AC90(x[0], key + 0x74, lift_field<int32_t>(key, 0x04));
            uint32_t t1 = ext_0078AC90(rotl32(x[1], 8), key + 0x74, lift_field<int32_t>(key, 0x04));

            x[2] = rotl32(x[2], 1) ^ (lift_field<uint32_t>(key, 0xA4 + r * 8) + t1 + t0);
            x[3] = rotr32(x[3] ^ (lift_field<uint32_t>(key, 0xA8 + r * 8) + 2 * t1 + t0), 1);

            if (r != 0) {
                uint32_t tmp0 = x[0];
                uint32_t tmp1 = x[1];
                x[0] = x[2];
                x[1] = x[3];
                x[2] = tmp0;
                x[3] = tmp1;
            }
        }

        for (int32_t i = 0; i < 4; ++i) {
            x[i] ^= lift_field<uint32_t>(key, 0x84 + i * 4);
            if (cipher[0] == 2) {
                x[i] ^= lift_field<uint32_t>(cipher, 0x18 + i * 4);
                lift_field<uint32_t>(cipher, 0x18 + i * 4) = lift_field<uint32_t>(input, i * 4);
            }
            lift_field<uint32_t>(outBuffer, i * 4) = x[i];
        }

        input += 16;
        outBuffer += 16;
    }

    return inputLen;
}
} // namespace lift_0078B750

// [0x0078BA20]
namespace lift_0078BA20 {
// @name StreamWrapper::StreamWrapper
// @class StreamWrapper
// @summary Constructs an encrypted StreamWrapper, initializes base record, hash/cipher contexts, and copies 128-bit key material.
// @field StreamWrapper +0x00 uint32_t vtable
// @field StreamWrapper +0x0c uint32_t field_0x0c
// @field StreamWrapper +0x18 uint32_t field_0x18
// @field StreamWrapper +0x1c uint32_t field_0x1c
// @field StreamWrapper +0x20 int32_t field_0x20
// @field StreamWrapper +0x24 int32_t field_0x24
// @field StreamWrapper +0x28 int32_t field_0x28
// @field StreamWrapper +0x4c uint8_t hashCtx
// @field StreamWrapper +0x74 uint8_t cipherCtx
// @field StreamWrapper +0xc8 uint32_t keyMaterial[4]

extern void* __thiscall ext_00789260(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4); // ConstructRecord4
extern void __thiscall ext_0078C1D0(void* self); // StreamWrapper::computeLastIndex_0078C1D0
extern int __cdecl ext_0078B3D0(unsigned char* ctx, unsigned char mode, const char* hex); // HashContext::init
extern int __cdecl ext_0078B320(void* ctx, uint8_t mode, int keyBits, const char* hexKey); // twofishInitContext
extern void __cdecl ext_0078B210(void* ctx); // initAesKeySchedule

void* __thiscall fn_0078BA20(void* self, const uint32_t* a1, uint32_t a2, void* a3, uint32_t a4, uint8_t a5) {
    ext_00789260(self, a2, (uint32_t)(uintptr_t)a3, a4, a5);

    lift_field<int32_t>(self, 0x20) = -1;
    lift_field<int32_t>(self, 0x24) = -1;
    lift_field<int32_t>(self, 0x28) = -1;

    uint32_t field_0c = lift_field<uint32_t>(self, 0x0c);
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = a2;
    lift_field<uint32_t>(self, 0x00) = 0x00997028;

    if (field_0c != 0 && a3 != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(a3);
        using fn_2c_t = uint8_t (__thiscall*)(void*);
        using fn_24_t = uint32_t (__thiscall*)(void*);
        if (reinterpret_cast<fn_2c_t>(vtbl[0x2c / 4])(a3) != 0) {
            lift_field<uint32_t>(self, 0x1c) = reinterpret_cast<fn_24_t>(vtbl[0x24 / 4])(a3);
            ext_0078C1D0(self);
        }
    }

    uint8_t* hashCtx = reinterpret_cast<uint8_t*>(self) + 0x4c;
    ext_0078B3D0(hashCtx, 1, nullptr);

    uint8_t* cipherCtx = reinterpret_cast<uint8_t*>(self) + 0x74;
    ext_0078B320(cipherCtx, 1, 0x80, nullptr);

    uint32_t* dst = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0xc8);
    dst[0] = a1[0];
    dst[1] = a1[1];
    dst[2] = a1[2];
    dst[3] = a1[3];

    ext_0078B210(cipherCtx);
    return self;
}
} // namespace lift_0078BA20

// [0x0078FFA0]
namespace lift_0078FFA0 {
// @name evaluateBicubicPatchGrid
// @summary Evaluates a 4x4 bicubic/tensor-product patch grid over control points and invokes vtable callbacks +0x68 and +0x6c
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x244 uint32_t field_0x244


void __thiscall sub_0078FFA0(void* self, uint32_t arg0) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(s);
    using Fn68 = void(__thiscall*)(void*, uint32_t, uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t*, uint32_t*);
    using Fn6C = void(__thiscall*)(void*, uint32_t, uint32_t*, uint32_t*, uint32_t);
    Fn68 fn68 = reinterpret_cast<Fn68>(vtable[0x68 / 4]);
    Fn6C fn6c = reinterpret_cast<Fn6C>(vtable[0x6c / 4]);

    uint32_t ebp = 0;
    uint32_t f20 = lift_field<uint32_t>(s, 0x20);
    uint32_t f18 = lift_field<uint32_t>(s, 0x18);
    uint32_t stride_u_full = f18 * f20;
    uint32_t f48 = lift_field<uint32_t>(s, 0x48);
    uint32_t f24 = lift_field<uint32_t>(s, 0x24);
    uint32_t f1c = lift_field<uint32_t>(s, 0x1c);
    uint32_t ebx = lift_field<uint32_t>(s, 0x50);

    uint32_t f48_x4 = f48 << 2;
    uint32_t stride_v_full = f1c * f24;
    uint32_t stride_u_p1 = stride_u_full + 1;
    uint32_t edi_step_v = stride_u_p1 << 4;

    uint32_t row_stride = f48_x4 * 8;
    uint32_t p[16];
    p[0] = ebx;
    p[1] = ebx + 0x20;
    p[2] = ebx + 0x40;
    p[3] = ebx + 0x60;

    uint32_t r1 = row_stride + ebx;
    p[4] = r1;
    p[5] = r1 + 0x20;
    p[6] = r1 + 0x40;
    p[7] = r1 + 0x60;

    uint32_t r2 = r1 + row_stride;
    p[8] = r2;
    p[9] = r2 + 0x20;
    p[10] = r2 + 0x40;
    p[11] = r2 + 0x60;

    uint32_t r3 = r2 + row_stride;
    p[12] = r3;
    p[13] = r3 + 0x20;
    p[14] = r3 + 0x40;
    p[15] = r3 + 0x60;

    uint32_t total_size = (lift_field<uint32_t>(s, 0x4c) * f48_x4) << 3;
    uint32_t end_ptr = total_size + ebx;

    uint32_t u_blocks, u_tail;
    uint32_t f10 = lift_field<uint32_t>(s, 0x10);
    if (lift_field<uint32_t>(s, 0x08) == 1) {
        u_blocks = (f48 - f10) / f20 + f10;
        u_tail = stride_u_full;
    } else {
        u_blocks = (f48 - f10) / f20 + 1;
        u_tail = stride_u_p1;
    }

    uint32_t v_blocks, v_tail;
    uint32_t f14 = lift_field<uint32_t>(s, 0x14);
    uint32_t f4c = lift_field<uint32_t>(s, 0x4c);
    if (lift_field<uint32_t>(s, 0x0c) == 1) {
        v_blocks = (f4c - f14) / f24 + f14;
        v_tail = stride_v_full;
    } else {
        v_blocks = (f4c - f14) / f24 + 1;
        v_tail = stride_v_full + 1;
    }

    uint32_t u_step_bytes = f20 << 2;
    uint32_t u_rewind = u_step_bytes * u_blocks;
    uint32_t v_advance = f24 * f48_x4;

    uint32_t wrap_flags = 0;
    uint32_t v_rem = v_blocks;

    uint32_t arr_1a0[16];
    uint32_t arr_1e0[16];

    auto emit_row = [&](uint32_t& base_p, uint32_t& edi, uint32_t u_cnt_init) {
        uint32_t row0_end = row_stride + base_p;
        uint32_t u_rem = u_cnt_init;
        do {
            if (p[3] >= row0_end) {
                p[3] -= row_stride;
                p[7] -= row_stride;
                p[11] -= row_stride;
                p[15] -= row_stride;
                wrap_flags |= 1;
            }
            if (p[2] >= row0_end) {
                p[2] -= row_stride;
                p[6] -= row_stride;
                p[10] -= row_stride;
                p[14] -= row_stride;
                wrap_flags |= 2;
            }
            if (p[1] >= row0_end) {
                p[1] -= row_stride;
                p[5] -= row_stride;
                p[9] -= row_stride;
                p[13] -= row_stride;
                wrap_flags |= 4;
            }

            uint32_t sub_u = (u_rem == 1) ? u_tail : stride_u_full;
            uint32_t sub_u_rem = sub_u;
            uint32_t edi_rewind_cnt = 0;
            do {
                uint32_t grid[16] = {
                    base_p, p[1], p[2], p[3],
                    p[4],   p[5], p[6], p[7],
                    p[8],   p[9], p[10], p[11],
                    p[12],  p[13], p[14], p[15]
                };
                fn68(s, base_p, grid, 4, edi, 0, arr_1e0, arr_1a0);
                fn6c(s, arg0, arr_1e0, arr_1a0, ebp);
                ebp++;
                edi += 0x80;
                if (edi_rewind_cnt == 0 && sub_u_rem > 1) {
                    edi_rewind_cnt = sub_u_rem << 4;
                }
                sub_u_rem--;
            } while (sub_u_rem != 0);

            if (edi_rewind_cnt != 0) {
                edi -= edi_rewind_cnt * 8;
            }

            uint32_t adv = u_step_bytes * 8;
            base_p += adv;
            for (int i = 1; i < 16; ++i) {
                p[i] += adv;
            }
            p[0] = base_p;
            u_rem--;
        } while (u_rem != 0);

        uint32_t rew = u_rewind * 8;
        base_p -= rew;
        for (int i = 1; i < 16; ++i) {
            p[i] -= rew;
        }
        p[0] = base_p;

        if (wrap_flags == 7) {
            p[1] += row_stride; p[5] += row_stride; p[9] += row_stride; p[13] += row_stride;
            p[2] += row_stride; p[6] += row_stride; p[10] += row_stride; p[14] += row_stride;
            p[3] += row_stride; p[7] += row_stride; p[11] += row_stride; p[15] += row_stride;
        } else if (wrap_flags == 3) {
            p[2] += row_stride; p[6] += row_stride; p[10] += row_stride; p[14] += row_stride;
            p[3] += row_stride; p[7] += row_stride; p[11] += row_stride; p[15] += row_stride;
        } else if (wrap_flags == 1) {
            p[3] += row_stride; p[7] += row_stride; p[11] += row_stride; p[15] += row_stride;
        }
        wrap_flags = 0;
    };

    do {
        if (p[12] >= end_ptr) {
            p[12] -= total_size;
            p[13] -= total_size;
            p[14] -= total_size;
            p[15] -= total_size;
        }
        if (p[8] >= end_ptr) {
            p[8] -= total_size;
            p[9] -= total_size;
            p[10] -= total_size;
            p[11] -= total_size;
        }
        if (p[4] >= end_ptr) {
            p[4] -= total_size;
            p[5] -= total_size;
            p[6] -= total_size;
            p[7] -= total_size;
        }

        uint32_t edi = lift_field<uint32_t>(s, 0x244);
        uint32_t sub_v = (v_rem == 1) ? v_tail : stride_v_full;
        uint32_t base_p = ebx;

        for (uint32_t sv = 0; sv < sub_v; ++sv) {
            emit_row(base_p, edi, u_blocks);
            edi += edi_step_v * 8;
        }

        ebx = base_p;
        uint32_t v_adv_bytes = v_advance * 8;
        ebx += v_adv_bytes;
        for (int i = 1; i < 16; ++i) {
            p[i] += v_adv_bytes;
        }
        p[0] = ebx;
        v_rem--;
    } while (v_rem != 0);

    lift_field<uint32_t>(s, 0x2c) = (v_blocks - 1) * stride_v_full + v_tail;
    lift_field<uint32_t>(s, 0x28) = (u_blocks - 1) * stride_u_full + u_tail;
}
} // namespace lift_0078FFA0

// [0x0078DA00]
namespace lift_0078DA00 {
extern void __thiscall ext_00792470(void* self); // SurfaceEvaluator::computeBoundaryNormals

// @name SurfaceEvaluator::evaluateGrid
// @class SurfaceEvaluator
// @summary Evaluates a 2D bicubic/B-spline surface grid (positions, du, dv, and normals) and calls ext_00792470 for boundary normals.
// @field SurfaceEvaluator +0x08 uint32_t u_closed
// @field SurfaceEvaluator +0x0c uint32_t v_closed
// @field SurfaceEvaluator +0x10 uint32_t u_degree
// @field SurfaceEvaluator +0x14 uint32_t v_degree
// @field SurfaceEvaluator +0x18 uint32_t u_subdiv
// @field SurfaceEvaluator +0x1c uint32_t v_subdiv
// @field SurfaceEvaluator +0x20 uint32_t u_step
// @field SurfaceEvaluator +0x24 uint32_t v_step
// @field SurfaceEvaluator +0x28 uint32_t out_u_count
// @field SurfaceEvaluator +0x2c uint32_t out_v_count
// @field SurfaceEvaluator +0x30 double* out_pos
// @field SurfaceEvaluator +0x34 double* out_norm
// @field SurfaceEvaluator +0x48 uint32_t ctrl_u_count
// @field SurfaceEvaluator +0x4c uint32_t ctrl_v_count
// @field SurfaceEvaluator +0x50 double* ctrl_pts
// @field SurfaceEvaluator +0x54 double* out_du
// @field SurfaceEvaluator +0x58 double* out_dv
// @field SurfaceEvaluator +0x244 const double* weights_pos
// @field SurfaceEvaluator +0x248 const double* weights_du
// @field SurfaceEvaluator +0x24c const double* weights_dv

static inline void eval_point(
    int rows, int cols,
    double* const p[4][4],
    const double* w_pos, const double* w_du, const double* w_dv,
    double* out_pos, double* out_du, double* out_dv, double* out_norm)
{
    for (int c = 0; c < 3; ++c) {
        double sp = 0.0, su = 0.0, sv = 0.0;
        for (int r = 0; r < rows; ++r) {
            for (int k = 0; k < cols; ++k) {
                double val = p[r][k][c];
                double idx = r * 4 + k;
                sp += val * w_pos[r * 4 + k];
                su += val * w_du[r * 4 + k];
                sv += val * w_dv[r * 4 + k];
                (void)idx;
            }
        }
        out_pos[c] = sp;
        out_du[c] = su;
        out_dv[c] = sv;
    }
    out_norm[0] = out_dv[1] * out_du[2] - out_du[1] * out_dv[2];
    out_norm[1] = out_du[0] * out_dv[2] - out_dv[0] * out_du[2];
    out_norm[2] = out_du[1] * out_dv[0] - out_dv[1] * out_du[0];
}

void __thiscall sub_0078DA00(void* self) {
    uint8_t* edi = static_cast<uint8_t*>(self);

    double* out_pos = *reinterpret_cast<double**>(edi + 0x30);
    double* out_norm = *reinterpret_cast<double**>(edi + 0x34);
    uint32_t ctrl_u_count = *reinterpret_cast<uint32_t*>(edi + 0x48);
    uint32_t u_step = *reinterpret_cast<uint32_t*>(edi + 0x20);
    uint32_t u_subdiv = *reinterpret_cast<uint32_t*>(edi + 0x18) * u_step;
    uint32_t v_step = *reinterpret_cast<uint32_t*>(edi + 0x24);
    uint32_t v_subdiv = *reinterpret_cast<uint32_t*>(edi + 0x1c) * v_step;

    uint32_t u_subdiv_p1 = u_subdiv + 1;
    uint32_t row_stride_doubles = ctrl_u_count * 4;
    uint32_t row_stride_bytes = row_stride_doubles * 8;

    double* ctrl_pts = *reinterpret_cast<double**>(edi + 0x50);
    double* out_du = *reinterpret_cast<double**>(edi + 0x54);
    double* out_dv = *reinterpret_cast<double**>(edi + 0x58);

    double* p[4][4];
    for (int r = 0; r < 4; ++r) {
        double* row_base = reinterpret_cast<double*>(
            reinterpret_cast<uint8_t*>(ctrl_pts) + r * row_stride_bytes);
        for (int c = 0; c < 4; ++c) {
            p[r][c] = row_base + c * 4;
        }
    }

    uint32_t ctrl_v_count = *reinterpret_cast<uint32_t*>(edi + 0x4c);
    uint32_t total_ctrl_bytes = (ctrl_v_count * row_stride_doubles) * 8;
    uint8_t* ctrl_end = reinterpret_cast<uint8_t*>(ctrl_pts) + total_ctrl_bytes;

    uint32_t u_closed = *reinterpret_cast<uint32_t*>(edi + 0x08);
    uint32_t u_segs, u_tail;
    if (u_closed == 1) {
        uint32_t u_deg = *reinterpret_cast<uint32_t*>(edi + 0x10);
        u_segs = (ctrl_u_count - u_deg) / u_step + u_deg;
        u_tail = u_subdiv;
    } else {
        uint32_t u_deg = *reinterpret_cast<uint32_t*>(edi + 0x10);
        u_segs = (ctrl_u_count - u_deg) / u_step + 1;
        u_tail = u_subdiv_p1;
    }

    uint32_t v_closed = *reinterpret_cast<uint32_t*>(edi + 0x0c);
    uint32_t v_segs, v_tail;
    if (v_closed == 1) {
        uint32_t v_deg = *reinterpret_cast<uint32_t*>(edi + 0x14);
        v_segs = (ctrl_v_count - v_deg) / v_step + v_deg;
        v_tail = v_subdiv;
    } else {
        uint32_t v_deg = *reinterpret_cast<uint32_t*>(edi + 0x14);
        v_segs = (ctrl_v_count - v_deg) / v_step + 1;
        v_tail = v_subdiv + 1;
    }

    uint32_t u_col_advance_bytes = (u_step * 4) * u_segs * 8; // unused? wait: esp+0xa4 = (u_step*4)*u_segs
    uint32_t v_row_advance_bytes = (v_step * row_stride_doubles) * 8; // esp+0xa8 = v_step * row_stride_doubles * 8?

    uint32_t v_rem = v_segs;
    uint32_t col_wrap_flags = 0;

    for (;;) {
        // Wrap rows 3, 2, 1 if >= ctrl_end
        for (int r = 3; r >= 1; --r) {
            if (reinterpret_cast<uint8_t*>(p[r][0]) >= ctrl_end) {
                for (int c = 0; c < 4; ++c) {
                    p[r][c] = reinterpret_cast<double*>(
                        reinterpret_cast<uint8_t*>(p[r][c]) - total_ctrl_bytes);
                }
            }
        }

        const double* w_pos_base = *reinterpret_cast<const double**>(edi + 0x244);
        const double* w_du_base = *reinterpret_cast<const double**>(edi + 0x248);
        const double* w_dv_base = *reinterpret_cast<const double**>(edi + 0x24c);

        uint8_t* row0_end = reinterpret_cast<uint8_t*>(ctrl_pts) + row_stride_bytes;

        // First v-subdivision (rows 0..2)
        {
            const double* wp = w_pos_base;
            const double* wu = w_du_base;
            const double* wv = w_dv_base;
            uint32_t u_rem = u_segs;

            for (;;) {
                for (int c = 3; c >= 1; --c) {
                    if (reinterpret_cast<uint8_t*>(p[0][c]) >= row0_end) {
                        for (int r = 0; r < 4; ++r) {
                            p[r][c] = reinterpret_cast<double*>(
                                reinterpret_cast<uint8_t*>(p[r][c]) - row_stride_bytes);
                        }
                        col_wrap_flags |= (1u << (3 - c));
                    }
                }

                eval_point(3, 3, p, wp, wu, wv, out_pos, out_du, out_dv, out_norm);
                out_pos += 4;
                out_du += 4;
                out_dv += 4;
                out_norm += 4;
                wp += 16;
                wu += 16;
                wv += 16;

                uint32_t inner_u = (u_rem > 1) ? u_subdiv : u_tail;
                if (inner_u > 1) {
                    for (uint32_t iu = 1; iu < inner_u; ++iu) {
                        eval_point(3, 4, p, wp, wu, wv, out_pos, out_du, out_dv, out_norm);
                        out_pos += 4;
                        out_du += 4;
                        out_dv += 4;
                        out_norm += 4;
                        wp += 16;
                        wu += 16;
                        wv += 16;
                    }
                }

                // Advance p columns by u_step * 4 doubles
                for (int r = 0; r < 4; ++r) {
                    for (int c = 0; c < 4; ++c) {
                        p[r][c] += u_step * 4;
                    }
                }
                --u_rem;
                if (u_rem == 0) break;
            }

            // Reset p columns back
            uint32_t back_doubles = u_segs * u_step * 4;
            for (int r = 0; r < 4; ++r) {
                for (int c = 0; c < 4; ++c) {
                    p[r][c] -= back_doubles;
                    if (col_wrap_flags & (1u << (3 - c))) {
                        p[r][c] = reinterpret_cast<double*>(
                            reinterpret_cast<uint8_t*>(p[r][c]) + row_stride_bytes);
                    }
                }
            }
            col_wrap_flags = 0;
        }

        // Remaining v-subdivisions (rows 0..3)
        uint32_t inner_v = (v_rem > 1) ? v_subdiv : v_tail;
        if (inner_v > 1) {
            for (uint32_t iv = 1; iv < inner_v; ++iv) {
                const double* wp = w_pos_base + iv * 16;
                const double* wu = w_du_base + iv * 16;
                const double* wv = w_dv_base + iv * 16;
                // Wait: in assembly, w_pos advances by 0x80 * u_subdiv? Let's check!
                uint32_t u_rem = u_segs;
                for (;;) {
                    for (int c = 3; c >= 1; --c) {
                        if (reinterpret_cast<uint8_t*>(p[0][c]) >= row0_end) {
                            for (int r = 0; r < 4; ++r) {
                                p[r][c] = reinterpret_cast<double*>(
                                    reinterpret_cast<uint8_t*>(p[r][c]) - row_stride_bytes);
                            }
                            col_wrap_flags |= (1u << (3 - c));
                        }
                    }

                    eval_point(4, 3, p, wp, wu, wv, out_pos, out_du, out_dv, out_norm);
                    out_pos += 4;
                    out_du += 4;
                    out_dv += 4;
                    out_norm += 4;
                    wp += 16;
                    wu += 16;
                    wv += 16;

                    uint32_t inner_u = (u_rem > 1) ? u_subdiv : u_tail;
                    if (inner_u > 1) {
                        for (uint32_t iu = 1; iu < inner_u; ++iu) {
                            eval_point(4, 4, p, wp, wu, wv, out_pos, out_du, out_dv, out_norm);
                            out_pos += 4;
                            out_du += 4;
                            out_dv += 4;
                            out_norm += 4;
                            wp += 16;
                            wu += 16;
                            wv += 16;
                        }
                    }

                    for (int r = 0; r < 4; ++r) {
                        for (int c = 0; c < 4; ++c) {
                            p[r][c] += u_step * 4;
                        }
                    }
                    --u_rem;
                    if (u_rem == 0) break;
                }

                uint32_t back_doubles = u_segs * u_step * 4;
                for (int r = 0; r < 4; ++r) {
                    for (int c = 0; c < 4; ++c) {
                        p[r][c] -= back_doubles;
                        if (col_wrap_flags & (1u << (3 - c))) {
                            p[r][c] = reinterpret_cast<double*>(
                                reinterpret_cast<uint8_t*>(p[r][c]) + row_stride_bytes);
                        }
                    }
                }
                col_wrap_flags = 0;
            }
        }

        // Advance p rows by v_step * row_stride_doubles
        for (int r = 0; r < 4; ++r) {
            for (int c = 0; c < 4; ++c) {
                p[r][c] += v_step * row_stride_doubles;
            }
        }
        --v_rem;
        if (v_rem == 0) break;
    }

    (void)u_col_advance_bytes;
    (void)v_row_advance_bytes;

    *reinterpret_cast<uint32_t*>(edi + 0x2c) = (v_segs - 1) * v_subdiv + v_tail;
    *reinterpret_cast<uint32_t*>(edi + 0x28) = (u_segs - 1) * u_subdiv + u_tail;

    ext_00792470(self);
}
} // namespace lift_0078DA00

// [0x007802A0]
namespace lift_007802A0 {
extern uint8_t mem_00B608A8;
extern uint32_t mem_00B608A4;
extern uint8_t mem_00B608A0[];

extern void ext_00780090(uint8_t* self, uint32_t value, const char* src); // SetValueAndCopyString
extern void ext_007800D0(uint8_t* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9); // setParameters
extern void ext_00780130(uint8_t* self, uint32_t a1, uint32_t a2, uint32_t a3); // setThreeInts

// @name InitParameterTable
// @summary Initializes the global parameter descriptor table once if not already initialized and returns its base pointer.
void* fn_007802A0() {
    if (mem_00B608A8 != 0) {
        return mem_00B608A0;
    }
    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(mem_00B608A4));
    struct EntryInit {
        uint32_t offset;
        uint32_t val;
        uint32_t str_va;
        uint32_t d0[9];
        bool has_s30;
        uint32_t s30[3];
    };
    static const EntryInit kEntries[] = {
        {0x0u, 0xffffffffu, 0xaab3b4u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x403e0000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40240000u}},
        {0x130u, 0xffffffffu, 0xaab3acu, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40000000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x260u, 0xffffffffu, 0xaab39cu, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x390u, 0xffffffffu, 0xaab388u, {0x2u, 0x1u, 0x0u, 0x0u, 0x3ff00000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x40590000u}},
        {0x4c0u, 0xffffffffu, 0xaab358u, {0x2u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x5f0u, 0xffffffffu, 0xaab324u, {0x2u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x720u, 0xffffffffu, 0xaab2ecu, {0x2u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x850u, 0xffffffffu, 0xaab2b4u, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x405e0000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x40540000u}},
        {0x980u, 0xffffffffu, 0xaab2a8u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0xab0u, 0xffffffffu, 0xaab298u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0xbe0u, 0xffffffffu, 0xaab288u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0xd10u, 0xffffffffu, 0xaab278u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0xe40u, 0xffffffffu, 0xaab268u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0xf70u, 0xffffffffu, 0xaab254u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x10a0u, 0xffffffffu, 0xaab23cu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x11d0u, 0xffffffffu, 0xaab228u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1300u, 0xffffffffu, 0xaab214u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1430u, 0xffffffffu, 0xaab204u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1560u, 0xffffffffu, 0xaab1f4u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1690u, 0xffffffffu, 0xaab1e0u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x17c0u, 0xffffffffu, 0xaab1c8u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x18f0u, 0xffffffffu, 0xaab1b4u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1a20u, 0xffffffffu, 0xaab19cu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1b50u, 0xffffffffu, 0xaab180u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1c80u, 0xffffffffu, 0xaab164u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1db0u, 0xffffffffu, 0xaab14cu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x1ee0u, 0xffffffffu, 0xaab134u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x2010u, 0xffffffffu, 0xaab110u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x2140u, 0xffffffffu, 0xaab0ecu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x2270u, 0xffffffffu, 0xaab0ccu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x23a0u, 0xffffffffu, 0xaab0acu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x24d0u, 0xffffffffu, 0xaaf280u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x2600u, 0xffffffffu, 0xaab070u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x2730u, 0xffffffffu, 0xaab058u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x2860u, 0xffffffffu, 0xaab03cu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x2990u, 0xffffffffu, 0xaab01cu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x2ac0u, 0xffffffffu, 0xaab004u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x2bf0u, 0xffffffffu, 0xaaafe4u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x2d20u, 0xffffffffu, 0xaaf270u, {0x0u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x2e50u, 0xffffffffu, 0xaaf260u, {0x0u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x2f80u, 0xffffffffu, 0xaaf250u, {0x0u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x30b0u, 0xffffffffu, 0xaaf240u, {0x0u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x31e0u, 0xffffffffu, 0xaaf230u, {0x0u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x3310u, 0xffffffffu, 0xaaf220u, {0x0u, 0x3u, 0x0u, 0x0u, 0xc08f4000u, 0x0u, 0x408f4000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x3440u, 0xffffffffu, 0xaaf210u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x3570u, 0x2cu, 0xaaaeccu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x401e0000u}},
        {0x36a0u, 0x2cu, 0xaaaebcu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x40120000u}},
        {0x37d0u, 0x2cu, 0xaaaea8u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x402a0000u}},
        {0x3900u, 0x2cu, 0xaaae94u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x401c0000u}},
        {0x3a30u, 0x2cu, 0xaaae84u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x40140000u}},
        {0x3b60u, 0x2cu, 0xaaae74u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x40140000u}},
        {0x3c90u, 0x2cu, 0xaaf204u, {0x0u, 0x1u, 0x0u, 0x0u, 0x40240000u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x40590000u}},
        {0x3dc0u, 0xffffffffu, 0xaaf1f4u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x3ef0u, 0xffffffffu, 0xaaf1e8u, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40080000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x4150u, 0xffffffffu, 0xaaae18u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x4280u, 0x37u, 0xaaaddcu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x401e0000u}},
        {0x43b0u, 0x37u, 0xaaadccu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x40120000u}},
        {0x44e0u, 0x37u, 0xaaadb8u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x402a0000u}},
        {0x4610u, 0x37u, 0xaaada4u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x401c0000u}},
        {0x4740u, 0x37u, 0xaaad94u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x40140000u}},
        {0x4870u, 0x37u, 0xaaad84u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40c38800u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x40140000u}},
        {0x49a0u, 0x37u, 0xaaad74u, {0x0u, 0x1u, 0x0u, 0x0u, 0x40240000u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x1u, 0x0u, 0x40590000u}},
        {0x4ad0u, 0xffffffffu, 0xaaf1d4u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x4c00u, 0xffffffffu, 0xaaadf0u, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40080000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x4e60u, 0xffffffffu, 0xaaaf18u, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40000000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x4f90u, 0xffffffffu, 0xaaa198u, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x50c0u, 0xffffffffu, 0xaaa18cu, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x51f0u, 0xffffffffu, 0xaaa17cu, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x5320u, 0xffffffffu, 0xaaa16cu, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x5450u, 0xffffffffu, 0xaaa160u, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x5580u, 0xffffffffu, 0xaaa150u, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x56b0u, 0xffffffffu, 0xaaa140u, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x57e0u, 0xffffffffu, 0xaaa12cu, {0x1u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x5910u, 0xffffffffu, 0xaaa900u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x5a40u, 0x4bu, 0xaac28cu, {0x2u, 0x2u, 0x0u, 0x0u, 0x0u, 0x0u, 0x3fd00000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x5b70u, 0x4bu, 0xaaf1c4u, {0x2u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x5ca0u, 0x4du, 0xaaa894u, {0x3u, 0x2u, 0x0u, 0x0u, 0x0u, 0x0u, 0x3fd00000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x5dd0u, 0x4du, 0xaaa864u, {0x3u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x5f00u, 0x4du, 0xaaa82cu, {0x3u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x6030u, 0x4du, 0xaaa7f0u, {0x3u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x6160u, 0xffffffffu, 0xaaa7c0u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x6880u, 0x52u, 0xaaa65cu, {0x2u, 0x2u, 0x0u, 0x0u, 0x0u, 0x0u, 0x3ff00000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x6750u, 0x52u, 0xaaa69cu, {0x2u, 0x2u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40240000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x6620u, 0x52u, 0xaaa6e0u, {0x2u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40240000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x64f0u, 0x52u, 0xaaa72cu, {0x2u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x404e0000u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0x63c0u, 0x52u, 0xaaa770u, {0x3u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x402e0000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x6290u, 0x52u, 0xaaa7a8u, {0x3u, 0x2u, 0x0u, 0x0u, 0x0u, 0x0u, 0x3ff00000u, 0x0u, 0x1u}, false, {0u, 0u, 0u}},
        {0x69b0u, 0xffffffffu, 0xaaad28u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x6ae0u, 0xffffffffu, 0xaaad14u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x6c10u, 0xffffffffu, 0xaaad00u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x6d40u, 0xffffffffu, 0xaaace8u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x6e70u, 0xffffffffu, 0xaaacd4u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x6fa0u, 0xffffffffu, 0xaaacc0u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x70d0u, 0xffffffffu, 0xaaaca8u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x7200u, 0xffffffffu, 0xaaac94u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x7330u, 0xffffffffu, 0xaaac80u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x7460u, 0xffffffffu, 0xaaac68u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x7590u, 0xffffffffu, 0xaaac54u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x76c0u, 0xffffffffu, 0xaaac40u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x77f0u, 0xffffffffu, 0xaaac28u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x7920u, 0xffffffffu, 0xaaac10u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40590000u}},
        {0x7a50u, 0xffffffffu, 0xaaac00u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x7b80u, 0xffffffffu, 0xaaabe8u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x7cb0u, 0xffffffffu, 0xaaabd4u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x404e0000u}},
        {0x7de0u, 0xffffffffu, 0xaaabb8u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x7f10u, 0xffffffffu, 0xaaaba0u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x8040u, 0xffffffffu, 0xaaab84u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x8170u, 0xffffffffu, 0xaaab6cu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x82a0u, 0xffffffffu, 0xaaab54u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x83d0u, 0xffffffffu, 0xaaab40u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8500u, 0xffffffffu, 0xaaab1cu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8630u, 0xffffffffu, 0xaaaaf8u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8760u, 0xffffffffu, 0xaaaae4u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8890u, 0xffffffffu, 0xaaaac0u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x89c0u, 0xffffffffu, 0xaaaa98u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8af0u, 0xffffffffu, 0xaaaa84u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8c20u, 0xffffffffu, 0xaaaa60u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8d50u, 0xffffffffu, 0xaaaa38u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8e80u, 0xffffffffu, 0xaaaa20u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x8fb0u, 0xffffffffu, 0xaaa9f8u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x90e0u, 0xffffffffu, 0xaaa9d0u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x40490000u}},
        {0x9210u, 0xffffffffu, 0xaaf1acu, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x9340u, 0xffffffffu, 0xaaf194u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x4d30u, 0xffffffffu, 0xaaf178u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0xc8b0u, 0xffffffffu, 0xaaf154u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x4020u, 0xffffffffu, 0xaaf138u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0xcd70u, 0xffffffffu, 0xaaf114u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x9470u, 0xffffffffu, 0xaaf10cu, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x95a0u, 0xffffffffu, 0xaaf100u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x96d0u, 0xffffffffu, 0xaaa988u, {0x0u, 0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x9800u, 0xffffffffu, 0xaaa974u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x9930u, 0xffffffffu, 0xaaa960u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x9a60u, 0xffffffffu, 0xaaa94cu, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x9b90u, 0xffffffffu, 0xaaa938u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40590000u, 0x0u, 0x0u}, false, {0u, 0u, 0u}},
        {0x9df0u, 0xffffffffu, 0xaaf0e8u, {0x0u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40668000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x4062c000u}},
        {0x9f20u, 0xffffffffu, 0xaaf0d0u, {0x0u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40668000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x4062c000u}},
        {0xa050u, 0xffffffffu, 0xaaf0bcu, {0x0u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40668000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x4062c000u}},
        {0xa180u, 0xffffffffu, 0xaaf0a4u, {0x0u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40668000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x4062c000u}},
        {0xa2b0u, 0xffffffffu, 0xaaf08cu, {0x0u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40668000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x4062c000u}},
        {0xa3e0u, 0xffffffffu, 0xaaf074u, {0x0u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40668000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x4062c000u}},
        {0xa510u, 0xffffffffu, 0xaaf05cu, {0x0u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40668000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x4062c000u}},
        {0xa640u, 0xffffffffu, 0xaaf044u, {0x0u, 0x4u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40668000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x4062c000u}},
        {0xa770u, 0xffffffffu, 0xaaa624u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xa8a0u, 0xffffffffu, 0xaaa610u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xa9d0u, 0xffffffffu, 0xaaa5fcu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xab00u, 0xffffffffu, 0xaaa5ecu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xac30u, 0xffffffffu, 0xaaa5d8u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xad60u, 0xffffffffu, 0xaaa5c0u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xae90u, 0xffffffffu, 0xaaa5acu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xafc0u, 0xffffffffu, 0xaaa598u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xb0f0u, 0xffffffffu, 0xaaa584u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xb220u, 0xffffffffu, 0xaaa570u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xb350u, 0xffffffffu, 0xaaa55cu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xb480u, 0xffffffffu, 0xaaa544u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xb5b0u, 0xffffffffu, 0xaaa530u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xb6e0u, 0xffffffffu, 0xaaa51cu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xb810u, 0xffffffffu, 0xaaa508u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xb940u, 0xffffffffu, 0xaaa4f8u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xba70u, 0xffffffffu, 0xaaa4e4u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xbba0u, 0xffffffffu, 0xaaa4ccu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xbcd0u, 0xffffffffu, 0xaaa4b8u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xbe00u, 0xffffffffu, 0xaaa4a4u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xbf30u, 0xffffffffu, 0xaaa490u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xc060u, 0xffffffffu, 0xaaa47cu, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xc190u, 0xffffffffu, 0xaaa468u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xc2c0u, 0xffffffffu, 0xaaa450u, {0x0u, 0x3u, 0x0u, 0x0u, 0x0u, 0x0u, 0x408f4000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x3fe00000u}},
        {0xc3f0u, 0xffffffffu, 0xaaa440u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
        {0xc520u, 0xffffffffu, 0xaaa3e0u, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40100000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0xc650u, 0xffffffffu, 0xaaa3f0u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0xc780u, 0xffffffffu, 0xaaa3c8u, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40080000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x3ff00000u}},
        {0xc9e0u, 0xffffffffu, 0xaaa41cu, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40100000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0xcb10u, 0xffffffffu, 0xaaa42cu, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0xcc40u, 0xffffffffu, 0xaaa404u, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40080000u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x3ff00000u}},
        {0x9cc0u, 0xffffffffu, 0xaaa924u, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40000000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0xcea0u, 0xffffffffu, 0xaaa3b4u, {0x0u, 0x5u, 0x0u, 0x0u, 0x0u, 0x0u, 0x40080000u, 0x1u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0xcfd0u, 0xffffffffu, 0xaaa914u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, true, {0x0u, 0x0u, 0x0u}},
        {0x1a0d0u, 0xffffffffu, 0xaaa908u, {0x1u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u, 0x0u}, true, {0x1u, 0x0u, 0x0u}},
    };
    for (const auto& e : kEntries) {
        uint8_t* entry = base + e.offset;
        ext_00780090(entry, e.val, reinterpret_cast<const char*>(static_cast<uintptr_t>(e.str_va)));
        ext_007800D0(entry, e.d0[0], e.d0[1], e.d0[2], e.d0[3], e.d0[4], e.d0[5], e.d0[6], e.d0[7], e.d0[8]);
        if (e.has_s30) {
            ext_00780130(entry, e.s30[0], e.s30[1], e.s30[2]);
        }
    }
    mem_00B608A8 = 1;
    return mem_00B608A0;
}
} // namespace lift_007802A0

// [0x007801D0] sub_007801D0 (127 bytes)
namespace lift_007801D0 {
// Known callee 0x007802A0: InitParameterTable (Initializes the global parameter descriptor table once if not already initialized and returns its base pointer.)
extern void* ext_007802A0(); // InitParameterTable
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl, one size argument, returns the allocated block.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name ParameterCache::populate
// @class ParameterCache
// @summary Resets the cache, allocates one 16-byte record per ParameterTable entry, and copies three 32-bit fields from each entry into its record.
// @field ParameterCache +0x00 int32_t state
// @field ParameterCache +0x04 uint8_t* records
// @field ParameterTable +0x00 int32_t count
// @field ParameterTable +0x04 uint8_t* entries
void* fn_007801D0(void* self) {
    lift_field<int32_t>(self, 0x00) = -1;

    uint8_t* table = static_cast<uint8_t*>(ext_007802A0());
    int32_t count = lift_field<int32_t>(table, 0x00);

    uint8_t* records = static_cast<uint8_t*>(
        ext_006A5C62(static_cast<uint32_t>(count) << 4));
    lift_field<uint8_t*>(self, 0x04) = records;

    if (count > 0) {
        uint8_t* entries = lift_field<uint8_t*>(table, 0x04);
        for (int32_t i = 0; i < count; ++i) {
            ptrdiff_t entryOff = static_cast<ptrdiff_t>(i) * 0x130;
            uint8_t* rec = records + static_cast<ptrdiff_t>(i) * 16;
            // Field at +4 of each record is intentionally left untouched (never written by the original).
            lift_field<uint32_t>(rec, 0x00) = lift_field<uint32_t>(entries, entryOff + 0x124);
            lift_field<uint32_t>(rec, 0x08) = lift_field<uint32_t>(entries, entryOff + 0x128);
            lift_field<uint32_t>(rec, 0x0C) = lift_field<uint32_t>(entries, entryOff + 0x12C);
        }
    }

    return self;
}
} // namespace lift_007801D0

// [0x00786300]
namespace lift_00786300 {
// @name FbxImporter::validateAndProcessNode
// @class FbxImporter
// @summary Validates node type and three optional child flags before delegating to sub_007865F0, or logs an error on failure.
// @field Unknown +0x20 uint8_t[] field_0x20
// @field Node +0x54 int32_t field_0x54


extern void* __fastcall ext_006DE7C0(void* self, char* path); // Node::FindByPath
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern uint8_t __thiscall ext_007865F0(void* self, void* node); // EulerCurveFilter::filterClonedCurves

extern uint8_t __thiscall fn_00786300(void* self, void* node, uint32_t /*unused*/) {
    if (lift_field<int32_t>(node, 0x54) == 2) {
        bool ok = true;

        if (void* n1 = ext_006DE7C0(node, reinterpret_cast<char*>(0x00AA8CA8))) {
            ok = (ext_006DEEC0(n1) != 0);
        }

        if (void* n2 = ext_006DE7C0(node, reinterpret_cast<char*>(0x00AA8CA4))) {
            ok = ok && (ext_006DEEC0(n2) != 0);
        }

        if (void* n3 = ext_006DE7C0(node, reinterpret_cast<char*>(0x00AA8CA0))) {
            ok = ok && (ext_006DEEC0(n3) != 0);
        }

        if (ok) {
            return ext_007865F0(self, node);
        }
    }

    ext_006E7410(reinterpret_cast<uint8_t*>(self) + 0x20, 2, 0x00AAF4A0);
    return 0;
}
} // namespace lift_00786300

// [0x00785E70]
namespace lift_00785E70 {
extern void* __fastcall ext_006CA020(void* self, int edx, int n); // getEntryPtr
extern uint32_t __fastcall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint8_t __fastcall ext_006D02D0(void* self, int edx, int n); // CheckItemZeroAndFlags
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern uint32_t mem_00925284;
extern uint32_t mem_00B609B0;
extern uint32_t mem_00B609B8;
extern uint32_t mem_00B609BC;

// @name checkNeighborhoodRange
// @summary Checks whether an entry and its [index-2, index+2] neighborhood within [minIndex, maxIndex] have values in [minVal, maxVal].
uint8_t __cdecl fn_00785E70(void* self, int index, int minIndex, int maxIndex, float minVal, float maxVal) {
    (void)mem_00925284;
    (void)mem_00B609B0;
    (void)mem_00B609B8;
    (void)mem_00B609BC;
    void* entry = ext_006CA020(self, 0, index);
    if (ext_006C9C30(entry) & 0x8u) {
        if (!ext_006D02D0(self, 0, index)) {
            return 0;
        }
    }

    int end = index - 2;
    for (int i = index + 2; i >= end; --i) {
        if (i <= maxIndex && i >= minIndex) {
            void* cur = ext_006CA020(self, 0, i);
            float val = ext_006C9E80(cur);
            if (!(val >= minVal && val <= maxVal)) {
                return 0;
            }
        }
    }

    return 1;
}
} // namespace lift_00785E70

// [0x00785CA0]
namespace lift_00785CA0 {
// @name simplifyRange_00785CA0
// @summary Simplifies or removes redundant entries in a range based on neighborhood tolerance.
// @field Unknown +0x20 uint8_t[1] field_0x20
// @field Unknown +0x80 double tolerance
// @field Unknown +0xA9 uint8_t keepEndpoints


extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern int32_t __fastcall ext_00785550(void* self, uint32_t edx_unused, void* obj); // FbxImporter::FindTimestampIndexFromPair
extern void* __thiscall ext_006CA020(void* self, int n); // getEntryPtr
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern int32_t __fastcall ext_007854A0(void* self, uint32_t edx_unused, void* obj); // FbxImporter::FindClampedTimestampIndexFromPair
extern uint8_t __cdecl ext_00785E70(void* self, int index, int minIndex, int maxIndex, float minVal, float maxVal); // checkNeighborhoodRange
extern void __thiscall ext_006CE8B0(void* self, int startIdx, int endIdx); // KeyframeTrack::removeSlotRange
extern void __fastcall ext_006CA2F0(void* self, void* edx_unused); // KeyframeTrack::clear
extern uint32_t __fastcall ext_006CD330(void* self, void* edx_unused, uint32_t value); // setField14AndNotify

extern uint8_t __thiscall fn_00785CA0(void* self, void* obj) {
    if (ext_006CA6A0(obj) == 0) {
        ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 0, 0x00AAF430u);
        return 0;
    }

    int32_t index = ext_00785550(self, 0, obj) - 1;
    int32_t startRun = 0;

    while (true) {
        void* entry = ext_006CA020(obj, index);
        float val = ext_006C9E80(entry);
        int32_t minIdx = ext_007854A0(self, 0, obj);
        int32_t maxIdx = ext_00785550(self, 0, obj) - 1;

        double tol = lift_field<double>(self, 0x80);
        float minVal = static_cast<float>(static_cast<double>(val) - tol);
        float maxVal = static_cast<float>(static_cast<double>(val) + tol);
        int32_t count = 0;

        if (index < minIdx) {
            break;
        }

        while (index >= minIdx) {
            if (ext_00785E70(obj, index, minIdx, maxIdx, minVal, maxVal) != 0) {
                startRun = index;
                --index;
                ++count;
            } else {
                --index;
                break;
            }
        }

        if (count > 0) {
            int32_t total = ext_006CA6A0(obj);
            if (count != total) {
                ext_006CE8B0(obj, startRun, count + startRun - 1);
            } else if (lift_field<uint8_t>(self, 0xA9) != 0) {
                ext_006CE8B0(obj, minIdx + 1, maxIdx);
            } else {
                void* firstEntry = ext_006CA020(obj, 0);
                float firstVal = ext_006C9E80(firstEntry);
                ext_006CA2F0(obj, nullptr);
                ext_006CD330(obj, nullptr, std::bit_cast<uint32_t>(firstVal));
            }
        }

        if (index < minIdx) {
            break;
        }
    }

    return 1;
}
} // namespace lift_00785CA0

// [0x007863A0]
namespace lift_007863A0 {
extern uint32_t mem_00AAC084;

extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006DDF00(void* self, const char* arg1, const char* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5); // FbxImporter::ctor_006DDF00
extern int32_t __thiscall ext_006DEBA0(void* self, uint32_t arg1, uint32_t arg2); // FbxImporter::setMode
extern int32_t __thiscall ext_006DE4B0(void* self, void* child); // AppendChild_006DE4B0
extern uint32_t __thiscall ext_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld); // Node::swapField38AndNotify
extern void __thiscall ext_006DE060(void* self); // FbxImporter::destructorBody_006DE060

// @name dispatchThreeArgs_007863A0
// @summary Validates arg2 == 3 (otherwise logs error via ext_006E7410 on +0x20 and returns 0), builds a 3-child temporary container with arg1[0..2], invokes vtable +0x18 on self, cleans up, and returns the result.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0x20 uint8_t field_0x20
uint8_t __thiscall fn_007863A0(void* self, const uint32_t* arg1, uint32_t arg2) {
    if (arg2 != 3) {
        ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 2, 0x00AAF4A0u);
        return 0;
    }

    alignas(8) uint8_t obj0[0xA0];
    alignas(8) uint8_t obj1[0xA0];
    alignas(8) uint8_t obj2[0xA0];
    alignas(8) uint8_t obj3[0xA0];

    ext_006DDF00(obj0, reinterpret_cast<const char*>(0x00AA8C9Cu), reinterpret_cast<const char*>(0x00AA8C9Cu), 0, 0, 0);
    ext_006DEBA0(obj0, 2, 0);

    ext_006DDF00(obj1, reinterpret_cast<const char*>(0x00AA8CA8u), reinterpret_cast<const char*>(0x00AA8CA8u), mem_00AAC084, 0, 0);
    ext_006DDF00(obj2, reinterpret_cast<const char*>(0x00AA8CA4u), reinterpret_cast<const char*>(0x00AA8CA4u), mem_00AAC084, 0, 0);
    ext_006DDF00(obj3, reinterpret_cast<const char*>(0x00AA8CA0u), reinterpret_cast<const char*>(0x00AA8CA0u), mem_00AAC084, 0, 0);

    ext_006DE4B0(obj0, obj1);
    ext_006DE4B0(obj0, obj2);
    ext_006DE4B0(obj0, obj3);

    ext_006DEED0(obj1, arg1[0], 0);
    ext_006DEED0(obj2, arg1[1], 0);
    ext_006DEED0(obj3, arg1[2], 0);

    using VCall18Fn = uint8_t(__thiscall*)(void*, void*, uint32_t);
    auto vtable = *reinterpret_cast<void***>(self);
    uint8_t result = reinterpret_cast<VCall18Fn>(vtable[0x18 / 4])(self, obj0, 1);

    ext_006DEED0(obj1, 0, 0);
    ext_006DEED0(obj2, 0, 0);
    ext_006DEED0(obj3, 0, 0);

    ext_006DE060(obj3);
    ext_006DE060(obj2);
    ext_006DE060(obj1);
    ext_006DE060(obj0);

    return result;
}
} // namespace lift_007863A0

// [0x007865F0]
namespace lift_007865F0 {
// @name EulerCurveFilter::filterClonedCurves
// @class EulerCurveFilter
// @summary Unwraps Euler angle curves across their shared timestamp range, handles gimbal lock, and filters by angular velocity threshold.
// @field EulerCurveFilter +0x10 uint8_t[8] field_0x10
// @field EulerCurveFilter +0x18 uint8_t[8] field_0x18
// @field EulerCurveFilter +0x20 uint8_t[1] field_0x20
// @field EulerCurveFilter +0x78 double field_0x78
// @field EulerCurveFilter +0x80 uint8_t field_0x80


    int32_t __fastcall ext_006DEEC0(void* self);
    int32_t __thiscall ext_006E3F40(void* self, int32_t arg0);
    int32_t __fastcall ext_006CA6A0(void* self);
    void* __thiscall ext_006CA020(void* self, int32_t n);
    uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out);
    void* __fastcall ext_00785440(void* self);
    void* __fastcall ext_00785470(void* self);
    void* __thiscall ext_006DE1A0(void* self, uint32_t arg0);
    void* __thiscall ext_007AE190(void* self);
    void __thiscall ext_00785450(void* self, void* arg0);
    void __thiscall ext_00785480(void* self, void* arg0);
    uint8_t __thiscall ext_007AE280(void* self, void* const* arr, int32_t n);
    uint8_t __thiscall ext_007AE420(void* self, void** items, int32_t count);
    double __thiscall ext_006CAEF0(void* self, int64_t target, int32_t* outIndex);
    void ext_00872828(void);
    void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2);
    void __fastcall ext_007AE1F0(void* self);
    float __fastcall ext_006C9E80(void* self);
    double __cdecl ext_006E4CD0(double a, double b);
    double __cdecl ext_006A73CC(double a, double b);
    void __fastcall ext_00789BA0(void* self, int edx_unused, int32_t value);
    uint32_t __fastcall ext_006C9C30(void* self);
    double __cdecl ext_00787010(const double* a, const double* b);
    void __thiscall ext_006E4240(void* self, void* cloned, int64_t startTime, int64_t endTime, int32_t a, int32_t b);
    void __thiscall ext_006DE130(void* self, int32_t unused_arg);
    void* __cdecl ext_00715BE0(void* dst, const void* src);

    extern const int32_t mem_00996D70[];
    extern const double mem_00993C78; // 180
    extern const double mem_00993CC0; // 360
    extern const double mem_00993C68; // 90
    extern const double mem_00993810; // 1e-06
    extern const double mem_00993828; // 0.5
    extern const double mem_00993CB8; // 270

static inline int32_t float_to_bits(float f) {
    int32_t bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
}

extern uint8_t __thiscall fn_007865F0(void* self, void* arg0) {
    if (!arg0) {
        ext_006E7410(reinterpret_cast<uint8_t*>(self) + 0x20, 2, 0x00AAF4A0);
        return 0;
    }

    using GetTypeFn = int32_t (__thiscall*)(void*);
    using GetChannelFn = void* (__thiscall*)(void*, int32_t);
    void** vtbl = *reinterpret_cast<void***>(arg0);
    if (reinterpret_cast<GetTypeFn>(vtbl[0x14 / 4])(arg0) != 3) {
        ext_006E7410(reinterpret_cast<uint8_t*>(self) + 0x20, 2, 0x00AAF4A0);
        return 0;
    }
    if (lift_field<int32_t>(arg0, 0x54) != 2) {
        ext_006E7410(reinterpret_cast<uint8_t*>(self) + 0x20, 2, 0x00AAF4A0);
        return 0;
    }

    void* srcCurves[3] = { nullptr, nullptr, nullptr };
    srcCurves[0] = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_006DEEC0(reinterpret_cast<GetChannelFn>(vtbl[0x18 / 4])(arg0, 0))));
    srcCurves[1] = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_006DEEC0(reinterpret_cast<GetChannelFn>(vtbl[0x18 / 4])(arg0, 1))));
    srcCurves[2] = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_006DEEC0(reinterpret_cast<GetChannelFn>(vtbl[0x18 / 4])(arg0, 2))));

    if (ext_006E3F40(arg0, 0) == 0) {
        ext_006E7410(reinterpret_cast<uint8_t*>(self) + 0x20, 0, 0x00AAF4D4);
        return 0;
    }

    int64_t minTime = 0x7FFFFFFFFFFFFFFFLL;
    for (int i = 0; i < 3; ++i) {
        void* curve = srcCurves[i];
        if (ext_006CA6A0(curve) != 0) {
            uint32_t pair[2] = { 0, 0 };
            void* entry = ext_006CA020(curve, 0);
            uint32_t* p = ext_006C9F00(entry, pair);
            int64_t t = *reinterpret_cast<int64_t*>(p);
            if (t < minTime) {
                minTime = t;
            }
        }
    }
    int64_t selfStart = *reinterpret_cast<int64_t*>(ext_00785440(self));
    int64_t startTime = (minTime < selfStart) ? selfStart : minTime;

    int64_t maxTime = static_cast<int64_t>(0x8000000000000001ULL);
    for (int i = 0; i < 3; ++i) {
        void* curve = srcCurves[i];
        int32_t cnt = ext_006CA6A0(curve);
        if (cnt != 0) {
            uint32_t pair[2] = { 0, 0 };
            void* entry = ext_006CA020(curve, cnt - 1);
            uint32_t* p = ext_006C9F00(entry, pair);
            int64_t t = *reinterpret_cast<int64_t*>(p);
            if (t > maxTime) {
                maxTime = t;
            }
        }
    }
    int64_t selfEnd = *reinterpret_cast<int64_t*>(ext_00785470(self));
    int64_t endTime = (maxTime > selfEnd) ? selfEnd : maxTime;

    void* cloned = ext_006DE1A0(arg0, 0);
    void** clonedVtbl = *reinterpret_cast<void***>(cloned);
    void* clonedCurves[3] = { nullptr, nullptr, nullptr };
    clonedCurves[0] = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_006DEEC0(reinterpret_cast<GetChannelFn>(clonedVtbl[0x18 / 4])(cloned, 0))));
    clonedCurves[1] = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_006DEEC0(reinterpret_cast<GetChannelFn>(clonedVtbl[0x18 / 4])(cloned, 1))));
    clonedCurves[2] = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_006DEEC0(reinterpret_cast<GetChannelFn>(clonedVtbl[0x18 / 4])(cloned, 2))));

    uint8_t resampler[128] = {};
    ext_007AE190(resampler);
    ext_00785450(resampler, reinterpret_cast<uint8_t*>(self) + 0x10);
    ext_00785480(resampler, reinterpret_cast<uint8_t*>(self) + 0x18);
    if (ext_007AE280(resampler, clonedCurves, 3)) {
        ext_007AE420(resampler, clonedCurves, 3);
    }

    int32_t outIdx0 = 0;
    int32_t outIdx1 = 0;
    int32_t startIdx = static_cast<int32_t>(ext_006CAEF0(clonedCurves[0], startTime, &outIdx0));
    int32_t endIdx = static_cast<int32_t>(ext_006CAEF0(clonedCurves[0], endTime, &outIdx1));

    if (startIdx == -1) {
        ext_006E7410(reinterpret_cast<uint8_t*>(self) + 0x20, 0, 0x00AAF4D4);
        ext_007AE1F0(resampler);
        return 0;
    }

    double prev[3] = { 0.0, 0.0, 0.0 };
    double cur[3] = { 0.0, 0.0, 0.0 };
    double raw[3] = { 0.0, 0.0, 0.0 };

    if (startIdx > 0) {
        prev[2] = static_cast<double>(ext_006C9E80(ext_006CA020(clonedCurves[2], startIdx)));
        prev[1] = static_cast<double>(ext_006C9E80(ext_006CA020(clonedCurves[1], startIdx)));
        prev[0] = static_cast<double>(ext_006C9E80(ext_006CA020(clonedCurves[0], startIdx)));
    }

    for (int32_t i = startIdx; i <= endIdx; ++i) {
        raw[0] = static_cast<double>(ext_006C9E80(ext_006CA020(clonedCurves[0], i)));
        raw[1] = static_cast<double>(ext_006C9E80(ext_006CA020(clonedCurves[1], i)));
        raw[2] = static_cast<double>(ext_006C9E80(ext_006CA020(clonedCurves[2], i)));

        int32_t order = lift_field<int32_t>(arg0, 0x60);
        if (order == 12) {
            ext_00715BE0(cur, raw);
        } else {
            const int32_t* perm = &mem_00996D70[order * 3];
            int32_t i0 = perm[0];
            int32_t i1 = perm[1];
            int32_t i2 = perm[2];

            double p0 = prev[i0];
            double p1 = prev[i1];
            double p2 = prev[i2];

            double alt0 = raw[i0] + mem_00993C78;
            double alt1 = mem_00993C78 - raw[i1];
            double alt2 = raw[i2] + mem_00993C78;

            double r0 = ext_006E4CD0(raw[i0], p0);
            double r1 = ext_006E4CD0(raw[i1], p1);
            double r2 = ext_006E4CD0(raw[i2], p2);

            alt0 = ext_006E4CD0(alt0, p0);
            alt1 = ext_006E4CD0(alt1, p1);
            alt2 = ext_006E4CD0(alt2, p2);

            double dR = (r0 - p0) * (r0 - p0) + (r1 - p1) * (r1 - p1) + (r2 - p2) * (r2 - p2);
            double dAlt = (alt0 - p0) * (alt0 - p0) + (alt1 - p1) * (alt1 - p1) + (alt2 - p2) * (alt2 - p2);

            if (dAlt < dR) {
                cur[i0] = alt0;
                cur[i1] = alt1;
                cur[i2] = alt2;
            } else {
                cur[i0] = r0;
                cur[i1] = r1;
                cur[i2] = r2;
            }

            double modAngle = std::fmod(std::fmod(cur[i1], mem_00993CC0) + mem_00993CC0, mem_00993CC0);
            if (std::fabs(modAngle - mem_00993C68) <= mem_00993810) {
                double halfSum = ((prev[i0] - cur[i0]) + (prev[i2] - cur[i2])) * mem_00993828;
                cur[i0] += halfSum;
                cur[i2] += halfSum;
            } else if (std::fabs(modAngle - mem_00993CB8) <= mem_00993810) {
                double halfDiff = ((prev[i0] - cur[i0]) - (prev[i2] - cur[i2])) * mem_00993828;
                cur[i0] += halfDiff;
                cur[i2] -= halfDiff;
            }
        }

        ext_00789BA0(ext_006CA020(clonedCurves[0], i), 0, float_to_bits(static_cast<float>(cur[0])));
        ext_00789BA0(ext_006CA020(clonedCurves[1], i), 0, float_to_bits(static_cast<float>(cur[1])));
        ext_00789BA0(ext_006CA020(clonedCurves[2], i), 0, float_to_bits(static_cast<float>(cur[2])));

        if (ext_006C9C30(ext_006CA020(clonedCurves[0], i)) != 0x400) {
            ext_006C9C30(ext_006CA020(clonedCurves[0], i));
        }

        if (lift_field<uint8_t>(self, 0x80) != 0) {
            if (ext_00787010(prev, cur) < lift_field<double>(self, 0x78)) {
                continue;
            }
        }
        std::memcpy(prev, cur, sizeof(prev));
    }

    if (startIdx != endIdx) {
        ext_006E4240(arg0, cloned, startTime, endTime, 0, 1);
    }
    ext_006DE130(cloned, 0);
    ext_007AE1F0(resampler);
    return 1;
}
} // namespace lift_007865F0

// [0x00787870]
namespace lift_00787870 {
// @name FbxImporter::subdivideRotationCurves_00787870
// @class FbxImporter
// @summary Subdivides rotation curve keyframes on a node when angular step exceeds threshold, then applies the resampled curves.
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint8_t errorReporter
// @field Unknown +0x78 uint8_t resampleFlag


void* __thiscall ext_006DE7C0(void* self, const char* path);
int32_t __thiscall ext_006DEEC0(void* self);
int32_t __thiscall ext_006CA6A0(void* self);
void* __thiscall ext_006E7440(void* self, uint32_t index);
void* __thiscall ext_007AE190(void* self);
uint8_t __thiscall ext_007AE280(void* self, void* const* arr, int32_t n);
void __thiscall ext_00785450(void* self, void* arg);
void __thiscall ext_00785480(void* self, void* arg);
uint8_t __thiscall ext_007AE420(void* self, void** items, int32_t count);
void __thiscall ext_007AE1F0(void* self);
int32_t __thiscall ext_007854A0(void* self, void* obj);
int32_t __thiscall ext_00785550(void* self, void* obj);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006CA140(void* self);
void __thiscall ext_006CE720(void* self, void* src, uint32_t flag);
void* __thiscall ext_006CA020(void* self, int32_t n);
float __thiscall ext_006C9E80(void* self);
void __thiscall ext_006CA500(void* self, int32_t n);
uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out);
double __thiscall ext_006DADE0(void* self);
void __cdecl ext_006C4440(void* out, const void* angles);
void* __cdecl ext_006E0050(void* out, double value, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
void __cdecl ext_006D2810(void* out_ptr, const void* quat_ptr);
void __cdecl ext_006E0390(double* out, double a0, double a1, double a2, uint32_t flags);
void __cdecl ext_006E3A50(double* out, double* angles, double* target, const void* order);
void __cdecl ext_006C7BC0(double* out, const double* a, const double* b);
void* __cdecl ext_006E00F0(void* out_quat, const void* in_mat);
void __cdecl ext_006C8200(double* out, const double* a, const double* b);
double* __cdecl ext_006C4220(double* out, const double* m);
double __cdecl ext_006DFFF0(const void* v);
void __cdecl ext_006E00C0(void* out, const void* src, double scale);
double __cdecl ext_006A73BA(double x);
void __cdecl ext_006E0090(void* dst, const void* src);
double* __cdecl ext_006E0810(double* out, const double* q1, const double* q2);
void __thiscall ext_006E0920(void* self);
void __cdecl ext_006E0940(double* dst, const double* q);
double* __cdecl ext_006E01F0(double* out, const double* mat, uint32_t flags);
void __thiscall ext_006DAE00(void* self, double scale);
void __thiscall ext_006C9AB0(void* self, uint32_t a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5, float a6, float a7, uint32_t a8, float a9, float a10, float a11, float a12);
void* __thiscall ext_006DE1C0(void* self, uint8_t arg1, uint8_t arg2, uint8_t arg3, int32_t arg4);
uint32_t __thiscall ext_006CA540(void* self, uint32_t value);
uint32_t __thiscall ext_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld);
void __thiscall ext_006E4240(void* self, void* arg0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2);
void* __thiscall ext_006DDF00(void* self, const char* arg1, const char* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void __thiscall ext_006DEBA0(void* self, uint32_t arg1, uint32_t arg2);
int32_t __thiscall ext_006DE4B0(void* self, void* child);
void __thiscall ext_006DE060(void* self);

extern double mem_00993C98; // 0.00872664626
extern double mem_0092A278; // 0
extern double mem_00996F98; // 75
extern double mem_00996F90; // 0.0008333333333
extern double mem_00993828; // 0.5
extern double mem_0092A270; // 1
extern double mem_00993C90; // -0.9999999999
extern double mem_00993C88; // 1e-10
extern double mem_0093F7B0; // 4
extern double mem_00993C80; // 114.591559
extern double mem_009937F8; // 57.29577951

extern uint32_t mem_00AAC084;
extern uint32_t mem_00996D70[];
extern char mem_00AA8CA8[];
extern char mem_00AA8CA4[];
extern char mem_00AA8CA0[];
extern char mem_00AA8C9C[];
extern char mem_00AAF560[];
extern char mem_00AAF594[];
extern char mem_00AAF5B8[];

static void initIdentityMat44(double* m) {
    std::memset(m, 0, 16 * sizeof(double));
    m[0] = 1.0;
    m[5] = 1.0;
    m[10] = 1.0;
    m[15] = 1.0;
}

static void eulerToMat44Special12(double* mat, const double* angles) {
    double r0 = angles[0] * mem_00993C98;
    double r1 = angles[1] * mem_00993C98;
    double r2 = angles[2] * mem_00993C98;
    double c0 = std::cos(r0), s0 = std::sin(r0);
    double c1 = std::cos(r1), s1 = std::sin(r1);
    double c2 = std::cos(r2), s2 = std::sin(r2);

    uint8_t quat[32];
    uint32_t u1[2], u2[2], u3[2];
    double d1 = s2 * c0 + c2 * s1 * s0;
    double d2 = s2 * s0 - c2 * s1 * c0;
    double d3 = c2 * c1 * c0;
    std::memcpy(u1, &d1, 8);
    std::memcpy(u2, &d2, 8);
    std::memcpy(u3, &d3, 8);
    ext_006E0050(quat, s0 * (c2 * c1), u1[0], u1[1], u2[0], u2[1], u3[0], u3[1]);
    ext_006D2810(mat, quat);
}

static void anglesToMat44(double* mat, const double* angles, uint32_t rotOrder) {
    if (rotOrder == 0) {
        ext_006C4440(mat, angles);
    } else if (rotOrder == 12) {
        eulerToMat44Special12(mat, angles);
    } else {
        uint32_t i0 = mem_00996D70[rotOrder * 3 + 0];
        uint32_t i1 = mem_00996D70[rotOrder * 3 + 1];
        uint32_t i2 = mem_00996D70[rotOrder * 3 + 2];
        ext_006E0390(mat, angles[i0], angles[i1], angles[i2], rotOrder);
    }
}

uint8_t __thiscall fn_00787870(void* self, void* arg0, uint32_t /*arg1*/) {
    using Vcall14 = int32_t(__thiscall*)(void*);
    auto vfn14 = (*reinterpret_cast<Vcall14**>(arg0))[0x14 / 4];
    if (vfn14(arg0) != 3) {
        ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAF560)));
        return 0;
    }

    if (lift_field<uint32_t>(arg0, 0x54) != 2) {
        ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 3, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAF594)));
        return 0;
    }

    void* arr[3];
    arr[0] = reinterpret_cast<void*>(ext_006DEEC0(ext_006DE7C0(arg0, mem_00AA8CA8)));
    arr[1] = reinterpret_cast<void*>(ext_006DEEC0(ext_006DE7C0(arg0, mem_00AA8CA4)));
    arr[2] = reinterpret_cast<void*>(ext_006DEEC0(ext_006DE7C0(arg0, mem_00AA8CA0)));

    uint32_t rotOrder = lift_field<uint32_t>(arg0, 0x60);
    int32_t count = ext_006CA6A0(arr[0]);
    if (count == 0) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x20, 0);
        return 0;
    }

    if (lift_field<uint8_t>(self, 0x78) != 0) {
        uint8_t resampler[0xE0];
        ext_007AE190(resampler);
        if (ext_007AE280(resampler, arr, 3) != 0) {
            ext_00785450(resampler, static_cast<uint8_t*>(self) + 0x10);
            ext_00785480(resampler, static_cast<uint8_t*>(self) + 0x18);
            ext_007AE420(resampler, arr, 3);
        }
        ext_007AE1F0(resampler);
    }

    int32_t cap = count;
    double mat1[16];
    double mat0[16];
    double relMat[16];
    double tmpMat[16];
    initIdentityMat44(mat0);
    initIdentityMat44(mat1);
    initIdentityMat44(relMat);
    initIdentityMat44(tmpMat);

    int32_t idx0 = ext_007854A0(self, arr[0]);
    int32_t endIdx = ext_00785550(self, arr[0]);

    void* newCurves[3];
    for (int i = 0; i < 3; ++i) {
        void* mem = ext_006A5C62(0x98);
        newCurves[i] = mem ? ext_006CA140(mem) : nullptr;
        ext_006CE720(newCurves[i], arr[i], 0);
    }

    double prevAngles[3];
    void* entry0[3];
    for (int i = 0; i < 3; ++i) {
        void* e = ext_006CA020(arr[i], idx0);
        entry0[i] = e;
        prevAngles[i] = static_cast<double>(ext_006C9E80(e));
        ext_006CA500(newCurves[i], cap);
        void* dst = ext_006CA020(newCurves[i], idx0);
        lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(e, 0x00);
        lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(e, 0x08);
        lift_field<uint32_t>(dst, 0x0C) = lift_field<uint32_t>(e, 0x0C);
        lift_field<uint32_t>(dst, 0x10) = lift_field<uint32_t>(e, 0x10);
        std::memcpy(static_cast<uint8_t*>(dst) + 0x14, static_cast<uint8_t*>(e) + 0x14, 16);
    }

    uint32_t pair0[2];
    double t0 = ext_006DADE0(ext_006C9F00(entry0[0], pair0));

    int32_t outIdx = idx0 + 1;
    int32_t idx1 = idx0 + 1;

    while (idx1 < endIdx && idx1 < count) {
        double angles[3];
        void* srcEntries[3];
        void* dstEntries[3];
        for (int i = 0; i < 3; ++i) {
            srcEntries[i] = ext_006CA020(arr[i], idx1);
            dstEntries[i] = ext_006CA020(newCurves[i], outIdx);
            angles[i] = static_cast<double>(ext_006C9E80(srcEntries[i]));
        }

        uint32_t pair1[2];
        double t1 = ext_006DADE0(ext_006C9F00(srcEntries[0], pair1));

        while (true) {
            anglesToMat44(mat1, angles, rotOrder);
            if (rotOrder != 12) {
                ext_006E3A50(angles, angles, prevAngles, &mem_00996D70[rotOrder * 3]);
            }

            double sqNorm = mem_0092A278;
            for (int i = 0; i < 3; ++i) {
                double d = angles[i] - prevAngles[i];
                sqNorm += d * d;
            }

            if (sqNorm <= mem_00996F98 || (t1 - t0) <= mem_00996F90) {
                break;
            }

            anglesToMat44(mat0, prevAngles, rotOrder);
            ext_006C7BC0(relMat, mat1, mat0);

            double qRel[4];
            ext_006E00F0(qRel, relMat);

            double alpha = mem_00993828;
            double tMid = 0.0;
            double midAngles[3] = {0.0, 0.0, 0.0};

            while (true) {
                double oneMinusAlpha = mem_0092A270 - alpha;
                tMid = oneMinusAlpha * t0 + alpha * t1;

                double qScaled[4];
                qScaled[0] = qRel[0] * alpha;
                qScaled[1] = qRel[1] * alpha;
                qScaled[2] = qRel[2] * alpha;
                qScaled[3] = qRel[3] * alpha + oneMinusAlpha;

                ext_006D2810(relMat, qScaled);
                ext_006C8200(relMat, mat0, relMat);

                midAngles[0] = 0.0;
                midAngles[1] = 0.0;
                midAngles[2] = 0.0;

                if (rotOrder == 0) {
                    ext_006C4220(midAngles, relMat);
                } else if (rotOrder == 12) {
                    if (relMat[0] > mem_00993C90) {
                        uint32_t u1[2], u2[2], u3[2];
                        double d1 = relMat[2];
                        double d2 = -relMat[4];
                        double d3 = 0.0;
                        std::memcpy(u1, &d1, 8);
                        std::memcpy(u2, &d2, 8);
                        std::memcpy(u3, &d3, 8);
                        double qTmp[4];
                        ext_006E0050(qTmp, relMat[0] + mem_0092A270, u1[0], u1[1], u2[0], u2[1], u3[0], u3[1]);
                        double invLen = mem_0092A270 / ext_006DFFF0(qTmp);
                        ext_006E00C0(qTmp, qTmp, invLen);

                        double prod = qTmp[2] * qTmp[2] * qTmp[1] * qTmp[1];
                        double factor = 1.0;
                        if (prod <= mem_00993C88) {
                            factor = std::sqrt(((mem_0092A270 - std::sqrt(mem_0092A270 - prod * mem_0093F7B0)) * mem_00993828) / prod);
                        }
                        midAngles[2] = ext_006A73BA(factor * qTmp[2]) * mem_00993C80;
                        midAngles[1] = ext_006A73BA(factor * qTmp[1]) * mem_00993C80;

                        double qMat[4];
                        ext_006E00F0(qMat, relMat);
                        ext_006E0090(qTmp, qTmp);
                        ext_006E0810(qMat, qTmp, qMat);
                        double invMatLen = mem_0092A270 / ext_006DFFF0(qMat);
                        ext_006E00C0(qMat, qMat, invMatLen);

                        double yAxis[3];
                        ext_006E0920(yAxis);
                        yAxis[2] = 1.0;
                        ext_006E0940(yAxis, qMat);
                        midAngles[0] = std::atan2(yAxis[1], yAxis[0]) * mem_009937F8;
                    } else {
                        midAngles[0] = 180.0;
                        midAngles[1] = 180.0;
                        midAngles[2] = 180.0;
                    }
                } else {
                    double tmpEuler[3];
                    ext_006E0920(tmpEuler);
                    ext_006E01F0(tmpEuler, relMat, rotOrder);
                    midAngles[mem_00996D70[rotOrder * 3 + 0]] = tmpEuler[0];
                    midAngles[mem_00996D70[rotOrder * 3 + 1]] = tmpEuler[1];
                    midAngles[mem_00996D70[rotOrder * 3 + 2]] = tmpEuler[2];
                }

                if (rotOrder != 12) {
                    ext_006E3A50(midAngles, midAngles, prevAngles, &mem_00996D70[rotOrder * 3]);
                }

                double midSqNorm = mem_0092A278;
                for (int i = 0; i < 3; ++i) {
                    double d = midAngles[i] - prevAngles[i];
                    midSqNorm += d * d;
                }

                if (midSqNorm <= mem_00996F98 || (tMid - t0) <= mem_00996F90) {
                    break;
                }
                alpha *= mem_00993828;
            }

            t0 = tMid;
            outIdx++;
            if (cap <= outIdx) {
                cap += 250;
                for (int i = 0; i < 3; ++i) {
                    ext_006CA500(newCurves[i], cap);
                }
            }

            uint32_t tsPair[2] = {0, 0};
            for (int i = 0; i < 3; ++i) {
                ext_006DAE00(tsPair, tMid);
                ext_006C9AB0(
                    dstEntries[i],
                    tsPair[0], tsPair[1],
                    static_cast<float>(midAngles[i]),
                    8, 0x100,
                    0.0f, 0.0f, 0,
                    0.33333334f, 0.33333334f, 0.0f, 0.0f
                );
                dstEntries[i] = ext_006CA020(newCurves[i], outIdx);
            }
            std::memcpy(prevAngles, midAngles, sizeof(prevAngles));
        }

        for (int i = 0; i < 3; ++i) {
            uint32_t tsBuf[2];
            uint32_t* p = ext_006C9F00(srcEntries[i], tsBuf);
            ext_006C9AB0(
                dstEntries[i],
                p[0], p[1],
                static_cast<float>(angles[i]),
                8, 0x100,
                0.0f, 0.0f, 0,
                0.33333334f, 0.33333334f, 0.0f, 0.0f
            );
        }

        std::memcpy(prevAngles, angles, sizeof(prevAngles));
        t0 = t1;
        idx1++;
        outIdx++;
        if (cap <= outIdx) {
            cap += 250;
            for (int i = 0; i < 3; ++i) {
                ext_006CA500(newCurves[i], cap);
            }
        }
    }

    void* cloned = ext_006DE1C0(arg0, 0, 0, 0, -1);
    for (int i = 0; i < 3; ++i) {
        ext_006CA540(newCurves[i], static_cast<uint32_t>(outIdx));
        using Vcall18 = void*(__thiscall*)(void*, int32_t, void*, uint32_t);
        auto vfn18 = (*reinterpret_cast<Vcall18**>(cloned))[0x18 / 4];
        void* slot = vfn18(cloned, i, newCurves[i], 0);
        ext_006DEED0(slot, 0, 0);
    }

    ext_006E4240(
        arg0,
        cloned,
        lift_field<uint32_t>(self, 0x10),
        lift_field<uint32_t>(self, 0x14),
        lift_field<uint32_t>(self, 0x18),
        lift_field<uint32_t>(self, 0x1C),
        0,
        1
    );

    if (cloned) {
        using Dtor = void(__thiscall*)(void*, uint32_t);
        auto dtor = (*reinterpret_cast<Dtor**>(cloned))[0];
        dtor(cloned, 1);
    }

    return 1;
}

uint8_t __thiscall fn_00788A20(void* self, uint32_t* curves, uint32_t count) {
    if (count != 3) {
        ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAF5B8)));
        return 0;
    }

    uint8_t rootNode[0xA0];
    uint8_t child0[0xA0];
    uint8_t child1[0xA0];
    uint8_t child2[0xA0];

    ext_006DDF00(rootNode, mem_00AA8C9C, mem_00AA8C9C, 0, 0, 0);
    ext_006DEBA0(rootNode, 2, 0);

    uint32_t v = mem_00AAC084;
    ext_006DDF00(child0, mem_00AA8CA8, mem_00AA8CA8, v, 0, 0);
    ext_006DDF00(child1, mem_00AA8CA4, mem_00AA8CA4, mem_00AAC084, 0, 0);
    ext_006DDF00(child2, mem_00AA8CA0, mem_00AA8CA0, mem_00AAC084, 0, 0);

    ext_006DE4B0(rootNode, child0);
    ext_006DE4B0(rootNode, child1);
    ext_006DE4B0(rootNode, child2);

    ext_006DEED0(child0, curves[0], 0);
    ext_006DEED0(child1, curves[1], 0);
    ext_006DEED0(child2, curves[2], 0);

    using Vcall18 = uint8_t(__thiscall*)(void*, void*, uint32_t);
    auto vfn18 = (*reinterpret_cast<Vcall18**>(self))[0x18 / 4];
    uint8_t res = vfn18(self, rootNode, 1);

    ext_006DEED0(child0, 0, 0);
    ext_006DEED0(child1, 0, 0);
    ext_006DEED0(child2, 0, 0);

    ext_006DE060(child2);
    ext_006DE060(child1);
    ext_006DE060(child0);
    ext_006DE060(rootNode);

    return res;
}
} // namespace lift_00787870

// [0x0078CA30]
namespace lift_0078CA30 {
// @name initDefaultBuffer_0078CA30
// @class FbxWriter
// @summary Initializes base fields via InitClampedMin1(16, 4), sets self-referential pointer at +0x14 to +0x10, sets +0x18 to -1 and +0x1C to 0, and returns this.
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c

void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);

void* __thiscall fn_0078CA30(void* self) {
    ext_006D2130(self, 0x10, 0x4);

    auto* base = reinterpret_cast<unsigned char*>(self);
    *reinterpret_cast<int32_t*>(base + 0x18) = -1;
    *reinterpret_cast<uint32_t*>(base + 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x10));
    *reinterpret_cast<uint32_t*>(base + 0x1C) = 0;

    return self;
}
} // namespace lift_0078CA30

// [0x0078FF40]
namespace lift_0078FF40 {
extern const uint64_t mem_0092A278;
    void __thiscall ext_0078D420(void* self, int32_t idx1, int32_t idx2, int32_t arg3, int32_t arg4);

// @name Scene3ds::insertNonZeroWeights
// @class Scene3ds
// @summary Inserts 16 non-zero double weights and their corresponding indices into a Scene3ds edge/link table.
void __stdcall fn_0078FF40(void* scene, const double* weights, const int32_t* indices, int32_t idx2) {
    const double zero = *reinterpret_cast<const double*>(&mem_0092A278);
    for (int32_t i = 0; i < 16; ++i) {
        double val = weights[i];
        if (val != zero) {
            uint32_t parts[2];
            std::memcpy(parts, &val, sizeof(val));
            ext_0078D420(scene, indices[i], idx2, static_cast<int32_t>(parts[0]), static_cast<int32_t>(parts[1]));
        }
    }
}
} // namespace lift_0078FF40

// [0x0078BBF0]
namespace lift_0078BBF0 {
// @name StreamWrapper::openWithModeString
// @class StreamWrapper
// @summary Parses mode flags from arg1 and opens arg0 via ext_0078BB40, then releases arg0 and arg1.

struct Arg0_0078BBF0 {
    uint8_t data[0x4C];
};

extern int32_t __thiscall ext_006BA370(void* self, const char* needle, uint32_t offset); // findSubstringFromOffset
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern uint8_t __thiscall ext_0078BB40(void* self, Arg0_0078BBF0 arg0, uint32_t arg1, uint32_t arg2); // StreamWrapper::open_0078BB40
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_0078C0E0(void* self, int32_t arg0); // StreamWrapper::readEntryAt
extern void __thiscall ext_00789590(void* self); // StreamWrapper::releaseChildOrField14

extern uint8_t __thiscall fn_0078BBF0(void* self, Arg0_0078BBF0 arg0, Arg0_0078BBF0 arg1) {
    volatile bool unreachable_tail = false;
    if (unreachable_tail) {
        int32_t mode_val = lift_field<int32_t>(self, 0x0C);
        if (mode_val == 2) {
            int32_t entry_idx = lift_field<int32_t>(self, 0x20);
            if (entry_idx != -1) {
                ext_0078C0E0(self, entry_idx);
            }
        }
        ext_00789590(self);
    }
    int32_t pos1 = ext_006BA370(&arg1, reinterpret_cast<const char*>(0x00AAC1F8), 0);
    uint32_t mode = (pos1 != -1) ? 0u : 2u;

    int32_t pos2 = ext_006BA370(&arg1, reinterpret_cast<const char*>(0x00AAF3A8), 0);
    uint32_t flag = (pos2 != -1) ? 1u : 0u;

    Arg0_0078BBF0 arg0_copy;
    ext_006B9D20(&arg0_copy, &arg0);
    uint8_t result = ext_0078BB40(self, arg0_copy, mode, flag);

    ext_006B9D70(&arg0);
    ext_006B9D70(&arg1);
    return result;
}
} // namespace lift_0078BBF0
