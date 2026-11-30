// Lifted C++ translation unit: lifted/classes/Interpreter.cpp
#include "lift_compat.h"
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

extern uint32_t ext_005054E0();
extern uint32_t __thiscall ext_0055DA20(uint32_t self, uint32_t a, uint32_t b);
extern void ext_0046F7D0(uint32_t out_ptr);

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
        ext_0055DA20(out_ptr, mem_00AEBB84, self + 0x20u);
        return out_ptr;
    }

    ext_0046F7D0(out_ptr);
    return out_ptr;
}
} // namespace lift_00505900
