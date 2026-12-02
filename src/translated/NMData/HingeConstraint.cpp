// Translated C++20 unit: src/translated/NMData/HingeConstraint.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// Known callee 0x0061E780: member function (thiscall, 2 stack args) invoked on the subobject at self+0x164.
extern "C" void ext_0061E780(void* subobj, uint32_t a, uint32_t c); // Entry::extractSlice

extern "C" void ext_0061E780(void* subobj, uint32_t a, uint32_t c); // Entry::extractSlice
// @name NMData::HingeConstraint::setFirstComponentVector
// @class NMData::HingeConstraint
// @summary When index < 1, forwards the vector (value, 0, 0) to virtual slot 61 (offset 0xF4) on self.
// @field NMData::HingeConstraint +0x00 void** vtable
void fn_006116B0(void* self, int32_t index, float value) {
    if (index < 1) {
        float vec[3] = {value, 0.0f, 0.0f};
        void** vtbl = *reinterpret_cast<void***>(self);
        reinterpret_cast<void (*)(void*, const float*)>(vtbl[0xF4 / 4])(self, vec);
    }
}

// @name NMData::HingeConstraint::getValueAtIndex
// @class NMData::HingeConstraint
// @summary When index < 1, calls virtual slot 68 (offset 0x110) to obtain a float array and returns element[index]; otherwise returns 0.0.
// @field NMData::HingeConstraint +0x00 void** vtable
float fn_00611740(void* self, int32_t index) {
    if (index < 1) {
        float scratch[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        void** vtbl = *reinterpret_cast<void***>(self);
        float* arr = reinterpret_cast<float* (*)(void*, void*)>(vtbl[0x110 / 4])(self, scratch);
        return arr[index];
    }
    return 0.0f;
}
extern "C" void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern "C" void* ext_0061D2A0(void* self, void* owner); // NMData::HingeConstraint::copyCtor_0061D2A0

extern "C" void* ext_0061D2A0(void* self, void* owner); // NMData::HingeConstraint::copyCtor_0061D2A0
// @name NMData::HingeConstraint::forwardToSubobject
// @class NMData::HingeConstraint
// @summary Calls ext_0061E780 on the embedded subobject at self+0x164 with (a, c) and returns a unchanged; the second argument is unused.
// @field NMData::HingeConstraint +0x164 uint8_t subobject
uint32_t fn_0061E9A0(void* self, uint32_t a, uint32_t /*unused*/, uint32_t c) {
    void* subobj = reinterpret_cast<uint8_t*>(self) + 0x164;
    ext_0061E780(subobj, a, c);
    return a;
}

// [0x0061E930] NMData::HingeConstraint::vfunc_17_off_C (99 bytes)
// @name NMData::HingeConstraint::vfunc_17_off_C
// @class NMData::HingeConstraint
// @summary Auto-lifted identical-shape clone of 0x004CFC30 (NMData::IncarnationEventData::vfunc_17_off_C).
void* fn_0061E930(void* self) {
    void* mem = ext_006A5C62(0x1D4);
    if (mem == nullptr) {
        return nullptr;
    }
    void* owner = static_cast<unsigned char*>(self) - 0xC;
    return ext_0061D2A0(mem, owner);
}

// [0x006115F0]
namespace lift_006115F0 {
// @name NMData::HingeConstraint::vfunc_14
// @class NMData::HingeConstraint
// @summary Returns arg1; if arg2 == 0xc8, dispatches to sub_00661650 on arg1 with +0x164 when +0x160 is nonzero or sub_0046F7D0(arg1) otherwise; else delegates to NMData::AxisDefineSensorData::vfunc_14.
// @field NMData::HingeConstraint +0x160 uint8_t field_0x160
// @field NMData::HingeConstraint +0x164 uint8_t subobject


void __cdecl ext_0046F7D0(void* arg1);
void* __thiscall ext_0058F6B0(void* self, void* arg1, uint32_t arg2);
void __thiscall ext_00661650(void* self, void* arg1);

void* __thiscall fn_006115F0(void* self, void* arg1, uint32_t arg2) {
    if (arg2 != 0xc8) {
        ext_0058F6B0(self, arg1, arg2);
        return arg1;
    }

    auto* base = static_cast<uint8_t*>(self);
    if (base[0x160] != 0) {
        ext_00661650(arg1, base + 0x164);
    } else {
        ext_0046F7D0(arg1);
    }
    return arg1;
}
} // namespace lift_006115F0

// [0x006116E0]
namespace lift_006116E0 {
// @name NMData::HingeConstraint::vfunc_61
// @class NMData::HingeConstraint
// @summary Negates the input float into a local X-axis vector, invokes TransformInterface vfunc at +0xC, calls ext_0067E410, and dispatches on the global object if non-null.
// @field NMData::HingeConstraint +0x4 void* TransformInterface_vtable

extern uint32_t mem_00B40640;

extern void __fastcall ext_0067E410(void* ecx); // buildIdentityEulerMatrix_0067E410
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __fastcall ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject

void __thiscall fn_006116E0(void* this_ptr, const float* angle) {
    float vec[3];
    vec[0] = -(*angle);
    vec[1] = 0.0f;
    vec[2] = 0.0f;

    uint8_t* ti = static_cast<uint8_t*>(this_ptr) + 0x4;
    void** vtable = *reinterpret_cast<void***>(ti);
    using VFunc = void* (__thiscall*)(void*, uint32_t, uint32_t, float*);
    VFunc fn = reinterpret_cast<VFunc>(vtable[3]);

    void* res = fn(ti, mem_00B40640, 0, vec);
    ext_0067E410(res);

    int32_t obj = ext_00594000();
    if (obj != 0) {
        ext_00493EE0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(obj))) + 0x258);
    }
}
} // namespace lift_006116E0

// [0x0061F940]
namespace lift_0061F940 {
// @name NMData::HingeConstraint::vfunc_15
// @class NMData::HingeConstraint
// @summary Dispatches property/attribute IDs 0x247 and 0x27C to HingeConstraint helpers, delegating others to AnimatableTransform::vfunc_15.

uint32_t __stdcall ext_005DF1F0(uint32_t self, uint32_t arg2);
DWORD* ext_0061EF90(DWORD* dst, DWORD value);
DWORD* ext_0061EFB0(DWORD* dst, DWORD value);

uint32_t __stdcall fn_0061F940(uint32_t self, uint32_t id) {
    if (id == 0x247) {
        ext_0061EFB0(reinterpret_cast<DWORD*>(self), 0);
        return self;
    }
    if (id == 0x27C) {
        ext_0061EF90(reinterpret_cast<DWORD*>(self), 0);
        return self;
    }
    ext_005DF1F0(self, id);
    return self;
}
} // namespace lift_0061F940

// [0x00611580] NMData::HingeConstraint::vfunc_69 (98 bytes)
namespace lift_00611580 {
extern int mem_00A9F058;
extern int mem_00A9F380;
extern const char mem_00928B5D[];
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) import slot (ctor thunk)

// @name NMData::HingeConstraint::vfunc_69
// @class NMData::HingeConstraint
// @summary Constructs a std::string in caller-provided storage from one of two global C-string pointers (selected by flag) or a literal default; returns the storage pointer (__stdcall, ret 8).
// (no this-relative field accesses; first arg is the output string, not this)
std::string* fn_00611580(std::string* out, int which) {
    const char* s;
    if (which == 0) {
        s = *reinterpret_cast<const char* const*>(&mem_00A9F058);
    } else if (which == 1) {
        s = *reinterpret_cast<const char* const*>(&mem_00A9F380);
    } else {
        s = mem_00928B5D;
    }
    (void)&mem_00924FE4; // original calls the basic_string(const char*) ctor via this import slot
    new (out) std::string(s);
    return out;
}
} // namespace lift_00611580

// [0x00611650]
namespace lift_00611650 {
// @name NMData::HingeConstraint::vfunc_66
// @class NMData::HingeConstraint
// @summary Sets flag byte at +0x160, propagates state 0x1000 to child trees, and dispatches notification (5, 0) if global manager is present.
// @field NMData::HingeConstraint +0x160 uint8_t field_0x160


extern uint32_t mem_00B40644;

extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void ext_00586AD0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // ApplyToChildTree
extern void ext_00586A50(void* self, uint32_t arg0, uint32_t arg1); // forwardToChildAndRecurseRange
extern void __thiscall ext_00469530(void* self, unsigned int index, int arg); // dispatchToChildAtIndex

void __thiscall fn_00611650(void* self, uint32_t arg1, uint32_t arg2) {
    (void)arg1;
    lift_field<uint8_t>(self, 0x160) = static_cast<uint8_t>(arg2);
    ext_00586AD0(self, 0x1000, arg2, mem_00B40644);
    ext_00586A50(self, 0x1000, arg2);

    int32_t obj = ext_00468180();
    if (obj != 0) {
        ext_00469530(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(obj))), 5, 0);
    }
}
} // namespace lift_00611650

// [0x0061D3F0] NMData::HingeConstraint::vfunc_34 (170 bytes)
namespace lift_0061D3F0 {
// Known callee 0x00493E40: forwardVtableSlot194 (Dereferences a pointer-to-pointer held in self, then tail-jumps to the)
extern uintptr_t __cdecl ext_00493E40(void* self, uintptr_t arg1); // forwardVtableSlot194
// Known callee 0x00528B90: Unknown::setPeerWithBackLink (Stores the argument at this+0x04; if it is non-null, writes this into argument+0x08.)
extern void __fastcall ext_00528B90(void* self, int edx_unused, void* peer); // setPeerWithBackLink
// Known callee 0x00586A50: forwardToChildAndRecurseRange (Forwards (arg0, arg1) to the sub-object at this+0x0C via 0x00528BB0, then recursively calls itself on each DWORD pointer in the range [this->field_0x80, this->field_0x84).)
extern void __fastcall ext_00586A50(void* self, int edx_unused, DWORD arg0, DWORD arg1); // forwardToChildAndRecurseRange
// Known callee 0x00586AD0: Unknown::ApplyToChildTree (Forwards (a0, a1, a2) to the sub-object at this+0x0C, then recursively applies the same call to every child pointer stored in the vector at this+0x80..this+0x84.)
extern void __fastcall ext_00586AD0(void* self, int edx_unused, DWORD a0, DWORD a1, DWORD a2); // ApplyToChildTree
extern DWORD mem_00B40640;
extern DWORD mem_00B40644;

// Virtual slot 3 (+0x0C) of the TransformInterface subobject; three stack args, returns a value in eax.
typedef uintptr_t (__fastcall* TransformIfaceSlot3Fn)(void* self, int edx_unused, DWORD a, uintptr_t b, DWORD c);

// @name NMData::HingeConstraint::vfunc_34
// @class NMData::HingeConstraint
// @summary Calls TransformInterface slot 3 (subobject this+0x0C or 0), passes the result and this+0x184 to 0x493E40 to obtain an object, stores this+0x184 at obj+0x20, calls 0x528B90(this+0x0C, obj), then forwards the byte at this+0x160 to 0x586AD0 and 0x586A50; returns obj.
// @field NMData::HingeConstraint +0x04 void* TransformInterface_vtable
// @field NMData::HingeConstraint +0x160 uint8_t field_0x160
uintptr_t fn_0061D3F0(void* self, int edx_unused, DWORD stack_arg) {
    (void)edx_unused;
    (void)stack_arg;

    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* hinge_slot = base + 0x184;

    // Argument to the slot-3 call: address of the this+0x0C subobject, or 0 when self is null.
    uintptr_t sub_arg = self ? reinterpret_cast<uintptr_t>(base + 0xC) : 0;

    // Vtable of the TransformInterface subobject at this+0x04; slot 3 is at vtable+0x0C.
    uint8_t* iface_vtable = *reinterpret_cast<uint8_t**>(base + 0x4);
    TransformIfaceSlot3Fn slot3 =
        *reinterpret_cast<TransformIfaceSlot3Fn*>(iface_vtable + 0x0C);
    uintptr_t slot_result = slot3(base + 0x4, 0, mem_00B40640, sub_arg, 0);

    uintptr_t obj_value = ext_00493E40(hinge_slot, slot_result);
    uint8_t* obj = reinterpret_cast<uint8_t*>(obj_value);

    lift_field<uintptr_t>(obj, 0x20) = reinterpret_cast<uintptr_t>(hinge_slot);
    ext_00528B90(base + 0xC, 0, obj);

    ext_00586AD0(self, 0, 0x1000, base[0x160], mem_00B40644);
    ext_00586A50(self, 0, 0x1000, base[0x160]);

    return obj_value;
}
} // namespace lift_0061D3F0

// [0x00612980] NMData::HingeConstraint::vfunc_68 (152 bytes)
namespace lift_00612980 {
extern uint32_t mem_00B40640;
extern double mem_00993830; // -1
extern void ext_0067DAD0(void* self, void* m); // extractMat3FromMat4
extern void ext_00694B60(void* self, uint32_t flag, void* out); // EulerAnglesFromHMatrixReordered

// @name NMData::HingeConstraint::vfunc_68
// @class NMData::HingeConstraint
// @summary Queries the TransformInterface slot-2 object, derives a 3-vector through it using an identity 3x3 matrix, and writes the negated vector to the caller's out buffer.
// @field NMData::HingeConstraint +0x04 void* TransformInterface_vtable
void __thiscall fn_00612980(void* self, float* out) {
    float vec[3] = {0.0f, 0.0f, 0.0f};
    float mat[9] = {1.0f, 0.0f, 0.0f,
                    0.0f, 1.0f, 0.0f,
                    0.0f, 0.0f, 1.0f};

    // Slot 2 (byte offset 8) of the TransformInterface vtable at self+4.
    void* ti_vtable = lift_field<void*>(self, 4);
    void* slot2 = lift_field<void*>(ti_vtable, 8);
    using Slot2Fn = void* (*)(void* self_ti, uint32_t arg);
    void* obj = reinterpret_cast<Slot2Fn>(slot2)(
        static_cast<uint8_t*>(self) + 4, mem_00B40640);

    ext_0067DAD0(obj, mat);
    ext_00694B60(mat, 0u, vec);

    const double k = mem_00993830;  // -1.0
    out[0] = static_cast<float>(static_cast<double>(vec[0]) * k);
    out[1] = static_cast<float>(static_cast<double>(vec[1]) * k);
    out[2] = static_cast<float>(static_cast<double>(vec[2]) * k);
}
} // namespace lift_00612980

// [0x0061F760]
namespace lift_0061F760 {
// @name NMData::HingeConstraint::vfunc_21
// @class NMData::HingeConstraint
// @summary Loads hinge constraint parameters, stiffness/damping, and flags from an XML/data node.
// @field NMData::HingeConstraint +0x00 void** vtable
// @field NMData::HingeConstraint +0x160 uint8_t field_0x160

    void __thiscall ext_00612650(void* self, void* node);
    uint32_t __thiscall ext_0063F530(void* self, uint32_t key, uint32_t a2, uint32_t a3);
    float __cdecl ext_0067EE80(uint32_t node, uint32_t key1, uint32_t key2);
    void __thiscall ext_00593910(void* self, uint32_t node);
    void __thiscall ext_0061F510(void* self, uint32_t node);
    uint32_t __thiscall ext_0063EFE0(void* self, uint32_t key);
    void __cdecl ext_00427640(void* out, void* obj);

    extern uint8_t mem_00972D68[]; // "InitialHingeAngle"
    extern uint8_t mem_00972D60[]; // "bvalue"
    extern uint32_t mem_00A9FAC0;
    extern uint32_t mem_00A9F34C;
    extern uint32_t mem_00A9F6D8;
    extern uint32_t mem_00A9F49C;
    extern uint32_t mem_00A9F008;
    extern uint32_t mem_00A9F604;

static inline bool is_sentinel(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

static inline uint32_t normalize_sentinel(uint32_t v) {
    return is_sentinel(v) ? 0x00B53B30u : v;
}

void __thiscall fn_0061F760(void* self, void* arg0) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    ext_00612650(self, arg0);

    uint32_t sub = normalize_sentinel(
        ext_0063F530(arg0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00972D68)), 0, 1));

    using VFunc60 = void(__thiscall*)(void*, uint32_t, float);
    void** vtable = *reinterpret_cast<void***>(self_bytes);
    VFunc60 vfunc_60 = reinterpret_cast<VFunc60>(vtable[0xF0 / 4]);

    if (!is_sentinel(sub)) {
        float val = ext_0067EE80(
            sub,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00972D60)),
            mem_00A9FAC0);
        vfunc_60(self, 0, val);

        uint32_t sub2 = normalize_sentinel(
            ext_0063F530(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)), mem_00A9F34C, 0, 1));
        if (!is_sentinel(sub2)) {
            ext_00593910(self, sub);
        }
    } else {
        float val = ext_0067EE80(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0)),
            mem_00A9F49C,
            mem_00A9F6D8);
        vfunc_60(self, 0, val);
    }

    uint32_t sub3 = normalize_sentinel(ext_0063F530(arg0, mem_00A9F008, 0, 1));
    ext_0061F510(self, sub3);

    uint32_t item = ext_0063EFE0(arg0, mem_00A9F604);
    if (is_sentinel(item)) {
        *reinterpret_cast<uint8_t*>(self_bytes + 0x160) = 1;
    } else {
        uint32_t local_item = item;
        ext_00427640(self_bytes + 0x160, &local_item);
    }
}
} // namespace lift_0061F760

// [0x006114F0]
namespace lift_006114F0 {
// @name NMData::HingeConstraint::vfunc_22
// @class NMData::HingeConstraint
// @summary Serializes or updates HingeConstraint properties via Constraint::vfunc_22, Transform::vfunc_22, and child node helpers.
// @field NMData::HingeConstraint +0x00 void** vtable
// @field NMData::HingeConstraint +0x160 uint8_t field_0x160

extern uint32_t mem_00A9FAC0;
extern uint32_t mem_00A9F604;

extern void* __thiscall ext_00611270(void* self, void* other); // NMData::Constraint::vfunc_22
extern void* __thiscall ext_006404E0(void* self, uint32_t arg); // createChild_006404E0
extern void __cdecl ext_0067EF60(void* obj, float val, uint32_t a3, uint32_t a4); // setNamedFloatChildren_0067EF60
extern void __thiscall ext_00593AE0(void* self, void* arg); // Transform::vfunc_22
extern void __thiscall ext_006112B0(void* self, void* arg); // NMData::HingeConstraint::exportActiveEntries_006112B0
extern void* __thiscall ext_00640110(void* self, uint32_t arg); // findOrCreateChild_00640110
extern void __cdecl ext_00640A80(void* obj, uint32_t flag); // ResetChildNameFromBool

void* __thiscall fn_006114F0(void* self, void* arg) {
    ext_00611270(self, arg);

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc_10c = reinterpret_cast<float(__thiscall*)(void*, uint32_t)>(vtable[0x10C / 4]);
    float val = vfunc_10c(self, 0);

    void* child = ext_006404E0(arg, 0x00972D68);
    ext_0067EF60(child, val, 0x00972D60, mem_00A9FAC0);

    ext_00593AE0(self, child);
    ext_006112B0(self, arg);

    void* node = ext_00640110(arg, mem_00A9F604);
    uint8_t flag = lift_field<uint8_t>(self, 0x160);
    ext_00640A80(node, static_cast<uint32_t>(flag));

    return arg;
}
} // namespace lift_006114F0
