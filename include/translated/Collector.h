#pragma once

// Recovered class layout header (include/translated/)
// Class: Collector

#include "lift_compat.h"

// Recovered field layout for Collector:
namespace lifted_layout {
struct Collector_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00486300, 0x00486430)
    //   alt +0x0: DWORD vtable_ptr (evidence: 0x00482990)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // void* (evidence: 0x00484A70, 0x00484CA0, 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x00484970, 0x00484A70, 0x00484C00, 0x00484CA0, 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_collectedNodes = 0x18; // uint8_t[12] (evidence: 0x00483450, 0x00484970, 0x00484C00)
    //   alt +0x18: std::vector<uint32_t> collected (evidence: 0x00483490, 0x00483550)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // uint8_t** (evidence: 0x00484A70, 0x00484CA0, 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint8_t** (evidence: 0x00484A70, 0x00484CA0, 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x00482990, 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint8_t (evidence: 0x00484A70, 0x00484CA0, 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // uint8_t (evidence: 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x5c = 0x5C; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // void* (evidence: 0x00486400, 0x00486430, 0x00486680)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x6c = 0x6C; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // uint8_t (evidence: 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x7c = 0x7C; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x80 = 0x80; // void* (evidence: 0x00486400, 0x00486430, 0x00486680)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x88 = 0x88; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x8c = 0x8C; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x90 = 0x90; // uint8_t (evidence: 0x00486300, 0x00486430)
    static constexpr ptrdiff_t kOffset_field_0x94 = 0x94; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x98 = 0x98; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0x9c = 0x9C; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0xA0 = 0xA0; // void* (evidence: 0x00486300, 0x00486400, 0x00486430, 0x00486680)
    static constexpr ptrdiff_t kOffset_field_0xa4 = 0xA4; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0xa8 = 0xA8; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0xac = 0xAC; // uint32_t (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0xb0 = 0xB0; // float (evidence: 0x00486300)
    static constexpr ptrdiff_t kOffset_field_0xB4 = 0xB4; // float (evidence: 0x00486300, 0x00486400)
};
} // namespace lifted_layout
