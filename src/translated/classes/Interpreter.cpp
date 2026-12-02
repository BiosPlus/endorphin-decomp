// Translated C++20 unit: src/translated/classes/Interpreter.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Interpreter.h"
#include <new>
#include <string>

// [0x00504940] Interpreter::vfunc_25 (35 bytes)
namespace lift_00504940 {
// Import slot holding the target of `call dword ptr [0x924fe4]`
// (MSVCP80 basic_string<char>(const char*) constructor). Replaced below by a
// placement-new of std::string; kept for traceability against the original asm.
extern uint32_t mem_00924FE4;
// Data slot holding a C string pointer (0x00987140) passed to the constructor.
extern uint32_t mem_00A9EE78;

// @name Interpreter::vfunc_25
// @class Interpreter
// @summary Constructs a std::string in the caller-provided return slot from the C string pointed to by mem_00A9EE78 and returns that slot.
// (No +0xNN offsets of Interpreter are accessed; the function never reads `this`.)
std::string* fn_00504940(std::string* out, uint32_t /*unused*/, uint32_t /*unused*/) {
    // Original asm: `call [0x924fe4]` (string ctor import). Its address is taken
    // only to keep the reference visible; the portable std::string ctor below replaces the call.
    (void)&mem_00924FE4;
    const char* text = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EE78));
    ::new (static_cast<void*>(out)) std::string(text);
    return out;
}
} // namespace lift_00504940

// [0x00505900]
namespace lift_00505900 {
extern uint32_t mem_00A9EDC4;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00AEBB88;
extern uint32_t mem_00AEBB84;


// @name Interpreter::vfunc_13
// @class Interpreter
// @summary Looks up a property/symbol by name, returning a descriptor pair if matched or an empty descriptor otherwise.
// @field Interpreter +0x20 uint32_t field_0x20
uint32_t __thiscall fn_00505900(uint32_t self, uint32_t out_ptr, uint32_t name_str) {
    using EqFn = uint8_t(__cdecl*)(uint32_t, uint32_t);
    uint8_t eq = reinterpret_cast<EqFn>(mem_00924FC0)(name_str, mem_00A9EDC4);
    if (eq != 0) {
        if ((mem_00AEBB88 & 1u) == 0u) {
            mem_00AEBB88 |= 1u;
            mem_00AEBB84 = ext_005054E0();
        }
        ext_0055DA20(reinterpret_cast<DWORD*>(static_cast<uintptr_t>(out_ptr)), static_cast<DWORD>(mem_00AEBB84), static_cast<DWORD>(self + 0x20u));
        return out_ptr;
    }

    ext_0046F7D0(reinterpret_cast<void*>(static_cast<uintptr_t>(out_ptr)));
    return out_ptr;
}
} // namespace lift_00505900

// [0x00507D10] Interpreter::vfunc_21 (86 bytes)
namespace lift_00507D10 {
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530 (Run the named-entry finder count+1 times on a shared cursor (advancing 4 bytes between hits) and return the 32-bit value at the final cursor; returns mem_00A9B148 when any lookup fails.)
// Known callee 0x00507B50: appendRecordsMatchingNameFromRange_00507B50 (Re-seats vec's record range via ext_005067A0, then walks owner's cursor range and push-backs a 0x68-byte converted copy of each record whose name equals name (every record when name is NULL).)
// Asm args (cdecl, 3 stack args): (result, self+0x20, name).
extern uint32_t mem_00A9EDC4;
extern uint32_t mem_00A9EDB4;

// @name Interpreter::vfunc_21
// @class Interpreter
// @summary Resolves a named entry from the stack argument, canonicalizes five known sentinel IDs to 0xB53B30, then appends matching records from this+0x20.
// @field Interpreter +0x20 uint32_t field_0x20
void fn_00507D10(void* self, uint32_t name) {
    uint32_t r = ext_0063F530(reinterpret_cast<void*>(static_cast<uintptr_t>(name)), mem_00A9EDC4, 0u, 1u);
    switch (r) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            r = 0x00B53B30u;
            break;
        default:
            break;
    }
    ext_00507B50(reinterpret_cast<void*>(static_cast<uintptr_t>(r)), static_cast<uint8_t*>(self) + 0x20, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EDB4)));
}
} // namespace lift_00507D10

// [0x00504B00]
namespace lift_00504B00 {
extern int mem_00925134; // "P{b"

// @name Interpreter::initRandomSamples
// @class Interpreter
// @summary Iterates over 104-byte elements in [this+0x24, this+0x28) and initializes random samples on each with mode.
// @field Interpreter +0x24 uint32_t field_0x24
// @field Interpreter +0x28 uint32_t field_0x28
void __thiscall fn_00504B00(void* self, uint32_t mode) {
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint32_t index = 0;
    uint32_t offset = 0;

    for (;;) {
        uint32_t begin = lift_field<uint32_t>(self, lifted_layout::Interpreter_Fields::kOffset_field_0x24);
        if (begin == 0) {
            break;
        }
        uint32_t count = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, lifted_layout::Interpreter_Fields::kOffset_field_0x28) - begin) / 0x68);
        if (index >= count) {
            break;
        }

        begin = lift_field<uint32_t>(self, lifted_layout::Interpreter_Fields::kOffset_field_0x24);
        count = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, lifted_layout::Interpreter_Fields::kOffset_field_0x28) - begin) / 0x68);
        if (begin == 0 || index >= count) {
            invalid_parameter();
        }

        void* elem = reinterpret_cast<void*>(
            static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::Interpreter_Fields::kOffset_field_0x24) + offset));
        ext_00514E00(elem, mode);

        index += 1;
        offset += 0x68;
    }
}
} // namespace lift_00504B00

// === Linkable C++20 entrypoints (Milestone 2) ===
std::string* ext_00504940(std::string* p0, uint32_t p1, uint32_t p2) { return lift_00504940::fn_00504940(p0, p1, p2); }
uint32_t ext_00505900(uint32_t p0, uint32_t p1, uint32_t p2) { return lift_00505900::fn_00505900(p0, p1, p2); }
void ext_00507D10(void* p0, uint32_t p1) { lift_00507D10::fn_00507D10(p0, p1); }
void ext_00504B00(void* p0, uint32_t p1) { lift_00504B00::fn_00504B00(p0, p1); }
