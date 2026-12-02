// Translated C++20 unit: src/translated/Commands/CreateTriggeredEventCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x0048E0F0] Commands::CreateTriggeredEventCommand::vfunc_3 (34 bytes)
namespace lift_0048E0F0 {
extern const std::string mem_0093E574; // "Create Event"

// @name Commands::CreateTriggeredEventCommand::vfunc_3
// @class Commands::CreateTriggeredEventCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::CreateTriggeredEventCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0093E574; // "Create Event"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_0048E0F0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0093E574);
    return out;
}
} // namespace lift_0048E0F0

// [0x0048EAA0]
namespace lift_0048EAA0 {
// @name Commands::CreateTriggeredEventCommand::vfunc_2
// @class Commands::CreateTriggeredEventCommand
// @summary Undoes/reverts a created triggered event command, removing the child event and notifying listeners.
// @field Commands::CreateTriggeredEventCommand +0x10 void* field_0x10
// @field Commands::CreateTriggeredEventCommand +0x14 void* field_0x14
// @field Commands::CreateTriggeredEventCommand +0x18 void* field_0x18
// @field Commands::CreateTriggeredEventCommand +0x20 uint8_t* field_0x20
// @field Commands::CreateTriggeredEventCommand +0x24 uint8_t* field_0x24

extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __thiscall ext_00479550(void* self, void* child); // removeChild_00479550
extern void (__cdecl* const mem_00925134)(); // "P{b"

void __thiscall fn_0048EAA0(void* self) {
    void* owner = lift_field<void*>(self, 0x18);
    if (owner == nullptr) {
        return;
    }

    void* target = lift_field<void*>(self, 0x10);
    if (target == nullptr) {
        return;
    }

    void* prev = lift_field<void*>(self, 0x14);
    if (target != prev && prev != nullptr) {
        void** prev_vtable = *reinterpret_cast<void***>(prev);
        reinterpret_cast<void (__thiscall*)(void*, int32_t)>(prev_vtable[0])(prev, 1);
    }

    lift_field<void*>(self, 0x14) = target;

    void* global_ctx = reinterpret_cast<void*>(ext_00468180());
    void* sub_ctx = lift_field<void*>(global_ctx, 0x14);
    void* mgr = lift_field<void*>(sub_ctx, 0x34);
    void** mgr_vtable = *reinterpret_cast<void***>(mgr);
    reinterpret_cast<void (__thiscall*)(void*)>(mgr_vtable[0])(mgr);

    ext_00479550(lift_field<void*>(self, 0x18), lift_field<void*>(self, 0x10));

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x1C;
    uint8_t* it = lift_field<uint8_t*>(vec, 0x04);
    if (it > lift_field<uint8_t*>(vec, 0x08)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(vec, 0x08);
        if (lift_field<uint8_t*>(vec, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }

        if (it >= lift_field<uint8_t*>(vec, 0x08)) {
            mem_00925134();
        }

        void* item = *reinterpret_cast<void**>(it);
        if (it >= lift_field<uint8_t*>(vec, 0x08)) {
            mem_00925134();
        }

        void** item_vtable = *reinterpret_cast<void***>(item);
        reinterpret_cast<void (__thiscall*)(void*, void*)>(item_vtable[73])(item, it + 4);

        if (it >= lift_field<uint8_t*>(vec, 0x08)) {
            mem_00925134();
        }

        it += 0x0C;
    }
}
} // namespace lift_0048EAA0

// [0x0048F620] Commands::CreateTriggeredEventCommand::vfunc_1 (280 bytes)
namespace lift_0048F620 {
// Known callee 0x0048EF20: Vector12::eraseRange
extern void* __thiscall ext_0048EF20(void* self, void* out_iter, void* first_cont, void* first_ptr, void* last_cont, void* last_ptr); // Vector12::eraseRange
// Known callee 0x0047D870: Unknown::validateElementRanges_0047D870
extern void __thiscall ext_0047D870(void* self, void* target); // validateElementRanges_0047D870
// Known callee 0x0047D7C0
extern void __thiscall ext_0047D7C0(void* self, void* arg); // updateChildBounds_0047D7C0
// Known callee 0x00468180: returns global int32 value from mem_00AD7CD8
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x0041A920: Unknown::push_back_0041A920 (valuePtr is the address of the value to append)
extern void __thiscall ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
// Known callee 0x00494000: setDwordTriple
extern void* __thiscall ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
// Known callee 0x00469570: getVectorElementAt
extern uint32_t __thiscall ext_00469570(void* self, uint32_t index); // getVectorElementAt
// Known callee 0x004B07E0
extern void __thiscall ext_004B07E0(void* self, void* a1, uint32_t a2, uint32_t a3, void* a4, void* a5); // dispatchSelection_004B07E0
// Known callee 0x004AFC60
extern void __thiscall ext_004AFC60(void* self, void* arg); // resetAndDispatchFlag_004AFC60
// Known callee 0x006A5C5C: thunk_MFC80_ord_764
extern void __cdecl ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// MSVCR80 import slot [0x925134]: _invalid_parameter_noinfo
extern void (__cdecl* const mem_00925134)(); // "P{b"

// @name Commands::CreateTriggeredEventCommand::vfunc_1
// @class Commands::CreateTriggeredEventCommand
// @summary Swaps the pending target at +0x14 out of the command, validates and erases the element vector at +0x1c, rebuilds a temporary vector from the target, then notifies the target's subobject through its vfunc +0x100 and frees the temporary buffer.
// @field Commands::CreateTriggeredEventCommand +0x14 void* field_0x14
// @field Commands::CreateTriggeredEventCommand +0x18 void* field_0x18
// @field Commands::CreateTriggeredEventCommand +0x20 uint8_t* field_0x20
// @field Commands::CreateTriggeredEventCommand +0x24 uint8_t* field_0x24
void fn_0048F620(void* self) {
    auto* obj = static_cast<uint8_t*>(self);
    auto le = [](void* a, void* b) {
        return reinterpret_cast<uintptr_t>(a) <= reinterpret_cast<uintptr_t>(b);
    };
    auto toPtr = [](int32_t v) -> uint8_t* {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
    };

    // Iterator range checks on +0x20 / +0x24 and on the vector at +0x1c.
    uint8_t* lastPtr = lift_field<uint8_t*>(obj, 0x24);
    if (!le(lift_field<uint8_t*>(obj, 0x20), lastPtr)) {
        mem_00925134();
    }

    uint8_t* vec = obj + 0x1C;
    uint8_t* firstPtr = lift_field<uint8_t*>(vec, 0x04);
    if (!le(firstPtr, lift_field<uint8_t*>(vec, 0x08))) {
        mem_00925134();
    }

    // Scratch frame. Offsets match the original stack locals (frame base = B).
    // Slot at +0x30 is a small vector: {+0 proxy, +4 begin, +8 end}.
    alignas(8) uint8_t frame[0x50] = {};
    uint8_t* tmpVec = frame + 0x30;

    ext_0048EF20(vec, frame + 0x10, vec, firstPtr, vec, lastPtr);

    ext_0047D870(lift_field<void*>(obj, 0x18), vec);

    void* target = lift_field<void*>(obj, 0x14);
    lift_field<void*>(obj, 0x14) = nullptr;
    ext_0047D7C0(lift_field<void*>(obj, 0x18), target);

    uint8_t* ctx = lift_field<uint8_t*>(toPtr(ext_00468180()), 0x14);
    uint8_t* sub = lift_field<uint8_t*>(ctx, 0x34);
    uint8_t* sub8 = sub + 0x08;

    // push_back(&tmpVec, &target)
    lift_field<void*>(frame, 0x10) = target;
    ext_0041A920(tmpVec, frame + 0x10);

    ext_00494000(frame + 0x18, 0xFFFFFFFFu, 0, 0);
    ext_00494000(frame + 0x24, 0xFFFFFFFFu, 0, 0);

    uint32_t elem = ext_00469570(toPtr(ext_00468180()), 0);
    ext_004B07E0(sub8, tmpVec, elem, 0, frame + 0x24, frame + 0x18);

    // if (target->vfunc[+0x100]()) sub8->ext_004AFC60(target + 0x154)
    void* vtbl = lift_field<void*>(target, 0);
    auto vfn = reinterpret_cast<uint8_t (__thiscall*)(void*)>(lift_field<void*>(vtbl, 0x100));
    if (vfn(target) != 0) {
        ext_004AFC60(sub8, static_cast<uint8_t*>(target) + 0x154);
    }

    // Release the temporary vector's buffer (begin at +0x34).
    void* begin = lift_field<void*>(tmpVec, 0x04);
    if (begin != nullptr) {
        ext_006A5C5C(begin);
    }
}
} // namespace lift_0048F620
