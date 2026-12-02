// Translated C++20 unit: src/translated/clones/auto_clones_500000.cpp
#include "lift_compat.h"

// [0x0050C520] sub_0050C520 (238 bytes)
namespace lift_0050C520 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x004277B0: std_allocate_36byte_array (Allocates an array of 36-byte elements with overflow check, throwing std::bad_alloc on overflow.)
extern void* ext_004277B0(uint32_t count, uint32_t zero); // std_allocate_36byte_array
// Copies the 36-byte element range [first, last) into dest, with self as the owning object; returns the new end pointer.
extern void* ext_0050B3E0(const void* first, const void* last, void* dest, void* self, uint32_t hint1, uint32_t hint2); // copyStringFloatEntryRange
// Known callee 0x0050B960: Unknown::DestroyElementsAndReset_0050B960 (Calls vtable slot 0 (deleting-destructor style, flag 0) on each 0x24-byte element between begin and end, frees the buffer at begin, then nulls begin/end/capacity.)
extern void __thiscall ext_0050B960(void* self); // DestroyElementsAndReset_0050B960
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called indirectly through [0x925134]).
extern void (*mem_00925134)(); // "P{b"

// @name NMData::TaskManager::copyFromSourceRange_0050C520
// @class NMData::TaskManager
// @summary Copy-constructs the 36-byte-element vector self from the vector src: allocates a buffer sized to src's element count, sets begin/end/capacity, then copies the elements; on exception destroys self and rethrows. Returns self.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0C uint8_t* field_0x0C
extern void* __thiscall fn_0050C520(void* self, void* src) {
    // Element count of src: (end - begin) / 36, or 0 if src.begin is null.
    uint32_t count = 0;
    if (lift_field<uint8_t*>(src, 0x04) != nullptr) {
        intptr_t bytes = reinterpret_cast<intptr_t>(lift_field<uint8_t*>(src, 0x08))
                       - reinterpret_cast<intptr_t>(lift_field<uint8_t*>(src, 0x04));
        count = static_cast<uint32_t>(static_cast<int32_t>(bytes / 36));
    }

    lift_field<uint8_t*>(self, 0x04) = nullptr;
    lift_field<uint8_t*>(self, 0x08) = nullptr;
    lift_field<uint8_t*>(self, 0x0C) = nullptr;

    if (count == 0) {
        return self;
    }

    // 0x71C71C7 == UINT32_MAX / 36 (max element count that fits).
    if (count > 0x71C71C7u) {
        ext_00405FB0(nullptr);
    }

    uint8_t* buf = static_cast<uint8_t*>(ext_004277B0(count, 0));
    lift_field<uint8_t*>(self, 0x04) = buf;
    lift_field<uint8_t*>(self, 0x08) = buf;
    lift_field<uint8_t*>(self, 0x0C) = buf + static_cast<size_t>(count) * 36;

    try {
        uint8_t* srcEnd = lift_field<uint8_t*>(src, 0x08);
        if (lift_field<uint8_t*>(src, 0x04) > srcEnd) {
            mem_00925134();
        }
        if (lift_field<uint8_t*>(src, 0x04) > lift_field<uint8_t*>(src, 0x08)) {
            mem_00925134();
        }

        // Original wrote a zero byte into the low byte of the stack argument slot
        // and reloaded it as two extra call arguments; reproduced as the masked src bits.
        uint32_t hint = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)) & 0xFFFFFF00u;
        lift_field<uint8_t*>(self, 0x08) = static_cast<uint8_t*>(ext_0050B3E0(
            lift_field<uint8_t*>(src, 0x04),
            lift_field<uint8_t*>(src, 0x08),
            buf,
            self,
            hint,
            hint));
    } catch (...) {
        ext_0050B960(self);
        throw;
    }

    return self;
}
} // namespace lift_0050C520
