// Lifted C++ translation unit: lifted/Commands/SetTriggeredEventFrameRangeCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x0048F920] Commands::SetTriggeredEventFrameRangeCommand::vfunc_0 (86 bytes)
namespace lift_0048F920 {
// @name Commands::SetTriggeredEventFrameRangeCommand::vfunc_0
// @class Commands::SetTriggeredEventFrameRangeCommand
// @summary Auto-lifted identical-shape clone of 0x004B0130 (ChangePrimarySelectionCommand::vfunc_0).
// @field Commands::SetTriggeredEventFrameRangeCommand +0x30 void* field_0x30
// @field Commands::SetTriggeredEventFrameRangeCommand +0x34 uint32_t field_0x34
// @field Commands::SetTriggeredEventFrameRangeCommand +0x38 uint32_t field_0x38
// @field Commands::SetTriggeredEventFrameRangeCommand +0x40 void* field_0x40
// @field Commands::SetTriggeredEventFrameRangeCommand +0x44 uint32_t field_0x44
// @field Commands::SetTriggeredEventFrameRangeCommand +0x48 uint32_t field_0x48
namespace lift_004B0130 {
// @name ChangePrimarySelectionCommand::vfunc_0
// @class ChangePrimarySelectionCommand
// @summary Auto-lifted identical-shape clone of 0x0048F920 (SetTriggeredEventFrameRangeCommand::scalarDeletingDtor).
// @field ChangePrimarySelectionCommand +0x18 void* field_0x18
// @field ChangePrimarySelectionCommand +0x1C uint32_t field_0x1C
// @field ChangePrimarySelectionCommand +0x20 uint32_t field_0x20
// @field ChangePrimarySelectionCommand +0x38 void* field_0x38
// @field ChangePrimarySelectionCommand +0x3C uint32_t field_0x3C
// @field ChangePrimarySelectionCommand +0x40 uint32_t field_0x40
namespace lift_0048F920 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void ext_00665810(void* self);

// @name SetTriggeredEventFrameRangeCommand::scalarDeletingDtor
// @class Commands::SetTriggeredEventFrameRangeCommand
// @summary Releases the owned pointers at +0x30 and +0x40, zeroes the range fields, resets the base via sub_00665810, and frees the object when flags bit 0 is set.
// @field Commands::SetTriggeredEventFrameRangeCommand +0x30 void* field_0x30
// @field Commands::SetTriggeredEventFrameRangeCommand +0x34 uint32_t field_0x34
// @field Commands::SetTriggeredEventFrameRangeCommand +0x38 uint32_t field_0x38
// @field Commands::SetTriggeredEventFrameRangeCommand +0x40 void* field_0x40
// @field Commands::SetTriggeredEventFrameRangeCommand +0x44 uint32_t field_0x44
// @field Commands::SetTriggeredEventFrameRangeCommand +0x48 uint32_t field_0x48
void* fn_0048F920(void* self, uint8_t flags) {
    void*& p40 = lift_field<void*>(self, 0x40);
    if (p40 != nullptr) {
        ext_006A5C5C(p40);
    }
    p40 = nullptr;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;

    void*& p30 = lift_field<void*>(self, 0x30);
    if (p30 != nullptr) {
        ext_006A5C5C(p30);
    }
    p30 = nullptr;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;

    ext_00665810(self);

    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}
} // namespace lift_0048F920
} // namespace lift_004B0130
} // namespace lift_0048F920

// [0x0048ED30] Commands::SetTriggeredEventFrameRangeCommand::vfunc_2 (238 bytes)
namespace lift_0048ED30 {
// Import slot 0x00925134 holding the MSVCR80 _invalid_parameter_noinfo pointer.
extern uint32_t mem_00925134;

// @name Commands::SetTriggeredEventFrameRangeCommand::vfunc_2
// @class Commands::SetTriggeredEventFrameRangeCommand
// @summary Restores/updates frame ranges and triggered state on saved entries via vtable+0x124/+0x120, then applies the command's own range and flag to target (+0x10).
// @field Commands::SetTriggeredEventFrameRangeCommand +0x10 void* target
// @field Commands::SetTriggeredEventFrameRangeCommand +0x18 uint32_t rangeStart
// @field Commands::SetTriggeredEventFrameRangeCommand +0x20 uint32_t rangeEnd
// @field Commands::SetTriggeredEventFrameRangeCommand +0x24 uint32_t field_0x24
// @field Commands::SetTriggeredEventFrameRangeCommand +0x30 void* field_0x30
// @field Commands::SetTriggeredEventFrameRangeCommand +0x34 uint32_t field_0x34
// @field Commands::SetTriggeredEventFrameRangeCommand +0x40 void* field_0x40
// @field Commands::SetTriggeredEventFrameRangeCommand +0x44 uint32_t field_0x44
void fn_0048ED30(void* self) {
    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uintptr_t cur1 = reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x30));
    if (cur1 > lift_field<uint32_t>(self, 0x34)) {
        invalid_parameter();
    }

    for (;;) {
        uintptr_t end1 = lift_field<uint32_t>(self, 0x34);
        if (reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x30)) > end1) {
            invalid_parameter();
        }
        if (cur1 == end1) {
            break;
        }
        if (cur1 >= lift_field<uint32_t>(self, 0x34)) {
            invalid_parameter();
        }
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(cur1)));
        auto vtable = *reinterpret_cast<uintptr_t*>(obj);
        auto vfunc = reinterpret_cast<void(__thiscall*)(void*, void*)>(
            *reinterpret_cast<uintptr_t*>(vtable + 0x124));
        vfunc(obj, reinterpret_cast<void*>(cur1 + 4));
        if (cur1 >= lift_field<uint32_t>(self, 0x34)) {
            invalid_parameter();
        }
        cur1 += 0xC;
    }

    uintptr_t cur2 = reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x40));
    if (cur2 > lift_field<uint32_t>(self, 0x44)) {
        invalid_parameter();
    }

    for (;;) {
        uintptr_t end2 = lift_field<uint32_t>(self, 0x44);
        if (reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x40)) > end2) {
            invalid_parameter();
        }
        if (cur2 == end2) {
            break;
        }
        if (cur2 >= lift_field<uint32_t>(self, 0x44)) {
            invalid_parameter();
        }
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(cur2)));
        uint32_t arg = *reinterpret_cast<uint32_t*>(cur2 + 4);
        auto vtable = *reinterpret_cast<uintptr_t*>(obj);
        auto vfunc = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(
            *reinterpret_cast<uintptr_t*>(vtable + 0x120));
        vfunc(obj, arg);
        if (cur2 >= lift_field<uint32_t>(self, 0x44)) {
            invalid_parameter();
        }
        cur2 += 0x8;
    }

    struct RangePair {
        uint32_t start;
        uint32_t end;
    };
    RangePair pair{lift_field<uint32_t>(self, 0x18), lift_field<uint32_t>(self, 0x20)};

    void* target = lift_field<void*>(self, 0x10);
    auto vtable1 = *reinterpret_cast<uintptr_t*>(target);
    auto vfunc_124 = reinterpret_cast<void(__thiscall*)(void*, RangePair*)>(
        *reinterpret_cast<uintptr_t*>(vtable1 + 0x124));
    vfunc_124(target, &pair);

    target = lift_field<void*>(self, 0x10);
    auto vtable2 = *reinterpret_cast<uintptr_t*>(target);
    auto vfunc_120 = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(
        *reinterpret_cast<uintptr_t*>(vtable2 + 0x120));
    vfunc_120(target, lift_field<uint32_t>(self, 0x24));
}
} // namespace lift_0048ED30
