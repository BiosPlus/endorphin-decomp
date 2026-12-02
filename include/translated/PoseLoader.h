#pragma once

// Recovered class layout header (include/translated/)
// Class: PoseLoader
// RTTI Bases: PropertySource (+0x0), SymbolSource (+0x0), LoadableFromXML (+0x4), LoadableFromXMLBase (+0x4)
// RTTI VTable: 0x0095272C (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for PoseLoader:
namespace lifted_layout {
struct PoseLoader_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x00521360)
    static constexpr ptrdiff_t kOffset_vtable2 = 0x4; // void* (evidence: 0x00521360)
    //   alt +0x4: std::string field_0x04 (evidence: 0x00521470)
    static constexpr ptrdiff_t kOffset_name = 0x8; // std::string (evidence: 0x00521360, 0x00521C00)
    //   alt +0x8: void* tree_0x08 (evidence: 0x00521B70)
    static constexpr ptrdiff_t kOffset_tree_0x18 = 0x18; // void* (evidence: 0x00521B70)
    static constexpr ptrdiff_t kOffset_data_0x24 = 0x24; // uint8_t[0x40] (evidence: 0x00521B70, 0x00521C00)
    //   alt +0x24: void* sub_0x24 (evidence: 0x00521360)
    static constexpr ptrdiff_t kOffset_str_0x64 = 0x64; // std::string (evidence: 0x00521B70)
    static constexpr ptrdiff_t kOffset_field_0x80 = 0x80; // uint32_t (evidence: 0x00521B70)
};
} // namespace lifted_layout
