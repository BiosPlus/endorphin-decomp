// Translated C++20 unit: src/translated/VMCSModes/EditMode.cpp
#include "lift_compat.h"
#include "VMCSModes_EditMode.h"

// [0x004F2F90] VMCSModes::EditMode::vfunc_109 (137 bytes)
namespace lift_004F2F90 {
// Known callee 0x00530290: Unknown::selectIndex3Adjusted (Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.)
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern void* ext_006AD190(void* self); // SymbolContainer::vfunc_11
extern void ext_00666120(void* self); // clearAndDestroyObject
extern int mem_009542B8;

// Vtable-dispatched member signatures (thiscall on MSVC; empty macro on portable builds).
using VSlotRet = bool (*)(void*);
using VSlotPtr = void* (*)(void*);
using VSlotVoid = void (*)(void*);
using VSlotVoidInt = void (*)(void*, int);

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name VMCSModes::EditMode::vfunc_109
// @class VMCSModes::EditMode
// @summary Conditionally runs a vtable-driven edit sequence on the container at +0x08, selecting index 1 on the result and calling Unknown::selectIndex3Adjusted when a helper object is found.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F2F90(void* self) {
    // Gate: vtable slot 0x1A4 must report true.
    if (!reinterpret_cast<VSlotRet>(vslot(self, 0x1A4))(self))
        return;

    void* a = lift_field<void*>(self, 0x08);   // self+0x08
    void* b = lift_field<void*>(a, 0x14);      // a+0x14
    void* c = lift_field<void*>(b, 0x30);      // b+0x30

    // d = c->vslot[0xB4]()  (may be null)
    void* d = reinterpret_cast<VSlotPtr>(vslot(c, 0xB4))(c);

    // Default value comes from the rdata constant's low dword; overwritten from d+0x38 when d is set.
    int32_t ebx = mem_009542B8;
    if (d)
        ebx = lift_field<int32_t>(d, 0x38);

    reinterpret_cast<VSlotVoid>(vslot(self, 0xD4))(self);

    ext_00666120(lift_field<void*>(a, 0x38));

    void* s = ext_006AD190(b);

    reinterpret_cast<VSlotVoidInt>(vslot(s, 0x38))(s, 1);
    reinterpret_cast<VSlotVoid>(vslot(s, 0xD4))(s);
    reinterpret_cast<VSlotVoid>(vslot(s, 0x3C))(s);

    if (d)
        ext_00530290(d, static_cast<uint32_t>(ebx));
}
} // namespace lift_004F2F90

// [0x004F38D0]
namespace lift_004F38D0 {
// @name VMCSModes::EditMode::vfunc_116
// @class VMCSModes::EditMode
// @summary Renders or updates edit mode geometry with optional highlight color under a scoped lock/stop-request guard.
// @field VMCSModes::EditMode +0x08 void* field_0x08

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_005B5810(void* self, int32_t count, const void* vec4); // ctorFromVector_005B5810
extern void ext_005B1B60(void* self, const void* src); // copyVec4AndSetFlag04
extern void ext_004F3690(void* self, void* geom, uint32_t arg0, uint32_t arg1); // VMCSModes::EditMode::runNestedEditTransaction_004F3690
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_0046F930(void* self); // RequestStop

extern uint8_t mem_00AD89B4[];
extern uint8_t mem_009324A4[];
extern uint8_t mem_00940694[];
extern uint8_t mem_0094CBE0[];

void fn_004F38D0(void* self, uint32_t arg0) {
    void* field_08 = lift_field<void*>(self, 0x08);
    void* guard_obj = lift_field<void*>(field_08, 0x14);

    if (guard_obj != nullptr) {
        if (*reinterpret_cast<int32_t*>(mem_00AD89B4) == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 1;
            ext_00472350(guard_obj);
        }
        *reinterpret_cast<int32_t*>(mem_00AD89B4) += 1;
    }

    alignas(16) uint8_t geom[0x60]{};
    float color1[4] = {
        *reinterpret_cast<const float*>(mem_009324A4),
        1.0f,
        0.0f,
        1.0f,
    };
    ext_005B5810(geom, 4, color1);

    if ((arg0 & 0xFFu) != 0) {
        float color2[4] = {
            *reinterpret_cast<const float*>(mem_00940694),
            *reinterpret_cast<const float*>(mem_0094CBE0),
            *reinterpret_cast<const float*>(mem_0094CBE0),
            1.0f,
        };
        ext_005B1B60(geom, color2);
    }

    ext_004F3690(self, geom, arg0, 0);
    ext_005B1870(geom);

    if (guard_obj != nullptr) {
        *reinterpret_cast<int32_t*>(mem_00AD89B4) -= 1;
        if (*reinterpret_cast<int32_t*>(mem_00AD89B4) == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 0;
            ext_0046F930(guard_obj);
        }
    }
}
} // namespace lift_004F38D0

// [0x004F39F0]
namespace lift_004F39F0 {
// @name VMCSModes::EditMode::vfunc_117
// @class VMCSModes::EditMode
// @summary Constructs a temporary Geometry (type 5, scale {0.5, 1, 1}), optionally sets its RGBA color to {0.2, 0.25, 0.25, 1}, and passes it to ext_004F3690 while holding a scoped pause/lock on the controller at field_0x08+0x14.
// @field VMCSModes::EditMode +0x08 void* field_0x08


extern int32_t mem_00AD89B4;
extern const float mem_009324A4; // 0.5f
extern const float mem_00940694; // 0.2f
extern const float mem_0094CBE0; // 0.25f

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_005B5810(void* self, int32_t type, const float* params); // ctorFromVector_005B5810
extern void ext_005B1B60(void* self, const float* vec4); // copyVec4AndSetFlag04
extern void ext_004F3690(void* self, void* geom, uint32_t arg1, int32_t arg2); // VMCSModes::EditMode::runNestedEditTransaction_004F3690
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_0046F930(void* self); // RequestStop

void fn_004F39F0(void* self, uint32_t arg1) {
    void* field08 = lift_field<void*>(self, 0x08);
    void* controller = lift_field<void*>(field08, 0x14);

    if (controller != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(controller, 0x153) = 1;
            ext_00472350(controller);
        }
        mem_00AD89B4 += 1;
    }

    alignas(16) uint8_t geom[0x4C];
    float params[3] = { mem_009324A4, 1.0f, 1.0f };
    ext_005B5810(geom, 5, params);

    if ((arg1 & 0xFFu) != 0) {
        float color[4] = { mem_00940694, mem_0094CBE0, mem_0094CBE0, 1.0f };
        ext_005B1B60(geom, color);
    }

    ext_004F3690(self, geom, arg1, 0);
    ext_005B1870(geom);

    if (controller != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(controller, 0x153) = 0;
            ext_0046F930(controller);
        }
    }
}
} // namespace lift_004F39F0

// [0x004F48D0] VMCSModes::EditMode::vfunc_23 (159 bytes)
namespace lift_004F48D0 {
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_004732F0(void* self); // VMCSModes::EditMode::lockedDispatch_004732F0
extern void ext_0046F930(void* self); // RequestStop
extern int32_t mem_00AD89B4;

// @name VMCSModes::EditMode::vfunc_23
// @class VMCSModes::EditMode
// @summary Reference-counted begin/end of an edit pass on the object at +0x08: the nested-depth counter at mem_00AD89B4 gates a start hook on entry and a RequestStop on exit when the outermost pass ends.
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F48D0(void* self) {
    // target = self->owner->+0x14, the object whose +0x153 "active" byte is toggled.
    void* target = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (target) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 1;
            ext_00472350(target);
        }
        mem_00AD89B4 += 1;
    }

    ext_00666120(lift_field<void*>(lift_field<void*>(self, 0x08), 0x38));
    ext_004732F0(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14));

    if (target) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 0;
            ext_0046F930(target);
        }
    }
}
} // namespace lift_004F48D0

// [0x004F4970] VMCSModes::EditMode::vfunc_24 (159 bytes)
namespace lift_004F4970 {
// @name VMCSModes::EditMode::vfunc_24
// @class VMCSModes::EditMode
// @summary Auto-lifted identical-shape clone of 0x004F48D0 (VMCSModes::EditMode::vfunc_23).
// @field VMCSModes::EditMode +0x8 void* field_0x08
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_00473430(void* self); // VMCSModes::EditMode::lockedDispatch
extern void ext_0046F930(void* self); // RequestStop
extern int32_t mem_00AD89B4;

// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F4970(void* self) {
    // target = self->owner->+0x14, the object whose +0x153 "active" byte is toggled.
    void* target = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (target) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 1;
            ext_00472350(target);
        }
        mem_00AD89B4 += 1;
    }

    ext_00666120(lift_field<void*>(lift_field<void*>(self, 0x08), 0x38));
    ext_00473430(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14));

    if (target) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 0;
            ext_0046F930(target);
        }
    }
}
} // namespace lift_004F4970

// [0x004F4A10] VMCSModes::EditMode::vfunc_25 (159 bytes)
namespace lift_004F4A10 {
// @name VMCSModes::EditMode::vfunc_25
// @class VMCSModes::EditMode
// @summary Auto-lifted identical-shape clone of 0x004F48D0 (VMCSModes::EditMode::vfunc_23).
// @field VMCSModes::EditMode +0x8 void* field_0x08
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_00473390(void* self); // lockedDispatch_00473390
extern void ext_0046F930(void* self); // RequestStop
extern int32_t mem_00AD89B4;

// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F4A10(void* self) {
    // target = self->owner->+0x14, the object whose +0x153 "active" byte is toggled.
    void* target = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (target) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 1;
            ext_00472350(target);
        }
        mem_00AD89B4 += 1;
    }

    ext_00666120(lift_field<void*>(lift_field<void*>(self, 0x08), 0x38));
    ext_00473390(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14));

    if (target) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 0;
            ext_0046F930(target);
        }
    }
}
} // namespace lift_004F4A10

// [0x004F4AB0] VMCSModes::EditMode::vfunc_26 (159 bytes)
namespace lift_004F4AB0 {
// @name VMCSModes::EditMode::vfunc_26
// @class VMCSModes::EditMode
// @summary Auto-lifted identical-shape clone of 0x004F48D0 (VMCSModes::EditMode::vfunc_23).
// @field VMCSModes::EditMode +0x8 void* field_0x08
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_004734D0(void* self); // lockedDispatch
extern void ext_0046F930(void* self); // RequestStop
extern int32_t mem_00AD89B4;

// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F4AB0(void* self) {
    // target = self->owner->+0x14, the object whose +0x153 "active" byte is toggled.
    void* target = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (target) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 1;
            ext_00472350(target);
        }
        mem_00AD89B4 += 1;
    }

    ext_00666120(lift_field<void*>(lift_field<void*>(self, 0x08), 0x38));
    ext_004734D0(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14));

    if (target) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 0;
            ext_0046F930(target);
        }
    }
}
} // namespace lift_004F4AB0

// [0x004F3B10] VMCSModes::EditMode::vfunc_125 (278 bytes)
namespace lift_004F3B10 {
// Callees and globals referenced by the original asm.
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_005B5810(void* self, int32_t count, const void* vec3); // ctorFromVector_005B5810
extern void ext_005B1B60(void* self, const void* src); // copyVec4AndSetFlag04
extern void ext_004F3690(void* self, void* geom, uint32_t arg0, uint32_t arg1); // VMCSModes::EditMode::runNestedEditTransaction_004F3690
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_0046F930(void* self); // RequestStop

extern int32_t mem_00AD89B4;      // nesting counter for the owner enter/leave pair
extern const float mem_009324A4;  // 0.5f
extern const float mem_00940694;  // 0.2f
extern const float mem_0094CBE0;  // 0.25f

// @name VMCSModes::EditMode::vfunc_125
// @class VMCSModes::EditMode
// @summary Enters a counted owner-active section (first entry flags the owner and calls ext_00472350), builds a temporary 4-float Geometry on the stack, calls ext_004F3690 with it, tears it down, then leaves the counted section (last leave clears the flag and calls ext_0046F930).
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F3B10(void* self) {
    // Stack scratch area; offsets mirror the asm frame so the callee object
    // layouts that overlap in the original (0x28 / 0x30) are preserved.
    alignas(8) uint8_t frame[0x90] = {};

    // owner = self->field_0x08->field_0x14 (may be null)
    void* owner = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (owner) {
        // Counted enter: first nested entry marks the owner and runs its setup.
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(owner, 0x153) = 1;   // owner->field_0x153 = 1
            ext_00472350(owner);
        }
        mem_00AD89B4 += 1;
    }

    // Build vec3 {0.5, 1.0, 1.0} at frame+0x14 and construct the temporary.
    lift_field<float>(frame, 0x14) = mem_009324A4;
    lift_field<float>(frame, 0x18) = 1.0f;
    lift_field<float>(frame, 0x1c) = 1.0f;
    lift_field<uint32_t>(frame, 0x84) = 0;
    ext_005B5810(frame + 0x30, 2, frame + 0x14);

    // Flag word is read back after the constructor call.
    uint32_t ebx = lift_field<uint32_t>(frame, 0x84);
    lift_field<uint8_t>(frame, 0x7c) = 1;   // temporary-live flag

    if (ebx & 0xFFu) {
        // vec4 {0.2, 0.25, 0.25, 1.0} at frame+0x18, applied to the temporary at frame+0x28.
        lift_field<float>(frame, 0x18) = mem_00940694;
        lift_field<float>(frame, 0x1c) = mem_0094CBE0;
        lift_field<float>(frame, 0x20) = mem_0094CBE0;
        lift_field<float>(frame, 0x24) = 1.0f;
        ext_005B1B60(frame + 0x28, frame + 0x18);
    }

    ext_004F3690(self, frame + 0x28, ebx, 1);

    // Tear down the temporary.
    lift_field<uint8_t>(frame, 0x7c) = 0;
    ext_005B1870(frame + 0x28);

    // Counted leave: last exit clears the owner flag and runs its teardown.
    if (owner) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(owner, 0x153) = 0;   // owner->field_0x153 = 0
            ext_0046F930(owner);
        }
    }
}
} // namespace lift_004F3B10

// [0x004F3C30] VMCSModes::EditMode::vfunc_126 (278 bytes)
namespace lift_004F3C30 {
// @name VMCSModes::EditMode::vfunc_126
// @class VMCSModes::EditMode
// @summary Auto-lifted identical-shape clone of 0x004F3B10 (VMCSModes::EditMode::vfunc_125).
// @field VMCSModes::EditMode +0x8 void* field_0x08
// Callees and globals referenced by the original asm.
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_005B5810(void* self, int32_t count, const void* vec3); // ctorFromVector_005B5810
extern void ext_005B1B60(void* self, const void* src); // copyVec4AndSetFlag04
extern void ext_004F3690(void* self, void* geom, uint32_t arg0, uint32_t arg1); // VMCSModes::EditMode::runNestedEditTransaction_004F3690
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_0046F930(void* self); // RequestStop

extern int32_t mem_00AD89B4;      // nesting counter for the owner enter/leave pair
extern const float mem_009324A4;  // 0.5f
extern const float mem_00940694;  // 0.2f
extern const float mem_0094CBE0;  // 0.25f

// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F3C30(void* self) {
    // Stack scratch area; offsets mirror the asm frame so the callee object
    // layouts that overlap in the original (0x28 / 0x30) are preserved.
    alignas(8) uint8_t frame[0x90] = {};

    // owner = self->field_0x08->field_0x14 (may be null)
    void* owner = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (owner) {
        // Counted enter: first nested entry marks the owner and runs its setup.
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(owner, 0x153) = 1;   // owner->field_0x153 = 1
            ext_00472350(owner);
        }
        mem_00AD89B4 += 1;
    }

    // Build vec3 {0.5, 1.0, 1.0} at frame+0x14 and construct the temporary.
    lift_field<float>(frame, 0x14) = mem_009324A4;
    lift_field<float>(frame, 0x18) = 1.0f;
    lift_field<float>(frame, 0x1c) = 1.0f;
    lift_field<uint32_t>(frame, 0x84) = 0;
    ext_005B5810(frame + 0x30, 1, frame + 0x14);

    // Flag word is read back after the constructor call.
    uint32_t ebx = lift_field<uint32_t>(frame, 0x84);
    lift_field<uint8_t>(frame, 0x7c) = 1;   // temporary-live flag

    if (ebx & 0xFFu) {
        // vec4 {0.2, 0.25, 0.25, 1.0} at frame+0x18, applied to the temporary at frame+0x28.
        lift_field<float>(frame, 0x18) = mem_00940694;
        lift_field<float>(frame, 0x1c) = mem_0094CBE0;
        lift_field<float>(frame, 0x20) = mem_0094CBE0;
        lift_field<float>(frame, 0x24) = 1.0f;
        ext_005B1B60(frame + 0x28, frame + 0x18);
    }

    ext_004F3690(self, frame + 0x28, ebx, 1);

    // Tear down the temporary.
    lift_field<uint8_t>(frame, 0x7c) = 0;
    ext_005B1870(frame + 0x28);

    // Counted leave: last exit clears the owner flag and runs its teardown.
    if (owner) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(owner, 0x153) = 0;   // owner->field_0x153 = 0
            ext_0046F930(owner);
        }
    }
}
} // namespace lift_004F3C30

// [0x004F3D50] VMCSModes::EditMode::vfunc_127 (278 bytes)
namespace lift_004F3D50 {
// @name VMCSModes::EditMode::vfunc_127
// @class VMCSModes::EditMode
// @summary Auto-lifted identical-shape clone of 0x004F3B10 (VMCSModes::EditMode::vfunc_125).
// @field VMCSModes::EditMode +0x8 void* field_0x08
// Callees and globals referenced by the original asm.
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_005B5810(void* self, int32_t count, const void* vec3); // ctorFromVector_005B5810
extern void ext_005B1B60(void* self, const void* src); // copyVec4AndSetFlag04
extern void ext_004F3690(void* self, void* geom, uint32_t arg0, uint32_t arg1); // VMCSModes::EditMode::runNestedEditTransaction_004F3690
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_0046F930(void* self); // RequestStop

extern int32_t mem_00AD89B4;      // nesting counter for the owner enter/leave pair
extern const float mem_009324A4;  // 0.5f
extern const float mem_00940694;  // 0.2f
extern const float mem_0094CBE0;  // 0.25f

// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F3D50(void* self) {
    // Stack scratch area; offsets mirror the asm frame so the callee object
    // layouts that overlap in the original (0x28 / 0x30) are preserved.
    alignas(8) uint8_t frame[0x90] = {};

    // owner = self->field_0x08->field_0x14 (may be null)
    void* owner = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (owner) {
        // Counted enter: first nested entry marks the owner and runs its setup.
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(owner, 0x153) = 1;   // owner->field_0x153 = 1
            ext_00472350(owner);
        }
        mem_00AD89B4 += 1;
    }

    // Build vec3 {0.5, 1.0, 1.0} at frame+0x14 and construct the temporary.
    lift_field<float>(frame, 0x14) = mem_009324A4;
    lift_field<float>(frame, 0x18) = 1.0f;
    lift_field<float>(frame, 0x1c) = 1.0f;
    lift_field<uint32_t>(frame, 0x84) = 0;
    ext_005B5810(frame + 0x30, 4, frame + 0x14);

    // Flag word is read back after the constructor call.
    uint32_t ebx = lift_field<uint32_t>(frame, 0x84);
    lift_field<uint8_t>(frame, 0x7c) = 1;   // temporary-live flag

    if (ebx & 0xFFu) {
        // vec4 {0.2, 0.25, 0.25, 1.0} at frame+0x18, applied to the temporary at frame+0x28.
        lift_field<float>(frame, 0x18) = mem_00940694;
        lift_field<float>(frame, 0x1c) = mem_0094CBE0;
        lift_field<float>(frame, 0x20) = mem_0094CBE0;
        lift_field<float>(frame, 0x24) = 1.0f;
        ext_005B1B60(frame + 0x28, frame + 0x18);
    }

    ext_004F3690(self, frame + 0x28, ebx, 1);

    // Tear down the temporary.
    lift_field<uint8_t>(frame, 0x7c) = 0;
    ext_005B1870(frame + 0x28);

    // Counted leave: last exit clears the owner flag and runs its teardown.
    if (owner) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(owner, 0x153) = 0;   // owner->field_0x153 = 0
            ext_0046F930(owner);
        }
    }
}
} // namespace lift_004F3D50

// [0x004F3E70] VMCSModes::EditMode::vfunc_128 (278 bytes)
namespace lift_004F3E70 {
// @name VMCSModes::EditMode::vfunc_128
// @class VMCSModes::EditMode
// @summary Auto-lifted identical-shape clone of 0x004F3B10 (VMCSModes::EditMode::vfunc_125).
// @field VMCSModes::EditMode +0x8 void* field_0x08
// Callees and globals referenced by the original asm.
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_005B5810(void* self, int32_t count, const void* vec3); // ctorFromVector_005B5810
extern void ext_005B1B60(void* self, const void* src); // copyVec4AndSetFlag04
extern void ext_004F3690(void* self, void* geom, uint32_t arg0, uint32_t arg1); // VMCSModes::EditMode::runNestedEditTransaction_004F3690
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_0046F930(void* self); // RequestStop

extern int32_t mem_00AD89B4;      // nesting counter for the owner enter/leave pair
extern const float mem_009324A4;  // 0.5f
extern const float mem_00940694;  // 0.2f
extern const float mem_0094CBE0;  // 0.25f

// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F3E70(void* self) {
    // Stack scratch area; offsets mirror the asm frame so the callee object
    // layouts that overlap in the original (0x28 / 0x30) are preserved.
    alignas(8) uint8_t frame[0x90] = {};

    // owner = self->field_0x08->field_0x14 (may be null)
    void* owner = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (owner) {
        // Counted enter: first nested entry marks the owner and runs its setup.
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(owner, 0x153) = 1;   // owner->field_0x153 = 1
            ext_00472350(owner);
        }
        mem_00AD89B4 += 1;
    }

    // Build vec3 {0.5, 1.0, 1.0} at frame+0x14 and construct the temporary.
    lift_field<float>(frame, 0x14) = mem_009324A4;
    lift_field<float>(frame, 0x18) = 1.0f;
    lift_field<float>(frame, 0x1c) = 1.0f;
    lift_field<uint32_t>(frame, 0x84) = 0;
    ext_005B5810(frame + 0x30, 5, frame + 0x14);

    // Flag word is read back after the constructor call.
    uint32_t ebx = lift_field<uint32_t>(frame, 0x84);
    lift_field<uint8_t>(frame, 0x7c) = 1;   // temporary-live flag

    if (ebx & 0xFFu) {
        // vec4 {0.2, 0.25, 0.25, 1.0} at frame+0x18, applied to the temporary at frame+0x28.
        lift_field<float>(frame, 0x18) = mem_00940694;
        lift_field<float>(frame, 0x1c) = mem_0094CBE0;
        lift_field<float>(frame, 0x20) = mem_0094CBE0;
        lift_field<float>(frame, 0x24) = 1.0f;
        ext_005B1B60(frame + 0x28, frame + 0x18);
    }

    ext_004F3690(self, frame + 0x28, ebx, 1);

    // Tear down the temporary.
    lift_field<uint8_t>(frame, 0x7c) = 0;
    ext_005B1870(frame + 0x28);

    // Counted leave: last exit clears the owner flag and runs its teardown.
    if (owner) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(owner, 0x153) = 0;   // owner->field_0x153 = 0
            ext_0046F930(owner);
        }
    }
}
} // namespace lift_004F3E70

// [0x004F3220] VMCSModes::EditMode::vfunc_110 (270 bytes)
namespace lift_004F3220 {
// @name VMCSModes::EditMode::vfunc_110
// @class VMCSModes::EditMode
// @summary Re-entrant edit sequence: bumps a global nesting counter, runs vtable-driven edit steps on the container at +0x08, sets a flag on the object reached through the global lookup, and clears the active flag when the outermost call unwinds.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08

extern int mem_00AD89B4;   // global nesting depth
extern int mem_009542B8;   // rdata constant (low dword of 50.12387...)

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_0046F930(void* self); // RequestStop
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void* ext_006AD190(void* self); // SymbolContainer::vfunc_11

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

void fn_004F3220(void* self) {
    void* a   = lift_field<void*>(self, 0x08);   // self->field_0x08
    void* ctx = lift_field<void*>(a, 0x14);      // a->+0x14

    if (ctx) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 1;
            ext_00472350(ctx);
        }
        mem_00AD89B4 += 1;
    }

    // d = ctx->+0x30 -> vslot[0xB4]()  (may be null)
    void* c = lift_field<void*>(ctx, 0x30);
    void* d = reinterpret_cast<void* (*)(void*)>(vslot(c, 0xB4))(c);

    int32_t ebx = mem_009542B8;
    if (d)
        ebx = lift_field<int32_t>(d, 0x38);

    reinterpret_cast<void (*)(void*)>(vslot(self, 0xD4))(self);

    ext_00666120(lift_field<void*>(a, 0x38));

    // Global int32 is used as a 32-bit object address; load the pointer at +0x26C and set its byte +4.
    int32_t g = ext_00594000();
    void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g)));
    void* obj = lift_field<void*>(base, 0x26C);
    lift_field<uint8_t>(obj, 0x04) = 1;

    void* s = ext_006AD190(ctx);
    reinterpret_cast<void (*)(void*, int)>(vslot(s, 0x38))(s, 1);
    reinterpret_cast<void (*)(void*)>(vslot(s, 0xDC))(s);
    reinterpret_cast<void (*)(void*)>(vslot(s, 0x3C))(s);

    if (d)
        ext_00530290(d, static_cast<uint32_t>(ebx));

    if (ctx) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 0;
            ext_0046F930(ctx);
        }
    }
}
} // namespace lift_004F3220

// [0x004F3330] VMCSModes::EditMode::vfunc_111 (270 bytes)
namespace lift_004F3330 {
// @name VMCSModes::EditMode::vfunc_111
// @class VMCSModes::EditMode
// @summary Auto-lifted identical-shape clone of 0x004F3220 (VMCSModes::EditMode::vfunc_110).
// @field VMCSModes::EditMode +0x0 void* vtable
// @field VMCSModes::EditMode +0x8 void* field_0x08
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08

extern int mem_00AD89B4;   // global nesting depth
extern int mem_009542B8;   // rdata constant (low dword of 50.12387...)

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_0046F930(void* self); // RequestStop
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void* ext_006AD190(void* self); // SymbolContainer::vfunc_11

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

void fn_004F3330(void* self) {
    void* a   = lift_field<void*>(self, 0x08);   // self->field_0x08
    void* ctx = lift_field<void*>(a, 0x14);      // a->+0x14

    if (ctx) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 1;
            ext_00472350(ctx);
        }
        mem_00AD89B4 += 1;
    }

    // d = ctx->+0x30 -> vslot[0xB4]()  (may be null)
    void* c = lift_field<void*>(ctx, 0x30);
    void* d = reinterpret_cast<void* (*)(void*)>(vslot(c, 0xB4))(c);

    int32_t ebx = mem_009542B8;
    if (d)
        ebx = lift_field<int32_t>(d, 0x38);

    reinterpret_cast<void (*)(void*)>(vslot(self, 0xD4))(self);

    ext_00666120(lift_field<void*>(a, 0x38));

    // Global int32 is used as a 32-bit object address; load the pointer at +0x26C and set its byte +4.
    int32_t g = ext_00594000();
    void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g)));
    void* obj = lift_field<void*>(base, 0x26C);
    lift_field<uint8_t>(obj, 0x04) = 1;

    void* s = ext_006AD190(ctx);
    reinterpret_cast<void (*)(void*, int)>(vslot(s, 0x38))(s, 1);
    reinterpret_cast<void (*)(void*)>(vslot(s, 0xE0))(s);
    reinterpret_cast<void (*)(void*)>(vslot(s, 0x3C))(s);

    if (d)
        ext_00530290(d, static_cast<uint32_t>(ebx));

    if (ctx) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 0;
            ext_0046F930(ctx);
        }
    }
}
} // namespace lift_004F3330

// [0x004F4260] VMCSModes::EditMode::vfunc_122
namespace lift_004F4260 {
extern void ext_004F40C0(void* self, void* geom, void* arg); // VMCSModes::EditMode::editSequence_004F40C0
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_005B5810(void* geom, const float* v, int n); // ctorFromVector_005B5810
extern const float mem_00940694; // 0.2f
extern const float mem_00940690; // 0.3f
extern const float mem_0094CBE0; // 0.25f

// @name VMCSModes::EditMode::vfunc_122
// @class VMCSModes::EditMode
// @summary Builds a temporary Geometry from three constants (0.2, 0.3, 0.25), passes it with the argument to sub_004F40C0, then destroys it.
// @field VMCSModes::EditMode +0x00 void* vtable
void fn_004F4260(void* self, void* arg) {
    float v[3];
    v[0] = mem_00940694;
    v[1] = mem_00940690;
    v[2] = mem_0094CBE0;
    alignas(8) unsigned char geom[0x50];
    ext_005B5810(geom, v, 4);
    ext_004F40C0(self, geom, arg);
    ext_005B1870(geom);
}
} // namespace lift_004F4260

// [0x004F3020]
namespace lift_004F3020 {
// @name VMCSModes::EditMode::vfunc_118
// @class VMCSModes::EditMode
// @summary Refreshes the edit mode view/selection state while holding a re-entrancy/stop-request guard on the context object.
// @field VMCSModes::EditMode +0x08 void* field_0x08


extern uint32_t mem_00AD89B4;
extern uint32_t mem_009542B8;

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_00485A10(void* self); // VMCSModes::EditMode::dispatchElementTable_00485A10
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern void ext_0046F930(void* self); // RequestStop

void fn_004F3020(void* self) {
    void* field08 = lift_field<void*>(self, 0x08);
    void* guard_obj = lift_field<void*>(field08, 0x14);

    if (guard_obj != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 1;
            ext_00472350(guard_obj);
        }
        mem_00AD89B4 += 1;
    }

    void* f08 = lift_field<void*>(self, 0x08);
    void* ctx = lift_field<void*>(f08, 0x14);
    void* obj30 = lift_field<void*>(ctx, 0x30);

    uint32_t sel_idx = mem_009542B8;
    void* edi = (*reinterpret_cast<void* (**)(void*)>(lift_field<uint8_t*>(obj30, 0x00) + 0xB4))(obj30);
    if (edi != nullptr) {
        sel_idx = lift_field<uint32_t>(edi, 0x38);
    }

    (*reinterpret_cast<void (**)(void*)>(lift_field<uint8_t*>(self, lifted_layout::VMCSModes_EditMode_Fields::kOffset_vtable) + 0xD4))(self);

    void* f08_2 = lift_field<void*>(self, 0x08);
    void* obj38 = lift_field<void*>(f08_2, 0x38);
    ext_00666120(obj38);

    void* f08_3 = lift_field<void*>(self, 0x08);
    void* ctx_3 = lift_field<void*>(f08_3, 0x14);
    void* obj34 = lift_field<void*>(ctx_3, 0x34);

    (*reinterpret_cast<void (**)(void*, uint32_t)>(lift_field<uint8_t*>(obj34, 0x00) + 0x38))(obj34, 1);
    ext_00485A10(obj34);
    (*reinterpret_cast<void (**)(void*)>(lift_field<uint8_t*>(obj34, 0x00) + 0x3C))(obj34);

    if (edi != nullptr) {
        ext_00530290(edi, sel_idx);
    }

    if (guard_obj != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 0;
            ext_0046F930(guard_obj);
        }
    }
}
} // namespace lift_004F3020

// [0x004F3120] VMCSModes::EditMode::vfunc_119 (246 bytes)
namespace lift_004F3120 {
// @name VMCSModes::EditMode::vfunc_119
// @class VMCSModes::EditMode
// @summary Auto-lifted identical-shape clone of 0x004F3020 (VMCSModes::EditMode::vfunc_118).
// @field VMCSModes::EditMode +0x8 void* field_0x08
// @field VMCSModes::EditMode +0x08 void* field_0x08


extern uint32_t mem_00AD89B4;
extern uint32_t mem_009542B8;

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_004857A0(void* self); // VMCSModes::EditMode::buildAndDispatchStrings_004857A0
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern void ext_0046F930(void* self); // RequestStop

void fn_004F3120(void* self) {
    void* field08 = lift_field<void*>(self, 0x08);
    void* guard_obj = lift_field<void*>(field08, 0x14);

    if (guard_obj != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 1;
            ext_00472350(guard_obj);
        }
        mem_00AD89B4 += 1;
    }

    void* f08 = lift_field<void*>(self, 0x08);
    void* ctx = lift_field<void*>(f08, 0x14);
    void* obj30 = lift_field<void*>(ctx, 0x30);

    uint32_t sel_idx = mem_009542B8;
    void* edi = (*reinterpret_cast<void* (**)(void*)>(lift_field<uint8_t*>(obj30, 0x00) + 0xB4))(obj30);
    if (edi != nullptr) {
        sel_idx = lift_field<uint32_t>(edi, 0x38);
    }

    (*reinterpret_cast<void (**)(void*)>(lift_field<uint8_t*>(self, lifted_layout::VMCSModes_EditMode_Fields::kOffset_vtable) + 0xD4))(self);

    void* f08_2 = lift_field<void*>(self, 0x08);
    void* obj38 = lift_field<void*>(f08_2, 0x38);
    ext_00666120(obj38);

    void* f08_3 = lift_field<void*>(self, 0x08);
    void* ctx_3 = lift_field<void*>(f08_3, 0x14);
    void* obj34 = lift_field<void*>(ctx_3, 0x34);

    (*reinterpret_cast<void (**)(void*, uint32_t)>(lift_field<uint8_t*>(obj34, 0x00) + 0x38))(obj34, 1);
    ext_004857A0(obj34);
    (*reinterpret_cast<void (**)(void*)>(lift_field<uint8_t*>(obj34, 0x00) + 0x3C))(obj34);

    if (edi != nullptr) {
        ext_00530290(edi, sel_idx);
    }

    if (guard_obj != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 0;
            ext_0046F930(guard_obj);
        }
    }
}
} // namespace lift_004F3120

// [0x004F2E20] VMCSModes::EditMode::vfunc_142 (26 bytes)
namespace lift_004F2E20 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer (thiscall; takes the object in ECX)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Callee 0x00666120: sub_00666120 (65B, reached via tail jmp; thiscall)
extern void ext_00666120(void* self); // clearAndDestroyObject

// @name VMCSModes::EditMode::vfunc_142
// @class VMCSModes::EditMode
// @summary Calls ReleaseAndStopTimer on the object at this->+0x08->+0x14, then tail-calls sub_00666120 on this->+0x08->+0x38.
// @field VMCSModes::EditMode +0x08 void* field_0x08
void __thiscall fn_004F2E20(void* self) {
    // Sub-object at this->+0x08; its fields +0x14 and +0x38 are accessed below
    // (its class is not known, so they are read as raw pointers).
    void* first  = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);
    ext_00472350(first);

    void* second = lift_field<void*>(lift_field<void*>(self, 0x08), 0x38);
    ext_00666120(second);
}
} // namespace lift_004F2E20

// [0x004F4C70] VMCSModes::EditMode::vfunc_6 (170 bytes)
namespace lift_004F4C70 {
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void ext_004667A0(void* self, uint32_t index, uint32_t* selected); // selectIndexAndDispatch
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_0046F930(void* self); // RequestStop
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern int mem_00AD89B4;

// @name VMCSModes::EditMode::vfunc_6
// @class VMCSModes::EditMode
// @summary Selects entry 2 on the sub-object at +0x04 and dispatches the newly selected object through the vtable slot at +0x18 of the sub-object at +0x0c, bracketed by an ownership count on the target at +0x14 of the object at +0x08.
// @field VMCSModes::EditMode +0x04 void* field_0x04
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F4C70(void* self) {
    void* owner = lift_field<void*>(self, 0x08);
    void* target = lift_field<void*>(owner, 0x14);
    uint32_t selected = 0;

    if (target != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 1;
            ext_00472350(target);
        }
        mem_00AD89B4 += 1;
    }

    void* sub = lift_field<void*>(self, lifted_layout::VMCSModes_EditMode_Fields::kOffset_releasable);
    ext_004667A0(sub, 2, &selected);

    void* dispatcher = lift_field<void*>(sub, 0x0c);
    void* vtable = *reinterpret_cast<void**>(dispatcher);
    auto slot6 = reinterpret_cast<void (*)(void*, uint32_t)>(
        lift_field<void*>(vtable, 0x18));
    slot6(dispatcher, selected);

    if (target != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 0;
            ext_0046F930(target);
        }
    }
}
} // namespace lift_004F4C70

// [0x004F4400] VMCSModes::EditMode::vfunc_129 (206 bytes)
namespace lift_004F4400 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
// Note: the caller dereferences the return value (mov eax,[eax+0x26c]), so it is treated as a pointer here.
extern void* ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_0046F930(void* self); // RequestStop
extern int mem_00AD89B4;

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name VMCSModes::EditMode::vfunc_129
// @class VMCSModes::EditMode
// @summary Toggles a nesting counter (mem_00AD89B4) around a timer-stop/RequestStop pair on the object at self+0x08->+0x14, then drives vtable slots on the object at +0x34 and sets a flag byte at +0x26c of the object returned by ext_00594000.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F4400(void* self) {
    void* obj8 = lift_field<void*>(self, 0x08);      // self->+0x08
    void* edi  = lift_field<void*>(obj8, 0x14);      // obj8->+0x14 (may be null)

    if (edi) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 1;
            ext_00472350(edi);
        }
        mem_00AD89B4 += 1;
    }

    ext_00666120(lift_field<void*>(obj8, 0x38));     // obj8->+0x38

    void* p = ext_00594000();
    void* q = lift_field<void*>(p, 0x26C);           // ret->+0x26C
    lift_field<uint8_t>(q, 0x04) = 1;                // q->+0x04 = 1

    void* o14 = lift_field<void*>(obj8, 0x14);       // obj8->+0x14
    void* esi = lift_field<void*>(o14, 0x34);        // o14->+0x34

    reinterpret_cast<void (*)(void*, int)>(vslot(esi, 0x38))(esi, 1);
    reinterpret_cast<void (*)(void*, int)>(vslot(esi, 0xF0))(esi, 1);
    reinterpret_cast<void (*)(void*)>(vslot(esi, 0x3C))(esi);

    if (edi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 0;
            ext_0046F930(edi);
        }
    }
}
} // namespace lift_004F4400

// [0x004F4690] VMCSModes::EditMode::vfunc_20 (180 bytes)
namespace lift_004F4690 {
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_0046F930(void* self); // RequestStop
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x00472650: Object::startTimerWithSettings (Stores the stick/scale settings, refreshes the timer state, and starts either the multimedia timer or the timer-wait variant depending on the second stack argument.)
extern void ext_00472650(void* self, std::uint8_t a, std::uint8_t b); // Object::startTimerWithSettings
extern int32_t mem_00AD89B4;

// Vtable-dispatched member helpers (thiscall on MSVC; plain call on portable builds).
using VSlotRet = bool (*)(void*);
using VSlotVoid = void (*)(void*);

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, std::ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// Sub-object pointer stored at self+0x08, then its +0x14 pointer.
static inline void* sub_object(void* self) {
    void* a = lift_field<void*>(self, 0x08);
    return lift_field<void*>(a, 0x14);
}

// @name VMCSModes::EditMode::vfunc_20
// @class VMCSModes::EditMode
// @summary Gated start/stop of the sub-object's timer: when the vtable gate at slot 0x178 passes, it bumps a global nesting counter around a timer start and restarts the sub-object's timer settings.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F4690(void* self) {
    // Gate: vtable slot 0x178 must report true.
    if (!reinterpret_cast<VSlotRet>(vslot(self, 0x178))(self))
        return;

    void* esi = sub_object(self);

    if (esi) {
        if (mem_00AD89B4 == 0) {
            *reinterpret_cast<std::uint8_t*>(static_cast<char*>(esi) + 0x153) = 1;
            ext_00472350(esi);
        }
        mem_00AD89B4 += 1;
    }

    // Re-read self's vtable slot 0xD4 and the sub-object before starting the timer.
    reinterpret_cast<VSlotVoid>(vslot(self, 0xD4))(self);
    ext_00472650(sub_object(self), 1, 0);

    if (esi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            *reinterpret_cast<std::uint8_t*>(static_cast<char*>(esi) + 0x153) = 0;
            ext_0046F930(esi);
        }
    }
}
} // namespace lift_004F4690

// [0x004F4750] VMCSModes::EditMode::vfunc_21 (181 bytes)
namespace lift_004F4750 {
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_0046F930(void* self); // RequestStop
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x00472650: Object::startTimerWithSettings (Stores the stick/scale settings, refreshes the timer state, and starts either the multimedia timer or the timer-wait variant depending on the second stack argument.)
extern void ext_00472650(void* self, std::uint8_t a, std::uint8_t b); // Object::startTimerWithSettings
extern int mem_00AD89B4;

// @name VMCSModes::EditMode::vfunc_21
// @class VMCSModes::EditMode
// @summary Gates on a virtual predicate (vtable+0x178); if true, toggles a global nesting counter around a timer start/stop on the sub-object at this+0x08+0x14.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F4750(void* self) {
    void** vt = static_cast<void**>(lift_field<void*>(self, lifted_layout::VMCSModes_EditMode_Fields::kOffset_vtable));
    auto canProceed = reinterpret_cast<bool (*)(void*)>(lift_field<void*>(vt, 0x178));
    if (!canProceed(self)) {
        return;
    }

    void* p = lift_field<void*>(self, 0x08);
    void* q = lift_field<void*>(p, 0x14);
    if (q != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<std::uint8_t>(q, 0x153) = 1;
            ext_00472350(q);
        }
        mem_00AD89B4 += 1;
    }

    vt = static_cast<void**>(lift_field<void*>(self, lifted_layout::VMCSModes_EditMode_Fields::kOffset_vtable));
    auto refresh = reinterpret_cast<void (*)(void*)>(lift_field<void*>(vt, 0xd4));
    refresh(self);

    ext_00472650(q, 0, 0);

    if (q != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<std::uint8_t>(q, 0x153) = 0;
            ext_0046F930(q);
        }
    }
}
} // namespace lift_004F4750

// [0x004F44D0]
namespace lift_004F44D0 {
extern int32_t mem_00AD89B4;

extern void __thiscall ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void __thiscall ext_00666120(void* self); // clearAndDestroyObject
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0046F930(void* self); // RequestStop

// @name VMCSModes::EditMode::vfunc_130
// @class VMCSModes::EditMode
// @summary Acquires lock/timer guard on +0x08->+0x14, invokes vfunc +0xD4, updates state, and delegates to +0x08->+0x14->+0x34.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08
void __thiscall fn_004F44D0(void* self, void* arg0) {
    void* field08 = lift_field<void*>(self, 0x08);
    void* guard = lift_field<void*>(field08, 0x14);

    if (guard != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard, 0x153) = 1;
            ext_00472350(guard);
        }
        mem_00AD89B4 += 1;
    }

    void* vtable = lift_field<void*>(self, lifted_layout::VMCSModes_EditMode_Fields::kOffset_vtable);
    auto vfunc_d4 = lift_field<void(__thiscall*)(void*)>(vtable, 0xD4);
    vfunc_d4(self);

    void* obj38 = lift_field<void*>(lift_field<void*>(self, 0x08), 0x38);
    ext_00666120(obj38);

    void* globalObj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* sub26c = lift_field<void*>(globalObj, 0x26C);
    lift_field<uint8_t>(sub26c, 0x04) = 1;

    void* target = lift_field<void*>(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14), 0x34);
    void* targetVtable = lift_field<void*>(target, 0x00);

    auto target_vfunc_38 = lift_field<void(__thiscall*)(void*, int32_t)>(targetVtable, 0x38);
    target_vfunc_38(target, 1);

    auto target_vfunc_f4 = lift_field<void(__thiscall*)(void*, void*)>(lift_field<void*>(target, 0x00), 0xF4);
    target_vfunc_f4(target, arg0);

    auto target_vfunc_3c = lift_field<void(__thiscall*)(void*)>(lift_field<void*>(target, 0x00), 0x3C);
    target_vfunc_3c(target);

    if (guard != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard, 0x153) = 0;
            ext_0046F930(guard);
        }
    }
}
} // namespace lift_004F44D0

// [0x004F3440] VMCSModes::EditMode::vfunc_112 (288 bytes)
namespace lift_004F3440 {
// @name VMCSModes::EditMode::vfunc_112
// @class VMCSModes::EditMode
// @summary Conditionally runs a re-entrant edit sequence on the container at +0x08 if vtable slot 0x1A0 returns true, updating global nesting depth and edit state.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08


extern int mem_00AD89B4;
extern int mem_009542B8;

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_0046F930(void* self); // RequestStop
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void* ext_006AD190(void* self); // SymbolContainer::vfunc_11

static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

void fn_004F3440(void* self) {
    if (!reinterpret_cast<uint8_t (*)(void*)>(vslot(self, 0x1A0))(self))
        return;

    void* a   = lift_field<void*>(self, 0x08);
    void* ctx = lift_field<void*>(a, 0x14);

    if (ctx) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 1;
            ext_00472350(ctx);
        }
        mem_00AD89B4 += 1;
    }

    void* c = lift_field<void*>(ctx, 0x30);
    int32_t ebx = mem_009542B8;
    void* d = reinterpret_cast<void* (*)(void*)>(vslot(c, 0xB4))(c);
    if (d)
        ebx = lift_field<int32_t>(d, 0x38);

    reinterpret_cast<void (*)(void*)>(vslot(self, 0xD4))(self);

    ext_00666120(lift_field<void*>(lift_field<void*>(self, 0x08), 0x38));

    int32_t g = ext_00594000();
    void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g)));
    void* obj = lift_field<void*>(base, 0x26C);
    lift_field<uint8_t>(obj, 0x04) = 1;

    void* s = ext_006AD190(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14));
    reinterpret_cast<void (*)(void*, int)>(vslot(s, 0x38))(s, 1);
    reinterpret_cast<void (*)(void*)>(vslot(s, 0xD8))(s);
    reinterpret_cast<void (*)(void*)>(vslot(s, 0x3C))(s);

    if (d)
        ext_00530290(d, static_cast<uint32_t>(ebx));

    if (ctx) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 0;
            ext_0046F930(ctx);
        }
    }
}
} // namespace lift_004F3440

// [0x004F3560]
namespace lift_004F3560 {
// @name VMCSModes::EditMode::vfunc_113
// @class VMCSModes::EditMode
// @summary Updates edit mode state and notifies the symbol container under a critical section and re-entrancy guard.
// @field VMCSModes::EditMode +0x08 void* field_0x08


extern uint32_t mem_00AD89B4;

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void* ext_006AD190(void* self); // SymbolContainer::vfunc_11
extern void ext_00469040(void* self); // dispatchAndQuerySymbolRoot
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern void ext_0046F930(void* self); // RequestStop

void fn_004F3560(void* self) {
    void* field08 = lift_field<void*>(self, 0x08);
    void* guard_obj = lift_field<void*>(field08, 0x14);

    if (guard_obj != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 1;
            ext_00472350(guard_obj);
        }
        mem_00AD89B4 += 1;
    }

    (*reinterpret_cast<void (**)(void*)>(lift_field<uint8_t*>(self, lifted_layout::VMCSModes_EditMode_Fields::kOffset_vtable) + 0xD4))(self);

    void* f08_2 = lift_field<void*>(self, 0x08);
    void* obj38 = lift_field<void*>(f08_2, 0x38);
    ext_00666120(obj38);

    void* f08_3 = lift_field<void*>(self, 0x08);
    void* ctx_3 = lift_field<void*>(f08_3, 0x14);
    void* obj30 = lift_field<void*>(ctx_3, 0x30);
    void* lock = (*reinterpret_cast<void* (**)(void*)>(lift_field<uint8_t*>(obj30, 0x00) + 0x1D8))(obj30);
    ext_0065C640(lock);

    void* global_obj = ext_00594000();
    void* sub26c = lift_field<void*>(global_obj, 0x26C);
    lift_field<uint8_t>(sub26c, 0x04) = 1;

    void* f08_4 = lift_field<void*>(self, 0x08);
    void* ctx_4 = lift_field<void*>(f08_4, 0x14);
    void* obj_edi = ext_006AD190(ctx_4);
    (*reinterpret_cast<void (**)(void*, uint32_t)>(lift_field<uint8_t*>(obj_edi, 0x00) + 0x38))(obj_edi, 1);

    void* f08_5 = lift_field<void*>(self, 0x08);
    void* ctx_5 = lift_field<void*>(f08_5, 0x14);
    void* obj_eax = ext_006AD190(ctx_5);
    (*reinterpret_cast<void (**)(void*)>(lift_field<uint8_t*>(obj_eax, 0x00) + 0xF8))(obj_eax);

    (*reinterpret_cast<void (**)(void*)>(lift_field<uint8_t*>(obj_edi, 0x00) + 0x3C))(obj_edi);

    void* f08_6 = lift_field<void*>(self, 0x08);
    ext_00469040(f08_6);

    ext_0065C650(lock);

    if (guard_obj != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 0;
            ext_0046F930(guard_obj);
        }
    }
}
} // namespace lift_004F3560

// [0x004F4810] VMCSModes::EditMode::vfunc_22 (182 bytes)
namespace lift_004F4810 {
// @name VMCSModes::EditMode::vfunc_22
// @class VMCSModes::EditMode
// @summary Gate on vtable slot 0x9C against the int argument; otherwise brackets a nested-timer start on the sub-object (+0x08 -> +0x14) with a global nesting counter, calling the sub-object's +0x38 helper and the +0x14 dispatch in between.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08

// Known callee 0x00472350: Object::ReleaseAndStopTimer
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x00666120: sub_00666120 (65B, unnamed)
extern void ext_00666120(void* self); // clearAndDestroyObject
// Known callee 0x00473570: Unknown::lockedDispatchWithKey_00473570
extern void ext_00473570(void* self, int32_t arg); // VMCSModes::EditMode::lockedDispatchWithKey_00473570
// Known callee 0x0046F930: Unknown::RequestStop
extern void ext_0046F930(void* self); // RequestStop
extern int32_t mem_00AD89B4;

void fn_004F4810(void* self, int32_t arg) {
    // Gate: vtable slot 0x9C returns a value; if it equals arg, nothing to do.
    void* vt = lift_field<void*>(self, lifted_layout::VMCSModes_EditMode_Fields::kOffset_vtable);
    auto slot9c = reinterpret_cast<int32_t (*)(void*)>(lift_field<void*>(vt, 0x9C));
    if (slot9c(self) == arg)
        return;

    void* esi = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);

    if (esi) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(esi, 0x153) = 1;
            ext_00472350(esi);
        }
        mem_00AD89B4 += 1;
    }

    ext_00666120(lift_field<void*>(lift_field<void*>(self, 0x08), 0x38));
    ext_00473570(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14), arg);

    if (esi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(esi, 0x153) = 0;
            ext_0046F930(esi);
        }
    }
}
} // namespace lift_004F4810

// [0x004F42F0] VMCSModes::EditMode::vfunc_123
namespace lift_004F42F0 {
extern void ext_004F40C0(void* self, void* geom, void* arg); // VMCSModes::EditMode::editSequence_004F40C0
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_005B5810(void* geom, const float* v, int n); // ctorFromVector_005B5810
extern const float mem_00940694; // 0.2f

// @name VMCSModes::EditMode::vfunc_123
// @class VMCSModes::EditMode
// @summary Builds a temporary Geometry from a uniform 0.2f vector, passes it with the argument to sub_004F40C0, then destroys it.
// @field VMCSModes::EditMode +0x00 void* vtable
void fn_004F42F0(void* self, void* arg) {
    float v[3];
    v[0] = mem_00940694;
    v[1] = mem_00940694;
    v[2] = mem_00940694;
    alignas(8) unsigned char geom[0x50];
    ext_005B5810(geom, v, 1);
    ext_004F40C0(self, geom, arg);
    ext_005B1870(geom);
}
} // namespace lift_004F42F0

// [0x004F41E0] VMCSModes::EditMode::vfunc_121
namespace lift_004F41E0 {
extern void ext_004F40C0(void* self, void* geom, void* arg); // VMCSModes::EditMode::editSequence_004F40C0
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_005B5810(void* geom, const float* v, int n); // ctorFromVector_005B5810
extern const float mem_0094CBDC; // 0.15f
extern const float mem_0093F8EC; // 0.1f

// @name VMCSModes::EditMode::vfunc_121
// @class VMCSModes::EditMode
// @summary Builds a temporary Geometry from constants (0.15, 0.1, 0.1) with type 5, passes it with the argument to sub_004F40C0, then destroys it.
// @field VMCSModes::EditMode +0x00 void* vtable
void fn_004F41E0(void* self, void* arg) {
    float v[3];
    v[0] = mem_0094CBDC;
    v[1] = mem_0093F8EC;
    v[2] = mem_0093F8EC;
    alignas(8) unsigned char geom[0x50];
    ext_005B5810(geom, v, 5);
    ext_004F40C0(self, geom, arg);
    ext_005B1870(geom);
}
} // namespace lift_004F41E0

// [0x004F4370] VMCSModes::EditMode::vfunc_124
namespace lift_004F4370 {
extern void ext_004F40C0(void* self, void* geom, void* arg); // VMCSModes::EditMode::editSequence_004F40C0
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_005B5810(void* geom, const float* v, int n); // ctorFromVector_005B5810
extern const float mem_009324A4; // 0.5f
extern const float mem_00940690; // 0.3f
extern const float mem_00940694; // 0.2f

// @name VMCSModes::EditMode::vfunc_124
// @class VMCSModes::EditMode
// @summary Builds a temporary Geometry from three constants (0.5, 0.3, 0.2) with type 2, passes it with the argument to sub_004F40C0, then destroys it.
// @field VMCSModes::EditMode +0x00 void* vtable
void fn_004F4370(void* self, void* arg) {
    float v[3];
    v[0] = mem_009324A4;
    v[1] = mem_00940690;
    v[2] = mem_00940694;
    alignas(8) unsigned char geom[0x50];
    ext_005B5810(geom, v, 2);
    ext_004F40C0(self, geom, arg);
    ext_005B1870(geom);
}
} // namespace lift_004F4370

// [0x004F45B0] VMCSModes::EditMode::vfunc_131 (212 bytes)
namespace lift_004F45B0 {
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_00485700(void* self); // VMCSModes::EditMode::createAndRegisterCamera_00485700
extern void ext_0046F930(void* self); // RequestStop
extern int mem_00AD89B4;

static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name VMCSModes::EditMode::vfunc_131
// @class VMCSModes::EditMode
// @summary Toggles a nesting counter (mem_00AD89B4) around a timer-stop/RequestStop pair on self+0x08->+0x14, invokes self vfunc +0xd4, updates state via ext_00666120 and ext_00594000, and drives vtable/method calls on +0x34.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F45B0(void* self) {
    void* obj8 = lift_field<void*>(self, 0x08);
    void* edi  = lift_field<void*>(obj8, 0x14);

    if (edi) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 1;
            ext_00472350(edi);
        }
        mem_00AD89B4 += 1;
    }

    reinterpret_cast<void (*)(void*)>(vslot(self, 0xD4))(self);

    ext_00666120(lift_field<void*>(obj8, 0x38));

    void* p = ext_00594000();
    void* q = lift_field<void*>(p, 0x26C);
    lift_field<uint8_t>(q, 0x04) = 1;

    void* o14 = lift_field<void*>(obj8, 0x14);
    void* esi = lift_field<void*>(o14, 0x34);

    reinterpret_cast<void (*)(void*, int)>(vslot(esi, 0x38))(esi, 1);
    ext_00485700(esi);
    reinterpret_cast<void (*)(void*)>(vslot(esi, 0x3C))(esi);

    if (edi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 0;
            ext_0046F930(edi);
        }
    }
}
} // namespace lift_004F45B0

// [0x004F37C0]
namespace lift_004F37C0 {
// @name VMCSModes::EditMode::vfunc_115
// @class VMCSModes::EditMode
// @summary Renders or updates edit mode geometry with a neutral gray base color and optional highlight color under a scoped lock/stop-request guard.
// @field VMCSModes::EditMode +0x08 void* field_0x08


extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_005B5810(void* self, int32_t count, const void* vec4); // ctorFromVector_005B5810
extern void ext_005B1B60(void* self, const void* src); // copyVec4AndSetFlag04
extern void ext_004F3690(void* self, void* geom, uint32_t arg0, uint32_t arg1); // VMCSModes::EditMode::runNestedEditTransaction_004F3690
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_0046F930(void* self); // RequestStop

extern uint8_t mem_00AD89B4[];
extern uint8_t mem_009324A4[];
extern uint8_t mem_0094CBDC[];

void fn_004F37C0(void* self, uint32_t arg0) {
    void* field_08 = lift_field<void*>(self, 0x08);
    void* guard_obj = lift_field<void*>(field_08, 0x14);

    if (guard_obj != nullptr) {
        if (*reinterpret_cast<int32_t*>(mem_00AD89B4) == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 1;
            ext_00472350(guard_obj);
        }
        *reinterpret_cast<int32_t*>(mem_00AD89B4) += 1;
    }

    alignas(16) uint8_t geom[0x60]{};
    const float base_val = *reinterpret_cast<const float*>(mem_009324A4);
    float color1[4] = {base_val, base_val, base_val, 0.0f};
    ext_005B5810(geom, 1, color1);

    if ((arg0 & 0xFFu) != 0) {
        const float hi_val = *reinterpret_cast<const float*>(mem_0094CBDC);
        float color2[4] = {hi_val, hi_val, hi_val, 1.0f};
        ext_005B1B60(geom, color2);
    }

    ext_004F3690(self, geom, arg0, 0);
    ext_005B1870(geom);

    if (guard_obj != nullptr) {
        *reinterpret_cast<int32_t*>(mem_00AD89B4) -= 1;
        if (*reinterpret_cast<int32_t*>(mem_00AD89B4) == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 0;
            ext_0046F930(guard_obj);
        }
    }
}
} // namespace lift_004F37C0

// [0x004F2E70] VMCSModes::EditMode::vfunc_43 (280 bytes)
namespace lift_004F2E70 {
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void* ext_006AD190(void* self); // SymbolContainer::vfunc_11
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_00472420(void* self); // initOrResetStage_00472420
extern void ext_00469410(void* self, uint32_t index); // toggleFlagAndNotify
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern int mem_00AD89B4;

// @name VMCSModes::EditMode::vfunc_43
// @class VMCSModes::EditMode
// @summary Releases and stops the timer on the target at +0x14 of +0x08, toggles flags 0..14 twice on +0x08 under a critical section lock, and updates state on the symbol container.
// @field VMCSModes::EditMode +0x08 void* field_0x08
void fn_004F2E70(void* self) {
    void* owner = lift_field<void*>(self, 0x08);
    void* target = lift_field<void*>(owner, 0x14);

    if (target != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 1;
            ext_00472350(target);
        }
        mem_00AD89B4 += 1;
    }

    void* edi = lift_field<void*>(lift_field<void*>(self, 0x08), 0x14);
    ext_00472350(edi);

    void* esi = ext_006AD190(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14));
    void* esi_vtable = *reinterpret_cast<void**>(esi);
    uint8_t prev_state = reinterpret_cast<uint8_t (*)(void*)>(
        lift_field<void*>(esi_vtable, 0x2c))(esi);

    void* sub30 = lift_field<void*>(edi, 0x30);
    void* sub30_vtable = *reinterpret_cast<void**>(sub30);
    void* lock = reinterpret_cast<void* (*)(void*)>(
        lift_field<void*>(sub30_vtable, 0x1d8))(sub30);

    ext_0065C640(lock);
    ext_00472420(edi);

    esi_vtable = *reinterpret_cast<void**>(esi);
    reinterpret_cast<void (*)(void*, uint32_t)>(
        lift_field<void*>(esi_vtable, 0x38))(esi, 1);

    for (uint32_t i = 0; i < 0xf; ++i) {
        ext_00469410(lift_field<void*>(self, 0x08), i);
        ext_00469410(lift_field<void*>(self, 0x08), i);
    }

    esi_vtable = *reinterpret_cast<void**>(esi);
    reinterpret_cast<void (*)(void*)>(
        lift_field<void*>(esi_vtable, 0x3c))(esi);

    esi_vtable = *reinterpret_cast<void**>(esi);
    reinterpret_cast<void (*)(void*, uint8_t)>(
        lift_field<void*>(esi_vtable, 0x0c))(esi, prev_state);

    ext_0065C650(lock);

    if (target != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 0;
        }
    }
}
} // namespace lift_004F2E70

// [0x004F4B50]
namespace lift_004F4B50 {
// @name VMCSModes::EditMode::vfunc_114
// @class VMCSModes::EditMode
// @summary Renders or updates edit mode geometry with a white base color and optional highlight color under a scoped lock/stop-request guard.
// @field VMCSModes::EditMode +0x08 void* field_0x08

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_005B5810(void* self, int32_t count, const void* vec4); // ctorFromVector_005B5810
extern void ext_005B1B60(void* self, const void* src); // copyVec4AndSetFlag04
extern void ext_004F3690(void* self, void* geom, uint32_t arg0, uint32_t arg1); // VMCSModes::EditMode::runNestedEditTransaction_004F3690
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_0046F930(void* self); // RequestStop

extern uint8_t mem_00AD89B4[];
extern uint8_t mem_00932478[];
extern uint8_t mem_00940690[];
extern uint8_t mem_00940694[];

void fn_004F4B50(void* self, uint32_t arg0) {
    void* field_08 = lift_field<void*>(self, 0x08);
    void* guard_obj = lift_field<void*>(field_08, 0x14);

    if (guard_obj != nullptr) {
        if (*reinterpret_cast<int32_t*>(mem_00AD89B4) == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 1;
            ext_00472350(guard_obj);
        }
        *reinterpret_cast<int32_t*>(mem_00AD89B4) += 1;
    }

    alignas(16) uint8_t geom[0x60]{};
    float color1[4] = {1.0f, 1.0f, 1.0f, 0.0f};
    ext_005B5810(geom, 2, color1);

    if ((arg0 & 0xFFu) != 0) {
        const float r = *reinterpret_cast<const float*>(mem_00932478);
        const float g = *reinterpret_cast<const float*>(mem_00940690);
        const float b = *reinterpret_cast<const float*>(mem_00940694);
        float color2[4] = {r, g, b, 1.0f};
        ext_005B1B60(geom, color2);
    }

    ext_004F3690(self, geom, arg0, 0);
    ext_005B1870(geom);

    if (guard_obj != nullptr) {
        *reinterpret_cast<int32_t*>(mem_00AD89B4) -= 1;
        if (*reinterpret_cast<int32_t*>(mem_00AD89B4) == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 0;
            ext_0046F930(guard_obj);
        }
    }
}
} // namespace lift_004F4B50

// [0x004F3F90] VMCSModes::EditMode::vfunc_120 (289 bytes)
namespace lift_004F3F90 {
// @name VMCSModes::EditMode::vfunc_120
// @class VMCSModes::EditMode
// @summary Re-entrant edit sequence: bumps a global nesting counter, runs vtable-driven edit steps on the container at +0x08, dispatches to ext_00480A10 or ext_00482660 based on object flag +0x531, and clears the active flag when the outermost call unwinds.
// @field VMCSModes::EditMode +0x00 void* vtable
// @field VMCSModes::EditMode +0x08 void* field_0x08


extern int32_t mem_00AD89B4;
extern uint32_t mem_009542B8;

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_00480A10(void* self); // VMCSModes::EditMode::removeFromSceneOwner_00480A10
extern void ext_00482660(void* self); // VMCSModes::EditMode::buildPropertyEntries_00482660
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern void ext_0046F930(void* self); // RequestStop

static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

void fn_004F3F90(void* self) {
    void* a = lift_field<void*>(self, 0x08);
    void* ctx = lift_field<void*>(a, 0x14);

    if (ctx) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 1;
            ext_00472350(ctx);
        }
        mem_00AD89B4 += 1;
    }

    uint32_t saved_val = mem_009542B8;
    void* c = lift_field<void*>(ctx, 0x30);
    void* d = reinterpret_cast<void* (*)(void*)>(vslot(c, 0xB4))(c);
    if (d) {
        saved_val = lift_field<uint32_t>(d, 0x38);
    }

    reinterpret_cast<void (*)(void*)>(vslot(self, 0xD4))(self);

    ext_00666120(lift_field<void*>(lift_field<void*>(self, 0x08), 0x38));

    int32_t g = ext_00594000();
    void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g)));
    void* obj = lift_field<void*>(base, 0x26C);

    void* s = lift_field<void*>(lift_field<void*>(lift_field<void*>(self, 0x08), 0x14), 0x34);
    reinterpret_cast<void (*)(void*, int)>(vslot(s, 0x38))(s, 1);

    uint8_t flag = lift_field<uint8_t>(obj, 0x531);
    lift_field<uint8_t>(obj, 0x04) = 1;

    if (flag != 0) {
        ext_00480A10(s);
    } else {
        ext_00482660(s);
    }

    reinterpret_cast<void (*)(void*)>(vslot(s, 0x3C))(s);

    if (d) {
        ext_00530290(d, saved_val);
    }

    if (ctx) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 0;
            ext_0046F930(ctx);
        }
    }
}
} // namespace lift_004F3F90
