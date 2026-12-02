// Translated C++20 unit: src/translated/Primitives/Animation.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Primitives_Animation.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <stdexcept>
#include <string>

// Known callee 0x0053D2B0: Primitives::Cuboid::vfunc_25 (thiscall on self with three stack args, callee-cleans).


// @field ArgObject +0x0C void* field_0x0C
// The vtable call at slot +0x2C is made portably as a function pointer taking the object as its first argument.
void fn_0053E240(void* self, void* arg1, uint32_t arg2, uint32_t arg3) {
    ext_0053D2B0(self, arg1, arg2, arg3);

    void* obj = lift_field<void*>(arg1, 0x0C);
    void** vtable = *reinterpret_cast<void***>(obj);
    // Slot +0x2C on the original 32-bit vtable is entry index 11 (0x2C / 4).
    auto slot = reinterpret_cast<uint32_t (*)(void*)>(vtable[11]);
    uint32_t result = slot(obj);
    lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x9C) = result;

    uint32_t flags = lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags);
    if ((flags & 0x02000000u) == 0) {
        lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags) = flags | 0x02000000u;
    }
}

// [0x0053AD10] Primitives::Animation::vfunc_29 (91 bytes)
// @name Primitives::Animation::vfunc_29
// @class Primitives::Animation
// @summary Resets animation state: clears counters, sets flag bits 0x2 and 0x1000 in +0x1C, sets +0x30 to INT_MAX, releases the object at +0x38 via its vtable slot 0 (deleting dtor, arg 1), then marks the DirtyOrCleanBase byte at +0x04 as dirty.
// @field Primitives::Animation +0x04 uint8_t field_0x04
// @field Primitives::Animation +0x08 uint32_t field_0x08
// @field Primitives::Animation +0x1C uint32_t field_0x1C
// @field Primitives::Animation +0x20 uint32_t field_0x20
// @field Primitives::Animation +0x24 uint32_t field_0x24
// @field Primitives::Animation +0x28 uint32_t field_0x28
// @field Primitives::Animation +0x2C uint32_t field_0x2c
// @field Primitives::Animation +0x30 uint32_t field_0x30
// @field Primitives::Animation +0x38 void* field_0x38
void fn_0053AD10(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    auto u32 = [&](size_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(base + off);
    };

    u32(0x20) = 0;
    u32(0x1C) = 1;

    // flags |= 0x2 (equivalent to the xor-if-clear sequence)
    u32(0x1C) |= 0x2u;
    // flags |= 0x1000
    u32(0x1C) |= 0x1000u;

    u32(0x24) = 0;
    u32(0x28) = 0;
    u32(0x2C) = 0;
    u32(0x08) = 0;
    u32(0x30) = 0x7FFFFFFFu;

    void* obj = lift_field<void*>(base, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x38);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        using DtorFn = void (*)(void*, int);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 1);
    }
    lift_field<void*>(base, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x38) = nullptr;

    *(base + 0x04) = 1;
}

// [0x0053AE40] Primitives::Animation::vfunc_8 (343 bytes)
namespace lift_0053AE40 {

// @name Primitives::Animation::vfunc_8
// @class Primitives::Animation
// @summary Normalizes the flag word at +0x1C (clearing mutually-exclusive flag pairs), then applies mode-specific set/clear or forwards to ext_0053ACF0 for modes 4-7; mode 8 is a no-op.
// @field Primitives::Animation +0x1C uint32_t field_0x1C
void fn_0053AE40(void* self, uint32_t mode) {
    if (mode == 8) {
        return;
    }

    uint32_t& flags = lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags);

    // Normalize: any mask whose bits are all set gets toggled off.
    if ((flags & 0x8008u) == 0x8008u) flags ^= 0x8008u;
    if ((flags & 0x4008u) == 0x4008u) flags ^= 0x4008u;
    if ((flags & 0x10008u) == 0x10008u) flags ^= 0x10008u;
    if ((flags & 0x18u) == 0x18u) flags ^= 0x18u;
    if ((flags & 0x400008u) == 0x400008u) flags ^= 0x400008u;
    if ((flags & 0x800008u) == 0x800008u) flags ^= 0x800008u;
    if (flags & 0x8u) flags ^= 0x8u;

    switch (mode) {
    case 1:
        if (flags & 0x8u) return;
        flags ^= 0x8u;
        return;
    case 2:
        if ((flags & 0x18u) == 0x18u) return;
        flags ^= 0x18u;
        return;
    case 3:
        if ((flags & 0x400008u) == 0x400008u) return;
        flags ^= 0x400008u;
        return;
    case 4:
        ext_0053ACF0(static_cast<uint8_t*>(self) + 0x18, 0x800008u, static_cast<uint8_t>(1u));
        return;
    case 5:
        ext_0053ACF0(static_cast<uint8_t*>(self) + 0x18, 0x4008u, static_cast<uint8_t>(1u));
        return;
    case 6:
        ext_0053ACF0(static_cast<uint8_t*>(self) + 0x18, 0x10008u, static_cast<uint8_t>(1u));
        return;
    case 7:
        ext_0053ACF0(static_cast<uint8_t*>(self) + 0x18, 0x8008u, static_cast<uint8_t>(1u));
        return;
    default:
        return;
    }
}
} // namespace lift_0053AE40

// [0x0053ADD0] Primitives::Animation::vfunc_23 (77 bytes)
namespace lift_0053ADD0 {
extern uint8_t mem_0093A444;

// @name Primitives::Animation::vfunc_23
// @class Primitives::Animation
// @summary Calls the child object's vfunc slot 7, runs base refresh helpers, then transfers a pending flag from the linked object at +0x20 into self+0x04 and returns it.
// @field Primitives::Animation +0x04 uint8_t field_0x04
// @field Primitives::Animation +0x08 void* field_0x08
// @field Primitives::Animation +0x20 void* field_0x20
uint8_t fn_0053ADD0(void* self, uint32_t unused_a1, uint32_t arg) {
    (void)unused_a1;

    // Notify the object at +0x08 through its vtable slot 7 (offset 0x1C).
    void* child = lift_field<void*>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x08);
    if (child != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(child);
        using VSlot7 = void (*)(void*);
        reinterpret_cast<VSlot7>(vtbl[7])(child);
    }

    ext_0053AD70(self);
    (static_cast<void>(arg), ext_0053A5E0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093A444))));

    // If the object at +0x20 has its flag byte (+0x04) set, move the flag to self.
    void* other = lift_field<void*>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x20);
    if (other != nullptr && lift_field<uint8_t>(other, 0x04) != 0) {
        lift_field<uint8_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x04) = 1;
        lift_field<uint8_t>(other, 0x04) = 0;
    }

    return lift_field<uint8_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x04);
}
} // namespace lift_0053ADD0

// [0x0053B2B0] Primitives::Animation::vfunc_12 (112 bytes)
namespace lift_0053B2B0 {

// @name Primitives::Animation::vfunc_12
// @class Primitives::Animation
// @summary Sets or clears the bit mask in a1 on either the indexed slot of obj (when obj predicate is false and field_0x30 is valid) or on this->field_0x1C, depending on flag.
// @field Animation +0x1C uint32_t field_0x1C
// @field Animation +0x30 uint32_t field_0x30
void fn_0053B2B0(void* self, uint32_t mask, uint8_t flag, void* obj) {
    if (ext_00661B10(obj) == 0) {
        uint32_t index = lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x30);
        if (index != 0x7FFFFFFFu) {
            uint32_t value = *reinterpret_cast<uint32_t*>(ext_0053B1F0(obj, index));
            uint8_t isSet = ((value & mask) == mask) ? 1 : 0;
            if (isSet != flag) {
                value ^= mask;
            }
            *reinterpret_cast<uint32_t*>(ext_0053B1F0(obj, index)) = value;
            return;
        }
    }

    uint32_t bits = lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags);
    uint8_t isSet = ((bits & mask) == mask) ? 1 : 0;
    if (isSet != flag) {
        bits ^= mask;
        lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags) = bits;
    }
}
} // namespace lift_0053B2B0

// [0x0053F410]
namespace lift_0053F410 {
// @name Primitives::Animation::vfunc_28
// @class Primitives::Animation
// @summary Renders the cuboid base and, if enabled and having >1 keyframes, draws GL_LINES connecting keyframe positions.
// @field Primitives::Animation +0x1C uint32_t flags
// @field Primitives::Animation +0x9C void* field_0x9C


extern void (*mem_00925134)(void); // "P{b"
extern void (*mem_0092546C)(uint32_t mask);
extern void (*mem_00925488)(void);
extern void (*mem_00925490)(uint32_t mode);
extern void (*mem_00925498)(const float* v); // 9.042248e-39f
extern void (*mem_00925520)(float width); // 9.041113e-39f
extern void (*mem_0092552C)(void);

void fn_0053F410(void* self, void* arg0) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    ext_0053B4F0(self, static_cast<int32_t>(reinterpret_cast<uintptr_t>(arg0)));

    if ((*reinterpret_cast<uint32_t*>(obj + 0x1C) & 0x2000000u) == 0) {
        return;
    }

    void* animData = *reinterpret_cast<void**>(obj + 0x9C);
    if (animData == nullptr) {
        return;
    }

    if ((ext_00661A00(animData), static_cast<int32_t>(0)) <= 1) {
        return;
    }

    uint8_t guard[0x6C];
    ext_00466F00(guard, animData);
    ext_006622C0(animData);

    mem_0092546C(0x4);   // glPushAttrib(GL_LINE_BIT)
    mem_00925520(1.0f);  // glLineWidth(1.0f)
    mem_00925490(0x1);   // glBegin(GL_LINES)

    do {
        uint8_t* esi = *reinterpret_cast<uint8_t**>(obj + 0x9C);
        uint8_t* container = *reinterpret_cast<uint8_t**>(esi + 0x8);
        if (container == nullptr) {
            mem_00925134();
        }
        container = *reinterpret_cast<uint8_t**>(esi + 0x8);
        uint8_t* iter = *reinterpret_cast<uint8_t**>(esi + 0xC);
        if (iter == *reinterpret_cast<uint8_t**>(container + 0x4)) {
            mem_00925134();
        }

        uint8_t* vecPtr = *reinterpret_cast<uint8_t**>(esi + 0xC) + 0x8;
        uint8_t* first = *reinterpret_cast<uint8_t**>(vecPtr + 0x8);
        if (first == nullptr ||
            ((reinterpret_cast<intptr_t>(*reinterpret_cast<uint8_t**>(vecPtr + 0xC)) -
              reinterpret_cast<intptr_t>(first)) >>
             6) == 0) {
            mem_00925134();
        }

        uint8_t* elem = *reinterpret_cast<uint8_t**>(vecPtr + 0x8);
        float v[3] = {
            *reinterpret_cast<float*>(elem + 0x30),
            *reinterpret_cast<float*>(elem + 0x34),
            *reinterpret_cast<float*>(elem + 0x38),
        };
        mem_00925498(v);  // glVertex3fv
    } while (static_cast<uint8_t>(ext_00661E80(*reinterpret_cast<void**>(obj + 0x9C))) != 0);

    mem_00925488();  // glEnd()
    mem_0092552C();  // glPopAttrib()

    ext_00466910(guard);
}
} // namespace lift_0053F410

// [0x0053AE20] Primitives::Animation::vfunc_11 (32 bytes)
namespace lift_0053AE20 {
// @name Primitives::Animation::vfunc_11
// @class Primitives::Animation
// @summary Toggles the mask bits in the flags word at +0x1C when "all mask bits set" disagrees with the low byte of flag.
// @field Primitives::Animation +0x1C uint32_t field_0x1C
void fn_0053AE20(void* self, uint32_t mask, uint8_t flag) {
    uint32_t bits = lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags);
    uint8_t allSet = ((bits & mask) == mask) ? 1 : 0;
    if (allSet != flag) {
        bits ^= mask;
        lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags) = bits;
    }
}
} // namespace lift_0053AE20

// [0x0053A8E0]
namespace lift_0053A8E0 {

// @name Primitives::Animation::queryFlagState
// @class Primitives::Animation
// @summary Returns flag-state predicate for mode 0/1/2 based on bits 0x8/0x18 of flags at +0x1C; 0 otherwise.
// @field Primitives::Animation +0x1C uint32_t flags
uint32_t __thiscall fn_0053A8E0(void* self, uint32_t mode) {
    uint8_t lo = (uint8_t)lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags);
    // Callees listed by metadata are not invoked by this asm; referenced only.
    if (mode == 0) return (lo & 0x8) != 0x8 ? 1u : 0u;
    if (mode == 1) return (lo & 0x8) == 0x8 ? 1u : 0u;
    if (mode == 2) return (lo & 0x18) == 0x18 ? 1u : 0u;
    return 0;
}
} // namespace lift_0053A8E0

// [0x0053ABF0]
namespace lift_0053ABF0 {
// @name Primitives::Animation::vfunc_30
// @class Primitives::Animation
// @summary Dispatches to sub_0053A930 and optionally copies 3 floats + 0.5f into global color/vector buffer



extern float mem_00AF053C;
extern float mem_00AF0540;
extern float mem_00AF0544;
extern float mem_00AF0548;

float* __thiscall fn_0053ABF0(void* self, uint32_t /*unused*/, uint32_t flags) {
    float* res = reinterpret_cast<float*>(ext_0053A930(self, static_cast<float>(0x009553B0u), flags));
    if ((flags & 0x200u) == 0) {
        return res;
    }
    mem_00AF053C = res[0];
    mem_00AF0540 = res[1];
    mem_00AF0544 = res[2];
    mem_00AF0548 = 0.5f;
    return &mem_00AF053C;
}
} // namespace lift_0053ABF0

// [0x0053B320] Primitives::Animation::vfunc_22 (323 bytes)
namespace lift_0053B320 {
// Known callee 0x00661C90: sub_00661C90 (Look up element by index from either a fallback vector or the current list node's vector)
// Helper 0x0053B130: sub_0053B130 (thiscall, 3 stack args: mask, table ptr, flags)
// Listed in CALLEES metadata for 0x0053ACF0 but the bytes never call it; address-only reference, no call.
extern int mem_00AEE8A8;
extern int mem_00AEED24;
extern int mem_009253CC; // " sb"
extern int mem_0092546C;
extern int mem_0092551C;
extern int mem_00925438;
extern int mem_009253F8;
extern int mem_009253F4;
extern int mem_009253F0;
extern int mem_0092552C;
extern int mem_00925524;
extern int mem_009553B0;

using MethodFn = void (__thiscall*)(void*, uint32_t);
using GlNameFn = void (__stdcall*)(GLuint);
using GlEnum2Fn = void (__stdcall*)(GLenum, GLenum);
using GlEnum1Fn = void (__stdcall*)(GLenum);
using GlBitsFn = void (__stdcall*)(GLbitfield);
using GlNewListFn = void (__stdcall*)(GLuint, GLenum);
using GlListFn = void (__stdcall*)(GLuint);
using GlVoidFn = void (__stdcall*)();

// Resolve a function pointer stored in an import-address slot (the "call dword ptr [slot]" form).
template <typename Fn>
inline Fn iat_fn(int slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

// Fetch vtable slot at byte offset `off` of the object's vtable.
template <typename Fn>
inline Fn vslot(void* obj, ptrdiff_t off) {
    void* vtbl = lift_field<void*>(obj, 0);
    return reinterpret_cast<Fn>(lift_field<void*>(vtbl, off));
}

// @name Primitives::Animation::vfunc_22
// @class Primitives::Animation
// @summary Draws the animation: optional GL name/attrib setup plus display-list call, otherwise forwards to sub-object vfunc +0x28.
// @field Primitives::Animation +0x00 void* vtable
// @field Primitives::Animation +0x04 uint8_t field_0x04
// @field Primitives::Animation +0x0C uint8_t field_0x0c
// @field Primitives::Animation +0x1C uint32_t flags
// @field Primitives::Animation +0x30 uint32_t field_0x30
// @field Primitives::Animation +0x34 uint32_t field_0x34
// @field Primitives::Animation +0x38 void* field_0x38
void fn_0053B320(void* self, uint32_t mask) {
    uint32_t id = lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x30);
    uint32_t flags = lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags);
    if (id != 0x7FFFFFFFu) {
        flags = ext_00661C90(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00AEE8A8))), id);
    }

    bool al = ((lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags) & mask) == mask);

    bool draw;
    if (flags & 0x200) {
        draw = (mask == 0x100000) || (al && mask != 1);
    } else {
        draw = al;
    }

    void* sub = lift_field<void*>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x38);
    uint32_t sub_arg = static_cast<uint32_t>(mem_00AEED24);

    if (!(draw && (flags & 0x1000))) {
        // Plain path: sub->vfunc_0x28(arg)
        vslot<MethodFn>(sub, 0x28)(sub, sub_arg);
        return;
    }

    // Draw-with-name path
    iat_fn<GlNameFn>(mem_009253CC)(static_cast<GLuint>(reinterpret_cast<uintptr_t>(self)));
    ext_0053B130(self, mask, &mem_009553B0, flags);

    if (lift_field<uint8_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x0C) == 0) {
        vslot<MethodFn>(sub, 0x28)(sub, sub_arg);
        iat_fn<GlVoidFn>(mem_00925524)();
        return;
    }

    if (lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags) & 0x100) {
        iat_fn<GlBitsFn>(mem_0092546C)(8);
        iat_fn<GlEnum2Fn>(mem_0092551C)(0x408, 0x1B01);
        iat_fn<GlEnum1Fn>(mem_00925438)(0xB44);
    }

    vslot<MethodFn>(sub, 0x28)(sub, sub_arg);

    uint32_t list = lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x34);
    if (list != 0) {
        if (lift_field<uint8_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x04) != 0) {
            iat_fn<GlNewListFn>(mem_009253F8)(list, 0x1301);
            vslot<MethodFn>(self, 0x70)(self, mask);
            iat_fn<GlVoidFn>(mem_009253F4)();
            lift_field<uint8_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_field_0x04) = 0;
        } else {
            iat_fn<GlListFn>(mem_009253F0)(list);
        }
    } else {
        vslot<MethodFn>(self, 0x70)(self, mask);
    }

    if (lift_field<uint32_t>(self, lifted_layout::Primitives_Animation_Fields::kOffset_flags) & 0x100) {
        iat_fn<GlVoidFn>(mem_0092552C)();
    }
    iat_fn<GlVoidFn>(mem_00925524)();
}
} // namespace lift_0053B320

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053E240(void* p0, void* p1, uint32_t p2, uint32_t p3) { ::fn_0053E240(p0, p1, p2, p3); }
void ext_0053AD10(void* p0) { ::fn_0053AD10(p0); }
void ext_0053AE40(void* p0, uint32_t p1) { lift_0053AE40::fn_0053AE40(p0, p1); }
uint8_t ext_0053ADD0(void* p0, uint32_t p1, uint32_t p2) { return lift_0053ADD0::fn_0053ADD0(p0, p1, p2); }
void ext_0053B2B0(void* p0, uint32_t p1, uint8_t p2, void* p3) { lift_0053B2B0::fn_0053B2B0(p0, p1, p2, p3); }
void ext_0053F410(void* p0, void* p1) { lift_0053F410::fn_0053F410(p0, p1); }
void ext_0053AE20(void* p0, uint32_t p1, uint8_t p2) { lift_0053AE20::fn_0053AE20(p0, p1, p2); }
uint32_t ext_0053A8E0(void* p0, uint32_t p1) { return lift_0053A8E0::fn_0053A8E0(p0, p1); }
float* ext_0053ABF0(void* p0, uint32_t p1, uint32_t p2) { return lift_0053ABF0::fn_0053ABF0(p0, p1, p2); }
void ext_0053B320(void* p0, uint32_t p1) { lift_0053B320::fn_0053B320(p0, p1); }
