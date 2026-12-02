// Translated C++20 unit: src/translated/classes/SelectionMethodSteadyStateGrid.cpp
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

extern void* mem_00925134; // "P{b"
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

    void* os = ext_00435D00(mem_00924FA0, "Initialized GA to have ");
    os = op_int(os, *reinterpret_cast<int32_t*>(obj + 0x40));
    os = ext_00435D00(os, " Islands with ");
    os = op_int(os, *reinterpret_cast<int32_t*>(obj + 0x48));
    os = ext_00435D00(os, " individuals each (");
    os = op_int(os, *reinterpret_cast<int32_t*>(obj + 0x44));
    os = ext_00435D00(os, "*");
    os = op_int(os, *reinterpret_cast<int32_t*>(obj + 0x44));
    os = ext_00435D00(os, ")");
    op_endl(os, mem_00924E90);
}
} // namespace lift_005196C0

// [0x00519AE0] SelectionMethodSteadyStateGrid::vfunc_2 (284 bytes)
namespace lift_00519AE0 {
extern void* __thiscall ext_006955D0(void* self); // getStaticInstance00B5BDB8
// Known callee 0x00435D00: ostreamInsertCString (Inserts a null-terminated C-string into an ostream with width padding and error state handling.)
extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void __thiscall ext_005193A0(void* self, uint32_t arg); // SelectionMethodSteadyStateGrid::selectBestChildAndReport
// Known callee 0x00695240: Unknown::twistMersenneState_00695240 (MT19937 state regeneration: twists the 624-word state at this, then sets left=624 and next=this.)
extern void __thiscall ext_00695240(void* self); // twistMersenneState_00695240
extern void __thiscall ext_00519820(void* self); // SelectionMethodSteadyStateGrid::sampleAndCopyGroupRecords_00519820
extern int mem_00924E90; // std::endl (function address value)
extern int mem_00924FA0; // std::cout
extern int mem_00924E5C; // basic_ostream<char>::operator<<(int) (thiscall)
extern int mem_00924E98; // basic_ostream<char>::operator<<(manip) (thiscall)
extern int mem_00AEB918; // global byte flag; nonzero aborts the grid scan
extern double mem_0093BD38; // 2^32 (added when the signed value is negative)
extern double mem_0094FF78; // scale factor applied to the MT output

// @name SelectionMethodSteadyStateGrid::vfunc_2
// @class SelectionMethodSteadyStateGrid
// @summary Scans a grid of ext_005193A0 cells (printing a row header per outer index, aborting if the global flag is set), then draws one MT19937 sample and, if it is below field_0x50, prints a notice and calls ext_00519820.
// @field SelectionMethodSteadyStateGrid +0x40 int32_t field_0x40
// @field SelectionMethodSteadyStateGrid +0x48 int32_t field_0x48
// @field SelectionMethodSteadyStateGrid +0x50 double field_0x50
void __thiscall fn_00519AE0(void* self, uint32_t arg0, uint32_t arg1) {
    (void)arg0;
    (void)arg1;

    using ShiftIntFn  = void*(__thiscall*)(void* os, int value);
    using ShiftManipFn = void*(__thiscall*)(void* os, void* manip);

    void* cout_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
    void* endl_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
    auto op_int    = reinterpret_cast<ShiftIntFn>(static_cast<uintptr_t>(mem_00924E5C));
    auto op_manip  = reinterpret_cast<ShiftManipFn>(static_cast<uintptr_t>(mem_00924E98));

    void* rng = ext_006955D0(self);

    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x40); ++i) {
        void* os = ext_00435D00(cout_ptr, "Starting island ");
        os = op_int(os, 0);
        op_manip(os, endl_ptr);

        for (int32_t j = 0; j < lift_field<int32_t>(self, 0x48); ++j) {
            ext_005193A0(self, 0);
            if (*reinterpret_cast<const uint8_t*>(&mem_00AEB918) != 0) {
                return;
            }
        }
    }

    if (lift_field<int32_t>(rng, 0x9C4) == 0) {
        ext_00695240(rng);
    }

    uint32_t* p = lift_field<uint32_t*>(rng, 0x9C0);
    lift_field<int32_t>(rng, 0x9C4) -= 1;
    uint32_t y = *p;
    lift_field<uint32_t*>(rng, 0x9C0) = p + 1;

    // MT19937 tempering, using the masks as they appear in the binary.
    y ^= y >> 11;
    y ^= (y & 0xff3a58adu) << 7;
    y ^= (y & 0xffffdf8cu) << 15;
    uint32_t r = y ^ (y >> 18);

    int32_t s = static_cast<int32_t>(r);
    double v = static_cast<double>(s);
    if (s < 0) {
        v += mem_0093BD38;
    }
    v *= mem_0094FF78;

    // Proceed only when v < field_0x50 (ordered compare; NaN returns).
    if (!(v < lift_field<double>(self, 0x50))) {
        return;
    }

    void* os = ext_00435D00(cout_ptr, "Migrating islands");
    op_manip(os, endl_ptr);
    ext_00519820(self);
}
} // namespace lift_00519AE0
