// Translated C++20 unit: src/translated/leaf/tiny_870000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>
#include <cstring>

namespace lift_00870E30 {
extern int mem_0099F140;

// @name AdvXMLParser::Parser::initVtable
// @summary Stores address of mem_0099F140 into field at offset +0x0.
extern void __fastcall fn_00870E30(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0099F140;
}
} // namespace lift_00870E30

// [0x00872730] sub_00872730 (11 bytes)
namespace lift_00872730 {
extern DWORD mem_00AC5B50[];

// @name vfunc_0_off_C
// @summary Auto-lifted identical-shape clone of 0x00587D40 (NMData::GraphicData::vfunc_0_off_C).
DWORD NMData_GraphicData_vfunc_0_off_C(const void* self) {
    const DWORD index = lift_field<DWORD>(self, 0x4);
    return mem_00AC5B50[index];
}

void fn_00872730(void* self) {
    (void)NMData_GraphicData_vfunc_0_off_C(self);
}
} // namespace lift_00872730

// [0x00871860] sub_00871860 (15 bytes)
namespace lift_00871860 {
// @name Unknown_CallVtableSlot0_IfNonNull
// @summary If the pointer stored at *self is non-null, invoke its vtable slot 0 as a thiscall with argument 1.
// @field Unknown +0x00 void* field_0x00


// Thiscall method taking (this, int) and returning nothing (result discarded by caller).
// On 32-bit MSVC, __thiscall places `this` in ECX and the argument on the stack.
typedef void(__thiscall* VSlot0Fn)(void* self, DWORD a);

struct Unknown {
    void* field_0x00;
};

void Unknown_CallVtableSlot0_IfNonNull(void* self) {
    Unknown* holder = static_cast<Unknown*>(self);
    void* obj = holder->field_0x00;
    if (obj == nullptr) {
        return;
    }
    void** vtable = *reinterpret_cast<void***>(obj);
    VSlot0Fn fn = reinterpret_cast<VSlot0Fn>(vtable[0]);
    fn(obj, 1u);
}


// Matches the original entry point signature used by the lift tooling.
void fn_00871860(void* self) {
    lift_00871860::Unknown_CallVtableSlot0_IfNonNull(self);
}
} // namespace lift_00871860

// [0x008703B0] sub_008703B0 (20 bytes)
namespace lift_008703B0 {
extern int mem_0094F63C; // "`sa"

// @name NMData::VariableDataOwner::ctorResetFields_008703B0
// @class NMData::VariableDataOwner
// @summary Stores a vtable-style pointer at +0x00, zeroes the three dwords at +0x08..+0x10, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void* fn_008703B0(void* self) {
    // Original: mov eax,ecx; xor ecx,ecx; mov [eax],0x94F63C; mov [eax+8/0C/10],ecx; ret
    // The stored value is the 32-bit address of mem_0094F63C (kept as a constant here).
    lift_field<uint32_t>(self, 0x00) = 0x0094F63Cu;
    lift_field<uint32_t>(self, 0x08) = 0u;
    lift_field<uint32_t>(self, 0x0C) = 0u;
    lift_field<uint32_t>(self, 0x10) = 0u;
    return self;
}
} // namespace lift_008703B0

// [0x00870E10]
namespace lift_00870E10 {
// @name AdvXMLParser::Parser::initVtable
// @class AdvXMLParser::Parser
// @summary Constructor initializing vtable pointer and member fields
// @field sub_00870E10 +0x00 uint32_t vftable
// @field sub_00870E10 +0x04 uint32_t field_0x04
// @field sub_00870E10 +0x10 uint32_t field_0x10
// @field sub_00870E10 +0x14 uint32_t field_0x14
// @field sub_00870E10 +0x18 uint32_t field_0x18


extern uint32_t mem_0099F140;

void* __thiscall sub_00870E10(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(p + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0099F140));
    *reinterpret_cast<uint32_t*>(p + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x10) = 1;
    *reinterpret_cast<uint32_t*>(p + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x18) = 0;
    return self;
}
} // namespace lift_00870E10

// [0x008703A0] sub_008703A0 (14 bytes)
namespace lift_008703A0 {
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern int mem_0094F63C; // "`sa"

// @name OwnedPointerRange::clearAndFreeCheckedThunk
// @class OwnedPointerRange
// @summary Stores the rdata tag "`sa" at the object's first slot, advances self by 4, and tail-calls clearAndFreeChecked.
// @field OwnedPointerRange +0x00 uint32_t field_0x00
void fn_008703A0(void* self) {
    auto* w = reinterpret_cast<uint32_t*>(self);
    *w = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0094F63C));
    ext_006246B0(static_cast<char*>(self) + 4);
}
} // namespace lift_008703A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00870E30(void* p0) { lift_00870E30::fn_00870E30(p0); }
void ext_00872730(void* p0) { lift_00872730::fn_00872730(p0); }
void ext_00871860(void* p0) { lift_00871860::fn_00871860(p0); }
void* ext_008703B0(void* p0) { return lift_008703B0::fn_008703B0(p0); }
void ext_008703A0(void* p0) { lift_008703A0::fn_008703A0(p0); }
