#pragma once

// Recovered class layout header (include/translated/)
// Class: ResourceRegistry

#include "lift_compat.h"

// Recovered field layout for ResourceRegistry:
namespace lifted_layout {
struct ResourceRegistry_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // MsvcStdString (evidence: 0x006667E0, 0x006669B0)
    static constexpr ptrdiff_t kOffset_sub_00667390 = 0x4; // uint8_t field_0x04 (address of the embedded tree passed as `this` to (evidence: 0x00667AB0)
    static constexpr ptrdiff_t kOffset_trees = 0xC; // uint8_t[16] (evidence: 0x006695C0)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // MsvcStdString (evidence: 0x006667E0, 0x006669B0)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // MsvcStdString (evidence: 0x006667E0, 0x006669B0)
    static constexpr ptrdiff_t kOffset_base_path = 0x48; // uint8_t[28] (evidence: 0x006695C0)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // MsvcStdString (evidence: 0x006667E0, 0x006669B0)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // uint8_t (evidence: 0x006667E0, 0x006669B0)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // MsvcStdString (evidence: 0x006667E0, 0x006669B0)
    static constexpr ptrdiff_t kOffset_resolve_paths = 0x80; // uint8_t (evidence: 0x006695C0)
    static constexpr ptrdiff_t kOffset_field_0x90 = 0x90; // uint8_t (evidence: 0x006669B0)
    static constexpr ptrdiff_t kOffset_field_0x94 = 0x94; // uint32_t (evidence: 0x006667E0, 0x006669B0)
};
} // namespace lifted_layout
