#pragma once

// Recovered class layout header (include/translated/)
// Class: StreamWrapper

#include "lift_compat.h"

// Recovered field layout for StreamWrapper:
namespace lifted_layout {
struct StreamWrapper_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x0078BA20, 0x0078BEF0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x0078BB40, 0x0078C1D0)
    static constexpr ptrdiff_t kOffset_child08 = 0x8; // void* (evidence: 0x007892F0, 0x00789590, 0x007895C0, 0x007895F0, 0x00789620, 0x00789650, 0x00789670)
    static constexpr ptrdiff_t kOffset_mode = 0xC; // uint32_t (evidence: 0x007892F0, 0x00789590, 0x007898A0, 0x00789920, 0x0078BA20)
    static constexpr ptrdiff_t kOffset_child14 = 0x14; // void* (evidence: 0x007892F0, 0x00789590, 0x007895C0, 0x007895F0, 0x00789620, 0x00789650, 0x00789670)
    static constexpr ptrdiff_t kOffset_crcTable = 0x18; // uint32_t[256] (evidence: 0x00789980, 0x0078BA20, 0x0078BB40, 0x0078C0E0, 0x0078C150)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // uint32_t (evidence: 0x0078BA20, 0x0078BB40, 0x0078BCD0, 0x0078BDE0, 0x0078BEF0)
    static constexpr ptrdiff_t kOffset_currentBlockIndex = 0x20; // int32_t (evidence: 0x0078BA20, 0x0078BB40, 0x0078C030)
    //   alt +0x20: int32_t currentEntryIndex (evidence: 0x0078C080)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // int32_t (evidence: 0x0078BA20, 0x0078BB40, 0x0078BEF0, 0x0078C0E0, 0x0078C150)
    static constexpr ptrdiff_t kOffset_maxBlockIndex = 0x28; // int32_t (evidence: 0x0078BA20, 0x0078BB40, 0x0078C030, 0x0078C0E0, 0x0078C150, 0x0078C1D0)
    static constexpr ptrdiff_t kOffset_blockBuffer = 0x2C; // uint8_t[16] (evidence: 0x0078C030, 0x0078C0E0, 0x0078C150)
    //   alt +0x2C: uint8_t[16] entryBuffer (evidence: 0x0078C080)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // uint8_t[16] (evidence: 0x0078C0E0, 0x0078C150)
    static constexpr ptrdiff_t kOffset_hashCtx = 0x4C; // uint8_t (evidence: 0x0078BA20, 0x0078BFD0, 0x0078C000)
    static constexpr ptrdiff_t kOffset_cipherCtx = 0x74; // uint8_t (evidence: 0x0078BA20, 0x0078BFD0, 0x0078C000)
    static constexpr ptrdiff_t kOffset_keyMaterial_4 = 0xC8; // uint32_t (evidence: 0x0078BA20)
};
} // namespace lifted_layout
