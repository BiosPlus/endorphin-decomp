// Lifted C++ translation unit: lifted/classes/World.cpp
#include "lift_compat.h"
#include <new>
#include <string>
#include <cstdint>

// [0x0059C7E0] World::vfunc_33 (8 bytes)
namespace lift_0059C7E0 {
// @name World::vfunc_33
// @class World
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).
namespace lift_00437DE0 {
// @name callSub00437DC0WithOne
// @summary Calls ext_00437DC0 with argument 1.

extern void ext_0059C770(void* arg);

void fn_0059C7E0() {
    ext_0059C770(reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
}
} // namespace lift_00437DE0
} // namespace lift_0059C7E0

// [0x00594650] World::vfunc_1 (111 bytes)
namespace lift_00594650 {
// Callee 0x00586140: sub_00586140 (thiscall: self in ECX, one stack argument).
extern void* ext_00586140(void* self, void* arg);
// Metadata-only references (not called by these bytes; address taken only, no runtime effect).
extern void ext_0065F450();
extern void ext_006721F0();
// Global string literal pointer loaded from 0x00A9EFF8 (value is 0x00986C98).
extern void* mem_00A9EFF8;
// IAT slot for MSVCP80 std::operator==(const std::string&, const char*) (cdecl), returns bool in AL.
extern uint8_t (__cdecl* mem_00924FC0)(const void* str, const char* cstr);

// @name World::vfunc_1
// @class World
// @summary Calls the vtable slot 0 of the embedded object at +0x248 with arg; if the result is non-null returns *result, otherwise if arg equals the literal at mem_00A9EFF8 returns the +0x264 or +0x270 derived pointer, else falls back to sub_00586140(this, arg).
// @field World +0x248 void* field_0x248
// @field World +0x264 void* field_0x264
// @field World +0x270 void* field_0x270
void* fn_00594650(void* self, void* arg) {
    // Metadata-only callees: take address, do not call (asm never reaches them).
    (void)&ext_0065F450;
    (void)&ext_006721F0;

    unsigned char* base = static_cast<unsigned char*>(self);

    // Embedded object at this+0x248: its first dword is its vtable pointer.
    void* embedded = base + 0x248;
    void** vtbl = *reinterpret_cast<void***>(embedded);
    using VFn = void*(__thiscall*)(void* self, void* arg);
    void* result = reinterpret_cast<VFn>(vtbl[0])(embedded, arg);
    if (result != nullptr) {
        return *reinterpret_cast<void**>(result);
    }

    const char* name = static_cast<const char*>(mem_00A9EFF8);
    if (mem_00924FC0(arg, name) != 0) {
        void* p264 = *reinterpret_cast<void**>(base + 0x264);
        if (p264 != nullptr) {
            return static_cast<unsigned char*>(p264) + 0x0c;
        }
        void* p270 = *reinterpret_cast<void**>(base + 0x270);
        if (p270 != nullptr) {
            uintptr_t r = reinterpret_cast<uintptr_t>(p270) + 0xe0;
            if (r != 0) {
                return reinterpret_cast<void*>(r + 0x0c);
            }
            return nullptr;
        }
    }

    return ext_00586140(self, arg);
}
} // namespace lift_00594650
