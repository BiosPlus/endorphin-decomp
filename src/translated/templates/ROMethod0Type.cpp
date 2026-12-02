// Translated C++20 unit: src/translated/templates/ROMethod0Type.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// Known callee 0x006720C0 (18B): invoked on self with a single zero argument.

// [0x00486F00] ExprParser::ROMethod0Type<NM::Vector3, &public: void __thiscall NM::Vector3::normalize2(void)>::vfunc_0 (30 bytes)
// @name ExprParser::ROMethod0Type::vfunc_0 (NM::Vector3::normalize2)
// @class ExprParser::ROMethod0Type<NM::Vector3, &public: void __thiscall NM::Vector3::normalize2(void)>
// @summary Invoke the normalize2 helper on self with flag 0 and return self. The second argument is unused.
// No object fields are accessed directly.
void* fn_00486F00(void* self, uint32_t unused) {
    (void)unused;
    ext_006720C0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
    return self;
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00486F00(void* p0, uint32_t p1) { return ::fn_00486F00(p0, p1); }
