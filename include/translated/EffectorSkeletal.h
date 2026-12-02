#pragma once

// Recovered class layout header (include/translated/)
// Class: EffectorSkeletal
// RTTI Bases: EffectorBase (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x00971794 (33 virtual methods)

#include "lift_compat.h"

// Recovered field layout for EffectorSkeletal:
namespace lifted_layout {
struct EffectorSkeletal_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // void* (evidence: 0x00630D00)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x005DFBC0, 0x00630810)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // void* (evidence: 0x00630A70, 0x00630B20, 0x00630BD0, 0x00630EA0, 0x00630F60, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // void* (evidence: 0x00630A70, 0x00630B20, 0x00630BD0, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // void* (evidence: 0x00630F60)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // void* (evidence: 0x00630D00, 0x00630D40)
    static constexpr ptrdiff_t kOffset_field_0x90 = 0x90; // void* (evidence: 0x0046CE90, 0x00488E30, 0x004A2930, 0x004B21D0, ... (11 total))
    static constexpr ptrdiff_t kOffset_desiredPosition_x = 0x9C; // float (evidence: 0x0046CE90, 0x004886F0, 0x00488E30, 0x004A2930, ... (13 total))
    static constexpr ptrdiff_t kOffset_desiredPosition_y = 0xA0; // float (evidence: 0x004886F0, 0x004A2AD0, 0x004CB250, 0x006330E0)
    static constexpr ptrdiff_t kOffset_desiredPosition_z = 0xA4; // float (evidence: 0x004886F0, 0x004A2AD0, 0x004CB250, 0x006330E0)
    static constexpr ptrdiff_t kOffset_desiredLinearVelocity_x = 0xA8; // float (evidence: 0x0046CE90, 0x004886F0, 0x00488E30, 0x004A2930, ... (16 total))
    static constexpr ptrdiff_t kOffset_desiredLinearVelocity_y = 0xAC; // float (evidence: 0x004886F0, 0x004A2AD0, 0x004CB250, 0x00633140)
    static constexpr ptrdiff_t kOffset_desiredLinearVelocity_z = 0xB0; // float (evidence: 0x004886F0, 0x004A2AD0, 0x004CB250, 0x00633140)
    static constexpr ptrdiff_t kOffset_field_0xb4 = 0xB4; // void* (evidence: 0x00630810)
    static constexpr ptrdiff_t kOffset_field_0xc0 = 0xC0; // uint32_t (evidence: 0x00630810)
    static constexpr ptrdiff_t kOffset_field_0xc4 = 0xC4; // uint32_t (evidence: 0x00630810)
    static constexpr ptrdiff_t kOffset_field_0xCC = 0xCC; // float (evidence: 0x00630810, 0x006309E0, 0x00630BD0, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xD0 = 0xD0; // float (evidence: 0x00630810, 0x006309E0, 0x00630B20, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xD4 = 0xD4; // float (evidence: 0x00630810, 0x006309E0, 0x00630BD0, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xD8 = 0xD8; // float (evidence: 0x00630810, 0x006309E0, 0x00630BD0, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xDC = 0xDC; // float (evidence: 0x00630810, 0x006309E0, 0x00630B20, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xE0 = 0xE0; // float (evidence: 0x00630810, 0x006309E0, 0x00630B20, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xE4 = 0xE4; // float (evidence: 0x00630810, 0x006309E0, 0x00630A70, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xE8 = 0xE8; // float (evidence: 0x00630810, 0x006309E0, 0x00630A70, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xEC = 0xEC; // float (evidence: 0x00630810, 0x006309E0, 0x00630A70, 0x00630EA0, 0x00630F80)
    static constexpr ptrdiff_t kOffset_field_0xF0 = 0xF0; // float (evidence: 0x00630810, 0x00630D00, 0x00630D40)
    static constexpr ptrdiff_t kOffset_field_0xf5 = 0xF5; // uint8_t (evidence: 0x00630810)
    static constexpr ptrdiff_t kOffset_field_0xf6 = 0xF6; // uint8_t (evidence: 0x00630810)
    static constexpr ptrdiff_t kOffset_field_0x178 = 0x178; // float (evidence: 0x00630810)
    static constexpr ptrdiff_t kOffset_field_0x17c = 0x17C; // float (evidence: 0x00630810)
};
} // namespace lifted_layout
