// Translated C++20 unit: src/translated/classes/Space.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Space.h"

// [0x0065BC70] Space::vfunc_1 (210 bytes)
namespace lift_0065BC70 {
// Known callee 0x0063EFE0: sub_0063EFE0 (thiscall: self in ecx, one stack arg; searches item vector at +0x3c by std::string at +0x04, returns item or sentinel)
// Known callee 0x0053F5F0: parseIntFromStringProp (cdecl; caller passes out ptr and a second stack arg)
// Known callee 0x0046C0A0: parseFloatFromString (cdecl; caller passes two stack args)
extern int mem_00A9F7DC;
extern int mem_00A9F7E0;
extern int mem_00A9FA80;

// Sentinel values (addresses in .data) that mean "not found".
static constexpr uint32_t kSentinelA = 0x00B53A34;
static constexpr uint32_t kSentinelB = 0x00B53B30;
static constexpr uint32_t kSentinelC = 0x00B53AB0;
static constexpr uint32_t kSentinelD = 0x00B53A70;
static constexpr uint32_t kSentinelE = 0x00B53AF0;

static inline bool isSentinel(uint32_t v) {
    return v == kSentinelA || v == kSentinelB || v == kSentinelC ||
           v == kSentinelD || v == kSentinelE;
}

// @name Space::vfunc_1
// @class Space
// @summary Looks up a named item, then parses int fields at +0x04/+0x08 and a float at +0x0C from its string properties.
// @field Space +0x04 int32_t field_0x04
// @field Space +0x08 int32_t field_0x08
// @field Space +0x0C float field_0x0C
void fn_0065BC70(void* self, uint32_t name) {
    // Early out if the key is already a sentinel.
    if (isSentinel(name)) {
        return;
    }

    // Stack slot that the original reuses for each lookup result.
    uint32_t item = 0;

    // Lookup 1: result is passed to parseInt for this+0x04.
    item = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(name)), reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9F7DC))));
    (static_cast<void>(&item), ext_0053F5F0(&lift_field<int>(self, lifted_layout::Space_Fields::kOffset_field_0x04)));

    // Lookup 2: result is passed to parseInt for this+0x08.
    item = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(name)), reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9F7E0))));
    (static_cast<void>(&item), ext_0053F5F0(&lift_field<int>(self, lifted_layout::Space_Fields::kOffset_field_0x08)));

    // Lookup 3: result is checked against sentinels, then parsed as float into this+0x0C.
    item = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(name)), reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9FA80))));
    if (isSentinel(item)) {
        return;
    }
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lift_field<float>(self, lifted_layout::Space_Fields::kOffset_field_0x0C))), reinterpret_cast<float*>(&item));
}
} // namespace lift_0065BC70

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0065BC70(void* p0, uint32_t p1) { lift_0065BC70::fn_0065BC70(p0, p1); }
