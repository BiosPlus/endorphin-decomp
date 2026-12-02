// Translated C++20 unit: src/translated/NMData/GraphicData.cpp
#include "lift_compat.h"
#include "NMData_GraphicData.h"
#include <new>
#include <string>

// Known callee 0x0058F6B0: NMData::AxisDefineSensorData::vfunc_14 (Returns arg1; if arg2 == 0x199 calls sub_00661650 on arg1, otherwise calls AnimatableTransform::vfunc_13 on self with (arg1, arg2).)
extern "C" void ext_0058F6B0(void* self, void* arg1, uint32_t arg2); // NMData::AxisDefineSensorData::vfunc_14
// Known callee 0x00661650 (35B): sub_00661650, thiscall-style with one stack argument.
extern "C" void ext_00661650(void* self, void* arg); // call_DispatchSubcallByIndex
extern "C" void* __cdecl ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern "C" void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern "C" void* ext_00587C80(void* self, void* owner); // AnimatableTransform::copy_ctor

extern "C" void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern "C" void* ext_00587C80(void* self, void* owner); // AnimatableTransform::copy_ctor
// @summary If arg2 == 0x9C, forwards arg1 to sub_00661650 with the subobject at this+0x154; otherwise forwards (arg1, arg2) to AxisDefineSensorData::vfunc_14. Always returns arg1.
// @field NMData::GraphicData +0x154 uint8_t field_0x154 (address of subobject only; not read or written here)
void* fn_0061FF40(void* self, void* arg1, uint32_t arg2) {
    if (arg2 == 0x9C) {
        void* sub = static_cast<uint8_t*>(self) + 0x154;
        ext_00661650(arg1, sub);
    } else {
        ext_0058F6B0(self, arg1, arg2);
    }
    return arg1;
}

// [0x0061FEF0]
// @name NMData::GraphicData::vfunc_6_off_C
// @class NMData::GraphicData
// @summary Fetches a 3-float vector via OglRenderer::vfunc_118 on the subobject at +0x148 and copies it to the output buffer, writing 0.0f to the fourth float.
// @field NMData::GraphicData +0x148 void* field_0x148
void __thiscall fn_0061FEF0(void* self, float* out) {
    void* renderer = lift_field<void*>(self, 0x148);
    const float* src = static_cast<const float*>(ext_005B11F0(renderer));

    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
    out[3] = 0.0f;
}

// [0x00620240] NMData::GraphicData::vfunc_17_off_C (99 bytes)
// @name NMData::GraphicData::vfunc_17_off_C
// @class NMData::GraphicData
// @summary Auto-lifted identical-shape clone of 0x004CFC30 (NMData::IncarnationEventData::vfunc_17_off_C).
void* fn_00620240(void* self) {
    void* mem = ext_006A5C62(0x1A0);
    if (mem == nullptr) {
        return nullptr;
    }
    void* owner = static_cast<unsigned char*>(self) - 0xC;
    return ext_00587C80(mem, owner);
}

// [0x0061FE60]
namespace lift_0061FE60 {
// @name NMData::GraphicData::vfunc_4_off_C
// @class NMData::GraphicData
// @summary Updates subobject at +0x148 and notifies listener at +0x4 via vtable +0x34 if present.
// @field NMData::GraphicData +0x04 void* field_0x04
// @field NMData::GraphicData +0x148 void* field_0x148


extern void __thiscall ext_005B1AB0(void* self, uint32_t arg0); // scaleByAbsComponents_005B1AB0
extern uint32_t __thiscall ext_005B11F0(void* self); // OglRenderer::vfunc_118

void __thiscall fn_0061FE60(void* self, uint32_t arg0) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* subobj = base + 0x148;
    ext_005B1AB0(subobj, arg0);

    void* listener = *reinterpret_cast<void**>(base + 0x04);
    if (listener != nullptr) {
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(listener);
        uint32_t val = ext_005B11F0(subobj);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0x34 / 4]);
        fn(listener, val);
    }
}
} // namespace lift_0061FE60

// [0x0061FEA0] NMData::GraphicData::vfunc_5_off_C (78 bytes)
namespace lift_0061FEA0 {
extern void ext_005B1B60(void* self, const float* v); // copyVec4AndSetFlag04

// @name NMData::GraphicData::vfunc_5_off_C
// @class NMData::GraphicData
// @summary Forwards a 3-component vector to the embedded sub-object at +0x148, then if the object at +0x4 is non-null, calls its vtable slot 13 with a w=0 padded copy of the vector.
// @field NMData::GraphicData +0x04 void* field_0x04
// @field NMData::GraphicData +0x148 void* field_0x148
void fn_0061FEA0(void* self, const float* v) {
    // Hand the input vector to the embedded sub-object at this+0x148.
    ext_005B1B60(static_cast<uint8_t*>(self) + 0x148, v);

    // Build a float4 {x, y, z, 0} from the input vector.
    float tmp[4] = {v[0], v[1], v[2], 0.0f};

    void* child = lift_field<void*>(self, lifted_layout::NMData_GraphicData_Fields::kOffset_flag04);
    if (child != nullptr) {
        // vtable slot 13 (offset 0x34)
        void** vtbl = *reinterpret_cast<void***>(child);
        using VMethod = void (*)(void* self, float* vec4);
        reinterpret_cast<VMethod>(vtbl[0x34 / sizeof(void*)])(child, tmp);
    }
}
} // namespace lift_0061FEA0

// [0x00620120] NMData::GraphicData::vfunc_34 (139 bytes)
namespace lift_00620120 {
// Known callee 0x00493E40: forwardVtableSlot194. Dereferences the pointer-to-pointer in self,
// then forwards the two stack arguments to vtable slot 194 of the dereferenced object.
extern uintptr_t ext_00493E40(void* self, uintptr_t a, uintptr_t b); // forwardVtableSlot194
// Known callee 0x00528B90: Unknown::setPeerWithBackLink. Stores peer at self+0x04; if peer is
// non-null, writes self into peer+0x08.
extern void ext_00528B90(void* self, void* peer); // setPeerWithBackLink
extern int mem_00B40640;

// @name NMData::GraphicData::vfunc_34
// @class NMData::GraphicData
// @summary Calls slot 3 on the sub-object at +0x04 and slot 54 on self (twice), resolves an object via ext_00493E40 from the stack argument and the slot 54 result, stores the second slot 54 result at its +0x20, links it to the +0x0C sub-object via ext_00528B90, and returns it.
// @field NMData::GraphicData +0x00 void* field_0x00
// @field NMData::GraphicData +0x04 void* field_0x04
// @field NMData::GraphicData +0x0C void* field_0x0C (address of subobject only; not read or written here)
void* fn_00620120(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* sub0c = (base != nullptr) ? static_cast<void*>(base + 0x0C) : nullptr;

    // Slot 3 (offset 0x0C) of the object at +0x04, called on the +0x04 sub-object.
    void* sub04 = base + 0x04;
    void** vt04 = *reinterpret_cast<void***>(sub04);
    using Fn3 = uintptr_t (*)(void* self, uintptr_t a, void* b, uintptr_t c);
    uintptr_t r1 = reinterpret_cast<Fn3>(lift_field<void*>(vt04, 0x0C))(
        sub04, static_cast<uintptr_t>(mem_00B40640), sub0c, 0);

    // Slot 54 (offset 0xD8) on self.
    void** vt0 = *reinterpret_cast<void***>(self);
    using Fn0 = uintptr_t (*)(void* self);
    uintptr_t r2 = reinterpret_cast<Fn0>(lift_field<void*>(vt0, 0xD8))(self);

    // Resolve the target object from the stack argument, forwarding r2 and r1.
    uintptr_t target = ext_00493E40(arg, r2, r1);
    void* obj = reinterpret_cast<void*>(target);

    // Slot 54 on self again; store the result at obj+0x20.
    uintptr_t r3 = reinterpret_cast<Fn0>(lift_field<void*>(vt0, 0xD8))(self);
    lift_field<uintptr_t>(obj, 0x20) = r3;

    // Link obj to the +0x0C sub-object.
    ext_00528B90(base + 0x0C, obj);

    return obj;
}
} // namespace lift_00620120

// [0x0061FF80] NMData::GraphicData::vfunc_21 (187 bytes)
namespace lift_0061FF80 {
// Known callee 0x0058F630: NMData::CollisionModelDataBase::vfunc_21 (thiscall, one stack argument).
extern void ext_0058F630(void* self, void* arg); // NMData::CollisionModelDataBase::vfunc_21
// Known callee 0x0063F530: sub_0063F530 (thiscall, three stack arguments, returns a DWORD).
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530
// Known callee 0x005B18E0: AssignStringAndSetFlag (copy-assigns the std::string into this+0x28 and sets the byte flag at this+0x04 to 1).
extern void ext_005B18E0(void* self, const void* src); // AssignStringAndSetFlag
// Known callee 0x005B5E50: sub_005B5E50 (thiscall, one DWORD stack argument).
extern void ext_005B5E50(void* self, uint32_t value); // loadFromConfig_005B5E50
// Global DWORD read by value (.data at 0x00A9EF58).
extern int mem_00A9EF58;
// NUL-terminated string literal at 0x009349D8 (.rdata), used to build a std::string.
extern const char mem_009349D8[]; // "inertial"
// MSVCP80 import slots (std::string ctor/dtor) referenced by the original asm; metadata only.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name NMData::GraphicData::vfunc_21
// @class NMData::GraphicData
// @summary Calls CollisionModelDataBase::vfunc_21 on self with arg, maps the result of sub_0063F530(arg, mem_00A9EF58, 0, 1) through a set of sentinel values to a canonical 0x00B53B30 (otherwise keeps the raw result), assigns the literal string into the subobject at +0x154, and forwards the canonical value to sub_005B5E50 on that subobject.
// @field NMData::GraphicData +0x154 uint8_t field_0x154 (address of subobject only; not read or written here)
void __thiscall fn_0061FF80(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    ext_0058F630(self, arg);

    uint32_t result = ext_0063F530(arg,
                                   static_cast<uint32_t>(mem_00A9EF58),
                                   0u,
                                   1u);

    // Sentinel values collapse to 0x00B53B30; any other result passes through unchanged.
    uint32_t value = result;
    if (result == 0x00B53A34u || result == 0x00B53B30u || result == 0x00B53AB0u ||
        result == 0x00B53A70u || result == 0x00B53AF0u) {
        value = 0x00B53B30u;
    }

    void* sub = base + 0x154;
    {
        std::string label(mem_009349D8);
        ext_005B18E0(sub, &label);
    }

    ext_005B5E50(sub, value);
}
} // namespace lift_0061FF80

// [0x00620040] NMData::GraphicData::vfunc_36 (90 bytes)
namespace lift_00620040 {
// @name NMData::GraphicData::vfunc_36
// @class NMData::GraphicData
// @summary Builds the homogeneous vector (x, x, x, 1.0f) from *arg, passes it to ext_005B1AB0 on this+0x154, then if this->field_0x10 is non-null, calls vfunc_13 (vtable +0x34) on it with the result of OglRenderer::vfunc_118 (ext_005B11F0) on this+0x154.
// @field NMData::GraphicData +0x10 void* field_0x10

// Thiscall; ecx = this+0x154 (sub-object address), one stack argument (pointer to float[4]); callee pops it.
extern void __thiscall ext_005B1AB0(void* self, float* vec4); // scaleByAbsComponents_005B1AB0
// OglRenderer::vfunc_118: thiscall, ecx = this+0x154, no stack args; result returned in eax.
extern uint32_t __thiscall ext_005B11F0(void* self); // OglRenderer::vfunc_118
// Known callees listed in the metadata only (not called by this function's asm; referenced for metadata only).
// Data referenced by the original asm's surrounding metadata only (not accessed here).
extern const uint32_t mem_00A9EF74;

void __thiscall fn_00620040(uint8_t* self, const float* arg1) {
    (void)&mem_00A9EF74;

    const float x = *arg1;
    float vec4[4] = {x, x, x, 1.0f};

    uint8_t* sub = self + 0x154;
    ext_005B1AB0(sub, vec4);

    void* obj = lift_field<void*>(self, lifted_layout::NMData_GraphicData_Fields::kOffset_slot10);
    if (obj != nullptr) {
        void** vtable = *reinterpret_cast<void***>(obj);
        uint32_t result = ext_005B11F0(sub);
        using VFunc13 = void(__thiscall*)(void*, uint32_t);
        auto vfunc_13 = reinterpret_cast<VFunc13>(vtable[13]);
        vfunc_13(obj, result);
    }
}
} // namespace lift_00620040
