// Translated C++20 unit: src/translated/Commands/DestroyTriggeredEventCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_DestroyTriggeredEventCommand.h"
#include <sstream>
#include <string>

namespace lift_0048E370 {
// Known callee 0x00479550: Unknown::removeChild_00479550 (Finds a child pointer in the vector at this+0x30, notifies it and related owners, then erases it.)
// Signature per metadata: void sub_00479550(void* self, void* child)

// @name Commands::DestroyTriggeredEventCommand::vfunc_1
// @class Commands::DestroyTriggeredEventCommand
// @summary Releases the current cached object at +0x14 (if it changed), then removes the +0x10 child from the owner at +0x18.
// @field Commands::DestroyTriggeredEventCommand +0x10 void* field_0x10
// @field Commands::DestroyTriggeredEventCommand +0x14 void* field_0x14
// @field Commands::DestroyTriggeredEventCommand +0x18 void* field_0x18
void fn_0048E370(void* self) {
    // Nothing to do without an owner.
    if (lift_field<void*>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x18) == nullptr) {
        return;
    }

    // Call vtable slot at byte offset 0x15c on the +0x10 object (no args).
    void* obj = lift_field<void*>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x10);
    void** vt = *reinterpret_cast<void***>(obj);
    auto slot = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 0x15c);
    slot(obj);

    // If the +0x10 object differs from the cached +0x14 object, release the old one
    // through its deleting destructor (vtable slot 0, flag 1).
    void* cur = lift_field<void*>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x10);
    void* old = lift_field<void*>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x14);
    if (cur != old && old != nullptr) {
        void** oldVt = *reinterpret_cast<void***>(old);
        auto dtor = reinterpret_cast<void (*)(void*, int)>(oldVt[0]);
        dtor(old, 1);
    }

    // Cache the +0x10 object, then remove it from the owner at +0x18.
    lift_field<void*>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x14) = cur;
    void* child = lift_field<void*>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x10);
    void* owner = lift_field<void*>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x18);
    ext_00479550(owner, child);
}
} // namespace lift_0048E370

// [0x0048E7B0] Commands::DestroyTriggeredEventCommand::vfunc_3 (169 bytes)
namespace lift_0048E7B0 {
// MSVCP80 import slots used by the original (ostringstream ctor/<</str()/dtor, and ostream::operator<<(int)).
// Replaced here by std::ostringstream; the slot addresses are kept as references for differential mapping.
extern int mem_00924E4C;
extern int mem_00924E54;
extern int mem_00924E58;
extern int mem_00924E5C;

// @name Commands::DestroyTriggeredEventCommand::vfunc_3
// @class Commands::DestroyTriggeredEventCommand
// @summary Builds a string via an ostringstream by writing a literal with ext_00435D00 and streaming an int32_t from field_0x10+0x15c, returning it via sret.
// @field Commands::DestroyTriggeredEventCommand +0x10 void* field_0x10
void* __thiscall fn_0048E7B0(void* self, void* out) {
    (void)&mem_00924E4C; // ostringstream ctor slot
    std::ostringstream ss;
    (void)&mem_00924E54; // str() slot
    (void)&mem_00924E58; // dtor slot
    (void)&mem_00924E5C; // ostream::operator<<(int) slot

    void* obj = lift_field<void*>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x10);
    int32_t value = lift_field<int32_t>(obj, 0x15c);

    // Text literal at VA 0x0093E68C (.rdata); referenced by address as in the original push.
    const char* text = "Delete Event At Frame ";
    ext_00435D00(&ss, text);
    ss << value;

    // sret: construct the returned std::string in place in the caller's buffer.
    new (out) std::string(ss.str());
    return out;
}
} // namespace lift_0048E7B0

// [0x0048E3B0]
namespace lift_0048E3B0 {

// @name Commands::DestroyTriggeredEventCommand::vfunc_2
// @class Commands::DestroyTriggeredEventCommand
// @summary Releases field_0x14 via ext_0047D7C0 on field_0x18 if field_0x18 is non-null
// @field Commands::DestroyTriggeredEventCommand +0x14 void* field_0x14
// @field Commands::DestroyTriggeredEventCommand +0x18 void* field_0x18
void __thiscall fn_0048E3B0(void* self) {
    uint32_t target = lift_field<uint32_t>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x18);
    if (target != 0) {
        uint32_t arg = lift_field<uint32_t>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x14);
        lift_field<uint32_t>(self, lifted_layout::Commands_DestroyTriggeredEventCommand_Fields::kOffset_field_0x14) = 0;
        ext_0047D7C0(reinterpret_cast<void*>(static_cast<uintptr_t>(target)), reinterpret_cast<void*>(static_cast<uintptr_t>(arg)));
    }
}
} // namespace lift_0048E3B0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0048E370(void* p0) { lift_0048E370::fn_0048E370(p0); }
void* ext_0048E7B0(void* p0, void* p1) { return lift_0048E7B0::fn_0048E7B0(p0, p1); }
void ext_0048E3B0(void* p0) { lift_0048E3B0::fn_0048E3B0(p0); }
