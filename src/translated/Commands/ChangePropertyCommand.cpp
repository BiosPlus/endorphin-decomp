// Translated C++20 unit: src/translated/Commands/ChangePropertyCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_ChangePropertyCommand.h"
#include <sstream>
#include <string>

namespace lift_006A0460 {
// @name Commands::ChangePropertyCommand::vfunc_1
// @class Commands::ChangePropertyCommand
// @summary Executes the change property command by invoking vtable+0xA4 on the target object with pointers to field_0x10 and field_0x20.
// @field Commands::ChangePropertyCommand +0x10 uint32_t field_0x10
// @field Commands::ChangePropertyCommand +0x14 void* field_0x14
// @field Commands::ChangePropertyCommand +0x20 uint32_t field_0x20


void __thiscall fn_006A0460(void* this_ptr) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);
    void* target = lift_field<void*>(self, lifted_layout::Commands_ChangePropertyCommand_Fields::kOffset_field_0x14);
    void** vtable = *reinterpret_cast<void***>(target);
    using VFuncA4 = void(__thiscall*)(void*, void*, void*);
    auto vfunc = reinterpret_cast<VFuncA4>(vtable[0xA4 / sizeof(void*)]);
    vfunc(target, self + 0x10, self + 0x20);
}
} // namespace lift_006A0460

// [0x006A04E0]
namespace lift_006A04E0 {
// @name Commands::ChangePropertyCommand::vfunc_2
// @class Commands::ChangePropertyCommand
// @summary Applies or reverts a property change by invoking vfunc +0xA4 on field_0x14 with pointers to field_0x10 and field_0x18.
// @field Commands::ChangePropertyCommand +0x10 uint32_t field_0x10
// @field Commands::ChangePropertyCommand +0x14 void* field_0x14
// @field Commands::ChangePropertyCommand +0x18 uint8_t field_0x18
void __thiscall fn_006A04E0(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* obj = lift_field<void*>(base, lifted_layout::Commands_ChangePropertyCommand_Fields::kOffset_field_0x14);
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void(__thiscall*)(void*, void*, void*);
    Fn fn = reinterpret_cast<Fn>(vtable[0xA4 / sizeof(void*)]);
    fn(obj, base + 0x10, base + 0x18);
}
} // namespace lift_006A04E0

// [0x006A0560] Commands::ChangePropertyCommand::vfunc_3 (267 bytes)
namespace lift_006A0560 {

extern int mem_00924E4C;
extern int mem_00924E94;
extern int mem_00924FF4;
extern int mem_00924E54;
extern int mem_00924E58;

// @name Commands::ChangePropertyCommand::vfunc_3
// @class Commands::ChangePropertyCommand
// @summary Formats a description string for ChangePropertyCommand using its subobjects at +0x18 and +0x20.
// @field Commands::ChangePropertyCommand +0x18 uint8_t field_0x18
// @field Commands::ChangePropertyCommand +0x20 uint32_t field_0x20
void* fn_006A0560(void* self, void* out) {
    (void)&mem_00924E4C;
    (void)&mem_00924E94;
    (void)&mem_00924FF4;
    (void)&mem_00924E54;
    (void)&mem_00924E58;

    auto* base = static_cast<uint8_t*>(self);

    std::string temp1;
    std::string temp2;
    uint32_t arg1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&temp1));
    uint32_t arg2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&temp2));

    ext_0041CEB0(base + 0x20, arg1);
    ext_0041CEB0(base + 0x18, arg2);

    std::ostringstream ss;
    int s1 = static_cast<int>(reinterpret_cast<uintptr_t>(ext_00435D00(reinterpret_cast<void*>(static_cast<uintptr_t>(0x0098FCC8)), static_cast<const char*>(nullptr))));
    int s2 = static_cast<int>(reinterpret_cast<uintptr_t>(ext_00435D00(reinterpret_cast<void*>(static_cast<uintptr_t>(0x009441A4)), static_cast<const char*>(nullptr))));
    ss << s1 << temp2 << s2 << temp1;

    auto* dst = static_cast<std::string*>(out);
    *dst = ss.str();
    return out;
}
} // namespace lift_006A0560

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006A0460(void* p0) { lift_006A0460::fn_006A0460(p0); }
void ext_006A04E0(void* p0) { lift_006A04E0::fn_006A04E0(p0); }
void* ext_006A0560(void* p0, void* p1) { return lift_006A0560::fn_006A0560(p0, p1); }
