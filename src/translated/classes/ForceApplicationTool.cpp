// Lifted C++ translation unit: lifted/classes/ForceApplicationTool.cpp
#include "lift_compat.h"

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
extern void ext_00552860(void* self, int32_t index);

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
    void* obj = *reinterpret_cast<void**>(base + 0xA8);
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
    void* child = lift_field<void*>(self, 0x88);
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
extern void ext_00480430(void* self);
// Known callee 0x005434C0: sub_005434C0 (Returns 1 if this->field_0x88 is null; otherwise tail-dispatches vtable slot 8 (+0x20) on the object at field_0x88 and returns its result.)
extern uint8_t ext_005434C0(void* self);
// Win32/OpenGL IAT slots (OPENGL32!glPushMatrix, glMultMatrixf, glPopMatrix).
extern void* mem_00925414;
extern void* mem_009253C8;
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
    v[0] = lift_field<float>(self, 0x34);
    v[1] = lift_field<float>(self, 0x38);
    v[2] = lift_field<float>(self, 0x3C);
    v[3] = lift_field<float>(self, 0x40);

    // Table lookup: obj->[0xFC] selects an element at obj + 8 + 4*(idx*15) (idx*15 == (idx<<4) - idx).
    void* obj84 = lift_field<void*>(self, 0x84);
    uint32_t idx = lift_field<uint32_t>(obj84, 0xFC);
    uint32_t scaled = idx * 15u;
    void* elem = lift_field<void*>(obj84, static_cast<ptrdiff_t>(8u + 4u * scaled));
    auto method = reinterpret_cast<VMethodSlot6>(vtable_of(elem)[6]);  // [vtbl+0x18]
    float r = method(elem, v);
    lift_field<float>(self, 0xB8) = r;

    // Virtual call on the embedded object at +0xB0 (this = self+0xB0, vtable slot +0x10).
    void* sub_b0 = static_cast<char*>(self) + 0xB0;
    auto fnB0 = reinterpret_cast<VMethodSlot4>(static_cast<void**>(lift_field<void*>(self, 0xB0))[4]);
    fnB0(sub_b0, arg1, arg2);

    (*reinterpret_cast<GlNoArgFn*>(&mem_00925404))();  // glPopMatrix

    // Virtual call on the object at +0xA8 (vtable slot +0x7C).
    void* a8 = lift_field<void*>(self, 0xA8);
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


extern void __cdecl ext_006A6C87(void* fn);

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

    void* objA8 = *reinterpret_cast<void**>(base + 0x10);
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

void* __thiscall ext_00640110(void* self, uint32_t tag);
void __thiscall ext_00427550(void* self, const char* name);
void __cdecl ext_00640BC0(void* self, float value);

extern uint32_t mem_00A9F7C8;
extern uint32_t mem_00A9F8E4;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F038;
extern uint32_t mem_00A9F6E4;

void* __thiscall fn_00543E40(void* self, void* xmlNode) {
    void* child1 = ext_00640110(xmlNode, mem_00A9F7C8);
    ext_00640BC0(child1, lift_field<float>(self, 0xA0));

    void* child2 = ext_00640110(xmlNode, mem_00A9F8E4);
    ext_00640BC0(child2, lift_field<float>(self, 0xA4));

    uint32_t mode = lift_field<uint32_t>(self, 0x9C);
    if (mode == 1) {
        void* child = ext_00640110(xmlNode, mem_00A9FA6C);
        const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00956258u));
        ext_00427550(&child, name);
    } else if (mode == 0) {
        void* child = ext_00640110(xmlNode, mem_00A9FA6C);
        const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F038));
        ext_00427550(&child, name);
    }

    void* child3 = ext_00640110(xmlNode, mem_00A9F6E4);
    ext_00640BC0(child3, lift_field<float>(self, 0xC4));

    return xmlNode;
}
} // namespace lift_00543E40
