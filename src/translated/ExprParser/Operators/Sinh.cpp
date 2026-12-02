// Translated C++20 unit: src/translated/ExprParser/Operators/Sinh.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_Operators_Sinh.h"
#include <cmath>

// [0x006A1BD0] ExprParser::Operators::Sinh::vfunc_3 (56 bytes)
// @name ExprParser::Operators::Sinh::vfunc_3
// @class ExprParser::Operators::Sinh
// @summary Evaluates the operand via its vfunc_1, applies sinh (float-rounded), and passes the result to the operand's vfunc_7.
// @field ExprParser::Operators::Sinh +0x04 void* operand
void fn_006A1BD0(void* self) {
    void* operand = lift_field<void*>(self, lifted_layout::ExprParser_Operators_Sinh_Fields::kOffset_operand);
    void** vtbl = *reinterpret_cast<void***>(operand);

    using EvalFn = float (*)(void* thisp, void* ctx);
    using ApplyFn = void (*)(void* thisp, void* ctx, float value);

    float v = reinterpret_cast<EvalFn>(vtbl[1])(operand, self);
    float r = static_cast<float>(std::sinh(static_cast<double>(v)));
    reinterpret_cast<ApplyFn>(vtbl[7])(operand, self, r);
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006A1BD0(void* p0) { ::fn_006A1BD0(p0); }
