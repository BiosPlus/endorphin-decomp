// Translated C++20 unit: src/translated/clones/auto_clones_800000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x00806940] sub_00806940 (368 bytes)
namespace lift_00806940 {
extern const char mem_00AB4014[];
extern const char mem_00AB4040[];
extern const char mem_00AB4080[];

// @name classic_read_dispatch
// @summary Dispatches a classic-file read by fileid: 0xFFF2 forwards to ext_00807150; 0xFFF0 fetches key info via ext_00809A50, then reads bytes via ext_00806AB0 (splitting at the 0x30-byte boundary); other fileids log an error and return 10.
uint32_t fn_00806940(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                     uint32_t a5, uint32_t a6, uint32_t a7) {
    if (a3 == 0xFFF2u) {
        return (static_cast<void>(a7), ext_00807150(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1)), reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a2)), 0xFFF2u, a4, a5, reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a6))));
    }
    if (a3 != 0xFFF0u) {
        ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB4014)), a3);
        return 10u;
    }

    if (a4 > 0xFFFFu) return 1u;
    if (a5 > 0xFFFFu) return 1u;
    if (a5 == 0u) return 0u;

    // ebp is callee-saved in the original, so it keeps the pre-call value of a5
    // even though ext_00809A50 may write the a5 slot through &a5.
    const uint32_t a5_reg = a5;
    uint32_t a4_adj = a4;

    const uint32_t esi = ext_00809A50(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1)), reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a2)), &a6, reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0u)), &a5, reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(0u)));
    if (esi != 0u) {
        if (esi != 0x258u) {
            ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB4040)), esi);
            return esi;
        }
    } else {
        a4_adj = a4 - 0x10u;
    }

    const uint32_t sum = a4 + a5_reg;
    const uint32_t bound = a4_adj - (a5 << 2);
    if (sum > bound) return 1u;

    if (a4 >= 0x30u) {
        return ext_00806AB0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1)), a4 + (a5 << 2), a5_reg, reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a6)));
    }
    if (sum <= 0x30u) {
        return ext_00806AB0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1)), a4, a5_reg, reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a6)));
    }

    const uint32_t esi2 = 0x30u - a4;
    const uint32_t ebx = ext_00806AB0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1)), a4, esi2, reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a6)));
    if (ebx != 0u) {
        ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB4080)), ebx);
        return ebx;
    }

    const uint32_t ebp2 = a5_reg - esi2;
    if (ebp2 == 0u) return 0u;

    a6 += esi2;
    const uint32_t ecx2 = esi2 + (a5 << 2);
    return ext_00806AB0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1)), a4 + ecx2, ebp2, reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a6)));
}
} // namespace lift_00806940

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_00806940(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6) { return lift_00806940::fn_00806940(p0, p1, p2, p3, p4, p5, p6); }
