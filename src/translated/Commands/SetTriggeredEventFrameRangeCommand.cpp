// Lifted C++ translation unit: lifted/Commands/SetTriggeredEventFrameRangeCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>
#include <cstdint>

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

// [0x0048F430]
namespace lift_0048F430 {
void* __thiscall ext_0048EF20(void* self, void* out_iter, void* first_cont, void* first_ptr, void* last_cont, void* last_ptr);
uint32_t __thiscall ext_0048EF80(void* self, void* ret_iter, void* first_proxy, void* first_ptr, void* last_proxy, void* last_ptr);
void __thiscall ext_0047D870(void* self, void* target);
void __thiscall ext_0047D970(void* self, void* target);
extern void (__cdecl *mem_00925134)(void);

// @name Commands::SetTriggeredEventFrameRangeCommand::vfunc_1
// @class Commands::SetTriggeredEventFrameRangeCommand
// @summary Validates two vector ranges, erases them, refreshes keyed element sets, and forwards two stored fields to target virtual methods.
// @field Commands::SetTriggeredEventFrameRangeCommand +0x10 void* target
// @field Commands::SetTriggeredEventFrameRangeCommand +0x14 uint32_t field_0x14
// @field Commands::SetTriggeredEventFrameRangeCommand +0x1c uint32_t field_0x1c
// @field Commands::SetTriggeredEventFrameRangeCommand +0x28 uint32_t field_0x28
// @field Commands::SetTriggeredEventFrameRangeCommand +0x2c void* field_0x2c
// @field Commands::SetTriggeredEventFrameRangeCommand +0x30 void* field_0x30
// @field Commands::SetTriggeredEventFrameRangeCommand +0x34 uint32_t field_0x34
// @field Commands::SetTriggeredEventFrameRangeCommand +0x3c void* field_0x3c
// @field Commands::SetTriggeredEventFrameRangeCommand +0x40 void* field_0x40
// @field Commands::SetTriggeredEventFrameRangeCommand +0x44 uint32_t field_0x44
// @field Commands::SetTriggeredEventFrameRangeCommand +0x4c void* field_0x4c
void __fastcall sub_0048F430(void* self) {
    char* s = (char*)self;

    // Vector A: head at +0x2c, first +0x30, last +0x34
    void* ra = s + 0x2c;
    uint32_t firstA = *(uint32_t*)(s + 0x30);
    uint32_t lastA = *(uint32_t*)(s + 0x34);
    if (firstA > lastA) mem_00925134();
    firstA = *(uint32_t*)(s + 0x30);
    if (firstA > *(uint32_t*)(s + 0x34)) mem_00925134();
    firstA = *(uint32_t*)(s + 0x30);
    lastA = *(uint32_t*)(s + 0x34);
    uint32_t outA[2] = {0, 0};
    ext_0048EF20(ra, outA, ra, (void*)(uintptr_t)firstA, ra, (void*)(uintptr_t)lastA);

    // Vector B: head at +0x3c, first +0x40, last +0x44
    void* rb = s + 0x3c;
    uint32_t lastB = *(uint32_t*)(s + 0x44);
    if (*(uint32_t*)(s + 0x40) > lastB) mem_00925134();
    uint32_t firstB = *(uint32_t*)(s + 0x40);
    if (firstB > *(uint32_t*)(s + 0x44)) mem_00925134();
    firstB = *(uint32_t*)(s + 0x40);
    uint32_t outB = 0;
    ext_0048EF80(rb, &outB, rb, (void*)(uintptr_t)firstB, rb, (void*)(uintptr_t)lastB);

    void* owner4c = *(void**)(s + 0x4c);
    ext_0047D870(owner4c, ra);
    owner4c = *(void**)(s + 0x4c);
    ext_0047D970(owner4c, rb);

    // Virtual call slot +0x124 on target with pointer to {field_0x14, field_0x1c}
    void* target = *(void**)(s + 0x10);
    uint32_t pair[2] = { *(uint32_t*)(s + 0x14), *(uint32_t*)(s + 0x1c) };
    void** vt = *(void***)target;
    void* fn124 = *(void**)((char*)vt + 0x124);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(fn124)(target, pair);

    // Virtual call slot +0x120 on target with field_0x28
    target = *(void**)(s + 0x10);
    vt = *(void***)target;
    void* fn120 = *(void**)((char*)vt + 0x120);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(fn120)(target, *(uint32_t*)(s + 0x28));
}
} // namespace lift_0048F430

// [0x0048E9D0] Commands::SetTriggeredEventFrameRangeCommand::vfunc_3 (203 bytes)
namespace lift_0048E9D0 {
extern uint8_t* ext_00435D00(void* os, const char* str);

extern int mem_00924E4C; // basic_ostringstream<char>::basic_ostringstream(openmode, int) (thiscall)
extern int mem_00924E5C; // basic_ostream<char>::operator<<(int) (thiscall)
extern int mem_00924E54; // basic_ostringstream<char>::str() const (thiscall, hidden sret)
extern int mem_00924E58; // basic_ostringstream<char>::~basic_ostringstream() (thiscall)

// @name Commands::SetTriggeredEventFrameRangeCommand::vfunc_3
// @class Commands::SetTriggeredEventFrameRangeCommand
// @summary Formats a description string of the triggered event frame range command into dst using an ostringstream.
// @field Commands::SetTriggeredEventFrameRangeCommand +0x14 uint32_t field_0x14
// @field Commands::SetTriggeredEventFrameRangeCommand +0x1c uint32_t field_0x1c
void* __thiscall fn_0048E9D0(void* self, void* dst) {
    using OstreamCtor = void(__thiscall*)(void* stream, int mode, int mostDerived);
    using ShiftIntFn  = void*(__thiscall*)(void* os, int value);
    using StrFn       = void(__thiscall*)(void* stream, void* sret);
    using DtorFn      = void(__thiscall*)(void* stream);

    alignas(8) unsigned char oss[0x88];

    reinterpret_cast<OstreamCtor>(static_cast<uintptr_t>(mem_00924E4C))(oss, 2 /* ios::out */, 1);

    int val1 = static_cast<int>(lift_field<uint32_t>(self, 0x14));
    int val2 = static_cast<int>(lift_field<uint32_t>(self, 0x1C));

    void* os = ext_00435D00(oss, reinterpret_cast<const char*>(0x0093E6DC));
    os = reinterpret_cast<ShiftIntFn>(static_cast<uintptr_t>(mem_00924E5C))(os, val1);
    os = ext_00435D00(os, reinterpret_cast<const char*>(0x0093E6F8));
    os = reinterpret_cast<ShiftIntFn>(static_cast<uintptr_t>(mem_00924E5C))(os, val2);
    ext_00435D00(os, reinterpret_cast<const char*>(0x0093BF0C));

    reinterpret_cast<StrFn>(static_cast<uintptr_t>(mem_00924E54))(oss, dst);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924E58))(oss);
    return dst;
}
} // namespace lift_0048E9D0
