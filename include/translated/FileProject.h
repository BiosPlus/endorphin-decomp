#pragma once

// Recovered class layout header (include/translated/)
// Class: FileProject
// RTTI Bases: LoadableFromXMLStrict (+0x0), ManagedFileDataObject (+0x0), DirtyOrClean<LoadableFromXMLBase> (+0x0), LoadableFromXMLBase (+0x0)
// RTTI VTable: 0x00987A4C (11 virtual methods)

#include "lift_compat.h"

// Recovered field layout for FileProject:
namespace lifted_layout {
struct FileProject_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00666A60, 0x00668DF0)
    //   alt +0x0: uint32_t vftable (evidence: 0x00668E30)
    static constexpr ptrdiff_t kOffset_field_0x8 = 0x8; // uint8_t[0x40] (evidence: 0x00668DF0, 0x00668E30)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x00668DF0)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint8_t[0x1c] (evidence: 0x00666880, 0x00668E30)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // std::string (evidence: 0x00668E30, 0x00669CD0)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // void* (evidence: 0x00666DE0, 0x00666FC0, 0x00668E30)
};
} // namespace lifted_layout
