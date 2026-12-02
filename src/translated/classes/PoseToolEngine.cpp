// Translated C++20 unit: src/translated/classes/PoseToolEngine.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "PoseToolEngine.h"

// [0x004A6280]
namespace lift_004A6280 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer (thiscall, ECX=self, no stack args).
// Known callee 0x004A6180: Unknown::processEntryRangeAndReset_004A6180 (thiscall, ECX=self, no stack args).
extern int mem_00AD89B4;

// Load the function pointer stored in the vtable of `obj` at byte offset `off`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name PoseToolEngine::vfunc_0
// @class PoseToolEngine
// @summary Guards a nested-counter section on the object at +0x254 (sets its +0x153 flag and calls ReleaseAndStopTimer on first entry), runs vtable slots 0x8C/0x88 on its +0x34 sub-object, conditionally runs the 0x004A6180 teardown on +0x258, and invokes a callback at +0x8 of the object at +0x25C.
// @field PoseToolEngine +0x254 void* field_0x254
// @field PoseToolEngine +0x258 void* field_0x258
// @field PoseToolEngine +0x25C void* field_0x25c
void fn_004A6280(void* self) {
    void* edi = lift_field<void*>(self, lifted_layout::PoseToolEngine_Fields::kOffset_field_0x254);      // self->+0x254 (may be null)

    if (edi) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 1;     // edi->+0x153 = 1
            ext_00472350(edi);
        }
        mem_00AD89B4 += 1;
    }

    // Vtable slot 0x8C on self->+0x254->+0x34 (no arguments).
    void* obj = lift_field<void*>(self, lifted_layout::PoseToolEngine_Fields::kOffset_field_0x254);
    void* sub = lift_field<void*>(obj, 0x34);
    reinterpret_cast<void (*)(void*)>(vslot(sub, 0x8C))(sub);

    // Conditional teardown; the saved +0x258 value is written back afterwards.
    void* saved = lift_field<void*>(self, lifted_layout::PoseToolEngine_Fields::kOffset_field_0x258);
    if (saved) {
        ext_004A6180(self);
    }
    lift_field<void*>(self, lifted_layout::PoseToolEngine_Fields::kOffset_field_0x258) = saved;

    // Vtable slot 0x88 on self->+0x254->+0x34 (no arguments).
    obj = lift_field<void*>(self, lifted_layout::PoseToolEngine_Fields::kOffset_field_0x254);
    sub = lift_field<void*>(obj, 0x34);
    reinterpret_cast<void (*)(void*)>(vslot(sub, 0x88))(sub);

    // Callback stored at +0x8 of the object at self->+0x25C, called with this = &self->+0x25C.
    void* fieldAddr = reinterpret_cast<uint8_t*>(self) + 0x25C;
    void* inner = lift_field<void*>(self, lifted_layout::PoseToolEngine_Fields::kOffset_field_0x25c);
    reinterpret_cast<void (*)(void*)>(lift_field<void*>(inner, 0x08))(fieldAddr);

    if (edi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 0;     // edi->+0x153 = 0
        }
    }
}
} // namespace lift_004A6280

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004A6280(void* p0) { lift_004A6280::fn_004A6280(p0); }
