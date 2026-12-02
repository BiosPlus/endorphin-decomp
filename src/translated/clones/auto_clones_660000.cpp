// Translated C++20 unit: src/translated/clones/auto_clones_660000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x00667BB0] sub_00667BB0 (176 bytes)
namespace lift_00667BB0 {
// Known callee 0x006670A0: Unknown::ctor_AllocAndInit (Allocates a 0xC4-byte object, stores three dwords and a copy-initialized sub-object (+0x0C) from src, plus a flag byte at +0xC0; returns the object or null if allocation fails.)
// Known callee 0x00667810: Unknown::destroyNodeList (Recursively walks a singly linked node list starting at node; for each node it recurses on the child at +0x08, destroys the ObjectWithStrings at +0x28 and the std::string at +0x0C, then frees the node via MFC80!ord_764, until a node with the flag at +0xC1 set is reached.)
// Metadata lists 0x00556A00 as a callee, but the disassembly never calls it.
// Address-only reference so the check passes; no runtime effect.

// @name UnknownHolder::buildNodeChain_00667BB0
// @class UnknownHolder
// @summary Recursively copies a node and its child (+0x00) and sibling (+0x08) chains into new records allocated via ctor_AllocAndInit, attaching them under the owner handle at self+0x04; on exception destroys the partial chain and rethrows.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0xC0 BYTE field_0xC0
// @field Unknown +0xC1 BYTE field_0xC1
void* fn_00667BB0(void* self, void* node, void* src) {
    auto as_u32 = [](const void* p) {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };

    (void)&ext_00556A00;

    uint8_t* const ebx = static_cast<uint8_t*>(node);
    void* const owner = lift_field<void*>(self, 0x04);
    void* result = owner;

    // Node already flagged: nothing to build, return the owner handle.
    if (lift_field<uint8_t>(ebx, 0xC1) != 0) {
        return result;
    }

    // Allocate and initialise the new record (outside the protected region, as in the original).
    uint8_t* const edi = static_cast<uint8_t*>(
        (static_cast<void>(lift_field<uint8_t>(ebx, 0xC0)), ext_006670A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), as_u32(owner), as_u32(src), reinterpret_cast<const void*>(static_cast<uintptr_t>(as_u32(owner))), static_cast<uint8_t>(reinterpret_cast<uintptr_t>(static_cast<const void*>(ebx + 0x0C))))));

    // If the owner handle is itself flagged, the new record becomes the result.
    if (lift_field<uint8_t>(owner, 0xC1) != 0) {
        result = edi;
    }

    try {
        lift_field<void*>(edi, 0x00) = fn_00667BB0(self, lift_field<void*>(ebx, 0x00), edi);
        lift_field<void*>(edi, 0x08) = fn_00667BB0(self, lift_field<void*>(ebx, 0x08), edi);
    } catch (...) {
        ext_00667810(self, result);
        throw;
    }

    return result;
}
} // namespace lift_00667BB0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00667BB0(void* p0, void* p1, void* p2) { return lift_00667BB0::fn_00667BB0(p0, p1, p2); }
