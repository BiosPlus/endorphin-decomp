// Translated C++20 unit: src/translated/Geometry/auto_tiny.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

extern "C" int mem_00B59400;
extern "C" int mem_0095F7D8;
extern "C" uintptr_t mem_00924FDC;

// @name Geometry::AnimationType::vfunc_8
// @class Geometry::AnimationType
// @summary Returns the address of the global mem_00B59400 (ignores this).
// @field AnimationType +0x00 void* vtable
int* fn_005B1110(void* self) {
    (void)self;
    return &mem_00B59400;
}
// Constant 0x00993828: .rdata double 0.5
extern "C" const double mem_00993828; // 0.5

extern "C" const double mem_00993828; // 0.5
// @name Geometry::SphereType::vfunc_9
// @class Geometry::SphereType
// @summary Loads a single float from the pointer passed as the second stack argument and returns it on the x87 stack (ignores this).
// @field SphereType +0x00 void* vtable
extern "C" float __stdcall fn_005B1900(void* self, const float* value_ptr) {
    (void)self;
    return *value_ptr;
}

// [0x005B10F0] Geometry::AnimationType::vfunc_4 (9 bytes)
// @name Geometry::AnimationType::vfunc_4
// @class Geometry::AnimationType
// @summary Returns the float constant stored at mem_0095F7D8 (0x7F7FFFFF, FLT_MAX); ignores this.
// @field AnimationType +0x00 void* vtable
float fn_005B10F0(void* self) {
    (void)self;
    return std::bit_cast<float>(mem_0095F7D8);
}

// [0x005B1980] Geometry::FileType::vfunc_7 (9 bytes)
// @name Geometry::FileType::vfunc_7
// @class Geometry::FileType
// @summary This-adjustor thunk: advances this by 4 bytes to reach the embedded GeometryType base, then forwards the call (and its stack argument) to the function pointer stored at mem_00924FDC (MSVCP80 std::string::operator=).
// @field Geometry::FileType +0x04 void* embedded_base_subobject
//
// Note: the original is a tail `jmp` that leaves stack cleanup to the callee.
// Portable C++ cannot express that exactly, so this models the adjustment and
// the forwarded call with the same thiscall signature.
typedef void* (__thiscall* ForwardFn)(void* self, const void* rhs);

extern "C" void* __thiscall fn_005B1980(void* self, const void* rhs) {
    void* adjusted = static_cast<unsigned char*>(self) + 4;
    ForwardFn target = reinterpret_cast<ForwardFn>(static_cast<intptr_t>(mem_00924FDC));
    return target(adjusted, rhs);
}

// [0x005B35B0] Geometry::AnimationType::vfunc_0 (30 bytes)
// @name Geometry::AnimationType::vfunc_0
// @class Geometry::AnimationType
// @summary MSVC scalar deleting destructor: calls sub_005B1140 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005B35B0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005B1140(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005B5760] Geometry::MeshType::vfunc_0 (30 bytes)
// @name Geometry::MeshType::vfunc_0
// @class Geometry::MeshType
// @summary MSVC scalar deleting destructor: calls sub_005B5260 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005B5760(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005B5260(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005B1120] Geometry::AnimationType::vfunc_9 (14 bytes)
// @name Geometry::AnimationType::vfunc_9
// @class Geometry::AnimationType
// @summary Returns table[index] as a float, where index and table pointer are stack arguments (stdcall, ret 8); ECX/this is unused.
float __stdcall fn_005B1120(int32_t index, const float* table) {
    return table[index];
}

// [0x005B1850] Geometry::AnimationType::vfunc_10 (17 bytes)
// @name Geometry::AnimationType::vfunc_10
// @class Geometry::AnimationType
// @summary Stores two stack-passed DWORDs into this+0x04 and this+0x08 (thiscall, ret 8).
// @field Geometry::AnimationType +0x04 DWORD field_0x04
// @field Geometry::AnimationType +0x08 DWORD field_0x08
void fn_005B1850(void* self, DWORD arg0, DWORD arg1) {
    auto* base = static_cast<std::uint8_t*>(self);
    std::memcpy(base + 0x04, &arg0, sizeof(DWORD));
    std::memcpy(base + 0x08, &arg1, sizeof(DWORD));
}

// [0x005B1910] Geometry::CuboidType::vfunc_9 (28 bytes)
// @name Geometry::CuboidType::vfunc_9
// @class Geometry::CuboidType
// @summary Return values[index] scaled by 0.5 (the `this` pointer is unused).
// No object fields are accessed.
float fn_005B1910(uint32_t index, const float* values) {
    return static_cast<float>(static_cast<double>(values[index]) * mem_00993828);
}

// === Linkable C++20 entrypoints (Milestone 2) ===
int* ext_005B1110(void* p0) { return ::fn_005B1110(p0); }
float ext_005B1900(void* p0, const float* p1) { return ::fn_005B1900(p0, p1); }
float ext_005B10F0(void* p0) { return ::fn_005B10F0(p0); }
void* ext_005B1980(void* p0, const void* p1) { return ::fn_005B1980(p0, p1); }
void* ext_005B35B0(void* p0, int p1, unsigned int p2) { return ::fn_005B35B0(p0, p1, p2); }
void* ext_005B5760(void* p0, int p1, unsigned int p2) { return ::fn_005B5760(p0, p1, p2); }
float ext_005B1120(int32_t p0, const float* p1) { return ::fn_005B1120(p0, p1); }
void ext_005B1850(void* p0, DWORD p1, DWORD p2) { ::fn_005B1850(p0, p1, p2); }
float ext_005B1910(uint32_t p0, const float* p1) { return ::fn_005B1910(p0, p1); }
