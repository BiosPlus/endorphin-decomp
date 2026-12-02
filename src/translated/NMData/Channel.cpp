// Translated C++20 unit: src/translated/NMData/Channel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_Channel.h"
#include <string>

// [0x00519EC0] NMData::Channel::vfunc_1 (209 bytes)
namespace lift_00519EC0 {
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
// Known callee 0x00519C00: StringFindInTable3_00519C00 (Compares a std::string against the 3 C-string table entries; returns the matching index (0..2), or 1 if none match.)
extern int mem_00A9F838;
extern int mem_00A9FA6C;
extern int mem_00924FE8;
extern int mem_00924FF4;

// @name NMData::Channel::vfunc_1
// @class NMData::Channel
// @summary Calls vtable slot 3, looks up two names in the owner's item vector, copies the first match's string into this+0x04, and stores the string-table index of the second match at this+0x20 (skipped if the second lookup hits a sentinel).
// @field Channel +0x00 void* vtable
// @field Channel +0x04 std::string name
// @field Channel +0x20 int32_t tableIndex
void fn_00519EC0(void* self, void* owner, uint32_t unusedArg2) {
    // ret 8: the second stack argument is never read by the original code.
    (void)unusedArg2;

    // Virtual call on this through vtable slot 3 (offset +0x0c), no arguments.
    void** vtbl = *static_cast<void***>(self);
    reinterpret_cast<void (*)(void*)>(vtbl[3])(self);

    // Both names come from RDATA/.data pointer values, not from code.
    const char* nameA = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9F838)));
    const char* nameB = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9FA6C)));

    // this->+0x04 = copy of the string of the item matching nameA (result not checked).
    void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(owner, nameA)));
    ext_004275E0(static_cast<uint8_t*>(self) + 0x04, item);

    // Sentinel test on the lookup for nameB; any of these means "not found", so bail out.
    const uintptr_t hit = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(owner, nameB))));
    if (hit == 0x00B53A34u || hit == 0x00B53B30u || hit == 0x00B53AB0u ||
        hit == 0x00B53A70u || hit == 0x00B53AF0u) {
        return;
    }

    // mem_00924FE8/FF4 are the MSVCP std::string ctor/dtor import slots. The portable
    // std::string local below replaces those calls; only take the address (no read).
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;

    // Found: build a temporary std::string from the item and classify it.
    std::string tmp;
    void* item2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(owner, nameB)));
    ext_004275E0(&tmp, item2);
    lift_field<int32_t>(self, lifted_layout::NMData_Channel_Fields::kOffset_m_interpolationType) = ext_00519C00(&tmp);
}
} // namespace lift_00519EC0

// [0x0051A730]
namespace lift_0051A730 {
extern char mem_00952560[]; // "m_channelName"
extern char mem_0095254C[]; // "m_interpolationType"

// @name NMData::Channel::vfunc_17
// @class NMData::Channel
// @summary Compares m_channelName and m_interpolationType against another Channel and throws if mismatched.
// @field NMData::Channel +0x04 uint8_t m_channelName
// @field NMData::Channel +0x20 uint32_t m_interpolationType
void __thiscall fn_0051A730(void* self, const void* other, void* arg2, void* arg3) {
    (void)arg3;
    const void* self_name = reinterpret_cast<const uint8_t*>(self) + 0x04;
    const void* other_name = reinterpret_cast<const uint8_t*>(other) + 0x04;
    (static_cast<void>(mem_00952560), ext_00486CB0(&arg2, self_name, reinterpret_cast<const char*>(other_name)));

    uint32_t self_interp = lift_field<uint32_t>(self, lifted_layout::NMData_Channel_Fields::kOffset_m_interpolationType);
    uint32_t other_interp = lift_field<uint32_t>(other, 0x20);
    (static_cast<void>(mem_0095254C), ext_004769F0(reinterpret_cast<const int32_t*>(&arg2), reinterpret_cast<const int32_t*>(&self_interp), reinterpret_cast<const char*>(&other_interp)));
}
} // namespace lift_0051A730

// [0x00519FA0]
namespace lift_00519FA0 {
extern uint32_t mem_00A9F838;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A430F4[];


// @name NMData::Channel::vfunc_2
// @class NMData::Channel
// @summary Serializes channel name and interpolation type into an output node.
// @field NMData::Channel +0x04 uint8_t m_channelName
// @field NMData::Channel +0x20 uint32_t m_interpolationType
void* __thiscall fn_00519FA0(void* self, void* out) {
    using CStrFn = const char* (__thiscall*)(void*);
    auto c_str = reinterpret_cast<CStrFn>(mem_00924FF0);

    void* child = ext_00640110(out, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F838)));
    const char* name = c_str(static_cast<uint8_t*>(self) + 0x4);
    ext_00427550(&child, name);

    child = ext_00640110(out, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA6C)));
    uint32_t interpType = lift_field<uint32_t>(self, lifted_layout::NMData_Channel_Fields::kOffset_m_interpolationType);
    const char* interpName = reinterpret_cast<const char*>(mem_00A430F4[interpType]);
    ext_00427550(&child, interpName);

    return out;
}
} // namespace lift_00519FA0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00519EC0(void* p0, void* p1, uint32_t p2) { lift_00519EC0::fn_00519EC0(p0, p1, p2); }
void ext_0051A730(void* p0, const void* p1, void* p2, void* p3) { lift_0051A730::fn_0051A730(p0, p1, p2, p3); }
void* ext_00519FA0(void* p0, void* p1) { return lift_00519FA0::fn_00519FA0(p0, p1); }
