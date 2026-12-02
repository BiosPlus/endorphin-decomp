// Translated C++20 unit: src/translated/NMData/HingeCalibrationVariables.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_HingeCalibrationVariables.h"
#include <new>
#include <string>

// .rdata string literal at 0x009770F4 (contents not recovered).
extern "C" const char mem_009770F4[]; // "HingeCalibrationVariables"

// [0x006228E0]
namespace lift_006228E0 {
// @name NMData::HingeCalibrationVariables::vfunc_27
// @class NMData::HingeCalibrationVariables
// @summary Allocates and constructs a 16-byte object and initializes it with three float fields via virtual setters.
// @field NMData::HingeCalibrationVariables +0x04 float field_0x04
// @field NMData::HingeCalibrationVariables +0x08 float field_0x08
// @field NMData::HingeCalibrationVariables +0x0C float field_0x0C



void* __thiscall fn_006228E0(uint8_t* self) {
    void* obj = ext_006A5C62(0x10);
    void* esi = obj ? ext_00622750(obj) : nullptr;

    // Virtual setters on the newly constructed 16-byte calibration object (slots 5, 3, 4).
    lift_vcall<void>(esi, 5, lift_field<float>(self, lifted_layout::NMData_HingeCalibrationVariables_Fields::kOffset_field_0x0C)); // vtable slot 5 (+0x14)
    lift_vcall<void>(esi, 3, lift_field<float>(self, lifted_layout::NMData_HingeCalibrationVariables_Fields::kOffset_field_0x04)); // vtable slot 3 (+0x0C)
    lift_vcall<void>(esi, 4, lift_field<float>(self, lifted_layout::NMData_HingeCalibrationVariables_Fields::kOffset_field_0x08)); // vtable slot 4 (+0x10)

    return esi;
}
} // namespace lift_006228E0

// [0x00622940]
namespace lift_00622940 {
// @name NMData::HingeCalibrationVariables::vfunc_29
// @class NMData::HingeCalibrationVariables
// @summary Serializes or compares three float calibration fields via vtable calls and sub_00487A30.
// @field NMData::HingeCalibrationVariables +0x04 float field_0x04
// @field NMData::HingeCalibrationVariables +0x08 float field_0x08
// @field NMData::HingeCalibrationVariables +0x0C float field_0x0C



void __thiscall fn_00622940(void* self, void* serializer, uint32_t arg1, uint32_t arg2) {
    (void)arg1;

    float r0 = lift_vcall<float>(serializer, 0, 0x00977130u); // serializer vtable slot 0 (+0x00)
    ext_00487A30(&arg2, *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(self) + 0x04), r0, static_cast<const char*>(nullptr));

    float r1 = lift_vcall<float>(serializer, 1, 0x00977120u); // serializer vtable slot 1 (+0x04)
    ext_00487A30(&arg2, *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(self) + 0x08), r1, static_cast<const char*>(nullptr));

    float r2 = lift_vcall<float>(serializer, 2, 0x00977110u); // serializer vtable slot 2 (+0x08)
    ext_00487A30(&arg2, *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(self) + 0x0C), r2, static_cast<const char*>(nullptr));
}
} // namespace lift_00622940

// [0x006227B0] NMData::HingeCalibrationVariables::vfunc_28 (34 bytes)
namespace lift_006227B0 {
// String literal whose address (0x009770F4) is pushed as the const char* argument.
extern const char mem_009770F4[]; // "HingeCalibrationVariables"
// Import slot for the std::string constructor (MSVCP80); the portable version below replaces the indirect call.
extern int mem_00924FE4;

// @name NMData::HingeCalibrationVariables::vfunc_28
// @class NMData::HingeCalibrationVariables
// @summary Constructs a std::string at the hidden out-pointer from the literal at 0x009770F4 and returns that pointer; the second stack argument is ignored (stdcall, ret 8).
void fn_006227B0(std::string* out, void* unused) {
    (void)unused;
    (void)&mem_00924FE4; // original calls the MSVCP80 ctor through this IAT slot
    new (out) std::string(mem_009770F4);
}
} // namespace lift_006227B0

// [0x006227E0] NMData::HingeCalibrationVariables::vfunc_25 (247 bytes)
namespace lift_006227E0 {
// Known callee 0x0063F530: sub_0063F530 (197B). Thiscall-style: ecx = obj, three stack args (value, 0, 1).
// Known callee 0x0046C0A0: fn_0046C0A0 (parseFloatFromString). Stack args: (uint32 unused, float* out_val).

extern uint32_t mem_00A9ED5C;
extern uint32_t mem_00A9EF5C;
extern uint32_t mem_00A9EF60;

// @name NMData::HingeCalibrationVariables::vfunc_25
// @class NMData::HingeCalibrationVariables
// @summary Reads three float fields (+0x0C, +0x04, +0x08) via ext_0046C0A0 after mapping each status code from ext_0063F530.
// @field NMData::HingeCalibrationVariables +0x04 float field_0x04
// @field NMData::HingeCalibrationVariables +0x08 float field_0x08
// @field NMData::HingeCalibrationVariables +0x0C float field_0x0C

static constexpr uint32_t kHingeStatusDefault = 0x00B53B30u;

// Maps the value returned by ext_0063F530: any of the five recognised codes
// collapses to kHingeStatusDefault, everything else is passed through unchanged.
static inline uint32_t hinge_map_status(uint32_t v) {
    switch (v) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return kHingeStatusDefault;
        default:
            return v;
    }
}

// Shared tail for each of the three blocks: query one value via ext_0063F530,
// map it, then hand the field address and the mapped slot to ext_0046C0A0.
static inline void hinge_store_block(void* obj, uint32_t mem_value, void* field) {
    uint32_t slot = hinge_map_status(ext_0063F530(obj, mem_value, 0u, 1u));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(field)),
                 reinterpret_cast<float*>(&slot));
}

// obj: value of the first stack argument (used as the `this` for ext_0063F530).
// self: ecx on entry (HingeCalibrationVariables*).
void fn_006227E0(void* self, void* obj) {
    char* base = static_cast<char*>(self);
    hinge_store_block(obj, mem_00A9ED5C, base + 0x0C);
    hinge_store_block(obj, mem_00A9EF5C, base + 0x04);
    hinge_store_block(obj, mem_00A9EF60, base + 0x08);
}
} // namespace lift_006227E0

// [0x00622210] NMData::HingeCalibrationVariables::vfunc_26 (123 bytes)
namespace lift_00622210 {
// Callees: thiscall-style (this passed as first arg; ext_006404E0 takes one stack arg,
// ext_00640390 takes two stack args and cleans them up), ext_00640BC0 is cdecl.

extern uint32_t mem_00A9EE6C;
extern uint32_t mem_00A9ED5C;
extern uint32_t mem_00A9EF5C;
extern uint32_t mem_00A9EF60;

// @name NMData::HingeCalibrationVariables::vfunc_26
// @class NMData::HingeCalibrationVariables
// @summary Feeds the three float fields (+0x04/+0x08/+0x0C) and three global values into sub_00640390/sub_00640BC0 on a helper object returned by sub_006404E0, then returns that helper object.
// @field NMData::HingeCalibrationVariables +0x04 float field_0x04
// @field NMData::HingeCalibrationVariables +0x08 float field_0x08
// @field NMData::HingeCalibrationVariables +0x0C float field_0x0C
uint32_t fn_00622210(void* self, uint32_t arg) {
    uint32_t obj = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006404E0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EE6C)))));

    uint32_t r = ext_00640390(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ED5C)), 0);
    ext_00640BC0(reinterpret_cast<void*>(static_cast<uintptr_t>(r)), lift_field<float>(self, lifted_layout::NMData_HingeCalibrationVariables_Fields::kOffset_field_0x0C));

    r = ext_00640390(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EF5C)), 0);
    ext_00640BC0(reinterpret_cast<void*>(static_cast<uintptr_t>(r)), lift_field<float>(self, lifted_layout::NMData_HingeCalibrationVariables_Fields::kOffset_field_0x04));

    r = ext_00640390(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EF60)), 0);
    ext_00640BC0(reinterpret_cast<void*>(static_cast<uintptr_t>(r)), lift_field<float>(self, lifted_layout::NMData_HingeCalibrationVariables_Fields::kOffset_field_0x08));

    return obj;
}
} // namespace lift_00622210

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_006228E0(uint8_t* p0) { return lift_006228E0::fn_006228E0(p0); }
void ext_00622940(void* p0, void* p1, uint32_t p2, uint32_t p3) { lift_00622940::fn_00622940(p0, p1, p2, p3); }
void ext_006227B0(std::string* p0, void* p1) { lift_006227B0::fn_006227B0(p0, p1); }
void ext_006227E0(void* p0, void* p1) { lift_006227E0::fn_006227E0(p0, p1); }
uint32_t ext_00622210(void* p0, uint32_t p1) { return lift_00622210::fn_00622210(p0, p1); }
