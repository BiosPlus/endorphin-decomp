// Translated C++20 unit: src/translated/ExprParser/Operators/Tanh.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_Operators_Tanh.h"
#include <cmath>

// Known callee 0x006A73DE: thunk_MSVCR80__CItanh (IAT jump thunk forwarding to MSVCR80!_CItanh.)
// The lift uses std::tanh directly, so this extern is kept only for reference.

// [0x006A1C90] ExprParser::Operators::Tanh::vfunc_3 (56 bytes)
// @name ExprParser::Operators::Tanh::vfunc_3
// @class ExprParser::Operators::Tanh
// @summary Evaluates the operand via its vfunc_1, applies tanh (float-rounded), and passes the result to the operand's vfunc_7.
// @field ExprParser::Operators::Tanh +0x04 void* operand
void fn_006A1C90(void* self) {
    void* operand = lift_field<void*>(self, lifted_layout::ExprParser_Operators_Tanh_Fields::kOffset_operand);
    void** vtbl = *reinterpret_cast<void***>(operand);

    using EvalFn = float (*)(void* thisp, void* ctx);
    using ApplyFn = void (*)(void* thisp, void* ctx, float value);

    float v = reinterpret_cast<EvalFn>(vtbl[1])(operand, self);
    float r = static_cast<float>(std::tanh(static_cast<double>(v)));
    reinterpret_cast<ApplyFn>(vtbl[7])(operand, self, r);
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006A1C90(void* p0) { ::fn_006A1C90(p0); }
