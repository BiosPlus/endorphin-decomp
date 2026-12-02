// Translated C++20 unit: src/translated/leaf/tiny_4B0000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

extern "C" int mem_0094200C;

// @name Vector::thisAdjustor_0x200_assignFrom_004AFF30
// @summary This-adjustor thunk: adjusts `this` by +0x200 and tail-calls sub_004AFF30.
extern "C" void* __fastcall fn_004B01B0(void* self) {
    return ext_004AFF30(static_cast<char*>(self) + 0x200, static_cast<const void*>(nullptr));
}

// [0x004B0840] sub_004B0840 (11 bytes)
// @name ViewManager::~ViewManager
// @class ViewManager
// @summary Destructor tail-call: restores vtable mem_0094200C and tail-calls base destructor sub_0065C660.
extern "C" void __fastcall fn_004B0840(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0094200C;
    ext_0065C660(self);
}

// [0x004B0EC0] sub_004B0EC0 (10 bytes)
// @name setField_0x2C
// @summary Setter storing float argument into field at offset +0x2C.
extern "C" void __fastcall fn_004B0EC0(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x2C) = value;
}

// [0x004BBF50] sub_004BBF50 (8 bytes)
// @name thisAdjustor_0x60_findValueAtIterator
// @summary This-adjustor thunk: adjusts `this` by +0x60 and tail-calls sub_004BBC20.
extern "C" DWORD __fastcall fn_004BBF50(void* self) {
    return ext_004BBC20(static_cast<char*>(self) + 0x60, static_cast<DWORD>(0));
}

// [0x004BF680] sub_004BF680 (20 bytes)
namespace lift_004BF680 {
// @name InitStateDefault
// @summary Initializes object state: sets dword +0x00 to 0x0C, dword +0x04 to 0, byte +0x08 to 1; returns this in eax.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 uint8_t field_0x08
extern void* __fastcall fn_004BF680(void* self) {
    lift_field<int32_t>(self, 0x00) = 0x0C;
    lift_field<int32_t>(self, 0x04) = 0;
    lift_field<uint8_t>(self, 0x08) = 1;
    return self;
}
} // namespace lift_004BF680

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_004B01B0(void* p0) { return ::fn_004B01B0(p0); }
void ext_004B0840(void* p0) { ::fn_004B0840(p0); }
void ext_004B0EC0(void* p0, int p1, float p2) { ::fn_004B0EC0(p0, p1, p2); }
DWORD ext_004BBF50(void* p0) { return ::fn_004BBF50(p0); }
void* ext_004BF680(void* p0) { return lift_004BF680::fn_004BF680(p0); }
