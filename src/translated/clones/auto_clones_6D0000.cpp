// Lifted C++ translation unit: lifted/clones/auto_clones_6D0000.cpp
#include "lift_compat.h"

// [0x006D2C80] sub_006D2C80 (10 bytes)
namespace lift_006D2C80 {
// @name sub_006D2C80
// @summary Auto-lifted identical-shape clone of 0x007AE0F0 (sub_007AE0F0).
namespace lift_007AE0F0 {
extern void ext_006D2C90(void);
extern void ext_006D2CA0(void);

// @name sub_007AE0F0
// @summary Calls ext_007AE100 and tail-calls ext_007AE110.
void fn_006D2C80(void) {
    ext_006D2C90();
    ext_006D2CA0();
}
} // namespace lift_007AE0F0
} // namespace lift_006D2C80

// [0x006D7DB0] sub_006D7DB0 (101 bytes)
namespace lift_006D7DB0 {
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void ext_006D2160();
// Callee 0x0070CD30: sub_0070CD30 (352B)
extern void ext_0070CD30();

// Thiscall-style callee: receives the object pointer in ECX (no stack args).
using ThisCallFn = void (*)(void*);

// @name DestructorBody_006D7DB0
// @summary Sets the vtable pointer to 0x009939B4, runs 0x006D2160 on the sub-object at +0x1DC and then on the sub-object at +0x1C4, and finishes by calling 0x0070CD30 on self.
// @field Unknown +0x00 uint32_t vtablePtr
// @field Unknown +0x1C4 uint8_t field_0x1c4
// @field Unknown +0x1DC uint8_t field_0x1dc
void fn_006D7DB0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x009939B4u;
    reinterpret_cast<ThisCallFn>(ext_006D2160)(static_cast<uint8_t*>(self) + 0x1DC);
    reinterpret_cast<ThisCallFn>(ext_006D2160)(static_cast<uint8_t*>(self) + 0x1C4);
    reinterpret_cast<ThisCallFn>(ext_0070CD30)(self);
}
} // namespace lift_006D7DB0
