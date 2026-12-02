#pragma once

// Recovered class layout header (include/translated/)
// Class: TypeRegistry

#include "lift_compat.h"

// Recovered field layout for TypeRegistry:
namespace lifted_layout {
struct TypeRegistry_Fields {
    static constexpr ptrdiff_t kOffset_useVirtualTypeName = 0x0; // uint8_t (evidence: 0x00678E40)
    static constexpr ptrdiff_t kOffset_searchMap = 0x4; // SearchableMap<NM::Vector4, GetNameFromAttribute<NM::Vector4>> (evidence: 0x00678E10)
    static constexpr ptrdiff_t kOffset_parentTypeTree = 0x18; // void* (evidence: 0x00678E40)
    static constexpr ptrdiff_t kOffset_parentTypeTreeSize = 0x20; // uint32_t (evidence: 0x00678E40)
};
} // namespace lifted_layout
