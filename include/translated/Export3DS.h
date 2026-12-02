#pragma once

// Recovered class layout header (include/translated/)
// Class: Export3DS

#include "lift_compat.h"

// Recovered field layout for Export3DS:
namespace lifted_layout {
struct Export3DS_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void** (evidence: 0x006BAC80, 0x006E85D0, 0x00771B90)
    //   alt +0x0: void* vftable (evidence: 0x00771C10, 0x007ABCA0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x006BAC80, 0x00766B00, 0x007ABCA0)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_list_count = 0x1C; // int32_t (evidence: 0x00771C10, 0x00771E00)
    //   alt +0x1C: uint8_t[20] field_0x1C (evidence: 0x00771B90)
    static constexpr ptrdiff_t kOffset_list_items = 0x2C; // void** (evidence: 0x00771B90, 0x00771C10, 0x00771E00)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // void* (evidence: 0x00771B90)
    static constexpr ptrdiff_t kOffset_field_0xAC = 0xAC; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xAD = 0xAD; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xAE = 0xAE; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xAF = 0xAF; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xB0 = 0xB0; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xB1 = 0xB1; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_hasAmbientColor = 0xB2; // uint8_t (evidence: 0x00766920, 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xB3 = 0xB3; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xB4 = 0xB4; // uint8_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_hasCustomScale = 0xB5; // uint8_t (evidence: 0x00766920, 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xB8 = 0xB8; // void* (evidence: 0x00771AF0)
    static constexpr ptrdiff_t kOffset_sceneHandle = 0xBC; // void* (evidence: 0x00766920, 0x00766B00, 0x00771AF0)
    static constexpr ptrdiff_t kOffset_sceneSettings = 0xC0; // void* (evidence: 0x00766920, 0x00766B00, 0x00771AF0)
    static constexpr ptrdiff_t kOffset_customScale = 0xC8; // double (evidence: 0x00766920, 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0xCC = 0xCC; // uint32_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_exportTarget = 0x138; // void* (evidence: 0x00766920, 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0x13C = 0x13C; // void* (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0x2F0 = 0x2F0; // uint64_t (evidence: 0x00766B00)
    static constexpr ptrdiff_t kOffset_startTime = 0x2F8; // TimeValue (evidence: 0x00766920, 0x00766B00)
    static constexpr ptrdiff_t kOffset_field_0x300 = 0x300; // uint8_t (evidence: 0x00766B00)
};
} // namespace lifted_layout
