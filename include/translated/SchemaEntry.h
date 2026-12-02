#pragma once

// Recovered class layout header (include/translated/)
// Class: SchemaEntry

#include "lift_compat.h"

// Recovered field layout for SchemaEntry:
namespace lifted_layout {
struct SchemaEntry_Fields {
    static constexpr ptrdiff_t kOffset_kind = 0x0; // uint8_t (evidence: 0x0080CA20)
    static constexpr ptrdiff_t kOffset_flags = 0x4; // uint32_t (evidence: 0x0080CA20, 0x0080D820)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // uint32_t (evidence: 0x0080D820)
    static constexpr ptrdiff_t kOffset_chainHops = 0x28; // uint8_t (evidence: 0x0080CA20, 0x0080D820)
    static constexpr ptrdiff_t kOffset_elemSize = 0x2C; // uint32_t (evidence: 0x0080CA20)
    static constexpr ptrdiff_t kOffset_dataOffset = 0x30; // uint32_t (evidence: 0x0080CA20, 0x0080D820)
    static constexpr ptrdiff_t kOffset_aux = 0x34; // uint32_t (evidence: 0x0080CA20, 0x0080D820)
    static constexpr ptrdiff_t kOffset_byteCount = 0x38; // uint32_t (evidence: 0x0080CA20, 0x0080D820)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint32_t (evidence: 0x0080D820)
    static constexpr ptrdiff_t kOffset_refIndex = 0x4C; // uint32_t (evidence: 0x0080CA20)
};
} // namespace lifted_layout
