#pragma once

// Recovered class layout header (include/translated/)
// Class: ListNode

#include "lift_compat.h"

// Recovered field layout for ListNode:
namespace lifted_layout {
struct ListNode_Fields {
    static constexpr ptrdiff_t kOffset_next = 0x0; // void* (evidence: 0x00437970, 0x00456C70, 0x0049BEE0, 0x0049DB60, ... (12 total))
    //   alt +0x0: WORD index (evidence: 0x007B8E30, 0x007BD640)
    //   alt +0x0: uint32_t next (previous head of bucket list) (evidence: 0x007F0B30)
    //   alt +0x0: void* prev (evidence: 0x005E0060)
    static constexpr ptrdiff_t kOffset_node = 0x4; // uint32_t value (owner pointer stored in the (evidence: 0x004A0660, 0x004A18F0, 0x00541B50, 0x005A1710, 0x007AF8F0, 0x007F0B30)
    //   alt +0x4: void* next (evidence: 0x005E0060)
    //   alt +0x4: void* prev (evidence: 0x006620A0)
    //   alt +0x4: uint32_t prev (evidence: 0x007C8490, 0x007CAF70)
    static constexpr ptrdiff_t kOffset_field_0x8 = 0x8; // void* payload (object; vptr at offset 0, predicate in vtable slot 10 at (evidence: 0x0049BEE0, 0x007C8690, 0x007CAF70)
    //   alt +0x8: void* field_08 (evidence: 0x005E0060)
    //   alt +0x8: void* object (evidence: 0x00456C70)
    //   alt +0x8: void* value (evidence: 0x006664B0)
    static constexpr ptrdiff_t kOffset_next_0xC = 0xC; // void* (evidence: 0x00677900)
    //   alt +0xC: void* prev (evidence: 0x007F6830)
    //   alt +0xC: uint32_t list (evidence: 0x007C8490, 0x007CAF70)
    //   alt +0xC: uint8_t keyString (evidence: 0x00624130)
    static constexpr ptrdiff_t kOffset_embeddedObjectVtable = 0x10; // void* (evidence: 0x0049DBA0)
    //   alt +0x10: uint32_t next (evidence: 0x007B2DF0, 0x007BD640)
    static constexpr ptrdiff_t kOffset_next_0x14 = 0x14; // DWORD (evidence: 0x007B8E30, 0x007B9050, 0x007BD640)
    //   alt +0x14: void* field_0x14 (evidence: 0x007B8D80)
    static constexpr ptrdiff_t kOffset_key = 0x24; // std::string (evidence: 0x0049DB60)
    static constexpr ptrdiff_t kOffset_target = 0x28; // void* (evidence: 0x00437970, 0x005417E0, 0x00541890, 0x00541940, 0x005419F0, 0x005A4220)
    //   alt +0x28: void* targetObj (evidence: 0x00541410, 0x005A0D10, 0x00624130)
    //   alt +0x28: void* ownerObject (evidence: 0x00541B50, 0x005A1710)
    //   alt +0x28: void* item_ptr (evidence: 0x00437460)
    static constexpr ptrdiff_t kOffset_isNil = 0x2D; // uint8_t (evidence: 0x005E0060)
};
} // namespace lifted_layout
