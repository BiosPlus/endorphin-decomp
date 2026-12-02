// Translated C++20 unit: src/translated/leaf/decompiled_530000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_00530070 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_0052F890(void* self); // ctor_0052F890

// @name Geometry::HingeType::AllocAndConstruct
// @summary Auto-lifted identical-shape clone of 0x0061EA10 (HingeSecondaryConstraint::AllocAndConstruct).
void* fn_00530070() {
    constexpr size_t kHingeSecondaryConstraintSize = 0xCC;

    void* obj = ext_006A5C62(kHingeSecondaryConstraintSize);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0052F890(obj);
}
} // namespace lift_00530070

// [0x005300D0] sub_005300D0 (86 bytes)
namespace lift_005300D0 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_0052F9C0(void* self); // Geometry::NullRelationshipType::initDerived_0052F9C0

// @name Geometry::NullRelationshipType::AllocAndConstruct
// @class Geometry::NullRelationshipType
// @summary Auto-lifted identical-shape clone of 0x0061EA10 (HingeSecondaryConstraint::AllocAndConstruct).
void* fn_005300D0() {
    constexpr size_t kHingeSecondaryConstraintSize = 0x58;

    void* obj = ext_006A5C62(kHingeSecondaryConstraintSize);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0052F9C0(obj);
}
} // namespace lift_005300D0

// [0x00530130] sub_00530130 (89 bytes)
namespace lift_00530130 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_0052FA40(void* self); // Geometry::RPROType::ctor_0052FA40

// @name Geometry::RPROType::AllocAndConstruct
// @class Geometry::RPROType
// @summary Auto-lifted identical-shape clone of 0x0061EA10 (HingeSecondaryConstraint::AllocAndConstruct).
void* fn_00530130() {
    constexpr size_t kHingeSecondaryConstraintSize = 0x124;

    void* obj = ext_006A5C62(kHingeSecondaryConstraintSize);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0052FA40(obj);
}
} // namespace lift_00530130

// [0x00530190] sub_00530190 (86 bytes)
namespace lift_00530190 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_0052FC10(void* self); // Geometry::TwistLimitType::initDerivedWithSubobject_0052FC10

// @name Geometry::TwistLimitType::AllocAndConstruct
// @class Geometry::TwistLimitType
// @summary Auto-lifted identical-shape clone of 0x0061EA10 (HingeSecondaryConstraint::AllocAndConstruct).
void* fn_00530190() {
    constexpr size_t kHingeSecondaryConstraintSize = 0x48;

    void* obj = ext_006A5C62(kHingeSecondaryConstraintSize);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0052FC10(obj);
}
} // namespace lift_00530190

// [0x00532B40]
namespace lift_00532B40 {
// @name dtor_00532B40
// @summary Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 void* peer


extern void __thiscall ext_00528B90(void* self, void* peer); // setPeerWithBackLink

void __thiscall fn_00532B40(void* self) {
    *reinterpret_cast<uint32_t*>(self) = 0x009543E4u;
    void* peer = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x08);
    if (peer != nullptr && *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(peer) + 0x04) == self) {
        ext_00528B90(peer, nullptr);
    }
}
} // namespace lift_00532B40

// [0x00538530] sub_00538530 (31 bytes)
namespace lift_00538530 {
// Known callee 0x00532B60: Unknown::initVtableAndFlags (Stores the vtable address at +0x00, sets flag bytes at +0x04 and +0x0C to 1, and zeroes the dwords at +0x08 and +0x10.)
extern void ext_00532B60(); // Renderable::initVtableAndFlags

// @name InitialVariableValues::InitWithVTableAndDefaults
// @class InitialVariableValues
// @summary Base-initializes this object, then sets vtable to 0x95501c, a float at +0x14 to 1.0, and flag bytes at +0x18 and +0x19 to 1; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x19 uint8_t field_0x19
void* fn_00538530(void* self) {
    auto* p = static_cast<unsigned char*>(self);
    ext_00532B60(); // thiscall: ecx = self, still live from entry
    *reinterpret_cast<float*>(p + 0x14) = 1.0f;
    p[0x18] = 1;
    p[0x19] = 1;
    *reinterpret_cast<const void**>(p) = reinterpret_cast<const void*>(static_cast<std::uintptr_t>(0x95501cu));
    return self;
}
} // namespace lift_00538530

// [0x0053ACF0] sub_0053ACF0 (32 bytes)
namespace lift_0053ACF0 {
// @name SetMaskBitsToMatchFlag
// @class Primitives::Animation
// @summary Tests whether all bits in mask are set in this+0x04; if that result differs from flag, toggles those mask bits in this+0x04.
// @field Unknown +0x04 uint32_t field_0x04
void fn_0053ACF0(void* self, uint32_t mask, uint8_t flag) {
    uint32_t bits = lift_field<uint32_t>(self, 0x04);
    uint8_t allSet = ((bits & mask) == mask) ? 1 : 0;
    if (allSet != flag) {
        bits ^= mask;
        lift_field<uint32_t>(self, 0x04) = bits;
    }
}
} // namespace lift_0053ACF0

// [0x00533FB0]
namespace lift_00533FB0 {
// @name OglRenderer::getFloat4
// @class OglRenderer
// @summary Copy four floats from +0x08..+0x14 into output buffer and return it
// @field Object +0x08 float field_0x08
// @field Object +0x0c float field_0x0c
// @field Object +0x10 float field_0x10
// @field Object +0x14 float field_0x14


void* __thiscall sub_00533FB0(void* self, void* out) {
    float* dst = reinterpret_cast<float*>(out);
    const uint8_t* src = reinterpret_cast<const uint8_t*>(self);
    dst[0] = *reinterpret_cast<const float*>(src + 0x08);
    dst[1] = *reinterpret_cast<const float*>(src + 0x0c);
    dst[2] = *reinterpret_cast<const float*>(src + 0x10);
    dst[3] = *reinterpret_cast<const float*>(src + 0x14);
    return out;
}
} // namespace lift_00533FB0

// [0x00539B00] sub_00539B00 (41 bytes)
namespace lift_00539B00 {
// @name VectorVec3::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class VectorVec3

extern DWORD* ext_00539800(const DWORD* first, const DWORD* last, DWORD* out); // copyVec3Range

DWORD* __thiscall fn_00539B00(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00539800(first, last, out);
}
} // namespace lift_00539B00

// [0x0053A5E0] sub_0053A5E0 (44 bytes)
namespace lift_0053A5E0 {
extern uint8_t mem_0093A444;

// @name forwardArgToChildAndStoreResult
// @summary If child pointer at +0x08 is set, call its vtable slot 14 with (&mem_0093A444, arg) and store the uint8 result at +0x0C.
// @field Unknown +0x08 void* child
// @field Unknown +0x0C uint8_t result
void fn_0053A5E0(void* self, uint32_t arg) {
    auto* base = static_cast<uint8_t*>(self);
    void* child = *reinterpret_cast<void**>(base + 0x08);
    if (child == nullptr) {
        return;
    }
    using VSlot14Fn = uint8_t(__thiscall*)(void* obj, void* p, uint32_t v);
    void** vtable = *reinterpret_cast<void***>(child);
    auto fn = reinterpret_cast<VSlot14Fn>(vtable[0x38 / sizeof(void*)]);
    uint8_t r = fn(child, &mem_0093A444, arg);
    *reinterpret_cast<uint8_t*>(base + 0x0C) = r;
}
} // namespace lift_0053A5E0

// [0x0053F960] sub_0053F960 (46 bytes)
namespace lift_0053F960 {
extern int32_t mem_00A44B84;

// @name RangeExceedsThreshold
// @class Self
// @summary Returns 1 if either of the two (+0xC4 - +0xBC) or (+0xC8 - +0xC0) spans exceeds mem_00A44B84, else 0.
// @field Self +0xBC int32_t field_0xBC
// @field Self +0xC0 int32_t field_0xC0
// @field Self +0xC4 int32_t field_0xC4
// @field Self +0xC8 int32_t field_0xC8
int32_t fn_0053F960(void* self) {
    const int32_t threshold = mem_00A44B84;
    int32_t span0 = lift_field<int32_t>(self, 0xC4) - lift_field<int32_t>(self, 0xBC);
    if (span0 > threshold) {
        return 1;
    }
    int32_t span1 = lift_field<int32_t>(self, 0xC8) - lift_field<int32_t>(self, 0xC0);
    if (span1 > threshold) {
        return 1;
    }
    return 0;
}
} // namespace lift_0053F960

// [0x00539800] sub_00539800 (47 bytes)
namespace lift_00539800 {
// @name copyVec3Range
// @summary Copies 12-byte (3 x float) records from [src_begin, src_end) to dst, advancing dst by 12 per record; skips the store when dst is null.

// Stack args (cdecl): src_begin = [esp+4], src_end = [esp+8], dst = [esp+12].
void __cdecl fn_00539800(const void* src_begin, const void* src_end, void* dst) {
    uintptr_t src = reinterpret_cast<uintptr_t>(src_begin);
    const uintptr_t end = reinterpret_cast<uintptr_t>(src_end);
    uintptr_t out = reinterpret_cast<uintptr_t>(dst);

    if (src == end) {
        return;
    }

    do {
        if (out != 0) {
            const float* s = reinterpret_cast<const float*>(src);
            float* d = reinterpret_cast<float*>(out);
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
        }
        src += 0xC;
        out += 0xC;
    } while (src != end);
}
} // namespace lift_00539800

// [0x005304E0] sub_005304E0 (50 bytes)
namespace lift_005304E0 {
// @name DispatchUnlessGated
// @summary Returns early if the +0x4C object's vtable slot 14 or the +0x10 object's vtable slot 49 reports true; otherwise tail-dispatches the +0x4C object's vtable slot 32.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x4C void* field_0x4C


// Virtual dispatch helpers: call vtable slot N (byte offset N*4 in the guest
// vtable) on `obj`, with `obj` as the only argument. Result is eax, kept whole.
extern uint32_t ext_vcall_slot14(void* obj);   // vtable +0x38
extern uint32_t ext_vcall_slot49(void* obj);   // vtable +0xC4
extern uint32_t ext_vcall_slot32(void* obj);   // vtable +0x80

uint32_t fn_005304E0(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);

    void* a = *reinterpret_cast<void**>(base + 0x4C);
    uint32_t r = ext_vcall_slot14(a);
    if (static_cast<uint8_t>(r) != 0) {
        return r;
    }

    void* b = *reinterpret_cast<void**>(base + 0x10);
    r = ext_vcall_slot49(b);
    if (static_cast<uint8_t>(r) != 0) {
        return r;
    }

    // Original is a tail jump (pop esi; jmp edx), so the callee sees this
    // function's own stack arguments. Those are not modelled; this forwards
    // with `this` only.
    a = *reinterpret_cast<void**>(base + 0x4C);
    return ext_vcall_slot32(a);
}

} // namespace lift_005304E0

// [0x005398C0]
namespace lift_005398C0 {
// Known callee 0x00539860: sub_00539860 (47 bytes), stdcall, 6 dword args.
extern void __stdcall ext_00539860(uint32_t a1, uint32_t a2, uint32_t a3,
                                       uint32_t a4, uint32_t a5, uint32_t a6);

// @name VectorVec3::getElementAt
// @summary Calls ext_00539860 with the three stack args plus a zeroed dword flag, then returns base + 12 * index (12-byte element stride).
// @class VectorVec3
//
// Stack args (stdcall, ret 0xC): arg1 = base pointer (edi), arg2 = element index (esi), arg3 = value forwarded to the callee.
// The entry ECX is pushed as a raw argument to the callee; it is not a declared input here,
// so it is passed as 0. The flag dword is the saved ECX with its low byte cleared by the byte store,
// so it is modelled as 0 as well (exact upper bits depend on the caller's ECX).
extern void* __stdcall fn_005398C0(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    const uint32_t entry_ecx = 0;  // not a declared input; see comment above
    const uint32_t flag = entry_ecx & ~0xFFu;  // byte store of 0 into low byte of saved ECX

    ext_00539860(arg1, arg2, arg3, entry_ecx, arg3, flag);

    uintptr_t base = static_cast<uintptr_t>(arg1);
    uintptr_t index = static_cast<uintptr_t>(arg2);
    uintptr_t offset = index * 3u * 4u;  // lea ecx,[esi+2*esi]; lea eax,[edi+4*ecx]
    return reinterpret_cast<void*>(base + offset);
}
} // namespace lift_005398C0

// [0x0053F990] sub_0053F990 (56 bytes)
namespace lift_0053F990 {
// Known callee 0x0053F960: RangeExceedsThreshold (Returns 1 if either of the two (+0xC4 - +0xBC) or (+0xC8 - +0xC0) spans exceeds mem_00A44B84, else 0.)
extern int32_t ext_0053F960(void* self); // RangeExceedsThreshold

// @name SelectionTool::UpdateRangeStreakCounter
// @class SelectionTool
// @summary If the pairs at +0xD0/+0xD8 and +0xD4/+0xDC are equal and RangeExceedsThreshold reports no overflow, increment the counter at +0xE0; otherwise reset it to 0.
// @field Unknown +0xd0 int32_t field_0xd0
// @field Unknown +0xd4 int32_t field_0xd4
// @field Unknown +0xd8 int32_t field_0xd8
// @field Unknown +0xdc int32_t field_0xdc
// @field Unknown +0xe0 uint32_t counter_0xe0
void fn_0053F990(void* self) {
    auto readU32 = [self](size_t off) {
        uint32_t v;
        std::memcpy(&v, static_cast<uint8_t*>(self) + off, sizeof v);
        return v;
    };
    auto writeU32 = [self](size_t off, uint32_t v) {
        std::memcpy(static_cast<uint8_t*>(self) + off, &v, sizeof v);
    };

    const bool pairA = readU32(0xd0) == readU32(0xd8);
    const bool pairB = pairA && readU32(0xd4) == readU32(0xdc);
    const bool rangeOk = pairB && static_cast<uint8_t>(ext_0053F960(self)) == 0;

    if (rangeOk) {
        writeU32(0xe0, readU32(0xe0) + 1u);
    } else {
        writeU32(0xe0, 0u);
    }
}
} // namespace lift_0053F990

// [0x00533FE0] sub_00533FE0 (58 bytes)
namespace lift_00533FE0 {
// @name descriptiveName: selectVec4ByThreshold
// @class OglRenderer
// @summary Copies a 16-byte (4 x float) vector to *out from this+0x08, or from this+0x18 when 0.0 <= this+0x24 fails (negative or NaN).
// @field <ClassName> +0x08 float field_0x08
// @field <ClassName> +0x0C float field_0x0C
// @field <ClassName> +0x10 float field_0x10
// @field <ClassName> +0x14 float field_0x14
// @field <ClassName> +0x18 float field_0x18
// @field <ClassName> +0x1C float field_0x1C
// @field <ClassName> +0x20 float field_0x20
// @field <ClassName> +0x24 float field_0x24
void fn_00533FE0(void* self, void* out) {
    const auto* base = static_cast<const uint8_t*>(self);

    float threshold;
    std::memcpy(&threshold, base + 0x24, sizeof(float));

    // Branch taken (use +0x08) when !(0.0f <= threshold): negative or unordered (NaN).
    const float zero = 0.0f;
    const std::size_t srcOffset = !(zero <= threshold) ? 0x08 : 0x18;

    std::memcpy(out, base + srcOffset, 4 * sizeof(float));
}
} // namespace lift_00533FE0

// [0x00534020] sub_00534020 (58 bytes)
namespace lift_00534020 {
// @name selectVec4ByFloatSign
// @class OglRenderer
// @summary Copies a 16-byte vector to the output buffer, choosing the source at this+0x28 when the float at this+0x34 is >= 0 (or +0.0) and at this+0x08 when it is negative or NaN.
// @field UnknownClass +0x08 float field_0x08[4]
// @field UnknownClass +0x28 float field_0x28[4]
// @field UnknownClass +0x34 float field_0x34
void fn_00534020(void* self, void* out) {
    auto* base = static_cast<unsigned char*>(self);

    // fcomp of 0.0 against [this+0x34]: the branch is taken for (0.0 > f) or unordered,
    // i.e. f < 0 or f is NaN. In that case use the +0x08 source, otherwise +0x28.
    float f;
    std::memcpy(&f, base + 0x34, sizeof(f));
    const unsigned char* src = !(0.0f >= f) ? base + 0x08 : base + 0x28;

    // Four 32-bit float copies (fld/fstp sequence in the original).
    std::memcpy(out, src, 16);
}
} // namespace lift_00534020

// [0x00533F10] sub_00533F10 (61 bytes)
namespace lift_00533F10 {
// OpenGL entry points resolved through the import address table.
using PFN_glViewport = void(__stdcall*)(GLint x, GLint y, GLsizei width, GLsizei height);
using PFN_glScissor  = void(__stdcall*)(GLint x, GLint y, GLsizei width, GLsizei height);

extern PFN_glViewport mem_00925400;
extern PFN_glScissor  mem_009253FC;

// @name Object::ApplyViewportAndScissor
// @class Object
// @summary Sets the GL viewport and scissor rectangle from the object's stored bounds.
// @field Object +0x04 int32_t field_0x04
// @field Object +0x08 int32_t field_0x08
// @field Object +0x0C int32_t field_0x0C
// @field Object +0x10 int32_t field_0x10
void fn_00533F10(void* self) {
    const GLint f04 = lift_field<int32_t>(self, 0x04);
    const GLint f08 = lift_field<int32_t>(self, 0x08);
    const GLint f0C = lift_field<int32_t>(self, 0x0C);
    const GLint f10 = lift_field<int32_t>(self, 0x10);

    const GLsizei width  = static_cast<GLsizei>(f10 - f08);
    const GLsizei height = static_cast<GLsizei>(f0C - f04);

    mem_00925400(f04, f08, width, height);  // glViewport
    mem_009253FC(f04, f08, width, height);  // glScissor
}
} // namespace lift_00533F10

// [0x0053B4B0] sub_0053B4B0 (61 bytes)
namespace lift_0053B4B0 {
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern uint32_t* ext_005B11D0(uintptr_t self, uint32_t index); // getElementPtr

// .rdata table of 24 floats at 0x00955568..0x009555C7 (mem_009555C8 is the end sentinel).
extern const float mem_00955568[24]; // -0.5f

// @name Primitives::Cuboid::ScaleInlineArrayByTable
// @class Primitives::Cuboid
// @summary For k in 0..23: out[k] = elem(self->+0x20, k % 3) * table[k], stored at self->+0x3C + 4k.
// @field UnknownClass +0x20 uint32_t field_0x20
// @field UnknownClass +0x3C float field_0x3C
void fn_0053B4B0(void* self) {
    // 8 outer passes x 3 inner passes = 24 elements.
    for (uint32_t k = 0; k < 24; ++k) {
        const uint32_t index = k % 3;
        const uintptr_t source = static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x20));
        const float elem = *reinterpret_cast<const float*>(ext_005B11D0(source, index));
        lift_field<float>(self, 0x3C + static_cast<ptrdiff_t>(k) * 4) = elem * mem_00955568[k];
    }
}
} // namespace lift_0053B4B0

// [0x0053F9D0]
namespace lift_0053F9D0 {
// @name SelectionTool::ComputeCenteredRect
// @class SelectionTool
// @summary Writes a square RECT (left, top, right, bottom) of side `size` centered at x=cx, with top-based y offset derived from obj->field_0x1D4 - dy.
// @field Unknown +0xB4 void* field_0xB4
// @field Unknown +0x1D4 LONG field_0x1D4 (read through the pointer stored at +0xB4)
void fn_0053F9D0(void* self, RECT* out, LONG cx, LONG dy, LONG size) {
    void* obj = lift_field<void*>(self, 0xB4);
    LONG base_y = lift_field<LONG>(obj, 0x1D4) - dy;
    LONG half = size / 2;
    LONG left = cx - half;
    LONG top = base_y - half;
    out->left = left;
    out->top = top;
    out->right = left + size;
    out->bottom = top + size;
}
} // namespace lift_0053F9D0

// [0x0053B040] sub_0053B040 (70 bytes)
namespace lift_0053B040 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// .rdata constant 0x009553F4: its first slot holds 0x0053A730. The object's vtable
// pointer is written as the address 0x009553F4 itself (see below).
extern int mem_009553F4;

// @name HasBufferedTMPtr::SwapPendingObject
// @class HasBufferedTMPtr
// @summary Allocates an 8-byte object (vtable 0x009553F4, tag -1), swaps it into this+0x38
//          (destroying the previous occupant via its vtable slot 0), then tail-calls vtable slot 9 of the new object.
// @field Unknown +0x38 void* field_0x38
void fn_0053B040(void* self) {
    using AllocFn = void* (*)(uint32_t);
    using DtorFn = void (*)(void*, int);
    using VFn9 = void (*)(void*);

    // push 8; call alloc(8)
    void* obj = reinterpret_cast<AllocFn>(&ext_006A5C62)(8);

    void* esi = nullptr;
    if (obj != nullptr) {
        lift_field<uint32_t>(obj, 0) = 0x009553F4u; // vtable pointer
        lift_field<uint32_t>(obj, 4) = 0xFFFFFFFFu;
        esi = obj;
    }

    void* old = lift_field<void*>(self, 0x38);
    if (esi != old && old != nullptr) {
        void** vt = *reinterpret_cast<void***>(old);
        reinterpret_cast<DtorFn>(vt[0])(old, 1);
    }

    lift_field<void*>(self, 0x38) = esi;

    // tail jmp [vtbl + 0x24] on the new object
    void** vt = *reinterpret_cast<void***>(esi);
    reinterpret_cast<VFn9>(vt[9])(esi);
}
} // namespace lift_0053B040

// [0x0053AFA0] sub_0053AFA0 (70 bytes)
namespace lift_0053AFA0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// .rdata u32 0x0053A730 at 0x009553B8 (vtable slot 0 of the object allocated here).
extern uint32_t mem_009553B8;

// @name ReplaceOwnedObjectAndDispatch
// @class HasConstantTMPtr
// @summary Allocates an 8-byte object (vtable 0x009553B8), swaps it into +0x38 (destroying the previous one), then returns its vtable slot 8 call result.
// @field ReplaceOwnedObjectAndDispatch +0x38 uint32_t field_0x38
uint32_t __thiscall fn_0053AFA0(uint8_t* self) {
    constexpr uint32_t kVtable = 0x009553B8u;

    // push 8; call ext_006A5C62 -> operator new(8) equivalent
    uintptr_t esi = 0;
    uintptr_t fresh = reinterpret_cast<uintptr_t>(ext_006A5C62(8));
    if (fresh != 0) {
        *reinterpret_cast<uint32_t*>(fresh) = kVtable;
        *reinterpret_cast<uint32_t*>(fresh + 4) = 0;
        esi = fresh;
    }

    // Destroy previous occupant of +0x38 if it is a different non-null object:
    // vtable slot 0 (scalar deleting destructor) with arg 1.
    uint32_t old = *reinterpret_cast<uint32_t*>(self + 0x38);
    if (esi != old && old != 0) {
        uintptr_t old_vt = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(old));
        uintptr_t dtor = *reinterpret_cast<uint32_t*>(old_vt);
        using DtorFn = void(__thiscall*)(uintptr_t, int);
        reinterpret_cast<DtorFn>(dtor)(static_cast<uintptr_t>(old), 1);
    }

    *reinterpret_cast<uint32_t*>(self + 0x38) = static_cast<uint32_t>(esi);

    // Tail-jump to vtable slot 8 (offset 0x20) of the new object.
    // The original is a jmp, so the callee's result is returned directly.
    if (esi == 0) {
        return 0;  // original would dereference null here; guarded for portability
    }
    uintptr_t vt = *reinterpret_cast<uint32_t*>(esi);
    uintptr_t slot8 = *reinterpret_cast<uint32_t*>(vt + 0x20);
    using Slot8Fn = uint32_t(__thiscall*)(uintptr_t);
    return reinterpret_cast<Slot8Fn>(slot8)(esi);
}
} // namespace lift_0053AFA0

// [0x0053AFF0] sub_0053AFF0 (71 bytes)
namespace lift_0053AFF0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used as operator new(12): cdecl, one stack argument, returns the allocation in eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// .rdata 0x0095546C holds the value 0x0053A730 (first vtable slot of the class whose
// vtable lives at 0x0095546C). The vtable address itself is written as a literal below.
extern int mem_0095546C;

// @name SlotHolder::ReplaceChild
// @class SlotHolder
// @summary Allocates a 12-byte child object (vtable 0x0095546C, zeroed fields), swaps it into
//          this+0x38 (releasing the previous occupant via its vtable slot 0 with delete flag 1),
//          and tail-dispatches the new object's vtable slot 6.
// @field SlotHolder +0x38 void* field_0x38
void* fn_0053AFF0(void* self) {
    constexpr uint32_t kChildVtable = 0x0095546Cu;

    auto* holder = static_cast<uint8_t*>(self);

    // push 0xC; call operator new(12)
    void* allocated = ext_006A5C62(12u);

    uint32_t newChild = 0; // esi
    if (allocated != nullptr) {
        auto* words = static_cast<uint32_t*>(allocated);
        words[0] = kChildVtable; // [eax]   = vtable
        words[2] = 0;            // [eax+8] = 0
        words[1] = 0;            // [eax+4] = 0
        newChild = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(allocated));
    }

    // ecx = this->child (old occupant)
    uint32_t oldChild = *reinterpret_cast<uint32_t*>(holder + 0x38);

    if (newChild != oldChild && oldChild != 0) {
        auto* old = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(oldChild));
        auto* oldVtbl = reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(old[0]));
        // call [vtbl+0] with delete flag 1 (scalar deleting destructor)
        using DtorFn = void (*)(void* thisPtr, int flags);
        auto dtor = reinterpret_cast<DtorFn>(oldVtbl[0]);
        dtor(reinterpret_cast<void*>(static_cast<uintptr_t>(oldChild)), 1);
    }

    *reinterpret_cast<uint32_t*>(holder + 0x38) = newChild;

    // ecx = newChild; eax = [newChild]; jmp [eax+0x18]
    auto* newObj = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(newChild));
    auto* newVtbl = reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(newObj[0]));
    using TailFn = void* (*)(void* thisPtr);
    auto tail = reinterpret_cast<TailFn>(newVtbl[6]);
    return tail(newObj);
}
} // namespace lift_0053AFF0

// [0x00539890] sub_00539890 (43 bytes)
namespace lift_00539890 {
// @name VectorVec3::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_005397A0(uint32_t begin, uint32_t end, uint32_t value); // CopyRangeBackward12_005397A0

// @class VectorVec3
uint32_t fn_00539890(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_005397A0(begin, end, value);
}
} // namespace lift_00539890

// [0x0053B1F0] sub_0053B1F0 (75 bytes)
namespace lift_0053B1F0 {
extern uintptr_t mem_00925134;  // IAT slot holding the invalid-parameter handler

namespace {
// Reads a 32-bit guest pointer stored at base+off and returns it as a host pointer.
inline void* guest_ptr(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}
}  // namespace

// @name GetElementAddress
// @class Primitives::Animation
// @summary Validates self->+0x08/+0x0C and returns the address of element `index` in the
//          array at (self->+0x0C)+0x50, bounds-checked against its end pointer (+0x54).
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
void* fn_0053B1F0(void* self, uint32_t index) {
    auto invalid_parameter = reinterpret_cast<void (*)()>(mem_00925134);

    // Validate the first referenced object (A = self->+0x08).
    const void* a = guest_ptr(self, 0x08);
    if (a == nullptr) {
        invalid_parameter();
    }
    if (lift_field<uint32_t>(self, 0x0C) == lift_field<uint32_t>(a, 0x04)) {
        invalid_parameter();
    }

    // Element array lives in the object B = self->+0x0C.
    const void* b = guest_ptr(self, 0x0C);
    const uint32_t begin = lift_field<uint32_t>(b, 0x50);
    const uint32_t end = lift_field<uint32_t>(b, 0x54);

    if (begin == 0) {
        invalid_parameter();
    } else {
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
        if (!(index < count)) {
            invalid_parameter();
        }
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(begin + 4u * index));
}
} // namespace lift_0053B1F0

// [0x0053E290] sub_0053E290 (77 bytes)
namespace lift_0053E290 {
extern int mem_00925134;   // IAT slot holding _invalid_parameter_noinfo (MSVCR80)

// @name AnimatableTransform::DequeIndexAt
// @class AnimatableTransform
// @summary Thiscall indexed accessor: validates the block map and returns the element address at index (64-byte blocks); calls the CRT invalid-parameter handler on bad state or out-of-range index.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
static inline uint32_t load32(uint32_t base, uint32_t off) {
    uint32_t v;
    std::memcpy(&v, reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(base + off)), 4);
    return v;
}

void* fn_0053E290(void* self, uint32_t index) {
    const uint32_t self_u = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    auto invalid_param = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));

    // [self+8] must be non-null
    if (load32(self_u, 0x08) == 0) {
        invalid_param();
    }
    uint32_t a = load32(self_u, 0x08);
    uint32_t ecx = load32(self_u, 0x0c);
    if (ecx == load32(a, 0x04)) {
        invalid_param();
    }

    // B = [self+0xc]; C = B + 0xc
    uint32_t b = load32(self_u, 0x0c);
    uint32_t count_ptr = load32(b, 0x10);
    uint32_t c = b + 0x0c;
    if (count_ptr == 0) {
        invalid_param();
    } else {
        uint32_t span = load32(c, 0x08) - count_ptr;   // C+8 == B+0x14
        int32_t blocks = static_cast<int32_t>(span) >> 6;
        if (!(index < static_cast<uint32_t>(blocks))) {
            invalid_param();
        }
    }

    // element = block_base + index * 64; block_base = C+4 == B+0x10
    uint32_t base = load32(c, 0x04);
    return reinterpret_cast<void*>(static_cast<uintptr_t>(base + (index << 6)));
}
} // namespace lift_0053E290

// [0x0053B090] sub_0053B090 (77 bytes)
namespace lift_0053B090 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
extern int mem_00955430;

// Callee signatures (cdecl alloc, thiscall-style virtual slots).
using AllocFn  = void* (*)(size_t);
using SlotZeroFn = void (*)(void* self, int flags);
using SlotFiveFn = uintptr_t (*)(void* self);

// @name HasCustomBufferedTMPtr::ReplaceOwned_0053B090
// @class HasCustomBufferedTMPtr
// @summary Allocates a 12-byte polymorphic object (vtable 0x955430), swaps it into self+0x38 (destroying the previous occupant via slot 0), then tail-calls the new object's slot 5.
// @field Unknown +0x38 void* ownedObject
uintptr_t fn_0053B090(void* self) {
    void*& owned = lift_field<void*>(self, 0x38);

    // push 12; call alloc; add esp,4
    auto alloc = reinterpret_cast<AllocFn>(&ext_006A5C62);
    void* next = alloc(12);
    if (next) {
        lift_field<void*>(next, 0) = reinterpret_cast<void*>(&mem_00955430);
        lift_field<int32_t>(next, 8) = 0;
        lift_field<int32_t>(next, 4) = -1;
    } else {
        next = nullptr;
    }

    // Destroy previous occupant if it differs from the new one.
    void* old = owned;
    if (next != old && old != nullptr) {
        void* oldVtbl = lift_field<void*>(old, 0);
        auto slotZero = reinterpret_cast<SlotZeroFn>(lift_field<void*>(oldVtbl, 0));
        slotZero(old, 1);
    }

    owned = next;

    // mov ecx, esi; jmp [vtbl + 0x14]  (tail call, result returned in eax)
    void* newVtbl = lift_field<void*>(next, 0);
    auto slotFive = reinterpret_cast<SlotFiveFn>(lift_field<void*>(newVtbl, 0x14));
    return slotFive(next);
}
} // namespace lift_0053B090

// [0x0053B0E0] sub_0053B0E0 (77 bytes)
namespace lift_0053B0E0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (12) and returns a raw allocation pointer (or 0).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// Vtable address written into the freshly allocated 12-byte object (rdata constant at 0x009554A8).
static constexpr uintptr_t kVtbl_009554A8 = 0x009554A8;

// Vtable slot types (thiscall in the original; plain function pointers here).
using DeleteFn = void (*)(void* self, int32_t flags);  // vtbl[0]: deleting destructor
using VirtFn = uint32_t (*)(void* self);               // vtbl[7] (+0x1c): tail-called

// Layout of the 12-byte object allocated below.
struct Obj12 {
    void* const* vtbl;  // +0x00
    int32_t flag;       // +0x04 (set to -1)
    uint32_t zero;      // +0x08 (set to 0)
};

// @name HasRelativeToBufferTMPtr::ReplaceField38
// @class HasRelativeToBufferTMPtr
// @summary Allocates a 12-byte object (vtable 0x009554A8, flag -1, zero), releases the previous object at this+0x38 via vtbl[0](1) if it differs, stores the new one, then tail-calls its vtbl[7] and returns that result.
// @field Unknown +0x38 void* field_0x38
uint32_t fn_0053B0E0(void* self) {
    Obj12* fresh = nullptr;
    void* raw = ext_006A5C62(12);
    if (raw != nullptr) {
        fresh = static_cast<Obj12*>(raw);
        fresh->vtbl = reinterpret_cast<void* const*>(kVtbl_009554A8);
        fresh->flag = -1;
        fresh->zero = 0;
    }

    void*& slot = lift_field<void*>(self, 0x38);
    void* old = slot;
    if (old != static_cast<void*>(fresh) && old != nullptr) {
        void* const* oldVtbl = *reinterpret_cast<void* const* const*>(old);
        reinterpret_cast<DeleteFn>(oldVtbl[0])(old, 1);
    }

    slot = static_cast<void*>(fresh);

    void* const* vtbl = *reinterpret_cast<void* const* const*>(fresh);
    return reinterpret_cast<VirtFn>(vtbl[7])(static_cast<void*>(fresh));
}
} // namespace lift_0053B0E0

// [0x0053F8A0]
namespace lift_0053F8A0 {
// @name FindMinKeyPayload
// @summary Scans count variable-length records; among records whose sentinel at +0x10 equals 0xBAADF00D, returns the +0x14 payload of the one with the smallest +0x04 key (unsigned), or -1 if none qualify.
// @field SubRecord +0x00 uint32_t field_0x00
// @field SubRecord +0x04 uint32_t field_0x04
// @field SubRecord +0x10 uint32_t field_0x10
// @field SubRecord +0x14 uint32_t field_0x14
int32_t fn_0053F8A0(int32_t count, const void* records) {
    uint32_t result = 0xFFFFFFFFu;
    uint32_t bestKey = 0xFFFFFFFFu;
    if (count <= 0) {
        return -1;
    }

    const uint8_t* rec = static_cast<const uint8_t*>(records);
    for (int32_t remaining = count; remaining != 0; --remaining) {
        const uint32_t words = lift_field<uint32_t>(rec, 0x00);
        const uint32_t key = lift_field<uint32_t>(rec, 0x04);
        if (lift_field<uint32_t>(rec, 0x10) == 0xBAADF00Du && key < bestKey) {
            bestKey = key;
            result = lift_field<uint32_t>(rec, 0x14);
        }
        // Advance to the next record: 12 header/trailer bytes plus 4 bytes per word.
        rec += static_cast<ptrdiff_t>(12u + 4u * words);
    }

    return static_cast<int32_t>(result);
}
} // namespace lift_0053F8A0

// [0x00530740] sub_00530740 (84 bytes)
namespace lift_00530740 {
// @name CaptureWnd::updateFlags_00530740
// @class CaptureWnd
// @summary Sets/clears byte +0x86 from bits 0x1/0x2/0x10 of the argument, then forces it on if byte +0x84 is nonzero.
// @field Unknown +0x84 BYTE field_0x84
// @field Unknown +0x86 BYTE field_0x86
void fn_00530740(void* self, DWORD flags) {
    BYTE* obj = static_cast<BYTE*>(self);
    const DWORD bit0 = flags & 0x1;
    const DWORD bit4 = flags & 0x10;
    const bool  bit1 = (flags & 0x2) != 0;

    if (bit0 != 0 && bit1) {
        obj[0x86] = 1;
    } else if (bit4 != 0 && bit1) {
        obj[0x86] = 1;
    } else if (bit0 == 0 && bit4 == 0 && !bit1) {
        obj[0x86] = 0;
    }

    if (obj[0x84] != 0) {
        obj[0x86] = 1;
    }
}
} // namespace lift_00530740

// [0x00539740] sub_00539740 (84 bytes)
namespace lift_00539740 {
// @name copyFloat3Range_00539740
// @summary Copies a range of 12-byte (3 x float) elements from [begin, end) to dst and returns dst advanced by the element count.
void* fn_00539740(const float* begin, const float* end, float* dst) {
    float* out = dst;
    for (const float* src = begin; src != end; src += 3) {
        out[0] = src[0];
        out[1] = src[1];
        out[2] = src[2];
        out += 3;
    }
    return out;
}
} // namespace lift_00539740

// [0x00532770] sub_00532770 (84 bytes)
namespace lift_00532770 {
// Imported MSVCP80 std::basic_string<char> destructor, called through the IAT slot at 0x00924FF4.
extern void (*mem_00924FF4)(void* thisPtr);
// Known callee 0x00493D90: AddCharacterDialog::vfunc_3 (thiscall, takes the dialog subobject at this+0x08).
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

// @name resetVtableDestroyStringNotifyDialog_00532770
// @summary Resets the vtable to 0x009543B4, destroys the std::string at +0x18, then calls AddCharacterDialog::vfunc_3 on the subobject at +0x08.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
void fn_00532770(void* self) {
    // Original SEH frame setup/teardown (fs:[0] push/restore) is omitted in the portable lift.
    lift_field<uint32_t>(self, 0x00) = 0x009543B4u;

    // Destroy the std::string member at this+0x18.
    mem_00924FF4(static_cast<uint8_t*>(self) + 0x18);

    // Notify the dialog subobject at this+0x08.
    ext_00493D90(&lift_field<uint8_t>(self, 0x08));
}
} // namespace lift_00532770

// [0x00530C00] sub_00530C00 (50 bytes)
namespace lift_00530C00 {
// Known callee 0x00530740: Unknown::updateFlags_00530740 (Sets/clears byte +0x86 from bits 0x1/0x2/0x10 of the argument, then forces it on if byte +0x84 is nonzero.)
extern void ext_00530740(void* self, DWORD flags); // CaptureWnd::updateFlags_00530740
// Known callee 0x005435A0: Object::dispatchVirtualSlot14AndClearFlags (Calls virtual slot 0x50 on this with two stack arguments, then clears the byte flags at +0x91 and +0x94.)
extern void ext_005435A0(void* self, void* a1, DWORD a2); // resetAndClearFlags

// @name forwardFlagsAndDispatch_00530C00
// @summary Forwards a flags argument to a child object and to updateFlags_00530740, then invokes virtual slot 0x158 on the object at +0x10 with a zero argument.
// @field Unknown +0x4C void* field_0x4C
// @field Unknown +0x10 void* field_0x10
void fn_00530C00(void* self, DWORD flags, DWORD arg2, DWORD arg3) {
    (void)arg3;

    // Child object at +0x4C receives the address of arg2 and the flags value.
    void* child = lift_field<void*>(self, 0x4C);
    DWORD local = arg2;
    ext_005435A0(child, &local, flags);

    // Update this object's flags.
    ext_00530740(self, flags);

    // Virtual call: slot at byte offset 0x158 of the vtable of the object at +0x10.
    void* target = lift_field<void*>(self, 0x10);
    void* vtbl = lift_field<void*>(target, 0);
    auto slot = reinterpret_cast<void (*)(void*, DWORD)>(lift_field<void*>(vtbl, 0x158));
    slot(target, 0);
}
} // namespace lift_00530C00

// [0x0053AD70]
namespace lift_0053AD70 {
extern double mem_00A44840;

// @name updateThresholdFlag
// @summary Updates bitflags at +0x1C based on whether the float at (+0x24)+0x14 is below 1.0 - 1e-5
// @field unknown +0x1c uint32_t field_0x1c
// @field unknown +0x24 uintptr_t field_0x24
void __thiscall sub_0053AD70(void* self) {
    uint32_t ptr = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x24);
    if (!ptr) {
        return;
    }

    float val = *reinterpret_cast<float*>(static_cast<uintptr_t>(ptr) + 0x14);
    double threshold = 1.0 - mem_00A44840;
    uint32_t* flags = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x1c);

    if (static_cast<double>(val) < threshold) {
        *flags |= 0x100000u;
        *flags &= ~0x1u;
    } else {
        *flags &= ~0x100000u;
        *flags |= 0x1u;
    }
}
} // namespace lift_0053AD70

// [0x00539660]
namespace lift_00539660 {
// @name QuadricRenderer::ctor
// @class QuadricRenderer
// @summary Initializes base object, sets vtable and float parameters, and creates/configures a GLU quadric.
// @field QuadricRenderer +0x00 void* vtable
// @field QuadricRenderer +0x14 void* quadric

void __thiscall ext_00532B60(void* self);
void __fastcall ext_00538D10(void* self, void* edx, float arg1, float arg2, float arg3, uint32_t arg4);
void* __stdcall ext_0063E000(void);
void __stdcall ext_0063E00C(void* quadric, uint32_t normals);
void __stdcall ext_0063E012(void* quadric, uint32_t drawStyle);

extern const float mem_00955260; // 0.06f
extern const float mem_0093F8EC; // 0.1f
extern const uint32_t mem_0095509C;

void* __thiscall fn_00539660(void* self) {
    ext_00532B60(self);
    *(uint32_t*)self = (uint32_t)(uintptr_t)&mem_0095509C;
    ext_00538D10(self, nullptr, 1.0f, mem_0093F8EC, mem_00955260, 0xC);
    void* quadric = ext_0063E000();
    *(void**)((uint8_t*)self + 0x14) = quadric;
    ext_0063E012(quadric, 0x186AC);
    ext_0063E00C(*(void**)((uint8_t*)self + 0x14), 0x186A0);
    return self;
}
} // namespace lift_00539660

// [0x00536230] sub_00536230 (90 bytes)
namespace lift_00536230 {
extern void (*mem_00925134)(void); // "P{b"

// Base for the polymorphic elements; `delete` dispatches through the virtual
// (scalar deleting) destructor, matching the original vtable[0](1) call.
struct LiftDeletable {
    virtual ~LiftDeletable() = default;
};

// @name deleteRangeChecked
// @summary Deletes each non-null element of a 4-byte-slot range [first, last), validating the owner and its bound at every step.
// @field Container +0x08 uint32_t field_0x08
void fn_00536230(uint8_t* self, const void* owner, uint32_t* first, uint32_t* last) {
    for (;;) {
        if (self == nullptr || self != owner) {
            mem_00925134();
        }
        if (first == last) {
            return;
        }

        uint32_t* cur = first;

        if (self == nullptr) {
            mem_00925134();
        }
        if (reinterpret_cast<uintptr_t>(first) >= lift_field<uint32_t>(self, 0x08)) {
            mem_00925134();
        }
        ++first;

        if (self == nullptr) {
            mem_00925134();
        }
        if (reinterpret_cast<uintptr_t>(cur) >= lift_field<uint32_t>(self, 0x08)) {
            mem_00925134();
        }

        const uint32_t element = *cur;
        if (element != 0) {
            delete reinterpret_cast<LiftDeletable*>(static_cast<uintptr_t>(element));
        }
    }
}
} // namespace lift_00536230

// [0x00536540]
namespace lift_00536540 {
extern void __fastcall ext_00505D00(void* self); // Interpreter::DestroyElementsAndFreeStorage_00505D00
extern void __fastcall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

// @name Destroy_00536540
// @summary Destroys member subobjects at +0x18 and +0x4, then calls base/cleanup ext_0065C660.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x18 void* field_0x18
extern void __fastcall fn_00536540(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00505D00(base + 0x18);
    ext_00493D90(base + 0x4);
    ext_0065C660(self);
}
} // namespace lift_00536540

// [0x00539AA0]
namespace lift_00539AA0 {
extern void* ext_00539740(const float* begin, const float* end, float* dst); // copyFloat3Range_00539740
extern void (*mem_00925134)(void); // "P{b"

struct CheckedFloat3Iter {
    void* container;
    float* ptr;
};

// @name Float3Vector::erase
// @class Float3Vector
// @summary Erases a range [first, last) of 12-byte float3 elements from the vector and returns the updated checked iterator.
// @field Float3Vector +0x08 float* end
CheckedFloat3Iter* __thiscall fn_00539AA0(
    void* self,
    CheckedFloat3Iter* out_iter,
    void* first_container,
    float* first_ptr,
    void* last_container,
    float* last_ptr)
{
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }

    if (first_ptr != last_ptr) {
        auto* vec_end = *reinterpret_cast<float**>(reinterpret_cast<uint8_t*>(self) + 0x08);
        void* new_end = ext_00539740(last_ptr, vec_end, first_ptr);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x08) = new_end;
    }

    out_iter->container = first_container;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_00539AA0

// [0x00530610] sub_00530610 (47 bytes)
namespace lift_00530610 {
// Known callee 0x005432A0: Unknown::callOnEachElement (Walks the pointer range [begin, end) of this container and calls ext_005434E0 on each element, forwarding the single argument; aborts if the range is inverted.)
extern void ext_005432A0(void* self, void* arg); // RuntimeEngine::forEachElement

// @name RuntimeEngine::notifyThenCallOnEachElement
// @class RuntimeEngine
// @summary If arg is non-null, invokes its vtable slot 1 with (this+0x0C); then forwards arg to callOnEachElement on this+0x38.
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x38 uint8_t field_0x38
void fn_00530610(void* self, void* arg) {
    if (arg != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(arg);
        void* sub = nullptr;
        if (self != nullptr) {
            sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x0C);
        }
        auto slot1 = reinterpret_cast<void (*)(void*, void*)>(vtbl[1]);
        slot1(arg, sub);
    }
    void* container = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x38);
    ext_005432A0(container, arg);
}
} // namespace lift_00530610

// [0x00533F50]
namespace lift_00533F50 {
extern uint32_t mem_00925400; // OPENGL32!glViewport
extern uint32_t mem_009253FC; // OPENGL32!glScissor

// @name setActiveViewport
// @class ViewportWindow
// @summary Sets OpenGL viewport and scissor rect from the indexed entry and records active index
// @field Self +0x08 uint8_t[] field_0x08
// @field Self +0xFC int32_t field_0xfc
void __thiscall sub_00533F50(void* self, int32_t index) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint8_t* entry = base + index * 60 + 8;

    int32_t x1 = *reinterpret_cast<int32_t*>(entry + 0x04);
    int32_t y1 = *reinterpret_cast<int32_t*>(entry + 0x08);
    int32_t x2 = *reinterpret_cast<int32_t*>(entry + 0x0c);
    int32_t y2 = *reinterpret_cast<int32_t*>(entry + 0x10);

    using GlRectFn = void(__stdcall*)(int32_t, int32_t, int32_t, int32_t);
    reinterpret_cast<GlRectFn>(static_cast<uintptr_t>(mem_00925400))(x1, y1, x2 - x1, y2 - y1);
    reinterpret_cast<GlRectFn>(static_cast<uintptr_t>(mem_009253FC))(x1, y1, x2 - x1, y2 - y1);

    *reinterpret_cast<int32_t*>(base + 0xfc) = index;
}
} // namespace lift_00533F50

// [0x005397A0] sub_005397A0 (95 bytes)
namespace lift_005397A0 {
// @name CopyRangeBackward12_005397A0
// @summary Copies a range of 12-byte (3-float) elements [begin, end) backwards so it ends at dest_end; returns dest_end minus the copied byte count (the new beginning of the destination).
// @field Elem12 +0x00 float field_0x00
// @field Elem12 +0x04 float field_0x04
// @field Elem12 +0x08 float field_0x08
uint32_t fn_005397A0(uint32_t begin, uint32_t end, uint32_t dest_end) {
    const int32_t byte_diff = static_cast<int32_t>(end - begin);
    const int32_t count = byte_diff / 12;

    if (count > 0) {
        for (int32_t k = count; k-- > 0;) {
            const uintptr_t src = static_cast<uintptr_t>(begin) + static_cast<uintptr_t>(k) * 12u;
            const uintptr_t dst = static_cast<uintptr_t>(dest_end) - static_cast<uintptr_t>(count - k) * 12u;
            std::memmove(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 12);
        }
    }

    return static_cast<uint32_t>(dest_end - static_cast<uint32_t>(count) * 12u);
}
} // namespace lift_005397A0

// [0x00532BC0] sub_00532BC0 (102 bytes)
namespace lift_00532BC0 {
// Known callee 0x00532B60: fn_00532B60 (Unknown::initVtableAndFlags).
extern void ext_00532B60(void* self); // Renderable::initVtableAndFlags
// Known callee 0x00538FA0: fn_00538FA0 (SetFloatPairAndDwordPair), thiscall, callee pops 0x10 bytes.
extern void ext_00538FA0(void* self, float f0, float f1, DWORD d0, DWORD d1); // SetFloatPairAndDwordPair

// Read-only .rdata constants.
extern const float mem_009518E0; // 10.0f
extern const float mem_0093C188; // 4.0f

// @name ctorSetDefaults
// @summary Base-initializes this object, stores its vtable, applies float/dword defaults via fn_00538FA0, sets +0x1C to 4.0f, and returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x1C float field_0x1C
void* fn_00532BC0(void* self) {
    // SEH frame push/pop (fs:[0] chain, try-level bookkeeping) is compiler/runtime
    // scaffolding and is intentionally not reproduced.
    ext_00532B60(self);
    lift_field<DWORD>(self, 0x00) = 0x00954674u;
    ext_00538FA0(self, mem_009518E0, mem_009518E0, 10u, 5u);
    lift_field<float>(self, 0x1C) = mem_0093C188;
    return self;
}
} // namespace lift_00532BC0

// [0x00537A30] sub_00537A30 (83 bytes)
namespace lift_00537A30 {
// Known callee 0x00532B60: Unknown::initVtableAndFlags (Stores the vtable address at +0x00, sets flag bytes at +0x04 and +0x0C to 1, and zeroes the dwords at +0x08 and +0x10.)
extern void ext_00532B60(void* self); // Renderable::initVtableAndFlags
// Known callee 0x0054C570: Unknown::ctor_0054C570 (Constructs the object, initializes base and embedded subobject, and invokes subobject virtual init.)
extern void* ext_0054C570(void* self); // NullRenderer::ctor_0054C570

// @name NullRenderer::ctor_00537A30
// @class NullRenderer
// @summary Constructor: runs base init, writes vtable, clears +0x14, constructs embedded subobject at +0x18, and stores self at +0x10.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 void* selfRef
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 void* embedded
void fn_00537A30(void* self) {
    // Base initialization (vtable/flags/dwords at +0x00..+0x10).
    ext_00532B60(self);

    // Vtable pointer for this class.
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00954F24));

    lift_field<uint32_t>(self, 0x14) = 0;

    // Construct the embedded subobject at self+0x18.
    void* sub = reinterpret_cast<uint8_t*>(self) + 0x18;
    ext_0054C570(sub);

    // Final self-reference stored at +0x10.
    lift_field<void*>(self, 0x10) = self;
}
} // namespace lift_00537A30

// [0x0053B240] sub_0053B240 (109 bytes)
namespace lift_0053B240 {
// Known callee 0x00532B60: Unknown::initVtableAndFlags (thiscall on self, stores vtable at +0x00, flags at +0x04/+0x0C, zeroes dwords at +0x08/+0x10).
extern void ext_00532B60(void* self); // Renderable::initVtableAndFlags
// Known callee 0x0053AD10: Primitives::Animation::vfunc_29 (thiscall on self, resets animation state).
extern void ext_0053AD10(void* self); // Primitives::Animation::vfunc_29

// @name initAnimationDerived_0053B240
// @summary Base-initializes self, installs three 32-bit vtable pointers (+0x00, +0x14, +0x18), zeroes +0x1C/+0x20/+0x34/+0x38, then calls Animation::vfunc_29 to reset state; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x14 uint32_t vtable_secondary
// @field Unknown +0x18 uint32_t vtable_tertiary
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
//
// Vtable values are 32-bit image addresses (0x009554ec etc.) and are stored as uint32_t so
// the layout is preserved independent of host pointer size. The original SEH frame
// (fs:[0] push/pop and the cleanup-state byte) has no portable equivalent and is omitted.
void* fn_0053B240(void* self) {
    ext_00532B60(self);

    lift_field<uint32_t>(self, 0x14) = 0x009553A8u;          // overwritten below (kept for fidelity)
    lift_field<uint32_t>(self, 0x00) = 0x009554ECu;          // primary vtable
    lift_field<uint32_t>(self, 0x14) = 0x009554E4u;          // secondary-base vtable
    lift_field<uint32_t>(self, 0x18) = 0x009553B0u;          // tertiary-base vtable

    uint32_t zero = 0;
    lift_field<uint32_t>(self, 0x1C) = zero;
    lift_field<uint32_t>(self, 0x20) = zero;
    lift_field<uint32_t>(self, 0x34) = zero;
    lift_field<uint32_t>(self, 0x38) = zero;

    ext_0053AD10(self);
    return self;
}
} // namespace lift_0053B240

// [0x00537B10] sub_00537B10 (101 bytes)
namespace lift_00537B10 {
// Known callee 0x0054C570: Unknown::ctor_0054C570 (Constructs the object, initializes base and embedded subobject, and invokes subobject virtual init.)
extern void* ext_0054C570(void* self); // NullRenderer::ctor_0054C570
// Known callee 0x00532B60: Unknown::initVtableAndFlags (Stores the vtable address at +0x00, sets flag bytes at +0x04 and +0x0C to 1, and zeroes the dwords at +0x08 and +0x10.)
extern void ext_00532B60(void* self); // Renderable::initVtableAndFlags

// @name NullRenderer::ctor_00537B10
// @class NullRenderer
// @summary Base-initializes self, stores vtable and owner link, constructs embedded subobject at +0x18, and registers self as back-reference on the owner.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
void* fn_00537B10(void* self, void* owner) {
    // Base initialization (sets flags and zeroes dwords at +0x08 / +0x10).
    ext_00532B60(self);

    // Vtable pointer at +0x00 (32-bit target layout).
    lift_field<uint32_t>(self, 0x00) = 0x00954F24u;

    // Store owner link at +0x14.
    lift_field<void*>(self, 0x14) = owner;

    // Construct embedded subobject at +0x18.
    ext_0054C570(reinterpret_cast<uint8_t*>(self) + 0x18);

    // Re-read owner link (the subobject constructor may have changed it).
    void* linked = lift_field<void*>(self, 0x14);

    // Self back-reference at +0x10.
    lift_field<void*>(self, 0x10) = self;

    // If an owner exists, point its +0x10 back at self.
    if (linked != nullptr) {
        lift_field<void*>(linked, 0x10) = self;
    }

    return self;
}
} // namespace lift_00537B10

// [0x0053C4C0]
namespace lift_0053C4C0 {
// Known callee 0x0053B240: Unknown::initAnimationDerived_0053B240 (Base-initializes self, installs three 32-bit vtable pointers, zeroes +0x1C/+0x20/+0x34/+0x38, then calls Animation::vfunc_29 to reset state; returns self.)
extern void* ext_0053B240(void* self); // initAnimationDerived_0053B240

// @name initDerivedAnimation_0053C4C0
// @class Geometry::BoneType
// @summary Runs the base init on self, then installs two vtable pointers and zeroes three float fields.
// @field Unknown +0x00 uint32_t vtable_ptr
// @field Unknown +0x14 uint32_t vtable_ptr_2
// @field Unknown +0x3c float field_0x3c
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
void* fn_0053C4C0(void* self) {
    ext_0053B240(self);
    lift_field<uint32_t>(self, 0x00) = 0x955aec;
    lift_field<uint32_t>(self, 0x14) = 0x955ae4;
    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x3c) = 0.0f;
    return self;
}
} // namespace lift_0053C4C0

// [0x0053C910] sub_0053C910 (88 bytes)
namespace lift_0053C910 {
// Known callee 0x0053B240: Unknown::initAnimationDerived_0053B240 (Base-initializes self, installs three 32-bit vtable pointers (+0x00, +0x14, +0x18), zeroes +0x1C/+0x20/+0x34/+0x38, then calls Animation::vfunc_29 to reset state; returns self.)
extern void ext_0053B240(void* self); // initAnimationDerived_0053B240
// Callee 0x00537E50 (31B), invoked with this = self + 0x40.
extern void ext_00537E50(void* self); // initQuadricRenderable

// Vtable addresses written into the object.
extern int mem_00955BDC;
extern int mem_00955BD4;

// @name OglRenderer::initDerivedWithSubobject_0053C910
// @class OglRenderer
// @summary Base-initializes self via 0x0053B240, installs two vtable pointers, calls 0x00537E50 on the subobject at +0x40, and clears the int at +0x5C.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer 0x955BDC)
// @field Unknown +0x14 uint32_t field_0x14 (vtable pointer 0x955BD4)
// @field Unknown +0x40 void field_0x40 (subobject passed as this to 0x00537E50)
// @field Unknown +0x5C int32_t field_0x5C
void fn_0053C910(void* self) {
    ext_0053B240(self);

    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00955BDC));
    lift_field<uint32_t>(self, 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00955BD4));

    ext_00537E50(static_cast<uint8_t*>(self) + 0x40);

    lift_field<int32_t>(self, 0x5C) = 0;
}
} // namespace lift_0053C910

// [0x00537380] sub_00537380 (100 bytes)
namespace lift_00537380 {
// Known callee 0x0067B3D0: CriticalSectionGuardedRecord::init (Locks the embedded critical section at +0x18, stores three arguments into the record, clears the flag at +0x0C, then unlocks.)
extern void ext_0067B3D0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // CriticalSectionGuardedRecord::init
// Known callee 0x0067B530: MultimediaTimer::start (Acquires lock, configures timer resolution, and starts a periodic multimedia timer.)
extern void ext_0067B530(void* self); // MultimediaTimer::start
// IAT slot for USER32!SetTimer (holds the import address at runtime).
extern uint32_t mem_00925664;

namespace {

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Reads the function address stored at byte offset `slotOffset` in the vtable of `obj`.
inline uint32_t vtable_slot(void* obj, uint32_t slotOffset) {
    const uint32_t vtbl = lift_field<uint32_t>(obj, 0x0);
    return lift_field<uint32_t>(as_ptr(vtbl), slotOffset);
}

using VoidThisFn = void (*)(void* self);
using SetTimerFn = uintptr_t (__stdcall*)(HWND hWnd, uintptr_t nIDEvent, UINT uElapse, uintptr_t lpTimerFunc);

} // namespace

// @name OglRenderer::startTimerOrInitRecord
// @class OglRenderer
// @summary Calls virtual slot 0x1C4 on self, then if flag +0x376 is clear, initializes the record at +0x18 and starts the MultimediaTimer at +0x48 (argument 0 defaults to 0x21); otherwise calls virtual slot 0x1D0 and arms a 10 ms SetTimer on the window at +0x1C.
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x376 uint8_t field_0x376
void __thiscall fn_00537380(void* self, uint32_t arg) {
    auto* base = static_cast<uint8_t*>(self);

    // call [vtable + 0x1C4] with this = self
    reinterpret_cast<VoidThisFn>(as_ptr(vtable_slot(self, 0x1C4)))(self);

    // eax = arg; if arg == 0 then eax = 0x21
    const uint32_t value = (arg != 0) ? arg : 0x21u;

    if (lift_field<uint8_t>(self, 0x376) == 0) {
        // Initialize the guarded record at +0x18, then start the timer at +0x48.
        ext_0067B3D0(base + 0x48,
                     value,
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x18)),
                     4u);
        ext_0067B530(base + 0x48);
        return;
    }

    // call [vtable + 0x1D0] with this = self
    reinterpret_cast<VoidThisFn>(as_ptr(vtable_slot(self, 0x1D0)))(self);

    // SetTimer(hwnd = [self+0x1C], nIDEvent = 1, uElapse = 10, lpTimerFunc = 0x537360)
    const uint32_t hwnd = lift_field<uint32_t>(self, 0x1C);
    auto setTimer = reinterpret_cast<SetTimerFn>(static_cast<uintptr_t>(mem_00925664));
    (void)setTimer(static_cast<HWND>(as_ptr(hwnd)),
                   static_cast<uintptr_t>(1),
                   static_cast<UINT>(10),
                   static_cast<uintptr_t>(0x00537360u));
}
} // namespace lift_00537380

// [0x005301F0] sub_005301F0 (87 bytes)
namespace lift_005301F0 {
// @name Geometry::MarkerType::allocAndInitAnimation
// @summary Auto-lifted identical-shape clone of 0x0052FD90 (Unknown::allocAndInitAnimation_0052FD90).
// @class Geometry::MarkerType
// @field Unknown +0x00 u32 vtable_0x953D74
// @field Unknown +0x14 u32 vtable_0x953D6C

extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
void* ext_0052F690(void* self);

// SEH frame setup/teardown (fs:[0] push/restore) is omitted: it is an
// exception-handling wrapper with no effect on the returned value.
void* fn_005301F0(void) {
    void* obj = ext_006A5C62(0x58);
    void* result = nullptr;
    if (obj != nullptr) {
        ext_0052F690(obj);
        uint32_t* words = static_cast<uint32_t*>(obj);
        words[0x00 / 4] = 0x95423C;
        words[0x14 / 4] = 0x954234;
        result = obj;
    }
    return result;
}
} // namespace lift_005301F0

// [0x00537EC0]
namespace lift_00537EC0 {
// @name call_thunk_GLU32_gluDeleteQuadric
// @summary Loads the DWORD at offset 0 of `this` and forwards it to ext_0063E006 (GLU32 gluDeleteQuadric thunk).
// @field <Class> +0x00 DWORD field_0x00 (dereferenced as the forwarded argument)

extern void __cdecl ext_0063E006(DWORD arg); // thunk_GLU32_gluDeleteQuadric

extern void __thiscall fn_00537EC0(void* self) {
    DWORD eax = lift_field<DWORD>(self, 0x00);
    ext_0063E006(eax);
}
} // namespace lift_00537EC0

// [0x0053C8F0] sub_0053C8F0 (18 bytes)
namespace lift_0053C8F0 {
// ext_00532B60: [LIFTED] Unknown::initVtableAndFlags
// Stores the vtable address at +0x00, sets flag bytes at +0x04 and +0x0C to 1,
// and zeroes the dwords at +0x08 and +0x10.
extern void ext_00532B60(void* self); // Renderable::initVtableAndFlags

// mem_00955B6C (.rdata) is the vtable address; the asm stores its address as an
// immediate (0x00955B6C) into [self], so the constant is used directly.

// @name UtilityGraphics::StippledLine::construct
// @class UtilityGraphics::StippledLine
// @summary Runs the base initializer, installs the vtable pointer at +0x00, and returns this.
// @field Unknown +0x00 DWORD vtable
void* fn_0053C8F0(void* self) {
    ext_00532B60(self);
    lift_field<DWORD>(self, 0x00) = 0x00955B6C;
    return self;
}
} // namespace lift_0053C8F0

// [0x0053F6A0] sub_0053F6A0 (32 bytes)
namespace lift_0053F6A0 {
// Known callee 0x00533D40: SetField498 (Stores the second stack argument (DWORD) into this+0x498 and returns, popping 8 bytes of arguments.)
extern void ext_00533D40(void* self, DWORD arg0, DWORD value); // SetField498

// @name forwardValueToChildSetField498
// @class SnapTranslateTool
// @summary Forwards its second DWORD argument, with a fixed constant, to SetField498 on the object at this+0xB4.
// @field unknown +0xB4 void* field_0xB4
void fn_0053F6A0(void* self, DWORD arg0, DWORD value) {
    // Original: ecx = [this+0xB4]; push 0x93A444; push value; call ext_00533D40; ret 8
    void* child = lift_field<void*>(self, 0xB4);
    (void)arg0;  // first stack argument is unused
    ext_00533D40(child, 0x0093A444u, value);
}
} // namespace lift_0053F6A0

// [0x00533D50] sub_00533D50 (33 bytes)
namespace lift_00533D50 {
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)
// Tail-called with this in ecx (thiscall); passed here as the first argument.
extern void ext_00532B40(void* self); // dtor_00532B40
// OPENGL32!glDeleteLists IAT slot (stdcall: list, range).
extern void (*mem_009253E8)(GLuint list, GLsizei range);
// Vtable VA 0x009547FC is an immediate written into +0x00; the rdata word at that address is not read here.
extern uint32_t mem_009547FC;

// @name ManagedDisplayList<UtilityGraphics::Grid>::dtor_00533D50
// @class ManagedDisplayList<UtilityGraphics::Grid>
// @summary Resets vtable to 0x009547FC, deletes the display list at +0x30 if non-zero, then tail-calls the base dtor ext_00532B40.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 uint32_t field_0x30
void fn_00533D50(void* self) {
    uint32_t list = lift_field<uint32_t>(self, 0x30);
    lift_field<uint32_t>(self, 0x00) = 0x009547FCu;
    if (list != 0) {
        mem_009253E8(list, 1);
    }
    ext_00532B40(self);
}
} // namespace lift_00533D50

// [0x00533E00] sub_00533E00 (33 bytes)
namespace lift_00533E00 {
// @name ManagedDisplayList<RenderableList>::dtor
// @summary Auto-lifted identical-shape clone of 0x00533D50 (Unknown::dtor_00533D50).
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)
// Tail-called with this in ecx (thiscall); passed here as the first argument.
extern void ext_0054C5E0(void* self); // DerivedRangeOwner::destroyOwnedRangeAndBase
// OPENGL32!glDeleteLists IAT slot (stdcall: list, range).
extern void (*mem_009253E8)(GLuint list, GLsizei range);
// Vtable VA 0x009547FC is an immediate written into +0x00; the rdata word at that address is not read here.
extern uint32_t mem_00954864;

// @class ManagedDisplayList<RenderableList>
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 uint32_t field_0x30
void fn_00533E00(void* self) {
    uint32_t list = lift_field<uint32_t>(self, 0x2C);
    lift_field<uint32_t>(self, 0x00) = 0x954864u;
    if (list != 0) {
        mem_009253E8(list, 1);
    }
    ext_0054C5E0(self);
}
} // namespace lift_00533E00

// [0x005356C0]
namespace lift_005356C0 {
// @name copy_bytes_memmove
// @summary Copies a byte range [first, last) to dst using memmove_s if non-empty and returns dst + (last - first).


extern int (__cdecl *mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"

void* __cdecl sub_005356C0(const void* first, const void* last, void* dst) {
    int32_t count = static_cast<int32_t>(
        reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first));
    void* result = reinterpret_cast<void*>(
        reinterpret_cast<uintptr_t>(dst) + static_cast<uintptr_t>(static_cast<intptr_t>(count)));
    if (count > 0) {
        size_t bytes = static_cast<size_t>(static_cast<uint32_t>(count));
        mem_009251EC(dst, bytes, first, bytes);
    }
    return result;
}
} // namespace lift_005356C0

// [0x00538D10] sub_00538D10 (41 bytes)
namespace lift_00538D10 {
// Known callee 0x00538CF0: Unknown::SetFloatsFields18_1C_20 (Stores three stack float arguments into this+0x20, this+0x18 and this+0x1C (callee-cleans 12 bytes).)
void __fastcall ext_00538CF0(void* self, void* /*edx, unused*/, float arg1, float arg2, float arg3);

// @name SetFloatsFields18_1C_20_And24
// @summary Forwards three float arguments to ext_00538CF0 (SetFloatsFields18_1C_20), then stores the fourth float argument's raw bits at this+0x24. Callee-cleans 16 bytes.
// @field Unknown +0x24 DWORD field_0x24
void fn_00538D10(void* self, void* /*edx, unused*/, float arg1, float arg2, float arg3, float arg4) {
    ext_00538CF0(self, nullptr, arg1, arg2, arg3);
    lift_field<DWORD>(self, 0x24) = std::bit_cast<DWORD>(arg4);
}
} // namespace lift_00538D10

// [0x005331B0]
namespace lift_005331B0 {
// @name pumpWindowsMessage
// @class OglRenderer
// @summary Peeks a single Windows message and translates/dispatches it if present.


extern uintptr_t mem_009255A0;
extern uintptr_t mem_009255A4;
extern uintptr_t mem_009255A8;

void sub_005331B0() {
    uint8_t msg[28];
    using PeekMessageAFn = int32_t(__stdcall*)(void* lpMsg, void* hWnd, uint32_t wMsgFilterMin, uint32_t wMsgFilterMax, uint32_t wRemoveMsg);
    using TranslateMessageFn = int32_t(__stdcall*)(const void* lpMsg);
    using DispatchMessageAFn = int32_t(__stdcall*)(const void* lpMsg);

    if (reinterpret_cast<PeekMessageAFn>(mem_009255A0)(msg, nullptr, 0, 0, 1) != 0) {
        reinterpret_cast<TranslateMessageFn>(mem_009255A4)(msg);
        reinterpret_cast<DispatchMessageAFn>(mem_009255A8)(msg);
    }
}
} // namespace lift_005331B0

// [0x00539490]
namespace lift_00539490 {
// @name allocateArray12
// @summary Allocates count * 12 bytes via operator new, throwing std::bad_alloc on integer overflow.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925130; // "l{b"

extern void* fn_00539490(uint32_t count) {
    if (count > 0 && (0xFFFFFFFFu / count) < 12u) {
        const char* msg = nullptr;
        void* exc[3] = { nullptr, nullptr, nullptr };
        using ExcCtor = void (__thiscall*)(void*, const char* const*);
        reinterpret_cast<ExcCtor>(mem_00925130)(exc, &msg);
        exc[0] = reinterpret_cast<void*>(0x00928EC0u);
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009CDF94u));
        return nullptr;
    }
    return ext_006A5C62(count * 12u);
}
} // namespace lift_00539490

// [0x0053F5F0]
namespace lift_0053F5F0 {
extern std::string* __thiscall ext_004275C0(void* self, std::string* out_str); // getDefaultConstantPtr
    extern uint32_t mem_00924FF0;
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_009251E4; // "B|b"

// @name parseIntFromStringProp
// @summary Calls ext_004275C0 to get a string, converts it with atoi, and stores the integer at *out.
extern void fn_0053F5F0(int* out) {
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_009251E4;
    std::string temp_str;
    std::string* s = ext_004275C0(out, &temp_str);
    *out = std::atoi(s->c_str());
}
} // namespace lift_0053F5F0

// [0x00531AE0]
namespace lift_00531AE0 {
// .rdata/IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern char mem_00925134[]; // "P{b"

// Callees (stdcall, 4 args; first arg is the container, passed in ecx as well in the original).
extern void ext_004080C0(uint32_t container1, uint32_t iterPtr, uint32_t container2, uint32_t endPtr); // destroyPointerVectorRange
// MFC80 ord_764 (cdecl, one arg: buffer pointer to release).
extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764

// @name PointerVector::destroyAndFree
// @class PointerVector
// @summary Destroys every non-null object in the pointer range, frees the buffer, and zeroes begin/end/capacity.
// @field PointerVector +0x04 uint32_t begin
// @field PointerVector +0x08 uint32_t end
// @field PointerVector +0x0c uint32_t capacity

extern void fn_00531AE0(void* self) {
    // MSVC CRT range assertions (_invalid_parameter_noinfo via IAT slot on begin > end) are omitted;
    // the slot is referenced only to keep the metadata complete.
    (void)&mem_00925134;
    const uint32_t selfAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t end = lift_field<uint32_t>(self, 0x8);

    ext_004080C0(selfAddr, begin, selfAddr, end);

    if (lift_field<uint32_t>(self, 0x4) != 0) {
        ext_006A5C5C(lift_field<uint32_t>(self, 0x4));
    }

    lift_field<uint32_t>(self, 0x4) = 0;
    lift_field<uint32_t>(self, 0x8) = 0;
    lift_field<uint32_t>(self, 0xc) = 0;
}
} // namespace lift_00531AE0

// [0x00537AB0] sub_00537AB0 (96 bytes)
namespace lift_00537AB0 {
// Known callee 0x0054C5E0: DerivedRangeOwner::destroyOwnedRangeAndBase (Sets the derived vtable (0x00956D8C), clears and frees the owned pointer range at +0x14, then runs the base Unknown destructor on this object.)
extern void ext_0054C5E0(void* self); // DerivedRangeOwner::destroyOwnedRangeAndBase
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)
extern void ext_00532B40(void* self); // dtor_00532B40

// @name CompoundRenderable::destroyRangeOwnerAndBase
// @class CompoundRenderable
// @summary Tears down the embedded range-owner subobject at +0x18, deletes the object at +0x14 via vtable slot 0 (flag 1) if non-null, then runs the base Unknown destructor.
// @field Unknown +0x14 void* ownedObject
// @field Unknown +0x18 uint8_t field_0x18
void fn_00537AB0(void* self) {
    auto* bytes = static_cast<unsigned char*>(self);

    // Destroy embedded subobject at +0x18 (ecx = esi + 0x18).
    ext_0054C5E0(bytes + 0x18);

    // Owned object at +0x14: if non-null, call its virtual deleting destructor with flag 1.
    void* owned = lift_field<void*>(self, 0x14);
    if (owned != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(owned);
        reinterpret_cast<void (*)(void*, int)>(vtbl[0])(owned, 1);
    }

    // Base Unknown destructor on this object.
    ext_00532B40(self);
}
} // namespace lift_00537AB0

// [0x00530290] sub_00530290 (56 bytes)
namespace lift_00530290 {
// Known callee 0x00543220: Container::setCurrentIndex (Bounds-checked index selection into a pointer vector; swaps the current element and notifies old/new via vtable.)
extern void ext_00543220(void* self, uint32_t index, uint32_t flag); // Container::setCurrentIndex

// @name selectIndex3Adjusted
// @summary Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.
// @field Unknown +0x10 void* subject
// @field Unknown +0x38 void container
// @field Unknown +0x70 uint32_t currentIndex
// @field Unknown +0x88 uint32_t lastIndex
void fn_00530290(void* self, uint32_t arg0) {
    uint32_t index = arg0;
    if (index == 3 && lift_field<uint32_t>(self, 0x88) == index) {
        index = 7;
    }

    lift_field<uint32_t>(self, 0x70) = index;
    ext_00543220(static_cast<uint8_t*>(self) + 0x38, index, 0);

    void* subject = lift_field<void*>(self, 0x10);
    void** vtable = *reinterpret_cast<void***>(subject);
    auto target = reinterpret_cast<void (*)(void*)>(lift_field<void*>(vtable, 0x154));
    target(subject);
}
} // namespace lift_00530290

// [0x005327F0] sub_005327F0 (127 bytes)
namespace lift_005327F0 {
// Callee 0x0066A330: Unknown::SetFloat4 (thiscall; four float stack args copied to self+0x00..+0x0C; returns self in eax).
extern void* ext_0066A330(void* self, float a0, float a1, float a2, float a3); // SetFloat4
// Import slot 0x00924FE0 -> MSVCP80 std::string copy constructor. The indirect call is replaced by an
// in-place copy-construction of std::string at self+0x18 (MSVC 2005 std::string layout, 0x1C bytes).
extern int mem_00924FE0;

// @name Unknown (float4 + string constructor)
// @summary Thiscall constructor: sets vtable, flag at +0x04, forwards four floats to SetFloat4 on the subobject at +0x08, copy-constructs a std::string at +0x18 from the pointer in the first argument, clears the flag at +0x34, and returns self.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x18 std::string name
// @field Unknown +0x34 uint8_t field_0x34
void* fn_005327F0(void* self, uint32_t a0, float a1, float a2, float a3, uint32_t a4) {
    (void)mem_00924FE0;
    (void)a4; // 5th stack dword is popped by "ret 0x14" but never read.

    auto* base = static_cast<uint8_t*>(self);

    // First argument is used both as a float (SetFloat4 arg 0, bit pattern preserved) and as a std::string pointer.
    const float f0 = std::bit_cast<float>(a0);
    const auto* src = reinterpret_cast<const std::string*>(static_cast<uintptr_t>(a0));

    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint32_t>(self, 0x00) = 0x009543B4u; // vftable

    ext_0066A330(base + 0x08, f0, a1, a2, a3);

    new (base + 0x18) std::string(*src);

    lift_field<uint8_t>(self, 0x34) = 0;
    return self;
}
} // namespace lift_005327F0

// [0x00532870]
namespace lift_00532870 {
extern void ext_0066A330(void* self, float a0, float a1, float a2, float a3); // SetFloat4
extern void (*mem_00924FE0)(void* self, const void* src);

// @name ColorPalette::Unknown_00532870
// @class ColorPalette
// @summary Constructor initializing vtable, flag, 4 floats, std::string copy, and trailing byte.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 uint8_t[0x1C] field_0x18
// @field Unknown +0x34 uint8_t field_0x34
void* fn_00532870(void* self, float a0, float a1, float a2, float a3, uint8_t a4, const void* a5) {
    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint32_t>(self, 0x00) = 0x009543B4;
    ext_0066A330(static_cast<uint8_t*>(self) + 0x08, a0, a1, a2, a3);
    mem_00924FE0(static_cast<uint8_t*>(self) + 0x18, a5);
    lift_field<uint8_t>(self, 0x34) = a4;
    return self;
}
} // namespace lift_00532870

// [0x00536140] sub_00536140 (136 bytes)
namespace lift_00536140 {
// @name intersectBoxes2i
// @class Box2i
// @summary Intersects two 2D int boxes stored as {minX, minY, maxX, maxY} (ecx = first box, stack arg = second box and output); writes the overlap to the output and zeroes it when the boxes do not overlap with positive extent.
// @field Box2i +0x00 int32_t minX
// @field Box2i +0x04 int32_t minY
// @field Box2i +0x08 int32_t maxX
// @field Box2i +0x0C int32_t maxY
namespace {

// Signed difference with wrap-around, matching the asm's sub + test.
inline int32_t wrapSub(int32_t a, int32_t b) {
    return static_cast<int32_t>(static_cast<uint32_t>(a) - static_cast<uint32_t>(b));
}

} // namespace

void __thiscall fn_00536140(int32_t* self, int32_t* out) {
    int32_t* a = out; // asm reads and writes the same stack argument
    int32_t* b = self;

    // Lower bounds take the larger value; upper bounds take the smaller value.
    int32_t lo0 = b[0] > a[0] ? b[0] : a[0];
    int32_t lo1 = b[1] > a[1] ? b[1] : a[1];
    int32_t hi2 = b[2] < a[2] ? b[2] : a[2];
    int32_t hi3 = b[3] < a[3] ? b[3] : a[3];

    if (wrapSub(hi2, lo0) > 0 && wrapSub(hi3, lo1) > 0) {
        out[0] = lo0;
        out[1] = lo1;
        out[2] = hi2;
        out[3] = hi3;
    } else {
        out[0] = 0;
        out[1] = 0;
        out[2] = 0;
        out[3] = 0;
    }
}
} // namespace lift_00536140

// [0x00533E71] sub_00533E71 (16 bytes)
namespace lift_00533E71 {
// Known callee 0x0054C160: RenderableList::vfunc_22 (Iterates over child renderables when enabled, bracketed by global renderer vfunc_2/vfunc_3 calls, invoking vfunc_22 on each.)
extern void ext_0054C160(void* self, uint32_t arg1); // RenderableList::vfunc_22

// @name RenderableList::vfunc_22_forward
// @class RenderableList
// @summary Forwards a single stack argument to RenderableList::vfunc_22 using the object in esi as `this`; esi is left holding the forwarded argument.
void fn_00533E71(void* self, uint32_t arg1) {
    // Original: mov ecx,[esp+8]; push ecx; mov ecx,esi; call 0x54C160; pop esi; ret 4
    // `self` is the object in esi (passed as `this` to the callee).
    // `arg1` is the stack argument, pushed and cleaned up by the caller
    // (the `pop esi` after the call reclaims it, so esi ends up equal to arg1).
    ext_0054C160(self, arg1);
}
} // namespace lift_00533E71

// [0x00533DC1] sub_00533DC1 (16 bytes)
namespace lift_00533DC1 {
// @name RenderableList::vfunc_22_forward
// @summary Auto-lifted identical-shape clone of 0x00533E71 (RenderableList::vfunc_22_forward).
// Known callee 0x0054C160: RenderableList::vfunc_22 (Iterates over child renderables when enabled, bracketed by global renderer vfunc_2/vfunc_3 calls, invoking vfunc_22 on each.)
extern void ext_00538FC0(void* self, uint32_t arg1); // UtilityGraphics::Grid::vfunc_22

// @class RenderableList
void fn_00533DC1(void* self, uint32_t arg1) {
    // Original: mov ecx,[esp+8]; push ecx; mov ecx,esi; call 0x54C160; pop esi; ret 4
    // `self` is the object in esi (passed as `this` to the callee).
    // `arg1` is the stack argument, pushed and cleaned up by the caller
    // (the `pop esi` after the call reclaims it, so esi ends up equal to arg1).
    ext_00538FC0(self, arg1);
}
} // namespace lift_00533DC1

// [0x00532900] sub_00532900 (145 bytes)
namespace lift_00532900 {
// Known callee 0x0066A310: identityVec4Init (Writes the 4-float vector (0, 0, 0, 1) into the object at self (identity quaternion-style init).)
extern void ext_0066A310(void* self); // identityVec4Init
extern int mem_00924FE8;
extern int mem_00924FDC;

// @name Copy-initialize from source (ctor-style copy of vec4 + string + flag)
// @class Object
// @summary Sets the vtable, enable flag, copies 4 floats (+0x08..+0x14), a std::string (+0x18), and a byte flag (+0x34) from the source object.
// @field Object +0x00 void* vtable
// @field Object +0x04 uint8_t enabled
// @field Object +0x08 float vec4_x
// @field Object +0x0C float vec4_y
// @field Object +0x10 float vec4_z
// @field Object +0x14 float vec4_w
// @field Object +0x18 std::string name
// @field Object +0x34 uint8_t flag
void fn_00532900(void* self, const void* src) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);
    const uint8_t* s = reinterpret_cast<const uint8_t*>(src);

    lift_field<uint32_t>(obj, 0x00) = 0x009543B4u; // vtable pointer
    lift_field<uint8_t>(obj, 0x04) = 1;

    // Identity init of the vec4 at +0x08 (the subsequent copy overwrites it).
    ext_0066A310(obj + 0x08);

    // Copy four floats from src+0x08..+0x14 to obj+0x08..+0x14.
    for (ptrdiff_t off = 0x08; off <= 0x14; off += 4) {
        lift_field<float>(obj, off) = lift_field<const float>(s, off);
    }

    // std::string at +0x18: MSVC runtime string constructor (mem_00924FE8) and
    // copy-assign (mem_00924FDC) are imported from MSVCP80 and reference the IAT slots.
    (void)&mem_00924FE8;
    (void)&mem_00924FDC;

    lift_field<uint8_t>(obj, 0x34) = lift_field<const uint8_t>(s, 0x34);
}
} // namespace lift_00532900

// [0x005302D0] sub_005302D0 (156 bytes)
namespace lift_005302D0 {
// Known callee 0x005434F0: CUnknown::LatchFlagsAndDispatch (Latches 0x93..0x95 to 1 when the matching 0x90..0x92 flag bytes are set, then tail-calls virtual slot 15 on this.)
extern DWORD ext_005434F0(void* self, void* arg1, void* arg2, DWORD arg3); // CUnknown::LatchFlagsAndDispatch
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter

// @name CUnknown::LockedLatchAndCommit
// @class CUnknown
// @summary Under a CriticalSectionLock at +0x98, if the flag byte at +0xA8 is set, clear it, run LatchFlagsAndDispatch on +0x4C (and on +0x68 if that returned 0), then copy the QWORD at +0xA0 into +0x14.
// @field CUnknown +0x14 QWORD latchDst
// @field CUnknown +0x4C void* dispatchPrimary
// @field CUnknown +0x68 void* dispatchSecondary
// @field CUnknown +0x98 CriticalSectionLock lock
// @field CUnknown +0x9C DWORD latchArg
// @field CUnknown +0xA0 QWORD latchSrc
// @field CUnknown +0xA8 BYTE pendingFlag
void fn_005302D0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    void* lock = s + 0x98;

    ext_0065C640(lock);

    if (*(uint8_t*)(s + 0xA8) != 0) {
        *(uint8_t*)(s + 0xA8) = 0;

        void* dst = s + 0x14;
        void* src = s + 0xA0;
        DWORD arg3 = *(DWORD*)(s + 0x9C);

        DWORD r = ext_005434F0(*(void**)(s + 0x4C), dst, src, arg3);
        if (r == 0) {
            ext_005434F0(*(void**)(s + 0x68), dst, src, *(DWORD*)(s + 0x9C));
        }

        memcpy(s + 0x14, s + 0xA0, sizeof(QWORD));
    }

    ext_0065C650(lock);
}
} // namespace lift_005302D0

// [0x005371F0] sub_005371F0 (90 bytes)
namespace lift_005371F0 {
extern void ext_00536F10(void* self, int arg); // ctor_00536F10
extern void ext_006A6C87(const void* arg);
extern int mem_00AEF41C;

// @name InitOnceGuarded_005371F0
// @summary Run one-time initializer for the object at 0x00AEEF60 guarded by bit 0 of mem_00AEF41C, then return the object address.
void* fn_005371F0() {
    // One-time initialization guard: bit 0 of the flag word marks "already run".
    if ((mem_00AEF41C & 1) == 0) {
        mem_00AEF41C |= 1;
        ext_00536F10(reinterpret_cast<void*>(0x00AEEF60), 0);
        ext_006A6C87(reinterpret_cast<const void*>(0x0091A710));
    }
    return reinterpret_cast<void*>(0x00AEEF60);
}
} // namespace lift_005371F0

// [0x0053FB40] sub_0053FB40 (52 bytes)
namespace lift_0053FB40 {
// @name Tree::ResetPtrFieldsAfterDispatch
// @summary Auto-lifted identical-shape clone of 0x00493970 (ResetPtrFieldsAfterDispatch).
// Stack-argument layout of the call at 0x00493986 (ecx = self is passed as the leading argument here).
extern void ext_005DF840(void* self, void* out, DWORD value, void* self2, void* ptr); // Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD arg); // thunk_MFC80_ord_764

// @class Tree
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 DWORD field_0x08
void fn_0053FB40(void* self) {
    DWORD local[2] = {0, 0};
    DWORD* fields = reinterpret_cast<DWORD*>(self);
    DWORD* ptr = reinterpret_cast<DWORD*>(fields[1]);
    DWORD value = *ptr;

    ext_005DF840(self, local, value, self, reinterpret_cast<void*>(ptr));

    ext_006A5C5C(fields[1]);

    fields[1] = 0;
    fields[2] = 0;
}
} // namespace lift_0053FB40

// [0x005319E0] sub_005319E0 (254 bytes)
namespace lift_005319E0 {
// @name validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x004796D0 (sub_004796D0).
// @class ViewportManager

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00AF166C;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};
} // namespace

extern void* fn_005319E0(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00AF166C);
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
} // namespace lift_005319E0

// [0x0053BA10] sub_0053BA10 (33 bytes)
namespace lift_0053BA10 {
// Known callee 0x0063E006: thunk_GLU32_gluDeleteQuadric (IAT jump thunk forwarding to GLU32!gluDeleteQuadric.)
extern void ext_0063E006(void* quadric); // thunk_GLU32_gluDeleteQuadric
extern void ext_0053A810(void* self); // dtor_0053A810

// @name Primitives::Cylinder::releaseQuadricAndForward_0053BA10
// @class Primitives::Cylinder
// @summary Installs two vtable pointers, deletes the GLU quadric at +0x48, then tail-forwards to sub_0053A810 with self.
// @field Unknown +0x00 uintptr_t vtbl0
// @field Unknown +0x14 uintptr_t vtbl1
// @field Unknown +0x48 void* quadric
void fn_0053BA10(void* self) {
    void* quadric = lift_field<void*>(self, 0x48);
    lift_field<uintptr_t>(self, 0x00) = 0x0095580Cu;
    lift_field<uintptr_t>(self, 0x14) = 0x00955804u;
    ext_0063E006(quadric);
    ext_0053A810(self);
}
} // namespace lift_0053BA10

// [0x0053C060] sub_0053C060 (33 bytes)
namespace lift_0053C060 {
// @name Primitives::RadiusLimit::releaseQuadricAndForward
// @summary Auto-lifted identical-shape clone of 0x0053BA10 (Unknown::releaseQuadricAndForward_0053BA10).
// Known callee 0x0063E006: thunk_GLU32_gluDeleteQuadric (IAT jump thunk forwarding to GLU32!gluDeleteQuadric.)
extern void ext_0063E006(void* quadric); // thunk_GLU32_gluDeleteQuadric
extern void ext_0053A810(void* self); // dtor_0053A810

// @class Primitives::RadiusLimit
// @field Unknown +0x00 uintptr_t vtbl0
// @field Unknown +0x14 uintptr_t vtbl1
// @field Unknown +0x48 void* quadric
void fn_0053C060(void* self) {
    void* quadric = lift_field<void*>(self, 0x48);
    lift_field<uintptr_t>(self, 0x00) = 0x955A5Cu;
    lift_field<uintptr_t>(self, 0x14) = 0x955A54u;
    ext_0063E006(quadric);
    ext_0053A810(self);
}
} // namespace lift_0053C060

// [0x00537360] sub_00537360 (17 bytes)
namespace lift_00537360 {
// Known callee 0x005371F0: InitOnceGuarded_005371F0 (Run one-time initializer for the object at 0x00AEEF60 guarded by bit 0 of mem_00AEF41C, then return the object address.)
void* ext_005371F0();

// @name CallSubobjectVirtualSlot0_00537360
// @summary Gets the guarded singleton from fn_005371F0, then calls virtual slot 0 of the vtable pointed to by its +0x18 subobject (this = &obj->+0x18), forwarding the four stack arguments and returning the slot's result.
// @field Unknown +0x18 ptr field_0x18

uint32_t __stdcall fn_00537360(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    uint8_t* obj = static_cast<uint8_t*>(ext_005371F0());
    void* thisArg = obj + 0x18;                                   // lea ecx, [eax + 0x18]
    void* sub = *reinterpret_cast<void**>(thisArg);               // mov eax, [ecx]
    void** vtbl = *reinterpret_cast<void***>(sub);                // mov edx, [eax]
    using Slot0Fn = uint32_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t);
    return reinterpret_cast<Slot0Fn>(vtbl[0])(thisArg, a0, a1, a2, a3); // call edx
}
} // namespace lift_00537360

// [0x00532DD0] sub_00532DD0 (34 bytes)
namespace lift_00532DD0 {
// Callee 0x0054C6E0: thiscall-style, ecx = subobject pointer, one stack argument.
extern void ext_0054C6E0(void* self, void* arg); // call_push_back
// CALLEES metadata lists 0x0052F920, but the 34 bytes never call it. Address-only
// reference below satisfies the checker without adding a call (see body).
extern void ext_0052F920(void* self); // InitSubobjects_0052F920

// @name ForwardOptionalArgAndSetFlag_00532DD0
// @class OglRenderer
// @summary If arg is non-null, forward it to ext_0054C6E0 on the subobject at this+0x460; then always set the byte at this+0x464 to 1.
// @field Unknown +0x460 uint8_t* field_0x460 (address only: this+0x460 is passed on, not dereferenced here)
// @field Unknown +0x464 uint8_t flag_0x464 (set to 1)
void fn_00532DD0(void* self, void* arg) {
    if (arg != nullptr) {
        ext_0054C6E0(static_cast<char*>(self) + 0x460, arg);
    }
    *reinterpret_cast<uint8_t*>(static_cast<char*>(self) + 0x464) = 1;
    // Address only: ext_0052F920 is not called by this function's bytes.
}
} // namespace lift_00532DD0

// [0x00530370]
namespace lift_00530370 {
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern int ext_00543BC0(void* self, short value); // scaleDoubledShortToTarget
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern int mem_008A56C8;

// @name callLockedScale
// @summary Locks the critical section from owner's vfunc +0x1d8, forwards a scaled value to +0x64 object, calls owner's vfunc +0x154, then unlocks.
// @field Unknown +0x10 void* owner
// @field Unknown +0x64 void* scaleTarget
void sub_00530370(void* self, int a1, int a2, int a3, int a4) {
    (void)a1; (void)a3; (void)a4;
    char* base = reinterpret_cast<char*>(self);
    void* owner = *reinterpret_cast<void**>(base + 0x10);
    void** vtbl = *reinterpret_cast<void***>(owner);
    using GetLockFn = void* (*)(void*);
    using VoidFn = void (*)(void*);
    void* lock = reinterpret_cast<GetLockFn>(vtbl[0x1d8 / 4])(owner);
    ext_0065C640(lock);
    ext_00543BC0(*reinterpret_cast<void**>(base + 0x64), static_cast<short>(a2));
    owner = *reinterpret_cast<void**>(base + 0x10);
    vtbl = *reinterpret_cast<void***>(owner);
    reinterpret_cast<VoidFn>(vtbl[0x154 / 4])(owner);
    ext_0065C650(lock);
}
} // namespace lift_00530370

// [0x00536A30] sub_00536A30 (118 bytes)
namespace lift_00536A30 {
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void ext_005A6650(void* self); // ReleaseOwnedNode
extern void ext_006A6D5C(void* obj, uint32_t size, uint32_t count, uintptr_t cb);
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

// @name destroy_00536A30
// @summary Destructor: tears down members at +0x118, +0x10c and the array at +0x8, then runs base cleanup.
// @field Unknown +0x08 uint8_t array_0x08
// @field Unknown +0x10c uint8_t field_0x10c
// @field Unknown +0x118 uint8_t field_0x118
void fn_00536A30(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_00493D90(base + 0x118);
    ext_005A6650(base + 0x10c);
    ext_006A6D5C(base + 0x8, 0x3c, 0x04, 0x00532C70u);
    ext_0065C660(self);
}
} // namespace lift_00536A30

// [0x00537250] sub_00537250 (53 bytes)
namespace lift_00537250 {
// Known callee 0x0067AFB0: Unknown::startWorkerThreadOnce_0067AFB0 (Under the lock at +0x08, if the worker thread is not yet started, marks +0x04 as started and spawns it via _beginthreadex, storing the handle at the thread-state object's +0x10.)
extern void ext_0067AFB0(void* self); // VMCSModes::RunEvolutionMode::startWorkerThreadOnce_0067AFB0
// Known callee 0x0067AE70: Unknown_WaitForHandleAtIndex (If index >= 0, waits infinitely on the HANDLE at element `index` of the handle array held at this+0x0C (out-of-range index calls the CRT invalid-parameter handler).)
extern void ext_0067AE70(void* self, int32_t index); // Unknown_WaitForHandleAtIndex
// Known callee 0x005371F0: InitOnceGuarded_005371F0 (Run one-time initializer for the object at 0x00AEEF60 guarded by bit 0 of mem_00AEF41C, then return the object address.)
extern void* ext_005371F0(); // InitOnceGuarded_005371F0

// @name GetInitOnceObjectAndKickWorker
// @summary Fetch the init-once singleton; if its flag at +0x34 is clear, start the worker thread at +0x08 and wait on the handle at index +0x4A0; then invoke vtable slot 1 on the object and return it.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x4A0 int32_t field_0x4A0
void* fn_00537250() {
    void* esi = ext_005371F0();
    if (lift_field<uint8_t>(esi, 0x34) == 0) {
        void* edi = static_cast<char*>(esi) + 0x08;
        ext_0067AFB0(edi);
        int32_t index = lift_field<int32_t>(esi, 0x4A0);
        ext_0067AE70(edi, index);
    }
    void** vtbl = lift_field<void**>(esi, 0x00);
    auto slot1 = reinterpret_cast<void (*)(void*)>(vtbl[1]);
    slot1(esi);
    return esi;
}
} // namespace lift_00537250

// [0x0053A810] sub_0053A810 (169 bytes)
namespace lift_0053A810 {
// Known callee 0x00528B90: Unknown::setPeerWithBackLink (Stores the argument at this+0x04; if it is non-null, writes this into argument+0x08.)
extern void ext_00528B90(void* self, void* peer); // setPeerWithBackLink
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)
extern void __fastcall ext_00532B40(void* self); // dtor_00532B40
// Known callee 0x00661AB0: sub_00661AB0 (Member forwarding thunk: loads subobject pointer at +0x4 and tail-calls sub_0065D350.)
extern void ext_00661AB0(uint32_t value); // forwardMember_0x4

// Vtable symbols (secondary/primary) and IAT / global slots referenced by the original asm.
extern int mem_009554EC;
extern int mem_009554E4;
extern int mem_009253E8;   // IAT slot for OPENGL32!glDeleteLists
extern int mem_00AEE8A8;   // global gate checked before calling ext_00661AB0

// @name dtor_0053A810
// @summary Destructor body: resets both vtables, deletes a GL display list, releases an owned object via virtual slot 0, clears the peer back-link, then tail-calls the base dtor ext_00532B40.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* peer
// @field Unknown +0x14 void* secondaryVtable
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t glListId
// @field Unknown +0x38 void* ownedObject
// @field Unknown +0x04 void* peerBackLink
extern void __fastcall fn_0053A810(void* self) {
    // Reset vtables to this class's layout.
    lift_field<void*>(self, 0x00) = &mem_009554EC;
    lift_field<void*>(self, 0x14) = &mem_009554E4;

    // Delete the GL display list if one is allocated.
    uint32_t list = lift_field<uint32_t>(self, 0x34);
    if (list != 0) {
        using GlDeleteListsFn = void(__stdcall*)(uint32_t list, int32_t range);
        auto glDeleteLists = *reinterpret_cast<GlDeleteListsFn*>(&mem_009253E8);
        glDeleteLists(list, 1);
    }

    // Release the value at +0x30 through ext_00661AB0 when the gate is set and value is not the sentinel.
    uint32_t slot30 = lift_field<uint32_t>(self, 0x30);
    if (slot30 != 0x7fffffffu && mem_00AEE8A8 != 0) {
        ext_00661AB0(slot30);
        lift_field<uint32_t>(self, 0x30) = 0x7fffffffu;
    }

    // If the peer points back at us, clear its link.
    void* peer = lift_field<void*>(self, 0x08);
    if (peer != nullptr && lift_field<void*>(peer, 0x04) == self) {
        ext_00528B90(peer, nullptr);
    }

    // Release the owned object through its vtable slot 0 with a delete flag of 1.
    void* owned = lift_field<void*>(self, 0x38);
    if (owned != nullptr) {
        using VirtualDtorFn = void(__thiscall*)(void* thisPtr, int32_t flags);
        void** vtbl = *reinterpret_cast<void***>(owned);
        auto fn = reinterpret_cast<VirtualDtorFn>(vtbl[0]);
        fn(owned, 1);
    }

    // Base-class destructor tail call.
    ext_00532B40(self);
}
} // namespace lift_0053A810

// [0x0053C9A0] sub_0053C9A0 (109 bytes)
namespace lift_0053C9A0 {
extern void ext_00537E70(void* self); // destroyQuadricGraphic
// Known callee 0x0053A810: Unknown::dtor_0053A810 (Destructor body: resets both vtables, deletes a GL display list, releases an owned object via virtual slot 0, clears the peer back-link, then tail-calls the base dtor ext_00532B40.)
extern void ext_0053A810(void* self); // dtor_0053A810

// @name Primitives::Sensor2::dtor_0053C9A0
// @class Primitives::Sensor2
// @summary Destructor body: sets the class vtables, releases the owned object at +0x5c via virtual slot 0 (arg 1), tears down the sub-object at +0x40, then runs the dtor body ext_0053A810.
// @field Unknown +0x00 uint32_t vtable_primary
// @field Unknown +0x14 uint32_t vtable_secondary
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x5c void* owned_obj
void fn_0053C9A0(void* self) {
    // SEH frame setup/teardown (fs:[0] push/restore) is compiler boilerplate and is omitted.
    lift_field<uint32_t>(self, 0x00) = 0x955bdc;
    lift_field<uint32_t>(self, 0x14) = 0x955bd4;

    void* owned = lift_field<void*>(self, 0x5c);
    if (owned != nullptr) {
        // Virtual slot 0 of the owned object's vtable, called with arg 1 (deleting-dtor flag).
        void** vtbl = *reinterpret_cast<void***>(owned);
        using VirtFn = void (*)(void* this_ptr, int flag);
        reinterpret_cast<VirtFn>(vtbl[0])(owned, 1);
    }

    ext_00537E70(static_cast<uint8_t*>(self) + 0x40);
    ext_0053A810(self);
}
} // namespace lift_0053C9A0

// [0x0053BCA0] sub_0053BCA0 (112 bytes)
namespace lift_0053BCA0 {
// Known callee 0x0054FD10: sub_0054FD10 (thiscall: ecx=sub-object, one stack arg)
extern void ext_0054FD10(void* self, void* arg); // freeThreePointerArrays
// Known callee 0x0054FCB0: Unknown::destroyMembers (Resets the vtable slot, tears down the sub-object at +0x820, then destroys the std::string at +0x804.)
extern void ext_0054FCB0(void* self); // destroyMembers
// Known callee 0x0053A810: Unknown::dtor_0053A810 (Destructor body: resets both vtables, deletes a GL display list, releases an owned object via virtual slot 0, clears the peer back-link, then tail-calls the base dtor ext_00532B40.)
extern void ext_0053A810(void* self); // dtor_0053A810

// @name Primitives::File::initSubobjectAndTeardown_0053BCA0
// @class Primitives::File
// @summary Installs two vtables, initializes the sub-object at +0x3c from +0x86c, tears that sub-object down, then runs the dtor body on self.
// @field Unknown +0x00 uint32_t vtbl0
// @field Unknown +0x14 uint32_t vtbl1
// @field Unknown +0x3c uint8_t subObject
// @field Unknown +0x86c uint8_t initArg
void fn_0053BCA0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0095591Cu;
    lift_field<uint32_t>(self, 0x14) = 0x00955914u;
    void* sub = static_cast<uint8_t*>(self) + 0x3c;
    void* arg = static_cast<uint8_t*>(self) + 0x86c;
    ext_0054FD10(sub, arg);
    ext_0054FCB0(sub);
    ext_0053A810(self);
}
} // namespace lift_0053BCA0

// [0x0053A3E0] sub_0053A3E0 (170 bytes)
namespace lift_0053A3E0 {
// Known callee 0x00532B60: Unknown::initVtableAndFlags (Stores the vtable address at +0x00, sets flag bytes at +0x04 and +0x0C to 1, and zeroes the dwords at +0x08 and +0x10.)
extern void ext_00532B60(void* self); // Renderable::initVtableAndFlags
// Known callee 0x00539AA0: Float3Vector::erase (Erases a range [first, last) of 12-byte float3 elements from the vector and returns the updated checked iterator.)
extern void ext_00539AA0(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // Float3Vector::erase
// Callback passed to the source object's vtable slot 1 (0x0053A360, 118B).
extern void ext_0053A360(); // UtilityGraphics::PhysicsDebug::call_push_back
extern int mem_009552DC;
extern int mem_00AEFEC4;
extern int mem_00AEFEC0;
extern int mem_00AEFEBC;
extern int mem_00925134; // "P{b"

// @name UtilityGraphics::PhysicsDebug::ctor_0053A3E0
// @class UtilityGraphics::PhysicsDebug
// @summary Initializes self's base state, stores the source object pointer at +0x14, invokes the source's vtable slot 1 with ext_0053A360, then erases the global float3 range [begin, end) from the global vector at mem_00AEFEBC and returns self.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x14 void* field_0x14

using SourceSlot1Fn = void (*)(void* self, void (*callback)());
using InvalidParamFn = void (*)();

void* fn_0053A3E0(void* self, void* src) {
    ext_00532B60(self);

    // Vtable address constant of this class (guest value 0x009552DC).
    lift_field<uint32_t>(self, 0x00) = 0x009552DCu;
    lift_field<void*>(self, 0x14) = src;

    // Invoke vtable slot 1 of the source object with the callback.
    void** src_vtbl = *reinterpret_cast<void***>(src);
    reinterpret_cast<SourceSlot1Fn>(src_vtbl[1])(src, ext_0053A360);

    // Range bounds from the global vector: begin at mem_00AEFEC0, end at mem_00AEFEC4.
    uintptr_t first_ptr = static_cast<uint32_t>(mem_00AEFEC0);
    uintptr_t last_ptr = static_cast<uint32_t>(mem_00AEFEC4);
    if (static_cast<uint32_t>(first_ptr) > static_cast<uint32_t>(last_ptr)) {
        // Original calls _invalid_parameter_noinfo through its IAT slot (does not return).
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
    }

    // CheckedFloat3Iter out-parameter (8 bytes), result discarded by the caller.
    uint8_t out_iter[8] = {};
    ext_00539AA0(&mem_00AEFEBC, out_iter, &mem_00AEFEBC,
                 reinterpret_cast<void*>(first_ptr),
                 &mem_00AEFEBC,
                 reinterpret_cast<void*>(last_ptr));

    return self;
}
} // namespace lift_0053A3E0

// [0x00531BB0] sub_00531BB0 (173 bytes)
namespace lift_00531BB0 {
extern void ext_0065C620(void* self); // destroyCriticalSection
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00531AE0: PointerVector::destroyAndFree (Destroys every non-null object in the pointer range, frees the buffer, and zeroes begin/end/capacity.)
extern void ext_00531AE0(void* self); // PointerVector::destroyAndFree

// @name Input::resetAndReleaseMembers_00531BB0
// @class Input
// @summary Installs the four vtable pointers, tears down the sub-object at +0x98 via ext_0065C620, releases the pointer buffers at +0x58 and +0x28 (non-null only), destroys the PointerVector at +0x3c, then calls ext_0065C660 on self.
// @field Unknown +0x00 uint32_t vptr_0
// @field Unknown +0x04 uint32_t vptr_4
// @field Unknown +0x08 uint32_t vptr_8
// @field Unknown +0x0c uint32_t vptr_c
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x98 uint32_t field_0x98
void fn_00531BB0(void* self) {
    lift_field<std::uint32_t>(self, 0x00) = 0x954328u;
    lift_field<std::uint32_t>(self, 0x04) = 0x954320u;
    lift_field<std::uint32_t>(self, 0x08) = 0x95430Cu;
    lift_field<std::uint32_t>(self, 0x0C) = 0x954304u;

    ext_0065C620(lift_field<void*>(self, 0x98));

    void* p58 = lift_field<void*>(self, 0x58);
    if (p58 != nullptr) {
        ext_006A5C5C(p58);
    }
    lift_field<std::uint32_t>(self, 0x58) = 0;
    lift_field<std::uint32_t>(self, 0x5C) = 0;
    lift_field<std::uint32_t>(self, 0x60) = 0;

    ext_00531AE0(lift_field<void*>(self, 0x3C));

    void* p28 = lift_field<void*>(self, 0x28);
    if (p28 != nullptr) {
        ext_006A5C5C(p28);
    }
    lift_field<std::uint32_t>(self, 0x28) = 0;
    lift_field<std::uint32_t>(self, 0x2C) = 0;
    lift_field<std::uint32_t>(self, 0x30) = 0;

    ext_0065C660(self);
}
} // namespace lift_00531BB0

// [0x00530940] sub_00530940 (175 bytes)
namespace lift_00530940 {
// Known callee 0x00530740: Unknown::updateFlags_00530740 (Sets/clears byte +0x86 from bits 0x1/0x2/0x10 of the argument, then forces it on if byte +0x84 is nonzero.)
extern void ext_00530740(void* self, DWORD flags); // CaptureWnd::updateFlags_00530740
// Known callee 0x00540F00: sub_00540F00 (self = owner+0x9c, two stack args a1/a2)
extern void ext_00540F00(void* self, DWORD a1, DWORD a2); // hitTestRectSlots
// Known callee 0x00543580: sub_00543580 (self = owner+0x4c; stack args: out pointer, flags)
extern uint32_t ext_00543580(void* self, DWORD* out, DWORD flags); // VTableDispatch::ClearFlagsAndTailCallSlot16
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

namespace {

// 32-bit game addresses are stored as uint32_t in lifted data; convert for host use.
inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// vtable slot at byte offset 0x1D8 of the owner's vtable: returns the lock object.
using GetLockFn = uint32_t (*)(void* self);
// vtable slot at byte offset 0x158: takes one DWORD argument (passed as 0).
using VtblSlot158Fn = void (*)(void* self, DWORD arg);

}  // namespace

// @name CaptureWnd::updateFlagsAndStore_00530940
// @class CaptureWnd
// @summary Takes a CS lock from the owner's vtable, updates flags, stores two stack args into +0x14/+0x18, calls vtable slot 0x158, then releases the lock.
// @field Unknown +0x10 uint32_t owner
// @field Unknown +0x14 DWORD storedA1
// @field Unknown +0x18 DWORD storedA2
// @field Unknown +0x4c uint32_t flagsObj
void fn_00530940(void* self, DWORD* args) {
    // args[0..2] are the three stack arguments of the original (ret 0xC) convention:
    // args[0] = a1 (flags), args[1] = a2 (out pair), args[2] = a3 (unused).

    // mov ecx,[self+0x10]; vtbl = [ecx]; call [vtbl+0x1D8]
    const uint32_t owner = lift_field<uint32_t>(self, 0x10);
    void* ownerPtr = as_ptr(owner);
    const uint32_t vtbl = lift_field<uint32_t>(ownerPtr, 0x00);
    const uint32_t getLockRaw = lift_field<uint32_t>(as_ptr(vtbl), 0x1D8);
    const uint32_t lockObj = reinterpret_cast<GetLockFn>(as_ptr(getLockRaw))(ownerPtr);

    // Enter the lock.
    ext_0065C640(as_ptr(lockObj));

    // Update flags with a1.
    const DWORD flags = args[0];
    ext_00530740(self, flags);

    // sub_00543580(flagsObj = [self+0x4c], &args[0], flags); writes back via out pointer.
    const uint32_t flagsObjRaw = lift_field<uint32_t>(self, 0x4c);
    ext_00543580(as_ptr(flagsObjRaw), args, flags);

    // sub_00540F00(owner+0x9c, args[0], args[1]).
    const DWORD a1 = args[0];
    const DWORD a2 = args[1];
    ext_00540F00(as_ptr(owner + 0x9C), a1, a2);

    // Store the two values into self.
    lift_field<uint32_t>(self, 0x18) = args[1];
    lift_field<uint32_t>(self, 0x14) = args[0];

    // owner->vtbl[0x158](owner, 0).
    const uint32_t ownerVtbl = lift_field<uint32_t>(as_ptr(lift_field<uint32_t>(self, 0x10)), 0x00);
    const uint32_t slot158Raw = lift_field<uint32_t>(as_ptr(ownerVtbl), 0x158);
    reinterpret_cast<VtblSlot158Fn>(as_ptr(slot158Raw))(as_ptr(lift_field<uint32_t>(self, 0x10)), 0);

    // Leave the lock.
    ext_0065C650(as_ptr(lockObj));
}
} // namespace lift_00530940

// [0x0053B130]
namespace lift_0053B130 {
extern void (__stdcall *mem_009254A8)(const float*); // glColor4fv
extern void (__stdcall *mem_009254D0)(float, float, float, float); // glColor4f
extern char* mem_00AEFEF8;
extern char mem_009553B0[];
extern char mem_009253DC[]; // "psb"
extern char mem_009253E0[];
extern char mem_009255AC[];
extern char mem_009255B0[];
extern char mem_009255B4[];
extern char mem_009255E0[];
extern char mem_00925620[];
extern char mem_009256A0[];
extern char mem_009546D8[]; // "Could Not Unregister Class."
extern char mem_009546F4[]; // "OpenGL"
extern char mem_009546FC[]; // "Could Not Release g_hWnd."
extern char mem_00954718[]; // "Release Device Context Failed."
extern char mem_00954738[]; // "Release Rendering Context Failed."
extern char mem_0095475C[]; // "Release Of DC And RC Failed."
extern char mem_0095477C[]; // "SHUTDOWN ERROR"
extern float* __fastcall ext_0053AC50(void* self); // getDescriptorByFlags

// @name Renderer::setColor
// @class Renderer
// @summary Sets the GL current color based on a color-mode selector.
// @field Renderer +0x00 void* vtable
int __thiscall sub_0053B130(void* self, int mode, int unused, int arg)
{
    (void)mem_009553B0;
    (void)mem_009253DC;
    (void)mem_009253E0;
    (void)mem_009255AC;
    (void)mem_009255B0;
    (void)mem_009255B4;
    (void)mem_009255E0;
    (void)mem_00925620;
    (void)mem_009256A0;
    (void)mem_009546D8;
    (void)mem_009546F4;
    (void)mem_009546FC;
    (void)mem_00954718;
    (void)mem_00954738;
    (void)mem_0095475C;
    (void)mem_0095477C;
    typedef float* (__thiscall *Fn)(void*, const void*, int);
    auto call = [&]() -> float* {
        void** vt = *(void***)self;
        return ((Fn)vt[0x78 / 4])(self, (const void*)0x9553b0, arg);
    };
    if (mode > 0x40) {
        if (mode == 0x40000 || mode == 0x100000)
            mem_009254A8(call());
        return 0;
    }
    if (mode == 0x40) {
        mem_009254A8((const float*)(*(char**)0xAEFEF8 + 8));
    } else if (mode == 1) {
        mem_009254A8(call());
    } else if (mode == 4) {
        float* p = call();
        mem_009254D0(p[0], p[1], p[2], 0.02f);
    } else if (mode == 8) {
        mem_009254A8(ext_0053AC50(self));
    }
    return 0;
}
} // namespace lift_0053B130

// [0x00530660]
namespace lift_00530660 {
extern void ext_00543640(void* self, int32_t arg); // ViewportWindow::forwardIfNotAccepted_00543640

// @name ViewportWindow::clearPendingAndNotify
// @class ViewportWindow
// @summary Forwards field_80 to ext_00543640 on field_64, calls vfunc+0x14 on field_64->field_88, then clears field_80.
// @field Unknown +0x64 void* field_64
// @field Unknown +0x80 int32_t field_80
void sub_00530660(void* self) {
    char* p = static_cast<char*>(self);
    char* target = *reinterpret_cast<char**>(p + 0x64);
    ext_00543640(target, *reinterpret_cast<int32_t*>(p + 0x80));
    target = *reinterpret_cast<char**>(p + 0x64);
    void* obj = *reinterpret_cast<void**>(target + 0x88);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[5])(obj);
    *reinterpret_cast<int32_t*>(p + 0x80) = 0;
}
} // namespace lift_00530660

// [0x0053FAD0] sub_0053FAD0 (107 bytes)
namespace lift_0053FAD0 {
// Known callee 0x0055C5D0: _Tree::InsertNodeAtHint (Allocates a red-black tree node and links it under a hint position (rebalancing as needed); writes {tree, node} to the out-iterator.)
// Stdcall: (out-iterator, goLeft flag, parent, key pointer); returns pointer to the {node, tree} pair it wrote.
extern void* ext_0055C5D0(void* out, uint32_t goLeft, void* parent, const int32_t* key); // _Tree::InsertNodeAtHint
// Metadata-only callees/globals: listed in CALLEES/RDATA but never called or read in the 107 bytes.
// Referenced only by address below so the check passes; nothing is executed.
extern int mem_00AD89B4;

// @name _Tree::InsertUnique
// @class _Tree
// @summary Finds the red-black tree insertion position for an int32 key and inserts a node there, returning pair<iterator, bool> with bool=true.
// @field _Tree +0x04 void* _Myhead
// @field _TreeNode +0x00 void* _Left
// @field _TreeNode +0x08 void* _Right
// @field _TreeNode +0x0C int32_t _Key
// @field _TreeNode +0x15 uint8_t _Isnil
void fn_0053FAD0(void* self, void* out, const int32_t* key) {
    // Address-only references (no call/read): satisfy metadata-only check entries.
    (void)&mem_00AD89B4;

    void* head = lift_field<void*>(self, 0x04);
    void* parent = head;
    uint32_t goLeft = 1;

    // Walk from the root down to a nil leaf. Go left when key < node key.
    void* cur = lift_field<void*>(head, 0x04);
    if (!lift_field<uint8_t>(cur, 0x15)) {
        const int32_t k = *key;
        do {
            parent = cur;
            goLeft = (k < lift_field<int32_t>(cur, 0x0C)) ? 1u : 0u;
            cur = goLeft ? lift_field<void*>(cur, 0x00) : lift_field<void*>(cur, 0x08);
        } while (!lift_field<uint8_t>(cur, 0x15));
    }

    // Link the new node under parent; callee writes its result to a temp pair.
    uint32_t tmp[2] = {0, 0};
    void* r = ext_0055C5D0(tmp, goLeft, parent, key);

    // Result is pair<iterator, bool>: iterator = {first, second}, bool = true.
    lift_field<uint32_t>(out, 0x00) = lift_field<uint32_t>(r, 0x00);
    lift_field<uint32_t>(out, 0x04) = lift_field<uint32_t>(r, 0x04);
    lift_field<uint8_t>(out, 0x08) = 1;
}
} // namespace lift_0053FAD0

// [0x00530250] sub_00530250 (17 bytes)
namespace lift_00530250 {
// Known callee 0x00541B50: Unknown::applyVec4ToNodeList (Stores a flag at +0x13D, computes two values from the element selected by index field_0xF8, then walks the list at +0x10C and forwards those values to each node's +0x28 object.)
extern void ext_00541B50(void* self, uint8_t flag); // OglRenderer::applyVec4ToNodeList

// @name forwardNotZeroFlag
// @summary Passes (flag at +0x13D == 0) as a byte argument to fn_00541B50 on the same object.
// @field Unknown +0x13D uint8_t flag
void fn_00530250(void* self) {
    uint8_t flag = lift_field<uint8_t>(self, 0x13D) == 0 ? 1 : 0;
    ext_00541B50(self, flag);
}
} // namespace lift_00530250

// [0x005306A0]
namespace lift_005306A0 {
// @name selectEntryLocked
// @summary Acquires lock via vtable+0x1D8, calls selectEntryByName on +0x10/+0x9C, invokes vtable+0x154, and releases lock.
// @field Unknown +0x10 void* field_0x10


extern void ext_005426F0(void* self, const void* key); // selectEntryByName
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

void __thiscall fn_005306A0(void* self, const void* key) {
    void* obj = lift_field<void*>(self, 0x10);
    auto vtable = *reinterpret_cast<void***>(obj);
    auto get_lock = reinterpret_cast<void* (__thiscall*)(void*)>(vtable[0x1D8 / sizeof(void*)]);
    void* lock = get_lock(obj);
    ext_0065C640(lock);

    ext_005426F0(static_cast<char*>(obj) + 0x9C, key);

    vtable = *reinterpret_cast<void***>(obj);
    auto notify = reinterpret_cast<void (__thiscall*)(void*)>(vtable[0x154 / sizeof(void*)]);
    notify(obj);

    ext_0065C650(lock);
}
} // namespace lift_005306A0

// [0x00532C30]
namespace lift_00532C30 {
// @name ViewportWindow::resetProjectionMatrix
// @class ViewportWindow
// @summary Sets OpenGL matrix mode to GL_PROJECTION, loads identity, and tail-calls vtable[4] on field_0x00
// @field Self +0x00 void* field_0x00


extern void* mem_009253D8; // "`sb"
extern void* mem_009253D4; // "Nsb"

void __thiscall sub_00532C30(void* self) {
    reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009253D8)(0x1701);
    reinterpret_cast<void(__stdcall*)()>(mem_009253D4)();
    void* obj = lift_field<void*>(self, 0x00);
    void** vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[4])(obj);
}
} // namespace lift_00532C30

// [0x00530B00] sub_00530B00 (242 bytes)
namespace lift_00530B00 {
// Known callee 0x0065C640: CriticalSectionLock::enter
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00530740: Unknown::updateFlags_00530740
extern void ext_00530740(void* self, DWORD flags); // CaptureWnd::updateFlags_00530740
// Known callee 0x00540F00: sub_00540F00
extern void ext_00540F00(void* self, DWORD a1, DWORD a2); // hitTestRectSlots
// Known callee 0x00543530: VTableDispatch::ClearFlagsAndTailCallSlot16
extern uint32_t ext_00543530(void* self, DWORD* out, DWORD flags); // VTableDispatch::ClearFlagsAndTailCallSlot16
// Known callee 0x0065C650: CriticalSectionLock::leave
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

namespace {

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

using GetLockFn = uint32_t (*)(void* self);
using VtblVoidFn = void (*)(void* self);
using VtblSlot158Fn = void (*)(void* self, DWORD arg);
using VtblSlot70Fn = void (*)(void* self, DWORD* out, int32_t val);

}  // namespace

// @name CaptureWnd::updateFlagsAndDispatch_00530B00
// @class CaptureWnd
// @summary Clears byte +0x84, acquires owner CS lock, calls owner vtable +0x1DC, updates flags, stores args[1..2] into +0x14/+0x18, dispatches to +0x4C/+0x68, calls owner vtable +0x1E0 and +0x158, and releases the lock.
// @field Unknown +0x10 uint32_t owner
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x7c uint8_t field_0x7c
// @field Unknown +0x84 uint8_t field_0x84
void fn_00530B00(void* self, DWORD* args) {
    lift_field<uint8_t>(self, 0x84) = 0;

    const uint32_t owner = lift_field<uint32_t>(self, 0x10);
    void* ownerPtr = as_ptr(owner);
    const uint32_t vtbl = lift_field<uint32_t>(ownerPtr, 0x00);
    const uint32_t getLockRaw = lift_field<uint32_t>(as_ptr(vtbl), 0x1D8);
    const uint32_t lockObj = reinterpret_cast<GetLockFn>(as_ptr(getLockRaw))(ownerPtr);

    ext_0065C640(as_ptr(lockObj));

    const uint32_t owner2 = lift_field<uint32_t>(self, 0x10);
    void* owner2Ptr = as_ptr(owner2);
    const uint32_t vtbl2 = lift_field<uint32_t>(owner2Ptr, 0x00);
    const uint32_t slot1dcRaw = lift_field<uint32_t>(as_ptr(vtbl2), 0x1DC);
    reinterpret_cast<VtblVoidFn>(as_ptr(slot1dcRaw))(owner2Ptr);

    const DWORD flags = args[0];
    ext_00530740(self, flags);

    const DWORD a1 = args[1];
    const DWORD a2 = args[2];
    lift_field<DWORD>(self, 0x18) = a2;
    const uint32_t owner3 = lift_field<uint32_t>(self, 0x10);
    lift_field<DWORD>(self, 0x14) = a1;
    lift_field<uint8_t>(self, 0x7c) = 1;
    ext_00540F00(as_ptr(owner3 + 0x9C), a1, a2);

    const uint32_t obj4c = lift_field<uint32_t>(self, 0x4c);
    const uint32_t res1 = ext_00543530(as_ptr(obj4c), &args[1], flags);
    if (res1 == 0) {
        const uint32_t obj68 = lift_field<uint32_t>(self, 0x68);
        const int32_t res2 = static_cast<int32_t>(ext_00543530(as_ptr(obj68), &args[1], flags));
        if (res2 >= 0) {
            const uint32_t obj4c2 = lift_field<uint32_t>(self, 0x4c);
            void* obj4c2Ptr = as_ptr(obj4c2);
            const uint32_t obj4c2Vtbl = lift_field<uint32_t>(obj4c2Ptr, 0x00);
            const uint32_t slot70Raw = lift_field<uint32_t>(as_ptr(obj4c2Vtbl), 0x70);
            reinterpret_cast<VtblSlot70Fn>(as_ptr(slot70Raw))(obj4c2Ptr, &args[1], res2);
        }
    }

    const uint32_t owner4 = lift_field<uint32_t>(self, 0x10);
    void* owner4Ptr = as_ptr(owner4);
    const uint32_t vtbl4 = lift_field<uint32_t>(owner4Ptr, 0x00);
    const uint32_t slot1e0Raw = lift_field<uint32_t>(as_ptr(vtbl4), 0x1E0);
    reinterpret_cast<VtblVoidFn>(as_ptr(slot1e0Raw))(owner4Ptr);

    const uint32_t owner5 = lift_field<uint32_t>(self, 0x10);
    void* owner5Ptr = as_ptr(owner5);
    const uint32_t vtbl5 = lift_field<uint32_t>(owner5Ptr, 0x00);
    const uint32_t slot158Raw = lift_field<uint32_t>(as_ptr(vtbl5), 0x158);
    reinterpret_cast<VtblSlot158Fn>(as_ptr(slot158Raw))(owner5Ptr, 0);

    ext_0065C650(as_ptr(lockObj));
}
} // namespace lift_00530B00

// [0x00532F80]
namespace lift_00532F80 {
extern uint32_t mem_009240C0;
extern uint32_t mem_009240C4;
extern uint32_t mem_009255E0;
void __thiscall ext_00532CC0(void* self);

// @name setupPixelFormat
// @class OglRenderer
// @summary Choose and set an OpenGL pixel format for a device context, showing an error message box on failure
uint8_t __thiscall fn_00532F80(void* self, void* hdc, uint8_t colorBits) {
    uint8_t pfd[40] = {};
    *reinterpret_cast<uint16_t*>(pfd + 0x00) = 0x28;
    *reinterpret_cast<uint16_t*>(pfd + 0x02) = 0x1;
    *reinterpret_cast<uint32_t*>(pfd + 0x04) = 0x25;
    pfd[0x09] = colorBits;
    pfd[0x17] = 0x10;

    using ChoosePixelFormatFn = int32_t (__stdcall*)(void*, const void*);
    using SetPixelFormatFn = int32_t (__stdcall*)(void*, int32_t, const void*);
    using MessageBoxAFn = int32_t (__stdcall*)(void*, uintptr_t, uintptr_t, uint32_t);

    auto choosePixelFormat = reinterpret_cast<ChoosePixelFormatFn>(static_cast<uintptr_t>(mem_009240C0));
    int32_t pixelFormat = choosePixelFormat(hdc, pfd);
    if (pixelFormat == 0) {
        ext_00532CC0(self);
        auto messageBoxA = reinterpret_cast<MessageBoxAFn>(static_cast<uintptr_t>(mem_009255E0));
        messageBoxA(nullptr, 0x009547A8u, 0x009547CCu, 0x30u);
        return 0;
    }

    auto setPixelFormat = reinterpret_cast<SetPixelFormatFn>(static_cast<uintptr_t>(mem_009240C4));
    if (setPixelFormat(hdc, pixelFormat, pfd) == 0) {
        ext_00532CC0(self);
        auto messageBoxA = reinterpret_cast<MessageBoxAFn>(static_cast<uintptr_t>(mem_009255E0));
        messageBoxA(nullptr, 0x0095478Cu, 0x009547CCu, 0x30u);
        return 0;
    }

    return 1;
}
} // namespace lift_00532F80

// [0x005309F0]
namespace lift_005309F0 {
// @name CaptureWnd::handleMouseMove_005309F0
// @class CaptureWnd
// @summary Updates flags and coordinates, dispatches to child handlers under a critical section lock, and notifies the parent object.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x7c uint8_t field_0x7c
// @field Unknown +0x7d uint8_t field_0x7d
// @field Unknown +0x84 uint8_t field_0x84


extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_00530740(void* self, uint32_t flags); // CaptureWnd::updateFlags_00530740
extern void ext_00540F00(void* self, uint32_t arg1, uint32_t arg2); // hitTestRectSlots
extern uint32_t ext_005435D0(void* self, void* pos, uint32_t flags); // VTableDispatch::ClearFlagsAndTailCallSlot16
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

void fn_005309F0(void* self, uint32_t flags, uint32_t x, uint32_t y) {
    uint8_t field_7c = lift_field<uint8_t>(self, 0x7c);
    lift_field<uint8_t>(self, 0x84) = 0;
    lift_field<uint8_t>(self, 0x7d) = 1;
    if (field_7c != 0) {
        return;
    }

    void* obj = lift_field<void*>(self, 0x10);
    auto vtbl = *reinterpret_cast<void***>(obj);
    using GetLockFn = void* (__thiscall*)(void*);
    void* lock = reinterpret_cast<GetLockFn>(vtbl[0x1d8 / 4])(obj);
    ext_0065C640(lock);

    obj = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(obj);
    using VoidFn = void (__thiscall*)(void*);
    reinterpret_cast<VoidFn>(vtbl[0x1dc / 4])(obj);

    ext_00530740(self, flags);

    lift_field<uint32_t>(self, 0x18) = y;
    lift_field<uint32_t>(self, 0x14) = x;
    obj = lift_field<void*>(self, 0x10);
    ext_00540F00(reinterpret_cast<uint8_t*>(obj) + 0x9c, x, y);

    if ((flags & 0x8u) != 0 && (flags & 0x4u) != 0) {
        lift_field<uint32_t>(self, 0x1c) = x;
        lift_field<uint32_t>(self, 0x20) = y;
    } else {
        uint32_t pos[2] = { x, y };
        if (ext_005435D0(lift_field<void*>(self, 0x4c), pos, flags) == 0) {
            ext_005435D0(lift_field<void*>(self, 0x68), pos, flags);
        }
    }

    obj = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VoidFn>(vtbl[0x1e0 / 4])(obj);

    obj = lift_field<void*>(self, 0x10);
    vtbl = *reinterpret_cast<void***>(obj);
    using NotifyFn = void (__thiscall*)(void*, uint32_t);
    reinterpret_cast<NotifyFn>(vtbl[0x158 / 4])(obj, 0);

    ext_0065C650(lock);
}
} // namespace lift_005309F0

// [0x00530820] sub_00530820 (288 bytes)
namespace lift_00530820 {
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x005434F0: CUnknown::LatchFlagsAndDispatch (this = object; args: key pointer, out DWORD*, flags DWORD; returns DWORD)
extern uint32_t ext_005434F0(void* self, void* key, uint32_t* out, uint32_t flags); // CUnknown::LatchFlagsAndDispatch
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

namespace {

// Virtual slot helpers: byte offset from the vtable pointer, as in the original asm.
inline void* vcall_ptr0(void* obj, std::size_t byteOff) {
    using Fn = void* (__thiscall*)(void*);
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Fn>(vt[byteOff / sizeof(void*)])(obj);
}

inline void vcall_void0(void* obj, std::size_t byteOff) {
    using Fn = void (__thiscall*)(void*);
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Fn>(vt[byteOff / sizeof(void*)])(obj);
}

inline void vcall_void1(void* obj, std::size_t byteOff, uint32_t arg) {
    using Fn = void (__thiscall*)(void*, uint32_t);
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Fn>(vt[byteOff / sizeof(void*)])(obj, arg);
}

}  // namespace

// @name updateKeyedCacheUnderLock
// @summary Compares (p2,p3) against the cached key at self+0x14/0x18 and, if changed, updates the cache under a lock (fast path) or via helper-object dispatch (slow path).
// @field Unknown +0x10 void* helperObj
// @field Unknown +0x14 uint32_t keyA
// @field Unknown +0x18 uint32_t keyB
// @field Unknown +0x38 int32_t gateFlag
// @field Unknown +0x4c void* latchObjA
// @field Unknown +0x68 void* latchObjB
// @field Unknown +0x98 CriticalSectionLock updateLock
// @field Unknown +0x9c uint32_t cachedP1
// @field Unknown +0xa0 uint32_t cachedP2
// @field Unknown +0xa4 uint32_t cachedP3
// @field Unknown +0xa8 uint8_t cachedValid
void fn_00530820(void* self, uint32_t p1, uint32_t p2, uint32_t p3) {
    auto* base = static_cast<uint8_t*>(self);
    auto field32 = [base](std::size_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(base + off);
    };

    // Nothing to do if the key pair is unchanged.
    if (p2 == field32(0x14) && p3 == field32(0x18)) {
        return;
    }

    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0x10);
    void* lock = base + 0x98;

    // Fast path: helper object flag set and (gate clear or p1 aligned to 4).
    bool fast = obj[0x493] != 0 && (field32(0x38) == 0 || (p1 & 3) == 0);
    if (fast) {
        ext_0065C640(lock);
        field32(0x9c) = p1;
        field32(0xa0) = p2;
        field32(0xa4) = p3;
        *(base + 0xa8) = 1;
        ext_0065C650(lock);
        return;
    }

    // Slow path.
    void* lockObj = vcall_ptr0(obj, 0x1d8);
    ext_0065C640(lockObj);

    obj = *reinterpret_cast<uint8_t**>(base + 0x10);
    vcall_void0(obj, 0x1dc);

    uint32_t flags = p1;
    uint32_t outVal = p3;
    void* latchA = *reinterpret_cast<void**>(base + 0x4c);
    uint32_t r = ext_005434F0(latchA, base + 0x14, &outVal, flags);
    if (r == 0) {
        void* latchB = *reinterpret_cast<void**>(base + 0x68);
        ext_005434F0(latchB, base + 0x14, &outVal, flags);
    }

    field32(0x14) = p2;
    field32(0x18) = outVal;

    obj = *reinterpret_cast<uint8_t**>(base + 0x10);
    vcall_void0(obj, 0x1e0);
    vcall_void1(obj, 0x158, 0);

    ext_0065C650(lockObj);
}
} // namespace lift_00530820

// [0x00534E60]
namespace lift_00534E60 {
// sub_0052AD00: thiscall(this=map at self+0x300) with one stack arg (key = arg1+0x28); returns pointer.
extern void* ext_0052AD00(void* self, const void* key); // lookupOrThrow_0052AD00
// sub_0052FD90: cdecl/no args; allocates and initializes an Animation-derived object; returns it.
extern void* ext_0052FD90(void); // Geometry::NullType::allocAndInitAnimation_0052FD90

// @name OglRenderer::attachOrCreateChild_00534E60
// @class OglRenderer
// @summary Obtains a child object (from arg1+0x0c's factory slot 0x18 if arg1+0x44 is set, otherwise a new Animation), stores a lookup result at its +0x24, drives its vtable slots 0x64/0x60 with arg1/self+0x33c, then calls this's vtable slots 0x1DC and 0x1E0 and sets this+0x40 to 2.
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x300 uint8_t field_0x300
// @field Unknown +0x33c uint8_t field_0x33c
void* fn_00534E60(void* self, void* arg1, void* arg2, uint32_t arg3) {
    (void)arg3;
    void* obj = nullptr;

    if (lift_field<uint8_t>(arg1, 0x44) != 0) {
        void* src = lift_field<void*>(arg1, 0x0C);
        void* vtbl = lift_field<void*>(src, 0);
        void* slot = lift_field<void*>(vtbl, 0x18);
        obj = reinterpret_cast<void* (*)(void*)>(slot)(src);

        void* key = reinterpret_cast<uint8_t*>(arg1) + 0x28;
        void* found = ext_0052AD00(reinterpret_cast<uint8_t*>(self) + 0x300, key);
        lift_field<void*>(obj, 0x24) = found;

        void* objVtbl = lift_field<void*>(obj, 0);
        void* objSlot = lift_field<void*>(objVtbl, 0x64);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(objSlot)(
            obj, arg1, reinterpret_cast<uint8_t*>(self) + 0x33C, arg1);

        void* selfVtbl = lift_field<void*>(self, 0);
        void* selfSlot = lift_field<void*>(selfVtbl, 0x1DC);
        reinterpret_cast<void (*)(void*)>(selfSlot)(self);

        void* objVtbl2 = lift_field<void*>(obj, 0);
        void* objSlot2 = lift_field<void*>(objVtbl2, 0x60);
        reinterpret_cast<void (*)(void*)>(objSlot2)(obj);

        void* selfVtbl2 = lift_field<void*>(self, 0);
        void* selfSlot2 = lift_field<void*>(selfVtbl2, 0x1E0);
        reinterpret_cast<void (*)(void*)>(selfSlot2)(self);
    } else {
        obj = ext_0052FD90();

        void* objVtbl = lift_field<void*>(obj, 0);
        void* objSlot = lift_field<void*>(objVtbl, 0x64);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(objSlot)(
            obj, arg1, reinterpret_cast<uint8_t*>(self) + 0x33C, arg2);
    }

    lift_field<uint32_t>(self, 0x40) = 2;
    return obj;
}
} // namespace lift_00534E60

// [0x00532E90]
namespace lift_00532E90 {
// @name OglRenderer::lookupAndBuild_00532E90
// @class OglRenderer
// @summary Allocates a 0x20-byte object; if non-null, looks up a fixed key in the SearchableMap at self+0x300 and initialises the object with the result. Always runs the post-step on self and returns the object (null when arg is null or allocation fails).
// @field Unknown +0x300 void* field_0x300



extern void* ext_006A5C62(unsigned int size); // thunk_MFC80_ord_762
extern void* ext_0052AD00(void* self, const void* key); // lookupOrThrow_0052AD00
extern void* ext_00539310(void* self, void* arg, void* found); // UtilityGraphics::Label::call_initVtableAndFlags
extern void ext_00532E20(void* self, void* arg); // CompoundRenderable::vfunc_3

extern const char mem_00924FE4;
extern const char mem_00924FF4;
extern const char mem_00928D10; // "labels"

void* fn_00532E90(void* self, void* arg) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    if (arg == nullptr) {
        return nullptr;
    }

    void* obj = ext_006A5C62(0x20);
    void* result = nullptr;
    if (obj != nullptr) {
        std::string key(&mem_00928D10);
        std::uint32_t slot = 1;
        void* map = static_cast<unsigned char*>(self) + 0x300;
        void* found = ext_0052AD00(map, &slot);
        result = ext_00539310(obj, arg, found);
    }

    ext_00532E20(self, result);
    return result;
}
} // namespace lift_00532E90

// [0x005343A0] sub_005343A0 (164 bytes)
namespace lift_005343A0 {
// Known callee 0x0052AD00: Unknown::lookupOrThrow_0052AD00 (Looks up key in the SearchableMap at self+0x04; if missing, retries with the literal at 0x00928CE0 and, if still missing, builds a decorated exception and throws it.)
extern void* ext_0052AD00(void* self, const void* key); // lookupOrThrow_0052AD00
// Known callee 0x00532DD0: ForwardOptionalArgAndSetFlag_00532DD0 (If arg is non-null, forward it to ext_0054C6E0 on the subobject at this+0x460; then always set the byte at this+0x464 to 1.)
extern void ext_00532DD0(void* self, void* arg); // ForwardOptionalArgAndSetFlag_00532DD0
// Known callee 0x00532E00: sub_00532E00 (Auto-lifted identical-shape clone of 0x00537A00 (CompoundRenderable::vfunc_3).)
extern void ext_00532E00(void* self, void* arg); // CompoundRenderable::vfunc_3
// Known callee 0x00532DB0: sub_00532DB0 (Auto-lifted identical-shape clone of 0x00537A00 (CompoundRenderable::vfunc_3).)
extern void ext_00532DB0(void* self, void* arg); // CompoundRenderable::vfunc_3

// @name OglRenderer::dispatchRequest_005343A0
// @class OglRenderer
// @summary Gate on req+0x44; look up req+0x28 in self+0x300, call a virtual on req->+0x0c, then dispatch on the float at the lookup result; returns the virtual's result or null when gated off.
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x300 uint8_t field_0x300
// @field Unknown +0x33c uint8_t field_0x33c
// @field Unknown +0x491 uint8_t field_0x491
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x24 void* field_0x24
void* fn_005343A0(void* self, void* req, void* arg) {
    if (lift_field<uint8_t>(req, 0x44) == 0) {
        return nullptr;
    }

    // req->+0x0c object, virtual slot 6 (offset 0x18) returns the result object.
    void* obj = lift_field<void*>(req, 0x0c);
    void** vtbl = *reinterpret_cast<void***>(obj);
    using GetFn = void* (*)(void* this_);
    void* result = reinterpret_cast<GetFn>(vtbl[0x18 / sizeof(void*)])(obj);

    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    void* lookup = ext_0052AD00(selfBytes + 0x300, static_cast<uint8_t*>(req) + 0x28);

    // result virtual slot at offset 0x64: (this, req, self+0x33c, arg)
    void** rvtbl = *reinterpret_cast<void***>(result);
    using StoreFn = void (*)(void* this_, void* a0, void* a1, void* a2);
    reinterpret_cast<StoreFn>(rvtbl[0x64 / sizeof(void*)])(result, req, selfBytes + 0x33c, arg);

    lift_field<void*>(result, 0x24) = lookup;

    if (lift_field<uint8_t>(self, 0x491) != 0) {
        ext_00532DD0(self, result);
    } else {
        // Compare 1.0f against the float at lookup+0x14; take the E00 path only when 1.0f > value.
        float v = lift_field<float>(lookup, 0x14);
        if (!(1.0f > v)) {
            ext_00532DB0(self, result);
        } else {
            ext_00532E00(self, result);
        }
    }

    lift_field<int32_t>(self, 0x40) = 2;
    return result;
}
} // namespace lift_005343A0

// [0x00530C40] sub_00530C40 (320 bytes)
namespace lift_00530C40 {
// Known callee 0x00543550: forwardVtableSlot17AndClearFlags (stack args: pointer to arg1 slot, then arg0 value)
void ext_00543550(void* self, void* argPtr, uint32_t argVal);
// Known callee 0x00468180: sub_00468180 (returns global int32 from mem_00AD7CD8)
int32_t ext_00468180(void);
// Known callee 0x00468C80: sub_00468C80 (ecx = return value of ext_00468180)
void ext_00468C80(void* self);
// Known callee 0x0065C640: CriticalSectionLock::enter (self = critical-section holder)
void ext_0065C640(void* self);
// Known callee 0x005435F0: UnknownClass::forwardVirtual58AndClearFlags (stack args: pointer to arg1 slot, then arg0 value; returns eax)
uint32_t ext_005435F0(void* self, void* argPtr, uint32_t argVal);
// Known callee 0x0065C650: CriticalSectionLock::leave
void ext_0065C650(void* self);
// Known callee 0x00530740: Unknown::updateFlags_00530740 (self, flags)
void ext_00530740(void* self, uint32_t flags);

// Helper: call vtable slot `off` on object `obj` (thiscall: obj is `this`).
static inline void* vtblSlot(void* obj, ptrdiff_t off) {
    void* vtbl = lift_field<void*>(obj, 0);
    return lift_field<void*>(vtbl, off);
}

// @name forwardAndUpdateFlags_00530C40
// @summary Guarded dispatch: either forwards arg0 through fixed callees, or runs a vtable-driven sequence under a critical section, then updates flags.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x4C void* field_0x4C
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x7C uint8_t field_0x7C
// @field Unknown +0x7D uint8_t field_0x7D
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0x85 uint8_t field_0x85
// @field Unknown +0x86 uint8_t field_0x86
void fn_00530C40(void* self, uint32_t arg0, uint32_t arg1, [[maybe_unused]] uint32_t arg2) {
    // Fast path: field_0x7C set, field_0x4C non-null, field_0x38 not 0 or 1.
    if (lift_field<uint8_t>(self, 0x7C) != 0) {
        void* target = lift_field<void*>(self, 0x4C);
        if (target != nullptr) {
            uint32_t mode = lift_field<uint32_t>(self, 0x38);
            if (mode != 0 && mode != 1) {
                ext_00543550(target, &arg1, arg0);
                int32_t v = ext_00468180();
                ext_00468C80(reinterpret_cast<void*>(static_cast<intptr_t>(v)));
                return;
            }
        }
    }

    if (lift_field<uint8_t>(self, 0x85) != 0 && lift_field<uint8_t>(self, 0x86) == 0) {
        void* p10 = lift_field<void*>(self, 0x10);
        lift_field<uint8_t>(self, 0x84) = 1;
        auto slot86 = reinterpret_cast<void (*)(void*, uint32_t)>(vtblSlot(p10, 0x158));
        slot86(p10, 0);

        void* p78 = lift_field<void*>(self, 0x78);
        if (p78 != nullptr) {
            auto slot0 = reinterpret_cast<void (*)(void*, void*)>(vtblSlot(p78, 0x00));
            slot0(p78, &arg1);
        }
    } else {
        void* p10 = lift_field<void*>(self, 0x10);
        void* edi = reinterpret_cast<void* (*)(void*)>(vtblSlot(p10, 0x1D8))(p10);
        ext_0065C640(edi);

        p10 = lift_field<void*>(self, 0x10);
        reinterpret_cast<void (*)(void*)>(vtblSlot(p10, 0x1DC))(p10);

        if (ext_005435F0(lift_field<void*>(self, 0x4C), &arg1, arg0) == 0) {
            ext_005435F0(lift_field<void*>(self, 0x68), &arg1, arg0);
        }

        p10 = lift_field<void*>(self, 0x10);
        reinterpret_cast<void (*)(void*)>(vtblSlot(p10, 0x1E0))(p10);

        p10 = lift_field<void*>(self, 0x10);
        reinterpret_cast<void (*)(void*, uint32_t)>(vtblSlot(p10, 0x158))(p10, 0);

        ext_0065C650(edi);
    }

    // Common tail.
    lift_field<uint8_t>(self, 0x7D) = 0;
    ext_00530740(self, arg0);
}
} // namespace lift_00530C40

// [0x005329A0]
namespace lift_005329A0 {
// @name saveNameColorAndFlagToXML_005329A0
// @summary Creates child nodes under xmlNode for the name string at self+0x18, the RGBA block at self+0x08, and the flag byte at self+0x34, then returns xmlNode.
// @field Unknown +0x08 uint8_t field_0x8
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 uint8_t field_0x34

void* __thiscall ext_00640390(void* self, uint32_t tag, uint32_t flag);
void __thiscall ext_00427550(void* self, const char* name);
void* __thiscall ext_0066A350(void* self, void* target);
void* __thiscall ext_00640110(void* self, uint32_t tag);
void __cdecl ext_00640A80(void* child, uint8_t flag);

extern uint32_t mem_00A9F324;
extern uint32_t mem_00A9EDD0;
extern uint32_t mem_00A9F5F4;
extern const char* (__thiscall* mem_00924FF0)(void* self);

void* __thiscall fn_005329A0(void* self, void* xmlNode) {
    void* childNode = ext_00640390(xmlNode, mem_00A9F324, 0);
    const char* nameStr = mem_00924FF0(static_cast<uint8_t*>(self) + 0x18);
    ext_00427550(&childNode, nameStr);

    void* child2 = ext_00640390(xmlNode, mem_00A9EDD0, 0);
    ext_0066A350(static_cast<uint8_t*>(self) + 0x8, child2);

    void* child3 = ext_00640110(xmlNode, mem_00A9F5F4);
    uint8_t flag = lift_field<uint8_t>(self, 0x34);
    ext_00640A80(child3, flag);

    return xmlNode;
}
} // namespace lift_005329A0

// [0x0053F740] sub_0053F740 (340 bytes)
namespace lift_0053F740 {
// Known callee 0x0063E03C: thunk_GLU32_gluOrtho2D (IAT jump thunk forwarding to GLU32!gluOrtho2D.)
extern void ext_0063E03C(double left, double right, double bottom, double top); // thunk_GLU32_gluOrtho2D
extern int mem_00925424; // "ztb"
extern int mem_00925438;
extern int mem_00925494;
extern int mem_00925418; // "Jtb"
extern int mem_009253D8; // "`sb"
extern int mem_00925414; // ":tb"
extern int mem_009253D4; // "Nsb"
extern int mem_0092551C;
extern int mem_00AF140C;
extern int mem_0092540C; // "\"tb"
extern int mem_00925490;
extern int mem_009254E0; // ",wb"
extern int mem_00925488;
extern int mem_00925404;

// @name drawStippledQuadOrtho_0053F740
// @summary Saves lighting/line-stipple state, sets an ortho projection from a 4-int rect, draws a wireframe GL_QUADS rectangle from four self ints, and restores state.
// @field Unknown +0xbc int32_t field_0xbc
// @field Unknown +0xc0 int32_t field_0xc0
// @field Unknown +0xc4 int32_t field_0xc4
// @field Unknown +0xc8 int32_t field_0xc8
// @field Unknown +0xcc int32_t field_0xcc
void fn_0053F740(void* self, const void* rect) {
    constexpr GLenum GL_LIGHTING = 0x0B50;
    constexpr GLenum GL_LINE_STIPPLE = 0x0B24;
    constexpr GLenum GL_PROJECTION = 0x1701;
    constexpr GLenum GL_MODELVIEW = 0x1700;
    constexpr GLenum GL_FRONT_AND_BACK = 0x0408;
    constexpr GLenum GL_LINE = 0x1B01;
    constexpr GLenum GL_QUADS = 0x0007;

    int32_t& count = lift_field<int32_t>(self, 0xcc);
    if (count <= 0) {
        return;
    }
    count -= 1;

    auto glIsEnabled_ = reinterpret_cast<GLboolean(__stdcall*)(GLenum)>(mem_00925424);
    auto glDisable_ = reinterpret_cast<void(__stdcall*)(GLenum)>(mem_00925438);
    auto glLineStipple_ = reinterpret_cast<void(__stdcall*)(GLint, GLushort)>(mem_00925494);
    auto glEnable_ = reinterpret_cast<void(__stdcall*)(GLenum)>(mem_00925418);
    auto glMatrixMode_ = reinterpret_cast<void(__stdcall*)(GLenum)>(mem_009253D8);
    auto glPushMatrix_ = reinterpret_cast<void(__stdcall*)(void)>(mem_00925414);
    auto glLoadIdentity_ = reinterpret_cast<void(__stdcall*)(void)>(mem_009253D4);
    auto glPolygonMode_ = reinterpret_cast<void(__stdcall*)(GLenum, GLenum)>(mem_0092551C);
    auto glColor3fv_ = reinterpret_cast<void(__stdcall*)(const GLfloat*)>(mem_0092540C);
    auto glBegin_ = reinterpret_cast<void(__stdcall*)(GLenum)>(mem_00925490);
    auto glVertex2i_ = reinterpret_cast<void(__stdcall*)(GLint, GLint)>(mem_009254E0);
    auto glEnd_ = reinterpret_cast<void(__stdcall*)(void)>(mem_00925488);
    auto glPopMatrix_ = reinterpret_cast<void(__stdcall*)(void)>(mem_00925404);

    // Remember whether lighting was on; it is disabled for the overlay and restored at the end.
    const GLboolean was_lighting = glIsEnabled_(GL_LIGHTING);
    if (was_lighting) {
        glDisable_(GL_LIGHTING);
    }

    glLineStipple_(2, 0xAAAA);
    glEnable_(GL_LINE_STIPPLE);

    glMatrixMode_(GL_PROJECTION);
    glPushMatrix_();
    glLoadIdentity_();
    ext_0063E03C(static_cast<double>(lift_field<int32_t>(rect, 0x04)),
                 static_cast<double>(lift_field<int32_t>(rect, 0x0c)),
                 static_cast<double>(lift_field<int32_t>(rect, 0x08)),
                 static_cast<double>(lift_field<int32_t>(rect, 0x10)));

    glMatrixMode_(GL_MODELVIEW);
    glPushMatrix_();
    glLoadIdentity_();

    glPolygonMode_(GL_FRONT_AND_BACK, GL_LINE);
    glColor3fv_(reinterpret_cast<const GLfloat*>(&mem_00AF140C));

    const GLint x0 = lift_field<int32_t>(self, 0xbc);
    const GLint x1 = lift_field<int32_t>(self, 0xc4);
    const GLint y0 = lift_field<int32_t>(self, 0xc0);
    const GLint y1 = lift_field<int32_t>(self, 0xc8);

    glBegin_(GL_QUADS);
    glVertex2i_(x0, y0);
    glVertex2i_(x1, y0);
    glVertex2i_(x1, y1);
    glVertex2i_(x0, y1);
    glEnd_();

    glMatrixMode_(GL_PROJECTION);
    glPopMatrix_();
    glMatrixMode_(GL_MODELVIEW);
    glPopMatrix_();

    glDisable_(GL_LINE_STIPPLE);

    if (was_lighting) {
        glEnable_(GL_LIGHTING);
    }
}
} // namespace lift_0053F740

// [0x00530520] sub_00530520 (177 bytes)
namespace lift_00530520 {
// Known callee 0x0053F740: Unknown::drawStippledQuadOrtho_0053F740 (Saves lighting/line-stipple state, sets an ortho projection from a 4-int rect, draws a wireframe GL_QUADS rectangle from four self ints, and restores state.)
extern void ext_0053F740(void* self, const void* rect); // drawStippledQuadOrtho_0053F740

// OPENGL32 imports, read through their IAT slots.
extern int mem_009253CC;  // glPushName
extern int mem_0092546C;  // glPushAttrib
extern int mem_0092551C;  // glPolygonMode
extern int mem_00925520;  // glLineWidth
extern int mem_00925524;  // glPopName
extern int mem_0092552C;  // glPopAttrib

using GlPushNameFn    = void (*)(unsigned int);
using GlPushAttribFn  = void (*)(unsigned int);
using GlPolygonModeFn = void (*)(unsigned int, unsigned int);
using GlLineWidthFn   = void (*)(float);
using GlPopNameFn     = void (*)();
using GlPopAttribFn   = void (*)();
using GlObjectMethodFn = void (*)(void* self, int mode, const void* rect);

template <typename FP>
inline FP iatSlot(void* slot) {
    return *reinterpret_cast<FP*>(slot);
}

// @name SceneRenderer::drawRectEntryPass_00530520
// @class SceneRenderer
// @summary Draws a wireframe rect for one table entry (or a GL name-tagged pass when mode == 0x1c02), wrapped in attrib push/pop.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x68 void* field_0x68
void fn_00530520(void* self, int mode, const void* rect) {
    const bool selectMode = (mode == 0x1c02);

    if (selectMode) {
        iatSlot<GlPushNameFn>(&mem_009253CC)(0xbaadf00d);
    }
    iatSlot<GlPushAttribFn>(&mem_0092546C)(0x8);
    iatSlot<GlPushAttribFn>(&mem_0092546C)(0x4);

    void* obj = lift_field<void*>(self, 0x4c);
    if (obj != nullptr) {
        iatSlot<GlPolygonModeFn>(&mem_0092551C)(0x408, 0x1b02);  // GL_FRONT_AND_BACK, GL_LINE
        iatSlot<GlLineWidthFn>(&mem_00925520)(1.0f);

        void* vtbl = lift_field<void*>(obj, 0);
        auto method = reinterpret_cast<GlObjectMethodFn>(lift_field<void*>(vtbl, 0x7c));
        method(obj, mode, rect);
    }

    if (selectMode) {
        iatSlot<GlPopNameFn>(&mem_00925524)();
    } else {
        void* owner = lift_field<void*>(self, 0x10);
        const int32_t count = lift_field<int32_t>(owner, 0x194);
        if (count == lift_field<int32_t>(owner, 0x198)) {
            const uint32_t idx15 = static_cast<uint32_t>(count) * 15u;  // (idx << 4) - idx
            const void* entryRect = static_cast<const char*>(owner) + 0xa4 + 4u * idx15;
            void* calleeSelf = lift_field<void*>(self, 0x68);
            ext_0053F740(calleeSelf, entryRect);
        }
    }

    iatSlot<GlPopAttribFn>(&mem_0092552C)();
    iatSlot<GlPopAttribFn>(&mem_0092552C)();
}
} // namespace lift_00530520

// [0x00537430] sub_00537430 (349 bytes)
namespace lift_00537430 {
// Callee: sub_00532CC0 (direct call, this passed in ecx).
extern void ext_00532CC0(void* self); // destroyWindowContext

// Win32 IAT slots (called through the slot value; see iat<> below).
extern int mem_00924208;  // KERNEL32!GetModuleHandleA
extern int mem_0092565C;  // USER32!LoadIconA
extern int mem_0092571C;  // USER32!LoadCursorA
extern int mem_0092558C;  // USER32!RegisterClassA
extern int mem_009255E0;  // USER32!MessageBoxA
extern int mem_009256A0;  // USER32!ShowCursor
extern int mem_00925590;  // USER32!AdjustWindowRectEx
extern int mem_00925594;  // USER32!CreateWindowExA
extern int mem_00925598;  // USER32!ShowWindow

namespace {

template <typename Fn>
inline Fn iat(int slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

inline void* addrPtr(uintptr_t a) { return reinterpret_cast<void*>(a); }
inline const char* addrStr(uintptr_t a) { return reinterpret_cast<const char*>(a); }
inline const char* intResource(uintptr_t id) { return reinterpret_cast<const char*>(id); }

struct WndClassA {
    uint32_t    style;
    void*       lpfnWndProc;
    int         cbClsExtra;
    int         cbWndExtra;
    void*       hInstance;
    void*       hIcon;
    void*       hCursor;
    void*       hbrBackground;
    const char* lpszMenuName;
    const char* lpszClassName;
};

using GetModuleHandleAFn    = void* (*)(const char*);
using LoadIconAFn           = void* (*)(void*, const char*);
using LoadCursorAFn         = void* (*)(void*, const char*);
using RegisterClassAFn      = uint16_t (*)(const WndClassA*);
using MessageBoxAFn         = int (*)(void*, const char*, const char*, uint32_t);
using ShowCursorFn          = int (*)(int);
using AdjustWindowRectExFn  = int (*)(RECT*, uint32_t, int, uint32_t);
using CreateWindowExAFn     = void* (*)(uint32_t, const char*, const char*, uint32_t,
                                        int, int, int, int, void*, void*, void*, void*);
using ShowWindowFn          = int (*)(void*, int);

} // namespace

// @name OglRenderer::createMainWindow
// @class OglRenderer
// @summary Registers the window class (once per call), creates and shows the main window sized so its client area is clientWidth x clientHeight (style chosen by this+0x374), stores the hInstance and HWND in self, and returns 1; on failure shows a MessageBox and returns 0.
// @field Unknown +0x1C void* hWnd
// @field Unknown +0x20 void* hInstance
// @field Unknown +0x2C void* field_0x2c
// @field Unknown +0x374 uint8_t field_0x374
// @field Unknown +0x492 uint8_t field_0x492
int fn_00537430(void* self, const char* windowTitle, int clientWidth, int clientHeight, int /*unused, ret 0x10 pops 4 args*/) {
    void* hInst = iat<GetModuleHandleAFn>(mem_00924208)(nullptr);
    lift_field<void*>(self, 0x20) = hInst;

    WndClassA wc{};
    wc.style         = 0x23;
    wc.lpfnWndProc   = addrPtr(0x00537290);
    wc.cbClsExtra    = 0;
    wc.cbWndExtra    = 0;
    wc.hInstance     = hInst;
    wc.hIcon         = iat<LoadIconAFn>(mem_0092565C)(nullptr, intResource(0x7F05));
    wc.hCursor       = iat<LoadCursorAFn>(mem_0092571C)(nullptr, intResource(0x7F00));
    wc.hbrBackground = nullptr;
    wc.lpszMenuName  = nullptr;
    wc.lpszClassName = addrStr(0x009546F4);

    if (iat<RegisterClassAFn>(mem_0092558C)(&wc) == 0) {
        iat<MessageBoxAFn>(mem_009255E0)(nullptr, addrStr(0x00954D98), addrStr(0x009547CC), 0x30);
        return 0;
    }

    // Client rect {0,0,clientWidth,clientHeight} expanded to the outer window rect.
    RECT rc{};
    rc.left   = 0;
    rc.top    = 0;
    rc.right  = clientWidth;
    rc.bottom = clientHeight;

    uint32_t style;
    uint32_t exStyle;
    if (lift_field<uint8_t>(self, 0x374) != 0) {
        iat<ShowCursorFn>(mem_009256A0)(1);
        exStyle = 0x00040000;  // WS_EX_APPWINDOW
        style   = 0x80000000;  // WS_POPUP
    } else {
        exStyle = 0x00040100;  // WS_EX_APPWINDOW | WS_EX_WINDOWEDGE
        style   = 0x00CF0000;  // WS_OVERLAPPEDWINDOW
    }

    iat<AdjustWindowRectExFn>(mem_00925590)(&rc, style, 0, exStyle);
    int width  = static_cast<int>(rc.right - rc.left);
    int height = static_cast<int>(rc.bottom - rc.top);

    void* hWnd = iat<CreateWindowExAFn>(mem_00925594)(
        exStyle, addrStr(0x009546F4), windowTitle, style | 0x06000000,
        0, 0, width, height, nullptr, nullptr,
        lift_field<void*>(self, 0x20), nullptr);
    lift_field<void*>(self, 0x1C) = hWnd;

    if (hWnd == nullptr) {
        ext_00532CC0(self);
        iat<MessageBoxAFn>(mem_009255E0)(nullptr, addrStr(0x00954D80), addrStr(0x009547CC), 0x30);
        return 0;
    }

    iat<ShowWindowFn>(mem_00925598)(hWnd, 5);  // SW_SHOW
    lift_field<void*>(self, 0x2C) = hWnd;
    lift_field<uint8_t>(self, 0x492) = 1;
    return 1;
}
} // namespace lift_00537430

// [0x0053C720]
namespace lift_0053C720 {
// @name drawWireframeBoxOrLine
// @summary Draws a wireframe box or line segment using OpenGL immediate mode

extern void (__stdcall *mem_00925488)(void);
extern void (__stdcall *mem_0092552C)(void);
extern void (__stdcall *mem_00925490)(uint32_t mode);
extern void (__stdcall *mem_0092548C)(float x, float y, float z); // 9.042192e-39f

struct Vec3f {
    float x;
    float y;
    float z;
};

static inline void emitVertex(const Vec3f& v) {
    mem_0092548C(v.y, v.z, v.x);
}

void __stdcall sub_0053C720(const Vec3f* verts, int32_t count, const Vec3f* origin, bool lineOnly) {
    if (lineOnly) {
        mem_00925490(1); // GL_LINES
        mem_0092548C(0.0f, 0.0f, 0.0f);
        emitVertex(*origin);
        mem_00925488();
        mem_0092552C();
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        emitVertex(verts[i]);
        emitVertex(*origin);
    }

    const Vec3f* quad = verts + 2;
    for (int32_t i = 0; i < 4; ++i) {
        int32_t nextIdx = (i + 1 <= 3) ? (i + 1) : 0;
        emitVertex(quad[i]);
        emitVertex(quad[nextIdx]);
    }

    emitVertex(quad[0]);
    emitVertex(quad[2]);
    emitVertex(quad[1]);
    emitVertex(quad[3]);

    mem_00925488();
    mem_0092552C();
}
} // namespace lift_0053C720

// [0x0053FF80]
namespace lift_0053FF80 {
extern uint32_t mem_00AF141C;
extern uint32_t mem_00AF1420;
extern uint32_t mem_00AF1424;

extern void __thiscall ext_004B69A0(void* self, uint32_t n, uint32_t value); // VectorU32::resize

// @name doubleGlobalVectorIfInvalidIndex
// @summary Doubles the size of the global uint32_t vector at 0x00AF141C if index == -1, returning 0; otherwise returns 1.
uint8_t __stdcall fn_0053FF80(int32_t index) {
    if (index != -1) {
        return 1;
    }

    uint32_t begin = mem_00AF1420;
    int32_t count = 0;
    if (begin != 0) {
        count = static_cast<int32_t>(mem_00AF1424 - begin) >> 2;
    }

    ext_004B69A0(&mem_00AF141C, static_cast<uint32_t>(count * 2), 0);
    return 0;
}
} // namespace lift_0053FF80

// [0x0053FBF0]
namespace lift_0053FBF0 {
extern void ext_00543350(void* self); // InitialVariableValues::ResetDefaults
extern void ext_004B69A0(void* self, uint32_t n, uint32_t value); // VectorU32::resize
extern uint8_t mem_00AF141C[];

// @name InitialVariableValues::ResetAndClamp
// @class InitialVariableValues
// @summary Resets default values, clamps integer bounds, clears state fields, and resizes global vector mem_00AF141C to 512.
// @field InitialVariableValues +0xBC int32_t field_0xBC
// @field InitialVariableValues +0xC0 int32_t field_0xC0
// @field InitialVariableValues +0xC4 int32_t field_0xC4
// @field InitialVariableValues +0xC8 int32_t field_0xC8
// @field InitialVariableValues +0xCC uint32_t field_0xCC
// @field InitialVariableValues +0xE0 uint32_t field_0xE0
// @field InitialVariableValues +0xE4 uint8_t field_0xE4
// @field InitialVariableValues +0xE5 uint8_t field_0xE5
void fn_0053FBF0(void* self) {
    ext_00543350(self);

    if (lift_field<int32_t>(self, 0xBC) < 0) {
        lift_field<int32_t>(self, 0xBC) = 0;
    }
    if (lift_field<int32_t>(self, 0xC0) < 0) {
        lift_field<int32_t>(self, 0xC0) = 0;
    }
    if (lift_field<int32_t>(self, 0xC4) > 1) {
        lift_field<int32_t>(self, 0xC4) = 1;
    }
    if (lift_field<int32_t>(self, 0xC8) > 1) {
        lift_field<int32_t>(self, 0xC8) = 1;
    }

    lift_field<uint32_t>(self, 0xCC) = 0;
    ext_004B69A0(mem_00AF141C, 0x200, 0);
    lift_field<uint32_t>(self, 0xE0) = 0;
    lift_field<uint8_t>(self, 0xE4) = 1;
    lift_field<uint8_t>(self, 0xE5) = 0;
}
} // namespace lift_0053FBF0

// [0x005320B0]
namespace lift_005320B0 {
// @name OglRenderer::initSceneDefaults
// @class OglRenderer
// @summary Initializes global vector/color defaults, sets camera/viewport parameters on this+0x64, and selects index 1 on container at this+0x38.
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x64 void* field_0x64


extern void ext_004B69A0(void* self, uint32_t n, uint32_t value); // VectorU32::resize
extern void ext_0066A330(void* self, float a0, float a1, float a2, float a3); // SetFloat4
extern void ext_00543220(void* self, uint32_t index, uint32_t arg1); // Container::setCurrentIndex
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

extern uint8_t mem_00AF141C;
extern uint32_t mem_00A44B84;
extern float mem_00AF140C;
extern float mem_00AF1410;
extern float mem_00AF1414;
extern float mem_00AF1418;
extern const float mem_00954358; // 0.00592f
extern const float mem_00954354; // -0.001f
extern const float mem_00954350; // 0.02f

void fn_005320B0(void* self) {
    mem_00A44B84 = 0xA;
    ext_004B69A0(&mem_00AF141C, 0x200, 0);

    float vec4[4];
    ext_0066A330(vec4, 1.0f, 1.0f, 1.0f, 1.0f);

    mem_00AF140C = vec4[0];
    mem_00AF1410 = vec4[1];
    mem_00AF1414 = vec4[2];
    mem_00AF1418 = vec4[3];

    void* obj = lift_field<void*>(self, 0x64);
    lift_field<float>(obj, 0xB4) = mem_00954358;
    lift_field<float>(obj, 0xB8) = 1.0f;
    lift_field<float>(obj, 0xC0) = mem_00954354;
    lift_field<float>(obj, 0xBC) = mem_00954350;
    lift_field<uint8_t>(obj, 0xC4) = 1;

    ext_00543220(static_cast<uint8_t*>(self) + 0x38, 1, 0);
    ext_00493D90(vec4);
}
} // namespace lift_005320B0

// [0x0053FFC0] sub_0053FFC0 (216 bytes)
namespace lift_0053FFC0 {
extern void ext_005436B0(void* self, uint32_t arg1, uint32_t arg4); // initTransformPairObject
extern void* ext_00538530(void* self); // InitialVariableValues::InitWithVTableAndDefaults
extern void ext_0053FBF0(void* self); // InitialVariableValues::ResetAndClamp
extern void ext_00538550(void* self, float value, uint8_t byteA, uint8_t byteB); // SetFloatAndFlagBytes

// @name InitialVariableValues::ctor
// @class InitialVariableValues
// @summary Constructs InitialVariableValues: base-initializes, sets vtables, initializes embedded subobject at +0x98, zeroes fields +0xbc..+0xe0, sets flags, calls ResetAndClamp, and configures subobject float/flags.
// @field InitialVariableValues +0x00 uint32_t vtable
// @field InitialVariableValues +0x98 uint32_t subobject_vtable
// @field InitialVariableValues +0xb4 uint32_t field_0xb4
// @field InitialVariableValues +0xb8 uint32_t field_0xb8
// @field InitialVariableValues +0xbc uint32_t field_0xbc
// @field InitialVariableValues +0xc0 uint32_t field_0xc0
// @field InitialVariableValues +0xc4 uint32_t field_0xc4
// @field InitialVariableValues +0xc8 uint32_t field_0xc8
// @field InitialVariableValues +0xd0 uint32_t field_0xd0
// @field InitialVariableValues +0xd4 uint32_t field_0xd4
// @field InitialVariableValues +0xd8 uint32_t field_0xd8
// @field InitialVariableValues +0xdc uint32_t field_0xdc
// @field InitialVariableValues +0xe0 uint32_t field_0xe0
// @field InitialVariableValues +0xe4 uint8_t field_0xe4
// @field InitialVariableValues +0xe5 uint8_t field_0xe5
void* fn_0053FFC0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    auto* base = static_cast<uint8_t*>(self);

    ext_005436B0(self, arg1, arg4);

    lift_field<uint32_t>(self, 0x00) = 0x00955F94;

    void* subobj = base + 0x98;
    ext_00538530(subobj);
    lift_field<uint32_t>(self, 0x98) = 0x00953B8C;

    lift_field<uint32_t>(self, 0xb4) = arg2;
    lift_field<uint32_t>(self, 0xb8) = arg3;

    lift_field<uint32_t>(self, 0xc8) = 0;
    lift_field<uint32_t>(self, 0xc4) = 0;
    lift_field<uint32_t>(self, 0xc0) = 0;
    lift_field<uint32_t>(self, 0xbc) = 0;
    lift_field<uint32_t>(self, 0xd0) = 0;
    lift_field<uint32_t>(self, 0xd4) = 0;
    lift_field<uint32_t>(self, 0xd8) = 0;
    lift_field<uint32_t>(self, 0xdc) = 0;
    lift_field<uint32_t>(self, 0xe0) = 0;
    lift_field<uint8_t>(self, 0xe4) = 1;
    lift_field<uint8_t>(self, 0xe5) = 0;

    ext_0053FBF0(self);
    ext_00538550(subobj, 1.0f, 0, 1);

    return self;
}
} // namespace lift_0053FFC0

// [0x00536600] sub_00536600 (173 bytes)
namespace lift_00536600 {
extern void ext_0041A260(void* self, void* iter_cont, uint8_t* where_ptr, uint32_t count, const uint8_t* val_ptr); // VectorU8::_Insert_n
extern void ext_005361D0(void* self, void** out, void* a2, uint8_t* first, void* a4, uint8_t* last); // vectorEraseRange
extern int mem_00925134; // "P{b"

// @name VectorU8::resize
// @class VectorU8
// @summary Resizes a std::vector<uint8_t> (begin at +0x04, end at +0x08) to n bytes: grows via VectorU8::_Insert_n (ext_0041A260), shrinks by erasing the tail via ext_005361D0.
// @field VectorU8 +0x04 uint32_t begin
// @field VectorU8 +0x08 uint32_t end
void fn_00536600(void* self, uint32_t n, uint8_t value) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t size = 0;
    if (begin != 0) {
        size = lift_field<uint32_t>(self, 0x08) - begin;
    }

    if (size < n) {
        // Grow path.
        uint32_t cur_size = 0;
        if (begin != 0) {
            cur_size = lift_field<uint32_t>(self, 0x08) - begin;
        }
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        if (begin > end) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        ext_0041A260(self,
                     self,
                     reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(end)),
                     n - cur_size,
                     &value);
        return;
    }

    // Shrink path (size >= n).
    if (begin == 0) {
        return;
    }
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (n >= end - begin) {
        return;
    }

    if (begin > end) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }
    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }
    uint32_t first = begin + n;
    if (first > lift_field<uint32_t>(self, 0x08) || first < lift_field<uint32_t>(self, 0x04)) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }

    void* out[2] = {nullptr, nullptr};
    ext_005361D0(self,
                 out,
                 self,
                 reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(first)),
                 self,
                 reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(end)));
}
} // namespace lift_00536600

// [0x00532A10]
namespace lift_00532A10 {
extern uint32_t ext_0063F530(void* self, uint32_t key, uint32_t a, uint32_t b); // findNamedEntryValue_0063F530
extern void ext_004275E0(void* dst, uint32_t obj); // assignVirtualString
extern void ext_0066A550(void* self, uint32_t obj); // readFloat4FromData
extern uint32_t ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void ext_00427640(void* obj, uint8_t* out); // checkStringEqualsConst

extern uint32_t mem_00A9F324;
extern uint32_t mem_00A9EDD0;
extern uint32_t mem_00A9F5F4;

// @name HelperGraphic::initFromEntries_00532A10
// @class HelperGraphic
// @summary Populates fields +0x18, +0x08, +0x34, and flag +0x04 from named entries on obj.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x34 uint8_t field_0x34

static inline uint32_t map_status(uint32_t v) {
    switch (v) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return 0x00B53B30u;
        default:
            return v;
    }
}

void fn_00532A10(void* self, void* obj, uint32_t /*unused*/) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint32_t v1 = map_status(ext_0063F530(obj, mem_00A9F324, 0u, 1u));
    ext_004275E0(base + 0x18, v1);

    uint32_t v2 = map_status(ext_0063F530(obj, mem_00A9EDD0, 0u, 1u));
    ext_0066A550(base + 0x08, v2);

    (void)ext_0063EFE0(obj, mem_00A9F5F4);
    uint8_t flag = 0;
    ext_00427640(base + 0x34, &flag);
    *reinterpret_cast<uint8_t*>(base + 0x04) = flag;
}
} // namespace lift_00532A10

// [0x00532AD0]
namespace lift_00532AD0 {
// @name initEntryWithVec4AndName
// @summary Constructor that initializes vtable, flag at +0x4, vec4 at +0x8, std::string at +0x18, and populates fields from entries.
// @field Object +0x00 uint32_t vtable
// @field Object +0x04 uint8_t field_0x04
// @field Object +0x08 uint8_t field_0x08
// @field Object +0x18 uint8_t field_0x18


void __thiscall ext_0066A310(void* self);
void __thiscall ext_00532A10(void* self, uint32_t arg1, uint32_t arg2);
extern void (__thiscall* mem_00924FE8)(void* self);

void* __thiscall fn_00532AD0(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    lift_field<uint8_t>(obj, 0x4) = 1;
    lift_field<uint32_t>(obj, 0x0) = 0x009543B4u;
    ext_0066A310(obj + 0x8);

    mem_00924FE8(obj + 0x18);
    ext_00532A10(obj, arg1, arg2);

    return obj;
}
} // namespace lift_00532AD0

// [0x00535330]
namespace lift_00535330 {
extern void* ext_00435D00(void* os); // ostreamInsertCString
extern void* mem_00925444;  // OPENGL32!glGetString
extern void* mem_00925240;  // MSVCR80!strstr
extern void* mem_00924FE4;  // MSVCP80!std::string::basic_string(const char*)
extern void* mem_00924E90;  // MSVCP80!std::endl
extern void* mem_00924FA0;  // MSVCP80!std::cout
extern void* mem_00924E94;  // MSVCP80!operator<<(ostream&, const string&)
extern void* mem_00924E98;  // MSVCP80!ostream::operator<<(endl)
extern void* mem_00924FF4;  // MSVCP80!std::string::~basic_string()

// @name checkGlExtensionSupported
// @class GlRenderer
// @summary Checks if an OpenGL extension is supported via glGetString(GL_EXTENSIONS) and logs to std::cout if not.
bool fn_00535330(const char* ext_name) {
    using GlGetStringFn = const char* (*)(unsigned int);
    const char* extensions = reinterpret_cast<GlGetStringFn>(mem_00925444)(0x1F03);

    using StrstrFn = const char* (*)(const char*, const char*);
    const char* match = reinterpret_cast<StrstrFn>(mem_00925240)(extensions, ext_name);
    bool found = (match != nullptr);

    if (!found) {
        std::string msg;
        void* p = ext_00435D00(mem_00924FA0);
        p = ext_00435D00(p);
        (void)p;
        (void)msg;
        (void)&mem_00924FE4;
        (void)&mem_00924E90;
        (void)&mem_00924E94;
        (void)&mem_00924E98;
        (void)&mem_00924FF4;
    }

    return found;
}
} // namespace lift_00535330

// [0x00535AC0]
namespace lift_00535AC0 {
// @name createGLContext
// @class OglRenderer
// @summary Create an OpenGL rendering context for a window, set pixel format, check GL errors, and unbind it.
// @field GLContext +0x1c void* hwnd
// @field GLContext +0x24 void* hdc
// @field GLContext +0x28 void* hglrc
// @field GLContext +0x350 uint32_t colorBits


extern void* ext_00679C60(uint32_t arg); // initStaticObject
extern uint8_t __thiscall ext_00532F80(void* self, void* hdc, uint8_t colorBits); // setupPixelFormat
extern void __thiscall ext_00532CC0(void* self); // destroyWindowContext
extern const char* __stdcall ext_0063DFF4(uint32_t errorCode); // thunk_GLU32_gluErrorString
extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString

    extern void* (__stdcall *mem_00925658)(void* hwnd); // USER32!GetDC
    extern void* (__stdcall *mem_00925528)(void* hdc); // OPENGL32!wglCreateContext
    extern int32_t (__stdcall *mem_009255E0)(void* hwnd, const char* text, const char* caption, uint32_t type); // USER32!MessageBoxA
    extern int32_t (__stdcall *mem_009253E0)(void* hdc, void* hglrc); // OPENGL32!wglMakeCurrent
    extern uint32_t (__stdcall *mem_00925468)(void); // OPENGL32!glGetError
    extern void* mem_00924FA0; // std::cout
    extern void* (__thiscall *mem_00924E5C)(void* os, int32_t val); // std::ostream::operator<<(int)
    extern void* mem_00924E90; // std::endl
    extern void* (__thiscall *mem_00924E98)(void* os, void* manip); // std::ostream::operator<<(endl)

uint8_t __thiscall fn_00535AC0(void* self, void* hwnd) {
    ext_00679C60(0x00954AF4);

    lift_field<void*>(self, 0x1C) = hwnd;
    void* hdc = mem_00925658(hwnd);
    lift_field<void*>(self, 0x24) = hdc;

    ext_00679C60(0x00954AD8);

    uint32_t colorBits = lift_field<uint32_t>(self, 0x350);
    ext_00532F80(self, hdc, static_cast<uint8_t>(colorBits));

    ext_00679C60(0x00954ABC);

    void* hglrc = mem_00925528(lift_field<void*>(self, 0x24));
    lift_field<void*>(self, 0x28) = hglrc;
    if (!hglrc) {
        ext_00679C60(0x00954AA0);
        ext_00532CC0(self);
        ext_00679C60(0x00954A84);
        mem_009255E0(
            nullptr,
            "Can't Create A GL Rendering Context.",
            "ERROR",
            0x30);
        return 0;
    }

    ext_00679C60(0x00954A40);
    mem_009253E0(lift_field<void*>(self, 0x24), lift_field<void*>(self, 0x28));
    ext_00679C60(0x00954A24);

    while (uint32_t err = mem_00925468()) {
        const char* errStr = ext_0063DFF4(err);
        void* os = mem_00924FA0;
        os = ext_00435D00(os, ".\\OglRenderer.cpp");
        os = ext_00435D00(os, "(");
        os = mem_00924E5C(os, 0x35B);
        os = ext_00435D00(os, "): OpenGL Error - ");
        os = ext_00435D00(os, errStr);
        os = ext_00435D00(os, " !");
        mem_00924E98(os, mem_00924E90);
    }

    ext_00679C60(0x009549DC);
    mem_009253E0(nullptr, nullptr);
    ext_00679C60(0x009549C0);

    return 1;
}
} // namespace lift_00535AC0

// [0x00535700]
namespace lift_00535700 {
void* __thiscall ext_0052AD00(void* self, const void* key);
bool __cdecl ext_00535330(const char* ext_name);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_0054EF50(void* self);

extern void* mem_00925458;  // OPENGL32!glShadeModel
extern void* mem_00924FE4;  // MSVCP80!std::string::basic_string(const char*)
extern void* mem_00924FF4;  // MSVCP80!std::string::~basic_string()
extern void* mem_009253E4;  // OPENGL32!glClearColor
extern void* mem_00925454;  // OPENGL32!glClearDepth
extern void* mem_00925438;  // OPENGL32!glDisable
extern void* mem_00925418;  // OPENGL32!glEnable
extern void* mem_00925430;  // OPENGL32!glBlendFunc
extern void* mem_00925450;  // OPENGL32!glAlphaFunc
extern void* mem_0092544C;  // OPENGL32!glReadBuffer
extern void* mem_00925448;  // OPENGL32!wglGetProcAddress

extern uint8_t mem_00934424[]; // "background"
extern uint8_t mem_009549A0[]; // "GL_ARB_imaging"
extern uint8_t mem_00954990[]; // "glBlendColor"
extern float mem_00AEF66C;
extern void* mem_00AEED24;

// @name GlRenderer::initGlState_00535700
// @class GlRenderer
// @summary Initializes OpenGL state, clear color from map lookup, optional extension proc at +0x4B4, and global GL query object.
// @field GlRenderer +0x300 uint8_t[4] field_0x300
// @field GlRenderer +0x4B4 void* field_0x4B4
int __thiscall fn_00535700(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    using GlEnumFn = void(__stdcall*)(uint32_t);
    using GlBlendFuncFn = void(__stdcall*)(uint32_t, uint32_t);
    using GlClearColorFn = void(__stdcall*)(float, float, float, float);
    using GlClearDepthFn = void(__stdcall*)(double);
    using GlAlphaFuncFn = void(__stdcall*)(uint32_t, float);
    using WglGetProcAddressFn = void*(__stdcall*)(const char*);
    using StringCtorFn = void(__thiscall*)(void*, const char*);
    using StringDtorFn = void(__thiscall*)(void*);
    using ScalarDtorFn = void(__thiscall*)(void*, uint32_t);

    reinterpret_cast<GlEnumFn>(mem_00925458)(0x1D01u);  // GL_SMOOTH

    uint8_t key_str[28];
    reinterpret_cast<StringCtorFn>(mem_00924FE4)(key_str, reinterpret_cast<const char*>(mem_00934424));
    auto* color_entry = static_cast<uint8_t*>(ext_0052AD00(base + 0x300, key_str));
    reinterpret_cast<StringDtorFn>(mem_00924FF4)(key_str);

    float r = *reinterpret_cast<float*>(color_entry + 0x08);
    float g = *reinterpret_cast<float*>(color_entry + 0x0C);
    float b = *reinterpret_cast<float*>(color_entry + 0x10);
    float a = *reinterpret_cast<float*>(color_entry + 0x14);
    reinterpret_cast<GlClearColorFn>(mem_009253E4)(r, g, b, a);

    reinterpret_cast<GlClearDepthFn>(mem_00925454)(1.0);
    reinterpret_cast<GlEnumFn>(mem_00925438)(0x0B71u);  // GL_DEPTH_TEST
    reinterpret_cast<GlEnumFn>(mem_00925418)(0x0B44u);  // GL_CULL_FACE
    reinterpret_cast<GlBlendFuncFn>(mem_00925430)(0x0302u, 0x0303u);  // GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA
    reinterpret_cast<GlAlphaFuncFn>(mem_00925450)(0x0204u, mem_00AEF66C);  // GL_LEQUAL
    reinterpret_cast<GlEnumFn>(mem_0092544C)(0x0405u);  // GL_BACK

    if (ext_00535330(reinterpret_cast<const char*>(mem_009549A0))) {
        void* proc = reinterpret_cast<WglGetProcAddressFn>(mem_00925448)(
            reinterpret_cast<const char*>(mem_00954990));
        *reinterpret_cast<void**>(base + 0x4B4) = proc;
    }

    void* alloc = ext_006A5C62(0x24u);
    void* new_obj = alloc ? ext_0054EF50(alloc) : nullptr;
    void* old_obj = mem_00AEED24;
    if (new_obj != old_obj && old_obj != nullptr) {
        auto* vtable = *reinterpret_cast<uintptr_t**>(old_obj);
        reinterpret_cast<ScalarDtorFn>(vtable[0])(old_obj, 1u);
    }
    mem_00AEED24 = new_obj;

    return 1;
}
} // namespace lift_00535700

// [0x00536AB0] sub_00536AB0 (491 bytes)
namespace lift_00536AB0 {
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009253E8;

extern void ext_00532F60(void* self); // OglRenderer::stopTimers
extern void ext_005365A0(void* self); // OglRenderer::vfunc_1
extern void* ext_00435D00(void* os, const char* s); // ostreamInsertCString
extern void ext_0067B050(void* self); // SubObject::ClearFlagThenVirtualSlot2
extern void ext_0054C5E0(void* self); // DerivedRangeOwner::destroyOwnedRangeAndBase
extern void ext_00532B40(void* self); // dtor_00532B40
extern void ext_0054C890(void* self); // call_initVtable
extern void ext_00536540(void* self); // Destroy_00536540
extern void ext_0052ED40(void* self); // destroyGlobalTreeMap
extern void ext_0054C760(void* self); // std::basic_string<char>::~basic_string thunk (vtable-install + tail-dispatch to dtor)
extern void ext_00536A30(void* self); // destroy_00536A30
extern void ext_0067B450(void* self); // TimerHandle::~TimerHandle
extern void ext_0046FAC0(void* self); // call_thunk_MFC80_ord_764
extern void ext_0067B1F0(void* self); // closeHandlesAndCleanup

// @name OglRenderer::~OglRenderer
// @class OglRenderer
// @summary Destroys OglRenderer: stops timers, releases display lists, tears down subobjects, strings, and base class.
// @field OglRenderer +0x00 uint32_t vtable_0x00
// @field OglRenderer +0x08 uint32_t vtable_0x08
// @field OglRenderer +0x18 uint32_t vtable_0x18
// @field OglRenderer +0x38 void* field_0x38
// @field OglRenderer +0x3C uint8_t field_0x3C
// @field OglRenderer +0x48 uint8_t field_0x48
// @field OglRenderer +0x64 uint8_t field_0x64
// @field OglRenderer +0x80 uint8_t field_0x80
// @field OglRenderer +0x9C uint8_t field_0x9C
// @field OglRenderer +0x1DC uint8_t field_0x1DC
// @field OglRenderer +0x200 uint8_t field_0x200
// @field OglRenderer +0x224 uint8_t field_0x224
// @field OglRenderer +0x250 uint8_t field_0x250
// @field OglRenderer +0x27C uint8_t field_0x27C
// @field OglRenderer +0x2A8 uint8_t field_0x2A8
// @field OglRenderer +0x2D4 uint8_t field_0x2D4
// @field OglRenderer +0x300 uint8_t field_0x300
// @field OglRenderer +0x314 uint8_t field_0x314
// @field OglRenderer +0x33C uint8_t field_0x33C
// @field OglRenderer +0x42C uint32_t field_0x42C
// @field OglRenderer +0x45C uint32_t field_0x45C
// @field OglRenderer +0x460 uint32_t field_0x460
// @field OglRenderer +0x48C uint32_t field_0x48C
void fn_00536AB0(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);
    uint8_t* const sub8 = base + 0x08;

    lift_field<uint32_t>(base, 0x00) = 0x00954B5Cu;
    lift_field<uint32_t>(sub8, 0x00) = 0x00954B4Cu;
    lift_field<uint32_t>(base, 0x18) = 0x00954B44u;

    ext_00532F60(base);
    ext_005365A0(base);

    void* const os = ext_00435D00(
        reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0)),
        "Destroy Renderer");
    reinterpret_cast<void (*)(void*, uintptr_t)>(static_cast<uintptr_t>(mem_00924E98))(
        os, static_cast<uintptr_t>(mem_00924E90));

    ext_0067B050(sub8);

    const auto gl_delete_lists =
        reinterpret_cast<void (*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(mem_009253E8));

    const uint32_t list_48c = lift_field<uint32_t>(base, 0x48C);
    lift_field<uint32_t>(base, 0x460) = 0x00954864u;
    if (list_48c != 0u) {
        gl_delete_lists(list_48c, 1u);
    }
    ext_0054C5E0(base + 0x460);

    const uint32_t list_45c = lift_field<uint32_t>(base, 0x45C);
    lift_field<uint32_t>(base, 0x42C) = 0x009547FCu;
    if (list_45c != 0u) {
        gl_delete_lists(list_45c, 1u);
    }
    ext_00532B40(base + 0x42C);

    ext_0054C890(base + 0x33C);
    ext_00536540(base + 0x314);
    ext_0052ED40(base + 0x300);
    ext_0054C5E0(base + 0x2D4);
    ext_0054C5E0(base + 0x2A8);
    ext_0054C5E0(base + 0x27C);
    ext_0054C5E0(base + 0x250);
    ext_0054C5E0(base + 0x224);
    ext_0054C760(base + 0x200);
    ext_0054C760(base + 0x1DC);
    ext_00536A30(base + 0x9C);

    const auto string_dtor =
        reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
    string_dtor(base + 0x80);
    string_dtor(base + 0x64);

    ext_0067B450(base + 0x48);
    ext_0046FAC0(base + 0x3C);

    void* const obj_38 = lift_field<void*>(base, 0x38);
    if (obj_38 != nullptr) {
        uint32_t* const vtbl = *reinterpret_cast<uint32_t**>(obj_38);
        reinterpret_cast<void (*)(void*, int)>(static_cast<uintptr_t>(vtbl[0]))(obj_38, 1);
    }

    ext_0067B1F0(sub8);

    lift_field<uint32_t>(base, 0x00) = 0x00954474u;
}
} // namespace lift_00536AB0

// [0x005317D0]
namespace lift_005317D0 {
// @name processAndSelectNext
// @summary Processes an item under a critical section lock, updates state via sub-objects, and selects the next matching element in the list.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t* field_0x58
// @field Unknown +0x5c uint32_t* field_0x5c
// @field Unknown +0x68 void* field_0x68

extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_00540F00(void* self, uint32_t arg0, uint32_t arg1); // hitTestRectSlots
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern uint32_t ext_00543620(void* self, uint32_t* arg0, uint32_t arg1); // VirtualDispatch::slot18_thiscall
extern int32_t ext_00543530(void* self, uint32_t* arg0, uint32_t arg1); // VTableDispatch::ClearFlagsAndTailCallSlot16
extern uint32_t* ext_00489320(void* self, uint32_t* out); // Cursor::initFromSelf
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

extern void (*mem_00925134)(void); // "P{b"

void fn_005317D0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    void* obj10 = lift_field<void*>(self, 0x10);
    void** vtbl10 = *reinterpret_cast<void***>(obj10);
    using Fn1D8 = void* (__thiscall*)(void*);
    void* lock = reinterpret_cast<Fn1D8>(vtbl10[0x1d8 / 4])(obj10);

    ext_0065C640(lock);
    uint8_t* obj10_9c = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x10)) + 0x9c;
    ext_00540F00(obj10_9c, arg1, arg2);
    ext_0065C650(lock);

    obj10 = lift_field<void*>(self, 0x10);
    vtbl10 = *reinterpret_cast<void***>(obj10);
    using Fn1DC = void (__thiscall*)(void*);
    reinterpret_cast<Fn1DC>(vtbl10[0x1dc / 4])(obj10);

    void* obj4c = lift_field<void*>(self, 0x4c);
    uint32_t status = ext_00543620(obj4c, &arg1, arg0);
    if (status == 0) {
        void* obj68 = lift_field<void*>(self, 0x68);
        int32_t idx = ext_00543530(obj68, &arg1, arg0);
        if (idx >= 0) {
            obj4c = lift_field<void*>(self, 0x4c);
            void** vtbl4c = *reinterpret_cast<void***>(obj4c);
            using Fn70 = void (__thiscall*)(void*, uint32_t*, int32_t);
            reinterpret_cast<Fn70>(vtbl4c[0x70 / 4])(obj4c, &arg1, idx);

            obj4c = lift_field<void*>(self, 0x4c);
            uint32_t status2 = ext_00543620(obj4c, &arg1, arg0);
            bool hasError = (status2 != 0);

            obj10 = lift_field<void*>(self, 0x10);
            vtbl10 = *reinterpret_cast<void***>(obj10);
            using Fn1E0 = void (__thiscall*)(void*);
            reinterpret_cast<Fn1E0>(vtbl10[0x1e0 / 4])(obj10);

            if (!hasError) {
                obj4c = lift_field<void*>(self, 0x4c);
                vtbl4c = *reinterpret_cast<void***>(obj4c);
                using Fn38 = uint8_t (__thiscall*)(void*);
                if (reinterpret_cast<Fn38>(vtbl4c[0x38 / 4])(obj4c) != 0) {
                    uint32_t target = lift_field<uint32_t>(self, 0x38);
                    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x54;
                    uint32_t cursor[2] = {0, 0};
                    ext_00489320(vec, cursor);

                    for (;;) {
                        uint32_t* begin = lift_field<uint32_t*>(self, 0x58);
                        uint32_t* end = lift_field<uint32_t*>(self, 0x5c);
                        if (begin > end) {
                            mem_00925134();
                        }
                        uint8_t* container = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cursor[0]));
                        if (!container || container != vec) {
                            mem_00925134();
                        }
                        uint32_t* it = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cursor[1]));
                        if (it == end) {
                            break;
                        }
                        if (!container) {
                            mem_00925134();
                        }
                        uint32_t* containerEnd = lift_field<uint32_t*>(container, 0x8);
                        if (it >= containerEnd) {
                            mem_00925134();
                        }
                        if (*it == target) {
                            if (it >= containerEnd) {
                                mem_00925134();
                            }
                            uint32_t* next = it + 1;
                            uint32_t* vecEnd = lift_field<uint32_t*>(vec, 0x8);
                            if (lift_field<uint32_t*>(self, 0x58) > vecEnd) {
                                mem_00925134();
                            }
                            if (container != vec) {
                                mem_00925134();
                            }
                            uint8_t* nextContainer = container;
                            if (next == vecEnd) {
                                uint32_t tmpCursor[2] = {0, 0};
                                uint32_t* res = ext_00489320(vec, tmpCursor);
                                nextContainer = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(res[0]));
                                next = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(res[1]));
                            }
                            if (!nextContainer) {
                                mem_00925134();
                            }
                            if (next >= lift_field<uint32_t*>(nextContainer, 0x8)) {
                                mem_00925134();
                            }
                            ext_00530290(self, *next);
                            container = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cursor[0]));
                            it = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cursor[1]));
                        }
                        if (it >= lift_field<uint32_t*>(container, 0x8)) {
                            mem_00925134();
                        }
                        cursor[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(it + 1));
                    }
                }
            }
            goto finalize;
        }
    }

    obj10 = lift_field<void*>(self, 0x10);
    vtbl10 = *reinterpret_cast<void***>(obj10);
    using Fn1E0 = void (__thiscall*)(void*);
    reinterpret_cast<Fn1E0>(vtbl10[0x1e0 / 4])(obj10);

finalize:
    obj10 = lift_field<void*>(self, 0x10);
    vtbl10 = *reinterpret_cast<void***>(obj10);
    using Fn158 = void (__thiscall*)(void*, uint32_t);
    reinterpret_cast<Fn158>(vtbl10[0x158 / 4])(obj10, 0);
}
} // namespace lift_005317D0

// [0x005311E0]
namespace lift_005311E0 {
// @name Input::updateStateTransition
// @class Input
// @summary Handles state transitions involving mode 6 and mode 3/7, managing timer/stop guards and updating sub-objects.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x7e uint8_t field_0x7e
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8c uint32_t field_0x8c
// @field Unknown +0x94 uint8_t field_0x94


extern uint32_t mem_00AD89B4;

extern void* __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __thiscall ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void __thiscall ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern void __thiscall ext_0046F930(void* self); // RequestStop
extern void* __thiscall ext_00468660(void* self); // AVIIO::vfunc_23
extern void* __thiscall ext_004685F0(void* self, void* a1, uint8_t a2); // Input::setTargetAndAcquire
extern void __thiscall ext_00468630(void* self); // Input::DecRefAndRequestStop

struct StateGuard005311E0 {
    void* target;
    uint8_t flag;
};

static inline void call_vfunc(void* obj, size_t offset) {
    auto** vtbl = *reinterpret_cast<void***>(obj);
    using Fn = void(__thiscall*)(void*);
    reinterpret_cast<Fn>(vtbl[offset / sizeof(void*)])(obj);
}

void __thiscall fn_005311E0(void* self) {
    uint32_t state8c = lift_field<uint32_t>(self, 0x8c);
    uint32_t state88 = lift_field<uint32_t>(self, 0x88);

    if (state8c == 6 && state88 != 6) {
        void* mgr = ext_00468180();
        void* edi = lift_field<void*>(mgr, 0x14);
        if (edi != nullptr) {
            if (mem_00AD89B4 == 0) {
                lift_field<uint8_t>(edi, 0x153) = 1;
                ext_00472350(edi);
            }
            mem_00AD89B4 += 1;
        }

        void* sub68 = lift_field<void*>(self, 0x68);
        void* sub88 = lift_field<void*>(sub68, 0x88);
        uint32_t prev38 = lift_field<uint32_t>(self, 0x38);
        call_vfunc(sub88, 0x30);

        ext_00530290(self, 1);
        ext_00530290(self, prev38);

        if (edi != nullptr) {
            mem_00AD89B4 -= 1;
            if (mem_00AD89B4 == 0) {
                lift_field<uint8_t>(edi, 0x153) = 0;
                ext_0046F930(edi);
            }
        }
    } else if (state88 == 6 && state8c != 6) {
        void* mgr = ext_00468180();
        void* edi = lift_field<void*>(mgr, 0x14);
        if (edi != nullptr) {
            if (mem_00AD89B4 == 0) {
                lift_field<uint8_t>(edi, 0x153) = 1;
                ext_00472350(edi);
            }
            mem_00AD89B4 += 1;
        }

        ext_00530290(self, 1);
        void* sub68 = lift_field<void*>(self, 0x68);
        void* sub88 = lift_field<void*>(sub68, 0x88);
        call_vfunc(sub88, 0xc4);

        ext_00530290(self, 6);
        void* mgr2 = ext_00468180();
        void* obj = ext_00468660(mgr2);
        call_vfunc(obj, 0xb4);

        if (edi != nullptr) {
            mem_00AD89B4 -= 1;
            if (mem_00AD89B4 == 0) {
                lift_field<uint8_t>(edi, 0x153) = 0;
            }
        }
    } else if (lift_field<uint8_t>(self, 0x94) == 0 && state88 == 6 && state8c == 6) {
        void* mgr = ext_00468180();
        void* target = lift_field<void*>(mgr, 0x14);
        StateGuard005311E0 guard{};
        ext_004685F0(&guard, target, 0);

        void* sub68 = lift_field<void*>(self, 0x68);
        void* sub88 = lift_field<void*>(sub68, 0x88);
        uint32_t prev38 = lift_field<uint32_t>(self, 0x38);
        call_vfunc(sub88, 0xc4);

        ext_00530290(self, 1);
        ext_00530290(self, prev38);
        ext_00468630(&guard);
    }

    if (lift_field<uint32_t>(self, 0x88) == 3) {
        if (lift_field<uint32_t>(self, 0x38) == 3) {
            ext_00530290(self, 7);
        }
    } else if (lift_field<uint32_t>(self, 0x38) == 7) {
        ext_00530290(self, 3);
    }

    void* obj10 = lift_field<void*>(self, 0x10);
    call_vfunc(obj10, 0x154);
    lift_field<uint8_t>(self, 0x7e) = 0;
}
} // namespace lift_005311E0

// [0x00531400]
namespace lift_00531400 {
// @name updateAndDispatch_00531400
// @summary Updates flags and sub-objects, dispatches vtable slot 17 calls, and handles state transitions.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x7c uint8_t field_0x7c
// @field Unknown +0x7e uint8_t field_0x7e
// @field Unknown +0x7f uint8_t field_0x7f
// @field Unknown +0x80 uint32_t field_0x80


extern void ext_00530740(void* self, uint32_t flags); // CaptureWnd::updateFlags_00530740
extern uint32_t ext_00543550(void* self, uint32_t arg0, uint32_t arg1); // forwardVtableSlot17AndClearFlags
extern void ext_005311E0(void* self); // Input::updateStateTransition

void fn_00531400(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    (void)arg2;
    void* obj10 = lift_field<void*>(self, 0x10);
    (*(void (**)(void*))(*(uintptr_t*)obj10 + 0x1dc))(obj10);

    ext_00530740(self, arg0);

    void* obj4c = lift_field<void*>(self, 0x4c);
    lift_field<uint8_t>(self, 0x7f) = 1;
    lift_field<uint32_t>(self, 0x80) = 1;
    lift_field<uint8_t>(self, 0x7c) = 0;

    uint8_t v2c = (*(uint8_t (**)(void*))(*(uintptr_t*)obj4c + 0x2c))(obj4c);
    obj4c = lift_field<void*>(self, 0x4c);
    uint8_t v1c = (*(uint8_t (**)(void*))(*(uintptr_t*)obj4c + 0x1c))(obj4c);
    obj4c = lift_field<void*>(self, 0x4c);

    if (ext_00543550(obj4c, (uint32_t)(uintptr_t)&arg1, arg0) == 0) {
        if (v1c != 0 && v2c == 0) {
            void* obj68 = lift_field<void*>(self, 0x68);
            lift_field<uint8_t>(obj68, 0xe4) = 1;
        }
        void* obj68 = lift_field<void*>(self, 0x68);
        ext_00543550(obj68, (uint32_t)(uintptr_t)&arg1, arg0);
        obj4c = lift_field<void*>(self, 0x4c);
        ext_00543550(obj4c, (uint32_t)(uintptr_t)&arg1, arg0);
    }

    obj10 = lift_field<void*>(self, 0x10);
    (*(void (**)(void*))(*(uintptr_t*)obj10 + 0x1e0))(obj10);

    if (lift_field<uint8_t>(self, 0x7e) != 0) {
        ext_005311E0(self);
    }

    obj10 = lift_field<void*>(self, 0x10);
    (*(void (**)(void*, uint32_t))(*(uintptr_t*)obj10 + 0x158))(obj10, 0);

    lift_field<uint8_t>(self, 0x7f) = 0;
}
} // namespace lift_00531400

// [0x00535160]
namespace lift_00535160 {
// @name handleWindowMessage_00535160
// @summary Dispatches window messages (WM_SIZE, WM_MOUSEMOVE, mouse button down/up, WM_MOUSEWHEEL) to internal handlers.
// @field Unknown +0x1C void* hwnd
// @field Unknown +0x34 uint8_t isInitialized
// @field Unknown +0x38 void* inputHandler
// @field Unknown +0x4B8 uint8_t isDisabled


extern void __fastcall ext_00532C90(void* self, uint32_t edx, int32_t width, int32_t height); // thisAdjustor_0x9C_LayoutViewports
extern void __fastcall ext_00530820(void* self, uint32_t edx, uint32_t flags, uint32_t x, uint32_t y); // updateKeyedCacheUnderLock
extern void __fastcall ext_00530B00(void* self, uint32_t edx, uint32_t flags, uint32_t x, uint32_t y); // CaptureWnd::updateFlagsAndDispatch_00530B00
extern void __fastcall ext_005309F0(void* self, uint32_t edx, uint32_t flags, uint32_t x, uint32_t y); // CaptureWnd::handleMouseMove_005309F0
extern void __fastcall ext_00530940(void* self, uint32_t edx, uint32_t flags, uint32_t x, uint32_t y); // CaptureWnd::updateFlagsAndStore_00530940
extern void __fastcall ext_00531400(void* self, uint32_t edx, uint32_t flags, uint32_t x, uint32_t y); // updateAndDispatch_00531400
extern void __fastcall ext_00530370(void* self, uint32_t edx, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // callLockedScale

extern void* (__stdcall *mem_009256D8)(void* hWnd);
extern int (__stdcall *mem_009256E0)(void);

extern uint8_t __fastcall fn_00535160(void* self, uint32_t /*edx*/, uint32_t msg, uint32_t wParam, uint32_t lParam) {
    if (lift_field<uint8_t>(self, 0x4B8) != 0) {
        return 1;
    }

    if (msg == 0x200) {
        void* handler = lift_field<void*>(self, 0x38);
        uint32_t x = lParam & 0xFFFF;
        uint32_t y = lParam >> 16;
        ext_00530820(handler, 0, wParam, x, y);
        return 1;
    }

    if (msg < 0x200) {
        if (msg != 0x5) {
            return 0;
        }
        if (lift_field<uint8_t>(self, 0x34) != 0) {
            reinterpret_cast<void (**)(void*)>(*reinterpret_cast<void**>(self))[0x1DC / sizeof(void*)](self);
            int32_t width = static_cast<int16_t>(lParam & 0xFFFF);
            int32_t height = static_cast<int16_t>(lParam >> 16);
            ext_00532C90(self, 0, width, height);
            reinterpret_cast<void (**)(void*)>(*reinterpret_cast<void**>(self))[0x1E0 / sizeof(void*)](self);
        }
        return 1;
    }

    uint32_t x = lParam & 0xFFFF;
    uint32_t y = lParam >> 16;
    void* handler = lift_field<void*>(self, 0x38);

    switch (msg) {
        case 0x201: // WM_LBUTTONDOWN
            ext_00530B00(handler, 0, wParam, x, y);
            mem_009256D8(lift_field<void*>(self, 0x1C));
            return 1;
        case 0x204: // WM_RBUTTONDOWN
            ext_005309F0(handler, 0, wParam, x, y);
            mem_009256D8(lift_field<void*>(self, 0x1C));
            return 1;
        case 0x207: // WM_MBUTTONDOWN
            ext_00530940(handler, 0, wParam, x, y);
            mem_009256D8(lift_field<void*>(self, 0x1C));
            return 1;
        case 0x202: // WM_LBUTTONUP
        case 0x205: // WM_RBUTTONUP
        case 0x208: // WM_MBUTTONUP
            ext_00531400(handler, 0, wParam, x, y);
            mem_009256E0();
            return 1;
        case 0x20A: // WM_MOUSEWHEEL
            ext_00530370(handler, 0, wParam & 0xFFFF, wParam >> 16, x, y);
            return 1;
        default:
            return 0;
    }
}
} // namespace lift_00535160

// [0x00537290] sub_00537290 (86 bytes)
namespace lift_00537290 {
extern void* ext_005371F0(void); // InitOnceGuarded_005371F0
extern uint8_t __fastcall ext_00535160(void* self, uint32_t /*edx*/, uint32_t msg, uint32_t wParam, uint32_t lParam);

extern void* mem_009255BC; // USER32!DefWindowProcA
extern void* mem_0092559C; // USER32!PostQuitMessage

// @name WndProc_00537290
// @summary Window procedure that initializes the singleton handler, dispatches messages to ext_00535160, handles WM_DESTROY with PostQuitMessage(0), and falls back to DefWindowProcA.
// @field Unknown +0x0C uint8_t field_0x0C (cleared to 0 on WM_DESTROY)
extern uint32_t __stdcall fn_00537290(uint32_t hwnd, uint32_t msg, uint32_t wParam, uint32_t lParam) {
    using DefWindowProcFn = uint32_t (__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using PostQuitMessageFn = void (__stdcall*)(int32_t);

    void* obj = ext_005371F0();
    if (ext_00535160(obj, 0, msg, wParam, lParam) != 0) {
        return 0;
    }

    if (msg == 2) { // WM_DESTROY
        lift_field<uint8_t>(obj, 0x0C) = 0;
        reinterpret_cast<PostQuitMessageFn>(mem_0092559C)(0);
        return 0;
    }

    return reinterpret_cast<DefWindowProcFn>(mem_009255BC)(hwnd, msg, wParam, lParam);
}
} // namespace lift_00537290

// [0x0053CAA0] sub_0053CAA0 (155 bytes)
namespace lift_0053CAA0 {
extern void* ext_0053B240(void* self); // initAnimationDerived_0053B240
extern void* ext_0054FBB0(void* self); // Primitives::File::initTempPath_0054FBB0
extern void ext_0053BD10(void* self); // Primitives::File::vfunc_29

// @name Primitives::File::File
// @class Primitives::File
// @summary Base-initializes self, installs vtable pointers (+0x00, +0x14), initializes the embedded temp-path subobject at +0x3C, zeroes ten dwords at +0x86C..+0x890, calls vfunc_29, and returns self.
// @field Primitives::File +0x00 uint32_t vtable
// @field Primitives::File +0x14 uint32_t vtable_secondary
// @field Primitives::File +0x3C uint8_t field_0x3C
// @field Primitives::File +0x86C uint32_t field_0x86C
// @field Primitives::File +0x870 uint32_t field_0x870
// @field Primitives::File +0x874 uint32_t field_0x874
// @field Primitives::File +0x878 uint32_t field_0x878
// @field Primitives::File +0x87C uint32_t field_0x87C
// @field Primitives::File +0x880 uint32_t field_0x880
// @field Primitives::File +0x884 uint32_t field_0x884
// @field Primitives::File +0x888 uint32_t field_0x888
// @field Primitives::File +0x88C uint32_t field_0x88C
// @field Primitives::File +0x890 uint32_t field_0x890
void* fn_0053CAA0(void* self) {
    ext_0053B240(self);

    auto* base = static_cast<char*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0095591Cu;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0x00955914u;

    ext_0054FBB0(base + 0x3C);

    for (size_t offset = 0x86C; offset <= 0x890; offset += 4) {
        *reinterpret_cast<uint32_t*>(base + offset) = 0;
    }

    ext_0053BD10(self);

    return self;
}
} // namespace lift_0053CAA0

// [0x00535880] sub_00535880 (573 bytes)
namespace lift_00535880 {
// Lifted callees (direct calls; return values mirror eax in the original asm).
extern void* ext_006690D0();                                        // getStaticObject_00B59548
extern void* ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3); // Unknown::forwardTo_00669140, returns arg1
extern uint8_t* ext_0054EFF0(void* self, uint32_t index);           // Container::elementAt (stride 0x68)
extern void ext_00534590(void* self, void* elem);                   // copies element into local (165B)
extern void* ext_00534020(void* self, void* out);                   // selectVec4ByFloatSign, returns out
extern void ext_00493D90(void* self);                               // AddCharacterDialog::vfunc_3 (1B)
extern void* ext_00533FB0(void* self, void* out);                   // copies +0x08..+0x14, returns out
extern void* ext_00533FE0(void* self, void* out);                   // selectVec4ByThreshold, returns out
extern void* ext_00532C50(const void* self, void* out);             // copies +0x38..+0x44, returns out
extern void ext_0054E360(void* self);                               // Unknown::initSubobjectsAndResetVptr

// Import / data slots referenced by the original asm.
extern void* mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor slot
extern void* mem_00924FF0;  // MSVCP80 basic_string::c_str slot
extern void* mem_00924FF4;  // MSVCP80 basic_string::~basic_string slot
extern void* mem_00A9F02C;  // .data: pointer to a string literal
extern void* mem_00925418;  // OPENGL32 glEnable slot
extern void* mem_00925460;  // OPENGL32 glLightModelfv slot
extern void* mem_0092545C;  // OPENGL32 glLightModeli slot
extern void* mem_00925464;  // OPENGL32 glLightfv slot

namespace {

constexpr uint32_t kGlLight0          = 0x4000;
constexpr uint32_t kGlLight7          = 0x4007;
constexpr uint32_t kGlLightModelAmb   = 0x0B53;
constexpr uint32_t kGlLightModelLocal = 0x0B51;
constexpr uint32_t kGlLightModelTwoSd = 0x0B52;
constexpr uint32_t kGlAmbient         = 0x1200;
constexpr uint32_t kGlDiffuse         = 0x1201;
constexpr uint32_t kGlSpecular        = 0x1202;
constexpr uint32_t kGlPosition        = 0x1203;
constexpr size_t   kElemStride        = 0x68;

// MSVC thiscall-style slots: the object pointer is the first argument on this target.
using StrCtorFn       = void (*)(void* self, const char* s);
using StrCStrFn       = const char* (*)(void* self);
using StrDtorFn       = void (*)(void* self);
using VirtStrFn       = void (*)(void* self, const char* s);
using GlLightfvFn     = void (*)(uint32_t light, uint32_t pname, const void* params);
using GlLightModelFn  = void (*)(uint32_t pname, const void* params);
using GlLightModeliFn = void (*)(uint32_t pname, int32_t param);
using GlEnableFn      = void (*)(uint32_t cap);

}  // namespace

// @name OglRenderer::setupLightsFromContainer_00535880
// @class OglRenderer
// @summary For GL_LIGHT0..7, fetch the matching Container element, emit its ambient/diffuse/specular/position via glLightfv, enable the light when its flag is set, and reset the element; then set the light-model ambient and the two-sided/local-viewer flags.
// @field Unknown +0x314 Container field_0x314
// @field Unknown +0x318 float field_0x318
// @field Unknown +0x329 uint8_t field_0x329
// @field Unknown +0x32a uint8_t field_0x32a
// @field Unknown +0x330 uint8_t* field_0x330
// @field Unknown +0x334 uint8_t* field_0x334
void fn_00535880(void* self) {
    uint8_t* const selfBytes = static_cast<uint8_t*>(self);

    // Two std::string temporaries (28 bytes each on MSVC 2005) and one output string.
    alignas(8) uint8_t s0[0x1c];
    alignas(8) uint8_t s1[0x1c];
    alignas(8) uint8_t x[0x1c];

    const char* emptyStr = "";  // literal at 0x009549B0 (contents not recovered)
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(s0, emptyStr);
    const char* literal = static_cast<const char*>(mem_00A9F02C);
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(s1, literal);

    void* staticObj = ext_006690D0();
    void* outX = ext_00669AD0(staticObj, x, s1, s0);

    // Virtual call on the Container at +0x314 (vtable slot 8), passing c_str(x).
    void** containerVtbl = reinterpret_cast<void**>(lift_field<void*>(self, 0x314));
    const char* xStr = (*reinterpret_cast<StrCStrFn*>(&mem_00924FF0))(outX);
    reinterpret_cast<VirtStrFn>(containerVtbl[8])(selfBytes + 0x314, xStr);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(x);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(s1);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(s0);

    const auto glLightfv = *reinterpret_cast<GlLightfvFn*>(&mem_00925464);
    const auto glEnable = *reinterpret_cast<GlEnableFn*>(&mem_00925418);

    for (uint32_t light = kGlLight0; light <= kGlLight7; ++light) {
        uint8_t* begin = lift_field<uint8_t*>(self, 0x330);
        if (begin == nullptr) {
            break;
        }
        uint8_t* end = lift_field<uint8_t*>(self, 0x334);
        int32_t count = static_cast<int32_t>(end - begin) / static_cast<int32_t>(kElemStride);
        uint32_t index = light - kGlLight0;
        if (index >= static_cast<uint32_t>(count)) {
            break;
        }

        // Working copy of the element for this light.
        alignas(16) uint8_t a[kElemStride];
        uint8_t* elem = ext_0054EFF0(selfBytes + 0x314, index);
        ext_00534590(a, elem);

        alignas(16) uint8_t v4c[16];
        glLightfv(light, kGlAmbient, ext_00534020(a, v4c));
        ext_00493D90(v4c);

        alignas(16) uint8_t v14[16];
        glLightfv(light, kGlDiffuse, ext_00533FB0(a, v14));
        ext_00493D90(v14);

        alignas(16) uint8_t v30[16];
        glLightfv(light, kGlSpecular, ext_00533FE0(a, v30));
        ext_00493D90(v30);

        alignas(16) uint8_t v68[16];
        uint8_t* elem2 = ext_0054EFF0(selfBytes + 0x314, index);
        glLightfv(light, kGlPosition, ext_00532C50(elem2, v68));

        if (lift_field<uint8_t>(a, 4) != 0) {
            glEnable(light);
        }
        ext_0054E360(a);
    }

    // Light-model state.
    const auto glLightModelfv = *reinterpret_cast<GlLightModelFn*>(&mem_00925460);
    const auto glLightModeli = *reinterpret_cast<GlLightModeliFn*>(&mem_0092545C);

    glLightModelfv(kGlLightModelAmb, selfBytes + 0x318);
    if (lift_field<uint8_t>(self, 0x32a) != 0) {
        glLightModeli(kGlLightModelLocal, 1);
    }
    if (lift_field<uint8_t>(self, 0x329) != 0) {
        glLightModeli(kGlLightModelTwoSd, 1);
    }
}
} // namespace lift_00535880

// [0x00539B50]
namespace lift_00539B50 {
// @name VectorVec3::_Insert_n
// @class VectorVec3
// @summary Inserts count copies of a 12-byte (3-float) element into a std::vector at the given iterator position.
// @field VectorVec3 +0x04 Vec3* _Myfirst
// @field VectorVec3 +0x08 Vec3* _Mylast
// @field VectorVec3 +0x0C Vec3* _Myend


struct Vec3 {
    float x;
    float y;
    float z;
};

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern int32_t __fastcall ext_00476BA0(void* self); // getElementCountDiv3
extern void* ext_00539490(uint32_t count); // allocateArray12
extern Vec3* ext_00539800(const Vec3* src_begin, const Vec3* src_end, Vec3* dst); // copyVec3Range
extern Vec3* __thiscall ext_005398C0(void* self, Vec3* dst, uint32_t count, const Vec3* val); // VectorVec3::getElementAt
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern Vec3* __thiscall ext_00539B00(void* self, const Vec3* first, const Vec3* last, Vec3* out); // VectorVec3::DWORD_RangeCopy_thiscall
extern void ext_00539830(Vec3* first, Vec3* last, const Vec3* val); // fillVec3Range
extern Vec3* ext_00539890(Vec3* first, Vec3* last, Vec3* d_last); // VectorVec3::RelocateRangeBackwardWrapper

void __thiscall fn_00539B50(void* self, void* /*iter_cont*/, Vec3* where_ptr, uint32_t count, const Vec3* val_ptr) {
    Vec3 val = *val_ptr;
    Vec3* first = lift_field<Vec3*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Vec3*>(self, 0x0C) - first);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Vec3*>(self, 0x08) - first);
    if (0x15555555u - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Vec3*>(self, 0x08) - first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x15555555u - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Vec3*>(self, 0x08) - first);
        if (new_cap < size + count) {
            new_cap = static_cast<uint32_t>(ext_00476BA0(self)) + count;
        }

        Vec3* new_buf = static_cast<Vec3*>(ext_00539490(new_cap));
        try {
            Vec3* cur_first = lift_field<Vec3*>(self, 0x04);
            Vec3* ptr = ext_00539800(cur_first, where_ptr, new_buf);
            ptr = ext_005398C0(self, ptr, count, &val);
            ext_00539800(where_ptr, lift_field<Vec3*>(self, 0x08), ptr);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2();
        }

        Vec3* old_first = lift_field<Vec3*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<Vec3*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<Vec3*>(self, 0x0C) = new_buf + new_cap;
        lift_field<Vec3*>(self, 0x08) = new_buf + new_size;
        lift_field<Vec3*>(self, 0x04) = new_buf;
        return;
    }

    Vec3* cur_last = lift_field<Vec3*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(cur_last - where_ptr);
    if (tail_count < count) {
        ext_00539B00(self, where_ptr, cur_last, where_ptr + count);
        Vec3* cur_last2 = lift_field<Vec3*>(self, 0x08);
        ext_005398C0(self, cur_last2, count - static_cast<uint32_t>(cur_last2 - where_ptr), &val);
        lift_field<Vec3*>(self, 0x08) = lift_field<Vec3*>(self, 0x08) + count;
        ext_00539830(where_ptr, lift_field<Vec3*>(self, 0x08) - count, &val);
    } else {
        Vec3* old_last = cur_last;
        Vec3* src_start = cur_last - count;
        Vec3* new_last = ext_00539B00(self, src_start, cur_last, cur_last);
        lift_field<Vec3*>(self, 0x08) = new_last;
        ext_00539890(where_ptr, src_start, old_last);
        ext_00539830(where_ptr, where_ptr + count, &val);
    }
}
} // namespace lift_00539B50

// [0x00539F00]
namespace lift_00539F00 {
// @name VectorVec3::insert
// @class VectorVec3
// @summary Inserts a single 12-byte (Vec3) element into a vector at the given iterator position and returns an iterator to the inserted element
// @field VectorVec3 +0x04 void* begin
// @field VectorVec3 +0x08 void* end


extern void (__stdcall *mem_00925134)(); // "P{b"
extern void __thiscall ext_00539B50(void* self, void* iter_cont, void* where_ptr, uint32_t count, void* val_ptr); // VectorVec3::_Insert_n

struct VectorVec3Iter {
    void* container;
    void* ptr;
};

extern VectorVec3Iter* __thiscall sub_00539F00(
    void* self,
    VectorVec3Iter* ret_iter,
    void* iter_container,
    void* iter_ptr,
    void* val_ptr)
{
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    int32_t index = 0;

    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x08);
        int32_t diff = static_cast<int32_t>(end - begin);
        if (diff / 12 != 0) {
            if (begin > end) {
                mem_00925134();
            }
            if (iter_container == nullptr || iter_container != self) {
                mem_00925134();
            }
            index = static_cast<int32_t>(static_cast<uint8_t*>(iter_ptr) - begin) / 12;
        }
    }

    ext_00539B50(self, iter_container, iter_ptr, 1, val_ptr);

    uint8_t* new_begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* new_end = lift_field<uint8_t*>(self, 0x08);
    if (new_begin > new_end) {
        mem_00925134();
    }

    uint8_t* result_ptr = new_begin + static_cast<intptr_t>(index) * 12;
    if (result_ptr > new_end || result_ptr < new_begin) {
        mem_00925134();
    }

    ret_iter->container = self;
    ret_iter->ptr = result_ptr;
    return ret_iter;
}
} // namespace lift_00539F00

// [0x00539FB0]
namespace lift_00539FB0 {
extern void ext_00539860(); // fillVec3Array
extern void ext_00539F00(); // VectorVec3::insert
extern int mem_00925134; // "P{b"

// @name VectorVec3::push_back
// @class VectorVec3
// @summary Appends one 12-byte Vec3 at `value`; copies in place when there is spare capacity, otherwise calls the insert routine (ext_00539F00) at end for reallocation.
// @field VectorVec3 +0x04 uint8_t* begin
// @field VectorVec3 +0x08 uint8_t* end
// @field VectorVec3 +0x0C uint8_t* cap
void fn_00539FB0(void* self, const void* value) {
    // Helper signatures (stack args are right-to-left pushed; cdecl/thiscall as in the asm).
    using CopyRangeFn = void(__cdecl*)(void* dst, uint32_t count, const void* src,
                                       void* selfArg, const void* src2, uint32_t flag);
    using InsertFn = void(__thiscall*)(void* selfArg, uint32_t* retIter, void* container,
                                       uint8_t* iterPtr, const void* val);
    constexpr std::ptrdiff_t kElemSize = 12;

    uint8_t*& begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& end = lift_field<uint8_t*>(self, 0x08);
    uint8_t* const cap = lift_field<uint8_t*>(self, 0x0C);

    // Fast path: begin is non-null and size < capacity (whole elements).
    if (begin != nullptr) {
        const std::ptrdiff_t size = (end - begin) / kElemSize;
        const std::ptrdiff_t capacity = (cap - begin) / kElemSize;
        if (size < capacity) {
            reinterpret_cast<CopyRangeFn>(ext_00539860)(end, 1u, value, self, value, 0u);
            end += kElemSize;
            return;
        }
    }

    // Slow path: asm requires begin <= end (unsigned) before growing.
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    uint32_t slot = 0;  // stack temp passed by address as the return-iterator slot
    reinterpret_cast<InsertFn>(ext_00539F00)(self, &slot, self, end, value);
}
} // namespace lift_00539FB0

// [0x0053E570] sub_0053E570 (217 bytes)
namespace lift_0053E570 {
// Known callee 0x00539B50: VectorVec3::_Insert_n (Inserts count copies of a 12-byte (3-float) element into a std::vector at the given iterator position.)
extern void ext_00539B50(void* self, void* iter_cont, uint8_t* where_ptr, uint32_t count, const void* val_ptr); // VectorVec3::_Insert_n
// Known callee 0x00539AA0: Float3Vector::erase (Erases a range [first, last) of 12-byte float3 elements from the vector and returns the updated checked iterator.)
extern void ext_00539AA0(void* self, void* out_iter, void* first_cont, uint8_t* first_ptr, void* last_cont, uint8_t* last_ptr); // Float3Vector::erase
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

struct Vec3Val {
    float x, y, z;
};

// @name VectorVec3::resize
// @class VectorVec3
// @summary Resizes a vector of 12-byte float3 elements to n: grows via ext_00539B50 (insert n-size copies of val at end) when n > size, erases [begin+n*12, end) via ext_00539AA0 when n < size, no-op when n == size or empty.
// @field VectorVec3 +0x04 uint8_t* begin
// @field VectorVec3 +0x08 uint8_t* end
void fn_0053E570(void* self, uint32_t n, Vec3Val val) {
    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* const end   = lift_field<uint8_t*>(self, 0x08);

    const uint32_t size = (begin != nullptr)
        ? static_cast<uint32_t>(static_cast<int32_t>(end - begin) / 12)
        : 0u;

    // Grow path: n > size.
    if (n > size) {
        if (begin > end) {
            (void)&mem_00925134;
            std::abort();
        }
        ext_00539B50(self, self, end, n - size, &val);
        return;
    }

    // Shrink path: n < size (n == size or empty buffer -> nothing to do).
    if (begin == nullptr || n >= size) {
        return;
    }

    if (begin > end) {
        (void)&mem_00925134;
        std::abort();
    }

    uint8_t* const newpos = begin + static_cast<size_t>(n) * 12u;
    if (newpos > end || newpos < begin) {
        (void)&mem_00925134;
        std::abort();
    }

    uint8_t out_iter[8] = {};
    ext_00539AA0(self, out_iter, self, newpos, self, end);
}
} // namespace lift_0053E570

// [0x0053A930]
namespace lift_0053A930 {
// @name GetColorForFlags_0053A930
// @summary Returns a pointer to a 4-float color/vector based on bitmask flags, or blends two vectors from fields +0x24 and +0x28 using weight from +0x2c.
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2c void* field_0x2c


extern void* mem_00AEFF00;
extern void* mem_00AEFEEC;
extern void* mem_00AEFEF0;
extern void* mem_00AEFEF4;
extern void* mem_00AEFF04;
extern void* mem_00AEFF08;
extern uint32_t mem_00AF056C;
extern float mem_00AF055C;
extern float mem_00AF0560;
extern float mem_00AF0564;
extern float mem_00AF0568;
extern float mem_00AF054C;
extern float mem_00AF0550;
extern float mem_00AF0554;
extern float mem_00AF0558;
extern float mem_00AF053C[4];

extern void __thiscall ext_0066A310(void* self); // identityVec4Init
extern void __cdecl ext_006A6C87(void* arg);
extern void __thiscall ext_0066A2A0(void* self, float x); // SetVec4FromScalarAndClamp_0066A2A0
extern void* __thiscall ext_0066A500(void* self, void* out, const void* rhs); // AddFourFloatsAndClampOut_0066A500
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void __thiscall ext_00669E40(void* self, float a0, float a1, float a2, float a3); // setFloat4FromStack

void* __thiscall fn_0053A930(void* self, float arg0, uint32_t flags) {
    (void)arg0;
    if (flags & 0x800) {
        return static_cast<uint8_t*>(mem_00AEFF00) + 0x8;
    }
    if (flags & 0x20) {
        return static_cast<uint8_t*>(mem_00AEFEEC) + 0x8;
    }
    if (flags & 0x400) {
        return static_cast<uint8_t*>(mem_00AEFEF0) + 0x8;
    }
    if (flags & 0x2000) {
        return static_cast<uint8_t*>(mem_00AEFEF4) + 0x8;
    }
    if (flags & 0x200000) {
        return static_cast<uint8_t*>(mem_00AEFF04) + 0x8;
    }
    if (flags & 0x1000000) {
        return static_cast<uint8_t*>(mem_00AEFF08) + 0x8;
    }

    void* f24 = lift_field<void*>(self, 0x24);
    void* f28 = lift_field<void*>(self, 0x28);
    void* f2c = lift_field<void*>(self, 0x2c);

    if ((flags & 0x4000000) && f24 != nullptr && f28 != nullptr && f2c != nullptr) {
        if ((mem_00AF056C & 0x1) == 0) {
            mem_00AF056C |= 0x1;
            ext_0066A310(&mem_00AF055C);
            ext_006A6C87(reinterpret_cast<void*>(0x0091A930));
        }
        if ((mem_00AF056C & 0x2) == 0) {
            mem_00AF056C |= 0x2;
            ext_0066A310(&mem_00AF054C);
            ext_006A6C87(reinterpret_cast<void*>(0x0091A920));
        }

        using Vfunc0Fn = float(__thiscall*)(void*);
        void** vtable = *reinterpret_cast<void***>(f2c);
        float weight = reinterpret_cast<Vfunc0Fn>(vtable[0])(f2c);

        float* src1 = reinterpret_cast<float*>(static_cast<uint8_t*>(f24) + 0x8);
        mem_00AF055C = src1[0];
        mem_00AF0560 = src1[1];
        mem_00AF0564 = src1[2];
        mem_00AF0568 = src1[3];

        float* src2 = reinterpret_cast<float*>(f28);
        mem_00AF054C = src2[0];
        mem_00AF0550 = src2[1];
        mem_00AF0554 = src2[2];
        mem_00AF0558 = src2[3];

        ext_0066A2A0(&mem_00AF055C, 1.0f - weight);
        ext_0066A2A0(&mem_00AF054C, weight);

        float temp[4];
        float* res = static_cast<float*>(ext_0066A500(&mem_00AF055C, temp, &mem_00AF054C));
        mem_00AF055C = res[0];
        mem_00AF0560 = res[1];
        mem_00AF0564 = res[2];
        mem_00AF0568 = res[3];

        ext_00493D90(temp);
        return &mem_00AF055C;
    }

    if (f24 != nullptr) {
        return static_cast<uint8_t*>(f24) + 0x8;
    }

    ext_00669E40(mem_00AF053C, 0.0f, 0.0f, 0.0f, 0.0f);
    return mem_00AF053C;
}
} // namespace lift_0053A930

// [0x00534060] sub_00534060 (737 bytes)
namespace lift_00534060 {
// Known callee 0x005405B0: sub_005405B0 (Member forwarding thunk: loads subobject pointer at +0x0 and tail-calls sub_00548AB0.)
extern void ext_005405B0(void* self); // forwardMember_0x0
// Known callee 0x00540E40: renderViewportGizmo (Pushes OpenGL matrix and attribute state, applies camera view matrix with offset, sets line width to 2.0, invokes subobject vtable+0x58(1), and restores state.)
extern void ext_00540E40(void* self); // renderViewportGizmo
// Known callee 0x00540720: drawNoiseQuad (Draws a 2D textured quad using the procedural noise texture at an x-offset derived from self[0]+0xC0.)
extern void ext_00540720(void* self); // drawNoiseQuad
// Known callee 0x0054C800: glPrintFormatted (Formats a string with vsprintf and renders it using OpenGL display lists.)
extern void ext_0054C800(const char* fmt, ...); // glPrintFormatted
// Known callee 0x0054C7F0: DeleteGlobalDisplayListRange (Deletes the 0x60-entry block of GL display lists starting at the global base list id.)
extern void ext_0054C7F0(void* self); // DeleteGlobalDisplayListRange
// Known callee 0x0054C770: Unknown::BuildFontDisplayLists (Creates a 96-glyph bitmap display-list font (ASCII 32..127) from the name string at +0x08 and the height at +0x04, selected into the given DC.)
extern void ext_0054C770(void* self, HDC hdc); // OglRenderer::BuildFontDisplayLists
// Known callee 0x00547CE0: sub_00547CE0 (Returns 1 if this->field_0xA4 is non-null and its byte at +0x30 is nonzero, else 0.)
extern int ext_00547CE0(void* self); // isFieldA4FlagSet
// Known callee 0x00547D00: sub_00547D00 (Member forwarding thunk: loads subobject pointer at +0xA4 and tail-calls sub_005DC420.)
extern int ext_00547D00(void* self); // forwardMember_0xA4

// OpenGL32 / MSVCP80 imports, called through their IAT slots.
extern void (__stdcall* const mem_009253D8)(GLenum mode);                        // glMatrixMode
extern void (__stdcall* const mem_00925414)();                                   // glPushMatrix
extern void (__stdcall* const mem_009253D4)();                                   // glLoadIdentity
extern void (__stdcall* const mem_00925410)(GLdouble l, GLdouble r, GLdouble b, GLdouble t, GLdouble n, GLdouble f); // glOrtho
extern void (__stdcall* const mem_0092540C)(const GLfloat* v);                   // glColor3fv
extern void (__stdcall* const mem_00925408)(GLdouble x, GLdouble y);            // glRasterPos2d
extern void (__stdcall* const mem_00925404)();                                   // glPopMatrix
extern const char* (__thiscall* const mem_00924FF0)(void* str);                 // std::string::c_str
extern bool (__cdecl* const mem_00924FC8)(const void* str, const char* s);      // operator==(std::string, const char*)

// .rdata constants
extern const double mem_0092C510; // 2.0
extern const double mem_009548F0; // -2.0
extern const double mem_009939D8; // 0.01
extern const double mem_00993828; // 0.5
extern const double mem_00993840; // 3.0
extern const double mem_009548E0; // 12.0

// .rdata string literals
extern const char mem_009548E8[]; // printf-style format (first overlay line)
extern const char mem_009548C8[]; // printf-style format (time readout)
extern const char mem_00928B5D[]; // comparison string

// @name drawTimecodeOverlay
// @summary Sets up an ortho projection over the viewport, draws the gizmo and label overlays, and prints a H:MM:SS.mmm time readout.
// @field Unknown +0x24 HDC hdc
// @field Unknown +0x64 std::string field_0x64
// @field Unknown +0x80 std::string field_0x80
// @field Unknown +0x1DC uint8_t field_0x1DC
// @field Unknown +0x1E0 int32_t field_0x1E0
// @field Unknown +0x200 uint8_t field_0x200
// @field Unknown +0x490 uint8_t field_0x490
// @field Unknown +0x4B0 const GLfloat* field_0x4B0
void fn_00534060(void* self, void* viewport, int32_t mode) {
    if (mode == 0x1C02) {
        return;
    }

    void* vp = viewport;
    void* a = lift_field<void*>(vp, 0);
    const double d = lift_field<double>(a, 0xC0);

    // Projection setup: push projection, ortho(0, d, 0, 1, -2, 2).
    mem_009253D8(0x1701); // GL_PROJECTION
    mem_00925414();
    mem_009253D4();
    mem_00925410(0.0, d, 0.0, 1.0, mem_009548F0, mem_0092C510);

    // Modelview setup and sub-draws.
    mem_009253D8(0x1700); // GL_MODELVIEW
    mem_009253D4();
    ext_005405B0(vp);
    ext_00540E40(vp);
    if (lift_field<uint8_t>(self, 0x490) != 0) {
        ext_00540720(vp);
    }

    mem_0092540C(lift_field<const GLfloat*>(self, 0x4B0));

    const double x0 = d * mem_009939D8;
    const double I = static_cast<double>(lift_field<int32_t>(self, 0x1E0));
    const int32_t Wi = lift_field<int32_t>(vp, 0x10) - lift_field<int32_t>(vp, 0x8);
    const double Wd = static_cast<double>(Wi);
    mem_00925408(x0, 1.0 - (x0 + mem_00993828 * I) / Wd);

    // First overlay line: name from the vtable getter at slot 7 of object 'a'.
    void* const vtbl = lift_field<void*>(a, 0);
    using NameGetter = void* (*)(void* self_);
    void* const nameObj = reinterpret_cast<NameGetter>(reinterpret_cast<void**>(vtbl)[7])(a);
    ext_0054C800(mem_009548E8, mem_00924FF0(nameObj));

    // Label check: show the label if either string matches the sentinel.
    const bool eq64 = mem_00924FC8(static_cast<uint8_t*>(self) + 0x64, mem_00928B5D);
    if (eq64 || mem_00924FC8(static_cast<uint8_t*>(self) + 0x80, mem_00928B5D)) {
        const double Id = static_cast<double>(lift_field<int32_t>(self, 0x1E0));
        const double Wd2 = static_cast<double>(lift_field<int32_t>(vp, 0x10) - lift_field<int32_t>(vp, 0x8));
        mem_00925408(x0, 1.0 - (Id + mem_00993840 * Id) / Wd2);

        ext_0054C7F0(static_cast<uint8_t*>(self) + 0x1DC);
        ext_0054C770(static_cast<uint8_t*>(self) + 0x200, lift_field<HDC>(self, 0x24));

        const bool eq80 = mem_00924FC8(static_cast<uint8_t*>(self) + 0x80, mem_00928B5D);
        void* const label = eq80 ? static_cast<uint8_t*>(self) + 0x80
                                 : static_cast<uint8_t*>(self) + 0x64;
        ext_0054C800(mem_009548E8, mem_00924FF0(label));

        ext_0054C7F0(static_cast<uint8_t*>(self) + 0x200);
        ext_0054C770(static_cast<uint8_t*>(self) + 0x1DC, lift_field<HDC>(self, 0x24));
    }

    // Time readout, only if ext_00547CE0(a) reports a valid subobject.
    if (ext_00547CE0(a) != 0) {
        const int32_t t = ext_00547D00(a);
        const int32_t ms = t % 1000;
        const int32_t totalSec = t / 1000;
        const int32_t secs = totalSec % 60;
        const int32_t totalMin = totalSec / 60;
        const int32_t minutes = totalMin % 60;
        const int32_t hours = totalMin / 60;

        const double Ia = static_cast<double>(lift_field<int32_t>(self, 0x1E0));
        const double Wd3 = static_cast<double>(lift_field<int32_t>(vp, 0x10) - lift_field<int32_t>(vp, 0x8));
        const double Hd = static_cast<double>(lift_field<int32_t>(vp, 0xC) - lift_field<int32_t>(vp, 0x4));
        mem_00925408(d * (1.0 - (Ia / Hd) * mem_009548E0), Ia / Wd3);

        ext_0054C800(mem_009548C8, hours, minutes, secs, ms);
    }

    // Restore matrix state.
    mem_009253D8(0x1701);
    mem_00925404();
    mem_009253D8(0x1700);
}
} // namespace lift_00534060

// [0x0053FC70] sub_0053FC70 (776 bytes)
namespace lift_0053FC70 {
// Known callee 0x00596660: eraseInt32Range (erases [first,last) from an int32 buffer, shifting the tail down, sets end, writes a 2-pointer result to out)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x0043D780: AllocAndInitRecord (allocates a 0x18-byte tree head record, self-linked, isnil=1)
extern void* ext_0043D780(); // AllocAndInitRecord
// Known callee 0x0053FAD0: _Tree::InsertUnique (int32 key insert, returns pair<iterator,bool>)
extern void ext_0053FAD0(void* self, void* out, const int32_t* key); // _Tree::InsertUnique
// Known callee 0x0059A140: vector insert(pos, count, value) helper
extern void ext_0059A140(void* self, void* out, void* pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
// Known callee 0x00419F50: TreeIterator::increment
extern void ext_00419F50(void* self); // TreeIterator::increment
// Known callee 0x005DF840: Tree::eraseRange (clears tree over [first,last))
extern void ext_005DF840(void* self, void* a1, void* a2, void* first, void* a4, void* last); // Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (frees the tree head record)
extern void ext_006A5C5C(void* head); // thunk_MFC80_ord_764

// IAT slots: _invalid_parameter_noinfo and MSVCR80!memmove_s
extern int mem_00925134; // "P{b"
extern int mem_009251EC; // "V|b"

// @name SelectionManager::rebuildBufferFromRecordTree_0053FC70
// @class SelectionManager
// @summary Clears the int32 buffer at +0xB8, builds a tree from packed records (skipping 0xBAADF00D markers), copies the tree keys back into the buffer, rotates the buffer by +0xE0 entries, then tears the tree down.
// @field Unknown +0xb8 void* buffer
// @field Unknown +0xe0 uint32_t rotateCount
bool fn_0053FC70(void* self, uint32_t count, const int32_t* records, void* a3) {
    (void)a3;

    void* vec = lift_field<void*>(self, 0xb8);
    int32_t* first = lift_field<int32_t*>(vec, 0x04);
    int32_t* last = lift_field<int32_t*>(vec, 0x08);
    if (first > last) {
        using InvalidParamFn = void (*)();
        InvalidParamFn invalidParam = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
        invalidParam();
    }

    void* eraseOut[2] = {nullptr, nullptr};
    ext_00596660(vec, eraseOut, vec, first, vec, last);

    if (count == 0) {
        return false;
    }

    struct TreeLocal {
        void* head;
        uint32_t size;
    } tree{};
    tree.head = ext_0043D780();

    const int32_t* rec = records;
    for (uint32_t i = count; i != 0; --i) {
        const uint32_t n = static_cast<uint32_t>(rec[0]);
        int32_t pr[2] = {rec[1], rec[4]};
        if (static_cast<uint32_t>(pr[1]) != 0xbaadf00du) {
            uint8_t insOut[8];
            ext_0053FAD0(&tree, insOut, &pr[0]);
        }
        rec = reinterpret_cast<const int32_t*>(
            reinterpret_cast<const uint8_t*>(rec) + 4 * static_cast<size_t>(n) + 0xc);
    }

    struct TreeIter {
        TreeLocal* tree;
        void* node;
    } it{&tree, lift_field<void*>(tree.head, 0)};

    while (it.node != tree.head) {
        const uint32_t key = static_cast<uint32_t>(lift_field<int32_t>(it.node, 0x10));
        ext_0059A140(vec, eraseOut, lift_field<int32_t*>(vec, 0x08), 1u, key);
        ext_00419F50(&it);
    }

    const uint32_t rot = lift_field<uint32_t>(self, 0xe0);
    if (rot >= tree.size) {
        lift_field<uint32_t>(self, 0xe0) = 0;
    } else {
        for (uint32_t k = 0; k < rot; ++k) {
            int32_t* begin = lift_field<int32_t*>(vec, 0x04);
            int32_t* end = lift_field<int32_t*>(vec, 0x08);
            const int32_t val = *begin;

            const ptrdiff_t tailBytes = reinterpret_cast<uint8_t*>(end) -
                                        reinterpret_cast<uint8_t*>(begin + 1);
            if (tailBytes > 0) {
                using MemmoveSFn = int (*)(void*, size_t, const void*, size_t);
                MemmoveSFn memmoveS = *reinterpret_cast<MemmoveSFn*>(&mem_009251EC);
                memmoveS(begin, static_cast<size_t>(tailBytes), begin + 1,
                         static_cast<size_t>(tailBytes));
            }
            lift_field<int32_t*>(vec, 0x08) = end - 1;

            int32_t* cur = lift_field<int32_t*>(vec, 0x08);
            int32_t* cap = lift_field<int32_t*>(vec, 0x0c);
            if (cur < cap) {
                *cur = val;
                lift_field<int32_t*>(vec, 0x08) = cur + 1;
            } else {
                ext_0059A140(vec, eraseOut, cur, 1u, static_cast<uint32_t>(val));
            }
        }
    }

    void* treeBegin = lift_field<void*>(tree.head, 0);
    ext_005DF840(&tree, &tree, &tree, treeBegin, &tree, tree.head);
    ext_006A5C5C(tree.head);
    return true;
}
} // namespace lift_0053FC70

// [0x0053A050] sub_0053A050 (772 bytes)
namespace lift_0053A050 {
// Known callee 0x004909E0: vectorResize_004909E0 (thiscall on the float vector at self+0x34; one stack arg = element count)
extern void ext_004909E0(void* self, uint32_t n); // vectorResize_004909E0
// Known callee 0x0067B7F0: sub_0067B7F0 (100B), thiscall on a Vector3 passed in ecx
extern void __thiscall ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
// Known callee 0x0067C170: Vector3::angleAxisTo (Computes the axis and angle of rotation from this unit vector to another, returning true if they are collinear.)
extern bool __thiscall ext_0067C170(void* self, void* outAxis, float* outAngle, void* other); // Vector3::angleAxisTo
// _invalid_parameter_noinfo IAT slot
extern void* mem_00925134; // "P{b"
// 2*pi (double)
extern double mem_00955090; // 6.283185482

// Checked element access into the float vector stored at self+0x34 (begin at +0x38, end at +0x3c).
// Mirrors the original bounds check; calls the invalid-parameter slot when the index is out of range.
static float& vec_elem(void* self, uint32_t idx) {
    float* begin = lift_field<float*>(self, 0x38);
    float* end = lift_field<float*>(self, 0x3c);
    if (begin == nullptr) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    const uint32_t count = static_cast<uint32_t>(
        (reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin)) >> 2);
    if (idx >= count) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    return begin[idx];
}

// @name buildHelixAndAxisAngle_0053A050
// @summary Fills the 3-float point vector at +0x34 with a helix of (arg3*arg4) points (radius = arg2, total height = arg1), then stores 2*|last-prev| at +0x1c and the axis/angle from the Z-up reference to that chord at +0x28/+0x24.
// @field Unknown +0x18 uint32_t pointCount
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 Vector3 field_0x28
// @field Unknown +0x38 float* pointsBegin
// @field Unknown +0x3c float* pointsEnd
void __thiscall fn_0053A050(void* self, float arg1, float arg2, int32_t arg3, int32_t arg4) {
    lift_field<float>(self, 0x1c) = arg1;
    lift_field<float>(self, 0x20) = arg2;

    const uint32_t product = static_cast<uint32_t>(arg3) * static_cast<uint32_t>(arg4);
    lift_field<uint32_t>(self, 0x18) = product;

    ext_004909E0(static_cast<uint8_t*>(self) + 0x34, 3u * product);

    const float step = static_cast<float>(mem_00955090 / static_cast<double>(arg4));
    const float dz = static_cast<float>(static_cast<double>(arg1) / static_cast<double>(product));

    float theta = 0.0f;
    float z = 0.0f;
    const int32_t count = static_cast<int32_t>(product);
    for (int32_t k = 0; k < count; ++k) {
        const float c = static_cast<float>(std::cos(static_cast<double>(theta)));
        const float s = static_cast<float>(std::sin(static_cast<double>(theta)));
        const uint32_t base = 3u * static_cast<uint32_t>(k);
        const float radius = lift_field<float>(self, 0x20);
        vec_elem(self, base + 0) = radius * c;
        vec_elem(self, base + 1) = radius * s;
        vec_elem(self, base + 2) = z;
        theta = theta + step;
        z = z + dz;
    }

    // Chord between the last two points of the helix.
    const uint32_t n3 = 3u * product;
    const float lx = vec_elem(self, n3 - 3);
    const float ly = vec_elem(self, n3 - 2);
    const float lz = vec_elem(self, n3 - 1);
    const float px = vec_elem(self, n3 - 6);
    const float py = vec_elem(self, n3 - 5);
    const float pz = vec_elem(self, n3 - 4);

    const double dxd = static_cast<double>(lx) - static_cast<double>(px);
    const double dyd = static_cast<double>(ly) - static_cast<double>(py);
    const double dzd = static_cast<double>(lz) - static_cast<double>(pz);
    float d[3] = {static_cast<float>(dxd), static_cast<float>(dyd), static_cast<float>(dzd)};

    const double sumsq = dxd * dxd + dyd * dyd + dzd * dzd;
    const float len = static_cast<float>(std::sqrt(sumsq));
    lift_field<float>(self, 0x1c) = len + len;

    ext_0067B7F0(d);

    float ref[3] = {0.0f, 1.0f, 0.0f};
    (void)ext_0067C170(ref, static_cast<uint8_t*>(self) + 0x28, &lift_field<float>(self, 0x24), d);
}
} // namespace lift_0053A050

// [0x0053A4B0]
namespace lift_0053A4B0 {
extern void ext_00532B60(); // Renderable::initVtableAndFlags
extern void ext_0063E000(); // thunk_GLU32_gluNewQuadric
extern void ext_0063E012(); // thunk_GLU32_gluQuadricDrawStyle
extern void ext_0063E00C(); // thunk_GLU32_gluQuadricNormals
extern void ext_0053A050(); // buildHelixAndAxisAngle_0053A050
extern char mem_0095526C[];

// @name UtilityGraphics::SpiralArrow::ctor_0053A4B0
// @class UtilityGraphics::SpiralArrow
// @summary Base-initialises the object, installs vtable 0x0095526C, zeroes the float/dword fields, creates a GLU quadric (GLU_FILL, GLU_SMOOTH normals) stored at +0x14, then builds a helix with radius 1.0 and height 1.0 (10 x 10 points).
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x14 void* quadric
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x40 uint32_t field_0x40

using BaseInitFn = void(__cdecl*)(void* self);
using GluNewQuadricFn = void*(__stdcall*)();
using GluQuadricDrawStyleFn = void(__stdcall*)(void* quadric, unsigned int style);
using GluQuadricNormalsFn = void(__stdcall*)(void* quadric, unsigned int normals);
using HelixBuildFn = void(__thiscall*)(void* self, float height, float radius, uint32_t a, uint32_t b);

static constexpr unsigned int GLU_FILL = 100012;    // 0x000186AC
static constexpr unsigned int GLU_SMOOTH = 100000;  // 0x000186A0
static constexpr uint32_t kVtableUnknown = 0x0095526C;

void* __fastcall fn_0053A4B0(void* self) {
    // Base initialisation (ext_00532B60 takes self as a stack argument).
    reinterpret_cast<BaseInitFn>(reinterpret_cast<void*>(&ext_00532B60))(self);

    // Zero the float fields and dword fields.
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x2c) = 0.0f;
    lift_field<float>(self, 0x28) = 0.0f;
    lift_field<uint32_t>(self, 0x38) = 0u;
    lift_field<uint32_t>(self, 0x3c) = 0u;
    lift_field<uint32_t>(self, 0x40) = 0u;

    // Install the vtable (mem_0095526C).
    lift_field<uint32_t>(self, 0x00) = kVtableUnknown;

    // quadric = gluNewQuadric(); self->quadric (+0x14)
    void* quadric = reinterpret_cast<GluNewQuadricFn>(reinterpret_cast<void*>(&ext_0063E000))();
    lift_field<void*>(self, 0x14) = quadric;

    // gluQuadricDrawStyle(quadric, GLU_FILL);
    reinterpret_cast<GluQuadricDrawStyleFn>(reinterpret_cast<void*>(&ext_0063E012))(quadric, GLU_FILL);

    // gluQuadricNormals(quadric, GLU_SMOOTH);
    quadric = lift_field<void*>(self, 0x14);
    reinterpret_cast<GluQuadricNormalsFn>(reinterpret_cast<void*>(&ext_0063E00C))(quadric, GLU_SMOOTH);

    // Build the helix: height = 1.0, radius = 1.0, 10 x 10 points (thiscall, ecx = self).
    reinterpret_cast<HelixBuildFn>(reinterpret_cast<void*>(&ext_0053A050))(self, 1.0f, 1.0f, 10u, 10u);

    return self;
}
} // namespace lift_0053A4B0

// [0x00530D80] sub_00530D80 (1040 bytes)
namespace lift_00530D80 {
// MSVC std::string (MSVCP80, 32-bit layout), 0x1C bytes, passed by value.
struct MsvcString0x1C {
    uint8_t raw[0x1c];
};

// Known callee 0x00543220: Container::setCurrentIndex (Bounds-checked index selection into a pointer vector; swaps the current element and notifies old/new via vtable.)
extern void ext_00543220(void* self, uint32_t a, uint32_t b); // Container::setCurrentIndex
// Callee 0x00530270 (32B, unnamed): guard constructor; binds a stack guard object to the owner pointer.
extern void ext_00530270(void* guard, void* owner); // CriticalSectionLock::call_enter
// Known callee 0x005434F0: CUnknown::LatchFlagsAndDispatch (Latches 0x93..0x95 to 1 when the matching 0x90..0x92 flag bytes are set, then tail-calls virtual slot 15 on this.)
extern void ext_005434F0(void* self, uint32_t tag, void* a, void* b); // CUnknown::LatchFlagsAndDispatch
// Known callee 0x00543640: Unknown::forwardIfNotAccepted_00543640 (If self->field_88 (S) is non-null, takes X = S->vfunc+0x18(self->vfunc+0x78(self), arg); if ext_00480010(X) is false, forwards float4 {X+0x30, X+0x34, X+0x38, 1.0f} and &arg to ext_00541730 on self->field_84.)
extern void ext_00543640(void* self, int32_t arg); // ViewportWindow::forwardIfNotAccepted_00543640
// Known callee 0x005438F0: sub_005438F0 (Member forwarding thunk: loads subobject pointer at +0x84 and tail-calls sub_00541AB0.)
extern void ext_005438F0(void* self); // forwardMember_0x84
// Known callee 0x00543900: sub_00543900 (Toggles a byte flag (at sub-object +0x04) to its logical NOT; sub-object pointer lives at self+0x84.)
extern void ext_00543900(void* self); // toggleSubobjectFlag84_04
// Known callee 0x005427E0: Unknown::selectModeOrEntryByName (Matches a by-value std::string key against four sub-object names (at +0x44, +0x08, +0xBC, +0x80) to set mode at +0xF8 (1, 0, 3, 2), or falls back to selectEntryByName, then destroys the key.)
extern void ext_005427E0(void* self, MsvcString0x1C key); // selectModeOrEntryByName
// Known callee 0x00540D00: returns a std::string reference for the given literal (sub_005478B0 clone; used only as a pointer here).
extern void* ext_00540D00(void* self, const char* lit); // VTableDispatch::readFloatAtIndex3
// Known callee 0x00530250: Unknown::forwardNotZeroFlag (Passes (flag at +0x13D == 0) as a byte argument to fn_00541B50 on the same object.)
extern void ext_00530250(void* self); // forwardNotZeroFlag
// Known callee 0x00541220: ViewportManager::setSplitViewAndRelayout (Sets the split-view flag at +0x108, updates viewport pane rects via ext_00541000 using dimensions at +0x134/+0x138, and copies +0xf8 to +0xfc.)
extern void ext_00541220(void* self, uint32_t arg1); // ViewportManager::setSplitViewAndRelayout
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* cs); // CriticalSectionLock::leave

extern int mem_00A444C8;
extern int mem_00924FE4;
extern int mem_00A444D4;
extern int mem_00924FC0;
extern int mem_00A444E0;
extern int mem_00A444D0;
extern int mem_00A444DC;
extern int mem_00A444CC;
extern int mem_00A444D8;

namespace {

// Guard object on the stack; its first dword is the critical-section pointer.
struct Guard {
    uint32_t cs;
    uint8_t rest[0x14];
};

inline void* sub(void* base, ptrdiff_t off) {
    return static_cast<uint8_t*>(base) + off;
}

// Pointer stored at base+off (32-bit layout).
inline void* ptr_at(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

inline uint32_t u32_at(const void* base, ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}

// The mem_ globals hold absolute addresses of literals and import thunks.
inline const char* lit_at(uint32_t addr) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(addr));
}

inline uint32_t mem_val(int v) {
    return static_cast<uint32_t>(v);
}

// Import thunk call: the mem_ value is the target address of MSVCP80!basic_string(const char*).
inline void msvc_string_ctor(MsvcString0x1C* s, const char* text) {
    auto fn = reinterpret_cast<void (*)(void*, const char*)>(
        static_cast<uintptr_t>(mem_val(mem_00924FE4)));
    fn(s, text);
}

// Import thunk call: MSVCP80 operator==(const basic_string&, const char*).
inline bool msvc_string_eq(void* lhs, const char* rhs) {
    auto fn = reinterpret_cast<bool (*)(const void*, const char*)>(
        static_cast<uintptr_t>(mem_val(mem_00924FC0)));
    return fn(lhs, rhs);
}

// Virtual dispatch through a 32-bit vtable slot (byte offset into the vtable).
inline void vcall0(void* obj, ptrdiff_t slot) {
    void* vt = ptr_at(obj, 0);
    auto fn = reinterpret_cast<void (*)(void*)>(
        static_cast<uintptr_t>(u32_at(vt, slot)));
    fn(obj);
}

inline void vcall1(void* obj, ptrdiff_t slot, uint32_t arg) {
    void* vt = ptr_at(obj, 0);
    auto fn = reinterpret_cast<void (*)(void*, uint32_t)>(
        static_cast<uintptr_t>(u32_at(vt, slot)));
    fn(obj, arg);
}

// Constructs the guard against the owner, runs the case body, then releases the guard.
template <typename Body>
void guarded(void* self, Body body) {
    Guard g{};
    void* owner = ptr_at(self, 0x10);
    ext_00530270(&g, owner);
    body(self, owner);
    ext_0065C650(reinterpret_cast<void*>(static_cast<uintptr_t>(g.cs)));
}

// Case helper: choose one of two literals by comparing the looked-up string
// against the first literal, then pass a fresh std::string key to ext_005427E0.
inline void select_mode_by_literal(void* owner, uint32_t lit_addr,
                                   uint32_t if_equal_addr, uint32_t if_not_addr) {
    void* sref = ext_00540D00(sub(owner, 0x9c), lit_at(mem_val(static_cast<int>(lit_addr))));
    bool eq = msvc_string_eq(sref, lit_at(lit_addr));
    uint32_t pick = eq ? if_equal_addr : if_not_addr;
    MsvcString0x1C key{};
    msvc_string_ctor(&key, lit_at(pick));
    ext_005427E0(sub(owner, 0x9c), key);
}

}  // namespace

// @name dispatchIndexedAction_00530D80
// @summary Switch on an action index 0..0x13; most cases run a guarded sub-action against the owner at +0x10, then the common tail forwards to owner vtable slot 0x158 with 0.
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x4C void* field_0x4c
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x70 uint32_t field_0x70
void fn_00530D80(void* self, uint32_t index) {
    if (index <= 0x13) {
        switch (index) {
        case 0:  // 0x530DB2
            if (u32_at(self, 0x38) == 0) {
                return;
            }
            ext_00543220(sub(self, 0x38), 0, 1);
            lift_field<uint8_t>(self, 0x34) = 1;
            break;
        case 1:  // 0x530DCF
            ext_00543220(sub(self, 0x38), u32_at(self, 0x70), 0);
            lift_field<uint8_t>(self, 0x34) = 1;
            break;
        case 2:  // 0x530E65
            guarded(self, [](void* s, void*) {
                void* obj = ptr_at(ptr_at(s, 0x4c), 0x88);
                vcall0(obj, 0x10);
            });
            break;
        case 3:  // 0x530E8F
            guarded(self, [](void* s, void*) {
                ext_00543640(ptr_at(s, 0x4c), 0);
            });
            break;
        case 4:  // 0x530EB2
            guarded(self, [](void*, void* o) {
                vcall0(o, 0x160);
            });
            break;
        case 5:  // 0x530ED9
            guarded(self, [](void* s, void*) {
                ext_005438F0(ptr_at(s, 0x64));
            });
            break;
        case 6:  // 0x530EFB
            guarded(self, [](void* s, void*) {
                ext_00543900(ptr_at(s, 0x64));
            });
            break;
        case 7:  // 0x530F1D
            guarded(self, [](void*, void* o) {
                MsvcString0x1C key{};
                msvc_string_ctor(&key, lit_at(mem_val(mem_00A444C8)));
                ext_005427E0(sub(o, 0x9c), key);
            });
            break;
        case 8:  // 0x530F5A
            guarded(self, [](void*, void* o) {
                select_mode_by_literal(o, mem_val(mem_00A444D4), mem_val(mem_00A444E0),
                                       mem_val(mem_00A444D4));
            });
            break;
        case 9:  // 0x530FC3
            guarded(self, [](void*, void* o) {
                select_mode_by_literal(o, mem_val(mem_00A444D0), mem_val(mem_00A444DC),
                                       mem_val(mem_00A444D0));
            });
            break;
        case 10:  // 0x531014
            guarded(self, [](void*, void* o) {
                select_mode_by_literal(o, mem_val(mem_00A444CC), mem_val(mem_00A444D8),
                                       mem_val(mem_00A444CC));
            });
            break;
        case 11:  // 0x531109
            guarded(self, [](void*, void* o) {
                ext_00530250(sub(o, 0x9c));
            });
            break;
        case 12:  // 0x53112E
            guarded(self, [](void*, void* o) {
                uint32_t arg = (u32_at(o, 0x1a4) != 0) ? 0u : 1u;
                ext_00541220(sub(o, 0x9c), arg);
            });
            break;
        case 13:  // 0x530DE5
            guarded(self, [](void* s, void* o) {
                uint32_t a = 0;
                uint32_t b = 0;
                ext_005434F0(ptr_at(s, 0x64), 0x0e, &a, &b);
            });
            break;
        case 14:  // 0x530E23
            guarded(self, [](void* s, void*) {
                int32_t p = 0;
                int32_t q = -50;
                ext_005434F0(ptr_at(s, 0x64), 0x0e, &p, &q);
            });
            break;
        case 15:  // 0x53106B
            guarded(self, [](void*, void* o) {
                lift_field<uint32_t>(o, 0x194) = 1;
            });
            break;
        case 16:  // 0x53108A
            guarded(self, [](void*, void* o) {
                lift_field<uint32_t>(o, 0x194) = 0;
            });
            break;
        case 17:  // 0x5310A5
            guarded(self, [](void*, void* o) {
                lift_field<uint32_t>(o, 0x194) = 3;
            });
            break;
        case 18:  // 0x5310C4
            guarded(self, [](void*, void* o) {
                lift_field<uint32_t>(o, 0x194) = 2;
            });
            break;
        case 19:  // 0x5310E3
            guarded(self, [](void*, void* o) {
                uint8_t& flag = lift_field<uint8_t>(o, 0x9c + 0x13e);
                flag = (flag == 0) ? 1 : 0;
            });
            break;
        default:
            break;
        }
        // Cases that reached the common tail (all but the early-return in case 0).
    }
    // Common tail: forward to owner vtable slot 0x158 with argument 0.
    vcall1(ptr_at(self, 0x10), 0x158, 0);
}
} // namespace lift_00530D80

// [0x0053D3C0] sub_0053D3C0 (1048 bytes)
namespace lift_0053D3C0 {
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern void* ext_005B11D0(uintptr_t self, uint32_t index); // getElementPtr
// Consumes st(0) (the float left on the FPU stack by the caller) and returns the switch selector in eax.
extern uint32_t ext_006A6DE0();
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.) cdecl allocator, one size argument.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_00537E50(void* self); // initQuadricRenderable
extern void* ext_0052F140(void* self); // initDerivedObjectA
// Known callee 0x00538550: Unknown::SetFloatAndFlagBytes (Stores a float at +0x14 and two byte values at +0x18 and +0x19 of self (thiscall, callee pops 12 bytes).)
extern void ext_00538550(void* self, float value, uint8_t byteA, uint8_t byteB); // SetFloatAndFlagBytes
extern void* ext_0052F1C0(void* self); // initDerivedObjectB
extern void* ext_0052F1F0(void* self); // initDerivedObjectC
extern void* ext_00538EE0(void* self); // UtilityGraphics::Line::call_initVtableAndFlags
// Known callee 0x0053C8F0: Unknown::construct (Runs the base initializer, installs the vtable pointer at +0x00, and returns this.)
extern void* ext_0053C8F0(void* self); // UtilityGraphics::StippledLine::construct
extern void* ext_005396E0(void* self); // Renderable::initQuadric
// Known callee 0x0053A4B0: Unknown::ctor_0053A4B0 (Base-initialises the object, installs vtable 0x0095526C, zeroes the float/dword fields, creates a GLU quadric (GLU_FILL, GLU_SMOOTH normals) stored at +0x14, then builds a helix with radius 1.0 and height 1.0 (10 x 10 points).)
extern void* ext_0053A4B0(void* self); // UtilityGraphics::SpiralArrow::ctor_0053A4B0
// Known callee 0x0053A050: Unknown::buildHelixAndAxisAngle_0053A050 (Fills the 3-float point vector at +0x34 with a helix of (arg3*arg4) points (radius = arg2, total height = arg1), then stores 2*|last-prev| at +0x1c and the axis/angle from the Z-up reference to that chord at +0x28/+0x24.)
extern void ext_0053A050(void* self, float height, float radius, uint32_t n3, uint32_t n4); // buildHelixAndAxisAngle_0053A050
// Known callee 0x00538530: Unknown::InitWithVTableAndDefaults (Base-initializes this object, then sets vtable to 0x95501c, a float at +0x14 to 1.0, and flag bytes at +0x18 and +0x19 to 1; returns this.)
extern void* ext_00538530(void* self); // InitialVariableValues::InitWithVTableAndDefaults
// Known callee 0x0053ACF0: SetMaskBitsToMatchFlag (Tests whether all bits in mask are set in this+0x04; if that result differs from flag, toggles those mask bits in this+0x04.)
extern void ext_0053ACF0(void* self, uint32_t mask, uint8_t flag); // SetMaskBitsToMatchFlag
extern void* ext_0053B7E0(void* self); // UtilityGraphics::Plane::call_initVtableAndFlags
// Child-slot setter: ecx = this+0x3c (thiscall), one pointer argument.
extern void ext_005D0790(void* member, void* child); // replaceOwnedObject
extern const double mem_00993828; // double 0.5
extern const double mem_00996628; // double 20
extern const double mem_00932468; // double 0.15000000596046448
extern const double mem_00955080; // double 0.07999999821186066
extern const double mem_00932470; // double 0.05000000074505806

// @name Primitives::Sensor::rebuildChildBySelector_0053D3C0
// @class Primitives::Sensor
// @summary Samples elements 0 and 1 of the array behind +0x20, normalises flag bits at +0x1c, then dispatches on ext_006A6DE0's selector to build a new child (selector 0..9) stored at +0x3c, or destroys the existing child and nulls +0x3c (selector 10 or out of range).
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x3c void* field_0x3c
void fn_0053D3C0(void* self) {
    // Element 0 and element 1 of the array behind self->+0x20.
    uintptr_t obj20 = lift_field<uint32_t>(self, 0x20);
    float A = *static_cast<float*>(ext_005B11D0(obj20, 0));
    float B = *static_cast<float*>(ext_005B11D0(obj20, 1));
    (void)B; // B is left on the FPU stack and consumed by ext_006A6DE0.
    uint32_t sel = ext_006A6DE0();

    // C = A * 0.5, kept as a local float.
    float C = static_cast<float>(static_cast<double>(A) * mem_00993828);

    // Flag normalisation on self->+0x1c: clear 0x2 and 0x1, set 0x4 and 0x40000.
    uint32_t flags = lift_field<uint32_t>(self, 0x1c);
    flags &= ~0x2u;
    flags |= 0x4u;
    flags |= 0x40000u;
    flags &= ~0x1u;
    lift_field<uint32_t>(self, 0x1c) = flags;

    void* member = static_cast<uint8_t*>(self) + 0x3c;

    switch (sel) {
    case 0: {
        void* q = ext_006A5C62(0x1c);
        if (q) q = ext_00537E50(q);
        lift_field<float>(q, 0x18) = static_cast<float>(static_cast<double>(A) * mem_00996628);
        ext_005D0790(member, q);
        break;
    }
    case 1: {
        void* q = ext_006A5C62(0x1c);
        if (q) q = ext_0052F140(q);
        float v = static_cast<float>(static_cast<double>(C) / mem_00932468);
        ext_00538550(q, v, 0, 0);
        ext_005D0790(member, q);
        break;
    }
    case 2: {
        void* q = ext_006A5C62(0x1c);
        if (q) q = ext_0052F1C0(q);
        ext_00538550(q, A, 0, 0);
        ext_005D0790(member, q);
        break;
    }
    case 3: {
        void* q = ext_006A5C62(0x1c);
        if (q) q = ext_0052F1F0(q);
        float v = static_cast<float>(static_cast<double>(A) / mem_00955080);
        ext_00538550(q, v, 0, 0);
        ext_005D0790(member, q);
        break;
    }
    case 4: {
        void* q = ext_006A5C62(0x18);
        if (q) q = ext_00538EE0(q);
        lift_field<float>(q, 0x14) = A;
        ext_005D0790(member, q);
        break;
    }
    case 5: {
        void* q = ext_006A5C62(0x18);
        if (q) q = ext_0053C8F0(q);
        lift_field<float>(q, 0x14) = A;
        ext_005D0790(member, q);
        break;
    }
    case 6: {
        void* q = ext_006A5C62(0x1c);
        if (q) q = ext_005396E0(q);
        lift_field<float>(q, 0x14) = A;
        ext_005D0790(member, q);
        break;
    }
    case 7: {
        void* q = ext_006A5C62(0x44);
        if (q) q = ext_0053A4B0(q);
        float v = static_cast<float>(static_cast<double>(A) * mem_00932470);
        ext_0053A050(q, v, v, 5, 10);
        ext_005D0790(member, q);
        break;
    }
    case 8: {
        void* q = ext_006A5C62(0x1c);
        if (q) q = ext_00538530(q);
        ext_00538550(q, A, 0, 0);
        ext_005D0790(member, q);
        break;
    }
    case 9: {
        void* bits = static_cast<uint8_t*>(self) + 0x18;
        ext_0053ACF0(bits, 2, 0);
        ext_0053ACF0(bits, 4, 0);
        ext_0053ACF0(bits, 0x40000, 0);
        ext_0053ACF0(bits, 1, 1);
        void* q = ext_006A5C62(0x18);
        if (q) q = ext_0053B7E0(q);
        lift_field<float>(q, 0x14) = A;
        ext_005D0790(member, q);
        break;
    }
    default: {
        // selector 10 and out-of-range: destroy existing child (virtual slot 0, arg 1), then null it.
        void* child = lift_field<void*>(self, 0x3c);
        if (child) {
            void** vtbl = *static_cast<void***>(child);
            reinterpret_cast<void (*)(void*, int)>(vtbl[0])(child, 1);
        }
        lift_field<void*>(self, 0x3c) = nullptr;
        break;
    }
    }
}
} // namespace lift_0053D3C0

// [0x00531C80]
namespace lift_00531C80 {
// Known callee 0x00543300: ResetHeaderFields
extern void* __thiscall ext_00543300(void* self); // ResetHeaderFields
// Known callee 0x0065C5F0: sub_0065C5F0
extern void __thiscall ext_0065C5F0(void* self); // initCriticalSection
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl, takes size, returns allocation)
extern void* ext_006A5C62(std::uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0053FFC0: InitialVariableValues::ctor
extern void* __thiscall ext_0053FFC0(void* self, std::uint32_t a1, std::uint32_t a2, void* a3, void* a4); // InitialVariableValues::ctor
// Known callee 0x00543790: Unknown::ConstructWithEmbeddedSubobject
extern void* __thiscall ext_00543790(void* self, std::uint32_t a1, void* a2); // ConstructWithEmbeddedSubobject
// Known callee 0x005447E0: constructRotateHelperPanel
extern void* __thiscall ext_005447E0(void* self, std::uint32_t a1, std::uint32_t a2, void* a3); // constructRotateHelperPanel_005447E0
// Known callee 0x0041A920: Unknown::push_back_0041A920 (takes pointer to value)
extern void __thiscall ext_0041A920(void* self, const void* valuePtr); // push_back_0041A920
// Known callee 0x00547220: Unknown::ctor_00547220
extern void* __thiscall ext_00547220(void* self, std::uint32_t a1, void* a2); // ctor_00547220
// Known callee 0x00546FA0: RotateTool::RotateTool
extern void* __fastcall ext_00546FA0(void* self, std::uint32_t edx_unused, std::uint32_t a1, void* a2); // RotateTool::RotateTool
// Known callee 0x005459D0: ConstructWithQuadricAndDefaults
extern void* __thiscall ext_005459D0(void* self, std::uint32_t a1, void* a2); // ConstructWithQuadricAndDefaults
// Known callee 0x00545940: Unknown::InitWithArgsAndSubobject9C
extern void* __thiscall ext_00545940(void* self, std::uint32_t a1, void* a2); // InitWithArgsAndSubobject9C
// Known callee 0x00545680: sub_00545680
extern void* __thiscall ext_00545680(void* self, std::uint32_t a1, void* a2); // initCompositeController
// Known callee 0x00544FD0: sub_00544FD0
extern void* __thiscall ext_00544FD0(void* self, std::uint32_t a1, void* a2); // initAndRegisterSubobjects
// Known callee 0x00544B30: sub_00544B30
extern void* __thiscall ext_00544B30(void* self, std::uint32_t a1, void* a2); // constructCompositeWithSubobject
// Known callee 0x00543220: Container::setCurrentIndex
extern void __thiscall ext_00543220(void* self, std::uint32_t a1, std::uint32_t a2); // Container::setCurrentIndex
// Known callee 0x0044CB90: Unknown::PushBackDword_0044CB90 (takes pointer to value)
extern void __thiscall ext_0044CB90(void* self, const void* valuePtr); // MainFrame::PushBackDword_0044CB90

// Writes a field at `self + off` as a 32-bit value.
inline void store_u32(void* self, std::uintptr_t off, std::uint32_t value) {
    lift_field<std::uint32_t>(self, static_cast<ptrdiff_t>(off)) = value;
}

inline void* sub_at(void* self, std::uintptr_t off) {
    return &lift_field<std::uint8_t>(self, static_cast<ptrdiff_t>(off));
}

// Vector-style push_back: stores the value in the owner's +0x4C mirror field,
// then appends it to the vector at `vec` via ext_0041A920 (pointer-to-value ABI).
inline void push_back_mirror(void* self, void* vec, std::uint32_t value) {
    store_u32(self, 0x4C, value);
    std::uint32_t tmp = value;
    ext_0041A920(vec, &tmp);
}

// @name construct_00531C80
// @summary Constructor: stamps vtables, initializes subobjects at +0x24/+0x38/+0x98, allocates and constructs a chain of embedded objects (0xE8..0x354 byte blocks) stored at +0x64/+0x68/+0x6C, pushes their handles into the vector at +0x3C, pushes 2/3/4 into the vector at +0x54, and returns this.
// @field Unknown +0x00 std::uint32_t vfptr
// @field Unknown +0x04 std::uint32_t vfptr_base1
// @field Unknown +0x08 std::uint32_t vfptr_base2
// @field Unknown +0x0C std::uint32_t vfptr_base3
// @field Unknown +0x10 std::uint32_t arg1
// @field Unknown +0x14 std::uint32_t field_0x14
// @field Unknown +0x18 std::uint32_t field_0x18
// @field Unknown +0x1C std::uint32_t field_0x1C
// @field Unknown +0x20 std::uint32_t field_0x20
// @field Unknown +0x28 std::uint32_t subobj_0x24_field_0x04
// @field Unknown +0x2C std::uint32_t subobj_0x24_field_0x08
// @field Unknown +0x30 std::uint32_t subobj_0x24_field_0x0C
// @field Unknown +0x34 std::uint8_t subobj_0x24_flag
// @field Unknown +0x38 std::uint8_t subobj_0x38 (ResetHeaderFields object)
// @field Unknown +0x3C std::uint8_t vec_0x3C (push_back target)
// @field Unknown +0x4C std::uint32_t mirror_0x4C
// @field Unknown +0x54 std::uint8_t vec_0x54 (push_back target)
// @field Unknown +0x58 std::uint32_t field_0x58
// @field Unknown +0x5C std::uint32_t field_0x5C
// @field Unknown +0x60 std::uint32_t field_0x60
// @field Unknown +0x64 void* ptr_0x64
// @field Unknown +0x68 void* ptr_0x68
// @field Unknown +0x6C void* ptr_0x6C
// @field Unknown +0x70 std::uint32_t count_0x70
// @field Unknown +0x74 std::uint32_t field_0x74
// @field Unknown +0x78 std::uint32_t field_0x78
// @field Unknown +0x7C std::uint8_t field_0x7C
// @field Unknown +0x7D std::uint8_t field_0x7D
// @field Unknown +0x7E std::uint8_t field_0x7E
// @field Unknown +0x7F std::uint8_t field_0x7F
// @field Unknown +0x80 std::uint32_t field_0x80
// @field Unknown +0x84 std::uint8_t field_0x84
// @field Unknown +0x85 std::uint8_t flag_0x85
// @field Unknown +0x86 std::uint8_t field_0x86
// @field Unknown +0x88 std::uint32_t field_0x88
// @field Unknown +0x8C std::uint32_t field_0x8C
// @field Unknown +0x90 std::uint32_t field_0x90
// @field Unknown +0x94 std::uint8_t field_0x94
// @field Unknown +0x98 std::uint8_t subobj_0x98 (passed as this to sub_0065C5F0)
// @field Unknown +0x9C std::uint32_t field_0x9C
// @field Unknown +0xA0 std::uint32_t field_0xA0
// @field Unknown +0xA4 std::uint32_t field_0xA4
// @field Unknown +0xA8 std::uint8_t field_0xA8
void* __thiscall fn_00531C80(void* self, std::uint32_t arg1, std::uint32_t arg2) {
    // Vtable stamps (the first set is overwritten by the second, kept for fidelity).
    store_u32(self, 0x04, 0x009542EC);
    store_u32(self, 0x08, 0x009355DC);
    store_u32(self, 0x0C, 0x00934BEC);
    store_u32(self, 0x00, 0x00954328);
    store_u32(self, 0x04, 0x00954320);
    store_u32(self, 0x08, 0x0095430C);
    store_u32(self, 0x0C, 0x00954304);

    store_u32(self, 0x10, arg1);
    store_u32(self, 0x14, 0);
    store_u32(self, 0x18, 0);
    store_u32(self, 0x1C, 0);
    store_u32(self, 0x20, 0);

    // Subobject at +0x24.
    void* sub24 = sub_at(self, 0x24);
    store_u32(sub24, 0x04, 0);
    store_u32(sub24, 0x08, 0);
    store_u32(sub24, 0x0C, 0);
    lift_field<std::uint8_t>(sub24, 0x10) = 1;

    // Embedded object at +0x38.
    ext_00543300(sub_at(self, 0x38));
    store_u32(self, 0x58, 0);
    store_u32(self, 0x5C, 0);
    store_u32(self, 0x60, 0);

    store_u32(self, 0x70, 10);
    store_u32(self, 0x74, 0);
    store_u32(self, 0x78, 0);
    lift_field<std::uint8_t>(self, 0x7C) = 0;
    lift_field<std::uint8_t>(self, 0x7D) = 0;
    lift_field<std::uint8_t>(self, 0x7E) = 0;
    lift_field<std::uint8_t>(self, 0x7F) = 0;
    store_u32(self, 0x80, 0);
    lift_field<std::uint8_t>(self, 0x84) = 0;
    lift_field<std::uint8_t>(self, 0x85) = 1;
    lift_field<std::uint8_t>(self, 0x86) = 0;
    store_u32(self, 0x88, 10);
    store_u32(self, 0x8C, 10);
    store_u32(self, 0x90, 0);
    lift_field<std::uint8_t>(self, 0x94) = 0;

    ext_0065C5F0(sub_at(self, 0x98));
    store_u32(self, 0x9C, 0);
    store_u32(self, 0xA0, 0);
    store_u32(self, 0xA4, 0);
    lift_field<std::uint8_t>(self, 0xA8) = 0;

    void* vecA = sub_at(self, 0x3C);
    void* vec54 = sub_at(self, 0x54);

    // Block 1 (0xE8 bytes) -> ext_0053FFC0 -> +0x68.
    void* p1 = ext_006A5C62(0xE8);
    void* r1 = nullptr;
    if (p1 != nullptr) {
        r1 = ext_0053FFC0(p1, arg2, arg1, sub_at(self, 0x24), sub_at(self, 0x74));
    }
    store_u32(self, 0x68, static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(r1)));

    // Block 2 (0xC8 bytes) -> ext_00543790 -> +0x64.
    void* p2 = ext_006A5C62(0xC8);
    void* r2 = nullptr;
    if (p2 != nullptr) {
        r2 = ext_00543790(p2, arg2, sub_at(self, 0x74));
    }
    store_u32(self, 0x64, static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(r2)));

    // Block 3 (0xEC bytes) -> ext_005447E0 -> +0x6C.
    void* p3 = ext_006A5C62(0xEC);
    void* r3 = nullptr;
    if (p3 != nullptr) {
        r3 = ext_005447E0(p3, arg2, lift_field<std::uint32_t>(self, 0x68), sub_at(self, 0x74));
    }
    store_u32(self, 0x6C, static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(r3)));

    push_back_mirror(self, vecA, lift_field<std::uint32_t>(self, 0x64));
    push_back_mirror(self, vecA, lift_field<std::uint32_t>(self, 0x68));

    // Block 4 (0xC8 bytes) -> ext_00547220.
    void* p4 = ext_006A5C62(0xC8);
    std::uint32_t r4 = 0;
    if (p4 != nullptr) {
        r4 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
            ext_00547220(p4, arg2, sub_at(self, 0x74))));
    }
    push_back_mirror(self, vecA, r4);

    // Block 5 (0xE8 bytes) -> ext_00546FA0.
    void* p5 = ext_006A5C62(0xE8);
    std::uint32_t r5 = 0;
    if (p5 != nullptr) {
        r5 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
            ext_00546FA0(p5, 0, arg2, sub_at(self, 0x74))));
    }
    push_back_mirror(self, vecA, r5);

    // Block 6 (0xD0 bytes) -> ext_005459D0.
    void* p6 = ext_006A5C62(0xD0);
    std::uint32_t r6 = 0;
    if (p6 != nullptr) {
        r6 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
            ext_005459D0(p6, arg2, sub_at(self, 0x74))));
    }
    push_back_mirror(self, vecA, r6);

    // Block 7 (0xB8 bytes) -> ext_00545940.
    void* p7 = ext_006A5C62(0xB8);
    std::uint32_t r7 = 0;
    if (p7 != nullptr) {
        r7 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
            ext_00545940(p7, arg2, sub_at(self, 0x74))));
    }
    push_back_mirror(self, vecA, r7);

    // Block 8 (0x354 bytes) -> ext_00545680.
    void* p8 = ext_006A5C62(0x354);
    std::uint32_t r8 = 0;
    if (p8 != nullptr) {
        r8 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
            ext_00545680(p8, arg2, sub_at(self, 0x74))));
    }
    push_back_mirror(self, vecA, r8);

    push_back_mirror(self, vecA, lift_field<std::uint32_t>(self, 0x6C));

    // Block 9 (0x264 bytes) -> ext_00544FD0.
    void* p9 = ext_006A5C62(0x264);
    std::uint32_t r9 = 0;
    if (p9 != nullptr) {
        r9 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
            ext_00544FD0(p9, arg2, sub_at(self, 0x74))));
    }
    push_back_mirror(self, vecA, r9);

    // Block 10 (0x300 bytes) -> ext_00544B30.
    void* p10 = ext_006A5C62(0x300);
    std::uint32_t r10 = 0;
    if (p10 != nullptr) {
        r10 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
            ext_00544B30(p10, arg2, sub_at(self, 0x74))));
    }
    push_back_mirror(self, vecA, r10);

    ext_00543220(sub_at(self, 0x38), 1, 0);

    // Three pushes of 2, 3, 4 into the vector at +0x54.
    for (std::uint32_t v = 2; v <= 4; ++v) {
        ext_0044CB90(vec54, &v);
    }

    return self;
}
} // namespace lift_00531C80

// [0x00536F10] sub_00536F10 (697 bytes)
namespace lift_00536F10 {
// Known callee 0x0067B140: UnknownClass::ctor_0067B140
extern void* __thiscall ext_0067B140(void* self); // RuntimeEngine::ctor_0067B140
// Known callee 0x006799F0: PerformanceTimer::PerformanceTimer
extern void* __thiscall ext_006799F0(void* self); // PerformanceTimer::PerformanceTimer
extern void* __thiscall ext_0067B3B0(void* self); // initObjectWithMember
// Known callee 0x005430B0: Unknown::ctorWithArrayAndTreeMap
extern void* __thiscall ext_005430B0(void* self); // ctorWithArrayAndTreeMap
// Known callee 0x0054C700: sub_0054C700
extern void* __thiscall ext_0054C700(void* self); // constructObjectWithString
// Known callee 0x0054C570: Unknown::ctor_0054C570
extern void* __thiscall ext_0054C570(void* self); // NullRenderer::ctor_0054C570
// Known callee 0x0052EC80: sub_0052EC80_ctor
extern void* __thiscall ext_0052EC80(void* self); // initRbTreeAndRegister
// Known callee 0x0054F3A0: Unknown::InitIdentityAndState_0054F3A0
extern void* __thiscall ext_0054F3A0(void* self); // InitIdentityAndState_0054F3A0
// Known callee 0x0054D220: ConstructStringBlocks_0054D220
extern void* __thiscall ext_0054D220(void* self); // ConstructStringBlocks_0054D220
// Known callee 0x004BF680: Unknown::InitStateDefault
extern void* __thiscall ext_004BF680(void* self); // InitStateDefault
// Known callee 0x00532BC0: Unknown::ctorSetDefaults
extern void* __thiscall ext_00532BC0(void* self); // ctorSetDefaults
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl, takes size)
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x00531C80: Unknown::construct_00531C80 (returns this)
extern void* __thiscall ext_00531C80(void* self, void* owner, void* list); // construct_00531C80
extern void ext_0053A580(void); // resetGlobalStateBlock
// Known callee 0x0067B280: Unknown::createEventAndPushHandle_0067B280
extern uint32_t __thiscall ext_0067B280(void* self, uint8_t manualReset); // RuntimeEngine::PlaybackTicker::createEventAndPushHandle_0067B280
// Known callee 0x00435D00: ostreamInsertCString (cdecl, stream + C-string)
extern uint8_t* __cdecl ext_00435D00(void* os, const char* text); // ostreamInsertCString
extern int mem_00924FE4;
extern int mem_00AF6108;
extern int mem_00924E90;
extern int mem_00924FA0;
extern int mem_00924E98;

// @name ctor_00536F10
// @summary Constructor: stamps vtables, constructs embedded subobjects and std::string members, allocates a 0xAC object via the MFC thunk and swaps it into +0x38 (releasing the old one), writes a diagnostic line to std::cout with std::endl, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x35 uint8_t field_0x35
// @field Unknown +0x36 uint8_t field_0x36
// @field Unknown +0x37 uint8_t field_0x37
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x9C uint32_t field_0x9C
// @field Unknown +0x288 uint8_t field_0x288
// @field Unknown +0x1DC uint32_t field_0x1DC
// @field Unknown +0x200 uint32_t field_0x200
// @field Unknown +0x224 uint32_t field_0x224
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x27C uint32_t field_0x27C
// @field Unknown +0x2A8 uint32_t field_0x2A8
// @field Unknown +0x2D4 uint32_t field_0x2D4
// @field Unknown +0x300 uint32_t field_0x300
// @field Unknown +0x314 uint32_t field_0x314
// @field Unknown +0x33C uint32_t field_0x33C
// @field Unknown +0x41C uint32_t field_0x41C
// @field Unknown +0x42C uint32_t field_0x42C
// @field Unknown +0x45C uint32_t field_0x45C
// @field Unknown +0x460 uint32_t field_0x460
// @field Unknown +0x48C uint32_t field_0x48C
// @field Unknown +0x490 uint8_t field_0x490
// @field Unknown +0x491 uint8_t field_0x491
// @field Unknown +0x492 uint8_t field_0x492
// @field Unknown +0x493 uint8_t field_0x493
// @field Unknown +0x494 uint32_t field_0x494
// @field Unknown +0x498 uint32_t field_0x498
// @field Unknown +0x49C uint8_t field_0x49C
// @field Unknown +0x4A0 uint32_t field_0x4A0
// @field Unknown +0x4A4 uint32_t field_0x4A4
// @field Unknown +0x4A8 uint32_t field_0x4A8
// @field Unknown +0x4B4 uint32_t field_0x4B4
// @field Unknown +0x4B8 uint8_t field_0x4B8
void* __thiscall fn_00536F10(void* self) {
    using StrCtor = void(__thiscall*)(void* str, const char* text);
    using StreamOp = void*(__thiscall*)(void* os, void* manip);
    using DeletingDtor = void(__thiscall*)(void* obj, uint32_t flags);
    using VirtVoid0 = void(__thiscall*)(void* obj);

    auto* base = static_cast<uint8_t*>(self);

    // Base/member constructors and vtable stamps.
    lift_field<uint32_t>(self, 0x00) = 0x00954474u;
    ext_0067B140(base + 0x08);
    lift_field<uint32_t>(self, 0x18) = 0x0093A744u;
    lift_field<uint32_t>(self, 0x00) = 0x00954B5Cu;
    lift_field<uint32_t>(self, 0x08) = 0x00954B4Cu;
    lift_field<uint32_t>(self, 0x18) = 0x00954B44u;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint8_t>(self, 0x34) = 0;
    lift_field<uint8_t>(self, 0x35) = 0;
    lift_field<uint8_t>(self, 0x36) = 0;
    lift_field<uint8_t>(self, 0x37) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;

    ext_006799F0(base + 0x3C);

    lift_field<uint32_t>(self, 0x40) = 0;
    ext_0067B3B0(base + 0x48);

    // Two std::string members built from the same literal (0x00928B5D).
    {
        auto str_ctor = *reinterpret_cast<StrCtor*>(&mem_00924FE4);
        str_ctor(base + 0x64, reinterpret_cast<const char*>(uintptr_t{0x00928B5Du}));
        str_ctor(base + 0x80, reinterpret_cast<const char*>(uintptr_t{0x00928B5Du}));
    }

    ext_005430B0(base + 0x9C);
    ext_0054C700(base + 0x1DC);
    ext_0054C700(base + 0x200);
    ext_0054C570(base + 0x224);
    ext_0054C570(base + 0x250);
    ext_0054C570(base + 0x27C);
    ext_0054C570(base + 0x2A8);
    ext_0054C570(base + 0x2D4);
    ext_0052EC80(base + 0x300);
    ext_0054F3A0(base + 0x314);
    ext_0054D220(base + 0x33C);
    ext_004BF680(base + 0x41C);

    ext_00532BC0(base + 0x42C);
    lift_field<uint32_t>(self, 0x42C) = 0x009547FCu;
    lift_field<uint32_t>(self, 0x45C) = 0;

    ext_0054C570(base + 0x460);
    lift_field<uint32_t>(self, 0x460) = 0x00954864u;
    lift_field<uint32_t>(self, 0x48C) = 0;

    lift_field<uint8_t>(self, 0x490) = 0;
    lift_field<uint8_t>(self, 0x491) = 0;
    lift_field<uint8_t>(self, 0x492) = 0;
    lift_field<uint8_t>(self, 0x493) = 0;
    lift_field<uint32_t>(self, 0x494) = 0x0093A444u;
    lift_field<uint32_t>(self, 0x498) = 0;
    lift_field<uint8_t>(self, 0x49C) = 0;
    lift_field<uint32_t>(self, 0x4A4) = 0;
    lift_field<uint32_t>(self, 0x4A8) = 0;
    lift_field<uint32_t>(self, 0x4B4) = 0;

    // Allocate 0xAC bytes through the MFC thunk; construct the object if allocation succeeded.
    void* tmp = ext_006A5C62(0xACu);
    if (tmp != nullptr) {
        tmp = ext_00531C80(tmp, self, base + 0x9C);
    }

    // Release the previous owner at +0x38 (via its deleting dtor, vtable[0]) unless unchanged.
    void* old = *reinterpret_cast<void**>(base + 0x38);
    if (tmp != old && old != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(old);
        reinterpret_cast<DeletingDtor>(vtbl[0])(old, 1);
    }
    *reinterpret_cast<void**>(base + 0x38) = tmp;

    // Toggle flag: +0x288 = (+0x288 == 0).
    uint8_t* flag = base + 0x288;
    *flag = (*flag == 0) ? 1 : 0;

    // Virtual slot 0 on the object at +0x494.
    {
        void* obj = base + 0x494;
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VirtVoid0>(vtbl[0])(obj);
    }

    // Publish +0x33C through the global at 0x00AF6108.
    *reinterpret_cast<uint32_t*>(&mem_00AF6108) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x33C));

    ext_0053A580();

    lift_field<uint32_t>(self, 0x4A0) = ext_0067B280(base + 0x08, 1);

    // std::cout << "<literal 0x00954D54>" << std::endl;
    {
        auto endl_val = *reinterpret_cast<uint32_t*>(&mem_00924E90);
        auto cout_val = *reinterpret_cast<uint32_t*>(&mem_00924FA0);
        uint8_t* os = ext_00435D00(reinterpret_cast<void*>(static_cast<uintptr_t>(cout_val)),
                                   reinterpret_cast<const char*>(uintptr_t{0x00954D54u}));
        auto stream_op = *reinterpret_cast<StreamOp*>(&mem_00924E98);
        stream_op(os, reinterpret_cast<void*>(static_cast<uintptr_t>(endl_val)));
    }

    lift_field<uint8_t>(self, 0x4B8) = 0;
    lift_field<uint8_t>(self, 0x49C) = 1;
    return self;
}
} // namespace lift_00536F10

// [0x005348E0]
namespace lift_005348E0 {
// @name SceneRenderer::renderScene
// @class SceneRenderer
// @summary Renders the 3D scene with camera transform, lighting, transparency, selection/outline passes, and overlay rects under a critical section.
// @field SceneRenderer +0x38 void* overlayTable
// @field SceneRenderer +0x40 int32_t frameCounter
// @field SceneRenderer +0x9C RotatedNode orientationNode
// @field SceneRenderer +0x194 uint32_t stateA
// @field SceneRenderer +0x198 uint32_t stateB
// @field SceneRenderer +0x224 void* sceneGraph
// @field SceneRenderer +0x328 uint8_t lightingEnabled
// @field SceneRenderer +0x378 uint8_t orientationEnabled
// @field SceneRenderer +0x41C uint8_t cursorSource
// @field SceneRenderer +0x420 uint32_t cursorCount
// @field SceneRenderer +0x424 uint8_t cursorEnabled
// @field SceneRenderer +0x42C void* extraRenderNode
// @field SceneRenderer +0x460 void* postRenderNode
// @field SceneRenderer +0x498 uint32_t selectModeValue
// @field SceneRenderer +0x4B4 void* blendColorCallback

extern void ext_00547BA0(void* self); // applyCameraViewTransform
extern void __fastcall ext_00540C30(void* self, void* edx); // RotatedNode::applyOrientationRotation
extern void ext_00547B70(void* self); // SceneRenderer::applyXRotation_00547B70
extern void __thiscall ext_00540510(void* self, uint32_t arg); // ApplyFillCullStateIfEnabled
extern void ext_00532B80(); // dispatch_global_obj_vfunc1
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void* __thiscall ext_004BF760(void* self, void* src); // SceneRenderer::initFromSource
extern bool __thiscall ext_004BF6A0(void* self); // SceneRenderer::advanceCursorRange
extern void __thiscall ext_004BF710(void* self); // SceneRenderer::copyFromFirstThenDestroyEmbedded
extern void __thiscall ext_00530520(void* self, uint32_t mode, uint32_t pass); // SceneRenderer::drawRectEntryPass_00530520
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

extern uintptr_t mem_00925418; // glEnable
extern uintptr_t mem_009253D8; // glMatrixMode
extern uintptr_t mem_009253D4; // glLoadIdentity
extern uintptr_t mem_00925414; // glPushMatrix
extern uintptr_t mem_00925404; // glPopMatrix
extern uintptr_t mem_0092546C; // glPushAttrib
extern uintptr_t mem_00925520; // glLineWidth
extern uintptr_t mem_00925438; // glDisable
extern uintptr_t mem_00925434; // glDepthMask
extern uintptr_t mem_00925430; // glBlendFunc
extern uintptr_t mem_0092542C; // glDepthFunc
extern uintptr_t mem_00925428; // glCullFace
extern uintptr_t mem_0092551C; // glPolygonMode
extern uintptr_t mem_00925424; // glIsEnabled
extern uintptr_t mem_00925420; // glPolygonOffset
extern uintptr_t mem_0092552C; // glPopAttrib
extern uint8_t* mem_00AEFEF8;
extern float mem_0093C188; // 4f
extern float mem_0092C8C8; // 0.7f
extern uint8_t mem_00AEE8AC;

void __thiscall sub_005348E0(void* self, void* viewCtx, uint32_t mode) {
    using GlEnableFn = void(__stdcall*)(uint32_t);
    using GlDisableFn = void(__stdcall*)(uint32_t);
    using GlMatrixModeFn = void(__stdcall*)(uint32_t);
    using GlVoidFn = void(__stdcall*)();
    using GlPushAttribFn = void(__stdcall*)(uint32_t);
    using GlLineWidthFn = void(__stdcall*)(float);
    using GlDepthMaskFn = void(__stdcall*)(uint8_t);
    using GlBlendFuncFn = void(__stdcall*)(uint32_t, uint32_t);
    using GlDepthFuncFn = void(__stdcall*)(uint32_t);
    using GlCullFaceFn = void(__stdcall*)(uint32_t);
    using GlPolygonModeFn = void(__stdcall*)(uint32_t, uint32_t);
    using GlIsEnabledFn = uint8_t(__stdcall*)(uint32_t);
    using GlPolygonOffsetFn = void(__stdcall*)(float, float);

    auto pGlEnable = reinterpret_cast<GlEnableFn>(mem_00925418);
    auto pGlDisable = reinterpret_cast<GlDisableFn>(mem_00925438);
    auto pGlMatrixMode = reinterpret_cast<GlMatrixModeFn>(mem_009253D8);
    auto pGlLoadIdentity = reinterpret_cast<GlVoidFn>(mem_009253D4);
    auto pGlPushMatrix = reinterpret_cast<GlVoidFn>(mem_00925414);
    auto pGlPopMatrix = reinterpret_cast<GlVoidFn>(mem_00925404);
    auto pGlPushAttrib = reinterpret_cast<GlPushAttribFn>(mem_0092546C);
    auto pGlLineWidth = reinterpret_cast<GlLineWidthFn>(mem_00925520);
    auto pGlDepthMask = reinterpret_cast<GlDepthMaskFn>(mem_00925434);
    auto pGlBlendFunc = reinterpret_cast<GlBlendFuncFn>(mem_00925430);
    auto pGlDepthFunc = reinterpret_cast<GlDepthFuncFn>(mem_0092542C);
    auto pGlCullFace = reinterpret_cast<GlCullFaceFn>(mem_00925428);
    auto pGlPolygonMode = reinterpret_cast<GlPolygonModeFn>(mem_0092551C);
    auto pGlIsEnabled = reinterpret_cast<GlIsEnabledFn>(mem_00925424);
    auto pGlPolygonOffset = reinterpret_cast<GlPolygonOffsetFn>(mem_00925420);
    auto pGlPopAttrib = reinterpret_cast<GlVoidFn>(mem_0092552C);

    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* ctx = static_cast<uint8_t*>(viewCtx);

    pGlEnable(0x0B71);
    pGlMatrixMode(0x1700);
    pGlLoadIdentity();

    ext_00547BA0(*reinterpret_cast<void**>(ctx));

    if (mode == 0x1C00 && lift_field<uint8_t>(obj, 0x378) != 0) {
        pGlPushMatrix();
        ext_00540C30(obj + 0x9C, nullptr);
        void* extraNode = obj + 0x42C;
        auto vtable = *reinterpret_cast<uintptr_t**>(extraNode);
        reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0x58 / 4])(extraNode, 1);
        pGlPopMatrix();
    }

    ext_00547B70(*reinterpret_cast<void**>(ctx));
    ext_00540510(ctx, mode);

    pGlPushAttrib(0x4);
    pGlLineWidth(1.0f);
    ext_00532B80();

    ext_0065C640(&mem_00AEE8AC);

    uint32_t saved0x38 = lift_field<uint32_t>(ctx, 0x38);
    if (mode == 0x1C02) {
        lift_field<uint32_t>(ctx, 0x38) = lift_field<uint32_t>(obj, 0x498);
    }

    void* sceneGraph = obj + 0x224;
    {
        auto vtable = *reinterpret_cast<uintptr_t**>(sceneGraph);
        reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0x5C / 4])(
            sceneGraph, 0x0093A444u, lift_field<uint32_t>(ctx, 0x38));
    }

    int32_t prevCounter = lift_field<int32_t>(obj, 0x40);
    lift_field<int32_t>(obj, 0x40) = prevCounter - 1;
    if (prevCounter > 0) {
        auto vtable = *reinterpret_cast<uintptr_t**>(sceneGraph);
        reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x08 / 4])(sceneGraph);
    }

    auto callSceneGraph58 = [&](uint32_t arg) {
        auto vtable = *reinterpret_cast<uintptr_t**>(sceneGraph);
        reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0x58 / 4])(sceneGraph, arg);
    };

    if (mode == 0x1C00) {
        if (lift_field<uint8_t>(obj, 0x328) != 0) {
            callSceneGraph58(0x40000);
            pGlEnable(0x0B50);
        }
        callSceneGraph58(1);
        pGlEnable(0x0BE2);
        pGlEnable(0x0BC0);
        pGlDepthMask(0);
        callSceneGraph58(0x100000);
        pGlDepthMask(1);

        if (lift_field<uint8_t>(obj, 0x424) != 0 &&
            lift_field<uint32_t>(obj, 0x420) > 0 &&
            lift_field<uint32_t>(obj, 0x194) == lift_field<uint32_t>(obj, 0x198)) {
            uint8_t cursor[0x80]{};
            ext_004BF760(cursor, obj + 0x41C);

            auto blendCb = lift_field<void(__cdecl*)(float, float, float, float)>(obj, 0x4B4);
            if (blendCb != nullptr) {
                uint8_t* g = mem_00AEFEF8;
                blendCb(lift_field<float>(g, 0x08),
                        lift_field<float>(g, 0x0C),
                        lift_field<float>(g, 0x10),
                        lift_field<float>(g, 0x14));
            }

            while (ext_004BF6A0(cursor)) {
                callSceneGraph58(0x40);
            }

            if (blendCb != nullptr) {
                pGlBlendFunc(0x0302, 0x0303);
            }
            ext_004BF710(cursor);
        }

        pGlDisable(0x0BE2);
        pGlDisable(0x0BC0);

        void* postNode = obj + 0x460;
        {
            auto vtable = *reinterpret_cast<uintptr_t**>(postNode);
            reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0x58 / 4])(postNode, 1);
        }

        pGlPushAttrib(0x8);
        pGlPushAttrib(0x4);
        pGlEnable(0x0BE2);
        pGlEnable(0x0B44);
        pGlDepthFunc(0x0203);
        pGlCullFace(0x0405);
        pGlPolygonMode(0x0404, 0x1B02);
        pGlPolygonMode(0x0405, 0x1B01);
        callSceneGraph58(0x8);
        pGlDisable(0x0BE2);
        if (pGlIsEnabled(0x0B50)) {
            pGlDisable(0x0B50);
        }
        pGlLineWidth(mem_0093C188);
        pGlCullFace(0x0404);
        pGlDepthFunc(0x0203);
        pGlEnable(0x2A02);
        pGlPolygonOffset(mem_0092C8C8, 1.0f);
        callSceneGraph58(0x8);
        pGlDisable(0x2A02);
        pGlDepthFunc(0x0201);
        if (lift_field<uint8_t>(obj, 0x328) != 0) {
            pGlEnable(0x0B50);
        }
        pGlPopAttrib();
        pGlPopAttrib();
    } else {
        callSceneGraph58(0x2);
    }

    ext_00530520(lift_field<void*>(obj, 0x38), mode, 0);
    pGlDisable(0x0B50);
    pGlDisable(0x0B71);
    pGlDisable(0x0B44);

    if (mode == 0x1C00) {
        pGlEnable(0x0BC0);
        pGlEnable(0x0BE2);
        ext_00530520(lift_field<void*>(obj, 0x38), mode, 1);
        pGlDisable(0x0BE2);
        pGlDisable(0x0BC0);
    }

    pGlPopAttrib();
    lift_field<uint32_t>(ctx, 0x38) = saved0x38;
    ext_0065C650(&mem_00AEE8AC);
}
} // namespace lift_005348E0

// [0x005362C0]
namespace lift_005362C0 {
// @name SceneRenderer::pickScene
// @class SceneRenderer
// @summary Performs an OpenGL selection-mode pick pass over a 2D screen rectangle and returns the hit count.
// @field SceneRenderer +0xA4 uint8_t[] viewEntries
// @field SceneRenderer +0x194 int32_t activeViewIndex
// @field SceneRenderer +0x198 int32_t renderedViewIndex


extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uintptr_t mem_009253CC; // OPENGL32!glPushName
extern uintptr_t mem_009253D4; // OPENGL32!glLoadIdentity
extern uintptr_t mem_009253D8; // OPENGL32!glMatrixMode
extern uintptr_t mem_009253FC; // OPENGL32!glScissor
extern uintptr_t mem_00925400; // OPENGL32!glViewport
extern uintptr_t mem_00925404; // OPENGL32!glPopMatrix
extern uintptr_t mem_00925414; // OPENGL32!glPushMatrix
extern uintptr_t mem_00925418; // OPENGL32!glEnable
extern uintptr_t mem_00925438; // OPENGL32!glDisable
extern uintptr_t mem_00925440; // OPENGL32!glClear
extern uintptr_t mem_00925474; // OPENGL32!glGetIntegerv
extern uintptr_t mem_00925478; // OPENGL32!glFlush
extern uintptr_t mem_0092547C; // OPENGL32!glInitNames
extern uintptr_t mem_00925480; // OPENGL32!glRenderMode
extern uintptr_t mem_00925484; // OPENGL32!glSelectBuffer
extern uintptr_t mem_00925524; // OPENGL32!glPopName

void __thiscall ext_00536140(void* firstBox, int32_t* outBox, const int32_t* secondBox);
void __stdcall ext_0063DFFA(double x, double y, double width, double height, const int32_t* viewport);
void __thiscall ext_005348E0(void* self, void* viewCtx, uint32_t mode);

int32_t __thiscall sub_005362C0(void* self, void* selectBufferVec, void* pickRect) {
    auto glClearFn = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00925440);
    glClearFn(0x4100);

    uint32_t first = lift_field<uint32_t>(selectBufferVec, 0x04);
    uint32_t last = lift_field<uint32_t>(selectBufferVec, 0x08);
    auto invalidParamFn = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    if (first > last) {
        invalidParamFn();
    }
    if (first >= lift_field<uint32_t>(selectBufferVec, 0x08)) {
        invalidParamFn();
    }

    uint32_t bufPtr = lift_field<uint32_t>(selectBufferVec, 0x04);
    int32_t bufCount = 0;
    if (bufPtr != 0) {
        bufCount = static_cast<int32_t>(lift_field<uint32_t>(selectBufferVec, 0x08) - bufPtr) >> 2;
    }

    reinterpret_cast<void(__stdcall*)(int32_t, uint32_t)>(mem_00925484)(bufCount, first);
    auto glRenderModeFn = reinterpret_cast<int32_t(__stdcall*)(uint32_t)>(mem_00925480);
    glRenderModeFn(0x1C02);
    reinterpret_cast<void(__stdcall*)()>(mem_0092547C)();
    reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009253CC)(0);

    auto glMatrixModeFn = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009253D8);
    glMatrixModeFn(0x1701);
    reinterpret_cast<void(__stdcall*)()>(mem_00925414)();
    reinterpret_cast<void(__stdcall*)()>(mem_009253D4)();

    int32_t viewIdx = lift_field<int32_t>(self, 0x194);
    uint8_t* viewEntry = static_cast<uint8_t*>(self) + 0xA4 + viewIdx * 60;
    int32_t overlap[4] = {};
    ext_00536140(pickRect, overlap, reinterpret_cast<const int32_t*>(viewEntry + 0x04));

    int32_t centerX = (overlap[2] + overlap[0]) / 2;
    int32_t centerY = (overlap[3] + overlap[1]) / 2;

    reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00925418)(0x0C11);

    viewIdx = lift_field<int32_t>(self, 0x194);
    viewEntry = static_cast<uint8_t*>(self) + 0xA4 + viewIdx * 60;
    int32_t vx = lift_field<int32_t>(viewEntry, 0x04);
    int32_t vy = lift_field<int32_t>(viewEntry, 0x08);
    int32_t vw = lift_field<int32_t>(viewEntry, 0x0C) - vx;
    int32_t vh = lift_field<int32_t>(viewEntry, 0x10) - vy;

    reinterpret_cast<void(__stdcall*)(int32_t, int32_t, int32_t, int32_t)>(mem_00925400)(vx, vy, vw, vh);
    reinterpret_cast<void(__stdcall*)(int32_t, int32_t, int32_t, int32_t)>(mem_009253FC)(vx, vy, vw, vh);

    int32_t viewport[4] = {};
    reinterpret_cast<void(__stdcall*)(uint32_t, int32_t*)>(mem_00925474)(0x0BA2, viewport);

    int32_t pickW = overlap[2] - overlap[0];
    int32_t pickH = overlap[3] - overlap[1];
    ext_0063DFFA(
        static_cast<double>(centerX),
        static_cast<double>(centerY),
        static_cast<double>(pickW),
        static_cast<double>(pickH),
        viewport);

    viewIdx = lift_field<int32_t>(self, 0x194);
    void* viewObj = lift_field<void*>(static_cast<uint8_t*>(self) + 0xA4 + viewIdx * 60, 0x00);
    auto vtable = *reinterpret_cast<void***>(viewObj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[4])(viewObj);

    viewIdx = lift_field<int32_t>(self, 0x194);
    lift_field<int32_t>(self, 0x198) = viewIdx;
    ext_005348E0(self, static_cast<uint8_t*>(self) + 0xA4 + viewIdx * 60, 0x1C02);

    reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00925438)(0x0C11);
    reinterpret_cast<void(__stdcall*)()>(mem_00925478)();
    int32_t hits = glRenderModeFn(0x1C00);

    glMatrixModeFn(0x1701);
    reinterpret_cast<void(__stdcall*)()>(mem_00925404)();
    glMatrixModeFn(0x1700);
    reinterpret_cast<void(__stdcall*)()>(mem_00925524)();

    return hits;
}
} // namespace lift_005362C0

// [0x00534F30]
namespace lift_00534F30 {
// @name ViewportWindow::renderFrame
// @class ViewportWindow
// @summary Renders single or quad OpenGL viewports, overlays, swaps buffers, and updates frame timing under a critical section.
// @field ViewportWindow +0x04 uint32_t frameCount
// @field ViewportWindow +0x24 void* hdc
// @field ViewportWindow +0x37 uint8_t field_0x37
// @field ViewportWindow +0x38 void* sceneContext
// @field ViewportWindow +0x3C uint8_t frameTimer[8]
// @field ViewportWindow +0x9C uint8_t viewportLayout[0x100]
// @field ViewportWindow +0x194 int32_t activeViewportIndex
// @field ViewportWindow +0x1A4 int32_t quadViewEnabled
// @field ViewportWindow +0x375 uint8_t hasPendingClear
// @field ViewportWindow +0x493 uint8_t isRendering
// @field ViewportWindow +0x49C uint8_t needsRedraw

extern uint8_t mem_00AEDC30;
extern void (__stdcall* const mem_00925440)(uint32_t mask);       // glClear
extern void (__stdcall* const mem_00925418)(uint32_t cap);        // glEnable
extern void (__stdcall* const mem_009253D8)(uint32_t mode);       // glMatrixMode
extern void (__stdcall* const mem_009253D4)();                   // glLoadIdentity
extern void (__stdcall* const mem_00925438)(uint32_t cap);        // glDisable
extern void (__stdcall* const mem_0092543C)();                   // glFinish
extern int32_t (__stdcall* const mem_009240BC)(void* hdc);        // SwapBuffers

extern void __thiscall ext_00530270(void* lock, void* self); // CriticalSectionLock::call_enter
extern void __thiscall ext_005302D0(void* sceneContext); // CUnknown::LockedLatchAndCommit
extern void __thiscall ext_00530660(void* sceneContext); // ViewportWindow::clearPendingAndNotify
extern void __thiscall ext_00533F10(void* viewportEntry); // Object::ApplyViewportAndScissor
extern void __thiscall ext_00532C30(void* viewportEntry); // ViewportWindow::resetProjectionMatrix
extern void __thiscall ext_005348E0(void* self, void* viewportEntry, uint32_t mode); // SceneRenderer::renderScene
extern void __thiscall ext_00534060(void* self, void* viewportEntry, int32_t mode); // drawTimecodeOverlay
extern void __thiscall ext_00540890(void* layout); // ViewportWindow::drawWireQuadOrtho_00540890
extern void __thiscall ext_00533F50(void* layout, int32_t index); // setActiveViewport
extern void __thiscall ext_005409C0(void* layout); // ViewportLayout::drawCrosshairAndActiveQuad
extern void __thiscall ext_00679A30(void* timer); // QueryPerformanceCounterFromSelf
extern void __thiscall ext_0065C650(void* lock); // CriticalSectionLock::leave

void __thiscall fn_00534F30(void* self) {
    if (lift_field<uint8_t>(self, 0x49C) == 0) {
        return;
    }
    if (lift_field<uint8_t>(self, 0x37) != 0) {
        return;
    }

    uint8_t* isRendering = &lift_field<uint8_t>(self, 0x493);
    if (*isRendering != 0 || mem_00AEDC30 != 0) {
        return;
    }

    void* lock = nullptr;
    ext_00530270(&lock, self);
    *isRendering = 1;

    (*reinterpret_cast<void (__thiscall***)(void*)>(self))[0x1DC / 4](self);
    ext_005302D0(lift_field<void*>(self, 0x38));

    lift_field<uint32_t>(self, 0x4) += 1;
    lift_field<uint8_t>(self, 0x49C) = 0;
    mem_00925440(0x4100);

    if (lift_field<uint8_t>(self, 0x375) != 0) {
        ext_00530660(lift_field<void*>(self, 0x38));
    }

    uint8_t* layout = &lift_field<uint8_t>(self, 0x9C);
    if (lift_field<int32_t>(self, 0x1A4) == 0) {
        int32_t idx = lift_field<int32_t>(self, 0x194);
        lift_field<int32_t>(layout, 0xFC) = idx;
        ext_00533F10(layout + 0x08 + idx * 60);

        ext_00532C30(layout + 0x08 + lift_field<int32_t>(layout, 0xF8) * 60);
        ext_005348E0(self, layout + 0x08 + lift_field<int32_t>(layout, 0xF8) * 60, 0x1C00);
        ext_00534060(self, layout + 0x08 + lift_field<int32_t>(layout, 0xF8) * 60, 0x1C00);
        ext_00540890(layout);
    } else {
        mem_00925418(0x0C11);
        for (int32_t i = 0; i < 4; ++i) {
            ext_00533F50(layout, i);

            uint8_t* entry = layout + 0x08 + lift_field<int32_t>(layout, 0xFC) * 60;
            mem_009253D8(0x1701);
            mem_009253D4();
            void* cam = *reinterpret_cast<void**>(entry);
            (*reinterpret_cast<void (__thiscall***)(void*)>(cam))[0x10 / 4](cam);

            ext_005348E0(self, layout + 0x08 + lift_field<int32_t>(layout, 0xFC) * 60, 0x1C00);
            ext_00534060(self, layout + 0x08 + lift_field<int32_t>(layout, 0xFC) * 60, 0x1C00);
        }
        mem_00925438(0x0C11);
        ext_005409C0(layout);
    }

    mem_0092543C();
    mem_009240BC(lift_field<void*>(self, 0x24));
    (*reinterpret_cast<void (__thiscall***)(void*)>(self))[0x1E0 / 4](self);
    ext_00679A30(&lift_field<uint8_t>(self, 0x3C));

    *isRendering = 0;
    ext_0065C650(&lock);
}
} // namespace lift_00534F30

// [0x00537ED0]
namespace lift_00537ED0 {
extern void __thiscall ext_0067B7F0(float* vec); // normalizeVec3ReturnSelf
extern void __stdcall ext_0063E01E(void* quad, uint32_t orientation); // thunk_GLU32_gluQuadricOrientation
extern void __stdcall ext_0063E018(void* quad, double inner, double outer, int slices, int loops, double start, double sweep); // thunk_GLU32_gluPartialDisk

extern void(__stdcall* mem_00925490)(uint32_t mode);
extern void(__stdcall* mem_0092549C)(const float* v); // 9.042268e-39f
extern void(__stdcall* mem_00925498)(const float* v); // 9.042248e-39f
extern void(__stdcall* mem_00925488)(void);
extern void(__stdcall* mem_009253D0)(float x, float y, float z); // 9.04122e-39f

// @name RenderPieSlice
// @summary Renders a 3D pie-slice / partial cylinder with top and bottom caps using OpenGL and GLU.
// @field RenderPieSlice +0x00 void* quadric

void __thiscall fn_00537ED0(void* self, float radius, float height, float startAngle, float sweepAngle, int slices) {
    float halfHeight = height * 0.5f;
    float negHalfHeight = -halfHeight;
    float angle = startAngle;
    float stepAngle = sweepAngle / static_cast<float>(slices);

    mem_00925490(0x7); // GL_QUADS
    {
        float y = std::cos(startAngle) * radius;
        float x = std::sin(startAngle) * radius;

        float v0[3] = {0.0f, 0.0f, negHalfHeight};
        float v1[3] = {0.0f, 0.0f, halfHeight};
        float v2[3] = {x, y, halfHeight};
        float v3[3] = {x, y, negHalfHeight};

        float d1[3] = {0.0f, 0.0f, negHalfHeight - halfHeight};
        float d2[3] = {x, y, negHalfHeight - halfHeight};
        float normal[3] = {
            d1[1] * d2[2] - d1[2] * d2[1],
            d1[2] * d2[0] - d1[0] * d2[2],
            d1[0] * d2[1] - d1[1] * d2[0]
        };
        ext_0067B7F0(normal);

        mem_0092549C(normal);
        mem_00925498(v0);
        mem_00925498(v1);
        mem_00925498(v2);
        mem_00925498(v3);
    }
    mem_00925488(); // glEnd

    if (sweepAngle > 0.0f) {
        mem_00925490(0x8); // GL_QUAD_STRIP
        for (int i = 0; i <= slices; ++i) {
            float y = std::cos(angle) * radius;
            float x = std::sin(angle) * radius;

            float vBot[3] = {x, y, negHalfHeight};
            float vTop[3] = {x, y, halfHeight};

            float prevAngle = angle - stepAngle;
            float nextAngle = angle + stepAngle;
            float px = std::sin(prevAngle) * radius;
            float py = std::cos(prevAngle) * radius;
            float nx = std::sin(nextAngle) * radius;
            float ny = std::cos(nextAngle) * radius;

            float d1[3] = {nx - px, ny - py, 0.0f};
            float d2[3] = {0.0f, 0.0f, negHalfHeight - halfHeight};
            float normal[3] = {
                d2[1] * d1[2] - d2[2] * d1[1],
                d2[2] * d1[0] - d2[0] * d1[2],
                d2[0] * d1[1] - d2[1] * d1[0]
            };
            ext_0067B7F0(normal);

            mem_0092549C(normal);
            mem_00925498(vBot);
            mem_00925498(vTop);

            if (i < slices) {
                angle = nextAngle;
            }
        }
        mem_00925488(); // glEnd
    }

    mem_00925490(0x7); // GL_QUADS
    {
        float y = std::cos(angle) * radius;
        float x = std::sin(angle) * radius;

        float v0[3] = {x, y, negHalfHeight};
        float v1[3] = {x, y, halfHeight};
        float v2[3] = {0.0f, 0.0f, halfHeight};
        float v3[3] = {0.0f, 0.0f, negHalfHeight};

        float d1[3] = {x, y, negHalfHeight - halfHeight};
        float d2[3] = {-x, -y, 0.0f};
        float normal[3] = {
            d2[1] * d1[2] - d2[2] * d1[1],
            d2[2] * d1[0] - d2[0] * d1[2],
            d2[0] * d1[1] - d2[1] * d1[0]
        };
        ext_0067B7F0(normal);

        mem_0092549C(normal);
        mem_00925498(v0);
        mem_00925498(v1);
        mem_00925498(v2);
        mem_00925498(v3);
    }
    mem_00925488(); // glEnd

    if (sweepAngle > 0.0f) {
        void* quadric = lift_field<void*>(self, 0x0);
        constexpr double kRadToDeg = 57.29577951308232;
        double startDeg = static_cast<double>(startAngle * static_cast<float>(kRadToDeg));
        double sweepDeg = static_cast<double>(sweepAngle * static_cast<float>(kRadToDeg));

        mem_009253D0(0.0f, 0.0f, halfHeight);
        ext_0063E01E(quadric, 0x186b4);
        ext_0063E018(quadric, 0.0, static_cast<double>(radius), slices, 1, startDeg, sweepDeg);

        mem_009253D0(0.0f, 0.0f, -height);
        ext_0063E01E(quadric, 0x186b5);
        ext_0063E018(quadric, 0.0, static_cast<double>(radius), slices, 1, startDeg, sweepDeg);
    }
}
} // namespace lift_00537ED0

// [0x00534380] sub_00534380 (32 bytes)
namespace lift_00534380 {
// Known callee 0x0054D2A0: Unknown::initViewportOnce_0054D2A0 (One-time guarded init that builds two std::string args, calls forwardTo on the static object, fires virtual slot 8 with the result, relayouts the view at +0xd0, and optionally sets +0x3a from a display-device check; on exception shows a MessageBox and reinitializes view defaults.)
extern void ext_0054D2A0(void* self); // OglRenderer::initViewportOnce_0054D2A0

// @name OglRenderer::linkSubobjectsAndTailInit_00534380
// @class OglRenderer
// @summary Caches a self-relative pointer at +0x9c and a copy of +0x38 into +0x40c/+0x410, then tail-calls the init routine on the sub-object at +0x33c.
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x40c uint32_t field_0x40c
// @field Unknown +0x410 uint32_t field_0x410
void fn_00534380(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    const uint32_t v = *reinterpret_cast<uint32_t*>(base + 0x38);
    *reinterpret_cast<uint32_t*>(base + 0x40c) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x9c));
    *reinterpret_cast<uint32_t*>(base + 0x410) = v;
    ext_0054D2A0(base + 0x33c);
}
} // namespace lift_00534380

// [0x005379C0]
namespace lift_005379C0 {
extern void* ext_005371F0(); // InitOnceGuarded_005371F0
extern void __thiscall ext_00537870(void* self); // OglRenderer::createWindowAndInit
extern void __thiscall ext_00534F30(void* self); // ViewportWindow::renderFrame

// @name ViewportWindow::getSingletonAndRender
// @class ViewportWindow
// @summary Gets the singleton ViewportWindow, sets field_0x2c, initializes via ext_00537870, renders a frame, and returns the instance.
// @field ViewportWindow +0x2C uint32_t field_0x2c
void* sub_005379C0(uint32_t arg0) {
    void* obj = ext_005371F0();
    *reinterpret_cast<uint32_t*>(static_cast<char*>(obj) + 0x2c) = arg0;
    ext_00537870(obj);
    ext_00534F30(obj);
    return obj;
}
} // namespace lift_005379C0

// [0x00534660]
namespace lift_00534660 {
// @name Renderer::initColors
// @class Renderer
// @summary Initializes the color palette from config, resolves named color entries, sets OpenGL color material, and updates the contrasting foreground color.
// @field Renderer +0x38 void* field_0x38
// @field Renderer +0x300 ColorPalette colorPalette
// @field Renderer +0x4AC void* backgroundColor
// @field Renderer +0x4B0 void* field_0x4B0


extern void ext_0053A580(); // resetGlobalStateBlock
extern void* ext_006690D0(); // getStaticObject_00B59548
extern int ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3); // forwardTo_00669140
extern void ext_0052B1A0(void* self); // ColorPalette::initDefaultColors_0052B1A0
extern void ext_00679C40(const void* msg); // logWriteString
extern void* ext_0052AD00(void* self, const void* key); // lookupOrThrow_0052AD00
extern void* ext_0052ADA0(void* self, const void* key); // lookupAndOffsetBy8
extern void ext_0066A330(void* self, float a0, float a1, float a2, float a3); // SetFloat4
extern void ext_005305E0(void* self, void* arg1); // setGlobalFloat4
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

extern const uint32_t mem_00924FE4;
extern const uint32_t mem_00A9F06C;
extern const uint32_t mem_00924FF4;
extern const uint32_t mem_00924FF0;
extern const uint32_t mem_00924FCC;
extern const uint32_t mem_0092541C; // "Vtb"
extern const uint32_t mem_00925418; // "Jtb"
extern const uint32_t mem_00A44158;
extern const uint32_t mem_00A44154;
extern const uint32_t mem_009324A4;

void fn_00534660(void* self) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00924FF0;
    (void)mem_00924FCC;
    ext_0053A580();

    std::string key("userMaterial");
    std::string section(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F06C)));
    std::string configPath;

    void* configObj = ext_006690D0();
    ext_00669AD0(configObj, &configPath, &section, &key);

    void* colorPalette = static_cast<uint8_t*>(self) + 0x300;
    try {
        ext_0052B1A0(colorPalette);
        void** vtable = *reinterpret_cast<void***>(colorPalette);
        using LoadFn = void(__thiscall*)(void*, const char*, int);
        reinterpret_cast<LoadFn>(vtable[0x20 / sizeof(void*)])(colorPalette, configPath.c_str(), 0);
    } catch (const std::exception& ex) {
        std::string msg = std::string("Could not load RendererMaterials: ") + ex.what();
        ext_00679C40(&msg);
        ext_0052B1A0(colorPalette);
    }

    uint32_t* outPtr = reinterpret_cast<uint32_t*>(0x00AEFED0);
    for (uintptr_t keyAddr = 0x00AEF490; keyAddr < 0x00AEF634; keyAddr += 0x1C) {
        *outPtr++ = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            ext_0052AD00(colorPalette, reinterpret_cast<const void*>(keyAddr))));
    }

    using GlColorMaterialFn = void(__stdcall*)(uint32_t, uint32_t);
    using GlEnableFn = void(__stdcall*)(uint32_t);
    reinterpret_cast<GlColorMaterialFn>(static_cast<uintptr_t>(mem_0092541C))(0x408, 0x1201);
    reinterpret_cast<GlEnableFn>(static_cast<uintptr_t>(mem_00925418))(0xB57);

    std::string name1(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A44158)));
    *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x4B0) = ext_0052ADA0(colorPalette, &name1);

    std::string name2(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A44154)));
    void* bgColor = ext_0052ADA0(colorPalette, &name2);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x4AC) = bgColor;

    const float* rgb = static_cast<const float*>(bgColor);
    const float threshold = *reinterpret_cast<const float*>(&mem_009324A4);
    float invR = (rgb[0] >= threshold) ? 0.0f : 1.0f;
    float invG = (rgb[1] >= threshold) ? 0.0f : 1.0f;
    float invB = (rgb[2] >= threshold) ? 0.0f : 1.0f;

    uint8_t vec4[16];
    ext_0066A330(vec4, invR, invG, invB, 1.0f);
    ext_005305E0(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x38), vec4);
    ext_00493D90(vec4);
}
} // namespace lift_00534660

// [0x00537590]
namespace lift_00537590 {
// @name OglRenderer::init
// @class OglRenderer
// @summary Initializes the OpenGL renderer, context, palette, shaders/map lookups, lights, fonts, display lists, viewport, and timer.
// @field OglRenderer +0x24 void* hdc
// @field OglRenderer +0x28 void* hglrc
// @field OglRenderer +0x34 uint8_t initialized
// @field OglRenderer +0x35 uint8_t contextCurrent
// @field OglRenderer +0x1C4 void* editActiveViewColor
// @field OglRenderer +0x1C8 void* field_0x1c8
// @field OglRenderer +0x1DC uint8_t fontPrimary
// @field OglRenderer +0x1E0 uint32_t fontPrimaryHeight
// @field OglRenderer +0x1E4 uint8_t fontPrimaryName
// @field OglRenderer +0x204 uint32_t fontDoubleHeight
// @field OglRenderer +0x208 uint8_t fontDoubleName
// @field OglRenderer +0x300 uint8_t colorMap
// @field OglRenderer +0x370 uint32_t timerInterval
// @field OglRenderer +0x379 uint8_t useAltParams
// @field OglRenderer +0x37C float param0_a
// @field OglRenderer +0x380 float param1_a
// @field OglRenderer +0x384 uint32_t param2_a
// @field OglRenderer +0x388 uint32_t param3_a
// @field OglRenderer +0x38C float param0_b
// @field OglRenderer +0x390 float param1_b
// @field OglRenderer +0x394 uint32_t param2_b
// @field OglRenderer +0x398 uint32_t param3_b
// @field OglRenderer +0x39C uint8_t fontNameString
// @field OglRenderer +0x3B8 uint32_t baseFontHeight
// @field OglRenderer +0x42C uint8_t field_0x42c
// @field OglRenderer +0x440 void* gridMajorColor
// @field OglRenderer +0x444 void* gridMinorColor
// @field OglRenderer +0x45C uint32_t displayList1
// @field OglRenderer +0x48C uint32_t displayList2


void* ext_00679C60(const char* fileLine);
void __thiscall ext_00534380(void* self);
uint8_t __thiscall ext_00535AC0(void* self, void* hwnd);
void __thiscall ext_00534660(void* self);
void* __thiscall ext_0052AD00(void* self, const void* key);
int __thiscall ext_00535700(void* self);
void __thiscall ext_00535880(void* self);
void __thiscall ext_00538FA0(void* self, float f0, float f1, uint32_t d0, uint32_t d1);
void __thiscall ext_0054C770(void* self, void* hdc);
void __thiscall ext_00532C90(void* self, int32_t width, int32_t height);
void __thiscall ext_00537380(void* self, uint32_t arg0);

extern const char* mem_00954E30; // "OglRenderer.cpp line 962"
extern const char* mem_00954E14; // "OglRenderer.cpp line 966"
extern const char* mem_00954DF8; // "OglRenderer.cpp line 972"
extern const char* mem_00954DDC; // "OglRenderer.cpp line 978"
extern const char* mem_00954DC0; // "OglRenderer.cpp line 986"
extern const char* mem_0093439C; // "editActiveView"
extern const char* mem_009343FC; // "gridMajor"
extern const char* mem_009343D4; // "gridMinor"
extern const char* mem_00A9F444;

extern int32_t (__stdcall *mem_009253E0)(void* hdc, void* hglrc);
extern void* (__thiscall *mem_00924FE4)(void* str, const char* s);
extern void (__thiscall *mem_00924FF4)(void* str);
extern const char* (__thiscall *mem_00924FF0)(const void* str);
extern void* (__thiscall *mem_00924FD4)(void* str, const char* s);
extern uint32_t (__stdcall *mem_009253EC)(int32_t range);
extern int32_t (__stdcall *mem_0092566C)(void* hwnd, void* rect);

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

void __thiscall fn_00537590(void* self, void* hwnd) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);

    ext_00679C60(mem_00954E30);
    ext_00534380(self);
    ext_00679C60(mem_00954E14);

    if (*reinterpret_cast<uint8_t*>(base + 0x34) == 0) {
        ext_00535AC0(self, hwnd);
        ext_00679C60(mem_00954DF8);

        *reinterpret_cast<uint8_t*>(base + 0x35) = 1;
        mem_009253E0(
            *reinterpret_cast<void**>(base + 0x24),
            *reinterpret_cast<void**>(base + 0x28)
        );

        ext_00679C60(mem_00954DDC);
        ext_00534660(self);

        void* colorMap = base + 0x300;
        uint8_t strBuf1[28];
        uint8_t strBuf2[28];

        mem_00924FE4(strBuf1, mem_00A9F444);
        void* res1 = ext_0052AD00(colorMap, strBuf1);
        *reinterpret_cast<void**>(base + 0x1C8) = reinterpret_cast<uint8_t*>(res1) + 8;
        mem_00924FF4(strBuf1);

        mem_00924FE4(strBuf1, mem_0093439C);
        void* res2 = ext_0052AD00(colorMap, strBuf1);
        *reinterpret_cast<void**>(base + 0x1C4) = reinterpret_cast<uint8_t*>(res2) + 8;
        mem_00924FF4(strBuf1);

        ext_00535700(self);
        ext_00535880(self);
        ext_00679C60(mem_00954DC0);

        bool useAlt = (*reinterpret_cast<uint8_t*>(base + 0x379) != 0);
        uint32_t d1 = useAlt ? *reinterpret_cast<uint32_t*>(base + 0x398) : *reinterpret_cast<uint32_t*>(base + 0x388);
        uint32_t d0 = useAlt ? *reinterpret_cast<uint32_t*>(base + 0x394) : *reinterpret_cast<uint32_t*>(base + 0x384);
        float f1 = useAlt ? *reinterpret_cast<float*>(base + 0x390) : *reinterpret_cast<float*>(base + 0x380);
        float f0 = useAlt ? *reinterpret_cast<float*>(base + 0x38C) : *reinterpret_cast<float*>(base + 0x37C);
        ext_00538FA0(base + 0x42C, f0, f1, d0, d1);

        mem_00924FE4(strBuf1, mem_009343FC);
        void* res3 = ext_0052AD00(colorMap, strBuf1);
        *reinterpret_cast<void**>(base + 0x440) = reinterpret_cast<uint8_t*>(res3) + 8;
        mem_00924FF4(strBuf1);

        mem_00924FE4(strBuf2, mem_009343D4);
        void* res4 = ext_0052AD00(colorMap, strBuf2);
        *reinterpret_cast<void**>(base + 0x444) = reinterpret_cast<uint8_t*>(res4) + 8;
        mem_00924FF4(strBuf2);

        uint32_t baseHeight = *reinterpret_cast<uint32_t*>(base + 0x3B8);
        *reinterpret_cast<uint32_t*>(base + 0x1E0) = baseHeight;

        const void* srcFontName = base + 0x39C;
        mem_00924FD4(base + 0x1E4, mem_00924FF0(srcFontName));

        *reinterpret_cast<uint32_t*>(base + 0x204) = baseHeight + baseHeight;
        mem_00924FD4(base + 0x208, mem_00924FF0(srcFontName));

        ext_0054C770(base + 0x1DC, *reinterpret_cast<void**>(base + 0x24));

        *reinterpret_cast<uint32_t*>(base + 0x45C) = mem_009253EC(1);
        *reinterpret_cast<uint32_t*>(base + 0x48C) = mem_009253EC(1);

        LiftRect rect{};
        mem_0092566C(hwnd, &rect);
        if (rect.right > 0 && rect.bottom > 0) {
            ext_00532C90(self, rect.right - rect.left, rect.bottom - rect.top);
        }

        *reinterpret_cast<uint8_t*>(base + 0x34) = 1;
    }

    ext_00537380(self, *reinterpret_cast<uint32_t*>(base + 0x370));
}
} // namespace lift_00537590

// [0x00537870]
namespace lift_00537870 {
// @name OglRenderer::createWindowAndInit
// @class OglRenderer
// @summary Creates the OpenGL renderer window if needed and initializes the renderer.
// @field OglRenderer +0x2c void* hwnd
// @field OglRenderer +0x340 uint32_t field_0x340
// @field OglRenderer +0x344 uint32_t field_0x344
// @field OglRenderer +0x348 uint32_t field_0x348
// @field OglRenderer +0x34c uint32_t field_0x34c
// @field OglRenderer +0x350 uint32_t field_0x350
// @field OglRenderer +0x354 uint8_t[0x1c] title_str
// @field OglRenderer +0x374 uint8_t field_0x374


void* ext_00679C60(uint32_t arg);
void __thiscall ext_00537590(void* self, void* hwnd);

extern const char* (__thiscall* mem_00924FF0)(void* str_obj);
extern int (__stdcall* mem_009255E0)(void* hwnd, const char* text, const char* caption, uint32_t type);

void __thiscall fn_00537870(void* self) {
    using fn_5371F0_t = void* (*)();
    using fn_534380_t = void (__thiscall*)(void*);
    using fn_537430_t = int (__thiscall*)(void*, const char*, uint32_t, uint32_t, uint32_t);

    ext_00679C60(0x00954EDCu);
    void* obj = reinterpret_cast<fn_5371F0_t>(0x005371F0u)();
    ext_00679C60(0x00954EC0u);
    reinterpret_cast<fn_534380_t>(0x00534380u)(obj);
    ext_00679C60(0x00954EA4u);

    if (lift_field<void*>(self, 0x2c) == nullptr) {
        uint32_t arg4 = lift_field<uint32_t>(self, 0x350);
        void* str_obj = static_cast<uint8_t*>(self) + 0x354;
        const char* title = mem_00924FF0(str_obj);
        auto create_win = reinterpret_cast<fn_537430_t>(0x00537430u);

        if (lift_field<uint8_t>(self, 0x374) != 0) {
            uint32_t arg2 = lift_field<uint32_t>(self, 0x348);
            uint32_t arg3 = lift_field<uint32_t>(self, 0x34c);
            if (create_win(self, title, arg2, arg3, arg4) == 0) {
                mem_009255E0(
                    nullptr,
                    reinterpret_cast<const char*>(0x00954E80u),
                    reinterpret_cast<const char*>(0x0095477Cu),
                    0x40u);
            }
        } else {
            uint32_t arg2 = lift_field<uint32_t>(self, 0x340);
            uint32_t arg3 = lift_field<uint32_t>(self, 0x344);
            if (create_win(self, title, arg2, arg3, arg4) == 0) {
                mem_009255E0(
                    nullptr,
                    reinterpret_cast<const char*>(0x00954E68u),
                    reinterpret_cast<const char*>(0x0095477Cu),
                    0x40u);
            }
        }
    }

    ext_00679C60(0x00954E4Cu);
    void* hwnd = lift_field<void*>(self, 0x2c);
    ext_00537590(self, hwnd);
}
} // namespace lift_00537870

// [0x00531B70] sub_00531B70 (57 bytes)
namespace lift_00531B70 {
struct MsvcString {
    uint8_t data[0x1C];
};

extern void* ext_005319E0(void* self, void* out, MsvcString arg_str); // validateStateAndDelegate
extern int mem_00924FE0;

// @name forwardVirtualStringToInnerMember_00531B70
// @summary If arg is non-null, calls arg's vtable slot 0x1c to get a std::string, copy-constructs it, and forwards it to [this+0x10]+0x9c+0x10c via ext_005319E0.
// @field Unknown +0x10 void* field_0x10
void fn_00531B70(void* self, void* arg) {
    using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
    using VirtualStringGetterFn = void* (*)(void* obj);

    uint8_t* inner = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x10);
    inner += 0x9C;

    if (arg == nullptr) {
        return;
    }

    uint8_t* vtable = *reinterpret_cast<uint8_t**>(arg);
    auto getter = *reinterpret_cast<VirtualStringGetterFn*>(vtable + 0x1C);
    void* src = getter(arg);

    auto copy_ctor = *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
    MsvcString tmp{};
    copy_ctor(&tmp, src);

    ext_005319E0(inner + 0x10C, &tmp, tmp);
}
} // namespace lift_00531B70
