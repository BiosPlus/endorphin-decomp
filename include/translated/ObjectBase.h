#pragma once

// Recovered class layout header (include/translated/)
// Class: ObjectBase

#include "lift_compat.h"

// Recovered field layout for ObjectBase:
namespace lifted_layout {
struct ObjectBase_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x006D7910, 0x006FD420, 0x0070CD30, 0x00717D60)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x006FC830)
    static constexpr ptrdiff_t kOffset_target = 0x8; // void* (evidence: 0x006FC830, 0x0070CD30)
    //   alt +0x8: void field_0x08 (evidence: 0x006FC8E0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // void* (evidence: 0x006FC830)
    static constexpr ptrdiff_t kOffset_childCount = 0x10; // int32_t (evidence: 0x006FD420, 0x006FDEF0)
    //   alt +0x10: void* field_0x10 (evidence: 0x006FC830)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x006FC830)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // void* (evidence: 0x006FC830)
    static constexpr ptrdiff_t kOffset_childItems = 0x20; // void** (evidence: 0x006FC8E0, 0x006FDEF0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint8_t (evidence: 0x006D7910)
    static constexpr ptrdiff_t kOffset_entryTable = 0x50; // DWORD* (evidence: 0x0070CF10)
    static constexpr ptrdiff_t kOffset_childCount_0x70 = 0x70; // uint32_t (evidence: 0x0070CD30)
    static constexpr ptrdiff_t kOffset_childArray = 0x80; // void** (evidence: 0x0070CD30)
    static constexpr ptrdiff_t kOffset_field_0x150 = 0x150; // uint8_t (evidence: 0x0070CF10)
};
} // namespace lifted_layout
