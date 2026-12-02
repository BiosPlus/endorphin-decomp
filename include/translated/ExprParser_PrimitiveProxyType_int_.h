#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::PrimitiveProxyType<int>
// RTTI Bases: ExprParser::PrimitiveROProxyType<int, 1> (+0x0), ExprParser::ValuePtrType (+0x0)
// RTTI VTable: 0x0093FF4C (52 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ExprParser::PrimitiveProxyType<int>:
namespace lifted_layout {
struct ExprParser_PrimitiveProxyType_int__Fields {
    static constexpr ptrdiff_t kOffset_value_ptr = 0x0; // const int32_t* (evidence: 0x0049AF20, 0x0049AF30, 0x0049C010, 0x0049C050, ... (9 total))
    //   alt +0x0: const int32_t* value_ptr (not accessed by this function; listed for context only) (evidence: 0x0049C0F0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x0049DA30, 0x0049DBE0)
};
} // namespace lifted_layout
