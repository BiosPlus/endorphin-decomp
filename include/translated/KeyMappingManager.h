#pragma once

// Recovered class layout header (include/translated/)
// Class: KeyMappingManager
// RTTI Bases: LoadableFromXML (+0x0), LoadableFromXMLBase (+0x0)
// RTTI VTable: 0x0092F338 (10 virtual methods)

#include "lift_compat.h"

// Recovered field layout for KeyMappingManager:
namespace lifted_layout {
struct KeyMappingManager_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x004272F0, 0x00429150, 0x0042BD00, 0x0042E950)
    //   alt +0x0: uint32_t vftable (evidence: 0x0042E860)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // std::map<std::string,...> (evidence: 0x00429100, 0x0042C600, 0x0042E950)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x00429150, 0x0042BD00, 0x0042E860)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x00429150, 0x0042BD00, 0x0042E860)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t (evidence: 0x00429150, 0x0042BD00, 0x0042E860)
    static constexpr ptrdiff_t kOffset_std_string = 0x14; // uint8_t[0x1C] field_0x14 (evidence: 0x00429100, 0x00429150, 0x0042BD00, 0x0042E950)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint32_t (evidence: 0x0042E860)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // uint32_t (evidence: 0x0042E860)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint32_t (evidence: 0x0042E860)
    static constexpr ptrdiff_t kOffset_keyMapping = 0x24; // KeyMappingManager (evidence: 0x0042C840)
    //   alt +0x24: void* subVtable (evidence: 0x0042E4B0, 0x0042E950)
    //   alt +0x24: uint32_t subobj_vftable (evidence: 0x0042E860)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // void* (evidence: 0x00428470)
    static constexpr ptrdiff_t kOffset_tree_head = 0x2C; // void* (evidence: 0x00428470, 0x0042E860, 0x0042E950)
    static constexpr ptrdiff_t kOffset_tree_size = 0x30; // uint32_t (evidence: 0x0042E860, 0x0042E950)
    static constexpr ptrdiff_t kOffset_default_str = 0x34; // uint8_t (evidence: 0x0042E860)
    //   alt +0x34: std::string field_0x34 (evidence: 0x0042E4B0)
    //   alt +0x34: void* field_0x34 (evidence: 0x00428470)
    //   alt +0x34: uint32_t field_0x34 (evidence: 0x0042E950)
    static constexpr ptrdiff_t kOffset_hAccel = 0x50; // uint32_t (evidence: 0x0042E950)
};
} // namespace lifted_layout
