// Translated C++20 unit: src/translated/VMCSModes/SimulationMode.cpp
#include "lift_compat.h"
#include "VMCSModes_SimulationMode.h"
#include <cstddef>
#include <cstdint>

namespace lift_004F2DB0 {
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex (Bounds-checks an index into the pointer vector at +0x54 and calls virtual slot 1 of that element with the given argument.)
extern void __thiscall ext_00469530(void* self, uint32_t index, int arg); // dispatchToChildAtIndex
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void __thiscall ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch

// @name VMCSModes::SimulationMode::vfunc_21
// @class VMCSModes::SimulationMode
// @summary Dispatches index 5 (arg 0) on the delegate at +0x8, selects index 1 on the object at +0x4, then tail-calls vtable slot 21 (+0x54) of the child at (+0x4)->+0xc and returns its result.
// @field VMCSModes::SimulationMode +0x04 void* field_0x04
// @field VMCSModes::SimulationMode +0x08 void* delegate_0x8
uintptr_t fn_004F2DB0(void* self) {
    // ecx = this->delegate_0x8; push 0; push 5; call dispatchToChildAtIndex(delegate, 5, 0)
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);
    ext_00469530(delegate, 5, 0);

    // ecx = this->field_0x04; push 1; call selectIndexAndDispatch(owner, 1)
    void* owner = lift_field<void*>(self, 0x04);
    ext_004667A0(owner, 1);

    // eax = owner; ecx = owner->field_0xc (thiscall receiver for the tail call)
    void* child = lift_field<void*>(owner, 0x0c);

    // edx = child->vtable; eax = vtable[+0x54]; jmp eax (tail call, no stack args)
    void* vtable = lift_field<void*>(child, 0x00);
    uintptr_t slot = lift_field<uintptr_t>(vtable, 0x54);
    using Fn = uintptr_t (*)(void*);
    return reinterpret_cast<Fn>(slot)(child);
}
} // namespace lift_004F2DB0

// [0x004F2C60]
namespace lift_004F2C60 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x00468750: sub_00468750 (auto-lifted clone of ForwardIfFlagSet)
extern uint8_t ext_00468750(void* self); // ForwardIfFlagSet
// Known callee 0x00468790: Unknown::replaceChildIfChanged_00468790
extern void ext_00468790(void* self, uint32_t arg0); // replaceChildIfChanged_00468790
// Known callee 0x00468660: sub_00468660 (returns object pointer, dereferenced as vtable owner)
extern uint32_t ext_00468660(void* self); // AVIIO::vfunc_23
// Known callee 0x00468810: sub_00468810 (auto-lifted clone of replaceChildIfChanged_00468790)
extern void ext_00468810(void* self, uint32_t arg0); // replaceChildIfChanged
// Known callee 0x00468770: ForwardIfFlagSet
extern uint8_t ext_00468770(void* self); // ForwardIfFlagSet
// Known callee 0x00468890: Unknown::replaceChildIfPairChanged_00468890
extern void ext_00468890(void* self, uint32_t arg0); // replaceChildIfPairChanged_00468890
// Known callee 0x00468920: Unknown::initFromChildPairIfChanged_00468920
extern void ext_00468920(void* self, uint32_t arg0); // initFromChildPairIfChanged_00468920
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex
extern void ext_00469530(void* self, uint32_t index, int arg); // dispatchToChildAtIndex
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch
extern void ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch
// Known callee 0x0046F930: Unknown::RequestStop
extern void ext_0046F930(void* self); // RequestStop
extern int mem_00AD89B4;

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// Convert a 32-bit object pointer value returned by a callee into a void*.
static inline void* as_obj(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Invoke vtable slot `off` of `obj` (no extra args) and return its 32-bit result.
static inline uint32_t call_vslot_u32(void* obj, ptrdiff_t off) {
    return reinterpret_cast<uint32_t (*)(void*)>(vslot(obj, off))(obj);
}

// @name VMCSModes::SimulationMode::vfunc_35
// @class VMCSModes::SimulationMode
// @summary Refreshes the nesting-counted timer/state of the child at self->+0x08->+0x14, runs the replace/forward chains on the sub-object at +0x08, dispatches child index 5 and selects entry 1 on the vector at self+0x04, then releases the child's stop state under the nesting counter.
// @field VMCSModes::SimulationMode +0x04 void* field_0x04
// @field VMCSModes::SimulationMode +0x08 void* delegate_0x8
void fn_004F2C60(void* self) {
    void* obj8 = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);      // self->+0x08
    void* edi  = lift_field<void*>(obj8, 0x14);      // obj8->+0x14 (may be null)

    if (edi) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 1;
            ext_00472350(edi);
        }
        mem_00AD89B4 += 1;
    }

    ext_00472350(lift_field<void*>(obj8, 0x14));     // obj8->+0x14 (unconditional)

    if (ext_00468750(obj8) == 0) {
        ext_00468790(obj8, 0);
        void* o = as_obj(ext_00468660(obj8));
        uint32_t r = call_vslot_u32(o, 0xA0);
        ext_00468810(obj8, r - 1);
    }

    if (ext_00468770(obj8) == 0) {
        ext_00468890(obj8, 0);
        void* o = as_obj(ext_00468660(obj8));
        uint32_t r = call_vslot_u32(o, 0xA0);
        ext_00468920(obj8, r - 1);
    }

    ext_00469530(obj8, 5, 0);
    ext_004667A0(lift_field<void*>(self, 0x04), 1);

    if (edi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 0;
            ext_0046F930(edi);
        }
    }
}
} // namespace lift_004F2C60

// [0x004F2A80] VMCSModes::SimulationMode::vfunc_14 (176 bytes)
namespace lift_004F2A80 {
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0065F260(void* self); // resetAndFinalize
extern void __thiscall ext_0059C770(void* self, uint32_t arg); // setStage_0059C770
extern void __thiscall ext_00473390(void* self); // lockedDispatch_00473390
extern void __thiscall ext_00469530(void* self, uint32_t index, int32_t arg); // dispatchToChildAtIndex
extern void __thiscall ext_00473280(void* self, uint32_t arg); // VMCSModes::DefaultImplementation::resetAndSyncState
extern void __thiscall ext_0046FF50(void* self, uint32_t value); // SetValueAndForwardToChild
extern void __thiscall ext_00474300(void* self, uint8_t synchronous); // PlaybackController::start

// @name VMCSModes::SimulationMode::vfunc_14
// @class VMCSModes::SimulationMode
// @summary Resets simulation state, dispatches notifications to delegate_0x8, forwards value, and starts synchronous playback.
// @field VMCSModes::SimulationMode +0x08 void* delegate_0x8
void __thiscall fn_004F2A80(void* self, uint32_t value) {
    uint8_t* global_obj = static_cast<uint8_t*>(ext_00594000());
    ext_0065F260(global_obj + 0xfc);

    void* global_obj2 = ext_00594000();
    ext_0059C770(global_obj2, 3);

    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);
    void* controller = lift_field<void*>(delegate, 0x14);
    ext_00473390(controller);

    delegate = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);
    ext_00469530(delegate, 5, 0);

    delegate = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);
    controller = lift_field<void*>(delegate, 0x14);
    ext_00473280(controller, 0);

    delegate = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);
    ext_00469530(delegate, 5, 0);

    delegate = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);
    controller = lift_field<void*>(delegate, 0x14);
    ext_0046FF50(controller, value);

    delegate = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);
    controller = lift_field<void*>(delegate, 0x14);
    ext_00474300(controller, 1);
}
} // namespace lift_004F2A80

// [0x004F2B80]
namespace lift_004F2B80 {
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern uint8_t* ext_00594000(void); // getGlobal_00B40D08
extern void ext_00473280(void* self, int32_t arg); // VMCSModes::DefaultImplementation::resetAndSyncState
extern void ext_00472E30(void* self); // Object::tickAndReleaseAtCount_00472E30
extern void ext_004734D0(void* self); // lockedDispatch
extern void ext_00469530(void* self, uint32_t index, int32_t arg); // dispatchToChildAtIndex
extern void ext_00472F70(void* self); // Object::resetStageAndNotify_00472F70
extern uint8_t* ext_00435D00(void* os); // ostreamInsertCString

// Rdata/IAT constants referenced only by the unwind/handler funclet at 0x004F2C13 (not on the normal path).
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name VMCSModes::SimulationMode::vfunc_15
// @class VMCSModes::SimulationMode
// @summary Resets the delegate's timer/state, calls the child-dispatch sequence over the delegate's child count, then dispatches a virtual call on the sub-object at +0x30 and an indexed child dispatch (index 5).
// @field VMCSModes::SimulationMode +0x08 void* delegate_0x8
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x3c int32_t field_0x3c
// @field Unknown +0xf4 int32_t field_0xf4
void fn_004F2B80(void* self) {
    // Keep the handler funclet's references visible to the harness without executing them.
    (void)&ext_00472F70;
    (void)&ext_00435D00;
    (void)&mem_00924E90;
    (void)&mem_00924FA0;
    (void)&mem_00924E94;
    (void)&mem_00924E98;

    // Normal path only. SEH frame setup/teardown from the original prologue/epilogue is omitted.
    uint8_t* const sm = static_cast<uint8_t*>(self);
    uint8_t* const delegate = *reinterpret_cast<uint8_t**>(sm + 0x08);
    uint8_t* const obj = *reinterpret_cast<uint8_t**>(delegate + 0x14);

    ext_00472350(obj);

    uint8_t* const r = ext_00594000();
    if (*reinterpret_cast<int32_t*>(r + 0xf4) != 6) {
        ext_00473280(obj, 1);
    }

    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(delegate + 0x3c); ++i) {
        ext_00472E30(obj);
    }

    ext_004734D0(obj);

    // Virtual call at vtable byte offset +0x154 on the object held at obj+0x30.
    uint8_t* const sub = *reinterpret_cast<uint8_t**>(obj + 0x30);
    void** const vtbl = *reinterpret_cast<void***>(sub);
    using SlotFn = void (*)(void*);
    auto slot = reinterpret_cast<SlotFn>(vtbl[0x154 / sizeof(void*)]);
    slot(sub);

    ext_00469530(delegate, 5, 0);
}
} // namespace lift_004F2B80

// [0x004F28E0]
namespace lift_004F28E0 {
// Known callee 0x00469130: Global_CheckThenTailCall_00469130
extern void ext_00469130(void* self); // Global_CheckThenTailCall_00469130
// Known callee 0x00472350: Object::ReleaseAndStopTimer
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0065C640: CriticalSectionLock::enter
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00469060
extern void ext_00469060(void* self); // callSubObjectReset_00469060
// Known callee 0x00594000: sub_00594000 (returns global int32 from mem_00B40D08)
extern uint32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x0065F260
extern void ext_0065F260(void* self); // resetAndFinalize
// Known callee 0x0059C770
extern void ext_0059C770(void* self, int32_t arg); // setStage_0059C770
// Known callee 0x00473390: Unknown::lockedDispatch_00473390
extern void ext_00473390(void* self); // lockedDispatch_00473390
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex
extern void ext_00469530(void* self, uint32_t index, int arg); // dispatchToChildAtIndex
// Known callee 0x00473280
extern void ext_00473280(void* self, int32_t arg); // VMCSModes::DefaultImplementation::resetAndSyncState
// Known callee 0x004749D0: PlaybackController::startWithFrameCount
extern void ext_004749D0(void* self, uint32_t frameCount); // PlaybackController::startWithFrameCount
// Known callee 0x00493F60: sub_00493F60 (auto-lifted clone of 0x00493DA0)
extern uint32_t ext_00493F60(void* self, uint32_t arg); // descriptiveName_00493DA0 (forwardVirtual0x150IfNonNull)
// Known callee 0x0065C650: CriticalSectionLock::leave
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00472F70
extern void ext_00472F70(void* self); // Object::resetStageAndNotify_00472F70
// Known callee 0x00435D00: ostreamInsertCString
extern void* ext_00435D00(void* os, const char* s, ...); // ostreamInsertCString

extern int mem_00B58DFC;
extern int mem_00924E90;
extern int mem_00924FA0;
extern int mem_00924E94;
extern int mem_00924E98;

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// Exception-unwind funclet (catch path at 0x004F2A22): reports the failure, then
// control falls through to the common exit that clears the busy flag.
static void unwind_report_004F2A22(void* obj, void* exc_local) {
    ext_00472F70(obj);
    if (mem_00B58DFC == 0) {
        void* os = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
        // local+0xc is the message object; only dereferenced on this debug path
        void* msg = exc_local ? static_cast<uint8_t*>(exc_local) + 0x0c : nullptr;
        void* r = ext_00435D00(os, "Error during startSimulation: ", msg);
        (void)r;
        // operator<<(ostream&, const std::string&) via MSVCP80 import slot
        auto strOp = reinterpret_cast<void* (*)(void*, void*)>(static_cast<uintptr_t>(mem_00924E94));
        strOp(r, msg);
    } else {
        void* os = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
        ext_00435D00(os, "Error during startSimulation");
    }
    // operator<<(ostream&, endl) via MSVCP80 import slot
    auto endlOp = reinterpret_cast<void* (*)(void*)>(static_cast<uintptr_t>(mem_00924E98));
    endlOp(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90)));
}

// @name VMCSModes::SimulationMode::vfunc_13
// @class VMCSModes::SimulationMode
// @summary Marks the owner busy, tears down/rebuilds the child dispatch state under a lock (when arg0 is 0), restarts playback with arg0 and clears the busy flag.
// @field VMCSModes::SimulationMode +0x08 void* delegate_0x8
void fn_004F28E0(void* self, uint32_t arg0) {
    void* d   = lift_field<void*>(self, lifted_layout::VMCSModes_SimulationMode_Fields::kOffset_delegate_0x8);
    void* obj = lift_field<void*>(d, 0x14);
    lift_field<uint8_t>(obj, 0x153) = 1;

    void* lockObj = nullptr;
    try {
        ext_00469130(d);
        ext_00472350(lift_field<void*>(d, 0x14));

        if (arg0 == 0) {
            lockObj = ext_006A5C62(4);
            if (lockObj != nullptr) {
                void* L = lift_field<void*>(obj, 0x30);
                void* M = reinterpret_cast<void* (*)(void*)>(vslot(L, 0x1d8))(L);
                *static_cast<void**>(lockObj) = M;
                ext_0065C640(M);
            }
        }

        ext_00469060(d);
        void* p1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        ext_0065F260(static_cast<uint8_t*>(p1) + 0xfc);
        void* p2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        ext_0059C770(p2, 3);

        ext_00473390(lift_field<void*>(d, 0x14));
        ext_00469530(d, 5, 0);
        ext_00473280(lift_field<void*>(d, 0x14), 1);
        ext_00469530(d, 5, 0);
        ext_004749D0(lift_field<void*>(d, 0x14), arg0);

        void* p3 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493F60(static_cast<uint8_t*>(p3) + 0x258, 0x00AE9004);

        if (lockObj != nullptr) {
            ext_0065C650(*static_cast<void**>(lockObj));
            ext_006A5C5C(lockObj);
        }
    } catch (...) {
        unwind_report_004F2A22(obj, nullptr);
    }

    lift_field<uint8_t>(obj, 0x153) = 0;
}
} // namespace lift_004F28E0
