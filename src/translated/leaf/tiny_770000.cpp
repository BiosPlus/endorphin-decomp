// Translated C++20 unit: src/translated/leaf/tiny_770000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>

extern "C" int mem_00996D48;

// [0x00771BF0] sub_00771BF0 (30 bytes)
// @name Export3DS::scalarDeletingDestructor
// @class Export3DS
// @summary MSVC scalar deleting destructor: calls sub_00771C10 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00771BF0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00771C10(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00772040] sub_00772040 (16 bytes)
// @name FbxImporter::thunk_thunk_detachAndRelease
// @class FbxImporter
// @summary Pure jump thunk forwarding to sub_006B9D70.
extern "C" void fn_00772040(void) {
    ext_006B9D70(static_cast<void*>(nullptr));
}

// [0x007720D0] sub_007720D0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007720F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007720D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007720F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00774B10] sub_00774B10 (30 bytes)
// @name FbxExporter::scalarDeletingDestructor
// @class FbxExporter
// @summary MSVC scalar deleting destructor: calls sub_00774B30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00774B10(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00774B30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0077FA00] sub_0077FA00 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0077FA20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0077FA00(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0077FA20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0077FA20] sub_0077FA20 (16 bytes)
// @name storeGlobalPtr_0x0
// @summary Stores address of mem_00996D48 into field at offset +0x0.
extern "C" void __fastcall fn_0077FA20(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00996D48;
}

// [0x0077FAB0] sub_0077FAB0 (16 bytes)
namespace lift_0077FAB0 {
// @name zeroFourDwords
// @summary Zeroes four consecutive 32-bit fields (offsets 0x00, 0x04, 0x08, 0x0C) of the object and returns it.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
void* fn_0077FAB0(void* self) {
    auto* p = static_cast<uint32_t*>(self);
    p[0] = 0; // +0x00
    p[2] = 0; // +0x08
    p[1] = 0; // +0x04
    p[3] = 0; // +0x0C
    return self;
}
} // namespace lift_0077FAB0

// [0x0077FAE0] sub_0077FAE0 (16 bytes)
namespace lift_0077FAE0 {
// @name getDoubleByIndex
// @summary Returns the double stored at element index (stride 8) of the object's table, thiscall, callee pops 4 bytes.
// @field Unknown +0x00 double field_0x00[] (indexed by arg, stride 8; element type inferred from fld qword)
double fn_0077FAE0(void* self, int32_t index) {
    return lift_field<double>(self, static_cast<ptrdiff_t>(index) * 8);
}
} // namespace lift_0077FAE0

// [0x00774EC0] sub_00774EC0 (20 bytes)
namespace lift_00774EC0 {
// @name ForwardArgsToVirtualSlot8
// @summary Auto-lifted identical-shape clone of 0x0072DC60 (Unknown::ForwardArgsToVirtualSlot8).
// @field Unknown +0x00 void* vtable

// Thiscall virtual slot: this in ecx, three stack arguments (callee pops them via ret 0x0C).
typedef DWORD (__thiscall* VirtualSlot8Fn)(void* self, DWORD a0, DWORD a1, DWORD a2);

DWORD __thiscall fn_00774EC0(void* self, DWORD arg1, DWORD arg2) {
    void* vtable = lift_field<void*>(self, 0x00);
    VirtualSlot8Fn slot = lift_field<VirtualSlot8Fn>(vtable, 0x24);
    return slot(self, arg1, arg2, 0);
}
} // namespace lift_00774EC0

// [0x0077F9E0]
namespace lift_0077F9E0 {
// @name initObjectWithArg
// @summary Constructor initializing vtable, zeroing +0x04, and storing argument at +0x08
// @field Obj +0x00 uint32_t vtable
// @field Obj +0x04 uint32_t field_0x04
// @field Obj +0x08 uint32_t field_0x08


extern uint8_t mem_00996D48[];

uint32_t __thiscall sub_0077F9E0(uint32_t self, uint32_t arg1) {
    *(uint32_t*)((uintptr_t)self + 0x04) = 0;
    *(uint32_t*)((uintptr_t)self + 0x08) = arg1;
    *(uint32_t*)((uintptr_t)self + 0x00) = (uint32_t)(uintptr_t)mem_00996D48;
    return self;
}
} // namespace lift_0077F9E0

// [0x0077FE40] sub_0077FE40 (16 bytes)
namespace lift_0077FE40 {
// @name returnConst_0XB1
// @summary Returns constant 0xB1.
extern int32_t __cdecl fn_0077FE40(void) {
    return 0xB1;
}
} // namespace lift_0077FE40

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00771BF0(void* p0, int p1, unsigned int p2) { return ::fn_00771BF0(p0, p1, p2); }
void ext_00772040(void* p0) { (void)p0; ::fn_00772040(); }
void* ext_007720D0(void* p0, int p1, unsigned int p2) { return ::fn_007720D0(p0, p1, p2); }
void* ext_00774B10(void* p0, int p1, unsigned int p2) { return ::fn_00774B10(p0, p1, p2); }
void* ext_0077FA00(void* p0, int p1, unsigned int p2) { return ::fn_0077FA00(p0, p1, p2); }
void ext_0077FA20(void* p0) { ::fn_0077FA20(p0); }
void* ext_0077FAB0(void* p0) { return lift_0077FAB0::fn_0077FAB0(p0); }
double ext_0077FAE0(void* p0, int32_t p1) { return lift_0077FAE0::fn_0077FAE0(p0, p1); }
DWORD ext_00774EC0(void* p0, DWORD p1, DWORD p2) { return lift_00774EC0::fn_00774EC0(p0, p1, p2); }
int32_t ext_0077FE40() { return lift_0077FE40::fn_0077FE40(); }
