// Translated C++20 unit: src/translated/leaf/tiny_5D0000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>


// [0x005DC420] sub_005DC420 (8 bytes)
// @name forwardMember_0x44
// @summary Member forwarding thunk: loads subobject pointer at +0x44 and tail-calls sub_005DA190.
extern "C" void* __fastcall fn_005DC420(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x44);
    return ext_005DA190(delegate_obj);
}

// [0x005DC960] sub_005DC960 (8 bytes)
// @name forwardMember_0x44
// @summary Member forwarding thunk: loads subobject pointer at +0x44 and tail-calls sub_005DC480.
extern "C" void __fastcall fn_005DC960(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x44);
    ext_005DC480(delegate_obj);
}

// [0x005D0AF0]
namespace lift_005D0AF0 {
// @name hasNonzeroField44_04
// @summary Returns 1 if the object at this+0x44 has a nonzero dword at offset +0x4, else 0.
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x04 uint32_t field_0x04

uint8_t sub_005D0AF0(void* self) {
    auto* obj = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x44);
    uint32_t value = *reinterpret_cast<uint32_t*>(obj + 0x4);
    return value != 0 ? 1 : 0;
}
} // namespace lift_005D0AF0

// [0x005DA190] sub_005DA190 (17 bytes)
namespace lift_005DA190 {
// @name CompoundRenderable::vfunc_19
// @summary Auto-lifted identical-shape clone of 0x00537C10 (CompoundRenderable::vfunc_19).
// @class CompoundRenderable
// @field CompoundRenderable +0x14 void* field_0x14
void* fn_005DA190(void* self) {
    void* child = lift_field<void*>(self, 0x4);
    if (child == nullptr) {
        return nullptr;
    }
    // Vtable pointer is the first word of the child object; slot 19 lives at byte offset 0x4C.
    void* vtbl = lift_field<void*>(child, 0);
    auto target = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vtbl, 0x5C));
    return target(child);
}
} // namespace lift_005DA190

// [0x005DA110]
namespace lift_005DA110 {
// @name setChildField5C
// @summary If this->field_0x04 is non-null, store the argument at ptr->field_0x5C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x5C std::uint32_t field_0x5C

// Thiscall with one stack argument (ret 4). `self` is ECX, `arg` is [esp+4].
void sub_005DA110(std::uint8_t* self, std::uint32_t arg) {
    std::uint8_t* target = *reinterpret_cast<std::uint8_t**>(self + 0x04);
    if (target != nullptr) {
        *reinterpret_cast<std::uint32_t*>(target + 0x5C) = arg;
    }
}
} // namespace lift_005DA110

// [0x005DA130]
namespace lift_005DA130 {
// @name SetChildField60
// @summary If this->field_0x04 is non-null, store the stack argument at child->field_0x60 (thiscall, ret 4).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x60 uint32_t field_0x60
void fn_005DA130(void* self, uint32_t value) {
    void* child = lift_field<void*>(self, 0x04);
    if (child != nullptr) {
        lift_field<uint32_t>(child, 0x60) = value;
    }
}
} // namespace lift_005DA130

// [0x005DA150] sub_005DA150 (17 bytes)
namespace lift_005DA150 {
// @name CompoundRenderable::forwardToSubobject44
// @class CompoundRenderable
// @summary Stores the float argument into field +0x64 of the child object at this+0x04, if that child pointer is non-null.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x64 float field_0x64
extern void __thiscall fn_005DA150(void* self, int edx_unused, float value) {
    (void)edx_unused;
    void* child = lift_field<void*>(self, 0x04);
    if (child != nullptr) {
        lift_field<float>(child, 0x64) = value;
    }
}
} // namespace lift_005DA150

// [0x005DA170] sub_005DA170 (17 bytes)
namespace lift_005DA170 {
// @name setChildField68
// @summary If the child pointer at +0x04 is non-null, store the stdcall argument into the child's +0x68 field.
// @field Unknown +0x04 void* child
void fn_005DA170(void* self, int32_t value) {
    void* child = lift_field<void*>(self, 0x04);
    if (child != nullptr) {
        lift_field<int32_t>(child, 0x68) = value;
    }
}
} // namespace lift_005DA170

// [0x005D1480] sub_005D1480 (18 bytes)
namespace lift_005D1480 {
// @name descriptiveName_005D1480 (thiscall: stores arg into first dword, zeroes second, returns this)
// @summary Initializes a two-dword record from one stack argument; second dword is cleared to 0; returns this.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
void* fn_005D1480(void* self, DWORD arg) {
    DWORD* p = static_cast<DWORD*>(self);
    p[0] = arg;   // [this+0x00] = arg
    p[1] = 0;     // [this+0x04] = 0
    return self;  // eax = this
}
} // namespace lift_005D1480

// [0x005D07F0] sub_005D07F0 (23 bytes)
namespace lift_005D07F0 {
// @name IndexedTableAddress
// @summary Auto-lifted identical-shape clone of 0x004D0AF0 (Unknown::IndexedTableAddress).
// @field Unknown +0x190 DWORD field_0x190
extern DWORD __fastcall fn_005D07F0(void* self) {
    DWORD index = lift_field<DWORD>(self, 0x25C);
    return 0xB45890u + 28u * index;
}
} // namespace lift_005D07F0

// [0x005D0810] sub_005D0810 (23 bytes)
namespace lift_005D0810 {
// @name IndexedTableAddress
// @summary Auto-lifted identical-shape clone of 0x004D0AF0 (Unknown::IndexedTableAddress).
// @field Unknown +0x190 DWORD field_0x190
extern DWORD __fastcall fn_005D0810(void* self) {
    DWORD index = lift_field<DWORD>(self, 0x208);
    return 0xB45938u + 28u * index;
}
} // namespace lift_005D0810

// [0x005D14A0] sub_005D14A0 (27 bytes)
namespace lift_005D14A0 {
// @name ResetOwnedObject
// @summary If the object at +0x04 is non-null, call its vtable slot 0 with flag 1 (deleting destructor), then clear the pointer.
// @field <ClassName> +0x04 void* field_0x04
void fn_005D14A0(void* self) {
    void* obj = lift_field<void*>(self, 0x04);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto slot0 = reinterpret_cast<void (__thiscall*)(void*, int)>(vtbl[0]);
        slot0(obj, 1);
    }
    lift_field<void*>(self, 0x04) = nullptr;
}
} // namespace lift_005D14A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005DC420(void* p0) { return ::fn_005DC420(p0); }
void ext_005DC960(void* p0) { ::fn_005DC960(p0); }
void* ext_005DA190(void* p0) { return lift_005DA190::fn_005DA190(p0); }
void ext_005DA130(void* p0, uint32_t p1) { lift_005DA130::fn_005DA130(p0, p1); }
void ext_005DA150(void* p0, int p1, float p2) { lift_005DA150::fn_005DA150(p0, p1, p2); }
void ext_005DA170(void* p0, int32_t p1) { lift_005DA170::fn_005DA170(p0, p1); }
void* ext_005D1480(void* p0, DWORD p1) { return lift_005D1480::fn_005D1480(p0, p1); }
DWORD ext_005D07F0(void* p0) { return lift_005D07F0::fn_005D07F0(p0); }
DWORD ext_005D0810(void* p0) { return lift_005D0810::fn_005D0810(p0); }
void ext_005D14A0(void* p0) { lift_005D14A0::fn_005D14A0(p0); }
