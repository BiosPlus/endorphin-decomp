// Translated C++20 unit: src/translated/classes/World.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "World.h"
#include <cstdint>
#include <new>
#include <string>

// [0x0059C7E0] World::vfunc_33 (8 bytes)
namespace lift_0059C7E0 {
// @name World::vfunc_33
// @class World
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).


void fn_0059C7E0() {
    ext_0059C770(reinterpret_cast<void*>(static_cast<uintptr_t>(0)), static_cast<int32_t>(0));
}
} // namespace lift_0059C7E0

// [0x00594650] World::vfunc_1 (111 bytes)
namespace lift_00594650 {
// Callee 0x00586140: sub_00586140 (thiscall: self in ECX, one stack argument).
// Metadata-only references (not called by these bytes; address taken only, no runtime effect).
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
        void* p264 = lift_field<void*>(base, lifted_layout::World_Fields::kOffset_field_0x264);
        if (p264 != nullptr) {
            return static_cast<unsigned char*>(p264) + 0x0c;
        }
        void* p270 = lift_field<void*>(base, lifted_layout::World_Fields::kOffset_field_0x270);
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

// [0x0059AA30] World::vfunc_6
namespace lift_0059AA30 {
extern void (*mem_00925134)(); // "P{b"
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
extern const char* mem_00A9EFF8;

// @name World::vfunc_6
// @class World
// @summary Inserts the range [arg->field_0x04, arg->field_0x08) into the string vector at this+0x24C, then appends a std::string built from a global C string if this->field_0x270 is non-null.
// @field World +0x24C void* field_0x24C
// @field World +0x250 void** field_0x250
// @field World +0x270 void* field_0x270
void __thiscall fn_0059AA30(void* self, void* vec) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void** inner = lift_field<void**>(base, lifted_layout::World_Fields::kOffset_list_0x250_sentinel);
    void* innerVal = *inner;
    void* member = base + 0x24C;
    uint32_t* v = static_cast<uint32_t*>(vec);
    void* last = reinterpret_cast<void*>(v[2]);
    if (v[1] > v[2]) {
        mem_00925134();
    }
    ext_00479C80(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(member)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(innerVal)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(member)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(inner)));

    if (lift_field<void*>(base, lifted_layout::World_Fields::kOffset_field_0x270) != nullptr) {
        alignas(4) uint8_t str[28];
        mem_00924FE4(str, mem_00A9EFF8);
        ext_0040ECB0(vec, str);
        mem_00924FF4(str);
    }
}
} // namespace lift_0059AA30

// [0x0059AAF0]
namespace lift_0059AAF0 {
// @name World::vfunc_7
// @class World
// @summary Calls AnimatableTransform::vfunc_7 on this, range-checks arg (+4 <= +8), then forwards arg and this-owned state to sub_0059A2D0.
// @field World +0x280 void* field_0x280

// Known callee 0x0065F550: AnimatableTransform::vfunc_7 (thiscall, one stack arg).
// Known callee 0x0059A2D0: identical-shape clone of StringVector::insertRange (ecx + 7 stack args).
// MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern void (*mem_00925134)(); // "P{b"

void fn_0059AAF0(void* self, void* arg) {
    ext_0065F550(self, arg);

    void* ebp = lift_field<void*>(self, lifted_layout::World_Fields::kOffset_list_0x280_sentinel);        // this->+0x280
    void* edi = static_cast<char*>(self) + 0x27c;      // this + 0x27c (address only)
    uint32_t a = lift_field<uint32_t>(arg, 0x04);      // arg->+0x04
    uint32_t b = lift_field<uint32_t>(arg, 0x08);      // arg->+0x08
    uint32_t local = lift_field<uint32_t>(ebp, 0x00);  // ebp->+0x00

    if (a > b) {
        mem_00925134();  // _invalid_parameter_noinfo
    }

    (static_cast<void>(arg), ext_0059A2D0(arg, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)), b, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi)), local, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ebp))));
}
} // namespace lift_0059AAF0

// [0x0059AFC0] World::vfunc_21 (165 bytes)
namespace lift_0059AFC0 {

extern uint32_t mem_00A9F26C;
extern uint32_t mem_00AA2390;
extern uint32_t mem_00AA238C;

static uint32_t normalizeStatus(uint32_t status) {
    if (status == 0xB53A34u || status == 0xB53B30u || status == 0xB53AB0u ||
        status == 0xB53A70u || status == 0xB53AF0u) {
        return 0xB53B30u;
    }
    return status;
}

// @name World::vfunc_21
// @class World
// @summary Queries two named-entry statuses on arg (normalizing five known codes to 0xB53B30), forwards them to ext_0059AB50 and ext_0059AE40 (at +0x278), and sets field_0xF4 to 1.
// @field World +0xF4 uint32_t field_0xF4
// @field World +0x278 uint8_t field_0x278
uint32_t fn_0059AFC0(void* self, void* arg) {
    uint32_t status1 = normalizeStatus(ext_0063F530(arg, mem_00A9F26C, 0, 1));
    ext_0059AB50(self, reinterpret_cast<void*>(static_cast<uintptr_t>(status1)));

    uint32_t status2 = normalizeStatus(ext_0063F530(arg, mem_00AA2390, 0, 1));
    uint32_t result = (ext_0059AE40(static_cast<uint8_t*>(self) + 0x278, reinterpret_cast<void*>(static_cast<uintptr_t>(status2)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA238C))), static_cast<uint32_t>(0));

    lift_field<uint32_t>(self, lifted_layout::World_Fields::kOffset_field_0xF4) = 1;
    return result;
}
} // namespace lift_0059AFC0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0059C7E0() { lift_0059C7E0::fn_0059C7E0(); }
void* ext_00594650(void* p0, void* p1) { return lift_00594650::fn_00594650(p0, p1); }
void ext_0059AA30(void* p0, void* p1) { lift_0059AA30::fn_0059AA30(p0, p1); }
void ext_0059AAF0(void* p0, void* p1) { lift_0059AAF0::fn_0059AAF0(p0, p1); }
uint32_t ext_0059AFC0(void* p0, void* p1) { return lift_0059AFC0::fn_0059AFC0(p0, p1); }
