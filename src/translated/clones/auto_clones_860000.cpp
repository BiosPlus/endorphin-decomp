// Translated C++20 unit: src/translated/clones/auto_clones_860000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x00864AF0] sub_00864AF0 (144 bytes)
namespace lift_00864AF0 {
extern int mem_00AB98EC;

// @name chunkedRangeDispatch
// @summary Clears mem_00AB98EC, then splits a 16-bit count into chunks of at most 48 units, calling sub_00864430 per chunk and advancing a cursor and an offset; returns the first nonzero callee result, else 0.
int32_t fn_00864AF0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    mem_00AB98EC = 0;

    uint16_t remaining = static_cast<uint16_t>(a5);
    if (remaining == 0) {
        return 0;
    }

    uint16_t offset = static_cast<uint16_t>(a4);
    uint32_t cursor = a6;

    for (;;) {
        uint16_t chunk = remaining;
        if (chunk > 0x30) {
            chunk = 0x30;
        }
        uint16_t half = static_cast<uint16_t>(chunk >> 1);

        int32_t rc = ext_00864430(a0, a1, a2, a3, static_cast<uint16_t>(static_cast<uint32_t>(offset)), static_cast<uint16_t>(static_cast<uint32_t>(half)), reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cursor)), a7);
        if (rc != 0) {
            return rc;
        }

        offset = static_cast<uint16_t>(offset + half);
        cursor += chunk;
        remaining = static_cast<uint16_t>(remaining - chunk);
        if (remaining == 0) {
            break;
        }
    }
    return 0;
}
} // namespace lift_00864AF0

// === Linkable C++20 entrypoints (Milestone 2) ===
int32_t ext_00864AF0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7) { return lift_00864AF0::fn_00864AF0(p0, p1, p2, p3, p4, p5, p6, p7); }
