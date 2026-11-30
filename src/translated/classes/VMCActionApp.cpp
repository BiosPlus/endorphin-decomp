// Lifted C++ translation unit: lifted/classes/VMCActionApp.cpp
#include "lift_compat.h"

// [0x00465010] VMCActionApp::vfunc_26 (148 bytes)
namespace lift_00465010 {
// @name VMCActionApp::vfunc_26
// @class VMCActionApp
// @summary One-time guarded initialization of performance timer at mem_00AD6590, times a dispatch call to child index 4, then forwards to MFC80_ord_4568.


extern void* ext_006799F0(void* self);
extern void ext_006A6C87(const void* arg);
extern void ext_00679A30(void* self);
extern void* ext_00465B30(void);
extern void ext_00469530(void* self, unsigned int index, int arg);
extern void ext_00679A40(void* self);
extern void ext_006A69B8(void* self, int arg);

extern uint32_t mem_00AD6594;
extern uint8_t mem_00AD6590;
extern uint8_t mem_009166C0;

void fn_00465010(void* self, int arg) {
    if ((mem_00AD6594 & 1u) == 0) {
        mem_00AD6594 |= 1u;
        ext_006799F0(&mem_00AD6590);
        ext_006A6C87(&mem_009166C0);
    }
    ext_00679A30(&mem_00AD6590);
    void* target = ext_00465B30();
    ext_00469530(target, 4u, 0);
    ext_00679A40(&mem_00AD6590);
    ext_006A69B8(self, arg);
}
} // namespace lift_00465010
