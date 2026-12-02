#pragma once

// Recovered class layout header (include/translated/)
// Class: AssetExporter

#include "lift_compat.h"

// Recovered field layout for AssetExporter:
namespace lifted_layout {
struct AssetExporter_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x007831E0)
    static constexpr ptrdiff_t kOffset_handlerManager = 0x4; // void* (evidence: 0x0075AFE0, 0x0077D4D0, 0x007831E0)
    //   alt +0x4: uint32_t wrapper (evidence: 0x00783410, 0x007835B0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint8_t (evidence: 0x007831E0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // <embedded object> (evidence: 0x0071C300, 0x0072BF70, 0x0072CB00)
    static constexpr ptrdiff_t kOffset_isOpen = 0x15; // uint8_t (evidence: 0x007285D0)
    static constexpr ptrdiff_t kOffset_field_0x18_0x4C = 0x18; // uint8_t (evidence: 0x00726550, 0x0072C060)
    //   alt +0x18: subobject field_0x18 (evidence: 0x0072BF70)
    static constexpr ptrdiff_t kOffset_count = 0x4C; // int32_t (evidence: 0x006E91E0)
    static constexpr ptrdiff_t kOffset_table = 0x5C; // DWORD (evidence: 0x006E91E0)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // uint8_t (evidence: 0x0072BF70)
    static constexpr ptrdiff_t kOffset_archiveWriter = 0xAC; // void* (evidence: 0x0075A890, 0x0075AFE0, 0x0077D240, 0x0077D4D0)
    static constexpr ptrdiff_t kOffset_field_0xB4 = 0xB4; // void* (evidence: 0x0077D240)
    static constexpr ptrdiff_t kOffset_field_0x148_0x4C = 0x148; // uint8_t (evidence: 0x00726550)
    static constexpr ptrdiff_t kOffset_field_0x238 = 0x238; // StringMap (evidence: 0x007285D0)
};
} // namespace lifted_layout
