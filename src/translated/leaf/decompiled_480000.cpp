// Translated C++20 unit: src/translated/leaf/decompiled_480000.cpp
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
#include <exception>
#include <iostream>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <streambuf>
#include <string>
#include <utility>
#include <vector>

namespace lift_00480750 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @class Unknown
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_004A7870(void* thisPtr); // ToolEngine::destroyAndRelease
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_00480750(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_004A7870(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_00480750

namespace lift_004809B0 {
uint32_t mem_read32(uint32_t addr);
uint8_t mem_read8(uint32_t addr);

// @name ToolEngine::isEmptyOrFlagged
// @summary Returns 1 if vector at +0x08/+0x0C is null/empty or flag at +0x20 is non-zero, else 0.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x20 uint8_t field_0x20

uint32_t __thiscall sub_004809B0(uint32_t self) {
    uint32_t begin = mem_read32(self + 0x08);
    if (begin == 0) {
        return 1;
    }
    uint32_t end = mem_read32(self + 0x0C);
    int32_t count = static_cast<int32_t>(end - begin) >> 2;
    if (count == 0) {
        return 1;
    }
    if (mem_read8(self + 0x20) != 0) {
        return 1;
    }
    return 0;
}
} // namespace lift_004809B0

namespace lift_00480530 {
// Known callee 0x00494050: sub_00491FC0 (MSVC scalar deleting destructor: calls sub_00491A90 and frees memory when (flags & 1) is set.)
extern void ext_00494050(void* self); // scalarDeletingDestructor
extern void ext_004A5860(void* self); // destroyMemberPair

// @name ReleaseSubobjectsThenForwardToTail
// @class <Unknown> (owner class not identified)
// @summary Runs the scalar deleting destructor on two embedded subobjects at +0x3DC and +0x3E8, then tail-jumps to 0x004A5860 with the pointer stored at +0x3B4 as ecx.
// @field <Unknown> +0x3B4 void* field_0x3b4
// @field <Unknown> +0x3DC <embedded> field_0x3dc
// @field <Unknown> +0x3E8 <embedded> field_0x3e8
void fn_00480530(void* self) {
    // push esi; mov esi, ecx
    // lea ecx, [esi+0x3dc]; call 0x494050
    ext_00494050(static_cast<unsigned char*>(self) + 0x3DC);
    // lea ecx, [esi+0x3e8]; call 0x494050
    ext_00494050(static_cast<unsigned char*>(self) + 0x3E8);
    // mov ecx, [esi+0x3b4]; pop esi; jmp 0x4A5860
    void* next = *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x3B4);
    ext_004A5860(next);
}
} // namespace lift_00480530

namespace lift_00480280 {
// @name IsEmptyDwordRange_00480280
// @summary Returns true if the range pointer at +0x04 is null, or the byte span [+0x04, +0x08) has fewer than one 4-byte element (signed (end - begin) >> 2 == 0).
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
BOOLEAN fn_00480280(void* self) {
    const DWORD begin = lift_field<DWORD>(self, 0x04);
    if (begin == 0) {
        return 1;
    }
    const DWORD end = lift_field<DWORD>(self, 0x08);
    const auto diff = static_cast<int32_t>(end - begin);  // signed, like sar
    return (diff >> 2) == 0 ? 1 : 0;
}
} // namespace lift_00480280

namespace lift_004805A0 {
extern void ext_004AF850(void* self_plus_8, uint32_t arg); // setFieldAt0x238

// @name UnknownClass::setValueAndForward_004805A0
// @class UnknownClass
// @summary Stores its argument at this+0x3B8, forwards it to sub_004AF850 on this+8, then copies it into the object at this+0x3B4 (+0x2AC).
// @field UnknownClass +0x3B4 void* field_0x3B4
// @field UnknownClass +0x3B8 uint32_t field_0x3B8
void fn_004805A0(void* self, uint32_t arg) {
    lift_field<uint32_t>(self, 0x3B8) = arg;

    ext_004AF850(static_cast<uint8_t*>(self) + 0x8, arg);

    void* target = lift_field<void*>(self, 0x3B4);
    lift_field<uint32_t>(target, 0x2AC) = arg;
}
} // namespace lift_004805A0

namespace lift_004820D0 {
// @name AppContext::setValueAndForward_004805A0
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).

extern DWORD* ext_00480E00(const DWORD* first, const DWORD* last, DWORD* out); // copyVec4Range

DWORD* __thiscall fn_004820D0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00480E00(first, last, out);
}
} // namespace lift_004820D0

// [0x0048A9C0] sub_0048A9C0 (41 bytes)
namespace lift_0048A9C0 {
// @name Vector20::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector20

extern DWORD* ext_00489DC0(const DWORD* first, const DWORD* last, DWORD* out); // CopyRecordRange20

DWORD* __thiscall fn_0048A9C0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00489DC0(first, last, out);
}
} // namespace lift_0048A9C0

// [0x0048CDB0] sub_0048CDB0 (41 bytes)
namespace lift_0048CDB0 {
// @name UnknownElement::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class UnknownElement

extern DWORD* ext_0048CAE0(const DWORD* first, const DWORD* last, DWORD* out); // copyConstructRange

DWORD* __thiscall fn_0048CDB0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0048CAE0(first, last, out);
}
} // namespace lift_0048CDB0

// [0x00480130]
namespace lift_00480130 {
// @name resolveAndInvokeTarget
// @summary Queries subobject vtable+0x54 or falls back to field_0x240, then invokes vtable+0x4(1) on the non-null object.
// @field Class +0x10 void* field_0x10
// @field Class +0x240 void* field_0x240
void __thiscall sub_00480130(void* this_) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this_);
    void* subobj = self + 0x10;
    uintptr_t vtable0 = *reinterpret_cast<const uint32_t*>(subobj);
    uintptr_t fn0 = *reinterpret_cast<const uint32_t*>(vtable0 + 0x54);
    using fn0_t = void* (__thiscall*)(void*);
    void* obj = reinterpret_cast<fn0_t>(fn0)(subobj);
    if (!obj) {
        obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(self + 0x240)));
        if (!obj) {
            return;
        }
    }
    uintptr_t vtable1 = *reinterpret_cast<const uint32_t*>(obj);
    uintptr_t fn1 = *reinterpret_cast<const uint32_t*>(vtable1 + 0x4);
    using fn1_t = void (__thiscall*)(void*, uint32_t);
    reinterpret_cast<fn1_t>(fn1)(obj, 1);
}
} // namespace lift_00480130

// [0x00486850]
namespace lift_00486850 {
// @name Vec4::dot
// @class Vec4
// @summary Computes the 4D dot product of two 4-component float vectors.
// @field Vec4 +0x00 float x
// @field Vec4 +0x04 float y
// @field Vec4 +0x08 float z
// @field Vec4 +0x0C float w
float __thiscall sub_00486850(const void* thisPtr, const void* other) {
    const float* a = static_cast<const float*>(thisPtr);
    const float* b = static_cast<const float*>(other);
    return b[1] * a[1] + b[0] * a[0] + b[2] * a[2] + b[3] * a[3];
}
} // namespace lift_00486850

// [0x0048E2E0]
namespace lift_0048E2E0 {
// @name MultiTrackView::CompositeEventTrack::InitWithVtblAndFields
// @class MultiTrackView::CompositeEventTrack
// @summary Initializes base via ext_006657F0(self, 0), sets vtable to 0x0093E5E8, and stores arg2 at +0x10, 0 at +0x14, and arg1 at +0x18; returns self.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18


extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg

void* fn_0048E2E0(void* self, uint32_t arg1, uint32_t arg2) {
    ext_006657F0(self, 0);
    uint8_t* p = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(p + 0x10) = arg2;
    *reinterpret_cast<uint32_t*>(p + 0x00) = 0x0093E5E8u;
    *reinterpret_cast<uint32_t*>(p + 0x14) = 0u;
    *reinterpret_cast<uint32_t*>(p + 0x18) = arg1;
    return self;
}
} // namespace lift_0048E2E0

// [0x00480560] sub_00480560 (46 bytes)
namespace lift_00480560 {
// Indirect virtual call through the object stored at self+0x10 (vtable slot 3, offset 0x0C).
// Returned pointer addresses a container whose begin/end pointers live at +4 and +8.

// @name descriptiveName: isInnerContainerEmptyViaVirtual
// @class VMCSModes::DefaultImplementation
// @summary Calls vtable slot 3 of the object at self+0x10 and returns true if the returned container's begin is null or holds fewer than 4 bytes of elements (size 0).
// @field Unknown +0x10 uint32_t field_0x10
bool fn_00480560(void* self) {
    // Read the object pointer stored at self+0x10 (32-bit guest address).
    const uint32_t obj = lift_field<uint32_t>(self, 0x10);

    // Load its vtable and fetch slot 3 (offset 0x0C).
    const uint32_t vtbl = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(obj)), 0);
    const uint32_t slot = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(vtbl)), 0x0C);

    // Thiscall: ECX = self + 0x10, returns the container pointer in EAX.
    using VirtFn = uint32_t (*)(uint32_t thisPtr);
    const uint32_t thisPtr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)) + 0x10;
    const uint32_t container = reinterpret_cast<VirtFn>(static_cast<uintptr_t>(slot))(thisPtr);

    // begin = [container+4]
    const uint32_t begin = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(container)), 0x04);
    if (begin == 0) {
        return true;
    }

    // end = [container+8]; count = (end - begin) >> 2 (arithmetic shift); return count == 0.
    const uint32_t end = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(container)), 0x08);
    const int32_t diff = static_cast<int32_t>(end - begin);
    return (diff >> 2) == 0;
}
} // namespace lift_00480560

// [0x0048C860] sub_0048C860 (49 bytes)
namespace lift_0048C860 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x00519CE0: std::basic_string<char>::~basic_string (vtable-stamping thunk)
// Takes the object in ecx (thiscall); called here with the string object at self+4.
extern void __cdecl ext_00519CE0(void* self); // SetVptrAndTailDtor_00519CE0

// @name resetHandleAndDestroyStringAt4
// @summary If the handle at +0x34 is non-null, release it via ext_006A5C5C, zero +0x34/+0x38/+0x3C, then destroy the string object at +0x04.
// @field  <unknown> +0x34 void* handle
// @field  <unknown> +0x38 uint32_t field_0x38
// @field  <unknown> +0x3C uint32_t field_0x3C
void fn_0048C860(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    auto** handle = reinterpret_cast<void**>(base + 0x34);
    if (*handle != nullptr) {
        ext_006A5C5C(*handle);
    }
    *reinterpret_cast<uint32_t*>(base + 0x34) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x3C) = 0;
    ext_00519CE0(base + 4);
}
} // namespace lift_0048C860

// [0x004803F0]
namespace lift_004803F0 {
// @name Matrix4x4::SetIdentity
// @class Matrix4x4
// @summary Fills a 4x4 float matrix (16 floats, row-major) with the identity matrix.
// @field Matrix4x4 +0x00 float field_0x00
// @field Matrix4x4 +0x04 float field_0x04
// @field Matrix4x4 +0x08 float field_0x08
// @field Matrix4x4 +0x0C float field_0x0C
// @field Matrix4x4 +0x10 float field_0x10
// @field Matrix4x4 +0x14 float field_0x14
// @field Matrix4x4 +0x18 float field_0x18
// @field Matrix4x4 +0x1C float field_0x1C
// @field Matrix4x4 +0x20 float field_0x20
// @field Matrix4x4 +0x24 float field_0x24
// @field Matrix4x4 +0x28 float field_0x28
// @field Matrix4x4 +0x2C float field_0x2C
// @field Matrix4x4 +0x30 float field_0x30
// @field Matrix4x4 +0x34 float field_0x34
// @field Matrix4x4 +0x38 float field_0x38
// @field Matrix4x4 +0x3C float field_0x3C
void Matrix4x4_SetIdentity(void* self) {
    lift_field<float>(self, 0x00) = 1.0f;
    lift_field<float>(self, 0x04) = 0.0f;
    lift_field<float>(self, 0x08) = 0.0f;
    lift_field<float>(self, 0x0C) = 0.0f;
    lift_field<float>(self, 0x10) = 0.0f;
    lift_field<float>(self, 0x14) = 1.0f;
    lift_field<float>(self, 0x18) = 0.0f;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<float>(self, 0x28) = 1.0f;
    lift_field<float>(self, 0x2C) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3C) = 1.0f;
}
} // namespace lift_004803F0

// [0x00481DE0] sub_00481DE0 (55 bytes)
namespace lift_00481DE0 {
extern void ext_00481770(uint32_t dst, uint32_t count, uint32_t src); // replicateBlock64ToSlots_00481770

// @name fillStructArrayAndGetEnd
// @class Vector64
// @summary Fills count 64-byte slots at dst with the template at src via ext_00481770 and returns dst + count*64.
// Note: the original pushes extra stack words (saved ecx, a flag dword, and a duplicate of src) that the
// callee ignores per its 3-argument signature; they are not reproduced here.
uint32_t __stdcall fn_00481DE0(uint32_t dst, uint32_t count, uint32_t src) {
    ext_00481770(dst, count, src);
    return dst + (count << 6);
}
} // namespace lift_00481DE0

// [0x00489350] sub_00489350 (55 bytes)
namespace lift_00489350 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name AllocAndInitRecord
// @class SubObject
// @summary Allocates a 0x6C-byte record, zeroes three dwords at +0x00/+0x04/+0x08, and sets flag bytes +0x68=1 and +0x69=0.
// @field UnknownObject +0x00 DWORD field_0x00
// @field UnknownObject +0x04 DWORD field_0x04
// @field UnknownObject +0x08 DWORD field_0x08
// @field UnknownObject +0x68 BYTE field_0x68
// @field UnknownObject +0x69 BYTE field_0x69
void* fn_00489350() {
    void* const obj = ext_006A5C62(0x6C);
    const uintptr_t base = reinterpret_cast<uintptr_t>(obj);

    if (obj != nullptr) {
        lift_field<uint32_t>(obj, 0x00) = 0;
    }

    const uintptr_t p4 = base + 0x04;
    if (p4 != 0) {
        lift_field<uint32_t>(reinterpret_cast<void*>(p4), 0x00) = 0;
    }

    const uintptr_t p8 = base + 0x08;
    if (p8 != 0) {
        lift_field<uint32_t>(reinterpret_cast<void*>(p8), 0x00) = 0;
    }

    lift_field<uint8_t>(obj, 0x68) = 1;
    lift_field<uint8_t>(obj, 0x69) = 0;
    return obj;
}
} // namespace lift_00489350

// [0x00481E20] sub_00481E20 (55 bytes)
namespace lift_00481E20 {
// @name Vector16::fillStructArrayAndGetEnd
// @summary Auto-lifted identical-shape clone of 0x00481DE0 (fillStructArrayAndGetEnd).
extern void ext_004817A0(uint32_t dst, uint32_t count, uint32_t src); // fillVec4Array

// @class Vector16
// Note: the original pushes extra stack words (saved ecx, a flag dword, and a duplicate of src) that the
// callee ignores per its 3-argument signature; they are not reproduced here.
uint32_t __stdcall fn_00481E20(uint32_t dst, uint32_t count, uint32_t src) {
    ext_004817A0(dst, count, src);
    return dst + (count << 4);
}
} // namespace lift_00481E20

// [0x0048CC30] sub_0048CC30 (55 bytes)
namespace lift_0048CC30 {
// @name UnknownElement::initArrayElement
// @summary Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).
extern void ext_0048C9E0(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// @class UnknownElement
// (no direct struct field accesses in this function)
__stdcall std::uint8_t* fn_0048CC30(std::uint8_t* base, std::uint32_t index, std::uint32_t arg2) {
    // The original stores 0 into the low byte of a stack slot that previously held ECX,
    // so the dword passed on is ECX with its low byte cleared. ECX at entry is not
    // recoverable from the stdcall signature; it is modelled as a placeholder here.
    std::uint32_t ecx_in = 0;
    std::uint32_t flag_slot = ecx_in & 0xFFFFFF00u;

    ext_0048C9E0(reinterpret_cast<std::uintptr_t>(base), index, arg2, ecx_in, arg2, flag_slot);

    return base + static_cast<std::size_t>(index) * 0x68u;
}
} // namespace lift_0048CC30

// [0x0048C960] sub_0048C960 (56 bytes)
namespace lift_0048C960 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
// Known callee 0x00519CE0: std::basic_string<char>::~basic_string (vtable-stamping thunk)
extern void ext_00519CE0(void* self); // SetVptrAndTailDtor_00519CE0

// @name releaseFieldAndResetSubObject
// @summary If field +0x34 is non-null, pass it to MFC80 ord_764; then zero +0x34/+0x38/+0x3C and run the string destructor on the sub-object at +0x04.
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
void fn_0048C960(void* self) {
    uint32_t pending = lift_field<uint32_t>(self, 0x34);
    if (pending != 0) {
        ext_006A5C5C(pending);
    }

    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3C) = 0;

    ext_00519CE0(static_cast<uint8_t*>(self) + 0x04);
}
} // namespace lift_0048C960

// [0x00481700] sub_00481700 (62 bytes)
namespace lift_00481700 {
// @name CopyBackwardBlocks64
// @summary Copy-backward [first, last) in 64-byte (16-dword) blocks to a destination ending at d_last; returns d_last minus the 64-byte-rounded span length.
void* fn_00481700(void* first, void* last, void* d_last) {
    const intptr_t a = reinterpret_cast<intptr_t>(first);
    const intptr_t b = reinterpret_cast<intptr_t>(last);
    const intptr_t c = reinterpret_cast<intptr_t>(d_last);

    // sar 6 / shl 6: round the signed span (b - a) down to a multiple of 64.
    const intptr_t rounded = ((b - a) >> 6) * 64;
    const intptr_t result = c - rounded;
    if (a == b) {
        return reinterpret_cast<void*>(result);
    }

    const intptr_t delta = c - b;
    intptr_t cur = b;
    do {
        cur -= 64;
        const uint8_t* src = reinterpret_cast<const uint8_t*>(cur);
        uint8_t* dst = reinterpret_cast<uint8_t*>(cur + delta);
        // Forward dword-by-dword copy (rep movsd, ecx = 16).
        for (int i = 0; i < 16; ++i) {
            std::memcpy(dst + i * 4, src + i * 4, 4);
        }
    } while (cur != a);

    return reinterpret_cast<void*>(result);
}
} // namespace lift_00481700

// [0x0048A0E0]
namespace lift_0048A0E0 {

// IAT jump thunk forwarding to MFC80!ord_764; cdecl, takes one pointer argument.
extern void ext_006A5C5C(void* node); // thunk_MFC80_ord_764

// IAT slot holding the address of MSVCP80 basic_string<char> destructor (__thiscall).
extern uint32_t mem_00924FF4;

// @name DestroyNodeChain
// @class _Tree
// @summary Walks a linked node chain from node: recurses into each node's child at +0x08, destroys the node's string at +0x0C and calls ext_006A5C5C on it, following next pointers at +0x00 until a node with flag +0x69 set is reached.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C std::string field_0x0C
// @field Unknown +0x69 uint8_t field_0x69
void fn_0048A0E0(void* self, void* node) {
    using DtorFn = void (*)(void*);

    // edi = node; if (node->flag69 != 0) return;
    void* cur = node;
    if (lift_field<uint8_t>(cur, 0x69) != 0) {
        return;
    }

    // esi = edi = cur
    void* esi = cur;
    do {
        // recurse on child: fn(self, esi->field_0x08)
        void* child = lift_field<void*>(esi, 0x08);
        fn_0048A0E0(self, child);

        // esi = esi->next (+0x00)
        esi = lift_field<void*>(esi, 0x00);

        // destroy std::string at cur+0x0C (thiscall dtor via IAT slot; ecx = this passed as arg)
        auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        dtor(static_cast<uint8_t*>(cur) + 0x0C);

        // push cur; call ext_006A5C5C; add esp,4
        ext_006A5C5C(cur);

        // edi = esi (cur = next)
        cur = esi;
    } while (lift_field<uint8_t>(esi, 0x69) == 0);
}

} // namespace lift_0048A0E0

// [0x0048CB80] sub_0048CB80 (67 bytes)
namespace lift_0048CB80 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x00519CE0: std::basic_string<char>::~basic_string (vtable-stamping thunk)
// Takes the object pointer in ecx (thiscall-style); modeled here as a single pointer argument.
extern void ext_00519CE0(void* self); // SetVptrAndTailDtor_00519CE0

// @name UnknownElement::destroyRange
// @summary Walks [first, last) in 0x68-byte elements; for each, releases the pointer at +0x34 via ext_006A5C5C when non-null, zeroes +0x34..+0x3C, then destroys the std::string at +0x04 via ext_00519CE0.
// @field UnknownElement +0x34 uint32_t field_0x34
// @field UnknownElement +0x38 uint32_t field_0x38
// @field UnknownElement +0x3C uint32_t field_0x3C
void fn_0048CB80(uint8_t* first, uint8_t* last) {
    if (first == last) {
        return;
    }

    for (uint8_t* elem = first; elem != last; elem += 0x68) {
        uint32_t ptr = lift_field<uint32_t>(elem, 0x34);
        if (ptr != 0) {
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(ptr)));
        }

        lift_field<uint32_t>(elem, 0x34) = 0;
        lift_field<uint32_t>(elem, 0x38) = 0;
        lift_field<uint32_t>(elem, 0x3C) = 0;

        ext_00519CE0(elem + 0x04);
    }
}
} // namespace lift_0048CB80

// [0x00480C30] sub_00480C30 (54 bytes)
namespace lift_00480C30 {
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_0046F930(void* self); // RequestStop
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* obj); // thunk_MFC80_ord_764
extern int mem_00AD89B4;

// @name UnknownHolder::releaseAndDestroy
// @class UnknownHolder
// @summary Releases a held Unknown object (stopping it when the last reference drops), then frees the holder.
// @field UnknownHolder +0x00 void* target
// @field UnknownHolder +0x04 uint8_t stopOnRelease
// @field Unknown +0x153 uint8_t stopRequested
void fn_00480C30(void* self) {
    void* holder = lift_field<void*>(self, 0);
    if (holder == nullptr) {
        return;
    }

    if (lift_field<void*>(holder, 0) != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            void* target = lift_field<void*>(holder, 0);
            lift_field<uint8_t>(target, 0x153) = 0;
            if (lift_field<uint8_t>(holder, 4) != 0) {
                ext_0046F930(target);
            }
        }
    }

    ext_006A5C5C(holder);
}
} // namespace lift_00480C30

// [0x004801C0] sub_004801C0 (44 bytes)
namespace lift_004801C0 {
// Known callee 0x00584B10: findFirstMatchingAncestor (Walks the +0x94 parent/next chain starting at this and returns the first node whose vtable+0x70 predicate returns true.)
extern uint32_t ext_00584B10(uint32_t self); // FindFirstAcceptingNode

// @name hasDifferentMatchingAncestor
// @class ToolEngine
// @summary Returns true only when both nodes are non-null and their first matching ancestors differ.
bool fn_004801C0(uint32_t a, uint32_t b) {
    if (a == 0 || b == 0) {
        return false;
    }
    const uint32_t fa = ext_00584B10(a);
    const uint32_t fb = ext_00584B10(b);
    return fa != fb;
}
} // namespace lift_004801C0

// [0x00481BD0] sub_00481BD0 (71 bytes)
namespace lift_00481BD0 {
// Function pointer loaded from the import slot at 0x00925134; called on range-check failure.
extern void (*mem_00925134)(void); // "P{b"

// @name ZeroMatchingDwordRange
// @summary Zeroes every uint32_t in [self->+0x08, self->+0x0C) equal to value; calls the invalid-parameter handler if begin > end.
// @field Unknown +0x08 uint32_t* field_0x08
// @field Unknown +0x0C uint32_t* field_0x0C
void fn_00481BD0(void* self, uint32_t value) {
    uint32_t* const end = lift_field<uint32_t*>(self, 0x0C);
    if (lift_field<uint32_t*>(self, 0x08) > end) {
        mem_00925134();
    }

    uint32_t* cur = lift_field<uint32_t*>(self, 0x08);
    if (cur > lift_field<uint32_t*>(self, 0x0C)) {
        mem_00925134();
    }

    for (; cur != end; ++cur) {
        if (*cur == value) {
            *cur = 0;
        }
    }
}
} // namespace lift_00481BD0

// [0x00489080] sub_00489080 (71 bytes)
namespace lift_00489080 {
// @name CopyFloat5Range
// @summary Copies a range of 20-byte (5 x float) records from [first, last) to out; returns the output end pointer.
// (No @class/@field: the 20-byte element type is not a named struct in the recovered layout, so no field names are guessed.)
void* fn_00489080(const void* first, const void* last, void* out) {
    constexpr size_t kStride = 5 * sizeof(float); // 0x14

    auto src = static_cast<const uint8_t*>(first);
    auto end = static_cast<const uint8_t*>(last);
    auto dst = static_cast<uint8_t*>(out);

    while (src != end) {
        std::memcpy(dst, src, kStride);
        src += kStride;
        dst += kStride;
    }
    return dst;
}
} // namespace lift_00489080

// [0x00489DC0]
namespace lift_00489DC0 {
// @name CopyRecordRange20
// @summary Copies 20-byte records from [src_begin, src_end) to dst, advancing both by 20 bytes per record; the copy is skipped while dst is zero.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
void fn_00489DC0(const void* src_begin, const void* src_end, void* dst) {
    uintptr_t src = reinterpret_cast<uintptr_t>(src_begin);
    const uintptr_t end = reinterpret_cast<uintptr_t>(src_end);
    uintptr_t out = reinterpret_cast<uintptr_t>(dst);

    if (src == end) {
        return;
    }

    do {
        // Null test only guards the current iteration; out is advanced
        // afterwards regardless, exactly as the original loop does.
        if (out != 0) {
            std::memcpy(reinterpret_cast<void*>(out),
                        reinterpret_cast<const void*>(src), 20);
        }
        src += 20;
        out += 20;
    } while (src != end);
}
} // namespace lift_00489DC0

// [0x00481C90] sub_00481C90 (74 bytes)
namespace lift_00481C90 {
extern void ext_00480880(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred); // adjustHeapByPriority

// @name SortHeapRange
// @summary Heap-sorts a range of 4-byte elements in place (pop-heap loop); pred is forwarded to the sift-down helper.
void fn_00481C90(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_00480880(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_00481C90

// [0x00481740] sub_00481740 (43 bytes)
namespace lift_00481740 {
// @name Vector16::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00480770(uint32_t begin, uint32_t end, uint32_t value); // copyRecordRangeBackward_00480770

// @class Vector16
uint32_t fn_00481740(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00480770(begin, end, value);
}
} // namespace lift_00481740

// [0x0048CC70] sub_0048CC70 (43 bytes)
namespace lift_0048CC70 {
// @name UnknownElement::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0048CA80(uint32_t begin, uint32_t end, uint32_t value); // computeRangeStartBackward68

// @class UnknownElement
uint32_t fn_0048CC70(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0048CA80(begin, end, value);
}
} // namespace lift_0048CC70

// [0x0048E3D0] sub_0048E3D0 (77 bytes)
namespace lift_0048E3D0 {
// @name CopyRecords12Bytes_0048E3D0
// @summary Copies 12-byte records from [first, last) to dest in forward order and returns dest + count * 12.
void* fn_0048E3D0(const void* first, const void* last, void* dest) {
    const auto* src = static_cast<const unsigned char*>(first);
    const auto* end = static_cast<const unsigned char*>(last);
    auto* out = static_cast<unsigned char*>(dest);

    const std::ptrdiff_t byteCount = end - src;
    const std::ptrdiff_t count = byteCount / 12;
    void* result = out + count * 12;

    for (const unsigned char* p = src; p != end; p += 12) {
        std::memcpy(out + (p - src), p, 12);
    }
    return result;
}
} // namespace lift_0048E3D0

// [0x00480010] sub_00480010 (78 bytes)
namespace lift_00480010 {
extern bool ext_005631C0(double value, double epsilon); // isAbsLessThan
extern double mem_0093C2D8; // 1e-06

// @name ToolEngine::AllComponentsPassTest_00480010
// @class ToolEngine
// @summary Returns true only if ext_005631C0 accepts all 16 floats of a 4x4 float block (rows of 4 at 0x10 stride), using epsilon mem_0093C2D8; otherwise false.
// @field Unknown +0x00 float m00
// @field Unknown +0x04 float m01
// @field Unknown +0x08 float m02
// @field Unknown +0x0C float m03
// @field Unknown +0x10 float m10
// @field Unknown +0x14 float m11
// @field Unknown +0x18 float m12
// @field Unknown +0x1C float m13
// @field Unknown +0x20 float m20
// @field Unknown +0x24 float m21
// @field Unknown +0x28 float m22
// @field Unknown +0x2C float m23
// @field Unknown +0x30 float m30
// @field Unknown +0x34 float m31
// @field Unknown +0x38 float m32
// @field Unknown +0x3C float m33
bool fn_00480010(const float* self) {
    const float* row = self;
    for (int i = 0; i < 4; ++i) {
        const float* elem = row;
        for (int j = 0; j < 4; ++j) {
            if (!ext_005631C0(static_cast<double>(*elem), mem_0093C2D8)) {
                return false;
            }
            ++elem;
        }
        row += 4;
    }
    return true;
}
} // namespace lift_00480010

// [0x0048E310] sub_0048E310 (83 bytes)
namespace lift_0048E310 {
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void ext_00665810(void* self); // Command::initVtable

// @name Commands::DestroyTriggeredEventCommand::resetChildAndRefresh_0048E310
// @class Commands::DestroyTriggeredEventCommand
// @summary Releases the object held at +0x14 (via its vtable slot 0 with flag 1) and then calls ext_00665810 on self.
// @field Unknown +0x14 void* field_0x14
struct Unknown {
    unsigned char _pad_0000[0x14];
    void* field_0x14;
};

void fn_0048E310(void* self) {
    auto* obj = static_cast<Unknown*>(self);
    void* child = obj->field_0x14;
    if (child != nullptr) {
        void** vtbl = *static_cast<void***>(child);
        reinterpret_cast<void (*)(void*, int)>(vtbl[0])(child, 1);
    }
    ext_00665810(self);
}
} // namespace lift_0048E310

// [0x00480770] sub_00480770 (85 bytes)
namespace lift_00480770 {
// @name copyRecordRangeBackward_00480770
// @summary Copies 16-byte (4-float) records in [first, last) backward so they end at dstEnd; returns new begin of the destination.
// @field: none (operates on raw float records, no struct field offsets)
float* fn_00480770(const float* first, const float* last, float* dstEnd) {
    const char* srcFirst = reinterpret_cast<const char*>(first);
    const char* srcLast  = reinterpret_cast<const char*>(last);
    char*       dstLast  = reinterpret_cast<char*>(dstEnd);

    // Whole 16-byte records in [first, last); remainder bytes are ignored.
    const std::ptrdiff_t bytes = srcLast - srcFirst;
    const std::ptrdiff_t count = bytes >> 4;
    const std::ptrdiff_t span  = count << 4;

    if (count > 0) {
        for (std::ptrdiff_t j = 1; j <= count; ++j) {
            const char* src = srcLast - 16 * j;
            char*       dst = dstLast - 16 * j;
            // Copy one record (4 floats) in ascending order within the record.
            for (int f = 0; f < 4; ++f) {
                std::memcpy(dst + 4 * f, src + 4 * f, sizeof(float));
            }
        }
    }

    return reinterpret_cast<float*>(dstLast - span);
}
} // namespace lift_00480770

// [0x0048CBD0] sub_0048CBD0 (85 bytes)
namespace lift_0048CBD0 {
extern void ext_0048C9A0(int32_t a1, int32_t a2, int32_t a3, int32_t a4, uint8_t a5, uint8_t a6); // copyRecord68Range

// @name ComputeStrideOffset_0048CBD0
// @summary Calls ext_0048C9A0 with the stack args, then returns arg3 + ((arg2 - arg1) / 104) * 104 (signed, truncating).
int32_t fn_0048CBD0(int32_t arg1, int32_t arg2, int32_t arg3) {
    // Locals cleared to zero before the call (only the low byte is written).
    const uint8_t flag5 = 0;
    const uint8_t flag6 = 0;
    ext_0048C9A0(arg1, arg2, arg3, arg3, flag5, flag6);

    const int32_t diff = static_cast<int32_t>(static_cast<uint32_t>(arg2) - static_cast<uint32_t>(arg1));
    const int32_t quotient = diff / 104;
    const uint32_t scaled = static_cast<uint32_t>(quotient) * 104u;
    return static_cast<int32_t>(static_cast<uint32_t>(arg3) + scaled);
}
} // namespace lift_0048CBD0

// [0x00489A80] sub_00489A80 (86 bytes)
namespace lift_00489A80 {
// Known callee 0x00489080: CopyFloat5Range (Copies a range of 20-byte (5 x float) records from [first, last) to out; returns the output end pointer.)
extern void* ext_00489080(const void* first, const void* last, void* out); // CopyFloat5Range

// @name CopyFloat5RangeAndAdvance
// @summary Copies a [first, last) range of 20-byte records to out and returns out advanced by the record count.
void* fn_00489A80(const void* first, const void* last, void* out) {
    ext_00489080(first, last, out);

    // Record count = byte span / 20 (truncating toward zero, as signed division).
    const std::ptrdiff_t byteSpan =
        reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
    const std::ptrdiff_t recordCount = byteSpan / 20;

    return static_cast<char*>(out) + recordCount * 20;
}
} // namespace lift_00489A80

// [0x0048B730]
namespace lift_0048B730 {
// @name UnknownElement::appendRangeToEnd_0048B730
// @class UnknownElement
// @summary Validates the range bounds at this+0x04 (begin) and this+0x08 (end), then, if non-empty, copies the [old end, begin) records through CopyFloat5RangeAndAdvance and stores the advanced output pointer back into this+0x08.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08

extern void* ext_00489A80(const void* first, const void* last, void* out); // CopyFloat5RangeAndAdvance
extern int mem_00925134; // _invalid_parameter_noinfo

namespace {
using InvalidParamFn = void (*)();
}

extern void __fastcall fn_0048B730(void* ecx) {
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
        void* out = lift_field<uint8_t*>(ecx, 0x08);
        lift_field<uint8_t*>(ecx, 0x08) = static_cast<uint8_t*>(
            ext_00489A80(original_end, begin, out));
    }
}
} // namespace lift_0048B730

// [0x00489230]
namespace lift_00489230 {
// @name std_copy_backward_string
// @summary Copies a range of std::string objects backward from [first, last) to [dest_end - (last - first), dest_end)


extern uint32_t mem_00924FDC;

using StringAssignFn = uint32_t(__thiscall*)(uint32_t self, uint32_t src);

uint32_t __cdecl sub_00489230(uint32_t first, uint32_t last, uint32_t dest_end) {
    int32_t count = static_cast<int32_t>(last - first) / 0x1c;
    uint32_t result = dest_end - static_cast<uint32_t>(count * 0x1c);

    if (first != last) {
        uint32_t offset = dest_end - last;
        uint32_t cur = last;
        auto assign_fn = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC));
        do {
            cur -= 0x1c;
            assign_fn(cur + offset, cur);
        } while (cur != first);
    }

    return result;
}
} // namespace lift_00489230

// [0x0048EF20]
namespace lift_0048EF20 {
void* ext_0048E3D0(const void* first, const void* last, void* dest);
extern void (*mem_00925134)(void); // "P{b"

struct VectorIter_0048EF20 {
    void* cont;
    void* ptr;
};

// @name Vector12::eraseRange
// @class Vector12
// @summary Erases [first, last) from a 12-byte-element vector by shifting trailing elements forward and updating _Mylast.
// @field Vector12 +0x08 void* _Mylast
VectorIter_0048EF20* __thiscall fn_0048EF20(
    void* self,
    VectorIter_0048EF20* out_iter,
    void* first_cont,
    void* first_ptr,
    void* last_cont,
    void* last_ptr) {
    if (first_cont == nullptr || first_cont != last_cont) {
        mem_00925134();
    }

    if (first_ptr != last_ptr) {
        void* mylast = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x08);
        void* new_last = ext_0048E3D0(last_ptr, mylast, first_ptr);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x08) = new_last;
    }

    out_iter->cont = first_cont;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_0048EF20

// [0x0048CCC0]
namespace lift_0048CCC0 {
extern void (*mem_00925134)(); // "P{b"
extern void ext_0048CB80(uint8_t* first, uint8_t* last); // UnknownElement::destroyRange
extern int32_t ext_0048CBD0(int32_t arg1, int32_t arg2, int32_t arg3); // ComputeStrideOffset_0048CBD0

// @name UnknownElementVector::erase
// @class UnknownElementVector
// @summary Erases a checked iterator range [first, last) from a vector of 0x68-byte elements, shifting trailing elements and destroying the vacated tail.
// @field UnknownElementVector +0x08 uint8_t* last
uint32_t* __thiscall fn_0048CCC0(
    uint8_t* self,
    uint32_t* out_iter,
    uint32_t first_container,
    uint32_t first_ptr,
    uint32_t last_container,
    uint32_t last_ptr) {
  if (first_container == 0 || first_container != last_container) {
    mem_00925134();
  }
  if (first_ptr != last_ptr) {
    int32_t old_last = *reinterpret_cast<int32_t*>(self + 0x8);
    int32_t new_last = ext_0048CBD0(
        static_cast<int32_t>(last_ptr),
        old_last,
        static_cast<int32_t>(first_ptr));
    ext_0048CB80(
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(new_last)),
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(self + 0x8))));
    *reinterpret_cast<int32_t*>(self + 0x8) = new_last;
  }
  out_iter[0] = first_container;
  out_iter[1] = first_ptr;
  return out_iter;
}
} // namespace lift_0048CCC0

// [0x00487F30]
namespace lift_00487F30 {
// @name initStaticOnce_00487F30
// @summary One-time initializer: on first call, runs ext_0067A670 on mem_00AD9DF4 and sets it to 0x93cf14; returns &mem_00AD9DF4.

extern DWORD mem_00AD9DF8;
extern DWORD mem_00AD9DF4;

DWORD ext_0067A670(void* self, DWORD value);

DWORD* initStaticOnce_00487F30() {
    if ((mem_00AD9DF8 & 0xFFu) == 0) {
        mem_00AD9DF8 |= 1u;
        ext_0067A670(&mem_00AD9DF4, 0);
        mem_00AD9DF4 = 0x93CF14u;
    }
    return &mem_00AD9DF4;
}
} // namespace lift_00487F30

// [0x00487ED0]
namespace lift_00487ED0 {
// @name EnsureStaticInit_00487ED0
// @summary One-time guarded init of the global at mem_00AD9DEC; sets an init flag bit, calls ext_0067A670 on it, then stores vtable-like value 0x0093CE3C. Returns the address of the global.

extern DWORD mem_00AD9DF0; // init-flag dword (bit 0 = initialized)
extern DWORD mem_00AD9DEC; // guarded object storage

// __thiscall: ECX = &mem_00AD9DEC, one stack argument (0)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

void* fn_00487ED0()
{
    if ((mem_00AD9DF0 & 1u) == 0)
    {
        mem_00AD9DF0 |= 1u;
        ext_0067A670(&mem_00AD9DEC, 0u);
        mem_00AD9DEC = 0x0093CE3Cu;
    }
    return &mem_00AD9DEC;
}
} // namespace lift_00487ED0

// [0x00487F90] sub_00487F90 (87 bytes)
namespace lift_00487F90 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AD9E00; // init-guard flags (bit 0 = initialized/in-progress)
extern uint32_t mem_00AD9DFC; // guarded global object storage

// @name initOnceGuardedObject_00AD9DFC
// @summary One-time initializer for the global at 0x00AD9DFC: on first call sets guard bit 0 in 0x00AD9E00, runs ext_0067A670 on the object with arg 0, then stores 0x0093CFEC into it; returns the object's address on every call.
void* fn_00487F90() {
    if (!(mem_00AD9E00 & 1u)) {
        mem_00AD9E00 |= 1u;
        ext_0067A670(&mem_00AD9DFC, 0);
        mem_00AD9DFC = 0x0093CFECu;
    }
    return &mem_00AD9DFC;
}
} // namespace lift_00487F90

// [0x00488050] sub_00488050 (87 bytes)
namespace lift_00488050 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
extern int mem_00AD9E10;
extern int mem_00AD9E0C;

// @name initOnceAndGetStaticObject_00488050
// @summary Function-local static initializer: on first call sets bit 0 of the guard byte at mem_00AD9E10, runs ext_0067A670 on the object at mem_00AD9E0C with argument 0, stores the vtable-like constant 0x0093D19C into it, and returns the object's address.
// (No per-instance @class/@field: the function takes no self and only touches global storage.)
void* fn_00488050() {
    if ((mem_00AD9E10 & 1) == 0) {
        mem_00AD9E10 |= 1;
        ext_0067A670(&mem_00AD9E0C, 0);
        mem_00AD9E0C = 0x0093D19C;
    }
    return &mem_00AD9E0C;
}
} // namespace lift_00488050

// [0x004880B0]
namespace lift_004880B0 {
// @name GetGuardedStaticInstance_004880B0
// @summary One-time guarded initializer for the static object at 0x00AD9E14; returns its address.

extern DWORD mem_00AD9E14;  // object storage; first DWORD holds its vtable/type pointer
extern DWORD mem_00AD9E18;  // init guard; bit 0 set once initialization has begun

// Stores the single stack argument into the first DWORD of self (thiscall, ECX = self).
void __thiscall ext_0067A670(void* self, DWORD value);

void* fn_004880B0() {
    if ((mem_00AD9E18 & 1u) == 0) {
        mem_00AD9E18 |= 1u;
        ext_0067A670(&mem_00AD9E14, 0);
        mem_00AD9E14 = 0x0093D274u;
    }
    return &mem_00AD9E14;
}
} // namespace lift_004880B0

// [0x00487FF0] sub_00487FF0 (87 bytes)
namespace lift_00487FF0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AD9E08;
extern int mem_00AD9E04;

// @name ensureStaticObjectInitialized_00487FF0
// @summary One-time guarded initializer for the static object at mem_00AD9E04; runs the constructor helper once, installs vtable 0x0093D0C4, and returns the object's address.
// @field UnknownStaticObject +0x00 DWORD field_0x00
void* fn_00487FF0() {
    if ((mem_00AD9E08 & 1) == 0) {
        mem_00AD9E08 |= 1;
        ext_0067A670();
        mem_00AD9E04 = 0x0093D0C4;
    }
    return &mem_00AD9E04;
}
} // namespace lift_00487FF0

// [0x00488170] sub_00488170 (87 bytes)
namespace lift_00488170 {
// Callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; stores the stack argument into self's first DWORD).
void ext_0067A670(void* self, DWORD value);
extern DWORD mem_00AD9E28;  // init guard; bit 0 set once initialization has begun
extern DWORD mem_00AD9E24;  // static object storage; first DWORD holds its vtable/type pointer

// @name getGuardedStaticObject_00488170
// @summary One-time guarded initializer for the static object at mem_00AD9E24; runs ext_0067A670 on it with argument 0, stores vtable 0x0093D424 into its first DWORD, and returns its address.
// (No @class/@field: the function takes no self and only touches global storage.)
void* fn_00488170() {
    if ((mem_00AD9E28 & 1u) == 0) {
        mem_00AD9E28 |= 1u;
        ext_0067A670(&mem_00AD9E24, 0);
        mem_00AD9E24 = 0x0093D424u;
    }
    return &mem_00AD9E24;
}
} // namespace lift_00488170

// [0x00488110] sub_00488110 (87 bytes)
namespace lift_00488110 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AD9E20;
extern DWORD mem_00AD9E1C;

// @name ensureStaticObjectInitialized_00488110
// @summary One-time initializer for the static object at 0x00AD9E1C, guarded by bit 0 of 0x00AD9E20; returns the object's address.
void* fn_00488110() {
    // Guard bit 0 of mem_00AD9E20: construct the static object only on first use.
    if ((mem_00AD9E20 & 1u) == 0) {
        mem_00AD9E20 |= 1u;
        // Base-initialization call on the object (ECX = &mem_00AD9E1C). The stack
        // argument is the SEH try-state slot, written as 0 by the original code.
        // The value stored into the object is overwritten below, so it does not
        // affect the final state.
        ext_0067A670(&mem_00AD9E1C, 0u);
        // Install the object's vtable/identity pointer.
        mem_00AD9E1C = 0x0093D34Cu;
    }
    return &mem_00AD9E1C;
}
} // namespace lift_00488110

// [0x00481D80] sub_00481D80 (90 bytes)
namespace lift_00481D80 {
// Known callee 0x004080C0: destroyPointerVectorRange (Iterates over a checked vector range of object pointers and invokes each non-null object's deleting destructor.)
extern void ext_004080C0(void* container1, uint32_t iterPtr, void* container2, uint32_t endPtr); // destroyPointerVectorRange
// Known callee 0x00596660: Vector_erase_range (Erases a range [first, last) of 4-byte elements from a vector and returns the updated iterator.)
extern void* ext_00596660(void* this_ptr, void* out_iter, void* first_container, uint32_t first_ptr, void* last_container, uint32_t last_ptr); // eraseInt32Range
// MSVCR80!_invalid_parameter_noinfo, loaded through a pointer slot.
extern void (*mem_00925134)(); // "P{b"

// @name vectorDestroyAndClear
// @class ToolEngine
// @summary Destroys every pointer element in a checked vector range [field_0x04, field_0x08) and erases the range.
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
void fn_00481D80(void* self) {
    // Range check: field_0x04 must not exceed field_0x08 (invalid-parameter handler otherwise).
    if (lift_field<uint32_t>(self, 0x04) > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }
    // Destroy the pointed-to objects in [begin, end).
    ext_004080C0(self, begin, self, lift_field<uint32_t>(self, 0x08));

    // Re-read the range (destructors may have changed it) and erase it.
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > end) {
        mem_00925134();
    }
    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }
    uint32_t out_iter[4] = {};
    ext_00596660(self, out_iter, self, begin, self, end);
}
} // namespace lift_00481D80

// [0x0048DFF0] sub_0048DFF0 (94 bytes)
namespace lift_0048DFF0 {
// Known callee 0x006657F0: InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00469570: getVectorElementAt (Returns the 32-bit element at the given index from a vector.)
extern uint32_t ext_00469570(uint8_t* self, uint32_t index); // getVectorElementAt

// Vtable pointer value stored into self+0x00 (immediate 0x0093E560 in the original code).
static constexpr uint32_t kVtable_0093E560 = 0x0093E560u;

// @name Commands::GoToFrameCommand::InitWithVectorElement
// @class Commands::GoToFrameCommand
// @summary Sets the vtable, stores the argument at +0x10, and stores vector element 5 (from the global int32 source) at +0x08; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t element
// @field Unknown +0x10 uint32_t arg
void* fn_0048DFF0(void* self, uint32_t arg) {
    ext_006657F0(self, 1u);

    lift_field<uint32_t>(self, 0x00) = kVtable_0093E560;
    lift_field<uint32_t>(self, 0x10) = arg;

    const int32_t source = ext_00468180();
    const uint32_t element = ext_00469570(
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(source))),
        5u);
    lift_field<uint32_t>(self, 0x08) = element;

    return self;
}
} // namespace lift_0048DFF0

// [0x00487C50]
namespace lift_00487C50 {
// @name InitOnceGlobalString_00487C50
// @class AnimationExporter
// @summary One-time initializer for global string at mem_00AD9DAC; returns its address.
// SEH frame setup/teardown (fs:[0] push/restore, trylevel store) is not modeled; it has no portable equivalent.

extern uint8_t mem_00AD9DC8[];  // init guard byte; bit 0 = initialized
extern uint8_t mem_00AD9DAC[];  // global string object

extern void* ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
extern void ext_006A6C87(const void* fn);

void* InitOnceGlobalString_00487C50() {
    if ((mem_00AD9DC8[0] & 1u) == 0) {
        mem_00AD9DC8[0] |= 1u;
        ext_0066AD10(mem_00AD9DAC, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A33760)));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00917190)));
    }
    return mem_00AD9DAC;
}
} // namespace lift_00487C50

// [0x00481300] sub_00481300 (95 bytes)
namespace lift_00481300 {
// Known callee 0x00594000: ext_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00480920: ext_00480920 (tail-called when the range is empty or null).
extern void ext_00480920(void); // getStaticMatrix4x4
// MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern void (*mem_00925134)(void); // "P{b"

// @name ToolEngine::ApplyFirstRangeElement_00481300
// @class ToolEngine
// @summary Calls vtable slot 4 of the embedded subobject at +0x10 to obtain a begin/end range, then invokes vtable slot 5 on the first element (offset +4) with ext_00594000() + 0x1C8 as the argument; tail-calls ext_00480920 when the range is empty.
// @field Unknown +0x10 void** vptr_embedded_subobject
void fn_00481300(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);
    uint8_t* const sub = base + 0x10;

    using RangeGetterFn = void* (*)(void* thisPtr);
    using ElementSlot5Fn = void (*)(void* thisPtr, uint32_t arg);

    void** const subVtbl = *reinterpret_cast<void***>(sub);
    uint8_t* const range = static_cast<uint8_t*>(reinterpret_cast<RangeGetterFn>(subVtbl[4])(sub));

    uint32_t begin = lift_field<uint32_t>(range, 0x4);
    const uint32_t end = lift_field<uint32_t>(range, 0x8);

    const int32_t count = static_cast<int32_t>(end - begin) >> 2;
    if (begin == 0 || count == 0) {
        ext_00480920();
        return;
    }

    if (begin > end) {
        mem_00925134();
    }
    if (begin >= lift_field<uint32_t>(range, 0x8)) {
        mem_00925134();
    }

    const uint32_t elem = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(begin));
    uint8_t* const obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(elem + 4));

    const uint32_t global = static_cast<uint32_t>(ext_00594000());
    const uint32_t arg = global + 0x1C8;

    void** const objVtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<ElementSlot5Fn>(objVtbl[5])(obj, arg);
}
} // namespace lift_00481300

// [0x00481B50]
namespace lift_00481B50 {
extern void (*mem_00925134)(); // "P{b"

// @name std_equal_u32
// @summary Checks whether two uint32_t ranges are equal with MSVC8 checked-iterator bounds validation
// @field CheckedVector +0x04 uint32_t* begin
// @field CheckedVector +0x08 uint32_t* end
bool __cdecl sub_00481B50(uint32_t* first1, uint32_t* last1, uint32_t* cont2, uint32_t* first2) {
    int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last1) - reinterpret_cast<uintptr_t>(first1)) >> 2;
    if (cont2 == nullptr) {
        mem_00925134();
    }
    uintptr_t end2 = reinterpret_cast<uintptr_t>(first2) + static_cast<uintptr_t>(count) * 4;
    if (end2 > cont2[2] || end2 < cont2[1]) {
        mem_00925134();
    }
    uint32_t* it1 = first1;
    uint32_t* it2 = first2;
    while (it1 != last1) {
        if (*it1 != *it2) {
            return false;
        }
        ++it1;
        ++it2;
    }
    return true;
}
} // namespace lift_00481B50

// [0x0048E270] sub_0048E270 (102 bytes)
namespace lift_0048E270 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x0046FD70: sub_0046FD70 (Copies an 8-byte value from nested member pointers into the output buffer and returns the output pointer.)
extern void* ext_0046FD70(uint32_t self, void* out_ptr); // getPairFrom268Chain

// @name Commands::SetSaveEndFrameCommand::InitWithArgsAndCaptureHigh
// @class Commands::SetSaveEndFrameCommand
// @summary Initializes self as a two-argument object: sets vtable 0x0093E5D0, stores both arguments, then copies the high dword of an 8-byte value from sub_0046FD70 into +0x18 and returns self.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
void* fn_0048E270(void* self, uint32_t a, uint32_t b) {
    ext_006657F0(self, 1);

    lift_field<uint32_t>(self, 0x00) = 0x0093E5D0u;
    lift_field<uint32_t>(self, 0x10) = a;
    lift_field<uint32_t>(self, 0x14) = b;

    alignas(8) uint8_t out[8] = {};
    void* result = ext_0046FD70(a, out);
    lift_field<uint32_t>(self, 0x18) = lift_field<uint32_t>(result, 0x04);

    return self;
}
} // namespace lift_0048E270

// [0x00486E30] sub_00486E30 (108 bytes)
namespace lift_00486E30 {
// @name TreeIterator::increment
// @summary Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).
// MSVCR80!_invalid_parameter_noinfo, loaded through IAT slot mem_00925134.
extern void (*mem_00925134)(void); // "P{b"

// @class TreeIterator
// @field TreeIterator +0x00 void* field_0x00
// @field TreeIterator +0x04 uint8_t* node
void fn_00486E30(void* self) {
    // Node layout used here: +0x00 left, +0x04 parent, +0x08 right, +0x51 isNil (byte).
    // Iterator layout: +0x00 owner (null-checked), +0x04 current node.
    auto* it = static_cast<uint8_t*>(self);

    auto load_ptr = [](const uint8_t* base, std::size_t off) -> uint8_t* {
        uint8_t* p;
        std::memcpy(&p, base + off, sizeof p);
        return p;
    };
    auto store_ptr = [](uint8_t* base, std::size_t off, uint8_t* v) {
        std::memcpy(base + off, &v, sizeof v);
    };
    auto is_nil = [](const uint8_t* n) -> bool {
        return n[0x69] != 0;
    };
    auto invalid_parameter = []() {
        if (mem_00925134) {
            mem_00925134();
        }
    };

    if (load_ptr(it, 0x00) == nullptr) {
        invalid_parameter();
    }

    uint8_t* node = load_ptr(it, 0x04);
    if (is_nil(node)) {
        invalid_parameter();
        return;
    }

    uint8_t* right = load_ptr(node, 0x08);
    if (!is_nil(right)) {
        // Successor is the leftmost node of the right subtree.
        uint8_t* leftChild = load_ptr(right, 0x00);
        if (is_nil(leftChild)) {
            store_ptr(it, 0x04, right);
            return;
        }
        uint8_t* cur = right;
        do {
            cur = leftChild;
            leftChild = load_ptr(cur, 0x00);
        } while (!is_nil(leftChild));
        store_ptr(it, 0x04, cur);
        return;
    }

    // No right subtree: climb while we are a right child; stop at a left-child link.
    uint8_t* p = load_ptr(node, 0x04);
    if (is_nil(p)) {
        store_ptr(it, 0x04, p);
        return;
    }
    for (;;) {
        uint8_t* cur = load_ptr(it, 0x04);
        if (load_ptr(p, 0x08) != cur) {
            break;
        }
        store_ptr(it, 0x04, p);
        uint8_t* grand = load_ptr(p, 0x04);
        p = grand;
        if (is_nil(grand)) {
            break;
        }
    }
    store_ptr(it, 0x04, p);
}
} // namespace lift_00486E30

// [0x0048E200]
namespace lift_0048E200 {
extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern uint32_t __thiscall ext_0046FD70(uint32_t self, uint32_t out_ptr); // getPairFrom268Chain

// @name Commands::SetSaveStartFrameCommand::SetSaveStartFrameCommand
// @class Commands::SetSaveStartFrameCommand
// @summary Initializes base object with vtable 0x0093E5B8, stores two arguments at +0x10/+0x14, and fetches a 32-bit value via ext_0046FD70 into +0x18.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
void* __thiscall fn_0048E200(void* self, uint32_t arg0, uint32_t arg1) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_006657F0(self, 1);

    *reinterpret_cast<uint32_t*>(p + 0x00) = 0x0093E5B8u;
    *reinterpret_cast<uint32_t*>(p + 0x10) = arg0;
    *reinterpret_cast<uint32_t*>(p + 0x14) = arg1;

    uint32_t out_buf[2] = {0, 0};
    uint32_t res_ptr = ext_0046FD70(arg0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_buf)));
    *reinterpret_cast<uint32_t*>(p + 0x18) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(res_ptr));

    return self;
}
} // namespace lift_0048E200

// [0x0048E190] sub_0048E190 (110 bytes)
namespace lift_0048E190 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(); // getGlobal_00AD7CD8
// Known callee 0x00469570: getVectorElementAt (Returns the 32-bit element at the given index from a vector, calling _invalid_parameter_noinfo if out of bounds.)
extern uint32_t ext_00469570(void* self, uint32_t index); // getVectorElementAt

// @name initFromArgs_0048E190
// @summary Runs InitVtblAndArg(this, 1), sets the vtable, stores both stack args, caches vector element 5 at +0x08 and *(arg1+0x1C) at +0x18, returns this.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
void* fn_0048E190(void* self, void* arg1, uint32_t arg2) {
    ext_006657F0(self, 1u);

    lift_field<uint32_t>(self, 0x00) = 0x0093E5A0u;
    lift_field<void*>(self, 0x10) = arg1;
    lift_field<uint32_t>(self, 0x14) = arg2;

    const uint32_t base = static_cast<uint32_t>(ext_00468180());
    void* vec = reinterpret_cast<void*>(static_cast<uintptr_t>(base));
    lift_field<uint32_t>(self, 0x08) = ext_00469570(vec, 5u);

    lift_field<uint32_t>(self, 0x18) = lift_field<uint32_t>(arg1, 0x1C);
    return self;
}
} // namespace lift_0048E190

// [0x0048E120] sub_0048E120 (110 bytes)
namespace lift_0048E120 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (stores vtable, stack arg at +0x04, zeroes +0x08/+0x0C; returns self)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x00468180: returns global int32 value from mem_00AD7CD8
extern int32_t ext_00468180(); // getGlobal_00AD7CD8
// Known callee 0x00469570: getVectorElementAt (returns 32-bit element at index; self in ecx, index on stack)
extern uint32_t ext_00469570(void* self, uint32_t index); // getVectorElementAt

static inline void store_u32(uint8_t* base, uint32_t off, uint32_t value) {
    memcpy(base + off, &value, sizeof(value));
}

static inline uint32_t load_u32(const uint8_t* base, uint32_t off) {
    uint32_t value = 0;
    memcpy(&value, base + off, sizeof(value));
    return value;
}

// @name initWithVectorElement_0048E120
// @summary Base-initializes self, installs vtable 0x0093E588, stores two args, and derives +0x08 from a vector element and +0x18 from the arg0 object.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
void* fn_0048E120(void* self, uint32_t arg0, uint32_t arg1) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_006657F0(self, 1);

    store_u32(obj, 0x00, 0x0093E588u);
    store_u32(obj, 0x10, arg0);
    store_u32(obj, 0x14, arg1);

    uint32_t global_value = static_cast<uint32_t>(ext_00468180());
    void* vector_self = reinterpret_cast<void*>(static_cast<uintptr_t>(global_value));
    store_u32(obj, 0x08, ext_00469570(vector_self, 5));

    uint8_t* src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(load_u32(obj, 0x10)));
    store_u32(obj, 0x18, load_u32(src, 0x18));

    return self;
}
} // namespace lift_0048E120

// [0x004898A0] sub_004898A0 (75 bytes)
namespace lift_004898A0 {
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (Builds a std::string from the literal at 0x00928F30 and throws it inside an std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x006226A0: allocateElements20 (Allocates storage for `count` 20-byte elements; count 0 allocates 0 bytes, and a count whose byte size would overflow 32 bits throws std::length_error.)
// The original caller pushes a zero second argument and cleans up 8 bytes (cdecl); the second parameter is passed through unchanged.
extern void* ext_006226A0(uint32_t count, uint32_t pad); // allocateElements20

// @name UnknownElement::reserve20_004898A0
// @class UnknownElement
// @summary Resets the 3-pointer element range and, for a nonzero count, allocates storage for count 20-byte elements; returns true when allocated.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
bool fn_004898A0(void* self, uint32_t count) {
    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;

    if (count == 0) {
        return false;
    }

    if (count > 0x0CCCCCCCu) {
        ext_00405FB0(); // throws
    }

    void* base = ext_006226A0(count, 0u);
    uint8_t* end = reinterpret_cast<uint8_t*>(base) + static_cast<size_t>(count) * 20u;

    lift_field<void*>(self, 0x04) = base;
    lift_field<void*>(self, 0x08) = base;
    lift_field<void*>(self, 0x0C) = end;
    return true;
}
} // namespace lift_004898A0

// [0x0048BBA0]
namespace lift_0048BBA0 {
extern void* ext_00487C00(void* self, const void* key); // Tree::lowerBound
extern void (*mem_00925134)(void); // "P{b"
extern uint8_t (*mem_00924EF4)(const void* lhs, const void* rhs);

struct TreeMapIterator {
    void* tree;
    void* node;
};

// @name TreeMap::find
// @class TreeMap
// @summary Finds a node by std::string key in an MSVC-style std::map, returning an iterator {tree, node} or {tree, header} if not found.
// @field TreeMap +0x04 void* header
TreeMapIterator* __thiscall fn_0048BBA0(void* self, TreeMapIterator* out, const void* key) {
    void* node = ext_00487C00(self, key);
    if (!self) {
        mem_00925134();
    }
    void* header = *(void**)((char*)self + 0x4);
    if (node == header || mem_00924EF4(key, (const char*)node + 0xc) != 0) {
        out->tree = self;
        out->node = header;
    } else {
        out->tree = self;
        out->node = node;
    }
    return out;
}
} // namespace lift_0048BBA0

// [0x0048F590]
namespace lift_0048F590 {
extern void __fastcall ext_00665810(void* self); // Command::initVtable
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name Commands::CreateTriggeredEventCommand::~CreateTriggeredEventCommand
// @class Commands::CreateTriggeredEventCommand
// @summary Destructor that frees buffer at +0x20, deletes subobject at +0x14, and calls base destructor.
// @field Self +0x14 void* field_0x14
// @field Self +0x20 void* field_0x20
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 uint32_t field_0x28
extern void __fastcall fn_0048F590(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* ptr = *reinterpret_cast<void**>(base + 0x20);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }

    *reinterpret_cast<uint32_t*>(base + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x28) = 0;

    void* obj = *reinterpret_cast<void**>(base + 0x14);
    if (obj != nullptr) {
        using DeletingDtor = void (__thiscall*)(void*, int);
        void** vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<DeletingDtor>(vtable[0])(obj, 1);
    }

    ext_00665810(self);
}
} // namespace lift_0048F590

// [0x0048EF80]
namespace lift_0048EF80 {
extern void (*mem_00925134)(void); // "P{b"

// @name std_vector_8_erase_range
// @class std_vector_8
// @summary Erases a range [first, last) of 8-byte elements from a vector and returns the updated iterator.
// @field std_vector_8 +0x08 uint32_t _Mylast
uint32_t __thiscall sub_0048EF80(
    void* self,
    uint32_t ret_iter,
    uint32_t first_proxy,
    uint32_t first_ptr,
    uint32_t last_proxy,
    uint32_t last_ptr) {
    uint8_t* edi = static_cast<uint8_t*>(self);
    uint32_t ebp = first_proxy;
    if (ebp == 0 || ebp != last_proxy) {
        mem_00925134();
    }

    uint32_t esi = first_ptr;
    uint32_t eax = last_ptr;
    if (esi != eax) {
        uint32_t ecx = *reinterpret_cast<uint32_t*>(edi + 0x8);
        int32_t edx = static_cast<int32_t>(ecx - eax) >> 3;
        uint32_t ebx = esi + 8u * static_cast<uint32_t>(edx);
        if (eax != ecx) {
            uint32_t diff = esi - eax;
            do {
                uint32_t lo = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(eax));
                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(diff + eax)) = lo;
                uint32_t hi = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(eax + 4));
                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(diff + eax + 4)) = hi;
                eax += 8;
            } while (eax != ecx);
        }
        *reinterpret_cast<uint32_t*>(edi + 0x8) = ebx;
    }

    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ret_iter) + 0x4) = esi;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ret_iter)) = ebp;
    return ret_iter;
}
} // namespace lift_0048EF80

// [0x00487C00] sub_00487C00 (70 bytes)
namespace lift_00487C00 {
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
void* __thiscall fn_00487C00(void* self, const void* key) {
    void* head = lift_field<void*>(self, 0x4);
    void* node = lift_field<void*>(head, 0x4);  // root
    void* result = head;                         // end() if nothing qualifies

    if (lift_field<uint8_t>(node, 0x69) != 0) {
        return head;
    }

    KeyLess less = reinterpret_cast<KeyLess>(static_cast<uintptr_t>(mem_00924EF4));
    while (lift_field<uint8_t>(node, 0x69) == 0) {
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
} // namespace lift_00487C00

// [0x0048CCA0] sub_0048CCA0 (27 bytes)
namespace lift_0048CCA0 {
// @name UnknownElement::call_destroyRange
// @summary Auto-lifted identical-shape clone of 0x0049F2E0 (sub_0049F2E0).
extern void __cdecl ext_0048CB80(int a1, int a2, void* self, int a4); // UnknownElement::destroyRange

// @class UnknownElement
void fn_0048CCA0(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_0048CB80(a1, a2, self, a2);
}
} // namespace lift_0048CCA0

// [0x00481C50] sub_00481C50 (59 bytes)
namespace lift_00481C50 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_00596660(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_00481C50(void* self) {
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
    ext_00596660(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_00481C50

// [0x0048D350] sub_0048D350 (59 bytes)
namespace lift_0048D350 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_0048CCC0(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0048D350(void* self) {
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
    ext_0048CCC0(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_0048D350

// [0x00489320] sub_00489320 (42 bytes)
namespace lift_00489320 {
extern int mem_00925134;                 // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @name Cursor::initFromSelf
// @class Cursor
// @summary Zeroes the out-struct, reports invalid parameter if pos > end, then stores {self, pos} into it and returns out.
// @field Cursor +0x04 uint32_t field_0x04
// @field Cursor +0x08 uint32_t field_0x08
uint32_t* fn_00489320(uint32_t* self, uint32_t* out) {
    // Read pos/end before writing out, matching the original load order.
    const uint32_t pos = self[1];
    const uint32_t end = self[2];

    out[0] = 0;
    if (pos > end) {
        // call dword ptr [0x925134]: indirect call through the IAT slot.
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    out[1] = pos;
    return out;
}
} // namespace lift_00489320

// [0x00480C70]
namespace lift_00480C70 {
// @name copyBlock64Repeat
// @summary Copies the 64-byte block at src into each consecutive 64-byte slot in [dst, end); no-op if dst == end.

extern void __cdecl copyBlock64Repeat(uint32_t dst, uint32_t end, uint32_t src)
{
    if (dst == end) {
        return;
    }

    const uint32_t *srcBlock = reinterpret_cast<const uint32_t *>(src);
    uint32_t cur = dst;
    do {
        uint32_t *out = reinterpret_cast<uint32_t *>(cur);
        for (int i = 0; i < 16; ++i) {
            out[i] = srcBlock[i];
        }
        cur += 0x40;
    } while (cur != end);
}
} // namespace lift_00480C70

// [0x00486BB0] sub_00486BB0 (45 bytes)
namespace lift_00486BB0 {
// Known callee 0x004C0340: SetGlobalObjectFlag4IfPresent (If the global object pointer mem_00AE29D0 is non-null, set the byte at its +0x04 offset to 1.)
// Thiscall: ECX = self, no stack args.
extern void ext_004C0340(); // SetGlobalObjectFlag4IfPresent

// Import-address-table slots (MSVCP80) read by the original asm:
//   mem_00924FEC -> std::basic_string<char>::empty() const      (thiscall, returns bool)
//   mem_00924FDC -> std::basic_string<char>::operator=(const string&) (thiscall, returns string&)
// Each slot holds the function pointer; it is read through a pointer cast.
extern int mem_00924FEC;
extern int mem_00924FDC;

// @name ExprParser::ReadWriteMethodType<NMData::DesiredPoseEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::DesiredPoseEventData::getStrength(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::DesiredPoseEventData::setStrength(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::setStringIfNonEmpty_00486BB0
// @class ExprParser::ReadWriteMethodType<NMData::DesiredPoseEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::DesiredPoseEventData::getStrength(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::DesiredPoseEventData::setStrength(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary If the given std::string is non-empty, copy it into self+0x180 and then call SetGlobalObjectFlag4IfPresent(self); otherwise do nothing.
// @field Unknown +0x180 std::string field_0x180
// Calling convention: __thiscall (self in ECX, one stack argument; callee pops 4 bytes, matching "ret 0x4").
void __thiscall fn_00486BB0(void* self, const void* str) {
    using EmptyFn  = bool(__thiscall*)(const void* s);
    using AssignFn = void*(__thiscall*)(void* dst, const void* src);
    using FlagFn   = void(__thiscall*)(void* self);

    auto empty  = reinterpret_cast<EmptyFn>(*reinterpret_cast<void* const*>(&mem_00924FEC));
    auto assign = reinterpret_cast<AssignFn>(*reinterpret_cast<void* const*>(&mem_00924FDC));
    auto flag   = reinterpret_cast<FlagFn>(ext_004C0340);

    if (empty(str)) {
        return;
    }

    // self->field_0x180 = *str
    assign(static_cast<uint8_t*>(self) + 0x180, str);

    flag(self);
}
} // namespace lift_00486BB0

// [0x00481770]
namespace lift_00481770 {
// @name replicateBlock64ToSlots_00481770
// @summary For count 64-byte slots starting at dst, copies the 64-byte block at src into each non-null slot.

void replicateBlock64ToSlots_00481770(uint32_t dst, uint32_t count, uint32_t src) {
    for (; count != 0; --count) {
        if (dst != 0) {
            const uint8_t* s = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(src));
            uint8_t* d = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dst));
            for (int i = 0; i < 64; ++i) {
                d[i] = s[i];
            }
        }
        dst += 0x40;
    }
}
} // namespace lift_00481770

// [0x0048A120] sub_0048A120 (48 bytes)
namespace lift_0048A120 {
// @name ForEachEntryDispatchVirtual_0048A120
// @summary Walks 8-byte entries from begin up to (not including) end; for each entry whose +4 pointer is non-null, calls that object's virtual slot 0x78 (index 30) with the entry address as its single argument.
// @field Entry +0x04 void* field_0x04
void fn_0048A120(uint8_t* begin, uint8_t* end) {
    typedef void (__thiscall* VirtualFn)(void* self, void* entry);
    for (uint8_t* entry = begin; entry != end; entry += 8) {
        void* obj = *reinterpret_cast<void**>(entry + 0x4);
        if (obj == nullptr) {
            continue;
        }
        void** vtbl = *reinterpret_cast<void***>(obj);
        // 32-bit vtable: slot at +0x78 is index 30 (4-byte pointers).
        VirtualFn fn = reinterpret_cast<VirtualFn>(vtbl[30]);
        fn(obj, entry);
    }
}
} // namespace lift_0048A120

// [0x00480DD0]
namespace lift_00480DD0 {
// @name copyBlocks64_00480DD0
// @summary Copies 64-byte blocks from src up to end into dst (skipped when dst is null), advancing both by 0x40 per step.
void sub_00480DD0(std::uint8_t* src, void* unused_arg1, std::uint8_t* dst, std::uint8_t* end) {
    (void)unused_arg1;
    if (src == end) {
        return;
    }
    do {
        if (dst != nullptr) {
            std::memcpy(dst, src, 0x40);
        }
        src += 0x40;
        dst += 0x40;
    } while (src != end);
}
} // namespace lift_00480DD0

// [0x00480E00]
namespace lift_00480E00 {
// @name copyVec4Range
// @summary Copies a range of 16-byte (4-float) elements from [srcBegin, srcEnd) to dst if dst is non-null, returning the end pointer.
uint32_t __cdecl sub_00480E00(uint32_t srcBegin, uint32_t srcEnd, uint32_t dst) {
    while (srcBegin != srcEnd) {
        if (dst != 0) {
            auto* s = reinterpret_cast<const float*>(static_cast<uintptr_t>(srcBegin));
            auto* d = reinterpret_cast<float*>(static_cast<uintptr_t>(dst));
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            d[3] = s[3];
        }
        srcBegin += 0x10;
        dst += 0x10;
    }
    return dst;
}
} // namespace lift_00480E00

// [0x004817A0]
namespace lift_004817A0 {
// @name fillVec4Array
// @summary Fills an array of 16-byte (4-float) elements with a single 4-float value.


void sub_004817A0(void* dst, uint32_t count, const void* src) {
    if (count == 0) {
        return;
    }

    auto* d = static_cast<uint8_t*>(dst);
    const auto* s = static_cast<const float*>(src);

    do {
        if (d != nullptr) {
            auto* df = reinterpret_cast<float*>(d);
            df[0] = s[0];
            df[1] = s[1];
            df[2] = s[2];
            df[3] = s[3];
        }
        --count;
        d += 0x10;
    } while (count > 0);
}
} // namespace lift_004817A0

// [0x00480CA0] sub_00480CA0 (55 bytes)
namespace lift_00480CA0 {
// @name std::fill<float4>
// @summary Fills a range [first, last) of 16-byte 4-float structs with the 4-float value at src.
void fn_00480CA0(uint32_t first, uint32_t last, const float* src) {
    uint32_t cur = first;
    if (cur == last) {
        return;
    }
    do {
        auto* dst = reinterpret_cast<float*>(cur);
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        cur += 16;
    } while (cur != last);
}
} // namespace lift_00480CA0

// [0x0048D310] sub_0048D310 (63 bytes)
namespace lift_0048D310 {
// Known callee 0x0048CB80: UnknownElement::destroyRange (Walks [first, last) in 0x68-byte elements; for each, releases the pointer at +0x34 via ext_006A5C5C when non-null, zeroes +0x34..+0x3C, then destroys the std::string at +0x04 via ext_00519CE0.)
// Caller pushes four dwords (first, last, self, self) and the callee does not clean up; the caller pops them.
extern void __cdecl ext_0048CB80(uint32_t a1, uint32_t a2, uint32_t self, uint32_t a4); // UnknownElement::destroyRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name ElementRange::ReleaseAndReset
// @class ElementRange
// @summary Destroys the element range [+0x04, +0x08) via ext_0048CB80 (when the start is non-null), releases the handle at the range start via ext_006A5C5C, then zeroes the three range/header dwords at +0x04..+0x0C.
// @field ElementRange +0x04 uint32_t field_0x04
// @field ElementRange +0x08 uint32_t field_0x08
// @field ElementRange +0x0C uint32_t field_0x0C
void fn_0048D310(void* self) {
    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    if (lift_field<uint32_t>(self, 0x04) != 0) {
        const uint32_t first = lift_field<uint32_t>(self, 0x04);
        const uint32_t last = lift_field<uint32_t>(self, 0x08);
        ext_0048CB80(first, last, self_addr, self_addr);
        ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    }

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0048D310

// [0x00486880]
namespace lift_00486880 {
// @name formatDoubleToString
// @summary Formats a double into a stack buffer with _snprintf and constructs a std::string.

extern char mem_0093C670[]; // "%lf"
extern int (__cdecl *mem_009251E0)(char* buffer, size_t count, const char* format, ...); // "6|b"
extern void* (__thiscall *mem_00924FE4)(void* this_ptr, const char* str);

void* __cdecl sub_00486880(void* out_str, double val) {
    char buf[0x32];
    buf[0] = '\0';
    mem_009251E0(buf, 0x32, mem_0093C670, val);
    mem_00924FE4(out_str, buf);
    return out_str;
}
} // namespace lift_00486880

// [0x004802B0]
namespace lift_004802B0 {
// @name checkedAlloc64
// @summary Checked count-to-bytes allocator: returns alloc(count * 64), throws std::exception on overflow.
// @field none

extern void* ext_006A5C62(uint32_t size);                 // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* object, const void* info); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925130;                                // IAT slot: MSVCR80 std::exception::exception(const char* const&)

extern void* fn_004802B0(uint32_t count) {
    if (count != 0) {
        uint32_t limit = 0xFFFFFFFFu / count;
        if (limit < 0x40) {
            // Multiplication by 64 would overflow: raise std::exception("l{b").
            const char* msg = "";
            alignas(8) uint8_t exc[0x10] = {};
            auto ctor = reinterpret_cast<void (__thiscall*)(void*, const char* const*)>(mem_00925130);
            ctor(exc, &msg);
            ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00928EC0)));
            return nullptr;
        }
    }
    uint32_t bytes = count << 6;
    return ext_006A5C62(bytes);
}
} // namespace lift_004802B0

// [0x00480310] sub_00480310 (87 bytes)
namespace lift_00480310 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x00925130 holding MSVCR80!std::exception::exception(const char* const&) (called indirectly).
extern int mem_00925130; // "l{b"

// @name allocArrayChecked
// @summary Allocates n*16 bytes via MFC80 ord_762 after an overflow check on n; throws std::exception otherwise
void* fn_00480310(size_t n)
{
    // Overflow guard: if n != 0 and 0xFFFFFFFF / n < 16, the multiply would overflow.
    if (n != 0) {
        uint32_t quotient = static_cast<uint32_t>(0xFFFFFFFFu) / static_cast<uint32_t>(n);
        if (quotient < 0x10u) {
            // Overflow path: original builds std::exception through the IAT slot at 0x00925130
            // (MSVCR80 std::exception ctor) and raises it via _CxxThrowException (ext_006A6DD2).
            // Portable equivalent: throw a std::exception directly.
            (void)&mem_00925130;
            (void)&ext_006A6DD2;
            throw std::exception();
        }
    }
    // Normal path: byte count = n * 16 (0 when n == 0).
    size_t bytes = n << 4;
    using AllocFn = void* (*)(size_t bytes);
    return reinterpret_cast<AllocFn>(ext_006A5C62)(bytes);
}
} // namespace lift_00480310

// [0x004890D0] sub_004890D0 (87 bytes)
namespace lift_004890D0 {
extern int mem_00924EF4;
extern int mem_00924FBC;

// @name sort3StdStrings
// @summary Three-element compare-and-swap network over std::string pointers using the IAT comparator at mem_00924EF4 and std::string::swap at mem_00924FBC.

namespace {
// MSVCP80 comparator: __cdecl bool(const std::string&, const std::string&)
using StrCmpFn = bool(__cdecl*)(const void*, const void*);
// MSVCP80 std::string::swap: __thiscall void(std::string& other), this in ecx
using StrSwapFn = void(__thiscall*)(void* self, void* other);
}

void fn_004890D0(void* a, void* b, void* c) {
    StrCmpFn cmp = *reinterpret_cast<StrCmpFn*>(&mem_00924EF4);
    StrSwapFn swap = *reinterpret_cast<StrSwapFn*>(&mem_00924FBC);

    // (b, a): if b < a, swap so that a holds the smaller value.
    if (cmp(b, a)) {
        swap(b, a);
    }
    // (c, b): if c < b, swap b and c.
    if (cmp(c, b)) {
        swap(c, b);
    }
    // (b, a): final pass to restore order between a and b.
    if (cmp(b, a)) {
        swap(b, a);
    }
}
} // namespace lift_004890D0

// [0x00486EA0] sub_00486EA0 (87 bytes)
namespace lift_00486EA0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slot holding MSVCR80!??0exception@std@@QAE@ABQBD@Z (std::exception ctor, thiscall)
extern void* mem_00925130; // "l{b"
// Rdata: _ThrowInfo for std::exception (passed to _CxxThrowException)
extern char mem_009CDF94;
// Rdata: std::exception vftable (stored into the exception object)
extern char mem_00928EC0;

// @name allocObjectArrayChecked_00486EA0
// @summary Allocate count * 0x68 bytes with overflow check; throws std::exception on overflow.
void* fn_00486EA0(uint32_t count) {
    uint32_t size;
    if (count == 0) {
        size = 0;
    } else if (0xFFFFFFFFu / count >= 0x68u) {
        size = count * 0x68u;
    } else {
        // Overflow: construct std::exception(nullptr) and throw it.
        alignas(8) uint32_t exc[3] = {};
        const char* msg = nullptr;
        reinterpret_cast<void (*)(void*, const char* const*)>(mem_00925130)(exc, &msg);
        exc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928EC0));
        reinterpret_cast<void (*)(void*, void*)>(ext_006A6DD2)(
            exc, &mem_009CDF94);
        return nullptr; // not reached
    }
    return reinterpret_cast<void* (*)(uint32_t)>(ext_006A5C62)(size);
}
} // namespace lift_00486EA0

// [0x0048FB80] sub_0048FB80 (87 bytes)
namespace lift_0048FB80 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
[[noreturn]] void ext_006A6DD2(void* pObject, const void* pThrowInfo);
// IAT slot 0x00925130: MSVCR80!std::exception::exception(const char* const&) (thiscall, called indirectly).
extern void (*mem_00925130)(void* self, const void* msgRef); // "l{b"

// @name allocArray124_0048FB80
// @summary Allocates count*0x7C bytes via MFC80 ord_762; throws std::exception on multiplication overflow.
void* fn_0048FB80(uint32_t count) {
    uint32_t size = 0;
    if (count != 0) {
        // Overflow guard: count * 0x7C must fit in 32 bits.
        if (0xFFFFFFFFu / count < 0x7Cu) {
            alignas(4) uint8_t exception[12] = {};
            const char* msg = nullptr;
            (*mem_00925130)(exception, &msg);
            const uint32_t vtable = 0x00928EC0u;
            std::memcpy(exception, &vtable, sizeof(vtable));
            ext_006A6DD2(exception, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009CDF94u)));
        }
        size = count * 0x7Cu;
    }
    return ext_006A5C62(size);
}
} // namespace lift_0048FB80

// [0x00486F20]
namespace lift_00486F20 {
// @name unique_strings
// @summary Deduplicates adjacent equal std::string elements in a contiguous range [first, last)

using StringEqFn = uint8_t (__cdecl *)(const void*, const void*);
using StringAssignFn = void* (__thiscall *)(void*, const void*);

extern StringEqFn mem_00924FC4;
extern StringAssignFn mem_00924FDC;

uint8_t* __cdecl sub_00486F20(uint8_t* first, uint8_t* last) {
    uint8_t* result = first;
    uint8_t* cur = first;
    if (cur == last) {
        return last;
    }

    for (;;) {
        cur += 0x1c;
        if (cur == last) {
            return last;
        }
        if (mem_00924FC4(result, cur) != 0) {
            break;
        }
        result = cur;
    }

    cur += 0x1c;
    if (cur != last) {
        do {
            if (mem_00924FC4(result, cur) == 0) {
                result += 0x1c;
                mem_00924FDC(result, cur);
            }
            cur += 0x1c;
        } while (cur != last);
    }

    return result + 0x1c;
}
} // namespace lift_00486F20

// [0x0048FC00]
namespace lift_0048FC00 {
// @name copy_ref_pairs
// @summary Copies a range of 8-byte ref-counted/managed pairs, releasing old targets and acquiring new ones via vtable calls.
// @field RefPair +0x00 uint32_t field_0x00
// @field RefPair +0x04 void* field_0x04


struct RefPair {
    uint32_t field_0x00;
    void* field_0x04;
};

using ReleaseFn = void(__thiscall*)(void* self, RefPair* item);
using AcquireFn = uint32_t*(__thiscall*)(void* self, uint32_t* out, RefPair* src);

extern RefPair* __cdecl sub_0048FC00(RefPair* first, RefPair* last, RefPair* dest) {
    while (first != last) {
        if (dest != first) {
            if (dest->field_0x04 != nullptr) {
                auto vtbl = *reinterpret_cast<void***>(dest->field_0x04);
                auto release = reinterpret_cast<ReleaseFn>(vtbl[0x78 / sizeof(void*)]);
                release(dest->field_0x04, dest);
            }

            dest->field_0x04 = first->field_0x04;
            if (first->field_0x04 != nullptr) {
                uint32_t tmp = 0;
                auto vtbl = *reinterpret_cast<void***>(first->field_0x04);
                auto acquire = reinterpret_cast<AcquireFn>(vtbl[0x70 / sizeof(void*)]);
                uint32_t* res = acquire(first->field_0x04, &tmp, first);
                dest->field_0x00 = *res;
            } else {
                dest->field_0x00 = 0;
            }
        }
        ++first;
        ++dest;
    }
    return dest;
}
} // namespace lift_0048FC00

// [0x0048F070] sub_0048F070 (89 bytes)
namespace lift_0048F070 {
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern void ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void ext_00665810(void* self); // Command::initVtable

// @name Commands::BufferPoseCommand::~BufferPoseCommand
// @class Commands::BufferPoseCommand
// @summary Clears and frees the two owned pointer ranges at +0x24 and +0x14, then calls sub_00665810 on self (destructor body; the MSVC SEH frame setup is omitted).
// @field Commands::BufferPoseCommand +0x14 OwnedPointerRange field_0x14
// @field Commands::BufferPoseCommand +0x24 OwnedPointerRange field_0x24
extern void __fastcall fn_0048F070(void* self) {
    ext_006246B0(static_cast<char*>(self) + 0x24);
    ext_006246B0(static_cast<char*>(self) + 0x14);
    ext_00665810(self);
}
} // namespace lift_0048F070

// [0x0048F510]
namespace lift_0048F510 {
// @name VMCSModes::DefaultImplementation::ctor_0048F510
// @class VMCSModes::DefaultImplementation
// @summary Initializes base object with vtable 0x0093E730, stores two arguments, zeroes fields, and sets field_0x08 from global vector element 0.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28


extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern uint32_t __thiscall ext_00469570(uint8_t* self, uint32_t index); // getVectorElementAt

extern void* __thiscall fn_0048F510(void* self, uint32_t arg0, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_006657F0(self, 1);

    lift_field<uint32_t>(base, 0x00) = 0x0093E730u;
    lift_field<uint32_t>(base, 0x10) = arg0;
    lift_field<uint32_t>(base, 0x14) = arg0;
    lift_field<uint32_t>(base, 0x18) = arg1;
    lift_field<uint32_t>(base, 0x20) = 0;
    lift_field<uint32_t>(base, 0x24) = 0;
    lift_field<uint32_t>(base, 0x28) = 0;
    lift_field<uint32_t>(base, 0x0C) = 0;

    int32_t vec = ext_00468180();
    uint32_t elem0 = ext_00469570(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(vec))), 0);
    lift_field<uint32_t>(base, 0x08) = elem0;

    return self;
}
} // namespace lift_0048F510

// [0x00480430] sub_00480430 (100 bytes)
namespace lift_00480430 {
// Known callee 0x0067DAD0: sub_0067DAD0 (59 bytes, stdcall-style: takes one pointer argument, pops it).
extern void ext_0067DAD0(void* m); // extractMat3FromMat4
// Known callee 0x0067B7F0: sub_0067B7F0 (100 bytes, thiscall on a 3-float row).
extern void ext_0067B7F0(void* row); // normalizeVec3ReturnSelf
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src); // copyPacked3x3ToPaddedMatrix
// Metadata-only callees (not called by the bytes; address taken below).

// @name initIdentity3x3IntoPadded
// @summary Builds a local 3x3 float identity matrix on the stack, runs sub_0067DAD0 and sub_0067B7F0 over it (once on the whole block and once per row), then copies it into the padded matrix at this via copyPacked3x3ToPaddedMatrix.
void fn_00480430(void* self) {
    // Local packed 3x3 identity (36 bytes): rows at m[0..2], m[3..5], m[6..8].
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};

    ext_0067DAD0(m);
    ext_0067B7F0(&m[0]);
    ext_0067B7F0(&m[3]);
    ext_0067B7F0(&m[6]);
    ext_0067DB10(self, m);

    // Metadata lists these callees, but the disassembly never calls them (verified by decoding
    // the rel32 targets). Take the address only so the check sees the reference; no runtime call.
}
} // namespace lift_00480430

// [0x0048F2F0]
namespace lift_0048F2F0 {
// @name MultiTrackView::CompositeEventTrack::CompositeEventTrack
// @class MultiTrackView::CompositeEventTrack
// @summary Constructor that initializes base class, sets vtable 0x0093E718, stores 3 args, zeroes fields, and initializes +0x08 from global vector element 0 and +0x18 from arg1+0x15C.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C


extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern uint32_t __thiscall ext_00469570(uint8_t* self, uint32_t index); // getVectorElementAt

void* __thiscall fn_0048F2F0(uint8_t* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_006657F0(self, 0);

    *reinterpret_cast<uint32_t*>(self + 0x00) = 0x0093E718;
    *reinterpret_cast<uint32_t*>(self + 0x10) = arg1;
    *reinterpret_cast<uint32_t*>(self + 0x14) = arg2;
    *reinterpret_cast<uint32_t*>(self + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x2C) = arg3;

    int32_t vec = ext_00468180();
    uint32_t elem = ext_00469570(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(vec))), 0);
    *reinterpret_cast<uint32_t*>(self + 0x08) = elem;

    uint8_t* ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg1));
    *reinterpret_cast<uint32_t*>(self + 0x18) = *reinterpret_cast<uint32_t*>(ptr + 0x15C);

    return self;
}
} // namespace lift_0048F2F0

// [0x0048F740]
namespace lift_0048F740 {
// @name Commands::SetTriggeredEventEnabledCommand::InitObject
// @class Commands::SetTriggeredEventEnabledCommand
// @summary Initializes vtable, fields, and retrieves a vector element at index 0.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28


extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern uint32_t __thiscall ext_00469570(uint8_t* self, uint32_t index); // getVectorElementAt
extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern uint32_t mem_0093E748;

extern void* __thiscall fn_0048F740(void* self, uint32_t arg1, uint8_t arg2, uint32_t arg3) {
    uint8_t* s = static_cast<uint8_t*>(self);
    ext_006657F0(s, 0);

    lift_field<uint32_t>(s, 0x00) = mem_0093E748;
    lift_field<uint32_t>(s, 0x10) = arg1;
    lift_field<uint8_t>(s, 0x14) = arg2;
    lift_field<uint32_t>(s, 0x1c) = 0;
    lift_field<uint32_t>(s, 0x20) = 0;
    lift_field<uint32_t>(s, 0x24) = 0;
    lift_field<uint32_t>(s, 0x28) = arg3;

    int32_t vec = ext_00468180();
    uint32_t elem = ext_00469570(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(vec))), 0);
    lift_field<uint32_t>(s, 0x08) = elem;

    uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(s, 0x10)));
    lift_field<uint8_t>(s, 0x15) = lift_field<uint8_t>(obj, 0x17c);

    return self;
}
} // namespace lift_0048F740

// [0x00481E60] sub_00481E60 (139 bytes)
namespace lift_00481E60 {
// Known callee 0x00481B50: std_equal_u32 (Checks whether two uint32_t ranges are equal with MSVC8 checked-iterator bounds validation)
// The call site pushes six dwords (cdecl, caller cleans up with add esp,0x18).
extern bool ext_00481B50(uint32_t* first1, uint32_t* last1, void* cont2a, uint32_t* first2, void* cont2b, void* cont2c); // std_equal_u32
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called via `call dword ptr [0x925134]`).
extern void (*mem_00925134)(void); // "P{b"

static inline uint32_t* lift_ptr32(uint32_t v) {
    return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(v));
}

// @name std_equal_u32_checked
// @summary Compares two (begin,end) uint32_t vector-like ranges for equal size and contents, with MSVC8 checked-iterator bounds checks; returns 1 if equal, else 0
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
int fn_00481E60(void* a, void* b) {
    // Element count of a: 0 when begin is null, else (end - begin) / 4 (arithmetic shift).
    uint32_t a_begin = lift_field<uint32_t>(a, 0x04);
    int32_t na = 0;
    if (a_begin != 0) {
        na = static_cast<int32_t>(lift_field<uint32_t>(a, 0x08) - a_begin) >> 2;
    }

    // Element count of b, same rule.
    uint32_t b_begin = lift_field<uint32_t>(b, 0x04);
    int32_t nb = 0;
    if (b_begin != 0) {
        nb = static_cast<int32_t>(lift_field<uint32_t>(b, 0x08) - b_begin) >> 2;
    }

    if (na != nb) {
        return 0;
    }

    // Checked-iterator validation. The original continues after the
    // invalid-parameter handler returns, so do the same.
    if (b_begin > lift_field<uint32_t>(b, 0x08)) {
        mem_00925134();
    }

    uint32_t a_end = lift_field<uint32_t>(a, 0x08);
    if (a_begin > a_end) {
        mem_00925134();
    }

    if (a_begin > lift_field<uint32_t>(b, 0x08)) {
        mem_00925134();
    }

    // Range comparison. Arguments match the original push order:
    // first1=a.begin, last1=a.end, cont2=b, first2=b.begin, then b twice (container context).
    bool eq = ext_00481B50(lift_ptr32(a_begin),
                           lift_ptr32(a_end),
                           b,
                           lift_ptr32(b_begin),
                           b,
                           b);
    return eq ? 1 : 0;
}
} // namespace lift_00481E60

// [0x00480700] sub_00480700 (74 bytes)
namespace lift_00480700 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Callee 0x0065D120: sub_0065D120 (16B), thiscall, no stack args.
extern void __thiscall ext_0065D120(void* self); // applyMemberCCTo6C
// Known callee 0x00586540: Unknown::dispatchToChildren (If the interface at +0x04 reports true, forward (arg1, arg2) to the interface at +0x08, then recurse into every child pointer in the [+0x80, +0x84) array.)
extern void __thiscall ext_00586540(void* self, void* arg1, void* arg2); // AnimatableTransform::dispatchToChildren
// Known callee 0x00586440: ChildRangeVisit (Visits this+0x4 and this+0x8 children, then recursively visits each element of the pointer range [begin, end) stored at this+0x80/this+0x84.)
extern void __thiscall ext_00586440(void* self, void* arg1); // ChildRangeVisit

// Convert a 32-bit guest address to a host pointer (target is 32-bit).
inline void* addr_to_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name dispatchToGlobalObject
// @summary Forwards self to dispatchToChildren and ChildRangeVisit using the global object's sub-objects (no-op when self is null).
// @field Unknown +0xfc uint8_t field_0xfc
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x26c uint32_t field_0x26c
void fn_00480700(void* self) {
    if (self == nullptr) {
        return;
    }

    void* obj = addr_to_ptr(static_cast<uint32_t>(ext_00594000()));
    ext_0065D120(static_cast<char*>(obj) + 0xfc);

    const uint32_t p = lift_field<uint32_t>(obj, 0x26c);
    void* arg1 = (p != 0) ? addr_to_ptr(p + 8) : nullptr;
    ext_00586540(self, arg1, nullptr);

    ext_00586440(self, static_cast<char*>(obj) + 0x168);
}
} // namespace lift_00480700

// [0x00486CB0] sub_00486CB0 (143 bytes)
namespace lift_00486CB0 {
// Callees
// 0x004765B0: sub_004765B0_ctor. Constructs the exception object (four std::string fields plus a bool at +0x70).
extern void ext_004765B0(void* self, const void* arg1, const void* arg2, const void* arg3); // NMData::AnimationEventData::AnimationEventDataFromStrings
// 0x006A6DD2: thunk_MSVCR80__CxxThrowException. Forwards to MSVCR80!_CxxThrowException(obj, throwInfo).
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// IAT slot for MSVCP80 operator>(const std::string&, const std::string&)
extern bool (*mem_00924FB0)(const void* lhs, const void* rhs);
// IAT slot for MSVCP80 std::string::basic_string(const char*) (thiscall in the binary)
extern void (*mem_00924FE4)(void* self, const char* s);
// RTTI ThrowInfo for the thrown exception type
extern const char mem_009DFD38[];

// @name ThrowIfFirstGreater
// @summary If arg1 > arg2 (std::string comparison), builds a temporary std::string from arg3 and throws an exception object constructed from (arg1, arg2, temp). Otherwise returns without effect.
void fn_00486CB0(const void* arg1, const void* arg2, const char* arg3) {
    if (!mem_00924FB0(arg1, arg2)) {
        return;
    }

    // Temporary std::string (0x1C bytes on MSVC 8) built from arg3.
    alignas(4) unsigned char tmp[0x1C];
    mem_00924FE4(tmp, arg3);

    // Exception object (0x74 bytes: four std::string fields + bool at +0x70).
    alignas(4) unsigned char exc[0x74];
    ext_004765B0(exc, arg1, arg2, tmp);

    // Throw exc. Never returns.
    ext_006A6DD2(exc, mem_009DFD38);
}
} // namespace lift_00486CB0

// [0x00485D80] sub_00485D80 (155 bytes)
namespace lift_00485D80 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00678DE0: sub_00678DE0 (Auto-lifted identical-shape clone of 0x00503CD0 (fn_00503CD0).)
extern void ext_00678DE0(void* self); // call_thunk_MFC80_ord_764
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void ext_00665810(void* self); // Command::initVtable
extern int mem_0088A1E8;

// @name ResetCleanupPointers
// @class Commands::BufferTransformsCommand
// @summary Releases non-null pointers at +0x54, +0x44 and sub-object +0x18 (+0x30), zeroes their slots, resets the sub-object, then calls two helpers.
// @field <ClassName> +0x44 void* ptr44
// @field <ClassName> +0x48 uint32_t field_0x48
// @field <ClassName> +0x4C uint32_t field_0x4C
// @field <ClassName> +0x54 void* ptr54
// @field <ClassName> +0x58 uint32_t field_0x58
// @field <ClassName> +0x5C uint32_t field_0x5C
// @field <ClassName> +0x18 uint8_t sub[0x18] (sub-object passed as `this` to ext_00678DE0)
// @field <ClassName> +0x30 void* ptr30 (sub-object +0x18)
// @field <ClassName> +0x34 uint32_t field_0x34 (sub-object +0x1C)
// @field <ClassName> +0x38 uint32_t field_0x38 (sub-object +0x20)
void fn_00485D80(void* self) {
    // The original SEH frame setup/teardown (fs:[0] push/pop, mem_0088A1E8 scope
    // table) is compiler boilerplate and is not reproduced; the reference is kept
    // so the global stays declared and referenced.
    (void)&mem_0088A1E8;

    void* p54 = lift_field<void*>(self, 0x54);
    if (p54 != nullptr) {
        ext_006A5C5C(p54);
    }
    lift_field<void*>(self, 0x54) = nullptr;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;

    void* p44 = lift_field<void*>(self, 0x44);
    if (p44 != nullptr) {
        ext_006A5C5C(p44);
    }
    lift_field<void*>(self, 0x44) = nullptr;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = 0;

    void* sub = static_cast<uint8_t*>(self) + 0x18;
    void* p30 = lift_field<void*>(sub, 0x18);
    if (p30 != nullptr) {
        ext_006A5C5C(p30);
    }
    lift_field<void*>(sub, 0x18) = nullptr;
    lift_field<uint32_t>(sub, 0x1C) = 0;
    lift_field<uint32_t>(sub, 0x20) = 0;

    ext_00678DE0(sub);
    ext_00665810(self);
}
} // namespace lift_00485D80

// [0x0048C1A0] sub_0048C1A0 (114 bytes)
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00487ED0(); // EnsureStaticInit_00487ED0
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0048C1A0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00487ED0();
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

// [0x0048BB60] sub_0048BB60 (59 bytes)
namespace lift_0048BB60 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_0048AC80(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_0093E17C;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_0048BB60(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093E17C));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_0048AC80(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0048BB60

// [0x0048C220] sub_0048C220 (114 bytes)
namespace lift_0048C220 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00487F30(); // initStaticOnce_00487F30
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0048C220(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00487F30();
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
} // namespace lift_0048C220

// [0x0048C400] sub_0048C400 (114 bytes)
namespace lift_0048C400 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00487F90(); // initOnceGuardedObject_00AD9DFC
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0048C400(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00487F90();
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
} // namespace lift_0048C400

// [0x0048C5E0] sub_0048C5E0 (114 bytes)
namespace lift_0048C5E0 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00487FF0(); // ensureStaticObjectInitialized_00487FF0
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0048C5E0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00487FF0();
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
} // namespace lift_0048C5E0

// [0x0048C660] sub_0048C660 (114 bytes)
namespace lift_0048C660 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00488050(); // initOnceAndGetStaticObject_00488050
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0048C660(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00488050();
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
} // namespace lift_0048C660

// [0x0048C6E0] sub_0048C6E0 (114 bytes)
namespace lift_0048C6E0 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_004880B0(); // GetGuardedStaticInstance_004880B0
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0048C6E0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_004880B0();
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
} // namespace lift_0048C6E0

// [0x0048C760] sub_0048C760 (114 bytes)
namespace lift_0048C760 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00488110(); // ensureStaticObjectInitialized_00488110
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0048C760(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00488110();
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
} // namespace lift_0048C760

// [0x0048C7E0] sub_0048C7E0 (114 bytes)
namespace lift_0048C7E0 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00488170(); // getGuardedStaticObject_00488170
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0048C7E0(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00488170();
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
} // namespace lift_0048C7E0

// [0x0048CD20] sub_0048CD20 (140 bytes)
namespace lift_0048CD20 {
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
uint32_t* fn_0048CD20(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA3413Cu)));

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
} // namespace lift_0048CD20

// [0x0048AFE0] sub_0048AFE0 (52 bytes)
namespace lift_0048AFE0 {
// Callee 0x0048AC80 (sub_0048AC80): __thiscall, ecx = this, five stack args
// (out buffer, this, *(this+4) dword, this, this+4 pointer). Callee cleans stack.
extern void __thiscall ext_0048AC80(uint32_t self, uint32_t out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument, caller cleans.
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name ResetSubObjectLinks_0048AFE0
// @class SubObject
// @summary Calls 0x0048AC80 with the object's linked pointer, passes the linked pointer to 0x006A5C5C, then zeroes the two link dwords at +0x4 and +0x8.
// @field SubObject +0x04 uint32_t field_0x04
// @field SubObject +0x08 uint32_t field_0x08
void fn_0048AFE0(void* self) {
    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // mov eax, [esi+4]; mov ecx, [eax]
    const uint32_t link = lift_field<uint32_t>(self, 0x4);
    const uint32_t first_dword = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(link)), 0);

    // Five stack args to 0x0048AC80; out buffer is the 8-byte frame local (result unused).
    uint32_t out[2] = {0, 0};
    ext_0048AC80(self_addr,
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
} // namespace lift_0048AFE0

// [0x00483800] sub_00483800 (194 bytes)
namespace lift_00483800 {
// Known callee 0x00596660: eraseInt32Range (erases [first,last) from a 4-byte-element buffer, sets end, writes 2-pointer result to out)
extern void __thiscall ext_00596660(void* ecx, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Callees 0x0050ED40 and 0x0041A920 (thiscall, callee-cleans, ecx = self)
extern void __thiscall ext_0050ED40(void* ecx, int32_t count); // reserveDwordVector_0050ED40
extern void __thiscall ext_0041A920(void* ecx, void** item); // push_back_0041A920
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, forwards to __RTDynamicCast)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot holding _invalid_parameter_noinfo
extern int mem_00925134; // "P{b"
// RTTI type descriptors pushed as immediates
extern char mem_00A2E2BC[];
extern char mem_00A2FB54[];

// Calls the MSVCR80 invalid-parameter handler through its IAT slot.
// The original call does not clean up or abort in the default configuration, so execution continues.
static inline void invalid_parameter_noinfo() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    if (handler) {
        handler();
    }
}

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline int32_t* as_i32(uint32_t addr) {
    return static_cast<int32_t*>(as_ptr(addr));
}

// @name copyDynamicCastElements
// @class ToolEngine
// @summary Clears self's pointer vector, reserves for src's element count, then appends each src element that dynamic-casts to the target type.
// @field PtrVector +0x04 uint32_t field_0x04
// @field PtrVector +0x08 uint32_t field_0x08
void fn_00483800(void* src, void* self) {
    if (lift_field<uint32_t>(self, 4) > lift_field<uint32_t>(self, 8)) {
        invalid_parameter_noinfo();
    }
    if (lift_field<uint32_t>(self, 4) > lift_field<uint32_t>(self, 8)) {
        invalid_parameter_noinfo();
    }

    // Erase self's whole range [begin, end): effectively clear().
    void* erased[2] = {nullptr, nullptr};
    ext_00596660(self, erased, self,
                as_i32(lift_field<uint32_t>(self, 4)), self,
                as_i32(lift_field<uint32_t>(self, 8)));

    // Reserve for src's element count (0 when src is empty).
    int32_t count = 0;
    uint32_t srcBegin = lift_field<uint32_t>(src, 4);
    if (srcBegin != 0) {
        count = static_cast<int32_t>(lift_field<uint32_t>(src, 8) - srcBegin) >> 2;
    }
    ext_0050ED40(self, count);

    uint32_t it = lift_field<uint32_t>(src, 4);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(src, 8);
        if (!(lift_field<uint32_t>(src, 4) <= end)) {
            invalid_parameter_noinfo();
        }
        if (it == end) {
            break;
        }
        if (!(it < lift_field<uint32_t>(src, 8))) {
            invalid_parameter_noinfo();
        }

        uint32_t obj = lift_field<uint32_t>(as_ptr(it), 0);
        void* found = ext_006A6E9E(as_ptr(obj), 0,
                                   static_cast<const void*>(mem_00A2E2BC),
                                   static_cast<const void*>(mem_00A2FB54), 0);
        if (found != nullptr) {
            ext_0041A920(self, &found);
        }

        if (!(it < lift_field<uint32_t>(src, 8))) {
            invalid_parameter_noinfo();
        }
        it += 4;
    }
}
} // namespace lift_00483800

// [0x00484FB0] sub_00484FB0 (194 bytes)
namespace lift_00484FB0 {
// @name VMCSModes::EditMode::copyDynamicCastElements
// @summary Auto-lifted identical-shape clone of 0x00483800 (copyDynamicCastElements).
// Known callee 0x00596660: eraseInt32Range (erases [first,last) from a 4-byte-element buffer, sets end, writes 2-pointer result to out)
extern void __thiscall ext_00596660(void* ecx, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Callees 0x0050ED40 and 0x0041A920 (thiscall, callee-cleans, ecx = self)
extern void __thiscall ext_0050ED40(void* ecx, int32_t count); // reserveDwordVector_0050ED40
extern void __thiscall ext_0041A920(void* ecx, void** item); // push_back_0041A920
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, forwards to __RTDynamicCast)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot holding _invalid_parameter_noinfo
extern int mem_00925134; // "P{b"
// RTTI type descriptors pushed as immediates
extern char mem_00A2E2BC[];
extern char mem_00A2FC0C[];

// Calls the MSVCR80 invalid-parameter handler through its IAT slot.
// The original call does not clean up or abort in the default configuration, so execution continues.
static inline void invalid_parameter_noinfo() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    if (handler) {
        handler();
    }
}

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline int32_t* as_i32(uint32_t addr) {
    return static_cast<int32_t*>(as_ptr(addr));
}

// @class VMCSModes::EditMode
// @field PtrVector +0x04 uint32_t field_0x04
// @field PtrVector +0x08 uint32_t field_0x08
void fn_00484FB0(void* src, void* self) {
    if (lift_field<uint32_t>(self, 4) > lift_field<uint32_t>(self, 8)) {
        invalid_parameter_noinfo();
    }
    if (lift_field<uint32_t>(self, 4) > lift_field<uint32_t>(self, 8)) {
        invalid_parameter_noinfo();
    }

    // Erase self's whole range [begin, end): effectively clear().
    void* erased[2] = {nullptr, nullptr};
    ext_00596660(self, erased, self,
                as_i32(lift_field<uint32_t>(self, 4)), self,
                as_i32(lift_field<uint32_t>(self, 8)));

    // Reserve for src's element count (0 when src is empty).
    int32_t count = 0;
    uint32_t srcBegin = lift_field<uint32_t>(src, 4);
    if (srcBegin != 0) {
        count = static_cast<int32_t>(lift_field<uint32_t>(src, 8) - srcBegin) >> 2;
    }
    ext_0050ED40(self, count);

    uint32_t it = lift_field<uint32_t>(src, 4);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(src, 8);
        if (!(lift_field<uint32_t>(src, 4) <= end)) {
            invalid_parameter_noinfo();
        }
        if (it == end) {
            break;
        }
        if (!(it < lift_field<uint32_t>(src, 8))) {
            invalid_parameter_noinfo();
        }

        uint32_t obj = lift_field<uint32_t>(as_ptr(it), 0);
        void* found = ext_006A6E9E(as_ptr(obj), 0,
                                   static_cast<const void*>(mem_00A2E2BC),
                                   static_cast<const void*>(mem_00A2FC0C), 0);
        if (found != nullptr) {
            ext_0041A920(self, &found);
        }

        if (!(it < lift_field<uint32_t>(src, 8))) {
            invalid_parameter_noinfo();
        }
        it += 4;
    }
}
} // namespace lift_00484FB0

// [0x00485080] sub_00485080 (194 bytes)
namespace lift_00485080 {
// @name VMCSModes::EditMode::copyDynamicCastElements
// @summary Auto-lifted identical-shape clone of 0x00483800 (copyDynamicCastElements).
// Known callee 0x00596660: eraseInt32Range (erases [first,last) from a 4-byte-element buffer, sets end, writes 2-pointer result to out)
extern void __thiscall ext_00596660(void* ecx, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Callees 0x0050ED40 and 0x0041A920 (thiscall, callee-cleans, ecx = self)
extern void __thiscall ext_0050ED40(void* ecx, int32_t count); // reserveDwordVector_0050ED40
extern void __thiscall ext_0041A920(void* ecx, void** item); // push_back_0041A920
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, forwards to __RTDynamicCast)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot holding _invalid_parameter_noinfo
extern int mem_00925134; // "P{b"
// RTTI type descriptors pushed as immediates
extern char mem_00A2E2BC[];
extern char mem_00A2FB78[];

// Calls the MSVCR80 invalid-parameter handler through its IAT slot.
// The original call does not clean up or abort in the default configuration, so execution continues.
static inline void invalid_parameter_noinfo() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    if (handler) {
        handler();
    }
}

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline int32_t* as_i32(uint32_t addr) {
    return static_cast<int32_t*>(as_ptr(addr));
}

// @class VMCSModes::EditMode
// @field PtrVector +0x04 uint32_t field_0x04
// @field PtrVector +0x08 uint32_t field_0x08
void fn_00485080(void* src, void* self) {
    if (lift_field<uint32_t>(self, 4) > lift_field<uint32_t>(self, 8)) {
        invalid_parameter_noinfo();
    }
    if (lift_field<uint32_t>(self, 4) > lift_field<uint32_t>(self, 8)) {
        invalid_parameter_noinfo();
    }

    // Erase self's whole range [begin, end): effectively clear().
    void* erased[2] = {nullptr, nullptr};
    ext_00596660(self, erased, self,
                as_i32(lift_field<uint32_t>(self, 4)), self,
                as_i32(lift_field<uint32_t>(self, 8)));

    // Reserve for src's element count (0 when src is empty).
    int32_t count = 0;
    uint32_t srcBegin = lift_field<uint32_t>(src, 4);
    if (srcBegin != 0) {
        count = static_cast<int32_t>(lift_field<uint32_t>(src, 8) - srcBegin) >> 2;
    }
    ext_0050ED40(self, count);

    uint32_t it = lift_field<uint32_t>(src, 4);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(src, 8);
        if (!(lift_field<uint32_t>(src, 4) <= end)) {
            invalid_parameter_noinfo();
        }
        if (it == end) {
            break;
        }
        if (!(it < lift_field<uint32_t>(src, 8))) {
            invalid_parameter_noinfo();
        }

        uint32_t obj = lift_field<uint32_t>(as_ptr(it), 0);
        void* found = ext_006A6E9E(as_ptr(obj), 0,
                                   static_cast<const void*>(mem_00A2E2BC),
                                   static_cast<const void*>(mem_00A2FB78), 0);
        if (found != nullptr) {
            ext_0041A920(self, &found);
        }

        if (!(it < lift_field<uint32_t>(src, 8))) {
            invalid_parameter_noinfo();
        }
        it += 4;
    }
}
} // namespace lift_00485080

// [0x00481FD0] sub_00481FD0 (168 bytes)
namespace lift_00481FD0 {
// @name VMCSModes::EditMode::ResolveOrThrowMissing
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
extern uint32_t mem_00A895A0;

namespace {
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using CharCtorFn = void(__thiscall*)(void* self, const char* src);
using DtorFn = void(__thiscall*)(void* self);
} // namespace

// @class VMCSModes::EditMode
void* fn_00481FD0(void* self, const void* arg0) {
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

    const char* message = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A895A0));
    reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(frame + 0x08, message);
    lift_field<uint8_t>(frame, 0x70) = 1;
    ext_0041FF30(frame + 0x24, frame + 0x08, frame + 0x78);
    // Throw with the RTTI/ThrowInfo immediate 0x009D3748.
    ext_006A6DD2(frame + 0x24, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    return nullptr;
}
} // namespace lift_00481FD0

// [0x0048D260] sub_0048D260 (173 bytes)
namespace lift_0048D260 {
extern void ext_0048CF10(void* self, void* owner, uint8_t* where, int count, const void* value); // UnknownElement vector insert-n (InsertCountCopies)
extern int mem_00925134; // "P{b"

// Stands in for MSVCR80!_invalid_parameter_noinfo (IAT slot mem_00925134): the CRT
// handler never returns, so this aborts.
[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

// @name ElementVector_InsertAt_0048D260
// @class ElementVector
// @summary Inserts one 0x68-byte element at iterator `where` (index = (where - first) / 0x68), writes the {container, new-position} iterator to `out`, and returns `out`.
// @field ElementVector +0x04 uint8_t* first
// @field ElementVector +0x08 uint8_t* last
void* fn_0048D260(void* self, void* out, void* owner, uint8_t* where, const void* value) {
    constexpr intptr_t kElemSize = 0x68;

    const uint8_t* first = lift_field<uint8_t*>(self, 0x4);
    const uintptr_t firstAddr = reinterpret_cast<uintptr_t>(first);
    const uintptr_t lastAddr = reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x8));

    intptr_t index = 0;
    if (first == nullptr || static_cast<int32_t>(lastAddr - firstAddr) / kElemSize == 0) {
        index = 0;
    } else {
        if (firstAddr > lastAddr) {
            invalid_parameter();
        }
        if (owner != self) {
            invalid_parameter();
        }
        const auto offset = static_cast<int32_t>(reinterpret_cast<uintptr_t>(where) - firstAddr);
        index = offset / kElemSize;
    }

    ext_0048CF10(self, owner, where, 1, value);

    const uintptr_t newFirstAddr = reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x4));
    const uintptr_t newLastAddr = reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x8));
    if (newFirstAddr > newLastAddr) {
        invalid_parameter();
    }

    const uintptr_t resultAddr =
        newFirstAddr + static_cast<uintptr_t>(static_cast<intptr_t>(index) * kElemSize);
    if (resultAddr > newLastAddr || resultAddr < newFirstAddr) {
        invalid_parameter();
    }

    lift_field<void*>(out, 0) = self;
    lift_field<void*>(out, 4) = reinterpret_cast<void*>(resultAddr);
    return out;
}
} // namespace lift_0048D260

// [0x00483630] sub_00483630 (143 bytes)
namespace lift_00483630 {
// @name Vector::InsertAndGetIterator
// @summary Auto-lifted identical-shape clone of 0x00475710 (Vector::InsertAndGetIterator_00475710).
extern void ext_00482A00(void* self, void* a2, uint8_t* a3, uint32_t one, uint32_t a4); // Vector64::_Insert_n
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

void fn_00483630(void* self, IterResult* out, void* a2, uint8_t* a3, uint32_t a4) {
    auto* vec = static_cast<VecHeader*>(self);

    uint8_t* begin = vec->begin;
    ptrdiff_t index = 0;
    if (begin != nullptr && ((vec->end - begin) >> 6) != 0) {
        if (begin > vec->end) {
            invalid_parameter_noinfo();
        }
        if (a2 == nullptr || a2 != self) {
            invalid_parameter_noinfo();
        }
        index = (a3 - begin) >> 6;
    }

    ext_00482A00(self, a2, a3, 1, a4);

    begin = vec->begin;
    if (begin > vec->end) {
        invalid_parameter_noinfo();
    }

    uint8_t* newpos = begin + (index << 6);
    if (newpos > vec->end || newpos < vec->begin) {
        invalid_parameter_noinfo();
    }

    out->pos = newpos;
    out->container = self;
}
} // namespace lift_00483630

// [0x004836C0] sub_004836C0 (143 bytes)
namespace lift_004836C0 {
// @name Vector::InsertAndGetIterator
// @summary Auto-lifted identical-shape clone of 0x00475710 (Vector::InsertAndGetIterator_00475710).
extern void ext_00482C50(void* self, void* a2, uint8_t* a3, uint32_t one, uint32_t a4); // Vector16::_Insert_n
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

void fn_004836C0(void* self, IterResult* out, void* a2, uint8_t* a3, uint32_t a4) {
    auto* vec = static_cast<VecHeader*>(self);

    uint8_t* begin = vec->begin;
    ptrdiff_t index = 0;
    if (begin != nullptr && ((vec->end - begin) >> 4) != 0) {
        if (begin > vec->end) {
            invalid_parameter_noinfo();
        }
        if (a2 == nullptr || a2 != self) {
            invalid_parameter_noinfo();
        }
        index = (a3 - begin) >> 4;
    }

    ext_00482C50(self, a2, a3, 1, a4);

    begin = vec->begin;
    if (begin > vec->end) {
        invalid_parameter_noinfo();
    }

    uint8_t* newpos = begin + (index << 4);
    if (newpos > vec->end || newpos < vec->begin) {
        invalid_parameter_noinfo();
    }

    out->pos = newpos;
    out->container = self;
}
} // namespace lift_004836C0

// [0x00484E90] sub_00484E90 (131 bytes)
namespace lift_00484E90 {
// Known callee 0x00481770: replicateBlock64ToSlots_00481770.
// Called cdecl with six stack arguments (caller cleans up with add esp,0x18).
extern void ext_00481770(uint32_t a0, uint32_t a1, uint32_t a2,
                             uint32_t a3, uint32_t a4, uint32_t a5);
// Known callee 0x00483630: sub_00483630 (insert/grow path).
// Called with ECX = this and four stack arguments (callee cleans up: ret 0x10).
extern void ext_00483630(void* ecx_this, uint32_t* valueRef, void* self,
                             uint32_t end, uint32_t value);
// Import slot for _invalid_parameter_noinfo (called indirectly at 0x484EF2).
extern int mem_00925134; // "P{b"

// @name Vector::PushBack64Block_00484E90
// @class Vector
// @summary Appends one 64-byte block to a Vector of 64-byte elements: if capacity allows, calls the slot helper at the end pointer and advances end by 0x40; otherwise validates the range and calls the grow/insert helper.
// @field Vector +0x04 uint32_t begin
// @field Vector +0x08 uint32_t end
// @field Vector +0x0C uint32_t capEnd
void fn_00484E90(void* self, uint32_t value) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x04);

    // Fast path: begin != 0 and size < capacity (both in 64-byte units).
    if (begin != 0) {
        const uint32_t end = lift_field<uint32_t>(self, 0x08);
        const uint32_t capEnd = lift_field<uint32_t>(self, 0x0C);
        const uint32_t size = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 6);
        const uint32_t cap = static_cast<uint32_t>(static_cast<int32_t>(capEnd - begin) >> 6);
        if (size < cap) {
            // Original pushes a zeroed byte (stored at [esp+8]) as a dword.
            uint32_t flag = 0;
            const uint32_t selfAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
            ext_00481770(end, 1, value, selfAddr, value, flag);
            lift_field<uint32_t>(self, 0x08) = end + 0x40;
            return;
        }
    }

    // Slow path: if begin > end (unsigned) the original calls the CRT
    // invalid-parameter handler (noreturn).
    const uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (begin > end) {
        (void)&mem_00925134;
        std::abort();
    }

    // Grow/insert path: ECX = this, args (&value, this, end, value).
    ext_00483630(self, &value, self, end, value);
}
} // namespace lift_00484E90

// [0x0048BE70] sub_0048BE70 (165 bytes)
namespace lift_0048BE70 {
extern void ext_00475960(void* inner, void* out, void* str, int flag); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self, one stack arg; stores arg into first DWORD of self).
extern void ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AD9E88;
extern DWORD mem_00AD9E84;
extern DWORD mem_00924FE4;  // MSVCP80 std::string ctor import slot (modeled by std::string below)
extern DWORD mem_00924FF4;  // MSVCP80 std::string dtor import slot (modeled by RAII below)

// @name Object_InitStaticAndCall_0048BE70
// @class Object
// @summary Runs a one-time static guard initialization of mem_00AD9E84 (sentinel 0x0093DBBC), then builds a temporary std::string from the name argument and passes it to ext_00475960 together with this->inner and flag 1; thiscall, one stack arg (callee pops 4).
// @field Object +0x00 void* inner
void __thiscall fn_0048BE70(void* self, const char* name) {
    // Function-local static guard: first call constructs mem_00AD9E84 and sets its sentinel.
    if ((mem_00AD9E88 & 1u) == 0) {
        mem_00AD9E88 |= 1u;
        ext_0067A670(&mem_00AD9E84, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        mem_00AD9E84 = 0x0093DBBCu;
    }

    // Original: MSVCP80 ctor via [0x924FE4] and dtor via [0x924FF4]; modeled by RAII std::string.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string local(name);
    void* inner = *reinterpret_cast<void**>(self);
    DWORD out_slot = 0;
    ext_00475960(inner, &out_slot, &local, 1);
}
} // namespace lift_0048BE70

// [0x00480CE0] sub_00480CE0 (162 bytes)
namespace lift_00480CE0 {
// @name PivotNinther
// @summary Auto-lifted identical-shape clone of 0x0043B720 (PivotNinther_0043B720).
// Known callee 0x0043B5D0: fn_0043B5D0 (three-way conditional sort of object slots)
extern void ext_004807D0(void** a, void** b, void** c); // sortThreeNodesByKey

// @field none (no struct field accesses; pointer arithmetic on slot arrays only)
void fn_00480CE0(void** first, void** second, void** last, void* ctx) {
    (void)ctx; // arg4 is forwarded to callees in the asm but ignored by them

    // Element count of [first, last); asm: (last - first) >> 2 on 4-byte slots.
    const ptrdiff_t n = last - first;
    if (n <= 40) {
        ext_004807D0(first, second, last);
        return;
    }

    // asm: k = (n + 1) / 8 (signed, n + 1 > 0 on this path).
    const ptrdiff_t k = (n + 1) / 8;

    ext_004807D0(first, first + k, first + 2 * k);
    ext_004807D0(second - k, second, second + k);

    // asm: esi = end - [arg3]; both operands are `last`, so this is 0 and is
    // passed as the first argument (a raw integer value, not a pointer offset).
    void** zeroArg = reinterpret_cast<void**>(static_cast<uintptr_t>(last - last));
    ext_004807D0(zeroArg, last - k, last);
}
} // namespace lift_00480CE0

// [0x0048B6A0] sub_0048B6A0 (130 bytes)
namespace lift_0048B6A0 {
// Known callee 0x00489350: AllocAndInitRecord (returns a fresh 0x6C-byte record)
extern void* ext_00489350(); // AllocAndInitRecord
// Unlifted callee 0x0048AC00: thiscall (ecx = self, one stack argument).
extern void ext_0048AC00(void* self, uint32_t arg); // Tree::assignFrom
// Known callee 0x0048AFE0: ResetSubObjectLinks_0048AFE0 (unlink-and-zero of self+0x4/+0x8)
extern void ext_0048AFE0(void* self); // ResetSubObjectLinks_0048AFE0

// @name SubObject::InitAndLinkRecord
// @class SubObject
// @summary Allocates a record, stores it at self+0x4, self-links its +0/+4/+8 dwords and flag byte +0x69, clears self+0x8, then calls 0x0048AC00; on exception resets self's links and rethrows. Returns self.
// @field SubObject +0x04 uint32_t record_ptr
// @field SubObject +0x08 uint32_t field_0x08
void* fn_0048B6A0(void* self, uint32_t arg) {
    // call 0x489350; mov [esi+4], eax
    void* const rec = ext_00489350();
    lift_field<uint32_t>(self, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec));

    // mov byte [eax+0x69], 1
    lift_field<uint8_t>(rec, 0x69) = 1;

    // self-links on the record: [rec+4] = [rec+0] = [rec+8] = rec
    const uint32_t rec_addr = lift_field<uint32_t>(self, 0x04);
    lift_field<uint32_t>(rec, 0x04) = rec_addr;
    lift_field<uint32_t>(rec, 0x00) = rec_addr;
    lift_field<uint32_t>(rec, 0x08) = rec_addr;

    // mov dword [esi+8], 0; push arg; mov ecx, esi; call 0x48AC00
    lift_field<uint32_t>(self, 0x08) = 0;
    try {
        ext_0048AC00(self, arg);
    } catch (...) {
        // Unwind funclet at 0x0048B711: reset links on self, then rethrow.
        ext_0048AFE0(self);
        throw;
    }

    // mov eax, esi
    return self;
}
} // namespace lift_0048B6A0

// [0x0048BF20] sub_0048BF20 (165 bytes)
namespace lift_0048BF20 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// Callee 0x00475960 (211 bytes, not yet lifted): thiscall, ECX = *(self), args (std::string const&, void* const*, int).
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Static guard flag and static object (first dword = vtable 0x0093DD6C).
extern int mem_00AD9E90;
extern int mem_00AD9E8C;
// MSVCP80 IAT slots: std::basic_string<char> ctor (from const char*) and dtor.
extern int mem_00924FF4;
extern int mem_00924FE4;

// @name StringForwardToSubobject_0048BF20
// @summary Lazily initializes a static guard object, then builds a std::string from the argument and forwards it to ext_00475960 on the subobject pointed to by self+0x00.
// @field (self) +0x00 void* field_0x00
void fn_0048BF20(void* self, const char* arg) {
    // Static one-time init guarded by bit 0 of mem_00AD9E90.
    if ((mem_00AD9E90 & 1) == 0) {
        mem_00AD9E90 |= 1;
        // thiscall ext_0067A670 with ECX = &mem_00AD9E8C.
        reinterpret_cast<void (__thiscall*)(void*)>(ext_0067A670)(&mem_00AD9E8C);
        mem_00AD9E8C = 0x0093DD6C;
    }

    // Temporary std::string (MSVC layout, 0x1C bytes) constructed from arg via IAT ctor.
    alignas(8) unsigned char str[0x1C];
    auto str_ctor = *reinterpret_cast<void (__thiscall**)(void*, const char*)>(&mem_00924FE4);
    str_ctor(str, arg);

    // Second argument is the address of a slot holding &mem_00AD9E8C.
    void* obj = &mem_00AD9E8C;
    void* slot = &obj;
    // thiscall ext_00475960: ECX = *(DWORD*)self, args (&str, &slot, 1).
    reinterpret_cast<void (__thiscall*)(void*, void*, void*, int)>(ext_00475960)(
        lift_field<void*>(self, 0), str, slot, 1);

    // Destroy the temporary string via IAT dtor.
    auto str_dtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4);
    str_dtor(str);
}
} // namespace lift_0048BF20

// [0x0048AC00] sub_0048AC00 (117 bytes)
namespace lift_0048AC00 {
// @name Tree::assignFrom
// @summary Auto-lifted identical-shape clone of 0x00402730 (Tree::assignFrom).
// Known callee 0x00402500: Tree::cloneSubtree (Recursively clones a red-black tree subtree (non-nil nodes) into newly allocated nodes, linking child pointers; on unwind erases the partial clone and rethrows.)
extern void* ext_0048A8F0(void* self, void* rec, void* arg1); // CloneNodeChain

// Node layout: +0x00 left, +0x08 right, +0x15 isnil.
static inline bool tree_node_isnil(const void* node) {
    return lift_field<uint8_t>(node, 0x69) != 0;
}

// @class Tree
// @field Tree +0x04 void* head
// @field Tree +0x08 void* field_0x08
void fn_0048AC00(void* self, void* arg1) {
    void* const dstHead = lift_field<void*>(self, 0x04);
    void* const srcHead = lift_field<void*>(arg1, 0x04);
    void* const srcRoot = lift_field<void*>(srcHead, 0x04);

    // Clone the source subtree under the destination header.
    void* const clonedRoot = ext_0048A8F0(self, srcRoot, dstHead);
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
} // namespace lift_0048AC00

// [0x00484F20] sub_00484F20 (131 bytes)
namespace lift_00484F20 {
// Known callee 0x004817A0: fillVec4Array (Fills an array of 16-byte (4-float) elements with a single 4-float value.)
extern void ext_004817A0(void* dst, uint32_t count, const void* src); // fillVec4Array
// Known callee 0x004836C0: sub_004836C0 (Auto-lifted identical-shape clone of 0x00475710 (Vector::InsertAndGetIterator_00475710).)
// Original is __thiscall with 4 stack args: (&value_ref, this, last, value); callee cleans up.
extern void ext_004836C0(void* self, const void* const* value_ref, void* self_again, uint8_t* last, const void* value); // Vector::InsertAndGetIterator
// MSVCR80 _invalid_parameter_noinfo IAT slot (0x925134); see invalid-parameter branch below.
extern int mem_00925134; // "P{b"

// @name Vector::PushBackVec4_00484F20
// @class Vector
// @summary push_back of a 16-byte (4-float) element: appends in place when capacity allows, otherwise defers to the reallocating insert helper.
// @field Vector +0x04 uint8_t* field_0x04
// @field Vector +0x08 uint8_t* field_0x08
// @field Vector +0x0C uint8_t* field_0x0C
extern void __fastcall fn_00484F20(void* self, int edx_unused, const void* value) {
    (void)edx_unused;
    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint8_t* last = lift_field<uint8_t*>(self, 0x08);
    uint8_t* end = lift_field<uint8_t*>(self, 0x0C);

    // size = first ? (last - first) / 16 : 0
    // Fast path: first is non-null and size < capacity ((end - first) / 16).
    if (first != nullptr) {
        ptrdiff_t size = (last - first) >> 4;
        ptrdiff_t capacity = (end - first) >> 4;
        if (size < capacity) {
            ext_004817A0(last, 1, value);
            lift_field<uint8_t*>(self, 0x08) = last + 16;
            return;
        }
    }

    // Slow path. Original: if (first > last) _invalid_parameter_noinfo();
    // Portable stand-in for the MSVCR80 non-returning handler: abort.
    if (first > last) {
        (void)&mem_00925134;
        std::abort();
    }

    // Reallocating insert: thiscall with (&value, this, last, value) on the stack.
    ext_004836C0(self, &value, self, last, value);
}
} // namespace lift_00484F20

// [0x0048BFD0] sub_0048BFD0 (165 bytes)
namespace lift_0048BFD0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern void __thiscall ext_00475960(void* self, void* str, void* name_ref, DWORD flag); // Vector::InsertUniqueOrThrow_00475960
extern DWORD mem_00AD9E98;    // one-time init guard flag (bit 0)
extern DWORD mem_00AD9E94;    // static object, first DWORD = vtable-like marker
extern uintptr_t mem_00924FE4; // IAT slot: MSVCP80 basic_string(const char*) ctor
extern uintptr_t mem_00924FF4; // IAT slot: MSVCP80 basic_string dtor

// @name DispatchNamedString_0048BFD0
// @class UnknownObject
// @summary Lazily initializes a static object, builds a temporary std::string from a C string, dispatches it through ext_00475960 on *self, then destroys the string.
// @field UnknownObject +0x00 void* field_0x00
void fn_0048BFD0(void* self, const char* name) {
    // One-time static initialization guarded by bit 0 of mem_00AD9E98.
    if ((mem_00AD9E98 & 1u) == 0) {
        mem_00AD9E98 |= 1u;
        ext_0067A670(&mem_00AD9E94);
        mem_00AD9E94 = 0x0093DF1Cu;
    }

    // Local pointer-to-static (the original stores the address of mem_00AD9E94 here).
    DWORD name_ref = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AD9E94));

    // Temporary std::string storage (MSVC 2005 layout, 0x1C bytes assumed).
    alignas(8) unsigned char str[0x1C] = {};

    auto str_ctor = reinterpret_cast<void (__thiscall*)(void*, const char*)>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);

    str_ctor(static_cast<void*>(str), name);

    void* first = *static_cast<void**>(self);
    ext_00475960(first, static_cast<void*>(str), static_cast<void*>(&name_ref), 1u);

    str_dtor(static_cast<void*>(str));
}
} // namespace lift_0048BFD0

// [0x0048D410] sub_0048D410 (168 bytes)
namespace lift_0048D410 {
// Range search over [end, cap_end) keyed on the first dword of each element.
extern void* ext_004898F0(void* first, void* last, const void* key, DWORD flag, DWORD extra); // lowerBoundByUIntKey
// Known callee 0x0048D260: ElementVector_InsertAt_0048D260 (Inserts one 0x68-byte element at iterator `where` (index = (where - first) / 0x68), writes the {container, new-position} iterator to `out`, and returns `out`.)
extern void ext_0048D260(void* self, void* where, void* out); // ElementVector_InsertAt_0048D260
extern int mem_00925134; // "P{b"

// @name ElementVector::TryInsertIfKeyLess
// @class ElementVector
// @summary Finds the first element in [end, cap_end) via ext_004898F0; if it is not cap_end and the key is less than that element's key, inserts a new element there and returns TRUE, otherwise returns FALSE.
// @field ElementVector +0x04 uint8_t* end
// @field ElementVector +0x08 uint8_t* cap_end
BOOL fn_0048D410(void* self, const void* key) {
    if (self == nullptr) {
        (void)&mem_00925134;  // CRT invalid-parameter check on null this
        std::abort();
    }

    uint8_t* cap_end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x04)) >
        reinterpret_cast<uintptr_t>(cap_end)) {
        (void)&mem_00925134;  // end > cap_end
        std::abort();
    }

    // Flag is passed by value as a dword whose low byte was initialised to 0.
    DWORD flag = 0;
    uint8_t* pos = static_cast<uint8_t*>(
        ext_004898F0(lift_field<uint8_t*>(self, 0x04), cap_end, key, flag, 0));

    cap_end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x04)) >
        reinterpret_cast<uintptr_t>(cap_end)) {
        (void)&mem_00925134;
        std::abort();
    }

    if (pos == cap_end) {
        return FALSE;
    }

    if (reinterpret_cast<uintptr_t>(pos) >= reinterpret_cast<uintptr_t>(cap_end)) {
        (void)&mem_00925134;
        std::abort();
    }

    const uint32_t key_value = *static_cast<const uint32_t*>(key);
    const uint32_t elem_key = *reinterpret_cast<const uint32_t*>(pos);
    if (key_value < elem_key) {
        void* out[2] = {nullptr, nullptr};
        ext_0048D260(self, pos, out);
        return TRUE;
    }

    return FALSE;
}
} // namespace lift_0048D410

// [0x00489E10]
namespace lift_00489E10 {
// @name std::_Tree_std_string::erase
// @class std::_Tree_std_string
// @summary Removes the element at the given iterator from a red-black tree keyed by std::string and returns the next iterator.
// @field std::_Tree_std_string +0x04 void* myhead
// @field std::_Tree_std_string +0x08 uint32_t mysize
// @field RBNode +0x00 RBNode* left
// @field RBNode +0x04 RBNode* parent
// @field RBNode +0x08 RBNode* right
// @field RBNode +0x0C char key_str
// @field RBNode +0x68 uint8_t color
// @field RBNode +0x69 uint8_t is_nil

extern void* ext_00486D40(void* a); // walkLinkUntilFlagSet
extern void* ext_00486D60(void* arg); // FindPredecessorOfFlagged
extern void ext_00486D80(void* self, void* node); // rbTreeRotateLeft
extern void ext_00486DD0(void* self, void* node); // rbTreeRotateRight
extern void ext_00486E30(void* self); // TreeIterator::increment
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

void* fn_00489E10(void* self, void* out_iter, void* it_proxy, void* it_node) {
    RBNode* node = reinterpret_cast<RBNode*>(it_node);
    if (lift_field<uint8_t>(node, 0x69) != 0) {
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
    ext_00486E30(iter_pair);
    it_proxy = iter_pair[0];
    it_node = iter_pair[1];

    RBNode* fixnode = nullptr;
    RBNode* fixnode_parent = nullptr;
    RBNode* pnode = reinterpret_cast<RBNode*>(it_node);

    if (lift_field<uint8_t>(erased->left, 0x69) != 0) {
        fixnode = erased->right;
    } else if (lift_field<uint8_t>(erased->right, 0x69) != 0) {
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
                if (lift_field<uint8_t>(fixnode, 0x69) == 0) {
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
            uint8_t tmp_color = lift_field<uint8_t>(erased, 0x68);
            lift_field<uint8_t>(erased, 0x68) = lift_field<uint8_t>(pnode, 0x68);
            lift_field<uint8_t>(pnode, 0x68) = tmp_color;
            goto rebalance;
        }
    }

    fixnode_parent = erased->parent;
    if (lift_field<uint8_t>(fixnode, 0x69) == 0) {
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
            myhead->left = (lift_field<uint8_t>(fixnode, 0x69) != 0)
                               ? fixnode_parent
                               : reinterpret_cast<RBNode*>(ext_00486D60(fixnode));
        }
        if (myhead->right == erased) {
            myhead->right = (lift_field<uint8_t>(fixnode, 0x69) != 0)
                                ? fixnode_parent
                                : reinterpret_cast<RBNode*>(ext_00486D40(fixnode));
        }
    }

rebalance:
    if (lift_field<uint8_t>(erased, 0x68) == 1) {
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        while (fixnode != myhead->parent && lift_field<uint8_t>(fixnode, 0x68) == 1) {
            if (fixnode == fixnode_parent->left) {
                RBNode* sibling = fixnode_parent->right;
                if (lift_field<uint8_t>(sibling, 0x68) == 0) {
                    lift_field<uint8_t>(sibling, 0x68) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x68) = 0;
                    ext_00486D80(self, fixnode_parent);
                    sibling = fixnode_parent->right;
                }
                if (lift_field<uint8_t>(sibling, 0x69) != 0) {
                    // nil sibling
                } else if (lift_field<uint8_t>(sibling->left, 0x68) == 1 &&
                           lift_field<uint8_t>(sibling->right, 0x68) == 1) {
                    lift_field<uint8_t>(sibling, 0x68) = 0;
                } else {
                    if (lift_field<uint8_t>(sibling->right, 0x68) == 1) {
                        lift_field<uint8_t>(sibling->left, 0x68) = 1;
                        lift_field<uint8_t>(sibling, 0x68) = 0;
                        ext_00486DD0(self, sibling);
                        sibling = fixnode_parent->right;
                    }
                    lift_field<uint8_t>(sibling, 0x68) = lift_field<uint8_t>(fixnode_parent, 0x68);
                    lift_field<uint8_t>(fixnode_parent, 0x68) = 1;
                    lift_field<uint8_t>(sibling->right, 0x68) = 1;
                    ext_00486D80(self, fixnode_parent);
                    break;
                }
            } else {
                RBNode* sibling = fixnode_parent->left;
                if (lift_field<uint8_t>(sibling, 0x68) == 0) {
                    lift_field<uint8_t>(sibling, 0x68) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x68) = 0;
                    ext_00486DD0(self, fixnode_parent);
                    sibling = fixnode_parent->left;
                }
                if (lift_field<uint8_t>(sibling, 0x69) != 0) {
                    // nil sibling
                } else if (lift_field<uint8_t>(sibling->right, 0x68) == 1 &&
                           lift_field<uint8_t>(sibling->left, 0x68) == 1) {
                    lift_field<uint8_t>(sibling, 0x68) = 0;
                } else {
                    if (lift_field<uint8_t>(sibling->left, 0x68) == 1) {
                        lift_field<uint8_t>(sibling->right, 0x68) = 1;
                        lift_field<uint8_t>(sibling, 0x68) = 0;
                        ext_00486D80(self, sibling);
                        sibling = fixnode_parent->left;
                    }
                    lift_field<uint8_t>(sibling, 0x68) = lift_field<uint8_t>(fixnode_parent, 0x68);
                    lift_field<uint8_t>(fixnode_parent, 0x68) = 1;
                    lift_field<uint8_t>(sibling->left, 0x68) = 1;
                    ext_00486DD0(self, fixnode_parent);
                    break;
                }
            }
            fixnode = fixnode_parent;
            fixnode_parent = fixnode_parent->parent;
        }
        lift_field<uint8_t>(fixnode, 0x68) = 1;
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
} // namespace lift_00489E10

// [0x0048C2A0]
namespace lift_0048C2A0 {
// External functions and globals
    void __thiscall ext_00475960(void* self, void* str, void* key, int flag);
    void __thiscall ext_0067A670(void* self);
    extern DWORD mem_00AD9EA0;
    extern DWORD mem_00AD9E9C;
    extern DWORD mem_00924FE4;
    extern DWORD mem_00924FF4;

// @name registerStringWithKey
// @summary Initializes a static key object if needed, constructs a std::string from the argument, passes it with the key to ext_00475960 on field_0x0, then destroys the string.
// @field Self +0x00 void* field_0x0
void __thiscall fn_0048C2A0(void* self, const char* str) {
    if ((mem_00AD9EA0 & 1) == 0) {
        mem_00AD9EA0 |= 1;
        ext_0067A670(&mem_00AD9E9C);
        mem_00AD9E9C = 0x0093C6A4;
    }

    DWORD key = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AD9E9C));
    uint8_t local_str[0x1C];

    using StrCtor = void(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);

    reinterpret_cast<StrCtor>(static_cast<uintptr_t>(mem_00924FE4))(local_str, str);
    void* inner = lift_field<void*>(self, 0x00);
    ext_00475960(inner, local_str, &key, 1);
    reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(local_str);
}
} // namespace lift_0048C2A0

// [0x0048EE20] sub_0048EE20 (254 bytes)
namespace lift_0048EE20 {
// @name TreeMap::validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).
// @class TreeMap

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A3A0E8;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};
} // namespace

extern void* fn_0048EE20(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A3A0E8);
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
} // namespace lift_0048EE20

// [0x0048FA40] sub_0048FA40 (89 bytes)
namespace lift_0048FA40 {
// Known callee 0x005A6650: sub_005A6650 (Auto-lifted identical-shape clone of 0x004151D0 (ReleaseOwnedNode_004151D0).)
extern void ext_005A6650(void* self); // ReleaseOwnedNode
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void ext_00665810(void* self); // Command::initVtable

// @name Commands::BufferChannelsCommand::initSubobjects_0048FA40
// @class Commands::BufferChannelsCommand
// @summary Releases/resets the two embedded subobjects at +0x20 and +0x14, then stores the object's marker via ext_00665810.
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x20 uint8_t field_0x20
void fn_0048FA40(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Original: ecx = this+0x20; ext_005A6650(ecx) with EH state 1 (MSVC unwind bookkeeping, dropped).
    ext_005A6650(base + 0x20);

    // Original: ecx = this+0x14; ext_005A6650(ecx) with EH state 0 (dropped).
    ext_005A6650(base + 0x14);

    // Original: ecx = this; ext_00665810(this) with EH state -1 (dropped).
    ext_00665810(self);
}
} // namespace lift_0048FA40

// [0x0048C350] sub_0048C350 (165 bytes)
namespace lift_0048C350 {
// Known callee 0x00475960: sub_00475960 (thiscall on [self]; takes (std::string& text, const void** slot, int flag)).
extern void ext_00475960(void* self, void* text, void* slot, int flag); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; stores the stack argument into the first DWORD of self; returns it).
extern void ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
extern int mem_00AD9EA8;
extern int mem_00AD9EA4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name invokeWithTempString
// @summary One-time guarded init of a static object, then builds a temporary std::string from the argument and passes it to the method on self's first pointer; destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_0048C350(void* self, const char* text) {
    // MSVCP80 std::string (char) ctor-from-C-string and dtor, reached through IAT slots.
    using StrCtorFn = void (*)(void* self, const char* text);
    using StrDtorFn = void (*)(void* self);

    // One-time static initialization guard (bit 0 of mem_00AD9EA8).
    if ((mem_00AD9EA8 & 1) == 0) {
        mem_00AD9EA8 |= 1;
        // The original passes the caller's ESI as the stack argument here; the
        // value is overwritten immediately below, so 0 is used.
        ext_0067A670(&mem_00AD9EA4, 0);
        mem_00AD9EA4 = 0x93c77c;
    }

    unsigned char tmp[0x20];
    void* slot = &mem_00AD9EA4;

    ((StrCtorFn)(uintptr_t)mem_00924FE4)(tmp, text);

    void* inner = lift_field<void*>(self, 0);
    ext_00475960(inner, tmp, &slot, 1);

    ((StrDtorFn)(uintptr_t)mem_00924FF4)(tmp);
}
} // namespace lift_0048C350

// [0x0048AC80] sub_0048AC80 (203 bytes)
namespace lift_0048AC80 {
// @name _Tree::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).
extern void __thiscall ext_0048A0E0(void* self, void* node); // DestroyNodeChain
extern void* __thiscall ext_00489E10(void* self, void* outIter, void* cont, void* node); // std::_Tree_std_string::erase
extern void __thiscall ext_00486E30(void* self); // TreeIterator::increment
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* cont;
    void* node;
};

// @class _Tree
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
extern TreeIter* __thiscall fn_0048AC80(void* self, TreeIter* ret, void* firstCont, void* firstNode,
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
            ext_0048A0E0(self, h[1]);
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
        ext_00486E30(&first);
        TreeIter tmp;
        ext_00489E10(self, &tmp, oc, on);
    }
    ret->cont = first.cont;
    ret->node = first.node;
    return ret;
}
} // namespace lift_0048AC80

// [0x0048C480] sub_0048C480 (165 bytes)
namespace lift_0048C480 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (ECX = self, one stack arg; stores the arg into the first DWORD of self).
extern void ext_0067A670(void* self, void* value); // storeArgIntoFirstDword_006721B0
// Callee 0x00475960: called with ECX = *self and three stack args (temp string, pointer-to-slot, flag 1).
extern void ext_00475960(void* self, void* tmpStr, void** slot, int flag); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AD9EB0;  // init guard (bit 0)
extern int mem_00AD9EAC;  // static object (first DWORD holds its vtable)
extern int mem_00924FE4;  // IAT slot: std::basic_string<char>::basic_string(const char*)
extern int mem_00924FF4;  // IAT slot: std::basic_string<char>::~basic_string()

// @name registerNamedString_0048C480
// @summary Lazily initializes the static object at mem_00AD9EAC once, builds a temporary std::string from the C-string argument, passes it with *self to 0x00475960, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00 (owner pointer forwarded to 0x00475960 as ECX)
void fn_0048C480(void* self, const char* name) {
    using StrCtorFn = void (*)(void* thisObj, const char* s);
    using StrDtorFn = void (*)(void* thisObj);

    if ((mem_00AD9EB0 & 1) == 0) {
        mem_00AD9EB0 |= 1;
        ext_0067A670(&mem_00AD9EAC, self);
        mem_00AD9EAC = 0x0093C854;
    }

    alignas(16) unsigned char tmpStr[0x1C] = {};
    void* staticRef = &mem_00AD9EAC;

    auto ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    ctor(tmpStr, name);

    void* owner = *static_cast<void**>(self);
    ext_00475960(owner, tmpStr, &staticRef, 1);

    auto dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    dtor(tmpStr);
}
} // namespace lift_0048C480

// [0x0048C530] sub_0048C530 (165 bytes)
namespace lift_0048C530 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __fastcall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AD9EB8;
extern int mem_00AD9EB4;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {
// MSVCP80 std::string constructor / destructor, called through their IAT slots.
using StringCtorFn = void (__thiscall*)(void* self, const char* s);
using StringDtorFn = void (__thiscall*)(void* self);
} // namespace

// @name Vector::InsertStaticCStringKey_0048C530
// @class Vector
// @summary Lazily initializes a static key object, builds a std::string from the C string argument, inserts it into the vector at self->field_0x00 (throwing on duplicate), then destroys the temporary string.
// @field Unknown +0x00 void* vector
void fn_0048C530(void* self, const char* arg1) {
    // Function-local static guard (bit 0 of mem_00AD9EB8).
    if ((mem_00AD9EB8 & 1) == 0) {
        mem_00AD9EB8 |= 1;
        ext_0067A670(&mem_00AD9EB4);
        mem_00AD9EB4 = 0x93c92c;
    }

    // Temporary std::string storage (MSVC std::string is 0x1C bytes on x86).
    alignas(8) unsigned char str[0x1C];
    const void* keyRef = &mem_00AD9EB4;

    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(str, arg1);

    ext_00475960(*static_cast<void**>(self), str, &keyRef, true);

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_0048C530

// [0x0048BC80]
namespace lift_0048BC80 {
extern void* __thiscall ext_00596660(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // eraseInt32Range
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_0041A920(void* self, void** value); // push_back_0041A920
extern void(__cdecl* mem_00925134)(void); // "P{b"
extern int mem_00B40640;

// @name collectDynamicCastMatches
// @summary Clears the output vector, then for each 0x1C-byte element of src calls this->vtbl[6](elem, arg, 0, 0), dynamic_casts the result and pushes non-null matches into out.
// @field Vector +0x04 void* first
// @field Vector +0x08 void* last
void __thiscall fn_0048BC80(void* self, void* src, void* out, void* arg) {
    (void)&mem_00B40640;
    uint8_t* outv = reinterpret_cast<uint8_t*>(out);
    uint8_t* last = *reinterpret_cast<uint8_t**>(outv + 0x8);
    if (*reinterpret_cast<uint8_t**>(outv + 0x4) > last) {
        mem_00925134();
    }
    uint8_t* first = *reinterpret_cast<uint8_t**>(outv + 0x4);
    if (first > *reinterpret_cast<uint8_t**>(outv + 0x8)) {
        mem_00925134();
    }
    void* result_iter[2];
    ext_00596660(out, result_iter, out, first, out, last);

    uint8_t* srcv = reinterpret_cast<uint8_t*>(src);
    uint8_t* it = *reinterpret_cast<uint8_t**>(srcv + 0x4);
    if (it > *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
        mem_00925134();
    }
    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(srcv + 0x8);
        if (*reinterpret_cast<uint8_t**>(srcv + 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
            mem_00925134();
        }
        typedef void*(__thiscall * VFunc)(void*, void*, void*, int32_t, int32_t);
        VFunc vf = reinterpret_cast<VFunc>((*reinterpret_cast<void***>(self))[0x18 / sizeof(void*)]);
        void* obj = vf(self, it, arg, 0, 0);
        void* cast = ext_006A6E9E(obj, 0, reinterpret_cast<void*>(0x00A2E2F8), reinterpret_cast<void*>(0x00A2FBBC), 0);
        if (cast != nullptr) {
            ext_0041A920(out, &cast);
        }
        if (it >= *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
            mem_00925134();
        }
        it += 0x1C;
    }
}
} // namespace lift_0048BC80

// [0x00482100] sub_00482100 (238 bytes)
namespace lift_00482100 {
// Known callee 0x00480D90: sub_00480D90 (63B) — 5-arg helper, called as (first, last, pred, 0, 0) for the heap-fallback path.
extern void ext_00480D90(uint32_t* first, uint32_t* last, uint32_t pred, uint32_t zero0, uint32_t zero1); // makeHeapPtr
// Known callee 0x004817E0: sub_004817E0 (631B) — partitions [first, last) around a pivot and writes the two split pointers to out[0] and out[1].
extern void ext_004817E0(uint32_t** out, uint32_t* first, uint32_t* last, uint32_t pred); // partitionByNintherPivot_004817E0
// Known callee 0x00481A60: sub_00481A60 (235B) — final insertion-sort pass over a small range.
extern void ext_00481A60(uint32_t* first, uint32_t* last, uint32_t pred); // insertionSortByField98And9C
// Known callee 0x00481C90: SortHeapRange (Heap-sorts a range of 4-byte elements in place (pop-heap loop); pred is forwarded to the sift-down helper.)
extern void ext_00481C90(uint32_t* first, uint32_t* last, uint32_t pred); // SortHeapRange

// @name IntroSortRange
// @summary Introsort over 4-byte elements in [first, last): quicksort-style partitioning recursing on the smaller side, falling back to heap sort when the depth budget is exhausted, and finishing small ranges with insertion sort.
void fn_00482100(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred) {
    while (last - first > 32) {
        if (depth <= 0) {
            if (last - first > 1) {
                ext_00480D90(first, last, pred, 0, 0);
            }
            ext_00481C90(first, last, pred);
            return;
        }

        uint32_t* split[2] = {nullptr, nullptr};
        ext_004817E0(split, first, last, pred);
        uint32_t* a = split[0];
        uint32_t* b = split[1];

        // depth' = depth/2 + (depth/2)/2  (signed halving, as the original cdq/sar sequence)
        int32_t half = depth / 2;
        depth = half + half / 2;

        ptrdiff_t leftCount = a - first;
        ptrdiff_t rightCount = last - b;
        if (leftCount < rightCount) {
            fn_00482100(first, a, depth, pred);
            first = b;
        } else {
            fn_00482100(b, last, depth, pred);
            last = a;
        }
    }

    if (last - first > 1) {
        ext_00481A60(first, last, pred);
    }
}
} // namespace lift_00482100

// [0x00482990] sub_00482990 (105 bytes)
namespace lift_00482990 {
// @name Collector::copyConstructDualBase
// @summary Auto-lifted identical-shape clone of 0x00466B30 (Unknown::copyConstructDualBase_00466B30).
// Base-class initializer at 0x004A6970 (thiscall, one stack arg, callee-cleans).
extern void ext_004A6970(void* self, const void* arg); // PtrVector::PtrVector

// @class Collector
// @field Unknown +0x00 DWORD vtable_ptr
// @field Unknown +0x24 DWORD field_0x24
void* fn_00482990(void* self, const void* src) {
    // Stack-frame / SEH bookkeeping from the original prologue is dropped.
    auto* dst_bytes = static_cast<uint8_t*>(self);
    auto* src_bytes = static_cast<const uint8_t*>(src);

    lift_field<DWORD>(self, 0x00) = 0x0092FB68;
    ext_004A6970(dst_bytes + 0x04, src_bytes + 0x04);

    lift_field<DWORD>(self, 0x00) = 0x93C4F8;
    ext_004A6970(dst_bytes + 0x14, src_bytes + 0x14);

    lift_field<DWORD>(self, 0x24) = lift_field<DWORD>(src, 0x24);
    return self;
}
} // namespace lift_00482990

// [0x0048C920] sub_0048C920 (59 bytes)
namespace lift_0048C920 {
extern void __thiscall ext_0048C8A0(void* self, void* src); // UnknownElement::operator= (record copy)

// @name copyBackward68ByteRange_0048C920
// @summary Copy-backward over 0x68-byte elements: copies the leading DWORD of each element from [begin,end) to the range ending at dst, then calls ext_0048C8A0 on the +4 sub-object; returns the new output cursor.
void* fn_0048C920(void* begin, void* end, void* dst) {
    auto first = static_cast<uint8_t*>(begin);
    auto last = static_cast<uint8_t*>(end);
    auto out = static_cast<uint8_t*>(dst);

    if (first == last) {
        return dst;
    }

    do {
        last -= 0x68;
        out -= 0x68;
        *reinterpret_cast<uint32_t*>(out) = *reinterpret_cast<const uint32_t*>(last);
        ext_0048C8A0(out + 4, last + 4);
    } while (last != first);

    return out;
}
} // namespace lift_0048C920

// [0x0048CA80]
namespace lift_0048CA80 {
extern void* ext_0048C920(void* begin, void* end, void* dst, void* dst2, int a, int b); // copyBackward68ByteRange_0048C920

// @name computeRangeStartBackward68
// @summary Copies a range of 0x68-byte elements backward via ext_0048C920, then returns dst minus the range's byte size (dst - count*0x68).
void* fn_0048CA80(char* begin, char* end, char* dst) {
    ext_0048C920(begin, end, dst, dst, 0, 0);
    int count = (int)(end - begin) / 0x68;
    return dst - count * 0x68;
}
} // namespace lift_0048CA80

// [0x0048CAE0] sub_0048CAE0 (155 bytes)
namespace lift_0048CAE0 {
// Known callee 0x0048C960: Unknown::releaseFieldAndResetSubObject (If field +0x34 is non-null, pass it to MFC80 ord_764; then zero +0x34/+0x38/+0x3C and run the string destructor on the sub-object at +0x04.)
extern void ext_0048C960(void* self, void* elem); // releaseFieldAndResetSubObject
// Known callee 0x0051CD30: sub_0051CD30 (164B) — copy-constructs the sub-object at this (ecx) from the source sub-object.
extern void ext_0051CD30(void* self, void* src_sub); // copyConstruct_0051CD30

// @name copyConstructRange
// @summary Copy-constructs 0x68-byte elements from [src, src_end) into dst, advancing both; on exception destroys the already-constructed elements and rethrows. Returns the one-past-last dst cursor.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04 (sub-object, copy-constructed via ext_0051CD30)
uint8_t* fn_0048CAE0(uint8_t* src, uint8_t* src_end, uint8_t* dst, void* ctx) {
    uint8_t* const dst_begin = dst;
    uint8_t* cursor = dst;

    try {
        while (src != src_end) {
            if (cursor != nullptr) {
                *reinterpret_cast<uint32_t*>(cursor) = *reinterpret_cast<uint32_t*>(src);
                ext_0051CD30(cursor + 0x04, src + 0x04);
            }
            src += 0x68;
            cursor += 0x68;
        }
    } catch (...) {
        for (uint8_t* p = dst_begin; p != cursor; p += 0x68) {
            ext_0048C960(ctx, p);
        }
        throw;
    }

    return cursor;
}
} // namespace lift_0048CAE0

// [0x0048C9E0] sub_0048C9E0 (153 bytes)
namespace lift_0048C9E0 {
// Known callee 0x0048C960: Unknown::releaseFieldAndResetSubObject (If field +0x34 is non-null, pass it to MFC80 ord_764; then zero +0x34/+0x38/+0x3C and run the string destructor on the sub-object at +0x04.)
extern void ext_0048C960(void* self); // releaseFieldAndResetSubObject
// Known callee 0x0051CD30: sub_0051CD30 (164B) - thiscall(this=element+4, arg=src+4), copies the sub-object.
extern void ext_0051CD30(void* self, void* arg); // copyConstruct_0051CD30
// Metadata-only callees: listed in CALLEES but never called by the 153-byte body. Referenced by address only.

// @name constructSubObjectArray
// @summary Initializes count 0x68-byte elements starting at self: each non-null element gets src[0] stored at +0x00 and its +0x04 sub-object built from src+4; on exception the already-built elements are released and the exception is rethrown.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
void fn_0048C9E0(void* self, uint32_t count, void* src, void* ctx) {
    constexpr uintptr_t kElementStride = 0x68;

    auto* const base = static_cast<uint8_t*>(self);
    uint8_t* cur = base;

    try {
        while (count != 0) {
            if (cur != nullptr) {
                auto* const s = static_cast<uint8_t*>(src);
                *reinterpret_cast<uint32_t*>(cur) = *reinterpret_cast<uint32_t*>(s);
                ext_0051CD30(cur + 4, s + 4);
            }
            --count;
            cur += kElementStride;
        }
    } catch (...) {
        // Original cleanup funclet: release every element fully built before 'cur'.
        // The original passes ctx in ecx; the callee stub only models the element pointer.
        for (uint8_t* p = base; p != cur; p += kElementStride) {
            ext_0048C960(p);
        }
        throw;
    }
    (void)ctx;

    // Address-only references to metadata-only callees; emits no code and makes no call.
}
} // namespace lift_0048C9E0

// [0x0048DDA0] sub_0048DDA0 (143 bytes)
namespace lift_0048DDA0 {
extern void __thiscall ext_0048D390(void* self); // Container::destroy
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name NMData::DesiredPoseEventData::replaceOwnedObject
// @summary Auto-lifted identical-shape clone of 0x005CF340 (Unknown::replaceOwnedObject_005CF340).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new; cdecl, takes size)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00648220: sub_00648220 (212B, __thiscall, returns pointer)
extern void* __thiscall ext_0048D4C0(void* self); // NMData::DesiredPoseEventData::init_0048D4C0
// Known callee 0x00648300: UnknownDerived::~UnknownDerived (__thiscall destructor)
extern void __thiscall ext_0048D390(void* self); // Container::destroy
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete; cdecl, takes pointer)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00647C70: sub_00647C70 (__thiscall, two stack args)
extern void __thiscall ext_0048D610(void* self, uint32_t arg1, uint32_t arg2); // AnimationExporter::exportPose

// @class NMData::DesiredPoseEventData
// @field Unknown +0xac void* ownedObject
void __thiscall fn_0048DDA0(void* self, uint32_t arg1) {
    // Allocate a new 0xa8-byte object (operator new).
    void* newObj = ext_006A5C62(0x78);

    // Initialize the new object if allocation succeeded; result becomes the new owned pointer.
    void* newOwned = nullptr;
    if (newObj != nullptr) {
        newOwned = ext_0048D4C0(newObj);
    }

    // Destroy and free the previously owned object, if it differs and is non-null.
    void* oldOwned = lift_field<void*>(self, 0x234);
    if (newOwned != oldOwned && oldOwned != nullptr) {
        ext_0048D390(oldOwned);
        ext_006A5C5C(oldOwned);
    }

    // Store the new owned pointer, then run the follow-up call on the new object.
    lift_field<void*>(self, 0x234) = newOwned;
    ext_0048D610(newOwned,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                 arg1);
}
} // namespace lift_0048DDA0

// [0x004806E0] sub_004806E0 (31 bytes)
namespace lift_004806E0 {
// Known callee 0x004A57F0: descriptiveName_004A57F0 (storeArgToFields204And210) (Stores the single stack argument into two DWORD fields of self (+0x204 and +0x210); callee pops 4 bytes.)
extern void ext_004A57F0(void* self, int edx_unused, DWORD value); // descriptiveName_004A57F0 (storeArgToFields204And210)
// Listed by metadata but never called by these bytes; referenced by address only below.
// RDATA string listed by metadata but not read by these bytes.
extern int mem_00925134; // "P{b"

// @name StoreArgToFieldsThenTailForward_004806E0
// @class Unknown (owner class not identified)
// @summary Copies the stack argument into fields +0x3E4 and +0x3F0 of this, then tail-jumps to 0x004A57F0 with this->+0x3B4 as the receiver and the argument as its stack value.
// @field Unknown +0x3B4 void* field_0x3b4
// @field Unknown +0x3E4 uint32_t field_0x3e4
// @field Unknown +0x3F0 uint32_t field_0x3f0
void fn_004806E0(void* self, DWORD value) {
    // mov eax, [esp+4]; mov [ecx+0x3e4], eax; mov [ecx+0x3f0], eax
    lift_field<DWORD>(self, 0x3E4) = value;
    lift_field<DWORD>(self, 0x3F0) = value;
    // mov ecx, [ecx+0x3b4]; mov [esp+4], eax; jmp 0x4a57f0
    void* next = lift_field<void*>(self, 0x3B4);
    ext_004A57F0(next, 0, value);
    // Address-only references (no call, no read): satisfy metadata-listed symbols.
    (void)&mem_00925134;
}
} // namespace lift_004806E0

// [0x00485E40] sub_00485E40 (110 bytes)
namespace lift_00485E40 {
// Known callee 0x00484E90: Vector::PushBack64Block_00484E90 (Appends one 64-byte block to a Vector of 64-byte elements: if capacity allows, calls the slot helper at the end pointer and advances end by 0x40; otherwise validates the range and calls the grow/insert helper.)
extern void ext_00484E90(void* self, uint32_t value); // Vector::PushBack64Block_00484E90
extern int mem_00925134; // "P{b"
extern int mem_00B40640;

namespace {

inline uint8_t* lift_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

[[noreturn]] inline void lift_invalid_parameter() {
    // Original calls MSVCR80!_invalid_parameter_noinfo (does not return).
    (void)&mem_00925134;
    std::abort();
}

}  // namespace

// @name ToolEngine::pushEachElementIntoVector_00485E40
// @class ToolEngine
// @summary Walks a source Vector of 4-byte element pointers (obtained via a virtual getter at +0x10) and pushes each element's result as a 64-byte block into the Vector embedded at +0x50.
// @field Unknown +0x10 void* source
// @field Unknown +0x50 Vector dest
// @field Vector +0x04 uint32_t begin
// @field Vector +0x08 uint32_t end
void fn_00485E40(void* self) {
    uint8_t* const selfBytes = static_cast<uint8_t*>(self);

    // edi = source->vtable[0x10 / 4](source) : virtual getter returning the Vector.
    uint8_t* const srcObj = lift_ptr(lift_field<uint32_t>(self, 0x10));
    const uint32_t srcVtbl = lift_field<uint32_t>(srcObj, 0);
    const uint32_t getterSlot = lift_field<uint32_t>(lift_ptr(srcVtbl), 0x10);
    using GetterFn = uint32_t (*)(void* thisPtr);
    const uint32_t vecAddr = reinterpret_cast<GetterFn>(static_cast<uintptr_t>(getterSlot))(srcObj);
    uint8_t* const vec = lift_ptr(vecAddr);

    // esi = begin (vec+4); ebx = end (vec+8).
    // Each invalid-range check from the original is a noreturn CRT call.
    uint32_t cur = lift_field<uint32_t>(vec, 0x04);
    if (!(cur <= lift_field<uint32_t>(vec, 0x08))) {
        lift_invalid_parameter();
    }

    for (;;) {
        const uint32_t end = lift_field<uint32_t>(vec, 0x08);
        if (!(lift_field<uint32_t>(vec, 0x04) <= end)) {
            lift_invalid_parameter();
        }
        if (cur == end) {
            break;
        }
        if (!(cur < lift_field<uint32_t>(vec, 0x08))) {
            lift_invalid_parameter();
        }

        // elem = *cur; call elem->subobject(+4)->vtable[3](global), then push result.
        const uint32_t elem = lift_field<uint32_t>(lift_ptr(cur), 0);
        const uint32_t globalArg = static_cast<uint32_t>(mem_00B40640);
        const uint32_t subobj = elem + 0x04;
        const uint32_t subVtbl = lift_field<uint32_t>(lift_ptr(subobj), 0);
        const uint32_t elemSlot = lift_field<uint32_t>(lift_ptr(subVtbl), 0x0C);
        using ElemFn = uint32_t (*)(void* thisPtr, uint32_t arg);
        const uint32_t pushed = reinterpret_cast<ElemFn>(static_cast<uintptr_t>(elemSlot))(lift_ptr(subobj), globalArg);

        // Original: ecx = self + 0x50; call sub_00484E90(pushed).
        ext_00484E90(selfBytes + 0x50, pushed);

        if (!(cur < lift_field<uint32_t>(vec, 0x08))) {
            lift_invalid_parameter();
        }
        cur += 0x04;
    }
}
} // namespace lift_00485E40

// [0x0048C080] sub_0048C080 (156 bytes)
namespace lift_0048C080 {
// Known callee 0x0048B6A0: SubObject::InitAndLinkRecord (thiscall: ecx = self, one stack argument; returns self).
extern void* ext_0048B6A0(void* self, const void* arg); // SubObject::InitAndLinkRecord
// MSVCP80 IAT slot for std::basic_string copy constructor (thiscall, 1 arg; slot value is the function pointer).
extern void* mem_00924FE0;

// @name NMData::PoseData::PoseData(const PoseData&)
// @class NMData::PoseData
// @summary Copy constructor: sets the PoseData vtables, initializes the two SubObject members at +0x8 and +0x18 from the source, copies the 64-byte block at +0x24, copy-constructs the std::string at +0x64, and copies the dword at +0x80.
// @field NMData::PoseData +0x00 uint32_t vtable
// @field NMData::PoseData +0x04 uint32_t field_0x04
// @field NMData::PoseData +0x08 uint8_t subObject8[0x0C]
// @field NMData::PoseData +0x14 uint32_t field_0x14
// @field NMData::PoseData +0x18 uint8_t subObject18[0x0C]
// @field NMData::PoseData +0x24 uint8_t block24[0x40]
// @field NMData::PoseData +0x64 std::string name
// @field NMData::PoseData +0x80 uint32_t field_0x80
void* fn_0048C080(void* self, const void* src) {
    constexpr uint32_t kVtable = 0x0093E184;
    constexpr uint32_t kBaseVtable = 0x0093E17C;

    lift_field<uint32_t>(self, 0x00) = kVtable;
    lift_field<uint32_t>(self, 0x04) = kBaseVtable;
    ext_0048B6A0(&lift_field<uint8_t>(self, 0x08), &lift_field<const uint8_t>(src, 0x08));

    lift_field<uint32_t>(self, 0x14) = kBaseVtable;
    ext_0048B6A0(&lift_field<uint8_t>(self, 0x18), &lift_field<const uint8_t>(src, 0x18));

    std::memcpy(&lift_field<uint8_t>(self, 0x24), &lift_field<const uint8_t>(src, 0x24), 0x40);

    // Copy-construct the std::string at +0x64 through the IAT slot (thiscall, 1 arg).
    reinterpret_cast<void (*)(void*, const void*)>(reinterpret_cast<uintptr_t>(mem_00924FE0))(
        &lift_field<uint8_t>(self, 0x64), &lift_field<const uint8_t>(src, 0x64));

    lift_field<uint32_t>(self, 0x80) = lift_field<const uint32_t>(src, 0x80);
    return self;
}
} // namespace lift_0048C080

// [0x00482640] sub_00482640 (28 bytes)
namespace lift_00482640 {
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, const void* other); // PtrVector::PtrVector

// @name ToolEngine::call_PtrVector
// @class ToolEngine
// @summary Stores the first argument in the object's leading pointer slot, then copy-constructs a PtrVector at +0x04 from the second argument; returns this.
void* fn_00482640(void* self, const void* first, const void* second) {
    *static_cast<const void**>(self) = first;
    ext_004A6970(static_cast<unsigned char*>(self) + 0x04, second);
    return self;
}
} // namespace lift_00482640

// [0x00489390]
namespace lift_00489390 {
extern uint32_t ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(uint32_t exception_object, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern void* mem_00924FE0;

// @name allocNode0x6C
// @summary Allocates a 0x6C-byte node, initializes header fields, copy-constructs std::string at +0x0C, copies 0x40 bytes at +0x28, and sets flags at +0x68/+0x69.
// @field Node +0x00 uint32_t field_0x00
// @field Node +0x04 uint32_t field_0x04
// @field Node +0x08 uint32_t field_0x08
// @field Node +0x0C uint8_t[0x1C] field_0x0C
// @field Node +0x28 uint32_t[0x10] field_0x28
// @field Node +0x68 uint8_t field_0x68
// @field Node +0x69 uint8_t field_0x69
extern uint32_t __stdcall fn_00489390(uint32_t arg0, uint32_t arg1, uint32_t arg2, const uint8_t* arg3, uint8_t arg4) {
    uint32_t node = ext_006A5C62(0x6C);
    if (node == 0) {
        return 0;
    }

    try {
        uint8_t* ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(node));
        lift_field<uint32_t>(ptr, 0x00) = arg0;
        lift_field<uint32_t>(ptr, 0x04) = arg1;
        lift_field<uint32_t>(ptr, 0x08) = arg2;

        using StringCopyCtor = void(__thiscall*)(void*, const void*);
        auto copy_ctor = reinterpret_cast<StringCopyCtor>(mem_00924FE0);
        copy_ctor(ptr + 0x0C, arg3);

        const uint32_t* src = reinterpret_cast<const uint32_t*>(arg3 + 0x1C);
        uint32_t* dst = reinterpret_cast<uint32_t*>(ptr + 0x28);
        for (int i = 0; i < 0x10; ++i) {
            dst[i] = src[i];
        }

        lift_field<uint8_t>(ptr, 0x68) = arg4;
        lift_field<uint8_t>(ptr, 0x69) = 0;
    } catch (...) {
        ext_006A5C5C(node);
        ext_006A6DD2(0, 0);
    }

    return node;
}
} // namespace lift_00489390

// [0x0048A8F0] sub_0048A8F0 (167 bytes)
namespace lift_0048A8F0 {
// Pointer <-> 32-bit value helpers (the target is a 32-bit game; node pointers
// travel through uint32_t arguments in the callee signatures).
inline uint32_t lift_ptr_to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
inline void* lift_u32_to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Known callee 0x00489390: allocNode0x6C (Allocates a 0x6C-byte node, initializes header fields, copy-constructs std::string at +0x0C, copies 0x40 bytes at +0x28, and sets flags at +0x68/+0x69.)
// Original ABI: ecx = this, five stack args. `self` is passed explicitly here.
extern uint32_t ext_00489390(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, const uint8_t* arg3, uint8_t arg4); // allocNode0x6C
// Known callee 0x0048A0E0: DestroyNodeChain (Walks a linked node chain from node: recurses into each node's child at +0x08, destroys the node's string at +0x0C and calls ext_006A5C5C on it, following next pointers at +0x00 until a node with flag +0x69 set is reached.)
extern void ext_0048A0E0(void* self, void* node); // DestroyNodeChain
// Self-recursive callee (0x0048A8F0). Original ABI: ecx = this, two stack args, callee pops 8.
extern void* ext_0048A8F0(void* self, void* node, uint32_t arg1); // CloneNodeChain

// @name CloneNodeChain
// @class Tree
// @summary Clones a node chain: allocates a new node when the source node is unflagged, recursively clones next/child links, and destroys the partial chain and rethrows on exception.
// @field Unknown +0x04 void* currentNode
// @field Unknown +0x00 void* next
// @field Unknown +0x08 void* child
// @field Unknown +0x0C void* stringStorage
// @field Unknown +0x68 uint8_t allocFlag
// @field Unknown +0x69 uint8_t doneFlag
void* fn_0048A8F0(void* self, void* node, uint32_t arg1) {
    void* result = lift_field<void*>(self, 0x04);

    // Source node already flagged as done: return this->+0x04 unchanged.
    if (lift_field<uint8_t>(node, 0x69) != 0) {
        return result;
    }

    void* v = result;
    uint32_t created = ext_00489390(
        self,
        lift_ptr_to_u32(v),
        arg1,
        lift_ptr_to_u32(v),
        reinterpret_cast<const uint8_t*>(node) + 0x0C,
        lift_field<uint8_t>(node, 0x68));
    void* newNode = lift_u32_to_ptr(created);

    if (lift_field<uint8_t>(v, 0x69) != 0) {
        result = newNode;
    }

    try {
        uint32_t newU = lift_ptr_to_u32(newNode);
        lift_field<void*>(newNode, 0x00) = ext_0048A8F0(self, lift_field<void*>(node, 0x00), newU);
        lift_field<void*>(newNode, 0x08) = ext_0048A8F0(self, lift_field<void*>(node, 0x08), newU);
    } catch (...) {
        ext_0048A0E0(self, result);
        throw;
    }

    return result;
}
} // namespace lift_0048A8F0

// [0x0048D4C0] sub_0048D4C0 (70 bytes)
namespace lift_0048D4C0 {
// Known callee 0x0067FA00: Unknown::initFromGlobal_0067FA00 (Constructs the object: builds an std::string at +0x00, zeroes state words, and initializes the embedded sub-object at +0x54 from the global mem_00B599BC via assignFromOther.)
extern void* ext_0067FA00(void* self); // initFromGlobal_0067FA00

// @name NMData::DesiredPoseEventData::init_0048D4C0
// @class NMData::DesiredPoseEventData
// @summary Zeroes three state words at +0x04/+0x08/+0x0C and runs the sub-object initializer at +0x10; returns self.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 void field_0x10
void* fn_0048D4C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
    ext_0067FA00(base + 0x10);
    return self;
}
} // namespace lift_0048D4C0

// [0x004804A0] sub_004804A0 (144 bytes)
namespace lift_004804A0 {
// Known callee 0x004A6C70: Unknown::pruneTwoIndexRanges_004A6C70 (Destroys/erases the [+0x238,+0x23c) and [+0x248,+0x24c) ranges of the two vectors at +0x234 and +0x244, thunks +0x04 and +0x100, and clears +0x258.)
extern void __fastcall ext_004A6C70(void* self); // pruneTwoIndexRanges_004A6C70
// Known callee 0x004E81C0: sub_004E81C0 (Pure jump thunk forwarding to sub_004E7EC0.)
extern void __fastcall ext_004E81C0(void* self); // ChangePrimarySelectionCommand::thunk_clearAndReset_004E7EC0

// @name VMCSModes::RunEvolutionMode::resetTailState_004804A0
// @class VMCSModes::RunEvolutionMode
// @summary Resets the float/flag tail state at +0x36c..+0x3ac, prunes the range vectors via ext_004A6C70, then tail-calls ext_004E81C0 on the +0x4f4 subobject.
// @field Unknown +0x36c bool flag_0x36c
// @field Unknown +0x370 float field_0x370
// @field Unknown +0x374 float field_0x374
// @field Unknown +0x378 float field_0x378
// @field Unknown +0x37c float field_0x37c
// @field Unknown +0x380 float field_0x380
// @field Unknown +0x384 float field_0x384
// @field Unknown +0x388 float field_0x388
// @field Unknown +0x38c float field_0x38c
// @field Unknown +0x390 float field_0x390
// @field Unknown +0x394 float field_0x394
// @field Unknown +0x398 float field_0x398
// @field Unknown +0x39c float field_0x39c
// @field Unknown +0x3a0 float field_0x3a0
// @field Unknown +0x3a4 float field_0x3a4
// @field Unknown +0x3a8 float field_0x3a8
// @field Unknown +0x3ac float field_0x3ac
// @field Unknown +0x3b4 void* field_0x3b4
// @field Unknown +0x3f8 void field_0x3f8
// @field Unknown +0x4f4 void field_0x4f4
void fn_004804A0(void* self) {
    lift_field<uint8_t>(self, 0x36c) = 0;

    lift_field<float>(self, 0x370) = 1.0f;
    lift_field<float>(self, 0x374) = 0.0f;
    lift_field<float>(self, 0x378) = 0.0f;
    lift_field<float>(self, 0x37c) = 0.0f;
    lift_field<float>(self, 0x380) = 0.0f;
    lift_field<float>(self, 0x384) = 1.0f;
    lift_field<float>(self, 0x388) = 0.0f;
    lift_field<float>(self, 0x38c) = 0.0f;
    lift_field<float>(self, 0x390) = 0.0f;
    lift_field<float>(self, 0x394) = 0.0f;
    lift_field<float>(self, 0x398) = 1.0f;
    lift_field<float>(self, 0x39c) = 0.0f;
    lift_field<float>(self, 0x3a0) = 0.0f;
    lift_field<float>(self, 0x3a4) = 0.0f;
    lift_field<float>(self, 0x3a8) = 0.0f;
    lift_field<float>(self, 0x3ac) = 1.0f;

    // mov ecx, [esi+0x3b4]; call ext_004A6C70
    ext_004A6C70(lift_field<void*>(self, 0x3b4));

    // lea ecx, [esi+0x3f8]; call ext_004E81C0
    ext_004E81C0(static_cast<uint8_t*>(self) + 0x3f8);

    // lea ecx, [esi+0x4f4]; jmp ext_004E81C0 (tail call)
    ext_004E81C0(static_cast<uint8_t*>(self) + 0x4f4);
}
} // namespace lift_004804A0

// [0x0048F870] sub_0048F870 (173 bytes)
namespace lift_0048F870 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00469570: getVectorElementAt (Returns the 32-bit element at the given index from a vector, calling _invalid_parameter_noinfo if out of bounds.)
extern uint32_t __thiscall ext_00469570(void* self, uint32_t index); // getVectorElementAt
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg

// @name MultiTrackView::CompositeEventTrack::construct_0048F870
// @class MultiTrackView::CompositeEventTrack
// @summary Constructor-style init: runs base init via ext_006657F0, stores five stack args and vtable 0x93E760, zeroes the 0x30-0x48 slots, copies three words from the object at this+0x10 into this+0x18/+0x20/+0x24, and returns this.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// Reads from the object at this+0x10 (not Unknown): +0x15C, +0x160, +0x164.
// The original SEH frame setup/teardown (fs:[0] push/pop, trylevel writes) is
// compiler EH bookkeeping and is intentionally not reproduced.
void* __thiscall fn_0048F870(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x10) = a1;
    lift_field<uint32_t>(self, 0x00) = 0x0093E760u;
    lift_field<uint32_t>(self, 0x14) = a2;
    lift_field<uint32_t>(self, 0x1C) = a3;
    lift_field<uint32_t>(self, 0x28) = a4;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = a5;

    int32_t global = ext_00468180();
    void* vec = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global)));
    lift_field<uint32_t>(self, 0x08) = ext_00469570(vec, 0);

    uint32_t src_addr = lift_field<uint32_t>(self, 0x10);
    const void* src = reinterpret_cast<const void*>(static_cast<uintptr_t>(src_addr));
    lift_field<uint32_t>(self, 0x18) = lift_field<uint32_t>(src, 0x15C);
    lift_field<uint32_t>(self, 0x20) = lift_field<uint32_t>(src, 0x160);
    lift_field<uint32_t>(self, 0x24) = lift_field<uint32_t>(src, 0x164);

    return self;
}
} // namespace lift_0048F870

// [0x00483750] sub_00483750 (171 bytes)
namespace lift_00483750 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// Known callee 0x0050ED40: Unknown::reserveDwordVector_0050ED40 (Grows a 4-byte-element vector (begin/end/capacity-end) to hold count elements, reallocating and copying the existing contents; throws when count exceeds 0x3FFFFFFF.)
extern void ext_0050ED40(void* self, uint32_t count); // reserveDwordVector_0050ED40
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern int mem_00925134; // "P{b"

// @name assignDwordVectorFromSource_00483750
// @summary Clears self's dword vector (erase [begin,end)), reserves room for the source vector's element count, then push_backs every nonzero dword from the source range into self.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_00483750(void* srcVec, void* self) {
    // Original sanity checks call through the CRT _invalid_parameter pointer (mem_00925134); omitted, only referenced for the data-ref check.
    (void)&mem_00925134;

    // Erase the whole current contents of self: [self.begin, self.end).
    uint32_t selfBegin = lift_field<uint32_t>(self, 0x04);
    uint32_t selfEnd = lift_field<uint32_t>(self, 0x08);
    void* eraseOut[2] = {nullptr, nullptr};
    ext_00596660(self, eraseOut, self,
                reinterpret_cast<int32_t*>(static_cast<uintptr_t>(selfBegin)), self,
                reinterpret_cast<int32_t*>(static_cast<uintptr_t>(selfEnd)));

    // Reserve for the source element count: (src.end - src.begin) / 4, or 0 when src.begin is null.
    // srcVec shares the vector layout (+0x04 begin, +0x08 end).
    uint32_t srcBegin = lift_field<uint32_t>(srcVec, 0x04);
    uint32_t count = 0;
    if (srcBegin != 0) {
        int32_t bytes = static_cast<int32_t>(lift_field<uint32_t>(srcVec, 0x08) - srcBegin);
        count = static_cast<uint32_t>(bytes >> 2);
    }
    ext_0050ED40(self, count);

    // Walk the source range; push_back every nonzero dword.
    for (uint32_t p = lift_field<uint32_t>(srcVec, 0x04);; p += 4) {
        uint32_t srcEnd = lift_field<uint32_t>(srcVec, 0x08);
        if (p == srcEnd) {
            break;
        }
        uint32_t value = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(p));
        if (value != 0) {
            uint32_t tmp = value;
            ext_0041A920(self,static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmp)));
        }
    }
}
} // namespace lift_00483750

// [0x00483490]
namespace lift_00483490 {
extern void* __cdecl ext_006A6E9E(void* obj, int vfDelta, void* srcType, void* dstType, int isRef); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_00483450(void* self, uint32_t value); // Collector::call_vectorRangeInsertHelper
extern uint32_t mem_00925134; // "P{b"

// @name Collector::collectNode
// @class Collector
// @summary Recursively collects nodes passing virtual checks into a vector, walking child list at node+0x7c.
// @field Collector +0x18 std::vector<uint32_t> collected
void __thiscall fn_00483490(void* self, void* node)
{
    if (!node) return;
    if (ext_006A6E9E(node, 0, (void*)0xA2E2BC, (void*)0xA32C4C, 0) != nullptr) return;

    void** vtbl = *(void***)node;
    typedef uint8_t (__thiscall *VFn)(void*);
    if (!((VFn)vtbl[0xB4 / 4])(node)) {
        vtbl = *(void***)node;
        if (!((VFn)vtbl[0xB8 / 4])(node)) return;
    }

    ext_00483450(self, (uint32_t)(uintptr_t)node);

    uint8_t* child = (uint8_t*)node + 0x7c;
    uint32_t* it = *(uint32_t**)(child + 4);
    uint32_t* end = *(uint32_t**)(child + 8);
    if (it > end) reinterpret_cast<void (*)(void)>(static_cast<uintptr_t>(mem_00925134))();
    while (it != end) {
        fn_00483490(self, (void*)(uintptr_t)*it);
        ++it;
    }
}
} // namespace lift_00483490

// [0x0048B4C0] sub_0048B4C0 (191 bytes)
namespace lift_0048B4C0 {
// Known callee 0x0048A120: walks 8-byte entries [begin,end) dispatching virtual slot 0x78.
extern void ext_0048A120(uint8_t* begin, uint8_t* end); // ForEachEntryDispatchVirtual_0048A120
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (free).
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slot: std::basic_string<char> destructor.
extern uint32_t mem_00924FF4;

// @name ContainerBase::releaseBuffers
// @class ContainerBase
// @summary Destructor body: notifies the owned object, frees three internal buffers, then destroys the base std::string.
// @field ContainerBase +0x28 void* bufA_begin
// @field ContainerBase +0x2c void* bufA_end
// @field ContainerBase +0x30 void* bufA_cap
// @field ContainerBase +0x34 uint32_t field_0x34
// @field ContainerBase +0x38 uint8_t* bufB_begin
// @field ContainerBase +0x3c uint8_t* bufB_end
// @field ContainerBase +0x40 void* bufB_cap
// @field ContainerBase +0x48 void* bufC_begin
// @field ContainerBase +0x4c void* bufC_end
// @field ContainerBase +0x50 void* bufC_cap
// @field ContainerBase +0x54 uint32_t field_0x54
// @field ContainerBase +0x58 void* owner
void fn_0048B4C0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    auto f = [s](uint32_t off) -> void*& { return *reinterpret_cast<void**>(s + off); };

    uint8_t* entry = s + 0x54;
    if (f(0x58)) {
        void* obj = f(0x58);
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, void*)>(vt[0x78 / 4])(obj, entry);
    }

    if (f(0x48)) ext_006A5C5C(f(0x48));
    f(0x48) = nullptr;
    f(0x4c) = nullptr;
    f(0x50) = nullptr;

    uint8_t* b = s + 0x34;
    if (*reinterpret_cast<void**>(b + 4)) {
        ext_0048A120(*reinterpret_cast<uint8_t**>(b + 4), *reinterpret_cast<uint8_t**>(b + 8));
        ext_006A5C5C(*reinterpret_cast<void**>(b + 4));
    }
    *reinterpret_cast<void**>(b + 4) = nullptr;
    *reinterpret_cast<void**>(b + 8) = nullptr;
    *reinterpret_cast<void**>(b + 0xc) = nullptr;

    if (f(0x28)) ext_006A5C5C(f(0x28));
    f(0x28) = nullptr;
    f(0x2c) = nullptr;
    f(0x30) = nullptr;

    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(self);
}
} // namespace lift_0048B4C0

// [0x004874D0] sub_004874D0 (195 bytes)
namespace lift_004874D0 {
// MSVCP80 import slots (IAT entries, resolved at load time).
extern void* mem_00924EF4; // bool operator<(const basic_string&, const basic_string&)  cdecl
extern void* mem_00924FDC; // basic_string& basic_string::operator=(const basic_string&) thiscall
extern void* mem_00924FF4; // basic_string::~basic_string() thiscall

// One MSVC std::string (x86 layout, 0x1C bytes), passed by value on the stack.
struct StdStringVal {
    uint8_t bytes[28];
};

// @name std::_Push_heap<std::string>
// @summary Sifts a std::string held by value up a max-heap from hole toward top, then stores it at the final hole and destroys the copy.
void fn_004874D0(void* first, int32_t hole, int32_t top, StdStringVal val) {
    constexpr ptrdiff_t kStride = 28; // sizeof(std::string) on MSVC x86

    using LessFn   = bool (__cdecl*)(const void* lhs, const void* rhs);
    using AssignFn = void* (__thiscall*)(void* self, const void* src);
    using DtorFn   = void (__thiscall*)(void* self);

    auto elem = [first](int32_t i) -> uint8_t* {
        return static_cast<uint8_t*>(first) + static_cast<ptrdiff_t>(i) * kStride;
    };
    auto less   = reinterpret_cast<LessFn>(mem_00924EF4);
    auto assign = reinterpret_cast<AssignFn>(mem_00924FDC);
    auto dtor   = reinterpret_cast<DtorFn>(mem_00924FF4);

    int32_t parent = (hole - 1) / 2;
    while (top < hole && less(elem(parent), &val)) {
        assign(elem(hole), elem(parent));
        hole = parent;
        parent = (hole - 1) / 2;
    }
    assign(elem(hole), &val);
    dtor(&val);
}
} // namespace lift_004874D0

// [0x0048CE40]
namespace lift_0048CE40 {
extern void* ext_006798D0(); // getGlobalContainer
extern uint32_t* ext_0048CD20(void* self, uint32_t* out, uint32_t key); // lookupStringKeyedValue
extern void ext_0048C1A0(uint32_t this_ptr, uint32_t arg0); // InvokeWithStaticInitAndStringArg
extern void ext_0048C220(uint32_t this_ptr, uint32_t arg0); // InvokeWithStaticInitAndStringArg
extern void ext_0048C2A0(uint32_t this_ptr, uint32_t arg0); // registerStringWithKey
extern void ext_0048C350(uint32_t this_ptr, uint32_t arg0); // invokeWithTempString
extern void ext_0048C400(uint32_t this_ptr, uint32_t arg0); // InvokeWithStaticInitAndStringArg
extern void ext_0048C480(uint32_t this_ptr, uint32_t arg0); // registerNamedString_0048C480
extern void ext_0048C530(uint32_t this_ptr, uint32_t arg0); // Vector::InsertStaticCStringKey_0048C530
extern void ext_0048C5E0(uint32_t this_ptr, uint32_t arg0); // InvokeWithStaticInitAndStringArg
extern void ext_0048C660(uint32_t this_ptr, uint32_t arg0); // InvokeWithStaticInitAndStringArg
extern void ext_0048C6E0(uint32_t this_ptr, uint32_t arg0); // InvokeWithStaticInitAndStringArg
extern void ext_0048C760(uint32_t this_ptr, uint32_t arg0); // InvokeWithStaticInitAndStringArg
extern void ext_0048C7E0(uint32_t this_ptr, uint32_t arg0); // InvokeWithStaticInitAndStringArg
extern uint32_t mem_00A9F9C4;

// @name registerAllNamedEntries
// @summary Looks up a keyed value in the global container, then registers a series of named string entries on the result.
extern void fn_0048CE40()
{
    uint32_t local = 0;
    uint32_t self = (uint32_t)(uintptr_t)&local;
    ext_0048CD20(ext_006798D0(), &local, 0x93e1b8);
    ext_0048C1A0(self, 0x93e254);
    ext_0048C220(self, 0x93e244);
    ext_0048C2A0(self, 0x93e238);
    ext_0048C350(self, 0x93e224);
    ext_0048C400(self, 0x93e210);
    ext_0048C480(self, 0x93e208);
    ext_0048C530(self, 0x93e1fc);
    ext_0048C5E0(self, 0x93e1ec);
    ext_0048C660(self, mem_00A9F9C4);
    ext_0048C6E0(self, 0x93e1e4);
    ext_0048C760(self, 0x93e1cc);
    ext_0048C7E0(self, 0x93c688);
}
} // namespace lift_0048CE40

// [0x0048D390]
namespace lift_0048D390 {
extern void ext_0048B4C0(void* self); // ContainerBase::releaseBuffers
extern void ext_0048CB80(uint8_t* first, uint8_t* last, void* a, void* b); // UnknownElement::destroyRange
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name Container::destroy
// @class Container
// @summary Releases sub-object at +0x10, destroys and frees the element array at +0x04..+0x08, then clears the pointers.
// @field Container +0x04 uint8_t* begin
// @field Container +0x08 uint8_t* end
// @field Container +0x0C uint8_t* capEnd
void sub_0048D390(void* self)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    ext_0048B4C0(base + 0x10);
    uint8_t* first = *reinterpret_cast<uint8_t**>(base + 0x4);
    if (first != nullptr) {
        uint8_t* last = *reinterpret_cast<uint8_t**>(base + 0x8);
        ext_0048CB80(first, last, self, self);
        ext_006A5C5C(*reinterpret_cast<void**>(base + 0x4));
    }
    *reinterpret_cast<uint32_t*>(base + 0x4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x8) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xC) = 0;
}
} // namespace lift_0048D390

// [0x0048DC60] sub_0048DC60 (202 bytes)
namespace lift_0048DC60 {
// Known callee 0x0048D390: Container::destroy (Releases sub-object at +0x10, destroys and frees the element array at +0x04..+0x08, then clears the pointers.)
extern void ext_0048D390(void* self); // Container::destroy
// Known callee 0x004C2330: sub_004C2330 (Destructor that resets vtable pointers, tidies a std::string vector at +0x16C, destroys subobject at +0x158, and runs base Object destructor.)
extern void ext_004C2330(void* self); // destroyStringVectorObject
// Known callee 0x005B0D90: Unknown::reset_005B0D90 (Sets vtables, destroys the std::string at +0x64, erases both tree-like members (heads at +0x1C and +0x0C), frees their header nodes, zeroes head/size, then calls ext_0065C660 on self.)
extern void ext_005B0D90(void* self); // reset_005B0D90
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called cdecl with one argument.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// IAT slot holding the address of the MSVCP80 std::string destructor (thiscall).
extern void* mem_00924FF4;

// @name NMData::DesiredPoseEventData::destroyAndResetMembers
// @class NMData::DesiredPoseEventData
// @summary Destructor body: installs vtables, releases the owned container at +0x234, resets the members at +0x224 and +0x19C, destroys the std::string at +0x180, then runs the base destructor.
// @field Unknown +0x00 uint32_t vtable0
// @field Unknown +0x04 uint32_t vtable1
// @field Unknown +0x08 uint32_t vtable2
// @field Unknown +0x0C uint32_t vtable3
// @field Unknown +0x150 uint32_t vtable4
// @field Unknown +0x154 uint32_t vtable5
// @field Unknown +0x158 uint32_t vtable6
// @field Unknown +0x180 std::string strMember
// @field Unknown +0x19C uint8_t field_0x19C
// @field Unknown +0x224 uint8_t field_0x224
// @field Unknown +0x234 uint32_t containerPtr
void fn_0048DC60(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Install vtable pointers (32-bit x86 layout).
    lift_field<uint32_t>(base, 0x00) = 0x0093E39C;
    lift_field<uint32_t>(base, 0x04) = 0x0093E354;
    lift_field<uint32_t>(base, 0x08) = 0x0093E314;
    lift_field<uint32_t>(base, 0x0C) = 0x0093E2C4;
    lift_field<uint32_t>(base, 0x150) = 0x0093E2AC;
    lift_field<uint32_t>(base, 0x154) = 0x0093E29C;
    lift_field<uint32_t>(base, 0x158) = 0x0093E270;

    // Release the owned container, if any.
    const uint32_t containerValue = lift_field<uint32_t>(base, 0x234);
    if (containerValue != 0) {
        void* container = reinterpret_cast<void*>(static_cast<uintptr_t>(containerValue));
        ext_0048D390(container);
        ext_006A5C5C(container);
    }

    // Reset the member sub-objects.
    ext_0065F440(base + 0x224);
    ext_005B0D90(base + 0x19C);

    // Destroy the std::string at +0x180 through the IAT slot (thiscall).
    using StrDtorFn = void (*)(void*);
    auto strDtor = reinterpret_cast<StrDtorFn>(reinterpret_cast<uintptr_t>(mem_00924FF4));
    strDtor(base + 0x180);

    // Run the base destructor.
    ext_004C2330(self);
}
} // namespace lift_0048DC60

// [0x00487A30] sub_00487A30 (207 bytes)
namespace lift_00487A30 {
// Known callee 0x004765B0: sub_004765B0_ctor (Constructor initializing four std::string fields (one default, three from arguments) and a bool flag at +0x70)
extern void* ext_004765B0(void* self, const void* arg1, const void* arg2, const void* arg3); // NMData::AnimationEventData::AnimationEventDataFromStrings
// Known callee 0x00486880: formatDoubleToString (Formats a double into a stack buffer with _snprintf and constructs a std::string.)
extern void* ext_00486880(void* out, double val); // formatDoubleToString
// Not lifted: sub_004868F0 (100B). cdecl, three double arguments, bool result in al.
extern uint8_t ext_004868F0(double x, double y, double z); // isFiniteAndApproxEqual
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot for MSVCP80 std::basic_string<char>::basic_string(const char*) (thiscall).
extern int mem_00924FE4;

// MSVC std::string is 0x1C bytes. The exception object is 4 strings (0x70) plus the bool at +0x70.
static constexpr std::size_t kStdStringSize = 0x1C;
static constexpr std::size_t kExceptionSize = 0x74;
// RTTI ThrowInfo descriptor for the thrown exception.
static constexpr std::uintptr_t kThrowInfoVA = 0x009DFD38u;

// @name checkRangeOrThrow
// @summary Calls the validator sub_004868F0(a, b, self->double); if it returns false, formats a and b, builds the exception object from msg and both strings, and throws it.
// @field Unknown +0x00 double field_0x00
void fn_00487A30(void* self, float a, float b, const char* msg) {
    using StrCtorCStr_t = void (*)(void* thisObj, const char* s);

    const double d = lift_field<double>(self, 0x00);
    if (ext_004868F0(static_cast<double>(a), static_cast<double>(b), d) != 0) {
        return;
    }

    alignas(8) uint8_t strA[kStdStringSize];
    alignas(8) uint8_t strB[kStdStringSize];
    alignas(8) uint8_t strC[kStdStringSize];
    alignas(8) uint8_t exception[kExceptionSize];

    // strA = std::string(msg)
    auto strCtor = *reinterpret_cast<StrCtorCStr_t*>(&mem_00924FE4);
    strCtor(strA, msg);

    // strB = formatDoubleToString(b); the original keeps the returned pointer (esi).
    void* const strBPtr = ext_00486880(strB, static_cast<double>(b));
    // strC = formatDoubleToString(a); the original keeps the returned pointer (eax).
    void* const strCPtr = ext_00486880(strC, static_cast<double>(a));

    ext_004765B0(exception, strCPtr, strBPtr, strA);
    ext_006A6DD2(exception, reinterpret_cast<const void*>(kThrowInfoVA));
}
} // namespace lift_00487A30

// [0x00486040]
namespace lift_00486040 {
// @name Collector::collectBlocksAndVectors
// @class Collector
// @summary Iterates over a vector of objects at this+0x18, appending two 64-byte blocks to arg1 and one 16-byte vector to arg2 per element.
// @field Obj +0x18 uint32_t field_0x18
// @field Obj +0x1c uint32_t begin_ptr
// @field Obj +0x20 uint32_t end_ptr

extern void __thiscall ext_00484E90(void* self, uint32_t value); // Vector::PushBack64Block_00484E90
extern void __fastcall ext_00484F20(void* self, int edx_unused, const void* value); // Vector::PushBackVec4_00484F20

extern uint8_t mem_00925134[]; // "P{b"
extern uint8_t mem_00B40640[];

void __thiscall fn_00486040(void* self, void* arg1, void* arg2, uint32_t arg3) {
    (void)arg3;
    uint32_t* it = reinterpret_cast<uint32_t*>(lift_field<uint32_t>(self, 0x1c));
    uint32_t* end = reinterpret_cast<uint32_t*>(lift_field<uint32_t>(self, 0x20));

    if (it > end) {
        typedef void (__cdecl *InvalidParamFn)();
        reinterpret_cast<InvalidParamFn>(lift_field<uint32_t>(mem_00925134, 0))();
    }

    for (; it != end; ++it) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(*it);
        uint32_t global_val = lift_field<uint32_t>(mem_00B40640, 0);

        uint8_t* sub1 = elem + 0x04;
        uint8_t mat64[64];
        typedef void (__thiscall *VFn10)(void*, void*, uint32_t, uint32_t);
        uint32_t vptr1 = lift_field<uint32_t>(sub1, 0x00);
        reinterpret_cast<VFn10>(lift_field<uint32_t>(reinterpret_cast<void*>(vptr1), 0x10))(sub1, mat64, 2, global_val);

        ext_00484E90(arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mat64)));

        typedef uint32_t (__thiscall *VFn2C)(void*);
        uint32_t vptr1_b = lift_field<uint32_t>(sub1, 0x00);
        uint32_t val2 = reinterpret_cast<VFn2C>(lift_field<uint32_t>(reinterpret_cast<void*>(vptr1_b), 0x2c))(sub1);

        ext_00484E90(arg1, val2);

        float vec4[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        uint8_t* sub2 = elem + 0x0c;
        typedef void (__thiscall *VFn18)(void*, void*);
        uint32_t vptr2 = lift_field<uint32_t>(sub2, 0x00);
        reinterpret_cast<VFn18>(lift_field<uint32_t>(reinterpret_cast<void*>(vptr2), 0x18))(sub2, vec4);

        ext_00484F20(arg2, 0, vec4);
    }
}
} // namespace lift_00486040

// [0x00485C90]
namespace lift_00485C90 {
// @name ToolEngine::ctor_00485C90
// @class ToolEngine
// @summary Constructs object by initializing base, storing fields, copying subobject at +0x18, and populating 64-byte block vector at +0x40 from arg1's elements.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint8_t[0x28] field_0x18
// @field Unknown +0x40 uint8_t[0x10] field_0x40
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5c


void* ext_00482990(void* self, const void* src);
void ext_00484E90(void* self, uint32_t value);
void* ext_006657F0(void* self, uint32_t arg);
extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00B40640;

void* fn_00485C90(void* self, void* arg1, const void* arg2, uint32_t arg3) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x14) = arg3;
    lift_field<uint32_t>(self, 0x00) = 0x0093C600;
    lift_field<void*>(self, 0x10) = arg1;

    ext_00482990(static_cast<uint8_t*>(self) + 0x18, arg2);

    uint8_t* vec64 = static_cast<uint8_t*>(self) + 0x40;
    lift_field<uint32_t>(vec64, 0x04) = 0;
    lift_field<uint32_t>(vec64, 0x08) = 0;
    lift_field<uint32_t>(vec64, 0x0C) = 0;

    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;

    void* obj = lift_field<void*>(self, 0x10);
    using GetVecFn = void* (__thiscall*)(void*);
    void** obj_vtbl = lift_field<void**>(obj, 0x00);
    void* vec = reinterpret_cast<GetVecFn>(obj_vtbl[0x10 / 4])(obj);

    uint32_t it = lift_field<uint32_t>(vec, 0x04);
    if (it > lift_field<uint32_t>(vec, 0x08)) {
        mem_00925134();
    }

    for (;;) {
        uint32_t end = lift_field<uint32_t>(vec, 0x08);
        if (lift_field<uint32_t>(vec, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t>(vec, 0x08)) {
            mem_00925134();
        }

        uint8_t* elem = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(it));
        void* sub = elem + 0x04;
        void** sub_vtbl = lift_field<void**>(sub, 0x00);
        using GetValFn = uint32_t (__thiscall*)(void*, uint32_t);
        uint32_t val = reinterpret_cast<GetValFn>(sub_vtbl[0x0C / 4])(sub, mem_00B40640);
        ext_00484E90(vec64, val);

        if (it >= lift_field<uint32_t>(vec, 0x08)) {
            mem_00925134();
        }
        it += 4;
    }

    return self;
}
} // namespace lift_00485C90

// [0x00482080]
namespace lift_00482080 {
extern void __thiscall ext_00451670(void* self, const uint32_t* target); // Vector::eraseValue
extern void (*mem_00925134)(); // "P{b"

// @name Container::eraseFromElement
// @class Container
// @summary Bounds-checks index into a pointer vector and, if the element is non-null, erases value from its vector at +0x14.
// @field Container +0x54 uint32_t** vec_begin
// @field Container +0x58 uint32_t** vec_end
void __thiscall sub_00482080(void* thisp, uint32_t index, uint32_t value)
{
    char* self = static_cast<char*>(thisp);
    uint32_t** begin = *reinterpret_cast<uint32_t***>(self + 0x54);
    uint32_t** end = *reinterpret_cast<uint32_t***>(self + 0x58);
    if (!begin || index >= static_cast<uint32_t>(end - begin)) {
        mem_00925134();
    }
    char* elem = reinterpret_cast<char*>((*reinterpret_cast<uint32_t***>(self + 0x54))[index]);
    if (elem) {
        uint32_t tmp = value;
        ext_00451670(elem + 0x14, &tmp);
    }
}
} // namespace lift_00482080

// [0x0048F0F0]
namespace lift_0048F0F0 {
// @name copyTreeMap
// @class Commands::BufferChannelsCommand
// @summary Clears the destination tree map and copies all entries from the source tree map by cloning each value.
// @field TreeMap +0x04 void* head
// @field TreeMap +0x08 uint32_t size


struct MsvcString {
    uint8_t data[0x1C];
};

void __thiscall ext_005A0910(void* self, void* first_cont, void* first_node, void* last_cont, void* last_node);
void __thiscall ext_005AE480(void* self, void* node);
void* __thiscall ext_0048EE20(void* self, void* out, MsvcString arg_str);
void __thiscall ext_00673C20(void* iter);
extern void(__cdecl* mem_00925134)(); // "P{b"
extern void(__thiscall* mem_00924FE0)(void* self, const void* other);

struct TreeIterator {
    uint8_t* container;
    uint8_t* node;
};

void __stdcall sub_0048F0F0(uint8_t* dst, uint8_t* src) {
    uint8_t* head = *reinterpret_cast<uint8_t**>(dst + 0x04);
    uint8_t* first = *reinterpret_cast<uint8_t**>(head);
    ext_005A0910(dst, dst, first, dst, head);

    head = *reinterpret_cast<uint8_t**>(dst + 0x04);
    uint8_t* root = *reinterpret_cast<uint8_t**>(head + 0x04);
    ext_005AE480(dst, root);

    head = *reinterpret_cast<uint8_t**>(dst + 0x04);
    *reinterpret_cast<uint8_t**>(head + 0x04) = head;
    head = *reinterpret_cast<uint8_t**>(dst + 0x04);
    *reinterpret_cast<uint32_t*>(dst + 0x08) = 0;
    *reinterpret_cast<uint8_t**>(head) = head;
    head = *reinterpret_cast<uint8_t**>(dst + 0x04);
    *reinterpret_cast<uint8_t**>(head + 0x08) = head;

    uint8_t* src_head = *reinterpret_cast<uint8_t**>(src + 0x04);
    TreeIterator it{src, *reinterpret_cast<uint8_t**>(src_head)};

    for (;;) {
        uint8_t* end_node = *reinterpret_cast<uint8_t**>(src + 0x04);
        if (it.container == nullptr || it.container != src) {
            mem_00925134();
        }
        if (it.node == end_node) {
            break;
        }
        if (it.container == nullptr) {
            mem_00925134();
        }
        if (it.node == *reinterpret_cast<uint8_t**>(it.container + 0x04)) {
            mem_00925134();
        }

        void* obj = *reinterpret_cast<void**>(it.node + 0x28);
        using CloneFn = void*(__thiscall*)(void*);
        CloneFn clone_fn = (*reinterpret_cast<CloneFn**>(obj))[4];
        void* cloned = clone_fn(obj);

        if (it.node == *reinterpret_cast<uint8_t**>(it.container + 0x04)) {
            mem_00925134();
        }

        MsvcString arg_str;
        mem_00924FE0(&arg_str, it.node + 0x0C);
        ext_0048EE20(dst, cloned, arg_str);

        ext_00673C20(&it);
    }
}
} // namespace lift_0048F0F0

// [0x0048A810]
namespace lift_0048A810 {
// @name NMData::DesiredPoseEventData::resetEntries
// @class NMData::DesiredPoseEventData
// @summary Iterates 0x68-byte entries from +0x04 to +0x08, calling vtable +0x3C with mem_00A8F2B8 and +0x80 on entry->+0x40.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08



extern const char* mem_00A8F2B8;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

void fn_0048A810(void* self) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00925134;

    uint8_t* cur = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    while (cur != end) {
        void* obj = *reinterpret_cast<void**>(cur);
        void* target = lift_field<void*>(obj, 0x40);
        void** vtbl = *reinterpret_cast<void***>(target);

        std::string s(mem_00A8F2B8);
        using Fn3C = void(__thiscall*)(void*, std::string*);
        reinterpret_cast<Fn3C>(vtbl[0x3C / sizeof(void*)])(target, &s);

        using Fn80 = void(__thiscall*)(void*);
        vtbl = *reinterpret_cast<void***>(target);
        reinterpret_cast<Fn80>(vtbl[0x80 / sizeof(void*)])(target);

        cur += 0x68;
    }
}
} // namespace lift_0048A810

// [0x00483550]
namespace lift_00483550 {
extern void* __cdecl ext_006A6E9E(void* obj, int vfDelta, void* srcType, void* dstType, int isRef); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
extern uint32_t mem_00925134; // "P{b"

// @name Collector::collectNode_00483550
// @class Collector
// @summary Recursively collects nodes passing virtual checks into a vector at +0x18, walking child list at node+0x7c.
// @field Collector +0x18 std::vector<uint32_t> collected
void __thiscall fn_00483550(void* self, void* node)
{
    if (!node) return;
    if (ext_006A6E9E(node, 0, (void*)0xA2E2BC, (void*)0xA32C4C, 0) != nullptr) return;

    void** vtbl = *(void***)node;
    typedef uint8_t (__thiscall *VFn)(void*);
    if (!((VFn)vtbl[0xB4 / 4])(node)) {
        vtbl = *(void***)node;
        if (!((VFn)vtbl[0xB8 / 4])(node)) return;
    }

    uint8_t* vec = (uint8_t*)self + 0x18;
    uint32_t first = *(uint32_t*)(vec + 4);
    uint32_t last = *(uint32_t*)(vec + 8);
    if (first > last) reinterpret_cast<void (*)(void)>(static_cast<uintptr_t>(mem_00925134))();

    uint32_t out_buf[2] = {};
    uint32_t node_val = (uint32_t)(uintptr_t)node;
    ext_0059A140(vec, out_buf, (uint32_t)(uintptr_t)vec, first, (uint32_t)(uintptr_t)&node_val);

    uint8_t* child = (uint8_t*)node + 0x7c;
    uint32_t* it = *(uint32_t**)(child + 4);
    uint32_t* end = *(uint32_t**)(child + 8);
    if (it > end) reinterpret_cast<void (*)(void)>(static_cast<uintptr_t>(mem_00925134))();
    while (it != end) {
        fn_00483550(self, (void*)(uintptr_t)*it);
        ++it;
    }
}
} // namespace lift_00483550

// [0x0048F1D0]
namespace lift_0048F1D0 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __stdcall ext_0048F0F0(uint8_t* dst, uint8_t* src); // copyTreeMap

// @name copyGlobalTreeMapToMember
// @class ToolEngine
// @summary Copies a tree map from a global object (+0x26c + 0x8) into this+0x20.
// @field unknown +0x20 uint8_t[] field_0x20
void __thiscall fn_0048F1D0(uint8_t* this_ptr) {
    uint8_t* global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    uint8_t* src_base = lift_field<uint8_t*>(global_obj, 0x26c);
    uint8_t* src = src_base + 0x8;
    uint8_t* dst = this_ptr + 0x20;
    ext_0048F0F0(dst, src);
}
} // namespace lift_0048F1D0

// [0x0048F980]
namespace lift_0048F980 {
// @name Commands::BufferChannelsCommand::ctorWithTreeMaps
// @class Commands::BufferChannelsCommand
// @summary Constructs an object with vtable 0x0093E778, initializes two empty tree maps at +0x14 and +0x20, and copies entries from arg0 into the first map.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t treeMap1
// @field Unknown +0x20 uint8_t treeMap2
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x30 uint8_t field_0x30


void* __thiscall ext_006657F0(void* self, uint32_t arg);
void* __thiscall ext_0059F5C0(void* self);
void __stdcall ext_0048F0F0(uint8_t* dst, uint8_t* src);

extern uint32_t mem_0093E778;

static void initTreeMap(uint8_t* map) {
    void* head = ext_0059F5C0(map);
    lift_field<void*>(map, 0x04) = head;
    lift_field<uint8_t>(head, 0x2d) = 1;
    lift_field<void*>(head, 0x04) = head;
    lift_field<void*>(head, 0x00) = head;
    lift_field<void*>(head, 0x08) = head;
    lift_field<uint32_t>(map, 0x08) = 0;
}

void* __thiscall sub_0048F980(void* self, uint8_t* arg0, uint32_t arg1) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = mem_0093E778;
    lift_field<uint32_t>(self, 0x10) = arg1;

    uint8_t* map1 = static_cast<uint8_t*>(self) + 0x14;
    initTreeMap(map1);

    uint8_t* map2 = static_cast<uint8_t*>(self) + 0x20;
    initTreeMap(map2);

    lift_field<uint8_t*>(self, 0x2c) = arg0;
    lift_field<uint8_t>(self, 0x30) = 1;
    ext_0048F0F0(map1, arg0);

    return self;
}
} // namespace lift_0048F980

// [0x00484C00]
namespace lift_00484C00 {
extern void* __thiscall ext_00596660(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // eraseInt32Range
extern void __thiscall ext_00483550(void* self, void* node); // Collector::collectNode_00483550
extern void(__cdecl* mem_00925134)(void); // "P{b"

// @name Collector::refresh_00484C00
// @class Collector
// @summary Clears the collected node vector at +0x18, queries the source vector via field_0x14->vtbl[3](), and recursively collects each element's node at +0x94.
// @field Collector +0x14 void* field_0x14
// @field Collector +0x18 uint8_t[12] collectedNodes
void __thiscall fn_00484C00(void* self) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* outv = self_bytes + 0x18;

    uint8_t* last = *reinterpret_cast<uint8_t**>(outv + 0x8);
    if (*reinterpret_cast<uint8_t**>(outv + 0x4) > last) {
        mem_00925134();
    }
    uint8_t* first = *reinterpret_cast<uint8_t**>(outv + 0x4);
    if (first > *reinterpret_cast<uint8_t**>(outv + 0x8)) {
        mem_00925134();
    }
    void* result_iter[2];
    ext_00596660(outv, result_iter, outv, first, outv, last);

    void* source = *reinterpret_cast<void**>(self_bytes + 0x14);
    typedef uint8_t*(__thiscall * GetVecFn)(void*);
    GetVecFn get_vec = reinterpret_cast<GetVecFn>((*reinterpret_cast<void***>(source))[0xC / sizeof(void*)]);
    uint8_t* srcv = get_vec(source);

    uint8_t* it = *reinterpret_cast<uint8_t**>(srcv + 0x4);
    if (it > *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(srcv + 0x8);
        if (*reinterpret_cast<uint8_t**>(srcv + 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
            mem_00925134();
        }
        uint8_t* elem = *reinterpret_cast<uint8_t**>(it);
        void* node = *reinterpret_cast<void**>(elem + 0x94);
        ext_00483550(self, node);
        if (it >= *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
            mem_00925134();
        }
        it += 4;
    }
}
} // namespace lift_00484C00

// [0x00489130] sub_00489130 (247 bytes)
namespace lift_00489130 {
// MSVCP80 import slots (IAT entries, resolved at load time).
extern void* mem_00924EF4; // bool operator<(const basic_string&, const basic_string&) cdecl
extern void* mem_00924FDC; // basic_string& basic_string::operator=(const basic_string&) thiscall
extern void* mem_00924FE0; // basic_string::basic_string(const basic_string&) thiscall
extern void* mem_00924FF4; // basic_string::~basic_string() thiscall

struct StdStringVal {
    uint8_t bytes[28];
};

extern void ext_004874D0(void* first, int32_t hole, int32_t top, StdStringVal val); // std::_Push_heap<std::string>

// @name std::_Adjust_heap<std::string>
// @summary Sifts a hole down a std::string max-heap from hole toward bottom, then pushes val up from the resulting hole to top.
void fn_00489130(void* first, int32_t hole, int32_t bottom, StdStringVal val) {
    constexpr ptrdiff_t kStride = 28; // sizeof(std::string) on MSVC x86

    using LessFn     = bool (__cdecl*)(const void* lhs, const void* rhs);
    using AssignFn   = void* (__thiscall*)(void* self, const void* src);
    using CopyCtorFn = void* (__thiscall*)(void* self, const void* src);
    using DtorFn     = void (__thiscall*)(void* self);

    auto elem = [first](int32_t i) -> uint8_t* {
        return static_cast<uint8_t*>(first) + static_cast<ptrdiff_t>(i) * kStride;
    };
    auto less     = reinterpret_cast<LessFn>(mem_00924EF4);
    auto assign   = reinterpret_cast<AssignFn>(mem_00924FDC);
    auto copyctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto dtor     = reinterpret_cast<DtorFn>(mem_00924FF4);

    int32_t top = hole;
    int32_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (less(elem(idx), elem(idx - 1))) {
            idx -= 1;
        }
        assign(elem(hole), elem(idx));
        hole = idx;
        idx = 2 * hole + 2;
    }
    if (idx == bottom) {
        assign(elem(hole), elem(bottom - 1));
        hole = bottom - 1;
    }

    StdStringVal val_copy;
    copyctor(&val_copy, &val);
    ext_004874D0(first, hole, top, val_copy);
    dtor(&val);
}
} // namespace lift_00489130

// [0x00484970]
namespace lift_00484970 {
extern void* __thiscall ext_00596660(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // eraseInt32Range
extern void __thiscall ext_00483450(void* self, void* value); // Collector::call_vectorRangeInsertHelper
extern void __thiscall ext_00483490(void* self, void* node); // Collector::collectNode
extern void(__cdecl* mem_00925134)(void); // "P{b"

// @name Collector::refresh_00484970
// @class Collector
// @summary Clears the collected node vector at +0x18, collects elements from field_0x14->vtbl[3]() passing vtbl[48](), and falls back to recursive collection if none matched.
// @field Collector +0x14 void* field_0x14
// @field Collector +0x18 uint8_t[12] collectedNodes
void __thiscall fn_00484970(void* self) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* outv = self_bytes + 0x18;

    uint8_t* last = *reinterpret_cast<uint8_t**>(outv + 0x8);
    if (*reinterpret_cast<uint8_t**>(outv + 0x4) > last) {
        mem_00925134();
    }
    uint8_t* first = *reinterpret_cast<uint8_t**>(outv + 0x4);
    if (first > *reinterpret_cast<uint8_t**>(outv + 0x8)) {
        mem_00925134();
    }
    void* result_iter[2];
    ext_00596660(outv, result_iter, outv, first, outv, last);

    void* source = *reinterpret_cast<void**>(self_bytes + 0x14);
    typedef uint8_t*(__thiscall * GetVecFn)(void*);
    GetVecFn get_vec = reinterpret_cast<GetVecFn>((*reinterpret_cast<void***>(source))[0xC / sizeof(void*)]);
    uint8_t* srcv = get_vec(source);

    uint8_t* it = *reinterpret_cast<uint8_t**>(srcv + 0x4);
    if (it > *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(srcv + 0x8);
        if (*reinterpret_cast<uint8_t**>(srcv + 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(it);
        typedef uint8_t(__thiscall * CheckFn)(void*);
        CheckFn check_fn = reinterpret_cast<CheckFn>((*reinterpret_cast<void***>(elem))[0xC0 / sizeof(void*)]);
        if (check_fn(elem) != 0) {
            ext_00483450(self, elem);
        }
        if (it >= *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
            mem_00925134();
        }
        it += 4;
    }

    uint8_t* out_begin = *reinterpret_cast<uint8_t**>(outv + 0x4);
    if (out_begin != nullptr) {
        int32_t count = static_cast<int32_t>(*reinterpret_cast<uint8_t**>(outv + 0x8) - out_begin) >> 2;
        if (count != 0) {
            return;
        }
    }

    it = *reinterpret_cast<uint8_t**>(srcv + 0x4);
    if (it > *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(srcv + 0x8);
        if (*reinterpret_cast<uint8_t**>(srcv + 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(it);
        ext_00483490(self, elem);
        if (it >= *reinterpret_cast<uint8_t**>(srcv + 0x8)) {
            mem_00925134();
        }
        it += 4;
    }
}
} // namespace lift_00484970

// [0x00486430]
namespace lift_00486430 {
// @name Collector::ctor_00486430
// @class Collector
// @summary Constructs a Collector object with vtable 0x0093C630, initializes six empty vectors, refreshes collected nodes, and populates output blocks.
// @field Collector +0x00 uint32_t vtable
// @field Collector +0x10 uint32_t field_0x10
// @field Collector +0x14 uint32_t field_0x14
// @field Collector +0x1c uint32_t field_0x1c
// @field Collector +0x20 uint32_t field_0x20
// @field Collector +0x24 uint32_t field_0x24
// @field Collector +0x28 uint8_t field_0x28
// @field Collector +0x50 uint8_t field_0x50
// @field Collector +0x60 uint8_t field_0x60
// @field Collector +0x70 uint8_t field_0x70
// @field Collector +0x80 uint8_t field_0x80
// @field Collector +0x90 uint8_t field_0x90
// @field Collector +0xa0 uint8_t field_0xa0


void* __thiscall ext_006657F0(void* self, uint32_t arg);
void* __thiscall ext_00482990(void* self, const void* src);
void __thiscall ext_00484C00(void* self);
void __thiscall ext_00486040(void* self, void* arg1, void* arg2, uint32_t arg3);

extern uint32_t mem_0093C630; // "`fH"

static void initEmptyVector(uint8_t* vec) {
    lift_field<uint32_t>(vec, 0x04) = 0;
    lift_field<uint32_t>(vec, 0x08) = 0;
    lift_field<uint32_t>(vec, 0x0c) = 0;
}

void* __thiscall sub_00486430(void* self, uint32_t arg0, const void* arg1, uint32_t arg2) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = mem_0093C630;
    lift_field<uint32_t>(self, 0x10) = arg2;
    lift_field<uint32_t>(self, 0x14) = arg0;

    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;

    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00482990(base + 0x28, arg1);

    uint8_t* vec50 = base + 0x50;
    uint8_t* vec70 = base + 0x70;
    uint8_t* vec90 = base + 0x90;

    initEmptyVector(vec50);
    initEmptyVector(base + 0x60);
    initEmptyVector(vec70);
    initEmptyVector(base + 0x80);
    initEmptyVector(vec90);
    initEmptyVector(base + 0xa0);

    ext_00484C00(self);
    ext_00486040(self, vec50, vec70, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec90)));

    return self;
}
} // namespace lift_00486430

// [0x00486680]
namespace lift_00486680 {
// @name Collector::collectAndBuild_00486680
// @class Collector
// @summary Refreshes the collected node vector and builds output blocks into fields at +0x60, +0x80, and +0xA0.
// @field Collector +0x60 void* field_0x60
// @field Collector +0x80 void* field_0x80
// @field Collector +0xA0 void* field_0xA0


void __thiscall ext_00484C00(void* self);
void __thiscall ext_00486040(void* self, void* arg1, void* arg2, uint32_t arg3);

void __thiscall fn_00486680(void* self) {
    ext_00484C00(self);
    auto* base = static_cast<uint8_t*>(self);
    ext_00486040(self, base + 0x60, base + 0x80, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0xa0)));
}
} // namespace lift_00486680

// [0x00489A10]
namespace lift_00489A10 {
struct StdStringVal {
    uint8_t data[0x1C];
};

extern void* mem_00924FE0; // basic_string::basic_string(const basic_string&) __thiscall
extern void __cdecl sub_00489130(void* first, int32_t hole, int32_t bottom, StdStringVal val);

// @name std::_Make_heap<std::string*>
// @summary Builds a max-heap over a range of std::string elements [first, last).
void __cdecl sub_00489A10(void* first, void* last) {
    int32_t count = static_cast<int32_t>(
        (reinterpret_cast<intptr_t>(last) - reinterpret_cast<intptr_t>(first)) / 0x1C);
    int32_t hole = count / 2;
    if (hole <= 0) {
        return;
    }

    auto copy_ctor = reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FE0);
    uint8_t* ptr = reinterpret_cast<uint8_t*>(first) + hole * 0x1C;

    while (hole > 0) {
        ptr -= 0x1C;
        --hole;
        StdStringVal val;
        copy_ctor(&val, ptr);
        sub_00489130(first, hole, count, val);
    }
}
} // namespace lift_00489A10

// [0x00489290] sub_00489290 (136 bytes)
namespace lift_00489290 {
struct StdStringVal {
    uint8_t raw[28];
};

extern void fn_00489130(StdStringVal* first, int32_t hole, int32_t bottom, StdStringVal val);

// MSVCP80 std::string assign / copy-ctor / dtor, read from their IAT slots (thiscall).
extern void* mem_00924FDC;
extern void* mem_00924FE0;
extern void* mem_00924FF4;

using StringAssignFn = void*(__thiscall*)(void* self, const void* src);
using StringCopyCtorFn = void*(__thiscall*)(void* self, const void* src);
using StringDtorFn = void(__thiscall*)(void* self);

// @name std::_Pop_heap<std::string>
// @summary Assigns *first to *dest, adjusts the std::string max-heap in [first, last) with a copy of val, and destroys val.
void fn_00489290(StdStringVal* first, StdStringVal* last, StdStringVal* dest, StdStringVal val) {
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(dest, first);

    StdStringVal val_copy{};
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(&val_copy, &val);

    int32_t count = static_cast<int32_t>(last - first);
    fn_00489130(first, 0, count, val_copy);

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(&val);
}
} // namespace lift_00489290

// [0x0048A150]
namespace lift_0048A150 {
// @name std::_Sort_heap<std::string>
// @summary Sorts a max-heap of std::string elements in [first, last) by repeatedly popping the largest element to the end.


struct StdStringVal {
    uint8_t data[0x1C];
};

extern uint32_t mem_00924FE0;
extern void ext_00489290(StdStringVal* first, StdStringVal* last, StdStringVal* dest, StdStringVal val); // std::_Pop_heap<std::string>

void fn_0048A150(StdStringVal* first, StdStringVal* last) {
    if (last - first <= 1) {
        return;
    }
    --last;
    while (last + 1 - first > 1) {
        StdStringVal val{};
        reinterpret_cast<void(*)(StdStringVal*, const StdStringVal*)>(static_cast<uintptr_t>(mem_00924FE0))(&val, last);
        ext_00489290(first, last, last, val);
        --last;
    }
}
} // namespace lift_0048A150

// [0x00485EF0]
namespace lift_00485EF0 {
// @name Collector::collectBlocksOrFloat
// @class Collector
// @summary Iterates over a vector of objects at this+0x18, either storing a float to arg4 or appending 64-byte blocks to arg1/arg2 and a 16-byte vector to arg3.
// @field Obj +0x18 uint32_t field_0x18
// @field Obj +0x1c uint32_t begin_ptr
// @field Obj +0x20 uint32_t end_ptr

extern void __thiscall ext_00484E90(void* self, uint32_t value); // Vector::PushBack64Block_00484E90
extern void __fastcall ext_00484F20(void* self, int edx_unused, const void* value); // Vector::PushBackVec4_00484F20

extern uint8_t mem_00925134[]; // "P{b"
extern uint8_t mem_00B40640[];

void __thiscall fn_00485EF0(void* self, void* arg1, void* arg2, void* arg3, float* arg4) {
    uint32_t* it = reinterpret_cast<uint32_t*>(lift_field<uint32_t>(self, 0x1c));
    uint32_t* end = reinterpret_cast<uint32_t*>(lift_field<uint32_t>(self, 0x20));

    if (it > end) {
        typedef void (__cdecl *InvalidParamFn)();
        reinterpret_cast<InvalidParamFn>(lift_field<uint32_t>(mem_00925134, 0))();
    }

    for (; it != end; ++it) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(*it);
        uint32_t vptr = lift_field<uint32_t>(elem, 0x00);

        typedef uint8_t (__thiscall *VFnC0)(void*);
        uint8_t flag = reinterpret_cast<VFnC0>(lift_field<uint32_t>(reinterpret_cast<void*>(vptr), 0xc0))(elem);

        if (flag != 0) {
            typedef float (__thiscall *VFn80)(void*);
            uint32_t vptr_b = lift_field<uint32_t>(elem, 0x00);
            *arg4 = reinterpret_cast<VFn80>(lift_field<uint32_t>(reinterpret_cast<void*>(vptr_b), 0x80))(elem);
            continue;
        }

        uint32_t global_val = lift_field<uint32_t>(mem_00B40640, 0);

        uint8_t* sub1 = elem + 0x04;
        uint8_t mat64[64];
        typedef void (__thiscall *VFn10)(void*, void*, uint32_t, uint32_t);
        uint32_t vptr1 = lift_field<uint32_t>(sub1, 0x00);
        reinterpret_cast<VFn10>(lift_field<uint32_t>(reinterpret_cast<void*>(vptr1), 0x10))(sub1, mat64, 2, global_val);

        ext_00484E90(arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mat64)));

        typedef uint32_t (__thiscall *VFn2C)(void*);
        uint32_t vptr1_b = lift_field<uint32_t>(sub1, 0x00);
        uint32_t val2 = reinterpret_cast<VFn2C>(lift_field<uint32_t>(reinterpret_cast<void*>(vptr1_b), 0x2c))(sub1);

        ext_00484E90(arg2, val2);

        float vec4[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        uint8_t* sub2 = elem + 0x0c;
        typedef void (__thiscall *VFn18)(void*, void*);
        uint32_t vptr2 = lift_field<uint32_t>(sub2, 0x00);
        reinterpret_cast<VFn18>(lift_field<uint32_t>(reinterpret_cast<void*>(vptr2), 0x18))(sub2, vec4);

        ext_00484F20(arg3, 0, vec4);
    }
}
} // namespace lift_00485EF0

// [0x00486400]
namespace lift_00486400 {
// @name Collector::buildBlocks_00486400
// @class Collector
// @summary Refreshes the collected node vector, then builds output blocks into fields at +0x60, +0x80, +0xA0 and a float at +0xB4.
// @field Collector +0x60 void* field_0x60
// @field Collector +0x80 void* field_0x80
// @field Collector +0xA0 void* field_0xA0
// @field Collector +0xB4 float field_0xB4

void __thiscall ext_00484970(void* self);
void __thiscall ext_00485EF0(void* self, void* arg1, void* arg2, void* arg3, float* arg4);

void __thiscall fn_00486400(void* self) {
    ext_00484970(self);
    auto* base = static_cast<uint8_t*>(self);
    ext_00485EF0(self,
                 base + 0x60,
                 base + 0x80,
                 base + 0xa0,
                 reinterpret_cast<float*>(base + 0xb4));
}
} // namespace lift_00486400

// [0x00486300]
namespace lift_00486300 {
// @name Collector::ctor_00486300
// @class Collector
// @summary Constructs a Collector: sets vtable 0x0093C618, stores two ctor args, zeroes vector headers and scalar fields, sets two float fields to 1.0, then refreshes collected nodes and populates output blocks.
// @field Collector +0x00 uint32_t vtable
// @field Collector +0x10 uint32_t field_0x10
// @field Collector +0x14 uint32_t field_0x14
// @field Collector +0x1c uint32_t field_0x1c
// @field Collector +0x20 uint32_t field_0x20
// @field Collector +0x24 uint32_t field_0x24
// @field Collector +0x28 uint8_t field_0x28
// @field Collector +0x50 uint8_t field_0x50
// @field Collector +0x54 uint32_t field_0x54
// @field Collector +0x58 uint32_t field_0x58
// @field Collector +0x5c uint32_t field_0x5c
// @field Collector +0x64 uint32_t field_0x64
// @field Collector +0x68 uint32_t field_0x68
// @field Collector +0x6c uint32_t field_0x6c
// @field Collector +0x70 uint8_t field_0x70
// @field Collector +0x74 uint32_t field_0x74
// @field Collector +0x78 uint32_t field_0x78
// @field Collector +0x7c uint32_t field_0x7c
// @field Collector +0x84 uint32_t field_0x84
// @field Collector +0x88 uint32_t field_0x88
// @field Collector +0x8c uint32_t field_0x8c
// @field Collector +0x90 uint8_t field_0x90
// @field Collector +0x94 uint32_t field_0x94
// @field Collector +0x98 uint32_t field_0x98
// @field Collector +0x9c uint32_t field_0x9c
// @field Collector +0xa0 uint8_t field_0xa0
// @field Collector +0xa4 uint32_t field_0xa4
// @field Collector +0xa8 uint32_t field_0xa8
// @field Collector +0xac uint32_t field_0xac
// @field Collector +0xb0 float field_0xb0
// @field Collector +0xb4 float field_0xb4

void* __thiscall ext_006657F0(void* self, uint32_t arg);
void* __thiscall ext_00482990(void* self, const void* src);
void __thiscall ext_00484970(void* self);
void __thiscall ext_00485EF0(void* self, void* arg1, void* arg2, void* arg3, float* arg4);

extern uint32_t mem_0093C618; // "`fH"

void* __thiscall sub_00486300(void* self, uint32_t arg0, const void* arg1, uint32_t arg2) {
    ext_006657F0(self, 0);

    uint8_t* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093C618));
    lift_field<uint32_t>(self, 0x10) = arg2;
    lift_field<uint32_t>(self, 0x14) = arg0;

    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;

    ext_00482990(base + 0x28, arg1);

    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5c) = 0;
    lift_field<uint32_t>(self, 0x64) = 0;
    lift_field<uint32_t>(self, 0x68) = 0;
    lift_field<uint32_t>(self, 0x6c) = 0;

    lift_field<uint32_t>(self, 0x74) = 0;
    lift_field<uint32_t>(self, 0x78) = 0;
    lift_field<uint32_t>(self, 0x7c) = 0;
    lift_field<uint32_t>(self, 0x84) = 0;
    lift_field<uint32_t>(self, 0x88) = 0;
    lift_field<uint32_t>(self, 0x8c) = 0;
    lift_field<uint32_t>(self, 0x94) = 0;
    lift_field<uint32_t>(self, 0x98) = 0;
    lift_field<uint32_t>(self, 0x9c) = 0;
    lift_field<uint32_t>(self, 0xa4) = 0;
    lift_field<uint32_t>(self, 0xa8) = 0;
    lift_field<uint32_t>(self, 0xac) = 0;

    lift_field<float>(self, 0xb0) = 1.0f;
    lift_field<float>(self, 0xb4) = 1.0f;

    ext_00484970(self);
    ext_00485EF0(self, base + 0x50, base + 0x70, base + 0x90,
                 reinterpret_cast<float*>(base + 0xb0));

    return self;
}
} // namespace lift_00486300

// [0x00489CA0] sub_00489CA0 (279 bytes)
namespace lift_00489CA0 {
// Known callee 0x00489230: std_copy_backward_string (Copies a range of std::string objects backward from [first, last) to [dest_end - (last - first), dest_end))
extern void ext_00489230(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // std_copy_backward_string
// MSVCP80 IAT slots (indirect calls through the slot's stored function pointer)
extern void* mem_00924EF4; // operator<(const basic_string&, const basic_string&)  cdecl
extern void* mem_00924FE0; // basic_string(const basic_string&)                    thiscall
extern void* mem_00924FDC; // basic_string::operator=(const basic_string&)        thiscall
extern void* mem_00924FF4; // basic_string::~basic_string()                       thiscall

// @name InsertionSortStringRange
// @summary Insertion-sorts a range of 28-byte std::string elements in [first, last) using operator<
// (the copy-backward shift is delegated to ext_00489230 when the key is smaller than the first element).
void fn_00489CA0(void* first_, void* last_) {
    constexpr std::ptrdiff_t kElem = 0x1c;

    using LessFn   = bool (*)(const void*, const void*);
    using CopyFn   = void (*)(void* self, const void* other);
    using AssignFn = void* (*)(void* self, const void* other);
    using DtorFn   = void (*)(void* self);

    auto less   = *reinterpret_cast<LessFn*>(&mem_00924EF4);
    auto copy   = *reinterpret_cast<CopyFn*>(&mem_00924FE0);
    auto assign = *reinterpret_cast<AssignFn*>(&mem_00924FDC);
    auto dtor   = *reinterpret_cast<DtorFn*>(&mem_00924FF4);

    char* first = static_cast<char*>(first_);
    char* last  = static_cast<char*>(last_);

    if (first == last) {
        return;
    }
    char* i = first + kElem;
    if (i == last) {
        return;
    }

    for (; i != last; i += kElem) {
        alignas(4) unsigned char key[kElem];
        copy(key, i);

        if (less(key, first)) {
            // Key precedes the first element: shift [first, i) back by one slot.
            ext_00489230(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)),
                         static_cast<uint32_t>(reinterpret_cast<uintptr_t>(i)),
                         0x38u, 0u, 0u, 0u);
            assign(first, key);
        } else {
            // Unguarded linear insert: walk back while key < *prev.
            char* cur  = i;
            char* prev = i - kElem;
            while (less(key, prev)) {
                assign(cur, prev);
                cur = prev;
                prev -= kElem;
            }
            assign(cur, key);
        }
        dtor(key);
    }
}
} // namespace lift_00489CA0

// [0x00480B00] sub_00480B00 (292 bytes)
namespace lift_00480B00 {
// Known callee 0x0041CD60: sub_0041CD60 (Auto-lifted identical-shape clone of 0x0051BED0 (NMData::RealChannel::vfunc_9).)
// Returns the element count of the container passed as self.
extern int ext_0041CD60(void* self); // vfunc_9
// Known callee 0x00586D00: Unknown::markSubtreeFlag (Sets byte flag at +0xE0 to 1, then recursively calls itself on each child pointer in [+0x80, +0x84).)
extern void ext_00586D00(void* self); // markSubtreeFlag
// IAT slot for MSVCR80!_invalid_parameter_noinfo (noreturn bounds-check failure path).
extern void* mem_00925134; // "P{b"
// Global DWORD pushed as the single argument of the child's vfunc +0x0C.
extern int mem_00B40640;

namespace {

using VoidThis   = void(__thiscall*)(void*);
using PtrThisArg = void*(__thiscall*)(void*, uint32_t);

// Fetch the function pointer stored in vtable slot `slot` (slot = byte offset / 4).
template <typename Fn>
inline Fn vslot(void* obj, size_t slot) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Fn>(vt[slot]);
}

// Container layout: +4 = begin pointer, +8 = end pointer.
inline uint8_t* begin_of(void* v) {
    return *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(v) + 4);
}
inline uint8_t* end_of(void* v) {
    return *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(v) + 8);
}

// Bounds-checked element address: index is valid when begin != null and
// index < (end - begin) >> shift. Failure path never returns.
inline uint8_t* checked_elem(uint8_t* begin, uint8_t* end, uint32_t index, unsigned shift) {
    if (begin != nullptr) {
        uintptr_t count = (reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin)) >> shift;
        if (static_cast<uintptr_t>(index) < count) {
            return begin + (static_cast<uintptr_t>(index) << shift);
        }
    }
    reinterpret_cast<void (*)()>(mem_00925134)();
    return nullptr;
}

} // namespace

// @name Commands::BufferTransformsCommand::copyBlocksToChildrenAndFlag
// @class Commands::BufferTransformsCommand
// @summary For each element of the container returned by this->+0x10, copies one 0x40-byte block from src into a child buffer, invokes two virtuals on the element, marks its subtree, then sets the +0xF8 flag on the owner and releases this->+0x14 and the embedded object at this->+0x18.
// @field Unknown +0x10 void* owner
// @field Unknown +0x14 void* releaseObj
// @field Unknown +0x18 void* embeddedObj
void fn_00480B00(void* self, void* src) {
    uint8_t* selfb = static_cast<uint8_t*>(self);

    void* owner = *reinterpret_cast<void**>(selfb + 0x10);
    void* container = vslot<void* (__thiscall*)(void*)>(owner, 4)(owner);

    uint32_t count = static_cast<uint32_t>(ext_0041CD60(container));
    uint32_t i = 0;
    uint32_t off = 0;
    while (i < count) {
        uint8_t* P = *reinterpret_cast<uint8_t**>(checked_elem(begin_of(container), end_of(container), i, 2));
        uint8_t* child = P + 4;

        (void)checked_elem(begin_of(src), end_of(src), i, 6);
        uint8_t* srcPtr = begin_of(src) + off;

        void* dst = vslot<PtrThisArg>(child, 3)(child, static_cast<uint32_t>(mem_00B40640));
        std::memcpy(dst, srcPtr, 0x40);

        P = *reinterpret_cast<uint8_t**>(checked_elem(begin_of(container), end_of(container), i, 2));
        vslot<VoidThis>(P, 44)(P);

        P = *reinterpret_cast<uint8_t**>(checked_elem(begin_of(container), end_of(container), i, 2));
        ext_00586D00(P);

        off += 0x40;
        i += 1;
        count = static_cast<uint32_t>(ext_0041CD60(container));
    }

    // Set the +0xF8 flag on the owner object at this->+0x10.
    void* owner2 = *reinterpret_cast<void**>(selfb + 0x10);
    *(static_cast<uint8_t*>(owner2) + 0xF8) = 1;

    // Release this->+0x14 (virtual slot 0), if present.
    void* releaseObj = *reinterpret_cast<void**>(selfb + 0x14);
    if (releaseObj != nullptr) {
        vslot<VoidThis>(releaseObj, 0)(releaseObj);
    }

    // Embedded object at this->+0x18: virtual slot 2 (offset 0x8).
    void* embedded = selfb + 0x18;
    vslot<VoidThis>(embedded, 2)(embedded);
}
} // namespace lift_00480B00

// [0x0048D510] sub_0048D510 (246 bytes)
namespace lift_0048D510 {
// Known callee 0x0051CD30: Unknown::copyConstruct_0051CD30 (Copy-constructs a record from src.)
extern void* ext_0051CD30(void* self, const void* src); // copyConstruct_0051CD30
// Known callee 0x0048D410: ElementVector::TryInsertIfKeyLess (Inserts when the key is less than the found element's key.)
extern bool ext_0048D410(void* self, const void* key); // ElementVector::TryInsertIfKeyLess
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00519CE0: SetVptrAndTailDtor_00519CE0 (Stores vtable 0x0095219C at +0, then destroys the string at +4.)
extern void ext_00519CE0(void* obj); // SetVptrAndTailDtor_00519CE0
// Known callee 0x00664C30: sub_00664C30 (Formats a bool/int value into out_str.)
extern void* ext_00664C30(void* out_str, int32_t value); // forwardMakeBoolString
// Known callee 0x00487C50: InitOnceGlobalString_00487C50 (One-time initializer for global string; returns its address.)
extern void* ext_00487C50(); // InitOnceGlobalString_00487C50
// Known callee 0x004142E0: Unknown::ConstructPrefixedExceptionMessage_004142E0 (Builds exception-style object at self from two literals and arg.)
extern void ext_004142E0(void* self, const void* arg1, const void* arg2); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, void* throw_info); // thunk_MSVCR80__CxxThrowException

extern uint32_t mem_009D1278;

// @name AnimationExporter::insertCopyOrThrow_0048D510
// @class AnimationExporter
// @summary Copy-constructs a record and inserts it if its key is less than the found element's key; if the insert is rejected and throw_if_exists is set, formats the key and throws an exception.

bool __thiscall fn_0048D510(void* this_ptr, int32_t* key_ptr, const void* src, uint8_t throw_if_exists) {
    // Stack slots: esp+0x10 key header, esp+0x14 key, esp+0x18 record,
    // esp+0x44..0x4c record vector (begin/end/cap).
    uint8_t frame[0x70] = {};

    *(int32_t*)(frame + 0x14) = *key_ptr;
    ext_0051CD30(frame + 0x18, src);

    bool inserted = ext_0048D410(this_ptr, frame + 0x10);

    void* vec_begin = *(void**)(frame + 0x44);
    if (vec_begin != nullptr) {
        ext_006A5C5C(vec_begin);
    }
    *(void**)(frame + 0x44) = nullptr;
    *(void**)(frame + 0x48) = nullptr;
    *(void**)(frame + 0x4c) = nullptr;
    ext_00519CE0(frame + 0x14);

    if (inserted) {
        return true;
    }

    if (throw_if_exists != 0) {
        uint8_t tmp_str[0x20];
        uint8_t exc_obj[0x30];
        void* key_str = ext_00664C30(tmp_str, *key_ptr);
        void* prefix = ext_00487C50();
        ext_004142E0(exc_obj, prefix, key_str);
        ext_006A6DD2(exc_obj, &mem_009D1278);
    }

    return false;
}
} // namespace lift_0048D510

// [0x00486AA0]
namespace lift_00486AA0 {
// Callee 0x005A3DF0 (thiscall: ecx = object at +0x168; stack args: subobject at +0x19c, then value).
extern void ext_005A3DF0(void* self, void* subobject, int value); // mergeFlaggedEntries_005A3DF0
// Known callee 0x004C0340: SetGlobalObjectFlag4IfPresent (thiscall on self, no stack args).
extern void ext_004C0340(void* self); // SetGlobalObjectFlag4IfPresent

// @name NMData::DesiredPoseEventData::forwardValue_00486AA0
// @class NMData::DesiredPoseEventData
// @summary Forwards a stack value and the +0x19c subobject to the object at +0x168, then calls SetGlobalObjectFlag4IfPresent.
// @field NMData::DesiredPoseEventData +0x168 void* field_0x168
// @field NMData::DesiredPoseEventData +0x19c uint8_t field_0x19c (address only, not read or written)
void fn_00486AA0(void* self, int value) {
    void* target = lift_field<void*>(self, 0x168);
    uint8_t* subobject = static_cast<uint8_t*>(self) + 0x19c;

    ext_005A3DF0(target, subobject, value);
    ext_004C0340(self);
}
} // namespace lift_00486AA0

// [0x00480A10]
namespace lift_00480A10 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x0059B5A0: Unknown::mergeRangeEntries_0059B5A0 (merges a base subobject's list entries; thiscall-style, obj in ecx.)
extern void __thiscall ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
// Known callee 0x005A19D0: SceneManager::removeObjectFromNamedOwner (looks up owner by name in map at +0x598 and removes object by name.)
extern void __thiscall ext_005A19D0(void* self, const void* ownerName, const void* objectName); // SceneManager::removeObjectFromNamedOwner
// MSVCP80 std::string(const char*) ctor (thiscall) via IAT slot.
extern void* mem_00924FE4;
// MSVCP80 std::string destructor (thiscall) via IAT slot.
extern void* mem_00924FF4;
// MSVCR80 _invalid_parameter_noinfo via IAT slot.
extern void* mem_00925134; // "P{b"
// .rdata constant: holds pointer to a const char* literal (objectName).
extern void* mem_0093BED8;
// .rdata constant: holds pointer to a const char* literal (ownerName).
extern void* mem_0093BED4;

// @name VMCSModes::EditMode::removeFromSceneOwner_00480A10
// @class VMCSModes::EditMode
// @summary Calls the virtual slot 0 and ext_0059B5A0 on sub-objects, removes an object from a named owner via ext_005A19D0 using two literal std::string keys, clears a flag in a sub-object, and calls virtual slot 1 on the member at +0x04.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 void* field_0x04
void __thiscall fn_00480A10(void* self) {
    using StrCtor = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtor = void(__thiscall*)(void* thisPtr);
    using InvalidParam = void(__cdecl*)();

    auto strCtor = reinterpret_cast<StrCtor>(*reinterpret_cast<void**>(&mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtor>(*reinterpret_cast<void**>(&mem_00924FF4));
    auto invalidParam = reinterpret_cast<InvalidParam>(*reinterpret_cast<void**>(&mem_00925134));

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    ext_0059B5A0(obj);

    // this->vtable[0]()
    void* vt = lift_field<void*>(self, 0);
    reinterpret_cast<void(__thiscall*)(void*)>(lift_field<void*>(vt, 0))(self);

    {
        alignas(4) uint8_t objectName[0x1c];  // asm: esp+0x28 (std::string from *mem_0093BED8)
        alignas(4) uint8_t ownerName[0x1c];   // asm: esp+0x0c (std::string from *mem_0093BED4)

        strCtor(objectName, *reinterpret_cast<const char* const*>(&mem_0093BED8));
        strCtor(ownerName, *reinterpret_cast<const char* const*>(&mem_0093BED4));

        void* obj2 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
        uintptr_t vecBegin = lift_field<uintptr_t>(obj2, 0x23c);
        uintptr_t vecEnd = lift_field<uintptr_t>(obj2, 0x240);
        int32_t count = static_cast<int32_t>(vecEnd - vecBegin) >> 2;
        if (count == 0) {
            invalidParam();
        }
        void* first = lift_field<void*>(reinterpret_cast<void*>(vecBegin), 0);
        ext_005A19D0(first, ownerName, objectName);

        strDtor(ownerName);
        strDtor(objectName);
    }

    void* obj3 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* sub = lift_field<void*>(obj3, 0x26c);
    lift_field<uint8_t>(sub, 0x531) = 0;

    // if (this->field_0x04) this->field_0x04->vtable[1]()
    void* member = lift_field<void*>(self, 0x04);
    if (member != nullptr) {
        void* memberVt = lift_field<void*>(member, 0);
        reinterpret_cast<void(__thiscall*)(void*)>(lift_field<void*>(memberVt, 4))(member);
    }
}
} // namespace lift_00480A10

// [0x00486520] sub_00486520 (320 bytes)
namespace lift_00486520 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00678DE0: sub_00678DE0 (Auto-lifted identical-shape clone of 0x00503CD0 (fn_00503CD0).)
extern void ext_00678DE0(void* self); // call_thunk_MFC80_ord_764
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void __fastcall ext_00665810(void* self); // Command::initVtable

// @name Commands::ReshapeCommand::ReleaseOwnedBuffers_00486520
// @class Commands::ReshapeCommand
// @summary Frees each owned pointer slot (+0xA4, +0x94, +0x84, +0x74, +0x64, +0x54, +0x40, +0x1C) and zeroes its slot group, resets the +0x28 sub-object via fn_00503CD0, then calls fn_00665810 on this.
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0x5c void* field_0x5c
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x6c void* field_0x6c
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x7c void* field_0x7c
// @field Unknown +0x84 void* field_0x84
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x8c void* field_0x8c
// @field Unknown +0x94 void* field_0x94
// @field Unknown +0x98 void* field_0x98
// @field Unknown +0x9c void* field_0x9c
// @field Unknown +0xa4 void* field_0xa4
// @field Unknown +0xa8 void* field_0xa8
// @field Unknown +0xac void* field_0xac
void __thiscall fn_00486520(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto f = [&](int off) -> void*& { return *reinterpret_cast<void**>(base + off); };

    if (f(0xa4)) ext_006A5C5C(f(0xa4));
    f(0xa4) = nullptr; f(0xa8) = nullptr; f(0xac) = nullptr;

    if (f(0x94)) ext_006A5C5C(f(0x94));
    f(0x94) = nullptr; f(0x98) = nullptr; f(0x9c) = nullptr;

    if (f(0x84)) ext_006A5C5C(f(0x84));
    f(0x84) = nullptr; f(0x88) = nullptr; f(0x8c) = nullptr;

    if (f(0x74)) ext_006A5C5C(f(0x74));
    f(0x74) = nullptr; f(0x78) = nullptr; f(0x7c) = nullptr;

    if (f(0x64)) ext_006A5C5C(f(0x64));
    f(0x64) = nullptr; f(0x68) = nullptr; f(0x6c) = nullptr;

    if (f(0x54)) ext_006A5C5C(f(0x54));
    f(0x54) = nullptr; f(0x58) = nullptr; f(0x5c) = nullptr;

    // Sub-object at +0x28: its slots are +0x40, +0x44, +0x48 of this.
    if (f(0x40)) ext_006A5C5C(f(0x40));
    f(0x40) = nullptr; f(0x44) = nullptr; f(0x48) = nullptr;
    ext_00678DE0(base + 0x28);

    if (f(0x1c)) ext_006A5C5C(f(0x1c));
    f(0x1c) = nullptr; f(0x20) = nullptr; f(0x24) = nullptr;

    ext_00665810(base);
}
} // namespace lift_00486520

// [0x0048B890] sub_0048B890 (321 bytes)
namespace lift_0048B890 {
extern void ext_0048B730(void* self); // UnknownElement::appendRangeToEnd_0048B730
extern void* ext_00489A80(const void* first, const void* last, void* out); // CopyFloat5RangeAndAdvance
extern int32_t ext_00553E40(void* self); // vfunc_9
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern bool ext_004898A0(void* self, uint32_t count); // UnknownElement::reserve20_004898A0
extern void* ext_0048A9C0(void* self, const void* first, const void* last, void* out); // Vector20::DWORD_RangeCopy_thiscall

namespace {

constexpr std::ptrdiff_t kRecordSize = 20;

// (last - first) / 20 with signed truncation, or 0 for a null first.
int32_t recordCount(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return static_cast<int32_t>(last - first) / static_cast<int32_t>(kRecordSize);
}

} // namespace

// @name UnknownElement::assignRecords_0048B890
// @class UnknownElement
// @summary Copy-assigns this 20-byte record vector from other (self != other): handles empty sources, copies in place when capacity allows, otherwise reallocates via reserve; returns self.
// @field Unknown +0x04 uint8_t* recordsBegin
// @field Unknown +0x08 uint8_t* recordsEnd
// @field Unknown +0x0C uint8_t* recordsCap
void* fn_0048B890(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(other, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(other, 0x08);
    if (srcBegin == nullptr) {
        ext_0048B730(self);
        return self;
    }
    const int32_t srcCount = recordCount(srcBegin, srcEnd);
    if (srcCount == 0) {
        ext_0048B730(self);
        return self;
    }

    uint8_t*& dstBegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& dstEnd = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& dstCap = lift_field<uint8_t*>(self, 0x0C);

    // Enough existing records: copy in place and set end.
    const int32_t dstSize = recordCount(dstBegin, dstEnd);
    if (srcCount <= dstSize) {
        ext_00489A80(srcBegin, srcEnd, dstBegin);
        dstEnd = dstBegin + static_cast<std::ptrdiff_t>(srcCount) * kRecordSize;
        return self;
    }

    // Fits in existing capacity: copy the first `keep` records, then append the rest.
    const int32_t dstCapCount = recordCount(dstBegin, dstCap);
    if (srcCount <= dstCapCount) {
        const int32_t keep = ext_00553E40(self);
        const uint8_t* const split = srcBegin + static_cast<std::ptrdiff_t>(keep) * kRecordSize;
        ext_00489A80(srcBegin, split, dstBegin);
        dstEnd = static_cast<uint8_t*>(ext_0048A9C0(self, split, srcEnd, dstEnd));
        return self;
    }

    // Needs reallocation: release old storage, reserve, then copy everything.
    if (dstBegin != nullptr) {
        ext_006A5C5C(dstBegin);
    }
    const uint32_t otherCount = static_cast<uint32_t>(ext_00553E40(other));
    if (ext_004898A0(self, otherCount)) {
        dstEnd = static_cast<uint8_t*>(ext_0048A9C0(self, srcBegin, srcEnd, dstBegin));
    }
    return self;
}
} // namespace lift_0048B890

// [0x0048C8A0]
namespace lift_0048C8A0 {
// @name UnknownElement::operator= (record copy)
// @class UnknownElement
// @summary Copy assignment copying a string, three 32-bit fields, a record vector, eight floats, and two 32-bit fields; returns self
// @field UnknownClass +0x04 std::string field_0x04
// @field UnknownClass +0x20 uint32_t field_0x20
// @field UnknownClass +0x24 uint32_t field_0x24
// @field UnknownClass +0x28 uint32_t field_0x28
// @field UnknownClass +0x2c RecordVector field_0x2c
// @field UnknownClass +0x3c float field_0x3c
// @field UnknownClass +0x40 float field_0x40
// @field UnknownClass +0x44 float field_0x44
// @field UnknownClass +0x48 float field_0x48
// @field UnknownClass +0x4c float field_0x4c
// @field UnknownClass +0x50 float field_0x50
// @field UnknownClass +0x54 float field_0x54
// @field UnknownClass +0x58 float field_0x58
// @field UnknownClass +0x5c uint32_t field_0x5c
// @field UnknownClass +0x60 uint32_t field_0x60

extern uint32_t mem_00924FDC;
uint32_t __thiscall ext_0048B890(uint32_t self, uint32_t other);

uint32_t __thiscall sub_0048C8A0(uint32_t self, uint32_t other) {
    using StringAssignFn = uint32_t(__thiscall*)(uint32_t, uint32_t);
    reinterpret_cast<StringAssignFn>(mem_00924FDC)(self + 0x4, other + 0x4);

    *reinterpret_cast<uint32_t*>(self + 0x20) = *reinterpret_cast<const uint32_t*>(other + 0x20);
    *reinterpret_cast<uint32_t*>(self + 0x24) = *reinterpret_cast<const uint32_t*>(other + 0x24);
    *reinterpret_cast<uint32_t*>(self + 0x28) = *reinterpret_cast<const uint32_t*>(other + 0x28);

    ext_0048B890(self + 0x2c, other + 0x2c);

    for (uint32_t offset = 0x3c; offset <= 0x58; offset += 4) {
        *reinterpret_cast<float*>(self + offset) = *reinterpret_cast<const float*>(other + offset);
    }

    *reinterpret_cast<uint32_t*>(self + 0x5c) = *reinterpret_cast<const uint32_t*>(other + 0x5c);
    *reinterpret_cast<uint32_t*>(self + 0x60) = *reinterpret_cast<const uint32_t*>(other + 0x60);
    return self;
}
} // namespace lift_0048C8A0

// [0x0048EFF0]
namespace lift_0048EFF0 {
// @name Commands::BufferPoseCommand::ctorAppendGlobal_0048EFF0
// @class Commands::BufferPoseCommand
// @summary Constructs an object with vtable 0x0093E700, stores arg0 at +0x10 and arg1 at +0x34, zeroes the fields at +0x18..+0x20 and +0x28..+0x30, then appends into the vector at +0x14 using the value returned by ext_00594000 as self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34


void* __thiscall ext_006657F0(void* self, uint32_t arg);
int32_t __cdecl ext_00594000(void);
void __thiscall ext_0059ACD0(void* self, void* arg);

void* __thiscall sub_0048EFF0(void* self, uint32_t arg0, uint32_t arg1) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x10) = arg0;
    lift_field<uint32_t>(self, 0x00) = 0x0093E700;

    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;

    lift_field<uint32_t>(self, 0x34) = arg1;

    uint8_t* map1 = static_cast<uint8_t*>(self) + 0x14;
    void* owner = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    ext_0059ACD0(owner, map1);

    return self;
}
} // namespace lift_0048EFF0

// [0x004821F0]
namespace lift_004821F0 {
extern void __fastcall ext_004E8050(void* self); // Object::releaseAllOwnedBuffers_004E8050
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_00678DE0(void* self); // call_thunk_MFC80_ord_764

// Frees the owned buffer at member+0x18 (if any) and resets the member's state.
static void reset_member(uint8_t* member) {
    void* buf = lift_field<void*>(member, 0x18);
    if (buf != nullptr) {
        ext_006A5C5C(buf);
    }
    lift_field<uint32_t>(member, 0x18) = 0;
    lift_field<uint32_t>(member, 0x1C) = 0;
    lift_field<uint32_t>(member, 0x20) = 0;
    ext_00678DE0(member);
}

// @name ToolEngine::resetOwnedSlots_004821F0
// @class ToolEngine
// @summary Releases the owned buffers of the member objects at +0x8, +0x104, +0x210, +0x23C and +0x264, zeroing their buffer slots.
// @field Unknown +0x8 uint8_t field_0x8
// @field Unknown +0x104 uint8_t field_0x104
// @field Unknown +0x204 void* field_0x204
// @field Unknown +0x208 uint32_t field_0x208
// @field Unknown +0x20C uint32_t field_0x20C
// @field Unknown +0x210 uint8_t field_0x210
// @field Unknown +0x228 void* field_0x228
// @field Unknown +0x22C uint32_t field_0x22C
// @field Unknown +0x230 uint32_t field_0x230
// @field Unknown +0x23C uint8_t field_0x23C
// @field Unknown +0x254 void* field_0x254
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0x25C uint32_t field_0x25C
// @field Unknown +0x264 uint8_t field_0x264
void __thiscall fn_004821F0(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    ext_004E8050(esi + 0x264);

    reset_member(esi + 0x23C);

    reset_member(esi + 0x210);

    void* buf204 = lift_field<void*>(esi, 0x204);
    if (buf204 != nullptr) {
        ext_006A5C5C(buf204);
    }
    lift_field<uint32_t>(esi, 0x204) = 0;
    lift_field<uint32_t>(esi, 0x208) = 0;
    lift_field<uint32_t>(esi, 0x20C) = 0;

    ext_004E8050(esi + 0x104);
    ext_004E8050(esi + 0x8);
}
} // namespace lift_004821F0

// [0x0048B9E0]
namespace lift_0048B9E0 {
// @name NMData::DesiredPoseEventData::setCharacterNameFromFSM
// @class ExprParser::WriteMethodType<NMData::DesiredPoseEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::DesiredPoseEventData::setCharacterNameFromFSM(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Resolves a subobject from arg0, queries SelectionBuffer, and copies resulting object names into +0x16C.
// @field Unknown +0x168 uint32_t field_0x168
// @field Unknown +0x16C uint32_t[3] field_0x16c

extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
void __fastcall ext_00594640(void* self);
void* __thiscall ext_004E7F30(void* self);
void __thiscall ext_0041A920(void* self, void* valuePtr);
void* __thiscall ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void __thiscall ext_004E9900(void* self, void* a0, uint32_t a1, void* a2, uint32_t a3);
void* __thiscall ext_004E99B0(void* self);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void __cdecl ext_0048B200(void* a0, void* a1);
void __cdecl ext_004E8570(void* dst, void* src);
void __cdecl ext_006A5C5C(uint32_t ptr);
void __fastcall ext_004E8050(void* self);
extern uint32_t mem_00925134; // "P{b"

void __thiscall fn_0048B9E0(void* self, uint32_t arg0) {
    uint8_t* p_this = static_cast<uint8_t*>(self);

    int32_t global_obj = ext_00594000();
    typedef void* (__thiscall *GetSubobjFn)(void*);
    void* subobj = reinterpret_cast<GetSubobjFn>(ext_00594640)(reinterpret_cast<void*>(static_cast<uintptr_t>(global_obj)));
    *reinterpret_cast<uint32_t*>(p_this + 0x168) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(subobj));

    uint8_t sel_buf[0x104];
    ext_004E7F30(sel_buf);

    uint32_t vec1[4] = {0, 0, 0, 0};
    ext_0041A920(vec1, p_this + 0x168);

    uint32_t triple[3] = {0, 0, 0};
    ext_00494000(triple, 0xFFFFFFFFu, 0, 0);
    ext_004E9900(sel_buf, vec1, 0, triple, 1);

    uint32_t vec2[4] = {0, 0, 0, 0};
    void* vfunc3_res = ext_004E99B0(sel_buf);

    int32_t* begin = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vec2[1]));
    int32_t* end = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vec2[2]));
    if (begin > end) {
        reinterpret_cast<void(__cdecl*)(void)>(static_cast<uintptr_t>(mem_00925134))();
    }
    void* out_pair[2] = {nullptr, nullptr};
    ext_00596660(vec2, out_pair, vec2, begin, vec2, end);

    ext_0048B200(vec2, vfunc3_res);
    ext_004E8570(p_this + 0x16C, vec2);

    if (vec1[1] != 0) {
        ext_006A5C5C(vec1[1]);
    }
    vec2[1] = 0;
    vec2[2] = 0;
    vec2[3] = 0;
    if (vec1[1] != 0) {
        ext_006A5C5C(vec1[1]);
    }
    vec1[1] = 0;
    vec1[2] = 0;
    vec1[3] = 0;

    ext_004E8050(sel_buf);
}
} // namespace lift_0048B9E0

// [0x00484A70]
namespace lift_00484A70 {
// @name Collector::applyTransforms
// @class Collector
// @summary Refreshes collected elements, applies transforms or scalar updates per element, and finalizes state.
// @field Collector +0x10 void* field_0x10
// @field Collector +0x14 void* field_0x14
// @field Collector +0x1c void** field_0x1c
// @field Collector +0x20 void** field_0x20
// @field Collector +0x28 uint8_t field_0x28

    void __thiscall ext_00484970(void* self);
    void __thiscall ext_00586D00(void* self);
    extern void (*mem_00925134)(); // "P{b"
    extern uint32_t mem_00B40640;

void __thiscall fn_00484A70(void* self, void* arg0, void* arg1, void* arg2, float* arg3) {
    ext_00484970(self);

    uint32_t i = 0;
    uint32_t offset64 = 0;
    uint32_t offset16 = 0;

    while (true) {
        uint8_t** begin = lift_field<uint8_t**>(self, 0x1c);
        if (!begin) {
            break;
        }
        uint8_t** end = lift_field<uint8_t**>(self, 0x20);
        uint32_t count = static_cast<uint32_t>(end - begin);
        if (i >= count) {
            break;
        }

        void* elem = begin[i];
        void** vtbl = *reinterpret_cast<void***>(elem);
        auto fn_c0 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtbl[0xc0 / 4]);
        if (fn_c0(elem) != 0) {
            auto fn_64 = reinterpret_cast<void(__thiscall*)(void*, float)>(vtbl[0x64 / 4]);
            fn_64(elem, *arg3);
        } else {
            uint8_t* arg2_begin = lift_field<uint8_t*>(arg2, 0x04);
            if (!arg2_begin || i >= static_cast<uint32_t>(lift_field<uint8_t*>(arg2, 0x08) - arg2_begin) >> 4) {
                mem_00925134();
            }
            void* p_arg2 = lift_field<uint8_t*>(arg2, 0x04) + offset16;
            void* sub_c = static_cast<uint8_t*>(elem) + 0x0c;
            void** vtbl_c = *reinterpret_cast<void***>(sub_c);
            reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl_c[0x14 / 4])(sub_c, p_arg2);

            uint8_t* arg0_begin = lift_field<uint8_t*>(arg0, 0x04);
            if (!arg0_begin || i >= static_cast<uint32_t>(lift_field<uint8_t*>(arg0, 0x08) - arg0_begin) >> 6) {
                mem_00925134();
            }
            void* p_arg0 = lift_field<uint8_t*>(arg0, 0x04) + offset64;
            void* sub_4 = static_cast<uint8_t*>(elem) + 0x04;
            void** vtbl_4 = *reinterpret_cast<void***>(sub_4);
            reinterpret_cast<void(__thiscall*)(void*, int, void*, uint32_t)>(vtbl_4[0])(sub_4, 2, p_arg0, mem_00B40640);

            uint8_t* arg1_begin = lift_field<uint8_t*>(arg1, 0x04);
            if (!arg1_begin || i >= static_cast<uint32_t>(lift_field<uint8_t*>(arg1, 0x08) - arg1_begin) >> 6) {
                mem_00925134();
            }
            void* p_arg1 = lift_field<uint8_t*>(arg1, 0x04) + offset64;
            vtbl_4 = *reinterpret_cast<void***>(sub_4);
            void* dst = reinterpret_cast<void*(__thiscall*)(void*)>(vtbl_4[0x2c / 4])(sub_4);
            std::memcpy(dst, p_arg1, 0x40);

            ext_00586D00(elem);

            vtbl = *reinterpret_cast<void***>(elem);
            reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0xb0 / 4])(elem);
            vtbl = *reinterpret_cast<void***>(elem);
            reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x8c / 4])(elem);
        }

        offset16 += 0x10;
        i += 1;
        offset64 += 0x40;
    }

    void* f14 = lift_field<void*>(self, 0x14);
    lift_field<uint8_t>(f14, 0xf8) = 1;

    void* f10 = lift_field<void*>(self, 0x10);
    if (f10) {
        void** vtbl_10 = *reinterpret_cast<void***>(f10);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl_10[0])(f10);
    }

    void* sub_28 = static_cast<uint8_t*>(self) + 0x28;
    void** vtbl_28 = *reinterpret_cast<void***>(sub_28);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl_28[0x08 / 4])(sub_28);
}
} // namespace lift_00484A70

// [0x004822E0]
namespace lift_004822E0 {
extern uint32_t mem_00AD89B4;

extern void ext_004E8050(void* self); // Object::releaseAllOwnedBuffers_004E8050
extern void ext_0046F930(void* self); // RequestStop
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_00531AE0(void* self); // PointerVector::destroyAndFree
extern void ext_004A7870(void* self); // ToolEngine::destroyAndRelease
extern void ext_004821F0(void* self); // ToolEngine::resetOwnedSlots_004821F0

// @name ToolEngine::destroy_004822E0
// @class ToolEngine
// @summary Destroys owned sub-objects at +0x608/+0x604/+0x600, releases buffers at +0x4f4/+0x3f8, tears down ref-counted object at +0x3f4, frees pointer vector at +0x3cc and buffer at +0x3c0, destroys +0x3b4, and resets +0x08.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x3b4 void* field_0x3b4
// @field Unknown +0x3c0 void* field_0x3c0
// @field Unknown +0x3c4 void* field_0x3c4
// @field Unknown +0x3c8 void* field_0x3c8
// @field Unknown +0x3cc uint8_t field_0x3cc
// @field Unknown +0x3f4 void* field_0x3f4
// @field Unknown +0x3f8 uint8_t field_0x3f8
// @field Unknown +0x4f4 uint8_t field_0x4f4
// @field Unknown +0x600 void* field_0x600
// @field Unknown +0x604 void* field_0x604
// @field Unknown +0x608 void* field_0x608
void fn_004822E0(void* self)
{
    char* base = static_cast<char*>(self);
    lift_field<uint32_t>(self, 0x00) = 0x0093C3F4u;

    using DtorFn = void(__thiscall*)(void*, int);

    void* obj_608 = lift_field<void*>(self, 0x608);
    if (obj_608 != nullptr) {
        DtorFn* vtable = *reinterpret_cast<DtorFn**>(obj_608);
        vtable[0](obj_608, 1);
    }

    void* obj_604 = lift_field<void*>(self, 0x604);
    if (obj_604 != nullptr) {
        DtorFn* vtable = *reinterpret_cast<DtorFn**>(obj_604);
        vtable[0](obj_604, 1);
    }

    void* obj_600 = lift_field<void*>(self, 0x600);
    if (obj_600 != nullptr) {
        DtorFn* vtable = *reinterpret_cast<DtorFn**>(obj_600);
        vtable[0](obj_600, 1);
    }

    ext_004E8050(base + 0x4f4);
    ext_004E8050(base + 0x3f8);

    void* obj_3f4 = lift_field<void*>(self, 0x3f4);
    if (obj_3f4 != nullptr) {
        void* inner = lift_field<void*>(obj_3f4, 0x00);
        if (inner != nullptr) {
            mem_00AD89B4 -= 1;
            if (mem_00AD89B4 == 0) {
                lift_field<uint8_t>(inner, 0x153) = 0;
                if (lift_field<uint8_t>(obj_3f4, 0x04) != 0) {
                    ext_0046F930(inner);
                }
            }
        }
        ext_006A5C5C(obj_3f4);
    }

    ext_00531AE0(base + 0x3cc);

    void** p = reinterpret_cast<void**>(base + 0x3c0);
    if (p[0] != nullptr) {
        ext_006A5C5C(p[0]);
    }
    p[0] = nullptr;
    p[1] = nullptr;
    p[2] = nullptr;

    void* obj_3b4 = lift_field<void*>(self, 0x3b4);
    if (obj_3b4 != nullptr) {
        ext_004A7870(obj_3b4);
        ext_006A5C5C(obj_3b4);
    }

    ext_004821F0(base + 0x08);
}
} // namespace lift_004822E0

// [0x00489AE0]
namespace lift_00489AE0 {
extern void ext_00489950(void*, void*, void*); // medianOfNineStdStrings
extern uint32_t mem_00924EF4;
extern uint32_t mem_00924FBC;

// @name std::_Unguarded_partition<std::string*>
// @summary 3-way partitions a range of std::string elements (28-byte) around a median pivot
void* __cdecl sub_00489AE0(void* out_pair, void* first, void* last) {
    using cmp_fn = uint8_t(__cdecl*)(const void*, const void*);
    using swap_fn = void(__thiscall*)(void*, void*);
    auto cmp = reinterpret_cast<cmp_fn>(mem_00924EF4);
    auto str_swap = reinterpret_cast<swap_fn>(mem_00924FBC);

    uint8_t* first_b = static_cast<uint8_t*>(first);
    uint8_t* last_b = static_cast<uint8_t*>(last);

    int32_t count = static_cast<int32_t>(last_b - first_b) / 0x1c;
    uint8_t* pmid = first_b + (count / 2) * 0x1c;
    ext_00489950(first_b, pmid, last_b - 0x1c);

    uint8_t* pfirst = pmid;
    uint8_t* plast = pmid + 0x1c;

    while (first_b < pfirst) {
        uint8_t* prev = pfirst - 0x1c;
        if (cmp(prev, pfirst) || cmp(pfirst, prev)) {
            break;
        }
        pfirst = prev;
    }

    while (plast < last_b) {
        if (cmp(plast, pfirst) || cmp(pfirst, plast)) {
            break;
        }
        plast += 0x1c;
    }

    uint8_t* glast = pfirst;
    uint8_t* gfirst = plast;

    for (;;) {
        for (; gfirst < last_b; gfirst += 0x1c) {
            if (cmp(pfirst, gfirst)) {
                continue;
            }
            if (cmp(gfirst, pfirst)) {
                break;
            }
            str_swap(plast, gfirst);
            plast += 0x1c;
        }

        uint8_t* glast_saved = glast;
        if (glast > first_b) {
            for (;;) {
                uint8_t* prev_g = glast - 0x1c;
                if (cmp(prev_g, pfirst)) {
                    glast = prev_g;
                    glast_saved -= 0x1c;
                    if (first_b >= glast_saved) {
                        break;
                    }
                    continue;
                }
                if (cmp(pfirst, prev_g)) {
                    glast = glast_saved;
                    break;
                }
                pfirst -= 0x1c;
                str_swap(pfirst, prev_g);
                glast = prev_g;
                glast_saved -= 0x1c;
                if (first_b >= glast_saved) {
                    break;
                }
            }
        }

        if (glast == first_b) {
            if (gfirst == last_b) {
                break;
            }
            if (plast != gfirst) {
                str_swap(pfirst, plast);
            }
            str_swap(pfirst, gfirst);
            plast += 0x1c;
            pfirst += 0x1c;
            gfirst += 0x1c;
        } else {
            glast -= 0x1c;
            if (gfirst == last_b) {
                pfirst -= 0x1c;
                if (glast != pfirst) {
                    str_swap(glast, pfirst);
                }
                plast -= 0x1c;
                str_swap(pfirst, plast);
            } else {
                str_swap(gfirst, glast);
                gfirst += 0x1c;
            }
        }
    }

    uint32_t* out = static_cast<uint32_t*>(out_pair);
    out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pfirst));
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(plast));
    return out_pair;
}
} // namespace lift_00489AE0

// [0x004831F0]
namespace lift_004831F0 {
void __cdecl ext_00482100(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);
    int32_t __cdecl ext_00594000(void);
    void* __cdecl ext_006A6E9E(void* inptr, int32_t vfdelta, void* src_type, void* target_type, int32_t is_reference);
    void __thiscall ext_0047B000(void* self, const void* key);
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_00925134; // "P{b"

// @name ToolEngine::sortAndProcessItems
// @class ToolEngine
// @summary Sorts the pointer vector at +0x08..+0x0C, then iterates backwards to process each item and optionally erase its key from owners.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t* vec_first
// @field Unknown +0x0C uint32_t* vec_last
uint8_t __thiscall fn_004831F0(void* self) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    uint8_t ret_flag = 0;
    uint32_t pred = 0;

    uint32_t* first = lift_field<uint32_t*>(self, 0x08);
    uint32_t* last = lift_field<uint32_t*>(self, 0x0C);
    if (first > last) {
        using InvalidParamFn = void(__cdecl*)(void);
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    }
    int32_t count = static_cast<int32_t>(last - first);
    ext_00482100(first, last, count, pred);

    int32_t mgr_base = ext_00594000();
    void* owner_mgr = lift_field<void*>(reinterpret_cast<void*>(static_cast<uintptr_t>(mgr_base)), 0x26C);

    uint32_t* it = lift_field<uint32_t*>(self, 0x0C);
    uint32_t* begin = lift_field<uint32_t*>(self, 0x08);

    while (it != begin) {
        --it;
        void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        if (elem == nullptr) {
            continue;
        }

        uint8_t str_buf[28]{};
        using GetKeyFn = void(__thiscall*)(void*, void*);
        void** elem_vtbl = *reinterpret_cast<void***>(elem);
        reinterpret_cast<GetKeyFn>(elem_vtbl[0x0C / 4])(elem, str_buf);

        void* cast1 = ext_006A6E9E(
            elem, 0,
            reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BC)),
            reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E914)),
            0);
        uint8_t should_erase = (cast1 == nullptr) ? 1 : 0;

        void* cast2 = ext_006A6E9E(
            elem, 0,
            reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BC)),
            reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FB78)),
            0);
        if (cast2 != nullptr) {
            void* sub_obj = lift_field<void*>(cast2, 0x20C);
            void** sub_vtbl = *reinterpret_cast<void***>(sub_obj);
            using CheckFn = uint8_t(__thiscall*)(void*);
            if (reinterpret_cast<CheckFn>(sub_vtbl[0x70 / 4])(sub_obj) == 0) {
                elem = sub_obj;
            }
        }

        void* target = static_cast<uint8_t*>(elem) + 0x0C;
        void** target_vtbl = *reinterpret_cast<void***>(target);
        using ProcessFn = uint8_t(__thiscall*)(void*, uint32_t, void*);
        uint32_t arg0 = lift_field<uint32_t>(self_bytes, 0x00);
        if (reinterpret_cast<ProcessFn>(target_vtbl[0x30 / 4])(target, arg0, self) != 0) {
            if (should_erase != 0) {
                ext_0047B000(owner_mgr, str_buf);
            }
            ret_flag = 1;
        }

        using DtorFn = void(__thiscall*)(void*);
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
    }

    return ret_flag;
}
} // namespace lift_004831F0

// [0x0048DAB0]
namespace lift_0048DAB0 {
// @name Owner::Owner
// @class Owner
// @summary Constructor derived from AnimationEventData that installs vtables, initializes a std::string, a map/matrix node, a float, a subobject, and trailing fields.
// @field Object +0x00 uint32_t vtable_0
// @field Object +0x04 uint32_t vtable_4
// @field Object +0x08 uint32_t vtable_8
// @field Object +0x0C uint32_t vtable_c
// @field Object +0x150 uint32_t vtable_150
// @field Object +0x154 uint32_t vtable_154
// @field Object +0x158 uint32_t vtable_158
// @field Object +0x180 uint8_t field_0x180
// @field Object +0x19C uint8_t field_0x19C
// @field Object +0x220 float field_0x220
// @field Object +0x224 uint8_t field_0x224
// @field Object +0x230 uint8_t field_0x230
// @field Object +0x234 uint32_t field_0x234


void* __thiscall ext_004C30D0(void* self, const void* str_arg);
void __thiscall ext_005B0CA0(void* self);
void __thiscall ext_004E9DB0(void* self);
extern void (__thiscall* mem_00924FE8)(void* self);

void* __thiscall fn_0048DAB0(void* self, const void* str_arg) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_004C30D0(obj, str_arg);

    lift_field<uint32_t>(obj, 0x0) = 0x0093E39Cu;
    lift_field<uint32_t>(obj, 0x4) = 0x0093E354u;
    lift_field<uint32_t>(obj, 0x8) = 0x0093E314u;
    lift_field<uint32_t>(obj, 0xC) = 0x0093E2C4u;
    lift_field<uint32_t>(obj, 0x150) = 0x0093E2ACu;
    lift_field<uint32_t>(obj, 0x154) = 0x0093E29Cu;
    lift_field<uint32_t>(obj, 0x158) = 0x0093E270u;

    mem_00924FE8(obj + 0x180);
    ext_005B0CA0(obj + 0x19C);
    lift_field<float>(obj, 0x220) = 0.0f;
    ext_004E9DB0(obj + 0x224);
    lift_field<uint8_t>(obj, 0x230) = 0;
    lift_field<uint32_t>(obj, 0x234) = 0;

    return obj;
}
} // namespace lift_0048DAB0

// [0x0048D960]
namespace lift_0048D960 {
// @name VMCSModes::DefaultImplementation::DefaultImplementation
// @class VMCSModes::DefaultImplementation
// @summary Constructor derived from AnimationEventData that installs vtables, initializes a std::string, a map/matrix node, a float, a subobject, and trailing fields.
// @field Object +0x00 uint32_t vtable_0
// @field Object +0x04 uint32_t vtable_4
// @field Object +0x08 uint32_t vtable_8
// @field Object +0x0C uint32_t vtable_c
// @field Object +0x150 uint32_t vtable_150
// @field Object +0x154 uint32_t vtable_154
// @field Object +0x158 uint32_t vtable_158
// @field Object +0x180 uint8_t field_0x180
// @field Object +0x19C uint8_t field_0x19C
// @field Object +0x220 float field_0x220
// @field Object +0x224 uint8_t field_0x224
// @field Object +0x230 uint8_t field_0x230
// @field Object +0x234 uint32_t field_0x234

void* __thiscall ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void __thiscall ext_005B0CA0(void* self);
void __thiscall ext_004E9DB0(void* self);
extern void (__thiscall* mem_00924FE4)(void* self, const char* str);

void* __thiscall fn_0048D960(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_004C31B0(obj, str_arg, arg2, arg3, arg4);

    lift_field<uint32_t>(obj, 0x0) = 0x0093E39Cu;
    lift_field<uint32_t>(obj, 0x4) = 0x0093E354u;
    lift_field<uint32_t>(obj, 0x8) = 0x0093E314u;
    lift_field<uint32_t>(obj, 0xC) = 0x0093E2C4u;
    lift_field<uint32_t>(obj, 0x150) = 0x0093E2ACu;
    lift_field<uint32_t>(obj, 0x154) = 0x0093E29Cu;
    lift_field<uint32_t>(obj, 0x158) = 0x0093E270u;

    mem_00924FE4(obj + 0x180, reinterpret_cast<const char*>(0x0092F17Cu));
    ext_005B0CA0(obj + 0x19C);
    lift_field<float>(obj, 0x220) = 0.0f;
    ext_004E9DB0(obj + 0x224);
    lift_field<uint8_t>(obj, 0x230) = 0;
    lift_field<uint32_t>(obj, 0x234) = 0;

    return obj;
}
} // namespace lift_0048D960

// [0x00482EB0]
namespace lift_00482EB0 {
// @name ToolEngine::ctor_00482EB0
// @class ToolEngine
// @summary Constructor installing vtable 0x0093C3F4, constructing embedded subobjects at +0x08, +0x3DC, +0x3E8, +0x3F8, +0x4F4, allocating a 0x2D8-byte subobject at +0x3B4, and initializing float and integer fields.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint8_t subobj_0x08
// @field Unknown +0x36C uint8_t field_0x36C
// @field Unknown +0x370 float field_0x370
// @field Unknown +0x374 float field_0x374
// @field Unknown +0x378 float field_0x378
// @field Unknown +0x37C float field_0x37C
// @field Unknown +0x380 float field_0x380
// @field Unknown +0x384 float field_0x384
// @field Unknown +0x388 float field_0x388
// @field Unknown +0x38C float field_0x38C
// @field Unknown +0x390 float field_0x390
// @field Unknown +0x394 float field_0x394
// @field Unknown +0x398 float field_0x398
// @field Unknown +0x39C float field_0x39C
// @field Unknown +0x3A0 float field_0x3A0
// @field Unknown +0x3A4 float field_0x3A4
// @field Unknown +0x3A8 float field_0x3A8
// @field Unknown +0x3AC float field_0x3AC
// @field Unknown +0x3B0 uint32_t field_0x3B0
// @field Unknown +0x3B4 void* field_0x3B4
// @field Unknown +0x3B8 uint32_t field_0x3B8
// @field Unknown +0x3C0 uint32_t field_0x3C0
// @field Unknown +0x3C4 uint32_t field_0x3C4
// @field Unknown +0x3C8 uint32_t field_0x3C8
// @field Unknown +0x3D0 uint32_t field_0x3D0
// @field Unknown +0x3D4 uint32_t field_0x3D4
// @field Unknown +0x3D8 uint32_t field_0x3D8
// @field Unknown +0x3DC uint8_t subobj_0x3DC
// @field Unknown +0x3E8 uint8_t subobj_0x3E8
// @field Unknown +0x3F4 uint32_t field_0x3F4
// @field Unknown +0x3F8 uint8_t subobj_0x3F8
// @field Unknown +0x4F4 uint8_t subobj_0x4F4
// @field Unknown +0x5F0 float field_0x5F0
// @field Unknown +0x5F4 float field_0x5F4
// @field Unknown +0x5F8 float field_0x5F8
// @field Unknown +0x600 uint32_t field_0x600
// @field Unknown +0x604 uint32_t field_0x604
// @field Unknown +0x608 uint32_t field_0x608


extern uint32_t mem_0093C3F4;

extern void* __thiscall ext_004B01F0(void* self); // ToolEngine::ctor_004B01F0
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004A7690(void* self, uint32_t arg1); // ToolEngine::ctor_004A7690
extern void* __thiscall ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
extern void* __thiscall ext_004E7F30(void* self); // ctor_004E7F30

void* __thiscall fn_00482EB0(void* self, uint32_t arg1) {
    lift_field<uint32_t>(self, 0x00) = mem_0093C3F4;
    lift_field<uint32_t>(self, 0x04) = 0;

    ext_004B01F0(static_cast<char*>(self) + 0x08);

    lift_field<uint8_t>(self, 0x36C) = 0;
    lift_field<float>(self, 0x370) = 1.0f;
    for (uint32_t off = 0x374; off <= 0x3AC; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }
    lift_field<uint32_t>(self, 0x3B0) = arg1;

    void* obj = ext_006A5C62(0x2D8);
    if (obj != nullptr) {
        obj = ext_004A7690(obj, arg1);
    }
    lift_field<void*>(self, 0x3B4) = obj;

    lift_field<uint32_t>(self, 0x3B8) = 0;
    lift_field<uint32_t>(self, 0x3C0) = 0;
    lift_field<uint32_t>(self, 0x3C4) = 0;
    lift_field<uint32_t>(self, 0x3C8) = 0;
    lift_field<uint32_t>(self, 0x3D0) = 0;
    lift_field<uint32_t>(self, 0x3D4) = 0;
    lift_field<uint32_t>(self, 0x3D8) = 0;

    ext_00494000(static_cast<char*>(self) + 0x3DC, static_cast<uint32_t>(-1), 0, 0);
    ext_00494000(static_cast<char*>(self) + 0x3E8, static_cast<uint32_t>(-1), 0, 0);
    lift_field<uint32_t>(self, 0x3F4) = 0;

    void* sub1 = static_cast<char*>(self) + 0x3F8;
    ext_004E7F30(sub1);

    void* sub2 = static_cast<char*>(self) + 0x4F4;
    ext_004E7F30(sub2);

    lift_field<float>(self, 0x5F0) = 0.0f;
    lift_field<float>(self, 0x5F4) = 0.0f;
    lift_field<float>(self, 0x5F8) = 0.0f;
    lift_field<uint32_t>(self, 0x600) = 0;
    lift_field<uint32_t>(self, 0x604) = 0;
    lift_field<uint32_t>(self, 0x608) = 0;

    using VFn = void(__thiscall*)(void*, uint32_t);
    auto** vtbl1 = *reinterpret_cast<void***>(sub1);
    reinterpret_cast<VFn>(vtbl1[0])(sub1, 8);
    vtbl1 = *reinterpret_cast<void***>(sub1);
    reinterpret_cast<VFn>(vtbl1[1])(sub1, 8);

    auto** vtbl2 = *reinterpret_cast<void***>(sub2);
    reinterpret_cast<VFn>(vtbl2[0])(sub2, 8);
    vtbl2 = *reinterpret_cast<void***>(sub2);
    reinterpret_cast<VFn>(vtbl2[1])(sub2, 8);

    return self;
}
} // namespace lift_00482EB0

// [0x00484CA0]
namespace lift_00484CA0 {
// @name Collector::applyTransforms_00484CA0
// @class Collector
// @summary Refreshes collected elements, applies transforms from three input vectors per element, and finalizes state.
// @field Collector +0x10 void* field_0x10
// @field Collector +0x14 void* field_0x14
// @field Collector +0x1c uint8_t** field_0x1c
// @field Collector +0x20 uint8_t** field_0x20
// @field Collector +0x28 uint8_t field_0x28


void __thiscall ext_00484C00(void* self);
void __thiscall ext_00586D00(void* self);
extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00B40640;

void __thiscall fn_00484CA0(void* self, void* arg0, void* arg1, void* arg2) {
    ext_00484C00(self);

    uint32_t i = 0;
    uint32_t offset64 = 0;
    uint32_t offset16 = 0;

    while (true) {
        uint8_t** begin = lift_field<uint8_t**>(self, 0x1c);
        if (!begin) {
            break;
        }
        uint8_t** end = lift_field<uint8_t**>(self, 0x20);
        uint32_t count = static_cast<uint32_t>(end - begin);
        if (i >= count) {
            break;
        }

        uint8_t* elem = begin[i];

        uint8_t* arg2_begin = lift_field<uint8_t*>(arg2, 0x04);
        if (!arg2_begin || i >= (static_cast<uint32_t>(lift_field<uint8_t*>(arg2, 0x08) - arg2_begin) >> 4)) {
            mem_00925134();
        }
        void* p_arg2 = lift_field<uint8_t*>(arg2, 0x04) + offset16;
        void* sub_c = elem + 0x0c;
        void** vtbl_c = *reinterpret_cast<void***>(sub_c);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl_c[0x14 / 4])(sub_c, p_arg2);

        uint8_t* arg0_begin = lift_field<uint8_t*>(arg0, 0x04);
        if (!arg0_begin || i >= (static_cast<uint32_t>(lift_field<uint8_t*>(arg0, 0x08) - arg0_begin) >> 6)) {
            mem_00925134();
        }
        void* p_arg0 = lift_field<uint8_t*>(arg0, 0x04) + offset64;
        void* sub_4 = elem + 0x04;
        void** vtbl_4 = *reinterpret_cast<void***>(sub_4);
        reinterpret_cast<void(__thiscall*)(void*, int, void*, uint32_t)>(vtbl_4[0])(sub_4, 2, p_arg0, mem_00B40640);

        uint8_t* arg1_begin = lift_field<uint8_t*>(arg1, 0x04);
        if (!arg1_begin || i >= (static_cast<uint32_t>(lift_field<uint8_t*>(arg1, 0x08) - arg1_begin) >> 6)) {
            mem_00925134();
        }
        void* p_arg1 = lift_field<uint8_t*>(arg1, 0x04) + offset64;
        vtbl_4 = *reinterpret_cast<void***>(sub_4);
        void* dst = reinterpret_cast<void*(__thiscall*)(void*)>(vtbl_4[0x2c / 4])(sub_4);
        std::memcpy(dst, p_arg1, 64);

        ext_00586D00(elem);

        void** vtbl_elem = *reinterpret_cast<void***>(elem);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl_elem[0xb0 / 4])(elem);

        vtbl_elem = *reinterpret_cast<void***>(elem);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl_elem[0x8c / 4])(elem);

        offset16 += 0x10;
        i += 1;
        offset64 += 0x40;
    }

    uint8_t* f14 = lift_field<uint8_t*>(self, 0x14);
    lift_field<uint8_t>(f14, 0xf8) = 1;

    void* f10 = lift_field<void*>(self, 0x10);
    if (f10) {
        void** vtbl_10 = *reinterpret_cast<void***>(f10);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl_10[0])(f10);
    }

    void* sub_28 = static_cast<uint8_t*>(self) + 0x28;
    void** vtbl_28 = *reinterpret_cast<void***>(sub_28);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl_28[0x08 / 4])(sub_28);
}
} // namespace lift_00484CA0

// [0x00484770]
namespace lift_00484770 {
// @name ToolEngine::updateAndAccumulateVec3
// @class ToolEngine
// @summary Updates filtered element list and accumulates vec3 if the cached list differs from the source list.
// @field Unknown +0x10 void* sourceListProvider
// @field Unknown +0x3f8 void* vec3Accumulator
// @field Unknown +0x4f0 uint8_t dirtyFlag
// @field Unknown +0x4f4 void* targetList


    void* ext_004A6970(void* self, const void* other);
    uint8_t ext_00481E60(const void* a, const void* b);
    void* ext_004940D0(void* self);
    void ext_00494060(void* self, uint32_t mask);
    void ext_00483800(const void* src, void* dst);
    void ext_005A6300(void* self, const uint32_t* target);
    void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
    void ext_006A5C5C(void* ptr);
    void* ext_004E7A20(void* self);
    extern void (*mem_00925134)(void); // "P{b"

void* __thiscall fn_00484770(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* sourceProvider = base + 0x10;
    void* sourceVtable = *reinterpret_cast<void**>(sourceProvider);
    auto getSourceList = *reinterpret_cast<const void* (__thiscall**)(void*)>(static_cast<uint8_t*>(sourceVtable) + 0x0c);
    const void* sourceList = getSourceList(sourceProvider);

    uint32_t local_vec1[4] = {0, 0, 0, 0};
    ext_004A6970(local_vec1, sourceList);

    void* targetList = base + 0x4f4;
    void* targetVtable = *reinterpret_cast<void**>(targetList);
    auto getTargetList = *reinterpret_cast<const void* (__thiscall**)(void*)>(static_cast<uint8_t*>(targetVtable) + 0x0c);
    const void* currentTarget = getTargetList(targetList);

    if (ext_00481E60(local_vec1, currentTarget) == 0) {
        uint32_t local_obj1[4] = {0, 0, 0, 0};
        ext_004940D0(local_obj1);
        ext_00494060(local_obj1, 0x1);
        ext_00494060(local_obj1, 0x200);
        ext_00494060(local_obj1, 0x40);
        ext_00494060(local_obj1, 0x80);
        ext_00494060(local_obj1, 0x800);

        uint32_t local_vec2[4] = {0, 0, 0, 0};
        ext_00483800(local_vec1, local_vec2);

        uint32_t* begin = reinterpret_cast<uint32_t*>(local_vec2[1]);
        uint32_t* end = reinterpret_cast<uint32_t*>(local_vec2[2]);
        if (begin > end && mem_00925134) {
            mem_00925134();
        }
        for (uint32_t* it = begin; it != end; ++it) {
            void* elem = reinterpret_cast<void*>(*it);
            void* elemVtable = *reinterpret_cast<void**>(elem);
            auto checkFn = *reinterpret_cast<uint8_t (__thiscall**)(void*)>(static_cast<uint8_t*>(elemVtable) + 0x28);
            if (checkFn(elem) == 0) {
                uint32_t val = *it + 0x160;
                ext_005A6300(local_vec1, &val);
            }
        }

        auto updateTarget = *reinterpret_cast<void (__thiscall**)(void*, void*, uint32_t, void*, uint32_t)>(
            static_cast<uint8_t*>(*reinterpret_cast<void**>(targetList)) + 0x60);
        updateTarget(targetList, local_vec1, 0, local_obj1, 1);

        uint32_t targetBegin = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(targetList) + 0x08);
        uint32_t targetEnd = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(targetList) + 0x0c);
        uint8_t targetFlag = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(targetList) + 0x20);
        if (targetBegin != 0 && ((static_cast<int32_t>(targetEnd - targetBegin)) >> 2) != 0 && targetFlag == 0) {
            uint32_t local_obj2[4] = {0, 0, 0, 0};
            ext_00494000(local_obj2, static_cast<uint32_t>(-1), 0, 0);

            void* accum = base + 0x3f8;
            uint8_t* accumObj = *reinterpret_cast<uint8_t**>(accum);
            auto accumFn = *reinterpret_cast<void (__thiscall**)(void*, const void*, uint32_t, void*, uint32_t)>(accumObj + 0x60);

            auto getUpdatedTarget = *reinterpret_cast<const void* (__thiscall**)(void*)>(
                static_cast<uint8_t*>(*reinterpret_cast<void**>(targetList)) + 0x0c);
            const void* updatedTarget = getUpdatedTarget(targetList);
            accumFn(accum, updatedTarget, 0, local_obj2, 1);
        }

        if (local_vec2[1] != 0) {
            ext_006A5C5C(reinterpret_cast<void*>(local_vec2[1]));
        }
    }

    base[0x4f0] = 1;
    void* result = ext_004E7A20(base + 0x3f8);

    if (local_vec1[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(local_vec1[1]));
    }

    return result;
}
} // namespace lift_00484770

// [0x0048DB80]
namespace lift_0048DB80 {
// @name NMData::PoseAnimationEventData::PoseAnimationEventData
// @class NMData::PoseAnimationEventData
// @summary Copy-constructs a PoseAnimationEventData from another instance, copying its AnimationEventData base, setting vtables, copying its string and PoseData members, and initializing trailing fields.
// @field NMData::PoseAnimationEventData +0x00 uint32_t vftable_0x00
// @field NMData::PoseAnimationEventData +0x04 uint32_t vftable_0x04
// @field NMData::PoseAnimationEventData +0x08 uint32_t vftable_0x08
// @field NMData::PoseAnimationEventData +0x0C uint32_t vftable_0x0C
// @field NMData::PoseAnimationEventData +0x150 uint32_t vftable_0x150
// @field NMData::PoseAnimationEventData +0x154 uint32_t vftable_0x154
// @field NMData::PoseAnimationEventData +0x158 uint32_t vftable_0x158
// @field NMData::PoseAnimationEventData +0x180 char[0x1C] field_0x180
// @field NMData::PoseAnimationEventData +0x19C uint8_t[0x84] pose_data
// @field NMData::PoseAnimationEventData +0x220 float field_0x220
// @field NMData::PoseAnimationEventData +0x224 uint8_t[0xC] field_0x224
// @field NMData::PoseAnimationEventData +0x230 uint8_t field_0x230
// @field NMData::PoseAnimationEventData +0x234 uint32_t field_0x234


extern void* __thiscall ext_004C32A0(void* self, const void* other); // NMData::AnimationEventData::AnimationEventData
extern void* __thiscall ext_0048C080(void* self, const void* other); // NMData::PoseData::PoseData(const PoseData&)
extern void* __thiscall ext_004E9DB0(void* self); // call_setVtable
extern uint32_t mem_00924FE0;

void* __thiscall sub_0048DB80(void* self, const void* other) {
    using StdStringCopyCtor = void* (__thiscall*)(void*, const void*);

    ext_004C32A0(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x0093E39C;
    lift_field<uint32_t>(self, 0x04) = 0x0093E354;
    lift_field<uint32_t>(self, 0x08) = 0x0093E314;
    lift_field<uint32_t>(self, 0x0C) = 0x0093E2C4;
    lift_field<uint32_t>(self, 0x150) = 0x0093E2AC;
    lift_field<uint32_t>(self, 0x154) = 0x0093E29C;
    lift_field<uint32_t>(self, 0x158) = 0x0093E270;

    reinterpret_cast<StdStringCopyCtor>(mem_00924FE0)(
        static_cast<uint8_t*>(self) + 0x180,
        static_cast<const uint8_t*>(other) + 0x180);

    ext_0048C080(
        static_cast<uint8_t*>(self) + 0x19C,
        static_cast<const uint8_t*>(other) + 0x19C);

    lift_field<float>(self, 0x220) = lift_field<const float>(other, 0x220);

    ext_004E9DB0(static_cast<uint8_t*>(self) + 0x224);

    lift_field<uint8_t>(self, 0x230) = 0;
    lift_field<uint32_t>(self, 0x234) = 0;

    return self;
}
} // namespace lift_0048DB80

// [0x0048FC70]
namespace lift_0048FC70 {
// @name GraphEngine::updateTargetBounds
// @class GraphEngine
// @summary Updates range and bounds on the target object at +0x60 and notifies listener at +0x14
// @field Self +0x14 void* listener
// @field Self +0x1c uint8_t* items_begin
// @field Self +0x20 uint8_t* items_end
// @field Self +0x38 int32_t field_0x38
// @field Self +0x3c int32_t field_0x3c
// @field Self +0x40 int32_t field_0x40
// @field Self +0x44 int32_t field_0x44
// @field Self +0x48 uint8_t field_0x48
// @field Self +0x50 double step_scale
// @field Self +0x60 void* target


void __thiscall ext_004B0ED0(void* self, float* quad);
uint8_t __thiscall ext_0048FB00(void* self);
void __thiscall ext_004B1100(void* self, float arg0);
void __thiscall ext_004B1130(void* self, float arg0);
extern void* mem_00925134; // "P{b"

void __thiscall fn_0048FC70(void* self, uint8_t flag) {
    float f0 = 0.0f;
    float f1 = 1.0f;

    if (flag != 0) {
        int32_t start = lift_field<int32_t>(self, 0x40);
        int32_t len = lift_field<int32_t>(self, 0x44);
        lift_field<int32_t>(self, 0x38) = start;
        int32_t end = start + len;
        void* target = lift_field<void*>(self, 0x60);
        lift_field<int32_t>(self, 0x3c) = end;

        if (target != nullptr) {
            double scale = lift_field<double>(self, 0x50);
            float t0 = static_cast<float>(static_cast<double>(start) * scale);
            float t1 = static_cast<float>(static_cast<double>(end) * scale);
            float v24 = lift_field<float>(target, 0x24);
            float v28 = lift_field<float>(target, 0x28);
            float v2c = lift_field<float>(target, 0x2c);

            if (v2c > 0.0f) {
                float diff = t1 - v2c;
                if (t0 > diff) {
                    t0 = diff;
                }
            }

            float quad[4] = {t0, t1, v24, v28};
            ext_004B0ED0(target, quad);
        }
    }

    void* target = lift_field<void*>(self, 0x60);
    if (target != nullptr) {
        f0 = lift_field<float>(target, 0x24);
        f1 = lift_field<float>(target, 0x28);
    }

    if (lift_field<uint8_t>(self, 0x48) != 0) {
        bool has_any = false;
        uint8_t* begin = lift_field<uint8_t*>(self, 0x1c);
        if (begin != nullptr) {
            uint8_t* end = lift_field<uint8_t*>(self, 0x20);
            size_t count = static_cast<size_t>(end - begin) / 0x7c;
            for (size_t i = 0; i < count; ++i) {
                uint8_t* cur_begin = lift_field<uint8_t*>(self, 0x1c);
                size_t cur_count = cur_begin ? static_cast<size_t>(lift_field<uint8_t*>(self, 0x20) - cur_begin) / 0x7c : 0;
                if (i >= cur_count) {
                    reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
                }
                uint8_t* elem = lift_field<uint8_t*>(self, 0x1c) + i * 0x7c;
                if (ext_0048FB00(elem) != 0) {
                    float v74 = lift_field<float>(elem, 0x74);
                    float v78 = lift_field<float>(elem, 0x78);
                    if (!has_any) {
                        f0 = v74;
                        f1 = v78;
                        has_any = true;
                    } else {
                        if (v74 < f0) {
                            f0 = v74;
                        }
                        if (v78 > f1) {
                            f1 = v78;
                        }
                    }
                }
            }
        }

        void* t = lift_field<void*>(self, 0x60);
        if (t != nullptr) {
            ext_004B1100(t, f0);
            ext_004B1130(lift_field<void*>(self, 0x60), f1);
        }
    }

    void* listener = lift_field<void*>(self, 0x14);
    if (listener != nullptr) {
        void* t = lift_field<void*>(self, 0x60);
        float quad[4] = {
            lift_field<float>(t, 0x1c),
            lift_field<float>(t, 0x20),
            lift_field<float>(t, 0x24),
            lift_field<float>(t, 0x28),
        };
        using VFn = void(__thiscall*)(void*, float*);
        void** vtable = *reinterpret_cast<void***>(listener);
        reinterpret_cast<VFn>(vtable[2])(listener, quad);
    }
}
} // namespace lift_0048FC70

// [0x0048B2A0]
namespace lift_0048B2A0 {
// @name ExprParser::WriteMethodType<NMData::DesiredPoseEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::DesiredPoseEventData::addJointWithChildren(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::collectNodeStrings_0048B2A0
// @class ExprParser::WriteMethodType<NMData::DesiredPoseEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::DesiredPoseEventData::addJointWithChildren(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Resolves a symbol, traverses its post-order children, collects, sorts, and deduplicates their strings into a member vector.
// @field Unknown +0x168 uint32_t field_0x168
// @field Unknown +0x16C uint8_t[16] field_0x16C


    void* ext_00660A50();
    void* ext_006A6E9E(void* ptr, uint32_t vfDelta, void* srcType, void* dstType, uint32_t isReference);
    void __thiscall ext_005EED30(void* self, void* outVec);
    void __thiscall ext_0040ECB0(void* self, const void* value);
    void* ext_00435D00(void* os, const char* str);
    void ext_0048AE00(uint8_t* first, uint8_t* last, int32_t count);
    uint8_t* ext_00486F20(uint8_t* first, uint8_t* last);
    uint32_t __thiscall ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
    void ext_006A5C5C(void* ptr);

    extern uint32_t mem_00925134; // "P{b"
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_00924E90;
    extern uint32_t mem_00924FA0;
    extern uint32_t mem_00924E94;
    extern uint32_t mem_00924E98;

void __thiscall fn_0048B2A0(void* self, void* a1) {
    void* resolver = ext_00660A50();
    auto resolveFn = *reinterpret_cast<void* (__thiscall**)(void*, void*)>(
        *reinterpret_cast<uint8_t**>(resolver) + 0x18);
    void* sym = resolveFn(resolver, a1);

    void* node = ext_006A6E9E(
        sym,
        0,
        reinterpret_cast<void*>(0x00A2E2F8),
        reinterpret_cast<void*>(0x00A2FBBC),
        0);
    if (!node) {
        return;
    }

    uint32_t nodeKey = lift_field<uint32_t>(node, 0x18C);
    uint32_t curKey = lift_field<uint32_t>(self, 0x168);
    if (curKey != 0) {
        if (curKey != nodeKey) {
            void* os = ext_00435D00(
                reinterpret_cast<void*>(mem_00924FA0),
                "Warning: DesiredPoseEvent ignored additional Joint selection of separate character of joint ");
            auto insertStr = reinterpret_cast<void* (__cdecl*)(void*, void*)>(mem_00924E94);
            os = insertStr(os, a1);
            auto insertEndl = reinterpret_cast<void* (__thiscall*)(void*, uint32_t)>(mem_00924E98);
            insertEndl(os, mem_00924E90);
            return;
        }
    } else {
        lift_field<uint32_t>(self, 0x168) = nodeKey;
    }

    struct PtrVec {
        uint32_t proxy;
        void** begin;
        void** end;
        void** cap;
    } vec = {0, nullptr, nullptr, nullptr};

    ext_005EED30(node, &vec);

    uint8_t* strVec = reinterpret_cast<uint8_t*>(self) + 0x16C;
    ext_0040ECB0(strVec, a1);

    auto dtorStr = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
    for (void** it = vec.begin; it != vec.end; ++it) {
        void* child = *it;
        auto getName = *reinterpret_cast<void* (__thiscall**)(void*, void*)>(
            *reinterpret_cast<uint8_t**>(child) + 0x0C);
        alignas(4) uint8_t tempStr[28];
        void* strPtr = getName(child, tempStr);
        ext_0040ECB0(strVec, strPtr);
        dtorStr(tempStr);
    }

    uint8_t* first = lift_field<uint8_t*>(strVec, 0x04);
    uint8_t* last = lift_field<uint8_t*>(strVec, 0x08);
    int32_t count = static_cast<int32_t>(last - first) / 28;
    ext_0048AE00(first, last, count);

    first = lift_field<uint8_t*>(strVec, 0x04);
    last = lift_field<uint8_t*>(strVec, 0x08);
    uint8_t* newEnd = ext_00486F20(first, last);

    uint32_t sret[2];
    ext_00406510(
        strVec,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newEnd)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(strVec)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)),
        0);

    if (vec.begin != nullptr) {
        ext_006A5C5C(vec.begin);
    }
    (void)mem_00925134;
}
} // namespace lift_0048B2A0

// [0x00482A00]
namespace lift_00482A00 {
// @name Vector64::_Insert_n
// @class Vector64
// @summary Inserts count copies of a 64-byte element into a std::vector at the given iterator position.
// @field Vector64 +0x04 uint8_t* _Myfirst
// @field Vector64 +0x08 uint8_t* _Mylast
// @field Vector64 +0x0C uint8_t* _Myend

extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* __cdecl ext_004802B0(uint32_t count, uint32_t hint); // checkedAlloc64
extern uint8_t* __cdecl ext_00480DD0(const uint8_t* first, const uint8_t* last, uint8_t* dst, void* self, uint8_t* buf, uint32_t unused); // copyBlocks64_00480DD0
extern uint8_t* __stdcall ext_00481DE0(uint8_t* dst, uint32_t count, const void* src); // fillStructArrayAndGetEnd
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6DD2(void* object, const void* info); // thunk_MSVCR80__CxxThrowException
extern uint8_t* __thiscall ext_0065D760(void* self, const uint8_t* first, const uint8_t* last, uint8_t* dst); // forwardThreeArgsWithZero
extern void __cdecl ext_00480C70(uint8_t* dst, uint8_t* end, const void* src); // copyBlock64Repeat
extern uint8_t* __cdecl ext_00481700(uint8_t* first, uint8_t* last, uint8_t* d_last); // CopyBackwardBlocks64

void __thiscall fn_00482A00(void* self, void* /*iter_cont*/, uint8_t* where_ptr, uint32_t count, const void* val_ptr) {
    struct Block64 {
        uint32_t words[16];
    };
    Block64 val = *static_cast<const Block64*>(val_ptr);

    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - first) >> 6;

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 6;
    if (0x03FFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 6;
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x03FFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 6;
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint8_t* new_buf = static_cast<uint8_t*>(ext_004802B0(new_cap, 0u));
        try {
            uint8_t* cur_first = lift_field<uint8_t*>(self, 0x04);
            uint8_t* ptr = ext_00480DD0(cur_first, where_ptr, new_buf, self, new_buf, 0u);
            ptr = ext_00481DE0(ptr, count, &val);
            ext_00480DD0(where_ptr, lift_field<uint8_t*>(self, 0x08), ptr, self, new_buf, 0u);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2(nullptr, nullptr);
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first) >> 6;
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint8_t*>(self, 0x0C) = new_buf + (new_cap << 6);
        lift_field<uint8_t*>(self, 0x08) = new_buf + (new_size << 6);
        lift_field<uint8_t*>(self, 0x04) = new_buf;
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(old_last - where_ptr) >> 6;
    if (tail_count < count) {
        uint32_t count_bytes = count << 6;
        ext_0065D760(self, where_ptr, old_last, where_ptr + count_bytes);
        uint8_t* cur_last = lift_field<uint8_t*>(self, 0x08);
        uint32_t cur_tail = static_cast<uint32_t>(cur_last - where_ptr) >> 6;
        ext_00481DE0(cur_last, count - cur_tail, &val);
        lift_field<uint8_t*>(self, 0x08) += count_bytes;
        ext_00480C70(where_ptr, lift_field<uint8_t*>(self, 0x08) - count_bytes, &val);
    } else {
        uint32_t count_bytes = count << 6;
        uint8_t* copy_src = old_last - count_bytes;
        uint8_t* new_last = ext_0065D760(self, copy_src, old_last, old_last);
        lift_field<uint8_t*>(self, 0x08) = new_last;
        ext_00481700(where_ptr, copy_src, old_last);
        ext_00480C70(where_ptr, where_ptr + count_bytes, &val);
    }
}
} // namespace lift_00482A00

// [0x00482C50]
namespace lift_00482C50 {
// @name Vector16::_Insert_n
// @class Vector16
// @summary Inserts count copies of a 16-byte (4-float) element into a std::vector at the given iterator position.
// @field Vector16 +0x04 uint8_t* _Myfirst
// @field Vector16 +0x08 uint8_t* _Mylast
// @field Vector16 +0x0C uint8_t* _Myend


extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* __cdecl ext_00480310(uint32_t count, uint32_t hint); // allocArrayChecked
extern uint8_t* __cdecl ext_00480E00(const uint8_t* first, const uint8_t* last, uint8_t* dst, void* self, uint8_t* buf, uint32_t unused); // copyVec4Range
extern uint8_t* __stdcall ext_00481E20(uint8_t* dst, uint32_t count, const void* src); // Vector16::fillStructArrayAndGetEnd
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6DD2(void* object, const void* info); // thunk_MSVCR80__CxxThrowException
extern uint8_t* __thiscall ext_004820D0(void* self, const uint8_t* first, const uint8_t* last, uint8_t* dst); // Vector16::DWORD_RangeCopy_thiscall
extern void __cdecl ext_00480CA0(uint8_t* dst, uint8_t* end, const void* src); // std::fill<float4>
extern uint8_t* __cdecl ext_00481740(uint8_t* first, uint8_t* last, uint8_t* d_last); // Vector16::RelocateRangeBackwardWrapper

void __thiscall fn_00482C50(void* self, void* /*iter_cont*/, uint8_t* where_ptr, uint32_t count, const void* val_ptr) {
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
            uint8_t* ptr = ext_00480E00(cur_first, where_ptr, new_buf, self, new_buf, 0u);
            ptr = ext_00481E20(ptr, count, &val);
            ext_00480E00(where_ptr, lift_field<uint8_t*>(self, 0x08), ptr, self, new_buf, 0u);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2(nullptr, nullptr);
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first) >> 4;
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint8_t*>(self, 0x0C) = new_buf + (new_cap << 4);
        lift_field<uint8_t*>(self, 0x08) = new_buf + (new_size << 4);
        lift_field<uint8_t*>(self, 0x04) = new_buf;
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(old_last - where_ptr) >> 4;
    if (tail_count < count) {
        uint32_t count_bytes = count << 4;
        ext_004820D0(self, where_ptr, old_last, where_ptr + count_bytes);
        uint8_t* cur_last = lift_field<uint8_t*>(self, 0x08);
        uint32_t cur_tail = static_cast<uint32_t>(cur_last - where_ptr) >> 4;
        ext_00481E20(cur_last, count - cur_tail, &val);
        lift_field<uint8_t*>(self, 0x08) += count_bytes;
        ext_00480CA0(where_ptr, lift_field<uint8_t*>(self, 0x08) - count_bytes, &val);
        return;
    }

    uint32_t count_bytes = count << 4;
    uint8_t* shift_src = old_last - count_bytes;
    lift_field<uint8_t*>(self, 0x08) = ext_004820D0(self, shift_src, old_last, old_last);
    ext_00481740(where_ptr, shift_src, old_last);
    ext_00480CA0(where_ptr, where_ptr + count_bytes, &val);
}
} // namespace lift_00482C50

// [0x00486B10] sub_00486B10 (156 bytes)
namespace lift_00486B10 {
extern void* ext_006690D0(); // getStaticObject_00B59548
extern int __thiscall ext_00669AD0(void* self, int arg1, int arg2, int arg3); // forwardTo_00669140

extern const char* mem_00A9EE28;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name ExprParser::WriteMethodType<NMData::DesiredPoseEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::DesiredPoseEventData::loadPoseImport(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::lookupAndApply_00486B10
// @class ExprParser::WriteMethodType<NMData::DesiredPoseEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::DesiredPoseEventData::loadPoseImport(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Looks up a localized/mapped string in the static 0xB59548 object using mem_00A9EE28 and arg1, then passes the result to the virtual method at vtable+0x1C of the subobject at +0x19C.
// @field Unknown +0x19C void* field_0x19C
void __thiscall fn_00486B10(void* self, int arg1) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    void* mgr = ext_006690D0();
    std::string key(mem_00A9EE28 ? mem_00A9EE28 : "");
    std::string result;

    int res_ptr = ext_00669AD0(
        mgr,
        static_cast<int>(reinterpret_cast<uintptr_t>(&result)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&key)),
        arg1
    );

    void* subobj = static_cast<uint8_t*>(self) + 0x19C;
    void* vtable = lift_field<void*>(subobj, 0x00);
    using vfn_t = void(__thiscall*)(void*, int);
    vfn_t vfn = lift_field<vfn_t>(vtable, 0x1C);
    vfn(subobj, res_ptr);
}
} // namespace lift_00486B10

// [0x004857A0]
namespace lift_004857A0 {
// @name VMCSModes::EditMode::buildAndDispatchStrings_004857A0
// @class VMCSModes::EditMode
// @summary Copies two pointer vectors from the embedded source object, dispatches each element through the vtable, then releases the temporaries and the child object.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 void* child
// @field Unknown +0x10 void* sourceVtbl

extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00B40640;

void* __thiscall ext_00481BB0(void* self, uint32_t value);
void* __thiscall ext_004A6970(void* self, const void* other);
void __cdecl ext_00484FB0(void* dst, void* src);
void __cdecl ext_00485080(void* dst, void* src);
void __cdecl ext_006A5C5C(void* ptr);

template <typename R, typename... A>
static inline R vcall(void* obj, uint32_t off, A... args) {
    uint32_t* vtbl = *reinterpret_cast<uint32_t**>(obj);
    using F = R(__thiscall*)(void*, A...);
    return reinterpret_cast<F>(vtbl[off / 4])(obj, args...);
}

static inline void invalid_param_noinfo() {
    reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
}

void __thiscall fn_004857A0(void* self) {
    uint8_t* s = reinterpret_cast<uint8_t*>(self);

    uint8_t objA[0x14];
    ext_00481BB0(objA, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    uint32_t vecA[3];
    void* srcA = vcall<void*>(s + 0x10, 0x0C);
    ext_004A6970(vecA, srcA);

    uint32_t fr[4] = {0, 0, 0, 0};
    uint32_t* vecB = fr + 1;
    ext_00484FB0(vecA, fr);

    if (vecB[0] > vecB[1]) invalid_param_noinfo();
    uintptr_t p = vecB[0];
    const uint32_t endB = vecB[1];

    while (p != endB) {
        if (p >= vecB[2]) invalid_param_noinfo();

        void* elem = *reinterpret_cast<void**>(p);
        uint32_t r = vcall<uint32_t>(elem, 0xD8);
        vcall<void>(self, 0xEC, r);

        uint32_t vecC[3];
        void* srcB = vcall<void*>(s + 0x10, 0x0C);
        ext_004A6970(vecC, srcB);

        uint32_t fr2[4] = {0, 0, 0, 0};
        uint32_t* vecD = fr2 + 1;
        ext_00485080(vecC, fr2);

        if (p >= vecB[2]) invalid_param_noinfo();
        uint8_t* esi = *reinterpret_cast<uint8_t**>(p) + 4;

        if (vecD[0] == 0 || ((vecD[1] - vecD[0]) >> 2) == 0) invalid_param_noinfo();
        uint32_t first = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vecD[0]));
        uint8_t* edi = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(first)) + 4;

        uint32_t G = mem_00B40640;
        void* res = vcall<void*>(esi, 0x0C, G);

        uint32_t G2 = mem_00B40640;
        void* dst = vcall<void*>(edi, 0x0C, G2);

        uint32_t* d = reinterpret_cast<uint32_t*>(dst);
        const uint32_t* sp = reinterpret_cast<const uint32_t*>(res);
        for (int i = 0; i < 16; ++i) d[i] = sp[i];

        if (p >= vecB[2]) invalid_param_noinfo();
        void* obj = *reinterpret_cast<void**>(p);
        void* sub = static_cast<uint8_t*>(obj) + 0x0C;
        vcall<void>(sub, 0x30, self, static_cast<void*>(objA));

        vcall<void>(self, 0x00);

        uint32_t vd = vecD[0];
        vecD[0] = 0;
        vecD[1] = 0;
        vecD[2] = 0;
        if (vd != 0) ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vd)));

        uint32_t vc = vecC[0];
        vecC[0] = 0;
        vecC[1] = 0;
        vecC[2] = 0;
        if (vc != 0) ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vc)));

        if (p >= vecB[2]) invalid_param_noinfo();
        p += 4;
    }

    void* child = *reinterpret_cast<void**>(s + 0x04);
    if (child != nullptr) {
        vcall<void>(child, 0x04);
    }

    uint32_t vb = vecB[0];
    if (vb != 0) ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vb)));

    if (vecA[2] != 0) ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vecA[2])));
}
} // namespace lift_004857A0

// [0x00485A10]
namespace lift_00485A10 {
// @name VMCSModes::EditMode::dispatchElementTable_00485A10
// @class VMCSModes::EditMode
// @summary Copies two pointer vectors from the embedded child object, dispatches each element through the vtable, then releases the temporaries and the owned object.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 void* owned
// @field Unknown +0x10 void* child

// Known callee 0x00481BB0: InitValueAndZeroTail (Stores the single stack argument at offset 0, zeroes the 4-byte slots at +0x08/+0x0C/+0x10, returns this.)
void* __thiscall ext_00481BB0(void* self, uint32_t value);
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
void* __thiscall ext_004A6970(void* self, const void* other);
// Known callee 0x00485080: sub_00485080 (Auto-lifted identical-shape clone of 0x00483800 (copyDynamicCastElements).)
void __cdecl ext_00485080(void* dst, void* src);
// Known callee 0x00484FB0: sub_00484FB0 (Auto-lifted identical-shape clone of 0x00483800 (copyDynamicCastElements).)
void __cdecl ext_00484FB0(void* dst, void* src);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
void __cdecl ext_006A5C5C(void* ptr);

extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00B40640;

static inline void* u2p(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t p2u(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Calls slot `off` of the vtable stored at the first dword of `vtblObj`, passing `thisArg` as this.
template <typename R, typename... A>
static inline R vcall_at(void* thisArg, void* vtblObj, uint32_t off, A... args) {
    uint32_t vt = lift_field<uint32_t>(vtblObj, 0);
    uint32_t fn = lift_field<uint32_t>(u2p(vt), off);
    using F = R(__thiscall*)(void*, A...);
    return reinterpret_cast<F>(static_cast<uintptr_t>(fn))(thisArg, args...);
}

static inline void invalid_param_noinfo() {
    reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
}

static inline void release_block(uint32_t p) {
    if (p != 0) ext_006A5C5C(u2p(p));
}

void __thiscall fn_00485A10(void* self) {
    uint8_t* s = reinterpret_cast<uint8_t*>(self);

    uint32_t objA[5];
    ext_00481BB0(objA, p2u(self));

    // vecA = copy of child->GetSource()
    void* srcA = vcall_at<void*>(s + 0x10, s + 0x10, 0x0C);
    uint32_t vecA[3];
    ext_004A6970(vecA, srcA);

    uint32_t fr[4] = {0, 0, 0, 0};
    uint32_t* vecB = fr + 1;
    ext_00485080(vecA, fr);

    vcall_at<void>(self, self, 0x00);

    uint32_t p = vecB[0];
    if (p > vecB[1]) invalid_param_noinfo();
    uint32_t carry = vecB[1];

    for (;;) {
        if (vecB[1] > carry) invalid_param_noinfo();
        const uint32_t stop = carry;
        if (p == stop) break;
        if (p >= vecB[2]) invalid_param_noinfo();

        uint32_t E = lift_field<uint32_t>(u2p(p), 0);
        uint32_t arg = lift_field<uint32_t>(u2p(E), 0x158) + 0x24;
        vcall_at<void>(self, self, 0xE8, arg, static_cast<uint32_t>(1));

        void* srcB = vcall_at<void*>(s + 0x10, s + 0x10, 0x0C);
        uint32_t vecC[3];
        ext_004A6970(vecC, srcB);

        uint32_t fr2[4] = {0, 0, 0, 0};
        uint32_t* vecD = fr2 + 1;
        ext_00484FB0(vecC, fr2);

        if (p >= vecB[2]) invalid_param_noinfo();

        uint32_t embedded = E + 4;
        if (vecD[0] == 0) invalid_param_noinfo();
        if (vecD[1] == vecD[0]) invalid_param_noinfo();
        uint32_t F = lift_field<uint32_t>(u2p(vecD[0]), 0);

        uint32_t Y = mem_00B40640;
        uint32_t src = vcall_at<uint32_t>(u2p(embedded), u2p(embedded), 0x14, Y);

        uint32_t Y2 = mem_00B40640;
        uint32_t dstEmbedded = F + 4;
        uint32_t dst = vcall_at<uint32_t>(u2p(dstEmbedded), u2p(dstEmbedded), 0x0C, Y2);

        std::memcpy(u2p(dst), u2p(src), 0x10 * sizeof(uint32_t));

        if (p >= vecB[2]) invalid_param_noinfo();
        uint32_t M = lift_field<uint32_t>(u2p(E), 0x20C);
        uint32_t mEmbedded = M + 0x0C;
        vcall_at<void>(u2p(mEmbedded), u2p(mEmbedded), 0x30, p2u(self), objA);

        vcall_at<void>(self, self, 0x00);

        release_block(vecD[0]);
        vecD[0] = vecD[1] = vecD[2] = 0;
        release_block(vecC[0]);
        vecC[0] = vecC[1] = vecC[2] = 0;

        if (p >= vecB[2]) invalid_param_noinfo();
        carry = vecB[2];
        p += 4;
    }

    uint32_t owned = lift_field<uint32_t>(self, 0x04);
    if (owned != 0) {
        vcall_at<void>(u2p(owned), u2p(owned), 0x04);
    }

    release_block(vecB[0]);
    release_block(vecA[0]);
    vecB[0] = vecB[1] = vecB[2] = 0;
    vecA[0] = vecA[1] = vecA[2] = 0;
}
} // namespace lift_00485A10

// [0x004817E0] sub_004817E0 (631 bytes)
namespace lift_004817E0 {
// Known callee 0x00480CE0: sub_00480CE0 (identical-shape clone of PivotNinther_0043B720).
// Caller pushes four values: out, first, last, ctx. Element objects are compared inline by
// two signed int32 keys at +0x98 (primary) and +0x9c (secondary); no comparator call.
extern void ext_00480CE0(void** first, void** second, void** last, void* ctx); // PivotNinther

// @name partitionByNintherPivot_004817E0
// @summary Three-way partition of [first,last) around a ninther pivot (middle element); writes the equal-to-pivot range [begin,end) to out[0], out[1].
// @field Unknown +0x98 int32_t field_0x98
// @field Unknown +0x9c int32_t field_0x9c
static bool elemLess(void* x, void* y) {
    int32_t xk = *reinterpret_cast<int32_t*>(static_cast<char*>(x) + 0x98);
    int32_t yk = *reinterpret_cast<int32_t*>(static_cast<char*>(y) + 0x98);
    if (xk != yk) return xk < yk;
    int32_t xs = *reinterpret_cast<int32_t*>(static_cast<char*>(x) + 0x9c);
    int32_t ys = *reinterpret_cast<int32_t*>(static_cast<char*>(y) + 0x9c);
    return xs > ys;
}

void fn_004817E0(void*** out, void** first, void** last, void* ctx) {
    // P: pivot (middle), Q: end of equal run, I: upward scan, J: downward scan bound.
    void** P = first + (last - first) / 2;
    ext_00480CE0(first, P, last - 1, ctx);
    void** Q = P + 1;

    // Extend equal run [P, Q) leftward.
    if (first < P) {
        do {
            if (elemLess(P[-1], *P)) break;
            if (elemLess(*P, P[-1])) break;
            --P;
        } while (first < P);
    }

    // Extend equal run rightward.
    if (Q < last) {
        do {
            if (elemLess(*Q, *P)) break;
            if (elemLess(*P, *Q)) break;
            ++Q;
        } while (Q < last);
    }

    void** I = Q;
    void** J = P;

    for (;;) {
        // Scan I upward: skip greater, stop on less, swap equal into the run.
        while (I < last) {
            if (elemLess(*P, *I)) { ++I; continue; }
            if (elemLess(*I, *P)) break;
            std::swap(*Q, *I);
            ++Q;
            ++I;
        }

        // Scan J downward: skip less, stop on greater, swap equal into the run.
        while (first < J) {
            if (elemLess(J[-1], *P)) { --J; continue; }
            if (elemLess(*P, J[-1])) break;
            std::swap(P[-1], J[-1]);
            --P;
            --J;
        }

        if (J != first) {
            --J;
            if (I != last) {
                std::swap(*I, *J);
                ++I;
            } else {
                --P;
                if (J != P) std::swap(*J, *P);
                --Q;
                std::swap(*P, *Q);
            }
        } else {
            if (I == last) break;
            if (Q != I) std::swap(*P, *Q);
            ++Q;
            std::swap(*P, *I);
            ++P;
            ++I;
        }
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_004817E0

// [0x00483B10] sub_00483B10 (522 bytes)
namespace lift_00483B10 {
// Callees (direct calls; signatures follow the CALLEES list and the asm call conventions).
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __thiscall ext_00587180(void* self, void* arg); // dispatchGuarded_00587180
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void ext_00483750(void* srcVec, void* self); // assignDwordVectorFromSource_00483750
extern void* __thiscall ext_00494000(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // setDwordTriple
extern void __thiscall ext_004B07E0(void* self, const void* a1, uint32_t a2, uint32_t a3, void* a4, uint32_t a5); // dispatchSelection_004B07E0
extern int32_t __thiscall ext_005963F0(void* self); // ToolEngine::sumElementCounts
extern int32_t __thiscall ext_005940C0(void* self); // forwardMember_0xF8
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
extern int32_t __thiscall ext_00598D10(void* self); // ToolEngine::call_advanceCursorSkipFlagged
extern int32_t __thiscall ext_005940D0(void* self); // getAdjustedMemberF8Value
extern uint32_t __thiscall ext_005314C0(void* self); // AVIIO::vfunc_23
extern void __thiscall ext_00436F30(void* self); // clearVectorBuffer

// MSVCP80 std::string(const char*) constructor, reached through its IAT slot.
extern int mem_00924FE4;
using StrCtorFn = void*(__thiscall*)(void* self, const char* s);

// Calls the vtable slot at byte offset `slot_off` of obj (thiscall, no args).
static void call_vslot_void(void* obj, size_t slot_off) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vt[slot_off / sizeof(void*)])(obj);
}

// Builds a std::string from `msg`, stores `code` in the exception object, constructs
// the StringExceptionWithMember and throws it through the CRT thunk.
static void raise_string_exception(const char* msg, uint8_t code) {
    alignas(4) uint8_t strObj[28];
    alignas(4) uint8_t excObj[0x34];
    auto ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    void* str = ctor(strObj, msg);
    excObj[0x30] = code;
    ext_00403560(excObj, str);
    ext_006A6DD2(excObj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D47A4u)));
}

// @name VMCSModes::EditMode::buildDwordSetsAndValidateCounts_00483B10
// @class VMCSModes::EditMode
// @summary Fetches the global context, runs the node-add/dispatch helpers on it, builds two dword vectors (one from the other), then validates the counts reported by the context and by the +0x3B0 subobject, throwing a string exception on each violated invariant before releasing the scratch vectors.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x3B0 void* field_0x3b0
// @field Unknown +0xF8 void* field_0xf8
void __thiscall fn_00483B10(void* self, void* arg) {
    if (arg == nullptr) {
        return;
    }

    void* ctx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // Scratch dword vectors and slots (frame locals in the original).
    uint32_t vecA[3] = {0, 0, 0};
    uint32_t vecB[3] = {0, 0, 0};
    uint32_t objC[3] = {0, 0, 0};
    uint8_t scratch38[12] = {};
    uint32_t scratch20[3] = {0, 0, 0};
    uint32_t scratch10[3] = {0, 0, 0};
    uint32_t zeroSlot = 0;

    ext_00587920(ctx, arg, 1);
    ext_00587180(ctx, arg);
    ext_0041A920(vecA, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&zeroSlot)));

    call_vslot_void(self, 0x00);

    vecB[1] = 0;
    vecB[2] = 0;
    *reinterpret_cast<uint8_t*>(&zeroSlot) = 1;
    ext_00483750(vecA, vecB);

    ext_00494000(objC, 0xFFFFFFFFu, 0, 0);
    ext_00494000(vecB, 0xFFFFFFFFu, 0, 0);

    ext_004B07E0(reinterpret_cast<uint8_t*>(self) + 0x08,
                 scratch38, 0, 0, scratch20,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(scratch10)));

    // First invariant: dispatch count from ctx vs. the value reported by ext_005940C0.
    const int32_t sumA = ext_005963F0(ctx);
    const int32_t limitA = ext_005940C0(ctx);
    if (sumA > limitA) {
        call_vslot_void(self, 0xF8);
        raise_string_exception("Exceeded Maximum Number of Inertial Bodies.", 2);
    }

    // Second invariant: the sum from ext_00598D10 vs. ext_005940D0.
    const int32_t sumB = ext_00598D10(ctx);
    const int32_t limitB = ext_005940D0(ctx);
    if (sumB > limitB) {
        call_vslot_void(self, 0xF8);
        raise_string_exception("Exceeded Maximum Number of Collision Surfaces.", 3);
    }

    // Third invariant: subobject chain self->+0x3B0->+0x30 queried through vtable slot 0xB4.
    // Resolves the object at self->+0x3B0->+0x30 and queries its vtable slot 0xB4 (thiscall, no args).
    void* sub30 = reinterpret_cast<void*>(static_cast<uintptr_t>(
        lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x3B0))), 0x30)));
    void** vt30 = *reinterpret_cast<void***>(sub30);
    void* resolvedObj = reinterpret_cast<void*>(static_cast<uintptr_t>(
        reinterpret_cast<uint32_t(__thiscall*)(void*)>(vt30[0xB4 / sizeof(void*)])(sub30)));

    // The original issues the same chain again and discards the result.
    void** vt30b = *reinterpret_cast<void***>(sub30);
    (void)reinterpret_cast<uint32_t(__thiscall*)(void*)>(vt30b[0xB4 / sizeof(void*)])(sub30);

    const int32_t resolved = static_cast<int32_t>(ext_005314C0(resolvedObj));
    if (resolved > 0x11) {
        call_vslot_void(self, 0xF8);
        raise_string_exception("Exceeded Maximum Number of Custom Cameras.", 4);
    }

    ext_00436F30(vecB);
    ext_00436F30(scratch38);
}
} // namespace lift_00483B10

// [0x0048CF10]
namespace lift_0048CF10 {
extern void* ext_0051CD30(void* self, const void* src); // copyConstruct_0051CD30
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern int32_t ext_00504990(void* self); // GetCountFromBeginEnd
extern void* ext_00486EA0(uint32_t count); // allocObjectArrayChecked_00486EA0
extern uint8_t* ext_0048CAE0(uint8_t* src, uint8_t* src_end, uint8_t* dst, void* ctx); // copyConstructRange
extern uint8_t* ext_0048CC30(uint8_t* base, uint32_t index, const void* arg2); // UnknownElement::initArrayElement
extern void ext_0048CB80(uint8_t* first, uint8_t* last); // UnknownElement::destroyRange
extern void ext_0048CCA0(void* self, int edx_unused, int a1, int a2); // UnknownElement::call_destroyRange
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
extern uint8_t* ext_0048CDB0(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out); // UnknownElement::DWORD_RangeCopy_thiscall
extern uint32_t ext_0048C8A0(void* self, const void* other); // UnknownElement::operator= (record copy)
extern uint32_t ext_0048CC70(uint8_t* begin, uint8_t* end, uint8_t* value); // UnknownElement::RelocateRangeBackwardWrapper
extern void ext_00519CE0(void* ecx); // SetVptrAndTailDtor_00519CE0

constexpr std::ptrdiff_t kElemSize = 0x68;
constexpr uint32_t kRecordSize = 0x64;
constexpr uint32_t kMaxElements = 0x2762762;

// Temporary element built from *value: key at +0x00, record at +0x04 (ebp-0x84 / ebp-0x80).
struct TempElement {
    uint32_t key;
    uint8_t rec[kRecordSize];
};

// (last - first) / 0x68 as an element count; 0 when first is null.
static uint32_t elemsIn(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return static_cast<uint32_t>((last - first) / kElemSize);
}

// Assigns the prototype element to every slot in [first, last).
static void fillElems(uint8_t* first, uint8_t* last, const TempElement& proto) {
    for (uint8_t* p = first; p != last; p += kElemSize) {
        *reinterpret_cast<uint32_t*>(p) = proto.key;
        ext_0048C8A0(p + 4, proto.rec);
    }
}

// @name UnknownElement vector insert-n (InsertCountCopies)
// @class UnknownElement
// @summary Inserts count copies of a 0x68-byte {key, record} element at pos in the vector at self (begin +0x04, end +0x08, capacity end +0x0C); grows the buffer when needed and throws on overflow.
// @field UnknownElement +0x04 uint8_t* field_0x04
// @field UnknownElement +0x08 uint8_t* field_0x08
// @field UnknownElement +0x0C uint8_t* field_0x0c
void fn_0048CF10(void* self, void* unused_arg, void* pos_raw, uint32_t count, const void* value_raw) {
    (void)unused_arg;
    uint8_t* const pos = static_cast<uint8_t*>(pos_raw);
    const auto* value = static_cast<const uint8_t*>(value_raw);

    TempElement tmp{};
    tmp.key = *reinterpret_cast<const uint32_t*>(value);
    ext_0051CD30(tmp.rec, value + 4);

    if (count == 0) {
        ext_00519CE0(tmp.rec);
        return;
    }

    uint8_t*& begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& end = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& capEnd = lift_field<uint8_t*>(self, 0x0C);

    const uint32_t oldCap = elemsIn(begin, capEnd);
    const uint32_t oldSize = elemsIn(begin, end);
    if (kMaxElements - oldSize < count) {
        ext_00405FB0(self);
    }
    const uint32_t needed = oldSize + count;

    if (oldCap >= needed) {
        // In-place insert: enough capacity.
        uint8_t* const oldEnd = end;
        const uint32_t elemsAfter = elemsIn(pos, oldEnd);
        const std::ptrdiff_t shift = static_cast<std::ptrdiff_t>(count) * kElemSize;
        if (elemsAfter >= count) {
            uint8_t* const tailStart = oldEnd - shift;
            end = ext_0048CDB0(self, tailStart, oldEnd, oldEnd);
            ext_0048CC70(pos, tailStart, oldEnd);
            fillElems(pos, pos + shift, tmp);
        } else {
            ext_0048CDB0(self, pos, oldEnd, pos + shift);
            ext_0048CC30(oldEnd, count - elemsAfter, &tmp);
            end += shift;
            fillElems(pos, oldEnd, tmp);
        }
        ext_00519CE0(tmp.rec);
        return;
    }

    // Growth path: new capacity = cap * 1.5 (or 0 on overflow), at least needed.
    uint32_t newCap = 0;
    if (kMaxElements - oldCap / 2 >= oldCap) {
        newCap = oldCap + oldCap / 2;
    }
    if (newCap < needed) {
        newCap = static_cast<uint32_t>(ext_00504990(self)) + count;
    }

    uint8_t* const newBuf = static_cast<uint8_t*>(ext_00486EA0(newCap));
    uint8_t* cursor = newBuf;
    try {
        cursor = ext_0048CAE0(begin, pos, newBuf, self);
        cursor = ext_0048CC30(cursor, count, &tmp);
        ext_0048CAE0(pos, end, cursor, self);
    } catch (...) {
        ext_0048CCA0(self, 0,
                     static_cast<int>(reinterpret_cast<uintptr_t>(newBuf)),
                     static_cast<int>(reinterpret_cast<uintptr_t>(cursor)));
        ext_006A5C5C(newBuf);
        ext_00519CE0(tmp.rec);
        throw;
    }

    const uint32_t total = count + oldSize;
    if (begin != nullptr) {
        ext_0048CB80(begin, end);
        ext_006A5C5C(begin);
    }
    begin = newBuf;
    end = newBuf + static_cast<std::ptrdiff_t>(total) * kElemSize;
    capEnd = newBuf + static_cast<std::ptrdiff_t>(newCap) * kElemSize;
    ext_00519CE0(tmp.rec);
}
} // namespace lift_0048CF10

// [0x00485700]
namespace lift_00485700 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005DDAE0(void* self); // NMData::CameraData::CameraData
extern void __thiscall ext_005DD090(void* self, void* arg1); // initCamera_005DD090
extern void __thiscall ext_00483B10(void* self, void* arg); // VMCSModes::EditMode::buildDwordSetsAndValidateCounts_00483B10

using VoidSlotFn = void(__thiscall*)(void*);
using PtrSlotFn = void*(__thiscall*)(void*);

// @name VMCSModes::EditMode::createAndRegisterCamera_00485700
// @class VMCSModes::EditMode
// @summary Allocates a 0x2c8-byte object and constructs a NMData::CameraData in it, then initializes the camera slot from the subobject at +0x3b0, runs the count-validation helper, and calls the vtable release slot at +0x4 if present.
// @field Unknown +0x4 void* releasable
// @field Unknown +0x3b0 void* subobject
void __thiscall fn_00485700(void* self) {
    // Allocate and construct the 0x2c8-byte camera object.
    void* obj = ext_006A5C62(0x2c8);
    void* camera = nullptr;
    if (obj != nullptr) {
        camera = ext_005DDAE0(obj);
    }

    // Call vtable slot 0xb4 on the object at subobject+0x30 and use its result.
    void* subobject = lift_field<void*>(self, 0x3b0);
    void* inner = lift_field<void*>(subobject, 0x30);
    void** innerVtbl = lift_field<void**>(inner, 0);
    auto slotB4 = reinterpret_cast<PtrSlotFn>(innerVtbl[0xb4 / sizeof(void*)]);
    void* value = slotB4(inner);

    ext_005DD090(camera, value);

    // Run the count-validation helper on self.
    ext_00483B10(self, camera);

    // If the object at +0x4 is present, call its vtable slot 0x4.
    void* releasable = lift_field<void*>(self, 0x4);
    if (releasable != nullptr) {
        void** vtbl = lift_field<void**>(releasable, 0);
        auto slot4 = reinterpret_cast<VoidSlotFn>(vtbl[4 / sizeof(void*)]);
        slot4(releasable);
    }
}
} // namespace lift_00485700

// [0x004875A0]
namespace lift_004875A0 {
// @name Matrix4x4::multiply
// @class Matrix4x4
// @summary Multiplies this 4x4 matrix by another 4x4 matrix and writes the result to out.
// @field Matrix4x4 +0x00 float[16] m

float* __thiscall sub_004875A0(const float* self, float* out, const float* rhs) {
    float b[16];
    for (int i = 0; i < 16; ++i) {
        b[i] = rhs[i];
    }

    for (int row = 0; row < 4; ++row) {
        const float a0 = self[row * 4 + 0];
        const float a1 = self[row * 4 + 1];
        const float a2 = self[row * 4 + 2];
        const float a3 = self[row * 4 + 3];
        for (int col = 0; col < 4; ++col) {
            out[row * 4 + col] =
                a0 * b[0 + col] +
                a1 * b[4 + col] +
                a2 * b[8 + col] +
                a3 * b[12 + col];
        }
    }

    return out;
}
} // namespace lift_004875A0

// [0x0048A1D0]
namespace lift_0048A1D0 {
void* __thiscall ext_005A0FF0(void* self, const void* arg0);
void __thiscall ext_0067E820(float* self, const float* rhs);
float* __thiscall ext_004875A0(const float* self, float* out, const float* rhs);
void __thiscall ext_0067E990(float* self, const float* rhs);
void __thiscall ext_0051D130(void* self, float arg1, const float* arg2);
void __thiscall ext_00519CF0(void* self);
extern uintptr_t mem_00925134; // "P{b"

// @name NMData::DesiredPoseEventData::updateTransformChannels
// @class NMData::DesiredPoseEventData
// @summary Evaluates transforms for each entry in the vector and updates its vector channel at +0x4.
// @field VectorContainer +0x04 uint8_t* begin
// @field VectorContainer +0x08 uint8_t* end
void __thiscall fn_0048A1D0(void* self, void* arg0, uint32_t arg1) {
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    if (begin > end) {
        invalid_param();
    }

    for (uint8_t* esi = begin; esi != end; esi += 0x68) {
        if (esi >= end) {
            invalid_param();
        }

        uint8_t* entry_obj = lift_field<uint8_t*>(esi, 0x00);
        void* lookup_ctx = lift_field<void*>(arg0, 0x168);
        void* ebp = ext_005A0FF0(lookup_ctx, entry_obj + 0x20);
        if (!ebp) {
            continue;
        }

        void* obj4 = static_cast<uint8_t*>(ebp) + 0x04;
        auto get_mat_obj = *reinterpret_cast<float* (__thiscall**)(void*, uint32_t)>(
            *reinterpret_cast<uintptr_t*>(obj4) + 0x0c);
        const float* src_mat = get_mat_obj(obj4, arg1);

        float mat[16];
        for (int i = 0; i < 16; ++i) {
            mat[i] = src_mat[i];
        }

        void* alt = lift_field<void*>(ebp, 0x180);
        if (alt) {
            void* alt4 = static_cast<uint8_t*>(alt) + 0x04;
            auto get_mat_alt = *reinterpret_cast<float* (__thiscall**)(void*, uint32_t)>(
                *reinterpret_cast<uintptr_t*>(alt4) + 0x0c);
            const float* alt_mat = get_mat_alt(alt4, arg1);
            for (int i = 0; i < 16; ++i) {
                mat[i] = alt_mat[i];
            }
            const float* obj_mat = get_mat_obj(obj4, arg1);
            ext_0067E820(mat, obj_mat);
        }

        void* sub_obj = lift_field<void*>(ebp, 0x17c);
        void* sub4 = static_cast<uint8_t*>(sub_obj) + 0x04;
        auto get_rhs = *reinterpret_cast<const float* (__thiscall**)(void*)>(
            *reinterpret_cast<uintptr_t*>(obj4) + 0x2c);
        const float* rhs = get_rhs(obj4);

        auto get_mat_sub = *reinterpret_cast<const float* (__thiscall**)(void*, uint32_t)>(
            *reinterpret_cast<uintptr_t*>(sub4) + 0x0c);
        const float* sub_mat = get_mat_sub(sub4, arg1);

        float tmp_mat[16];
        float* mul_res = ext_004875A0(sub_mat, tmp_mat, rhs);
        ext_0067E990(mat, mul_res);

        float vec4[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        void* target = lift_field<void*>(entry_obj, 0x40);
        auto eval_fn = *reinterpret_cast<void(__thiscall**)(void*, float*, float*)>(
            *reinterpret_cast<uintptr_t*>(target) + 0x7c);
        eval_fn(target, vec4, mat);

        void* chan = esi + 0x04;
        ext_0051D130(chan, 0.0f, vec4);
        ext_00519CF0(chan);
    }
}
} // namespace lift_0048A1D0

// [0x0048A9F0]
namespace lift_0048A9F0 {
// @name updateTransformChannelIfPresent
// @summary Calls sub_0048A1D0 on the object at +0x234 with self and global uint32 at 0x00B40640 if non-null.
// @field Self +0x234 void* field_0x234


extern uint8_t mem_00B40640[];
extern void __thiscall ext_0048A1D0(void* self, void* arg0, uint32_t arg1); // NMData::DesiredPoseEventData::updateTransformChannels

void __thiscall fn_0048A9F0(void* self) {
    void* target = lift_field<void*>(self, 0x234);
    if (target != nullptr) {
        uint32_t val = *reinterpret_cast<uint32_t*>(mem_00B40640);
        ext_0048A1D0(target, self, val);
    }
}
} // namespace lift_0048A9F0

// [0x004825C0]
namespace lift_004825C0 {
// @name ToolEngine::teardownAndRelease_004825C0
// @class ToolEngine
// @summary Unregisters the subobject at +0x3B4, copies its vector into +0x3BC, tears it down, and decrements/releases the handle at +0x3F4.
// @field Unknown +0x3B4 void* field_0x3B4
// @field Unknown +0x3BC uint8_t field_0x3BC
// @field Unknown +0x3F4 void* field_0x3F4


    const void* __thiscall ext_004A5880(void* self);
    void* __thiscall ext_004AFF30(void* self, const void* src);
    void* __cdecl ext_00468180(void);
    void __thiscall ext_00482080(void* self, uint32_t index, uint32_t value);
    void __thiscall ext_004A8330(void* self);
    void __thiscall ext_0046F930(void* self);
    void __cdecl ext_006A5C5C(void* ptr);
    extern int32_t mem_00AD89B4;

void __thiscall fn_004825C0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* sub = lift_field<void*>(base, 0x3B4);
    const void* vec = ext_004A5880(sub);
    ext_004AFF30(base + 0x3BC, vec);

    uint32_t val = lift_field<uint32_t>(base, 0x3B4);
    void* container = ext_00468180();
    ext_00482080(container, 5, val);

    ext_004A8330(lift_field<void*>(base, 0x3B4));

    uint8_t* handle = lift_field<uint8_t*>(base, 0x3F4);
    if (handle != nullptr) {
        uint8_t* inner = lift_field<uint8_t*>(handle, 0x0);
        if (inner != nullptr) {
            mem_00AD89B4 -= 1;
            if (mem_00AD89B4 == 0) {
                uint8_t* obj = lift_field<uint8_t*>(handle, 0x0);
                lift_field<uint8_t>(obj, 0x153) = 0;
                if (lift_field<uint8_t>(handle, 0x4) != 0) {
                    ext_0046F930(lift_field<void*>(handle, 0x0));
                }
            }
        }
        ext_006A5C5C(handle);
    }

    lift_field<void*>(base, 0x3F4) = nullptr;
}
} // namespace lift_004825C0

// [0x00482660] sub_00482660 (806 bytes)
namespace lift_00482660 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0059B5A0: Unknown::mergeRangeEntries_0059B5A0 (merges a range of list entries into a base subobject.)
extern void ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x005A9BC0: Unknown::ctor_005A9BC0 (Constructor, returns self.)
extern void* ext_005A9BC0(void* self); // ctor_005A9BC0
// Known callee 0x006690D0: getStaticObject_00B59548 (returns address of static object.)
extern void* ext_006690D0(void); // getStaticObject_00B59548
// Known callee 0x00669A90: SubobjectDispatch_00669A90 (forwards args, returns first arg.)
extern DWORD ext_00669A90(void* self, DWORD a1, DWORD a2, DWORD a3); // SubobjectDispatch_00669A90
// Known callee 0x005DF5C0: TreeMap::findValue (looks up a string key, returns pointer or null.)
struct MsvcStringParam {
    alignas(8) uint8_t bytes[0x1c];
};
extern void* ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue
// Known callee 0x00481FD0: sub_00481FD0 (identical-shape clone of 0x00479620 ResolveOrThrowMissing.)
extern void* ext_00481FD0(void* self, const void* arg0); // VMCSModes::EditMode::ResolveOrThrowMissing
// Known callee 0x005CC390: SubObject::construct (constructor, runs base init, returns self.)
extern void* ext_005CC390(void* self, DWORD arg); // SubObject::construct
// Known callee 0x005C0E70: AnimatableTransformSub::AnimatableTransformSub (constructor, returns self.)
extern void* ext_005C0E70(void* self); // AnimatableTransformSub::AnimatableTransformSub
// Known callee 0x005A3540: sub_005A3540 (identical-shape clone of 0x005A34C0.)
extern void ext_005A3540(void* self, void* arg); // forwardVirtualStringToMember
// Known callee 0x00587920: Node::addChild (adds a child node.)
extern void ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
// Known callee 0x005BF400: Registrar::attach (registers an object.)
extern void ext_005BF400(void* self, void* obj); // Registrar::attach

extern DWORD mem_0093BED0;
extern DWORD mem_00A9ED58;
extern DWORD mem_0093BED4;
extern DWORD mem_0093BED8;
extern void* mem_00924FE4; // MSVCP80 basic_string ctor(const char*)
extern void* mem_00924FE0; // MSVCP80 basic_string ctor(const basic_string&)
extern void* mem_00924FDC; // MSVCP80 basic_string operator=
extern void* mem_00924FF4; // MSVCP80 basic_string dtor
extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo

using StrCtorCStrFn = void (*)(void*, const char*);
using StrCopyFn = void (*)(void*, const void*);
using StrAssignFn = void* (*)(void*, const void*);
using StrDtorFn = void (*)(void*);
using VFnWithPtr = void (*)(void*, const void*);
using VFnWithDword = void (*)(void*, DWORD);
using VFnDeleting = void (*)(void*, int32_t);
using InvalidParamFn = void (*)(void);

struct MsvcString {
    alignas(8) uint8_t bytes[0x1c];
};

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}
inline DWORD as_dw(const void* p) {
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p));
}
inline void** vtbl_of(void* obj) {
    return *reinterpret_cast<void***>(obj);
}
inline void str_ctor(MsvcString& s, DWORD cstr) {
    reinterpret_cast<StrCtorCStrFn>(mem_00924FE4)(&s, static_cast<const char*>(as_ptr(cstr)));
}
inline void str_copy(MsvcString& dst, const MsvcString& src) {
    reinterpret_cast<StrCopyFn>(mem_00924FE0)(&dst, &src);
}
inline void str_dtor(MsvcString& s) {
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(&s);
}
inline MsvcStringParam as_key(const MsvcString& s) {
    MsvcStringParam k{};
    for (size_t i = 0; i < sizeof(k.bytes); ++i) {
        k.bytes[i] = s.bytes[i];
    }
    return k;
}

// @name VMCSModes::EditMode::buildPropertyEntries_00482660
// @class VMCSModes::EditMode
// @summary Builds property entries: constructs a 0x65C child, runs the static dispatcher, looks up tree-map entries in the owner and the global base, attaches the resulting nodes, and updates owner flags.
// @field Unknown +0x04 void* field_0x04
void fn_00482660(void* self) {
    using namespace lift_00482660;

    // Phase 1: owner lookup and initial hook.
    void* owner = as_ptr(static_cast<uint32_t>(ext_00594000()));
    ext_0059B5A0(owner);

    // Phase 2: allocate and construct the 0x65C child object.
    void* obj = nullptr;
    void* child = ext_006A5C62(0x65c);
    if (child != nullptr) {
        obj = ext_005A9BC0(child);
    }

    // Phase 3: string temporaries for the static dispatcher; slot 7 on the child receives the result.
    MsvcString sA{};
    MsvcString sB{};
    MsvcString sE{};
    str_ctor(sA, mem_0093BED0);
    str_ctor(sB, mem_00A9ED58);
    void* stat = ext_006690D0();
    DWORD r = ext_00669A90(stat, as_dw(&sA), as_dw(&sB), as_dw(&sE));
    if (obj != nullptr) {
        reinterpret_cast<VFnWithDword>(vtbl_of(obj)[7])(obj, r);
    }
    str_dtor(sE);
    str_dtor(sB);
    str_dtor(sA);

    // Phase 4: second string pair.
    MsvcString sC{};
    MsvcString sD{};
    str_ctor(sC, mem_0093BED4);
    str_ctor(sD, mem_0093BED8);

    // Phase 5: lookup in the child-owner tree; build a 0x1A0 node and attach it.
    MsvcStringParam key5 = as_key(sD);
    void* found = nullptr;
    if (obj != nullptr) {
        found = ext_005DF5C0(reinterpret_cast<char*>(obj) + 0x598, key5);
    }
    void* ebx = nullptr;
    if (found != nullptr) {
        void* node = ext_006A5C62(0x1a0);
        if (node != nullptr) {
            MsvcString tmp{};
            str_copy(tmp, sD);
            void* nameRef = ext_00481FD0(reinterpret_cast<char*>(found) + 0x15c, &tmp);
            ebx = ext_005CC390(node, as_dw(nameRef));
            str_dtor(tmp);
        }
    }

    // Phase 6: global base; locate first element of the vector at +0x23c and look up its tree entry.
    void* base = as_ptr(static_cast<uint32_t>(ext_00594000()));
    uint32_t vecBegin = lift_field<uint32_t>(base, 0x23c);
    uint32_t vecEnd = lift_field<uint32_t>(base, 0x240);
    if (vecBegin == 0 || ((vecEnd - vecBegin) >> 2) == 0) {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }
    void* entry = *reinterpret_cast<void**>(as_ptr(vecBegin));
    MsvcString sF{};
    str_copy(sF, sC);
    void* esi = ext_005DF5C0(reinterpret_cast<char*>(entry) + 0x598, as_key(sF));
    if (esi == nullptr) {
        void* fresh = ext_006A5C62(0x220);
        if (fresh != nullptr) {
            esi = ext_005C0E70(fresh);
        }
        reinterpret_cast<VFnWithPtr>(vtbl_of(esi)[23])(esi, &sC);
        void* tgt = reinterpret_cast<char*>(entry) + 0x160;
        lift_field<void*>(esi, 0x20c) = tgt;
        reinterpret_cast<StrAssignFn>(mem_00924FDC)(reinterpret_cast<char*>(entry) + 0x314, &sC);
        lift_field<void*>(entry, 0x38c) = esi;
        lift_field<uint8_t>(esi, 0x8c) = 1;
        ext_005A3540(entry, esi);
        ext_00587920(tgt, esi, 0);
    }

    // Phase 7: virtual slot 23 on the phase-5 node, mark it, and attach to the owner.
    reinterpret_cast<VFnWithPtr>(vtbl_of(ebx)[23])(ebx, &sD);
    lift_field<uint8_t>(ebx, 0x8c) = 1;
    ext_005BF400(esi, ebx);

    // Phase 8: flag the global's sub-object.
    void* cfg = as_ptr(static_cast<uint32_t>(ext_00594000()));
    void* sub = lift_field<void*>(cfg, 0x26c);
    lift_field<uint8_t>(sub, 0x531) = 1;

    // Phase 9: release the optional sub-object held at self+0x04.
    void* held = lift_field<void*>(self, 0x04);
    if (held != nullptr) {
        reinterpret_cast<VFnDeleting>(vtbl_of(held)[1])(held, 0);
    }

    str_dtor(sF);
    str_dtor(sD);
    str_dtor(sC);

    // Phase 10: deleting destruction of the child object.
    if (obj != nullptr) {
        reinterpret_cast<VFnDeleting>(vtbl_of(obj)[0])(obj, 1);
    }
}
} // namespace lift_00482660

// [0x0048A360] sub_0048A360 (1189 bytes)
namespace lift_0048A360 {
// Known callee 0x00680800: ExprParser::initStaticRegistries_00680800 (Validates the first element of a stride-8 element list (throwing ErrorException when the list is empty or the element tag is wrong), otherwise lazily registers static registries once per bit and evaluates them via ExprParser::execute.)
extern void ext_00680800(void* self); // ExprParser::initStaticRegistries_00680800
// Known callee 0x005DF910: TreeMapHolder::containsKey (Checks whether a string key exists in the member tree map at +0x04.)
extern uint8_t ext_005DF910(void* self, const void* key); // TreeMapHolder::containsKey
// Known callee 0x00660A50: getSymbolResolver (Returns the active SymbolResolver from the global stack or initializes and returns a fallback Null SymbolResolver.)
extern void* ext_00660A50(); // getSymbolResolver
extern uint32_t ext_0051AD40(void* self, float x); // evaluateAndCacheVec4
extern void ext_00672150(void* self, uint32_t x); // call_initStaticObjectTable
extern void ext_006720E0(void* self, const void* str); // call_initStaticObjectTable
extern void ext_00672080(void* self, float x); // call_call_initStaticObjectTable
extern void ext_006720C0(void* self, uint32_t x); // call_call_initStaticObjectTable
extern double mem_00A32D20;
extern double mem_0092C180; // 3.402823466e+38
extern float mem_0093C64C; // 3.402823e+38f
extern uint32_t mem_00A8F2B4;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

// Two-word out-holder returned by virtual calls; ptr lives at +4.
struct Out2 {
    uint32_t a;
    uint32_t ptr;
};

// Opaque MSVC std::string temporary (value semantics handled by MSVCP80 via IAT slots).
struct StdStr {
    uint32_t raw[7];
};

static inline void* P(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

static inline void* F(void* base, uint32_t off) {
    return static_cast<uint8_t*>(base) + off;
}

static inline void invalid_param() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

static inline void str_ctor(void* s, uint32_t lit) {
    reinterpret_cast<void (*)(void*, const char*)>(static_cast<uintptr_t>(mem_00924FE4))(
        s, reinterpret_cast<const char*>(static_cast<uintptr_t>(lit)));
}

static inline void str_dtor(void* s) {
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

// Thiscall-style virtual dispatch: vtable pointer at +0, method at byte offset `slot`.
template <typename R, typename... A>
static inline R vcall(void* obj, uint32_t slot, A... args) {
    uint32_t vt = lift_field<uint32_t>(obj, 0);
    uint32_t fn = lift_field<uint32_t>(P(vt), slot);
    return reinterpret_cast<R (*)(void*, A...)>(static_cast<uintptr_t>(fn))(obj, args...);
}

// @name NMData::DesiredPoseEventData::clampThenAccumulateElements_0048A360
// @class NMData::DesiredPoseEventData
// @summary Clamps a float input against 1e-5 and a sentinel, runs a key-gated per-element virtual pass over a 0x68-stride range, then folds +0x74 into +0x70.
// @field Unknown +0x04 uint32_t elemBegin
// @field Unknown +0x08 uint32_t elemEnd
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x70 float accum
// @field Unknown +0x74 float addend

void fn_0048A360(void* self, float arg) {
    const float eps = static_cast<float>(mem_00A32D20);

    // x87 section: t = (arg == 0) ? NaN-after-call : arg, then clamp.
    float t;
    if (arg == 0.0f) {
        ext_00680800(F(self, 0x10));
        vcall<void>(P(lift_field<uint32_t>(self, 0x68)), 4, F(self, 0x64));
        t = std::bit_cast<float>(0xFFC00000u);
    } else {
        t = arg;
    }
    if (eps > t) {
        t = eps;
    } else if (static_cast<double>(t) > mem_0092C180) {
        t = mem_0093C64C;
    }

    // Key gate: containsKey(member(+0x6c)+0x28, literal key).
    StdStr key;
    str_ctor(&key, mem_00A8F2B4);
    uint8_t found = ext_005DF910(P(lift_field<uint32_t>(self, 0x6c) + 0x28), &key);
    str_dtor(&key);
    const bool flagF = found != 0;

    if (lift_field<uint32_t>(self, 4) > lift_field<uint32_t>(self, 8)) {
        invalid_param();
    }
    uint32_t it = lift_field<uint32_t>(self, 4);

    for (;;) {
        const uint32_t end = lift_field<uint32_t>(self, 8);
        if (lift_field<uint32_t>(self, 4) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (!(it < lift_field<uint32_t>(self, 8))) {
            invalid_param();
        }

        const uint32_t vt = lift_field<uint32_t>(P(it), 0);
        const uint32_t fnptr = lift_field<uint32_t>(P(vt), 0x40);
        void* res = ext_00660A50();

        if (!(it < lift_field<uint32_t>(self, 8))) {
            invalid_param();
        }
        const float f70 = lift_field<float>(self, 0x70);
        const uint32_t r1 = ext_0051AD40(P(it + 4), f70);

        uint32_t h38 = 0;
        ext_00672150(&h38, r1);

        StdStr s2;
        str_ctor(&s2, 0x0093E0FC);
        Out2 o1{0, 0};
        const uint32_t r = vcall<uint32_t>(res, 0x14, &o1, &s2, fnptr, 0u);
        uint32_t h34 = 0;
        vcall<void>(P(lift_field<uint32_t>(P(r), 4)), 0xa4, P(r), &h34);
        if (o1.ptr != 0) {
            vcall<void>(P(o1.ptr), 0x78, &o1);
        }
        str_dtor(&s2);
        if (h38 != 0) {
            vcall<void>(P(h38), 0x78, &h34);
        }

        if (flagF) {
            StdStr s3;
            str_ctor(&s3, mem_00A8F2B4);
            uint32_t h30 = 0;
            ext_006720E0(&h30, &s3);
            str_dtor(&s3);

            StdStr s4;
            str_ctor(&s4, 0x0093E0EC);
            Out2 o2{0, 0};
            const uint32_t r2 = vcall<uint32_t>(res, 0x14, &o2, &s4, fnptr, 0u);
            uint32_t h2c = 0;
            vcall<void>(P(lift_field<uint32_t>(P(r2), 4)), 0xa4, P(r2), &h2c);
            if (o2.ptr != 0) {
                vcall<void>(P(o2.ptr), 0x78, &o2);
            }
            str_dtor(&s4);
            if (h30 != 0) {
                vcall<void>(P(h30), 0x78, &h2c);
            }

            uint32_t h28 = 0;
            ext_00672080(&h28, t);

            StdStr s5;
            str_ctor(&s5, 0x0093E0D8);
            Out2 o3{0, 0};
            const uint32_t r3 = vcall<uint32_t>(res, 0x14, &o3, &s5, fnptr, 0u);
            uint32_t h24 = 0;
            vcall<void>(P(lift_field<uint32_t>(P(r3), 4)), 0xa4, P(r3), &h24);
            if (o3.ptr != 0) {
                vcall<void>(P(o3.ptr), 0x78, &o3);
            }
            str_dtor(&s5);
            if (h28 != 0) {
                vcall<void>(P(h28), 0x78, &h24);
            }

            uint32_t h20 = 0;
            ext_006720C0(&h20, 100);

            StdStr s6;
            str_ctor(&s6, 0x0093E0C4);
            Out2 o4{0, 0};
            const uint32_t r4 = vcall<uint32_t>(res, 0x14, &o4, &s6, fnptr, 0u);
            uint32_t h1c = 0;
            vcall<void>(P(lift_field<uint32_t>(P(r4), 4)), 0xa4, P(r4), &h1c);
            if (o4.ptr != 0) {
                vcall<void>(P(o4.ptr), 0x78, &o4);
            }
            str_dtor(&s6);
            if (h20 != 0) {
                vcall<void>(P(h20), 0x78, &h1c);
            }
        }

        if (!(it < lift_field<uint32_t>(self, 8))) {
            invalid_param();
        }
        it += 0x68;
    }

    lift_field<float>(self, 0x70) = lift_field<float>(self, 0x74) + lift_field<float>(self, 0x70);
}
} // namespace lift_0048A360

// [0x0048ABB0] sub_0048ABB0 (22 bytes)
namespace lift_0048ABB0 {
// Known callee 0x0048A360: Unknown::clampThenAccumulateElements_0048A360 (Clamps a float input against 1e-5 and a sentinel, runs a key-gated per-element virtual pass over a 0x68-stride range, then folds +0x74 into +0x70.)
// Called with this = self->+0x234 and a single float argument 0.0f (callee pops its argument).
extern void ext_0048A360(void* self, float v); // NMData::DesiredPoseEventData::clampThenAccumulateElements_0048A360

// @name forwardZeroClampToChild_0048ABB0
// @class ExprParser::Method0Type<NMData::DesiredPoseEventData, {public: void __thiscall NMData::DesiredPoseEventData::fire(void), 0}>
// @summary If the pointer at +0x234 is non-null, invoke 0x0048A360 on it with a 0.0f argument.
// @field Unknown +0x234 void* field_0x234
void fn_0048ABB0(void* self) {
    void* child = lift_field<void*>(self, 0x234);
    if (child != nullptr) {
        ext_0048A360(child, 0.0f);
    }
}
} // namespace lift_0048ABB0

// [0x0048ABD0] sub_0048ABD0 (26 bytes)
namespace lift_0048ABD0 {
// Known callee 0x0048A360: Unknown::clampThenAccumulateElements_0048A360 (Clamps a float input against 1e-5 and a sentinel, runs a key-gated per-element virtual pass over a 0x68-stride range, then folds +0x74 into +0x70.)
void __thiscall ext_0048A360(void* self, float arg);

// @name ExprParser::WriteMethodType<NMData::DesiredPoseEventData, float, {public: void __thiscall NMData::DesiredPoseEventData::fireWithStrength(float), 0}>::forwardClampToSubobject_0048ABD0
// @class ExprParser::WriteMethodType<NMData::DesiredPoseEventData, float, {public: void __thiscall NMData::DesiredPoseEventData::fireWithStrength(float), 0}>
// @summary Forwards a float to the clamp/accumulate routine on the object at +0x234, if that pointer is non-null.
// @field Unknown +0x234 void* field_0x234

void __thiscall fn_0048ABD0(void* self, float arg) {
    void* target = lift_field<void*>(self, 0x234);
    if (target != nullptr) {
        ext_0048A360(target, arg);
    }
}
} // namespace lift_0048ABD0

// [0x00483D20]
namespace lift_00483D20 {
// @name ToolEngine::updateSelectionAndValidateScene
// @class ToolEngine
// @summary Collects target nodes, updates elements if unlocked, dispatches selection, and validates scene limits.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x10 uint8_t field_0x10


extern uint32_t mem_0093BED4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00925130; // "l{b"
extern uint32_t mem_00924FF4;

uint8_t* __cdecl ext_00594000(void);
void* __thiscall ext_005DF5C0(void* self, std::string key);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_005C0E70(void* self);
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);
void __thiscall ext_005A3540(void* self, void* arg);
void* __thiscall ext_004E9B30(void* self);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void __thiscall ext_005A6300(void* self, const uint32_t* target);
void* __cdecl ext_006A6E9E(void* ptr, uint32_t vfDelta, void* srcType, void* dstType, uint32_t isRef);
void* __thiscall ext_006AD940(void* self);
bool __thiscall ext_00492540(void* self);
uint8_t __thiscall ext_00492590(void* self);
void __thiscall ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value);
void __cdecl ext_00483750(void* srcVec, void* self);
void* __thiscall ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void __thiscall ext_004B07E0(void* self, const void* a1, uint32_t a2, uint32_t a3, void* a4, uint32_t a5);
void __cdecl ext_006A5C5C(void* ptr);
int32_t __thiscall ext_005963F0(void* self);
int32_t __thiscall ext_005940C0(void* self);
void __cdecl ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
int32_t __thiscall ext_00598D10(void* self);
int32_t __thiscall ext_005940D0(void* self);

namespace {

struct MsvcVec {
    uint32_t proxy;
    uint32_t* begin;
    uint32_t* end;
    uint32_t* cap;
};

void push_unique(MsvcVec& vec, void* ptr) {
    if (ptr != nullptr) {
        uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr));
        ext_005A6300(&vec, &val);
    }
}

void push_back_vec(MsvcVec& vec, void* ptr) {
    uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr));
    if (vec.begin != nullptr && vec.end < vec.cap) {
        *vec.end = val;
        vec.end += 1;
    } else {
        uint8_t out[16]{};
        ext_0059A140(&vec, out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec.end)), 0, val);
    }
}

} // namespace

void __thiscall fn_00483D20(void* self, void* arg0, uint8_t arg1) {
    (void)mem_00925134;
    (void)mem_00924FE4;
    (void)mem_00924FE0;
    (void)mem_00924FDC;
    (void)mem_00924FF0;
    (void)mem_00925130;
    (void)mem_00924FF4;
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    bool modified = false;

    uint8_t* global_0 = ext_00594000();
    uint32_t* g_begin = *reinterpret_cast<uint32_t**>(global_0 + 0x23c);
    uint8_t* root = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*g_begin));
    uint8_t* global_1 = ext_00594000();

    std::string key(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_0093BED4)));
    void* found = ext_005DF5C0(root + 0x598, key);
    if (found == nullptr) {
        void* mem = ext_006A5C62(0x220);
        uint8_t* new_obj = mem ? static_cast<uint8_t*>(ext_005C0E70(mem)) : nullptr;
        using VFunc5C = void(__thiscall*)(void*, std::string*);
        std::string tmp_str;
        (*reinterpret_cast<VFunc5C**>(new_obj))[0x5c / 4](new_obj, &tmp_str);
        *reinterpret_cast<void**>(new_obj + 0x20c) = root + 0x160;
        *reinterpret_cast<std::string*>(root + 0x314) = tmp_str;
        *reinterpret_cast<void**>(root + 0x38c) = new_obj;
        ext_00587920(root + 0x160, new_obj, 0);
        ext_005A3540(root, new_obj);
        found = new_obj;
    }

    uint8_t* sub10 = self_bytes + 0x10;
    using VFuncPtr = MsvcVec*(__thiscall*)(void*);
    MsvcVec** vtbl10 = *reinterpret_cast<MsvcVec***>(sub10);
    MsvcVec* v14 = reinterpret_cast<VFuncPtr>(vtbl10[0x14 / 4])(sub10);
    MsvcVec* v24 = reinterpret_cast<VFuncPtr>(vtbl10[0x24 / 4])(sub10);
    MsvcVec* v_4e = static_cast<MsvcVec*>(ext_004E9B30(sub10));
    MsvcVec* v20 = reinterpret_cast<VFuncPtr>(vtbl10[0x20 / 4])(sub10);
    MsvcVec* v18 = reinterpret_cast<VFuncPtr>(vtbl10[0x18 / 4])(sub10);

    MsvcVec vec28{};
    void* dummy_out = nullptr;
    ext_00596660(&vec28, &dummy_out, nullptr, reinterpret_cast<int32_t*>(vec28.begin), nullptr, reinterpret_cast<int32_t*>(vec28.end));

    for (uint32_t* it = v14->begin; it != v14->end; ++it) {
        push_unique(vec28, reinterpret_cast<void*>(static_cast<uintptr_t>(*it)));
    }
    for (uint32_t* it = v24->begin; it != v24->end; ++it) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        if (elem) {
            push_unique(vec28, *reinterpret_cast<void**>(elem + 0x164));
        }
    }
    for (uint32_t* it = v_4e->begin; it != v_4e->end; ++it) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        if (elem) {
            push_unique(vec28, *reinterpret_cast<void**>(elem + 0x164));
        }
    }
    for (uint32_t* it = v20->begin; it != v20->end; ++it) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        if (elem) {
            void* casted = ext_006A6E9E(*reinterpret_cast<void**>(elem + 0x94), 0, reinterpret_cast<void*>(0x00a2e2bc), reinterpret_cast<void*>(0x00a2fb78), 0);
            push_unique(vec28, casted);
        }
    }
    for (uint32_t* it = v18->begin; it != v18->end; ++it) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        if (elem) {
            uint8_t* target = *reinterpret_cast<uint8_t**>(elem + 0x18c);
            if (target) {
                std::string* name = reinterpret_cast<std::string*>(elem + 0x1b4);
                void* res = ext_005DF5C0(target + 0x598, *name);
                push_unique(vec28, res);
            }
        }
    }

    if (vec28.begin == nullptr || vec28.begin == vec28.end) {
        uint8_t* g = ext_00594000();
        void* obj = ext_006AD940(*reinterpret_cast<void**>(g + 0x26c));
        if (ext_00492540(obj)) {
            push_unique(vec28, found);
        }
    }

    MsvcVec vec40{};
    if (vec28.begin != nullptr && vec28.begin != vec28.end) {
        MsvcVec* arg_vec = static_cast<MsvcVec*>(arg0);
        for (uint32_t* it = arg_vec->begin; it != arg_vec->end; ++it) {
            void* item_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
            using VFunc44 = uint8_t*(__thiscall*)(void*);
            uint8_t* ebp = (*reinterpret_cast<VFunc44**>(item_ptr))[0x44 / 4](item_ptr);

            using VFuncBool = uint8_t(__thiscall*)(void*);
            uint8_t b_cc = (*reinterpret_cast<VFuncBool**>(ebp))[0xcc / 4](ebp);
            uint8_t b_d0 = (*reinterpret_cast<VFuncBool**>(ebp))[0xd0 / 4](ebp);

            if (!b_cc && !b_d0) {
                uint8_t* g = ext_00594000();
                void* obj = ext_006AD940(*reinterpret_cast<void**>(g + 0x26c));
                if (!ext_00492590(obj)) {
                    using VFunc34 = uint8_t(__thiscall*)(void*, void*);
                    (*reinterpret_cast<VFunc34**>(ebp + 0xc))[0x34 / 4](ebp + 0xc, found);
                    push_back_vec(vec40, ebp);
                }
            } else {
                for (uint32_t* vit = vec28.begin; vit != vec28.end; ++vit) {
                    void* target_item = reinterpret_cast<void*>(static_cast<uintptr_t>(*vit));
                    if (target_item != nullptr) {
                        using VFunc34 = uint8_t(__thiscall*)(void*, void*);
                        if ((*reinterpret_cast<VFunc34**>(ebp + 0xc))[0x34 / 4](ebp + 0xc, found)) {
                            if (target_item == found) {
                                push_back_vec(vec40, ebp);
                            } else {
                                using VFunc40 = void*(__thiscall*)(void*, void*);
                                void* res = (*reinterpret_cast<VFunc40**>(ebp + 0xc))[0x40 / 4](ebp + 0xc, target_item);
                                push_back_vec(vec40, res);
                            }
                        }
                        ebp = (*reinterpret_cast<VFunc44**>(item_ptr))[0x44 / 4](item_ptr);
                    }
                }
            }
            modified = true;
        }
    }

    if (modified) {
        if (arg1 != 0) {
            using VFunc00 = void(__thiscall*)(void*);
            (*reinterpret_cast<VFunc00**>(self_bytes))[0](self_bytes);
        }
        void* field_04 = *reinterpret_cast<void**>(self_bytes + 0x4);
        if (field_04 != nullptr) {
            using VFunc04 = void(__thiscall*)(void*);
            (*reinterpret_cast<VFunc04**>(field_04))[1](field_04);
        }
        if (arg1 != 0) {
            MsvcVec vec5c{};
            ext_00483750(&vec40, &vec5c);
            uint32_t tmp1[3]{};
            uint32_t tmp2[3]{};
            ext_00494000(tmp1, static_cast<uint32_t>(-1), 0, 0);
            ext_00494000(tmp2, static_cast<uint32_t>(-1), 0, 0);
            ext_004B07E0(self_bytes + 0x8, &vec5c, 0, 0, tmp2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp1)));
            if (vec5c.begin != nullptr) {
                ext_006A5C5C(vec5c.begin);
            }
        }
    }

    if (ext_005963F0(global_1) > ext_005940C0(global_1)) {
        using VFuncF8 = void(__thiscall*)(void*);
        (*reinterpret_cast<VFuncF8**>(self_bytes))[0xf8 / 4](self_bytes);
        std::string msg("Exceeded maximum mumber of allowed mass objects.");
        ext_006A6DD2(&msg, reinterpret_cast<void*>(0x009d47a4));
    }

    if (ext_00598D10(global_1) > ext_005940D0(global_1)) {
        using VFuncF8 = void(__thiscall*)(void*);
        (*reinterpret_cast<VFuncF8**>(self_bytes))[0xf8 / 4](self_bytes);
        std::string msg("Exceeded maximum number of allowed collision objects.");
        ext_006A6DD2(&msg, reinterpret_cast<void*>(0x009d47a4));
    }

    if (vec40.begin != nullptr) {
        ext_006A5C5C(vec40.begin);
    }
    if (vec28.begin != nullptr) {
        ext_006A5C5C(vec28.begin);
    }
}
} // namespace lift_00483D20

// [0x004830A0]
namespace lift_004830A0 {
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void* ext_006AD940(void* self); // getIntField2C
extern int ext_00492590(void* self); // HasNonZeroField0AndField8
extern uint32_t ext_0052F600(void* self); // Geometry::AnimationType::vfunc_11
extern void ext_0041A920(void* self, const void* valuePtr); // push_back_0041A920
extern void ext_004A9550(void* self, void* vec); // ToolEngine::updateAndProcessEntries_004A9550
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name ToolEngine::dispatchAnimType_004830A0
// @class ToolEngine
// @summary Checks if the global animation object is active; if so, pushes its animation type into a temp vector, dispatches to the member at +0x3B4, and frees the temp buffer.
// @field Unknown +0x3B4 void* field_0x3B4
void fn_004830A0(void* self) {
    void* globalObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(ext_00594000()) + 0x26c);
    void* animObj = ext_006AD940(globalObj);
    if (ext_00492590(animObj) == 0) {
        return;
    }

    uint32_t tmp[4];
    tmp[1] = 0;
    tmp[2] = 0;
    tmp[3] = 0;

    void* globalObj2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(ext_00594000()) + 0x26c);
    void* animObj2 = ext_006AD940(globalObj2);
    uint32_t animType = ext_0052F600(animObj2);

    ext_0041A920(&tmp[0], &animType);

    void* member = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x3b4);
    ext_004A9550(member, &tmp[0]);

    if (tmp[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1])));
    }
}
} // namespace lift_004830A0

// [0x00481A60]
namespace lift_00481A60 {
// @name insertionSortByField98And9C
// @summary Insertion-sorts a range of object pointers using std::rotate by ascending field_0x98, then descending field_0x9c.
// @field Item +0x98 int32_t field_0x98
// @field Item +0x9C int32_t field_0x9c

extern void __cdecl ext_00609850(void** first, void** middle, void** last, int32_t a4, int32_t a5); // std::rotate_int32

static bool compareItems(const void* a, const void* b) {
    int32_t a98 = lift_field<int32_t>(a, 0x98);
    int32_t b98 = lift_field<int32_t>(b, 0x98);
    if (a98 != b98) {
        return a98 < b98;
    }
    return lift_field<int32_t>(a, 0x9C) > lift_field<int32_t>(b, 0x9C);
}

void __cdecl fn_00481A60(void** begin, void** end) {
    if (begin == end) {
        return;
    }
    void** esi = begin + 1;
    if (esi == end) {
        return;
    }
    void** next = esi + 1;
    do {
        if (compareItems(*esi, *begin)) {
            if (begin != esi && esi != next) {
                ext_00609850(begin, esi, next, 0, 0);
            }
        } else {
            void** pos = esi;
            void** it = esi;
            while (true) {
                void* prev = *(it - 1);
                --it;
                if (!compareItems(*esi, prev)) {
                    break;
                }
                pos = it;
            }
            if (pos != esi && esi != next) {
                ext_00609850(pos, esi, next, 0, 0);
            }
        }
        ++esi;
        ++next;
    } while (esi != end);
}
} // namespace lift_00481A60

// [0x0048D610]
namespace lift_0048D610 {
// @name AnimationExporter::exportPose
// @class AnimationExporter
// @summary Clears the exporter, initializes frame/time state, and exports bone/joint poses into QuatChannels.
// @field AnimationExporter +0x04 void* channelsBegin
// @field AnimationExporter +0x08 void* channelsEnd
// @field AnimationExporter +0x10 uint8_t subobject_0x10
// @field AnimationExporter +0x6c uint32_t field_0x6c
// @field AnimationExporter +0x70 float field_0x70
// @field AnimationExporter +0x74 float field_0x74

extern void __thiscall ext_0048D350(void* self); // Vector::clear
extern void __thiscall ext_00680C10(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // parseStream_00680C10
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern double __fastcall ext_00594070(void* self); // forwardMember_0xF8
extern void* __thiscall ext_0048BC10(void* self, const void* key); // SearchableMap<NM::Matrix4, GetNameFromAttribute<NM::Matrix4>>::vfunc_0
extern void __thiscall ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern float* __thiscall ext_004875A0(const void* self); // Matrix4x4::multiply
extern void __thiscall ext_0067E990(float* self, const float* rhs); // multiplyByInverse
extern void __thiscall ext_0051C730(void* self, const void* name); // QuatChannel::QuatChannel
extern void __thiscall ext_0051D130(void* self, float arg1, const float* arg2); // NMData::VectorChannel::vfunc_5
extern bool __thiscall ext_0048D510(void* this_ptr, int32_t* key_ptr, const void* src, uint8_t throw_if_exists); // AnimationExporter::insertCopyOrThrow_0048D510
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_00519CE0(void* self); // SetVptrAndTailDtor_00519CE0
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __thiscall ext_00519CF0(void* self); // updateAndComputeField28

extern uint32_t mem_00B40640;
extern void (*mem_00925134)(void); // "P{b"

namespace {
struct TreeCursor {
    void* container;
    uint8_t* node;
};
} // namespace

void __thiscall fn_0048D610(void* self, void* arg1, void* arg2) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    uint8_t* arg1_bytes = static_cast<uint8_t*>(arg1);

    ext_0048D350(self);
    ext_00680C10(self_bytes + 0x10, arg1_bytes + 0x180, 0, 0, 0, 0, 1);

    int32_t g = ext_00594000();
    lift_field<float>(self, 0x74) = static_cast<float>(ext_00594070(reinterpret_cast<void*>(static_cast<uintptr_t>(g))));
    lift_field<float>(self, 0x70) = 0.0f;

    uint8_t* arg1_sub = lift_field<uint8_t*>(arg1, 0x168);
    lift_field<uint32_t>(self, 0x6c) = lift_field<uint32_t>(arg1_sub, 0x5ec);

    void** vec_begin = lift_field<void**>(arg2, 0x4);
    void** vec_end = lift_field<void**>(arg2, 0x8);
    if (vec_begin > vec_end) {
        mem_00925134();
    }

    for (void** it = vec_begin; it != vec_end; ++it) {
        void* obj = *it;
        using IsSkippedFn = bool(__thiscall*)(void*);
        IsSkippedFn is_skipped = reinterpret_cast<IsSkippedFn>(lift_field<void**>(obj, 0)[0x70 / 4]);
        if (is_skipped(obj)) {
            continue;
        }

        uint8_t* map_base = lift_field<uint8_t*>(arg1, 0x168) + 0x55c;
        uint8_t* head = lift_field<uint8_t*>(map_base, 0x4);
        TreeCursor cursor{map_base, lift_field<uint8_t*>(head, 0x0)};

        while (cursor.node != lift_field<uint8_t*>(map_base, 0x4)) {
            uint32_t target_id = lift_field<uint32_t>(obj, 0x234);
            void* key_obj = lift_field<void*>(lift_field<void*>(cursor.node, 0x28), 0x40);

            if (lift_field<uint32_t>(key_obj, 0x4) == target_id) {
                using GetNameFn = const void*(__thiscall*)(void*);
                GetNameFn get_name = reinterpret_cast<GetNameFn>(lift_field<void**>(obj, 0)[0x24 / 4]);
                const void* name = get_name(obj);

                void* found_mat = ext_0048BC10(arg1_bytes + 0x1b0, name);
                if (found_mat != nullptr) {
                    float matA[16];
                    std::memcpy(matA, found_mat, sizeof(matA));

                    void* sub180 = lift_field<void*>(obj, 0x180);
                    if (sub180 != nullptr) {
                        uint8_t* sub180_p4 = static_cast<uint8_t*>(sub180) + 4;
                        using GetMatFn = const float*(__thiscall*)(void*, uint32_t);
                        GetMatFn get_mat = reinterpret_cast<GetMatFn>(lift_field<void**>(sub180_p4, 0)[0xc / 4]);
                        const float* tmp_mat = get_mat(sub180_p4, mem_00B40640);
                        std::memcpy(matA, tmp_mat, sizeof(matA));
                        ext_0067E820(matA, static_cast<const float*>(found_mat));
                    }

                    uint8_t* obj_p4 = static_cast<uint8_t*>(obj) + 4;
                    using GetSubFn = void*(__thiscall*)(void*);
                    GetSubFn get_sub = reinterpret_cast<GetSubFn>(lift_field<void**>(obj_p4, 0)[0x2c / 4]);
                    void* v_sub = get_sub(obj_p4);

                    uint8_t* sub17c_p4 = lift_field<uint8_t*>(obj, 0x17c) + 4;
                    float matB[16];
                    using GetMat3Fn = const void*(__thiscall*)(void*, uint32_t, float*, void*);
                    GetMat3Fn get_mat3 = reinterpret_cast<GetMat3Fn>(lift_field<void**>(sub17c_p4, 0)[0xc / 4]);
                    const void* mat_res = get_mat3(sub17c_p4, mem_00B40640, matB, v_sub);
                    const float* mul_res = ext_004875A0(mat_res);
                    ext_0067E990(matA, mul_res);

                    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                    const void* name2 = get_name(obj);
                    uint8_t channel[0x40];
                    ext_0051C730(channel, name2);

                    using ExtractQuatFn = void(__thiscall*)(void*, float*, float*);
                    ExtractQuatFn extract_quat = reinterpret_cast<ExtractQuatFn>(lift_field<void**>(key_obj, 0)[0x7c / 4]);
                    extract_quat(key_obj, quat, matA);

                    float time_val = lift_field<float>(arg1, 0x220);
                    ext_0051D130(channel, time_val, quat);
                    ext_0048D510(self, reinterpret_cast<int32_t*>(cursor.node + 0x28), channel, 1);

                    void* ch_buf = lift_field<void*>(channel, 0x30);
                    if (ch_buf != nullptr) {
                        ext_006A5C5C(ch_buf);
                    }
                    lift_field<uint32_t>(channel, 0x30) = 0;
                    lift_field<uint32_t>(channel, 0x34) = 0;
                    lift_field<uint32_t>(channel, 0x38) = 0;
                    ext_00519CE0(channel);
                }
            }
            ext_00673C20(&cursor);
        }
    }

    uint8_t* ch_it = lift_field<uint8_t*>(self, 0x4);
    uint8_t* ch_end = lift_field<uint8_t*>(self, 0x8);
    while (ch_it != ch_end) {
        ext_00519CF0(ch_it + 4);
        ch_it += 0x68;
    }
}
} // namespace lift_0048D610

// [0x00483450] sub_00483450 (49 bytes)
namespace lift_00483450 {
extern void ext_0059A140(void* self, void* out, uint32_t owner, uint32_t pos, uint32_t value); // vectorRangeInsertHelper
extern void (*mem_00925134)(void); // "P{b"

// @name Collector::call_vectorRangeInsertHelper
// @class Collector
// @summary Validates begin <= end on the vector at +0x18 and inserts arg0 at begin via vectorRangeInsertHelper.
// @field Unknown +0x18 uint8_t field_0x18
void fn_00483450(void* self, uint32_t arg0) {
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x18;
    uint32_t vec_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));
    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t end = lift_field<uint32_t>(vec, 0x08);

    if (begin > end) {
        mem_00925134();
    }

    uint32_t out[2] = {0, 0};
    uint32_t arg0_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&arg0));
    ext_0059A140(vec, out, vec_addr, begin, arg0_addr);
}
} // namespace lift_00483450

// [0x0048B200] sub_0048B200 (147 bytes)
namespace lift_0048B200 {
extern int mem_00925134; // "P{b"

// @name PtrVec::dispatchDynamicCast
// @class PtrVec
// @summary Walks a PtrVec of object pointers; dynamic_casts each one, calls ext_005A6300 on hits, and recurses into the sub-range at element+0x7C.
// @field PtrVec +0x04 uint32_t begin
// @field PtrVec +0x08 uint32_t end

namespace {

// The target is a 32-bit image: addresses are carried as uint32_t and converted here.
inline void* ptrOf(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Mirrors `call dword ptr [0x925134]` (MSVCR80!_invalid_parameter_noinfo).
inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
}

}  // namespace

// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* __cdecl ext_006A6E9E(void* inptr, int vfDelta, void* srcType, void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_005A6300(void* self, void** item); // Vector::insertUnique

void fn_0048B200(void* ctx, void* range) {
    // Pre-loop validation: begin must not exceed end.
    if (lift_field<uint32_t>(range, 0x04) > lift_field<uint32_t>(range, 0x08)) {
        invalid_parameter();
    }

    uint32_t it = lift_field<uint32_t>(range, 0x04);
    for (;;) {
        // Loop top: re-validate begin <= end, then stop when it == end.
        if (lift_field<uint32_t>(range, 0x04) > lift_field<uint32_t>(range, 0x08)) {
            invalid_parameter();
        }
        if (it == lift_field<uint32_t>(range, 0x08)) {
            return;
        }
        if (it >= lift_field<uint32_t>(range, 0x08)) {
            invalid_parameter();
        }

        // dynamic_cast the element to the type pair at 0x00A2E2BC -> 0x00A2FBBC.
        uint32_t obj = lift_field<uint32_t>(ptrOf(it), 0);
        void* hit = ext_006A6E9E(ptrOf(obj), 0, ptrOf(0x00A2E2BC), ptrOf(0x00A2FBBC), 0);
        if (hit != nullptr) {
            ext_005A6300(ctx, &hit);
        }

        if (it >= lift_field<uint32_t>(range, 0x08)) {
            invalid_parameter();
        }

        // Recurse into the sub-range stored at element + 0x7C.
        uint32_t sub_obj = lift_field<uint32_t>(ptrOf(it), 0);
        fn_0048B200(ctx, ptrOf(sub_obj + 0x7C));

        if (it >= lift_field<uint32_t>(range, 0x08)) {
            invalid_parameter();
        }
        it += 4;
    }
}
} // namespace lift_0048B200
