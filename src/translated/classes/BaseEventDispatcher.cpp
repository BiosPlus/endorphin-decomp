// Translated C++20 unit: src/translated/classes/BaseEventDispatcher.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "BaseEventDispatcher.h"

// [0x00437AD0] BaseEventDispatcher::vfunc_3 (60 bytes)
namespace lift_00437AD0 {
// @name BaseEventDispatcher::vfunc_3
// @class BaseEventDispatcher
// @summary Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).
// @field BaseEventDispatcher +0x30 uint32_t begin
// @field BaseEventDispatcher +0x34 uint32_t end
extern uint32_t mem_00925134; // "P{b"

// @field NMData::RealChannel +0x30 uint32_t begin
// @field NMData::RealChannel +0x34 uint32_t end
void __thiscall fn_00437AD0(uint8_t* self) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    uint8_t* vec = self + 0x4;
    uint32_t end_val = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end_val) {
        invalid_param();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        invalid_param();
    }

    uint32_t local_iter[2] = {};
    ext_00596660(vec, reinterpret_cast<void**>(local_iter), vec, reinterpret_cast<int32_t*>(static_cast<uintptr_t>(begin_val)), vec, reinterpret_cast<int32_t*>(static_cast<uintptr_t>(end_val)));
}
} // namespace lift_00437AD0

// [0x00678D70] BaseEventDispatcher::vfunc_1 (103 bytes)
namespace lift_00678D70 {
extern int mem_00925134; // "P{b"

// @name BaseEventDispatcher::vfunc_1
// @class BaseEventDispatcher
// @summary Invokes virtual slot 0 on every object pointer in the dispatcher's [begin, end) list, passing the single argument.
// @field BaseEventDispatcher +0x08 void** begin
// @field BaseEventDispatcher +0x0C void** end

namespace {

using VirtualSlot0 = void (*)(void* self, uint32_t arg);

[[noreturn]] void invalid_parameter_noinfo() {
    (void)&mem_00925134;  // MSVCR80!_invalid_parameter_noinfo (IAT slot)
    std::abort();
}

}  // namespace

void fn_00678D70(void* self, uint32_t arg) {
    // Original: esi = this + 4; the list pointers live at this+0x08 (cursor) and this+0x0C (end).
    void** cur = lift_field<void**>(self, lifted_layout::BaseEventDispatcher_Fields::kOffset_begin);
    if (!(cur <= lift_field<void**>(self, lifted_layout::BaseEventDispatcher_Fields::kOffset_end))) {
        invalid_parameter_noinfo();
    }

    void** const snapshot_end = lift_field<void**>(self, lifted_layout::BaseEventDispatcher_Fields::kOffset_end);
    for (;;) {
        if (cur == snapshot_end) {
            break;
        }
        if (!(cur < lift_field<void**>(self, lifted_layout::BaseEventDispatcher_Fields::kOffset_end))) {
            invalid_parameter_noinfo();
        }

        void* obj = *cur;                               // ecx = *edi
        void** vtable = *reinterpret_cast<void***>(obj); // eax = *ecx
        VirtualSlot0 slot0 = reinterpret_cast<VirtualSlot0>(vtable[0]);  // edx = *eax
        slot0(obj, arg);                                // call edx (thiscall, one stack arg)

        if (!(cur < lift_field<void**>(self, lifted_layout::BaseEventDispatcher_Fields::kOffset_end))) {
            invalid_parameter_noinfo();
        }
        ++cur;                                          // add edi, 4
    }
}
} // namespace lift_00678D70

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00437AD0(uint8_t* p0) { lift_00437AD0::fn_00437AD0(p0); }
void ext_00678D70(void* p0, uint32_t p1) { lift_00678D70::fn_00678D70(p0, p1); }
