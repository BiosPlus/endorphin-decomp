// Translated C++20 unit: src/translated/AdvXMLParser/InvalidRefException.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "AdvXMLParser_InvalidRefException.h"

// [0x0063EAD0]
namespace lift_0063EAD0 {
// @name AdvXMLParser::InvalidRefException::vfunc_0
// @class AdvXMLParser::InvalidRefException
// @summary Scalar deleting destructor for AdvXMLParser::InvalidRefException.
// @field AdvXMLParser::InvalidRefException +0x4 std::string member


extern uint32_t mem_00924FF4;

extern void* __thiscall fn_0063EAD0(void* self, uint32_t flags) {
    reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(reinterpret_cast<char*>(self) + 4);
    ext_0063E970(self);
    if (flags & 1) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(self);
    }
    return self;
}
} // namespace lift_0063EAD0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_0063EAD0(void* p0, uint32_t p1) { return lift_0063EAD0::fn_0063EAD0(p0, p1); }
