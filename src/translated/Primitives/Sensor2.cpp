// Translated C++20 unit: src/translated/Primitives/Sensor2.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Primitives_Sensor2.h"

// Known callee 0x0053AD10: Primitives::Animation::vfunc_29 (Resets animation state: clears counters, sets flag bits 0x2 and 0x1000 in +0x1C, sets +0x30 to INT_MAX, releases the object at +0x38 via its vtable slot 0 (deleting dtor, arg 1), then marks the DirtyOrCleanBase byte at +0x04 as dirty.)

// [0x0053CA10] Primitives::Sensor2::vfunc_29 (44 bytes)
// @name Primitives::Sensor2::vfunc_29
// @class Primitives::Sensor2
// @summary Resets the animation base, releases the object at +0x5C via its deleting dtor, sets +0x60 to 1.0f and clears +0x5C and +0x3C.
// @field Primitives::Sensor2 +0x3C void* field_0x3c
// @field Primitives::Sensor2 +0x5C void* field_0x5c
// @field Primitives::Sensor2 +0x60 float field_0x60
void fn_0053CA10(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    // Call base-class reset (thiscall with this = self).
    ext_0053AD10(self);

    // Release the owned object at +0x5C via vtable slot 0 with arg 1 (deleting dtor).
    void* obj = lift_field<void*>(base, lifted_layout::Primitives_Sensor2_Fields::kOffset_owned_obj);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        using DeletingDtor = void(__thiscall*)(void*, int);
        auto dtor = reinterpret_cast<DeletingDtor>(vtbl[0]);
        dtor(obj, 1);
    }

    // Store 1.0f at +0x60, then clear +0x5C and +0x3C.
    lift_field<float>(base, lifted_layout::Primitives_Sensor2_Fields::kOffset_field_0x60) = 1.0f;
    lift_field<void*>(base, lifted_layout::Primitives_Sensor2_Fields::kOffset_owned_obj) = nullptr;
    lift_field<void*>(base, lifted_layout::Primitives_Sensor2_Fields::kOffset_field_0x3c) = nullptr;
}

// [0x0053D9E0] Primitives::Sensor2::vfunc_28 (89 bytes)
namespace lift_0053D9E0 {
// Virtual-call helpers: obj's first dword is its vtable pointer; slot index = byte offset / 4.
static inline void vcall0(void* obj, int slot) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (__thiscall*)(void*)>(vt[slot])(obj);
}

static inline void vcall1(void* obj, int slot, int arg) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (__thiscall*)(void*, int)>(vt[slot])(obj, arg);
}

// @name Primitives::Sensor2::vfunc_28
// @class Primitives::Sensor2
// @summary Conditional dispatch: arg==2 is a no-op; otherwise either calls the +0x3C/+0x40 vfuncs (when +0x5C is null) or the +0x38/+0x40/+0x5C vfuncs (when +0x5C is set).
// @field Primitives::Sensor2 +0x38 void* field_0x38
// @field Primitives::Sensor2 +0x3C void* field_0x3c
// @field Primitives::Sensor2 +0x40 void* field_0x40
// @field Primitives::Sensor2 +0x5C void* field_0x5c
void fn_0053D9E0(void* self, int arg) {
    if (arg == 2) {
        return;
    }

    auto* base = reinterpret_cast<uint8_t*>(self);
    void* embedded40 = base + 0x40; // embedded sub-object; its vtable pointer lives at +0x40

    if (lift_field<void*>(self, lifted_layout::Primitives_Sensor2_Fields::kOffset_owned_obj) == nullptr) {
        vcall0(lift_field<void*>(self, lifted_layout::Primitives_Sensor2_Fields::kOffset_field_0x3c), 0x34 / 4);
        vcall1(embedded40, 0x58 / 4, 1);
        return;
    }

    vcall0(lift_field<void*>(self, lifted_layout::Primitives_Sensor2_Fields::kOffset_field_0x38), 0x2c / 4);
    vcall1(embedded40, 0x58 / 4, 1);
    vcall1(lift_field<void*>(self, lifted_layout::Primitives_Sensor2_Fields::kOffset_owned_obj), 0x58 / 4, arg);
}
} // namespace lift_0053D9E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053CA10(void* p0) { ::fn_0053CA10(p0); }
void ext_0053D9E0(void* p0, int p1) { lift_0053D9E0::fn_0053D9E0(p0, p1); }
