#pragma once

// Recovered class layout header (include/translated/)
// Class: EncodeCtx

#include "lift_compat.h"

// Recovered field layout for EncodeCtx:
namespace lifted_layout {
struct EncodeCtx_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // uint32_t (evidence: 0x0080D820)
    static constexpr ptrdiff_t kOffset_schema = 0x4; // SchemaTable* (evidence: 0x0080CA20, 0x0080D820)
    static constexpr ptrdiff_t kOffset_entryIndex = 0x8; // uint32_t (evidence: 0x0080CA20, 0x0080D820)
    static constexpr ptrdiff_t kOffset_dataBase = 0x10; // uint32_t (evidence: 0x0080CA20, 0x0080D820)
    static constexpr ptrdiff_t kOffset_cursor = 0x14; // uint32_t (evidence: 0x0080D820)
};
} // namespace lifted_layout
