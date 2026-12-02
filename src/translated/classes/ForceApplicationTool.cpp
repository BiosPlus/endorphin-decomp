// Translated C++20 unit: src/translated/classes/ForceApplicationTool.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ForceApplicationTool.h"

// [0x00544070]
namespace lift_00544070 {
// @name ForceApplicationTool::vfunc_24
// @class ForceApplicationTool
// @summary Calls virtual method at +0x74 on this and tail-calls virtual method at +0x3c on field_0x88 if non-null
// @field ForceApplicationTool +0x88 void* field_0x88


void __thiscall fn_00544070(void* self) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x74 / 4])(self);

    void* field_0x88 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x88);
    if (field_0x88 != nullptr) {
        uint32_t* obj_vtable = *reinterpret_cast<uint32_t**>(field_0x88);
        reinterpret_cast<void(__thiscall*)(void*)>(obj_vtable[0x3c / 4])(field_0x88);
    }
}
} // namespace lift_00544070

// [0x005441C0] ForceApplicationTool::vfunc_28 (44 bytes)
namespace lift_005441C0 {
// Known callee 0x00552860: UnknownClass::SetIndexInRange (accepts index within [vfunc_2(), vfunc_3()],
// stores 0.3f and the index on success, else stores -1 as the index).

// @name ForceApplicationTool::vfunc_28
// @class ForceApplicationTool
// @summary Forwards index to embedded helper at +0xB0, then invokes vtable slot 0x70 on the object at +0xA8 with (arg1, arg2).
// @field ForceApplicationTool +0x88 void* field_0x88
// @field ForceApplicationTool +0xA8 void* field_0xA8
// @field ForceApplicationTool +0xB0 uint8_t field_0xB0[0]
void fn_005441C0(void* self, int32_t arg1, int32_t arg2) {
    auto* base = static_cast<uint8_t*>(self);

    // Helper at +0xB0 is passed by address (lea), as this-pointer for ext_00552860.
    ext_00552860(base + 0xB0, arg2);

    // Virtual call: obj = *(this+0xA8); slot 0x70 / sizeof(void*) on its vtable.
    void* obj = lift_field<void*>(base, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xA8);
    void** vtbl = *reinterpret_cast<void***>(obj);
    using VFunc = void (*)(void* self, int32_t a, int32_t b);
    auto fn = reinterpret_cast<VFunc>(vtbl[0x70 / sizeof(void*)]);
    fn(obj, arg1, arg2);
}
} // namespace lift_005441C0

// [0x00544040] ForceApplicationTool::vfunc_23 (37 bytes)
namespace lift_00544040 {
// @name ForceApplicationTool::vfunc_23
// @class ForceApplicationTool
// @summary If the child at +0x88 is set, call its vslot 0x38 with arg 1, then tail-jump to this's vslot 0x68.
// @field ForceApplicationTool +0x88 void* field_0x88
// @field ForceApplicationTool +0x0 void** vtable

// Original: if ([self+0x88] != 0) { [child]->vtbl[0x38](child, 1); }
// then tail-jumps to self->vtbl[0x68] with ecx = self; the callee's result is returned in eax.
uint32_t fn_00544040(void* self) {
    void* child = lift_field<void*>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x88);
    if (child != nullptr) {
        void** child_vtbl = *reinterpret_cast<void***>(child);
        using ChildFn = void (*)(void* self, int a1);
        reinterpret_cast<ChildFn>(child_vtbl[0x38 / sizeof(void*)])(child, 1);
    }
    void** vtbl = *reinterpret_cast<void***>(self);
    using TailFn = uint32_t (*)(void* self);
    return reinterpret_cast<TailFn>(vtbl[0x68 / sizeof(void*)])(self);
}
} // namespace lift_00544040

// [0x00544490] ForceApplicationTool::vfunc_31 (172 bytes)
namespace lift_00544490 {
// Known callee 0x00480430: initIdentity3x3IntoPadded (Builds a local 3x3 float identity matrix on the stack, runs sub_0067DAD0 and sub_0067B7F0 over it (once on the whole block and once per row), then copies it into the padded matrix at this via copyPacked3x3ToPaddedMatrix.)
// Known callee 0x005434C0: sub_005434C0 (Returns 1 if this->field_0x88 is null; otherwise tail-dispatches vtable slot 8 (+0x20) on the object at field_0x88 and returns its result.)
// Win32/OpenGL IAT slots (OPENGL32!glPushMatrix, glMultMatrixf, glPopMatrix).
extern void* mem_00925414; // ":tb"
extern void* mem_009253C8; // ".sb"
extern void* mem_00925404;

using GlNoArgFn = void (*)();
using GlMultMatrixfFn = void (*)(const float* m);
using VMethodSlot4 = void (*)(void* self, uint32_t a1, uint32_t a2);
using VMethodSlot6 = float (*)(void* self, float* v);
using VMethodSlot31 = void (*)(void* self, uint32_t a1, uint32_t a2);

static inline void** vtable_of(void* obj) {
    return *static_cast<void***>(obj);
}

// @name ForceApplicationTool::vfunc_31
// @class ForceApplicationTool
// @summary Unless ext_005434C0 reports the field_0x88 path as taken, pushes GL matrix, multiplies in the identity-derived transform, stores a float result into +0xB8, calls two virtual methods with the two stack args, pops the GL matrix, then makes a final virtual call on field_0xA8.
// @field ForceApplicationTool +0x04 uint8_t field_0x04[0]
// @field ForceApplicationTool +0x34 float field_0x34
// @field ForceApplicationTool +0x38 float field_0x38
// @field ForceApplicationTool +0x3C float field_0x3C
// @field ForceApplicationTool +0x40 float field_0x40
// @field ForceApplicationTool +0x84 void* field_0x84
// @field ForceApplicationTool +0xA8 void* field_0xA8
// @field ForceApplicationTool +0xB0 void* field_0xB0
// @field ForceApplicationTool +0xB8 float field_0xB8
void fn_00544490(void* self, uint32_t arg1, uint32_t arg2) {
    if (ext_005434C0(self)) {
        return;
    }

    (*reinterpret_cast<GlNoArgFn*>(&mem_00925414))();  // glPushMatrix

    void* sub4 = static_cast<char*>(self) + 0x04;
    ext_00480430(sub4);
    (*reinterpret_cast<GlMultMatrixfFn*>(&mem_009253C8))(static_cast<const float*>(sub4));  // glMultMatrixf

    float v[4];
    v[0] = lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x34);
    v[1] = lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x38);
    v[2] = lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x3C);
    v[3] = lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x40);

    // Table lookup: obj->[0xFC] selects an element at obj + 8 + 4*(idx*15) (idx*15 == (idx<<4) - idx).
    void* obj84 = lift_field<void*>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x84);
    uint32_t idx = lift_field<uint32_t>(obj84, 0xFC);
    uint32_t scaled = idx * 15u;
    void* elem = lift_field<void*>(obj84, static_cast<ptrdiff_t>(8u + 4u * scaled));
    auto method = reinterpret_cast<VMethodSlot6>(vtable_of(elem)[6]);  // [vtbl+0x18]
    float r = method(elem, v);
    lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xB8) = r;

    // Virtual call on the embedded object at +0xB0 (this = self+0xB0, vtable slot +0x10).
    void* sub_b0 = static_cast<char*>(self) + 0xB0;
    auto fnB0 = reinterpret_cast<VMethodSlot4>(static_cast<void**>(lift_field<void*>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xB0_0))[4]);
    fnB0(sub_b0, arg1, arg2);

    (*reinterpret_cast<GlNoArgFn*>(&mem_00925404))();  // glPopMatrix

    // Virtual call on the object at +0xA8 (vtable slot +0x7C).
    void* a8 = lift_field<void*>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xA8);
    auto fnA8 = reinterpret_cast<VMethodSlot31>(vtable_of(a8)[31]);
    fnA8(a8, arg1, arg2);
}
} // namespace lift_00544490

// [0x005443A0]
namespace lift_005443A0 {
// @name ForceApplicationTool::vfunc_6_off_98
// @class ForceApplicationTool
// @summary Returns active transform matrix pointer from sub-object, client, or static identity matrix with tool position
// @field ForceApplicationTool +0x04 uint8_t field_0x04[0]
// @field ForceApplicationTool +0x34 float field_0x34
// @field ForceApplicationTool +0x38 float field_0x38
// @field ForceApplicationTool +0x3C float field_0x3C
// @field ForceApplicationTool +0x88 void* field_0x88
// @field ForceApplicationTool +0xA8 void* field_0xA8



    extern uint32_t mem_00AF2940;
    extern float mem_00AF2900;
    extern float mem_00AF2904;
    extern float mem_00AF2908;
    extern float mem_00AF290C;
    extern float mem_00AF2910;
    extern float mem_00AF2914;
    extern float mem_00AF2918;
    extern float mem_00AF291C;
    extern float mem_00AF2920;
    extern float mem_00AF2924;
    extern float mem_00AF2928;
    extern float mem_00AF292C;
    extern float mem_00AF2930;
    extern float mem_00AF2934;
    extern float mem_00AF2938;
    extern float mem_00AF293C;

void* __thiscall fn_005443A0(void* self, void* /*arg0*/) {
    auto* base = static_cast<uint8_t*>(self);

    void* obj88 = *reinterpret_cast<void**>(base - 0x10);
    if (obj88 != nullptr) {
        using Fn2C = uint8_t (__thiscall*)(void*);
        void** vtbl = *reinterpret_cast<void***>(obj88);
        if (reinterpret_cast<Fn2C>(vtbl[0x2C / 4])(obj88) != 0) {
            return base - 0x94;
        }
    }

    void* objA8 = lift_field<void*>(base, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x10);
    using Fn38 = uint8_t (__thiscall*)(void*);
    void** vtblA8 = *reinterpret_cast<void***>(objA8);
    if (reinterpret_cast<Fn38>(vtblA8[0x38 / 4])(objA8) != 0) {
        return static_cast<uint8_t*>(objA8) + 4;
    }

    if ((mem_00AF2940 & 1u) == 0u) {
        mem_00AF2940 |= 1u;
        mem_00AF2900 = 1.0f;
        mem_00AF2904 = 0.0f;
        mem_00AF2908 = 0.0f;
        mem_00AF290C = 0.0f;
        mem_00AF2910 = 0.0f;
        mem_00AF2918 = 0.0f;
        mem_00AF291C = 0.0f;
        mem_00AF2920 = 0.0f;
        mem_00AF2924 = 0.0f;
        mem_00AF292C = 0.0f;
        mem_00AF2930 = 0.0f;
        mem_00AF2934 = 0.0f;
        mem_00AF2938 = 0.0f;
        mem_00AF2914 = 1.0f;
        mem_00AF2928 = 1.0f;
        mem_00AF293C = 1.0f;
        ext_006A6C87(reinterpret_cast<void*>(0x0091B000));
    }

    mem_00AF2930 = *reinterpret_cast<float*>(base - 0x64);
    mem_00AF2934 = *reinterpret_cast<float*>(base - 0x60);
    mem_00AF2938 = *reinterpret_cast<float*>(base - 0x5C);
    return &mem_00AF2900;
}
} // namespace lift_005443A0

// [0x00543E40]
namespace lift_00543E40 {
// @name ForceApplicationTool::vfunc_3
// @class ForceApplicationTool
// @summary Writes the floats at +0xA0, +0xA4 and +0xC4 and a mode-selected name as child nodes of xmlNode, then returns xmlNode.
// @field ForceApplicationTool +0x9C uint32_t field_0x9C
// @field ForceApplicationTool +0xA0 float field_0xA0
// @field ForceApplicationTool +0xA4 float field_0xA4
// @field ForceApplicationTool +0xC4 float field_0xC4


extern uint32_t mem_00A9F7C8;
extern uint32_t mem_00A9F8E4;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F038;
extern uint32_t mem_00A9F6E4;

void* __thiscall fn_00543E40(void* self, void* xmlNode) {
    void* child1 = ext_00640110(xmlNode, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F7C8)));
    ext_00640BC0(child1, lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xA0));

    void* child2 = ext_00640110(xmlNode, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F8E4)));
    ext_00640BC0(child2, lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xA4));

    uint32_t mode = lift_field<uint32_t>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x9C);
    if (mode == 1) {
        void* child = ext_00640110(xmlNode, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA6C)));
        const char* name = "Impulse";
        ext_00427550(&child, name);
    } else if (mode == 0) {
        void* child = ext_00640110(xmlNode, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA6C)));
        const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F038));
        ext_00427550(&child, name);
    }

    void* child3 = ext_00640110(xmlNode, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F6E4)));
    ext_00640BC0(child3, lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xC4));

    return xmlNode;
}
} // namespace lift_00543E40

// [0x00543F00] ForceApplicationTool::vfunc_2 (311 bytes)
namespace lift_00543F00 {
// @name ForceApplicationTool::vfunc_2
// @class ForceApplicationTool
// @summary Parses floats from two named lookups into +0xA0/+0xA4, sets +0x9C to whether a third lookup's string equals a literal, parses +0xC4 from a fourth lookup, and resets +0xC4 to 0.1 when it is below 0.1 or above 1.0.
// @field ForceApplicationTool +0x9C uint32_t field_0x9C
// @field ForceApplicationTool +0xA0 float field_0xA0
// @field ForceApplicationTool +0xA4 float field_0xA4
// @field ForceApplicationTool +0xC4 float field_0xC4

// Known callee 0x0063EFE0: sub_0063EFE0 (__thiscall lookup of an item by name under the container argument)
// Known callee 0x0046C0A0: parseFloatFromString (reads the string of the item in *slot, atof's it into *out)
// Known callee 0x004275E0: assignVirtualString (assigns vtable[2] string of obj into dst)

// .data pointers holding C-string name keys used by the lookups
extern const uint32_t mem_00A9F7C8;
extern const uint32_t mem_00A9F8E4;
extern const uint32_t mem_00A9FA6C;
extern const uint32_t mem_00A9F6E4;

// MSVCP80 IAT slots: basic_string default ctor, operator==(string, const char*), basic_string dtor
extern const uint32_t mem_00924FE8;
extern const uint32_t mem_00924FC0;
extern const uint32_t mem_00924FF4;

// .rdata float 0.1f (0x0093F8EC) and the same value as a double (0x0092C508)
extern const float mem_0093F8EC; // 0.1f
extern const double mem_0092C508; // 0.1000000015

using str_ctor_fn = void(__thiscall*)(void* self);
using str_eq_fn = bool(__cdecl*)(const void* lhs, const char* rhs);
using str_dtor_fn = void(__thiscall*)(void* self);

void fn_00543F00(void* self, uint32_t arg1) {
    void* a1 = reinterpret_cast<void*>(static_cast<uintptr_t>(arg1));

    // Lookup A -> parse into +0xA0
    uint32_t slot = ext_0063EFE0(a1, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F7C8)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xA0))), reinterpret_cast<float*>(const_cast<void*>(static_cast<const void*>(&slot))));

    // Lookup B -> parse into +0xA4
    slot = ext_0063EFE0(a1, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F8E4)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xA4))), reinterpret_cast<float*>(const_cast<void*>(static_cast<const void*>(&slot))));

    // Lookup C -> string compared to the .rdata literal at 0x00956258
    uint8_t str_buf[0x1C];
    reinterpret_cast<str_ctor_fn>(static_cast<uintptr_t>(mem_00924FE8))(str_buf);
    uint32_t item_c = ext_0063EFE0(a1, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA6C)));
    ext_004275E0(str_buf, reinterpret_cast<void*>(static_cast<uintptr_t>(item_c)));
    const char* literal = "Impulse";
    bool equal = reinterpret_cast<str_eq_fn>(static_cast<uintptr_t>(mem_00924FC0))(str_buf, literal);
    lift_field<uint32_t>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x9C) = equal ? 1u : 0u;

    // Lookup D -> parse into +0xC4 (via a temporary float)
    slot = ext_0063EFE0(a1, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F6E4)));
    float tmp = 0.0f;
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmp)), reinterpret_cast<float*>(const_cast<void*>(static_cast<const void*>(&slot))));
    lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xC4) = tmp;

    // Clamp +0xC4: below 0.1 or above 1.0 becomes 0.1; NaN is left alone.
    float value = lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xC4);
    if (static_cast<double>(value) < mem_0092C508 || 1.0 < static_cast<double>(value)) {
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xC4) = mem_0093F8EC;
    }

    reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_00543F00

// [0x005440A0]
namespace lift_005440A0 {
// @name ForceApplicationTool::vfunc_22_off_98
// @class ForceApplicationTool
// @summary Rotates the tool's transform around a pivot and axis-angle, and forwards the rotation to field_0x88 if non-null.
// @field ForceApplicationTool +0x04 TransformMatrix field_0x04
// @field ForceApplicationTool +0x88 void* field_0x88



void __thiscall fn_005440A0(void* self, const float* pivot, const float* axis, float angle) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_0067E020(base - 0x94, pivot, axis, angle);

    void* target = lift_field<void*>(base, -0x10);
    if (target != nullptr) {
        using VFunc = void(__thiscall*)(void*, const float*, const float*, float);
        void** vtable = *reinterpret_cast<void***>(target);
        auto fn = reinterpret_cast<VFunc>(vtable[0x58 / sizeof(void*)]);
        fn(target, pivot, axis, angle);
    }
}
} // namespace lift_005440A0

// [0x00544540]
namespace lift_00544540 {
extern const float mem_0093F8F0; // 0.01f
extern const double mem_0092C508; // 0.1000000015


// @name ForceApplicationTool::vfunc_15
// @class ForceApplicationTool
// @summary Handles drag input for ForceApplicationTool, projecting screen points and updating force magnitude.
// @field ForceApplicationTool +0x04 float field_0x04
// @field ForceApplicationTool +0x08 float field_0x08
// @field ForceApplicationTool +0x0C float field_0x0C
// @field ForceApplicationTool +0x10 float field_0x10
// @field ForceApplicationTool +0x34 float field_0x34
// @field ForceApplicationTool +0x38 float field_0x38
// @field ForceApplicationTool +0x3C float field_0x3C
// @field ForceApplicationTool +0x40 float field_0x40
// @field ForceApplicationTool +0x84 void* field_0x84
// @field ForceApplicationTool +0x88 void* field_0x88
// @field ForceApplicationTool +0xA0 float field_0xA0
// @field ForceApplicationTool +0xA8 void* field_0xA8
// @field ForceApplicationTool +0xB0 uint8_t[0] field_0xB0
// @field ForceApplicationTool +0xC0 int32_t field_0xC0
// @field ForceApplicationTool +0xC4 float field_0xC4
uint32_t __thiscall fn_00544540(void* self, const int32_t* arg0, const int32_t* arg1, uint32_t flags) {
    if ((flags & 1u) == 0) {
        return 1;
    }

    if (lift_field<int32_t>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xC0) != 0xA) {
        (static_cast<void>(arg0), static_cast<void>(arg1), static_cast<void>(flags), ext_005434F0(lift_field<void*>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xA8)));
        return 1;
    }

    float outHit[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float outUnused[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float vecA[4] = {
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x04_0),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x08),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x0C),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x10),
    };
    float vecB[4] = {
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x34),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x38),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x3C),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x40),
    };

    void* view = lift_field<void*>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x84);
    int32_t idx0 = lift_field<int32_t>(view, 0xF8);
    int32_t stride0 = idx0 * 15;
    int32_t pt0[2] = {
        arg0[0] - lift_field<int32_t>(view, stride0 * 4 + 0x0C),
        lift_field<int32_t>(view, stride0 * 4 + 0x18) - lift_field<int32_t>(view, 0x138) + arg0[1],
    };

    int32_t idx1 = lift_field<int32_t>(view, 0xF8);
    int32_t stride1 = idx1 * 15;
    int32_t pt1[2] = {
        arg1[0] - lift_field<int32_t>(view, stride1 * 4 + 0x0C),
        lift_field<int32_t>(view, stride1 * 4 + 0x18) - lift_field<int32_t>(view, 0x138) + arg1[1],
    };

    int32_t idx2 = lift_field<int32_t>(view, 0xF8);
    void* target0 = lift_field<void*>(view, idx2 * 60 + 0x08);
    using VFunc38 = uint8_t(__thiscall*)(void*, const int32_t*, const float*, const float*, float*, float);
    VFunc38 vfn0 = (*reinterpret_cast<VFunc38**>(target0))[0x38 / 4];
    if (!vfn0(target0, pt0, vecB, vecA, outHit, mem_0093F8F0)) {
        return 1;
    }

    float vecA2[4] = {
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x04_0),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x08),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x0C),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x10),
    };
    float vecB2[4] = {
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x34),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x38),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x3C),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x40),
    };

    void* view2 = lift_field<void*>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x84);
    int32_t idx3 = lift_field<int32_t>(view2, 0xF8);
    void* target1 = lift_field<void*>(view2, idx3 * 60 + 0x08);
    VFunc38 vfn1 = (*reinterpret_cast<VFunc38**>(target1))[0x38 / 4];
    vfn1(target1, pt1, vecB2, vecA2, outUnused, 0.0f);

    float vecA3[4] = {
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x04_0),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x08),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x0C),
        lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x10),
    };
    float diff[4];
    ext_0047FFA0(vecA3, diff, outUnused);
    float dot = ext_00486850(diff, vecA3);
    if ((flags & 4u) != 0) {
        dot = static_cast<float>(static_cast<double>(dot) * mem_0092C508);
    }
    ext_00543E00(static_cast<uint8_t*>(self) + 0xB0, dot);

    void* obj88 = lift_field<void*>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0x88);
    if (obj88 != nullptr) {
        float c4 = lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xC4);
        float val = lift_field<float>(self, lifted_layout::ForceApplicationTool_Fields::kOffset_field_0xA0) * c4 * c4;
        using VFunc68 = void(__thiscall*)(void*, float);
        VFunc68 vfn68 = (*reinterpret_cast<VFunc68**>(obj88))[0x68 / 4];
        vfn68(obj88, val);
    }

    return 1;
}
} // namespace lift_00544540

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00544070(void* p0) { lift_00544070::fn_00544070(p0); }
void ext_005441C0(void* p0, int32_t p1, int32_t p2) { lift_005441C0::fn_005441C0(p0, p1, p2); }
uint32_t ext_00544040(void* p0) { return lift_00544040::fn_00544040(p0); }
void ext_00544490(void* p0, uint32_t p1, uint32_t p2) { lift_00544490::fn_00544490(p0, p1, p2); }
void* ext_005443A0(void* p0, void* p1) { return lift_005443A0::fn_005443A0(p0, p1); }
void* ext_00543E40(void* p0, void* p1) { return lift_00543E40::fn_00543E40(p0, p1); }
void ext_00543F00(void* p0, uint32_t p1) { lift_00543F00::fn_00543F00(p0, p1); }
void ext_005440A0(void* p0, const float* p1, const float* p2, float p3) { lift_005440A0::fn_005440A0(p0, p1, p2, p3); }
uint32_t ext_00544540(void* p0, const int32_t* p1, const int32_t* p2, uint32_t p3) { return lift_00544540::fn_00544540(p0, p1, p2, p3); }
