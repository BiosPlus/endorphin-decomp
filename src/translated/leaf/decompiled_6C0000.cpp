// Translated C++20 unit: src/translated/leaf/decompiled_6C0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

namespace lift_006CA060 {
// @name NotifySlot17IfSelfLinkedWrapper
// @summary Auto-lifted identical-shape clone of 0x00707980 (Unknown::NotifySlot17IfSelfLinkedWrapper).
// Known callee 0x006FA920: Unknown::NotifySlot17IfSelfLinked (If the object's field at +0x08 points back to the object itself, calls virtual slot 17 with arg 0 and returns true; otherwise returns false.)
extern bool ext_006CA020(void* self); // getEntryPtr

// @class Unknown
bool fn_006CA060(void* self) {
    return ext_006CA020(self);
}
} // namespace lift_006CA060

namespace lift_006C3450 {
// @name Unknown::GetEntryAddress
// @class Unknown
// @summary Returns the 32-bit address of entry idx in a 496-byte-stride table at this->field_0xF0 + 0x1D18.
// @field Unknown +0xF0 uint32_t field_0xF0

// Returns the guest address (32-bit value, as left in eax) of entry `idx`:
//   base = *(uint32_t*)(self + 0xF0)
//   addr = base + 0x1D18 + idx * 496      (496 = 31 * 16, computed as (idx*32 - idx) << 4)
// Arithmetic is done in uint32_t to match the original 32-bit wrap-around behavior.
extern uint32_t __fastcall fn_006C3450(void* self, int edx_unused, int32_t idx) {
    (void)edx_unused;
    uint32_t base = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0xF0);
    uint32_t stride = ((static_cast<uint32_t>(idx) << 5) - static_cast<uint32_t>(idx)) << 4;
    return base + stride + 0x1D18u;
}
} // namespace lift_006C3450

// [0x006C3470] sub_006C3470 (32 bytes)
namespace lift_006C3470 {
// @name GetEntryAddressAlt
// @summary Returns the 32-bit address of entry idx in a 496-byte-stride table at this->field_0xF0 + 0x1D38.
// @field Unknown +0xF0 uint32_t field_0xF0

// Returns the guest address (32-bit value, as left in eax) of entry `idx`:
//   base = *(uint32_t*)(self + 0xF0)
//   addr = base + 0x1D38 + idx * 496      (496 = 31 * 16, computed as (idx*32 - idx) << 4)
// Arithmetic is done in uint32_t to match the original 32-bit wrap-around behavior.
extern uint32_t __fastcall fn_006C3470(void* self, int edx_unused, int32_t idx) {
    (void)edx_unused;
    uint32_t base = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0xF0);
    uint32_t stride = ((static_cast<uint32_t>(idx) << 5) - static_cast<uint32_t>(idx)) << 4;
    return base + stride + 0x1D38u;
}
} // namespace lift_006C3470

// [0x006C3500] sub_006C3500 (32 bytes)
namespace lift_006C3500 {
// @name Node::GetEntryAddressAlt
// @summary Auto-lifted identical-shape clone of 0x006C3470 (Unknown::GetEntryAddressAlt).
// @class Node
// @field Unknown +0xF0 uint32_t field_0xF0

// Returns the guest address (32-bit value, as left in eax) of entry `idx`:
//   base = *(uint32_t*)(self + 0xF0)
//   addr = base + 0x1D38 + idx * 496      (496 = 31 * 16, computed as (idx*32 - idx) << 4)
// Arithmetic is done in uint32_t to match the original 32-bit wrap-around behavior.
extern uint32_t __fastcall fn_006C3500(void* self, int edx_unused, int32_t idx) {
    (void)edx_unused;
    uint32_t base = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0xF0);
    uint32_t stride = ((static_cast<uint32_t>(idx) << 5) - static_cast<uint32_t>(idx)) << 4;
    return base + stride + 0x1D78u;
}
} // namespace lift_006C3500

// [0x006C3590] sub_006C3590 (32 bytes)
namespace lift_006C3590 {
// @name Node::GetEntryAddressAlt
// @summary Auto-lifted identical-shape clone of 0x006C3470 (Unknown::GetEntryAddressAlt).
// @class Node
// @field Unknown +0xF0 uint32_t field_0xF0

// Returns the guest address (32-bit value, as left in eax) of entry `idx`:
//   base = *(uint32_t*)(self + 0xF0)
//   addr = base + 0x1D38 + idx * 496      (496 = 31 * 16, computed as (idx*32 - idx) << 4)
// Arithmetic is done in uint32_t to match the original 32-bit wrap-around behavior.
extern uint32_t __fastcall fn_006C3590(void* self, int edx_unused, int32_t idx) {
    (void)edx_unused;
    uint32_t base = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0xF0);
    uint32_t stride = ((static_cast<uint32_t>(idx) << 5) - static_cast<uint32_t>(idx)) << 4;
    return base + stride + 0x1D98u;
}
} // namespace lift_006C3590

// [0x006C35B0] sub_006C35B0 (32 bytes)
namespace lift_006C35B0 {
// @name FbxImporter::GetEntryAddressAlt
// @summary Auto-lifted identical-shape clone of 0x006C3470 (Unknown::GetEntryAddressAlt).
// @class FbxImporter
// @field Unknown +0xF0 uint32_t field_0xF0

// Returns the guest address (32-bit value, as left in eax) of entry `idx`:
//   base = *(uint32_t*)(self + 0xF0)
//   addr = base + 0x1D38 + idx * 496      (496 = 31 * 16, computed as (idx*32 - idx) << 4)
// Arithmetic is done in uint32_t to match the original 32-bit wrap-around behavior.
extern uint32_t __fastcall fn_006C35B0(void* self, int edx_unused, int32_t idx) {
    (void)edx_unused;
    uint32_t base = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0xF0);
    uint32_t stride = ((static_cast<uint32_t>(idx) << 5) - static_cast<uint32_t>(idx)) << 4;
    return base + stride + 0x1DD8u;
}
} // namespace lift_006C35B0

// [0x006C9A90]
namespace lift_006C9A90 {
// @name KeyframeTrack::InitDefaults
// @class KeyframeTrack
// @summary Zeroes the 0x18-byte state block at this, stores 0.33333334f at +0x04, and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14

uint8_t* sub_006C9A90(uint8_t* ecx) {
    uint8_t* self = ecx;

    const uint32_t zero = 0;
    const uint32_t third_bits = 0x3eaaaaabu;
    float third;
    std::memcpy(&third, &third_bits, sizeof(third));

    std::memcpy(self + 0x00, &zero, sizeof(zero));
    std::memcpy(self + 0x04, &third, sizeof(third));
    self[0x08] = 0;
    std::memcpy(self + 0x0C, &zero, sizeof(zero));
    self[0x10] = 0;
    std::memcpy(self + 0x14, &zero, sizeof(zero));

    return self;
}
} // namespace lift_006C9A90

// [0x006C9DA0]
namespace lift_006C9DA0 {
// @name KeyframeTrack::SetFlags0x300000
// @class KeyframeTrack
// @summary Copies bits 20-21 (0x300000) of the stack argument into the same bits of the dword at this+0x10; other bits are preserved.
// @field Unknown +0x10 uint32_t flags

struct Unknown {
    uint8_t pad_0x00[0x10];
    uint32_t flags; // +0x10
};

void Unknown_SetFlags0x300000(Unknown* self, uint32_t arg) {
    uint32_t f = self->flags;
    // ((f ^ arg) & 0x300000) ^ f  ==  f with bits 20-21 replaced by those of arg
    uint32_t edx = ((f ^ arg) & 0x300000u) ^ f;
    self->flags = edx;
}
} // namespace lift_006C9DA0

// [0x006C9D00]
namespace lift_006C9D00 {
// @name KeyframeTrack::SetBits0F00
// @class KeyframeTrack
// @summary Replaces bits 8-11 (mask 0xF00) of the dword at this+0x10 with the same bits of the stack argument; all other bits are preserved.
// @field Unknown +0x10 uint32_t field_0x10

struct Unknown {
    uint8_t pad_0x00[0x10];
    uint32_t field_0x10; // +0x10
};

// Convention: this in ECX, one stack argument, callee pops 4 bytes (ret 4).
void Unknown_SetBits0F00(Unknown* self, uint32_t arg) {
    uint32_t eax = self->field_0x10;
    // ((eax ^ arg) & 0xF00) ^ eax == eax with bits 8-11 taken from arg
    uint32_t edx = ((eax ^ arg) & 0x00000F00u) ^ eax;
    self->field_0x10 = edx;
}
} // namespace lift_006C9D00

// [0x006C59C0] sub_006C59C0 (32 bytes)
namespace lift_006C59C0 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0

// @name FbxImporter::GetChildByIndex
// @class FbxImporter
// @summary Returns the int32_t result of ext_006E7460 applied to the child pointer at index in the array stored at self+0x104.
// @field Unknown +0x104 void** childArray
int32_t fn_006C59C0(void* self, uint32_t index) {
    void** children = *reinterpret_cast<void***>(static_cast<uint8_t*>(self) + 0x104);
    return ext_006E7460(children[index]);
}
} // namespace lift_006C59C0

// [0x006C9CE0]
namespace lift_006C9CE0 {
// @name KeyframeTrack::SetFlag0x100
// @class KeyframeTrack
// @summary Copies bit 8 of the stack argument into bit 8 (0x100) of the dword at this+0x10; other bits are preserved.
// @field Unknown +0x10 DWORD flags

struct Unknown {
    BYTE pad_0x00[0x10];
    DWORD flags; // +0x10
};

void Unknown_SetFlag0x100(Unknown* self, DWORD arg) {
    DWORD f = self->flags;
    // ((f ^ arg) & 0x100) ^ f  ==  f with bit 8 replaced by bit 8 of arg
    DWORD edx = ((f ^ arg) & 0x100u) ^ f;
    self->flags = edx;
}
} // namespace lift_006C9CE0

// [0x006C9F00]
namespace lift_006C9F00 {
// @name GetField0x08Pair
// @summary Copies the two DWORDs at this+0x08 and this+0x0C into the caller-supplied out buffer and returns it (thiscall, hidden out pointer, ret 4).
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
DWORD* fn_006C9F00(BYTE* self, DWORD* out) {
    out[0] = *reinterpret_cast<DWORD*>(self + 0x08);
    out[1] = *reinterpret_cast<DWORD*>(self + 0x0C);
    return out;
}
} // namespace lift_006C9F00

// [0x006CA2D0] sub_006CA2D0 (32 bytes)
namespace lift_006CA2D0 {
// @name CopyTriplet_ToOffset08
// @class KeyframeTrack
// @summary If src is non-null, copy three 32-bit words from *src into self+0x08 (thiscall, one stack arg, ret 4).
void fn_006CA2D0(void* self, const uint32_t* src) {
    if (src == nullptr) {
        return;
    }
    lift_field<uint32_t>(self, 0x08) = src[0];
    lift_field<uint32_t>(self, 0x0C) = src[1];
    lift_field<uint32_t>(self, 0x10) = src[2];
}
} // namespace lift_006CA2D0

// [0x006CE080] sub_006CE080 (32 bytes)
namespace lift_006CE080 {
// @name KeyframeTrack::SetValues0x48
// @class KeyframeTrack
// @summary Stores two dwords and one double-as-float into this at +0x48, +0x4C, +0x50; returns 0 (ret 0x10).
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 float field_0x50

// Guest calling convention: thiscall (this in ecx), 16 bytes of stack args (ret 0x10):
//   arg1 = [esp+4]  (uint32)
//   arg2 = [esp+8]  (uint32)
//   arg3 = [esp+12] (double, 8 bytes; loaded with fld qword and stored with fstp dword,
//                    i.e. narrowed to float32)
// Returns 0 in eax.
extern uint32_t __thiscall fn_006CE080(void* self, uint32_t arg1, uint32_t arg2, double arg3) {
    uint8_t* p = static_cast<uint8_t*>(self);
    std::memcpy(p + 0x48, &arg1, sizeof(uint32_t));
    std::memcpy(p + 0x4C, &arg2, sizeof(uint32_t));
    float f = static_cast<float>(arg3);
    std::memcpy(p + 0x50, &f, sizeof(float));
    return 0;
}
} // namespace lift_006CE080

// [0x006CA6B0] sub_006CA6B0 (32 bytes)
namespace lift_006CA6B0 {
// Callee: 0x006CA060 (identical-shape clone of 0x00707980, Unknown::NotifySlot17IfSelfLinkedWrapper).
// Used here as a source-pointer provider: its return value is the address of a 40-byte block.
extern void* ext_006CA060(void* self); // NotifySlot17IfSelfLinkedWrapper

// @name CopyTenDwordsFromResolved
// @summary Resolve a source block via ext_006CA060(arg2), then copy 10 dwords (40 bytes) into arg1 (stdcall, ret 8).
void fn_006CA6B0(void* dst, void* self) {
    const void* src = ext_006CA060(self);
    // rep movsd, ecx = 10: copy 10 * 4 bytes from src to dst.
    std::memcpy(dst, src, 10 * sizeof(uint32_t));
}
} // namespace lift_006CA6B0

// [0x006CE0A0] sub_006CE0A0 (32 bytes)
namespace lift_006CE0A0 {
// @name KeyframeTrack::IsNotSentinel48
// @class KeyframeTrack
// @summary Returns 0 when the qword at +0x48 is the sentinel (-1, 0x7FFFFFFF); otherwise 1.
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
int fn_006CE0A0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    uint32_t lo = *reinterpret_cast<uint32_t*>(base + 0x48);
    if (lo != 0xFFFFFFFFu) {
        return 1;
    }
    uint32_t hi = *reinterpret_cast<uint32_t*>(base + 0x4C);
    if (hi == 0x7FFFFFFFu) {
        return 0;
    }
    return 1;
}
} // namespace lift_006CE0A0

// [0x006CA4F0] sub_006CA4F0 (16 bytes)
namespace lift_006CA4F0 {
// @name TestFlag0x08At0x78
// @summary Auto-lifted identical-shape clone of 0x00711A90 (Unknown::TestFlag0x08At0x78).
// Known callee 0x00711D20: Unknown::TestMaskedFieldAt0x78 (Returns true when (this->field_0x78 & mask) is nonzero, else false.)
extern bool ext_006D0370(void* self, DWORD mask); // KeyframeTrack::call_thisAdjustor_0x54

bool fn_006CA4F0(void* self) {
    return ext_006D0370(self, 0x0u);
}
} // namespace lift_006CA4F0

// [0x006C1BB0] sub_006C1BB0 (36 bytes)
namespace lift_006C1BB0 {
extern char mem_00AA8C8C[];
extern char mem_00AA8C94[];

// @name NotifySlot17IfSelfLinkedWrapper
// @summary Maps selector 0/1 to "RrSs", 2 to "Rrs", and anything else to null.
// @field <ClassName> +0x00 <type> <fieldName>
const char* fn_006C1BB0(uint32_t selector) {
    switch (selector) {
        case 0:
        case 1:
            return mem_00AA8C8C;
        case 2:
            return mem_00AA8C94;
        default:
            return nullptr;
    }
}
} // namespace lift_006C1BB0

// [0x006C0470]
namespace lift_006C0470 {
// @name isKnownGlobalHandle
// @summary Checks whether the given 32-bit value matches one of three global values.


extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

uint8_t __stdcall sub_006C0470(uint32_t arg0) {
    if (arg0 == mem_00B5F060) {
        return 1;
    }
    if (arg0 == mem_00B5EB78) {
        return 1;
    }
    return (arg0 == mem_00B5E400) ? 1 : 0;
}
} // namespace lift_006C0470

// [0x006C9A60]
namespace lift_006C9A60 {
// @name RangeTracker::update
// @class RangeTracker
// @summary ORs a mask into flags, increments count, and widens the min/max range with a new value (min sentinel -1 means unset).
// @field RangeTracker +0x00 uint32_t flags
// @field RangeTracker +0x08 int32_t minValue
// @field RangeTracker +0x0C int32_t maxValue
// @field RangeTracker +0x10 int32_t count

struct RangeTracker {
    uint32_t flags;      // +0x00
    uint32_t field_0x04; // +0x04
    int32_t  minValue;   // +0x08
    int32_t  maxValue;   // +0x0C
    int32_t  count;      // +0x10

    void update(uint32_t mask, int32_t value);
};

void RangeTracker::update(uint32_t mask, int32_t value) {
    flags |= mask;
    count++;
    if (value < minValue || minValue == -1) {
        minValue = value;
    }
    if (value > maxValue) {
        maxValue = value;
    }
}
} // namespace lift_006C9A60

// [0x006C2CB0]
namespace lift_006C2CB0 {
// @name ForwardOffsetFieldToCalleeReturnArg
// @summary Passes (self + 0x118) to ext_006D2390 with arg1 as its this pointer, then returns arg1.
// @field unknown +0x118 uint8_t field_0x118


extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

void* fn_006C2CB0(void* self, void* arg1) {
    uint32_t field_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x118));
    ext_006D2390(arg1, field_ptr);
    return arg1;
}
} // namespace lift_006C2CB0

// [0x006C2E30] sub_006C2E30 (48 bytes)
namespace lift_006C2E30 {
// @name ForwardOffsetFieldToCalleeReturnArg
// @summary Auto-lifted identical-shape clone of 0x006C2CB0 (ForwardOffsetFieldToCalleeReturnArg).
// @field unknown +0x118 uint8_t field_0x118


extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

void* fn_006C2E30(void* self, void* arg1) {
    uint32_t field_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x138));
    ext_006D2390(arg1, field_ptr);
    return arg1;
}
} // namespace lift_006C2E30

// [0x006C33F0] sub_006C33F0 (48 bytes)
namespace lift_006C33F0 {
// @name FbxImporter::setTableEntryByte
// @class FbxImporter
// @summary Stores a byte into a 496-byte-stride table entry: table[index * 496 + 0x1E7C] = value.
// @field Unknown +0xF0 void* tablePtr
void fn_006C33F0(void* self, uint32_t index, uint8_t value) {
    uint32_t stride = index * 31u;          // (index << 5) - index
    uint32_t offset = stride << 4;          // * 16 -> index * 496
    uint8_t* table = lift_field<uint8_t*>(self, 0xF0);
    lift_field<uint8_t>(table + offset, 0x1E7C) = value;
}
} // namespace lift_006C33F0

// [0x006C33C0]
namespace lift_006C33C0 {
// @name FbxExporter::loadRecordDwordByIndex
// @class FbxExporter
// @summary Computes index * 496 (index*31*16), adds the base pointer stored at +0xF0 and the constant 0x1E78, loads a dword from that address, and writes it through the out-pointer.
// @field Unknown +0xf0 uint32_t field_0xf0
void __thiscall fn_006C33C0(void* self, uint32_t index, uint32_t* out) {
    uint32_t scaled = index * 496u;                                   // (index << 5) - index, then << 4
    uint32_t base = lift_field<uint32_t>(self, 0xf0);
    uint32_t addr = base + scaled + 0x1E78u;
    uint32_t value = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr));
    *out = value;
}
} // namespace lift_006C33C0

// [0x006C3070]
namespace lift_006C3070 {
// @name ObjLoader::getField158IfType2
// @class ObjLoader
// @summary Returns field_0x158 if non-null and its vtable[0]() returns 2, else 0.
// @field UnknownClass +0x158 uint32_t field_0x158
uint32_t __thiscall sub_006C3070(uintptr_t self) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(self + 0x158);
    if (obj != 0) {
        uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
        using vfn0_t = uint32_t(__thiscall*)(uintptr_t);
        auto vfn0 = reinterpret_cast<vfn0_t>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable))));
        if (vfn0(static_cast<uintptr_t>(obj)) == 2) {
            return *reinterpret_cast<uint32_t*>(self + 0x158);
        }
    }
    return 0;
}
} // namespace lift_006C3070

// [0x006C3EE0]
namespace lift_006C3EE0 {
// @name scaleVec3ToOut
// @class FbxImporter
// @summary out[i] = in[i] * scalar for i in 0..2 (three doubles); cdecl, args: out, in, scalar
// @field Vec3d +0x00 double x
// @field Vec3d +0x08 double y
// @field Vec3d +0x10 double z

void fn_006C3EE0(double* out, const double* in, double scalar) {
    out[0] = scalar * in[0];
    out[1] = scalar * in[1];
    out[2] = scalar * in[2];
}
} // namespace lift_006C3EE0

// [0x006C9D30]
namespace lift_006C9D30 {
// @name KeyframeTrack::setMaskedBitsField10
// @class KeyframeTrack
// @summary Replaces the bits of this+0x10 selected by (arg2 & 0x3000000) with the same bits of arg1; other bits are kept.
// @field Unknown +0x10 uint32_t field_0x10


struct Unknown;

// thiscall-style: ecx = this, two stack args, ret 8
uint32_t Unknown_setMaskedBitsField10(Unknown* self, uint32_t value, uint32_t flags) {
    const uint32_t mask = flags & 0x3000000u;
    uint32_t* field = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x10);
    uint32_t cur = *field;
    uint32_t result = (cur & ~mask) | (value & mask);
    *field = result;
    return result;
}
} // namespace lift_006C9D30

// [0x006C9D70]
namespace lift_006C9D70 {
// @name KeyframeTrack::mergeMaskedBitsField10
// @class KeyframeTrack
// @summary Replaces bits 28-29 (mask 0x30000000) of field +0x10 with the same bits from the first argument, selected by the second argument's mask bits.
// @field Unknown +0x10 uint32_t field_0x10

struct Unknown {
    uint8_t pad_0000[0x10];
    uint32_t field_0x10; // @field Unknown +0x10 uint32_t field_0x10
};

void Unknown_mergeMaskedBitsField10(Unknown* self, uint32_t value, uint32_t maskSource) {
    uint32_t mask = maskSource & 0x30000000u;
    uint32_t kept = self->field_0x10 & ~mask;
    uint32_t incoming = value & mask;
    self->field_0x10 = kept | incoming;
}
} // namespace lift_006C9D70

// [0x006C9F20]
namespace lift_006C9F20 {
// @name KeyframeTrack::setBits16to19Field10
// @class KeyframeTrack
// @summary Sets the 4-bit value at bits 16..19 of field +0x10 to 1 if flag is nonzero, else 0.
// @field Unknown +0x10 uint32_t field_0x10
void fn_006C9F20(void* self, uint8_t flag) {
    uint32_t& field = lift_field<uint32_t>(self, 0x10);
    if (flag != 0) {
        field = (field & ~0x000E0000u) | 0x00010000u;
    } else {
        field = field & ~0x000F0000u;
    }
}
} // namespace lift_006C9F20

// [0x006C9DC0] sub_006C9DC0 (48 bytes)
namespace lift_006C9DC0 {
// @name GetScaledOrRawValue
// @summary For idx < 2 returns the float at this+0x14+4*idx; otherwise returns int16 at this+0x18+2*idx scaled by 0.00010001f.
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C int16_t field_0x1C (int16 array; element idx at +0x18+2*idx for idx >= 2)

extern const float mem_0099381C; // 0.00010001f

// Original: __thiscall-style (ecx = this, one stack arg), `ret 4`.
//   if (idx < 2) return *(float*)(this + 0x14 + 4*idx);
//   else         return (float)*(int16_t*)(this + 0x18 + 2*idx) * mem_0099381C;
extern float __fastcall fn_006C9DC0(void* self, int edx_unused, int32_t idx) {
    (void)edx_unused;
    uint8_t* base = static_cast<uint8_t*>(self);
    if (idx < 2) {
        return lift_field<float>(base, 0x14 + static_cast<ptrdiff_t>(idx) * 4);
    }
    int16_t raw = lift_field<int16_t>(base, 0x18 + static_cast<ptrdiff_t>(idx) * 2);
    return static_cast<float>(raw) * mem_0099381C;
}
} // namespace lift_006C9DC0

// [0x006C3360]
namespace lift_006C3360 {
// @name FbxImporter::setEntryField1f04
// @class FbxImporter
// @summary Sets a 32-bit field at offset 0x1f04 in an indexed 0x1f0-byte entry of the subobject at this+0xf0
// @field Unknown +0xf0 uint32_t field_0xf0
void __thiscall sub_006C3360(void* self, uint32_t index, uint32_t value) {
    uint8_t* base = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xf0);
    uint32_t offset = index * 0x1f0u + 0x1f04u;
    *reinterpret_cast<uint32_t*>(base + offset) = value;
}
} // namespace lift_006C3360

// [0x006C31E0]
namespace lift_006C31E0 {
// @name getField158IfType9
// @summary Returns field_0x158 if non-null and its vtable[0]() returns 9, otherwise 0.
// @field Unknown +0x158 uint32_t field_0x158


uint32_t sub_006C31E0(uint32_t ecx) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ecx + 0x158));
    if (obj == 0) {
        return 0;
    }
    uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
    uint32_t fn = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable));
    using VFn0 = uint32_t(*)(uint32_t);
    uint32_t res = reinterpret_cast<VFn0>(static_cast<uintptr_t>(fn))(obj);
    if (res != 9) {
        return 0;
    }
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ecx + 0x158));
}
} // namespace lift_006C31E0

// [0x006C04D0]
namespace lift_006C04D0 {
extern uint32_t mem_00B5D448;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

// @name isKnownGlobalHandle
// @summary Checks whether the argument matches any of four global values.
uint8_t __stdcall sub_006C04D0(uint32_t value) {
    if (value == mem_00B5D448) {
        return 1;
    }
    if (value == mem_00B5F060) {
        return 1;
    }
    if (value == mem_00B5EB78) {
        return 1;
    }
    return value == mem_00B5E400 ? 1 : 0;
}
} // namespace lift_006C04D0

// [0x006C8E60]
namespace lift_006C8E60 {
// @name initHugeBounds
// @summary Initializes three 64-bit double globals from MSVCR80.dll!_HUGE.


extern uint32_t mem_00925284;
extern uint32_t mem_00B5D5F0;
extern uint32_t mem_00B5D5F4;
extern uint32_t mem_00B5D5F8;
extern uint32_t mem_00B5D5FC;
extern uint32_t mem_00B5D600;
extern uint32_t mem_00B5D604;

void __cdecl sub_006C8E60() {
    uint32_t* huge_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    uint32_t lo = huge_ptr[0];
    uint32_t hi = huge_ptr[1];
    mem_00B5D5F0 = lo;
    mem_00B5D5F4 = hi;
    mem_00B5D5F8 = lo;
    mem_00B5D5FC = hi;
    mem_00B5D600 = lo;
    mem_00B5D604 = hi;
}
} // namespace lift_006C8E60

// [0x006CA020] sub_006CA020 (64 bytes)
namespace lift_006CA020 {
// @name getEntryPtr
// @summary Returns self->field_0x20[n / 100] + 40 * (n % 25), using signed division/modulo on the int argument n.
// @field Unknown +0x20 void** field_0x20
void* fn_006CA020(void* self, int n) {
    void** table = *reinterpret_cast<void***>(static_cast<unsigned char*>(self) + 0x20);
    unsigned char* base = static_cast<unsigned char*>(table[n / 100]);
    return base + 40 * (n % 25);
}
} // namespace lift_006CA020

// [0x006CC6B0] sub_006CC6B0 (64 bytes)
namespace lift_006CC6B0 {
// Known callee 0x006C9D20: Unknown::GetMaskedFlags18 (Returns the bits 0x03000000 of the DWORD at this+0x10.)
extern uint32_t ext_006C9D20(void* self); // GetMaskedFlags18
// Known callee 0x006CA060: sub_006CA060 (Auto-lifted identical-shape clone of 0x00707980 (Unknown::NotifySlot17IfSelfLinkedWrapper).)
// Takes one stack argument (ret 4) and returns a pointer.
extern void* ext_006CA060(void* self, int32_t arg); // NotifySlot17IfSelfLinkedWrapper

// @name CheckCountedSelfFlag18
// @class KeyframeTrack
// @summary For count > 0, resolve a pointer via ext_006CA060(self, count-1), call ext_006CA060(self, count) for its side effect, then return whether bit 0x02000000 of ext_006C9D20(ptr) is set; returns false when count <= 0.
bool fn_006CC6B0(void* self, int32_t count) {
    if (count <= 0) {
        return false;
    }
    void* ptr = ext_006CA060(self, count - 1);
    ext_006CA060(self, count);  // result discarded
    uint32_t flags = ext_006C9D20(ptr);
    return (flags & 0x02000000u) != 0;
}
} // namespace lift_006CC6B0

// [0x006CC950] sub_006CC950 (64 bytes)
namespace lift_006CC950 {
// Known callee 0x006CA060: sub_006CA060 (Auto-lifted identical-shape clone of 0x00707980 (Unknown::NotifySlot17IfSelfLinkedWrapper).)
// Machine code: receiver in ecx, one stack argument (ret 4). Returns a pointer in eax, used below as a receiver.
extern void* ext_006CA060(void* self, int32_t arg); // NotifySlot17IfSelfLinkedWrapper
// Known callee 0x006C9D60: Unknown::GetMaskedFlags30 (Returns the bits 28-29 (mask 0x30000000) of the dword at this+0x10.)
extern uint32_t ext_006C9D60(void* self); // GetMaskedFlags30

// @name KeyframeTrack::HasFlag29OfFirstOfRange
// @class KeyframeTrack
// @summary For count > 0, resolves the element at (count - 1) and the element at count via ext_006CA060, then returns true if bit 29 (0x20000000) of ext_006C9D60(first) is set; false for count <= 0.
bool fn_006CC950(void* self, int32_t count) {
    if (count <= 0) {
        return false;
    }

    // Call order matches the original: element (count - 1) first, then element (count).
    void* first = ext_006CA060(self, count - 1);
    (void)ext_006CA060(self, count);

    const uint32_t flags = ext_006C9D60(first);
    return (flags & 0x20000000u) != 0;
}
} // namespace lift_006CC950

// [0x006CC810]
namespace lift_006CC810 {
// @name KeyframeTrack::GetCountedFlagScaledValue
// @class KeyframeTrack
// @summary If the counted self-flag check passes for count, return the scaled int16 value (index 3) of the element resolved at count-1; otherwise return the constant 1/3.

extern bool ext_006CC6B0(void* self, int32_t count); // CheckCountedSelfFlag18
extern void* ext_006CA060(void* self, int32_t count); // NotifySlot17IfSelfLinkedWrapper
extern float ext_006C9DC0(void* self, int32_t edx_unused, int32_t idx); // GetScaledOrRawValue

float fn_006CC810(void* self, int32_t count) {
    if (ext_006CC6B0(self, count)) {
        void* ptr = ext_006CA060(self, count - 1);
        return ext_006C9DC0(ptr, 0, 3);
    }
    return 0.33333334f;
}
} // namespace lift_006CC810

// [0x006CCAB0] sub_006CCAB0 (64 bytes)
namespace lift_006CCAB0 {
// Known callee 0x006CC950: Unknown::HasFlag29OfFirstOfRange (For count > 0, resolves the element at (count - 1) and the element at count via ext_006CA060, then returns true if bit 29 (0x20000000) of ext_006C9D60(first) is set; false for count <= 0.)
// Original: __fastcall-style (ecx = self, one stack arg), `ret 4`.
extern bool __fastcall ext_006CC950(void* self, int edx_unused, int32_t count); // KeyframeTrack::HasFlag29OfFirstOfRange

// Known callee 0x006CA060: sub_006CA060 (returns the element pointer in eax for index idx).
// Original: ecx = self, one stack arg (idx); result returned in eax.
extern void* __fastcall ext_006CA060(void* self, int edx_unused, int32_t idx); // NotifySlot17IfSelfLinkedWrapper

// Known callee 0x006C9DC0: Unknown::GetScaledOrRawValue (For idx < 2 returns the float at this+0x14+4*idx; otherwise returns int16 at this+0x18+2*idx scaled by 0.00010001f.)
// Original: __fastcall-style (ecx = self, one stack arg), `ret 4`.
extern float __fastcall ext_006C9DC0(void* self, int edx_unused, int32_t idx); // GetScaledOrRawValue

// @name KeyframeTrack::GetScaledValueOfPrevElementIfFlagged
// @class KeyframeTrack
// @summary If HasFlag29OfFirstOfRange(count) is set, returns GetScaledOrRawValue(element at count-1, 5); otherwise returns 0.0f.
float __fastcall fn_006CCAB0(void* self, int edx_unused, int32_t count) {
    (void)edx_unused;
    if (!ext_006CC950(self, 0, count)) {
        return 0.0f;
    }
    void* element = ext_006CA060(self, 0, count - 1);
    return ext_006C9DC0(element, 0, 5);
}
} // namespace lift_006CCAB0

// [0x006C0580] sub_006C0580 (74 bytes)
namespace lift_006C0580 {
// @name CopyBlock1E8ToOut_006C0580
// @summary Copies five dwords from self+0x1E8..0x1F8 and self+0x1FC into out, sets out+0x18 to double 1.0, returns out.
// @field Unknown +0x1E8 uint32_t field_0x1E8
// @field Unknown +0x1EC uint32_t field_0x1EC
// @field Unknown +0x1F0 uint32_t field_0x1F0
// @field Unknown +0x1F4 uint32_t field_0x1F4
// @field Unknown +0x1F8 uint32_t field_0x1F8
// @field Unknown +0x1FC uint32_t field_0x1FC
void* fn_006C0580(void* self, void* out) {
    auto* src = static_cast<uint8_t*>(self);
    auto* dst = static_cast<uint8_t*>(out);

    uint32_t v;
    std::memcpy(&v, src + 0x1E8, sizeof(v));
    std::memcpy(dst + 0x00, &v, sizeof(v));
    std::memcpy(&v, src + 0x1EC, sizeof(v));
    std::memcpy(dst + 0x04, &v, sizeof(v));
    std::memcpy(&v, src + 0x1F0, sizeof(v));
    std::memcpy(dst + 0x08, &v, sizeof(v));
    std::memcpy(&v, src + 0x1F4, sizeof(v));
    std::memcpy(dst + 0x0C, &v, sizeof(v));
    std::memcpy(&v, src + 0x1F8, sizeof(v));
    std::memcpy(dst + 0x10, &v, sizeof(v));
    std::memcpy(&v, src + 0x1FC, sizeof(v));
    std::memcpy(dst + 0x14, &v, sizeof(v));

    const uint32_t zero = 0x00000000u;
    const uint32_t one_hi = 0x3FF00000u; // high dword of IEEE-754 double 1.0
    std::memcpy(dst + 0x18, &zero, sizeof(zero));
    std::memcpy(dst + 0x1C, &one_hi, sizeof(one_hi));

    return out;
}
} // namespace lift_006C0580

// [0x006C0730] sub_006C0730 (74 bytes)
namespace lift_006C0730 {
// @name CopyStateTo_006C0730
// @summary Copies five dwords and one dword from self into the output record, then writes the constant double 1.0 at +0x18.
// @field Unknown +0x3c8 uint32_t field_0x3c8
// @field Unknown +0x3cc uint32_t field_0x3cc
// @field Unknown +0x3d0 uint32_t field_0x3d0
// @field Unknown +0x3d4 uint32_t field_0x3d4
// @field Unknown +0x3d8 uint32_t field_0x3d8
// @field Unknown +0x3dc uint32_t field_0x3dc
void fn_006C0730(void* self, void* out) {
    // out[0x00..0x10] <- self[0x3c8..0x3d8]
    lift_field<uint32_t>(out, 0x00) = lift_field<uint32_t>(self, 0x3c8);
    lift_field<uint32_t>(out, 0x04) = lift_field<uint32_t>(self, 0x3cc);
    lift_field<uint32_t>(out, 0x08) = lift_field<uint32_t>(self, 0x3d0);
    lift_field<uint32_t>(out, 0x0c) = lift_field<uint32_t>(self, 0x3d4);
    lift_field<uint32_t>(out, 0x10) = lift_field<uint32_t>(self, 0x3d8);
    // out[0x14] <- self[0x3dc]
    lift_field<uint32_t>(out, 0x14) = lift_field<uint32_t>(self, 0x3dc);
    // out[0x18] (double 1.0): low dword 0, high dword 0x3ff00000
    lift_field<uint32_t>(out, 0x18) = 0x00000000u;
    lift_field<uint32_t>(out, 0x1c) = 0x3ff00000u;
}
} // namespace lift_006C0730

// [0x006C0610]
namespace lift_006C0610 {
// @name CopySnapshotWithUnitWeight_006C0610
// @summary Copies six dwords from self+0x288..+0x29c into out[0..0x14], then writes 0 at out+0x18 and the double 1.0 at out+0x18 (high dword at out+0x1c).
// @field Unknown +0x288 uint32_t field_0x288
// @field Unknown +0x28c uint32_t field_0x28c
// @field Unknown +0x290 uint32_t field_0x290
// @field Unknown +0x294 uint32_t field_0x294
// @field Unknown +0x298 uint32_t field_0x298
// @field Unknown +0x29c uint32_t field_0x29c
void fn_006C0610(void* self, void* out) {
    uint8_t* src = static_cast<uint8_t*>(self);
    uint8_t* dst = static_cast<uint8_t*>(out);

    uint32_t v[6];
    std::memcpy(v, src + 0x288, sizeof(v));

    std::memcpy(dst + 0x00, &v[0], sizeof(uint32_t));
    std::memcpy(dst + 0x04, &v[1], sizeof(uint32_t));
    std::memcpy(dst + 0x08, &v[2], sizeof(uint32_t));
    std::memcpy(dst + 0x0c, &v[3], sizeof(uint32_t));
    std::memcpy(dst + 0x10, &v[4], sizeof(uint32_t));
    std::memcpy(dst + 0x14, &v[5], sizeof(uint32_t));

    const double one = 1.0;
    uint32_t zero = 0;
    std::memcpy(dst + 0x18, &zero, sizeof(uint32_t));
    std::memcpy(dst + 0x1c, reinterpret_cast<const uint8_t*>(&one) + 4, sizeof(uint32_t));
}
} // namespace lift_006C0610

// [0x006C06A0] sub_006C06A0 (74 bytes)
namespace lift_006C06A0 {
// @name CopyStateAndWriteUnitDouble_006C06A0
// @summary Copies six dwords from self+0x328..0x33C into a 0x20-byte caller-provided result buffer (hidden sret pointer), then writes the double 1.0 at result+0x18.
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C06A0(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x328, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x32C, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x330, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x334, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x338, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x33C, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C06A0

// [0x006C07C0] sub_006C07C0 (74 bytes)
namespace lift_006C07C0 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C07C0(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x468, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x46C, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x470, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x474, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x478, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x47C, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C07C0

// [0x006C0850] sub_006C0850 (74 bytes)
namespace lift_006C0850 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0850(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x508, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x50C, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x510, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x514, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x518, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x51C, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0850

// [0x006C0900] sub_006C0900 (74 bytes)
namespace lift_006C0900 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0900(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x630, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x634, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x638, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x63C, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x640, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x644, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0900

// [0x006C0990] sub_006C0990 (74 bytes)
namespace lift_006C0990 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0990(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x6D0, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x6D4, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x6D8, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x6DC, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x6E0, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x6E4, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0990

// [0x006C0B50] sub_006C0B50 (74 bytes)
namespace lift_006C0B50 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0B50(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0xC38, sizeof(uint32_t));
    std::memcpy(&f1, src + 0xC3C, sizeof(uint32_t));
    std::memcpy(&f2, src + 0xC40, sizeof(uint32_t));
    std::memcpy(&f3, src + 0xC44, sizeof(uint32_t));
    std::memcpy(&f4, src + 0xC48, sizeof(uint32_t));
    std::memcpy(&f5, src + 0xC4C, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0B50

// [0x006C0BE0] sub_006C0BE0 (74 bytes)
namespace lift_006C0BE0 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0BE0(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0xCD8, sizeof(uint32_t));
    std::memcpy(&f1, src + 0xCDC, sizeof(uint32_t));
    std::memcpy(&f2, src + 0xCE0, sizeof(uint32_t));
    std::memcpy(&f3, src + 0xCE4, sizeof(uint32_t));
    std::memcpy(&f4, src + 0xCE8, sizeof(uint32_t));
    std::memcpy(&f5, src + 0xCEC, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0BE0

// [0x006C0C90] sub_006C0C90 (74 bytes)
namespace lift_006C0C90 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0C90(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0xE00, sizeof(uint32_t));
    std::memcpy(&f1, src + 0xE04, sizeof(uint32_t));
    std::memcpy(&f2, src + 0xE08, sizeof(uint32_t));
    std::memcpy(&f3, src + 0xE0C, sizeof(uint32_t));
    std::memcpy(&f4, src + 0xE10, sizeof(uint32_t));
    std::memcpy(&f5, src + 0xE14, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0C90

// [0x006C0D20] sub_006C0D20 (74 bytes)
namespace lift_006C0D20 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0D20(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0xEA0, sizeof(uint32_t));
    std::memcpy(&f1, src + 0xEA4, sizeof(uint32_t));
    std::memcpy(&f2, src + 0xEA8, sizeof(uint32_t));
    std::memcpy(&f3, src + 0xEAC, sizeof(uint32_t));
    std::memcpy(&f4, src + 0xEB0, sizeof(uint32_t));
    std::memcpy(&f5, src + 0xEB4, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0D20

// [0x006C0F40] sub_006C0F40 (74 bytes)
namespace lift_006C0F40 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0F40(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x1518, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x151C, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x1520, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x1524, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x1528, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x152C, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0F40

// [0x006C0FD0] sub_006C0FD0 (74 bytes)
namespace lift_006C0FD0 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C0FD0(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x15B8, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x15BC, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x15C0, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x15C4, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x15C8, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x15CC, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C0FD0

// [0x006C1120] sub_006C1120 (74 bytes)
namespace lift_006C1120 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C1120(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x1988, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x198C, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x1990, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x1994, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x1998, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x199C, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C1120

// [0x006C11B0] sub_006C11B0 (74 bytes)
namespace lift_006C11B0 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C11B0(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x1A28, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x1A2C, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x1A30, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x1A34, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x1A38, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x1A3C, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C11B0

// [0x006C1B40] sub_006C1B40 (77 bytes)
namespace lift_006C1B40 {
// @name LookupStringPtrByIndex
// @summary Maps selector 0..6 to one of seven fixed read-only string/table addresses; returns 0 otherwise.
// (stdcall, one dword argument, ret 4)
extern uint32_t __stdcall fn_006C1B40(uint32_t index) {
    switch (index) {
        case 0: return 0x00AA8C80u;
        case 1: return 0x00AA8C74u;
        case 2: return 0x00AA8C68u;
        case 3: return 0x00AA8C5Cu;
        case 4: return 0x00AA8C50u;
        case 5: return 0x00AA8C44u;
        case 6: return 0x00AA8C38u;
        default: return 0u;
    }
}
} // namespace lift_006C1B40

// [0x006C2DE0]
namespace lift_006C2DE0 {
// @name FbxImporter::forwardMember138Args
// @class FbxImporter
// @summary Forwards field_0x138 and a 32-byte stack argument to sub_007873F0, then invokes sub_006D80A0
// @field Unknown +0x138 uint8_t[] field_0x138


extern void __thiscall ext_007873F0(void* self, void* arg); // copy8Ints
extern void __cdecl ext_006D80A0(void); // noop

extern void __thiscall fn_006C2DE0(
    void* self,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7) {
    uint32_t local_arg[8] = { a0, a1, a2, a3, a4, a5, a6, a7 };
    ext_007873F0(static_cast<uint8_t*>(self) + 0x138, local_arg);
    ext_006D80A0();
}
} // namespace lift_006C2DE0

// [0x006C2C60]
namespace lift_006C2C60 {
extern void __thiscall ext_007873F0(void* this_ptr, void* arg0); // copy8Ints
extern void __cdecl ext_006D80A0(void); // noop

// @name FbxImporter::forwardMember118Args
// @class FbxImporter
// @summary Forwards member at +0x118 and stack argument block to sub_007873F0.
// @field Unknown +0x118 uint8_t field_0x118
extern void __thiscall fn_006C2C60(
    void* this_ptr,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t args[8] = { a0, a1, a2, a3, a4, a5, a6, a7 };
    ext_007873F0(static_cast<uint8_t*>(this_ptr) + 0x118, args);
    ext_006D80A0();
}
} // namespace lift_006C2C60

// [0x006CC6F0]
namespace lift_006CC6F0 {
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __fastcall ext_006CA060(void* self, int32_t edx_unused, int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __fastcall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __fastcall ext_006C9CD0(void* self); // GetFlagsMask0F00
extern uint32_t __fastcall ext_006C9D20(void* self); // GetMaskedFlags18

// @name KeyframeTrack::hasMatchingItemFlags
// @class KeyframeTrack
// @summary Checks whether the item at index (when index < count - 1) has matching flag bits (0x08, 0x0D00, and 0x01000000).

bool __fastcall fn_006CC6F0(void* self, int32_t /*edx*/, int32_t index) {
    int32_t count = ext_006CA6A0(self);
    if (index >= count - 1) {
        return false;
    }

    void* item = ext_006CA060(self, 0, index);
    if (ext_006C9C30(item) != 8) {
        return false;
    }

    if ((ext_006C9CD0(item) & 0x0D00u) == 0) {
        return false;
    }

    if ((ext_006C9D20(item) & 0x01000000u) == 0) {
        return false;
    }

    return true;
}
} // namespace lift_006CC6F0

// [0x006CC990]
namespace lift_006CC990 {
// @name checkItemFlagsAtIndex
// @class KeyframeTrack
// @summary Checks if index < count - 1 and the item at index has specific flag bits set.

int32_t __thiscall ext_006CA6A0(void* self);
void* __thiscall ext_006CA060(void* self, int32_t index);
uint32_t __thiscall ext_006C9C30(void* item);
uint32_t __thiscall ext_006C9CD0(void* item);
uint32_t __thiscall ext_006C9D60(void* item);

bool __thiscall fn_006CC990(void* self, int32_t index) {
    int32_t count = ext_006CA6A0(self);
    if (index >= count - 1) {
        return false;
    }

    void* item = ext_006CA060(self, index);
    if (ext_006C9C30(item) != 8) {
        return false;
    }
    if ((ext_006C9CD0(item) & 0x0D00u) == 0) {
        return false;
    }
    if ((ext_006C9D60(item) & 0x10000000u) == 0) {
        return false;
    }

    return true;
}
} // namespace lift_006CC990

// [0x006C3C10]
namespace lift_006C3C10 {
// @name vec3dCross
// @summary Computes the 3D cross product of two double-precision vectors: out = a x b.


void sub_006C3C10(uint32_t out_ptr, uint32_t a_ptr, uint32_t b_ptr) {
    double* out = reinterpret_cast<double*>(static_cast<uintptr_t>(out_ptr));
    const double* a = reinterpret_cast<const double*>(static_cast<uintptr_t>(a_ptr));
    const double* b = reinterpret_cast<const double*>(static_cast<uintptr_t>(b_ptr));

    double x = a[1] * b[2] - a[2] * b[1];
    double y = a[2] * b[0] - a[0] * b[2];
    double z = a[0] * b[1] - a[1] * b[0];

    out[0] = x;
    out[1] = y;
    out[2] = z;
}
} // namespace lift_006C3C10

// [0x006C8440]
namespace lift_006C8440 {
extern void ext_006D80A0(void); // noop

// @name call_noop
// @summary Destructor that invokes empty subobject destructors at +0xa8 and +0x28.
// @field Unknown +0xa8 void* field_0xa8
// @field Unknown +0x28 void* field_0x28
extern void __thiscall fn_006C8440(void* self) {
    (void)self;
    ext_006D80A0();
    ext_006D80A0();
}
} // namespace lift_006C8440

// [0x006C84B0]
namespace lift_006C84B0 {
extern void* __fastcall ext_00714570(void* self); // InitAndReturnSelf
extern void __fastcall ext_006C8510(void* self); // setField_0x0_const

// @name InitWithSubobject
// @summary Initializes subobject at +0x8, initializes self via ext_006C8510, and returns self.
// @field Unknown +0x8 uint8_t field_0x8
extern void* __fastcall fn_006C84B0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00714570(base + 0x8);
    ext_006C8510(self);
    return self;
}
} // namespace lift_006C84B0

// [0x006C92D0]
namespace lift_006C92D0 {
// @name Object::PruneFlag08Children
// @class Object
// @summary Recursively removes child items whose flag 0x08 is set via vtable calls.
// @field Unknown +0x00 void** vtable


extern uint32_t ext_006DEEA0(const uint8_t* self); // GetFlag08

void __thiscall sub_006C92D0(void* self, void* node) {
    auto* vtable = *reinterpret_cast<void***>(node);
    using GetCountFn = int32_t(__thiscall*)(void*);
    using GetItemFn = void*(__thiscall*)(void*, int32_t);
    using RemoveAtFn = void(__thiscall*)(void*, int32_t);

    int32_t idx = reinterpret_cast<GetCountFn>(vtable[0x14 / 4])(node) - 1;
    while (idx >= 0) {
        vtable = *reinterpret_cast<void***>(node);
        void* child = reinterpret_cast<GetItemFn>(vtable[0x18 / 4])(node, idx);
        if (ext_006DEEA0(reinterpret_cast<const uint8_t*>(child)) == 8) {
            sub_006C92D0(self, child);
            vtable = *reinterpret_cast<void***>(node);
            reinterpret_cast<RemoveAtFn>(vtable[0x10 / 4])(node, idx);
        }
        --idx;
    }
}
} // namespace lift_006C92D0

// [0x006CC850]
namespace lift_006CC850 {
extern bool __fastcall ext_006CC6F0(void* self, int32_t /*edx*/, int32_t index);
extern void* __fastcall ext_006CA060(void* self, int32_t /*edx*/, int32_t index);
extern float __fastcall ext_006C9DC0(void* self, int32_t /*edx*/, int32_t idx);

// @name KeyframeTrack::GetSlot2OrDefaultThird
// @class KeyframeTrack
// @summary Returns GetScaledOrRawValue(2) on the item at index if valid, otherwise 1/3.
float __fastcall fn_006CC850(void* self, int32_t /*edx*/, int32_t index) {
    if (ext_006CC6F0(self, 0, index)) {
        void* item = ext_006CA060(self, 0, index);
        return ext_006C9DC0(item, 0, 2);
    }
    return 0.33333334f;
}
} // namespace lift_006CC850

// [0x006CCAF0]
namespace lift_006CCAF0 {
extern bool __fastcall ext_006CC990(void* self, int edx_unused, int32_t index); // checkItemFlagsAtIndex
extern void* __fastcall ext_006CA060(void* self, int edx_unused, int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern float __fastcall ext_006C9DC0(void* self, int edx_unused, int32_t idx); // GetScaledOrRawValue

// @name getItemScaledValue4IfFlagged
// @class KeyframeTrack
// @summary Returns scaled value at index 4 of the item at index if its flags pass check, otherwise 0.0f.
float __fastcall fn_006CCAF0(void* self, int edx_unused, int32_t index) {
    if (!ext_006CC990(self, 0, index)) {
        return 0.0f;
    }
    void* item = ext_006CA060(self, 0, index);
    return ext_006C9DC0(item, 0, 4);
}
} // namespace lift_006CCAF0

// [0x006C1AF0] sub_006C1AF0 (18 bytes)
namespace lift_006C1AF0 {
// @name (none; free function)::ThunkCallVirtualSlot4OverArray
// @summary Auto-lifted identical-shape clone of 0x0079DB50 (ThunkCallVirtualSlot4OverArray).
// Known callee 0x007857A0: callVirtualSlot4OverArray (Walks a uint32 array and calls virtual slot 4 on this for each element, alternating which return values are kept; returns the final flag (initially true).)
extern uint8_t ext_00705790(void* self, const uint32_t* values); // (none; free function)::returnSelfIfMagicOrForward_00705790

// @class (none; free function)
uint8_t __stdcall fn_006C1AF0(void* self, const uint32_t* values) {
    return ext_00705790(self, values);
}
} // namespace lift_006C1AF0

// [0x006C42E0]
namespace lift_006C42E0 {
extern const double mem_0092A278; // 0

// @name isMatrix3x3DetNonNegative
// @summary Computes the 3x3 determinant of a double matrix and returns 1 if >= 0.0, else 0
// @field Matrix3x4 +0x00 double field_0x00
// @field Matrix3x4 +0x08 double field_0x08
// @field Matrix3x4 +0x10 double field_0x10
// @field Matrix3x4 +0x20 double field_0x20
// @field Matrix3x4 +0x28 double field_0x28
// @field Matrix3x4 +0x30 double field_0x30
// @field Matrix3x4 +0x40 double field_0x40
// @field Matrix3x4 +0x48 double field_0x48
// @field Matrix3x4 +0x50 double field_0x50
int32_t sub_006C42E0(uintptr_t arg0) {
    auto f64 = [arg0](uintptr_t off) -> double {
        return *reinterpret_cast<const double*>(arg0 + off);
    };
    double c0 = f64(0x30) * f64(0x08) - f64(0x10) * f64(0x28);
    double c1 = f64(0x10) * f64(0x20) - f64(0x30) * f64(0x00);
    double c2 = f64(0x00) * f64(0x28) - f64(0x20) * f64(0x08);
    double det = c0 * f64(0x40) + c1 * f64(0x48) + c2 * f64(0x50);
    return (det >= mem_0092A278) ? 1 : 0;
}
} // namespace lift_006C42E0

// [0x006C81A0]
namespace lift_006C81A0 {
// @name scaleMatrix3x3Rows
// @summary Scales the three 3-element rows (stride 0x20) of a double matrix by a 3-element double vector.


void* __cdecl sub_006C81A0(void* dst, const void* src, const void* scale) {
    auto* out = static_cast<double*>(dst);
    const auto* mat = static_cast<const double*>(src);
    const auto* vec = static_cast<const double*>(scale);

    const double s0 = vec[0];
    out[0] = s0 * mat[0];
    out[1] = s0 * mat[1];
    out[2] = s0 * mat[2];

    const double s1 = vec[1];
    out[4] = s1 * mat[4];
    out[5] = s1 * mat[5];
    out[6] = s1 * mat[6];

    const double s2 = vec[2];
    out[8]  = s2 * mat[8];
    out[9]  = s2 * mat[9];
    out[10] = s2 * mat[10];

    return dst;
}
} // namespace lift_006C81A0

// [0x006C7B60]
namespace lift_006C7B60 {
// @name transformPoint3d
// @summary Transforms a 3D double-precision point by a 4x4 double-precision affine matrix.


void sub_006C7B60(double* out, const double* mat, const double* vec) {
    double v0 = vec[0];
    double v1 = vec[1];
    double v2 = vec[2];

    out[0] = v2 * mat[0x40 / 8] + v1 * mat[0x20 / 8] + v0 * mat[0x00 / 8] + mat[0x60 / 8];
    out[1] = v2 * mat[0x48 / 8] + v1 * mat[0x28 / 8] + v0 * mat[0x08 / 8] + mat[0x68 / 8];
    out[2] = v2 * mat[0x50 / 8] + v1 * mat[0x30 / 8] + v0 * mat[0x10 / 8] + mat[0x70 / 8];
}
} // namespace lift_006C7B60

// [0x006C4A30]
namespace lift_006C4A30 {
// @name vec3Transform3x3
// @summary Transforms a 3D double vector by the upper-left 3x3 transpose of a 4x4 double matrix.
void sub_006C4A30(double* out, const double* mat, const double* vec) {
    const double v0 = vec[0];
    const double v1 = vec[1];
    const double v2 = vec[2];

    out[0] = v2 * mat[8] + v1 * mat[4] + v0 * mat[0];
    out[1] = v2 * mat[9] + v1 * mat[5] + v0 * mat[1];
    out[2] = v2 * mat[10] + v1 * mat[6] + v0 * mat[2];
}
} // namespace lift_006C4A30

// [0x006CA520] sub_006CA520 (32 bytes)
namespace lift_006CA520 {
// Known callee 0x006D0370: sub_006D0370 (Sets enabled state at +0x1C and, when enabling with positive count at +0x64, invokes callbacks in +0x78 with +0x90 args and calls sub_006D03D0.)
extern uint32_t __thiscall ext_006D0370(void* self, uint8_t flag); // KeyframeTrack::call_thisAdjustor_0x54

// @name KeyframeTrack::resetCountersAndEnable
// @class KeyframeTrack
// @summary Resets the two range fields at +0x48/+0x4c, increments the counter at +0x18, then calls ext_006D0370 with flag=1.
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c
extern uint32_t __thiscall fn_006CA520(void* self) {
    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = INT32_MAX;
    uint32_t count = static_cast<uint32_t>(lift_field<int32_t>(self, 0x18));
    lift_field<int32_t>(self, 0x18) = static_cast<int32_t>(count + 1u);
    return ext_006D0370(self, 1);
}
} // namespace lift_006CA520

// [0x006CA540] sub_006CA540 (48 bytes)
namespace lift_006CA540 {
// Known callee 0x006D0370: sub_006D0370 (Sets enabled state at +0x1C and, when enabling with positive count at +0x64, invokes callbacks in +0x78 with +0x90 args and calls sub_006D03D0.)
extern uint32_t ext_006D0370(void* self, uint8_t flag); // KeyframeTrack::call_thisAdjustor_0x54

// @name setValueAndEnable
// @summary Resets two range fields to sentinel values, bumps the counter at +0x18, stores the stack argument at +0x24, then calls ext_006D0370 with flag 1 and returns its result.
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4C int32_t field_0x4C
extern uint32_t fn_006CA540(void* self, uint32_t value) {
    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4C) = INT32_MAX;
    lift_field<uint32_t>(self, 0x18) += 1;
    lift_field<uint32_t>(self, 0x24) = value;
    return ext_006D0370(self, 1);
}
} // namespace lift_006CA540

// [0x006C9320] sub_006C9320 (16 bytes)
namespace lift_006C9320 {
// @name initAndReturnArg
// @summary Auto-lifted identical-shape clone of 0x007B2210 (Unknown::initAndReturnArg).
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (Zero-inits the object's fields, sets its vtable, and returns the same object pointer.)
extern void* ext_006B9EC0(void* self); // assignCString_006B9EC0

extern void* fn_006C9320(void* arg) {
    return ext_006B9EC0(arg);
}
} // namespace lift_006C9320

// [0x006C3520]
namespace lift_006C3520 {
// @name processIndexedElement
// @summary Computes element pointer at *(this + 0xF0) + index * 0x1F0 + 0x1D98 and calls ext_007873F0 with &arg2
// @field Unknown +0xF0 uint32_t field_0xF0


extern void __thiscall ext_007873F0(void* self, void* arg); // copy8Ints
extern void __cdecl ext_006D80A0(void); // noop

extern void __thiscall fn_006C3520(
    void* self,
    uint32_t index,
    uint32_t arg2,
    uint32_t arg3,
    uint32_t arg4,
    uint32_t arg5,
    uint32_t arg6,
    uint32_t arg7,
    uint32_t arg8,
    uint32_t arg9)
{
    (void)arg3;
    (void)arg4;
    (void)arg5;
    (void)arg6;
    (void)arg7;
    (void)arg8;
    (void)arg9;

    uint32_t base = *(uint32_t*)((uint8_t*)self + 0xF0);
    void* target = (void*)(uintptr_t)(base + index * 0x1F0u + 0x1D98u);
    ext_007873F0(target, &arg2);
    ext_006D80A0();
}
} // namespace lift_006C3520

// [0x006C83D0]
namespace lift_006C83D0 {
// @name InitWithSubObjects
// @summary Zeroes fields at +0x10..+0x1C, initializes sub-objects at +0x28 and +0xA8, calls sub_006C8490, and returns this.
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0xA8 uint8_t field_0xa8


extern void* __fastcall ext_00714570(void* ecx); // InitAndReturnSelf
extern void __fastcall ext_006C8490(void* ecx); // resetStateFields

void* __fastcall fn_006C83D0(void* ecx) {
    uint8_t* self = static_cast<uint8_t*>(ecx);
    *reinterpret_cast<uint32_t*>(self + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x1c) = 0;
    ext_00714570(self + 0x28);
    ext_00714570(self + 0xa8);
    ext_006C8490(self);
    return self;
}
} // namespace lift_006C83D0

// [0x006C9DF0]
namespace lift_006C9DF0 {
// @name call_thunk_MSVCR80__ftol
// @summary Sets a float or scaled 16-bit integer parameter by index, clamping indices 2 and 3.
// @field Unknown +0x14 float[2] field_0x14
// @field Unknown +0x1C uint16_t[] field_0x1C


extern void __thiscall fn_006C9DF0(void* self, int32_t index, float value) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (index < 2) {
        *reinterpret_cast<float*>(base + 0x14 + 4 * index) = value;
        return;
    }

    if (index == 2 || index == 3) {
        if (value > 0.99f) {
            value = 0.99f;
        } else if (value < 0.00010001f) {
            value = 0.00010001f;
        }
    }

    int32_t scaled = static_cast<int32_t>(value * 9999.0f);
    *reinterpret_cast<uint16_t*>(base + 0x18 + 2 * index) = static_cast<uint16_t>(scaled);
}
} // namespace lift_006C9DF0

// [0x006C9EA0]
namespace lift_006C9EA0 {
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __thiscall ext_006C9CD0(void* self); // GetFlagsMask0F00
extern float __thiscall ext_006C9DC0(void* self, int32_t idx); // GetScaledOrRawValue
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol

// @name ScaleFirstTwoValues
// @summary Scales the first two float parameters by a given factor when flag bits match 0x8 and 0x400/0xC00.
extern void __thiscall fn_006C9EA0(void* self, float scale) {
    if (ext_006C9C30(self) != 8) {
        return;
    }

    uint32_t flags = ext_006C9CD0(self);
    if (flags != 0x400 && flags != 0xC00) {
        return;
    }

    float val0 = ext_006C9DC0(self, 0);
    ext_006C9DF0(self, 0, val0 * scale);

    float val1 = ext_006C9DC0(self, 1);
    ext_006C9DF0(self, 1, val1 * scale);
}
} // namespace lift_006C9EA0

// [0x006CD650]
namespace lift_006CD650 {
// @name evalCubicBezierMinusTarget
// @summary Evaluates a 1D cubic Bezier polynomial at t and subtracts target value
float __cdecl sub_006CD650(float t, float target, float c2, float c3) {
    float u = static_cast<float>(1.0 - static_cast<double>(c3));
    double one_minus_t = 1.0 - static_cast<double>(t);
    float tmp0 = static_cast<float>(static_cast<double>(u) * one_minus_t + static_cast<double>(t) * static_cast<double>(c2));

    double s = one_minus_t;
    double left = ((static_cast<double>(u) * static_cast<double>(t) + s) * s + static_cast<double>(tmp0) * static_cast<double>(t)) * s;
    double right = (s * static_cast<double>(c2) * static_cast<double>(t) + static_cast<double>(tmp0) * one_minus_t) * static_cast<double>(t);
    return static_cast<float>((left + right) - static_cast<double>(target));
}
} // namespace lift_006CD650

// [0x006C3490] sub_006C3490 (112 bytes)
namespace lift_006C3490 {
// @name processIndexedElement
// @summary Auto-lifted identical-shape clone of 0x006C3520 (sub_006C3520).
// @field Unknown +0xF0 uint32_t field_0xF0


extern void __thiscall ext_007873F0(void* self, void* arg); // copy8Ints
extern void __cdecl ext_006D80A0(void); // noop

extern void __thiscall fn_006C3490(
    void* self,
    uint32_t index,
    uint32_t arg2,
    uint32_t arg3,
    uint32_t arg4,
    uint32_t arg5,
    uint32_t arg6,
    uint32_t arg7,
    uint32_t arg8,
    uint32_t arg9)
{
    (void)arg3;
    (void)arg4;
    (void)arg5;
    (void)arg6;
    (void)arg7;
    (void)arg8;
    (void)arg9;

    uint32_t base = *(uint32_t*)((uint8_t*)self + 0xF0);
    void* target = (void*)(uintptr_t)(base + index * 0x1F0u + 0x1D78u);
    ext_007873F0(target, &arg2);
    ext_006D80A0();
}
} // namespace lift_006C3490

// [0x006C3040] sub_006C3040 (48 bytes)
namespace lift_006C3040 {
// @name GetReadyChildOrNull_006C3040
// @class FbxExporter
// @summary Returns the object at self+0x158 if it is non-null and its vtable slot 0 returns 1; otherwise returns null.
// @field Unknown +0x158 void* field_0x158
void* fn_006C3040(void* self) {
    void* obj = lift_field<void*>(self, 0x158);
    if (obj != nullptr) {
        void** vtable = lift_field<void**>(obj, 0);
        using VFn0 = int (*)(void*);
        int result = reinterpret_cast<VFn0>(vtable[0])(obj);
        if (result == 1) {
            return lift_field<void*>(self, 0x158);
        }
    }
    return nullptr;
}
} // namespace lift_006C3040

// [0x006C3120] sub_006C3120 (48 bytes)
namespace lift_006C3120 {
// @name FbxExporter::getFieldObjIfStatus5
// @class FbxExporter
// @summary Returns this->field_0x158 if its vtable slot 0 returns 5, otherwise nullptr.
// @field Unknown +0x158 void* field_0x158
void* fn_006C3120(void* self) {
    void* obj = lift_field<void*>(self, 0x158);
    if (obj == nullptr) {
        return nullptr;
    }

    using VirtualNoArgFn = int(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(obj);
    auto slot0 = reinterpret_cast<VirtualNoArgFn>(vtable[0]);
    if (slot0(obj) != 5) {
        return nullptr;
    }

    // The original re-reads the field after the call; keep that behavior.
    return lift_field<void*>(self, 0x158);
}
} // namespace lift_006C3120

// [0x006C3150]
namespace lift_006C3150 {
// @name CheckChildReturnsSix_006C3150
// @class FbxExporter
// @summary Returns this->field_0x158 if it is non-null and its vtable slot 0 returns 6; otherwise returns 0.
// @field Unknown +0x158 uint32_t field_0x158
uint32_t __thiscall fn_006C3150(void* self) {
    uint32_t child = lift_field<uint32_t>(self, 0x158);
    if (child != 0) {
        uint32_t vtable = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(child));
        uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable));
        using vfunc_t = uint32_t(__thiscall*)(void*);
        uint32_t result = reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(fn_addr))(
            reinterpret_cast<void*>(static_cast<uintptr_t>(child)));
        if (result == 6) {
            return lift_field<uint32_t>(self, 0x158);
        }
    }
    return 0;
}
} // namespace lift_006C3150

// [0x006C30F0] sub_006C30F0 (48 bytes)
namespace lift_006C30F0 {
// @name FbxExporter::GetSubobject158IfVirtualReturns4
// @class FbxExporter
// @summary If the DWORD at +0x158 is non-null and its vtable slot 0 returns 4, returns that pointer; otherwise returns 0.
// @field Unknown +0x158 DWORD field_0x158
DWORD fn_006C30F0(void* self) {
    using VFn = DWORD(__thiscall*)(void*);

    DWORD obj = lift_field<DWORD>(self, 0x158);
    if (obj == 0) {
        return 0;
    }

    // Virtual call: vtable = *obj; slot0 = *vtable; result = slot0(obj)
    DWORD vtbl = *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(obj));
    DWORD slot0 = *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(vtbl));
    DWORD result = reinterpret_cast<VFn>(static_cast<uintptr_t>(slot0))(
        reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));

    if (result != 4) {
        return 0;
    }
    return lift_field<DWORD>(self, 0x158);
}
} // namespace lift_006C30F0

// [0x006C3180] sub_006C3180 (48 bytes)
namespace lift_006C3180 {
// @name ObjLoader::GetChildIfVirtualReturnsSeven
// @class ObjLoader
// @summary Returns the pointer at +0x158 if its vtable slot 0 returns 7, otherwise nullptr.
// @field Unknown +0x158 void* field_0x158
void* fn_006C3180(void* self) {
    void* child = lift_field<void*>(self, 0x158);
    if (child == nullptr) {
        return nullptr;
    }
    void** vtbl = *reinterpret_cast<void***>(child);
    auto slot0 = reinterpret_cast<int (*)(void*)>(vtbl[0]);
    if (slot0(child) == 7) {
        return lift_field<void*>(self, 0x158);
    }
    return nullptr;
}
} // namespace lift_006C3180

// [0x006C31B0] sub_006C31B0 (48 bytes)
namespace lift_006C31B0 {
// @name GetSubobject158IfVirtualReturns8
// @summary Calls vtable slot 0 on the object at +0x158; if it returns 8, returns that object pointer, else 0.
// @field Unknown +0x158 void* field_0x158
uint32_t fn_006C31B0(void* self) {
    using VSlot0Fn = uint32_t (*)(void*);

    void* obj = lift_field<void*>(self, 0x158);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        VSlot0Fn slot0 = reinterpret_cast<VSlot0Fn>(vtbl[0]);
        uint32_t result = slot0(obj);
        if (result == 8) {
            obj = lift_field<void*>(self, 0x158);
            return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
        }
    }
    return 0;
}
} // namespace lift_006C31B0

// [0x006C3390]
namespace lift_006C3390 {
// @name FbxImporter::SetEntryFieldAt1E78
// @class FbxImporter
// @summary Stores a 32-bit value at this->field_0xF0 + index*496 + 0x1E78 (stride 496 = 31<<4).
// @field Unknown +0xF0 DWORD field_0xF0
void fn_006C3390(void* self, DWORD index, DWORD value) {
    DWORD base = lift_field<DWORD>(self, 0xF0);
    DWORD stride_off = (index * 31u) << 4;  // == index * 496, mod 2^32 as in the original
    DWORD addr = base + stride_off + 0x1E78u;
    *reinterpret_cast<DWORD*>(static_cast<uintptr_t>(addr)) = value;
}
} // namespace lift_006C3390

// [0x006CA090] sub_006CA090 (48 bytes)
namespace lift_006CA090 {
// Global running byte counter (decremented when a tracked block is freed).
extern uint32_t mem_00B5D768;
// Import slot for MSVCR80!free (IAT entry at 0x009251D8).
extern void (*mem_009251D8)(void*); // "&|b"

// @name FreeTrackedBlock_006CA090
// @class KeyframeTrack
// @summary Frees a heap block, subtracting its size from the global counter when the pointer is non-null.
void fn_006CA090(void* block, uint32_t size) {
    if (block != nullptr) {
        mem_00B5D768 -= size;
    }
    mem_009251D8(block);
}
} // namespace lift_006CA090

// [0x006C30A0]
namespace lift_006C30A0 {
// @name getTypedChildIf456
// @summary Returns field_0x158 if non-null and its vtable[0] returns 4, 5, or 6; otherwise returns nullptr.
// @field Class +0x158 void* field_0x158

void* __thiscall sub_006C30A0(void* self) {
    void* obj = lift_field<void*>(self, 0x158);
    if (obj == nullptr) {
        return nullptr;
    }

    using VFn0 = int(__thiscall*)(void*);
    auto get_type = [&](void* target) -> int {
        void** vtable = *reinterpret_cast<void***>(target);
        return reinterpret_cast<VFn0>(vtable[0])(target);
    };

    if (get_type(obj) == 4) {
        return lift_field<void*>(self, 0x158);
    }
    obj = lift_field<void*>(self, 0x158);
    if (get_type(obj) == 5) {
        return lift_field<void*>(self, 0x158);
    }
    obj = lift_field<void*>(self, 0x158);
    if (get_type(obj) == 6) {
        return lift_field<void*>(self, 0x158);
    }
    return nullptr;
}
} // namespace lift_006C30A0

// [0x006C9C40]
namespace lift_006C9C40 {
// @name KeyframeTrack::applyModeBits10
// @class KeyframeTrack
// @summary Replaces bits 1-3 of field +0x10 with arg; when the current mode is 0x8 it is left alone, and arg==8 first reconfigures params 2-5.
// @field Unknown +0x10 uint32_t field_0x10 (bitfield; bits 1-3 are the mode bits)

struct Unknown;

extern uint32_t ext_006C9D30(void* self, uint32_t value, uint32_t flags); // KeyframeTrack::setMaskedBitsField10
extern void ext_006C9D70(void* self, uint32_t value, uint32_t maskSource); // KeyframeTrack::mergeMaskedBitsField10
extern void ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol

extern void fn_006C9C40(Unknown* self, uint32_t arg) {
    auto* field10 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x10);

    if ((*field10 & 0xEu) != 0x8u && arg == 8u) {
        ext_006C9D30(self, 0u, 0x03000000u);
        ext_006C9DF0(self, 2, 0.33333334f);
        ext_006C9DF0(self, 3, 0.33333334f);
        ext_006C9D70(self, 0u, 0x30000000u);
        ext_006C9DF0(self, 4, 0.0f);
        ext_006C9DF0(self, 5, 0.0f);
    }

    uint32_t f = *field10;
    *field10 = (f & ~0xEu) | (arg & 0xEu);
}
} // namespace lift_006C9C40

// [0x006C9250] sub_006C9250 (128 bytes)
namespace lift_006C9250 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006C92D0: Unknown::PruneFlag08Children (Recursively removes child items whose flag 0x08 is set via vtable calls.)
extern void __thiscall ext_006C92D0(void* self, void* node); // Object::PruneFlag08Children
// Known callee 0x006DEEA0: Unknown::GetFlag08 (Returns bit 0x08 of the dword at this+0x18 (0 or 8).)
extern uint32_t __fastcall ext_006DEEA0(const uint8_t* self); // GetFlag08
// Known callee 0x007641C0: sub_007641C0 (This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006B9D70.)
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease

// @name Object::ReleaseChildAndTeardown
// @class Object
// @summary Prunes flag-0x08 children from the child at +0x4c, deletes that child via vtable slot 0, then tears down the subobject at +0x50 and the base via sub_006B9D70.
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x50 uint8_t field_0x50
void fn_006C9250(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* child = *reinterpret_cast<void**>(base + 0x4c);
    if (ext_006DEEA0(static_cast<const uint8_t*>(child)) == 8) {
        ext_006C92D0(self, child);
    }

    child = *reinterpret_cast<void**>(base + 0x4c);
    if (child != nullptr) {
        void** vtable = *reinterpret_cast<void***>(child);
        using ScalarDtorFn = void(__thiscall*)(void*, int32_t);
        reinterpret_cast<ScalarDtorFn>(vtable[0])(child, 1);
    }

    ext_007641C0(base + 0x50);
    ext_006B9D70(self);
}
} // namespace lift_006C9250

// [0x006C9B70]
namespace lift_006C9B70 {
// @name InitSixArgs_006C9B70
// @summary Forwards six stack arguments to a sequence of field setters on this (bits, float array slots, flag setters).

extern void ext_0079E5B0(void* self, uint32_t a1, uint32_t a2); // setPairAt08
extern void ext_00789BA0(void* self, uint32_t edx_unused, uint32_t value); // setField_0x0
extern void ext_006C9C40(void* self, uint32_t arg); // KeyframeTrack::applyModeBits10
extern void ext_006C9D00(void* self, uint32_t arg); // KeyframeTrack::SetBits0F00
extern void ext_006C9DA0(void* self, uint32_t arg); // KeyframeTrack::SetFlags0x300000
extern void ext_006C9E70(void* self, int32_t idx, float value); // setFloatArrayElement14
extern void ext_006C9F20(void* self, uint8_t flag); // KeyframeTrack::setBits16to19Field10

extern void fn_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3,
                            uint32_t a4, uint32_t a5, uint32_t a6) {
    ext_0079E5B0(self, a1, a2);
    ext_00789BA0(self, a3, a3);
    ext_006C9C40(self, 8u);
    ext_006C9D00(self, 0x200u);
    ext_006C9E70(self, 0, std::bit_cast<float>(a4));
    ext_006C9E70(self, 1, std::bit_cast<float>(a5));
    ext_006C9E70(self, 2, std::bit_cast<float>(a6));
    ext_006C9F20(self, 0);
    ext_006C9DA0(self, 0);
}
} // namespace lift_006C9B70

// [0x006C2ED0]
namespace lift_006C2ED0 {
// @name ObjExporter::HasNonZeroChildValue
// @class ObjExporter
// @summary Looks up child "name 0xAA88C4" under this->+0xF0; returns 1 if its virtual slot 0x7C yields a nonzero, non-NaN value, else 0.
// @field Unknown +0xF0 void* field_0xF0

extern uint32_t __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern const double mem_0092A278; // 0

extern uint32_t __fastcall fn_006C2ED0(void* self) {
    void* obj = lift_field<void*>(self, 0xF0);

    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA88C4u));
    void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00708000(obj, name)));
    if (child == nullptr) {
        return 0;
    }

    void* vtbl = *reinterpret_cast<void**>(child);
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x7C);
    using ValueFn = double(__fastcall*)(void*);
    double value = reinterpret_cast<ValueFn>(slot)(child);

    // fcomp + test ah,0x40: equal or unordered (NaN) => return 0.
    if (value == mem_0092A278 || std::isnan(value)) {
        return 0;
    }
    return 1;
}
} // namespace lift_006C2ED0

// [0x006C2E60] sub_006C2E60 (112 bytes)
namespace lift_006C2E60 {
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000

// String constant pushed as the name argument (0x00AA88C4).
extern const char mem_00AA88C4[];

// Virtual slot +0x8C on the embedded object at sub-object +0x1C08: (flag pointer, 0, 0, 0), callee cleans up.
using VirtFlagPtrFn = void(__thiscall*)(void*, void*, int32_t, int32_t, int32_t);
// Virtual slot +0x80 on the found child: one double argument, callee cleans up.
using VirtDoubleFn = void(__thiscall*)(void*, double);

// @name ObjLoader::NotifyNamedChild
// @class ObjLoader
// @summary Finds the child named by string 0x00AA88C4 under the sub-object at +0xF0; always calls vtable slot +0x8C of the embedded object at that sub-object +0x1C08 with a pointer to the flag, and if a child was found calls its vtable slot +0x80 with (flag & 0xFF) as a double.
// @field Unknown +0xF0 void* field_0xF0 (sub-object pointer; used as this for ext_00708000 and as base for the +0x1C08 embedded object)
void __thiscall fn_006C2E60(void* self, uint32_t flag) {
    void* sub = lift_field<void*>(self, 0xF0);
    uint32_t childAddr = ext_00708000(sub, mem_00AA88C4);
    void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(childAddr));

    // Embedded object at sub+0x1C08; its first dword is the vtable pointer.
    void* embedded = static_cast<uint8_t*>(sub) + 0x1C08;
    void** vtbl = *reinterpret_cast<void***>(embedded);

    // The flag slot is passed by pointer; the asm's byte store of the low byte is a no-op here.
    uint32_t slot = flag;
    lift_field<VirtFlagPtrFn>(vtbl, 0x8C)(embedded, &slot, 0, 0, 0);

    if (child != nullptr) {
        void** childVtbl = *reinterpret_cast<void***>(child);
        double value = static_cast<double>(static_cast<int32_t>(flag & 0xFFu));
        lift_field<VirtDoubleFn>(childVtbl, 0x80)(child, value);
    }
}
} // namespace lift_006C2E60

// [0x006C4D70] sub_006C4D70 (64 bytes)
namespace lift_006C4D70 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
// Calling convention: __thiscall (self in ECX), index and elem on the stack.
extern void ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name FbxImporter::appendToArray_006C4D70
// @class FbxImporter
// @summary Appends the 32-bit value a1 to the DynamicArray embedded at +0x4D0 (index = current count, read from the array's first dword).
// @field Unknown +0x4D0 DynamicArray field_0x4D0
// @field DynamicArray +0x00 int32_t count
void fn_006C4D70(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4) {
    // a2, a3, a4 are spilled to the caller's scratch stack slots in the original
    // code and never read by the callee; they are not observable here.
    (void)a2;
    (void)a3;
    (void)a4;

    void* array = static_cast<unsigned char*>(self) + 0x4D0;
    int32_t index = lift_field<int32_t>(array, 0);
    int32_t value = a1;
    ext_006D2170(array, index, &value);
}
} // namespace lift_006C4D70

// [0x006C78D0] sub_006C78D0 (100 bytes)
namespace lift_006C78D0 {
// Known callee 0x006C3030: sub_006C3030 (Getter returning int32_t field at offset +0x158.)
extern int32_t ext_006C3030(void* self); // getField_0x158
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name insertAllFromSource_006C78D0
// @summary For each entry of the owner's sub-array (count at +0xc0 of the +0xf0 object), inserts it into the array at arg; then, if the getter at +0x158 yields a non-null object, invokes its vtable slot 6 with arg.
// @field Unknown +0xf0 void* subObject
// @field Unknown +0xf0->+0xc0 int32_t count
// @field Unknown +0xf0->+0xd0 int32_t* entries
void fn_006C78D0(void* self, void* arg) {
    void* sub0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xf0);
    int32_t count = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(sub0) + 0xc0);

    for (int32_t i = 0; i < count; ++i) {
        void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xf0);
        int32_t* entries = *reinterpret_cast<int32_t**>(reinterpret_cast<uint8_t*>(sub) + 0xd0);
        int32_t value = entries[i];
        int32_t index = *reinterpret_cast<int32_t*>(arg);
        ext_006D2170(arg, index, &value);
    }

    if (ext_006C3030(self) != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(
            static_cast<uint32_t>(ext_006C3030(self))));
        void** vtable = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(vtable[6]);
        fn(obj, arg);
    }
}
} // namespace lift_006C78D0

// [0x006C5940] sub_006C5940 (128 bytes)
namespace lift_006C5940 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (thiscall: zero-inits object, assigns C string, returns this)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006D2170: DynamicArray::InsertAt (thiscall: inserts elem at index, clamped to count, grows buffer)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name FbxImporter::appendNewCString_006C5940
// @class FbxImporter
// @summary Allocates a 0x4C-byte object, initializes it from a C string, and appends it to the DynamicArray at this+0xF4 (appends null if allocation failed).
// @field Unknown +0xf4 DynamicArray field_0xf4
void fn_006C5940(void* self, const char* s) {
    void* obj = nullptr;
    void* mem = ext_006A5C62(0x4c);
    if (mem != nullptr) {
        obj = ext_006B9D80(mem, s);
    }

    void* dynArray = reinterpret_cast<uint8_t*>(self) + 0xf4;
    int32_t index = lift_field<int32_t>(self, 0xf4);
    ext_006D2170(dynArray, index, &obj);
}
} // namespace lift_006C5940

// [0x006C1B10] sub_006C1B10 (19 bytes)
namespace lift_006C1B10 {
// @name call_applyNodeByMappedName
// @summary Auto-lifted identical-shape clone of 0x00704B00 (sub_00704B00).
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_006DC8E0(void* self, int32_t arg1); // applyNodeByMappedName_006DC8E0

// @field Unknown +0xb4 void* member
int32_t fn_006C1B10(void* self, int32_t arg1) {
    // mov ecx, [ecx+0xb4]; push arg1; call fn_006D3B50; ret 4 (callee result left in eax)
    void* inner = lift_field<void*>(self, 0x20F8);
    return ext_006DC8E0(inner, arg1);
}
} // namespace lift_006C1B10

// [0x006CA0E0] sub_006CA0E0 (96 bytes)
namespace lift_006CA0E0 {
// @name Node::allocAndConstructObject
// @summary Auto-lifted identical-shape clone of 0x007721F0 (sub_007721F0).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl, one argument (0x34 pushed by caller), returns an allocated block or NULL.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00771B90: sub_00771B90 (Constructor that initializes base via sub_007ABC20, initializes a 20-byte member at +0x1C, sets inline pointer at +0x30, and sets vtable mem_00996C88.)
// __thiscall: object pointer in ecx, returns the object pointer.
extern void* ext_006CA140(void* self); // ctor_006CA140

// @class Node
void* fn_006CA0E0() {
    void* obj = ext_006A5C62(0x98);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_006CA140(obj);
}
} // namespace lift_006CA0E0

// [0x006C9F80]
namespace lift_006C9F80 {
// @name KeyframeTrack::setModeAndNotify
// @class KeyframeTrack
// @summary Sets field_0x30 and calls sub_006D03E0 with (0x10, -1)
// @field unknown +0x30 uint32_t field_0x30

extern uint32_t ext_006D03E0(void* self, uint32_t a1, int32_t a2); // KeyframeTrack::updateRangeAndNotify

uint32_t __thiscall sub_006C9F80(void* self, uint32_t arg0) {
    lift_field<uint32_t>(self, 0x30) = arg0;
    return ext_006D03E0(self, 0x10, -1);
}
} // namespace lift_006C9F80

// [0x006C8F90] sub_006C8F90 (278 bytes)
namespace lift_006C8F90 {
// Global holding a pointer to an 8-byte source value (MSVCR80 _HUGE, a double*).
extern void* mem_00925284;
// Destination block of 16 consecutive 8-byte slots.
extern uint8_t mem_00B5D660[];

// @name CopyHugeValueTo16Slots_006C8F90
// @summary Copies the 8-byte value pointed to by the global _HUGE pointer into 16 consecutive 8-byte slots starting at mem_00B5D660.
void fn_006C8F90(void* self) {
    (void)self;
    const uint8_t* src = static_cast<const uint8_t*>(mem_00925284);
    uint8_t* dst = mem_00B5D660;
    for (int i = 0; i < 16; ++i) {
        std::memcpy(dst + i * 8, src, 8);
    }
}
} // namespace lift_006C8F90

// [0x006C9FB0] sub_006C9FB0 (32 bytes)
namespace lift_006C9FB0 {
extern uint32_t ext_006D03E0(void* self, uint32_t a1, int32_t a2); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::setFieldAt34AndInit
// @class KeyframeTrack
// @summary Stores the first stack argument at this+0x34, then calls ext_006D03E0(self, 0x10, -1) and returns its result.
// @field Unknown +0x34 uint32_t field_0x34
uint32_t fn_006C9FB0(void* self, uint32_t arg0) {
    lift_field<uint32_t>(self, 0x34) = arg0;
    return ext_006D03E0(self, 0x10, -1);
}
} // namespace lift_006C9FB0

// [0x006C9FE0] sub_006C9FE0 (32 bytes)
namespace lift_006C9FE0 {
// @name KeyframeTrack::setFieldAt34AndInit
// @summary Auto-lifted identical-shape clone of 0x006C9FB0 (Unknown::setFieldAt34AndInit).
extern uint32_t ext_006D03E0(void* self, uint32_t a1, int32_t a2); // KeyframeTrack::updateRangeAndNotify

// @class KeyframeTrack
// @field Unknown +0x34 uint32_t field_0x34
uint32_t fn_006C9FE0(void* self, uint32_t arg0) {
    lift_field<uint32_t>(self, 0x38) = arg0;
    return ext_006D03E0(self, 0x10, -1);
}
} // namespace lift_006C9FE0

// [0x006CA000] sub_006CA000 (32 bytes)
namespace lift_006CA000 {
// @name KeyframeTrack::setFieldAt34AndInit
// @summary Auto-lifted identical-shape clone of 0x006C9FB0 (Unknown::setFieldAt34AndInit).
extern uint32_t ext_006D03E0(void* self, uint32_t a1, int32_t a2); // KeyframeTrack::updateRangeAndNotify

// @class KeyframeTrack
// @field Unknown +0x34 uint32_t field_0x34
uint32_t fn_006CA000(void* self, uint32_t arg0) {
    lift_field<uint32_t>(self, 0x3C) = arg0;
    return ext_006D03E0(self, 0x10, -1);
}
} // namespace lift_006CA000

// [0x006C3250] sub_006C3250 (48 bytes)
namespace lift_006C3250 {
extern void* ext_006BB1A0(uintptr_t arg); // findItemByName_006BB1A0
extern void ext_006E6C30(void* self, void* a, void* b, void* c); // readPositionByType_006E6C30

// @name initPairIfReady_006C3250
// @summary Calls ext_006BB1A0(0xAA88EC); if it yields a non-null object, forwards self and two sub-object addresses (self+0x8, self+0x10) to ext_006E6C30 on that object. Always returns self.
// @field none (only the addresses self+0x8 and self+0x10 are computed and passed; no dereference)
void* fn_006C3250(void* self) {
    void* obj = ext_006BB1A0(0x00AA88ECu);
    if (obj != nullptr) {
        uint8_t* base = reinterpret_cast<uint8_t*>(self);
        ext_006E6C30(obj, self, base + 0x08, base + 0x10);
    }
    return self;
}
} // namespace lift_006C3250

// [0x006C32C0] sub_006C32C0 (48 bytes)
namespace lift_006C32C0 {
// @name initPairIfReady
// @summary Auto-lifted identical-shape clone of 0x006C3250 (Unknown::initPairIfReady_006C3250).
extern void* ext_006BB1A0(uintptr_t arg); // findItemByName_006BB1A0
extern void ext_006E6C30(void* self, void* a, void* b, void* c); // readPositionByType_006E6C30

// @field none (only the addresses self+0x8 and self+0x10 are computed and passed; no dereference)
void* fn_006C32C0(void* self) {
    void* obj = ext_006BB1A0(0xAA88DCu);
    if (obj != nullptr) {
        uint8_t* base = reinterpret_cast<uint8_t*>(self);
        ext_006E6C30(obj, self, base + 0x08, base + 0x10);
    }
    return self;
}
} // namespace lift_006C32C0

// [0x006C3330] sub_006C3330 (48 bytes)
namespace lift_006C3330 {
// @name initPairIfReady
// @summary Auto-lifted identical-shape clone of 0x006C3250 (Unknown::initPairIfReady_006C3250).
extern void* ext_006BB1A0(uintptr_t arg); // findItemByName_006BB1A0
extern void ext_006E6C30(void* self, void* a, void* b, void* c); // readPositionByType_006E6C30

// @field none (only the addresses self+0x8 and self+0x10 are computed and passed; no dereference)
void* fn_006C3330(void* self) {
    void* obj = ext_006BB1A0(0xAA88D0u);
    if (obj != nullptr) {
        uint8_t* base = reinterpret_cast<uint8_t*>(self);
        ext_006E6C30(obj, self, base + 0x08, base + 0x10);
    }
    return self;
}
} // namespace lift_006C3330

// [0x006C3210] sub_006C3210 (64 bytes)
namespace lift_006C3210 {
// sub_006BB1A0: stdcall, one argument, returns a pointer in eax (null gates the call; callee cleans stack).
extern void* __stdcall ext_006BB1A0(DWORD key); // findItemByName_006BB1A0
// sub_006E69A0: thiscall (this in ecx), six stack args, callee cleans stack.
extern void __thiscall ext_006E69A0(void* self, DWORD a0, DWORD a1, DWORD a2,
                                        DWORD a3, DWORD a4, DWORD a5);

// @name ObjLoader::forwardSixFieldsIfKeyed_006C3210
// @class ObjLoader
// @summary If ext_006BB1A0(0xAA88EC) returns nonzero, forwards six DWORD fields of the argument struct to ext_006E69A0 with the result as this.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0c
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
__stdcall void fn_006C3210(void* self) {
    void* obj = ext_006BB1A0(0x00AA88ECu);
    if (obj == nullptr) {
        return;
    }
    ext_006E69A0(obj,
                 lift_field<DWORD>(self, 0x00),
                 lift_field<DWORD>(self, 0x04),
                 lift_field<DWORD>(self, 0x08),
                 lift_field<DWORD>(self, 0x0C),
                 lift_field<DWORD>(self, 0x10),
                 lift_field<DWORD>(self, 0x14));
}
} // namespace lift_006C3210

// [0x006C3280] sub_006C3280 (64 bytes)
namespace lift_006C3280 {
// @name ObjLoader::forwardSixFieldsIfKeyed
// @summary Auto-lifted identical-shape clone of 0x006C3210 (Unknown::forwardSixFieldsIfKeyed_006C3210).
// sub_006BB1A0: stdcall, one argument, returns a pointer in eax (null gates the call; callee cleans stack).
extern void* __stdcall ext_006BB1A0(DWORD key); // findItemByName_006BB1A0
// sub_006E69A0: thiscall (this in ecx), six stack args, callee cleans stack.
extern void __thiscall ext_006E69A0(void* self, DWORD a0, DWORD a1, DWORD a2,
                                        DWORD a3, DWORD a4, DWORD a5);

// @class ObjLoader
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0c
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
__stdcall void fn_006C3280(void* self) {
    void* obj = ext_006BB1A0(0xAA88DCu);
    if (obj == nullptr) {
        return;
    }
    ext_006E69A0(obj,
                 lift_field<DWORD>(self, 0x00),
                 lift_field<DWORD>(self, 0x04),
                 lift_field<DWORD>(self, 0x08),
                 lift_field<DWORD>(self, 0x0C),
                 lift_field<DWORD>(self, 0x10),
                 lift_field<DWORD>(self, 0x14));
}
} // namespace lift_006C3280

// [0x006C32F0] sub_006C32F0 (64 bytes)
namespace lift_006C32F0 {
// @name ObjLoader::forwardSixFieldsIfKeyed
// @summary Auto-lifted identical-shape clone of 0x006C3210 (Unknown::forwardSixFieldsIfKeyed_006C3210).
// sub_006BB1A0: stdcall, one argument, returns a pointer in eax (null gates the call; callee cleans stack).
extern void* __stdcall ext_006BB1A0(DWORD key); // findItemByName_006BB1A0
// sub_006E69A0: thiscall (this in ecx), six stack args, callee cleans stack.
extern void __thiscall ext_006E69A0(void* self, DWORD a0, DWORD a1, DWORD a2,
                                        DWORD a3, DWORD a4, DWORD a5);

// @class ObjLoader
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0c
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
__stdcall void fn_006C32F0(void* self) {
    void* obj = ext_006BB1A0(0xAA88D0u);
    if (obj == nullptr) {
        return;
    }
    ext_006E69A0(obj,
                 lift_field<DWORD>(self, 0x00),
                 lift_field<DWORD>(self, 0x04),
                 lift_field<DWORD>(self, 0x08),
                 lift_field<DWORD>(self, 0x0C),
                 lift_field<DWORD>(self, 0x10),
                 lift_field<DWORD>(self, 0x14));
}
} // namespace lift_006C32F0

// [0x006C9900] sub_006C9900 (48 bytes)
namespace lift_006C9900 {
// Known callee 0x006C9960: sub_006C9960 (112B), stdcall with 3 DWORD args, returns object pointer or 0.
extern void* __stdcall ext_006C9960(uint32_t a, uint32_t b, uint32_t c); // FbxExporter::resolveChain_006C9960
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24), __fastcall, ECX = self.
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24

// @name ForwardCheckGetter_006C9900
// @class FbxExporter
// @summary Calls 0x006C9960 with the three stack args; if it yields a non-null object, returns whether its +0x24 getter is non-zero.
uint8_t __stdcall fn_006C9900(uint32_t a, uint32_t b, uint32_t c) {
    void* obj = ext_006C9960(a, b, c);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006CA6A0(obj) != 0 ? 1 : 0;
}
} // namespace lift_006C9900

// [0x006C9930] sub_006C9930 (48 bytes)
namespace lift_006C9930 {
// @name FbxExporter::ForwardCheckGetter
// @summary Auto-lifted identical-shape clone of 0x006C9900 (ForwardCheckGetter_006C9900).
// Known callee 0x006C9960: sub_006C9960 (112B), stdcall with 3 DWORD args, returns object pointer or 0.
extern void* __stdcall ext_006C99D0(uint32_t a, uint32_t b, uint32_t c); // FbxExporter::resolveChainById_006C99D0
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24), __fastcall, ECX = self.
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24

// @class FbxExporter
uint8_t __stdcall fn_006C9930(uint32_t a, uint32_t b, uint32_t c) {
    void* obj = ext_006C99D0(a, b, c);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006CA6A0(obj) != 0 ? 1 : 0;
}
} // namespace lift_006C9930

// [0x006C2B60]
namespace lift_006C2B60 {
extern void __fastcall ext_006FB650(void* self, int edx_unused, void* a, int b); // call_call_readAndPopulateNode
extern unsigned char __fastcall ext_006FC200(void* self, int edx_unused, void* a); // FbxImporter::LookupTableEntry
extern uint32_t __fastcall ext_00708000(void* self, int edx_unused, const char* name); // FindChildByName_00708000

// @name FbxImporter::SyncChildByName_006C2B60
// @class FbxImporter
// @summary Looks up a child by a fixed name in this->+0xF0 and, if the arg's +0xF0 object is not yet handled, applies it to the child.
// @field Unknown +0xF0 void* field_0xF0
extern void __fastcall fn_006C2B60(void* self, int edx_unused, void* arg)
{
    if (!arg) return;
    void* edi = *(void**)((char*)arg + 0xF0);
    if (!edi) return;
    void* container = *(void**)((char*)self + 0xF0);
    void* esi = (void*)(uintptr_t)ext_00708000(container, 0, (const char*)(uintptr_t)0x00AA8934);
    if (!esi) return;
    if (ext_006FC200(esi, 0, edi)) return;
    ext_006FB650(esi, 0, edi, 0);
}
} // namespace lift_006C2B60

// [0x006C2CE0] sub_006C2CE0 (80 bytes)
namespace lift_006C2CE0 {
// @name FbxImporter::SyncChildByName
// @summary Auto-lifted identical-shape clone of 0x006C2B60 (Unknown::SyncChildByName_006C2B60).
extern void __fastcall ext_006FB650(void* self, int edx_unused, void* a, int b); // call_call_readAndPopulateNode
extern unsigned char __fastcall ext_006FC200(void* self, int edx_unused, void* a); // FbxImporter::LookupTableEntry
extern uint32_t __fastcall ext_00708000(void* self, int edx_unused, const char* name); // FindChildByName_00708000

// @class FbxImporter
// @field Unknown +0xF0 void* field_0xF0
extern void __fastcall fn_006C2CE0(void* self, int edx_unused, void* arg)
{
    if (!arg) return;
    void* edi = *(void**)((char*)arg + 0xF0);
    if (!edi) return;
    void* container = *(void**)((char*)self + 0xF0);
    void* esi = (void*)(uintptr_t)ext_00708000(container, 0, (const char*)(uintptr_t)0xAA8920);
    if (!esi) return;
    if (ext_006FC200(esi, 0, edi)) return;
    ext_006FB650(esi, 0, edi, 0);
}
} // namespace lift_006C2CE0

// [0x006C2BB0] Unknown::invokeNamedChildEntry_006C2BB0 (176 bytes)
namespace lift_006C2BB0 {
extern uint32_t ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern uint32_t ext_006C1B30(void* self); // getIntField0x20F8
extern int mem_00B5D448;
extern int mem_00B5E400;

// Reinterpret a 32-bit guest address value as a host pointer.
static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name CameraExporter::invokeNamedChildEntry_006C2BB0
// @class CameraExporter
// @summary Looks up a named child under self->+0xF0, validates a list head against a global key, and forwards the matched node's payload to ext_006C1B30; returns 0 on any miss.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0xF0 uint32_t field_0xF0
uint32_t fn_006C2BB0(void* self) {
    const uint32_t root = lift_field<uint32_t>(self, 0xF0);
    const uint32_t child = ext_00708000(
        as_ptr(root),
        reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA8934u)));
    if (child == 0) {
        return 0;
    }

    int32_t key = mem_00B5D448;
    int32_t count;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(as_ptr(child), ext_006FC6E0(static_cast<uint32_t>(key)));
        count = lift_field<int32_t>(entry, 0x14);
        key = mem_00B5D448;
    } else {
        count = lift_field<int32_t>(as_ptr(child), 0x14);
    }
    if (count <= 0) {
        return 0;
    }

    uint32_t list_head;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(as_ptr(child), ext_006FC6E0(static_cast<uint32_t>(key)));
        list_head = lift_field<uint32_t>(entry, 0x10);
    } else {
        list_head = lift_field<uint32_t>(as_ptr(child), 0x10);
    }

    const uint32_t node = lift_field<uint32_t>(as_ptr(list_head), 0x04);
    if (node == 0) {
        return 0;
    }
    if (lift_field<uint32_t>(as_ptr(node), 0x00) !=
        lift_field<uint32_t>(as_ptr(list_head), 0x00)) {
        return 0;
    }

    const uint32_t target = lift_field<uint32_t>(as_ptr(node), 0x04);
    if (target == 0) {
        return 0;
    }
    return ext_006C1B30(as_ptr(target));
}
} // namespace lift_006C2BB0

// [0x006C2D30] sub_006C2D30 (176 bytes)
namespace lift_006C2D30 {
// @name invokeNamedChildEntry
// @summary Auto-lifted identical-shape clone of 0x006C2BB0 (Unknown::invokeNamedChildEntry_006C2BB0).
extern uint32_t ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern uint32_t ext_006C1B30(void* self); // getIntField0x20F8
extern int mem_00B5D448;
extern int mem_00B5E400;

// Reinterpret a 32-bit guest address value as a host pointer.
static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0xF0 uint32_t field_0xF0
uint32_t fn_006C2D30(void* self) {
    const uint32_t root = lift_field<uint32_t>(self, 0xF0);
    const uint32_t child = ext_00708000(
        as_ptr(root),
        reinterpret_cast<const char*>(static_cast<uintptr_t>(0xAA8920u)));
    if (child == 0) {
        return 0;
    }

    int32_t key = mem_00B5D448;
    int32_t count;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(as_ptr(child), ext_006FC6E0(static_cast<uint32_t>(key)));
        count = lift_field<int32_t>(entry, 0x14);
        key = mem_00B5D448;
    } else {
        count = lift_field<int32_t>(as_ptr(child), 0x14);
    }
    if (count <= 0) {
        return 0;
    }

    uint32_t list_head;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(as_ptr(child), ext_006FC6E0(static_cast<uint32_t>(key)));
        list_head = lift_field<uint32_t>(entry, 0x10);
    } else {
        list_head = lift_field<uint32_t>(as_ptr(child), 0x10);
    }

    const uint32_t node = lift_field<uint32_t>(as_ptr(list_head), 0x04);
    if (node == 0) {
        return 0;
    }
    if (lift_field<uint32_t>(as_ptr(node), 0x00) !=
        lift_field<uint32_t>(as_ptr(list_head), 0x00)) {
        return 0;
    }

    const uint32_t target = lift_field<uint32_t>(as_ptr(node), 0x04);
    if (target == 0) {
        return 0;
    }
    return ext_006C1B30(as_ptr(target));
}
} // namespace lift_006C2D30

// [0x006CC7B0]
namespace lift_006CC7B0 {
extern int32_t ext_006CA6A0(void* self); // getField_0x24
extern void* ext_006CA060(void* self, int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t ext_006C9D30(void* self, uint32_t value, uint32_t flags); // KeyframeTrack::setMaskedBitsField10
extern void ext_006D03E0(void* self, int32_t a, int32_t b); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::setSlotFlag24IfMode8
// @class KeyframeTrack
// @summary If index is below count-1 and the slot's flag nibble equals 8, sets/clears bit 0x1000000 and notifies.
extern void sub_006CC7B0(void* self, int32_t index, uint8_t flag) {
    int32_t count = ext_006CA6A0(self);
    if (index < count - 1) {
        void* slot = ext_006CA060(self, index);
        if (ext_006C9C30(slot) == 8) {
            uint32_t v = flag ? 0x1000000u : 0u;
            ext_006C9D30(slot, v, 0x1000000u);
            ext_006D03E0(self, 0x10, index);
        }
    }
}
} // namespace lift_006CC7B0

// [0x006CC890]
namespace lift_006CC890 {
extern void* __stdcall ext_006CA060(int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __thiscall ext_006C9D30(void* self, uint32_t value, uint32_t flags); // KeyframeTrack::setMaskedBitsField10
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern void __thiscall ext_006D03E0(void* self, int32_t a, int32_t b); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::applyCountWithSlotFlag
// @class KeyframeTrack
// @summary For count > 0, looks up slot count-1, and if its flag bits equal 8 sets a masked bit and param 3; then forwards (0x10, count) to sub_006D03E0.
extern void __thiscall sub_006CC890(void* self, int32_t count, float value) {
    if (count > 0) {
        void* slot = ext_006CA060(count - 1);
        if (ext_006C9C30(slot) == 8) {
            ext_006C9D30(slot, 0x2000000, 0x2000000);
            ext_006C9DF0(slot, 3, value);
        }
        ext_006D03E0(self, 0x10, count);
    }
}
} // namespace lift_006CC890

// [0x006CC8F0]
namespace lift_006CC8F0 {
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA060(void* self, int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __thiscall ext_006C9D30(void* self, uint32_t value, uint32_t flags); // KeyframeTrack::setMaskedBitsField10
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern void __thiscall ext_006D03E0(void* self, int32_t a, int32_t b); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::setSlotParam2IfFlagged
// @class KeyframeTrack
// @summary Sets param 2 on a slot when its flag nibble is 8, then notifies via ext_006D03E0.
void __thiscall sub_006CC8F0(void* self, int32_t index, float value)
{
    int32_t count = ext_006CA6A0(self) - 1;
    if (index < count) {
        void* slot = ext_006CA060(self, index);
        if (ext_006C9C30(slot) == 8) {
            ext_006C9D30(slot, 0x1000000, 0x1000000);
            ext_006C9DF0(slot, 2, value);
        }
        ext_006D03E0(self, 0x10, index);
    }
}
} // namespace lift_006CC8F0

// [0x006C4BB0] sub_006C4BB0 (214 bytes)
namespace lift_006C4BB0 {
extern bool __stdcall ext_006C4C90(int64_t* a, int64_t* b); // clampInt64PairBoundsRecursive

// @name clampInt64PairBounds
// @summary If ext_006C4C90 accepts the bounds {INT64_MAX, 0x8000000000000001}, clamp *p down to the upper bound and *q up to the lower bound (signed 64-bit); otherwise leave both untouched.
void __stdcall fn_006C4BB0(int64_t* p, int64_t* q) {
    // Stack-resident bounds, passed by address to the helper (which may read or rewrite them).
    int64_t hi = static_cast<int64_t>(0x7FFFFFFFFFFFFFFFULL);
    int64_t lo = static_cast<int64_t>(0x8000000000000001ULL);

    if (!ext_006C4C90(&hi, &lo)) {
        return;
    }

    // *p = min(*p, hi)  (signed 64-bit)
    if (*p > hi) {
        *p = hi;
    }

    // *q = max(*q, lo)  (signed 64-bit)
    if (*q < lo) {
        *q = lo;
    }
}
} // namespace lift_006C4BB0

// [0x006C9960] sub_006C9960 (112 bytes)
namespace lift_006C9960 {
// Known callee 0x006DE7C0: sub_006DE7C0 (432B). Receiver in ECX, one stack argument.
extern void* __thiscall ext_006DE7C0(void* self, void* arg); // Node::FindByPath
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FbxExporter::resolveChain_006C9960
// @class FbxExporter
// @summary Resolves up to three optional handles through this->field_0x4c and the ext_006DE7C0 lookup, then returns the int32 value from ext_006DEEC0 on the final handle; on failure, calls ext_006E7440 on this+0x50 with index 0 and returns 0.
// @field Unknown +0x4c void* field_0x4c
int32_t __thiscall fn_006C9960(void* self, void* a, void* b, void* c) {
    int32_t result = 0;
    bool failed = false;

    void* cur = lift_field<void*>(self, 0x4c);

    // Stage 1: optional lookup on a.
    if (a != nullptr) {
        cur = ext_006DE7C0(cur, a);
    }
    if (cur == nullptr && a != nullptr) {
        failed = true;
    }

    // Stage 2: optional lookup on b.
    if (!failed) {
        if (b != nullptr) {
            cur = ext_006DE7C0(cur, b);
        }
        if (cur == nullptr && b != nullptr) {
            failed = true;
        }
    }

    // Stage 3: optional lookup on c, then getter on the resolved handle.
    if (!failed) {
        if (c != nullptr) {
            cur = ext_006DE7C0(cur, c);
        }
        if (cur == nullptr) {
            failed = true;
        } else {
            result = ext_006DEEC0(cur);
            if (result == 0) {
                failed = true;
            }
        }
    }

    if (failed) {
        // Fallback path: result is already 0 here; the callee's return value is discarded.
        ext_006E7440(static_cast<uint8_t*>(self) + 0x50, 0);
        result = 0;
    }

    return result;
}
} // namespace lift_006C9960

// [0x006CC740] sub_006CC740 (112 bytes)
namespace lift_006CC740 {
// Known callee 0x006CA060: sub_006CA060 (takes an index, returns the element pointer used as the next `this`).
extern void* ext_006CA060(void* self, int32_t index); // NotifySlot17IfSelfLinkedWrapper
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006C9C30: sub_006C9C30 (Returns the low-nibble flag bits (mask 0x0E) of the dword at this+0x10.)
extern uint32_t ext_006C9C30(void* self); // getLowNibbleFlags10
// Known callee 0x006C9D30: Unknown::setMaskedBitsField10 (Replaces the bits of this+0x10 selected by (arg2 & 0x3000000) with the same bits of arg1; other bits are kept.)
extern void ext_006C9D30(void* self, uint32_t value, uint32_t flags); // KeyframeTrack::setMaskedBitsField10
// Known callee 0x006D03E0: sub_006D03E0 (112B, signature not yet established; called as (this, 0x10, count).)
extern void ext_006D03E0(void* self, int32_t a, int32_t b); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::setTailFlagAndNotify
// @class KeyframeTrack
// @summary For count > 0: fetch the element at count-1, optionally touch element at count when below the +0x24 bound, and if its flag nibble equals 8 set/clear bit 0x2000000 from the flag byte and notify via ext_006D03E0(self, 0x10, count).
void fn_006CC740(void* self, int32_t count, uint8_t flag) {
    if (count > 0) {
        void* elem = ext_006CA060(self, count - 1);
        int32_t bound = ext_006CA6A0(self);
        if (count < bound) {
            (void)ext_006CA060(self, count);
        }
        if (ext_006C9C30(elem) == 8u) {
            uint32_t value = flag ? 0x2000000u : 0u;
            ext_006C9D30(elem, value, 0x2000000u);
            ext_006D03E0(self, 0x10, count);
        }
    }
}
} // namespace lift_006CC740

// [0x006CC9E0] sub_006CC9E0 (112 bytes)
namespace lift_006CC9E0 {
// @name KeyframeTrack::setTailFlagAndNotify
// @summary Auto-lifted identical-shape clone of 0x006CC740 (Unknown::setTailFlagAndNotify).
// Known callee 0x006CA060: sub_006CA060 (takes an index, returns the element pointer used as the next `this`).
extern void* ext_006CA060(void* self, int32_t index); // NotifySlot17IfSelfLinkedWrapper
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006C9C30: sub_006C9C30 (Returns the low-nibble flag bits (mask 0x0E) of the dword at this+0x10.)
extern uint32_t ext_006C9C30(void* self); // getLowNibbleFlags10
// Known callee 0x006C9D30: Unknown::setMaskedBitsField10 (Replaces the bits of this+0x10 selected by (arg2 & 0x3000000) with the same bits of arg1; other bits are kept.)
extern void ext_006C9D70(void* self, uint32_t value, uint32_t flags); // KeyframeTrack::mergeMaskedBitsField10
// Known callee 0x006D03E0: sub_006D03E0 (112B, signature not yet established; called as (this, 0x10, count).)
extern void ext_006D03E0(void* self, int32_t a, int32_t b); // KeyframeTrack::updateRangeAndNotify

// @class KeyframeTrack
void fn_006CC9E0(void* self, int32_t count, uint8_t flag) {
    if (count > 0) {
        void* elem = ext_006CA060(self, count - 1);
        int32_t bound = ext_006CA6A0(self);
        if (count < bound) {
            (void)ext_006CA060(self, count);
        }
        if (ext_006C9C30(elem) == 8u) {
            uint32_t value = flag ? 0x20000000u : 0u;
            ext_006C9D70(elem, value, 0x20000000u);
            ext_006D03E0(self, 0x10, count);
        }
    }
}
} // namespace lift_006CC9E0

// [0x006C9340] sub_006C9340 (32 bytes)
namespace lift_006C9340 {
// Known callee 0x006E5150: sub_006E5150 (Auto-lifted identical-shape clone of 0x006C4BB0 (clampInt64PairBounds).)
extern void __stdcall ext_006E5150(int64_t* p, int64_t* q); // CameraExporter::clampInt64PairBounds

// @name CameraExporter::forwardInt64PairToClamp
// @class CameraExporter
// @summary Reads this+0x4c (value unused), then forwards the two stack arguments to 0x006E5150 (stdcall, callee pops 8 bytes).
// @field Unknown +0x4c uint32_t field_0x4c
void fn_006C9340(void* self, int64_t* p, int64_t* q) {
    // Original loads this->field_0x4c into ecx and never uses it; keep the read for fidelity.
    (void)lift_field<uint32_t>(self, 0x4c);
    ext_006E5150(p, q);
}
} // namespace lift_006C9340

// [0x006C3420] sub_006C3420 (48 bytes)
namespace lift_006C3420 {
// Known callee 0x006C78B0: sub_006C78B0 (Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).)
extern void __thiscall ext_006C78B0(void* self, uint8_t value); // SetByteAt1D8
// Known callee 0x00714990: Unknown::SetByteAndForwardIfChild (Stores the byte argument at +0xDD and forwards it to the child at +0xD8 via ext_006C78B0 when that child pointer is non-null.)
extern void __thiscall ext_00714990(void* self, uint8_t value); // SetByteAndForwardIfChild

// @name FBXIO::forwardByteToChild_006C3420
// @class FBXIO
// @summary Forwards a byte to the child at +0x4C8 via SetByteAndForwardIfChild; if no child exists, sets the byte directly on self.
// @field Unknown +0x4C8 void* field_0x4C8
void fn_006C3420(void* self, uint8_t value) {
    void* child = lift_field<void*>(self, 0x4C8);
    if (child != nullptr) {
        ext_00714990(child, value);
    } else {
        ext_006C78B0(self, value);
    }
}
} // namespace lift_006C3420

// [0x006C3F10] sub_006C3F10 (160 bytes)
namespace lift_006C3F10 {
// @name copyPartialDwords_006C3F10
// @summary Copies 0x78 bytes worth of selected 32-bit fields from src to dst, skipping gaps (cdecl, void return).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint32_t field_0x6C
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
void fn_006C3F10(void* dst, const void* src) {
    static constexpr ptrdiff_t kOffsets[] = {
        0x00, 0x04, 0x08, 0x0C, 0x10, 0x14,
        0x20, 0x24, 0x28, 0x2C, 0x30, 0x34,
        0x40, 0x44, 0x48, 0x4C, 0x50, 0x54,
        0x60, 0x64, 0x68, 0x6C, 0x70, 0x74,
    };
    for (ptrdiff_t off : kOffsets) {
        lift_field<uint32_t>(dst, off) = lift_field<uint32_t>(src, off);
    }
}
} // namespace lift_006C3F10

// [0x006C4220]
namespace lift_006C4220 {
// ext_006A73BA = thunk_MSVCR80__CIasin (implemented via std::asin)
// mem_00993800 = 0.999999, mem_009937F8 = 57.29577951308232
// mem_009937F0 = -0.999999, mem_009937E8 = -57.29577951308232

// @name Matrix3x3::toEulerDegrees
// @class Matrix3x3
// @summary Extracts Euler angles (degrees) from a row-major 3x3 double matrix, handling gimbal lock.
// @field Matrix3x3 +0x00 double m00
// @field Matrix3x3 +0x08 double m01
// @field Matrix3x3 +0x10 double m02
// @field Matrix3x3 +0x20 double m10
// @field Matrix3x3 +0x28 double m11
// @field Matrix3x3 +0x30 double m12
// @field Matrix3x3 +0x40 double m20
// @field Matrix3x3 +0x48 double m21
// @field Matrix3x3 +0x50 double m22
extern double* sub_006C4220(double* out, const double* m) {
    const double kRad2Deg = 57.29577951308232;
    if (!(m[2] < 0.999999)) {
        double a = std::atan2(-m[9], -m[8]);
        out[1] = -90.0;
        out[2] = 0.0;
        out[0] = a * kRad2Deg;
        return out;
    }
    if (!(m[2] > -0.999999)) {
        double a = std::atan2(m[4], m[5]);
        out[1] = 90.0;
        out[2] = 0.0;
        out[0] = a * kRad2Deg;
        return out;
    }
    out[0] = std::atan2(m[6], m[10]) * kRad2Deg;
    out[1] = std::asin(m[2]) * -kRad2Deg;
    out[2] = std::atan2(m[1], m[0]) * kRad2Deg;
    return out;
}
} // namespace lift_006C4220

// [0x006C9AB0]
namespace lift_006C9AB0 {
extern void __thiscall ext_0079E5B0(void* self, uint32_t a, uint32_t b); // setPairAt08
extern void __fastcall ext_00789BA0(void* self, int edx_unused, int32_t value); // setField_0x0
extern void __thiscall ext_006C9C40(void* self, uint32_t arg); // KeyframeTrack::applyModeBits10
extern void __thiscall ext_006C9D00(void* self, uint32_t arg); // KeyframeTrack::SetBits0F00
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern uint32_t __thiscall ext_006C9D30(void* self, uint32_t value, uint32_t flags); // KeyframeTrack::setMaskedBitsField10
extern void __thiscall ext_006C9F20(void* self, uint8_t flag); // KeyframeTrack::setBits16to19Field10
extern void __thiscall ext_006C9DA0(void* self, uint32_t arg); // KeyframeTrack::SetFlags0x300000

// @name initParams
// @summary Initializes an object by forwarding 12 stack arguments to base init, field setters, bit-field setters and indexed float params, then clears two flag fields.
extern void __thiscall fn_006C9AB0(void* self, uint32_t a1, uint32_t a2, int32_t a3,
                                       uint32_t a4, uint32_t a5, float a6, float a7,
                                       uint32_t a8, float a9, float a10, float a11,
                                       float a12) {
    ext_0079E5B0(self, a1, a2);
    ext_00789BA0(self, 0, a3);
    ext_006C9C40(self, a4);
    ext_006C9D00(self, a5);
    ext_006C9DF0(self, 0, a6);
    ext_006C9DF0(self, 1, a7);
    ext_006C9D30(self, a8, 0x3000000);
    ext_006C9DF0(self, 2, a9);
    ext_006C9DF0(self, 3, a10);
    ext_006C9DF0(self, 4, a11);
    ext_006C9DF0(self, 5, a12);
    ext_006C9F20(self, 0);
    ext_006C9DA0(self, 0);
}
} // namespace lift_006C9AB0

// [0x006C7940]
namespace lift_006C7940 {
// Callees and globals referenced by the original asm.
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern char mem_00AA8CC4[];

// @name initOrCopyFromChild_006C7940
// @summary Builds a temporary from the child at +0x158 (via its vtable slot 7) or a constant string, initOrCopy's it into out, then destroys the temporary; returns out.
// @field Unknown +0x158 void* field_0x158
void* __thiscall fn_006C7940(void* self, void* out) {
    alignas(8) unsigned char tmp[0x4c];
    ext_006B9D10(tmp);

    void* child = lift_field<void*>(self, 0x158);
    if (child != nullptr) {
        alignas(8) unsigned char tmp2[0x54];
        void** vtbl = *reinterpret_cast<void***>(child);
        auto getter = reinterpret_cast<void* (__thiscall*)(void*, void*)>(vtbl[7]);
        void* value = getter(child, tmp2);
        ext_006B9E60(tmp, value);
        ext_006B9D70(tmp2);
    } else {
        ext_006B9EC0(tmp, mem_00AA8CC4);
    }

    ext_006B9D20(out, tmp);
    ext_006B9D70(tmp);
    return out;
}
} // namespace lift_006C7940

// [0x006CA140]
namespace lift_006CA140 {
// @name ctor_006CA140
// @summary Constructor initializing object fields, two sub-objects, vtable, and scaling a global timer/value.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x1D uint8_t field_0x1D
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C int32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint8_t field_0x58
// @field Unknown +0x68 uint8_t[0x18] sub_0x68
// @field Unknown +0x78 uint8_t[4] field_0x78
// @field Unknown +0x7C void* field_0x7C
// @field Unknown +0x80 uint8_t[0x18] sub_0x80
// @field Unknown +0x90 uint8_t[4] field_0x90
// @field Unknown +0x94 void* field_0x94


void __fastcall ext_006C9A40(void* self);
void __fastcall ext_006CE060(void* self);
void __fastcall ext_006D03D0(void* self);
void __fastcall ext_006D2130(void* self, void* edx, int32_t arg1, int32_t arg2);
void __fastcall ext_006DAE00(void* self, void* edx, double scale);

extern uint8_t mem_00993820[];
extern uint8_t mem_00B5D760[];

extern void* __fastcall fn_006CA140(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x14) = 0;
    lift_field<uint32_t>(base, 0x18) = 0;
    lift_field<uint8_t>(base, 0x1C) = 1;
    lift_field<uint8_t>(base, 0x1D) = 1;
    lift_field<uint32_t>(base, 0x20) = 0;
    lift_field<uint32_t>(base, 0x24) = 0;
    lift_field<uint32_t>(base, 0x28) = 0;
    lift_field<int32_t>(base, 0x2C) = -1;
    lift_field<uint32_t>(base, 0x30) = 1;
    lift_field<uint32_t>(base, 0x34) = 0;
    lift_field<uint32_t>(base, 0x38) = 1;
    lift_field<uint32_t>(base, 0x3C) = 0;
    lift_field<uint32_t>(base, 0x40) = 0;
    lift_field<uint32_t>(base, 0x48) = 0;
    lift_field<uint32_t>(base, 0x4C) = 0;

    uint8_t* sub54 = base + 0x54;
    lift_field<uint32_t>(sub54, 0x00) = 0x200;
    lift_field<uint8_t>(sub54, 0x04) = 0;

    uint8_t* sub68 = base + 0x68;
    ext_006D2130(sub68, nullptr, 0x10, 0x4);
    lift_field<void*>(sub68, 0x14) = sub68 + 0x10;

    uint8_t* sub80 = base + 0x80;
    ext_006D2130(sub80, nullptr, 0x10, 0x4);
    lift_field<void*>(sub80, 0x14) = sub80 + 0x10;

    lift_field<void*>(base, 0x00) = mem_00993820;
    lift_field<uint32_t>(base, 0x08) = 0x3F800000U;
    lift_field<uint32_t>(base, 0x0C) = 0x3F800000U;
    lift_field<uint32_t>(base, 0x10) = 0x3F800000U;
    lift_field<uint32_t>(base, 0x44) = 0;

    ext_006D03D0(base);
    ext_006C9A40(sub54);
    ext_006CE060(base);

    const double scale = std::bit_cast<double>(uint64_t{0x3EE4F8B588E368F1ULL});
    ext_006DAE00(mem_00B5D760, nullptr, scale);

    return self;
}
} // namespace lift_006CA140

// [0x006CD6D0]
namespace lift_006CD6D0 {
// @name secantRootFind
// @summary Secant method root-finder for a callback function over up to 15 iterations.
extern const double mem_00993810; // 1e-06
extern const uint32_t mem_0092A278; // 0x00000000

float sub_006CD6D0(float (*fn)(float, uint32_t, uint32_t, uint32_t),
                   float x0, float x1,
                   uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    float f0 = fn(x0, arg3, arg4, arg5);
    float f1 = fn(x1, arg3, arg4, arg5);

    float x_prev, f_prev, x_curr, f_curr;
    if (std::fabs(f1) > std::fabs(f0)) {
        x_prev = x0;
        f_prev = f1;
        x_curr = x1;
        f_curr = f0;
    } else {
        x_prev = x1;
        f_prev = f0;
        x_curr = x0;
        f_curr = f1;
    }

    for (int i = 1; i <= 15; ++i) {
        float dx = x_curr - x_prev;
        float step = (dx * f_curr) / (f_curr - f_prev);
        f_prev = f_curr;
        x_curr = x_prev;
        float x_next = x_prev + step;
        x_prev = x_next;
        f_curr = fn(x_next, arg3, arg4, arg5);

        double abs_f = std::fabs(static_cast<double>(f_curr));
        if (abs_f < mem_00993810) {
            break;
        }
        if (abs_f == static_cast<double>(mem_0092A278)) {
            break;
        }
    }

    return x_prev;
}
} // namespace lift_006CD6D0

// [0x006C2F50]
namespace lift_006C2F50 {
// @name ObjLoader::SetChild0158
// @class ObjLoader
// @summary Replaces the child pointer at +0x158, detaching the old child and attaching the new one, then updates state flags at +0x160 and +0x164.
// @field Unknown +0x158 void* field_0x158
// @field Child +0x04 void* parent


void* __thiscall ext_006C3070(void* self);
int32_t __thiscall ext_00715550(void* self);
void __thiscall ext_006F52F0(void* self, uint8_t val);
void* __thiscall ext_006C31E0(void* self);
void* __thiscall ext_006C3180(void* self);
void __thiscall ext_006C2F30(void* self, int32_t value);

extern void* __thiscall fn_006C2F50(void* self, void* newChild) {
    void* oldChild = lift_field<void*>(self, 0x158);
    if (newChild == oldChild) {
        return nullptr;
    }

    lift_field<void*>(self, 0x158) = newChild;

    if (oldChild != nullptr) {
        auto vtbl = *reinterpret_cast<void***>(oldChild);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl[3])(oldChild);
    }

    if (newChild != nullptr) {
        void* prevParent = lift_field<void*>(newChild, 0x4);
        if (prevParent != nullptr) {
            fn_006C2F50(prevParent, nullptr);
        }
        void* child = lift_field<void*>(self, 0x158);
        auto vtbl = *reinterpret_cast<void***>(child);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[2])(child, self);
    }

    uint8_t flag = 0;
    if (ext_006C3070(self) != nullptr) {
        int32_t val = ext_00715550(ext_006C3070(self));
        if (val == 2 || ext_00715550(ext_006C3070(self)) == 3) {
            flag = 1;
        }
    }
    ext_006F52F0(self, flag);

    if (ext_006C31E0(self) != nullptr || ext_006C3180(self) != nullptr) {
        ext_006C2F30(self, 0);
        return oldChild;
    }

    if (ext_006C3070(self) != nullptr && ext_00715550(ext_006C3070(self)) == 1) {
        ext_006C2F30(self, 0);
        return oldChild;
    }

    ext_006C2F30(self, 1);
    return oldChild;
}
} // namespace lift_006C2F50

// [0x006CD330]
namespace lift_006CD330 {
// @name setField14AndNotify
// @class KeyframeTrack
// @summary Stores a 32-bit value at +0x14, calls ext_006D03E0(self, 1, -1), and increments the counter at +0x18.
// @field +0x14 uint32_t field_0x14
// @field +0x18 uint32_t field_0x18


extern void __fastcall ext_006D03E0(void* self, void* /*edx*/, uint32_t mask, int32_t value);

extern uint32_t __fastcall fn_006CD330(void* self, void* /*edx*/, uint32_t value) {
    lift_field<uint32_t>(self, 0x14) = value;
    ext_006D03E0(self, nullptr, 1, -1);
    uint32_t next_count = lift_field<uint32_t>(self, 0x18) + 1;
    lift_field<uint32_t>(self, 0x18) = next_count;
    return next_count;
}
} // namespace lift_006CD330

// [0x006CCA50]
namespace lift_006CCA50 {
extern int32_t ext_006CA6A0(void* self); // getField_0x24
extern void* ext_006CA060(void* self, int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t ext_006C9C30(void* self); // getLowNibbleFlags10
extern void ext_006C9D70(void* self, uint32_t value, uint32_t maskSource); // KeyframeTrack::mergeMaskedBitsField10
extern void ext_006D03E0(void* self, uint32_t mask, int32_t value); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::setSlotFlag28IfMode8
// @class KeyframeTrack
// @summary If index is below count-1 and the slot's flag nibble equals 8, sets/clears bit 0x10000000 and notifies.
extern void sub_006CCA50(void* self, int32_t index, uint8_t flag) {
    int32_t count = ext_006CA6A0(self);
    if (index < count - 1) {
        void* slot = ext_006CA060(self, index);
        if (ext_006C9C30(slot) == 8) {
            uint32_t v = flag ? 0x10000000u : 0u;
            ext_006C9D70(slot, v, 0x10000000u);
            ext_006D03E0(self, 0x10, index);
        }
    }
}
} // namespace lift_006CCA50

// [0x006CCB30]
namespace lift_006CCB30 {
extern void* __stdcall ext_006CA060(int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern void __thiscall ext_006C9D70(void* self, uint32_t value, uint32_t maskSource); // KeyframeTrack::mergeMaskedBitsField10
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::applyCountWithSlotFlag5
// @class KeyframeTrack
// @summary For count > 0, looks up slot count-1, and if its flag bits equal 8 sets bits 28-29 and param 5; then forwards (0x10, count) to sub_006D03E0.
extern void __thiscall sub_006CCB30(void* self, int32_t count, float value) {
    if (count > 0) {
        void* slot = ext_006CA060(count - 1);
        if (ext_006C9C30(slot) == 8) {
            ext_006C9D70(slot, 0x20000000, 0x20000000);
            ext_006C9DF0(slot, 5, value);
        }
        ext_006D03E0(self, 0x10, count);
    }
}
} // namespace lift_006CCB30

// [0x006CCB90]
namespace lift_006CCB90 {
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA060(void* self, int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __thiscall ext_006C9D70(void* self, uint32_t value, uint32_t maskSource); // KeyframeTrack::mergeMaskedBitsField10
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern void __thiscall ext_006D03E0(void* self, int32_t a, int32_t b); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::setSlotParam4IfFlagged
// @class KeyframeTrack
// @summary Sets param 4 on a slot when its flag nibble is 8, then notifies via ext_006D03E0.
void __thiscall sub_006CCB90(void* self, int32_t index, float value)
{
    int32_t count = ext_006CA6A0(self) - 1;
    if (index < count) {
        void* slot = ext_006CA060(self, index);
        if (ext_006C9C30(slot) == 8) {
            ext_006C9D70(slot, 0x10000000, 0x10000000);
            ext_006C9DF0(slot, 4, value);
        }
        ext_006D03E0(self, 0x10, index);
    }
}
} // namespace lift_006CCB90

// [0x006CA2F0]
namespace lift_006CA2F0 {
// @name KeyframeTrack::clear
// @class KeyframeTrack
// @summary Clears a paged block array by freeing all allocated 0x400-byte blocks and the page table, resetting state fields, and notifying the embedded RangeTracker.
// @field self +0x20 void** blockTable
// @field self +0x24 uint32_t count
// @field self +0x28 int32_t capacity
// @field self +0x2c int32_t field_0x2c
// @field self +0x48 int32_t field_0x48
// @field self +0x4c int32_t field_0x4c


extern void ext_006CA090(void* block, uint32_t size); // FreeTrackedBlock_006CA090
extern void __fastcall ext_006D03E0(void* self, void* /*edx*/, uint32_t mask, int32_t value);

extern void __fastcall fn_006CA2F0(void* self, void* /*edx*/) {
    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = 0x7fffffff;

    if (lift_field<void**>(self, 0x20) != nullptr) {
        int32_t cap = lift_field<int32_t>(self, 0x28);
        int32_t numBlocks = cap / 25;
        for (int32_t i = numBlocks - 1; i >= 0; --i) {
            void** table = lift_field<void**>(self, 0x20);
            void* block = table[i];
            if (block != nullptr) {
                ext_006CA090(block, 0x400);
                lift_field<void**>(self, 0x20)[i] = nullptr;
            }
        }

        int32_t tableChunks = (lift_field<int32_t>(self, 0x28) + 0x63f) / 1600;
        uint32_t tableSize = static_cast<uint32_t>(tableChunks) << 8;
        ext_006CA090(lift_field<void*>(self, 0x20), tableSize);
    }

    lift_field<void*>(self, 0x20) = nullptr;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<int32_t>(self, 0x28) = 0;
    lift_field<int32_t>(self, 0x2c) = -1;

    ext_006D03E0(self, nullptr, 0x10, -1);
}
} // namespace lift_006CA2F0

// [0x006CC310]
namespace lift_006CC310 {
// @name KeyframeTrack::setParameter
// @class KeyframeTrack
// @summary Updates an element's parameter at index and notifies listeners if index is in range.
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c


int32_t __thiscall ext_006CA6A0(void* self);
void* __thiscall ext_006CA060(void* self, int32_t index);
uint32_t __thiscall ext_006C9C30(void* self);
uint32_t __thiscall ext_006C9CD0(void* self);
void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value);
void* __cdecl ext_00722DC0(double* out, double* in, void* src, int32_t index);
void __thiscall ext_006C9DF0(void* self, int32_t index, float value);

extern void __thiscall fn_006CC310(void* self, int32_t index, float value) {
    int32_t count = ext_006CA6A0(self);
    if (index >= count - 1) {
        return;
    }

    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = 0x7fffffff;

    void* elem = ext_006CA060(self, index);
    if (ext_006C9C30(elem) == 8) {
        uint32_t flags = ext_006C9CD0(elem);
        if (flags == 0x100 || flags == 0x900) {
            double out_val = 0.0;
            double in_val = static_cast<double>(value);
            ext_00722DC0(&out_val, &in_val, self, index);
            ext_006C9DF0(elem, 0, static_cast<float>(out_val));
        } else if (flags == 0x400 || flags == 0xc00) {
            ext_006C9DF0(elem, 0, value);
        }
    }

    ext_006D03E0(self, 0x10, index);
}
} // namespace lift_006CC310

// [0x006CA250]
namespace lift_006CA250 {
extern const uint32_t mem_00993820;
extern void __thiscall ext_006CA2F0(void* self); // KeyframeTrack::clear
extern void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value); // KeyframeTrack::updateRangeAndNotify
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name destroy_006CA250
// @summary Destructor that sets the vtable, clears the paged block array, updates the RangeTracker, and destroys two member subobjects.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x1D uint8_t field_0x1D
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x80 void* field_0x80
void __thiscall sub_006CA250(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    lift_field<const void*>(self, 0x00) = &mem_00993820;
    ext_006CA2F0(self);
    lift_field<uint8_t>(self, 0x1C) = 1;
    lift_field<uint8_t>(self, 0x1D) = 1;
    ext_006D03E0(self, 0x200, -1);
    ext_006D2160(base + 0x80);
    ext_006D2160(base + 0x68);
}
} // namespace lift_006CA250

// [0x006C4340]
namespace lift_006C4340 {
extern double mem_00993808; // 0.01745329252

// @name eulerDegreesToMatrix34
// @summary Converts X, Y, Z Euler angles in degrees into a 3x4 double rotation matrix
// @field Matrix34 +0x00 double m00
// @field Matrix34 +0x08 double m01
// @field Matrix34 +0x10 double m02
// @field Matrix34 +0x20 double m10
// @field Matrix34 +0x28 double m11
// @field Matrix34 +0x30 double m12
// @field Matrix34 +0x40 double m20
// @field Matrix34 +0x48 double m21
// @field Matrix34 +0x50 double m22
void __cdecl sub_006C4340(void* out, double angleX, double angleY, double angleZ) {
    double radX = angleX * mem_00993808;
    double cosX = std::cos(radX);
    double sinX = std::sin(radX);

    double radY = angleY * mem_00993808;
    double cosY = std::cos(radY);
    double sinY = std::sin(radY);

    double radZ = angleZ * mem_00993808;
    double cosZ = std::cos(radZ);
    double sinZ = std::sin(radZ);

    double sinY_sinX = sinY * sinX;
    double sinY_cosX = sinY * cosX;

    lift_field<double>(out, 0x00) = cosZ * cosY;
    lift_field<double>(out, 0x08) = sinZ * cosY;
    lift_field<double>(out, 0x10) = -sinY;

    lift_field<double>(out, 0x20) = sinY_sinX * cosZ - sinZ * cosX;
    lift_field<double>(out, 0x28) = sinY_sinX * sinZ + cosZ * cosX;
    lift_field<double>(out, 0x30) = cosY * sinX;

    lift_field<double>(out, 0x40) = sinY_cosX * cosZ + sinZ * sinX;
    lift_field<double>(out, 0x48) = sinY_cosX * sinZ - cosZ * sinX;
    lift_field<double>(out, 0x50) = cosY * cosX;
}
} // namespace lift_006C4340

// [0x006CA6D0]
namespace lift_006CA6D0 {
// @name KeyframeTrack::setEntryChecked
// @class KeyframeTrack
// @summary Validates ordering of a 64-bit key against adjacent entries, copies entry fields at index, and notifies range tracker.
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c


DWORD* __thiscall ext_006C9F00(void* self, DWORD* out);
void* __thiscall ext_006CA060(void* self, int32_t index);
void* __thiscall ext_006CA020(void* self, int32_t index);
void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value);

int32_t __thiscall fn_006CA6D0(void* self, int32_t index, const void* src) {
    uint32_t src_pair[2] = {};
    ext_006C9F00(const_cast<void*>(src), src_pair);
    int64_t src_key = static_cast<int64_t>(
        (static_cast<uint64_t>(src_pair[1]) << 32) | src_pair[0]);

    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4C) = 0x7FFFFFFF;

    if (index > 0) {
        uint32_t adj_pair[2] = {};
        void* adj_obj = ext_006CA060(self, index - 1);
        DWORD* prev = ext_006C9F00(adj_obj, adj_pair);
        int64_t prev_key = static_cast<int64_t>(
            (static_cast<uint64_t>(prev[1]) << 32) | prev[0]);
        if (src_key <= prev_key) {
            return 1;
        }
    }

    int32_t count = lift_field<int32_t>(self, 0x24);
    if (index < count - 1) {
        uint32_t adj_pair[2] = {};
        void* adj_obj = ext_006CA060(self, index + 1);
        DWORD* next = ext_006C9F00(adj_obj, adj_pair);
        int64_t next_key = static_cast<int64_t>(
            (static_cast<uint64_t>(next[1]) << 32) | next[0]);
        if (src_key >= next_key) {
            return 1;
        }
    }

    void* dst = ext_006CA020(self, index);
    lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(src, 0x00);
    lift_field<uint32_t>(dst, 0x08) = lift_field<uint32_t>(src, 0x08);
    lift_field<uint32_t>(dst, 0x0C) = lift_field<uint32_t>(src, 0x0C);
    lift_field<uint32_t>(dst, 0x10) = lift_field<uint32_t>(src, 0x10);
    for (int i = 0; i < 4; ++i) {
        lift_field<uint32_t>(dst, 0x14 + i * 4) = lift_field<uint32_t>(src, 0x14 + i * 4);
    }

    ext_006D03E0(self, 0x10, index);
    return 0;
}
} // namespace lift_006CA6D0

// [0x006C4440]
namespace lift_006C4440 {
extern double mem_00993808; // 0.01745329252

// @name eulerVecDegreesToMatrix34
// @summary Converts a 3-element X, Y, Z Euler angle vector in degrees into a 3x4 double rotation matrix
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
void __cdecl sub_006C4440(void* out, const void* angles) {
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

    lift_field<double>(out, 0x00) = cosZ * cosY;
    lift_field<double>(out, 0x08) = sinZ * cosY;
    lift_field<double>(out, 0x10) = -sinY;

    lift_field<double>(out, 0x20) = sinY_sinX * cosZ - sinZ * cosX;
    lift_field<double>(out, 0x28) = sinY_sinX * sinZ + cosZ * cosX;
    lift_field<double>(out, 0x30) = cosY * sinX;

    lift_field<double>(out, 0x40) = sinY_cosX * cosZ + sinZ * sinX;
    lift_field<double>(out, 0x48) = sinY_cosX * sinZ - cosZ * sinX;
    lift_field<double>(out, 0x50) = cosY * cosX;
}
} // namespace lift_006C4440

// [0x006CC4F0]
namespace lift_006CC4F0 {
// @name KeyframeTrack::setParameter
// @class KeyframeTrack
// @summary Updates an element's parameter at index (with optional pair computation) and notifies listeners.
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c


int32_t __thiscall ext_006CA6A0(void* self);
void* __thiscall ext_006CA060(void* self, int32_t index);
uint32_t __thiscall ext_006C9C30(void* self);
uint32_t __thiscall ext_006C9CD0(void* self);
void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value);
void* __cdecl ext_00722D60(double* out, double* in, void* src, int32_t index);
void __thiscall ext_006C9DF0(void* self, int32_t index, float value);

extern void __thiscall fn_006CC4F0(void* self, int32_t index, float value) {
    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = 0x7fffffff;

    int32_t count = ext_006CA6A0(self);
    if (index < count - 1) {
        void* elem = ext_006CA060(self, index);
        if (ext_006C9C30(elem) == 8) {
            uint32_t flags = ext_006C9CD0(elem);
            if (flags == 0x100 || flags == 0x900) {
                ext_006C9DF0(elem, 0, value);
            } else if (flags == 0x400 || flags == 0xc00) {
                double out_val = 0.0;
                double in_val = static_cast<double>(value);
                ext_00722D60(&out_val, &in_val, self, index);
                ext_006C9DF0(elem, 0, static_cast<float>(out_val));
            }
        }
    } else if (index == ext_006CA6A0(self) - 1) {
        void* elem = ext_006CA060(self, index);
        if (ext_006C9C30(elem) == 8) {
            uint32_t flags = ext_006C9CD0(elem);
            if (flags == 0x100 || flags == 0x900) {
                ext_006C9DF0(elem, 0, value);
            }
        }
    }

    ext_006D03E0(self, 0x10, index);
}
} // namespace lift_006CC4F0

// [0x006CC3E0] sub_006CC3E0 (272 bytes)
namespace lift_006CC3E0 {
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006CC8F0: Unknown::setSlotParam2IfFlagged (Sets param 2 on a slot when its flag nibble is 8, then notifies via ext_006D03E0.)
extern void ext_006CC8F0(void* self, int32_t index, float value); // KeyframeTrack::setSlotParam2IfFlagged
// Known callee 0x006CC7B0: Unknown::setSlotFlag24IfMode8 (If index is below count-1 and the slot's flag nibble equals 8, sets/clears bit 0x1000000 and notifies.)
extern void ext_006CC7B0(void* self, int32_t index, uint32_t flag); // KeyframeTrack::setSlotFlag24IfMode8
// Known callee 0x006CCB90: Unknown::setSlotParam4IfFlagged (Sets param 4 on a slot when its flag nibble is 8, then notifies via ext_006D03E0.)
extern void ext_006CCB90(void* self, int32_t index, float value); // KeyframeTrack::setSlotParam4IfFlagged
// Known callee 0x006CCA50: Unknown::setSlotFlag28IfMode8 (If index is below count-1 and the slot's flag nibble equals 8, sets/clears bit 0x10000000 and notifies.)
extern void ext_006CCA50(void* self, int32_t index, uint32_t flag); // KeyframeTrack::setSlotFlag28IfMode8
// Known callee 0x006CA6B0: CopyTenDwordsFromResolved (Resolve a source block via ext_006CA060(arg2), then copy 10 dwords (40 bytes) into arg1 (stdcall, ret 8).)
extern void* ext_006CA6B0(void* self, void* dst, int32_t index); // CopyTenDwordsFromResolved
// Known callee 0x006C9C30: sub_006C9C30 (Returns the low-nibble flag bits (mask 0x0E) of the dword at this+0x10.)
extern uint32_t ext_006C9C30(void* self); // getLowNibbleFlags10
// Known callee 0x006C9CD0: Unknown::GetFlagsMask0F00 (Returns the 0x0F00 bit-field of the dword at this+0x10.)
extern uint32_t ext_006C9CD0(void* self); // GetFlagsMask0F00
// Known callee 0x006CC4F0: sub_006CC4F0 (Updates an element's parameter at index (with optional pair computation) and notifies listeners.)
extern void ext_006CC4F0(void* self, int32_t index, float value); // KeyframeTrack::setParameter
// Known callee 0x006CC310: sub_006CC310 (Updates an element's parameter at index and notifies listeners if index is in range.)
extern void ext_006CC310(void* self, int32_t index, float value); // KeyframeTrack::setParameter
// Known callee 0x006CA060: sub_006CA060 (Auto-lifted identical-shape clone of 0x00707980 (Unknown::NotifySlot17IfSelfLinkedWrapper).)
extern void* ext_006CA060(void* self, int32_t index, uint32_t zero, float value); // NotifySlot17IfSelfLinkedWrapper
// Known callee 0x006C9DF0: sub_006C9DF0 (Sets a float or scaled 16-bit integer parameter by index, clamping indices 2 and 3.)
extern void ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol

// @name KeyframeTrack::updateSlotParamsAndNotify
// @class KeyframeTrack
// @summary Applies the parameter/flag setters to a slot (index-gated), then notifies via CC310/CC4F0 or CA060/C9DF0 depending on the slot's flag nibble.
// (no direct field accesses in this function; all state is read/written through the callees above)
void fn_006CC3E0(void* self, int32_t index, float arg2, float arg3, uint32_t arg4,
                 float arg5, uint32_t arg6, float arg7) {
    uint32_t local[10];  // 40-byte block filled by ext_006CA6B0

    if (index < ext_006CA6A0(self) - 1) {
        ext_006CC8F0(self, index, arg3);
        ext_006CC7B0(self, index, arg4);
        ext_006CCB90(self, index, arg5);
        ext_006CCA50(self, index, arg6);

        void* blk = ext_006CA6B0(self, local, index);
        if (ext_006C9C30(blk) == 8) {
            blk = ext_006CA6B0(self, local, index);
            if (ext_006C9CD0(blk) & 0x100u) {
                ext_006CC4F0(self, index, arg7);
                return;
            }
        }
        ext_006CC310(self, index, arg2);
        return;
    }

    // Last slot (index >= count - 1)
    if (index != ext_006CA6A0(self) - 1) {
        return;
    }

    void* blk = ext_006CA6B0(self, local, index);
    if (ext_006C9C30(blk) != 8) {
        return;
    }

    blk = ext_006CA6B0(self, local, index);
    if (!(ext_006C9CD0(blk) & 0x100u)) {
        return;
    }

    void* target = ext_006CA060(self, index, 0u, arg7);
    ext_006C9DF0(target, index, arg7);
}
} // namespace lift_006CC3E0

// [0x006CA570] sub_006CA570 (304 bytes)
namespace lift_006CA570 {
// Known callee 0x006CA0C0: AllocZeroedAndAdvanceTotal (Adds n to the global running total at mem_00B5D768, then returns calloc(n, 1).)
extern void* ext_006CA0C0(int32_t n); // AllocZeroedAndAdvanceTotal
// Known callee 0x006CA090: FreeTrackedBlock_006CA090 (Frees a heap block, subtracting its size from the global counter when the pointer is non-null.)
extern void ext_006CA090(void* block, uint32_t size); // FreeTrackedBlock_006CA090

// @name KeyframeTrack::reserveChunkedElems_006CA570
// @class KeyframeTrack
// @summary Grows a chunk-pointer table (capacity in 1600-element steps, 25 elements per 1024-byte chunk) to hold n elements, copying and freeing the old table on growth.
// @field Unknown +0x20 void** chunkTable
// @field Unknown +0x28 int32_t capacity
// @field Unknown +0x2c int32_t chunkCount
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c
void __thiscall fn_006CA570(void* self, int32_t n) {
    void**& chunkTable = lift_field<void**>(self, 0x20);
    int32_t& capacity = lift_field<int32_t>(self, 0x28);
    int32_t& chunkCount = lift_field<int32_t>(self, 0x2c);

    if (n > capacity) {
        // New table: ceil(n / 1600) blocks of 256 bytes, zero-filled.
        int32_t newBytes = ((n + 1599) / 1600) * 256;
        uint8_t* newTable = static_cast<uint8_t*>(ext_006CA0C0(newBytes));
        std::memset(newTable, 0, static_cast<size_t>(newBytes));

        void** oldTable = chunkTable;
        if (oldTable != nullptr && capacity != 0) {
            // Copy the old table's (capacity / 25) pointer slots into the new table.
            int32_t oldCopyBytes = (capacity / 25) * 4;
            std::memcpy(newTable, oldTable, static_cast<size_t>(oldCopyBytes));
            chunkTable = reinterpret_cast<void**>(newTable);
            // Free the old table, sized from the old capacity.
            uint32_t oldBytes = static_cast<uint32_t>(((capacity + 1599) / 1600) * 256);
            ext_006CA090(static_cast<void*>(oldTable), oldBytes);
        } else {
            chunkTable = reinterpret_cast<void**>(newTable);
        }
        // capacity = blocks * 64 slots * 25 elements per slot
        capacity = (newBytes / 4) * 25;
    }

    if (chunkTable != nullptr) {
        int32_t target = (n - 1) / 25;
        for (int32_t i = chunkCount + 1; i <= target; ++i) {
            chunkTable[i] = ext_006CA0C0(1024);
            chunkCount = i;
        }
    }

    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = 0x7fffffff;
}
} // namespace lift_006CA570

// [0x006CA500] sub_006CA500 (32 bytes)
namespace lift_006CA500 {
// Known callee 0x006D0370: sub_006D0370 (Sets enabled state at +0x1C and, when enabling with positive count at +0x64, invokes callbacks in +0x78 with +0x90 args and calls sub_006D03D0.)
extern uint32_t ext_006D0370(void* self, uint8_t flag); // KeyframeTrack::call_thisAdjustor_0x54
// Known callee 0x006CA570: Unknown::reserveChunkedElems_006CA570 (Grows a chunk-pointer table (capacity in 1600-element steps, 25 elements per 1024-byte chunk) to hold n elements, copying and freeing the old table on growth.)
extern void ext_006CA570(void* self, int32_t n); // KeyframeTrack::reserveChunkedElems_006CA570

// @name disableAndReserveElems_006CA500
// @summary Clears the enabled flag via 0x006D0370 (flag 0), then grows the chunk table to hold n elements via 0x006CA570.
void fn_006CA500(void* self, int32_t n) {
    ext_006D0370(self, 0);
    ext_006CA570(self, n);
}
} // namespace lift_006CA500

// [0x006CAE80]
namespace lift_006CAE80 {
extern void ext_006CA570(void* self, int32_t n); // KeyframeTrack::reserveChunkedElems_006CA570
extern void* ext_006CA020(void* self, int32_t n, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // getEntryPtr
extern void ext_006C9AB0(void* self, uint32_t a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5, float a6, float a7, uint32_t a8); // initParams

// @name FbxImporter::appendEntry_006CAE80
// @class FbxImporter
// @summary Increments the element count at +0x24, grows the chunk table, initializes the new entry slot and returns the previous count.
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x24 int32_t count
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4C int32_t field_0x4C
int32_t fn_006CAE80(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    int32_t oldCount = lift_field<int32_t>(self, 0x24);
    ext_006CA570(self, oldCount + 1);

    int32_t count = lift_field<int32_t>(self, 0x24);
    lift_field<int32_t>(self, 0x24) = count + 1;

    void* entry = ext_006CA020(self, oldCount, a1, a2, a3, 8);
    ext_006C9AB0(entry, 0x100, 0, 0, 0, 0x3eaaaaab, 0.33333334f, 0.0f, 0);

    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4C) = 0x7fffffff;
    lift_field<int32_t>(self, 0x18) = lift_field<int32_t>(self, 0x18) + 1;

    return oldCount;
}
} // namespace lift_006CAE80

// [0x006CE720] sub_006CE720 (224 bytes)
namespace lift_006CE720 {
// Known callee 0x006CA2F0: sub_006CA2F0 (Clears a paged block array by freeing all allocated 0x400-byte blocks and the page table, resetting state fields, and notifying the embedded RangeTracker.)
extern void ext_006CA2F0(void* self, void* edx); // KeyframeTrack::clear
// Known callee 0x006CA500: Unknown::disableAndReserveElems_006CA500 (Clears the enabled flag via 0x006D0370 (flag 0), then grows the chunk table to hold n elements via 0x006CA570.)
extern void ext_006CA500(void* self, int32_t n); // disableAndReserveElems_006CA500
// Known callee 0x006CA540: Unknown::setValueAndEnable (Resets two range fields to sentinel values, bumps the counter at +0x18, stores the stack argument at +0x24, then calls ext_006D0370 with flag 1 and returns its result.)
extern uint32_t ext_006CA540(void* self, uint32_t value); // setValueAndEnable
// Known callee 0x006D03E0: sub_006D03E0 (Updates an embedded RangeTracker at +0x54, increments counters at +0x18, and invokes registered callbacks if enabled.)
extern void ext_006D03E0(void* self, void* edx, uint32_t mask, int32_t value); // KeyframeTrack::updateRangeAndNotify

// @name KeyframeTrack::copyStateFrom_006CE720
// @class KeyframeTrack
// @summary Copies state from a source object into self; when flag is set, also deep-copies the chunk table (256-dword chunks) and re-initialises the range state, otherwise clears self first. Bumps the counter at +0x18 and notifies the RangeTracker at +0x54.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
//
// Calling convention: __fastcall, self in ecx, (src, flag) on the stack (ret 8).
// Source-side offsets read: +0x08..+0x10, +0x14, +0x20 (chunk table), +0x24 (count),
// +0x30..+0x3C, +0x40, +0x48, +0x4C, +0x50.
void fn_006CE720(void* self, void* /*edx*/, void* src, uint32_t flag) {
    const bool clearFirst = (static_cast<uint8_t>(flag) == 0);
    if (clearFirst) {
        ext_006CA2F0(self, nullptr);
    }

    lift_field<uint32_t>(self, 0x14) = lift_field<uint32_t>(src, 0x14);

    if (static_cast<uint8_t>(flag) != 0) {
        const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(src, 0x24));
        ext_006CA500(self, n);

        if (n != 0) {
            // Number of 0x400-byte chunks to copy: last index = (n - 1) / 100 (signed).
            const int32_t last = (n - 1) / 100;
            if (last >= 0) {
                const auto* srcTable = reinterpret_cast<const uint32_t*>(
                    static_cast<uintptr_t>(lift_field<uint32_t>(src, 0x20)));
                const auto* dstTable = reinterpret_cast<const uint32_t*>(
                    static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x20)));
                for (int32_t k = 0; k <= last; ++k) {
                    const auto* srcChunk = reinterpret_cast<const uint32_t*>(
                        static_cast<uintptr_t>(srcTable[k]));
                    auto* dstChunk = reinterpret_cast<uint32_t*>(
                        static_cast<uintptr_t>(dstTable[k]));
                    std::memcpy(dstChunk, srcChunk, 0x100 * sizeof(uint32_t));
                }
            }
        }

        ext_006CA540(self, lift_field<uint32_t>(src, 0x24));
    }

    // Copy the 3-dword block at +0x08..+0x10.
    lift_field<uint32_t>(self, 0x08) = lift_field<uint32_t>(src, 0x08);
    lift_field<uint32_t>(self, 0x0C) = lift_field<uint32_t>(src, 0x0C);
    lift_field<uint32_t>(self, 0x10) = lift_field<uint32_t>(src, 0x10);

    lift_field<uint32_t>(self, 0x40) = lift_field<uint32_t>(src, 0x40);
    lift_field<uint32_t>(self, 0x48) = lift_field<uint32_t>(src, 0x48);
    lift_field<uint32_t>(self, 0x4C) = lift_field<uint32_t>(src, 0x4C);
    lift_field<uint32_t>(self, 0x50) = lift_field<uint32_t>(src, 0x50);
    lift_field<uint32_t>(self, 0x30) = lift_field<uint32_t>(src, 0x30);
    lift_field<uint32_t>(self, 0x34) = lift_field<uint32_t>(src, 0x34);
    lift_field<uint32_t>(self, 0x38) = lift_field<uint32_t>(src, 0x38);

    lift_field<uint32_t>(self, 0x18) = lift_field<uint32_t>(self, 0x18) + 1u;
    lift_field<uint32_t>(self, 0x3C) = lift_field<uint32_t>(src, 0x3C);

    ext_006D03E0(self, nullptr, 0x10u, -1);
}
} // namespace lift_006CE720

// [0x006CE800] sub_006CE800 (176 bytes)
namespace lift_006CE800 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// MFC80 operator new thunk (cdecl, size in bytes).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006CA140: Unknown::ctor_006CA140 (Constructor initializing object fields, two sub-objects, vtable, and scaling a global timer/value.)
// Constructor: fastcall, ecx = object, returns self.
extern void* __fastcall ext_006CA140(void* self); // ctor_006CA140
// Known callee 0x006CE720: Unknown::copyStateFrom_006CE720 (Copies state from a source object into self; when flag is set, also deep-copies the chunk table (256-dword chunks) and re-initialises the range state, otherwise clears self first. Bumps the counter at +0x18 and notifies the RangeTracker at +0x54.)
// thiscall-style: ecx = self, two stack arguments (src, flag); callee pops.
extern void ext_006CE720(void* self, void* edx, void* src, uint32_t flag); // KeyframeTrack::copyStateFrom_006CE720

// @name cloneState_006CE800
// @summary Allocates a 0x98-byte object, constructs it, and copies state from self into it (full deep copy via copyStateFrom when the four range arguments match the full-range sentinel, otherwise a field-by-field copy); returns the new object.
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0x50 uint32_t field_0x50
void* __fastcall fn_006CE800(void* self, void* /*edx*/, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    void* mem = ext_006A5C62(0x98);
    void* obj = nullptr;
    if (mem != nullptr) {
        obj = ext_006CA140(mem);
    }

    if (arg1 == 1 && arg2 == 0x80000000u && arg3 == 0xFFFFFFFFu && arg4 == 0x7FFFFFFFu) {
        ext_006CE720(obj, nullptr, self, 1);
    } else {
        lift_field<uint32_t>(obj, 0x14) = lift_field<uint32_t>(self, 0x14);
        lift_field<uint32_t>(obj, 0x40) = lift_field<uint32_t>(self, 0x40);
        lift_field<uint32_t>(obj, 0x48) = lift_field<uint32_t>(self, 0x48);
        lift_field<uint32_t>(obj, 0x4c) = lift_field<uint32_t>(self, 0x4c);
        lift_field<uint32_t>(obj, 0x50) = lift_field<uint32_t>(self, 0x50);
        lift_field<uint32_t>(obj, 0x18) = lift_field<uint32_t>(self, 0x18);
    }
    return obj;
}
} // namespace lift_006CE800

// [0x006C25E0] sub_006C25E0 (320 bytes)
namespace lift_006C25E0 {
// Known callee 0x006D23B0: Fill8DwordsReturnSelf (thiscall; copies eight 32-bit stack args into the buffer at self and returns self).
extern uint32_t* __thiscall ext_006D23B0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                             uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
// Known callee 0x007873F0: sub_007873F0 (thiscall, one stack arg, returns eax used as next arg).
extern void* __thiscall ext_007873F0(void* self, void* arg); // copy8Ints
// Known callee 0x006D80A0: sub_006D80A0 (empty thiscall; used as temp-object destructor thunk).
extern void __thiscall ext_006D80A0(void* self); // noop

// @name initSubobjects_006C25E0
// @summary Fills two 0x20-byte temporaries with constant words, chains sub-objects at +0x20..+0x140 through sub_007873F0, clears the flags at +0x160/+0x164/+0x1e8, sets +0x1ec to 1, and destroys the temporaries.
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x80 uint8_t field_0x80
// @field Unknown +0xA0 uint8_t field_0xA0
// @field Unknown +0xC0 uint8_t field_0xC0
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x140 uint8_t field_0x140
// @field Unknown +0x160 int32_t field_0x160
// @field Unknown +0x164 uint8_t field_0x164
// @field Unknown +0x1e8 uint8_t field_0x1e8
// @field Unknown +0x1ec int32_t field_0x1ec
void fn_006C25E0(void* self) {
    constexpr uint32_t kOneHi = 0x3ff00000u;

    // Two 32-byte temporaries filled through Fill8DwordsReturnSelf.
    uint32_t buf1[8] = {};
    uint32_t buf2[8] = {};

    ext_006D23B0(buf1, 0, 0, 0, 0, 0, 0, 0, kOneHi);
    ext_006D23B0(buf2, 0, kOneHi, 0, kOneHi, 0, kOneHi, 0, kOneHi);

    // Sub-object chain. Each call's result feeds the next call where the asm pushed eax.
    void* r1 = ext_007873F0(static_cast<uint8_t*>(self) + 0x60, buf1);
    void* r2 = ext_007873F0(static_cast<uint8_t*>(self) + 0x20, r1);
    ext_007873F0(self, r2);

    void* r4 = ext_007873F0(static_cast<uint8_t*>(self) + 0xC0, buf1);
    void* r5 = ext_007873F0(static_cast<uint8_t*>(self) + 0xA0, r4);
    ext_007873F0(static_cast<uint8_t*>(self) + 0x80, r5);

    void* r7 = ext_007873F0(static_cast<uint8_t*>(self) + 0x40, buf1);
    ext_007873F0(static_cast<uint8_t*>(self) + 0xE0, r7);

    void* r9 = ext_007873F0(static_cast<uint8_t*>(self) + 0x120, buf1);
    ext_007873F0(static_cast<uint8_t*>(self) + 0x100, r9);

    ext_007873F0(static_cast<uint8_t*>(self) + 0x140, buf2);

    // Flag / state initialisation.
    lift_field<int32_t>(self, 0x160) = 0;
    lift_field<uint8_t>(self, 0x164) = 0;
    lift_field<uint8_t>(self, 0x1e8) = 0;
    lift_field<int32_t>(self, 0x1ec) = 1;

    // Destroy temporaries (buf2 first, then buf1), matching the asm order.
    ext_006D80A0(buf2);
    ext_006D80A0(buf1);
}
} // namespace lift_006C25E0

// [0x006C7A10]
namespace lift_006C7A10 {
// @name buildItemsIntoOut_006C7A10
// @summary Builds a temporary item list (from this->+0x158 virtual source or a fallback string ctor), constructs out_obj from it via ext_006E72D0, then frees both temporary item lists.
// @field Unknown +0x158 void* source

extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __thiscall ext_006E7390(void* self, uint32_t arg1); // FbxExporter::ForwardArgToCalleeReturnThis
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);

extern void* __thiscall fn_006C7A10(void* self, void* out_obj) {
    alignas(4) uint8_t local_obj[0x20]{};
    alignas(4) uint8_t items_obj[0x20]{};

    ext_006E72A0(local_obj);

    uint8_t* source = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x158);
    if (source != nullptr) {
        uint32_t* src_vtable = *reinterpret_cast<uint32_t**>(source);
        using VfnOut = uint32_t(__thiscall*)(void*, void*);
        uint32_t v = reinterpret_cast<VfnOut>(src_vtable[8])(source, items_obj);

        ext_006E7390(local_obj, v);

        *reinterpret_cast<uint32_t*>(items_obj) = 0x00993CE0u;

        for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(items_obj + 0x04); ++i) {
            void** items = *reinterpret_cast<void***>(items_obj + 0x14);
            void* item = items[i];
            if (item != nullptr) {
                ext_006B9D70(item);
                ext_006A5C5C(item);
            }
        }

        ext_006D2250(items_obj + 0x04);
        ext_006D2160(items_obj + 0x04);
    } else {
        uint32_t* lo_vtable = *reinterpret_cast<uint32_t**>(local_obj);
        uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
        using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
        reinterpret_cast<Vfn2>(lo_vtable[2])(local_obj, arg_val, 0x00AA8CC4u, 0u);
    }

    ext_006E72D0(out_obj, nullptr, local_obj);

    *reinterpret_cast<uint32_t*>(local_obj) = 0x00993CE0u;

    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(local_obj + 0x04); ++i) {
        void** items = *reinterpret_cast<void***>(local_obj + 0x14);
        void* item = items[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(local_obj + 0x04);
    ext_006D2160(local_obj + 0x04);

    return out_obj;
}
} // namespace lift_006C7A10

// [0x006CA940] sub_006CA940 (336 bytes)
namespace lift_006CA940 {
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t __thiscall ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float __thiscall ext_006C9F70(void* self); // getField_0x14
// Known callee 0x006CD330: setField14AndNotify (Stores a 32-bit value at +0x14, calls ext_006D03E0(self, 1, -1), and increments the counter at +0x18.)
extern uint32_t __thiscall ext_006CD330(void* self, uint32_t value); // setField14AndNotify
// Known callee 0x006CA020: Unknown::getEntryPtr (Returns self->field_0x20[n / 100] + 40 * (n % 25), using signed division/modulo on the int argument n.)
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
// Known callee 0x006CA060: sub_006CA060 (Takes one stack index argument and returns a pointer; used as an entry lookup here.)
extern void* __thiscall fn_006CA060(void* self, int32_t n);
// Known callee 0x006C9F50: Unknown::GetFlagBit16 (Returns bit 16 of the dword at this+0x10 as a 0/1 byte.)
extern uint8_t __thiscall ext_006C9F50(const void* self); // GetFlagBit16
// Known callee 0x006C9E90: Unknown::ScaleFloatField (Multiplies the float at [this+0x00] by the float argument and stores it back in place.)
extern void __thiscall ext_006C9E90(void* self, float factor); // ScaleFloatField
// Known callee 0x006C9EA0: Unknown::ScaleFirstTwoValues (Scales the first two float parameters by a given factor when flag bits match 0x8 and 0x400/0xC00.)
extern void __thiscall ext_006C9EA0(void* self, float scale); // ScaleFirstTwoValues
// Known callee 0x006CA4F0: sub_006CA4F0 (Auto-lifted identical-shape clone of 0x00711A90 (Unknown::TestFlag0x08At0x78).)
extern bool __thiscall ext_006CA4F0(void* self); // TestFlag0x08At0x78
// Known callee 0x006D03E0: sub_006D03E0 (Updates an embedded RangeTracker at +0x54, increments counters at +0x18, and invokes registered callbacks if enabled.)
extern void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value); // KeyframeTrack::updateRangeAndNotify
// Known callee 0x006CA520: Unknown::resetCountersAndEnable (Resets the two range fields at +0x48/+0x4c, increments the counter at +0x18, then calls ext_006D0370 with flag=1.)
extern uint32_t __thiscall ext_006CA520(void* self); // KeyframeTrack::resetCountersAndEnable

// @name scaleEntriesAndUpdateRange
// @summary Scales per-entry floats (selected by a flag) and refreshes the embedded range tracker from the first/last flagged entry indices.
// @field Unknown +0x1D uint8_t field_0x1D
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4C int32_t field_0x4C
uint32_t fn_006CA940(void* self, uint8_t flag, float scale) {
    lift_field<uint8_t>(self, 0x1D) = 0;
    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4C) = 0x7FFFFFFF;

    int32_t first = -1;   // asm [esp+0x14]
    int32_t last = -1;    // asm [esp+0x18]
    int32_t flagged = 0;  // asm [esp+0x10]

    // Local helper mirroring the repeated "scale float, then setField14" block.
    auto setField14Scaled = [&]() {
        float v = ext_006C9F70(self) * scale;
        ext_006CD330(self, std::bit_cast<uint32_t>(v));
    };

    if (ext_006CA6A0(self) != 0) {
        if (flag != 0) {
            const int32_t count = lift_field<int32_t>(self, 0x24);
            for (int32_t i = 0; i < count; ++i) {
                if (ext_006C9F50(fn_006CA060(self, i)) != 0) {
                    void* entry = fn_006CA060(self, i);
                    ext_006C9E90(entry, scale);
                    ext_006C9EA0(entry, scale);
                    if (flagged != 0) {
                        last = i;
                    } else {
                        first = i;
                    }
                    ++flagged;
                }
            }
        } else {
            setField14Scaled();
            for (int32_t i = 0; i < lift_field<int32_t>(self, 0x24); ++i) {
                void* entry = ext_006CA020(self, i);
                ext_006C9E90(entry, scale);
                ext_006C9EA0(entry, scale);
            }
            first = 0;
            last = lift_field<int32_t>(self, 0x24) - 1;
        }
    } else if (flag == 0) {
        setField14Scaled();
    }

    lift_field<uint8_t>(self, 0x1D) = 1;
    ext_006CA4F0(self);
    ext_006D03E0(self, 0x10, first);
    ext_006D03E0(self, 0x10, last);
    ext_006CA520(self);
    return 0;
}
} // namespace lift_006CA940

// [0x006C99D0] sub_006C99D0 (112 bytes)
namespace lift_006C99D0 {
// Known callee 0x006DE7C0: Node::FindByPath
extern void* __fastcall ext_006DE7C0(void* self, char* path); // Node::FindByPath
// Known callee 0x006DE970: Unknown::FindChildById
extern void* __thiscall ext_006DE970(void* self, uint32_t id); // Node::FindChildById
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440
extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FbxExporter::resolveChainById_006C99D0
// @class FbxExporter
// @summary Resolves up to two optional path lookups via ext_006DE7C0 and an optional ID lookup via ext_006DE970 from this->field_0x4c, returning ext_006DEEC0 on the final node; on failure, calls ext_006E7440 on this+0x50 with index 0 and returns 0.
// @field Unknown +0x4c void* field_0x4c
int32_t __thiscall fn_006C99D0(void* self, char* a, char* b, uint32_t id) {
    int32_t result = 0;
    bool failed = false;

    void* cur = lift_field<void*>(self, 0x4c);

    // Stage 1: optional path lookup on a.
    if (a != nullptr) {
        cur = ext_006DE7C0(cur, a);
    }
    if (cur == nullptr && a != nullptr) {
        failed = true;
    }

    // Stage 2: optional path lookup on b.
    if (!failed) {
        if (b != nullptr) {
            cur = ext_006DE7C0(cur, b);
        }
        if (cur == nullptr && b != nullptr) {
            failed = true;
        }
    }

    // Stage 3: optional ID lookup on id, then getter on the resolved node.
    if (!failed) {
        if (id != 0) {
            cur = ext_006DE970(cur, id);
        }
        if (cur == nullptr) {
            failed = true;
        } else {
            result = ext_006DEEC0(cur);
            if (result == 0) {
                failed = true;
            }
        }
    }

    if (failed) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x50, 0);
        result = 0;
    }

    return result;
}
} // namespace lift_006C99D0

// [0x006C2720]
namespace lift_006C2720 {
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern uint32_t ext_006C1B30(void* self); // getIntField0x20F8
extern int32_t mem_00B5D448;
extern int32_t mem_00B5E400;

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name invokeActiveEntry_006C2720
// @summary Fetches a target object via vfunc +0x0C, resolves its keyed entry if needed, validates the indexed 12-byte slot, and forwards the payload to ext_006C1B30.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 int32_t field_0x18
uint32_t fn_006C2720(void* self) {
    using Vfunc0C = uint32_t(__thiscall*)(void*);
    const uint32_t vtable = lift_field<uint32_t>(self, 0x00);
    const uint32_t target = reinterpret_cast<Vfunc0C>(
        static_cast<uintptr_t>(lift_field<uint32_t>(as_ptr(vtable), 0x0C)))(self);
    if (target == 0) {
        return 0;
    }

    int32_t key = mem_00B5D448;
    int32_t count;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(as_ptr(target), ext_006FC6E0(static_cast<uint32_t>(key)));
        count = lift_field<int32_t>(entry, 0x18);
        key = mem_00B5D448;
    } else {
        count = lift_field<int32_t>(as_ptr(target), 0x18);
    }
    if (count <= 0) {
        return 0;
    }

    uint32_t base;
    uint32_t index;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(as_ptr(target), ext_006FC6E0(static_cast<uint32_t>(key)));
        index = lift_field<uint32_t>(entry, 0x14);
        base = lift_field<uint32_t>(entry, 0x10);
    } else {
        index = lift_field<uint32_t>(as_ptr(target), 0x14);
        base = lift_field<uint32_t>(as_ptr(target), 0x10);
    }

    const uint32_t slot = base + index * 12u;
    const uint32_t node = lift_field<uint32_t>(as_ptr(slot), 0x04);
    if (node == 0) {
        return 0;
    }
    if (lift_field<uint32_t>(as_ptr(node), 0x00) !=
        lift_field<uint32_t>(as_ptr(slot), 0x00)) {
        return 0;
    }

    const uint32_t payload = lift_field<uint32_t>(as_ptr(node), 0x04);
    if (payload == 0) {
        return 0;
    }
    return ext_006C1B30(as_ptr(payload));
}
} // namespace lift_006C2720

// [0x006C28D0]
namespace lift_006C28D0 {
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern uint32_t ext_006C1B30(void* self); // getIntField0x20F8
extern int mem_00B5D448;
extern int mem_00B5E400;

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name invokeIndexedChildEntry_006C28D0
// @summary Fetches a child object via vfunc +0x0C, validates an indexed 12-byte slot against a global key, and forwards the matched node's payload to ext_006C1B30; returns 0 on any miss.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14
uint32_t __thiscall fn_006C28D0(void* self, int32_t index) {
    using VFunc0C = uint32_t(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);
    uint32_t child = reinterpret_cast<VFunc0C>(vtable[0x0C / 4])(self);
    if (child == 0) {
        return 0;
    }

    int32_t key = mem_00B5D448;
    int32_t count;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(as_ptr(child), ext_006FC6E0(static_cast<uint32_t>(key)));
        count = lift_field<int32_t>(entry, 0x14);
        key = mem_00B5D448;
    } else {
        count = lift_field<int32_t>(as_ptr(child), 0x14);
    }
    if (index >= count) {
        return 0;
    }

    uint32_t list_base;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(as_ptr(child), ext_006FC6E0(static_cast<uint32_t>(key)));
        list_base = lift_field<uint32_t>(entry, 0x10);
    } else {
        list_base = lift_field<uint32_t>(as_ptr(child), 0x10);
    }

    uint32_t slot = list_base + static_cast<uint32_t>(index) * 12u;
    uint32_t node = lift_field<uint32_t>(as_ptr(slot), 0x04);
    if (node == 0) {
        return 0;
    }
    if (lift_field<uint32_t>(as_ptr(node), 0x00) !=
        lift_field<uint32_t>(as_ptr(slot), 0x00)) {
        return 0;
    }

    uint32_t payload = lift_field<uint32_t>(as_ptr(node), 0x04);
    if (payload == 0) {
        return 0;
    }
    return ext_006C1B30(as_ptr(payload));
}
} // namespace lift_006C28D0

// [0x006C2860]
namespace lift_006C2860 {
// @name countChildNodes
// @summary Counts the node's child entries (resolved via global state or directly) and optionally recurses into each child.
// @field Node +0x14 int32_t childCount


extern uint32_t mem_00B5D448;
extern uint32_t mem_00B5E400;

extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern void* __thiscall ext_006C28D0(void* self, uint32_t index, uint32_t arg); // invokeIndexedChildEntry_006C28D0

int32_t __thiscall fn_006C2860(void* self, uint32_t recursive) {
    using VFuncC = void* (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);
    void* obj = reinterpret_cast<VFuncC>(vtable[0x0C / sizeof(void*)])(self);

    uint32_t key = mem_00B5D448;
    int32_t count = 0;
    if (key != 0xFFFFFFFFu && key != mem_00B5E400) {
        uint32_t entryArg = ext_006FC6E0(key);
        void* resolved = ext_006FA5A0(obj, entryArg);
        count = lift_field<int32_t>(resolved, 0x14);
    } else {
        count = lift_field<int32_t>(obj, 0x14);
    }

    int32_t total = count;
    if (static_cast<uint8_t>(recursive) != 0) {
        for (int32_t i = 0; i < count; ++i) {
            void* child = ext_006C28D0(self, static_cast<uint32_t>(i), recursive);
            total += fn_006C2860(child, recursive);
        }
    }
    return total;
}
} // namespace lift_006C2860

// [0x006C4C90]
namespace lift_006C4C90 {
// @name clampInt64PairBoundsRecursive
// @summary Clamps a pair of int64_t bounds via ext_006DC7E0 on this node and recursively on all child nodes.


bool __thiscall ext_006DC7E0(void* self, int64_t* p, int64_t* q);
int32_t __thiscall ext_006C2860(void* self, uint32_t recursive);
void* __thiscall ext_006C28D0(void* self, int32_t index);

bool __thiscall fn_006C4C90(void* self, int64_t* p, int64_t* q) {
    bool res = ext_006DC7E0(self, p, q);
    int32_t count = ext_006C2860(self, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* child = ext_006C28D0(self, i);
        if (fn_006C4C90(child, p, q)) {
            res = true;
        }
        count = ext_006C2860(self, 0);
    }
    return res;
}
} // namespace lift_006C4C90

// [0x006C59F0]
namespace lift_006C59F0 {
// @name hasFlagOrChildFlag_006C59F0
// @summary Returns whether the node's byte flag at +0x4CC is set, optionally checking child nodes recursively.
// @field Unknown +0x4CC uint8_t field_0x4CC


extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0

uint8_t __thiscall fn_006C59F0(void* self, uint8_t checkChildren) {
    uint8_t flag = lift_field<uint8_t>(self, 0x4CC);
    if (checkChildren == 0) {
        return flag;
    }
    if (flag != 0) {
        return 1;
    }
    int32_t count = ext_006C2860(self, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* child = ext_006C28D0(self, i);
        if (fn_006C59F0(child, 1) != 0) {
            return 1;
        }
    }
    return 0;
}
} // namespace lift_006C59F0

// [0x006C8200]
namespace lift_006C8200 {
// @name Mat33d::mul
// @class Mat33d
// @summary Multiplies two 3x3 double-precision matrices (with 32-byte row stride) as out = b * a, handling in-place aliasing.
// @field Mat33d +0x00 double m00
// @field Mat33d +0x08 double m01
// @field Mat33d +0x10 double m02
// @field Mat33d +0x20 double m10
// @field Mat33d +0x28 double m11
// @field Mat33d +0x30 double m12
// @field Mat33d +0x40 double m20
// @field Mat33d +0x48 double m21
// @field Mat33d +0x50 double m22
void __cdecl sub_006C8200(double* out, const double* a, const double* b) {
    if (out == a) {
        for (int col = 0; col < 3; ++col) {
            double a0 = a[0 * 4 + col];
            double a1 = a[1 * 4 + col];
            double a2 = a[2 * 4 + col];
            for (int row = 0; row < 3; ++row) {
                out[row * 4 + col] =
                    a2 * b[row * 4 + 2] + a1 * b[row * 4 + 1] + a0 * b[row * 4 + 0];
            }
        }
    } else {
        for (int row = 0; row < 3; ++row) {
            double b0 = b[row * 4 + 0];
            double b1 = b[row * 4 + 1];
            double b2 = b[row * 4 + 2];
            for (int col = 0; col < 3; ++col) {
                out[row * 4 + col] =
                    b0 * a[0 * 4 + col] + b1 * a[1 * 4 + col] + b2 * a[2 * 4 + col];
            }
        }
    }
}
} // namespace lift_006C8200

// [0x006C2990]
namespace lift_006C2990 {
// @name findChildByName_006C2990
// @class FBXIO
// @summary Searches an object's child entries for one matching the given name, optionally recursing into children.
// @field Unknown +0xF0 uint32_t field_0xF0

extern uint32_t mem_00B5D448;

extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __cdecl ext_006D57D0(void* out, const char* prefix, const char* src); // buildPathOrName_006D57D0
extern void* __thiscall ext_006C1B30(void* self); // getIntField0x20F8
extern const char* __thiscall ext_006BAF70(void* self); // thisAdjustor_0x4
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint8_t __thiscall ext_006BA780(void* self, void* other); // InitAndReturnSelf
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void* __thiscall fn_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName)
{
    uint32_t f0 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0xF0);
    uint32_t key = ext_006FC6E0(mem_00B5D448);
    uint8_t* entryTable = reinterpret_cast<uint8_t*>(ext_006FA5A0(reinterpret_cast<void*>(static_cast<uintptr_t>(f0)), key));

    uint8_t str1[0x4C];
    uint8_t str2[0x4C];
    ext_006B9D10(str1);
    ext_006D57D0(str2, reinterpret_cast<const char*>(0x00AA8704), name);

    void* result = nullptr;
    int32_t count = (entryTable != nullptr) ? *reinterpret_cast<int32_t*>(entryTable + 0x14) : 0;

    if (count > 0) {
        uint8_t* entries = *reinterpret_cast<uint8_t**>(entryTable + 0x10);
        for (int32_t i = 0; i >= 0 && i < count; ++i) {
            uint8_t* slot = entries + i * 12;
            uint32_t* node = *reinterpret_cast<uint32_t**>(slot + 4);
            if (node == nullptr || node[0] != *reinterpret_cast<uint32_t*>(slot)) {
                break;
            }
            void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(node[1]));
            if (child == nullptr) {
                break;
            }

            void* target = ext_006C1B30(child);
            const char* childName = (static_cast<uint8_t>(useAltName) != 0)
                ? ext_006BAF70(target)
                : ext_006BADB0(target);

            ext_006B9EC0(str1, childName);
            if (ext_006BA780(str1, str2) != 0) {
                result = ext_006C1B30(child);
                break;
            }

            if (static_cast<uint8_t>(recursive) != 0) {
                void* sub = fn_006C2990(ext_006C1B30(child), name, recursive, useAltName);
                if (sub != nullptr) {
                    result = sub;
                    break;
                }
            }
        }
    }

    ext_006B9D70(str2);
    ext_006B9D70(str1);
    return result;
}
} // namespace lift_006C2990

// [0x006CBBD0]
namespace lift_006CBBD0 {
// @name KeyframeTrack::updateAndPropagateParam
// @class KeyframeTrack
// @summary Updates an element's parameter at index-1 (with optional pair computation) and propagates to index if needed.
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c

int32_t __thiscall ext_006CA6A0(void* self);
void* __thiscall ext_006CA060(void* self, int32_t index);
uint32_t __thiscall ext_006C9C30(void* self);
uint32_t __thiscall ext_006C9CD0(void* self);
void* __cdecl ext_00722CA0(double* out, double* in, void* src, int32_t index);
void __thiscall ext_006C9DF0(void* self, int32_t index, float value);
void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value);
void __thiscall ext_006CC4F0(void* self, int32_t index, float value);

extern void __thiscall fn_006CBBD0(void* self, int32_t index, float value) {
    if (index <= 0 || index > ext_006CA6A0(self)) {
        return;
    }

    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = 0x7fffffff;

    void* esi = ext_006CA060(self, index - 1);
    void* edi = nullptr;
    if (index < ext_006CA6A0(self)) {
        edi = ext_006CA060(self, index);
    }

    uint32_t type = ext_006C9C30(esi);
    if (type == 2 || type == 4) {
        ext_006C9DF0(esi, 1, value);
    } else if (type == 8) {
        uint32_t flags = ext_006C9CD0(esi);
        if (flags == 0x100 || flags == 0x900) {
            if (edi == nullptr) {
                ext_006C9DF0(esi, 1, value);
                ext_006D03E0(self, 0x10, index);
                return;
            }
            if ((ext_006C9C30(edi) == 8 && (ext_006C9CD0(edi) & 0x100) != 0) ||
                ext_006C9C30(edi) != 8) {
                ext_006C9DF0(esi, 1, value);
            } else {
                double in_val = static_cast<double>(value);
                double out_val = 0.0;
                ext_00722CA0(&out_val, &in_val, self, index);
                ext_006C9DF0(esi, 1, static_cast<float>(out_val));
            }
        } else if (flags == 0x400 || flags == 0xc00) {
            if (edi == nullptr) {
                ext_006C9DF0(esi, 1, value);
                ext_006D03E0(self, 0x10, index);
                return;
            }
            if (ext_006C9C30(edi) == 8 && (ext_006C9CD0(edi) & 0x100) != 0) {
                ext_006C9DF0(esi, 1, value);
            } else {
                double in_val = static_cast<double>(value);
                double out_val = 0.0;
                ext_00722CA0(&out_val, &in_val, self, index);
                ext_006C9DF0(esi, 1, static_cast<float>(out_val));
            }
        }
    }

    if (edi != nullptr && edi != esi && ext_006C9C30(edi) == 8 && ext_006C9CD0(edi) == 0x400) {
        ext_006CC4F0(self, index, value);
    }

    ext_006D03E0(self, 0x10, index);
}
} // namespace lift_006CBBD0

// [0x006CB8E0]
namespace lift_006CB8E0 {
// @name KeyframeTrack::updateAndPropagateParamEx
// @class KeyframeTrack
// @summary Updates an element's parameter at index-1 (with optional pair computation) and propagates to index if needed.
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c


void* __thiscall ext_006CA060(void* self, int32_t index);
int32_t __thiscall ext_006CA6A0(void* self);
uint32_t __thiscall ext_006C9C30(void* self);
uint32_t __thiscall ext_006C9CD0(void* self);
void* __cdecl ext_00722D00(double* out, double* in, void* src, int32_t index);
void __thiscall ext_006C9DF0(void* self, int32_t index, float value);
void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value);
void __thiscall ext_006CC310(void* self, int32_t index, float value);

extern void __thiscall fn_006CB8E0(void* self, int32_t index, float value) {
    if (index <= 0) {
        return;
    }

    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = 0x7fffffff;

    void* esi = ext_006CA060(self, index - 1);
    void* edi = nullptr;
    if (index < ext_006CA6A0(self)) {
        edi = ext_006CA060(self, index);
    }

    uint32_t type = ext_006C9C30(esi);
    if (type == 2 || type == 4) {
        ext_006C9DF0(esi, 1, value);
    } else if (type == 8) {
        uint32_t flags = ext_006C9CD0(esi);
        if (flags == 0x100 || flags == 0x900) {
            if (edi == nullptr) {
                ext_006C9DF0(esi, 1, value);
                ext_006D03E0(self, 0x10, index);
                return;
            }
            if (ext_006C9C30(edi) == 8 && (ext_006C9CD0(edi) & 0x400) != 0) {
                ext_006C9DF0(esi, 1, value);
            } else {
                double in_val = static_cast<double>(value);
                double out_val = 0.0;
                ext_00722D00(&out_val, &in_val, self, index);
                ext_006C9DF0(esi, 1, static_cast<float>(out_val));
            }
        } else if (flags == 0x400 || flags == 0xc00) {
            if (edi == nullptr) {
                ext_006C9DF0(esi, 1, value);
                ext_006D03E0(self, 0x10, index);
                return;
            }
            if ((ext_006C9C30(edi) == 8 && (ext_006C9CD0(edi) & 0x400) != 0) ||
                ext_006C9C30(edi) != 8) {
                ext_006C9DF0(esi, 1, value);
            } else {
                double in_val = static_cast<double>(value);
                double out_val = 0.0;
                ext_00722D00(&out_val, &in_val, self, index);
                ext_006C9DF0(esi, 1, static_cast<float>(out_val));
            }
        }
    }

    if (edi != nullptr && edi != esi && ext_006C9C30(edi) == 8 && ext_006C9CD0(edi) == 0x400) {
        ext_006CC310(self, index, value);
    }
    ext_006D03E0(self, 0x10, index);
}
} // namespace lift_006CB8E0

// [0x006CBAC0] sub_006CBAC0 (272 bytes)
namespace lift_006CBAC0 {
extern int32_t ext_006CA6A0(void* self); // getField_0x24
extern void ext_006CC890(void* self, int32_t count, float value); // KeyframeTrack::applyCountWithSlotFlag
extern void ext_006CC740(void* self, int32_t count, uint8_t flag); // KeyframeTrack::setTailFlagAndNotify
extern void ext_006CCB30(void* self, int32_t count, float value); // KeyframeTrack::applyCountWithSlotFlag5
extern void ext_006CC9E0(void* self, int32_t count, uint8_t flag); // KeyframeTrack::setTailFlagAndNotify
extern void* ext_006CA6B0(void* self, void* dst, int32_t index); // CopyTenDwordsFromResolved
extern uint32_t ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t ext_006C9CD0(void* self); // GetFlagsMask0F00
extern void ext_006CBBD0(void* self, int32_t index, float value); // KeyframeTrack::updateAndPropagateParam
extern void ext_006CB8E0(void* self, int32_t index, float value); // KeyframeTrack::updateAndPropagateParamEx

// @name KeyframeTrack::updateSlotParamsAndNotifyTail
// @class KeyframeTrack
// @summary Applies parameter/flag setters to a slot when 0 < index < count, then updates via CBBD0 or CB8E0 based on current and previous slot flags.
void fn_006CBAC0(void* self, int32_t index, float arg1, float arg2, uint8_t arg3,
                 float arg4, uint8_t arg5, float arg6) {
    if (index <= 0 || index >= ext_006CA6A0(self)) {
        return;
    }

    ext_006CC890(self, index, arg2);
    ext_006CC740(self, index, arg3);
    ext_006CCB30(self, index, arg4);
    ext_006CC9E0(self, index, arg5);

    uint32_t local[10];
    void* blk = ext_006CA6B0(self, local, index);
    if (ext_006C9C30(blk) == 8) {
        blk = ext_006CA6B0(self, local, index);
        if (ext_006C9CD0(blk) & 0x100u) {
            ext_006CBBD0(self, index, arg6);
            return;
        }
    }

    blk = ext_006CA6B0(self, local, index);
    if (ext_006C9C30(blk) != 8) {
        int32_t prev = index - 1;
        if (prev >= 0) {
            blk = ext_006CA6B0(self, local, prev);
            if (ext_006C9C30(blk) == 8) {
                blk = ext_006CA6B0(self, local, prev);
                if (ext_006C9CD0(blk) & 0x100u) {
                    ext_006CBBD0(self, index, arg6);
                    return;
                }
            }
        }
    }

    ext_006CB8E0(self, index, arg1);
}
} // namespace lift_006CBAC0

// [0x006C7BC0]
namespace lift_006C7BC0 {
// @name Mat33d::mulTransposeRight
// @class Mat33d
// @summary Multiplies two 3x3 double-precision matrices (with 32-byte row stride) as out = b * a^T, handling in-place aliasing.
// @field Mat33d +0x00 double m00
// @field Mat33d +0x08 double m01
// @field Mat33d +0x10 double m02
// @field Mat33d +0x20 double m10
// @field Mat33d +0x28 double m11
// @field Mat33d +0x30 double m12
// @field Mat33d +0x40 double m20
// @field Mat33d +0x48 double m21
// @field Mat33d +0x50 double m22
void __cdecl sub_006C7BC0(double* out, const double* a, const double* b) {
    if (out == a) {
        for (int col = 0; col < 3; ++col) {
            double a0 = a[col * 4 + 0];
            double a1 = a[col * 4 + 1];
            double a2 = a[col * 4 + 2];
            for (int row = 0; row < 3; ++row) {
                out[row * 4 + col] =
                    a0 * b[row * 4 + 0] + a1 * b[row * 4 + 1] + a2 * b[row * 4 + 2];
            }
        }
    } else {
        for (int row = 0; row < 3; ++row) {
            double b0 = b[row * 4 + 0];
            double b1 = b[row * 4 + 1];
            double b2 = b[row * 4 + 2];
            for (int col = 0; col < 3; ++col) {
                out[row * 4 + col] =
                    b0 * a[col * 4 + 0] + b1 * a[col * 4 + 1] + b2 * a[col * 4 + 2];
            }
        }
    }
}
} // namespace lift_006C7BC0

// [0x006C1350] sub_006C1350 (526 bytes)
namespace lift_006C1350 {
extern void* __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern uint32_t* __thiscall ext_006D23B0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                             uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void* __thiscall ext_007873F0(void* self, void* arg); // copy8Ints
extern void __thiscall ext_006D80A0(void* self); // noop

// @name initSubobjects_006C1350
// @summary Initializes sub-objects at +0x00..+0x140 and +0x168, chains them through sub_007873F0 with two 0x20-byte temporaries, sets state fields at +0x160/+0x164/+0x1e8/+0x1ec, and returns self.
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x80 uint8_t field_0x80
// @field Unknown +0xA0 uint8_t field_0xA0
// @field Unknown +0xC0 uint8_t field_0xC0
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x140 uint8_t field_0x140
// @field Unknown +0x160 int32_t field_0x160
// @field Unknown +0x164 uint8_t field_0x164
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x1e8 uint8_t field_0x1e8
// @field Unknown +0x1ec int32_t field_0x1ec
void* __thiscall fn_006C1350(void* self) {
    constexpr uint32_t kOneHi = 0x3ff00000u;
    uint8_t* base = static_cast<uint8_t*>(self);

    for (uint32_t offset = 0; offset <= 0x140; offset += 0x20) {
        ext_006D2370(base + offset);
    }
    ext_00714570(base + 0x168);

    uint32_t buf1[8] = {};
    uint32_t buf2[8] = {};

    ext_006D23B0(buf1, 0, 0, 0, 0, 0, 0, 0, kOneHi);
    ext_006D23B0(buf2, 0, kOneHi, 0, kOneHi, 0, kOneHi, 0, kOneHi);

    void* r1 = ext_007873F0(base + 0x60, buf1);
    void* r2 = ext_007873F0(base + 0x20, r1);
    ext_007873F0(self, r2);

    void* r4 = ext_007873F0(base + 0xC0, buf1);
    void* r5 = ext_007873F0(base + 0xA0, r4);
    ext_007873F0(base + 0x80, r5);

    void* r7 = ext_007873F0(base + 0x40, buf1);
    ext_007873F0(base + 0xE0, r7);

    lift_field<int32_t>(self, 0x160) = 0;
    lift_field<uint8_t>(self, 0x164) = 0;

    void* r9 = ext_007873F0(base + 0x120, buf1);
    ext_007873F0(base + 0x100, r9);

    ext_007873F0(base + 0x140, buf2);

    lift_field<uint8_t>(self, 0x1e8) = 0;
    lift_field<int32_t>(self, 0x1ec) = 1;

    ext_006D80A0(buf2);
    ext_006D80A0(buf1);

    return self;
}
} // namespace lift_006C1350

// [0x006C1DD0]
namespace lift_006C1DD0 {
// @name dtor_006C1DD0
// @summary Destructor that resets referenced slots, frees subobject at +0x4C8, destroys items at +0xF0/+0xF4, tears down member subobjects, and calls base destructor.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xF0 void* field_0xF0
// @field Unknown +0xF4 uint32_t field_0xF4
// @field Unknown +0x104 void** field_0x104
// @field Unknown +0x4C8 void* field_0x4C8
// @field Unknown +0x4D0 int32_t field_0x4D0
// @field Unknown +0x4E0 void* field_0x4E0


extern int32_t __fastcall ext_006F76E0(void* self); // getField_0x8AE8
extern void __cdecl ext_006D80A0(void); // noop
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __fastcall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __fastcall ext_006C8500(void* self); // thisAdjustor_0x8
extern void __fastcall ext_006C8440(void* self); // call_noop
extern void __fastcall ext_006DC2C0(void* self); // Object::releaseChildrenAndDestroy_006DC2C0

extern void __fastcall fn_006C1DD0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(base, 0x0) = 0x009937A8u;

    int32_t count = lift_field<int32_t>(base, 0x4D0);
    if (count > 0) {
        uint8_t* arr = lift_field<uint8_t*>(base, 0x4E0);
        for (int32_t i = 0; i < count; ++i) {
            uint8_t* elem = arr + i * 0x10;
            uint32_t kind = lift_field<uint32_t>(elem, 0x4);
            switch (kind) {
                case 0: {
                    int32_t idx = lift_field<int32_t>(elem, 0x8);
                    uint8_t* target = lift_field<uint8_t*>(elem, 0x0);
                    int32_t scaled = idx * 23;
                    lift_field<uint32_t>(target, scaled * 8 + 0x1A0) = 0;
                    break;
                }
                case 1: {
                    void* obj = lift_field<void*>(elem, 0x0);
                    int32_t val = ext_006F76E0(obj);
                    int32_t idx = lift_field<int32_t>(elem, 0x8);
                    uint8_t* target = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(val)));
                    lift_field<uint32_t>(target, idx * 0x50 + 0xC) = 0;
                    break;
                }
                case 2: {
                    void* obj = lift_field<void*>(elem, 0x0);
                    int32_t val = ext_006F76E0(obj);
                    int32_t idx = lift_field<int32_t>(elem, 0x8);
                    uint8_t* target = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(val)));
                    lift_field<uint32_t>(target, idx * 12 + 0x3BBC) = 0;
                    break;
                }
                case 3: {
                    void* obj = lift_field<void*>(elem, 0x0);
                    int32_t val = ext_006F76E0(obj);
                    int32_t idx1 = lift_field<int32_t>(elem, 0x8);
                    int32_t idx2 = lift_field<int32_t>(elem, 0xC);
                    int32_t off = idx2 + idx1 * 14;
                    uint8_t* target = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(val)));
                    lift_field<uint32_t>(target, off * 4 + 0x3DCC) = 0;
                    break;
                }
                default:
                    break;
            }
        }
    }

    uint8_t* sub = lift_field<uint8_t*>(base, 0x4C8);
    if (sub != nullptr) {
        ext_006D80A0();
        ext_006D80A0();
        ext_006D80A0();
        ext_006D80A0();
        ext_006D80A0();
        ext_006D80A0();
        ext_006A5C5C(sub);
    }

    void* f0 = lift_field<void*>(base, 0xF0);
    lift_field<void*>(base, 0x4C8) = nullptr;
    using Vfn = void (__thiscall*)(void*, uint32_t);
    Vfn* vtbl = *reinterpret_cast<Vfn**>(f0);
    vtbl[1](f0, 0);

    uint32_t n = lift_field<uint32_t>(base, 0xF4);
    if (n != 0) {
        void** items = lift_field<void**>(base, 0x104);
        while (n != 0) {
            --n;
            void* item = items[n];
            if (item != nullptr) {
                ext_006B9D70(item);
                ext_006A5C5C(item);
            }
        }
    }
    ext_006D2250(base + 0xF4);

    ext_007641C0(base + 0x4E8);
    ext_006D2160(base + 0x4D0);
    ext_006C8500(base + 0x440);
    ext_006C8500(base + 0x3B8);
    ext_006C8440(base + 0x290);
    ext_006C8440(base + 0x168);
    ext_006D80A0();
    ext_006D80A0();
    ext_006D2160(base + 0xF4);
    ext_006DC2C0(base);
}
} // namespace lift_006C1DD0

// [0x006C3FB0]
namespace lift_006C3FB0 {
// @name Mat44d::mulAffine
// @class Mat44d
// @summary Multiplies two double 4x4 matrices (32-byte row stride) as out = b * a for the 3x3 block and row 3 (translation row), handling out==a aliasing; column 3 is not written.
// @field Mat44d +0x00 double m00
// @field Mat44d +0x08 double m01
// @field Mat44d +0x10 double m02
// @field Mat44d +0x20 double m10
// @field Mat44d +0x28 double m11
// @field Mat44d +0x30 double m12
// @field Mat44d +0x40 double m20
// @field Mat44d +0x48 double m21
// @field Mat44d +0x50 double m22
// @field Mat44d +0x60 double m30
// @field Mat44d +0x68 double m31
// @field Mat44d +0x70 double m32
void __cdecl fn_006C3FB0(double* out, const double* a, const double* b) {
    // Snapshot inputs first so out==a aliasing is safe.
    double A[4][3];
    double B[4][3];
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 3; ++c) {
            A[r][c] = a[r * 4 + c];
            B[r][c] = b[r * 4 + c];
        }
    }

    // Rows 0..2: out[r][c] = b[r][2]*a[2][c] + b[r][1]*a[1][c] + b[r][0]*a[0][c]
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            out[r * 4 + c] = (B[r][2] * A[2][c] + B[r][1] * A[1][c]) + B[r][0] * A[0][c];
        }
    }

    // Row 3: out[3][c] = b[3][2]*a[2][c] + b[3][1]*a[1][c] + b[3][0]*a[0][c] + a[3][c]
    for (int c = 0; c < 3; ++c) {
        out[3 * 4 + c] =
            ((B[3][2] * A[2][c] + B[3][1] * A[1][c]) + B[3][0] * A[0][c]) + A[3][c];
    }
}
} // namespace lift_006C3FB0

// [0x006CAEF0]
namespace lift_006CAEF0 {
// @name FindTimestampIndex
// @summary Binary-like linear search from a cached index to find the fractional index of a 64-bit timestamp
// @field Unknown +0x24 int32_t count
// @field Unknown +0x44 int32_t cachedIndex


extern void* __fastcall ext_006CA060(void* self, DWORD /*unused*/, int32_t index, void* outBuf);
extern int64_t* __fastcall ext_006C9F00(void* self); // GetField0x08Pair
extern void* __fastcall ext_006DBE10(void* self, DWORD /*unused*/, void* arg);
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant

extern const double mem_00993830; // -1.0
extern const double mem_009324A8; // -0.5
extern const double mem_00993828; // 0.5

extern double __fastcall fn_006CAEF0(void* self, DWORD /*unused*/, int64_t target, int32_t* outIndex) {
    auto* base = static_cast<uint8_t*>(self);
    int32_t count = lift_field<int32_t>(base, 0x24);
    if (count == 0) {
        return mem_00993830;
    }

    int32_t* indexPtr = outIndex ? outIndex : reinterpret_cast<int32_t*>(base + 0x44);
    int32_t idx = 0;
    int32_t cached = *indexPtr;
    if (cached >= 0) {
        idx = (cached < count) ? cached : (count - 1);
    }

    uint8_t buf1[16];
    uint8_t buf2[16];
    int64_t* valPtr = ext_006C9F00(ext_006CA060(self, 0, idx, buf1));

    if (target >= *valPtr) {
        valPtr = ext_006C9F00(ext_006CA060(self, 0, idx, buf1));
        if (target == *valPtr) {
            *indexPtr = idx;
            return static_cast<double>(idx);
        }

        if (idx >= count - 1) {
            *indexPtr = count;
            return static_cast<double>(count) - mem_00993828;
        }

        int32_t nextIdx = idx + 1;
        while (true) {
            valPtr = ext_006C9F00(ext_006CA060(self, 0, nextIdx, buf1));
            if (target <= *valPtr) {
                break;
            }
            idx = nextIdx;
            if (idx >= count - 1) {
                *indexPtr = count;
                return static_cast<double>(count) - mem_00993828;
            }
            nextIdx = idx + 1;
        }

        nextIdx = idx + 1;
        int64_t diffTotal = 0;
        int64_t* pCurr = ext_006C9F00(ext_006CA060(self, 0, idx, buf1));
        int64_t* pNext = ext_006C9F00(ext_006CA060(self, 0, nextIdx, buf2));
        diffTotal = reinterpret_cast<int64_t>(*pCurr); // placeholder overwritten by ext_006DBE10
        int64_t tmpTotal = *pCurr;
        ext_006DBE10(pNext, 0, &tmpTotal);
        *indexPtr = nextIdx;

        int64_t* pCurr2 = ext_006C9F00(ext_006CA060(self, 0, idx, buf2));
        int64_t diffPart = target;
        ext_006DBE10(&diffPart, 0, pCurr2);
        // Wait: ext_006DBE10(self, 0, arg) computes *arg = *self - *arg!
        // In asm at 0x6cb049: ecx = &target, push pCurr2, call 0x6dbe10?
        // No! 006cb047: push eax (pCurr2); push ecx (&buf); lea ecx, [esp+0x3c] (&target)
        // Wait: 006cb043: lea ecx, [esp+0x28]; push eax; push ecx; lea ecx, [esp+0x3c]; call 0x6dbe10
        // Wait: ext_006DBE10 takes (self, unused, arg1, arg2)? No, 2 args!
        // Let's check: 006cb043 pushes eax and ecx (2 args? No, 1 arg + ret? No, 2 pushes!)
        // Wait: let's check ext_006DBE10 signature!
        double dPart = ext_006DADE0(&diffPart);
        double dTotal = ext_006DADE0(&tmpTotal);
        double res = dPart / dTotal + static_cast<double>(idx);
        if (res < mem_009324A8) {
            return mem_009324A8;
        }
        return res;
    } else {
        if (idx <= 0) {
            *indexPtr = 0;
            return mem_009324A8;
        }

        int32_t prevIdx = idx - 1;
        while (true) {
            valPtr = ext_006C9F00(ext_006CA060(self, 0, prevIdx, buf2));
            if (target >= *valPtr) {
                break;
            }
            idx = prevIdx;
            if (idx <= 0) {
                *indexPtr = 0;
                return mem_009324A8;
            }
            prevIdx = idx - 1;
        }

        prevIdx = idx - 1;
        int64_t* pPrev = ext_006C9F00(ext_006CA060(self, 0, prevIdx, buf2));
        int64_t* pCurr = ext_006C9F00(ext_006CA060(self, 0, idx, buf1));
        int64_t tmpTotal = *pPrev;
        ext_006DBE10(pCurr, 0, &tmpTotal);
        *indexPtr = prevIdx;

        int64_t* pPrev2 = ext_006C9F00(ext_006CA060(self, 0, prevIdx, buf2));
        int64_t diffPart = target;
        ext_006DBE10(&diffPart, 0, pPrev2);

        double dPart = ext_006DADE0(&diffPart);
        double dTotal = ext_006DADE0(&tmpTotal);
        return dPart / dTotal + static_cast<double>(prevIdx);
    }
}
} // namespace lift_006CAEF0

// [0x006CABD0]
namespace lift_006CABD0 {
// @name KeyframeTrack::insertEntry_006CABD0
// @class KeyframeTrack
// @summary Inserts or updates a timestamped 40-byte entry in a chunked array (25 entries per 1024-byte chunk) and notifies the range tracker.
// @field Unknown +0x18 int32_t changeCount
// @field Unknown +0x20 void** chunks
// @field Unknown +0x24 int32_t count
// @field Unknown +0x2C int32_t chunkCount
// @field Unknown +0x48 int32_t cachedIndexLo
// @field Unknown +0x4C int32_t cachedIndexHi

extern void __thiscall ext_006CA570(void* self, int32_t n); // KeyframeTrack::reserveChunkedElems_006CA570
extern void* __cdecl ext_006CA0C0(int32_t n); // AllocZeroedAndAdvanceTotal
extern void __thiscall ext_0079E5B0(void* self, int64_t timestamp); // setPairAt08
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern void __fastcall ext_006D03E0(void* self, void* /*edx*/, uint32_t mask, int32_t value);
extern double __fastcall ext_006CAEF0(void* self, uint32_t /*unused*/, int64_t target, int32_t* outIndex);
extern int32_t __thiscall ext_006CA6D0(void* self, int32_t index, const void* src); // KeyframeTrack::setEntryChecked
extern void* (__cdecl* mem_0092528C)(void* dst, const void* src, size_t size);
extern double (__cdecl* mem_0092520C)(double x); // 8.227082943e-307

static inline void copyEntry40(uint8_t* dst, const uint8_t* src) {
    *reinterpret_cast<uint32_t*>(dst + 0x00) = *reinterpret_cast<const uint32_t*>(src + 0x00);
    *reinterpret_cast<uint32_t*>(dst + 0x08) = *reinterpret_cast<const uint32_t*>(src + 0x08);
    *reinterpret_cast<uint32_t*>(dst + 0x0C) = *reinterpret_cast<const uint32_t*>(src + 0x0C);
    *reinterpret_cast<uint32_t*>(dst + 0x10) = *reinterpret_cast<const uint32_t*>(src + 0x10);
    for (int i = 0; i < 4; ++i) {
        *reinterpret_cast<uint32_t*>(dst + 0x14 + i * 4) =
            *reinterpret_cast<const uint32_t*>(src + 0x14 + i * 4);
    }
}

extern int32_t __thiscall fn_006CABD0(void* self, int64_t timestamp, void* src, int32_t* outIndex) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(selfBytes + 0x24);
    ext_006CA570(self, count + 1);

    *reinterpret_cast<int32_t*>(selfBytes + 0x48) = -1;
    *reinterpret_cast<int32_t*>(selfBytes + 0x4C) = 0x7FFFFFFF;

    int32_t insertIdx = 0;
    if (count != 0) {
        double found = ext_006CAEF0(self, 0, timestamp, outIndex);
        double ceiled = mem_0092520C(found);
        insertIdx = static_cast<int32_t>(ceiled);
        if (ceiled == found) {
            ext_0079E5B0(src, timestamp);
            ext_006CA6D0(self, insertIdx, src);
            return insertIdx;
        }
    }

    int32_t curCount = *reinterpret_cast<int32_t*>(selfBytes + 0x24);
    if (insertIdx < curCount) {
        int32_t startChunk = insertIdx / 25;
        int32_t startOffsetIdx = insertIdx % 25;
        int32_t endChunk = curCount / 25;

        for (int32_t chunk = endChunk; chunk > startChunk; --chunk) {
            void** chunks = *reinterpret_cast<void***>(selfBytes + 0x20);
            if (chunks[chunk] == nullptr) {
                chunks[chunk] = ext_006CA0C0(0x400);
                *reinterpret_cast<int32_t*>(selfBytes + 0x2C) += 1;
                chunks = *reinterpret_cast<void***>(selfBytes + 0x20);
            }
            uint8_t* dstChunk = static_cast<uint8_t*>(chunks[chunk]);
            mem_0092528C(dstChunk + 0x28, dstChunk, 0x3C0);

            const uint8_t* prevChunkLast = static_cast<const uint8_t*>(chunks[chunk - 1]) + 0x3C0;
            copyEntry40(dstChunk, prevChunkLast);
        }

        if (startOffsetIdx < 24) {
            void** chunks = *reinterpret_cast<void***>(selfBytes + 0x20);
            uint8_t* chunkPtr = static_cast<uint8_t*>(chunks[startChunk]);
            size_t byteOffset = static_cast<size_t>(startOffsetIdx) * 40;
            mem_0092528C(chunkPtr + byteOffset + 40, chunkPtr + byteOffset, 0x3C0 - byteOffset);
        }
    }

    *reinterpret_cast<int32_t*>(selfBytes + 0x24) += 1;
    ext_0079E5B0(src, timestamp);
    uint8_t* dst = static_cast<uint8_t*>(ext_006CA020(self, insertIdx));
    copyEntry40(dst, static_cast<const uint8_t*>(src));

    if (outIndex != nullptr) {
        *outIndex = insertIdx;
    }

    *reinterpret_cast<int32_t*>(selfBytes + 0x18) += 1;
    ext_006D03E0(self, nullptr, 0x10, insertIdx);
    return insertIdx;
}
} // namespace lift_006CABD0

// [0x006C4CF0] sub_006C4CF0 (128 bytes)
namespace lift_006C4CF0 {
// Known callee 0x006C8520: Unknown::equals16 (Returns 1 if the four uint32 words at +0x00..+0x0C of self and other are all identical, else 0.)
extern uint8_t ext_006C8520(void* self, const void* other); // equals128AndPropertyAccessors

// @name findRecord16
// @class FbxImporter
// @summary Scans the 16-byte records at +0x4E0 (count at +0x4D0) for one equal to the 4-word key passed on the stack; returns its index or -1.
// @field Unknown +0x4D0 int32_t recordCount
// @field Unknown +0x4E0 uint8_t* records
int32_t fn_006C4CF0(void* self, uint32_t key0, uint32_t key1, uint32_t key2, uint32_t key3) {
    uint32_t key[4] = {key0, key1, key2, key3};

    int32_t count = lift_field<int32_t>(self, 0x4D0);
    if (count <= 0) {
        return -1;
    }

    uint8_t* records = lift_field<uint8_t*>(self, 0x4E0);
    for (int32_t i = 0; i < count; ++i) {
        if (ext_006C8520(key, records + static_cast<ptrdiff_t>(i) * 16) != 0) {
            return i;
        }
    }
    return -1;
}
} // namespace lift_006C4CF0

// [0x006C5600] sub_006C5600 (832 bytes)
namespace lift_006C5600 {
// Callees (32-bit thiscall/fastcall ABI, modelled as plain C++ functions).
extern int32_t ext_007025B0(void* self); // getField_0x10C
extern void* ext_0071E380(void* self, int32_t arg1); // FbxImporter::ctorInitTenClampedLists_0071E380
extern void ext_0071F070(void* self, void* owner); // FbxImporter::scalarDeletingDestructor
extern void* ext_0071E680(void* self); // getSubobject_0x40
extern void* ext_0071E6C0(void* self); // getSubobject_0xA0
extern void* ext_0071E6E0(void* self); // getSubobjectD0
extern void* ext_0071E6A0(void* self); // getSubobject_0x70
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void ext_0071E510(void* self); // FbxImporter::initSubobjectsAndDelegate_0071E510
extern void* ext_0071E670(void* self); // getSubobject_0x28
extern uint8_t ext_006E8C60(void* self, uint32_t key); // FBXIO::removeKeyFromArray_006E8C60
extern void* ext_0071E690(void* self); // getSubobject_0x58
extern uint8_t ext_006E8F70(void* self, uint32_t value); // FBXIO::releaseByKey_006E8F70
extern void* ext_0071E6B0(void* self); // getSubobject_0x88
extern uint8_t ext_006E9150(void* self, uint32_t key); // FBXIO::releaseItemByKey_006E9150
extern void* ext_0071E6D0(void* self); // getSubobject_0xB8
extern uint8_t ext_006E9390(void* self, uint32_t key); // FBXIO::releaseEntry_006E9390
extern int32_t ext_006E7460(void* self); // getField_0x0
extern void ext_006E98E0(void* self); // FBXIO::clearAndResetArrays_006E98E0
extern uint8_t ext_006E8BF0(void* self, int32_t index); // FBXIO::addUniqueIndex_006E8BF0
extern uint8_t ext_006E8EF0(void* self, uint32_t key); // FBXIO::findOrAddByKey_006E8EF0
extern uint8_t ext_006E90D0(void* self, uint32_t key); // MeshImporter::findOrAllocAndInsert_006E90D0
extern uint8_t ext_006E92B0(void* self, uint32_t arg0); // FBXIO::AddItem_006E92B0

namespace {

// Converts a 32-bit guest address/value to a host pointer.
inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Element count of a DynArray-style header (count at +0x00).
inline int32_t dyn_count(void* arr) {
    return lift_field<int32_t>(arr, 0x00);
}

// Element i of a DynArray-style header (data pointer at +0x10, 4-byte entries).
inline uint32_t dyn_at(void* arr, int32_t i) {
    uint32_t data = lift_field<uint32_t>(arr, 0x10);
    return static_cast<uint32_t*>(as_ptr(data))[i];
}

} // namespace

// @name FBXIO::applyStateAndRefreshLists_006C5600
// @class FBXIO
// @summary Returns true when the object's current state matches arg1; otherwise reports a state code via ext_006E7440 (returns false) or, in the normal path, rebuilds the keyed lists on the current/arg1 objects (recursing once for arg3 == 1) and returns true.
// @field Unknown +0x4E8 uint8_t field_0x4E8

bool fn_006C5600(void* self, uint32_t arg1, uint8_t arg2, uint8_t arg3) {
    // Two stack temporaries (esp+0x0C and esp+0x10 in the original frame) share
    // one buffer, preserving the original aliasing. SEH frame and state-slot writes are omitted.
    alignas(8) uint8_t frame[0x130] = {};
    void* objA = frame;        // esp+0x0C: constructed with the flag value
    void* objB = frame + 4;    // esp+0x10: constructed with self as owner

    const int32_t cur = ext_007025B0(self);
    void* curp = as_ptr(static_cast<uint32_t>(cur));
    if (static_cast<uint32_t>(cur) == arg1) {
        return true;
    }

    // Value passed to the objA constructor: arg1 when arg2 == 1, otherwise 0.
    const uint32_t flagValue = (arg2 == 1) ? arg1 : 0u;
    ext_0071E380(objA, static_cast<int32_t>(flagValue));
    ext_0071F070(objB, self);

    // Pick a state code from the first non-zero status slot of objA; -1 means none.
    int32_t status = -1;
    if (lift_field<int32_t>(ext_0071E680(objA), 0) != 0) {
        status = 1;
    } else if (lift_field<int32_t>(ext_0071E6C0(objA), 0) != 0) {
        status = 3;
    } else if (lift_field<int32_t>(ext_0071E6E0(objA), 0) != 0) {
        status = 4;
    } else if (lift_field<int32_t>(ext_0071E6A0(objA), 0) != 0) {
        status = 2;
    }

    if (status >= 0) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x4E8, static_cast<uint32_t>(status));
        ext_0071E510(objA);
        return false;
    }

    if (cur != 0) {
        // Remove each key in the +0x28 list from the object identified by cur; clear its +0x10C.
        for (int32_t i = 0; i < dyn_count(ext_0071E670(objB)); ++i) {
            ext_006E8C60(curp, dyn_at(ext_0071E670(objB), i));
            lift_field<uint32_t>(as_ptr(dyn_at(ext_0071E670(objB), i)), 0x10C) = 0;
        }
        // Release one reference per key in the +0x58 list.
        for (int32_t i = 0; i < dyn_count(ext_0071E690(objB)); ++i) {
            ext_006E8F70(curp, dyn_at(ext_0071E690(objB), i));
        }
        // Release one entry per key in the +0x88 list.
        for (int32_t i = 0; i < dyn_count(ext_0071E6B0(objB)); ++i) {
            ext_006E9150(curp, dyn_at(ext_0071E6B0(objB), i));
        }
        // Release one entry per key in the +0xB8 list.
        for (int32_t i = 0; i < dyn_count(ext_0071E6D0(objB)); ++i) {
            ext_006E9390(curp, dyn_at(ext_0071E6D0(objB), i));
        }
    }

    if (arg1 != 0) {
        if (arg3 == 1) {
            const int32_t r = ext_006E7460(as_ptr(arg1));
            if (r != 0) {
                fn_006C5600(as_ptr(static_cast<uint32_t>(r)), 0u, 1, 0);
            }
            ext_006E98E0(as_ptr(arg1));
        }

        // Register arg1 against each key in the +0x28 list; tag each element's +0x10C with arg1.
        for (int32_t i = 0; i < dyn_count(ext_0071E670(objB)); ++i) {
            ext_006E8BF0(as_ptr(arg1), dyn_at(ext_0071E670(objB), i));
            lift_field<uint32_t>(as_ptr(dyn_at(ext_0071E670(objB), i)), 0x10C) = arg1;
        }
        for (int32_t i = 0; i < dyn_count(ext_0071E690(objB)); ++i) {
            ext_006E8EF0(as_ptr(arg1), dyn_at(ext_0071E690(objB), i));
        }
        for (int32_t i = 0; i < dyn_count(ext_0071E6B0(objB)); ++i) {
            ext_006E90D0(as_ptr(arg1), dyn_at(ext_0071E6B0(objB), i));
        }
        for (int32_t i = 0; i < dyn_count(ext_0071E6D0(objB)); ++i) {
            ext_006E92B0(as_ptr(arg1), dyn_at(ext_0071E6D0(objB), i));
        }
    }

    ext_0071E510(objB);
    return true;
}
} // namespace lift_006C5600

// [0x006C7DB0] sub_006C7DB0 (1008 bytes)
namespace lift_006C7DB0 {
// Known callee 0x006C3C10: vec3dCross (Computes the 3D cross product of two double-precision vectors: out = a x b.)
extern void ext_006C3C10(uint32_t out_ptr, uint32_t a_ptr, uint32_t b_ptr); // vec3dCross
// Known callee 0x006A73BA: thunk_MSVCR80__CIasin (IAT jump thunk forwarding to MSVCR80!_CIasin.)
// Not referenced: the x87-convention thunk is replaced by std::asin (same CRT function).
extern void ext_006A73BA(); // thunk_MSVCR80__CIasin
extern uint32_t mem_0092A278;
extern double mem_0092A270; // 1
extern double mem_00993800; // 0.999999
extern double mem_009937F8; // 57.29577951
extern double mem_009937F0; // -0.999999
extern double mem_009937E8; // -57.29577951

// @name matrixToEulerAnglesDeg
// @summary Extracts Euler angles (degrees) from the 3x3 block of a row-major 4x4 double matrix: rows 0-2 are orthonormalized, and the angles come from atan2/asin with gimbal-lock handling.
void fn_006C7DB0(void* out_raw, const void* mat_raw) {
    double* out = static_cast<double*>(out_raw);
    const double* m = static_cast<const double*>(mat_raw);

    // Rows 0..2 of the 4x4 matrix (row stride = 4 doubles); the 4th row is never read by the math.
    double v0[3] = {m[0], m[1], m[2]};
    double v1[3] = {m[4], m[5], m[6]};
    double v2[3] = {m[8], m[9], m[10]};

    double cross[3];
    ext_006C3C10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cross)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v0)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v1)));

    const double zero = static_cast<double>(mem_0092A278);
    const double one = mem_0092A270;

    // Sign of det(v0, v1, v2) = (v0 x v1) . v2; a negative determinant flips the normalization lengths.
    const double dot = (cross[2] * v2[2] + cross[1] * v2[1]) + cross[0] * v2[0];
    const double sgn = (!(dot >= zero)) ? -1.0 : 1.0;

    const double len0 = sgn * std::sqrt((v0[0] * v0[0] + v0[1] * v0[1]) + v0[2] * v0[2]);
    const double len1 = sgn * std::sqrt((v1[0] * v1[0] + v1[1] * v1[1]) + v1[2] * v1[2]);
    const double len2 = sgn * std::sqrt((v2[0] * v2[0] + v2[1] * v2[1]) + v2[2] * v2[2]);

    const double s = one / len0;
    const double t = one / len1;
    const double u = one / len2;

    const double a0 = v0[0] * s;
    const double a1 = v0[1] * s;
    const double a2 = v0[2] * s;
    const double b0 = v1[0] * t;
    const double b1 = v1[1] * t;
    const double b2 = v1[2] * t;
    const double c0 = v2[0] * u;
    const double c1 = v2[1] * u;
    const double c2 = u * v2[2];

    const double k_hi = mem_00993800;      //  0.999999
    const double k_lo = mem_009937F0;      // -0.999999
    const double rad2deg = mem_009937F8;   //  57.29577951308232
    const double neg_rad2deg = mem_009937E8;

    if (!(a2 < k_hi)) {
        // Gimbal lock at a2 ~= +1.
        out[0] = std::atan2(-c1, -c0) * rad2deg;
        out[1] = -90.0;
        out[2] = 0.0;
    } else if (!(a2 > k_lo)) {
        // Gimbal lock at a2 ~= -1.
        out[0] = std::atan2(b0, b1) * rad2deg;
        out[1] = 90.0;
        out[2] = 0.0;
    } else {
        out[0] = std::atan2(b2, c2) * rad2deg;
        out[1] = std::asin(a2) * neg_rad2deg;
        out[2] = std::atan2(a1, a0) * rad2deg;
    }
}
} // namespace lift_006C7DB0

// [0x006C19F0]
namespace lift_006C19F0 {
// @name handleConnectionEvent_006C19F0
// @summary Validates and updates connection state on arg5 when arg3 == this, then dispatches to ext_00707A90.


extern uint32_t mem_00B5D448;

void* __thiscall ext_006C1B30(void* self);
int32_t __fastcall ext_007025B0(void* self);
uint8_t __thiscall ext_006C5600(void* self, uint32_t a1, uint32_t a2);
uint8_t __thiscall ext_00707A90(void* self, uint32_t a1, uint32_t a2, void* a3, uint32_t a4, void* a5, uint32_t a6, uint32_t a7);
void* __thiscall ext_006E7440(void* self, uint32_t index);

using VFunc14 = uint8_t(__thiscall*)(void* self, uint32_t arg);

static uint8_t call_vfunc_14(void* obj, uint32_t arg) {
    auto** vtable = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<VFunc14>(vtable[5]);
    return fn(obj, arg);
}

uint8_t __thiscall fn_006C19F0(
    void* self,
    uint32_t a1,
    uint32_t a2,
    void* a3,
    uint32_t a4,
    void* a5,
    uint32_t a6,
    uint32_t a7) {
    if (a3 == self) {
        void* owner_obj = ext_006C1B30(self);
        int32_t target_id = 0;
        if (call_vfunc_14(a5, mem_00B5D448) != 0) {
            target_id = ext_007025B0(ext_006C1B30(a5));
        }
        int32_t owner_id = owner_obj ? ext_007025B0(owner_obj) : 0;

        if (a2 == 0) {
            if (target_id != 0 && owner_id != 0 && target_id == owner_id) {
                ext_006E7440(static_cast<uint8_t*>(owner_obj) + 0x4E8, 6);
                return 0;
            }
        } else if (a2 == 4) {
            if (call_vfunc_14(a5, mem_00B5D448) != 0) {
                ext_006C5600(ext_006C1B30(a5), static_cast<uint32_t>(owner_id), 0);
            }
        } else if (a2 == 8) {
            if (call_vfunc_14(a5, mem_00B5D448) != 0) {
                ext_006C5600(ext_006C1B30(a5), 0, 0);
            }
        }
    }

    return ext_00707A90(self, a1, a2, a3, a4, a5, a6, a7);
}
} // namespace lift_006C19F0

// [0x006CCE40]
namespace lift_006CCE40 {
// @name KeyframeTrack::FindTimestampIndexWithWrap
// @class KeyframeTrack
// @summary Evaluates a fractional timestamp index with pre/post boundary clamping, looping, or ping-pong wrapping.
// @field Unknown +0x24 int32_t count
// @field Unknown +0x34 uint32_t preWrapCycles
// @field Unknown +0x3C uint32_t postWrapCycles


    void* __fastcall ext_006CA060(void* self, uint32_t /*unused*/, int32_t index);
    int64_t* __fastcall ext_006C9F00(void* slot, uint32_t /*unused*/, int64_t* out);
    int32_t __fastcall ext_006C9FA0(void* self);
    int64_t* __fastcall ext_006DBE10(int64_t* self, uint32_t /*unused*/, int64_t* out, int64_t* b);
    int64_t __stdcall ext_006A6F00(int64_t a, int64_t b);
    int64_t* __fastcall ext_006DBDF0(int64_t* self, uint32_t /*unused*/, int64_t* out, int64_t* b);
    double __fastcall ext_006CAEF0(void* self, uint32_t /*unused*/, int64_t target, int32_t* outIndex);
    int32_t __fastcall ext_006DEEC0(void* self);
    int64_t* __fastcall ext_006DBE60(int64_t* a, uint32_t /*unused*/, int64_t* out, int64_t* b);

extern double __fastcall fn_006CCE40(void* self, uint32_t /*unused*/, int64_t target, int32_t* outIndex) {
    int32_t count = lift_field<int32_t>(self, 0x24);
    if (count == 0) {
        return -1.0;
    }

    int64_t t0 = 0;
    ext_006C9F00(ext_006CA060(self, 0, 0), 0, &t0);

    if (target < t0) {
        int32_t preMode = ext_006C9FA0(self);
        if (preMode == 1) {
            if (outIndex != nullptr) {
                *outIndex = 0;
            }
            return 0.0;
        }

        int64_t tLast = 0;
        ext_006C9F00(ext_006CA060(self, 0, count - 1), 0, &tLast);

        int64_t span = 0;
        ext_006DBE10(&tLast, 0, &span, &t0);

        ext_006C9F00(ext_006CA060(self, 0, 0), 0, &t0);

        int64_t preCycles = static_cast<int64_t>(lift_field<uint32_t>(self, 0x34));
        double t0D = static_cast<double>(t0);
        double spanD = static_cast<double>(span);
        double limitD = t0D - static_cast<double>(preCycles) * spanD;

        int64_t limitI = 0;
        if (limitD < 0.0) {
            int64_t k = static_cast<int64_t>((0.0 - limitD) / spanD) + 1;
            limitI = ext_006A6F00(k, span) + t0;
        } else {
            limitI = static_cast<int64_t>(limitD);
        }

        if (limitI >= target) {
            if (outIndex != nullptr) {
                *outIndex = 0;
            }
            return 0.0;
        }

        double diffD = static_cast<double>(target) - t0D;
        int32_t negN = -static_cast<int32_t>(diffD / spanD);
        int64_t rem = static_cast<int64_t>(static_cast<double>(negN) * spanD + diffD);

        if (preMode == 2) {
            int64_t wrapped = 0;
            int64_t tmp = 0;
            ext_006DBDF0(&t0, 0, &tmp, &span);
            ext_006DBDF0(&tmp, 0, &wrapped, &rem);
            return ext_006CAEF0(self, 0, wrapped, outIndex);
        } else if (preMode == 3) {
            if ((negN % 2) != 0) {
                int64_t wrapped = 0;
                int64_t tmp = 0;
                ext_006DBDF0(&t0, 0, &tmp, &span);
                ext_006DBDF0(&tmp, 0, &wrapped, &rem);
                return ext_006CAEF0(self, 0, wrapped, outIndex);
            } else {
                int64_t wrapped = 0;
                ext_006DBE10(&t0, 0, &wrapped, &rem);
                return ext_006CAEF0(self, 0, wrapped, outIndex);
            }
        }

        return ext_006CAEF0(self, 0, target, outIndex);
    }

    int64_t tLast = 0;
    ext_006C9F00(ext_006CA060(self, 0, count - 1), 0, &tLast);
    if (target <= tLast) {
        return ext_006CAEF0(self, 0, target, outIndex);
    }

    int32_t postMode = ext_006DEEC0(self);
    if (postMode == 1) {
        if (outIndex != nullptr) {
            *outIndex = count - 1;
        }
        return static_cast<double>(count - 1);
    }

    int64_t span = 0;
    ext_006DBE10(&tLast, 0, &span, &t0);
    ext_006C9F00(ext_006CA060(self, 0, 0), 0, &t0);

    int64_t tLast2 = 0;
    ext_006C9F00(ext_006CA060(self, 0, count - 1), 0, &tLast2);

    int64_t postCycles = static_cast<int64_t>(lift_field<uint32_t>(self, 0x3C));
    double limitD = static_cast<double>(tLast2) + static_cast<double>(postCycles) * static_cast<double>(span);

    int64_t limitI = 0;
    if (limitD > 0.0) {
        limitI = 0x7FFFFFFFFFFFFFFFLL;
    } else {
        limitI = static_cast<int64_t>(limitD);
    }

    if (limitI <= target) {
        if (outIndex != nullptr) {
            *outIndex = count - 1;
        }
        return static_cast<double>(count) - 1.0;
    }

    int64_t diffTarget = 0;
    ext_006DBE10(&target, 0, &diffTarget, &t0);
    int64_t n64 = 0;
    ext_006DBE60(&diffTarget, 0, &n64, &span);
    int32_t n = static_cast<int32_t>(n64);
    int64_t nSpan = ext_006A6F00(static_cast<int64_t>(n), span);

    int64_t rem = 0;
    int64_t tmpDiff = 0;
    ext_006DBE10(&target, 0, &tmpDiff, &t0);
    ext_006DBE10(&tmpDiff, 0, &rem, &nSpan);

    if (postMode == 2) {
        int64_t wrapped = 0;
        ext_006DBDF0(&t0, 0, &wrapped, &rem);
        return ext_006CAEF0(self, 0, wrapped, outIndex);
    } else if (postMode == 3) {
        if ((n % 2) == 0) {
            int64_t wrapped = 0;
            int64_t tmp = 0;
            ext_006DBDF0(&t0, 0, &tmp, &span);
            ext_006DBE10(&tmp, 0, &wrapped, &rem);
            return ext_006CAEF0(self, 0, wrapped, outIndex);
        } else {
            int64_t wrapped = 0;
            ext_006DBDF0(&t0, 0, &wrapped, &rem);
            return ext_006CAEF0(self, 0, wrapped, outIndex);
        }
    }

    return ext_006CAEF0(self, 0, target, outIndex);
}
} // namespace lift_006CCE40

// [0x006C2080]
namespace lift_006C2080 {
// @name resetState_006C2080
// @summary Resets sub-objects, flags, and vector/scale fields in the struct at +0xf0.
// @field Unknown +0xf0 uint8_t* field_0xf0


extern void* __thiscall ext_006C25B0(void* self, void* arg); // copySixInts
extern void __thiscall ext_006C25E0(void* self); // initSubobjects_006C25E0

static void copy24(void* dst, const void* src) {
    std::memcpy(dst, src, 24);
}

void __thiscall fn_006C2080(void* self) {
    uint8_t* data = lift_field<uint8_t*>(self, 0xf0);

    uint32_t zero_vec[6] = {0, 0, 0, 0, 0, 0};

    void* tmp = ext_006C25B0(data + 0x468, zero_vec);
    void* res = ext_006C25B0(data + 0x3c8, tmp);

    copy24(data + 0x288, res);
    copy24(data + 0x1e8, data + 0x288);

    copy24(data + 0x328, zero_vec);
    copy24(data + 0x508, data + 0x328);

    copy24(data + 0x6d0, zero_vec);
    copy24(data + 0x630, data + 0x6d0);

    lift_field<uint8_t>(data, 0x880) = 0;
    lift_field<uint8_t>(data, 0x7f8) = 0;
    lift_field<uint8_t>(data, 0x770) = 0;
    lift_field<uint8_t>(data, 0x5a8) = 0;
    lift_field<uint8_t>(data, 0xa18) = 0;
    lift_field<uint8_t>(data, 0x990) = 0;
    lift_field<uint8_t>(data, 0x908) = 0;
    lift_field<uint8_t>(data, 0xb28) = 0;

    using VFn8C = void(__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
    uint8_t local_flag = 0;
    void* obj_e0 = data + 0xe0;
    (*reinterpret_cast<VFn8C**>(obj_e0))[0x8c / 4](obj_e0, &local_flag, 0, 0, 0);

    lift_field<uint32_t>(data, 0xaa0) = 0;
    lift_field<uint32_t>(data, 0xbb0) = 0;
    lift_field<uint32_t>(data, 0xbb4) = 0;

    copy24(data + 0xea0, zero_vec);
    copy24(data + 0xe00, data + 0xea0);
    copy24(data + 0xcd8, data + 0xe00);
    copy24(data + 0xc38, data + 0xcd8);

    uint32_t local_pair[2] = {0, 0};
    void* obj_ec0 = data + 0xec0;
    (*reinterpret_cast<VFn8C**>(obj_ec0))[0x8c / 4](obj_ec0, local_pair, 0, 0, 0);

    uint32_t local_pair2[2] = {0, 0};
    void* obj_f48 = data + 0xf48;
    (*reinterpret_cast<VFn8C**>(obj_f48))[0x8c / 4](obj_f48, local_pair2, 0, 0, 0);

    uint32_t local_pair3[2] = {0, 0};
    void* obj_fd0 = data + 0xfd0;
    (*reinterpret_cast<VFn8C**>(obj_fd0))[0x8c / 4](obj_fd0, local_pair3, 0, 0, 0);

    lift_field<uint8_t>(data, 0x11e8) = 0;
    lift_field<uint8_t>(data, 0x1160) = 0;
    lift_field<uint8_t>(data, 0x10d8) = 0;
    lift_field<uint8_t>(data, 0xd78) = 0;
    lift_field<uint8_t>(data, 0x1380) = 0;
    lift_field<uint8_t>(data, 0x12f8) = 0;
    lift_field<uint8_t>(data, 0x1270) = 0;
    lift_field<uint32_t>(data, 0x1408) = 0;

    copy24(data + 0x15b8, zero_vec);
    copy24(data + 0x1518, data + 0x15b8);

    lift_field<uint8_t>(data, 0x1768) = 0;
    lift_field<uint8_t>(data, 0x16e0) = 0;
    lift_field<uint8_t>(data, 0x1658) = 0;
    lift_field<uint8_t>(data, 0x1490) = 0;
    lift_field<uint8_t>(data, 0x1900) = 0;
    lift_field<uint8_t>(data, 0x1878) = 0;
    lift_field<uint8_t>(data, 0x17f0) = 0;

    copy24(data + 0x1a28, zero_vec);
    copy24(data + 0x1988, data + 0x1a28);

    lift_field<double>(data, 0x1ac8) = 1.0;
    lift_field<double>(data, 0x1ad0) = 1.0;
    lift_field<double>(data, 0x1ad8) = 1.0;

    ext_006C25E0(data + 0x1d18);
    ext_006C25E0(data + 0x1f08);
}
} // namespace lift_006C2080

// [0x006C2830] sub_006C2830 (48 bytes)
namespace lift_006C2830 {
// Known callee 0x006FBC70: Node::disconnectFrom (Thiscall wrapper that forwards (arg, this) to Node::disconnectPair (0x006FB6D0).)
extern void __thiscall ext_006FBC70(void* self, void* node); // Node::disconnectFrom

// @name Node::disconnectViaVirtual_006C2830
// @class Node
// @summary If other is non-null, resolves both objects' nodes via virtual slot +0x0C, calls Node::disconnectFrom(selfNode, otherNode), and returns other.
void* fn_006C2830(void* self, void* other) {
    if (other != nullptr) {
        using GetNodeFn = void* (__thiscall*)(void* ecx);
        void* otherVtable = lift_field<void*>(other, 0);
        auto getOtherNode = reinterpret_cast<GetNodeFn>(lift_field<void*>(otherVtable, 0x0C));
        void* otherNode = getOtherNode(other);

        void* selfVtable = lift_field<void*>(self, 0);
        auto getSelfNode = reinterpret_cast<GetNodeFn>(lift_field<void*>(selfVtable, 0x0C));
        void* selfNode = getSelfNode(self);

        ext_006FBC70(selfNode, otherNode);
    }
    return other;
}
} // namespace lift_006C2830

// [0x006C27E0]
namespace lift_006C27E0 {
extern void* __thiscall ext_006C2720(void* self); // invokeActiveEntry_006C2720
extern void* __thiscall ext_006C2830(void* self, void* other); // Node::disconnectViaVirtual_006C2830
extern uint8_t __thiscall ext_006FB650(void* self, void* arg0, uint32_t arg1); // call_call_readAndPopulateNode

// @name Node::connectViaVirtual_006C27E0
// @class Node
// @summary Disconnects any existing active entry on other, then resolves both objects' nodes via virtual slot +0x0C and connects them via ext_006FB650.
// @field Node +0x00 void** vtable
uint8_t __thiscall sub_006C27E0(void* self, void* other)
{
    if (!other) {
        return 0;
    }

    if (ext_006C2720(other) != nullptr) {
        void* active = ext_006C2720(other);
        ext_006C2830(active, other);
    }

    using VFunc0C = void*(__thiscall*)(void*);
    void** otherVtable = *reinterpret_cast<void***>(other);
    void* otherNode = reinterpret_cast<VFunc0C>(otherVtable[0x0C / 4])(other);

    void** selfVtable = *reinterpret_cast<void***>(self);
    void* selfNode = reinterpret_cast<VFunc0C>(selfVtable[0x0C / 4])(self);

    return ext_006FB650(selfNode, otherNode, 0);
}
} // namespace lift_006C27E0

// [0x006C7230]
namespace lift_006C7230 {
// @name FbxExporter::CopyConfigToTarget
// @class FbxExporter
// @summary Copies 24-byte blocks, scalar fields, and 3-channel byte/subobject data from field_0x4C8 and field_0xF0 into field_0xF0.
// @field Unknown +0xF0 void* field_0xF0
// @field Unknown +0x4C8 void* field_0x4C8


extern void* __fastcall ext_006D2A30(void* self); // getSelf
extern uint8_t __fastcall ext_00714980(void* self); // getField_0xDC
extern void __thiscall ext_00714880(const uint8_t* src, uint8_t* dst0, uint8_t* dst1, uint8_t* dst2); // CopyFirstThreeBytesOut
extern void __thiscall ext_007148C0(void* self, uint8_t* out0, uint8_t* out1, uint8_t* out2); // CopyBytes3To5Out
extern void* __thiscall ext_00714920(void* self, void* arg); // CallArgWithSubObjectAddr
extern void __cdecl ext_006D80A0(void); // noop
extern void* __thiscall ext_00714950(void* self, void* arg); // CallArgWithSubObjectAddr0x10
extern uint8_t __fastcall ext_007149B0(void* self); // getField_0xDD
extern uint8_t __fastcall ext_007149D0(void* self); // getField_0xDE

static inline void copy_24_via_6D2A30(uint8_t* dst, uint32_t dst_off, const uint8_t* src_ptr) {
    void* p = ext_006D2A30(const_cast<uint8_t*>(src_ptr));
    std::memcpy(dst + dst_off, p, 24);
}

extern void __thiscall fn_006C7230(void* self) {
    uint8_t* dst = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0xF0);
    uint8_t* src = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x4C8);

    struct CopyPair {
        uint32_t src_off;
        uint32_t dst_off;
    };
    static constexpr CopyPair kDirectCopies[] = {
        {0x1D18, 0x01E8},
        {0x1D38, 0x0288},
        {0x1D58, 0x0328},
        {0x1D78, 0x0C38},
        {0x1D98, 0x0CD8},
        {0x1DB8, 0x03C8},
        {0x1DD8, 0x0468},
        {0x1DF8, 0x0508},
        {0x1E18, 0x1988},
        {0x1E38, 0x1A28},
        {0x1E58, 0x1AC8},
    };
    for (const auto& pair : kDirectCopies) {
        copy_24_via_6D2A30(dst, pair.dst_off, dst + pair.src_off);
    }

    *reinterpret_cast<uint32_t*>(dst + 0xAA0) = *reinterpret_cast<uint32_t*>(dst + 0x1E78);
    dst[0xB28] = dst[0x1E7C];

    uint8_t tmp[0x20];
    uint8_t tmp2[0x20];

    dst[0x5A8] = ext_00714980(src);
    ext_00714880(src, dst + 0x770, dst + 0x7F8, dst + 0x880);
    ext_007148C0(src, dst + 0x908, dst + 0x990, dst + 0xA18);
    copy_24_via_6D2A30(dst, 0x0630, static_cast<uint8_t*>(ext_00714920(src, tmp)));
    ext_006D80A0();
    copy_24_via_6D2A30(dst, 0x06D0, static_cast<uint8_t*>(ext_00714950(src, tmp)));
    ext_006D80A0();

    dst[0xD78] = ext_007149B0(src);
    ext_00714880(src + 0x48, dst + 0x10D8, dst + 0x1160, dst + 0x11E8);
    ext_007148C0(src + 0x48, dst + 0x1270, dst + 0x12F8, dst + 0x1380);
    copy_24_via_6D2A30(dst, 0x0E00, static_cast<uint8_t*>(ext_00714920(src + 0x48, tmp)));
    ext_006D80A0();
    copy_24_via_6D2A30(dst, 0x0EA0, static_cast<uint8_t*>(ext_00714950(src + 0x48, tmp)));
    ext_006D80A0();

    dst[0x1490] = ext_007149D0(src);
    ext_00714880(src + 0x90, dst + 0x1658, dst + 0x16E0, dst + 0x1768);
    ext_007148C0(src + 0x90, dst + 0x17F0, dst + 0x1878, dst + 0x1900);
    copy_24_via_6D2A30(dst, 0x1518, static_cast<uint8_t*>(ext_00714920(src + 0x90, tmp)));
    ext_006D80A0();
    copy_24_via_6D2A30(dst, 0x15B8, static_cast<uint8_t*>(ext_00714950(src + 0x90, tmp2)));
    ext_006D80A0();
}
} // namespace lift_006C7230

// [0x006C1670] sub_006C1670 (892 bytes)
namespace lift_006C1670 {
extern void ext_006A6D5C(void* ptr, uint32_t elem_size, uint32_t count, void* dtor);
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
extern void __fastcall ext_00712580(void* self); // destructor
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450

// @name Node::~Node_006C1670
// @class Node
// @summary Destructor body for a large Node subclass: destroys a 2-element array at +0x1D18, 50 Node/subobject members, and calls base destructor sub_00705450.
// @field Node +0xE0 uint8_t field_0xE0
// @field Node +0x168 uint8_t field_0x168
// @field Node +0x208 uint8_t field_0x208
// @field Node +0x2A8 uint8_t field_0x2A8
// @field Node +0x348 uint8_t field_0x348
// @field Node +0x3E8 uint8_t field_0x3E8
// @field Node +0x488 uint8_t field_0x488
// @field Node +0x528 uint8_t field_0x528
// @field Node +0x5B0 uint8_t field_0x5B0
// @field Node +0x650 uint8_t field_0x650
// @field Node +0x6F0 uint8_t field_0x6F0
// @field Node +0x778 uint8_t field_0x778
// @field Node +0x800 uint8_t field_0x800
// @field Node +0x888 uint8_t field_0x888
// @field Node +0x910 uint8_t field_0x910
// @field Node +0x998 uint8_t field_0x998
// @field Node +0xA20 uint8_t field_0xA20
// @field Node +0xAA8 uint8_t field_0xAA8
// @field Node +0xB30 uint8_t field_0xB30
// @field Node +0xBB8 uint8_t field_0xBB8
// @field Node +0xC58 uint8_t field_0xC58
// @field Node +0xCF8 uint8_t field_0xCF8
// @field Node +0xD80 uint8_t field_0xD80
// @field Node +0xE20 uint8_t field_0xE20
// @field Node +0xEC0 uint8_t field_0xEC0
// @field Node +0xF48 uint8_t field_0xF48
// @field Node +0xFD0 uint8_t field_0xFD0
// @field Node +0x1058 uint8_t field_0x1058
// @field Node +0x10E0 uint8_t field_0x10E0
// @field Node +0x1168 uint8_t field_0x1168
// @field Node +0x11F0 uint8_t field_0x11F0
// @field Node +0x1278 uint8_t field_0x1278
// @field Node +0x1300 uint8_t field_0x1300
// @field Node +0x1388 uint8_t field_0x1388
// @field Node +0x1410 uint8_t field_0x1410
// @field Node +0x1498 uint8_t field_0x1498
// @field Node +0x1538 uint8_t field_0x1538
// @field Node +0x15D8 uint8_t field_0x15D8
// @field Node +0x1660 uint8_t field_0x1660
// @field Node +0x16E8 uint8_t field_0x16E8
// @field Node +0x1770 uint8_t field_0x1770
// @field Node +0x17F8 uint8_t field_0x17F8
// @field Node +0x1880 uint8_t field_0x1880
// @field Node +0x1908 uint8_t field_0x1908
// @field Node +0x19A8 uint8_t field_0x19A8
// @field Node +0x1A48 uint8_t field_0x1A48
// @field Node +0x1AE8 uint8_t field_0x1AE8
// @field Node +0x1B78 uint8_t field_0x1B78
// @field Node +0x1C08 uint8_t field_0x1C08
// @field Node +0x1C90 uint8_t field_0x1C90
// @field Node +0x1D18 uint8_t field_0x1D18
extern void __fastcall fn_006C1670(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A6D5C(base + 0x1D18, 0x1F0u, 2u, reinterpret_cast<void*>(static_cast<uintptr_t>(0x006C1580u)));

    ext_00711220(base + 0x1C90);
    ext_00711220(base + 0x1C08);
    ext_00712580(base + 0x1B78);
    ext_00712580(base + 0x1AE8);
    ext_00711220(base + 0x1A48);
    ext_00711220(base + 0x19A8);
    ext_00711220(base + 0x1908);
    ext_00711220(base + 0x1880);
    ext_00711220(base + 0x17F8);
    ext_00711220(base + 0x1770);
    ext_00711220(base + 0x16E8);
    ext_00711220(base + 0x1660);
    ext_00711220(base + 0x15D8);
    ext_00711220(base + 0x1538);
    ext_00711220(base + 0x1498);
    ext_00711220(base + 0x1410);
    ext_00711220(base + 0x1388);
    ext_00711220(base + 0x1300);
    ext_00711220(base + 0x1278);
    ext_00711220(base + 0x11F0);
    ext_00711220(base + 0x1168);
    ext_00711220(base + 0x10E0);
    ext_00711220(base + 0x1058);
    ext_00711220(base + 0x0FD0);
    ext_00711220(base + 0x0F48);
    ext_00711220(base + 0x0EC0);
    ext_00711220(base + 0x0E20);
    ext_00711220(base + 0x0D80);
    ext_00711220(base + 0x0CF8);
    ext_00711220(base + 0x0C58);
    ext_00711220(base + 0x0BB8);
    ext_00711220(base + 0x0B30);
    ext_00711220(base + 0x0AA8);
    ext_00711220(base + 0x0A20);
    ext_00711220(base + 0x0998);
    ext_00711220(base + 0x0910);
    ext_00711220(base + 0x0888);
    ext_00711220(base + 0x0800);
    ext_00711220(base + 0x0778);
    ext_00711220(base + 0x06F0);
    ext_00711220(base + 0x0650);
    ext_00711220(base + 0x05B0);
    ext_00711220(base + 0x0528);
    ext_00711220(base + 0x0488);
    ext_00711220(base + 0x03E8);
    ext_00711220(base + 0x0348);
    ext_00711220(base + 0x02A8);
    ext_00711220(base + 0x0208);
    ext_00711220(base + 0x0168);
    ext_00711220(base + 0x00E0);

    ext_00705450(self);
}
} // namespace lift_006C1670

// [0x006C5A50]
namespace lift_006C5A50 {
extern const double mem_0092A270; // 1

// @name transformInverseMultiply
// @summary Computes out = inverse(a) * b for 4x3 affine double matrices (with 0x20 row stride)
void __cdecl sub_006C5A50(uint8_t* out, const uint8_t* a, const uint8_t* b) {
    const double one = mem_0092A270;

    auto read_d = [](const uint8_t* p, size_t off) -> double {
        return *reinterpret_cast<const double*>(p + off);
    };
    auto write_d = [](uint8_t* p, size_t off, double v) {
        *reinterpret_cast<double*>(p + off) = v;
    };

    double a00 = read_d(a, 0x00), a01 = read_d(a, 0x08), a02 = read_d(a, 0x10);
    double a10 = read_d(a, 0x20), a11 = read_d(a, 0x28), a12 = read_d(a, 0x30);
    double a20 = read_d(a, 0x40), a21 = read_d(a, 0x48), a22 = read_d(a, 0x50);
    double ax  = read_d(a, 0x60), ay  = read_d(a, 0x68), az  = read_d(a, 0x70);

    double s0 = one / (a00 * a00 + a01 * a01 + a02 * a02);
    double s1 = one / (a10 * a10 + a11 * a11 + a12 * a12);
    double s2 = one / (a20 * a20 + a21 * a21 + a22 * a22);

    // Inverse 3x3 (transposed and scaled by inverse squared row norms)
    double i00 = a00 * s0, i01 = a10 * s1, i02 = a20 * s2;
    double i10 = a01 * s0, i11 = a11 * s1, i12 = a21 * s2;
    double i20 = a02 * s0, i21 = a12 * s1, i22 = a22 * s2;

    double b00 = read_d(b, 0x00), b01 = read_d(b, 0x08), b02 = read_d(b, 0x10);
    double b10 = read_d(b, 0x20), b11 = read_d(b, 0x28), b12 = read_d(b, 0x30);
    double b20 = read_d(b, 0x40), b21 = read_d(b, 0x48), b22 = read_d(b, 0x50);
    double bx  = read_d(b, 0x60), by  = read_d(b, 0x68), bz  = read_d(b, 0x70);

    double r00 = i00 * b00 + i01 * b10 + i02 * b20;
    double r01 = i10 * b00 + i11 * b10 + i12 * b20;
    double r02 = i20 * b00 + i21 * b10 + i22 * b20;

    double r10 = i00 * b01 + i01 * b11 + i02 * b21;
    double r11 = i10 * b01 + i11 * b11 + i12 * b21;
    double r12 = i20 * b01 + i21 * b11 + i22 * b21;

    double r20 = i00 * b02 + i01 * b12 + i02 * b22;
    double r21 = i10 * b02 + i11 * b12 + i12 * b22;
    double r22 = i20 * b02 + i21 * b12 + i22 * b22;

    double rx = (i00 * bx + i01 * by + i02 * bz) - (i00 * ax + i01 * ay + i02 * az);
    double ry = (i10 * bx + i11 * by + i12 * bz) - (i10 * ax + i11 * ay + i12 * az);
    double rz = (i20 * bx + i21 * by + i22 * bz) - (i20 * ax + i21 * ay + i22 * az);

    write_d(out, 0x00, r00); write_d(out, 0x08, r10); write_d(out, 0x10, r20);
    write_d(out, 0x20, r01); write_d(out, 0x28, r11); write_d(out, 0x30, r21);
    write_d(out, 0x40, r02); write_d(out, 0x48, r12); write_d(out, 0x50, r22);
    write_d(out, 0x60, rx);  write_d(out, 0x68, ry);  write_d(out, 0x70, rz);
}
} // namespace lift_006C5A50

// [0x006C6350]
namespace lift_006C6350 {
// @name SyncAndResetSimulationState
// @class FbxImporter
// @summary Synchronizes simulation state at +0xF0 with subobject at +0x4C8, resetting transform/state buffers when non-zero.
// @field Unknown +0xF0 void* field_0xF0
// @field Unknown +0x4C8 void* field_0x4C8


    void* __thiscall ext_007873F0(void* self, const void* src);
    uint32_t* __stdcall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
    void __cdecl ext_006D80A0(void);
    uint8_t __fastcall ext_00714980(void* self);
    uint8_t __fastcall ext_007149B0(void* self);
    uint8_t __fastcall ext_007149D0(void* self);
    void __stdcall ext_00714880(const uint8_t* src, uint8_t* dst0, uint8_t* dst1, uint8_t* dst2);
    void __stdcall ext_007148C0(void* self, uint8_t* out0, uint8_t* out1, uint8_t* out2);
    void* __thiscall ext_00714920(void* self, void* arg);
    void* __fastcall ext_006D2A30(void* self);
    void* __thiscall ext_00714950(void* self, void* arg);
    void __thiscall ext_006D2370(void* self);
    void __fastcall ext_00714970(void* self, int edx_unused, uint8_t value);
    void __stdcall ext_00714860(void* self, uint8_t a0, uint8_t a1, uint8_t a2);
    void __stdcall ext_007148A0(void* self, uint8_t a0, uint8_t a1, uint8_t a2);
    void* __thiscall ext_00714910(void* self, void* arg1);
    void* __thiscall ext_00714940(void* self, void* arg1);
    void __stdcall ext_00714990(void* self, uint8_t value);
    void __fastcall ext_007149C0(void* self, int edx_unused, uint8_t value);

static bool Vec3NearValue(const uint8_t* base, size_t offset, double target, double eps) {
    const double* v = reinterpret_cast<const double*>(base + offset);
    return std::fabs(v[0] - target) <= eps &&
           std::fabs(v[1] - target) <= eps &&
           std::fabs(v[2] - target) <= eps;
}

static bool Vec3Matches(const uint8_t* base, size_t offset, const double* other, double eps) {
    const double* v = reinterpret_cast<const double*>(base + offset);
    return std::fabs(v[0] - other[0]) <= eps &&
           std::fabs(v[1] - other[1]) <= eps &&
           std::fabs(v[2] - other[2]) <= eps;
}

static bool CheckChannelMatches(uint8_t* chan, const uint8_t* pF0,
                                size_t offB1_0, size_t offB1_1, size_t offB1_2,
                                size_t offB2_0, size_t offB2_1, size_t offB2_2,
                                size_t offVec1, size_t offVec2, double eps) {
    uint8_t b0 = 0, b1 = 0, b2 = 0;
    ext_00714880(chan, &b0, &b1, &b2);
    if (b0 != pF0[offB1_0] || b1 != pF0[offB1_1] || b2 != pF0[offB1_2]) {
        return false;
    }
    ext_007148C0(chan, &b0, &b1, &b2);
    if (b0 != pF0[offB2_0] || b1 != pF0[offB2_1] || b2 != pF0[offB2_2]) {
        return false;
    }
    double tmp1[3], tmp2[3];
    uint8_t buf1[24], buf2[24];
    void* p1 = ext_006D2A30(ext_00714920(chan, buf1));
    std::memcpy(tmp1, p1, sizeof(tmp1));
    ext_006D80A0();

    void* p2 = ext_006D2A30(ext_00714950(chan, buf2));
    std::memcpy(tmp2, p2, sizeof(tmp2));
    ext_006D80A0();

    return Vec3Matches(pF0, offVec1, tmp1, eps) &&
           Vec3Matches(pF0, offVec2, tmp2, eps);
}

static void UpdateChannel(uint8_t* chan, const uint8_t* pF0, uint8_t* tmpVec,
                          size_t offB1_0, size_t offB1_1, size_t offB1_2,
                          size_t offB2_0, size_t offB2_1, size_t offB2_2,
                          size_t offVec1, size_t offVec2) {
    ext_00714860(chan, pF0[offB1_0], pF0[offB1_1], pF0[offB1_2]);
    ext_007148A0(chan, pF0[offB2_0], pF0[offB2_1], pF0[offB2_2]);
    ext_007873F0(tmpVec, pF0 + offVec1);
    ext_00714910(chan, tmpVec);
    ext_007873F0(tmpVec, pF0 + offVec2);
    ext_00714940(chan, tmpVec);
}

extern void __fastcall fn_006C6350(void* self) {
    constexpr double kEps = 1e-6;
    constexpr double kOne = 1.0;

    uint8_t* pSelf = static_cast<uint8_t*>(self);
    uint8_t* pF0 = lift_field<uint8_t*>(pSelf, 0xF0);

    bool allZero =
        Vec3NearValue(pF0, 0x1E8, 0.0, kEps) &&
        Vec3NearValue(pF0, 0x288, 0.0, kEps) &&
        Vec3NearValue(pF0, 0x328, 0.0, kEps) &&
        Vec3NearValue(pF0, 0x3C8, 0.0, kEps) &&
        Vec3NearValue(pF0, 0x468, 0.0, kEps) &&
        Vec3NearValue(pF0, 0x508, 0.0, kEps) &&
        Vec3NearValue(pF0, 0xC38, 0.0, kEps) &&
        Vec3NearValue(pF0, 0xCD8, 0.0, kEps) &&
        Vec3NearValue(pF0, 0x1988, 0.0, kEps) &&
        Vec3NearValue(pF0, 0x1A28, 0.0, kEps) &&
        Vec3NearValue(pF0, 0x1AC8, kOne, kEps) &&
        lift_field<uint32_t>(pF0, 0xAA0) == 0;

    if (!allZero) {
        ext_007873F0(pF0 + 0x1D18, pF0 + 0x1E8);
        ext_007873F0(pF0 + 0x1D38, pF0 + 0x288);
        ext_007873F0(pF0 + 0x1D58, pF0 + 0x328);
        ext_007873F0(pF0 + 0x1D78, pF0 + 0xC38);
        ext_007873F0(pF0 + 0x1D98, pF0 + 0xCD8);
        ext_007873F0(pF0 + 0x1DB8, pF0 + 0x3C8);
        ext_007873F0(pF0 + 0x1DD8, pF0 + 0x468);
        ext_007873F0(pF0 + 0x1DF8, pF0 + 0x508);
        ext_007873F0(pF0 + 0x1E18, pF0 + 0x1988);
        ext_007873F0(pF0 + 0x1E38, pF0 + 0x1A28);
        ext_007873F0(pF0 + 0x1E58, pF0 + 0x1AC8);

        lift_field<uint32_t>(pF0, 0x1E78) = lift_field<uint32_t>(pF0, 0xAA0);
        lift_field<uint8_t>(pF0, 0x1E7C) = lift_field<uint8_t>(pF0, 0xB28);
        lift_field<uint32_t>(pF0, 0x1F04) = 0;
        lift_field<uint8_t>(pF0, 0x1F00) = 0;

        uint8_t* edi = pF0 + 0x1F08;
        uint32_t tmp1[8];
        uint32_t tmp2[8];
        ext_006D23B0(tmp1, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000);
        ext_006D23B0(tmp2, 0, 0x3FF00000, 0, 0x3FF00000, 0, 0x3FF00000, 0, 0x3FF00000);

        ext_007873F0(edi + 0x00, ext_007873F0(edi + 0x20, ext_007873F0(edi + 0x60, tmp1)));
        ext_007873F0(edi + 0x80, ext_007873F0(edi + 0xA0, ext_007873F0(edi + 0xC0, tmp1)));
        ext_007873F0(edi + 0xE0, ext_007873F0(edi + 0x40, tmp1));

        lift_field<uint32_t>(edi, 0x160) = 0;
        lift_field<uint8_t>(edi, 0x164) = 0;

        ext_007873F0(edi + 0x100, ext_007873F0(edi + 0x120, tmp1));
        ext_007873F0(edi + 0x140, tmp2);

        lift_field<uint8_t>(edi, 0x1E8) = 0;
        lift_field<uint32_t>(edi, 0x1EC) = 1;

        ext_006D80A0();
        ext_006D80A0();
    }

    uint8_t* p4C8 = lift_field<uint8_t*>(pSelf, 0x4C8);
    bool inSync =
        ext_00714980(p4C8) == lift_field<uint8_t>(pF0, 0x5A8) &&
        ext_007149B0(p4C8) == lift_field<uint8_t>(pF0, 0xD78) &&
        ext_007149D0(p4C8) == lift_field<uint8_t>(pF0, 0x1490) &&
        CheckChannelMatches(p4C8, pF0, 0x770, 0x7F8, 0x880, 0x908, 0x990, 0xA18, 0x630, 0x6D0, kEps) &&
        CheckChannelMatches(p4C8 + 0x48, pF0, 0x10D8, 0x1160, 0x11E8, 0x1270, 0x12F8, 0x1380, 0xE00, 0xEA0, kEps) &&
        CheckChannelMatches(p4C8 + 0x90, pF0, 0x1658, 0x16E0, 0x1768, 0x17F0, 0x1878, 0x1900, 0x1518, 0x15B8, kEps);

    if (!inSync) {
        uint8_t tmpVec[32];
        ext_006D2370(tmpVec);

        ext_00714970(p4C8, 0, lift_field<uint8_t>(pF0, 0x5A8));
        UpdateChannel(p4C8, pF0, tmpVec, 0x770, 0x7F8, 0x880, 0x908, 0x990, 0xA18, 0x630, 0x6D0);

        ext_00714990(p4C8, lift_field<uint8_t>(pF0, 0xD78));
        UpdateChannel(p4C8 + 0x48, pF0, tmpVec, 0x10D8, 0x1160, 0x11E8, 0x1270, 0x12F8, 0x1380, 0xE00, 0xEA0);

        ext_007149C0(p4C8, 0, lift_field<uint8_t>(pF0, 0x1490));
        UpdateChannel(p4C8 + 0x90, pF0, tmpVec, 0x1658, 0x16E0, 0x1768, 0x17F0, 0x1878, 0x1900, 0x1518, 0x15B8);

        ext_006D80A0();
    }
}
} // namespace lift_006C6350

// [0x006C91E0]
namespace lift_006C91E0 {
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void* __thiscall ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern uint32_t __thiscall ext_006DE1A0(void* self, uint32_t arg0); // call_cloneNode

// @name copyCtor_006C91E0
// @summary Copy-constructs base/sub-objects at +0x00 and +0x50 and clones field +0x4C from obj.
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint8_t field_0x50
void* __thiscall fn_006C91E0(void* self, void* obj) {
    ext_006B9D20(self, obj);
    ext_006E73B0(&lift_field<uint8_t>(self, 0x50), 0x00AA8CCCu, 1u);
    lift_field<uint32_t>(self, 0x4C) = ext_006DE1A0(lift_field<void*>(obj, 0x4C), 0u);
    return self;
}
} // namespace lift_006C91E0

// [0x006C1BE0]
namespace lift_006C1BE0 {
// @name ctor_006C1BE0
// @summary Constructs object: calls base initializer with args and sub-object at +0x4E8, initializes embedded sub-objects, sets vtable 0x9937A8, allocates and initializes child objects at +0xF0 and +0x4C8, and runs post-init setup.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xF0 void* field_0xf0
// @field Unknown +0xF4 uint8_t field_0xf4
// @field Unknown +0x10C uint32_t field_0x10c
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint32_t field_0x114
// @field Unknown +0x118 uint8_t field_0x118
// @field Unknown +0x138 uint8_t field_0x138
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15C uint32_t field_0x15c
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x164 uint32_t field_0x164
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x3B8 uint8_t field_0x3b8
// @field Unknown +0x440 uint8_t field_0x440
// @field Unknown +0x4C8 void* field_0x4c8
// @field Unknown +0x4CC uint8_t field_0x4cc
// @field Unknown +0x4D0 uint8_t field_0x4d0
// @field Unknown +0x4E8 uint8_t field_0x4e8
// @field Unknown +0x540 uint32_t field_0x540

extern void* __thiscall ext_006DC200(void* self, void* arg0, uint32_t arg1, void* arg2); // TextureVideoClip::initWithCStringAndInt_006DC200
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_006C83D0(void* self); // InitWithSubObjects
extern void* __thiscall ext_006C84B0(void* self); // InitWithSubobject
extern void* __thiscall ext_006E73B0(void* self, void* arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006BECD0(void* self, void* arg); // initChildrenAndNodes_006BECD0
extern void* __thiscall ext_007149E0(void* self, void* arg); // InitThreeSubstructsAndArg
extern void __thiscall ext_006C2080(void* self); // resetState_006C2080
extern void __thiscall ext_006DCB40(void* self); // TextureVideoClip::call_findOrCreateItem
extern void __thiscall ext_006C2E60(void* self, uint32_t flag); // ObjLoader::NotifyNamedChild
extern void __thiscall ext_006C2F10(void* self, int32_t value); // setField_0x15C
extern void __thiscall ext_006DCFD0(void* self); // appendUnresolvedChildren_006DCFD0

extern uint8_t mem_00AA87C4[];

extern void* __thiscall fn_006C1BE0(void* self, void* arg0, uint32_t arg1) {
    uint8_t* esi = static_cast<uint8_t*>(self);
    uint8_t* ebp = esi + 0x4E8;

    ext_006DC200(esi, arg0, arg1, ebp);

    uint8_t* edi = esi + 0xF4;
    ext_006D2130(edi, 0x10, 4);
    *reinterpret_cast<void**>(edi + 0x14) = edi + 0x10;

    *reinterpret_cast<uint32_t*>(esi + 0x10C) = 0;
    *reinterpret_cast<uint32_t*>(esi + 0x110) = 0;
    *reinterpret_cast<uint32_t*>(esi + 0x114) = 0;
    ext_006D2370(esi + 0x118);
    ext_006D2370(esi + 0x138);

    *reinterpret_cast<uint32_t*>(esi + 0x158) = 0;
    *reinterpret_cast<uint32_t*>(esi + 0x15C) = 0;
    *reinterpret_cast<uint8_t*>(esi + 0x160) = 0;
    *reinterpret_cast<uint32_t*>(esi + 0x164) = 1;
    ext_006C83D0(esi + 0x168);
    ext_006C83D0(esi + 0x290);
    ext_006C84B0(esi + 0x3B8);
    ext_006C84B0(esi + 0x440);

    edi = esi + 0x4D0;
    *reinterpret_cast<uint8_t*>(esi + 0x4CC) = 0;
    ext_006D2130(edi, 0x10, 0x10);
    *reinterpret_cast<void**>(edi + 0x14) = edi + 0x10;

    ext_006E73B0(ebp, mem_00AA87C4, 8);

    *reinterpret_cast<uint32_t*>(esi + 0x540) = 0;
    *reinterpret_cast<uint32_t*>(esi + 0x00) = 0x009937A8;

    void* obj = ext_006A5C62(0x2100);
    if (obj != nullptr) {
        obj = ext_006BECD0(obj, esi);
    }
    *reinterpret_cast<void**>(esi + 0xF0) = obj;

    obj = ext_006A5C62(0xE0);
    if (obj != nullptr) {
        obj = ext_007149E0(obj, esi);
    }
    *reinterpret_cast<void**>(esi + 0x4C8) = obj;

    ext_006C2080(esi);
    ext_006DCB40(esi);
    ext_006C2E60(esi, 1);
    ext_006C2F10(esi, 3);
    ext_006DCFD0(esi);

    return esi;
}
} // namespace lift_006C1BE0

// [0x006CE020]
namespace lift_006CE020 {
extern float __thiscall ext_006CD350(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2); // KeyframeTrack::EvaluateWithExtrapolation

// @name getCachedFloatValue
// @summary Returns a cached float at +0x50 if (arg0, arg1) match (+0x48, +0x4C), otherwise recomputes via ext_006CD350 and caches it.
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 float field_0x50
float __thiscall sub_006CE020(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    if (arg0 != lift_field<uint32_t>(self, 0x48) || arg1 != lift_field<uint32_t>(self, 0x4C)) {
        lift_field<float>(self, 0x50) = ext_006CD350(self, arg0, arg1, arg2);
        lift_field<uint32_t>(self, 0x48) = arg0;
        lift_field<uint32_t>(self, 0x4C) = arg1;
    }
    return lift_field<float>(self, 0x50);
}
} // namespace lift_006CE020

// [0x006C9170]
namespace lift_006C9170 {
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern uint32_t __cdecl ext_006DDC90(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // allocAndInitObject_006DDC90

// @name ctor_006C9170
// @summary Constructs base/sub-objects at +0x00 and +0x50 and initializes field +0x4C.
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint8_t field_0x50
void* __thiscall fn_006C9170(void* self, const char* s) {
    ext_006B9D80(self, s);
    ext_006E73B0(&lift_field<uint8_t>(self, 0x50), 0x00AA8CCCu, 1u);
    lift_field<uint32_t>(self, 0x4C) = ext_006DDC90(0x00AA8CE0u, 0u, 0u, 0u);
    return self;
}
} // namespace lift_006C9170

// [0x006C35D0]
namespace lift_006C35D0 {
uint32_t __thiscall ext_006C2720(void* self);
void __thiscall ext_006C4550(void* self, uint32_t index);

// @name Node::getEntryPtr_006C35D0
// @class Node
// @summary Returns a pointer to an entry in the 0x1f0-byte stride table at +0xf0, walking the parent chain and calling ext_006C4550 if forced or uninitialized.
// @field Unknown +0xf0 uint8_t* field_0xf0
void* __thiscall sub_006C35D0(void* self, uint32_t index, uint8_t force) {
    uint8_t* base = lift_field<uint8_t*>(self, 0xf0);
    if (force != 0 || base[(index + 0x10) * 0x1f0] == 0) {
        void* target = self;
        if (ext_006C2720(target) != 0) {
            do {
                target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C2720(target)));
            } while (ext_006C2720(target) != 0);
        }
        ext_006C4550(target, index);
        base = lift_field<uint8_t*>(self, 0xf0);
    }
    return base + index * 0x1f0 + 0x1e80;
}
} // namespace lift_006C35D0

// [0x006CADF0]
namespace lift_006CADF0 {
// @name CurveFitter::initAndInsert_006CADF0
// @class CurveFitter
// @summary Initializes a local 40-byte entry, configures object fields and range, and inserts the entry.
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c


extern void __thiscall ext_006C9F60(void* self); // ClearFieldsA
extern float __thiscall ext_006CD350(
    void* self, uint32_t a0, uint32_t a1, uint32_t a2,
    uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6,
    uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);
extern void __thiscall ext_006C9AB0(void* self, uint32_t a0, uint32_t a1, float a2); // initParams
extern void __thiscall ext_006CABD0(void* self, uint32_t a0, uint32_t a1, void* entry, uint32_t a2); // KeyframeTrack::insertEntry_006CABD0

extern void __thiscall fn_006CADF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2) {
    uint8_t entry[40] = {};
    ext_006C9F60(entry);
    ext_006C9F60(entry);

    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = 0x7fffffff;

    float f = ext_006CD350(self, a0, a1, a2, 8, 0x100, 0, 0, 0, 0x3eaaaaab, 0x3eaaaaab, 0, 0);
    ext_006C9AB0(entry + 0x24, a0, a1, f);
    ext_006CABD0(self, a0, a1, entry, a2);
}
} // namespace lift_006CADF0

// [0x006CC600]
namespace lift_006CC600 {
// @name KeyframeTrack::getParameter
// @class KeyframeTrack
// @summary Retrieves an element's parameter at index, computing it from the next value if needed.


void* __thiscall ext_006CA060(void* self, int32_t index);
uint32_t __thiscall ext_006C9C30(void* self);
uint32_t __thiscall ext_006C9CD0(void* self);
float __thiscall ext_006C9DC0(void* self, int32_t idx);
int32_t __thiscall ext_006CA6A0(void* self);
double __thiscall ext_006CBF00(void* self, int32_t index);
void* __cdecl ext_00722DC0(double* out, double* in, void* src, int32_t index);

extern float __thiscall fn_006CC600(void* self, int32_t index) {
    float result = 0.0f;
    void* elem = ext_006CA060(self, index);
    if (ext_006C9C30(elem) == 8) {
        if (ext_006C9CD0(elem) == 0x100 || ext_006C9CD0(elem) == 0x900) {
            return ext_006C9DC0(elem, 0);
        }
    }

    int32_t count = ext_006CA6A0(self);
    if (index < count - 1) {
        double in_val = ext_006CBF00(self, index);
        double out_val = 0.0;
        ext_00722DC0(&out_val, &in_val, self, index);
        return static_cast<float>(out_val);
    }

    return result;
}
} // namespace lift_006CC600

// [0x006C3C60]
namespace lift_006C3C60 {
// @name ObjExporter::getEntryBasisSignedLengths_006C3C60
// @class ObjExporter
// @summary Ensures the entry at index in the 0x1f0-byte stride table at +0xf0 is initialized, computes the signed lengths of its three 3D basis vectors at +0x1e80, +0x1ea0, and +0x1ec0, and writes the result to out_ptr.
// @field Unknown +0xf0 void* entryTable

extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_006C35D0(void* self, uint32_t index, uint8_t force); // Node::getEntryPtr_006C35D0
extern void __cdecl ext_006C3C10(void* out_ptr, const void* a_ptr, const void* b_ptr); // vec3dCross
extern void* __thiscall ext_006D2390(void* self, const void* arg1); // ForwardArgToCalleeReturnThis
extern void __cdecl ext_006D80A0(void); // noop

extern const double mem_0092A278; // 0

static double vec3_len(const double* v) {
    return std::sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}

extern void* __thiscall fn_006C3C60(void* self, void* out_ptr, uint32_t index, uint8_t force) {
    double tmp[3];
    ext_006D2370(tmp);

    ext_006C35D0(self, index, force);

    const uint8_t* table = *reinterpret_cast<const uint8_t* const*>(reinterpret_cast<const uint8_t*>(self) + 0xf0);
    const uint8_t* entry = table + index * 0x1f0 + 0x1e80;

    const double* v0 = reinterpret_cast<const double*>(entry + 0x00);
    const double* v1 = reinterpret_cast<const double*>(entry + 0x20);
    const double* v2 = reinterpret_cast<const double*>(entry + 0x40);

    double cross[3];
    ext_006C3C10(cross, v0, v1);

    double dot = cross[2] * v2[2] + cross[1] * v2[1] + cross[0] * v2[0];
    double sign = (dot < mem_0092A278) ? -1.0 : 1.0;

    tmp[0] = sign * vec3_len(v0);
    tmp[1] = sign * vec3_len(v1);
    tmp[2] = sign * vec3_len(v2);

    ext_006D2390(out_ptr, tmp);
    ext_006D80A0();
    return out_ptr;
}
} // namespace lift_006C3C60

// [0x006C3710] sub_006C3710 (1280 bytes)
namespace lift_006C3710 {
// @name ObjExporter::getEntryEulerAnglesDeg_006C3710
// @class ObjExporter
// @summary Extracts Euler angles (degrees) from the 4x4 double matrix of an entry in the +0xf0 table into a caller-provided output vector.
// @field Unknown +0xf0 uint32_t entryTablePtr


extern void ext_006D2370(void* self); // zeroEightDwords
extern void* ext_006C35D0(void* self, uint32_t index, uint8_t force); // Node::getEntryPtr_006C35D0
extern void ext_006C3C10(uint32_t out_ptr, uint32_t a_ptr, uint32_t b_ptr); // vec3dCross
extern void ext_006A73BA(); // thunk_MSVCR80__CIasin
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern void ext_006D80A0(); // noop

extern uint32_t mem_0092A278;
extern double mem_0092A270; // 1
extern double mem_00993800; // 0.999999
extern double mem_009937F8; // 57.29577951
extern double mem_009937F0; // -0.999999
extern double mem_009937E8; // -57.29577951

void* fn_006C3710(void* self, void* out_raw, uint32_t index, uint8_t force) {
    double out_vec[3];
    ext_006D2370(out_vec);

    ext_006C35D0(self, index, force);

    const uint8_t* base = reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xf0)));
    const double* m = reinterpret_cast<const double*>(base + index * 0x1f0 + 0x1e80);

    double v0[3] = {m[0], m[1], m[2]};
    double v1[3] = {m[4], m[5], m[6]};
    double v2[3] = {m[8], m[9], m[10]};

    double cross[3];
    ext_006C3C10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cross)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v0)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v1)));

    const double zero = static_cast<double>(mem_0092A278);
    const double one = mem_0092A270;

    const double dot = (cross[2] * v2[2] + cross[1] * v2[1]) + cross[0] * v2[0];
    const double sgn = (!(dot >= zero)) ? -1.0 : 1.0;

    const double len0 = sgn * std::sqrt((v0[0] * v0[0] + v0[1] * v0[1]) + v0[2] * v0[2]);
    const double len1 = sgn * std::sqrt((v1[0] * v1[0] + v1[1] * v1[1]) + v1[2] * v1[2]);
    const double len2 = sgn * std::sqrt((v2[0] * v2[0] + v2[1] * v2[1]) + v2[2] * v2[2]);

    const double s = one / len0;
    const double t = one / len1;
    const double u = one / len2;

    const double a0 = v0[0] * s;
    const double a1 = v0[1] * s;
    const double a2 = v0[2] * s;
    const double b0 = v1[0] * t;
    const double b1 = v1[1] * t;
    const double b2 = v1[2] * t;
    const double c0 = v2[0] * u;
    const double c1 = v2[1] * u;
    const double c2 = u * v2[2];

    const double k_hi = mem_00993800;
    const double k_lo = mem_009937F0;
    const double rad2deg = mem_009937F8;
    const double neg_rad2deg = mem_009937E8;

    if (a2 >= k_hi) {
        out_vec[0] = std::atan2(-c0, -c1) * rad2deg;
        out_vec[1] = -90.0;
        out_vec[2] = 0.0;
    } else if (a2 <= k_lo) {
        out_vec[0] = std::atan2(b0, b1) * rad2deg;
        out_vec[1] = 90.0;
        out_vec[2] = 0.0;
    } else {
        out_vec[0] = std::atan2(b2, c2) * rad2deg;
        out_vec[1] = std::asin(a2) * neg_rad2deg;
        out_vec[2] = std::atan2(a1, a0) * rad2deg;
    }

    ext_006D2390(out_raw, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_vec)));
    ext_006D80A0();
    return out_raw;
}
} // namespace lift_006C3710

// [0x006C3640]
namespace lift_006C3640 {
// @name ObjExporter::getEntryData_006C3640
// @class ObjExporter
// @summary Fetches an entry from the 0x1f0-byte stride table at +0xf0 (via ext_006C35D0), copies 24 bytes from +0x1e80+0x60..+0x74, and forwards to ext_006D2390.
// @field Unknown +0xf0 void* table


extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_006C35D0(void* self, uint32_t index, uint8_t force); // Node::getEntryPtr_006C35D0
extern void* __thiscall ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern void __thiscall ext_006D80A0(void* self); // noop

extern void* __thiscall fn_006C3640(void* self, void* out, uint32_t index, uint8_t force) {
    uint32_t temp[6];
    ext_006D2370(temp);
    ext_006C35D0(self, index, force);
    uint8_t* base = lift_field<uint8_t*>(self, 0xf0);
    uint8_t* entry = base + index * 0x1f0 + 0x1e80;
    for (int i = 0; i < 6; ++i) {
        temp[i] = lift_field<uint32_t>(entry, 0x60 + i * 4);
    }
    ext_006D2390(out, temp);
    ext_006D80A0(temp);
    return out;
}
} // namespace lift_006C3640

// [0x006C4550]
namespace lift_006C4550 {
// @name Node::updateTransformHierarchy
// @class Node
// @summary Computes the local-to-world transform matrix for node slot `index` and recursively updates child nodes.
// @field Node +0xF0 uint8_t* field_0xF0

extern void* __fastcall ext_00714570(void* self); // InitAndReturnSelf
extern void __cdecl ext_006C4A90(void* mat); // setIdentityTransform
extern void __fastcall ext_006D2370(void* vec); // zeroEightDwords
extern int32_t __fastcall ext_006C2860(void* self, int edx_unused, uint32_t recursive); // countChildNodes
extern void* __fastcall ext_006C2720(void* self); // invokeActiveEntry_006C2720
extern void* __fastcall ext_006C35D0(void* self, int edx_unused, uint32_t index, uint8_t force); // Node::getEntryPtr_006C35D0
extern void __cdecl ext_006C3F10(void* dst, const void* src); // copyPartialDwords_006C3F10
extern double* __fastcall ext_006C3250(void* self, int edx_unused, void* out); // initPairIfReady_006C3250
extern double* __fastcall ext_006C3470(void* self, int edx_unused, int32_t idx); // GetEntryAddressAlt
extern void __fastcall ext_007873F0(void* dst, int edx_unused, const void* src); // copy8Ints
extern double* __fastcall ext_006C3590(void* self, int edx_unused, int32_t idx); // Node::GetEntryAddressAlt
extern void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34
extern void __cdecl ext_006C4B00(void* out, const void* in); // transposeMat3x4d
extern void __cdecl ext_006C4A30(double* out, const double* mat, const double* vec); // vec3Transform3x3
extern void __cdecl ext_006D80A0(void); // noop
extern double* __fastcall ext_006C3450(void* self, int edx_unused, int32_t idx); // GetEntryAddress
extern double* __fastcall ext_006C3500(void* self, int edx_unused, int32_t idx); // Node::GetEntryAddressAlt
extern double* __fastcall ext_006C32C0(void* self, int edx_unused, void* out); // initPairIfReady
extern double* __fastcall ext_006C3330(void* self, int edx_unused, void* out); // initPairIfReady
extern void __cdecl ext_006C3FB0(double* out, const double* a, const double* b); // Mat44d::mulAffine
extern void* __fastcall ext_006C28D0(void* self, int edx_unused, int32_t childIdx, int32_t slotIdx); // invokeIndexedChildEntry_006C28D0
extern void __fastcall ext_006C4550(void* self, int edx_unused, int32_t index); // Node::updateTransformHierarchy

extern void __fastcall fn_006C4550(void* self, int edx_unused, int32_t index) {
    (void)edx_unused;

    uint8_t parentData[0x80];
    ext_00714570(parentData);

    double mat0[16];
    double mat1[16];
    double mat2[16];
    double mat3[16];
    double mat4[16];
    ext_006C4A90(mat0);
    ext_006C4A90(mat1);
    ext_006C4A90(mat2);
    ext_006C4A90(mat3);
    ext_006C4A90(mat4);

    uint8_t vec0[0x20];
    uint8_t vec1[0x20];
    uint8_t vec2[0x20];
    ext_006D2370(vec0);
    ext_006D2370(vec1);
    ext_006D2370(vec2);

    int32_t childCount = ext_006C2860(self, 0, 0);
    uint8_t* table = lift_field<uint8_t*>(self, 0xF0);
    ptrdiff_t slotOffset = static_cast<ptrdiff_t>(index) * 0x1F0;
    bool isZero = (*reinterpret_cast<uint32_t*>(table + slotOffset + 0x1F04) == 0);

    if (ext_006C2720(self) != nullptr) {
        void* parent = ext_006C2720(self);
        void* entry = ext_006C35D0(parent, 0, static_cast<uint32_t>(index), 0);
        ext_006C3F10(parentData, entry);
    }

    double* v0 = ext_006C3250(self, 0, vec0);
    double pos[3] = { v0[0], v0[1], v0[2] };

    if (isZero) {
        double* a = ext_006C3470(self, 0, index);
        pos[0] += a[0];
        pos[1] += a[1];
        pos[2] += a[2];
    }

    if (ext_006C2720(self) != nullptr) {
        double vecTmp[4];
        ext_006D2370(vecTmp);
        double matTmp[16];
        ext_006C4A90(matTmp);

        void* parent = ext_006C2720(self);
        uint8_t* parentTable = lift_field<uint8_t*>(parent, 0xF0);
        if (*reinterpret_cast<uint32_t*>(parentTable + slotOffset + 0x1F04) == 0) {
            void* p1 = ext_006C2720(self);
            double* addr1 = ext_006C3470(p1, 0, index);
            ext_007873F0(vecTmp, 0, addr1);

            void* p2 = ext_006C2720(self);
            double* ang = ext_006C3590(p2, 0, index);
            ext_006C4340(matTmp, ang[0], ang[1], ang[2]);
            ext_006C4B00(matTmp, matTmp);
            ext_006C4A30(vecTmp, matTmp, vecTmp);

            pos[0] -= vecTmp[0];
            pos[1] -= vecTmp[1];
            pos[2] -= vecTmp[2];
        }
        ext_006D80A0();
    }

    if (isZero) {
        double* a = ext_006C3450(self, 0, index);
        pos[0] += a[0];
        pos[1] += a[1];
        pos[2] += a[2];

        double* ang = ext_006C3500(self, 0, index);
        ext_006C4340(mat1, ang[0], ang[1], ang[2]);
    }

    double* ang1 = ext_006C32C0(self, 0, vec1);
    ext_006C4340(mat2, ang1[0], ang1[1], ang1[2]);

    if (isZero) {
        double* ang2 = ext_006C3590(self, 0, index);
        ext_006C4340(mat3, ang2[0], ang2[1], ang2[2]);
    }

    double* scale = ext_006C3330(self, 0, vec2);
    mat4[0] = scale[0];
    mat4[5] = scale[1];
    mat4[10] = scale[2];

    mat0[12] = pos[0];
    mat0[13] = pos[1];
    mat0[14] = pos[2];

    ext_006C3FB0(mat0, mat0, mat1);
    ext_006C3FB0(mat0, mat0, mat2);
    ext_006C3FB0(mat0, mat0, mat3);
    ext_006C3FB0(mat0, mat0, mat4);

    double* outMat = reinterpret_cast<double*>(table + slotOffset + 0x1E80);
    double* parentMat = reinterpret_cast<double*>(parentData + 0x30);
    ext_006C3FB0(outMat, parentMat, mat0);

    table[static_cast<ptrdiff_t>(index + 0x10) * 0x1F0] = 1;

    for (int32_t i = 0; i < childCount; ++i) {
        void* child = ext_006C28D0(self, 0, i, index);
        ext_006C4550(child, 0, index);
    }

    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
}
} // namespace lift_006C4550

// [0x006CC290]
namespace lift_006CC290 {
// @name buildItemStateBlock
// @class KeyframeTrack
// @summary Initializes a 0x18-byte item state block at out from several helper queries at index and returns out.

uint8_t* __thiscall ext_006C9A90(uint8_t* buf);
float __thiscall ext_006CBF00(void* self, int32_t index);
float __thiscall ext_006CC850(void* self, int32_t index);
uint8_t __thiscall ext_006CC6F0(void* self, int32_t index);
uint8_t __thiscall ext_006CC990(void* self, int32_t index);
float __thiscall ext_006CCAF0(void* self, int32_t index);
float __thiscall ext_006CC600(void* self, int32_t index);

void* __fastcall fn_006CC290(void* self, int32_t /*edx*/, void* out, int32_t index) {
    uint8_t buf[0x18];
    ext_006C9A90(buf);
    *reinterpret_cast<float*>(buf + 0x00) = ext_006CBF00(self, index);
    *reinterpret_cast<float*>(buf + 0x04) = ext_006CC850(self, index);
    buf[0x08] = ext_006CC6F0(self, index);
    buf[0x10] = ext_006CC990(self, index);
    *reinterpret_cast<float*>(buf + 0x0C) = ext_006CCAF0(self, index);
    *reinterpret_cast<float*>(buf + 0x14) = ext_006CC600(self, index);

    const uint32_t* src = reinterpret_cast<const uint32_t*>(buf);
    uint32_t* dst = reinterpret_cast<uint32_t*>(out);
    for (int i = 0; i < 6; ++i) {
        dst[i] = src[i];
    }
    return out;
}
} // namespace lift_006CC290

// [0x006CCD20]
namespace lift_006CCD20 {
extern void* __thiscall ext_006CA060(void* self, int arg0); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern void* __thiscall ext_006DBE10(void* self, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
extern double __thiscall ext_006DADE0(void* self); // DivideQwordByConstant
extern float __thiscall ext_006CB190(void* self, int arg0); // KeyframeTrack::ComputeIncomingTangent
extern float __thiscall ext_006C9E80(void* self); // getField_0x0
extern void* __thiscall ext_006CA020(void* self, int n); // getEntryPtr

extern uint32_t mem_00993838;
extern double mem_00991558; // 0.3333333333

// @name Channel::evaluateFloat
// @class Channel
// @summary Interpolates or retrieves a float value from entry at index arg0 based on mode and flags.
// @field Unknown +0x24 uint32_t field_0x24
float __thiscall fn_006CCD20(void* self, int arg0) {
    uint32_t mode = lift_field<uint32_t>(self, 0x24);
    if (mode == 0) {
        return *reinterpret_cast<const float*>(&mem_00993838);
    }
    if (mode == 1 || arg0 == 0) {
        void* entry0 = ext_006CA020(self, 0);
        return ext_006C9E80(entry0);
    }

    float f_arg0 = static_cast<float>(arg0);
    int idx0 = static_cast<int>(static_cast<double>(arg0 - 1));
    void* obj_prev = ext_006CA060(self, idx0);
    int idx1 = static_cast<int>(f_arg0);
    void* obj_curr = ext_006CA060(self, idx1);

    uint32_t flags = ext_006C9C30(obj_prev);
    if (flags == 2) {
        return ext_006C9E80(obj_curr);
    }
    if (flags == 4 || flags == 8) {
        uint32_t buf1[2];
        uint32_t buf3[2];
        uint32_t* p1 = ext_006C9F00(obj_prev, buf1);
        uint32_t* p3 = ext_006C9F00(obj_curr, buf3);
        void* diff = ext_006DBE10(p3, p1);
        float dt = static_cast<float>(ext_006DADE0(diff));
        float v = ext_006CB190(self, idx1);
        float prod = static_cast<float>(static_cast<double>(v * dt) * mem_00991558);
        float base = ext_006C9E80(obj_curr);
        return base - prod;
    }

    return *reinterpret_cast<const float*>(&mem_00993838);
}
} // namespace lift_006CCD20

// [0x006CCBF0]
namespace lift_006CCBF0 {
extern void* __thiscall ext_006CA020(void* self, int n); // getEntryPtr
extern float __thiscall ext_006C9E80(void* self); // getField_0x0
extern int32_t __thiscall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA060(void* self, int arg0); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern void* __thiscall ext_006DBE10(void* self, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
extern double __thiscall ext_006DADE0(void* self); // DivideQwordByConstant
extern float __thiscall ext_006CBF00(void* self, int arg0); // KeyframeTrack::ComputeTangent

extern uint32_t mem_00993838;
extern double mem_00991558; // 0.3333333333

// @name evaluateChannelFloat
// @summary Interpolates or retrieves a float value from entry at index arg0 based on mode and flags.
// @field Unknown +0x24 uint32_t field_0x24
float __thiscall fn_006CCBF0(void* self, int arg0) {
    uint32_t mode = lift_field<uint32_t>(self, 0x24);
    if (mode == 0) {
        return *reinterpret_cast<const float*>(&mem_00993838);
    }
    if (mode == 1) {
        void* entry0 = ext_006CA020(self, 0);
        return ext_006C9E80(entry0);
    }

    int32_t count = ext_006CA6A0(self);
    if (arg0 >= count - 1) {
        int32_t last = ext_006CA6A0(self) - 1;
        void* entry_last = ext_006CA020(self, last);
        return ext_006C9E80(entry_last);
    }

    int idx0 = static_cast<int>(static_cast<double>(arg0));
    void* obj_curr = ext_006CA060(self, idx0);
    int idx1 = static_cast<int>(static_cast<double>(arg0 + 1));
    void* obj_next = ext_006CA060(self, idx1);

    uint32_t flags = ext_006C9C30(obj_curr);
    if (flags == 2) {
        return ext_006C9E80(obj_curr);
    }
    if (flags == 4 || flags == 8) {
        uint32_t buf1[2];
        uint32_t buf2[2];
        uint32_t* p1 = ext_006C9F00(obj_curr, buf1);
        uint32_t* p2 = ext_006C9F00(obj_next, buf2);
        void* diff = ext_006DBE10(p2, p1);
        float dt = static_cast<float>(ext_006DADE0(diff));
        float v = ext_006CBF00(self, idx0);
        float prod = static_cast<float>(static_cast<double>(v * dt) * mem_00991558);
        float base = ext_006C9E80(obj_curr);
        return base + prod;
    }

    return *reinterpret_cast<const float*>(&mem_00993838);
}
} // namespace lift_006CCBF0

// [0x006CAA90]
namespace lift_006CAA90 {
extern double (*mem_0092520C)(double); // 8.227082943e-307
    double __fastcall ext_006CAEF0(void* self, DWORD /*unused*/, int64_t target, int32_t* outIndex);
    int32_t __fastcall ext_006CA6A0(void* self);
    void* __thiscall ext_006CA020(void* self, int32_t n);
    DWORD* __thiscall ext_006C9F00(void* self, DWORD* out);
    uint32_t __thiscall ext_006C9C30(void* self);
    uint32_t __thiscall ext_006C9CD0(void* self);
    float __thiscall ext_006CE020(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2);
    void __thiscall ext_006CE0C0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
    void __thiscall ext_006CADF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2);

// @name EulerCurveFilter::FindOrInsertTimestamp_006CAA90
// @class EulerCurveFilter
// @summary Finds the index for a 64-bit timestamp, or inserts/updates an entry if not already present.
extern int32_t __thiscall fn_006CAA90(void* self, uint32_t a0, uint32_t a1, uint32_t a2) {
    int64_t target = (static_cast<int64_t>(a1) << 32) | a0;
    double fracIdx = ext_006CAEF0(self, 0, target, reinterpret_cast<int32_t*>(static_cast<uintptr_t>(a2)));
    double ceilIdx = mem_0092520C(fracIdx);

    int32_t count = ext_006CA6A0(self);
    double maxIdx = static_cast<double>(count) - 1.0;
    double clamped = (maxIdx < ceilIdx) ? maxIdx : ceilIdx;
    int32_t idx = static_cast<int32_t>(clamped);

    if (ext_006CA6A0(self) == 0) {
        ext_006CADF0(self, a0, a1, a2);
        return 0;
    }

    DWORD pair[2] = {0, 0};
    void* entry = ext_006CA020(self, idx);
    ext_006C9F00(entry, pair);

    if (pair[0] != a0 || pair[1] != a1) {
        int32_t prevIdx = (idx > 0) ? (idx - 1) : 0;
        void* prevEntry = ext_006CA020(self, prevIdx);
        uint32_t flags1 = ext_006C9C30(prevEntry);
        void* prevEntry2 = ext_006CA020(self, prevIdx);
        uint32_t flags2 = ext_006C9CD0(prevEntry2);

        (void)ext_006CE020(self, a0, a1, a2);
        ext_006CE0C0(self, a2, flags1, flags2, 0, 1, 0xFFFFFFFFu, 0x7FFFFFFFu, 0, 0);
    }

    return idx;
}
} // namespace lift_006CAA90

// [0x006CEBB0]
namespace lift_006CEBB0 {
// @name KeyframeTrack::DeleteTimeRange
// @class KeyframeTrack
// @summary Finds exclusive index bounds for two timestamps and delegates range processing to ext_006CE8B0.

extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern double __fastcall ext_006CAEF0(void* self, DWORD /*unused*/, int64_t target, int32_t* outIndex);
extern uint8_t __fastcall ext_006CE8B0(void* self, DWORD /*unused*/, int32_t startIdx, int32_t endIdx);

extern uint8_t __fastcall fn_006CEBB0(void* self, DWORD /*unused*/, int64_t t1, int64_t t2) {
    if (ext_006CA6A0(self) == 0) {
        return 0;
    }

    int32_t lastIdx = ext_006CA6A0(self) - 1;
    double idx1 = ext_006CAEF0(self, 0, t1, nullptr);
    double idx2 = ext_006CAEF0(self, 0, t2, &lastIdx);

    double c1 = std::ceil(idx1);
    int32_t startIdx = static_cast<int32_t>(c1);

    double f2 = std::floor(idx2);
    int32_t endIdx = static_cast<int32_t>(f2);

    if (c1 == idx1) {
        ++startIdx;
    }
    if (f2 == idx2) {
        --endIdx;
    }

    return ext_006CE8B0(self, 0, startIdx, endIdx);
}
} // namespace lift_006CEBB0

// [0x006CBDB0]
namespace lift_006CBDB0 {
// @name KeyframeTrack::getElementParameter
// @class KeyframeTrack
// @summary Computes or retrieves an element's parameter at index based on the current and previous elements.

void* __thiscall ext_006CA060(void* self, int32_t index);
uint32_t __thiscall ext_006C9C30(void* self);
uint32_t __thiscall ext_006C9CD0(void* self);
float __thiscall ext_006C9DC0(void* self, int32_t idx);
double __thiscall ext_006CB190(void* self, int32_t index);
void* __cdecl ext_00722D00(double* out, double* in, void* src, int32_t index);

extern float mem_00993838; // 0f
extern float mem_00943350; // 100f

extern float __thiscall fn_006CBDB0(void* self, int32_t index) {
    float result = 0.0f;
    if (index <= 0) {
        if (index == 0) {
            void* elem = ext_006CA060(self, 0);
            if (ext_006C9C30(elem) == 8) {
                if (ext_006C9CD0(elem) == 0x100 || ext_006C9CD0(elem) == 0x900) {
                    return ext_006C9DC0(elem, 0);
                }
            }
        }
        return result;
    }

    void* elem = ext_006CA060(self, index);
    void* prev_elem = ext_006CA060(self, index - 1);
    if (ext_006C9C30(prev_elem) == 2) {
        return mem_00993838;
    }
    if (ext_006C9C30(prev_elem) == 4) {
        return mem_00943350;
    }

    if (ext_006C9C30(elem) == 8) {
        if (ext_006C9CD0(elem) == 0x100 || ext_006C9CD0(elem) == 0x900) {
            void* prev = ext_006CA060(self, index - 1);
            return ext_006C9DC0(prev, 1);
        }
    }

    double in_val = ext_006CB190(self, index);
    double out_val = 0.0;
    ext_00722D00(&out_val, &in_val, self, index);
    return static_cast<float>(out_val);
}
} // namespace lift_006CBDB0

// [0x006CA7D0]
namespace lift_006CA7D0 {
extern void* (__cdecl* mem_0092528C)(void*, const void*, size_t);
extern void* __fastcall ext_006CA060(void* self, void* /*edx*/, int32_t index);
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern void __fastcall ext_006CB860(void* self, void* /*edx*/, void* out, int32_t index);
extern void __fastcall ext_006CBAC0(void* self, void* /*edx*/, int32_t index,
                                        float arg1, float arg2, uint8_t arg3,
                                        float arg4, uint8_t arg5, float arg6);
extern void __fastcall ext_006D03E0(void* self, void* /*edx*/, uint32_t mask, int32_t value);

struct SlotParams_006CA7D0 {
    float arg1;
    float arg2;
    uint8_t arg3;
    uint8_t pad1[3];
    float arg4;
    uint8_t arg5;
    uint8_t pad2[3];
    float arg6;
};

// @name KeyframeTrack::removeSlotAtIndex
// @class KeyframeTrack
// @summary Removes a slot at the given index from a chunked array of 25-slot blocks, shifts subsequent slots, and notifies listeners.
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x20 uint8_t** chunks
// @field Unknown +0x24 int32_t count
extern int32_t __fastcall fn_006CA7D0(void* self, void* /*edx*/, int32_t index) {
    int32_t count = lift_field<int32_t>(self, 0x24);
    if (index < 0 || index >= count) {
        return 1;
    }

    if (count == 1) {
        void* obj = ext_006CA060(self, nullptr, 0);
        lift_field<float>(self, 0x14) = ext_006C9E80(obj);
    }

    count = lift_field<int32_t>(self, 0x24);
    if (index < count - 1) {
        SlotParams_006CA7D0 params{};
        ext_006CB860(self, nullptr, &params, index + 1);

        int32_t chunk_idx = index / 25;
        int32_t slot_in_chunk = index % 25;
        int32_t last_chunk_idx = (count - 1) / 25;
        uint8_t** chunks = lift_field<uint8_t**>(self, 0x20);

        if (slot_in_chunk < 24) {
            uint8_t* chunk = chunks[chunk_idx];
            size_t offset = static_cast<size_t>(slot_in_chunk) * 0x28;
            mem_0092528C(chunk + offset, chunk + offset + 0x28, 0x3c0 - offset);
        }

        for (int32_t k = chunk_idx; k < last_chunk_idx; ++k) {
            uint8_t* prev_tail = chunks[k] + 0x3c0;
            uint8_t* next_chunk = chunks[k + 1];

            *reinterpret_cast<uint32_t*>(prev_tail + 0x00) = *reinterpret_cast<const uint32_t*>(next_chunk + 0x00);
            *reinterpret_cast<uint32_t*>(prev_tail + 0x08) = *reinterpret_cast<const uint32_t*>(next_chunk + 0x08);
            *reinterpret_cast<uint32_t*>(prev_tail + 0x0c) = *reinterpret_cast<const uint32_t*>(next_chunk + 0x0c);
            *reinterpret_cast<uint32_t*>(prev_tail + 0x10) = *reinterpret_cast<const uint32_t*>(next_chunk + 0x10);
            for (int32_t i = 0; i < 4; ++i) {
                *reinterpret_cast<uint32_t*>(prev_tail + 0x14 + i * 4) =
                    *reinterpret_cast<const uint32_t*>(next_chunk + 0x14 + i * 4);
            }

            mem_0092528C(next_chunk, next_chunk + 0x28, 0x3c0);
        }

        ext_006CBAC0(self, nullptr, index,
                     params.arg1, params.arg2, params.arg3,
                     params.arg4, params.arg5, params.arg6);
    }

    lift_field<int32_t>(self, 0x24) = lift_field<int32_t>(self, 0x24) - 1;
    ext_006D03E0(self, nullptr, 0x10, index - 1);
    return 0;
}
} // namespace lift_006CA7D0

// [0x006C4DB0]
namespace lift_006C4DB0 {
// @name FbxImporter::removeRecord16
// @class FbxImporter
// @summary Finds a 16-byte record by 4-word key, removes it from +0x4D0, and includes helper/property-building methods in the same block.
// @field Unknown +0xF0 void* field_0xF0
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x4D0 DynArray field_0x4D0

    int32_t __fastcall ext_006C4CF0(void* self, void* /*edx*/, uint32_t key0, uint32_t key1, uint32_t key2, uint32_t key3);
    void __fastcall ext_006D2200(void* self, void* /*edx*/, int32_t index);
    void __fastcall ext_006C8490(void* self);
    uint8_t __fastcall ext_006DC370(void* self, void* /*edx*/, int32_t index);
    bool __fastcall ext_006DC3C0(void* self, void* /*edx*/, const char* targetName);
    void* __cdecl ext_006DDC90(const char* name, uint32_t arg1, uint32_t arg2, uint32_t arg3);
    const char* __fastcall ext_006C9330(void* obj);
    uint32_t __fastcall ext_00708000(void* self, void* /*edx*/, const char* name);
    void* __cdecl ext_006CA0E0();
    uint32_t __fastcall ext_006DEED0(void* self, void* /*edx*/, void* newValue, uint8_t releaseOld);
    uint32_t __fastcall ext_006CD330(void* self, void* /*edx*/, float value);
    void __fastcall ext_006CA2D0(void* self, void* /*edx*/, const float* src);
    void __fastcall ext_006DD1D0(void* self, void* /*edx*/, void* a1, uint32_t a2, void* a3);
    void* __fastcall ext_006C9360(void* self);
    uint8_t __fastcall ext_00711A50(void* self);
    const char* __fastcall ext_00712000(void* self);
    void* __fastcall ext_006B9D80(void* self, void* /*edx*/, const char* s);
    uint8_t __fastcall ext_006BA7E0(void* self, void* /*edx*/, const char* s);
    void __fastcall ext_006DD040(void* self, void* /*edx*/, void* a1, void* a2);
    void __fastcall ext_006B9D70(void* self);
    void* __fastcall ext_006C3030(void* self);

    extern int (__cdecl *mem_009251D0)(const char* s1, const char* s2);
    extern const char mem_00AA8CB8[];
    extern const char mem_00AA8CB0[];
    extern const char mem_00AA88EC[];
    extern const char mem_00AA8CAC[];
    extern const char mem_00AA8CA8[];
    extern const char mem_00AA8CA4[];
    extern const char mem_00AA8CA0[];
    extern const char mem_00AA88DC[];
    extern const char mem_00AA8C9C[];
    extern const char mem_00AA88D0[];
    extern const char mem_00AA8C98[];
    extern const char mem_00AA88C4[];
    extern uint32_t mem_00AAC100;
    extern uint32_t mem_00AAC108;
    extern uint32_t mem_00AAC104;
    extern uint32_t mem_00AAC0D4;

namespace {

void attachToContainer(void* container, void* node) {
    auto** vtbl = *reinterpret_cast<void***>(container);
    using AddChildFn = void (__thiscall*)(void*, void*);
    reinterpret_cast<AddChildFn>(vtbl[0x8 / 4])(container, node);
}

void addVec3Property(void* self, void* transformNode, bool bindToSelf,
                     const char* propName, const char* groupName,
                     uint32_t groupType, uint32_t groupTag, double initVal) {
    double vals[3] = { initVal, initVal, initVal };
    void* child = reinterpret_cast<void*>(ext_00708000(lift_field<void*>(self, 0xF0), nullptr, propName));
    if (child) {
        auto** vtbl = *reinterpret_cast<void***>(child);
        using GetValFn = void (__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
        reinterpret_cast<GetValFn>(vtbl[0x88 / 4])(child, vals, 0, 0, 0);
    }

    void* groupNode = ext_006DDC90(groupName, groupType, groupTag, 0);
    const char* axisNames[3] = { mem_00AA8CA8, mem_00AA8CA4, mem_00AA8CA0 };
    static constexpr float kAxisColors[3][3] = {
        { 1.0f, 0.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f },
        { 0.0f, 0.0f, 1.0f },
    };

    for (uint32_t i = 0; i < 3; ++i) {
        void* axisNode = ext_006DDC90(axisNames[i], 0, 0, 0);
        void* val = ext_006CA0E0();
        ext_006DEED0(axisNode, nullptr, val, 0);
        ext_006CD330(val, nullptr, static_cast<float>(vals[i]));
        ext_006CA2D0(val, nullptr, kAxisColors[i]);
        if (bindToSelf) {
            ext_006DD1D0(self, nullptr, child, i, val);
        }
        attachToContainer(groupNode, axisNode);
    }
    attachToContainer(transformNode, groupNode);
}

} // namespace

extern int32_t __fastcall fn_006C4DB0(void* self, void* /*edx*/, uint32_t key0, uint32_t key1, uint32_t key2, uint32_t key3) {
    int32_t idx = ext_006C4CF0(self, nullptr, key0, key1, key2, key3);
    if (idx != -1) {
        ext_006D2200(static_cast<uint8_t*>(self) + 0x4D0, nullptr, idx);
    }
    return idx;
}

extern uint8_t __fastcall sub_006C4DF0(void* self, void* /*edx*/, int32_t index) {
    ext_006C8490(static_cast<uint8_t*>(self) + 0x168);
    ext_006C8490(static_cast<uint8_t*>(self) + 0x290);
    return ext_006DC370(self, nullptr, index);
}

extern bool __fastcall sub_006C4E20(void* self, void* /*edx*/, const char* targetName) {
    ext_006C8490(static_cast<uint8_t*>(self) + 0x168);
    ext_006C8490(static_cast<uint8_t*>(self) + 0x290);
    return ext_006DC3C0(self, nullptr, targetName);
}

extern void __fastcall sub_006C4E50(void* self, void* /*edx*/, void* arg0) {
    void* transformNode = ext_006DDC90(mem_00AA8CB8, 0, 0, 0);
    bool isDefault = (mem_009251D0(mem_00AA8CB0, ext_006C9330(arg0)) == 0);

    addVec3Property(self, transformNode, isDefault, mem_00AA88EC, mem_00AA8CAC, mem_00AAC100, 1, 0.0);
    addVec3Property(self, transformNode, isDefault, mem_00AA88DC, mem_00AA8C9C, mem_00AAC108, 2, 0.0);
    addVec3Property(self, transformNode, isDefault, mem_00AA88D0, mem_00AA8C98, mem_00AAC104, 3, 1.0);

    double visVal = 1.0;
    void* visChild = reinterpret_cast<void*>(ext_00708000(lift_field<void*>(self, 0xF0), nullptr, mem_00AA88C4));
    if (visChild) {
        auto** vtbl = *reinterpret_cast<void***>(visChild);
        using GetValFn = void (__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
        reinterpret_cast<GetValFn>(vtbl[0x88 / 4])(visChild, &visVal, 0, 0, 0);
    }

    void* visNode = ext_006DDC90(mem_00AA88C4, mem_00AAC0D4, 1, 0);
    void* visValObj = ext_006CA0E0();
    ext_006DEED0(visNode, nullptr, visValObj, 0);
    ext_006CD330(visValObj, nullptr, static_cast<float>(visVal));
    static constexpr float kVisColor[3] = { 0.75f, 0.0f, 0.0f };
    ext_006CA2D0(visValObj, nullptr, kVisColor);
    if (isDefault) {
        ext_006DD1D0(self, nullptr, visChild, 0, visValObj);
    }

    void* container = ext_006C9360(arg0);
    attachToContainer(container, transformNode);
    attachToContainer(ext_006C9360(arg0), visNode);

    void* f0 = lift_field<void*>(self, 0xF0);
    int32_t count = lift_field<int32_t>(f0, 0xC0);
    void** items = lift_field<void**>(f0, 0xD0);
    for (int32_t i = 0; i < count; ++i) {
        void* item = items[i];
        if (ext_00711A50(item)) {
            uint8_t strBuf[64];
            ext_006B9D80(strBuf, nullptr, ext_00712000(item));
            if (ext_006BA7E0(strBuf, nullptr, mem_00AA88EC) &&
                ext_006BA7E0(strBuf, nullptr, mem_00AA88DC) &&
                ext_006BA7E0(strBuf, nullptr, mem_00AA88D0) &&
                ext_006BA7E0(strBuf, nullptr, mem_00AA88C4)) {
                ext_006DD040(self, nullptr, item, arg0);
            }
            ext_006B9D70(strBuf);
        }
    }

    void* obj158 = ext_006C3030(self);
    if (obj158) {
        void* obj = ext_006C3030(self);
        auto** vtbl = *reinterpret_cast<void***>(obj);
        using NotifyFn = void (__thiscall*)(void*, void*);
        reinterpret_cast<NotifyFn>(vtbl[0x10 / 4])(obj, arg0);
    }
}
} // namespace lift_006C4DB0

// [0x006CB860]
namespace lift_006CB860 {
// @name buildItemStateBlock2
// @class KeyframeTrack
// @summary Initializes a 0x18-byte item state block at out from several helper queries at index and returns out.

uint8_t* __thiscall ext_006C9A90(uint8_t* buf);
float __thiscall ext_006CB190(void* self, int32_t index);
float __thiscall ext_006CC810(void* self, int32_t index);
uint8_t __thiscall ext_006CC6B0(void* self, int32_t index);
float __thiscall ext_006CCAB0(void* self, int32_t index);
uint8_t __thiscall ext_006CC950(void* self, int32_t index);
float __thiscall ext_006CBDB0(void* self, int32_t index);

void* __fastcall fn_006CB860(void* self, int32_t /*edx*/, void* out, int32_t index) {
    uint8_t buf[0x18];
    ext_006C9A90(buf);
    *reinterpret_cast<float*>(buf + 0x00) = ext_006CB190(self, index);
    *reinterpret_cast<float*>(buf + 0x04) = ext_006CC810(self, index);
    buf[0x08] = ext_006CC6B0(self, index);
    *reinterpret_cast<float*>(buf + 0x0C) = ext_006CCAB0(self, index);
    buf[0x10] = ext_006CC950(self, index);
    *reinterpret_cast<float*>(buf + 0x14) = ext_006CBDB0(self, index);

    const uint32_t* src = reinterpret_cast<const uint32_t*>(buf);
    uint32_t* dst = reinterpret_cast<uint32_t*>(out);
    for (int i = 0; i < 6; ++i) {
        dst[i] = src[i];
    }
    return out;
}
} // namespace lift_006CB860

// [0x006CE8B0]
namespace lift_006CE8B0 {
// @name KeyframeTrack::removeSlotRange
// @class KeyframeTrack
// @summary Removes a range of slots [startIndex, endIndex] from the chunked 25-slot block array and updates the remaining slots and range tracker.
// @field Unknown +0x20 void** pages
// @field Unknown +0x24 int32_t count
// @field Unknown +0x2c int32_t lastBlockIndex
// @field Unknown +0x48 int32_t cachedMin
// @field Unknown +0x4c int32_t cachedMax


extern void* (__cdecl *mem_0092528C)(void* dst, const void* src, size_t size);

extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __fastcall ext_006CA020(void* self, void* /*edx*/, int32_t n);
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern int32_t __fastcall ext_006CA7D0(void* self, void* /*edx*/, int32_t index);
extern void __fastcall ext_006CA2F0(void* self, void* /*edx*/);
extern uint8_t* __fastcall ext_006C9A90(uint8_t* self); // KeyframeTrack::InitDefaults
extern void* __fastcall ext_006CB860(void* self, void* /*edx*/, void* out, int32_t index);
extern void ext_006CA090(void* block, uint32_t size); // FreeTrackedBlock_006CA090
extern void __fastcall ext_006CBAC0(void* self, void* /*edx*/, int32_t index, float arg1, float arg2, uint8_t arg3, float arg4, uint8_t arg5, float arg6);
extern void __fastcall ext_006D03E0(void* self, void* /*edx*/, uint32_t mask, int32_t value);
extern uint32_t __fastcall ext_006CD330(void* self, void* /*edx*/, uint32_t value);

extern uint8_t __fastcall fn_006CE8B0(void* self, void* /*edx*/, int32_t startIndex, int32_t endIndex) {
    if (ext_006CA6A0(self) == 0) {
        return 0;
    }

    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4c) = 0x7fffffff;

    void* entry0 = ext_006CA020(self, nullptr, 0);
    float f0 = ext_006C9E80(entry0);
    uint32_t f0_bits = 0;
    std::memcpy(&f0_bits, &f0, sizeof(f0_bits));

    if (endIndex == startIndex) {
        ext_006CA7D0(self, nullptr, startIndex);
    } else if (startIndex == 0 && endIndex == ext_006CA6A0(self) - 1) {
        ext_006CA2F0(self, nullptr);
    } else if (startIndex < endIndex) {
        uint8_t stateBlock[0x18];
        ext_006C9A90(stateBlock);

        int32_t nextIdx = endIndex + 1;
        if (nextIdx < ext_006CA6A0(self)) {
            uint8_t tmpBlock[0x18];
            void* res = ext_006CB860(self, nullptr, tmpBlock, nextIdx);
            std::memcpy(stateBlock, res, sizeof(stateBlock));
        }

        int32_t dstBlock = startIndex / 25;
        int32_t dstSlot = startIndex % 25;
        int32_t lastBlockIndex = lift_field<int32_t>(self, 0x2c);
        int32_t srcBlock = nextIdx / 25;
        int32_t srcSlot = nextIdx % 25;

        if (dstBlock + 1 < srcBlock) {
            for (int32_t i = dstBlock + 1; i < srcBlock; ++i) {
                void** pages = lift_field<void**>(self, 0x20);
                ext_006CA090(pages[i], 0x400);
                pages = lift_field<void**>(self, 0x20);
                pages[i] = nullptr;
                lift_field<int32_t>(self, 0x2c) -= 1;
            }

            void** pages = lift_field<void**>(self, 0x20);
            int32_t moveCount = lastBlockIndex - srcBlock + 1;
            mem_0092528C(&pages[dstBlock + 1], &pages[srcBlock], sizeof(void*) * moveCount);

            int32_t removedBlocks = srcBlock - (dstBlock + 1);
            std::memset(&pages[lastBlockIndex - removedBlocks + 1], 0, sizeof(void*) * removedBlocks);
            lastBlockIndex -= removedBlocks;
            srcBlock = dstBlock + 1;
        }

        while (srcBlock <= lastBlockIndex) {
            void** pages = lift_field<void**>(self, 0x20);
            if (dstSlot <= srcSlot) {
                int32_t bytesToCopy = 0x3e8 - srcSlot * 40;
                mem_0092528C(
                    static_cast<uint8_t*>(pages[dstBlock]) + dstSlot * 40,
                    static_cast<uint8_t*>(pages[srcBlock]) + srcSlot * 40,
                    bytesToCopy
                );
                int32_t diff = dstSlot - srcSlot + 25;
                dstBlock += diff / 25;
                dstSlot = diff % 25;
                srcBlock += 1;
                srcSlot = 0;
            } else {
                int32_t bytesToCopy = 0x3e8 - dstSlot * 40;
                mem_0092528C(
                    static_cast<uint8_t*>(pages[dstBlock]) + dstSlot * 40,
                    static_cast<uint8_t*>(pages[srcBlock]) + srcSlot * 40,
                    bytesToCopy
                );
                int32_t diff = srcSlot - dstSlot + 25;
                srcBlock += diff / 25;
                srcSlot = diff % 25;
                dstBlock += 1;
                dstSlot = 0;
            }
        }

        lift_field<int32_t>(self, 0x24) += (startIndex - endIndex - 1);

        float arg1, arg2, arg4, arg6;
        std::memcpy(&arg1, stateBlock + 0x00, sizeof(arg1));
        std::memcpy(&arg2, stateBlock + 0x04, sizeof(arg2));
        uint8_t arg3 = stateBlock[0x08];
        std::memcpy(&arg4, stateBlock + 0x0c, sizeof(arg4));
        uint8_t arg5 = stateBlock[0x10];
        std::memcpy(&arg6, stateBlock + 0x14, sizeof(arg6));

        ext_006CBAC0(self, nullptr, startIndex, arg1, arg2, arg3, arg4, arg5, arg6);
        ext_006D03E0(self, nullptr, 0x10, -1);
    }

    if (ext_006CA6A0(self) == 0) {
        ext_006CD330(self, nullptr, f0_bits);
    }
    return 1;
}
} // namespace lift_006CE8B0

// [0x006CBF00]
namespace lift_006CBF00 {
// @name KeyframeTrack::ComputeTangent
// @class KeyframeTrack
// @summary Computes the outgoing/interpolated tangent slope at keyframe index idx based on interpolation mode and flags.

extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern double __fastcall ext_006CB190(void* self, void* edx_unused, int32_t idx); // KeyframeTrack::ComputeIncomingTangent
extern void* __fastcall ext_006CA060(void* self, void* edx_unused, int32_t idx); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __fastcall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __fastcall ext_006C9CD0(void* self); // GetFlagsMask0F00
extern float __fastcall ext_006C9E60(void* self, void* edx_unused, uint32_t idx); // GetFloatAt
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern DWORD* __fastcall ext_006C9F00(void* self, void* edx_unused, DWORD* out); // GetField0x08Pair
extern void* __fastcall ext_006DBE10(void* self, DWORD edx_unused, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern float __fastcall ext_006C9DC0(void* self, int edx_unused, int32_t idx); // GetScaledOrRawValue
extern void* __cdecl ext_00722D60(void* out1, void* out2, void* src, int32_t idx); // computePairFromSource

extern const double mem_0092A270; // 1
extern const double mem_00993828; // 0.5
extern const uint32_t mem_00993838;

double __thiscall fn_006CBF00(void* self, int32_t idx) {
    int32_t count = ext_006CA6A0(self);
    if (idx >= count - 1) {
        if (ext_006CA6A0(self) <= 1) {
            return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
        }
        return ext_006CB190(self, nullptr, idx);
    }

    void* k0 = ext_006CA060(self, nullptr, idx);
    uint32_t flags_low = ext_006C9C30(k0);

    if (flags_low == 2) {
        return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
    }

    if (flags_low == 4) {
        void* k1 = ext_006CA060(self, nullptr, idx + 1);
        float v0 = ext_006C9E80(k0);
        float v1 = ext_006C9E80(k1);
        double dv = static_cast<double>(v1) - static_cast<double>(v0);
        DWORD pair0[2];
        DWORD pair1[2];
        DWORD* p0 = ext_006C9F00(k0, nullptr, pair0);
        DWORD* p1 = ext_006C9F00(k1, nullptr, pair1);
        void* diff = ext_006DBE10(p1, 0, p0);
        double dt = ext_006DADE0(diff);
        return dv / dt;
    }

    if (flags_low != 8) {
        return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
    }

    uint32_t mode = ext_006C9CD0(k0);
    if (mode == 0x400 || mode == 0xC00) {
        return static_cast<double>(ext_006C9DC0(k0, 0, 0));
    }

    if (mode == 0x100 || mode == 0x900) {
        double val1 = 0.0;
        double val2 = 0.0;
        if (ext_006CA6A0(self) <= 1) {
            return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
        }
        if (idx < ext_006CA6A0(self) - 1) {
            val2 = static_cast<double>(ext_006C9DC0(k0, 0, 0));
        }
        ext_00722D60(&val1, &val2, self, idx);
        return val1;
    }

    if (mode != 0x200) {
        return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
    }

    if (idx < 1) {
        void* k1 = ext_006CA060(self, nullptr, idx + 1);
        float f0 = ext_006C9E60(k0, nullptr, 0);
        float f1 = ext_006C9E60(k0, nullptr, 1);
        float f2 = ext_006C9E60(k0, nullptr, 2);
        float v0 = ext_006C9E80(k0);
        float v1 = ext_006C9E80(k1);
        double dv = static_cast<double>(v1) - static_cast<double>(v0);
        double num = dv * (mem_0092A270 - static_cast<double>(f2)) * (mem_0092A270 - static_cast<double>(f1));
        DWORD pair0[2];
        DWORD pair1[2];
        DWORD* p0 = ext_006C9F00(k0, nullptr, pair0);
        DWORD* p1 = ext_006C9F00(k1, nullptr, pair1);
        double dt = ext_006DADE0(ext_006DBE10(p1, 0, p0));
        return (num / dt) * (mem_0092A270 - static_cast<double>(f0));
    }

    void* k_prev = ext_006CA060(self, nullptr, idx - 1);
    void* k1 = ext_006CA060(self, nullptr, idx + 1);
    float f0 = ext_006C9E60(k0, nullptr, 0);
    float f1 = ext_006C9E60(k0, nullptr, 1);
    float f2 = ext_006C9E60(k0, nullptr, 2);
    float v0 = ext_006C9E80(k0);
    float v1 = ext_006C9E80(k1);
    double num1 = (static_cast<double>(v1) - static_cast<double>(v0))
                * (mem_0092A270 - static_cast<double>(f2))
                * (mem_0092A270 - static_cast<double>(f1));
    DWORD pair0[2];
    DWORD pair1[2];
    DWORD* p0 = ext_006C9F00(k0, nullptr, pair0);
    DWORD* p1 = ext_006C9F00(k1, nullptr, pair1);
    double dt1 = ext_006DADE0(ext_006DBE10(p1, 0, p0));
    float s1 = static_cast<float>(num1 / dt1);

    if (k_prev == k0) {
        return (mem_0092A270 - static_cast<double>(f0)) * static_cast<double>(s1);
    }

    float v_prev = ext_006C9E80(k_prev);
    float v0_2 = ext_006C9E80(k0);
    double num2 = (static_cast<double>(v0_2) - static_cast<double>(v_prev))
                * (static_cast<double>(f2) + mem_0092A270)
                * (static_cast<double>(f1) + mem_0092A270);
    DWORD pair2[2];
    DWORD pair3[2];
    DWORD* p2 = ext_006C9F00(k_prev, nullptr, pair2);
    DWORD* p3 = ext_006C9F00(k0, nullptr, pair3);
    double dt2 = ext_006DADE0(ext_006DBE10(p3, 0, p2));
    double s2 = num2 / dt2;
    return (s2 + static_cast<double>(s1)) * (mem_0092A270 - static_cast<double>(f0)) * mem_00993828;
}
} // namespace lift_006CBF00

// [0x006CB190]
namespace lift_006CB190 {
// @name KeyframeTrack::ComputeIncomingTangent
// @class KeyframeTrack
// @summary Computes the incoming/interpolated tangent slope at keyframe index idx based on interpolation mode and flags.

extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern double __fastcall ext_006CBF00(void* self, void* edx_unused, int32_t idx); // KeyframeTrack::ComputeTangent
extern void* __fastcall ext_006CA060(void* self, void* edx_unused, int32_t idx); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __fastcall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __fastcall ext_006C9CD0(void* self); // GetFlagsMask0F00
extern float __fastcall ext_006C9E60(void* self, void* edx_unused, uint32_t idx); // GetFloatAt
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern DWORD* __fastcall ext_006C9F00(void* self, void* edx_unused, DWORD* out); // GetField0x08Pair
extern void* __fastcall ext_006DBE10(void* self, DWORD edx_unused, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern float __fastcall ext_006C9DC0(void* self, int edx_unused, int32_t idx); // GetScaledOrRawValue
extern void* __cdecl ext_00722CA0(void* out, void* arg1, void* src, int32_t arg3); // computePairFromSource

extern uint8_t mem_00B5FFC7;
extern const double mem_0092A270; // 1
extern const double mem_00993828; // 0.5
extern const uint32_t mem_00993838;

static double compute_tcb_tangent(void* self, void* k_prev, void* k_curr, int32_t idx, float p0, float p1, float p2) {
    int32_t count = ext_006CA6A0(self);
    if (idx < count - 1) {
        void* k_next = ext_006CA060(self, nullptr, idx + 1);
        float v_next = ext_006C9E80(k_next);
        float v_curr = ext_006C9E80(k_curr);
        double dv1 = (static_cast<double>(v_next) - static_cast<double>(v_curr)) *
                     (mem_0092A270 - static_cast<double>(p2)) *
                     (static_cast<double>(p1) + mem_0092A270);
        DWORD pair_curr[2];
        DWORD pair_next[2];
        DWORD* pc = ext_006C9F00(k_curr, nullptr, pair_curr);
        DWORD* pn = ext_006C9F00(k_next, nullptr, pair_next);
        void* diff1 = ext_006DBE10(pn, 0, pc);
        double dt1 = ext_006DADE0(diff1);
        float s1 = static_cast<float>(dv1 / dt1);
        if (k_curr == k_next) {
            return (mem_0092A270 - static_cast<double>(p0)) * static_cast<double>(s1);
        }
        float v_curr2 = ext_006C9E80(k_curr);
        float v_prev = ext_006C9E80(k_prev);
        double dv2 = (static_cast<double>(v_curr2) - static_cast<double>(v_prev)) *
                     (mem_0092A270 - static_cast<double>(p1)) *
                     (static_cast<double>(p2) + mem_0092A270);
        DWORD pair_prev[2];
        DWORD pair_curr2[2];
        DWORD* pp = ext_006C9F00(k_prev, nullptr, pair_prev);
        DWORD* pc2 = ext_006C9F00(k_curr, nullptr, pair_curr2);
        void* diff2 = ext_006DBE10(pc2, 0, pp);
        double dt2 = ext_006DADE0(diff2);
        return ((dv2 / dt2) + static_cast<double>(s1)) *
               (mem_0092A270 - static_cast<double>(p0)) *
               mem_00993828;
    }

    float v_curr = ext_006C9E80(k_curr);
    float v_prev = ext_006C9E80(k_prev);
    double dv2 = (static_cast<double>(v_curr) - static_cast<double>(v_prev)) *
                 (mem_0092A270 - static_cast<double>(p1)) *
                 (static_cast<double>(p2) + mem_0092A270);
    DWORD pair_prev[2];
    DWORD pair_curr[2];
    DWORD* pp = ext_006C9F00(k_prev, nullptr, pair_prev);
    DWORD* pc = ext_006C9F00(k_curr, nullptr, pair_curr);
    void* diff2 = ext_006DBE10(pc, 0, pp);
    double dt2 = ext_006DADE0(diff2);
    return (dv2 / dt2) * (mem_0092A270 - static_cast<double>(p0));
}

static double eval_prev_mode(void* self, void* k_prev, int32_t idx) {
    uint32_t mode_prev = ext_006C9CD0(k_prev);
    if (mode_prev == 0x400 || mode_prev == 0xC00) {
        return static_cast<double>(ext_006C9DC0(k_prev, 0, 1));
    }
    if (mode_prev == 0x100 || mode_prev == 0x900) {
        double v = static_cast<double>(ext_006C9DC0(k_prev, 0, 1));
        double result = 0.0;
        ext_00722CA0(&result, &v, self, idx);
        return result;
    }
    return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
}

double __thiscall fn_006CB190(void* self, int32_t idx) {
    if (idx <= 0) {
        if (ext_006CA6A0(self) <= 1) {
            return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
        }
        return ext_006CBF00(self, nullptr, idx);
    }

    void* k_prev = ext_006CA060(self, nullptr, idx - 1);
    uint32_t flags_prev = ext_006C9C30(k_prev);

    if (flags_prev == 2) {
        return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
    }

    if (flags_prev == 4) {
        void* k_curr = ext_006CA060(self, nullptr, idx);
        float v_prev = ext_006C9E80(k_prev);
        float v_curr = ext_006C9E80(k_curr);
        double dv = static_cast<double>(v_prev) - static_cast<double>(v_curr);
        DWORD pair_curr[2];
        DWORD pair_prev[2];
        DWORD* pc = ext_006C9F00(k_curr, nullptr, pair_curr);
        DWORD* pp = ext_006C9F00(k_prev, nullptr, pair_prev);
        void* diff = ext_006DBE10(pp, 0, pc);
        double dt = ext_006DADE0(diff);
        return dv / dt;
    }

    if (flags_prev != 8) {
        return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
    }

    void* k_curr = ext_006CA060(self, nullptr, idx);
    uint32_t flags_curr = ext_006C9C30(k_curr);

    if (flags_curr != 8) {
        if (flags_curr == 4) {
            uint32_t mode_prev = ext_006C9CD0(k_prev);
            if (mode_prev == 0x200) {
                int32_t count = ext_006CA6A0(self);
                if (idx >= count - 1) {
                    return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
                }
                return ext_006CBF00(self, nullptr, idx);
            }
            if (mode_prev == 0x400 || mode_prev == 0xC00 || mode_prev == 0x100 || mode_prev == 0x900) {
                return eval_prev_mode(self, k_prev, idx);
            }
            return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
        }
        if (ext_006C9C30(k_curr) != 2) {
            return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
        }
        return eval_prev_mode(self, k_prev, idx);
    }

    uint32_t mode_curr = ext_006C9CD0(k_curr);
    if (mode_curr == 0x100 || mode_curr == 0x900) {
        if (ext_006CA6A0(self) <= 1) {
            return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
        }
        double v = static_cast<double>(ext_006C9DC0(k_prev, 0, 1));
        double result = 0.0;
        ext_00722CA0(&result, &v, self, idx);
        return result;
    }

    if (mode_curr == 0x400) {
        uint32_t mode_prev = ext_006C9CD0(k_prev);
        if (mode_prev == 0x200) {
            int32_t count = ext_006CA6A0(self);
            if (idx >= count - 1) {
                return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
            }
            return static_cast<double>(ext_006C9DC0(k_curr, 0, 0));
        }
        return static_cast<double>(ext_006C9DC0(k_prev, 0, 1));
    }

    if (mode_curr == 0x200) {
        if (mem_00B5FFC7 != 0) {
            return ext_006CBF00(self, nullptr, idx);
        }
        float p0 = ext_006C9E60(k_curr, nullptr, 0);
        float p1 = ext_006C9E60(k_curr, nullptr, 1);
        float p2 = ext_006C9E60(k_curr, nullptr, 2);
        void* k_prev2 = ext_006CA060(self, nullptr, idx - 1);
        return compute_tcb_tangent(self, k_prev2, k_curr, idx, p0, p1, p2);
    }

    if (mode_curr == 0xC00) {
        uint32_t mode_prev = ext_006C9CD0(k_prev);
        if (mode_prev != 0x200) {
            return static_cast<double>(ext_006C9DC0(k_prev, 0, 1));
        }
        float p0 = ext_006C9E60(k_prev, nullptr, 0);
        float p1 = ext_006C9E60(k_prev, nullptr, 1);
        float p2 = ext_006C9E60(k_prev, nullptr, 2);
        return compute_tcb_tangent(self, k_prev, k_curr, idx, p0, p1, p2);
    }

    return static_cast<double>(*reinterpret_cast<const float*>(&mem_00993838));
}
} // namespace lift_006CB190

// [0x006CA3A0]
namespace lift_006CA3A0 {
// @name KeyframeTrack::SetInterpolationMode
// @class KeyframeTrack
// @summary Iterates keyframes in reverse, setting interpolation mode and updating tangents and range tracking.
// @field KeyframeTrack +0x24 int32_t keyframeCount
// @field KeyframeTrack +0x48 int32_t dirtyMinIndex
// @field KeyframeTrack +0x4C int32_t dirtyMaxIndex


extern void* __thiscall ext_006CA060(void* self, int32_t idx); // NotifySlot17IfSelfLinkedWrapper
extern uint8_t __thiscall ext_006C9F50(const void* self); // GetFlagBit16
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern double __thiscall ext_006CBF00(void* self, int32_t idx); // KeyframeTrack::ComputeTangent
extern double __thiscall ext_006CB190(void* self, int32_t idx); // KeyframeTrack::ComputeIncomingTangent
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern void __thiscall ext_006C9C40(void* self, uint32_t arg); // KeyframeTrack::applyModeBits10
extern void __thiscall ext_006C9DA0(void* self, uint32_t arg); // KeyframeTrack::SetFlags0x300000
extern void __thiscall ext_006CC310(void* self, int32_t index, float value); // KeyframeTrack::setParameter
extern void __thiscall ext_006CB8E0(void* self, int32_t index, float value); // KeyframeTrack::updateAndPropagateParamEx
extern void __fastcall ext_006D03E0(void* self, void* /*edx*/, uint32_t mask, int32_t value);

extern double mem_0092A278; // 0

extern void __thiscall fn_006CA3A0(void* self, uint8_t only_selected, uint32_t mode) {
    lift_field<int32_t>(self, 0x48) = -1;
    lift_field<int32_t>(self, 0x4C) = 0x7FFFFFFF;

    int32_t edi = lift_field<int32_t>(self, 0x24);
    if (edi <= 0) {
        return;
    }

    int32_t idx = edi - 1;
    while (edi > 0) {
        if (only_selected != 0) {
            void* kf = ext_006CA060(self, idx);
            if (ext_006C9F50(kf) == 0) {
                --edi;
                --idx;
                continue;
            }
        }

        void* kf_check = ext_006CA060(self, idx);
        if (ext_006C9C30(kf_check) == mode) {
            --edi;
            --idx;
            continue;
        }

        float out_tangent = (edi < lift_field<int32_t>(self, 0x24))
                                ? static_cast<float>(ext_006CBF00(self, idx))
                                : static_cast<float>(mem_0092A278);

        float in_tangent = (edi < lift_field<int32_t>(self, 0x24))
                               ? static_cast<float>(ext_006CB190(self, edi))
                               : static_cast<float>(mem_0092A278);

        void* kf_curr = ext_006CA060(self, idx);
        void* kf_next = (edi < lift_field<int32_t>(self, 0x24))
                            ? ext_006CA060(self, edi)
                            : nullptr;

        ext_006C9DF0(kf_curr, 0, 0.0f);
        ext_006C9DF0(kf_curr, 1, 0.0f);
        ext_006C9C40(kf_curr, mode);
        ext_006C9DA0(kf_curr, 0);
        if (kf_next != nullptr) {
            ext_006C9DA0(kf_next, 0);
        }

        if (edi < lift_field<int32_t>(self, 0x24)) {
            ext_006CC310(self, idx, out_tangent);
            ext_006CB8E0(self, edi, in_tangent);
        }

        ext_006D03E0(self, nullptr, 0x10, idx);
        if (edi < lift_field<int32_t>(self, 0x24)) {
            ext_006D03E0(self, nullptr, 0x10, edi);
        }

        --edi;
        --idx;
    }
}
} // namespace lift_006CA3A0

// [0x006CDB40]
namespace lift_006CDB40 {
// @name KeyframeTrack::EvaluateDerivative
// @class KeyframeTrack
// @summary Evaluates the time derivative (slope) of the keyframe track at a given 64-bit timestamp.
// @field KeyframeTrack +0x24 int32_t keyframeCount


double __fastcall ext_006CAEF0(void* self, uint32_t unused, int64_t target, int32_t* outIndex);
double __fastcall ext_006CB190(void* self, uint32_t unused, int32_t idx);
void* __fastcall ext_006CA060(void* self, uint32_t unused, int32_t idx);
uint32_t __fastcall ext_006C9C30(void* self);
uint32_t* __fastcall ext_006C9F00(void* self, uint32_t unused, uint32_t* out);
void* __fastcall ext_006DBE10(void* self, uint32_t unused, void* arg);
double __fastcall ext_006DADE0(void* self);
float __fastcall ext_006C9E80(void* self);
double __fastcall ext_006CBF00(void* self, uint32_t unused, int32_t idx);
void ext_00872828(void);

extern double (__cdecl *mem_009251DC)(double); // 8.226186612e-307
extern double (__cdecl *mem_0092520C)(double); // 8.227082943e-307
extern double mem_00991558; // 0.3333333333
extern double mem_0092A270; // 1
extern double mem_00993840; // 3
extern float mem_00993838; // 0f

double __fastcall fn_006CDB40(void* self, uint32_t /*unused*/, int64_t target, int32_t* outIndex) {
    if (lift_field<int32_t>(self, 0x24) <= 1) {
        return 0.0f;
    }

    double frac = ext_006CAEF0(self, 0, target, outIndex);
    double fl = mem_009251DC(frac);
    double cl = mem_0092520C(frac);

    if (fl < 0.0) {
        return 0.0f;
    }

    if (fl == cl) {
        int32_t idx = static_cast<int32_t>(fl);
        return ext_006CB190(self, 0, idx);
    }

    int32_t max_idx = lift_field<int32_t>(self, 0x24) - 1;
    if (cl > static_cast<double>(max_idx)) {
        return 0.0f;
    }

    int32_t i0 = static_cast<int32_t>(fl);
    void* k0 = ext_006CA060(self, 0, i0);
    int32_t i1 = static_cast<int32_t>(cl);
    void* k1 = ext_006CA060(self, 0, i1);

    uint32_t mode = ext_006C9C30(k0);
    if (mode == 2) {
        return mem_00993838;
    }

    if (mode == 4) {
        float v1 = ext_006C9E80(k1);
        float v0 = ext_006C9E80(k0);
        double dv = static_cast<double>(v1) - static_cast<double>(v0);

        uint32_t t0[2];
        uint32_t t1[2];
        uint32_t* p0 = ext_006C9F00(k0, 0, t0);
        uint32_t* p1 = ext_006C9F00(k1, 0, t1);
        void* diff = ext_006DBE10(p1, 0, p0);
        double dt = ext_006DADE0(diff);
        return dv / dt;
    }

    if (mode == 8) {
        uint32_t t0[2];
        uint32_t t1[2];
        uint32_t* p0 = ext_006C9F00(k0, 0, t0);
        uint32_t* p1 = ext_006C9F00(k1, 0, t1);
        void* diff = ext_006DBE10(p1, 0, p0);
        float dt = static_cast<float>(ext_006DADE0(diff));
        float u = static_cast<float>(frac - fl);

        float p[4];
        p[0] = ext_006C9E80(k0);
        p[3] = ext_006C9E80(k1);
        p[1] = static_cast<float>(ext_006CBF00(self, 0, i0) * dt * mem_00991558 + p[0]);
        p[2] = static_cast<float>(p[3] - ext_006CB190(self, 0, i1) * dt * mem_00991558);

        for (int d = 1; d <= 3; ++d) {
            for (int j = 0; j <= 3 - d; ++j) {
                if (d == 1) {
                    p[j] = p[j + 1] - p[j];
                } else {
                    p[j] = static_cast<float>((mem_0092A270 - u) * p[j] + u * p[j + 1]);
                }
            }
        }

        return (p[0] * mem_00993840) / dt;
    }

    return 0.0f;
}
} // namespace lift_006CDB40

// [0x006CDDB0]
namespace lift_006CDDB0 {
// @name KeyframeTrack::EvaluateDerivative
// @class KeyframeTrack
// @summary Evaluates the first derivative (slope) of a keyframe track at a given 64-bit timestamp.
// @field KeyframeTrack +0x24 int32_t keyCount


extern double __fastcall ext_006CAEF0(void* self, uint32_t /*unused*/, int64_t target, int32_t* outIndex);
extern double __thiscall ext_006CBF00(void* self, int32_t idx); // KeyframeTrack::ComputeTangent
extern void* __thiscall ext_006CA060(void* self, int32_t idx); // NotifySlot17IfSelfLinkedWrapper
extern uint32_t __thiscall ext_006C9C30(void* key); // getLowNibbleFlags10
extern uint32_t* __thiscall ext_006C9F00(void* key, uint32_t* out); // GetField0x08Pair
extern void* __fastcall ext_006DBE10(void* self, uint32_t /*unused*/, void* arg);
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern double __thiscall ext_006CB190(void* self, int32_t idx); // KeyframeTrack::ComputeIncomingTangent

    extern double (*mem_009251DC)(double); // MSVCR80!floor
    extern double (*mem_0092520C)(double); // MSVCR80!ceil
    extern double mem_00991558; // 0.3333333333333333
    extern double mem_0092A270; // 1.0
    extern double mem_00993840; // 3.0
    extern float mem_00993838;  // 0.0f
    extern double mem_0092A278; // 0.0

extern double __thiscall fn_006CDDB0(void* self, int64_t target, int32_t* outIndex) {
    float resultZero = 0.0f;
    int32_t keyCount = lift_field<int32_t>(self, 0x24);
    if (keyCount <= 1) {
        return resultZero;
    }

    double tFrac = ext_006CAEF0(self, 0, target, outIndex);
    double fl = mem_009251DC(tFrac);
    double cl = mem_0092520C(tFrac);

    if (static_cast<double>(keyCount - 1) < cl) {
        return resultZero;
    }

    if (fl == cl) {
        return ext_006CBF00(self, static_cast<int32_t>(cl));
    }

    if (fl < mem_0092A278) {
        return resultZero;
    }

    int32_t idx0 = static_cast<int32_t>(fl);
    void* k0 = ext_006CA060(self, idx0);
    int32_t idx1 = static_cast<int32_t>(cl);
    void* k1 = ext_006CA060(self, idx1);

    uint32_t mode = ext_006C9C30(k0);
    if (mode == 2) {
        return mem_00993838;
    }

    if (mode == 4) {
        float v1 = ext_006C9E80(k1);
        float v0 = ext_006C9E80(k0);
        double dv = static_cast<double>(v1 - v0);
        uint32_t buf0[2];
        uint32_t buf1[2];
        uint32_t* t0 = ext_006C9F00(k0, buf0);
        uint32_t* t1 = ext_006C9F00(k1, buf1);
        void* dtPtr = ext_006DBE10(t1, 0, t0);
        double dt = ext_006DADE0(dtPtr);
        return dv / dt;
    }

    if (mode == 8) {
        uint32_t buf0[2];
        uint32_t buf1[2];
        uint32_t* t0 = ext_006C9F00(k0, buf0);
        uint32_t* t1 = ext_006C9F00(k1, buf1);
        void* dtPtr = ext_006DBE10(t1, 0, t0);
        float dt = static_cast<float>(ext_006DADE0(dtPtr));
        float u = static_cast<float>(tFrac - fl);

        float p[4];
        p[0] = ext_006C9E80(k0);
        p[3] = ext_006C9E80(k1);

        double slope0 = ext_006CBF00(self, idx0);
        p[1] = static_cast<float>(slope0 * dt * mem_00991558 + p[0]);

        double slope1 = ext_006CB190(self, idx1);
        p[2] = static_cast<float>(static_cast<double>(p[3]) - slope1 * dt * mem_00991558);

        for (int32_t d = 1; d <= 3; ++d) {
            for (int32_t i = 0; i <= 3 - d; ++i) {
                if (d == 1) {
                    p[i] = p[i + 1] - p[i];
                } else {
                    p[i] = static_cast<float>((mem_0092A270 - u) * p[i] + u * p[i + 1]);
                }
            }
        }

        return static_cast<double>(p[0]) * mem_00993840 / dt;
    }

    return resultZero;
}
} // namespace lift_006CDDB0

// [0x006CD7C0]
namespace lift_006CD7C0 {
extern double (*mem_009251DC)(double); // 8.226186612e-307
extern double (*mem_0092520C)(double); // 8.227082943e-307

extern void* __fastcall ext_006CA020(void* self, uint32_t /*edx*/, int32_t n);
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern void ext_00872828(void); // thunk_MSVCR80__ftol
extern void* __fastcall ext_006CA060(void* self, uint32_t /*edx*/, int32_t n);
extern uint32_t __fastcall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __fastcall ext_006C9D20(void* self); // GetMaskedFlags18
extern float __fastcall ext_006CC850(void* self, uint32_t /*edx*/, int32_t index);
extern float __fastcall ext_006CC810(void* self, uint32_t /*edx*/, int32_t count);
extern float __cdecl ext_006CD6D0(float (*fn)(float, uint32_t, uint32_t, uint32_t), float x0, float x1, uint32_t arg3, uint32_t arg4, uint32_t arg5); // secantRootFind
extern uint32_t* __fastcall ext_006C9F00(void* self, uint32_t /*edx*/, uint32_t* out);
extern void* __fastcall ext_006DBE10(void* self, uint32_t /*edx*/, void* arg);
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern double __fastcall ext_006CBF00(void* self, uint32_t /*edx*/, int32_t idx);
extern double __fastcall ext_006CB190(void* self, uint32_t /*edx*/, int32_t idx);
extern uint32_t __fastcall ext_006C9CC0(void* self); // GetFlag100

// @name KeyframeTrack::Evaluate
// @class KeyframeTrack
// @summary Evaluates the keyframe track at normalized/frame time t using step, linear, or cubic Bezier/Hermite interpolation.
// @field KeyframeTrack +0x14 float defaultValue
// @field KeyframeTrack +0x24 uint32_t keyCount
extern float __fastcall fn_006CD7C0(void* self, uint32_t /*edx*/, double t) {
    uint32_t count = lift_field<uint32_t>(self, 0x24);
    if (count == 0) {
        return lift_field<float>(self, 0x14);
    }
    if (count == 1) {
        void* entry = ext_006CA020(self, 0, 0);
        return ext_006C9E80(entry);
    }

    double f_floor = mem_009251DC(t);
    double f_ceil = mem_0092520C(t);
    if (f_floor == f_ceil) {
        int32_t idx = static_cast<int32_t>(f_floor);
        void* entry = ext_006CA060(self, 0, idx);
        return ext_006C9E80(entry);
    }

    int32_t i0 = static_cast<int32_t>(f_floor);
    void* k0 = ext_006CA060(self, 0, i0);
    int32_t i1 = static_cast<int32_t>(f_ceil);
    void* k1 = ext_006CA060(self, 0, i1);

    uint32_t mode = ext_006C9C30(k0);
    if (mode == 2) {
        if (ext_006C9CC0(k0) == 0x100) {
            return ext_006C9E80(k1);
        }
        return ext_006C9E80(k0);
    }
    if (mode == 4) {
        float v1 = ext_006C9E80(k1);
        float v0 = ext_006C9E80(k0);
        return static_cast<float>(v0 + (t - f_floor) * (v1 - v0));
    }
    if (mode == 8) {
        uint32_t pair0[2];
        uint32_t pair1[2];
        if (ext_006C9D20(k0) != 0) {
            float s1 = ext_006CC850(self, 0, i1);
            float s0 = ext_006CC810(self, 0, i0);
            float dt_f = static_cast<float>(t - f_floor);
            uint32_t arg3 = *reinterpret_cast<uint32_t*>(&dt_f);
            uint32_t arg4 = *reinterpret_cast<uint32_t*>(&s1);
            uint32_t arg5 = *reinterpret_cast<uint32_t*>(&s0);
            float u = ext_006CD6D0(
                reinterpret_cast<float (*)(float, uint32_t, uint32_t, uint32_t)>(0x006CD650),
                0.0f, 1.0f, arg3, arg4, arg5);

            ext_006C9F00(k0, 0, pair0);
            ext_006C9F00(k1, 0, pair1);
            void* diff = ext_006DBE10(pair1, 0, pair0);
            float dt_scale = static_cast<float>(ext_006DADE0(diff));

            float m0 = static_cast<float>(ext_006CBF00(self, 0, i1) * dt_scale * s1);
            float m1 = static_cast<float>(ext_006CB190(self, 0, i0) * dt_scale * s0);
            float v0 = ext_006C9E80(k0);
            float v1 = ext_006C9E80(k1);

            float a = v0 + m0;
            float b = v1 - m1;
            double om = 1.0 - u;
            float q0 = static_cast<float>(v0 * om + a * u);
            float q1 = static_cast<float>(a * om + b * u);
            float q2 = static_cast<float>(b * om + v1 * u);
            float r0 = static_cast<float>(q0 * om + q1 * u);
            float r1 = static_cast<float>(q1 * om + q2 * u);
            return static_cast<float>(r0 * om + r1 * u);
        } else {
            ext_006C9F00(k0, 0, pair0);
            ext_006C9F00(k1, 0, pair1);
            void* diff = ext_006DBE10(pair1, 0, pair0);
            float dt_scale = static_cast<float>(ext_006DADE0(diff));

            constexpr double kOneThird = 0.3333333333333333;
            float m1 = static_cast<float>(ext_006CB190(self, 0, i0) * dt_scale * kOneThird);
            float m0 = static_cast<float>(ext_006CBF00(self, 0, i1) * dt_scale * kOneThird);
            float v0 = ext_006C9E80(k0);
            float v1 = ext_006C9E80(k1);

            double u = t - f_floor;
            double om = 1.0 - u;
            float a = v0 + m0;
            float b = v1 - m1;
            float q0 = static_cast<float>(v0 * om + a * u);
            float q1 = static_cast<float>(a * om + b * u);
            float q2 = static_cast<float>(b * om + v1 * u);
            float r0 = static_cast<float>(q0 * om + q1 * u);
            float r1 = static_cast<float>(q1 * om + q2 * u);
            return static_cast<float>(r0 * om + r1 * u);
        }
    }

    return 0.0f;
}
} // namespace lift_006CD7C0

// [0x006CD350]
namespace lift_006CD350 {
// @name KeyframeTrack::EvaluateWithExtrapolation
// @class KeyframeTrack
// @summary Evaluates a keyframe track at a 64-bit timestamp, handling pre/post-extrapolation mode 4 (linear/cycle) or delegating to FindTimestampIndexWithWrap + Evaluate.
// @field KeyframeTrack +0x24 int32_t keyframeCount
// @field KeyframeTrack +0x34 int32_t preExtrapolationLimit
// @field KeyframeTrack +0x3C int32_t postExtrapolationLimit


extern int32_t __fastcall ext_006C9FA0(void* self); // getField_0x30
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __fastcall ext_006CA060(void* self, uint32_t /*edx*/, int32_t idx);
extern int64_t* __fastcall ext_006C9F00(void* self, uint32_t /*edx*/, int64_t* out);
extern int64_t* __fastcall ext_006DBE10(void* self, uint32_t /*edx*/, int64_t* out, int64_t* rhs);
extern int64_t* __fastcall ext_006DBE30(void* self, uint32_t /*edx*/, int64_t* out, int32_t value);
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern double __fastcall ext_006CBF00(void* self, uint32_t /*edx*/, int32_t idx);
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern int64_t* __fastcall ext_006DBDF0(void* self, uint32_t /*edx*/, int64_t* out, int64_t* rhs);
extern double __fastcall ext_006CB190(void* self, uint32_t /*edx*/, int32_t idx);
extern double __fastcall ext_006CCE40(void* self, uint32_t /*edx*/, int64_t target, int32_t* outIndex);
extern float __fastcall ext_006CD7C0(void* self, uint32_t /*edx*/, double t);

extern float __fastcall fn_006CD350(void* self, uint32_t /*edx*/, int64_t time, int32_t* outIndex) {
    int64_t t0 = 0;
    int64_t t1 = 0;
    int64_t t2 = 0;
    int64_t t3 = 0;
    int64_t timeCopy = time;

    if (ext_006C9FA0(self) == 4 && ext_006CA6A0(self) > 1) {
        void* kf0 = ext_006CA060(self, 0, 0);
        ext_006C9F00(kf0, 0, &t0);

        if (time < t0) {
            int32_t count = ext_006CA6A0(self);
            void* kfLast = ext_006CA060(self, 0, count - 1);
            ext_006C9F00(kfLast, 0, &t2);
            ext_006DBE10(&t2, 0, &t1, &t0);

            int32_t preLimit = lift_field<int32_t>(self, 0x34);
            ext_006DBE30(&t1, 0, &t2, preLimit);
            int64_t* boundary = ext_006DBE10(&t0, 0, &t3, &t2);

            if (time < *boundary && preLimit != -1) {
                int64_t zero = 0;
                int64_t* negSpan = ext_006DBE10(&zero, 0, &t0, &t1);
                int64_t* scaled = ext_006DBE30(negSpan, 0, &t2, preLimit);
                double dt = ext_006DADE0(scaled);
                double slope = ext_006CBF00(self, 0, 0);
                float baseVal = ext_006C9E80(ext_006CA060(self, 0, 0));
                return static_cast<float>(slope * dt) + baseVal;
            } else {
                int64_t* diff = ext_006DBE10(&timeCopy, 0, &t3, &t0);
                double dt = ext_006DADE0(diff);
                double slope = ext_006CBF00(self, 0, 0);
                float baseVal = ext_006C9E80(ext_006CA060(self, 0, 0));
                return static_cast<float>(slope * dt) + baseVal;
            }
        }
    }

    if (ext_006DEEC0(self) == 4 && ext_006CA6A0(self) > 1) {
        int32_t count = lift_field<int32_t>(self, 0x24);
        void* kfLast = ext_006CA060(self, 0, count - 1);
        ext_006C9F00(kfLast, 0, &t0);

        if (time > t0) {
            void* kf0 = ext_006CA060(self, 0, 0);
            ext_006C9F00(kf0, 0, &t3);
            ext_006DBE10(&t0, 0, &t1, &t3);

            int32_t postLimit = lift_field<int32_t>(self, 0x3C);
            int64_t* scaled = ext_006DBE30(&t1, 0, &t3, postLimit);
            int64_t* boundary = ext_006DBDF0(&t0, 0, &t2, scaled);

            if (time > *boundary && postLimit != -1) {
                int32_t lastIdx = lift_field<int32_t>(self, 0x24) - 1;
                float baseVal = ext_006C9E80(ext_006CA060(self, 0, lastIdx));
                int64_t* limitSpan = ext_006DBE30(&t1, 0, &t3, postLimit);
                double dt = ext_006DADE0(limitSpan);
                int32_t idxForSlope = lift_field<int32_t>(self, 0x24) - 1;
                double slope = ext_006CB190(self, 0, idxForSlope);
                return static_cast<float>(slope * dt) + baseVal;
            } else {
                int32_t lastIdx = lift_field<int32_t>(self, 0x24) - 1;
                float baseVal = ext_006C9E80(ext_006CA060(self, 0, lastIdx));
                int64_t* diff = ext_006DBE10(&timeCopy, 0, &t3, &t0);
                double dt = ext_006DADE0(diff);
                int32_t idxForSlope = lift_field<int32_t>(self, 0x24) - 1;
                double slope = ext_006CB190(self, 0, idxForSlope);
                return static_cast<float>(slope * dt) + baseVal;
            }
        }
    }

    double t = ext_006CCE40(self, 0, time, outIndex);
    return ext_006CD7C0(self, 0, t);
}
} // namespace lift_006CD350

// [0x006CE0C0]
namespace lift_006CE0C0 {
// @name KeyframeTrack::InsertOrUpdateKeyframe
// @class KeyframeTrack
// @summary Inserts or updates a keyframe at the current/given timestamp and updates neighboring tangent/state blocks.
// @field KeyframeTrack +0x24 int32_t keyframeCount
// @field KeyframeTrack +0x48 uint32_t timestampLo
// @field KeyframeTrack +0x4C uint32_t timestampHi
// @field KeyframeTrack +0x50 uint32_t defaultValue

    int __thiscall ext_006CE0A0(void* self);
    void __thiscall ext_006C9F60(void* self);
    void __thiscall ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, float a5, uint32_t a6);
    void __thiscall ext_006C9AB0(void* self, uint32_t a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5, float a6, float a7, uint32_t a8, float a9, float a10, float a11, float a12);
    int32_t __thiscall ext_006CABD0(void* self, uint32_t lo, uint32_t hi, void* entry, uint32_t a4);
    double __thiscall ext_006CAEF0(void* self, uint32_t lo, uint32_t hi, int32_t* outIndex);
    int32_t ext_00872828(double val);
    uint8_t* __thiscall ext_006C9A90(void* self);
    int32_t __thiscall ext_006CA6A0(void* self);
    void* __thiscall ext_006CC290(void* self, void* out, int32_t index);
    void* __thiscall ext_006CB860(void* self, void* out, int32_t index);
    double __thiscall ext_006CDB40(void* self, uint32_t lo, uint32_t hi, int32_t* outIndex);
    double __thiscall ext_006CDDB0(void* self, uint32_t lo, uint32_t hi, int32_t* outIndex);
    void* __thiscall ext_006CA060(void* self, int32_t index);
    void __thiscall ext_00789BA0(void* self, int32_t value);
    void __thiscall ext_0079E5B0(void* self, uint32_t lo, uint32_t hi);
    void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value);
    void __thiscall ext_006C9D00(void* self, uint32_t arg);
    void __thiscall ext_006C9E70(void* self, int32_t idx, float value);
    void __thiscall ext_006CBAC0(void* self, int32_t index, uint8_t state[24]);
    void __thiscall ext_006CC3E0(void* self, int32_t index, uint8_t state[24]);

    extern double mem_00993830; // -1
    extern double mem_0092A278; // 0
    extern double mem_009334D8; // 100
    extern double (*mem_009251DC)(double); // 8.226186612e-307
    extern double (*mem_0092520C)(double); // 8.227082943e-307

static void initEntry40(
    uint8_t* entry,
    void* self,
    uint32_t type,
    uint32_t flags,
    uint8_t flagA,
    void* stateA,
    void* stateB
) {
    uint32_t tsLo = lift_field<uint32_t>(self, 0x48);
    uint32_t tsHi = lift_field<uint32_t>(self, 0x4C);
    uint32_t defVal = lift_field<uint32_t>(self, 0x50);
    const float oneThird = 0.33333334f; // 0x3EAAAAAB

    if (type == 8) {
        if (flags == 0x200) {
            float f = flagA ? static_cast<float>(mem_00993830) : static_cast<float>(mem_0092A278);
            ext_006C9B70(stateA, tsLo, tsHi, defVal, 0, f, 0);
            return;
        }
        if (flags == 0x100) {
            float f = flagA ? static_cast<float>(mem_009334D8) : static_cast<float>(mem_0092A278);
            uint32_t mode = flagA ? 0x900u : 0x100u;
            ext_006C9AB0(stateB, tsLo, tsHi, defVal, 8, mode, f, 0.0f, 0, oneThird, oneThird, 0.0f, 0.0f);
            return;
        }
        ext_006C9AB0(stateB, tsLo, tsHi, defVal, 8, flags, 0.0f, 0.0f, 0, oneThird, oneThird, 0.0f, 0.0f);
        return;
    }

    ext_006C9AB0(stateB, tsLo, tsHi, defVal, type, flags, 0.0f, 0.0f, 0, oneThird, oneThird, 0.0f, 0.0f);
}

extern int __thiscall fn_006CE0C0(
    void* self,
    uint32_t a1,
    uint32_t type,
    uint32_t flags,
    uint8_t flagA,
    uint8_t flagB,
    uint32_t tsArgLo,
    uint32_t tsArgHi,
    double tolerance
) {
    (void)tsArgHi;
    uint32_t eax = tsArgLo;
    uint32_t ecx = tsArgLo;
    if (eax != 0xFFFFFFFFu || ecx != 0x7FFFFFFFu) {
        lift_field<uint32_t>(self, 0x48) = eax;
        lift_field<uint32_t>(self, 0x4C) = ecx;
    }

    if (static_cast<uint8_t>(ext_006CE0A0(self)) == 0) {
        return 1;
    }

    uint32_t count = lift_field<uint32_t>(self, 0x24);
    if (count == 0) {
        uint8_t entry[40];
        std::memset(entry, 0, sizeof(entry));
        ext_006C9F60(entry);
        ext_006C9F60(entry);
        initEntry40(entry, self, type, flags, flagA, entry + 0x0C, entry + 0x18);
        ext_006CABD0(self, lift_field<uint32_t>(self, 0x48), lift_field<uint32_t>(self, 0x4C), entry, a1);
        return 0;
    }

    double fracIdx = ext_006CAEF0(self, lift_field<uint32_t>(self, 0x48), lift_field<uint32_t>(self, 0x4C), nullptr);
    int32_t leftIdx = ext_00872828(mem_009251DC(fracIdx + tolerance));
    int32_t rightIdx = ext_00872828(mem_0092520C(fracIdx - tolerance));

    int32_t exactIdx = -1;
    if (leftIdx == rightIdx) {
        exactIdx = leftIdx;
        leftIdx--;
        rightIdx++;
    }

    uint8_t stateLeft[24];
    uint8_t stateCurA[24];
    uint8_t stateCurB[24];
    uint8_t stateRight[24];
    ext_006C9A90(stateLeft);
    ext_006C9A90(stateCurA);
    ext_006C9A90(stateCurB);
    ext_006C9A90(stateRight);

    int32_t total = ext_006CA6A0(self);
    bool hasRight = (rightIdx < total);
    bool hasLeft = (leftIdx >= 0);

    uint8_t tmpState[24];
    if (hasLeft) {
        std::memcpy(stateLeft, ext_006CC290(self, tmpState, leftIdx), 24);
        if (!hasRight) {
            std::memcpy(stateRight, ext_006CC290(self, tmpState, leftIdx), 24);
        }
    }
    if (hasRight) {
        std::memcpy(stateRight, ext_006CB860(self, tmpState, rightIdx), 24);
        if (!hasLeft) {
            std::memcpy(stateLeft, ext_006CB860(self, tmpState, rightIdx), 24);
        }
    }

    if (exactIdx == -1) {
        uint32_t tsLo = lift_field<uint32_t>(self, 0x48);
        uint32_t tsHi = lift_field<uint32_t>(self, 0x4C);
        float d1 = static_cast<float>(ext_006CDB40(self, tsLo, tsHi, nullptr));
        std::memcpy(stateCurA, &d1, sizeof(float));
        float d2 = static_cast<float>(ext_006CDDB0(self, tsLo, tsHi, nullptr));
        std::memcpy(stateCurB, &d2, sizeof(float));

        uint8_t entry[40];
        std::memset(entry, 0, sizeof(entry));
        ext_006C9F60(entry);
        ext_006C9F60(entry);
        initEntry40(entry, self, type, flags, flagA, entry + 0x0C, entry + 0x18);
        exactIdx = ext_006CABD0(self, lift_field<uint32_t>(self, 0x48), lift_field<uint32_t>(self, 0x4C), entry, a1);
        rightIdx = exactIdx + 1;
    } else {
        void* slot = ext_006CA060(self, exactIdx);
        std::memcpy(stateCurA, ext_006CB860(self, tmpState, exactIdx), 24);
        std::memcpy(stateCurB, ext_006CC290(self, tmpState, exactIdx), 24);

        if (flagB != 0) {
            uint32_t tsLo = lift_field<uint32_t>(self, 0x48);
            uint32_t tsHi = lift_field<uint32_t>(self, 0x4C);
            uint32_t defVal = lift_field<uint32_t>(self, 0x50);
            if (type == 8 && flags == 0x200) {
                float f = flagA ? static_cast<float>(mem_00993830) : static_cast<float>(mem_0092A278);
                ext_006C9B70(slot, tsLo, tsHi, defVal, 0, f, 0);
            } else {
                const float oneThird = 0.33333334f;
                ext_006C9AB0(slot, tsLo, tsHi, defVal, type, flags, 0.0f, 0.0f, 0, oneThird, oneThird, 0.0f, 0.0f);
            }
        } else {
            void* targetObj = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&fracIdx)));
            ext_00789BA0(targetObj, static_cast<int32_t>(lift_field<uint32_t>(self, 0x50)));
            ext_0079E5B0(targetObj, lift_field<uint32_t>(self, 0x48), lift_field<uint32_t>(self, 0x4C));
        }
        ext_006D03E0(self, 0x10, exactIdx);
    }

    if (flagA != 0) {
        const float zeroF = 0.0f;
        const float hundredF = 100.0f;
        std::memcpy(stateCurA + 0x00, &zeroF, sizeof(float));
        std::memcpy(stateCurB + 0x00, &zeroF, sizeof(float));
        std::memcpy(stateCurA + 0x14, &hundredF, sizeof(float));
        std::memcpy(stateCurB + 0x14, &hundredF, sizeof(float));

        if (type == 8) {
            if (flags == 0x100) {
                void* slot = ext_006CA060(self, exactIdx);
                ext_006C9D00(slot, 0x900);
            } else if (flags == 0x400) {
                void* slot = ext_006CA060(self, exactIdx);
                ext_006C9D00(slot, 0x400);
            } else if (flags == 0x200) {
                void* slot = ext_006CA060(self, exactIdx);
                ext_006C9D00(slot, 0x200);
                ext_006C9E70(slot, 0, 0.0f);
                ext_006C9E70(slot, 1, -1.0f);
                ext_006C9E70(slot, 2, 0.0f);
            }
        }
    }

    ext_006CBAC0(self, exactIdx, stateCurB);
    ext_006CC3E0(self, exactIdx, stateCurA);

    if (leftIdx >= 0) {
        ext_006CC3E0(self, leftIdx, stateLeft);
    }
    if (rightIdx < static_cast<int32_t>(lift_field<uint32_t>(self, 0x24))) {
        ext_006CBAC0(self, rightIdx, stateRight);
    }

    return 0;
}
} // namespace lift_006CE0C0

// [0x006CFD30]
namespace lift_006CFD30 {
// @name KeyframeTrack::CopyAndScaleTimeRange
// @class KeyframeTrack
// @summary Copies and linearly scales keyframes from a source track over a time range, updating tangents and notifying listeners.
// @field KeyframeTrack +0x48 int32_t field_0x48
// @field KeyframeTrack +0x4C int32_t field_0x4C


extern int32_t __thiscall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern int64_t* __thiscall ext_006C9F00(void* self, void* out); // GetField0x08Pair
extern int64_t* __thiscall ext_006DBE10(void* self, void* tmp, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
extern double __thiscall ext_006CAEF0(void* self, int64_t target, int32_t* outIndex); // FindTimestampIndex
extern double __thiscall ext_006CDB40(void* self, int64_t target, int32_t* outIndex); // KeyframeTrack::EvaluateDerivative
extern double __thiscall ext_006CDDB0(void* self, int64_t target, int32_t* outIndex); // KeyframeTrack::EvaluateDerivative
extern int64_t* __thiscall ext_006DBDF0(void* self, void* tmp, void* dst); // KeyframeTrack::AddInt64ToOutParam
extern uint8_t __thiscall ext_006CEBB0(void* self, int64_t t1, int64_t t2); // KeyframeTrack::DeleteTimeRange
extern int32_t __thiscall ext_006CABD0(void* self, int64_t time, void* entry, int32_t* outIdx); // KeyframeTrack::insertEntry_006CABD0
extern float __thiscall ext_006C9E80(void* self); // getField_0x0
extern void __thiscall ext_00789BA0(void* self, float value); // setField_0x0
extern void __thiscall ext_006CB8E0(void* self, int32_t index, float value); // KeyframeTrack::updateAndPropagateParamEx
extern uint32_t __thiscall ext_006C9CD0(void* self); // GetFlagsMask0F00
extern void __thiscall ext_006CC310(void* self, int32_t index, float value); // KeyframeTrack::setParameter
extern float __thiscall ext_006CE020(void* self, int64_t time, int32_t* outIdx); // getCachedFloatValue
extern void __thiscall ext_006CE0C0(void* self, int32_t* outIdx, uint32_t type, uint32_t flags, uint32_t arg4, uint32_t arg5, int64_t arg6, uint32_t arg7); // KeyframeTrack::InsertOrUpdateKeyframe
extern float __thiscall ext_006C9F70(void* self); // getField_0x14
extern uint32_t __thiscall ext_006CE080(void* self, int64_t time, double value); // KeyframeTrack::SetValues0x48
extern double __thiscall ext_006CB190(void* self, int32_t idx); // KeyframeTrack::ComputeIncomingTangent
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern double __thiscall ext_006CBF00(void* self, int32_t idx); // KeyframeTrack::ComputeTangent
extern void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value); // KeyframeTrack::updateRangeAndNotify
extern uint32_t __thiscall ext_006CA520(void* self); // KeyframeTrack::resetCountersAndEnable

extern float mem_00993860; // 1f

extern void __thiscall fn_006CFD30(
    void* self,
    void* srcTrack,
    int64_t tStart,
    int64_t tEnd,
    float scaleStart,
    float scaleEnd,
    uint8_t flag24,
    uint8_t flag28)
{
    constexpr int64_t kMinSentinel = static_cast<int64_t>(0x8000000000000001ULL);
    constexpr int64_t kMaxSentinel = 0x7FFFFFFFFFFFFFFFLL;

    int64_t tmp = 0;
    if (tStart == kMinSentinel && ext_006CA6A0(srcTrack) != 0) {
        ext_006C9F00(ext_006CA020(srcTrack, 0), &tmp);
    }

    if (tEnd == kMaxSentinel && ext_006CA6A0(srcTrack) != 0) {
        int32_t count = ext_006CA6A0(srcTrack);
        ext_006C9F00(ext_006CA020(srcTrack, count - 1), &tmp);
    }

    int32_t idxStart = 0;
    int32_t srcIdxStart = 0;
    int32_t srcIdxEnd = 0;
    int64_t one = 1;
    int64_t* tStartMinus1 = ext_006DBE10(&tStart, &tmp, &one);
    ext_006CAEF0(srcTrack, *tStartMinus1, &srcIdxStart);
    ext_006CAEF0(srcTrack, tEnd, &srcIdxEnd);

    if (srcIdxEnd >= ext_006CA6A0(srcTrack)) {
        srcIdxEnd = ext_006CA6A0(srcTrack) - 1;
    }

    if (flag24 == 0) {
        tStart = *ext_006C9F00(ext_006CA020(srcTrack, srcIdxStart), &tmp);
        tEnd = *ext_006C9F00(ext_006CA020(srcTrack, srcIdxEnd), &tmp);
    }

    ext_006CAEF0(self, tStart, &idxStart);
    float derivStart = static_cast<float>(ext_006CDB40(self, tStart, nullptr));
    float derivEnd = static_cast<float>(ext_006CDDB0(self, tEnd, nullptr));

    int64_t one2 = 1;
    int64_t* tEndPlus1 = ext_006DBDF0(&tEnd, &tmp, &one2);
    ext_006CEBB0(self, tStart, *tEndPlus1);

    if (srcIdxStart != -1) {
        lift_field<int32_t>(self, 0x48) = -1;
        lift_field<int32_t>(self, 0x4C) = 0x7FFFFFFF;

        int32_t idx = 0;
        ext_006CA020(srcTrack, 0);
        double fracIdx = ext_006CAEF0(srcTrack, tStart, nullptr);
        int32_t i = static_cast<int32_t>(std::ceil(fracIdx));
        srcIdxStart = i;

        for (;;) {
            void* entry = ext_006CA020(srcTrack, i);
            int64_t tmp38 = 0;
            int64_t entryTime = *ext_006C9F00(entry, &tmp38);
            if (entryTime > tEnd) {
                srcIdxEnd = i;
                break;
            }
            if (i >= ext_006CA6A0(srcTrack)) {
                srcIdxEnd = i;
                break;
            }

            entry = ext_006CA020(srcTrack, i);
            int64_t tmp40 = 0;
            int64_t entryTime2 = *ext_006C9F00(entry, &tmp40);
            float t = static_cast<float>(static_cast<double>(entryTime2 - tStart) /
                                         static_cast<double>(static_cast<int32_t>(tEnd - tStart)));

            int64_t tmp48 = 0;
            int64_t insTime = *ext_006C9F00(entry, &tmp48);
            int32_t insertedIdx = ext_006CABD0(self, insTime, entry, &idx);
            void* dstEntry = ext_006CA020(self, insertedIdx);
            float val = ext_006C9E80(dstEntry);
            float scaled = val * ((mem_00993860 - t) * scaleStart + t * scaleEnd);
            ext_00789BA0(dstEntry, scaled);
            ++i;
        }

        if (tStart != kMinSentinel) {
            int64_t tmp48 = 0;
            int64_t kTime = *ext_006C9F00(ext_006CA020(self, idxStart), &tmp48);
            if (kTime < tStart) {
                ext_006CB8E0(self, idxStart + 1, derivStart);
            } else {
                ext_006CB8E0(self, idxStart, derivStart);
            }
        }

        if (tEnd != kMaxSentinel) {
            uint32_t flags1 = ext_006C9CD0(ext_006CA020(self, idx));
            uint32_t flags2 = ext_006C9CD0(ext_006CA020(self, idx));
            if ((flags1 & 0x400) != 0 || (flags2 & 0x100) != 0) {
                ext_006CC310(self, idx, derivEnd);
            }
        }
    } else if (flag28 != 0) {
        int32_t idx24 = 0;
        int64_t tmp48 = 0;
        if (tStart != kMinSentinel) {
            int64_t oneA = 1;
            int64_t* tStartMinus1A = ext_006DBE10(&tStart, &tmp48, &oneA);
            ext_006CE020(self, *tStartMinus1A, &idx24);
            ext_006CE0C0(self, &idx24, 8, 0x400, 0, 1, kMaxSentinel, 0);
            idxStart = idx24;
        }

        if (tEnd != kMaxSentinel) {
            int64_t oneB = 1;
            int64_t* tEndPlus1B = ext_006DBDF0(&tEnd, &tmp48, &oneB);
            ext_006CE020(self, *tEndPlus1B, &idx24);
            ext_006CE0C0(self, &idx24, 8, 0x400, 0, 1, kMaxSentinel, 0);
        }

        double v = static_cast<double>(ext_006C9F70(srcTrack));
        ext_006CE080(self, tStart, v);
        ext_006CE0C0(self, &idxStart, 8, 0x400, 0, 1, kMaxSentinel, 0);

        idx24 = idxStart;
        ext_006CE080(self, tEnd, v);
        ext_006CE0C0(self, &idx24, 8, 0x400, 0, 1, kMaxSentinel, 0);

        if (tStart != kMinSentinel) {
            float tang = static_cast<float>(ext_006CB190(srcTrack, srcIdxStart));
            if (idxStart - 1 >= 0) {
                ext_006C9DF0(ext_006CA020(self, idxStart - 1), 1, tang);
            }
            ext_006C9DF0(ext_006CA020(self, idxStart), 0, tang);
        }

        if (tEnd != kMaxSentinel) {
            float tang = static_cast<float>(ext_006CBF00(srcTrack, srcIdxEnd));
            ext_006C9DF0(ext_006CA020(self, idx24), 0, tang);
            if (idx24 - 1 >= 0) {
                ext_006C9DF0(ext_006CA020(self, idx24 - 1), 1, tang);
            }
        }
    }

    ext_006D03E0(self, 0x10, -1);
    ext_006CA520(self);
}
} // namespace lift_006CFD30

// [0x006CECF0]
namespace lift_006CECF0 {
// @name KeyframeTrack::CopyRange
// @class KeyframeTrack
// @summary Copies a time range of keyframes from a source track into this track, updating boundary tangents and notifying listeners.
// @field KeyframeTrack +0x48 int32_t field_0x48
// @field KeyframeTrack +0x4C int32_t field_0x4C

extern bool __thiscall ext_006CA4F0(void* self); // TestFlag0x08At0x78
extern int32_t __thiscall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern DWORD* __thiscall ext_006C9F00(void* self, void* out); // GetField0x08Pair
extern double __thiscall ext_006CAEF0(void* self, int64_t target, int32_t* outIndex); // FindTimestampIndex
extern double __thiscall ext_006CDB40(void* self, int64_t target, int32_t* outIndex); // KeyframeTrack::EvaluateDerivative
extern double __thiscall ext_006CDDB0(void* self, int64_t target, int32_t* outIndex); // KeyframeTrack::EvaluateDerivative
extern uint8_t __thiscall ext_006CEBB0(void* self, int64_t t1, int64_t t2); // KeyframeTrack::DeleteTimeRange
extern void __thiscall ext_006CABD0(void* self, int64_t ts, void* entry, int32_t* outIdx); // KeyframeTrack::insertEntry_006CABD0
extern uint32_t __thiscall ext_006C9CD0(void* self); // GetFlagsMask0F00
extern void __thiscall ext_006CB8E0(void* self, int32_t index, float value); // KeyframeTrack::updateAndPropagateParamEx
extern void __thiscall ext_006CC310(void* self, int32_t index, float value); // KeyframeTrack::setParameter
extern float __thiscall ext_006CE020(void* self, uint32_t arg0, uint32_t arg1); // getCachedFloatValue
extern void __thiscall ext_006CE0C0(void* self, int32_t* outIdx, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, int64_t a6, uint32_t a7, uint32_t a8); // KeyframeTrack::InsertOrUpdateKeyframe
extern float __thiscall ext_006C9F70(void* self); // getField_0x14
extern uint32_t __thiscall ext_006CE080(void* self, uint32_t arg1, uint32_t arg2, double arg3); // KeyframeTrack::SetValues0x48
extern double __thiscall ext_006CB190(void* self, int32_t idx); // KeyframeTrack::ComputeIncomingTangent
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern double __thiscall ext_006CBF00(void* self, int32_t idx); // KeyframeTrack::ComputeTangent
extern void __thiscall ext_006D03E0(void* self, uint32_t mask, int32_t value); // KeyframeTrack::updateRangeAndNotify
extern uint32_t __thiscall ext_006CA520(void* self); // KeyframeTrack::resetCountersAndEnable
extern int64_t* __thiscall ext_006DBDF0(void* self, int64_t* out, int64_t* addend); // KeyframeTrack::AddInt64ToOutParam
extern int64_t* __thiscall ext_006DBE10(void* self, int64_t* out, int64_t* subtrahend); // KeyframeTrack::subInt64IntoArg_006DBE10

extern double (*mem_009251DC)(double); // MSVCR80!floor
extern double (*mem_0092520C)(double); // MSVCR80!ceil

static constexpr int64_t kTimeMinSentinel = static_cast<int64_t>(0x8000000000000001ULL);
static constexpr int64_t kTimeMaxSentinel = 0x7FFFFFFFFFFFFFFFLL;

extern void __thiscall fn_006CECF0(
    void* self,
    void* src,
    int64_t tStart,
    int64_t tEnd,
    uint8_t flagA,
    uint8_t flagB)
{
    ext_006CA4F0(self);

    int64_t tStartCopy = tStart;
    int64_t tEndCopy = tEnd;

    if (tStart == kTimeMinSentinel && ext_006CA6A0(src) != 0) {
        int64_t tmp = 0;
        DWORD* p = ext_006C9F00(ext_006CA020(src, 0), &tmp);
        tStartCopy = *reinterpret_cast<int64_t*>(p);
    }

    if (tEnd == kTimeMaxSentinel && ext_006CA6A0(src) != 0) {
        int64_t tmp = 0;
        int32_t count = ext_006CA6A0(src);
        DWORD* p = ext_006C9F00(ext_006CA020(src, count - 1), &tmp);
        tEndCopy = *reinterpret_cast<int64_t*>(p);
    }

    int32_t startIdx = static_cast<int32_t>(mem_0092520C(ext_006CAEF0(src, tStartCopy, nullptr)));
    int32_t endIdx = static_cast<int32_t>(mem_009251DC(ext_006CAEF0(src, tEndCopy, nullptr)));
    int32_t srcCount = ext_006CA6A0(src);
    if (endIdx >= srcCount) {
        endIdx = srcCount - 1;
    }

    if (flagA == 0) {
        int64_t tmp = 0;
        tStart = *reinterpret_cast<int64_t*>(ext_006C9F00(ext_006CA020(src, startIdx), &tmp));
        tEnd = *reinterpret_cast<int64_t*>(ext_006C9F00(ext_006CA020(src, endIdx), &tmp));
    }

    int32_t dstStartIdx = static_cast<int32_t>(mem_0092520C(ext_006CAEF0(self, tStart, nullptr)));
    if (dstStartIdx == -1) {
        dstStartIdx = 0;
    }

    float slopeStart = static_cast<float>(ext_006CDB40(self, tStart, nullptr));
    float slopeEnd = static_cast<float>(ext_006CDDB0(self, tEnd, nullptr));

    int64_t one = 1;
    int64_t tEndPlus1 = 0;
    int64_t tStartMinus1 = 0;
    ext_006DBDF0(&tEnd, &tEndPlus1, &one);
    ext_006DBE10(&tStart, &tStartMinus1, &one);
    ext_006CEBB0(self, tStartMinus1, tEndPlus1);

    if (startIdx != -1) {
        lift_field<int32_t>(self, 0x48) = -1;
        lift_field<int32_t>(self, 0x4C) = 0x7FFFFFFF;
        int32_t insertIdx = 0;
        ext_006CA020(src, 0);

        int32_t k = static_cast<int32_t>(std::ceil(ext_006CAEF0(src, tStart, nullptr)));
        while (true) {
            void* entry = ext_006CA020(src, k);
            int64_t tmp = 0;
            int64_t ts = *reinterpret_cast<int64_t*>(ext_006C9F00(entry, &tmp));
            if (ts > tEnd) {
                break;
            }
            if (k >= ext_006CA6A0(src)) {
                break;
            }
            void* entryK = ext_006CA020(src, k);
            int64_t tmp2 = 0;
            int64_t ts2 = *reinterpret_cast<int64_t*>(ext_006C9F00(entryK, &tmp2));
            ext_006CABD0(self, ts2, entryK, &insertIdx);
            ++k;
        }

        if (tStart != kTimeMinSentinel && ext_006CA6A0(self) != 0) {
            int64_t tmp = 0;
            int64_t tsAtDst = *reinterpret_cast<int64_t*>(ext_006C9F00(ext_006CA020(self, dstStartIdx), &tmp));
            if (tsAtDst <= tEnd) {
                int64_t tsAtDst2 = *reinterpret_cast<int64_t*>(ext_006C9F00(ext_006CA020(self, dstStartIdx), &tmp));
                if (tsAtDst2 < tStart) {
                    uint32_t f = ext_006C9CD0(ext_006CA020(self, dstStartIdx + 1));
                    if (f & 0x0500u) {
                        ext_006CB8E0(self, dstStartIdx + 1, slopeStart);
                    }
                } else {
                    uint32_t f = ext_006C9CD0(ext_006CA020(self, dstStartIdx));
                    if (f & 0x0500u) {
                        ext_006CB8E0(self, dstStartIdx, slopeStart);
                    }
                }
            }
        }

        if (tEnd != kTimeMaxSentinel && ext_006CA6A0(self) != 0) {
            uint32_t f = ext_006C9CD0(ext_006CA020(self, insertIdx));
            if (f & 0x0500u) {
                ext_006CC310(self, insertIdx, slopeEnd);
            }
        }
    } else if (flagB != 0) {
        int32_t insertIdx = 0;
        if (tStart != kTimeMinSentinel) {
            int64_t tPrev = tStart - 1;
            ext_006CE020(self, static_cast<uint32_t>(tPrev), static_cast<uint32_t>(tPrev >> 32));
            ext_006CE0C0(self, &insertIdx, 8, 0x400, 0, 1, kTimeMaxSentinel, 0, 0);
            dstStartIdx = insertIdx;
        }
        if (tEnd != kTimeMaxSentinel) {
            int64_t tNext = tEnd + 1;
            ext_006CE020(self, static_cast<uint32_t>(tNext), static_cast<uint32_t>(tNext >> 32));
            ext_006CE0C0(self, &insertIdx, 8, 0x400, 0, 1, kTimeMaxSentinel, 0, 0);
        }

        float val = ext_006C9F70(src);
        ext_006CE080(self, static_cast<uint32_t>(tStart), static_cast<uint32_t>(tStart >> 32), static_cast<double>(val));
        ext_006CE0C0(self, &dstStartIdx, 8, 0x400, 0, 1, kTimeMaxSentinel, 0, 0);

        insertIdx = dstStartIdx;
        ext_006CE080(self, static_cast<uint32_t>(tEnd), static_cast<uint32_t>(tEnd >> 32), static_cast<double>(val));
        ext_006CE0C0(self, &insertIdx, 8, 0x400, 0, 1, kTimeMaxSentinel, 0, 0);

        if (tStart != kTimeMinSentinel) {
            float tang = static_cast<float>(ext_006CB190(src, -1));
            if (dstStartIdx - 1 >= 0) {
                ext_006C9DF0(ext_006CA020(self, dstStartIdx - 1), 1, tang);
            }
            ext_006C9DF0(ext_006CA020(self, dstStartIdx), 0, tang);
        }

        if (tEnd != kTimeMaxSentinel) {
            float tang = static_cast<float>(ext_006CBF00(src, endIdx));
            ext_006C9DF0(ext_006CA020(self, insertIdx), 0, tang);
            if (insertIdx - 1 >= 0) {
                ext_006C9DF0(ext_006CA020(self, insertIdx - 1), 1, tang);
            }
        }
    }

    ext_006D03E0(self, 0x10, -1);
    ext_006CA520(self);
}
} // namespace lift_006CECF0

// [0x006CF320]
namespace lift_006CF320 {
// @name KeyframeTrack::PasteTimeRange
// @class KeyframeTrack
// @summary Copies and transforms keyframes from a source track into a time range on this track, updating tangents and notifying listeners.
// @field KeyframeTrack +0x48 int32_t field_0x48
// @field KeyframeTrack +0x4C int32_t field_0x4C


bool __thiscall ext_006CA4F0(void* self);
int32_t __fastcall ext_006CA6A0(void* self);
void* __thiscall ext_006CA020(void* self, int32_t n);
void* __thiscall ext_006C9F00(void* self, void* out);
double __fastcall ext_006CAEF0(void* self, uint32_t unused, int64_t target, int32_t* outIndex);
double __fastcall ext_006CDB40(void* self, uint32_t unused, int64_t target, int32_t* outIndex);
double __thiscall ext_006CDDB0(void* self, int64_t target, int32_t* outIndex);
void __fastcall ext_006DBDF0(void* self, uint32_t unused, void* dst);
void* __fastcall ext_006DBE10(void* self, uint32_t unused, void* arg);
uint8_t __fastcall ext_006CEBB0(void* self, uint32_t unused, int64_t t1, int64_t t2);
int32_t __thiscall ext_006CABD0(void* self, int64_t ts, void* entry, int32_t* outIdx);
float __fastcall ext_006C9E80(void* self);
void __fastcall ext_00789BA0(void* self, int32_t unused, int32_t value);
uint32_t __thiscall ext_006C9CD0(void* self);
float __fastcall ext_006C9DC0(void* self, int32_t unused, int32_t idx);
void __thiscall ext_006C9DF0(void* self, int32_t index, float value);
void __thiscall ext_006CB8E0(void* self, int32_t index, float value);
void __thiscall ext_006CC310(void* self, int32_t index, float value);
float __thiscall ext_006CE020(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2);
int32_t __thiscall ext_006CE0C0(void* self, int32_t* outIdx, uint32_t type, uint32_t flags, uint8_t flagA, int32_t a5, int64_t ts, int32_t a7);
float __fastcall ext_006C9F70(void* self);
uint32_t __thiscall ext_006CE080(void* self, uint32_t arg1, uint32_t arg2, double arg3);
double __thiscall ext_006CB190(void* self, int32_t idx);
double __thiscall ext_006CBF00(void* self, int32_t idx);
void __fastcall ext_006D03E0(void* self, void* unused, uint32_t mask, int32_t value);
uint32_t __thiscall ext_006CA520(void* self);

extern double (*mem_0092520C)(double); // 8.227082943e-307
extern double (*mem_009251DC)(double); // 8.226186612e-307
extern float mem_0099385C; // 1e-07f

static inline int32_t float_to_bits(float f) {
    int32_t bits;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
}

static void negate_tangents_if_needed(void* entry) {
    uint32_t mode = ext_006C9CD0(entry);
    if (mode == 0x400 || mode == 0xC00) {
        float p0 = ext_006C9DC0(entry, 0, 0);
        float p1 = ext_006C9DC0(entry, 0, 1);
        ext_006C9DF0(entry, 0, -p0);
        ext_006C9DF0(entry, 1, -p1);
    }
}

extern void __thiscall fn_006CF320(
    void* self,
    void* src,
    int64_t tStart,
    int64_t tEnd,
    float scaleA,
    float scaleB,
    uint8_t flag24,
    uint8_t flag28,
    uint8_t flag2C,
    uint8_t flag30)
{
    constexpr int64_t kSentinelStart = static_cast<int64_t>(0x8000000000000001ULL);
    constexpr int64_t kSentinelEnd = 0x7FFFFFFFFFFFFFFFLL;

    ext_006CA4F0(self);

    int64_t tStartLocal = tStart;
    int64_t tEndLocal = tEnd;
    int64_t tmpTs = 0;

    if (tStartLocal == kSentinelStart && ext_006CA6A0(src) != 0) {
        void* e0 = ext_006CA020(src, 0);
        tStartLocal = *static_cast<int64_t*>(ext_006C9F00(e0, &tmpTs));
    }

    if (tEnd == kSentinelEnd && ext_006CA6A0(src) != 0) {
        int32_t cnt = ext_006CA6A0(src);
        void* eLast = ext_006CA020(src, cnt - 1);
        tEndLocal = *static_cast<int64_t*>(ext_006C9F00(eLast, &tmpTs));
    }

    int32_t startIdx = static_cast<int32_t>(mem_0092520C(ext_006CAEF0(src, 0, tStartLocal, nullptr)));
    int32_t endIdx = static_cast<int32_t>(mem_009251DC(ext_006CAEF0(src, 0, tEndLocal, nullptr)));
    if (endIdx >= ext_006CA6A0(src)) {
        endIdx = ext_006CA6A0(src) - 1;
    }

    if (!flag2C) {
        void* eStart = ext_006CA020(src, startIdx);
        tStart = *static_cast<int64_t*>(ext_006C9F00(eStart, &tmpTs));
        void* eEnd = ext_006CA020(src, endIdx);
        tEnd = *static_cast<int64_t*>(ext_006C9F00(eEnd, &tmpTs));
    }

    int32_t selfStartIdx = static_cast<int32_t>(mem_0092520C(ext_006CAEF0(self, 0, tStart, nullptr)));
    if (selfStartIdx == -1) {
        selfStartIdx = 0;
    }

    float derivStart = static_cast<float>(ext_006CDB40(self, 0, tStart, nullptr));
    float derivEnd = static_cast<float>(ext_006CDDB0(self, tEnd, nullptr));

    int64_t delEnd = 1;
    ext_006DBDF0(&tEnd, 0, &delEnd);
    int64_t delStart = 1;
    ext_006DBE10(&tStart, 0, &delStart);
    ext_006CEBB0(self, 0, delStart, delEnd);

    if (startIdx == -1) {
        int32_t insertIdx = 0;
        if (flag30) {
            if (tStart != kSentinelStart) {
                int64_t t = 1;
                ext_006DBE10(&tStart, 0, &t);
                ext_006CE020(self, static_cast<uint32_t>(t), static_cast<uint32_t>(t >> 32), 0);
                ext_006CE0C0(self, &insertIdx, 8, 0x400, 0, 1, kSentinelEnd, 0);
                selfStartIdx = insertIdx;
            }
            if (tEnd != kSentinelEnd) {
                int64_t t = 1;
                ext_006DBDF0(&tEnd, 0, &t);
                ext_006CE020(self, static_cast<uint32_t>(t), static_cast<uint32_t>(t >> 32), 0);
                ext_006CE0C0(self, &insertIdx, 8, 0x400, 0, 1, kSentinelEnd, 0);
            }
            double val = static_cast<double>(ext_006C9F70(src));
            ext_006CE080(self, static_cast<uint32_t>(tStart), static_cast<uint32_t>(tStart >> 32), val);
            ext_006CE0C0(self, &selfStartIdx, 8, 0x400, 0, 1, kSentinelEnd, 0);
            insertIdx = selfStartIdx;
            ext_006CE080(self, static_cast<uint32_t>(tEnd), static_cast<uint32_t>(tEnd >> 32), val);
            ext_006CE0C0(self, &insertIdx, 8, 0x400, 0, 1, kSentinelEnd, 0);

            if (tStart != kSentinelStart) {
                float t1 = static_cast<float>(ext_006CB190(src, -1));
                if (selfStartIdx - 1 >= 0) {
                    ext_006C9DF0(ext_006CA020(self, selfStartIdx - 1), 1, t1);
                }
                ext_006C9DF0(ext_006CA020(self, selfStartIdx), 0, t1);
            }
            if (tEnd != kSentinelEnd) {
                float t2 = static_cast<float>(ext_006CBF00(src, endIdx));
                ext_006C9DF0(ext_006CA020(self, insertIdx), 0, t2);
                if (insertIdx - 1 >= 0) {
                    ext_006C9DF0(ext_006CA020(self, insertIdx - 1), 1, t2);
                }
            }
        }
    } else {
        lift_field<int32_t>(self, 0x48) = -1;
        lift_field<int32_t>(self, 0x4C) = 0x7FFFFFFF;
        int32_t selfEndIdx = 0;

        ext_006CA020(src, 0);
        int32_t srcIdx = static_cast<int32_t>(std::trunc(ext_006CAEF0(src, 0, tStart, nullptr)));
        void* eSrc = ext_006CA020(src, srcIdx);

        if (std::fabs(scaleA) <= mem_0099385C) {
            while (*static_cast<int64_t*>(ext_006C9F00(eSrc, &tmpTs)) <= tEnd && srcIdx < ext_006CA6A0(src)) {
                void* e = ext_006CA020(src, srcIdx);
                int64_t ts = *static_cast<int64_t*>(ext_006C9F00(e, &tmpTs));
                ext_006CABD0(self, ts, e, &selfEndIdx);
                srcIdx++;
            }
        } else if (!flag24) {
            while (*static_cast<int64_t*>(ext_006C9F00(eSrc, &tmpTs)) <= tEnd && srcIdx < ext_006CA6A0(src)) {
                void* e = ext_006CA020(src, srcIdx);
                int64_t ts = *static_cast<int64_t*>(ext_006C9F00(e, &tmpTs));
                int32_t newIdx = ext_006CABD0(self, ts, e, &selfEndIdx);
                float v = ext_006C9E80(e) + scaleA;
                ext_00789BA0(ext_006CA020(self, newIdx), 0, float_to_bits(v));
                srcIdx++;
            }
        } else {
            int64_t ts0 = *static_cast<int64_t*>(ext_006C9F00(eSrc, &tmpTs));
            startIdx = static_cast<int32_t>(mem_0092520C(ext_006CAEF0(self, 0, ts0, &selfEndIdx)));
            while (*static_cast<int64_t*>(ext_006C9F00(eSrc, &tmpTs)) <= tEnd && srcIdx < ext_006CA6A0(src)) {
                void* e = ext_006CA020(src, srcIdx);
                int64_t ts = *static_cast<int64_t*>(ext_006C9F00(e, &tmpTs));
                int32_t newIdx = ext_006CABD0(self, ts, e, &selfEndIdx);
                float v = scaleA - ext_006C9E80(e);
                ext_00789BA0(ext_006CA020(self, newIdx), 0, float_to_bits(v));
                negate_tangents_if_needed(ext_006CA020(self, newIdx));
                srcIdx++;
            }
            if (startIdx > 0) {
                void* prevE = ext_006CA020(self, startIdx - 1);
                uint32_t mode = ext_006C9CD0(prevE);
                if (mode == 0x400 || mode == 0xC00) {
                    float p1 = ext_006C9DC0(prevE, 0, 1);
                    ext_006C9DF0(prevE, 1, -p1);
                }
            }
        }

        if (tStart != kSentinelStart && ext_006CA6A0(self) != 0) {
            int64_t tsSelf = *static_cast<int64_t*>(ext_006C9F00(ext_006CA020(self, selfStartIdx), &tmpTs));
            if (tsSelf <= tEnd) {
                int32_t targetIdx = (tsSelf < tStart) ? (selfStartIdx + 1) : selfStartIdx;
                uint32_t m = ext_006C9CD0(ext_006CA020(self, targetIdx));
                if ((m & 0x400) || (m & 0x100)) {
                    ext_006CB8E0(self, targetIdx, derivStart);
                }
            }
        }

        if (tEnd != kSentinelEnd && ext_006CA6A0(self) != 0) {
            uint32_t m = ext_006C9CD0(ext_006CA020(self, selfEndIdx));
            if ((m & 0x400) || (m & 0x100)) {
                ext_006CC310(self, selfEndIdx, derivEnd);
            }
        }

        if (std::fabs(scaleB) > mem_0099385C) {
            int32_t idx = selfEndIdx + 1;
            if (!flag28) {
                while (idx < ext_006CA6A0(self)) {
                    void* e = ext_006CA020(self, idx);
                    float v = ext_006C9E80(e) + scaleB;
                    ext_00789BA0(e, 0, float_to_bits(v));
                    idx++;
                }
            } else {
                int32_t savedIdx = idx;
                while (idx < ext_006CA6A0(self)) {
                    void* e = ext_006CA020(self, idx);
                    float v = scaleB - ext_006C9E80(e);
                    ext_00789BA0(e, 0, float_to_bits(v));
                    negate_tangents_if_needed(e);
                    idx++;
                }
                if (savedIdx > 0 && savedIdx <= ext_006CA6A0(self)) {
                    void* prevE = ext_006CA020(self, savedIdx - 1);
                    uint32_t mode = ext_006C9CD0(prevE);
                    if (mode == 0x400 || mode == 0xC00) {
                        float p1 = ext_006C9DC0(prevE, 0, 1);
                        ext_006C9DF0(prevE, 1, -p1);
                    }
                }
            }
        }
    }

    ext_006D03E0(self, nullptr, 0x10, -1);
    ext_006CA520(self);
}
} // namespace lift_006CF320

// [0x006C8E00]
namespace lift_006C8E00 {
// @name initHugeBounds_006C8E00
// @summary Static initializer block: copies the two dwords of _HUGE into mem_00B5D5E8/EC (0x006C8E00/10) and stores -(_HUGE double) into mem_00B5D5E0 (0x006C8E30/40).
// @field none

extern uint32_t mem_00925284;   // .rdata pointer to MSVCR80!_HUGE
extern uint32_t mem_00B5D5E8;
extern uint32_t mem_00B5D5EC;
extern double   mem_00B5D5E0;

// 0x006C8E00 -> 0x006C8E10: copy the two dwords of _HUGE into mem_00B5D5E8 / mem_00B5D5EC
void fn_006C8E00() {
    const auto* p = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(mem_00925284));
    uint32_t lo, hi;
    std::memcpy(&lo, p, 4);
    std::memcpy(&hi, p + 4, 4);
    mem_00B5D5E8 = lo;
    mem_00B5D5EC = hi;
}

// 0x006C8E10: body jumped to by 0x006C8E00
void fn_006C8E10() {
    fn_006C8E00();
}

// 0x006C8E30 -> 0x006C8E40: mem_00B5D5E0 = -(*(double*)_HUGE)
void fn_006C8E30() {
    const auto* p = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(mem_00925284));
    double v;
    std::memcpy(&v, p, sizeof v);
    mem_00B5D5E0 = -v;
}

// 0x006C8E40: body jumped to by 0x006C8E30
void fn_006C8E40() {
    fn_006C8E30();
}
} // namespace lift_006C8E00

// [0x006C8520]
namespace lift_006C8520 {
// @name equals128AndPropertyAccessors
// @class FbxImporter
// @summary Compares two 16-byte values at 0x006C8520 and defines adjacent property/destructor helpers in the 744B block.
// @field Unknown +0x00 uint32_t[4] field_0x00 (16-byte value compared in fn_006C8520)
// @field Unknown +0x08 void* field_0x08 (target object pointer)
// @field Unknown +0x50 void* field_0x50 (getter callback pointer)
// @field Unknown +0x54 void* field_0x54 (setter enabled/callback flag)
// @field Unknown +0x80 uint8_t[24] field_0x80 (cached property value storage)


void* __fastcall ext_0071E680(void* self);
int32_t __fastcall ext_006BC380(void* self);
void ext_00701C00(void);
void ext_006A5C5C(void);

namespace {

struct PropertyValue24 {
    uint32_t words[6];
};

struct PropertyValue32 {
    uint32_t words[6];
    uint32_t pad0;
    uint32_t weight_hi;
};

using NotifyFn = void(__thiscall*)(void* self, int32_t a1, int32_t event_id, void* sender, const void* new_val, void* old_val, int32_t a6);

} // namespace

// 0x006C8520: compare 16 bytes (4 x uint32_t)
extern uint8_t __thiscall fn_006C8520(const void* self, const void* other) {
    const auto* lhs = static_cast<const uint32_t*>(self);
    const auto* rhs = static_cast<const uint32_t*>(other);
    for (int i = 0; i < 4; ++i) {
        if (lhs[i] != rhs[i]) {
            return 0;
        }
    }
    return 1;
}

// 0x006C8560: get uint8_t property
extern void __thiscall fn_006C8560(void* self, uint8_t* out_val, uint32_t /*arg1*/, uint32_t /*arg2*/, uint32_t /*arg3*/) {
    using GetterFn = uint8_t(__thiscall*)(void* target);
    auto getter = lift_field<GetterFn>(self, 0x50);
    if (getter != nullptr) {
        uint8_t val = getter(lift_field<void*>(self, 0x8));
        lift_field<uint8_t>(self, 0x80) = val;
        *out_val = val;
        return;
    }
    *out_val = lift_field<uint8_t>(self, 0x80);
}

// 0x006C8590: set uint8_t property
extern void __thiscall fn_006C8590(void* self, const uint8_t* new_val, uint32_t /*arg1*/, uint32_t /*arg2*/, uint32_t /*arg3*/) {
    auto vtable = lift_field<void**>(self, 0x0);
    auto notify = reinterpret_cast<NotifyFn>(vtable[0x38 / sizeof(void*)]);
    uint8_t* cached = &lift_field<uint8_t>(self, 0x80);
    notify(self, 0, 0x14, self, new_val, cached, 0);

    if (lift_field<void*>(self, 0x54) != nullptr) {
        void* target = lift_field<void*>(self, 0x8);
        void* subobj = ext_0071E680(self);
        using SetterFn = void(__thiscall*)(void* target, uint32_t val);
        auto setter = lift_field<SetterFn>(subobj, 0x14);
        setter(target, *new_val);
    } else {
        *cached = *new_val;
    }

    vtable = lift_field<void**>(self, 0x0);
    notify = reinterpret_cast<NotifyFn>(vtable[0x38 / sizeof(void*)]);
    notify(self, 0, 0x15, self, new_val, nullptr, 0);
}

// 0x006C85F0: get 24-byte property
extern void __thiscall fn_006C85F0(void* self, PropertyValue24* out_val, uint32_t /*arg1*/, uint32_t /*arg2*/, uint32_t /*arg3*/) {
    using GetterFn = PropertyValue24*(__thiscall*)(void* target, PropertyValue24* tmp);
    auto getter = lift_field<GetterFn>(self, 0x50);
    if (getter != nullptr) {
        PropertyValue24 tmp{};
        PropertyValue24* res = getter(lift_field<void*>(self, 0x8), &tmp);
        lift_field<PropertyValue24>(self, 0x80) = *res;
    }
    *out_val = lift_field<PropertyValue24>(self, 0x80);
}

// 0x006C8690: set 24-byte property
extern void __thiscall fn_006C8690(void* self, const PropertyValue24* new_val, uint32_t /*arg1*/, uint32_t /*arg2*/, uint32_t /*arg3*/) {
    auto vtable = lift_field<void**>(self, 0x0);
    auto notify = reinterpret_cast<NotifyFn>(vtable[0x38 / sizeof(void*)]);
    auto* cached = &lift_field<PropertyValue24>(self, 0x80);
    notify(self, 0, 0x14, self, new_val, cached, 0);

    if (lift_field<void*>(self, 0x54) != nullptr) {
        PropertyValue32 arg{};
        for (int i = 0; i < 6; ++i) {
            arg.words[i] = new_val->words[i];
        }
        arg.pad0 = 0;
        arg.weight_hi = 0x3FF00000u;

        void* subobj = ext_0071E680(self);
        int32_t target = ext_006BC380(self);
        using SetterFn = void(__thiscall*)(int32_t target, PropertyValue32 val);
        auto setter = lift_field<SetterFn>(subobj, 0x14);
        setter(target, arg);
    } else {
        *cached = *new_val;
    }

    vtable = lift_field<void**>(self, 0x0);
    notify = reinterpret_cast<NotifyFn>(vtable[0x38 / sizeof(void*)]);
    notify(self, 0, 0x15, self, new_val, nullptr, 0);
}

// 0x006C8740: get double property
extern void __thiscall fn_006C8740(void* self, double* out_val, uint32_t /*arg1*/, uint32_t /*arg2*/, uint32_t /*arg3*/) {
    using GetterFn = double(__thiscall*)(void* target);
    auto getter = lift_field<GetterFn>(self, 0x50);
    if (getter != nullptr) {
        lift_field<double>(self, 0x80) = getter(lift_field<void*>(self, 0x8));
    }
    *out_val = lift_field<double>(self, 0x80);
}

// 0x006C8780: set double property
extern void __thiscall fn_006C8780(void* self, const double* new_val, uint32_t /*arg1*/, uint32_t /*arg2*/, uint32_t /*arg3*/) {
    auto vtable = lift_field<void**>(self, 0x0);
    auto notify = reinterpret_cast<NotifyFn>(vtable[0x38 / sizeof(void*)]);
    auto* cached = &lift_field<double>(self, 0x80);
    notify(self, 0, 0x14, self, new_val, cached, 0);

    if (lift_field<void*>(self, 0x54) != nullptr) {
        void* target = lift_field<void*>(self, 0x8);
        void* subobj = ext_0071E680(self);
        using SetterFn = void(__thiscall*)(void* target, double val);
        auto setter = lift_field<SetterFn>(subobj, 0x14);
        setter(target, *new_val);
    } else {
        *cached = *new_val;
    }

    vtable = lift_field<void**>(self, 0x0);
    notify = reinterpret_cast<NotifyFn>(vtable[0x38 / sizeof(void*)]);
    notify(self, 0, 0x15, self, new_val, nullptr, 0);
}

// 0x006C87E0: scalar deleting destructor
extern void* __thiscall fn_006C87E0(void* self, uint32_t flags) {
    reinterpret_cast<void(__thiscall*)(void*)>(ext_00701C00)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void(__cdecl*)(void*)>(ext_006A5C5C)(self);
    }
    return self;
}

// 0x006C8800: vtable +0x29c thunk
extern void __thiscall fn_006C8800(void* self) {
    auto vtable = lift_field<void**>(self, 0x0);
    auto fn = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x29C / sizeof(void*)]);
    fn(self);
}
} // namespace lift_006C8520
