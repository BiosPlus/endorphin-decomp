// Translated C++20 unit: src/translated/leaf/tiny_750000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"


// [0x00754F80] sub_00754F80 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00754FA0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00754F80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00754FA0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00755000] sub_00755000 (16 bytes)
// @name thisAdjustor_0x8_getField_0x0
// @summary This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006E7460.
extern "C" int32_t __fastcall fn_00755000(void* self) {
    return ext_006E7460(static_cast<char*>(self) + 0x8);
}

// [0x00755010] sub_00755010 (16 bytes)
// @name thisAdjustor_0x8_thisAdjustor_0x8_getField_0x0
// @summary This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_00755000.
extern "C" int32_t __fastcall fn_00755010(void* self) {
    return ext_00755000(static_cast<char*>(self) + 0x8);
}

// [0x00755590] sub_00755590 (30 bytes)
// @name FbxExporter::scalarDeletingDestructor
// @class FbxExporter
// @summary MSVC scalar deleting destructor: calls sub_007555B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00755590(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007555B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007558B0] sub_007558B0 (8 bytes)
namespace lift_007558B0 {
// @name VirtualDispatch::slot8_pushZero
// @class VirtualDispatch
// @summary Calls vtable slot 8 (byte offset 0x20) on self with a single zero argument and returns its result.
// @field VirtualDispatch +0x00 void* vtable
uint32_t fn_007558B0(void* self) {
    // mov eax, [ecx]        ; eax = vtable = *(void**)self
    void* vtable = lift_field<void*>(self, 0x00);
    // push 0x0              ; single stack argument = 0
    // call [eax+0x20]       ; thiscall vtable[8](self, 0); callee cleans stack
    void* target = lift_field<void*>(vtable, 0x20);
    return reinterpret_cast<uint32_t(__thiscall*)(void*, int)>(target)(self, 0);
    // ret                   ; return with eax = callee result
}
} // namespace lift_007558B0

// [0x00756ED0]
namespace lift_00756ED0 {
// @name setFields00And04
// @summary Sets two 32-bit fields at +0x00 and +0x04 from the two arguments.
// @field unknown +0x00 uint32_t field_0x00
// @field unknown +0x04 uint32_t field_0x04
void __thiscall sub_00756ED0(void* this_ptr, uint32_t a1, uint32_t a2) {
    lift_field<uint32_t>(this_ptr, 0x00) = a1;
    lift_field<uint32_t>(this_ptr, 0x04) = a2;
}
} // namespace lift_00756ED0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00754F80(void* p0, int p1, unsigned int p2) { return ::fn_00754F80(p0, p1, p2); }
int32_t ext_00755000(void* p0) { return ::fn_00755000(p0); }
int32_t ext_00755010(void* p0) { return ::fn_00755010(p0); }
void* ext_00755590(void* p0, int p1, unsigned int p2) { return ::fn_00755590(p0, p1, p2); }
uint32_t ext_007558B0(void* p0) { return lift_007558B0::fn_007558B0(p0); }
