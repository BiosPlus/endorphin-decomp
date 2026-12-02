#pragma once

// Recovered class layout header (include/translated/)
// Class: PropertyDescriptor

#include "lift_compat.h"

// Recovered field layout for PropertyDescriptor:
namespace lifted_layout {
struct PropertyDescriptor_Fields {
    static constexpr ptrdiff_t kOffset_kind = 0x48; // uint32_t (evidence: 0x00675DD0)
    static constexpr ptrdiff_t kOffset_has_precision = 0xF9; // uint8_t (evidence: 0x00675DD0)
    static constexpr ptrdiff_t kOffset_has_min = 0xFA; // uint8_t (evidence: 0x00675DD0)
    static constexpr ptrdiff_t kOffset_has_max = 0xFB; // uint8_t (evidence: 0x00675DD0)
    static constexpr ptrdiff_t kOffset_precision = 0x104; // int32_t (evidence: 0x00675DD0)
    static constexpr ptrdiff_t kOffset_min_value = 0x108; // double (evidence: 0x00675DD0)
    static constexpr ptrdiff_t kOffset_max_value = 0x110; // double (evidence: 0x00675DD0)
};
} // namespace lifted_layout
