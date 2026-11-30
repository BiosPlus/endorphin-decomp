// Lifted C++ translation unit: lifted/classes/SelectionMethodSteadyStateGrid.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>

// [0x005196C0]
namespace lift_005196C0 {
// @name SelectionMethodSteadyStateGrid::vfunc_1
// @class SelectionMethodSteadyStateGrid
// @summary Initializes the steady-state grid selection method, computes grid dimensions, populates grid cells, and logs configuration to std::cout.
// @field SelectionMethodSteadyStateGrid +0x0c void* field_0x0c
// @field SelectionMethodSteadyStateGrid +0x10 double field_0x10
// @field SelectionMethodSteadyStateGrid +0x30 uint8_t[16] field_0x30
// @field SelectionMethodSteadyStateGrid +0x40 int32_t field_0x40
// @field SelectionMethodSteadyStateGrid +0x44 int32_t field_0x44
// @field SelectionMethodSteadyStateGrid +0x48 int32_t field_0x48
// @field SelectionMethodSteadyStateGrid +0x4c int32_t field_0x4c


int32_t __cdecl ext_006A6DE0(double val);
void __thiscall ext_0050E350(void* self, uint32_t arg);
void* __thiscall ext_0071F100(void* self);
void __thiscall ext_00514A70(void* self, uint32_t n, uint32_t val0, uint32_t val1);
void __thiscall ext_005184B0(void* out, uint32_t a, uint32_t b);
double __thiscall ext_0050FA20(void* self);
void* __cdecl ext_00435D00(void* os, const char* str);

extern void* mem_00925134;
extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void* mem_00924E5C;
extern void* mem_00924E98;

void __thiscall fn_005196C0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* sub = *reinterpret_cast<uint8_t**>(obj + 0x0C);

    uint32_t vec_begin = *reinterpret_cast<uint32_t*>(sub + 0x20);
    int32_t count = 0;
    if (vec_begin != 0) {
        uint32_t vec_end = *reinterpret_cast<uint32_t*>(sub + 0x24);
        count = static_cast<int32_t>(vec_end - vec_begin) >> 2;
    }
    *reinterpret_cast<int32_t*>(obj + 0x4C) = count;

    int32_t grid_count = *reinterpret_cast<int32_t*>(obj + 0x40);
    int32_t per_grid = count / grid_count;
    int32_t side = ext_006A6DE0(std::sqrt(static_cast<double>(per_grid)));
    int32_t side_sq = side * side;
    *reinterpret_cast<int32_t*>(obj + 0x44) = side;
    *reinterpret_cast<int32_t*>(obj + 0x48) = side_sq;

    using invalid_param_fn = void(__cdecl*)(void);
    invalid_param_fn invalid_param = reinterpret_cast<invalid_param_fn>(mem_00925134);

    uint32_t begin_check = *reinterpret_cast<uint32_t*>(sub + 0x20);
    if (begin_check == 0 || (static_cast<int32_t>(*reinterpret_cast<uint32_t*>(sub + 0x24) - begin_check) >> 2) == 0) {
        invalid_param();
    }

    uint32_t first_elem = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(sub + 0x20));
    ext_0050E350(*reinterpret_cast<void**>(obj + 0x0C), first_elem);

    uint32_t tmp_pair[2];
    uint32_t* zeroed = static_cast<uint32_t*>(ext_0071F100(tmp_pair));
    uint8_t* grid_vec = obj + 0x30;
    ext_00514A70(grid_vec, static_cast<uint32_t>(*reinterpret_cast<int32_t*>(obj + 0x40)), zeroed[0], zeroed[1]);

    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj + 0x40); ++i) {
        uint32_t g_begin = *reinterpret_cast<uint32_t*>(grid_vec + 0x04);
        if (g_begin == 0 || static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(*reinterpret_cast<uint32_t*>(grid_vec + 0x08) - g_begin) >> 3)) {
            invalid_param();
        }
        uint8_t* cell_ptr = reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(grid_vec + 0x04)) + 8 * i;
        ext_005184B0(cell_ptr, static_cast<uint32_t>(i), static_cast<uint32_t>(*reinterpret_cast<int32_t*>(obj + 0x44)));
    }

    *reinterpret_cast<double*>(obj + 0x10) = ext_0050FA20(self);

    using ostream_int_fn = void*(__thiscall*)(void*, int32_t);
    using ostream_endl_fn = void*(__thiscall*)(void*, void*);
    ostream_int_fn op_int = reinterpret_cast<ostream_int_fn>(mem_00924E5C);
    ostream_endl_fn op_endl = reinterpret_cast<ostream_endl_fn>(mem_00924E98);

    void* os = ext_00435D00(mem_00924FA0, reinterpret_cast<const char*>(0x009520F0));
    os = op_int(os, *reinterpret_cast<int32_t*>(obj + 0x40));
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x00952108));
    os = op_int(os, *reinterpret_cast<int32_t*>(obj + 0x48));
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x00952118));
    os = op_int(os, *reinterpret_cast<int32_t*>(obj + 0x44));
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x0092AB74));
    os = op_int(os, *reinterpret_cast<int32_t*>(obj + 0x44));
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x0093BF0C));
    op_endl(os, mem_00924E90);
}
} // namespace lift_005196C0
