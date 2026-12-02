// Translated C++20 unit: src/translated/leaf/decompiled_790000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

namespace lift_0079DD30 {
// @name InitValueWithUnitDouble
// @summary thiscall: stores one DWORD argument at +0x00, writes 0 to +0x08 and 0x3FF00000 to +0x0C (double 1.0 at +0x08), returns this.
// @field InitValueWithUnitDouble +0x00 uint32_t field_0x00
// @field InitValueWithUnitDouble +0x08 uint32_t field_0x08
// @field InitValueWithUnitDouble +0x0C uint32_t field_0x0C
void* fn_0079DD30(void* self, uint32_t value) {
    lift_field<uint32_t>(self, 0x08) = 0x00000000u;
    lift_field<uint32_t>(self, 0x00) = value;
    lift_field<uint32_t>(self, 0x0C) = 0x3FF00000u;
    return self;
}
} // namespace lift_0079DD30

namespace lift_0079B140 {
extern int mem_00AAFC2C;

// @name DispatchThreeArgsToOptionalHook
// @summary If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.
// @field none (free function; no object fields accessed)
void fn_0079B140(uint32_t a1, uint32_t a2, uint32_t a3) {
    using HookFn = void (__cdecl*)(uint32_t, uint32_t, uint32_t*);

    const uintptr_t hook = static_cast<uintptr_t>(mem_00AAFC2C);
    if (hook == 0) {
        return;
    }

    auto fn = reinterpret_cast<HookFn>(hook);
    fn(a1, a2, &a3);
}
} // namespace lift_0079B140

// [0x0079E5E0]
namespace lift_0079E5E0 {
// @name descriptiveName: SelectSelfOrOffsetByMode
// @class (none, free function)
// @summary Returns self for modes 0 and 2, self+4 for mode 3 (or null if self is null), and null otherwise.
// @field none (self is never dereferenced; self+4 is returned as an address only)
// The stack-passed second argument is not read by the original code, but the
// callee pops 8 bytes (ret 0x8), so the trailing parameter is kept for ABI fidelity.
void* __thiscall fn_0079E5E0(void* self, DWORD mode, DWORD /*unused*/) {
    switch (mode) {
    case 0:
    case 2:
        return self;
    case 3:
        return self ? static_cast<uint8_t*>(self) + 4 : nullptr;
    default:
        return nullptr;
    }
}
} // namespace lift_0079E5E0

// [0x0079ABA0]
namespace lift_0079ABA0 {
// @name jumpTableDataThunk
// @summary Data/jump-table bytes at 0x0079ABA0 lifted as raw instruction sequence


void sub_0079ABA0(uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edx) {
    uint8_t al = static_cast<uint8_t>(eax);
    uint8_t cl = static_cast<uint8_t>(ecx);
    uint8_t dl = static_cast<uint8_t>(edx);

    uint8_t* p_ecx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ecx));
    uint8_t* p_ebx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ebx));

    uint16_t sum8 = static_cast<uint16_t>(*p_ecx) + al;
    uint32_t cf = (sum8 >> 8) & 1u;
    *p_ecx = static_cast<uint8_t>(sum8);

    auto adc32 = [&](uint32_t imm) {
        uint64_t res = static_cast<uint64_t>(eax) + imm + cf;
        eax = static_cast<uint32_t>(res);
        cf = static_cast<uint32_t>((res >> 32) & 1u);
    };

    adc32(0x15151515u);
    adc32(0x03021515u);
    adc32(0x07060504u);

    *p_ecx |= cl;
    cl |= *p_ebx;
    cf = 0;

    adc32(0x0c151515u);
    adc32(0x150f0e0du);

    sum8 = static_cast<uint16_t>(*p_ecx) + dl + static_cast<uint16_t>(cf);
    cf = (sum8 >> 8) & 1u;
    *p_ecx = static_cast<uint8_t>(sum8);

    sum8 = static_cast<uint16_t>(dl) + *p_ebx + static_cast<uint16_t>(cf);
    dl = static_cast<uint8_t>(sum8);
    (void)dl;
}
} // namespace lift_0079ABA0

// [0x0079AD20]
namespace lift_0079AD20 {
// @name writeFileBytes
// @summary Calls WriteFile and returns bytes written on success or 0 on failure.

extern uint32_t (__stdcall *mem_00924180)(uint32_t hFile, uint32_t lpBuffer, uint32_t nNumberOfBytesToWrite, uint32_t* lpNumberOfBytesWritten, uint32_t lpOverlapped);

uint32_t __cdecl sub_0079AD20(uint32_t hFile, uint32_t lpBuffer, uint32_t nNumberOfBytesToWrite) {
    uint32_t bytesWritten = nNumberOfBytesToWrite;
    uint32_t ok = mem_00924180(hFile, lpBuffer, nNumberOfBytesToWrite, &bytesWritten, 0);
    return ok ? bytesWritten : 0;
}
} // namespace lift_0079AD20

// [0x00798840] sub_00798840 (48 bytes)
namespace lift_00798840 {
// @name computeRowByteSize
// @summary Returns the byte size of a row: (u16 +0x40 * u32 +0x24, times u16 +0x4e when word +0x72 == 1), rounded up to whole bytes.
// @field UnknownClass +0x24 uint32_t field_0x24
// @field UnknownClass +0x40 uint16_t field_0x40
// @field UnknownClass +0x4e uint16_t field_0x4e
// @field UnknownClass +0x72 uint16_t field_0x72
uint32_t fn_00798840(uint8_t* self) {
    uint32_t eax = *reinterpret_cast<uint16_t*>(self + 0x40);
    eax *= *reinterpret_cast<uint32_t*>(self + 0x24);
    if (*reinterpret_cast<uint16_t*>(self + 0x72) == 1) {
        uint32_t ecx = *reinterpret_cast<uint16_t*>(self + 0x4e);
        eax *= ecx;
    }
    eax += 7;
    return eax >> 3;
}
} // namespace lift_00798840

// [0x0079EA60] sub_0079EA60 (48 bytes)
namespace lift_0079EA60 {
// Guest globals used by this function.
extern uint32_t mem_00B6114C; // (global) guest u32 holding the slot table base address
extern uint32_t mem_009977EC; // .rdata u32 0x0000FCFF; only the low byte (0xFF) is used

// @name releaseSlotIfOwned
// @summary If the object's slot in the table (indexed by its byte at +0x0C) points to it, clear the slot and set the object's +0x0C byte to the sentinel from mem_009977EC.
// @field UnknownClass +0x0C uint8_t field_0x0C
void fn_0079EA60(void* self) {
    const uintptr_t obj = reinterpret_cast<uintptr_t>(self);
    uint32_t* table = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(mem_00B6114C));

    const uint8_t index = lift_field<uint8_t>(self, 0x0C);
    uint32_t* slot = &table[index];

    if (static_cast<uintptr_t>(*slot) == obj) {
        *slot = 0;
        lift_field<uint8_t>(self, 0x0C) = static_cast<uint8_t>(mem_009977EC);
    }
}
} // namespace lift_0079EA60

// [0x00798F90] sub_00798F90 (32 bytes)
namespace lift_00798F90 {
// @name copyMemoryDwordThenBytesForward
// @summary Auto-lifted identical-shape clone of 0x0080B590 (Thunk::copyMemoryDwordThenBytesForward).

void* ext_00798F10(void* dst, const void* src, size_t n);

void* fn_00798F90(void* dst, const void* src, size_t n) {
    return ext_00798F10(dst, src, n);
}
} // namespace lift_00798F90

// [0x0079C1B0] sub_0079C1B0 (49 bytes)
namespace lift_0079C1B0 {
// @name codeSelectOrZero
// @summary Returns 0 for a zero or unknown selector; returns the register input for selector 0x3EA; for selector 0x33 returns the register input + 0xF50 (or 0 if the input is 0).
// Calling convention: first value arrives in ECX, selector is the first stack argument, ret 8 pops two stack dwords (second is unused).
uint32_t fn_0079C1B0(uint32_t ecxValue, uint32_t selector, uint32_t unusedArg) {
    (void)unusedArg;
    if (selector == 0) {
        return 0;
    }
    if (selector == 0x33) {
        return ecxValue != 0 ? ecxValue + 0xF50u : 0u;
    }
    if (selector == 0x3EA) {
        return ecxValue;
    }
    return 0;
}
} // namespace lift_0079C1B0

// [0x0079B030]
namespace lift_0079B030 {
// @name memcmp_0079B030
// @summary Compares up to count bytes of two buffers and returns the signed difference of the first mismatching byte.

int32_t sub_0079B030(uint32_t arg1, uint32_t arg2, uint32_t count) {
    if (count == 0) {
        return 0;
    }

    const uint8_t* p1 = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(arg1));
    const uint8_t* p2 = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(arg2));

    for (uint32_t i = 0; i < count; ++i) {
        int32_t diff = static_cast<int32_t>(p1[i]) - static_cast<int32_t>(p2[i]);
        if (diff != 0) {
            return diff;
        }
    }
    return 0;
}
} // namespace lift_0079B030

// [0x00798800]
namespace lift_00798800 {
extern uint32_t ext_00798840(uint8_t* self); // computeRowByteSize

// @name computeRowsPerStrip
// @summary Returns requested rows per strip if >= 1, otherwise computes how many rows fit in 8192 bytes (minimum 1).
int32_t fn_00798800(uint8_t* self, int32_t rowsPerStrip) {
    if (rowsPerStrip >= 1) {
        return rowsPerStrip;
    }

    uint32_t rowBytes = ext_00798840(self);
    uint32_t divisor = (rowBytes == 0) ? 1u : rowBytes;
    uint32_t rows = 0x2000u / divisor;
    return (rows == 0) ? 1 : static_cast<int32_t>(rows);
}
} // namespace lift_00798800

// [0x00796740]
namespace lift_00796740 {
// @name CountAdjacentDeltasAboveThreshold
// @summary Counts how many adjacent double-pair deltas (p[i+1] - p[i]) over a span exceed a constant threshold; returns 0 when the index range is empty.
//
// Stdcall, 3 args, `ret 0xc`:
//   arg1 = const double* base
//   arg2 = uint32_t limit (eax)
//   arg3 = uint32_t start (edx)
//
// The threshold is the 8-byte double at mem_00997100 (the RDATA dump lists
// it as u32 0xE2308C3A, but the instruction is `fcomp qword ptr`, so the
// full 64-bit double is used here).
extern const double mem_00997100; // 1e-08

__stdcall uint32_t fn_00796740(const double* base, uint32_t limit, uint32_t start) {
    uint32_t count = limit - start;   // eax = arg2 - arg3
    uint32_t idx = start - 1;         // ecx = arg3 - 1
    uint32_t hits = 0;                // esi

    // Unsigned: if (arg3 - 1) >= (arg2 - arg3), nothing to do.
    if (idx >= count) {
        return hits;
    }

    const double* p = base + idx;     // edx = base + 8*ecx
    count -= idx;                     // eax -= ecx; ecx = eax (nonzero here)

    do {
        const double delta = p[1] - p[0];
        // fcomp + test ah,0x41: increment only when delta > threshold
        // (unordered/less/equal all skip).
        if (delta > mem_00997100) {
            ++hits;
        }
        ++p;
    } while (--count != 0);

    return hits;
}
} // namespace lift_00796740

// [0x00798710] sub_00798710 (64 bytes)
namespace lift_00798710 {
// @name ComputeScaledPageCount
// @summary Returns ceil(+0x28 / +0x50) (or nonzero-flag when +0x50 == -1); if +0x72 == 2, multiplies the result by the u16 at +0x4e.
// @field Unknown +0x28 DWORD field_0x28
// @field Unknown +0x4e WORD field_0x4e
// @field Unknown +0x50 INT field_0x50
// @field Unknown +0x72 WORD field_0x72
DWORD fn_00798710(void* self) {
    DWORD count = lift_field<DWORD>(self, 0x28);
    INT divisor = lift_field<INT>(self, 0x50);

    DWORD result;
    if (divisor == -1) {
        result = (count != 0) ? 1u : 0u;
    } else {
        // Unsigned ceiling division: (count + divisor - 1) / divisor
        result = (count + static_cast<DWORD>(divisor) - 1u) / static_cast<DWORD>(divisor);
    }

    if (lift_field<WORD>(self, 0x72) == 2) {
        result = static_cast<DWORD>(lift_field<WORD>(self, 0x4e)) * result;
    }
    return result;
}
} // namespace lift_00798710

// [0x0079DEC0] sub_0079DEC0 (64 bytes)
namespace lift_0079DEC0 {
// Known callee 0x007148E0: HasAnyNonZeroByteInFirst6 (Returns 1 if any of the six bytes at self[0..5] is nonzero, otherwise 0.)
extern uint8_t __fastcall ext_007148E0(void* self); // HasAnyNonZeroByteInFirst6

// @name FbxExporter::CheckSelectedSubobjectNonZero
// @class FbxExporter
// @summary Dispatches on a selector (stack arg): 0 checks *self, 1 checks *self+0x48, 2 checks *self+0x90; any other selector returns 0.
// @field Unknown +0x00 void* field_0x00
uint8_t __fastcall fn_0079DEC0(void* self, int edx_unused, int selector) {
    (void)edx_unused;
    void* base = lift_field<void*>(self, 0);
    switch (selector) {
    case 0:
        return ext_007148E0(base);
    case 1:
        return ext_007148E0(static_cast<uint8_t*>(base) + 0x48);
    case 2:
        return ext_007148E0(static_cast<uint8_t*>(base) + 0x90);
    default:
        return 0;
    }
}
} // namespace lift_0079DEC0

// [0x0079DDC0] sub_0079DDC0 (64 bytes)
namespace lift_0079DDC0 {
extern uint8_t __fastcall ext_00714980(void* self); // getField_0xDC
extern uint8_t __fastcall ext_007149B0(void* self); // getField_0xDD
extern uint8_t __fastcall ext_007149D0(void* self); // getField_0xDE

// @name FbxExporter::QueryInnerFlagByMode
// @class FbxExporter
// @summary Dispatches on mode (stack arg): 0/1/2 call getters at +0xDC/+0xDD/+0xDE of the inner object and return their logical NOT; any other mode returns 1.
// @field Unknown +0x00 void* inner
extern uint8_t __thiscall fn_0079DDC0(void* self, uint32_t mode) {
    void* inner = *reinterpret_cast<void**>(self);
    switch (mode) {
    case 0:
        return static_cast<uint8_t>(ext_00714980(inner) == 0);
    case 1:
        return static_cast<uint8_t>(ext_007149B0(inner) == 0);
    case 2:
        return static_cast<uint8_t>(ext_007149D0(inner) == 0);
    default:
        return 1;
    }
}
} // namespace lift_0079DDC0

// [0x0079F2E0]
namespace lift_0079F2E0 {
extern DWORD mem_00B61168;
extern DWORD mem_00B61230;
extern DWORD mem_00B60F58;
extern DWORD mem_00B5EB78;
extern DWORD mem_00B5E400;

// @name isSentinelValue
// @summary Returns TRUE if the argument equals any of five global sentinel values (mem_00B61168, mem_00B61230, mem_00B60F58, mem_00B5EB78, mem_00B5E400).
// (no class; no struct field offsets accessed)
BOOLEAN __stdcall fn_0079F2E0(DWORD value) {
    return static_cast<BOOLEAN>(
        value == mem_00B61168 ||
        value == mem_00B61230 ||
        value == mem_00B60F58 ||
        value == mem_00B5EB78 ||
        value == mem_00B5E400);
}
} // namespace lift_0079F2E0

// [0x00798F10] sub_00798F10 (80 bytes)
namespace lift_00798F10 {
// Known callee 0x0079AF40: GlobalAllocZeroFlags (Allocates a global memory block of the requested size with uFlags = 0 (GMEM_FIXED) and returns the handle.)
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
// Known callee 0x0079AF50: GlobalFreeWrapper (Frees a global memory handle via KERNEL32!GlobalFree and returns its result.)
extern void* ext_0079AF50(void* hMem); // FreeGlobalMemory
// Known callee 0x0079B010: CopyMemoryForward (Forward copy of n bytes from src to dst.)
extern void ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward

// @name ReplaceGlobalBlock
// @summary Frees the global block held in *slot (if any); if src is non-null, allocates a new block of size bytes into *slot and copies src into it.
void fn_00798F10(uint32_t* slot, const void* src, uint32_t size) {
    if (*slot != 0) {
        ext_0079AF50(reinterpret_cast<void*>(static_cast<uintptr_t>(*slot)));
        *slot = 0;
    }
    if (src == nullptr) {
        return;
    }
    uint32_t handle = ext_0079AF40(size);
    *slot = handle;
    if (handle != 0) {
        ext_0079B010(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)), src, size);
    }
}
} // namespace lift_00798F10

// [0x00798EA0] sub_00798EA0 (80 bytes)
namespace lift_00798EA0 {
// Known callee 0x0079AF40: sub_0079AF40 (GlobalAllocZeroFlags wrapper, uFlags = GMEM_FIXED).
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory

// @name InitMaskTable
// @summary Allocates a 24-byte table of three {uint32 0, float mask} entries, where mask = (1 << (field_0x28 & 31)) - 1.
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0xDC uint32_t field_0xDC
void fn_00798EA0(void* self) {
    const uint32_t block = ext_0079AF40(24);
    lift_field<uint32_t>(self, 0xDC) = block;

    const uint32_t shift = static_cast<uint32_t>(lift_field<uint8_t>(self, 0x28)) & 31u;
    const float mask = static_cast<float>(static_cast<int32_t>((1u << shift) - 1u));

    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(block));
    for (uint32_t i = 0; i < 24; i += 8) {
        const uint32_t zero = 0;
        std::memcpy(base + i, &zero, sizeof(zero));
        std::memcpy(base + i + 4, &mask, sizeof(mask));
    }
}
} // namespace lift_00798EA0

// [0x00798FB0] sub_00798FB0 (32 bytes)
namespace lift_00798FB0 {
// Known callee 0x00798F10: ReplaceGlobalBlock (Frees the global block held in *slot (if any); if src is non-null, allocates a new block of size bytes into *slot and copies src into it.)
extern void ext_00798F10(uint32_t* slot, const void* src, uint32_t size); // ReplaceGlobalBlock

// @name ReplaceGlobalBlockFromCount
// @summary Forwards to ReplaceGlobalBlock with a size of twice the count argument (count * 2 bytes).
void fn_00798FB0(uint32_t* slot, const void* src, uint32_t count) {
    ext_00798F10(slot, src, count * 2u);
}
} // namespace lift_00798FB0

// [0x0079DB50] sub_0079DB50 (18 bytes)
namespace lift_0079DB50 {
// Known callee 0x007857A0: callVirtualSlot4OverArray (Walks a uint32 array and calls virtual slot 4 on this for each element, alternating which return values are kept; returns the final flag (initially true).)
extern uint8_t ext_007857A0(void* self, const uint32_t* values); // callVirtualSlot4OverArray

// @name ThunkCallVirtualSlot4OverArray
// @class (none; free function)
// @summary Forwards its two stack arguments to callVirtualSlot4OverArray (ext_007857A0) and returns that flag unchanged.
uint8_t __stdcall fn_0079DB50(void* self, const uint32_t* values) {
    return ext_007857A0(self, values);
}
} // namespace lift_0079DB50

// [0x0079DB30] sub_0079DB30 (18 bytes)
namespace lift_0079DB30 {
// @name (none; free function)::ThunkCallVirtualSlot4OverArray
// @summary Auto-lifted identical-shape clone of 0x0079DB50 (ThunkCallVirtualSlot4OverArray).
// Known callee 0x007857A0: callVirtualSlot4OverArray (Walks a uint32 array and calls virtual slot 4 on this for each element, alternating which return values are kept; returns the final flag (initially true).)
extern uint8_t ext_007856F0(void* self, const uint32_t* values); // Visitor::visitChildren

// @class (none; free function)
uint8_t __stdcall fn_0079DB30(void* self, const uint32_t* values) {
    return ext_007856F0(self, values);
}
} // namespace lift_0079DB30

// [0x007985F0] sub_007985F0 (81 bytes)
namespace lift_007985F0 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
// Caller pushes exactly two arguments (a1, a2), so the stub is declared with those.
extern void ext_0079B140(uint32_t a1, uint32_t a2); // DispatchThreeArgsToOptionalHook

// Global string/tag constants referenced by this function.
// Their contents are not recovered, so they are kept as raw addresses.
static constexpr uint32_t kTagFlagSet   = 0x00AAFA10u; // pushed when field +0x08 == 1
static constexpr uint32_t kTagFlagZero  = 0x00AAF9B8u; // selected when bit10 mismatch and flag == 0
static constexpr uint32_t kTagFlagNonZero = 0x00AAF9E4u; // selected when bit10 mismatch and flag != 0

// @name DispatchByBit10Mismatch
// @summary If field +0x08 == 1, forward the first field with tag 0x00AAFA10 and return 0; otherwise return 1 when bit 10 of +0x0C equals the flag, else forward the first field with a tag chosen from the flag and return 0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
uint32_t fn_007985F0(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x08) == 1u) {
        ext_0079B140(lift_field<uint32_t>(self, 0x00), kTagFlagSet);
        return 0u;
    }

    const uint32_t bit10 = (lift_field<uint32_t>(self, 0x0C) >> 10) & 1u;
    if ((bit10 ^ flag) == 0u) {
        return 1u;
    }

    const uint32_t tag = (flag != 0u) ? kTagFlagNonZero : kTagFlagZero;
    ext_0079B140(lift_field<uint32_t>(self, 0x00), tag);
    return 0u;
}
} // namespace lift_007985F0

// [0x00790F40] sub_00790F40 (85 bytes)
namespace lift_00790F40 {
// @name computeSlotIndex_00790F40
// @summary Computes and caches a 32-bit index from count/stride fields (returns early if already cached at +0x2c).
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x4c uint32_t field_0x4c
void fn_00790F40(void* self) {
    auto* p = static_cast<uint8_t*>(self);

    auto rd = [p](size_t off) -> uint32_t {
        uint32_t v;
        std::memcpy(&v, p + off, sizeof(v));
        return v;
    };
    auto wr = [p](size_t off, uint32_t v) {
        std::memcpy(p + off, &v, sizeof(v));
    };

    // Already computed: nothing to do.
    if (rd(0x2c) != 0) {
        return;
    }

    const uint32_t count  = rd(0x0c);
    const uint32_t stride = rd(0x24);
    const uint32_t scaled = rd(0x1c) * stride; // unsigned 32-bit wrap, as in the original

    uint32_t result;
    if (count == 1) {
        const uint32_t base = rd(0x14);
        const uint32_t q    = (rd(0x4c) - base) / stride;
        result = (q + base - 1u) * scaled + scaled;
    } else {
        const uint32_t q = (rd(0x4c) - rd(0x14)) / stride;
        result = q * scaled + scaled + 1u;
    }

    wr(0x2c, result);
}
} // namespace lift_00790F40

// [0x00790EE0]
namespace lift_00790EE0 {
// @name computeCachedEnd_00790EE0
// @summary Lazily computes and caches a scaled end position from base, end, and stride fields (mode 1 uses a different formula).
// @field Unknown +0x08 std::uint32_t mode
// @field Unknown +0x10 std::uint32_t base
// @field Unknown +0x18 std::uint32_t elemScale
// @field Unknown +0x20 std::uint32_t stride
// @field Unknown +0x28 std::uint32_t cachedEnd
// @field Unknown +0x48 std::uint32_t end

std::uint32_t fn_00790EE0(void* self) {
    auto* p = static_cast<std::uint8_t*>(self);
    auto rd = [p](std::size_t off) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(p + off);
    };

    if (rd(0x28) != 0) {
        return rd(0x28);
    }

    const std::uint32_t mode = rd(0x08);
    const std::uint32_t stride = rd(0x20);
    const std::uint32_t scale = rd(0x18) * stride;
    std::uint32_t result;

    if (mode == 1) {
        const std::uint32_t base = rd(0x10);
        const std::uint32_t q = (rd(0x48) - base) / stride;
        result = (q + base - 1) * scale + scale;
    } else {
        const std::uint32_t q = (rd(0x48) - rd(0x10)) / stride;
        result = q * scale + scale + 1;
    }

    rd(0x28) = result;
    return result;
}
} // namespace lift_00790EE0

// [0x0079E410] sub_0079E410 (64 bytes)
namespace lift_0079E410 {
// Known callee 0x00714AE0: getField0xD8 (Return the 32-bit field at offset 0xD8 of the object in ecx.)
// Stack args pushed by the caller: (0, sel) where sel = flag ? 0 : 6.
extern uint32_t ext_00714AE0(uintptr_t ecx, uint32_t arg0, uint32_t arg1); // getField0xD8
// Known callee 0x006C3390: sub_006C3390 (Sets a 32-bit field at offset 0x1e78 in an array of 496-byte entries pointed to by this+0xf0.)
// Self is passed in ecx; index/value are stack args whose slots are not fully established here.
extern void ext_006C3390(uintptr_t self, uint32_t index, uint32_t value); // FbxImporter::SetEntryFieldAt1E78

// @name FbxImporter::updateIndexedRecordFromD8
// @class FbxImporter
// @summary Reads the 0xD8 field of the sub-object referenced by self+0x00, then stores it into the indexed record array via ext_006C3390.
// @field Unknown +0x00 void* subobject
void fn_0079E410(void* self, uint32_t flag) {
    // Load the sub-object pointer stored at self+0x00 (mov ecx, [ecx]).
    void* subobject = *reinterpret_cast<void**>(self);

    // flag != 0 -> second stack arg is 0; flag == 0 -> second stack arg is 6.
    const uint32_t sel = (flag != 0) ? 0u : 6u;
    const uint32_t value = ext_00714AE0(reinterpret_cast<uintptr_t>(subobject), 0u, sel);

    // Store into the record array; index is the stacked flag, value slot is not established here.
    ext_006C3390(static_cast<uintptr_t>(value), flag, 0u);
}
} // namespace lift_0079E410

// [0x0079E480] sub_0079E480 (48 bytes)
namespace lift_0079E480 {
// Known callee 0x00714AE0: getField0xD8 (Return the 32-bit field at offset 0xD8 of the object in ecx.)
extern uint32_t ext_00714AE0(uintptr_t ecx); // getField0xD8
// Known callee 0x006C33C0: Unknown::loadRecordDwordByIndex (Computes index * 496 (index*31*16), adds the base pointer stored at +0xF0 and the constant 0x1E78, loads a dword from that address, and writes it through the out-pointer.)
extern void ext_006C33C0(uintptr_t self, uint32_t index, uint32_t* out); // FbxExporter::loadRecordDwordByIndex

// @name FbxExporter::isFirstRecordTagSix
// @class FbxExporter
// @summary Reads the object pointer at self+0, fetches its field at 0xD8, loads record 0 through that object, and returns whether the loaded dword equals 6.
// @field Unknown +0x00 uint32_t field_0x00
BOOL fn_0079E480(void* self) {
    uintptr_t obj = lift_field<uint32_t>(self, 0x00);
    uint32_t field = ext_00714AE0(obj);
    uint32_t value = 0;
    ext_006C33C0(static_cast<uintptr_t>(field), 0, &value);
    return value == 6 ? 1 : 0;
}
} // namespace lift_0079E480

// [0x0079E450] sub_0079E450 (48 bytes)
namespace lift_0079E450 {
// Known callee 0x00714AE0: getField0xD8 (returns the 32-bit field at +0xD8 of the object in ecx).
extern uint32_t __fastcall ext_00714AE0(uint32_t ecx); // getField0xD8
// Known callee 0x006C33C0: Unknown::loadRecordDwordByIndex (loads a dword from record[index] and writes it via out).
extern void __thiscall ext_006C33C0(void* self, uint32_t index, uint32_t* out); // FbxExporter::loadRecordDwordByIndex

// @name IsFirstRecordNotType6
// @class FbxExporter
// @summary Loads the object pointer at *self, reads its +0xD8 field, then reads the dword of record 0 and returns 0 if it equals 6, otherwise 1.
extern uint32_t __fastcall fn_0079E450(void* self) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(self);
    uint32_t handle = ext_00714AE0(obj);
    uint32_t recordValue = 0;
    ext_006C33C0(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)), 0u, &recordValue);
    return (recordValue == 6u) ? 0u : 1u;
}
} // namespace lift_0079E450

// [0x007986B0]
namespace lift_007986B0 {
// @name ComputeBufferOffset
// @summary Computes a buffer offset by dividing arg2 by field_0x50 and adding a scaled plane/channel offset when field_0x72 == 2, or invoking ext_0079B140 if arg3 is out of range.
// @field struct_0 +0x00 uint32_t field_0x00
// @field struct_0 +0x4E uint16_t field_0x4E
// @field struct_0 +0x50 uint32_t field_0x50
// @field struct_0 +0x72 uint16_t field_0x72
// @field struct_0 +0xC8 uint32_t field_0xC8


extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook

uint32_t fn_007986B0(uint8_t* a1, uint32_t a2, uint32_t a3) {
    uint32_t divisor = *(const uint32_t*)(a1 + 0x50);
    uint32_t result = a2 / divisor;

    if (*(const uint16_t*)(a1 + 0x72) != 2) {
        return result;
    }

    uint16_t limit = *(const uint16_t*)(a1 + 0x4E);
    uint16_t index = (uint16_t)a3;
    if (index >= limit) {
        uint32_t handle = *(const uint32_t*)a1;
        ext_0079B140(handle, 0x00AAFA2C, (uint32_t)index, (uint32_t)limit);
        return 0;
    }

    uint32_t stride = *(const uint32_t*)(a1 + 0xC8);
    return result + stride * (uint32_t)index;
}
} // namespace lift_007986B0

// [0x0079A230]
namespace lift_0079A230 {
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, ...); // DispatchThreeArgsToOptionalHook

// @name MeasureNullTerminatedStringTableSize
// @summary Measures the total byte size of a table of null-terminated strings bounded by a maximum length, reporting an error via ext_0079B140 if the bound is exceeded.
// @field Record +0x00 uint32_t field_0x00
// @field Record +0x4E uint16_t stringCount
uint32_t fn_0079A230(uintptr_t record, int32_t maxLen, uintptr_t buf) {
    uint32_t count = static_cast<uint32_t>(*reinterpret_cast<const uint16_t*>(record + 0x4E));
    int32_t remaining = static_cast<int32_t>(count);

    if (maxLen <= 0) {
        uint32_t scanned = count - static_cast<uint32_t>(remaining);
        uint32_t header = *reinterpret_cast<const uint32_t*>(record);
        ext_0079B140(0x00AAFA78u, 0x00AAFBBCu, header, count, scanned);
        return 0;
    }

    const uint8_t* start = reinterpret_cast<const uint8_t*>(buf);
    const uint8_t* end = start + maxLen;
    const uint8_t* p = start;

    while (remaining > 0) {
        if (*p != 0) {
            do {
                if (p >= end) {
                    uint32_t scanned = count - static_cast<uint32_t>(remaining);
                    uint32_t header = *reinterpret_cast<const uint32_t*>(record);
                    ext_0079B140(0x00AAFA78u, 0x00AAFBBCu, header, count, scanned);
                    return 0;
                }
                ++p;
            } while (*p != 0);
        }
        ++p;
        --remaining;
    }

    return static_cast<uint32_t>(p - start);
}
} // namespace lift_0079A230

// [0x007966D0] sub_007966D0 (110 bytes)
namespace lift_007966D0 {
// Known callee 0x00796740: CountAdjacentDeltasAboveThreshold (Counts how many adjacent double-pair deltas (p[i+1] - p[i]) over a span exceed a constant threshold; returns 0 when the index range is empty.)
extern uint32_t ext_00796740(const double* base, uint32_t limit, uint32_t start); // CountAdjacentDeltasAboveThreshold

// @name updateCachedSpanEnd_007966D0
// @summary Recomputes the cached span end at +0x2c when it is zero, using a count from ext_00796740 scaled by the stride at +0x1c.
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x270 uint32_t field_0x270
void fn_007966D0(void* self) {
    if (lift_field<uint32_t>(self, 0x2c) != 0) {
        return;
    }

    const uint32_t count_mode = lift_field<uint32_t>(self, 0x0c);
    const uint32_t base_index = lift_field<uint32_t>(self, 0x4c);
    const uint32_t start      = lift_field<uint32_t>(self, 0x14);
    const uint32_t stride     = lift_field<uint32_t>(self, 0x1c);
    const double* base = reinterpret_cast<const double*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x268)));

    uint32_t limit;
    uint32_t extra;
    if (count_mode == 1) {
        limit = base_index + 2 * start - 1;
        extra = 0;
    } else {
        limit = base_index + start;
        extra = 1;
    }

    const uint32_t r = ext_00796740(base, limit, start);
    lift_field<uint32_t>(self, 0x270) = r;
    // Equivalent to (r - 1) * stride + stride + extra, wrapping like the 32-bit original.
    lift_field<uint32_t>(self, 0x2c) = r * stride + extra;
}
} // namespace lift_007966D0

// [0x00796660] sub_00796660 (110 bytes)
namespace lift_00796660 {
// Known callee 0x00796740: CountAdjacentDeltasAboveThreshold (Counts how many adjacent double-pair deltas (p[i+1] - p[i]) over a span exceed a constant threshold; returns 0 when the index range is empty.)
extern uint32_t ext_00796740(const double* base, uint32_t limit); // CountAdjacentDeltasAboveThreshold

// @name refreshDeltaCursor_00796660
// @summary Recomputes a cached cursor/index (+0x28) from the adjacent-delta count over the span at +0x264, stores the count in +0x26c, and does nothing if the cursor is already set.
// @field Unknown +0x08 uint32_t mode            (compared with 1 to pick the stride/limit formula)
// @field Unknown +0x10 uint32_t count
// @field Unknown +0x18 uint32_t stride
// @field Unknown +0x28 uint32_t cursor          (0 = needs recompute; written on exit)
// @field Unknown +0x48 uint32_t baseIndex
// @field Unknown +0x264 const double* samples
// @field Unknown +0x26c uint32_t deltaCount     (result of ext_00796740)
void fn_00796660(void* self) {
    auto* b = static_cast<uint8_t*>(self);

    auto rd32 = [&](size_t off) {
        uint32_t v;
        std::memcpy(&v, b + off, sizeof v);
        return v;
    };
    auto wr32 = [&](size_t off, uint32_t v) {
        std::memcpy(b + off, &v, sizeof v);
    };

    // Cursor already computed: nothing to do.
    if (rd32(0x28) != 0) {
        return;
    }

    const uint32_t mode   = rd32(0x08);
    const uint32_t count  = rd32(0x10);
    const uint32_t stride = rd32(0x18);
    const uint32_t first  = rd32(0x48);
    const uintptr_t samplesAddr = rd32(0x264);
    const auto* samples = reinterpret_cast<const double*>(samplesAddr);

    uint32_t result;
    uint32_t cursor;
    if (mode == 1) {
        // Limit is baseIndex + count; cursor covers one extra slot.
        result = ext_00796740(samples, first + count);
        wr32(0x26c, result);
        cursor = (result - 1) * stride + stride + 1;
    } else {
        // Limit is baseIndex + 2*count - 1.
        result = ext_00796740(samples, first + 2 * count - 1);
        wr32(0x26c, result);
        cursor = (result - 1) * stride + stride;
    }
    wr32(0x28, cursor);
}
} // namespace lift_00796660

// [0x0079EB80]
namespace lift_0079EB80 {
// @name resolveGlobalTableFlag
// @summary If the low byte of arg matches the sentinel byte, return the flag byte (merged into arg's upper bits); otherwise return 1 if the global table lookup is nonzero, else 0.

extern uint8_t mem_009977EC;  // sentinel byte compared against low byte of arg
extern uint8_t mem_00997749;  // flag byte returned on sentinel match

extern uint32_t ext_0079EAC0(uint32_t index);  // getGlobalTableEntryOrZero

uint32_t fn_0079EB80(uint32_t arg) {
    if (static_cast<uint8_t>(arg) == mem_009977EC) {
        // mov al, byte: only the low byte is replaced; upper 24 bits of arg are kept.
        return (arg & 0xFFFFFF00u) | static_cast<uint32_t>(mem_00997749);
    }
    // neg/sbb/neg sequence: result is 1 if eax != 0, else 0.
    return ext_0079EAC0(arg) != 0 ? 1u : 0u;
}
} // namespace lift_0079EB80

// [0x007990F0] sub_007990F0 (96 bytes)
namespace lift_007990F0 {
// Known callee 0x007AF580: findCachedEntryByKeys (Searches a pointer array at +0x214 (count at +0x218) for an entry matching key1 at +0x0 and optional key2 at +0x8, caching the result in mem_00B61C14.)
extern uint32_t ext_007AF580(uint32_t self, uint32_t key1, uint32_t key2); // findCachedEntryByKeys

namespace {
inline void* toPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}
inline uint32_t toAddr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
} // namespace

// @name dispatchIfKeyEnabled
// @summary Looks up a cached entry for key; if found and (for keys <= 0xFFFF) its 16-bit id is set in the bitmap at +0x18, forwards to the handler at +0x220, otherwise returns 0.
// @field CachedEntry +0x0C uint16_t field_0x0C
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x220 uint32_t field_0x220
uint32_t fn_007990F0(void* self, uint32_t key, uint32_t extra) {
    const uint32_t entry = ext_007AF580(toAddr(self), key, 0);
    if (entry == 0) {
        return 0;
    }

    if (key <= 0xFFFF) {
        const uint32_t id = lift_field<uint16_t>(toPtr(entry), 0x0C);
        const uint32_t bit = 1u << (id & 0x1F);
        const uint32_t word = lift_field<uint32_t>(self, 0x18 + 4 * (id >> 5));
        if ((word & bit) == 0) {
            return 0;
        }
    }

    using Handler = uint32_t(*)(uint32_t, uint32_t, uint32_t);
    const uint32_t target = lift_field<uint32_t>(self, 0x220);
    Handler handler = reinterpret_cast<Handler>(static_cast<uintptr_t>(target));
    return handler(toAddr(self), key, extra);
}
} // namespace lift_007990F0

// [0x0079A1C0]
namespace lift_0079A1C0 {
// @name SetAndCopyUint16Array
// @summary Validates a count and uint16_t array (elements <= 2) against a max limit and copies it into a global block.
// @field Obj +0x36 uint16_t field_0x36
// @field Obj +0x78 uint16_t field_0x78
// @field Obj +0x7c uint32_t field_0x7c


extern void ext_00798FB0(uint32_t* slot, const void* src, uint32_t count); // ReplaceGlobalBlockFromCount

extern int32_t fn_0079A1C0(uint8_t* obj, const void* src_desc, int32_t* out_count) {
    const int32_t count = *reinterpret_cast<const int32_t*>(src_desc);
    const uint16_t count16 = static_cast<uint16_t>(count);
    *out_count = count;

    const uint16_t max_count = *reinterpret_cast<const uint16_t*>(obj + 0x36);
    if (count16 > max_count) {
        return 0;
    }

    const uint16_t* data = *reinterpret_cast<const uint16_t* const*>(
        reinterpret_cast<const uint8_t*>(src_desc) + 4);
    if (count > 0 && data == nullptr) {
        return 0;
    }

    for (int32_t i = 0; i < count; ++i) {
        if (data[i] > 2) {
            return 0;
        }
    }

    *reinterpret_cast<uint16_t*>(obj + 0x78) = count16;
    ext_00798FB0(reinterpret_cast<uint32_t*>(obj + 0x7c), data, static_cast<uint32_t>(count16));
    return 1;
}
} // namespace lift_0079A1C0

// [0x0079E4B0]
namespace lift_0079E4B0 {
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern uint32_t __fastcall ext_00714AE0(uintptr_t ecx); // getField0xD8
extern void __thiscall ext_006C3520(
    void* self, uint32_t index,
    uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5,
    uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9);
extern void __cdecl ext_006D80A0(void); // noop

// @name forwardArgsToElement0
// @class FbxImporter
// @summary Forwards 8 32-bit stack arguments via ext_006D2390 to ext_006C3520 at index 0 on the object returned by ext_00714AE0(*(this + 0x00)).
// @field unknown +0x00 void* field_0x00
extern void __thiscall fn_0079E4B0(
    void* self,
    uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3,
    uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t buf[8]{};
    ext_006D2390(buf, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&arg0)));

    uintptr_t inner = *reinterpret_cast<const uint32_t*>(self);
    uint32_t target = ext_00714AE0(inner);

    ext_006C3520(
        reinterpret_cast<void*>(static_cast<uintptr_t>(target)),
        0,
        buf[0], buf[1], buf[2], buf[3],
        buf[4], buf[5], buf[6], buf[7]);

    ext_006D80A0();
}
} // namespace lift_0079E4B0

// [0x0079EBE0] sub_0079EBE0 (16 bytes)
namespace lift_0079EBE0 {
// Known callee 0x0079EBD0: sub_0079EBD0 (Returns global int32 value from mem_00B61148.)
extern int32_t __cdecl ext_0079EBD0(void); // getGlobal_00B61148

// @name call_getGlobal
// @summary Calls ext_0079EBD0 to get a pointer-sized address and returns the int32 stored at it.
extern int32_t __cdecl fn_0079EBE0(void) {
    const uintptr_t addr = static_cast<uintptr_t>(static_cast<uint32_t>(ext_0079EBD0()));
    return *reinterpret_cast<const int32_t*>(addr);
}
} // namespace lift_0079EBE0

// [0x0079EED0] sub_0079EED0 (32 bytes)
namespace lift_0079EED0 {
// Known callee 0x0079EBE0: sub_0079EBE0 (Calls ext_0079EBD0 to get a pointer-sized address and returns the int32 stored at it.)
extern int32_t __cdecl ext_0079EBE0(void); // call_getGlobal
// Import slot for MSVCR80!fseek (IAT entry at 0x009252C4).
extern uint32_t mem_009252C4;

// @name FileSeekToOffset
// @summary Gets a stream handle from ext_0079EBE0 and calls CRT fseek(stream, offset, SEEK_SET), discarding the result.
void fn_0079EED0(int32_t offset) {
    using fseek_fn = int(__cdecl*)(void*, long, int);

    void* stream = reinterpret_cast<void*>(static_cast<intptr_t>(ext_0079EBE0()));
    auto fseek_ptr = reinterpret_cast<fseek_fn>(static_cast<uintptr_t>(mem_009252C4));
    fseek_ptr(stream, static_cast<long>(offset), SEEK_SET);
}
} // namespace lift_0079EED0

// [0x0079EAC0]
namespace lift_0079EAC0 {
extern uint8_t mem_00B61150;
extern uint32_t mem_00B6114C;
extern uint32_t mem_00925184;

// @name lookupEntryByByteIndex
// @summary Returns the 32-bit entry at index (a1 & 0xFF) from mem_00B6114C if (a1 & 0xFF) < mem_00B61150, otherwise 0.

extern uint32_t __cdecl fn_0079EAC0(uint32_t a1) {
    (void)mem_00925184;
    uint8_t idx = static_cast<uint8_t>(a1 & 0xFFu);
    if (idx >= mem_00B61150) {
        return 0;
    }
    const uint32_t* table = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00B6114C));
    return table[idx];
}
} // namespace lift_0079EAC0

// [0x007911E0]
namespace lift_007911E0 {
// @name initFields
// @summary Initializes six 32-bit fields on the object from three arguments and constants
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x60 uint32_t field_0x60
void __thiscall sub_007911E0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    lift_field<uint32_t>(self, 0x50) = a1;
    lift_field<uint32_t>(self, 0x4c) = a3;
    lift_field<uint32_t>(self, 0x48) = a2;
    lift_field<uint32_t>(self, 0x60) = 1;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2c) = 0;
}
} // namespace lift_007911E0

// [0x0079ACF0]
namespace lift_0079ACF0 {
// @name readFileBytes
// @summary Reads bytes from a file handle using ReadFile and returns the number of bytes read, or 0 on failure.


extern uint32_t (__stdcall *mem_00924268)(void* hFile, void* lpBuffer, uint32_t nNumberOfBytesToRead, uint32_t* lpNumberOfBytesRead, void* lpOverlapped);

uint32_t __cdecl sub_0079ACF0(void* hFile, void* lpBuffer, uint32_t nNumberOfBytesToRead) {
    uint32_t bytesRead = nNumberOfBytesToRead;
    if (mem_00924268(hFile, lpBuffer, nNumberOfBytesToRead, &bytesRead, nullptr) != 0) {
        return bytesRead;
    }
    return 0;
}
} // namespace lift_0079ACF0

// [0x0079A16C]
namespace lift_0079A16C {
// @name jumpTable_0079A16C
// @summary Data table misidentified as function (jump/lookup table bytes)


uint8_t sub_0079A16C(uint32_t index) {
    // Bytes at 0x0079A16C..0x0079A193 are a data/lookup table, not executable code.
    static const uint8_t kTable[40] = {
        0x00, 0x01, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14,
        0x14, 0x14, 0x02, 0x03, 0x14, 0x04, 0x05, 0x06,
        0x07, 0x08, 0x09, 0x14, 0x14, 0x14, 0x14, 0x14,
        0x14, 0x0a, 0x14, 0x0b, 0x0c, 0x0d, 0x14, 0x0e,
        0x0f, 0x10, 0x11, 0x12, 0x13, 0x8d, 0x49, 0x00
    };
    return kTable[index < 40 ? index : 0];
}
} // namespace lift_0079A16C

// [0x0079A0EC]
namespace lift_0079A0EC {
// @name indexRemapTable
// @summary Data table misidentified as function: 43-byte index-remap table (0x19 = invalid); read by fn_007995B0 via mem_0079A0EC


void fn_0079A0EC(void* self) {
    // Bytes at 0x0079A0EC..0x0079A116 are a data/lookup table, not executable code.
    static const uint8_t kTable[] = {
        0x00, 0x19, 0x01, 0x02, 0x03, 0x04, 0x19, 0x19,
        0x05, 0x06, 0x19, 0x19, 0x07, 0x19, 0x19, 0x08,
        0x09, 0x0a, 0x0b, 0x19, 0x0c, 0x19, 0x19, 0x0d,
        0x0e, 0x19, 0x0f, 0x10, 0x11, 0x12, 0x13, 0x14,
        0x15, 0x16, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19,
        0x19, 0x19, 0x17 };
    (void)self;
    (void)kTable;
}
} // namespace lift_0079A0EC

// [0x00798C98] sub_00798C98 (47 bytes)
namespace lift_00798C98 {
// @name dataTable_00798C98
// @summary 47-byte constant byte table (mostly 0x0C filler); not executable code, lifted as data.
// Bytes: 00 0C 0C 0C 01 0C 0C 0C 0C 02 0C 0C 03 0C 0C 0C 0C 04 0C 05 06 0C 07 08 0C 0C 09
//        0C 0C 0C 0C 0C 0C 0C 0C 0C 0A 0C 0C

static const uint8_t g_table_00798C98[47] = {
    0x00, 0x0C, 0x0C, 0x0C, 0x01, 0x0C, 0x0C, 0x0C, 0x0C, 0x02, 0x0C, 0x0C,
    0x03, 0x0C, 0x0C, 0x0C, 0x0C, 0x04, 0x0C, 0x05, 0x06, 0x0C, 0x07, 0x08,
    0x0C, 0x0C, 0x09, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C, 0x0C,
    0x0A, 0x0C, 0x0C,
};

// Returns the table byte at index i (0..46), or 0x0C (filler) when out of range.
uint8_t fn_00798C98(uint32_t i) {
    return i < sizeof(g_table_00798C98) ? g_table_00798C98[i] : 0x0C;
}
} // namespace lift_00798C98

// [0x0079E620]
namespace lift_0079E620 {
// @name TempFileDeleterList::Ctor_0079E620
// @class TempFileDeleterList
// @summary Constructor that initializes base vtables, constructs embedded list head at +0x8, and sets derived vtables.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0x04 uint32_t vptr_secondary
// @field Unknown +0x08 void* list_head


extern void* ext_00783860(void* self); // InitEmptyListHead

void* fn_0079E620(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00995080u;
    lift_field<uint32_t>(self, 0x04) = 0x00995080u;
    ext_00783860(static_cast<uint8_t*>(self) + 0x08);
    lift_field<uint32_t>(self, 0x00) = 0x0099773cu;
    lift_field<uint32_t>(self, 0x04) = 0x0099772cu;
    return self;
}
} // namespace lift_0079E620

// [0x0079EA90]
namespace lift_0079EA90 {
// @name dispatchEntryByByteIndex
// @summary Dispatches the 32-bit entry at index (a1 & 0xFF) from mem_00B6114C to ext_0079EBB0 if (a1 & 0xFF) <= mem_00B61150.


extern uint8_t mem_00B61150;
extern uint32_t* mem_00B6114C;
extern uint32_t mem_009977EC;
extern uint32_t mem_00997749;
extern void __cdecl ext_0079EBB0(uint32_t entry); // registerGlobalState

extern void __cdecl fn_0079EA90(uint32_t a1) {
    (void)mem_009977EC;
    (void)mem_00997749;

    uint8_t idx = static_cast<uint8_t>(a1);
    if (idx > mem_00B61150) {
        return;
    }
    ext_0079EBB0(mem_00B6114C[idx]);
}
} // namespace lift_0079EA90

// [0x0079AD50]
namespace lift_0079AD50 {
// @name fileSeek32
// @summary Seeks a Win32 file handle using SetFilePointer with a zeroed high-order distance


extern uint32_t (__stdcall *mem_00924184)(uint32_t hFile, int32_t lDistanceToMove, int32_t* lpDistanceToMoveHigh, uint32_t dwMoveMethod);

extern uint32_t __cdecl sub_0079AD50(uint32_t hFile, int32_t lDistanceToMove, int32_t origin) {
    if (lDistanceToMove == -1) {
        return 0xFFFFFFFFu;
    }

    uint32_t moveMethod = 0;
    if (origin == 1) {
        moveMethod = 1;
    } else if (origin == 2) {
        moveMethod = 2;
    }

    int32_t distanceToMoveHigh = 0;
    return mem_00924184(hFile, lDistanceToMove, &distanceToMoveHigh, moveMethod);
}
} // namespace lift_0079AD50

// [0x0079B0E0] sub_0079B0E0 (82 bytes)
namespace lift_0079B0E0 {
// IAT / data slots loaded by the original asm (kept by name for differential testing).
extern uintptr_t mem_0092525C;  // IAT slot: fprintf
extern uintptr_t mem_009251A8;  // IAT slot: &_iob
extern uintptr_t mem_009251A4;  // IAT slot: vfprintf

// Format-string literals in .rdata, referenced by address.
extern const char mem_00AAFC50[];
extern const char mem_00AAFC40[];

// @name debugLogVPrintf
// @summary If prefix is non-null, print it to stderr with format mem_00AAFC50, then vfprintf(stderr, fmt, args), then print mem_00AAFC40 to stderr.
void fn_0079B0E0(const char* prefix, const char* fmt, va_list args) {
    // stderr == &_iob[2] == _iob + 0x40
    FILE* const stderr_stream = reinterpret_cast<FILE*>(mem_009251A8 + 0x40);
    using fprintf_fn = int (*)(FILE*, const char*, ...);
    using vfprintf_fn = int (*)(FILE*, const char*, va_list);
    const auto fprintf_p = reinterpret_cast<fprintf_fn>(mem_0092525C);
    const auto vfprintf_p = reinterpret_cast<vfprintf_fn>(mem_009251A4);

    if (prefix != nullptr) {
        fprintf_p(stderr_stream, mem_00AAFC50, prefix);
    }
    vfprintf_p(stderr_stream, fmt, args);
    fprintf_p(stderr_stream, mem_00AAFC40);
}
} // namespace lift_0079B0E0

// [0x0079B070]
namespace lift_0079B070 {
// @name logErrorV
// @summary Logs an optional prefix, formatted message via vfprintf, and trailing newline to stderr
extern int (*mem_0092525C)(void* stream, const char* fmt, ...);
extern int (*mem_009251A4)(void* stream, const char* fmt, void* args);
extern uint8_t* mem_009251A8;

void sub_0079B070(const char* prefix, const char* fmt, void* args) {
    auto fprintf_fn = mem_0092525C;
    if (prefix != nullptr) {
        fprintf_fn(mem_009251A8 + 0x40, reinterpret_cast<const char*>(0x00AAFC50), prefix);
    }
    fprintf_fn(mem_009251A8 + 0x40, reinterpret_cast<const char*>(0x00AAFC44));
    mem_009251A4(mem_009251A8 + 0x40, fmt, args);
    fprintf_fn(mem_009251A8 + 0x40, reinterpret_cast<const char*>(0x00AAFC40));
}
} // namespace lift_0079B070

// [0x00798F60]
namespace lift_00798F60 {
extern void ext_00798F10(uint32_t* slot, const void* src, uint32_t size); // ReplaceGlobalBlock

// @name ReplaceGlobalString
// @summary Replaces the global block in *slot with a copy of the NUL-terminated string str (strlen(str)+1 bytes).
extern void fn_00798F60(uint32_t* slot, const char* str)
{
    // Metadata lists 0x006C33C0 / 0x00714AE0 as callees, but the asm never
    // calls them; address-only references with no runtime effect.

    uint32_t len = (uint32_t)std::strlen(str) + 1;
    ext_00798F10(slot, str, len);
}
} // namespace lift_00798F60

// [0x0079ADD0]
namespace lift_0079ADD0 {
// @name MapFileReadOnly
// @summary Maps a file handle into memory read-only and outputs its view pointer and size.


extern DWORD __cdecl ext_0079ADC0(DWORD hFile); // GetFileSizeLow

using CreateFileMappingA_t = void* (__stdcall*)(void* hFile, void* lpFileMappingAttributes, DWORD flProtect, DWORD dwMaximumSizeHigh, DWORD dwMaximumSizeLow, const char* lpName);
using MapViewOfFile_t = void* (__stdcall*)(void* hFileMappingObject, DWORD dwDesiredAccess, DWORD dwFileOffsetHigh, DWORD dwFileOffsetLow, uintptr_t dwNumberOfBytesToMap);
using CloseHandle_t = int (__stdcall*)(void* hObject);

extern CreateFileMappingA_t mem_0092418C;
extern MapViewOfFile_t mem_00924188;
extern CloseHandle_t mem_009241E0;

extern int __cdecl fn_0079ADD0(void* hFile, void** outView, DWORD* outSize) {
    DWORD fileSize = ext_0079ADC0(static_cast<DWORD>(reinterpret_cast<uintptr_t>(hFile)));
    if (fileSize == static_cast<DWORD>(-1)) {
        return 0;
    }

    void* hMapping = mem_0092418C(hFile, nullptr, 2 /* PAGE_READONLY */, 0, fileSize, nullptr);
    if (!hMapping) {
        return 0;
    }

    void* view = mem_00924188(hMapping, 4 /* FILE_MAP_READ */, 0, 0, 0);
    *outView = view;
    mem_009241E0(hMapping);

    if (*outView == nullptr) {
        return 0;
    }

    *outSize = fileSize;
    return 1;
}
} // namespace lift_0079ADD0

// [0x00798570] sub_00798570 (128 bytes)
namespace lift_00798570 {
// @name SetIndexedValueAndDispatch
// @summary Latches flag 0x20 via a probe callback, stores a value and derived indices, then dispatches on the quotient.
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x50 int32_t field_0x50
// @field Unknown +0xc8 uint32_t field_0xc8
// @field Unknown +0xd4 uint32_t field_0xd4
// @field Unknown +0x164 uint32_t field_0x164
// @field Unknown +0x16c uint32_t field_0x16c
// @field Unknown +0x18c uint32_t field_0x18c
// @field Unknown +0x190 uint32_t field_0x190
// @field Unknown +0x1d8 uint32_t field_0x1d8
// @field Unknown +0x1e0 uint32_t field_0x1e0
// @field Unknown +0x1e4 uint32_t field_0x1e4
void fn_00798570(void* self, uint32_t value) {
    using ProbeFn = int (*)(void*);
    using DispatchFn = void (*)(void*, uint32_t);

    if ((lift_field<uint32_t>(self, 0x0C) & 0x20) == 0) {
        auto probe = reinterpret_cast<ProbeFn>(
            static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x18C)));
        if (probe(self) == 0) {
            return;
        }
        lift_field<uint32_t>(self, 0x0C) |= 0x20;
    }

    lift_field<uint32_t>(self, 0x16C) = value;

    const uint32_t divisor = lift_field<uint32_t>(self, 0xC8);
    const uint32_t remainder = value % divisor;
    lift_field<uint32_t>(self, 0x164) =
        remainder * static_cast<uint32_t>(lift_field<int32_t>(self, 0x50));

    lift_field<uint32_t>(self, 0x1E0) = lift_field<uint32_t>(self, 0x1D8);

    auto* table = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xD4)));
    lift_field<uint32_t>(self, 0x1E4) = table[value];

    const uint32_t quotient = value / divisor;
    auto dispatch = reinterpret_cast<DispatchFn>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x190)));
    dispatch(self, quotient);
}
} // namespace lift_00798570

// [0x0079E260] sub_0079E260 (128 bytes)
namespace lift_0079E260 {
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Known callee 0x00714940: sub_00714940 (Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).)
extern void ext_00714940(); // FbxImporter::ForwardToSubobject10

// @name FbxImporter::DispatchSubobjectCall
// @class FbxImporter
// @summary Selects a subobject pointer from self->field_0x00 by selector (0: +0x00, 1: +0x48, 2: +0x90, other: no call), calls ext_00714940 with it and a local out buffer, then calls the empty stub ext_006D80A0 on that buffer.
// @field Unknown +0x00 void* field_0x00
void fn_0079E260(void* self, uint32_t selector) {
    // Local out-buffer (was the SEH-frame-adjacent stack slot at esp+0x14).
    uint32_t local[4] = {0, 0, 0, 0};

    uint8_t* base = *reinterpret_cast<uint8_t**>(self);
    uint8_t* target = nullptr;
    bool doCall = true;
    switch (selector) {
        case 0: target = base;        break;
        case 1: target = base + 0x48; break;
        case 2: target = base + 0x90; break;
        default: doCall = false;      break;
    }

    if (doCall) {
        using SubFn = void*(__thiscall*)(void* self_, void* out);
        reinterpret_cast<SubFn>(&ext_00714940)(target, &local[0]);
    }

    using StubFn = void(__thiscall*)(void* self_);
    reinterpret_cast<StubFn>(&ext_006D80A0)(&local[0]);
}
} // namespace lift_0079E260

// [0x0079AF60] sub_0079AF60 (128 bytes)
namespace lift_0079AF60 {
// KERNEL32 IAT slots (GlobalSize, GlobalAlloc, GlobalFree). Each slot holds the
// imported function address, so the slot value is the callable pointer.
extern void* mem_00924194;
extern void* mem_009241F0;
extern void* mem_009241E8;

// @name ResizeGlobalCopy
// @summary Allocates a new GlobalAlloc block of the requested size, copies min(GlobalSize(src), requested) bytes into it, frees src, and returns the new handle (0 on allocation failure, in which case src is left untouched).

void* __cdecl fn_0079AF60(void* src) {
    using GlobalSizeFn = uint32_t(__stdcall*)(void*);
    using GlobalAllocFn = void*(__stdcall*)(uint32_t, uint32_t);
    using GlobalFreeFn = void*(__stdcall*)(void*);

    const int32_t size = static_cast<int32_t>(reinterpret_cast<GlobalSizeFn>(mem_00924194)(src));
    const int32_t requested = static_cast<int32_t>(reinterpret_cast<uintptr_t>(src));

    const uint32_t copyLen = static_cast<uint32_t>(size < requested ? size : requested);

    void* dst = reinterpret_cast<GlobalAllocFn>(mem_009241F0)(0, static_cast<uint32_t>(requested));
    if (dst == nullptr) {
        return nullptr;
    }

    std::memcpy(dst, src, copyLen);
    reinterpret_cast<GlobalFreeFn>(mem_009241E8)(src);
    return dst;
}

} // namespace lift_0079AF60

// [0x0079E0B0] sub_0079E0B0 (128 bytes)
namespace lift_0079E0B0 {
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Known callee 0x00714910: sub_00714910 (Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).)
extern void* ext_00714910(void* self, uint32_t arg1); // FbxImporter::ForwardToSubobject10

// @name FbxImporter::DispatchByModeToSubobject
// @class FbxImporter
// @summary Dispatches on mode (0/1/2) to ForwardToSubobject10 on the subobject at *self with a per-mode base offset (0x0/0x48/0x90), passing the address of arg2; other modes skip the call. Always invokes the empty sub_006D80A0 at the end.
// @field Unknown +0x00 void* field_0x00
void fn_0079E0B0(void* self, uint32_t arg1, uint32_t arg2) {
    // The original installs an SEH frame (fs:[0] push/pop, state slot) with no
    // observable effect on the data path; it is omitted here.
    // Only the first stack argument (arg1 = mode) and the second (arg2, an object
    // slot whose address is passed on) are used; the remaining stack args are
    // popped by the caller-side `ret 0x24` and are not accessed.
    const uint32_t slotAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&arg2));

    switch (arg1) {
    case 0: {
        char* sub = *reinterpret_cast<char**>(self);
        ext_00714910(sub, slotAddr);
        break;
    }
    case 1: {
        char* sub = *reinterpret_cast<char**>(self);
        ext_00714910(sub + 0x48, slotAddr);
        break;
    }
    case 2: {
        char* sub = *reinterpret_cast<char**>(self);
        ext_00714910(sub + 0x90, slotAddr);
        break;
    }
    default:
        break;
    }

    ext_006D80A0();
}
} // namespace lift_0079E0B0

// [0x00792880] sub_00792880 (86 bytes)
namespace lift_00792880 {
// Known callee 0x0078D7A0: sub_0078D7A0 (Initializes object fields and sets vtable to 0x0099708C)
extern void* ext_0078D7A0(void* self); // Scene3ds::Scene3ds
extern int mem_00997388;

// @name initDerivedObjectFields
// @summary Runs base initializer ext_0078D7A0, sets vtable to 0x00997388, zeroes 11 dword fields at +0x250..+0x27C, returns self
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x254 uint32_t field_0x254
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0x25C uint32_t field_0x25C
// @field Unknown +0x260 uint32_t field_0x260
// @field Unknown +0x264 uint32_t field_0x264
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x26C uint32_t field_0x26C
// @field Unknown +0x270 uint32_t field_0x270
// @field Unknown +0x278 uint32_t field_0x278
// @field Unknown +0x27C uint32_t field_0x27C
void* fn_00792880(void* self) {
    ext_0078D7A0(self);

    (void)&mem_00997388; // vtable address 0x00997388 is written as an immediate below
    lift_field<uint32_t>(self, 0x00) = 0x00997388u;

    lift_field<uint32_t>(self, 0x250) = 0;
    lift_field<uint32_t>(self, 0x254) = 0;
    lift_field<uint32_t>(self, 0x258) = 0;
    lift_field<uint32_t>(self, 0x25C) = 0;
    lift_field<uint32_t>(self, 0x260) = 0;
    lift_field<uint32_t>(self, 0x264) = 0;
    lift_field<uint32_t>(self, 0x268) = 0;
    lift_field<uint32_t>(self, 0x26C) = 0;
    lift_field<uint32_t>(self, 0x270) = 0;
    lift_field<uint32_t>(self, 0x278) = 0;
    lift_field<uint32_t>(self, 0x27C) = 0;

    return self;
}
} // namespace lift_00792880

// [0x00792810]
namespace lift_00792810 {
// @name allocAndInitDerived
// @summary Allocates a 0x280-byte object, runs the derived initializer on it, then applies two stack arguments to it via ext_00790D80 and ext_00790DA0; returns the object (or NULL if allocation failed).

// MFC80 operator new thunk (cdecl, size in bytes).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Derived-object initializer: thiscall, returns self.
extern void* ext_00792880(void* self); // initDerivedObjectFields
// thiscall, one stack argument (callee pops).
extern void ext_00790D80(void* self, uint32_t value); // setField10AndClear28
// thiscall, one stack argument (callee pops).
extern void ext_00790DA0(void* self, uint32_t value); // SetFieldsFromArg_0x14_0x2c

void* fn_00792810(uint32_t arg1, uint32_t arg2) {
    void* self = nullptr;
    void* mem = ext_006A5C62(0x280);
    if (mem != nullptr) {
        self = ext_00792880(mem);
    }
    ext_00790D80(self, arg1);
    ext_00790DA0(self, arg2);
    return self;
}
} // namespace lift_00792810

// [0x0079ABF0]
namespace lift_0079ABF0 {
extern int32_t mem_00B60F40;
extern uint32_t mem_00B60DC0[];

// @name manageFixedUint32Set
// @summary Manages a fixed-capacity (94) set of 32-bit values: insert (0), contains (1), or clear (2).
int32_t __cdecl sub_0079ABF0(int32_t op, uint32_t value) {
    if (op == 0) {
        int32_t count = mem_00B60F40;
        if (count >= 0x5E) {
            return 0;
        }
        for (int32_t i = 0; i < count; ++i) {
            if (mem_00B60DC0[i] == value) {
                return 1;
            }
        }
        mem_00B60DC0[count] = value;
        mem_00B60F40 = count + 1;
        return 1;
    }
    if (op == 1) {
        int32_t count = mem_00B60F40;
        for (int32_t i = 0; i < count; ++i) {
            if (mem_00B60DC0[i] == value) {
                return 1;
            }
        }
        return 0;
    }
    if (op == 2) {
        mem_00B60F40 = 0;
        return 1;
    }
    return 0;
}
} // namespace lift_0079ABF0

// [0x00798750]
namespace lift_00798750 {
// @name computeImageByteSize
// @summary Computes the byte size of an image or planar/tiled buffer for a given height.
// @field UnknownClass +0x0c uint32_t field_0x0c
// @field UnknownClass +0x24 uint32_t field_0x24
// @field UnknownClass +0x28 uint32_t field_0x28
// @field UnknownClass +0x40 uint16_t field_0x40
// @field UnknownClass +0x46 uint16_t field_0x46
// @field UnknownClass +0x72 uint16_t field_0x72
// @field UnknownClass +0xe4 uint16_t field_0xe4
// @field UnknownClass +0xe6 uint16_t field_0xe6


extern uint32_t ext_00798840(uint8_t* self); // computeRowByteSize

uint32_t fn_00798750(uint8_t* self, uint32_t height) {
    if (height == 0xFFFFFFFFu) {
        height = lift_field<uint32_t>(self, 0x28);
    }

    if (lift_field<uint16_t>(self, 0x72) == 1 &&
        lift_field<uint16_t>(self, 0x46) == 6 &&
        (lift_field<uint32_t>(self, 0x0c) & 0x4000u) == 0) {
        uint32_t width = lift_field<uint32_t>(self, 0x24);
        uint32_t tile_w = lift_field<uint16_t>(self, 0xe4);
        uint32_t tile_h = lift_field<uint16_t>(self, 0xe6);
        uint32_t bpp = lift_field<uint16_t>(self, 0x40);

        uint32_t tiles_x = (width + tile_w - 1u) / tile_w;
        uint32_t tiles_y = (height + tile_h - 1u) / tile_h;

        uint32_t row_bytes = ((tiles_x * bpp * tile_w) + 7u) >> 3;
        uint32_t main_bytes = row_bytes * (tiles_y * tile_h);
        uint32_t tile_area = tile_h * tile_w;
        return main_bytes + 2u * (main_bytes / tile_area);
    }

    return ext_00798840(self) * height;
}
} // namespace lift_00798750

// [0x0079E520]
namespace lift_0079E520 {
// @name getFirstEntryCopy
// @class FbxExporter
// @summary Constructs a temporary object from the first entry (index 0) of this->field_0x0->field_0xD8, copies it to out, and returns out.
// @field Unknown +0x00 void* field_0x0


extern uint32_t __fastcall ext_006C3590(void* self, int edx_unused, int32_t idx); // Node::GetEntryAddressAlt
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern void __cdecl ext_006D80A0(void); // noop
extern void __thiscall ext_007873F0(void* self, uint32_t arg1); // copy8Ints
extern uint32_t __thiscall ext_00714AE0(void* self); // getField0xD8

void* __fastcall fn_0079E520(void* self, int edx_unused, void* out) {
    (void)edx_unused;
    uint8_t local_obj[0x20];
    ext_006D2370(local_obj);

    void* inner = lift_field<void*>(self, 0x00);
    uint32_t container = ext_00714AE0(inner);
    uint32_t entry = ext_006C3590(reinterpret_cast<void*>(static_cast<uintptr_t>(container)), 0, 0);
    ext_007873F0(local_obj, entry);

    ext_006D2390(out, local_obj);
    ext_006D80A0();
    return out;
}
} // namespace lift_0079E520

// [0x00799040]
namespace lift_00799040 {
// @name validateCachedEntry
// @summary Validates a cached entry for key1 and reports an error via ext_0079B140 if missing or invalid.
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x0C uint8_t field_0x0c
// @field Entry +0x0E uint8_t field_0x0e
// @field Entry +0x10 uint32_t field_0x10


extern uint32_t ext_007AF580(uint32_t self, uint32_t key1, uint32_t key2); // findCachedEntryByKeys
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook

extern uint8_t mem_00AAFA4C[];
extern uint8_t mem_00AAFA78[];
extern uint8_t mem_00AAFA88[];
extern uint8_t mem_00AAFAA0[];
extern uint8_t mem_00B5D2C0[];

uint32_t fn_00799040(uint32_t self, uint32_t key1) {
    const void* self_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(self));
    uint32_t entry = ext_007AF580(self, key1, 0);
    if (entry == 0) {
        uint32_t msg = (key1 > 0xFFFFu)
            ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFAA0))
            : static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00B5D2C0));
        (void)msg;
        ext_0079B140(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFA78)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFA88)),
            lift_field<uint32_t>(self_ptr, 0x0));
        return 0;
    }

    if (key1 == 0x101u) {
        return 1;
    }
    if ((lift_field<uint8_t>(self_ptr, 0xC) & 0x40u) == 0) {
        return 1;
    }

    const void* entry_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(entry));
    if (lift_field<uint8_t>(entry_ptr, 0xE) != 0) {
        return 1;
    }

    (void)lift_field<uint32_t>(entry_ptr, 0x10);
    ext_0079B140(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFA78)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFA4C)),
        lift_field<uint32_t>(self_ptr, 0x0));
    return 0;
}
} // namespace lift_00799040

// [0x0079EAE0]
namespace lift_0079EAE0 {
// @name findEntryByName
// @summary Searches a global pointer array for an entry whose name at +0x04 matches the given string.
// @field Entry +0x04 const char* name


extern uint8_t mem_00B61150[];
extern uint8_t mem_00B6114C[];

void* sub_0079EAE0(const char* name) {
    uint8_t count = *reinterpret_cast<const uint8_t*>(mem_00B61150);
    if (count == 0) {
        return nullptr;
    }

    void** entries = *reinterpret_cast<void***>(mem_00B6114C);
    uint8_t idx = 0;
    do {
        void* entry = entries[idx];
        if (entry != nullptr) {
            const char* entry_name = lift_field<const char*>(entry, 0x04);
            if (std::strcmp(entry_name, name) == 0) {
                return entries[idx];
            }
        }
        idx++;
    } while (idx < *reinterpret_cast<const uint8_t*>(mem_00B61150));

    return nullptr;
}
} // namespace lift_0079EAE0

// [0x00799010] sub_00799010 (48 bytes)
namespace lift_00799010 {
// Known callee 0x00799040: validateCachedEntry (Validates a cached entry for key1 and reports an error via ext_0079B140 if missing or invalid.)
extern uint32_t ext_00799040(uint32_t self, uint32_t key1); // validateCachedEntry

// @name dispatchIfValid_00799010
// @summary Validates (self, key1) via fn_00799040; if valid, forwards (self, key1, arg3) to the function pointer stored at self+0x21c, else returns 0.
// @field Unknown +0x21c uint32_t field_0x21c
uint32_t fn_00799010(uint32_t self, uint32_t key1, uint32_t arg3) {
    if (ext_00799040(self, key1) == 0) {
        return 0;
    }
    const void* self_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(self));
    uint32_t handler = lift_field<uint32_t>(self_ptr, 0x21c);
    auto fn = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(
        static_cast<uintptr_t>(handler));
    return fn(self, key1, arg3);
}
} // namespace lift_00799010

// [0x0079DAC0] sub_0079DAC0 (54 bytes)
namespace lift_0079DAC0 {
// Known callee 0x007853D0: Unknown::initWithSubobject_007853D0 (Stores arg1 at +0x08, zeroes +0x10..+0x1C, initializes the sub-object at +0x20 via ext_006E73B0(arg2, arg3), sets the vtable pointer at +0x00, and returns this.)
void* ext_007853D0(void* self, DWORD arg1, DWORD arg2, DWORD arg3);

extern int mem_00AAFEEC;
extern int mem_00AAFEF4;
extern int mem_009976F8;

// @name FbxImporter::initTimeShiftAndScaleFilter_0079DAC0
// @class FbxImporter
// @summary Initializes the sub-object with the "TimeShiftAndScaleFilter" name and two static arguments, sets the vtable pointer, zeroes three dword fields, sets +0x84:+0x80 to the double 1.0, and returns this.
// @field Unknown +0x00 DWORD vtable_ptr
// @field Unknown +0x78 DWORD field_0x78
// @field Unknown +0x7C DWORD field_0x7C
// @field Unknown +0x80 DWORD field_0x80
// @field Unknown +0x84 DWORD field_0x84
void* fn_0079DAC0(void* self) {
    // Sub-object initialization (original pushes 2, &mem_00AAFEEC, &mem_00AAFEF4 and calls ext_007853D0 with this).
    ext_007853D0(self,
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AAFEF4)),
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AAFEEC)),
                 2);

    // Set vtable pointer at +0x00 (original immediate 0x009976F8).
    lift_field<DWORD>(self, 0x00) = 0x009976F8u;

    // Zero the dword fields at +0x78, +0x7C, +0x80.
    lift_field<DWORD>(self, 0x78) = 0;
    lift_field<DWORD>(self, 0x7C) = 0;
    lift_field<DWORD>(self, 0x80) = 0;

    // High dword of IEEE-754 double 1.0 (0x3FF00000_00000000) at +0x84; low dword at +0x80 is zero.
    lift_field<DWORD>(self, 0x84) = 0x3FF00000u;

    return self;
}
} // namespace lift_0079DAC0

// [0x0079EBF0]
namespace lift_0079EBF0 {
// @name ObjectAlloc_0079EBF0
// @summary Allocates a 0x1C-byte record into *out, zeroes it, and seeds two flag bytes; on malloc failure calls ext_007AA510(1) and bails unless mem_00B61219 is set.
// @field ObjectAlloc +0x00 uint32_t field_0x00
// @field ObjectAlloc +0x04 uint32_t field_0x04
// @field ObjectAlloc +0x08 uint32_t field_0x08
// @field ObjectAlloc +0x0C uint8_t field_0x0C
// @field ObjectAlloc +0x10 uint32_t field_0x10
// @field ObjectAlloc +0x14 uint32_t field_0x14
// @field ObjectAlloc +0x18 uint8_t field_0x18

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern const uint8_t mem_009977EC;
extern const uint8_t mem_00997749;
extern uint8_t mem_00B61219;
extern const uint32_t mem_00925208;

void fn_0079EBF0(void** out) {
    (void)&mem_00925208;  // IAT slot for malloc; the call below is std::malloc
    void* p = std::malloc(0x1c);
    *out = p;
    if (p == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint8_t* obj = static_cast<uint8_t*>(*out);
    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x08) = 0;
    obj[0x0C] = mem_009977EC;
    *reinterpret_cast<uint32_t*>(obj + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x14) = 0;
    obj[0x18] = mem_00997749;
}
} // namespace lift_0079EBF0

// [0x0079EF70]
namespace lift_0079EF70 {
// @name ClosePackedFileAndFree
// @summary Closes the stream at +0x00 (if open), removes its file when the flag at +0x18 is set, releases the object's slot via ext_0079EA60, frees the owned buffers at +0x04 and +0x10 and the object itself; if fclose failed, requests a slot cache entry (idx 12) via ext_007AA510.
// @field UnknownClass +0x00 void* stream
// @field UnknownClass +0x04 char* path
// @field UnknownClass +0x10 void* field_0x10
// @field UnknownClass +0x18 uint8_t remove_on_close

extern uint32_t mem_00925264; // .rdata IAT slot: MSVCR80!fclose
extern uint32_t mem_009252CC; // .rdata IAT slot: MSVCR80!remove
extern uint32_t mem_009251D8; // .rdata IAT slot: MSVCR80!free

void ext_0079EA60(void* self);
void ext_007AA510(uint32_t idx);

namespace {

inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Calls through an IAT slot whose value is stored in a guest global.
template <typename Fn>
inline Fn iat_call(uint32_t slot_value) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(slot_value));
}

}  // namespace

void fn_0079EF70(void* self) {
    if (self == nullptr) {
        return;
    }

    auto* base = static_cast<uint8_t*>(self);
    int32_t close_result = 0;

    uint32_t stream = *reinterpret_cast<uint32_t*>(base + 0x00);
    if (stream != 0) {
        using FcloseFn = int32_t(__cdecl*)(void*);
        close_result = iat_call<FcloseFn>(mem_00925264)(guest_ptr(stream));

        uint8_t remove_flag = *(base + 0x18);
        if (remove_flag != 0) {
            uint32_t path = *reinterpret_cast<uint32_t*>(base + 0x04);
            using RemoveFn = int32_t(__cdecl*)(const char*);
            iat_call<RemoveFn>(mem_009252CC)(static_cast<const char*>(guest_ptr(path)));
        }
    }

    ext_0079EA60(self);

    using FreeFn = void(__cdecl*)(void*);
    FreeFn free_fn = iat_call<FreeFn>(mem_009251D8);

    uint32_t path_buf = *reinterpret_cast<uint32_t*>(base + 0x04);
    free_fn(guest_ptr(path_buf));

    uint32_t extra_buf = *reinterpret_cast<uint32_t*>(base + 0x10);
    free_fn(guest_ptr(extra_buf));

    free_fn(self);

    if (close_result != 0) {
        ext_007AA510(12);
    }
}
} // namespace lift_0079EF70

// [0x0079E950] sub_0079E950 (128 bytes)
namespace lift_0079E950 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry

extern int mem_0092522C;       // IAT slot for MSVCR80!calloc (metadata only; calloc used directly)
extern uint8_t mem_009977ED;   // element count (u8), also used as calloc num and loop bound
extern uintptr_t mem_00B6114C; // pointer to dword table allocated by calloc
extern uint8_t mem_00B61219;   // flag: continue with table init even if calloc failed
extern uint8_t mem_00B61150;   // cleared on exit
extern uint8_t mem_00B61151;   // cleared on exit

// @name AllocAndClearIndexTable
// @summary Callocs a dword table of mem_009977ED entries into mem_00B6114C, zeroes every entry, and clears two flag bytes; on calloc failure it calls ext_007AA510(1) and only proceeds if mem_00B61219 is set.
void fn_0079E950() {
    (void)&mem_0092522C;

    uint32_t* table = static_cast<uint32_t*>(std::calloc(mem_009977ED, sizeof(uint32_t)));
    mem_00B6114C = reinterpret_cast<uintptr_t>(table);

    if (table == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    for (uint8_t i = 0; i < mem_009977ED; ++i) {
        table[i] = 0;
    }

    mem_00B61150 = 0;
    mem_00B61151 = 0;
}
} // namespace lift_0079E950

// [0x0079BE90] sub_0079BE90 (96 bytes)
namespace lift_0079BE90 {
// @name allocAndConstructObject0x250
// @summary Auto-lifted identical-shape clone of 0x0078D740 (allocAndConstructObject0x250).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x250); returns the allocated block or NULL.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0078D7A0: sub_0078D7A0 (Initializes object fields and sets vtable to 0x0099708C)
// __thiscall: `self` is passed in ECX; returns self.
extern void* ext_0079BEF0(void* self); // ctor_0079BEF0

// The original SEH frame (fs:[0] push/restore, try-level slot) is omitted: it is exception bookkeeping only and not portable.
void* fn_0079BE90(void) {
    void* obj = ext_006A5C62(0xF8C);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0079BEF0(obj);
}
} // namespace lift_0079BE90

// [0x0079F230] sub_0079F230 (96 bytes)
namespace lift_0079F230 {
// @name Scene3dsImporter::allocAndConstructObject0x250
// @summary Auto-lifted identical-shape clone of 0x0078D740 (allocAndConstructObject0x250).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x250); returns the allocated block or NULL.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0078D7A0: sub_0078D7A0 (Initializes object fields and sets vtable to 0x0099708C)
// __thiscall: `self` is passed in ECX; returns self.
extern void* ext_0079F290(void* self); // Scene3dsImporter::ObjectInitWithVtable

// @class Scene3dsImporter
// The original SEH frame (fs:[0] push/restore, try-level slot) is omitted: it is exception bookkeeping only and not portable.
void* fn_0079F230(void) {
    void* obj = ext_006A5C62(0x7E0);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0079F290(obj);
}
} // namespace lift_0079F230

// [0x0079E9D0] sub_0079E9D0 (144 bytes)
namespace lift_0079E9D0 {
// Known callee 0x0079E950: AllocAndClearIndexTable (Callocs a dword table of mem_009977ED entries into mem_00B6114C, zeroes every entry, and clears two flag bytes; on calloc failure it calls ext_007AA510(1) and only proceeds if mem_00B61219 is set.)
extern void ext_0079E950(); // AllocAndClearIndexTable
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_009977ED;   // element count (u8)
extern uint8_t mem_00B61219;   // flag: continue with table init even if calloc failed
extern uintptr_t mem_00B6114C; // pointer to dword table allocated by calloc
extern uint8_t mem_00B61150;   // next slot counter

// @name CacheObjectInIndexTable
// @summary Lazily initialises the dword index table, claims the first free slot for obj (zero entry), stores that slot number at obj+0x0C, and advances mem_00B61150 when the slot equals it.
// @field CacheObjectInIndexTable +0x0C uint8_t field_0x0C

void fn_0079E9D0(void* obj) {
    uint32_t* table = reinterpret_cast<uint32_t*>(mem_00B6114C);
    if (table == nullptr) {
        ext_0079E950();
        table = reinterpret_cast<uint32_t*>(mem_00B6114C);
    }

    // Scan for the first zero entry, bounded by mem_00B61150.
    uint8_t slot = 0;
    const uint8_t limit = mem_00B61150;
    if (limit != 0) {
        for (;;) {
            if (table[slot] == 0) {
                break;
            }
            ++slot;
            if (slot >= limit) {
                break;
            }
        }
    }

    if (slot >= mem_009977ED) {
        ext_007AA510(0x13);
        if (mem_00B61219 == 0) {
            return;
        }
        table = reinterpret_cast<uint32_t*>(mem_00B6114C);
    }

    table[slot] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
    lift_field<uint8_t>(obj, 0x0C) = slot;
    if (slot == mem_00B61150) {
        mem_00B61150 = static_cast<uint8_t>(mem_00B61150 + 1);
    }
}
} // namespace lift_0079E9D0

// [0x0079EEF0] sub_0079EEF0 (128 bytes)
namespace lift_0079EEF0 {
// Known callee 0x0079EF70: ClosePackedFileAndFree (Closes the stream at +0x00 (if open), removes its file when the flag at +0x18 is set, releases the object's slot via ext_0079EA60, frees the owned buffers at +0x04 and +0x10 and the object itself; if fclose failed, requests a slot cache entry (idx 12) via ext_007AA510.)
extern void ext_0079EF70(void* obj); // ClosePackedFileAndFree
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61151;
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61150;
extern void* mem_00B6114C;
extern int mem_009251D8; // "&|b"

// @name FreePackedObjectTable
// @summary Closes each object in the global pointer table at mem_00B6114C (count in mem_00B61150) via ext_0079EF70, aborting early when mem_00B61218 is set and mem_00B61219 is clear; otherwise frees the table and clears the count and mem_00B61151.
// Note: unused `self` parameter is kept only to match the lift scaffold; the asm takes no arguments.
void fn_0079EEF0(void* self) {
    (void)self;
    (void)&mem_009251D8;  // free() IAT slot; the portable build calls std::free directly

    uint8_t count = mem_00B61150;
    if (count != 0) {
        uint8_t i = 0;
        do {
            uint32_t entry = static_cast<uint32_t*>(mem_00B6114C)[i];
            ext_0079EF70(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));

            if (mem_00B61218 != 0 && mem_00B61219 == 0) {
                return;
            }

            i = static_cast<uint8_t>(i + 1);
        } while (i < mem_00B61150);
    }

    std::free(mem_00B6114C);
    mem_00B6114C = nullptr;
    mem_00B61150 = 0;
    mem_00B61151 = 0;
}
} // namespace lift_0079EEF0

// [0x00790E40]
namespace lift_00790E40 {
// @name checkOrInitField64
// @summary Checks field_0x60, calls ext_00791FF0 if non-zero, and returns byte field_0x64.
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint8_t field_0x64


extern void ext_00791FF0(uint32_t); // Grid::checkBoundaryDegeneracy

uint8_t __thiscall fn_00790E40(void* self) {
    uint32_t val = lift_field<uint32_t>(self, 0x60);
    if (val != 0) {
        ext_00791FF0(val);
    }
    return lift_field<uint8_t>(self, 0x64);
}
} // namespace lift_00790E40

// [0x00790E60] sub_00790E60 (20 bytes)
namespace lift_00790E60 {
// Known callee 0x00791FF0: sub_00791FF0 (thiscall helper; receives the same `this` in ECX).
extern void ext_00791FF0(void* self); // Grid::checkBoundaryDegeneracy

// @name call_checkBoundaryDegeneracy
// @summary If the pointer at +0x60 is non-null, calls ext_00791FF0(self); then returns the byte at +0x65.
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0x65 uint8_t field_0x65
uint8_t fn_00790E60(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* p = *reinterpret_cast<void* const*>(base + 0x60);
    if (p != nullptr) {
        ext_00791FF0(self);
    }
    return *(base + 0x65);
}
} // namespace lift_00790E60

// [0x0079E130] sub_0079E130 (304 bytes)
namespace lift_0079E130 {
void __thiscall ext_006D2370(void* self);
void* __thiscall ext_006D2390(void* self, void* arg);
void __thiscall ext_006D80A0(void* self);
void* __thiscall ext_00714920(void* self, void* arg);
void __thiscall ext_007873F0(void* self, void* value);

// @name FbxExporter::ForwardLocalByMode
// @class FbxExporter
// @summary Builds a temp from one of three sub-objects of *this (selected by mode 0/1/2), passes it to 0x007873F0 on a local, then forwards arg1 via 0x006D2390 with that local and returns arg1.
// @field Unknown +0x00 void* subobj
void* __thiscall fn_0079E130(void* self, void* arg1, uint32_t mode) {
    // Local object (frame offset +0x0c in the original), constructed by ext_006D2370
    // and destroyed at the end.
    uint8_t local[0x20];
    ext_006D2370(local);

    // *this is a sub-object pointer. Mode selects an offset into it:
    //   mode 0 -> +0x00, mode 1 -> +0x48, mode 2 -> +0x90.
    // Other modes skip the temp path entirely.
    void* subobj = lift_field<void*>(self, 0x00);
    switch (mode) {
    case 0: {
        uint8_t tmp[0x20];
        void* v = ext_00714920(subobj, tmp);
        ext_007873F0(local, v);
        ext_006D80A0(tmp);
        break;
    }
    case 1: {
        uint8_t tmp[0x20];
        void* v = ext_00714920(static_cast<uint8_t*>(subobj) + 0x48, tmp);
        ext_007873F0(local, v);
        ext_006D80A0(tmp);
        break;
    }
    case 2: {
        uint8_t tmp[0x20];
        void* v = ext_00714920(static_cast<uint8_t*>(subobj) + 0x90, tmp);
        ext_007873F0(local, v);
        ext_006D80A0(tmp);
        break;
    }
    default:
        break;
    }

    ext_006D2390(arg1, local);
    ext_006D80A0(local);
    return arg1;
}
} // namespace lift_0079E130

// [0x00791210] sub_00791210 (495 bytes)
namespace lift_00791210 {
extern const double mem_00993840; // 3

// @name Scene3ds::copyAndDeriveFromSource_00791210
// @class Scene3ds
// @summary Copies 32 dwords from src into self+0x68..+0xe7, then stores derived doubles (3x and 2x of copied values) and qword copies at +0x168..+0x1c7.
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x68 double field_0x68
// @field Unknown +0x70 double field_0x70
// @field Unknown +0x78 uint64_t field_0x78
// @field Unknown +0x88 double field_0x88
// @field Unknown +0x90 double field_0x90
// @field Unknown +0x98 uint64_t field_0x98
// @field Unknown +0xa8 double field_0xa8
// @field Unknown +0xb0 double field_0xb0
// @field Unknown +0xb8 uint64_t field_0xb8
// @field Unknown +0xc8 double field_0xc8
// @field Unknown +0xd0 double field_0xd0
// @field Unknown +0xd8 uint64_t field_0xd8
// @field Unknown +0x168 double field_0x168
// @field Unknown +0x170 double field_0x170
// @field Unknown +0x178 uint64_t field_0x178
// @field Unknown +0x180 double field_0x180
// @field Unknown +0x188 double field_0x188
// @field Unknown +0x190 uint64_t field_0x190
// @field Unknown +0x198 double field_0x198
// @field Unknown +0x1a0 double field_0x1a0
// @field Unknown +0x1a8 uint64_t field_0x1a8
// @field Unknown +0x1b0 double field_0x1b0
// @field Unknown +0x1b8 double field_0x1b8
// @field Unknown +0x1c0 uint64_t field_0x1c0
void fn_00791210(void* self, const void* src) {
    // Copy 32 dwords: self[0x68 + 4*i] = src[4*i], applied in ascending order.
    for (ptrdiff_t i = 0; i < 32; ++i) {
        lift_field<uint32_t>(self, 0x68 + 4 * i) = lift_field<uint32_t>(src, 4 * i);
    }

    lift_field<double>(self, 0x168) = lift_field<double>(self, 0x68) * mem_00993840;
    lift_field<double>(self, 0x170) = lift_field<double>(self, 0x70) + lift_field<double>(self, 0x70);
    lift_field<uint64_t>(self, 0x178) = lift_field<uint64_t>(self, 0x78);
    lift_field<double>(self, 0x180) = lift_field<double>(self, 0x88) * mem_00993840;
    lift_field<double>(self, 0x188) = lift_field<double>(self, 0x90) + lift_field<double>(self, 0x90);
    lift_field<uint64_t>(self, 0x190) = lift_field<uint64_t>(self, 0x98);
    lift_field<double>(self, 0x198) = lift_field<double>(self, 0xa8) * mem_00993840;
    lift_field<double>(self, 0x1a0) = lift_field<double>(self, 0xb0) + lift_field<double>(self, 0xb0);
    lift_field<uint64_t>(self, 0x1a8) = lift_field<uint64_t>(self, 0xb8);
    lift_field<uint64_t>(self, 0x1c0) = lift_field<uint64_t>(self, 0xd8);
    lift_field<double>(self, 0x1b0) = lift_field<double>(self, 0xc8) * mem_00993840;
    lift_field<uint32_t>(self, 0x5c) = 1;
    lift_field<double>(self, 0x1b8) = lift_field<double>(self, 0xd0) + lift_field<double>(self, 0xd0);
}
} // namespace lift_00791210

// [0x00791610] sub_00791610 (556 bytes)
namespace lift_00791610 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern double mem_0092A278; // loop start parameter t0 (fld qword)
extern double mem_0092A270; // 1.0 (fdivr qword)

namespace {
inline void store_f64(char* dst, double v) {
    std::memcpy(dst, &v, sizeof(v));
}
} // namespace

// @name buildSampleTables_00791610
// @summary Reallocates two sample buffers of (n+1) entries and fills them by evaluating
//          cubic/quadratic polynomials in t, where t runs from mem_0092A278 in steps of 1/n.
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x68 double field_0x68
// @field Unknown +0x70 double field_0x70
// @field Unknown +0x78 double field_0x78
// @field Unknown +0x80 double field_0x80
// @field Unknown +0x88 double field_0x88
// @field Unknown +0x90 double field_0x90
// @field Unknown +0x98 double field_0x98
// @field Unknown +0xa0 double field_0xa0
// @field Unknown +0xa8 double field_0xa8
// @field Unknown +0xb0 double field_0xb0
// @field Unknown +0xb8 double field_0xb8
// @field Unknown +0xc0 double field_0xc0
// @field Unknown +0xc8 double field_0xc8
// @field Unknown +0xd0 double field_0xd0
// @field Unknown +0xd8 double field_0xd8
// @field Unknown +0xe0 double field_0xe0
// @field Unknown +0x168 double field_0x168
// @field Unknown +0x170 double field_0x170
// @field Unknown +0x178 double field_0x178
// @field Unknown +0x180 double field_0x180
// @field Unknown +0x188 double field_0x188
// @field Unknown +0x190 double field_0x190
// @field Unknown +0x198 double field_0x198
// @field Unknown +0x1a0 double field_0x1a0
// @field Unknown +0x1a8 double field_0x1a8
// @field Unknown +0x1b0 double field_0x1b0
// @field Unknown +0x1b8 double field_0x1b8
// @field Unknown +0x1c0 double field_0x1c0
// @field Unknown +0x228 uint32_t field_0x228
// @field Unknown +0x234 void* field_0x234
// @field Unknown +0x23c void* field_0x23c
void fn_00791610(void* self) {
    auto d = [self](ptrdiff_t off) -> double { return lift_field<double>(self, off); };

    uint32_t n = static_cast<uint32_t>(lift_field<int32_t>(self, 0x20)) *
                 static_cast<uint32_t>(lift_field<int32_t>(self, 0x18));

    if (void* old = lift_field<void*>(self, 0x234)) {
        ext_006A5C5C(old);
    }
    if (void* old = lift_field<void*>(self, 0x23c)) {
        ext_006A5C5C(old);
    }

    uint32_t count = n + 1;
    lift_field<uint32_t>(self, 0x228) = count * 4u;
    uint32_t bytes = count * 32u; // (4*count) << 3

    char* a = static_cast<char*>(ext_006A5C62(bytes));
    lift_field<void*>(self, 0x234) = a;
    char* b = static_cast<char*>(ext_006A5C62(bytes));
    lift_field<void*>(self, 0x23c) = b;

    double r = mem_0092A270 / static_cast<double>(n); // 1.0 / n
    double t = mem_0092A278;

    char* e = a + 16; // first buffer: 16-byte stride, four doubles written at e-16..e+8
    for (uint32_t k = 0; k < count; ++k) {
        double t2 = t * t;
        double t3 = t2 * t;

        double x8 = ((d(0x68) * t3 + d(0x78) * t) + d(0x70) * t2) + d(0x80);
        double x1 = ((d(0x88) * t3 + d(0x90) * t2) + d(0x98) * t) + d(0xa0);
        double x2 = ((d(0xa8) * t3 + d(0xb8) * t) + d(0xb0) * t2) + d(0xc0);
        double x3 = ((d(0xc8) * t3 + d(0xd0) * t2) + d(0xd8) * t) + d(0xe0);

        store_f64(e - 16, x8);
        store_f64(e - 8, x1);
        store_f64(e, x2);
        store_f64(e + 8, x3);
        e += 16;

        // second buffer: 32-byte stride, quadratic polynomials
        double v4 = (d(0x168) * t2 + d(0x170) * t) + d(0x178);
        double v5 = (d(0x180) * t2 + d(0x188) * t) + d(0x190);
        double v6 = (d(0x198) * t2 + d(0x1a0) * t) + d(0x1a8);
        double v7 = (d(0x1b0) * t2 + d(0x1b8) * t) + d(0x1c0);

        store_f64(b + 0, v4);
        store_f64(b + 8, v5);
        store_f64(b + 16, v6);
        store_f64(b + 24, v7);
        b += 32;

        t = t + r;
    }
}
} // namespace lift_00791610

// [0x00790E80] sub_00790E80 (20 bytes)
namespace lift_00790E80 {
extern void ext_00791FF0(void* self); // Grid::checkBoundaryDegeneracy

// @name call_checkBoundaryDegeneracy
// @summary If field +0x60 is non-null, invoke ext_00791FF0 on self; then return the byte at +0x66.
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0x66 uint8_t field_0x66
uint8_t fn_00790E80(void* self) {
    if (lift_field<void*>(self, 0x60) != nullptr) {
        ext_00791FF0(self);
    }
    return lift_field<uint8_t>(self, 0x66);
}
} // namespace lift_00790E80

// [0x00792630] sub_00792630 (205 bytes)
namespace lift_00792630 {
// Callees (thiscall: self in ECX, one stack argument).
extern void __thiscall ext_00790D80(void* self, uint32_t arg); // setField10AndClear28
extern void __thiscall ext_00790E00(void* self, uint32_t arg); // setField20AndActivate
// Known callee 0x00791210: Unknown::copyAndDeriveFromSource_00791210 (Copies 32 dwords from src into self+0x68..+0xe7, then stores derived doubles (3x and 2x of copied values) and qword copies at +0x168..+0x1c7.)
extern void __thiscall ext_00791210(void* self, const void* src); // Scene3ds::copyAndDeriveFromSource_00791210

// Virtual slot 4 (vtable +0x10) dispatched on self with one stack argument.
using VirtualSlot4 = void(__thiscall*)(void* self, uint32_t arg);

// @name Scene3ds::dispatchByMode_00792630
// @class Scene3ds
// @summary Dispatches on mode 0..4: runs copy/derive helper with a mode-specific source table, then calls helper ext_00790D80/ext_00790E00 with mode-specific arguments and virtual slot 4 on self.
// @field Unknown +0x00 uint32_t vtbl
void fn_00792630(void* self, uint32_t mode) {
    switch (mode) {
    case 0:
        ext_00791210(self, reinterpret_cast<const void*>(0x00997188));
        ext_00790D80(self, 4);
        ext_00790E00(self, 3);
        break;
    case 1:
        ext_00791210(self, reinterpret_cast<const void*>(0x00997208));
        ext_00790D80(self, 3);
        ext_00790E00(self, 2);
        break;
    case 2:
        ext_00791210(self, reinterpret_cast<const void*>(0x00997288));
        ext_00790D80(self, 4);
        ext_00790E00(self, 1);
        break;
    case 3:
        ext_00791210(self, reinterpret_cast<const void*>(0x00997108));
        ext_00790D80(self, 4);
        ext_00790E00(self, 1);
        break;
    case 4:
        ext_00791210(self, reinterpret_cast<const void*>(0x00997308));
        ext_00790D80(self, 2);
        ext_00790E00(self, 1);
        break;
    default:
        return;
    }

    // Common tail for cases 0..4: call vtable slot 4 of self with argument 4.
    const uint32_t vtbl = lift_field<uint32_t>(self, 0x00);
    const uint32_t slot4 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x10);
    reinterpret_cast<VirtualSlot4>(static_cast<uintptr_t>(slot4))(self, 4);
}
} // namespace lift_00792630

// [0x00790FA0] sub_00790FA0 (275 bytes)
namespace lift_00790FA0 {
// Known callee 0x00790D80: sub_00790D80 (32B). Called as ext_00790D80(self, 4).
extern void ext_00790D80(void* self, uint32_t value); // setField10AndClear28
// Known callee 0x00790E00: sub_00790E00 (32B). Called as ext_00790E00(self, 1).
extern void ext_00790E00(void* self, uint32_t value); // setField20AndActivate
// Known callee 0x00791210: Unknown::copyAndDeriveFromSource_00791210 (Copies 32 dwords from src into self+0x68..+0xe7, then stores derived doubles (3x and 2x of copied values) and qword copies at +0x168..+0x1c7.)
extern void ext_00791210(void* self, const void* src); // Scene3ds::copyAndDeriveFromSource_00791210
extern const double mem_009324A8; // -0.5
extern const double mem_00993828; // 0.5
extern const double mem_0092C510; // 2.0
extern const double mem_00993840; // 3.0

// @name setScalarAndDeriveTable_00790FA0
// @summary Stores a scalar at self+0x38, builds a 128-byte stack table of scalar-derived doubles, passes it to copyAndDeriveFromSource_00791210, then calls ext_00790D80(4) and ext_00790E00(1) and sets the flag at +0x5c.
// @field Unknown +0x38 double field_0x38
// @field Unknown +0x5c uint32_t field_0x5c
void fn_00790FA0(void* self, double x) {
    const double neg_half = mem_009324A8;
    const double half = mem_00993828;
    const double two = mem_0092C510;
    const double three = mem_00993840;

    lift_field<double>(self, 0x38) = x;

    // Scratch table (16 doubles = 128 bytes) read by ext_00791210 as 32 dwords.
    double table[16] = {};
    table[0] = x * neg_half;
    table[1] = x;
    table[2] = x * neg_half;
    table[3] = 0.0;
    table[4] = two - x * half;
    table[5] = x * half - three;
    table[6] = 0.0;
    table[7] = 1.0;
    table[8] = x * half - two;
    table[9] = three - x;
    table[10] = x * half;
    table[11] = 0.0;
    table[12] = x * half;
    table[13] = x * neg_half;
    table[14] = 0.0;
    table[15] = 0.0;

    ext_00791210(self, table);
    ext_00790D80(self, 4);
    ext_00790E00(self, 1);
    lift_field<uint32_t>(self, 0x5c) = 1;
}
} // namespace lift_00790FA0

// [0x00790EA0] sub_00790EA0 (20 bytes)
namespace lift_00790EA0 {
// @name checkOrInitField64
// @summary Auto-lifted identical-shape clone of 0x00790E40 (checkOrInitField64).
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint8_t field_0x64


extern void ext_00791FF0(uint32_t); // Grid::checkBoundaryDegeneracy

uint8_t __thiscall fn_00790EA0(void* self) {
    uint32_t val = lift_field<uint32_t>(self, 0x60);
    if (val != 0) {
        ext_00791FF0(val);
    }
    return lift_field<uint8_t>(self, 0x67);
}
} // namespace lift_00790EA0

// [0x0079E2E0] sub_0079E2E0 (304 bytes)
namespace lift_0079E2E0 {
// @name FbxExporter::ForwardLocalByMode
// @summary Auto-lifted identical-shape clone of 0x0079E130 (Unknown::ForwardLocalByMode).
void __thiscall ext_006D2370(void* self);
void* __thiscall ext_006D2390(void* self, void* arg);
void __thiscall ext_006D80A0(void* self);
void* __thiscall ext_00714950(void* self, void* arg);
void __thiscall ext_007873F0(void* self, void* value);

// @class FbxExporter
// @field Unknown +0x00 void* subobj
void* __thiscall fn_0079E2E0(void* self, void* arg1, uint32_t mode) {
    // Local object (frame offset +0x0c in the original), constructed by ext_006D2370
    // and destroyed at the end.
    uint8_t local[0x20];
    ext_006D2370(local);

    // *this is a sub-object pointer. Mode selects an offset into it:
    //   mode 0 -> +0x00, mode 1 -> +0x48, mode 2 -> +0x90.
    // Other modes skip the temp path entirely.
    void* subobj = lift_field<void*>(self, 0x00);
    switch (mode) {
    case 0: {
        uint8_t tmp[0x20];
        void* v = ext_00714950(subobj, tmp);
        ext_007873F0(local, v);
        ext_006D80A0(tmp);
        break;
    }
    case 1: {
        uint8_t tmp[0x20];
        void* v = ext_00714950(static_cast<uint8_t*>(subobj) + 0x48, tmp);
        ext_007873F0(local, v);
        ext_006D80A0(tmp);
        break;
    }
    case 2: {
        uint8_t tmp[0x20];
        void* v = ext_00714950(static_cast<uint8_t*>(subobj) + 0x90, tmp);
        ext_007873F0(local, v);
        ext_006D80A0(tmp);
        break;
    }
    default:
        break;
    }

    ext_006D2390(arg1, local);
    ext_006D80A0(local);
    return arg1;
}
} // namespace lift_0079E2E0

// [0x0079FD60] sub_0079FD60 (32 bytes)
namespace lift_0079FD60 {
// @name call_Count3dsNodesByType
// @summary Auto-lifted identical-shape clone of 0x007AF640 (sub_007AF640).
// Known callee 0x007AF750: Unknown::DispatchRecordByKey16 (Looks up the record keyed by this+0x44; forwards this+0x00 and either the record's first dword or the key, plus arg3, to the optional hook. Always returns -1.)
// The call site pushes only two arguments (self, key constant); the third is not set here.
extern int32_t ext_007B2A10(void* self, uint32_t key); // Count3dsNodesByType

int32_t fn_0079FD60(void* self) {
    return ext_007B2A10(self, 0xB003u);
}
} // namespace lift_0079FD60

// [0x0079C3F0] sub_0079C3F0 (32 bytes)
namespace lift_0079C3F0 {
// @name FbxImporter::forwardArgToMember
// @summary Auto-lifted identical-shape clone of 0x00704B00 (sub_00704B00).
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_00782E30(void* self, int32_t arg1); // KeyedObject::removeStringArrayEntryByKey

// @class FbxImporter
// @field Unknown +0xb4 void* member
int32_t fn_0079C3F0(void* self, int32_t arg1) {
    // mov ecx, [ecx+0xb4]; push arg1; call fn_006D3B50; ret 4 (callee result left in eax)
    void* inner = lift_field<void*>(self, 0xF64);
    return ext_00782E30(inner, arg1);
}
} // namespace lift_0079C3F0

// [0x0079DD50] sub_0079DD50 (112 bytes)
namespace lift_0079DD50 {
extern void __fastcall ext_00714970(void* self, int32_t edx_unused, uint8_t value); // setField_0xDC
extern void ext_00714990(void* self, uint8_t value); // SetByteAndForwardIfChild
extern void __fastcall ext_007149C0(void* self, int32_t edx_unused, uint8_t value); // setField_0xDE
extern uint32_t ext_00714AE0(void* self); // getField0xD8
extern void ext_006C33F0(void* self, uint32_t index, uint8_t value); // FbxImporter::setTableEntryByte

// @name FbxImporter::dispatchByteSetterByMode
// @class FbxImporter
// @summary Dispatches on mode (0, 1 or 2) to a byte setter on the child at +0x00; for mode 1 with a zero value, also writes table entry (index 0) with 1 using the getter result.
// @field Unknown +0x00 void* field_0x00
extern void __thiscall fn_0079DD50(void* self, uint32_t mode, uint8_t value)
{
    void* child = lift_field<void*>(self, 0x00);
    uint8_t isZero = (value == 0) ? 1 : 0;

    switch (mode) {
    case 0:
        ext_00714970(child, 0, isZero);
        break;
    case 1:
        ext_00714990(child, isZero);
        if (value == 0) {
            void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00714AE0(child)));
            ext_006C33F0(target, 0, 1);
        }
        break;
    case 2:
        ext_007149C0(child, 0, isZero);
        break;
    default:
        break;
    }
}
} // namespace lift_0079DD50

// [0x0079E800]
namespace lift_0079E800 {
// @name getOrCreateSingleton_0079E800
// @class TempFileDeleterList
// @summary Lazily allocates and initializes a singleton object at 0x00B61144 and invokes its vtable[0](0, 0) method.
// @field Unknown +0x00 void** vtable


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0079E620(void* self); // TempFileDeleterList::Ctor_0079E620

extern void* mem_00B61144;
extern uint8_t mem_00AAFF74;

void* fn_0079E800(void) {
    void* obj = mem_00B61144;
    if (!obj) {
        if (!mem_00AAFF74) {
            return nullptr;
        }
        void* raw = ext_006A5C62(0x24);
        obj = raw ? ext_0079E620(raw) : nullptr;
        mem_00B61144 = obj;
        mem_00AAFF74 = 0;
        if (!obj) {
            return nullptr;
        }
    }
    using Vfn0 = void* (__thiscall*)(void*, uint32_t, uint32_t);
    auto vtable = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Vfn0>(vtable[0])(obj, 0, 0);
}
} // namespace lift_0079E800

// [0x0079FCC0]
namespace lift_0079FCC0 {
extern void (*mem_009251D8)(void*); // "&|b"

// @name freeStructFieldsAndNullify
// @summary Frees non-null pointer fields at several offsets of a struct, frees the struct itself, and nullifies the pointer.
// @field Struct +0x30 void* field_0x30
// @field Struct +0x34 void* field_0x34
// @field Struct +0x40 void* field_0x40
// @field Struct +0x44 void* field_0x44
// @field Struct +0x50 void* field_0x50
// @field Struct +0x54 void* field_0x54
// @field Struct +0x78 void* field_0x78
// @field Struct +0x7c void* field_0x7c
void sub_0079FCC0(void** ptr_ref) {
    if (*ptr_ref == nullptr) {
        return;
    }

    auto free_fn = mem_009251D8;
    constexpr size_t kOffsets[] = {0x30, 0x34, 0x40, 0x44, 0x50, 0x54, 0x78, 0x7c};

    for (size_t offset : kOffsets) {
        void* field = lift_field<void*>(*ptr_ref, offset);
        if (field != nullptr) {
            free_fn(field);
        }
    }

    free_fn(*ptr_ref);
    *ptr_ref = nullptr;
}
} // namespace lift_0079FCC0

// [0x0079E8C0]
namespace lift_0079E8C0 {
// @name dispatchSingletonEvent_0079E8C0
// @summary Gets singleton at 0x00B61144, invokes vtable[0](3, 0), and calls vtable[2] on the returned object with (0x34538402, arg1, arg2, 0x7fffffff).


extern void* ext_0079E800(void); // getOrCreateSingleton_0079E800

void fn_0079E8C0(uint32_t arg1, uint32_t arg2) {
    void* obj = ext_0079E800();
    if (!obj) {
        return;
    }

    obj = ext_0079E800();
    void** vtable1 = *reinterpret_cast<void***>(obj);
    using Vfn0 = void* (__thiscall*)(void*, uint32_t, uint32_t);
    void* target = reinterpret_cast<Vfn0>(vtable1[0])(obj, 3, 0);

    void** vtable2 = *reinterpret_cast<void***>(target);
    using Vfn2 = void (__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn2>(vtable2[2])(target, 0x34538402u, arg1, arg2, 0x7fffffffu);
}
} // namespace lift_0079E8C0

// [0x0079E900]
namespace lift_0079E900 {
extern void* ext_0079E800(void); // getOrCreateSingleton_0079E800
extern void* __thiscall ext_0079E5E0(void* self, uint32_t mode, uint32_t unused); // descriptiveName: SelectSelfOrOffsetByMode

// @name dispatchSingletonAction_0079E900
// @class TempFileDeleterList
// @summary Fetches the singleton, selects mode 3 via vtable[0], and invokes vtable[3] with 0x34538402 and two arguments.
uint32_t __cdecl fn_0079E900(uint32_t arg1, uint32_t arg2) {
    void* obj = ext_0079E800();
    if (!obj) {
        return 0;
    }

    obj = ext_0079E800();
    using Vfn0 = void* (__thiscall*)(void*, uint32_t, uint32_t);
    void** vtable0 = *reinterpret_cast<void***>(obj);
    void* target = reinterpret_cast<Vfn0>(vtable0[0])(obj, 3, 0);

    using Vfn3 = uint32_t (__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    void** vtable3 = *reinterpret_cast<void***>(target);
    return reinterpret_cast<Vfn3>(vtable3[3])(target, 0x34538402u, arg1, arg2);
}

// Adjustor thunk at 0x0079E930
void* __thiscall fn_0079E900_thunk(void* self, uint32_t mode, uint32_t unused) {
    return ext_0079E5E0(reinterpret_cast<uint8_t*>(self) - 4, mode, unused);
}
} // namespace lift_0079E900

// [0x007984B0]
namespace lift_007984B0 {
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook

// @name BufferObject::SetBuffer
// @class BufferObject
// @summary Sets the object's data buffer to a caller buffer or a newly allocated 1KB-rounded block, freeing any owned one; returns 1 on success, 0 on alloc failure.
// @field BufferObject +0x00 uint32_t field_0x00
// @field BufferObject +0x0C uint32_t flags
// @field BufferObject +0x164 uint32_t field_0x164
// @field BufferObject +0x1D8 uint32_t buffer
// @field BufferObject +0x1DC uint32_t bufferSize
uint32_t fn_007984B0(uint32_t self, uint32_t buf, uint32_t size) {
    uint8_t* p = reinterpret_cast<uint8_t*>(self);
    uint32_t& flags = *reinterpret_cast<uint32_t*>(p + 0x0C);
    uint32_t& buffer = *reinterpret_cast<uint32_t*>(p + 0x1D8);
    uint32_t& bufSize = *reinterpret_cast<uint32_t*>(p + 0x1DC);

    if (buffer != 0) {
        if (flags & 0x200) {
            ext_0079AF50(buffer);
        }
        buffer = 0;
    }
    uint32_t f;
    if (buf != 0) {
        buffer = buf;
        bufSize = size;
        f = flags & ~0x200u;
    } else {
        uint32_t rounded = ((size + 0x3FF) >> 10) << 10;
        bufSize = rounded;
        buffer = ext_0079AF40(rounded);
        f = flags | 0x200u;
    }
    flags = f;
    if (buffer == 0) {
        ext_0079B140(0x0099743C, 0x00AAF988, *reinterpret_cast<uint32_t*>(p),
                     *reinterpret_cast<uint32_t*>(p + 0x164));
        bufSize = 0;
        return 0;
    }
    return 1;
}
} // namespace lift_007984B0

// [0x0079DE00] sub_0079DE00 (192 bytes)
namespace lift_0079DE00 {
extern void __thiscall ext_00714860(void* self, uint8_t a, uint8_t b, uint8_t c); // setThreeBytes
extern void __thiscall ext_007148A0(void* self, uint8_t a, uint8_t b, uint8_t c); // FbxImporter::SetThreeByteFields
extern uint8_t __thiscall ext_007148E0(void* self); // HasAnyNonZeroByteInFirst6

// @name FbxImporter::SetChannelFlag
// @class FbxImporter
// @summary For channel 0/1/2 (sub-block at +0x00/+0x48/+0x90 of the object at this[0]), if its flag state differs from the given value, runs two (1,1,1) update calls on it.
// @field Unknown +0x00 void* block
void __thiscall fn_0079DE00(void* self, int which, uint8_t value) {
    char* base = *reinterpret_cast<char**>(self);
    int off;
    switch (which) {
        case 0: off = 0x00; break;
        case 1: off = 0x48; break;
        case 2: off = 0x90; break;
        default: return;
    }
    void* sub = base + off;
    if (ext_007148E0(sub) == value) return;
    ext_00714860(sub, 1, 1, 1);
    ext_007148A0(sub, 1, 1, 1);
}
} // namespace lift_0079DE00

// [0x0079DF00]
namespace lift_0079DF00 {
extern void __thiscall ext_006C3490(void* self, uint32_t index, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9); // processIndexedElement
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern void __cdecl ext_006D80A0(void); // noop
extern void* ext_00714910(void* self, uint32_t arg1); // FbxImporter::ForwardToSubobject10
extern void* ext_00714940(void* self, uint32_t arg1); // FbxImporter::ForwardToSubobject10
extern uint32_t ext_00714AE0(void* self); // getField0xD8

// @name FbxImporter::dispatchByMode
// @class FbxImporter
// @summary Switches on mode (0/1/2) and forwards the argument block to the inner object's helpers.
// @field Unknown +0x00 void* inner
void __thiscall fn_0079DF00(void* self, uint32_t mode, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
    uint32_t args[8] = { arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9 };
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self);
    uint32_t a = (uint32_t)reinterpret_cast<uintptr_t>(&args[0]);

    if (mode == 0) {
        ext_00714910(inner, a);
        ext_00714940(inner, a);
    } else if (mode == 1) {
        uint32_t tmp[8];
        ext_006D2390(tmp, a);
        uint32_t v = ext_00714AE0(inner);
        ext_006C3490(reinterpret_cast<void*>((uintptr_t)v), 0, tmp[0], tmp[1], tmp[2], tmp[3], tmp[4], tmp[5], tmp[6], tmp[7]);
    } else if (mode == 2) {
        ext_00714910(inner + 0x90, a);
        ext_00714940(inner + 0x90, a);
    }
    ext_006D80A0();
}
} // namespace lift_0079DF00

// [0x0079D8B0]
namespace lift_0079D8B0 {
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_00783880(void* self); // DestroyEntriesAndBase
extern int ext_007839B0(void* self); // ReleaseEntriesAndResetChain
extern unsigned int ext_0079D700(void* self, int a, int b); // querySubobjectById

extern unsigned int mem_00B61140;
extern unsigned char mem_008C197E;
extern unsigned int mem_009976E4;
extern unsigned int mem_00997678;

// @name SubObject::~SubObject
// @class SubObject
// @summary Destructor: sets vtables, tears down member containers/sub-objects, clears global if it matches.
// @field SubObject +0x00 void* vtable0
// @field SubObject +0x04 void* vtable1
// @field SubObject +0x08 char field_0x08
// @field SubObject +0x54 char field_0x54
// @field SubObject +0xA0 char field_0xA0
// @field SubObject +0x174 char field_0x174
// @field SubObject +0x190 char field_0x190
// @field SubObject +0x1AC char field_0x1AC
extern void fn_0079D8B0(void* self)
{
    (void)&mem_008C197E;
    char* p = (char*)self;
    *(unsigned int*)(p + 0x00) = 0x009976E4;
    *(unsigned int*)(p + 0x04) = 0x00997678;
    (void)&mem_009976E4;
    (void)&mem_00997678;

    ext_007839B0(p + 0x174);
    unsigned int r = ext_0079D700(p, 0x0C, 0);
    if (r == mem_00B61140)
        mem_00B61140 = 0;
    ext_00783880(p + 0x1AC);
    ext_00783880(p + 0x190);
    ext_00783880(p + 0x174);
    ext_006B9D70(p + 0xA0);
    ext_006B9D70(p + 0x54);
    ext_006B9D70(p + 0x08);
}
} // namespace lift_0079D8B0

// [0x0079B5B0] sub_0079B5B0 (208 bytes)
namespace lift_0079B5B0 {
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook

// @name reserveGlobalBuffer
// @summary Releases the owned GlobalAlloc block at +0x1d8 if any, then either allocates a new block (size from arg3, or from +0x188/+0x1d0 with a 0x2000 minimum when arg3 == -1) or adopts arg4 as the handle; returns 1 on success, 0 if allocation fails.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x0c uint32_t flags
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x1d0 uint32_t field_0x1d0
// @field Unknown +0x1d8 uint32_t globalHandle
// @field Unknown +0x1dc uint32_t blockSize
// @field Unknown +0x1e0 uint32_t field_0x1e0
// @field Unknown +0x1e4 uint32_t field_0x1e4
uint32_t fn_0079B5B0(void* self, uint32_t /*unused*/, uint32_t sizeArg, uint32_t flagArg) {
    // Release the previously owned block (flag 0x200 = we own the handle).
    if (lift_field<uint32_t>(self, 0x1d8) != 0) {
        if ((lift_field<uint32_t>(self, 0x0c) & 0x200u) != 0) {
            ext_0079AF50(lift_field<uint32_t>(self, 0x1d8));
            lift_field<uint32_t>(self, 0x0c) &= ~0x200u;
        }
        lift_field<uint32_t>(self, 0x1d8) = 0;
    }

    uint32_t size = sizeArg;
    uint32_t handle;
    uint32_t flags;

    if (sizeArg == 0xFFFFFFFFu || flagArg == 0) {
        if (sizeArg == 0xFFFFFFFFu) {
            // Pick a size: +0x188 when flag 0x400 is set, otherwise +0x1d0; clamp to >= 0x2000 (signed).
            const bool useAltSize = (lift_field<uint32_t>(self, 0x0c) & 0x400u) != 0;
            int32_t n = static_cast<int32_t>(useAltSize ? lift_field<uint32_t>(self, 0x188)
                                                        : lift_field<uint32_t>(self, 0x1d0));
            if (n < 0x2000) {
                n = 0x2000;
            }
            size = static_cast<uint32_t>(n);
        }

        handle = ext_0079AF40(size);
        if (handle == 0) {
            ext_0079B140(0x00997504u, 0x00AAFDB8u, lift_field<uint32_t>(self, 0x00));
            return 0;
        }
        flags = lift_field<uint32_t>(self, 0x0c) | 0x200u; // we now own the block
    } else {
        handle = flagArg; // adopt the caller-supplied handle
        flags = lift_field<uint32_t>(self, 0x0c) & ~0x200u;
    }

    lift_field<uint32_t>(self, 0x1d8) = handle;
    lift_field<uint32_t>(self, 0x1e0) = handle;
    lift_field<uint32_t>(self, 0x0c) = flags | 0x10u;
    lift_field<uint32_t>(self, 0x1dc) = size;
    lift_field<uint32_t>(self, 0x1e4) = 0;
    return 1;
}
} // namespace lift_0079B5B0

// [0x0079C410]
namespace lift_0079C410 {
// @name findEntryStrippingAmpersand_0079C410
// @class FbxImporter
// @summary Strips trailing "&...&" suffix if present and looks up the key in the table at +0xf64.
// @field Unknown +0xf64 void* field_0xf64

extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue

extern void* mem_00925240; // "<}b"

uint32_t __thiscall fn_0079C410(void* self, const char* str) {
    using strstr_fn = const char* (__cdecl*)(const char*, const char*);
    const char* found = ((strstr_fn)mem_00925240)(str, reinterpret_cast<const char*>(0x00AA870C));
    if (found != nullptr) {
        size_t len = std::strlen(str);
        if (static_cast<int32_t>(len) > 4 && str[len - 1] == '&' && str[len - 5] == '&') {
            uint8_t localStr[0x4C];
            ext_006B9D80(localStr, str);
            char* buf = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_006E7460(localStr)));
            buf[len - 5] = '\0';
            uint32_t key = static_cast<uint32_t>(ext_006E7460(localStr));
            void* table = lift_field<void*>(self, 0xF64);
            uint32_t result = ext_00782E70(table, key, nullptr);
            ext_006B9D70();
            return result;
        }
    }
    void* table = lift_field<void*>(self, 0xF64);
    return ext_00782E70(table, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str)), nullptr);
}
} // namespace lift_0079C410

// [0x00798DB0]
namespace lift_00798DB0 {
// @name BuildGammaTables
// @summary Allocates and populates 16-bit gamma lookup table(s) with exponent 2.2
// @field struct +0x28 uint8_t bit_depth
// @field struct +0x36 uint16_t field_0x36
// @field struct +0x78 uint16_t field_0x78
// @field struct +0xe0 uint16_t* gamma_table_0
// @field struct +0xe4 uint16_t* gamma_table_1
// @field struct +0xe8 uint16_t* gamma_table_2


extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern void ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward
extern double (*mem_009251DC)(double); // 8.226186612e-307

extern void fn_00798DB0(void* ctx) {
    uint8_t bit_depth = lift_field<uint8_t>(ctx, 0x28);
    int32_t count = static_cast<int32_t>(1u << (bit_depth & 0x1Fu));
    uint32_t byte_size = static_cast<uint32_t>(count * 2);

    uint16_t* table0 = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(ext_0079AF40(byte_size)));
    lift_field<uint16_t*>(ctx, 0xE0) = table0;
    table0[0] = 0;

    if (count > 1) {
        double denom = static_cast<double>(count) - 1.0;
        for (int32_t i = 1; i < count; ++i) {
            double norm = static_cast<double>(i) / denom;
            double val = mem_009251DC(std::pow(norm, 2.2) * 65535.0 + 0.5);
            table0[i] = static_cast<uint16_t>(static_cast<int32_t>(val));
        }
    }

    uint32_t val_78 = lift_field<uint16_t>(ctx, 0x78);
    uint32_t val_36 = lift_field<uint16_t>(ctx, 0x36);
    if (static_cast<int32_t>(val_36 - val_78) > 1) {
        uint16_t* table1 = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(ext_0079AF40(byte_size)));
        lift_field<uint16_t*>(ctx, 0xE4) = table1;
        ext_0079B010(table1, table0, byte_size);

        uint16_t* table2 = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(ext_0079AF40(byte_size)));
        lift_field<uint16_t*>(ctx, 0xE8) = table2;
        ext_0079B010(table2, table0, byte_size);
    }
}
} // namespace lift_00798DB0

// [0x00791840] sub_00791840 (565 bytes)
namespace lift_00791840 {
// @name buildSampleTables
// @summary Auto-lifted identical-shape clone of 0x00791610 (Unknown::buildSampleTables_00791610).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern double mem_0092A278; // loop start parameter t0 (fld qword)
extern double mem_0092A270; // 1.0 (fdivr qword)

namespace {
inline void store_f64(char* dst, double v) {
    std::memcpy(dst, &v, sizeof(v));
}
} // namespace

//          cubic/quadratic polynomials in t, where t runs from mem_0092A278 in steps of 1/n.
void fn_00791840(void* self) {
    auto d = [self](ptrdiff_t off) -> double { return lift_field<double>(self, off); };

    uint32_t n = static_cast<uint32_t>(lift_field<int32_t>(self, 0x24)) *
                 static_cast<uint32_t>(lift_field<int32_t>(self, 0x1C));

    if (void* old = lift_field<void*>(self, 0x238)) {
        ext_006A5C5C(old);
    }
    if (void* old = lift_field<void*>(self, 0x240)) {
        ext_006A5C5C(old);
    }

    uint32_t count = n + 1;
    lift_field<uint32_t>(self, 0x22C) = count * 4u;
    uint32_t bytes = count * 32u; // (4*count) << 3

    char* a = static_cast<char*>(ext_006A5C62(bytes));
    lift_field<void*>(self, 0x238) = a;
    char* b = static_cast<char*>(ext_006A5C62(bytes));
    lift_field<void*>(self, 0x240) = b;

    double r = mem_0092A270 / static_cast<double>(n); // 1.0 / n
    double t = mem_0092A278;

    char* e = a + 16; // first buffer: 16-byte stride, four doubles written at e-16..e+8
    for (uint32_t k = 0; k < count; ++k) {
        double t2 = t * t;
        double t3 = t2 * t;

        double x8 = ((d(0xE8) * t3 + d(0xF8) * t) + d(0xF0) * t2) + d(0x100);
        double x1 = ((d(0x108) * t3 + d(0x110) * t2) + d(0x118) * t) + d(0x120);
        double x2 = ((d(0x128) * t3 + d(0x138) * t) + d(0x130) * t2) + d(0x140);
        double x3 = ((d(0x148) * t3 + d(0x150) * t2) + d(0x158) * t) + d(0x160);

        store_f64(e - 16, x8);
        store_f64(e - 8, x1);
        store_f64(e, x2);
        store_f64(e + 8, x3);
        e += 16;

        // second buffer: 32-byte stride, quadratic polynomials
        double v4 = (d(0x1C8) * t2 + d(0x1D0) * t) + d(0x1D8);
        double v5 = (d(0x1E0) * t2 + d(0x1E8) * t) + d(0x1F0);
        double v6 = (d(0x1F8) * t2 + d(0x200) * t) + d(0x208);
        double v7 = (d(0x210) * t2 + d(0x218) * t) + d(0x220);

        store_f64(b + 0, v4);
        store_f64(b + 8, v5);
        store_f64(b + 16, v6);
        store_f64(b + 24, v7);
        b += 32;

        t = t + r;
    }
}
} // namespace lift_00791840

// [0x0079EEC0]
namespace lift_0079EEC0 {
// @name getStreamPosition
// @summary Calls ext_0079EBE0 to obtain a FILE* stream and returns its current position via MSVCR80!ftell.


extern int32_t __cdecl ext_0079EBE0(void); // call_getGlobal
extern int32_t (__cdecl *mem_00925184)(int32_t);

extern int32_t __cdecl fn_0079EEC0(void) {
    int32_t stream = ext_0079EBE0();
    return mem_00925184(stream);
}
} // namespace lift_0079EEC0

// [0x00798FD0]
namespace lift_00798FD0 {
extern void ext_00798F10(uint32_t* slot, const void* src, uint32_t size); // ReplaceGlobalBlock

// @name ReplaceGlobalDwordBlock
// @summary Replaces the global block held in *slot with count 32-bit elements copied from src.
void fn_00798FD0(uint32_t* slot, const void* src, uint32_t count) {
    ext_00798F10(slot, src, count * 4);
}
} // namespace lift_00798FD0

// [0x0079AFE0]
namespace lift_0079AFE0 {
// @name memset_impl
// @summary Fills a memory buffer with a byte value.

uint32_t __cdecl sub_0079AFE0(void* dst, uint32_t val, uint32_t size) {
    uint8_t byte_val = static_cast<uint8_t>(val & 0xFFu);
    std::memset(dst, byte_val, size);
    return static_cast<uint32_t>(byte_val) * 0x01010101u;
}
} // namespace lift_0079AFE0

// [0x0079B680]
namespace lift_0079B680 {
extern void* __cdecl ext_0079AF60(void* src, uint32_t size); // ResizeGlobalCopy
extern uint32_t __cdecl ext_0079AFE0(void* dst, uint32_t val, uint32_t size); // memset_impl
extern void __cdecl ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern uint8_t mem_00AAFDD8[];

// @name GrowAndZeroDualArrays
// @summary Resizes two 4-byte-element arrays at +0xd0 and +0xd4, zero-fills the new slots, and updates count at +0xcc.
// @field +0x00 uint32_t field_0x00
// @field +0xcc uint32_t field_0xcc
// @field +0xd0 void* field_0xd0
// @field +0xd4 void* field_0xd4
uint32_t __cdecl sub_0079B680(void* self, uint32_t count, uint32_t errCtx) {
    uint32_t curCount = lift_field<uint32_t>(self, 0xcc);
    void* buf1 = ext_0079AF60(lift_field<void*>(self, 0xd0), (curCount + count) << 2);
    lift_field<void*>(self, 0xd0) = buf1;

    curCount = lift_field<uint32_t>(self, 0xcc);
    void* buf2 = ext_0079AF60(lift_field<void*>(self, 0xd4), (curCount + count) << 2);
    lift_field<void*>(self, 0xd4) = buf2;

    if (buf1 == nullptr || buf2 == nullptr) {
        lift_field<uint32_t>(self, 0xcc) = 0;
        ext_0079B140(errCtx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFDD8)), lift_field<uint32_t>(self, 0x00));
        return 0;
    }

    uint32_t byteSize = count * 4;
    curCount = lift_field<uint32_t>(self, 0xcc);
    ext_0079AFE0(static_cast<uint8_t*>(buf1) + 4 * curCount, 0, byteSize);

    curCount = lift_field<uint32_t>(self, 0xcc);
    buf2 = lift_field<void*>(self, 0xd4);
    ext_0079AFE0(static_cast<uint8_t*>(buf2) + 4 * curCount, 0, byteSize);

    lift_field<uint32_t>(self, 0xcc) = lift_field<uint32_t>(self, 0xcc) + count;
    return 1;
}
} // namespace lift_0079B680

// [0x0079BAA0]
namespace lift_0079BAA0 {
extern void __cdecl ext_006D80A0(void); // noop
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int __cdecl ext_006A6C87(void(__cdecl* func)(void));
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern uint8_t mem_00B5D2C0;
extern uint8_t mem_00B60F60;
extern uint32_t mem_00925284;
extern uint32_t mem_00B60FC8;
extern uint32_t mem_00B60FCC;
extern double mem_00B60FC0;

static uint32_t __cdecl sub_0079BAD0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t arg6)
{
    return arg6;
}

static void __cdecl sub_0079BAF0(void)
{
    ext_006B9D80(&mem_00B60F60, reinterpret_cast<const char*>(&mem_00B5D2C0));
}

static void __cdecl sub_0079BB10(void)
{
    ext_006B9D70(&mem_00B60F60);
}

static int __cdecl sub_0079BB00(void)
{
    return ext_006A6C87(&sub_0079BB10);
}

static int __cdecl sub_0079BAE0(void)
{
    sub_0079BAF0();
    return sub_0079BB00();
}

static void __cdecl sub_0079BB30(void)
{
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B60FC8 = src[0];
    mem_00B60FCC = src[1];
}

static void __cdecl sub_0079BB20(void)
{
    sub_0079BB30();
}

static void __cdecl sub_0079BB60(void)
{
    const double* src = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B60FC0 = -(*src);
}

static void __cdecl sub_0079BB50(void)
{
    sub_0079BB60();
}

// @name initCallbacks_0079BAA0
// @class Scene3dsImporter
// @summary Initializes callback pointers at offsets 0xE0..0xEC on the object.
// @field Object +0xE0 uint32_t field_0xE0
// @field Object +0xE4 uint32_t field_0xE4
// @field Object +0xE8 uint32_t field_0xE8
// @field Object +0xEC uint32_t field_0xEC
void __thiscall sub_0079BAA0(void* self)
{
    const uint32_t cb = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_0079BAD0));
    lift_field<uint32_t>(self, 0xE0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ext_006D80A0));
    lift_field<uint32_t>(self, 0xE4) = cb;
    lift_field<uint32_t>(self, 0xE8) = cb;
    lift_field<uint32_t>(self, 0xEC) = cb;
    (void)&sub_0079BAE0;
    (void)&sub_0079BB20;
    (void)&sub_0079BB50;
}
} // namespace lift_0079BAA0

// [0x007994D0]
namespace lift_007994D0 {
// @name InitDecoderContext
// @summary Resets and initializes a decoder context structure, sets default fields and callbacks, and clears flags.
// @field Context +0x0c uint32_t flags
// @field Context +0x18 uint8_t[0x138] state_block
// @field Context +0x2c uint32_t field_0x2c
// @field Context +0x30 int32_t field_0x30
// @field Context +0x34 int32_t field_0x34
// @field Context +0x38 uint32_t field_0x38
// @field Context +0x40 uint16_t field_0x40
// @field Context +0x42 uint16_t field_0x42
// @field Context +0x48 uint16_t field_0x48
// @field Context +0x4a uint16_t field_0x4a
// @field Context +0x4c uint16_t field_0x4c
// @field Context +0x4e uint16_t field_0x4e
// @field Context +0x50 int32_t field_0x50
// @field Context +0x70 uint16_t field_0x70
// @field Context +0xe4 uint16_t field_0xe4
// @field Context +0xe6 uint16_t field_0xe6
// @field Context +0xe8 uint16_t field_0xe8
// @field Context +0x104 uint16_t field_0x104
// @field Context +0x106 uint16_t field_0x106
// @field Context +0x210 uint32_t field_0x210
// @field Context +0x21c uint32_t field_0x21c
// @field Context +0x220 uint32_t field_0x220
// @field Context +0x224 uint32_t field_0x224


void __cdecl ext_007AF3E0(void* self);
uint32_t __cdecl ext_0079AFE0(void* dst, uint32_t val, uint32_t size);
void __cdecl ext_00798FF0(void* self, uint32_t a1, uint32_t a2);
extern uint32_t mem_00B60F3C;

uint32_t __cdecl sub_007994D0(void* self) {
    uint8_t* edi = reinterpret_cast<uint8_t*>(self);
    uint8_t* esi = edi + 0x18;

    ext_007AF3E0(edi);
    ext_0079AFE0(esi, 0, 0x138);

    lift_field<int32_t>(esi, 0x38) = -1;
    lift_field<int32_t>(esi, 0x18) = -1;
    lift_field<int32_t>(esi, 0x1c) = -1;

    lift_field<uint16_t>(esi, 0x32) = 1;
    lift_field<uint16_t>(esi, 0x28) = 1;
    lift_field<uint16_t>(esi, 0x30) = 1;
    lift_field<uint16_t>(esi, 0x34) = 1;
    lift_field<uint16_t>(esi, 0x36) = 1;
    lift_field<uint32_t>(esi, 0x20) = 1;
    lift_field<uint16_t>(esi, 0x58) = 2;
    lift_field<uint16_t>(esi, 0x2a) = 1;
    lift_field<uint32_t>(esi, 0x14) = 1;
    lift_field<uint16_t>(esi, 0xcc) = 2;
    lift_field<uint16_t>(esi, 0xce) = 2;
    lift_field<uint16_t>(esi, 0xd0) = 1;
    lift_field<uint16_t>(esi, 0xec) = 1;
    lift_field<uint16_t>(esi, 0xee) = 4;

    lift_field<uint32_t>(edi, 0x210) = 0x006d80a0;
    lift_field<uint32_t>(edi, 0x21c) = 0x007995b0;
    lift_field<uint32_t>(edi, 0x220) = 0x0079a290;
    lift_field<uint32_t>(edi, 0x224) = 0;

    if (mem_00B60F3C != 0) {
        using InitCallback = void(__cdecl*)(void*);
        reinterpret_cast<InitCallback>(static_cast<uintptr_t>(mem_00B60F3C))(edi);
    }

    ext_00798FF0(edi, 0x103, 1);
    lift_field<uint32_t>(edi, 0xc) &= 0xfffffbf7u;

    return 1;
}
} // namespace lift_007994D0

// [0x0079DFC0] sub_0079DFC0 (240 bytes)
namespace lift_0079DFC0 {
void* __thiscall ext_006C3500(void* self, int32_t idx);
void __thiscall ext_006D2370(void* self);
void* __thiscall ext_006D2390(void* self, void* arg);
void __thiscall ext_006D80A0(void* self);
void* __thiscall ext_00714920(void* self, void* arg);
void* __thiscall ext_00714AE0(void* self);
void __thiscall ext_007873F0(void* self, void* value);

// @name FbxExporter::ForwardLocalByModeAlt
// @class FbxExporter
// @summary Builds a local value from *this according to mode (0: subobj+0x00, 1: subobj->getField0xD8()[0], 2: subobj+0x90), forwards arg1 via 0x006D2390, and returns arg1.
// @field Unknown +0x00 void* subobj
void* __thiscall fn_0079DFC0(void* self, void* arg1, uint32_t mode) {
    uint8_t local[0x20];
    ext_006D2370(local);

    void* subobj = lift_field<void*>(self, 0x00);
    switch (mode) {
    case 0: {
        uint8_t tmp[0x20];
        void* v = ext_00714920(subobj, tmp);
        ext_007873F0(local, v);
        ext_006D80A0(tmp);
        break;
    }
    case 1: {
        void* container = ext_00714AE0(subobj);
        void* entry = ext_006C3500(container, 0);
        ext_007873F0(local, entry);
        break;
    }
    case 2: {
        uint8_t tmp[0x20];
        void* v = ext_00714920(static_cast<uint8_t*>(subobj) + 0x90, tmp);
        ext_007873F0(local, v);
        ext_006D80A0(tmp);
        break;
    }
    default:
        break;
    }

    ext_006D2390(arg1, local);
    ext_006D80A0(local);
    return arg1;
}
} // namespace lift_0079DFC0

// [0x0079B4C0]
namespace lift_0079B4C0 {
// @name AllocPageTables
// @summary Computes page/entry counts and allocates and zeroes two pointer tables at +0xd0 and +0xd4.
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x4e uint16_t field_0x4e
// @field Unknown +0x72 uint16_t field_0x72
// @field Unknown +0xc8 uint32_t field_0xc8
// @field Unknown +0xcc uint32_t field_0xcc
// @field Unknown +0xd0 uint32_t field_0xd0
// @field Unknown +0xd4 uint32_t field_0xd4


extern uint32_t ext_007AF180(void* self); // ComputeDimsProductScaled
extern uint32_t ext_00798710(void* self); // ComputeScaledPageCount
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_0079AFE0(void* dst, uint32_t val, uint32_t size); // memset_impl

uint32_t fn_0079B4C0(void* self) {
    uint32_t count;
    if ((lift_field<uint32_t>(self, 0x0c) & 0x400u) != 0) {
        if ((lift_field<uint8_t>(self, 0x18) & 0x04u) != 0 &&
            lift_field<uint32_t>(self, 0x28) == 0) {
            count = lift_field<uint16_t>(self, 0x4e);
        } else {
            count = ext_007AF180(self);
        }
    } else {
        if ((lift_field<uint32_t>(self, 0x18) & 0x20000u) != 0 &&
            lift_field<uint32_t>(self, 0x28) == 0) {
            count = lift_field<uint16_t>(self, 0x4e);
        } else {
            count = ext_00798710(self);
        }
    }

    lift_field<uint32_t>(self, 0xc8) = count;
    lift_field<uint32_t>(self, 0xcc) = count;
    if (lift_field<uint16_t>(self, 0x72) == 2) {
        uint32_t divisor = lift_field<uint16_t>(self, 0x4e);
        lift_field<uint32_t>(self, 0xc8) = count / divisor;
    }

    uint32_t table1 = ext_0079AF40(lift_field<uint32_t>(self, 0xcc) << 2);
    lift_field<uint32_t>(self, 0xd0) = table1;
    uint32_t table2 = ext_0079AF40(lift_field<uint32_t>(self, 0xcc) << 2);
    lift_field<uint32_t>(self, 0xd4) = table2;

    if (table1 == 0 || table2 == 0) {
        return 0;
    }

    ext_0079AFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(table1)), 0,
                 lift_field<uint32_t>(self, 0xcc) << 2);
    ext_0079AFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(table2)), 0,
                 lift_field<uint32_t>(self, 0xcc) << 2);

    lift_field<uint32_t>(self, 0x18) |= 0x3000000u;
    return 1;
}
} // namespace lift_0079B4C0

// [0x007994A0]
namespace lift_007994A0 {
extern uint32_t __cdecl ext_007994D0(void* self); // InitDecoderContext

// @name DecoderContext::ResetAndInit
// @class DecoderContext
// @summary Calls InitDecoderContext on self, zeroes several fields, sets two fields to -1, and returns 0.
// @field DecoderContext +0x10 uint32_t field_0x10
// @field DecoderContext +0x14 uint32_t field_0x14
// @field DecoderContext +0x164 uint32_t field_0x164
// @field DecoderContext +0x16c uint32_t field_0x16c
// @field DecoderContext +0x170 uint32_t field_0x170
uint32_t __cdecl sub_007994A0(void* self) {
    ext_007994D0(self);
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x170) = 0;
    lift_field<uint32_t>(self, 0x164) = 0xFFFFFFFFu;
    lift_field<uint32_t>(self, 0x16c) = 0xFFFFFFFFu;
    return 0;
}
} // namespace lift_007994A0

// [0x0079D9B0]
namespace lift_0079D9B0 {
// @name resetState_0079D9B0
// @summary Resets state fields and initializes the first slot of an array at +0xf4.
// @field Unknown +0xe8 uint32_t field_0xe8
// @field Unknown +0xec uint8_t field_0xec
// @field Unknown +0xed uint8_t field_0xed
// @field Unknown +0xf0 uint32_t field_0xf0
// @field Unknown +0xf4 uint32_t field_0xf4[]
// @field Unknown +0x168 uint32_t field_0x168


extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_0079D700(void* self); // querySubobjectById
extern char mem_00B5D2C0[];

extern void __thiscall fn_0079D9B0(void* self) {
    lift_field<uint32_t>(self, 0xe8) = 0;
    lift_field<uint8_t>(self, 0xec) = 0;
    lift_field<uint8_t>(self, 0xed) = 0;
    lift_field<uint32_t>(self, 0x168) = 0;
    lift_field<uint32_t>(self, 0xf0) = 1;
    uint32_t idx = lift_field<uint32_t>(self, 0x168);
    lift_field<uint32_t>(self, 0xf4 + 8 * idx) = 0;
}

extern void __thiscall fn_0079DA20(void* self, const char* s) {
    ext_006B9EC0(static_cast<uint8_t*>(self) + 0x50, s);
    ext_006B9EC0(static_cast<uint8_t*>(self) + 0x9c, mem_00B5D2C0);
}

extern void __thiscall fn_0079DAA0(void* self) {
    ext_0079D700(static_cast<uint8_t*>(self) - 4);
}
} // namespace lift_0079D9B0

// [0x0079D7C0]
namespace lift_0079D7C0 {
// @name ctor_0079D7C0
// @summary Constructs object by initializing subobjects at +0x08, +0x54, +0xA0 and list heads at +0x174, +0x190, +0x1AC, setting vtables 0x9976E4 and 0x997678, and resetting state.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0xA0 void* field_0xA0
// @field Unknown +0x170 int32_t field_0x170
// @field Unknown +0x174 void* field_0x174
// @field Unknown +0x190 void* field_0x190
// @field Unknown +0x1AC void* field_0x1AC


extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_00783860(void* self); // InitEmptyListHead
extern void __cdecl ext_006D80A0(void); // noop
extern void __thiscall ext_0079D9B0(void* self); // resetState_0079D9B0

extern uint32_t mem_00995080[];
extern uint32_t mem_009976E4[];
extern uint32_t mem_00997678[];

void* __thiscall fn_0079D7C0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* sub_base = base + 0x04;

    *reinterpret_cast<void**>(base) = static_cast<void*>(mem_00995080);
    *reinterpret_cast<void**>(sub_base) = static_cast<void*>(mem_00995080);

    ext_006B9D10(base + 0x08);
    ext_006B9D10(base + 0x54);
    ext_006B9D10(base + 0xA0);

    ext_00783860(base + 0x174);
    ext_00783860(base + 0x190);
    ext_00783860(base + 0x1AC);

    *reinterpret_cast<void**>(base) = static_cast<void*>(mem_009976E4);
    *reinterpret_cast<void**>(sub_base) = static_cast<void*>(mem_00997678);
    *reinterpret_cast<int32_t*>(base + 0x170) = 0;

    ext_006D80A0();
    ext_0079D9B0(sub_base);

    return self;
}
} // namespace lift_0079D7C0

// [0x0079E6F0]
namespace lift_0079E6F0 {
// @name dispatchEvent0x34538402
// @summary Dispatches event 0x34538402 with two arguments to callbacks at +0x08.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint8_t callbacks


extern void __fastcall ext_006D2130(void* self, int edx_unused, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint32_t __fastcall ext_007839F0(void* self, int edx_unused, void* arg1, void* arg2); // dispatchCallbacksReverse
extern void __fastcall ext_006D2160(void* self, int edx_unused); // thunk_ResetAndFreeBuffer156

extern char mem_00B5D2C0[];

extern void __fastcall fn_0079E6F0(void* self, int edx_unused, uint32_t arg1, uint32_t arg2) {
    (void)edx_unused;

    struct EventPayload {
        uint32_t event_id;       // +0x00 (esp + 0x0c)
        uint32_t reserved_0x04;  // +0x04 (esp + 0x10)
        uint32_t arg2_val;       // +0x08 (esp + 0x14)
        uint32_t arg1_val;       // +0x0C (esp + 0x18)
        char text[0x100];        // +0x10 (esp + 0x1c)
        uint32_t field_0x110;    // +0x110 (esp + 0x11c)
        uint32_t field_0x114;    // +0x114 (esp + 0x120)
    };

    struct LocalObj {
        uint8_t data[0x14];
        void* self_ptr;
    };

    EventPayload payload{};
    LocalObj local_obj{};

    payload.reserved_0x04 = 0x200;
    payload.arg2_val = 0;

    ext_006D2130(&local_obj, 0, 0x10, 4);

    local_obj.self_ptr = &local_obj.self_ptr;
    std::strcpy(payload.text, mem_00B5D2C0);
    payload.field_0x110 = 1;
    payload.field_0x114 = 0;

    payload.event_id = 0x34538402u;
    payload.arg2_val = arg2;
    payload.arg1_val = arg1;

    uint8_t* base = static_cast<uint8_t*>(self);
    void* sender = (self != nullptr) ? static_cast<void*>(base + 0x04) : nullptr;
    void* callbacks = static_cast<void*>(base + 0x08);

    ext_007839F0(callbacks, 0, sender, &payload);
    ext_006D2160(&local_obj, 0);
}
} // namespace lift_0079E6F0

// [0x0079D740] sub_0079D740 (95 bytes)
namespace lift_0079D740 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_0079D7C0(void* self); // ctor_0079D7C0

// @name createAndInit_0079D740
// @summary Allocates a 0x1c8-byte object, constructs it via ext_0079D7C0, and invokes vtable[0](0xc, 0).
uint32_t fn_0079D740(void) {
    void* mem = ext_006A5C62(0x1c8);
    void* obj = (mem != nullptr) ? ext_0079D7C0(mem) : nullptr;

    uint32_t vtable = *reinterpret_cast<uint32_t*>(obj);
    using VMethod0 = uint32_t (*)(void* self, uint32_t arg1, uint32_t arg2);
    auto method = reinterpret_cast<VMethod0>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable))));
    return method(obj, 0xc, 0);
}
} // namespace lift_0079D740

// [0x00796B60]
namespace lift_00796B60 {
// @name bsplineBasis
// @summary Evaluates the Cox-de Boor B-spline basis function N_{i,k}(t) over a knot vector.


extern const double mem_0092A270; // 1
extern const double mem_0092A278; // 0
extern const double mem_00997100; // 1e-08

extern double sub_00796B60(double t, int32_t i, uint32_t k, const double* knots) {
    if (k <= 1) {
        if (t >= knots[i] && t < knots[i + 1]) {
            return mem_0092A270;
        }
        return mem_0092A278;
    }

    double term1 = 0.0;
    double denom1 = knots[i + k - 1] - knots[i];
    if (denom1 > mem_00997100) {
        term1 = sub_00796B60(t, i, k - 1, knots) * ((t - knots[i]) / denom1);
    }

    double denom2 = knots[i + k] - knots[i + 1];
    if (denom2 > mem_00997100) {
        double term2 = sub_00796B60(t, i + 1, k - 1, knots) * ((knots[i + k] - t) / denom2);
        return term1 + term2;
    }

    return mem_0092A278 + term1;
}
} // namespace lift_00796B60

// [0x0079E8A0]
namespace lift_0079E8A0 {
// @name dispatchGlobalEvent0x34538402
// @summary Dispatches event 0x34538402 with two arguments to the global dispatcher if initialized.


extern void* mem_00B61144;
extern void __fastcall ext_0079E6F0(void* self, int edx_unused, uint32_t arg1, uint32_t arg2); // dispatchEvent0x34538402

extern void __cdecl fn_0079E8A0(uint32_t arg1, uint32_t arg2) {
    void* dispatcher = mem_00B61144;
    if (dispatcher != nullptr) {
        ext_0079E6F0(dispatcher, 0, arg1, arg2);
    }
}
} // namespace lift_0079E8A0

// [0x0079D7A0]
namespace lift_0079D7A0 {
extern uint32_t ext_0079D740(void); // createAndInit_0079D740
extern uint32_t mem_00B61140;

// @name getOrCreateSingleton_0079D7A0
// @summary Returns the cached singleton pointer in mem_00B61140, creating it via ext_0079D740 if null.
uint32_t fn_0079D7A0(void) {
    uint32_t instance = mem_00B61140;
    if (instance == 0) {
        instance = ext_0079D740();
        mem_00B61140 = instance;
    }
    return instance;
}
} // namespace lift_0079D7A0

// [0x0079B750]
namespace lift_0079B750 {
extern void ext_0079B140(uint32_t, uint32_t, uint32_t, uint32_t); // DispatchThreeArgsToOptionalHook

// @name SeekAndWriteStreamChunk
// @summary Seeks to a chunk offset if needed and writes data to a stream, updating current position and chunk size.
// @field Stream +0x00 uint32_t field_0x00
// @field Stream +0xd0 uint32_t* field_0xd0
// @field Stream +0xd4 uint32_t* field_0xd4
// @field Stream +0x164 uint32_t field_0x164
// @field Stream +0x170 uint32_t field_0x170
// @field Stream +0x1f8 uint32_t field_0x1f8
// @field Stream +0x200 void* field_0x200
// @field Stream +0x204 void* field_0x204
uint32_t fn_0079B750(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    auto* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1));
    auto* offsets = *reinterpret_cast<uint32_t**>(base + 0xd0);
    auto* sizes = *reinterpret_cast<uint32_t**>(base + 0xd4);
    auto seek_fn = reinterpret_cast<uint32_t(__cdecl*)(uint32_t, uint32_t, uint32_t)>(
        *reinterpret_cast<uintptr_t*>(base + 0x204));
    auto write_fn = reinterpret_cast<uint32_t(__cdecl*)(uint32_t, uint32_t, uint32_t)>(
        *reinterpret_cast<uintptr_t*>(base + 0x200));

    uint32_t offset = offsets[a2];
    if (offset == 0) {
        uint32_t handle = *reinterpret_cast<uint32_t*>(base + 0x1f8);
        offsets[a2] = seek_fn(handle, 0, 2);
        *reinterpret_cast<uint32_t*>(base + 0x170) = offsets[a2];
    } else if (*reinterpret_cast<uint32_t*>(base + 0x170) == 0) {
        uint32_t handle = *reinterpret_cast<uint32_t*>(base + 0x1f8);
        uint32_t res = seek_fn(handle, offset, 0);
        if (res != offsets[a2]) {
            ext_0079B140(0x99751cu, 0xaafe1cu,
                         *reinterpret_cast<uint32_t*>(base),
                         *reinterpret_cast<uint32_t*>(base + 0x164));
            return 0;
        }
        *reinterpret_cast<uint32_t*>(base + 0x170) = offsets[a2];
    }

    uint32_t handle = *reinterpret_cast<uint32_t*>(base + 0x1f8);
    uint32_t written = write_fn(handle, a3, a4);
    if (written != a4) {
        ext_0079B140(0x99751cu, 0xaafdfcu,
                     *reinterpret_cast<uint32_t*>(base),
                     *reinterpret_cast<uint32_t*>(base + 0x164));
        return 0;
    }

    *reinterpret_cast<uint32_t*>(base + 0x170) += a4;
    sizes[a2] += a4;
    return 1;
}
} // namespace lift_0079B750

// [0x0079B850]
namespace lift_0079B850 {
// @name flushStreamBuffer
// @summary Flushes the stream write buffer, optionally applying byte lookup encoding, and resets buffer state.
// @field Stream +0x0c uint32_t field_0x0c
// @field Stream +0x4a uint16_t field_0x4a
// @field Stream +0x16c uint32_t field_0x16c
// @field Stream +0x184 uint32_t field_0x184
// @field Stream +0x1d8 uint32_t field_0x1d8
// @field Stream +0x1e0 uint32_t field_0x1e0
// @field Stream +0x1e4 int32_t field_0x1e4


extern void ext_007AF0C0(uint32_t buf, uint32_t count); // applyByteLookupTable
extern uint32_t ext_0079B750(void* a1, uint32_t a2, uint32_t a3, uint32_t a4); // SeekAndWriteStreamChunk

extern uint32_t fn_0079B850(void* a1) {
    int32_t count = lift_field<int32_t>(a1, 0x1e4);
    if (count <= 0) {
        return 1;
    }

    uint32_t flags = lift_field<uint32_t>(a1, 0x0c);
    uint16_t mask = lift_field<uint16_t>(a1, 0x4a);
    if ((flags & mask) == 0 && (flags & 0x100u) == 0) {
        ext_007AF0C0(lift_field<uint32_t>(a1, 0x1d8), static_cast<uint32_t>(count));
    }

    uint32_t chunk_arg = (lift_field<uint32_t>(a1, 0x0c) & 0x400u) != 0
                             ? lift_field<uint32_t>(a1, 0x184)
                             : lift_field<uint32_t>(a1, 0x16c);

    uint32_t res = ext_0079B750(
        a1,
        chunk_arg,
        lift_field<uint32_t>(a1, 0x1d8),
        lift_field<uint32_t>(a1, 0x1e4));
    if (res == 0) {
        return 0;
    }

    uint32_t buf = lift_field<uint32_t>(a1, 0x1d8);
    lift_field<uint32_t>(a1, 0x1e4) = 0;
    lift_field<uint32_t>(a1, 0x1e0) = buf;
    return 1;
}
} // namespace lift_0079B850

// [0x00798220] sub_00798220 (272 bytes)
namespace lift_00798220 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
// Called here with 5, 6 or 7 stack args (a diagnostic/trace call), so the prototype is variadic.
extern void ext_0079B140(...); // DispatchThreeArgsToOptionalHook
// Known callee 0x0079B010: CopyMemoryForward (Forward copy of n bytes from src to dst (cdecl, 3 stack args, ret 0): copies n/4 dwords, then the n%4 trailing bytes (rep movsd + rep movsb).)
extern void ext_0079B010(uint32_t dst, uint32_t src, uint32_t n); // CopyMemoryForward

// @name copyIndexedRangeChecked_00798220
// @summary Looks up a table entry by index and either validates it through a vtable-style callback and copies n bytes from the object's buffer (bounded by a limit) to dst, or reports a mismatch through the diagnostic dispatcher; returns n on success, 0xFFFFFFFF on failure.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0xD0 uint32_t tablePtr
// @field Unknown +0x164 uint32_t field_0x164
// @field Unknown +0x1E8 uint32_t bufferBase
// @field Unknown +0x1EC uint32_t bufferLimit
// @field Unknown +0x1F8 uint32_t field_0x1F8
// @field Unknown +0x1FC uint32_t callbackCheck
// @field Unknown +0x204 uint32_t callbackLookup
uint32_t fn_00798220(void* self, uint32_t idx, uint32_t dst, uint32_t n, uint32_t ctx) {
    // Guest-address table at +0xD0 (32-bit pointer values).
    const auto* table = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xD0)));

    // Flag bit 0x800 selects the bounded-copy path.
    if (lift_field<uint32_t>(self, 0x0C) & 0x800) {
        const uint32_t base  = table[idx];
        const uint32_t limit = lift_field<uint32_t>(self, 0x1EC);
        if (base + n <= limit) {
            const uint32_t src = lift_field<uint32_t>(self, 0x1E8) + base;
            ext_0079B010(dst, src, n);
            return n;
        }
        ext_0079B140(ctx, 0xAAF870u, lift_field<uint32_t>(self, 0x00),
                     lift_field<uint32_t>(self, 0x164), idx, limit - base, n);
        return 0xFFFFFFFFu;
    }

    // Lookup callback at +0x204: (field_0x1F8, table[idx], 0) must return table[idx].
    using LookupFn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    auto lookup = reinterpret_cast<LookupFn>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x204)));
    const uint32_t expected = table[idx];
    const uint32_t got = lookup(lift_field<uint32_t>(self, 0x1F8), expected, 0);

    if (got == expected) {
        // Check callback at +0x1FC: (field_0x1F8, dst, n) must return n.
        using CheckFn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
        auto check = reinterpret_cast<CheckFn>(
            static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x1FC)));
        const uint32_t r = check(lift_field<uint32_t>(self, 0x1F8), dst, n);
        if (r == n) {
            return n;
        }
        ext_0079B140(idx, 0xAAF8B8u, lift_field<uint32_t>(self, 0x00),
                     lift_field<uint32_t>(self, 0x164), r, n);
        return 0xFFFFFFFFu;
    }

    ext_0079B140(ctx, 0xAAF8F4u, lift_field<uint32_t>(self, 0x00),
                 lift_field<uint32_t>(self, 0x164), idx);
    return 0xFFFFFFFFu;
}
} // namespace lift_00798220

// [0x0079B3B0] sub_0079B3B0 (272 bytes)
namespace lift_0079B3B0 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
// Known callee 0x0079B4C0: AllocPageTables (Computes page/entry counts and allocates and zeroes two pointer tables at +0xd0 and +0xd4.)
extern uint32_t ext_0079B4C0(void* self); // AllocPageTables
// Known callee 0x007AF2F0: Unknown::ComputeImageByteSizeFromHeightField (Computes image byte size using the height stored at +0x34 of the given object.)
extern uint32_t ext_007AF2F0(const void* self); // ComputeImageByteSizeFromHeightField
// Known callee 0x00798840: UnknownClass::computeRowByteSize (Returns the byte size of a row: (u16 +0x40 * u32 +0x24, times u16 +0x4e when word +0x72 == 1), rounded up to whole bytes.)
extern uint32_t ext_00798840(void* self); // computeRowByteSize

// @name validateAndInit_0079B3B0
// @summary Validates self against a mode argument and flag bits (reporting failures via the dispatch hook), otherwise lazily allocates page tables, derives two sizes, and sets flag 0x40.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0xcc uint32_t field_0xcc
// @field Unknown +0xd0 uint32_t field_0xd0
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x1d0 uint32_t field_0x1d0
uint32_t fn_0079B3B0(void* self, uint32_t a2, uint32_t a3) {
    if (lift_field<uint32_t>(self, 0x08) == 0) {
        ext_0079B140(a3, 0x00AAFD98u, lift_field<uint32_t>(self, 0x00));
        return 0;
    }

    uint32_t bit10 = (lift_field<uint32_t>(self, 0x0C) >> 10) & 1u;
    if ((bit10 ^ a2) != 0) {
        uint32_t msg = (a2 != 0) ? 0x00AAFD70u : 0x00AAFD44u;
        ext_0079B140(lift_field<uint32_t>(self, 0x00), msg, 0);
        return 0;
    }

    if ((lift_field<uint32_t>(self, 0x18) & 0x2u) == 0) {
        ext_0079B140(a3, 0x00AAFD14u, lift_field<uint32_t>(self, 0x00));
        return 0;
    }

    if ((lift_field<uint32_t>(self, 0x18) & 0x100000u) == 0) {
        ext_0079B140(a3, 0x00AAFCDCu, lift_field<uint32_t>(self, 0x00));
        return 0;
    }

    if (lift_field<uint32_t>(self, 0xD0) == 0) {
        uint32_t tables = ext_0079B4C0(self);
        if (tables == 0) {
            lift_field<uint32_t>(self, 0xCC) = tables;
            // The original also pushes a 4th value here (0x00AAFCD4 or 0x00AAFCCC,
            // chosen by flag bit 0x400 of +0x0c); the 3-parameter callee never reads it.
            ext_0079B140(a3, 0x00AAFCB0u, lift_field<uint32_t>(self, 0x00));
            return 0;
        }
    }

    lift_field<uint32_t>(self, 0x188) = ext_007AF2F0(self);
    lift_field<uint32_t>(self, 0x1D0) = ext_00798840(self);
    lift_field<uint32_t>(self, 0x0C) |= 0x40u;
    return 1;
}
} // namespace lift_0079B3B0

// [0x0079BEF0]
namespace lift_0079BEF0 {
void* __thiscall ext_00722E20(void* self);
void* __thiscall ext_0071F100(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void __thiscall ext_00782D00(void* self, uint32_t arg);
void __thiscall ext_00784620(void* self, uint32_t arg);

// @name ctor_0079BEF0
// @summary Constructor setting vtables 0x995080/0x997670/0x99765C, initializing subobjects at +0x04 and +0xF54, zeroing scalar fields at +0xF6C..+0xF8A, and allocating three 0x14-byte helpers stored at +0xF64/+0xF68/+0xF74.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0xF50 uint32_t subobj_0xF50_vtable
// @field Unknown +0xF54 uint8_t field_0xF54
// @field Unknown +0xF5D uint32_t field_0xF5D
// @field Unknown +0xF64 void* helper_0xF64
// @field Unknown +0xF68 void* helper_0xF68
// @field Unknown +0xF6C uint32_t field_0xF6C
// @field Unknown +0xF70 uint32_t field_0xF70
// @field Unknown +0xF74 void* helper_0xF74
// @field Unknown +0xF78 uint8_t field_0xF78
// @field Unknown +0xF7C uint32_t field_0xF7C
// @field Unknown +0xF80 uint32_t field_0xF80
// @field Unknown +0xF84 uint32_t field_0xF84
// @field Unknown +0xF88 uint8_t field_0xF88
// @field Unknown +0xF89 uint8_t field_0xF89
// @field Unknown +0xF8A uint8_t field_0xF8A
void* __thiscall fn_0079BEF0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00995080u;
    ext_00722E20(base + 0x04);

    *reinterpret_cast<uint32_t*>(base + 0xF50) = 0x00995080u;
    ext_0071F100(base + 0xF54);

    *reinterpret_cast<uint32_t*>(base + 0xF70) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xF6C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xF80) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xF7C) = 0;

    *reinterpret_cast<uint8_t*>(base + 0xF88) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xF89) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xF8A) = 0;

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00997670u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x00997668u;
    *reinterpret_cast<uint32_t*>(base + 0xF50) = 0x0099765Cu;

    // First helper: allocate 0x14 bytes, init via 0x782D00 when allocation succeeds.
    void* alloc1 = ext_006A5C62(0x14u);
    void* helper1 = nullptr;
    if (alloc1 != nullptr) {
        ext_00782D00(alloc1, 0x14u);
        helper1 = alloc1;
    }
    *reinterpret_cast<void**>(base + 0xF64) = helper1;

    // Second helper: flag byte +0x11 of previous helper (mirrors original order), then allocate.
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(helper1) + 0x11) = 1;
    void* alloc2 = ext_006A5C62(0x14u);
    void* helper2 = nullptr;
    if (alloc2 != nullptr) {
        ext_00782D00(alloc2, 0x14u);
        helper2 = alloc2;
    }
    *reinterpret_cast<void**>(base + 0xF68) = helper2;

    // Third helper: flag byte +0x11 of previous helper, allocate, init via 0x784620.
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(helper2) + 0x11) = 1;
    void* alloc3 = ext_006A5C62(0x14u);
    void* helper3 = nullptr;
    if (alloc3 != nullptr) {
        ext_00784620(alloc3, 0x14u);
        helper3 = alloc3;
    }
    *reinterpret_cast<void**>(base + 0xF74) = helper3;

    *reinterpret_cast<uint8_t*>(base + 0xF78) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xF84) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xF5D) = 0;

    return self;
}
} // namespace lift_0079BEF0

// [0x0079DB70]
namespace lift_0079DB70 {
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410
extern void* ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
// Known callee 0x006CA6A0: sub_006CA6A0 (getter for int32 at +0x24)
extern int32_t ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006CA4F0: sub_006CA4F0 (bool test of +0x78 flag)
extern bool ext_006CA4F0(void* self); // TestFlag0x08At0x78
// Known callee 0x006CA020: Unknown::getEntryPtr
extern void* ext_006CA020(void* self, int32_t n); // getEntryPtr
// Known callee 0x006C9F00: Unknown::GetField0x08Pair
extern uint32_t* ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
// Known callee 0x006DADE0: DivideQwordByConstant
extern double ext_006DADE0(void* self); // DivideQwordByConstant
// Known callee 0x006DAE00: Unknown::storeScaledInt64_006DAE00
extern void ext_006DAE00(void* self, double scale); // KTime::SetSecondDouble
// Callee 0x0079E5B0 (32B), receives (self, lo32, hi32) of a 64-bit value
extern void ext_0079E5B0(void* self, uint32_t lo, uint32_t hi); // setPairAt08
// Known callee 0x006D03E0: sub_006D03E0 (RangeTracker update at +0x54)
extern void ext_006D03E0(void* self, uint32_t mask, int32_t value); // KeyframeTrack::updateRangeAndNotify
// Known callee 0x006CA520: Unknown::resetCountersAndEnable
extern uint32_t ext_006CA520(void* self); // KeyframeTrack::resetCountersAndEnable
// .rdata double constant at 0x0092A278 (compared against self+0x80)
extern double mem_0092A278; // 0

// @name accumulateScaledInt64Range_0079DB70
// @summary Thiscall with one stack argument; sums self+0x78 with entries from a counted getter loop, optionally scales by self+0x80, feeds each result to 0x0079E5B0, then resets trackers and returns false.
// @field Unknown +0x20 BYTE field_0x20
// @field Unknown +0x78 int64_t field_0x78
// @field Unknown +0x80 double field_0x80
// @field Unknown +0x84 uint32_t field_0x84
bool fn_0079DB70(void* self, void* arg) {
    // True when self+0x80 is <= 0.0 or NaN, or is bit-exact 1.0.
    auto skipScale = [self]() -> bool {
        const double d80 = lift_field<double>(self, 0x80);
        if (d80 <= mem_0092A278 || std::isnan(d80)) {
            return true;
        }
        const uint32_t lo80 = lift_field<uint32_t>(self, 0x80);
        const uint32_t hi80 = lift_field<uint32_t>(self, 0x84);
        return lo80 == 0u && hi80 == 0x3FF00000u;
    };

    if (skipScale() && lift_field<int64_t>(self, 0x78) == 0) {
        ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 1u, 0x00AAFF3Cu);
        return false;
    }

    const int32_t n = ext_006CA6A0(arg);
    if (n == 0) {
        ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 0u, 0x00AAFF0Cu);
        return false;
    }

    ext_006CA4F0(arg);

    for (int32_t i = 0; i < n; ++i) {
        void* entry = ext_006CA020(arg, i);
        uint32_t buf[2] = {0u, 0u};
        const uint32_t* out = ext_006C9F00(entry, buf);

        const uint64_t addend = static_cast<uint64_t>(out[0]) |
                                (static_cast<uint64_t>(out[1]) << 32);
        int64_t t = static_cast<int64_t>(
            static_cast<uint64_t>(lift_field<int64_t>(self, 0x78)) + addend);

        if (!skipScale()) {
            const double q = ext_006DADE0(&t);
            const double scale = q * lift_field<double>(self, 0x80);
            ext_006DAE00(&t, scale);
        }

        ext_0079E5B0(arg,
                     static_cast<uint32_t>(static_cast<uint64_t>(t)),
                     static_cast<uint32_t>(static_cast<uint64_t>(t) >> 32));
    }

    ext_006D03E0(arg, 0x10u, static_cast<int32_t>(-1));
    ext_006CA520(arg);
    return false;
}
} // namespace lift_0079DB70

// [0x00792900] sub_00792900 (352 bytes)
namespace lift_00792900 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x0078D850: UnknownClass::resetPointers
extern void ext_0078D850(void* self); // resetPointers
// Vtable at 0x00997388 (first slot 0x007928E0)
extern char mem_00997388[];

// @name releaseChildRefs_00792900
// @summary Sets vtable to 0x997388, zeroes the state dwords at +0x250..+0x268, frees non-null pointers at +0x278, +0x27C and +0x258 via ext_006A5C5C, then calls ext_0078D850 on this.
// @field Unknown +0x00 void* field_0x0
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x254 uint32_t field_0x254
// @field Unknown +0x258 void* field_0x258
// @field Unknown +0x25c uint32_t field_0x25c
// @field Unknown +0x260 uint32_t field_0x260
// @field Unknown +0x264 uint32_t field_0x264
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x278 void* field_0x278
// @field Unknown +0x27c void* field_0x27c
void __thiscall fn_00792900(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto f = [&](int off) -> void*& { return *reinterpret_cast<void**>(base + off); };
    auto u = [&](int off) -> uint32_t& { return *reinterpret_cast<uint32_t*>(base + off); };

    *reinterpret_cast<uintptr_t*>(base) = reinterpret_cast<uintptr_t>(mem_00997388);

    void* p278 = f(0x278);
    u(0x250) = 0;
    u(0x268) = 0;
    u(0x264) = 0;
    u(0x254) = 0;
    u(0x25c) = 0;
    u(0x260) = 0;
    if (p278) ext_006A5C5C(p278);

    void* p27c = f(0x27c);
    f(0x278) = nullptr;
    if (p27c) ext_006A5C5C(p27c);

    void* p258 = f(0x258);
    f(0x27c) = nullptr;
    if (p258) ext_006A5C5C(p258);

    f(0x258) = nullptr;
    ext_0078D850(self);
}
} // namespace lift_00792900

// [0x00798330]
namespace lift_00798330 {
void ext_0079B140(uint32_t, ...);
uint32_t ext_0079AF50(uint32_t hMem);
void ext_00798570(void* self, uint32_t value);
uint32_t ext_007984B0(void* self, uint32_t buf, uint32_t size);
uint32_t ext_00798220(void* self, uint32_t idx, uint32_t dst, uint32_t n, uint32_t ctx);
void ext_007AF0C0(uint8_t* buf, uint32_t count);

// @name loadIndexedData
// @summary Loads or maps indexed data into the object's buffer, optionally applying a byte lookup table, and dispatches.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x0c uint32_t flags
// @field Unknown +0x4a uint16_t field_0x4a
// @field Unknown +0xd0 uint32_t* offsets
// @field Unknown +0xd4 int32_t* sizes
// @field Unknown +0x16c uint32_t field_0x16c
// @field Unknown +0x1d8 uint32_t buffer
// @field Unknown +0x1dc int32_t bufferSize
// @field Unknown +0x1e8 uint32_t basePtr
// @field Unknown +0x1ec uint32_t totalSize
uint32_t fn_00798330(void* self, uint32_t idx) {
    int32_t* sizes = lift_field<int32_t*>(self, 0xd4);
    int32_t size = sizes[idx];
    if (size <= 0) {
        ext_0079B140(lift_field<uint32_t>(self, 0x00), 0x00aaf844u, (uint32_t)size, idx);
        return 0;
    }

    uint32_t flags = lift_field<uint32_t>(self, 0x0c);
    uint16_t mask = lift_field<uint16_t>(self, 0x4a);
    if ((flags & 0x800u) != 0 && ((flags & mask) != 0 || (flags & 0x100u) != 0)) {
        if ((flags & 0x200u) != 0) {
            uint32_t hMem = lift_field<uint32_t>(self, 0x1d8);
            if (hMem != 0) {
                ext_0079AF50(hMem);
            }
        }
        flags = lift_field<uint32_t>(self, 0x0c) & ~0x200u;
        lift_field<uint32_t>(self, 0x0c) = flags;

        uint32_t* offsets = lift_field<uint32_t*>(self, 0xd0);
        uint32_t offset = offsets[idx];
        uint32_t totalSize = lift_field<uint32_t>(self, 0x1ec);
        if (offset + (uint32_t)size > totalSize) {
            ext_0079B140(0x0099740cu, 0x00aaf94cu, lift_field<uint32_t>(self, 0x00), idx, totalSize - offset, (uint32_t)size);
            lift_field<uint32_t>(self, 0x16c) = 0xffffffffu;
            return 0;
        }

        uint32_t basePtr = lift_field<uint32_t>(self, 0x1e8);
        lift_field<int32_t>(self, 0x1dc) = size;
        lift_field<uint32_t>(self, 0x1d8) = offsets[idx] + basePtr;
        ext_00798570(self, idx);
        return 1;
    }

    if (size > lift_field<int32_t>(self, 0x1dc)) {
        lift_field<uint32_t>(self, 0x16c) = 0xffffffffu;
        if ((flags & 0x200u) == 0) {
            ext_0079B140(0x0099740cu, 0x00aaf920u, lift_field<uint32_t>(self, 0x00), idx);
            return 0;
        }
        uint32_t rounded = (((uint32_t)size + 0x3ffu) >> 10) << 10;
        if (ext_007984B0(self, 0, rounded) == 0) {
            return 0;
        }
    }

    uint32_t buf = lift_field<uint32_t>(self, 0x1d8);
    if (ext_00798220(self, idx, buf, (uint32_t)size, 0x0099740cu) != (uint32_t)size) {
        return 0;
    }

    flags = lift_field<uint32_t>(self, 0x0c);
    mask = lift_field<uint16_t>(self, 0x4a);
    if ((flags & mask) == 0 && (flags & 0x100u) == 0) {
        ext_007AF0C0(reinterpret_cast<uint8_t*>((uintptr_t)lift_field<uint32_t>(self, 0x1d8)), (uint32_t)size);
    }

    ext_00798570(self, idx);
    return 1;
}
} // namespace lift_00798330

// [0x00798150]
namespace lift_00798150 {
// @name TIFFReadEncodedStrip
// @class TIFF
// @summary Reads and decodes a strip of image data from a TIFF object into a buffer.
// @field TIFF +0x00 uint32_t field_0x00
// @field TIFF +0x28 uint32_t image_length
// @field TIFF +0x50 uint32_t rows_per_strip
// @field TIFF +0xC8 uint32_t strips_per_image
// @field TIFF +0xCC uint32_t num_strips
// @field TIFF +0x1A8 void* decode_strip_fn
// @field TIFF +0x210 void* post_decode_fn


    uint32_t ext_007985F0(void* self, uint32_t flag);
    void ext_0079B140(uint32_t a1, const char* fmt, uint32_t a3, uint32_t a4);
    uint32_t ext_00798750(void* self, uint32_t rows);
    uint32_t ext_00798330(void* self, uint32_t strip);
    extern const char mem_00AAF820[];

int32_t fn_00798150(void* self, uint32_t strip, void* buf, int32_t size) {
    if (ext_007985F0(self, 0) == 0) {
        return -1;
    }

    uint32_t num_strips = lift_field<uint32_t>(self, 0xCC);
    if (strip >= num_strips) {
        ext_0079B140(lift_field<uint32_t>(self, 0x00), mem_00AAF820, strip, num_strips);
        return -1;
    }

    uint32_t rows_per_strip = lift_field<uint32_t>(self, 0x50);
    uint32_t image_length = lift_field<uint32_t>(self, 0x28);
    uint32_t strips_per_plane = 1;
    if (rows_per_strip < image_length) {
        strips_per_plane = (image_length + rows_per_strip - 1) / rows_per_strip;
    }

    uint32_t rows = rows_per_strip;
    if ((strip % strips_per_plane) == (strips_per_plane - 1)) {
        uint32_t rem = image_length % rows_per_strip;
        if (rem != 0) {
            rows = rem;
        }
    }

    int32_t byte_size = static_cast<int32_t>(ext_00798750(self, rows));
    int32_t read_size = size;
    if (read_size == -1 || read_size > byte_size) {
        read_size = byte_size;
    }

    if (ext_00798330(self, strip) == 0) {
        return -1;
    }

    uint32_t sample_plane = strip / lift_field<uint32_t>(self, 0xC8);
    using DecodeStripFn = uint32_t (*)(void*, void*, int32_t, uint32_t);
    if (lift_field<DecodeStripFn>(self, 0x1A8)(self, buf, read_size, sample_plane) == 0) {
        return -1;
    }

    using PostDecodeFn = void (*)(void*, void*, int32_t);
    lift_field<PostDecodeFn>(self, 0x210)(self, buf, read_size);

    return read_size;
}
} // namespace lift_00798150

// [0x00792470]
namespace lift_00792470 {
// @name SurfaceEvaluator::computeBoundaryNormals
// @class SurfaceEvaluator
// @summary Computes boundary cross-product normals along enabled grid edges and fills the corresponding border rows/columns.
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x2c int32_t field_0x2c
// @field Unknown +0x34 uint8_t* field_0x34
// @field Unknown +0x54 const uint8_t* field_0x54
// @field Unknown +0x58 const uint8_t* field_0x58
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x65 uint8_t field_0x65
// @field Unknown +0x66 uint8_t field_0x66
// @field Unknown +0x67 uint8_t field_0x67

static inline void cross_rev(const double* u, const double* v, double& cx, double& cy, double& cz) {
    cx = u[2] * v[1] - u[1] * v[2];
    cy = u[0] * v[2] - v[0] * u[2];
    cz = v[0] * u[1] - u[0] * v[1];
}

static inline void write_vec3(uint8_t* dst, double cx, double cy, double cz) {
    auto* d = reinterpret_cast<double*>(dst);
    d[0] = cx;
    d[1] = cy;
    d[2] = cz;
}

void __thiscall sub_00792470(void* ecx) {
    auto* self = static_cast<uint8_t*>(ecx);
    int32_t countX = lift_field<int32_t>(self, 0x28);
    int32_t countY = lift_field<int32_t>(self, 0x2c);
    uint32_t rowStride = static_cast<uint32_t>(countX) * 32u;

    if (lift_field<uint8_t>(self, 0x64) != 0) {
        const auto* u = reinterpret_cast<const double*>(lift_field<const uint8_t*>(self, 0x54));
        const auto* v = reinterpret_cast<const double*>(lift_field<const uint8_t*>(self, 0x58) + 0x20);
        uint8_t* dst = lift_field<uint8_t*>(self, 0x34);
        double cx, cy, cz;
        cross_rev(u, v, cx, cy, cz);
        int32_t n = countY;
        do {
            write_vec3(dst, cx, cy, cz);
            dst += rowStride;
            --n;
        } while (n != 0);
    }

    if (lift_field<uint8_t>(self, 0x65) != 0) {
        const auto* u = reinterpret_cast<const double*>(lift_field<const uint8_t*>(self, 0x54) + rowStride - 0x20);
        const auto* v = reinterpret_cast<const double*>(lift_field<const uint8_t*>(self, 0x58) + rowStride - 0x40);
        uint8_t* dst = lift_field<uint8_t*>(self, 0x34) + rowStride - 0x20;
        double cx, cy, cz;
        cross_rev(u, v, cx, cy, cz);
        int32_t n = countY;
        do {
            write_vec3(dst, cx, cy, cz);
            dst += rowStride;
            --n;
        } while (n != 0);
    }

    if (lift_field<uint8_t>(self, 0x66) != 0) {
        const auto* u = reinterpret_cast<const double*>(lift_field<const uint8_t*>(self, 0x54) + rowStride);
        const auto* v = reinterpret_cast<const double*>(lift_field<const uint8_t*>(self, 0x58));
        uint8_t* dst = lift_field<uint8_t*>(self, 0x34);
        double cx, cy, cz;
        cross_rev(u, v, cx, cy, cz);
        int32_t n = countX;
        do {
            write_vec3(dst, cx, cy, cz);
            dst += 0x20;
            --n;
        } while (n != 0);
    }

    if (lift_field<uint8_t>(self, 0x67) != 0) {
        uint32_t offPrev = static_cast<uint32_t>(countY - 2) * rowStride;
        uint32_t offLast = static_cast<uint32_t>(countY - 1) * rowStride;
        const auto* u = reinterpret_cast<const double*>(lift_field<const uint8_t*>(self, 0x54) + offPrev);
        const auto* v = reinterpret_cast<const double*>(lift_field<const uint8_t*>(self, 0x58) + offLast);
        uint8_t* dst = lift_field<uint8_t*>(self, 0x34) + offLast;
        double cx, cy, cz;
        cross_rev(u, v, cx, cy, cz);
        int32_t n = countX;
        do {
            write_vec3(dst, cx, cy, cz);
            dst += 0x20;
            --n;
        } while (n != 0);
    }
}
} // namespace lift_00792470

// [0x00791A80]
namespace lift_00791A80 {
// @name allocateOuterProductMatrixGrid
// @summary Allocates a grid of 4x4 outer-product matrices from two double-vector arrays.
// @field +0x18 int32_t field_0x18
// @field +0x1c int32_t field_0x1c
// @field +0x20 int32_t field_0x20
// @field +0x24 int32_t field_0x24
// @field +0x230 uint32_t field_0x230
// @field +0x234 double* field_0x234
// @field +0x238 double* field_0x238
// @field +0x244 double* field_0x244


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

extern void __thiscall fn_00791A80(void* self) {
    uint32_t rows = static_cast<uint32_t>(lift_field<int32_t>(self, 0x24) * lift_field<int32_t>(self, 0x1c));
    uint32_t cols = static_cast<uint32_t>(lift_field<int32_t>(self, 0x20) * lift_field<int32_t>(self, 0x18));

    double* vec_c = lift_field<double*>(self, 0x234);
    if (vec_c == nullptr) {
        return;
    }

    double* vec_d = lift_field<double*>(self, 0x238);
    if (vec_d == nullptr) {
        return;
    }

    double* old_buf = lift_field<double*>(self, 0x244);
    if (old_buf != nullptr) {
        ext_006A5C5C(old_buf);
    }

    cols += 1;
    rows += 1;

    uint32_t total_doubles = (rows * cols) << 4;
    lift_field<uint32_t>(self, 0x230) = total_doubles;

    double* out = static_cast<double*>(ext_006A5C62(total_doubles << 3));
    lift_field<double*>(self, 0x244) = out;

    if (rows == 0) {
        return;
    }

    for (uint32_t r = 0; r < rows; ++r) {
        double d0 = vec_d[0];
        double d1 = vec_d[1];
        double d2 = vec_d[2];
        double d3 = vec_d[3];
        vec_d += 4;

        double* cur_c = vec_c;
        for (uint32_t c = 0; c < cols; ++c) {
            double c0 = cur_c[0];
            double c1 = cur_c[1];
            double c2 = cur_c[2];
            double c3 = cur_c[3];
            cur_c += 4;

            out[0] = c0 * d0;
            out[1] = c1 * d0;
            out[2] = c2 * d0;
            out[3] = c3 * d0;

            out[4] = c0 * d1;
            out[5] = c1 * d1;
            out[6] = c2 * d1;
            out[7] = c3 * d1;

            out[8] = c0 * d2;
            out[9] = c1 * d2;
            out[10] = c2 * d2;
            out[11] = c3 * d2;

            out[12] = c0 * d3;
            out[13] = c1 * d3;
            out[14] = c2 * d3;
            out[15] = c3 * d3;

            out += 16;
        }
    }
}
} // namespace lift_00791A80

// [0x00791C30]
namespace lift_00791C30 {
// @name allocScaledOuterProductGrid
// @summary Allocates a grid of scaled 4x4 outer-product matrices from two double-vector arrays.
// @field +0x18 int32_t field_0x18
// @field +0x1c int32_t field_0x1c
// @field +0x20 int32_t field_0x20
// @field +0x24 int32_t field_0x24
// @field +0x238 double* field_0x238
// @field +0x23c double* field_0x23c
// @field +0x248 double* field_0x248


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

extern const double mem_0092A270; // 1
extern const double mem_00993828; // 0.5

extern void __thiscall fn_00791C30(void* self) {
    uint32_t cols = static_cast<uint32_t>(lift_field<int32_t>(self, 0x20) * lift_field<int32_t>(self, 0x18));
    uint32_t rows = static_cast<uint32_t>(lift_field<int32_t>(self, 0x24) * lift_field<int32_t>(self, 0x1c));
    double scale = (mem_0092A270 / static_cast<double>(cols)) * mem_00993828;

    double* vec_c = lift_field<double*>(self, 0x23c);
    if (vec_c == nullptr) {
        return;
    }

    double* vec_d = lift_field<double*>(self, 0x238);
    if (vec_d == nullptr) {
        return;
    }

    double* old_buf = lift_field<double*>(self, 0x248);
    if (old_buf != nullptr) {
        ext_006A5C5C(old_buf);
    }

    cols += 1;
    rows += 1;

    uint32_t byte_size = (rows * cols) << 7;
    double* out = static_cast<double*>(ext_006A5C62(byte_size));
    lift_field<double*>(self, 0x248) = out;

    if (rows == 0) {
        return;
    }

    for (uint32_t r = 0; r < rows; ++r) {
        double d0 = scale * vec_d[0];
        double d1 = scale * vec_d[1];
        double d2 = scale * vec_d[2];
        double d3 = scale * vec_d[3];
        vec_d += 4;

        double* cur_c = vec_c;
        for (uint32_t c = 0; c < cols; ++c) {
            double c0 = cur_c[0];
            double c1 = cur_c[1];
            double c2 = cur_c[2];
            double c3 = cur_c[3];
            cur_c += 4;

            out[0] = c0 * d0;
            out[1] = c1 * d0;
            out[2] = c2 * d0;
            out[3] = c3 * d0;

            out[4] = c0 * d1;
            out[5] = c1 * d1;
            out[6] = c2 * d1;
            out[7] = c3 * d1;

            out[8] = c0 * d2;
            out[9] = c1 * d2;
            out[10] = c2 * d2;
            out[11] = c3 * d2;

            out[12] = c0 * d3;
            out[13] = c1 * d3;
            out[14] = c2 * d3;
            out[15] = c3 * d3;

            out += 16;
        }
    }
}
} // namespace lift_00791C30

// [0x0079EFE0]
namespace lift_0079EFE0 {
// @name ReopenTempFile
// @class PackedFile
// @summary Closes a file stream, renames it to a temporary filename in the same directory, reopens it, and restores buffer and position.
// @field FileState +0x00 FILE* file
// @field FileState +0x04 char* filename
// @field FileState +0x10 char* buffer
// @field FileState +0x18 uint8_t field_0x18


void ext_007AA510(uint32_t idx);
char* ext_007B2480(const char* src);
extern uint8_t mem_00B61219;
extern uint8_t mem_00997748;
extern const char mem_00AAB92C[];

extern long (*mem_00925184)(FILE*);
extern int (*mem_00925264)(FILE*);
extern void* (*mem_00925208)(size_t);
extern char* (*mem_009251B0)(char*);
extern int (*mem_009252A4)(const char*, const char*);
extern void (*mem_009251D8)(void*); // "&|b"
extern FILE* (*mem_009252A8)(const char*, const char*);
extern void (*mem_009251AC)(FILE*, char*);
extern int (*mem_009252C4)(FILE*, long, int);

void fn_0079EFE0(void* state) {
    uint8_t* ebp = static_cast<uint8_t*>(state);
    FILE* f = lift_field<FILE*>(ebp, 0x00);
    long pos = mem_00925184(f);

    if (mem_00925264(f) != 0) {
        ext_007AA510(0xC);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    char* buf = static_cast<char*>(mem_00925208(0x200));
    if (buf == nullptr) {
        ext_007AA510(0x1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    std::strcpy(buf, lift_field<const char*>(ebp, 0x04));
    size_t len = std::strlen(buf);
    char* p = buf + len - 1;
    while (p > buf) {
        char c = *p;
        if (c == '\\' || c == '/' || c == ':') {
            ++p;
            break;
        }
        --p;
    }
    *p = '\0';

    char* tmp = mem_009251B0(nullptr);
    size_t tmp_len = std::strlen(tmp);
    char* tp = tmp + tmp_len - 1;
    while (tp > tmp) {
        char c = *tp;
        if (c == '\\' || c == '/' || c == ':') {
            tmp = tp + 1;
            break;
        }
        --tp;
    }

    std::strcat(buf, tmp);

    if (mem_009252A4(lift_field<const char*>(ebp, 0x04), buf) != 0) {
        ext_007AA510(0xB);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    lift_field<uint8_t>(ebp, 0x18) = mem_00997748;
    mem_009251D8(lift_field<void*>(ebp, 0x04));

    char* dup = ext_007B2480(buf);
    lift_field<char*>(ebp, 0x04) = dup;
    if (dup == nullptr) {
        ext_007AA510(0x1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    mem_009251D8(buf);

    FILE* reopened = mem_009252A8(lift_field<const char*>(ebp, 0x04), mem_00AAB92C);
    lift_field<FILE*>(ebp, 0x00) = reopened;
    if (reopened == nullptr) {
        ext_007AA510(0xB);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    char* user_buf = lift_field<char*>(ebp, 0x10);
    if (user_buf != nullptr) {
        mem_009251AC(lift_field<FILE*>(ebp, 0x00), user_buf);
    }

    mem_009252C4(lift_field<FILE*>(ebp, 0x00), pos, 0);
}
} // namespace lift_0079EFE0

// [0x00791E10]
namespace lift_00791E10 {
// @name allocRowScaledOuterProductGrid
// @summary Allocates a grid of row-scaled 4x4 outer-product matrices from two double-vector arrays.
// @field +0x18 int32_t field_0x18
// @field +0x1c int32_t field_0x1c
// @field +0x20 int32_t field_0x20
// @field +0x24 int32_t field_0x24
// @field +0x234 double* field_0x234
// @field +0x240 double* field_0x240
// @field +0x24c double* field_0x24c


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

extern const double mem_0092A270; // 1
extern const double mem_00993828; // 0.5

extern void __thiscall fn_00791E10(void* self) {
    uint32_t cols = static_cast<uint32_t>(lift_field<int32_t>(self, 0x20) * lift_field<int32_t>(self, 0x18));
    uint32_t rows = static_cast<uint32_t>(lift_field<int32_t>(self, 0x24) * lift_field<int32_t>(self, 0x1c));
    double scale = (mem_0092A270 / static_cast<double>(rows)) * mem_00993828;

    double* vec_c = lift_field<double*>(self, 0x234);
    if (vec_c == nullptr) {
        return;
    }

    double* vec_d = lift_field<double*>(self, 0x240);
    if (vec_d == nullptr) {
        return;
    }

    double* old_buf = lift_field<double*>(self, 0x24c);
    if (old_buf != nullptr) {
        ext_006A5C5C(old_buf);
    }

    cols += 1;
    rows += 1;

    uint32_t byte_size = (rows * cols) << 7;
    double* out = static_cast<double*>(ext_006A5C62(byte_size));
    lift_field<double*>(self, 0x24c) = out;

    if (rows == 0) {
        return;
    }

    for (uint32_t r = 0; r < rows; ++r) {
        double d0 = scale * vec_d[0];
        double d1 = scale * vec_d[1];
        double d2 = scale * vec_d[2];
        double d3 = scale * vec_d[3];
        vec_d += 4;

        double* cur_c = vec_c;
        for (uint32_t c = 0; c < cols; ++c) {
            double c0 = cur_c[0];
            double c1 = cur_c[1];
            double c2 = cur_c[2];
            double c3 = cur_c[3];
            cur_c += 4;

            out[0] = d0 * c0;
            out[1] = d0 * c1;
            out[2] = d0 * c2;
            out[3] = d0 * c3;
            out[4] = d1 * c0;
            out[5] = d1 * c1;
            out[6] = d1 * c2;
            out[7] = d1 * c3;
            out[8] = d2 * c0;
            out[9] = d2 * c1;
            out[10] = d2 * c2;
            out[11] = d2 * c3;
            out[12] = d3 * c0;
            out[13] = d3 * c1;
            out[14] = d3 * c2;
            out[15] = d3 * c3;
            out += 16;
        }
    }
}
} // namespace lift_00791E10

// [0x00791400] sub_00791400 (525 bytes)
namespace lift_00791400 {
extern const double mem_00993840; // 3

// @name Scene3ds::copyAndDeriveFromSource_00791400
// @class Scene3ds
// @summary Copies 32 dwords from src into self+0xe8..+0x167, then stores derived doubles (3x and 2x of copied values) and qword copies at +0x1c8..+0x227.
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0xe8 double field_0xe8
// @field Unknown +0xf0 double field_0xf0
// @field Unknown +0xf8 uint64_t field_0xf8
// @field Unknown +0x108 double field_0x108
// @field Unknown +0x110 double field_0x110
// @field Unknown +0x118 uint64_t field_0x118
// @field Unknown +0x128 double field_0x128
// @field Unknown +0x130 double field_0x130
// @field Unknown +0x138 uint64_t field_0x138
// @field Unknown +0x148 double field_0x148
// @field Unknown +0x150 double field_0x150
// @field Unknown +0x158 uint64_t field_0x158
// @field Unknown +0x1c8 double field_0x1c8
// @field Unknown +0x1d0 double field_0x1d0
// @field Unknown +0x1d8 uint64_t field_0x1d8
// @field Unknown +0x1e0 double field_0x1e0
// @field Unknown +0x1e8 double field_0x1e8
// @field Unknown +0x1f0 uint64_t field_0x1f0
// @field Unknown +0x1f8 double field_0x1f8
// @field Unknown +0x200 double field_0x200
// @field Unknown +0x208 uint64_t field_0x208
// @field Unknown +0x210 double field_0x210
// @field Unknown +0x218 double field_0x218
// @field Unknown +0x220 uint64_t field_0x220
void fn_00791400(void* self, const void* src) {
    // Copy 32 dwords: self[0xe8 + 4*i] = src[4*i], applied in ascending order.
    for (ptrdiff_t i = 0; i < 32; ++i) {
        lift_field<uint32_t>(self, 0xe8 + 4 * i) = lift_field<uint32_t>(src, 4 * i);
    }

    lift_field<double>(self, 0x1c8) = lift_field<double>(self, 0xe8) * mem_00993840;
    lift_field<double>(self, 0x1d0) = lift_field<double>(self, 0xf0) + lift_field<double>(self, 0xf0);
    lift_field<uint64_t>(self, 0x1d8) = lift_field<uint64_t>(self, 0xf8);
    lift_field<double>(self, 0x1e0) = lift_field<double>(self, 0x108) * mem_00993840;
    lift_field<double>(self, 0x1e8) = lift_field<double>(self, 0x110) + lift_field<double>(self, 0x110);
    lift_field<uint64_t>(self, 0x1f0) = lift_field<uint64_t>(self, 0x118);
    lift_field<double>(self, 0x1f8) = lift_field<double>(self, 0x128) * mem_00993840;
    lift_field<double>(self, 0x200) = lift_field<double>(self, 0x130) + lift_field<double>(self, 0x130);
    lift_field<uint64_t>(self, 0x208) = lift_field<uint64_t>(self, 0x138);
    lift_field<double>(self, 0x210) = lift_field<double>(self, 0x148) * mem_00993840;
    lift_field<double>(self, 0x218) = lift_field<double>(self, 0x150) + lift_field<double>(self, 0x150);
    lift_field<uint64_t>(self, 0x220) = lift_field<uint64_t>(self, 0x158);
    lift_field<uint32_t>(self, 0x5c) = 1;
}
} // namespace lift_00791400

// [0x00792720] sub_00792720 (205 bytes)
namespace lift_00792720 {
// Callees (thiscall: self in ECX, one stack argument).
extern void __thiscall ext_00790DA0(void* self, uint32_t arg); // SetFieldsFromArg_0x14_0x2c
extern void __thiscall ext_00790E20(void* self, uint32_t arg); // initFieldsStoreArg
// Known callee 0x00791400: Unknown::copyAndDeriveFromSource_00791400 (Copies 32 dwords from src into self+0xe8..+0x167, then stores derived doubles (3x and 2x of copied values) and qword copies at +0x1c8..+0x227.)
extern void __thiscall ext_00791400(void* self, const void* src); // Scene3ds::copyAndDeriveFromSource_00791400

// Virtual slot 5 (vtable +0x14) dispatched on self with one stack argument.
using VirtualSlot5 = void(__thiscall*)(void* self, uint32_t arg);

// @name Scene3ds::dispatchByMode_00792720
// @class Scene3ds
// @summary Dispatches on mode 0..4: runs copy/derive helper with a mode-specific source table, then calls helper ext_00790DA0/ext_00790E20 with mode-specific arguments and virtual slot 5 on self.
// @field Unknown +0x00 uint32_t vtbl
void fn_00792720(void* self, uint32_t mode) {
    switch (mode) {
    case 0:
        ext_00791400(self, reinterpret_cast<const void*>(0x00997188));
        ext_00790DA0(self, 4);
        ext_00790E20(self, 3);
        break;
    case 1:
        ext_00791400(self, reinterpret_cast<const void*>(0x00997208));
        ext_00790DA0(self, 3);
        ext_00790E20(self, 2);
        break;
    case 2:
        ext_00791400(self, reinterpret_cast<const void*>(0x00997288));
        ext_00790DA0(self, 4);
        ext_00790E20(self, 1);
        break;
    case 3:
        ext_00791400(self, reinterpret_cast<const void*>(0x00997108));
        ext_00790DA0(self, 4);
        ext_00790E20(self, 1);
        break;
    case 4:
        ext_00791400(self, reinterpret_cast<const void*>(0x00997308));
        ext_00790DA0(self, 2);
        ext_00790E20(self, 1);
        break;
    default:
        return;
    }

    // Common tail for cases 0..4: call vtable slot 5 of self with argument 4.
    const uint32_t vtbl = lift_field<uint32_t>(self, 0x00);
    const uint32_t slot5 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x14);
    reinterpret_cast<VirtualSlot5>(static_cast<uintptr_t>(slot5))(self, 4);
}
} // namespace lift_00792720

// [0x007910C0] sub_007910C0 (275 bytes)
namespace lift_007910C0 {
extern void ext_00791400(void* self, const void* src); // Scene3ds::copyAndDeriveFromSource_00791400
extern void ext_00790DA0(void* self, uint32_t value); // SetFieldsFromArg_0x14_0x2c
extern void ext_00790E20(void* self, uint32_t value); // initFieldsStoreArg
extern const double mem_009324A8; // -0.5
extern const double mem_00993828; // 0.5
extern const double mem_0092C510; // 2.0
extern const double mem_00993840; // 3.0

// @name setScalarAndDeriveTable_007910C0
// @summary Stores a scalar at self+0x40, builds a 128-byte stack table of scalar-derived doubles, passes it to copyAndDeriveFromSource_00791400, then calls ext_00790DA0(4) and ext_00790E20(1) and sets the flag at +0x5c.
// @field Unknown +0x40 double field_0x40
// @field Unknown +0x5c uint32_t field_0x5c
void fn_007910C0(void* self, double x) {
    const double neg_half = mem_009324A8;
    const double half = mem_00993828;
    const double two = mem_0092C510;
    const double three = mem_00993840;

    lift_field<double>(self, 0x40) = x;

    // Scratch table (16 doubles = 128 bytes) read by ext_00791400 as 32 dwords.
    double table[16] = {};
    table[0] = x * neg_half;
    table[1] = x;
    table[2] = x * neg_half;
    table[3] = 0.0;
    table[4] = two - x * half;
    table[5] = x * half - three;
    table[6] = 0.0;
    table[7] = 1.0;
    table[8] = x * half - two;
    table[9] = three - x;
    table[10] = x * half;
    table[11] = 0.0;
    table[12] = x * half;
    table[13] = x * neg_half;
    table[14] = 0.0;
    table[15] = 0.0;

    ext_00791400(self, table);
    ext_00790DA0(self, 4);
    ext_00790E20(self, 1);
    lift_field<uint32_t>(self, 0x5c) = 1;
}
} // namespace lift_007910C0

// [0x00792600] sub_00792600 (48 bytes)
namespace lift_00792600 {
extern void* __cdecl ext_0078D740(void); // allocAndConstructObject0x250
extern void __cdecl ext_00792630(void* self, uint32_t mode); // Scene3ds::dispatchByMode_00792630
extern void __cdecl ext_00792720(void* self, uint32_t mode); // Scene3ds::dispatchByMode_00792720

// @name createAndConfigureObject0x250
// @class Scene3ds
// @summary Allocates a 0x250-byte object via ext_0078D740, configures it with two mode parameters via ext_00792630 and ext_00792720, and returns the object.
void* __cdecl fn_00792600(uint32_t mode1, uint32_t mode2) {
    void* obj = ext_0078D740();
    ext_00792630(obj, mode1);
    ext_00792720(obj, mode2);
    return obj;
}
} // namespace lift_00792600

// [0x0079B160]
namespace lift_0079B160 {
// @name writeScanline_0079B160
// @summary Validates state, selects or switches the active strip/page for (row, plane), seeks if needed, and writes a scanline via the vtable callback at +0x1a4.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x0c uint32_t flags
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x4e uint16_t field_0x4e
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x72 uint16_t field_0x72
// @field Unknown +0xc8 uint32_t field_0xc8
// @field Unknown +0xcc uint32_t field_0xcc
// @field Unknown +0x164 uint32_t field_0x164
// @field Unknown +0x16c uint32_t field_0x16c
// @field Unknown +0x194 void* field_0x194
// @field Unknown +0x198 void* field_0x198
// @field Unknown +0x1a4 void* field_0x1a4
// @field Unknown +0x1bc void* field_0x1bc
// @field Unknown +0x1d0 uint32_t field_0x1d0
// @field Unknown +0x1d8 uint32_t field_0x1d8
// @field Unknown +0x1e0 uint32_t field_0x1e0


extern uint32_t ext_0079B3B0(void* self, uint32_t a2, uint32_t a3); // validateAndInit_0079B3B0
extern uint32_t ext_0079B5B0(void* self, uint32_t unused, uint32_t sizeArg, uint32_t flagArg); // reserveGlobalBuffer
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, ...); // DispatchThreeArgsToOptionalHook
extern uint32_t ext_007AF3A0(void* a1); // flushStream
extern uint32_t ext_0079B680(void* self, uint32_t count, uint32_t errCtx); // GrowAndZeroDualArrays

uint32_t fn_0079B160(void* self, uint32_t buf, uint32_t row, uint32_t plane) {
    uint32_t local_flag = 0;

    if ((lift_field<uint8_t>(self, 0x0c) & 0x40) == 0) {
        if (ext_0079B3B0(self, 0, 0x00997498u) == 0) {
            return 0xFFFFFFFFu;
        }
    }

    if ((lift_field<uint8_t>(self, 0x0c) & 0x10) == 0 || lift_field<uint32_t>(self, 0x1d8) == 0) {
        if (ext_0079B5B0(self, 0, 0xFFFFFFFFu, 0) == 0) {
            return 0xFFFFFFFFu;
        }
    }

    uint32_t ecx = lift_field<uint32_t>(self, 0x28);
    if (row >= ecx) {
        if (lift_field<uint16_t>(self, 0x72) == 2) {
            ext_0079B140(lift_field<uint32_t>(self, 0x00), 0x00AAFC78u, 0);
            return 0xFFFFFFFFu;
        }
        local_flag = 1;
        lift_field<uint32_t>(self, 0x28) = row + 1;
    }

    uint32_t edi;
    if (lift_field<uint16_t>(self, 0x72) == 2) {
        uint16_t limit = lift_field<uint16_t>(self, 0x4e);
        uint16_t plane16 = static_cast<uint16_t>(plane);
        if (plane16 >= limit) {
            ext_0079B140(lift_field<uint32_t>(self, 0x00), 0x00AAFC58u, static_cast<uint32_t>(plane16), static_cast<uint32_t>(limit));
            return 0xFFFFFFFFu;
        }
        edi = lift_field<uint32_t>(self, 0xc8) * static_cast<uint32_t>(plane16) +
              (row / lift_field<uint32_t>(self, 0x50));
    } else {
        edi = row / lift_field<uint32_t>(self, 0x50);
    }

    if (edi != lift_field<uint32_t>(self, 0x16c)) {
        if (ext_007AF3A0(self) == 0) {
            return 0xFFFFFFFFu;
        }
        lift_field<uint32_t>(self, 0x16c) = edi;
        if (edi >= lift_field<uint32_t>(self, 0xc8) && local_flag != 0) {
            uint32_t step = lift_field<uint32_t>(self, 0x50);
            uint32_t total = lift_field<uint32_t>(self, 0x28);
            lift_field<uint32_t>(self, 0xc8) = (total + step - 1) / step;
        }
        uint32_t rem = edi % lift_field<uint32_t>(self, 0xc8);
        lift_field<uint32_t>(self, 0x164) = rem * lift_field<uint32_t>(self, 0x50);

        if ((lift_field<uint8_t>(self, 0x0c) & 0x20) == 0) {
            auto fn_194 = lift_field<uint32_t (*)(void*)>(self, 0x194);
            if (fn_194(self) == 0) {
                return 0xFFFFFFFFu;
            }
            lift_field<uint32_t>(self, 0x0c) |= 0x20u;
        }

        auto fn_198 = lift_field<uint32_t (*)(void*, uint32_t)>(self, 0x198);
        if (fn_198(self, plane) == 0) {
            return 0xFFFFFFFFu;
        }
        lift_field<uint32_t>(self, 0x0c) |= 0x1000u;
    }

    if (edi >= lift_field<uint32_t>(self, 0xcc)) {
        if (ext_0079B680(self, 1, 0x00997498u) == 0) {
            return 0xFFFFFFFFu;
        }
    }

    uint32_t cur_row = lift_field<uint32_t>(self, 0x164);
    if (row != cur_row) {
        if (row < cur_row) {
            uint32_t rem = edi % lift_field<uint32_t>(self, 0xc8);
            lift_field<uint32_t>(self, 0x164) = rem * lift_field<uint32_t>(self, 0x50);
            lift_field<uint32_t>(self, 0x1e0) = lift_field<uint32_t>(self, 0x1d8);
        }
        uint32_t delta = row - lift_field<uint32_t>(self, 0x164);
        auto fn_1bc = lift_field<uint32_t (*)(void*, uint32_t)>(self, 0x1bc);
        if (fn_1bc(self, delta) == 0) {
            return 0xFFFFFFFFu;
        }
        lift_field<uint32_t>(self, 0x164) = row;
    }

    uint32_t arg3 = lift_field<uint32_t>(self, 0x1d0);
    auto fn_1a4 = lift_field<uint32_t (*)(void*, uint32_t, uint32_t, uint32_t)>(self, 0x1a4);
    uint32_t result = fn_1a4(self, buf, arg3, plane);
    lift_field<uint32_t>(self, 0x164) += 1;
    return result;
}
} // namespace lift_0079B160

// [0x0079EC50]
namespace lift_0079EC50 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Known callee 0x0079EAE0: findEntryByName (Searches a global pointer array for an entry whose name at +0x04 matches the given string.)
extern void* ext_0079EAE0(const char* name); // findEntryByName
// Known callee 0x0079EBF0: ObjectAlloc_0079EBF0 (Allocates a 0x1C-byte record into *out, zeroes it, and seeds two flag bytes; on malloc failure calls ext_007AA510(1) and bails unless mem_00B61219 is set.)
extern void ext_0079EBF0(void** out); // ObjectAlloc_0079EBF0
// Known callee 0x0079E9D0: CacheObjectInIndexTable (Lazily initialises the dword index table, claims the first free slot for obj (zero entry), stores that slot number at obj+0x0C, and advances mem_00B61150 when the slot equals it.)
extern void ext_0079E9D0(void* obj); // CacheObjectInIndexTable
// Known callee 0x007B2480: StrDup (Heap-duplicates a NUL-terminated string (strlen + 1 bytes via malloc) and returns the copy.)
extern char* ext_007B2480(const char* src); // StrDup
// Known callee 0x007B2430: fn_007B2430 (Bounded NUL-terminated string scan: returns index of first NUL within maxlen+1 bytes, reporting errors via ext_007AA510 on NULL input or unterminated string.)
extern int ext_007B2430(const char* s, int maxlen); // boundedStrnlen
// Known callee 0x0079EFE0: ReopenTempFile (Closes a file stream, renames it to a temporary filename in the same directory, reopens it, and restores buffer and position.)
extern void ext_0079EFE0(void* state); // ReopenTempFile
// Known callee 0x0079EF70: ClosePackedFileAndFree (Closes the stream at +0x00 (if open), removes its file when the flag at +0x18 is set, releases the object's slot via ext_0079EA60, frees the owned buffers at +0x04 and +0x10 and the object itself; if fclose failed, requests a slot cache entry (idx 12) via ext_007AA510.)
extern void ext_0079EF70(void* self); // ClosePackedFileAndFree

extern uint8_t mem_00B61219;   // flag: continue even when a failure was reported
extern uint8_t mem_00B61218;   // flag: failure reporting enabled
extern uint32_t mem_00AAFF78;  // .data u32 0x00002000: stdio buffer size
extern const char mem_00AAB92C[];  // fopen mode string (read)
extern const char mem_00AAB934[];  // fopen mode string (write)
extern const char mem_009251D8[];  // IAT slot: MSVCR80!free
extern const char mem_009252A8[];  // IAT slot: MSVCR80!fopen
extern const char mem_00925208[];  // IAT slot: MSVCR80!malloc
extern const char mem_009251AC[];  // IAT slot: MSVCR80!setbuf

using FnMalloc = void* (__cdecl*)(size_t);
using FnFree = void (__cdecl*)(void*);
using FnFopen = void* (__cdecl*)(const char*, const char*);
using FnSetbuf = void (__cdecl*)(void*, char*);

// @name PackedFile::openOrReuse
// @class PackedFile
// @summary Looks up an existing packed-file entry by name, builds a new entry with a copy of the name and access flags parsed from mode ('r' -> 1, 'w' -> 2), reuses or closes the existing entry, opens the file with fopen, and installs a stdio buffer; returns the entry or NULL on failure.
// @field PackedFile +0x00 void* stream
// @field PackedFile +0x04 char* path
// @field PackedFile +0x08 uint32_t openFlags
// @field PackedFile +0x10 void* buffer
// @field PackedFile +0x14 uint32_t bufferSize
void* __cdecl fn_0079EC50(const char* name, const char* mode) {
    if (name == nullptr || mode == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return nullptr;
        }
    }

    void* found = ext_0079EAE0(name);

    void* rec = nullptr;
    ext_0079EBF0(&rec);

    if (mem_00B61218 != 0) {
        ext_007AA510(10);
        if (mem_00B61219 == 0) {
            return nullptr;
        }
    }

    ext_0079E9D0(rec);
    lift_field<char*>(rec, 0x04) = ext_007B2480(name);

    if (lift_field<char*>(rec, 0x04) == nullptr) {
        if (mem_00B61218 != 0) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return nullptr;
            }
        }
    }

    {
        const size_t len = std::strlen(name) + 1;
        std::memcpy(lift_field<char*>(rec, 0x04), name, len);
    }

    const int count = ext_007B2430(mode, 30);
    if (count > 0) {
        for (int i = 0; i < count; ++i) {
            const char c = mode[i];
            if (c == 'r') {
                lift_field<uint32_t>(rec, 0x08) |= 1u;
                break;
            }
            if (c == 'w') {
                lift_field<uint32_t>(rec, 0x08) |= 2u;
                break;
            }
        }
    }

    if (lift_field<uint32_t>(rec, 0x08) == 0) {
        ext_007AA510(10);
        if (mem_00B61219 == 0) {
            return nullptr;
        }
    }

    if (found != nullptr) {
        if (lift_field<uint32_t>(found, 0x08) == lift_field<uint32_t>(rec, 0x08)) {
            auto freeFn = reinterpret_cast<FnFree>(reinterpret_cast<uintptr_t>(mem_009251D8));
            freeFn(lift_field<void*>(rec, 0x04));
            freeFn(rec);
            return found;
        }

        if ((lift_field<uint32_t>(found, 0x08) & 1u) != 0) {
            ext_0079EFE0(found);
            if (mem_00B61218 != 0 && mem_00B61219 == 0) {
                return nullptr;
            }
        } else {
            ext_0079EF70(found);
        }
    }

    const uint32_t openFlags = lift_field<uint32_t>(rec, 0x08);
    const char* path = lift_field<char*>(rec, 0x04);
    auto fopenFn = reinterpret_cast<FnFopen>(reinterpret_cast<uintptr_t>(mem_009252A8));

    void* fp = nullptr;
    if (openFlags == 1) {
        fp = fopenFn(path, mem_00AAB92C);
    } else if (openFlags == 2) {
        fp = fopenFn(path, mem_00AAB934);
    } else if (openFlags == 3) {
        fp = fopenFn(path, mem_00AAB92C);
    }

    if (fp == nullptr) {
        ext_007AA510(11);
        if (mem_00B61219 == 0) {
            return nullptr;
        }
    }

    lift_field<void*>(rec, 0x00) = fp;

    const int32_t bufSize = static_cast<int32_t>(mem_00AAFF78);
    if (bufSize > 0) {
        auto mallocFn = reinterpret_cast<FnMalloc>(reinterpret_cast<uintptr_t>(mem_00925208));
        void* buf = mallocFn(static_cast<size_t>(bufSize));
        if (buf != nullptr) {
            lift_field<void*>(rec, 0x10) = buf;
            lift_field<uint32_t>(rec, 0x14) = mem_00AAFF78;
            auto setbufFn = reinterpret_cast<FnSetbuf>(reinterpret_cast<uintptr_t>(mem_009251AC));
            setbufFn(fp, static_cast<char*>(buf));
        }
    }

    return rec;
}
} // namespace lift_0079EC50

// [0x0079C220] sub_0079C220 (464 bytes)
namespace lift_0079C220 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x00782D90: StringMap::append (Appends a copied string key and 32-bit value pair, growing the backing array by chunkSize if full.)
extern void ext_00782D90(void* self, const char* key, uint32_t value); // StringMap::append
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00706F10: Unknown::joinChainedStringOrFallback_00706F10 (If flag is set, resolves a chained entry via ext_00706B10 and joins its string (via virtual +0x8c and ext_006E7460) into out with ext_00705B60, then destroys the temp; otherwise joins ext_00706AF0's result the same way. Always returns out.)
extern void* ext_00706F10(void* self, void* out, uint32_t flag); // FbxImporter::joinChainedStringOrFallback_00706F10
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x00782E70: sub_00782E70 (Auto-lifted identical-shape clone of 0x007846D0 (SortedArray::findValue).)
extern uint32_t ext_00782E70(void* self, uint32_t key); // SortedArray::findValue

// IAT slot for MSVCR80!strstr (called through the slot, as in the original asm).
extern int mem_00925240; // "<}b"
// rdata: needle passed to strstr (string bytes not recovered here).
extern const char mem_00AA870C[];

using StrstrFn = const char* (*)(const char*, const char*);
static inline const char* callStrstrViaSlot(const char* hay, const char* needle) {
    StrstrFn fn = *reinterpret_cast<StrstrFn*>(&mem_00925240);
    return fn(hay, needle);
}
// rdata: default value string used when no chained entry resolves.
extern const char mem_00B5D2C0[];

// Pointer-width-safe view of a 32-bit getter result as a char buffer.
static inline char* asCharPtr(int32_t v) {
    return reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name FbxImporter::appendParsedStringEntry_0079C220
// @class FbxImporter
// @summary Parses a key ending in "&&" (strips the suffix) and appends key/value pairs to the StringMap at +0xf64, with an optional chained-entry lookup via the obj vtable.
// @field Unknown +0xf64 void* stringMap
void fn_0079C220(void* self, const char* s, void* obj) {
    uint8_t needAppend = 1;             // [esp+0x13]
    uint8_t chainResolved = 0;          // [esp+0x14]
    alignas(8) uint8_t strTmp[0x48];    // string temporary (ecx = esp+0x64/0x68 in asm)
    alignas(8) uint8_t countTmp[0x8];   // count holder (esp+0x18)
    alignas(8) uint8_t valueTmp[0x8];   // value holder (esp+0x1c)
    alignas(8) uint8_t chainTmp[0x48];  // chained-entry temp (esp+0xb0)

    void* map = lift_field<void*>(self, 0xf64);
    auto appendEntry = [map](const char* key, void* value) {
        ext_00782D90(map, key, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value)));
    };

    if (callStrstrViaSlot(s, mem_00AA870C) == nullptr) {
        appendEntry(s, obj);
        return;
    }

    const size_t len = std::strlen(s);
    if (len > 4 && s[len - 1] == '&' && s[len - 5] == '&') {
        ext_006B9D80(strTmp, s);
        char* buf = asCharPtr(ext_006E7460(strTmp));
        buf[len - 5] = '\0';
        const char* key = asCharPtr(ext_006E7460(strTmp));
        appendEntry(key, obj);
        needAppend = 0;
        ext_006B9D70(strTmp);
    }

    // Resolve the value string: chained entry via obj vtable slot 0, else default.
    const char* value = mem_00B5D2C0;
    if (obj != nullptr) {
        using VSlot0Fn = void* (*)(void* self, uint32_t a, uint32_t b);
        void** vtbl = *reinterpret_cast<void***>(obj);
        void* resolved = reinterpret_cast<VSlot0Fn>(vtbl[0])(obj, 0x98abd146u, 0u);
        if (resolved != nullptr) {
            ext_00706F10(resolved, chainTmp, 1);
            chainResolved = 1;
            value = asCharPtr(ext_006E7460(chainTmp));
        }
    }

    ext_006B9D80(valueTmp, value);

    if (chainResolved & 1) {
        ext_006B9D70(chainTmp);
    }

    if (ext_006B99C0(countTmp) != 0 &&
        static_cast<size_t>(static_cast<uint32_t>(ext_006B99C0(countTmp))) < len) {
        const uint32_t key1 = static_cast<uint32_t>(ext_006E7460(valueTmp));
        if (ext_00782E70(map, key1) == 0) {
            const char* key2 = asCharPtr(ext_006E7460(valueTmp));
            appendEntry(key2, obj);
        }
    }

    ext_006B9D70(countTmp);

    if (needAppend) {
        appendEntry(s, obj);
    }
}
} // namespace lift_0079C220

// [0x0079D3B0] sub_0079D3B0 (649 bytes)
namespace lift_0079D3B0 {
// @name FbxImporter::dispatchKeyedRead_0079D3B0
// @class FbxImporter
// @summary Gate on two probes of the object, then keyed lookup in the subobject at this+0x4, and dispatch on a 1-based index (17-entry jump table) to forward reads/writes through the second object's vtable; unexpected index formats a message with sprintf.
// @field Unknown +0x04 uint8_t field_0x04

// Known callee 0x00711D20: Unknown::TestMaskedFieldAt0x78 (Returns true when (this->field_0x78 & mask) is nonzero, else false.)
extern bool ext_00711D20(void* self, DWORD mask); // FbxImporter::TestMaskedFieldAt0x78
// Known callee 0x00711A50: Unknown::CompareArgWithTwo (Calls 0x00711A20 with self as this and the constant 2 as its stack argument, returning that result.)
extern uint8_t ext_00711A50(void* self); // CompareArgWithTwo
// Known callee 0x00712000: getSubobjectField_00712000 (Calls fn_0071E680(self) and returns the uint32_t at offset +0x4 of the returned subobject.)
extern uint32_t ext_00712000(void* self); // getSubobjectField_00712000
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00711DB0: getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t ext_00711DB0(void* self); // getSubobjectField28
// Known callee 0x00726B40: sub_00726B40 (Auto-lifted identical-shape clone of 0x00726AA0 (selectKeyAndFetchOrDefault).)
extern uint32_t ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
// Known callee 0x00726C20: Unknown::readDoubleOrDefault_00726C20 (Selects the key in the subobject; if found, reads the next double and returns it after a follow-up call, otherwise returns the caller-supplied default.)
extern double ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
// Known callee 0x00726CB0: Unknown::readDispatchedInt64_00726CB0 (Dispatches on the byte at +0x15 and the value at +0x1C4 to either read a 64-bit value directly or read a double, scale it and truncate it to int64; the result is written through the out pointer.)
extern void ext_00726CB0(void* self, uint64_t* out); // KeyframeTrack::readDispatchedInt64_00726CB0
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x00726AA0: selectKeyAndFetchOrDefault (If key selection succeeds, fetches a value then finalizes and returns it; otherwise returns the default argument.)
extern uint32_t ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00726DB0: Unknown::readDoublesOrCopyQwords_00726DB0 (If the key selects a subobject, fill count doubles at dst via readNextDouble and finish; otherwise copy count 8-byte entries from src to dst (when src is non-null).)
extern void ext_00726DB0(void* self, uint32_t key, void* dst, const void* src, uint32_t count); // readDoublesOrCopyQwords_00726DB0
// Known callee 0x00726840: sub_00726840 (32B)
extern void ext_00726840(void* self); // incrementLookupCounter

// IAT slot for MSVCR80 sprintf (call [0x925218]).
extern uintptr_t mem_00925218;
// .rdata format string passed to sprintf (push 0xaafeb4).
extern const char mem_00AAFEB4[];

namespace {

using FnU32 = uint32_t (*)(void*);
using FnVoidU32 = void (*)(void*, uint32_t);
using FnDbl = double (*)(void*);
using FnVoidDbl = void (*)(void*, double);
using FnVoidPtr4 = void (*)(void*, void*, uint32_t, uint32_t, uint32_t);
using SprintfFn = int (*)(char*, const char*, ...);

// Vtable slot of obj at byte offset `off` (vtable pointer lives at obj+0).
template <typename Fn>
inline Fn vfn(void* obj, ptrdiff_t off) {
    void* vtbl = lift_field<void*>(obj, 0);
    return reinterpret_cast<Fn>(lift_field<void*>(vtbl, off));
}

// Jump table at 0x0079D63C: 17 entries for idx 0..16 (idx = n - 1).
// Handler ids: 0=A(42D) 1=B(453) 2=C(48E) 3=D(4B6) 4=E(553) 5=F(5A2).
// UNVERIFIED: the table bytes are not readable in this environment; only the
// six handler labels are known. This idx -> handler map is a placeholder.
constexpr uint8_t kHandlerForIdx[17] = {
    0, 1, 2, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

} // namespace

uint8_t fn_0079D3B0(void* self, void* p) {
    uint8_t bl = 0;

    if (ext_00711D20(p, 0x10)) {
        return bl;
    }
    if (ext_00711A50(p)) {
        return bl;
    }

    // edi = this + 4 from here on.
    uint8_t* const sub = static_cast<uint8_t*>(self) + 4;
    uint32_t key = ext_00712000(p);
    if (!ext_00726770(sub, key)) {
        return bl;
    }

    uint32_t idx = ext_00711DB0(p) - 1;

    // Locals with destructors in the original frame; sizes inferred from frame offsets.
    alignas(8) uint8_t obj18[0x80] = {};
    alignas(8) uint8_t obj98[0x80] = {};
    char buf[0x80] = {};

    if (idx <= 0x10) {
        switch (kHandlerForIdx[idx]) {
        case 0: { // L_42D
            uint32_t v = vfn<FnU32>(p, 0x74)(p);
            uint32_t k = ext_00712000(p);
            uint32_t r = ext_00726B40(sub, k, v);
            vfn<FnVoidU32>(p, 0x78)(p, r);
            bl = 1;
            break;
        }
        case 1: { // L_453
            double d1 = vfn<FnDbl>(p, 0x7C)(p);
            uint32_t k = ext_00712000(p);
            double d2 = ext_00726C20(sub, k, d1);
            vfn<FnVoidDbl>(p, 0x80)(p, d2);
            bl = 1;
            break;
        }
        case 2: { // L_48E
            uint64_t out = 0;
            ext_00726CB0(sub, &out);
            vfn<FnVoidPtr4>(p, 0x8C)(p, &out, 0, 0, 0);
            bl = 1;
            break;
        }
        case 3: { // L_4B6
            ext_006B9D10(obj18);
            vfn<FnVoidPtr4>(p, 0x88)(p, obj18, 0, 0, 0);
            int32_t v = ext_006E7460(obj18);
            uint32_t k = ext_00712000(p);
            uint32_t r = ext_00726AA0(sub, k, static_cast<uint32_t>(v));
            ext_006B9D80(obj98, reinterpret_cast<const char*>(static_cast<uintptr_t>(r)));
            vfn<FnVoidPtr4>(p, 0x8C)(p, obj98, 0, 0, 0);
            ext_006B9D70(obj98);
            ext_006B9D70(obj18);
            bl = 1;
            break;
        }
        case 4: { // L_553
            vfn<FnVoidPtr4>(p, 0x88)(p, obj98, 0, 0, 0);
            uint32_t k = ext_00712000(p);
            ext_00726DB0(sub, k, obj18, obj98, 4);
            vfn<FnVoidPtr4>(p, 0x8C)(p, obj18, 0, 0, 0);
            bl = 1;
            break;
        }
        case 5: { // L_5A2
            vfn<FnVoidPtr4>(p, 0x88)(p, obj98, 0, 0, 0);
            uint32_t k = ext_00712000(p);
            ext_00726DB0(sub, k, obj18, obj98, 3);
            vfn<FnVoidPtr4>(p, 0x8C)(p, obj18, 0, 0, 0);
            bl = 1;
            break;
        }
        default:
            break;
        }
    } else { // L_5F1
        uint32_t n = ext_00711DB0(p);
        uint32_t k = ext_00712000(p);
        auto sprintfFn = reinterpret_cast<SprintfFn>(static_cast<uintptr_t>(mem_00925218));
        sprintfFn(buf, mem_00AAFEB4, k, n);
        bl = 0;
    }

    // L_619
    ext_00726840(sub);
    return bl;
}
} // namespace lift_0079D3B0

// [0x0079C080] sub_0079C080 (290 bytes)
namespace lift_0079C080 {
// Known callee 0x00782EC0: Unknown::getPendingStringArrayEntry_00782EC0 (Validates index against the element count, runs the pending-sort step, copies the first dword of the indexed 8-byte element to *out (if out is non-null), and returns its second dword; returns 0 on out-of-range index.)
extern uint32_t __thiscall ext_00782EC0(void* self, int32_t index, uint32_t* out); // getPendingStringArrayEntry_00782EC0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
// Known callee 0x00782D20: sub_00782D20 (Pure jump thunk forwarding to sub_00782D30.)
extern void __thiscall ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
// Known callee 0x00784640: sub_00784640 (Pure jump thunk forwarding to sub_00784720.)
extern void __thiscall ext_00784640(void* self); // thunk_StructReset_00784720
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x007AE020: sub_007AE020 (Releases up to 7 owned objects flagged in a parallel byte array and frees both arrays.)
extern void __fastcall ext_007AE020(void* self); // releaseFlaggedObjectsAndArrays
// Known callee 0x00722F80: Unknown::ctor_00722F80 (Constructor that installs the vtable, finalizes the +0x10 child, then initializes ten embedded subobjects in reverse order.)
extern void __thiscall ext_00722F80(void* self); // FbxImporter::ctor_00722F80

// @name dtorBody_0079C080
// @summary Installs vtables, releases the pending-entry lists at +0xF64/+0xF60/+0xF70/+0xF80 (calling each entry through thunks), clears them, releases the owned-object array at +0xF50, then runs the base-object ctor/dtor helper on the outer base.
// @field Unknown -0x04 uint32_t field_0xFC
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0xF4C uint32_t vptr_0xF4C
// @field Unknown +0xF50 void* ownedObjects
// @field Unknown +0xF60 void* list_0xF60
// @field Unknown +0xF64 void* pendingList
// @field Unknown +0xF70 void* list_0xF70
// @field Unknown +0xF80 void* list_0xF80
void fn_0079C080(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Install vtables for this object and its base subobject.
    lift_field<uint32_t>(base, -0x4) = 0x997670;
    lift_field<uint32_t>(base, 0x0) = 0x997668;
    lift_field<uint32_t>(base, 0xF4C) = 0x99765C;

    // Drain the pending list at +0xF64: for each entry, fetch its value and forward it to the free thunk.
    {
        void* list = lift_field<void*>(base, 0xF64);
        if (lift_field<int32_t>(list, 0x4) > 0) {
            for (int32_t i = 0; i < lift_field<int32_t>(lift_field<void*>(base, 0xF64), 0x4); ++i) {
                void* cur = lift_field<void*>(base, 0xF64);
                uint32_t value = ext_00782EC0(cur, i, nullptr);
                ext_006A5C5C(value);
            }
        }
    }

    // Release and clear the object at +0xF64.
    if (void* obj = lift_field<void*>(base, 0xF64); obj != nullptr) {
        ext_00782D20(obj);
        ext_006A5C5C(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
    }
    lift_field<void*>(base, 0xF64) = nullptr;

    // Release and clear the object at +0xF60.
    if (void* obj = lift_field<void*>(base, 0xF60); obj != nullptr) {
        ext_00782D20(obj);
        ext_006A5C5C(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
    }
    lift_field<void*>(base, 0xF60) = nullptr;

    // Release and clear the object at +0xF70.
    if (void* obj = lift_field<void*>(base, 0xF70); obj != nullptr) {
        ext_00784640(obj);
        ext_006A5C5C(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
    }
    lift_field<void*>(base, 0xF70) = nullptr;

    // Release and clear the object at +0xF80.
    if (void* obj = lift_field<void*>(base, 0xF80); obj != nullptr) {
        ext_006D2160(obj);
        ext_006A5C5C(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
    }
    lift_field<void*>(base, 0xF80) = nullptr;

    // Release the owned-object array at +0xF50.
    ext_007AE020(base + 0xF50);

    // Base helper receives the outer base pointer only when it is non-null.
    void* baseArg = (reinterpret_cast<uintptr_t>(base) != 0x4) ? self : nullptr;
    ext_00722F80(baseArg);
}
} // namespace lift_0079C080

// [0x0079C050] sub_0079C050 (34 bytes)
namespace lift_0079C050 {
// Known callee 0x0079C080: Unknown::dtorBody_0079C080 (Installs vtables, releases the pending-entry lists at +0xF64/+0xF60/+0xF70/+0xF80 (calling each entry through thunks), clears them, releases the owned-object array at +0xF50, then runs the base-object ctor/dtor helper on the outer base.)
extern void ext_0079C080(void* self); // dtorBody_0079C080
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name scalarDtor_0079C050
// @summary Runs the body destructor on this, then if flag bit 0 is set frees the block starting at this-4 via ext_006A5C5C; returns this-4.
void* fn_0079C050(void* self, int flag) {
    ext_0079C080(self);
    void* block = static_cast<char*>(self) - 4;
    if ((flag & 1) != 0) {
        ext_006A5C5C(block);
    }
    return block;
}
} // namespace lift_0079C050

// [0x00799150] sub_00799150 (848 bytes)
namespace lift_00799150 {
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory

// @name freeGlobalHandleFields_00799150
// @summary For each non-null global-memory handle field in the object, calls FreeGlobalMemory and zeroes the field.
// @field Unknown +0x80 uint32_t hMem80
// @field Unknown +0x84 uint32_t hMem84
// @field Unknown +0x88 uint32_t hMem88
// @field Unknown +0x94 uint32_t hMem94
// @field Unknown +0xA0 uint32_t hMemA0
// @field Unknown +0xA4 uint32_t hMemA4
// @field Unknown +0xA8 uint32_t hMemA8
// @field Unknown +0xAC uint32_t hMemAC
// @field Unknown +0xB0 uint32_t hMemB0
// @field Unknown +0xB4 uint32_t hMemB4
// @field Unknown +0xB8 uint32_t hMemB8
// @field Unknown +0xBC uint32_t hMemBC
// @field Unknown +0xC0 uint32_t hMemC0
// @field Unknown +0xC4 uint32_t hMemC4
// @field Unknown +0xD0 uint32_t hMemD0
// @field Unknown +0xD4 uint32_t hMemD4
// @field Unknown +0xDC uint32_t hMemDC
// @field Unknown +0xE0 uint32_t hMemE0
// @field Unknown +0xEC uint32_t hMemEC
// @field Unknown +0xF0 uint32_t hMemF0
// @field Unknown +0xF4 uint32_t hMemF4
// @field Unknown +0xF8 uint32_t hMemF8
// @field Unknown +0xFC uint32_t hMemFC
// @field Unknown +0x100 uint32_t hMem100
// @field Unknown +0x110 uint32_t hMem110
// @field Unknown +0x114 uint32_t hMem114
// @field Unknown +0x11C uint32_t hMem11C
// @field Unknown +0x124 uint32_t hMem124
// @field Unknown +0x12C uint32_t hMem12C
// @field Unknown +0x138 uint32_t hMem138
// @field Unknown +0x13C uint32_t hMem13C
// @field Unknown +0x144 uint32_t hMem144
// @field Unknown +0x148 uint32_t hMem148
static void freeHandleField(void* self, ptrdiff_t offset) {
    uint32_t& slot = lift_field<uint32_t>(self, offset);
    if (slot != 0) {
        ext_0079AF50(slot);
        slot = 0;
    }
}

void fn_00799150(void* self) {
    freeHandleField(self, 0x80);
    freeHandleField(self, 0x84);
    freeHandleField(self, 0x88);
    freeHandleField(self, 0xA0);
    freeHandleField(self, 0xA4);
    freeHandleField(self, 0xA8);
    freeHandleField(self, 0xAC);
    freeHandleField(self, 0xB0);
    freeHandleField(self, 0xB4);
    freeHandleField(self, 0xB8);
    freeHandleField(self, 0xBC);
    freeHandleField(self, 0xC0);
    freeHandleField(self, 0xC4);
    freeHandleField(self, 0x94);
    freeHandleField(self, 0xDC);
    freeHandleField(self, 0xE0);
    freeHandleField(self, 0x110);
    freeHandleField(self, 0x114);
    freeHandleField(self, 0xEC);
    freeHandleField(self, 0xF0);
    freeHandleField(self, 0xF4);
    freeHandleField(self, 0xF8);
    freeHandleField(self, 0xFC);
    freeHandleField(self, 0x100);
    freeHandleField(self, 0x11C);
    freeHandleField(self, 0x124);
    freeHandleField(self, 0x12C);
    freeHandleField(self, 0xD0);
    freeHandleField(self, 0xD4);
    freeHandleField(self, 0x138);
    freeHandleField(self, 0x13C);
    freeHandleField(self, 0x144);
    freeHandleField(self, 0x148);
}
} // namespace lift_00799150

// [0x00798910]
namespace lift_00798910 {
// @name TiffGetFieldDefaulted
// @summary Dispatches TIFF tag queries to read directory fields or compute defaults
// @field TiffCtx +0x2c uint32_t field_0x2c
// @field TiffCtx +0x38 uint32_t field_0x38
// @field TiffCtx +0x3c uint32_t field_0x3c
// @field TiffCtx +0x40 uint16_t field_0x40
// @field TiffCtx +0x42 uint16_t field_0x42
// @field TiffCtx +0x48 uint16_t field_0x48
// @field TiffCtx +0x4a uint16_t field_0x4a
// @field TiffCtx +0x4c uint16_t field_0x4c
// @field TiffCtx +0x4e uint16_t field_0x4e
// @field TiffCtx +0x50 uint32_t field_0x50
// @field TiffCtx +0x54 uint16_t field_0x54
// @field TiffCtx +0x56 uint16_t field_0x56
// @field TiffCtx +0x70 uint16_t field_0x70
// @field TiffCtx +0x72 uint16_t field_0x72
// @field TiffCtx +0x90 uint16_t field_0x90
// @field TiffCtx +0x94 uint32_t field_0x94
// @field TiffCtx +0xe0 uint32_t field_0xe0
// @field TiffCtx +0xe4 uint16_t field_0xe4
// @field TiffCtx +0xe6 uint16_t field_0xe6
// @field TiffCtx +0xe8 uint16_t field_0xe8
// @field TiffCtx +0xf4 uint32_t field_0xf4
// @field TiffCtx +0xf8 uint32_t field_0xf8
// @field TiffCtx +0xfc uint32_t field_0xfc
// @field TiffCtx +0x100 uint32_t field_0x100
// @field TiffCtx +0x104 uint16_t field_0x104
// @field TiffCtx +0x106 uint16_t field_0x106


extern uint32_t ext_007990F0(void* ctx, uint32_t tag, void* args); // dispatchIfKeyEnabled
extern void ext_00798DB0(void* dir); // BuildGammaTables
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern void ext_00798EA0(void* dir); // InitMaskTable

extern uint32_t fn_00798910(void* ctx, uint32_t tag, void* args) {
    uint8_t* dir = reinterpret_cast<uint8_t*>(ctx) + 0x18;
    uint8_t* ap = reinterpret_cast<uint8_t*>(args);

    if (ext_007990F0(ctx, tag, args) != 0) {
        return 1;
    }

    auto read_u32 = [](uint8_t* p, uint32_t off) -> uint32_t {
        return *reinterpret_cast<uint32_t*>(p + off);
    };
    auto read_u16 = [](uint8_t* p, uint32_t off) -> uint16_t {
        return *reinterpret_cast<uint16_t*>(p + off);
    };
    auto next_u32_ptr = [&ap]() -> uint32_t* {
        uint32_t* out = *reinterpret_cast<uint32_t**>(ap);
        ap += 4;
        return out;
    };
    auto next_u16_ptr = [&ap]() -> uint16_t* {
        uint16_t* out = *reinterpret_cast<uint16_t**>(ap);
        ap += 4;
        return out;
    };

    switch (tag) {
    case 0xfe:
        *next_u32_ptr() = read_u32(dir, 0x24);
        return 1;
    case 0x102:
        *next_u16_ptr() = read_u16(dir, 0x28);
        return 1;
    case 0x107:
        *next_u16_ptr() = read_u16(dir, 0x30);
        return 1;
    case 0x10a:
        *next_u16_ptr() = read_u16(dir, 0x32);
        return 1;
    case 0x112:
        *next_u16_ptr() = read_u16(dir, 0x34);
        return 1;
    case 0x115:
        *next_u16_ptr() = read_u16(dir, 0x36);
        return 1;
    case 0x116:
        *next_u32_ptr() = read_u32(dir, 0x38);
        return 1;
    case 0x118:
        *next_u16_ptr() = read_u16(dir, 0x3c);
        return 1;
    case 0x119:
        *next_u16_ptr() = read_u16(dir, 0x3e);
        return 1;
    case 0x11c:
        *next_u16_ptr() = read_u16(dir, 0x5a);
        return 1;
    case 0x128:
        *next_u16_ptr() = read_u16(dir, 0x58);
        return 1;
    case 0x12d: {
        if (read_u32(dir, 0xe0) == 0) {
            ext_00798DB0(dir);
        }
        *next_u32_ptr() = read_u32(dir, 0xe0);
        int32_t diff = static_cast<int32_t>(read_u16(dir, 0x36)) - static_cast<int32_t>(read_u16(dir, 0x78));
        if (diff <= 1) {
            return 1;
        }
        *next_u32_ptr() = read_u32(dir, 0xe4);
        *next_u32_ptr() = read_u32(dir, 0xe8);
        return 1;
    }
    case 0x14c:
        *next_u16_ptr() = read_u16(dir, 0xec);
        return 1;
    case 0x14e:
        *next_u16_ptr() = read_u16(dir, 0xee);
        return 1;
    case 0x150: {
        *next_u16_ptr() = 0;
        uint8_t shift = dir[0x28];
        uint32_t val = (1u << (shift & 31)) - 1u;
        *next_u16_ptr() = static_cast<uint16_t>(val);
        return 1;
    }
    case 0x152:
        *next_u16_ptr() = read_u16(dir, 0x78);
        *next_u32_ptr() = read_u32(dir, 0x7c);
        return 1;
    case 0x153:
        *next_u16_ptr() = read_u16(dir, 0x2a);
        return 1;
    case 0x211: {
        uint32_t coeffs = read_u32(dir, 0xc8);
        if (coeffs == 0) {
            coeffs = ext_0079AF40(0xc);
            *reinterpret_cast<uint32_t*>(dir + 0xc8) = coeffs;
            uint32_t* p = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(coeffs));
            p[0] = 0x3e991687u;
            p[1] = 0x3f1645a2u;
            p[2] = 0x3de978d5u;
        }
        *next_u32_ptr() = read_u32(dir, 0xc8);
        return 1;
    }
    case 0x212:
        *next_u16_ptr() = read_u16(dir, 0xcc);
        *next_u16_ptr() = read_u16(dir, 0xce);
        return 1;
    case 0x213:
        *next_u16_ptr() = read_u16(dir, 0xd0);
        return 1;
    case 0x214:
        if (read_u32(dir, 0xdc) == 0) {
            ext_00798EA0(dir);
        }
        *next_u32_ptr() = read_u32(dir, 0xdc);
        return 1;
    case 0x80e3: {
        uint16_t val = 0;
        if (read_u16(dir, 0x78) == 1) {
            uint16_t* ptr = *reinterpret_cast<uint16_t**>(dir + 0x7c);
            if (*ptr == 1) {
                val = 1;
            }
        }
        *next_u16_ptr() = val;
        return 1;
    }
    case 0x80e4:
        *next_u16_ptr() = static_cast<uint16_t>(read_u16(dir, 0x2a) - 1);
        return 1;
    case 0x80e5:
        *next_u32_ptr() = read_u32(dir, 0x14);
        return 1;
    case 0x80e6:
        *next_u32_ptr() = read_u32(dir, 0x20);
        return 1;
    default:
        return 0;
    }
}
} // namespace lift_00798910

// [0x0079F390]
namespace lift_0079F390 {
// @name Scene3dsImporter::initIndexedSlots_0079F390
// @class Scene3dsImporter
// @summary Initializes callbacks, configures indexed slots 1 and 7-17 with flag values and string descriptors, then zeroes three dwords at +0x7d4.
// @field Unknown +0x7d4 uint32_t field_0x7d4
// @field Unknown +0x7d8 uint32_t field_0x7d8
// @field Unknown +0x7dc uint32_t field_0x7dc

struct Arg76 {
    uint8_t data[76];
};

void __thiscall ext_0079BAA0(void* self);
void __thiscall ext_007AA8F0(void* self, int32_t index, int32_t value);
void __thiscall ext_007AA930(void* self, int32_t index, uint8_t value);
void __thiscall ext_007AA950(void* self, int32_t index, uint32_t value);
void __thiscall ext_007AA970(void* self, int32_t index, uint32_t value);
void* __thiscall ext_006B9D80(void* self, const char* s);
void __thiscall ext_007AA990(void* self, int32_t idx, Arg76 arg);
void __thiscall ext_007AAA00(void* self, int32_t index, uint32_t value);

static void init_slot(void* self, int32_t idx, int32_t f0, uint8_t b138, uint32_t f14c,
                      uint32_t f194, uint32_t str_va, uint32_t f734) {
    ext_007AA8F0(self, idx, f0);
    ext_007AA930(self, idx, b138);
    ext_007AA950(self, idx, f14c);
    ext_007AA970(self, idx, f194);
    Arg76 arg{};
    ext_006B9D80(&arg, reinterpret_cast<const char*>(static_cast<uintptr_t>(str_va)));
    ext_007AA990(self, idx, arg);
    ext_007AAA00(self, idx, f734);
}

void __thiscall fn_0079F390(void* self) {
    ext_0079BAA0(self);

    init_slot(self, 1, 0, 1, 2, 1, 0x00AB0004u, 0);
    init_slot(self, 7, 1, 1, 2, 1, 0x00AADC04u, 0);
    init_slot(self, 8, 1, 1, 2, 1, 0x00AAFFF4u, 7);
    init_slot(self, 9, 1, 1, 2, 1, 0x00AAFFECu, 0);
    init_slot(self, 10, 1, 1, 2, 1, 0x00AAFFE0u, 0);
    init_slot(self, 11, 1, 1, 2, 1, 0x00AAFFD8u, 0);
    init_slot(self, 12, 1, 1, 2, 1, 0x00AACAB8u, 0);
    init_slot(self, 13, 1, 1, 2, 1, 0x00AAFFC8u, 0);
    init_slot(self, 14, 1, 1, 2, 1, 0x00AAFFC0u, 0);
    init_slot(self, 15, 0, 1, 0, 1, 0x00AAFFB4u, 0);
    init_slot(self, 16, 1, 1, 2, 1, 0x00AAFFA4u, 0);
    init_slot(self, 17, 1, 1, 1, 1, 0x00AAFF94u, 0);

    lift_field<uint32_t>(self, 0x7d4) = 0;
    lift_field<uint32_t>(self, 0x7d8) = 0;
    lift_field<uint32_t>(self, 0x7dc) = 0;
}
} // namespace lift_0079F390

// [0x00791FF0]
namespace lift_00791FF0 {
extern double mem_0092A278; // 0
extern double mem_00997100; // 1e-08

static uint8_t check_edge_pair(const double* a, const double* b, int32_t count, int32_t stride_doubles) {
    double s0_0 = mem_0092A278;
    double s0_1 = mem_0092A278;
    double s0_2 = mem_0092A278;
    double s1_0 = mem_0092A278;
    double s1_1 = mem_0092A278;
    double s1_2 = mem_0092A278;

    const double* a_next = a + stride_doubles;
    const double* b_next = b + stride_doubles;

    for (int32_t i = count; i != 0; --i) {
        s0_0 += std::fabs(a[0] - a_next[0]);
        s1_0 += std::fabs(b[0] - b_next[0]);
        s0_1 += std::fabs(a[1] - a_next[1]);
        s1_1 += std::fabs(b[1] - b_next[1]);
        s0_2 += std::fabs(a[2] - a_next[2]);
        s1_2 += std::fabs(b[2] - b_next[2]);

        a += stride_doubles;
        a_next += stride_doubles;
        b += stride_doubles;
        b_next += stride_doubles;
    }

    const double eps = mem_00997100;
    if ((s0_0 < eps && s0_1 < eps && s0_2 < eps) ||
        (s1_0 < eps && s1_1 < eps && s1_2 < eps)) {
        return 1;
    }
    return 0;
}

// @name Grid::checkBoundaryDegeneracy
// @class Grid
// @summary Checks whether any of the four 2-row/2-column boundary strips of a 3D double grid are degenerate (constant within epsilon).
// @field Grid +0x48 int32_t width
// @field Grid +0x4c int32_t height
// @field Grid +0x50 double* data
// @field Grid +0x60 int32_t field_0x60
// @field Grid +0x64 uint8_t leftDegenerate
// @field Grid +0x65 uint8_t rightDegenerate
// @field Grid +0x66 uint8_t topDegenerate
// @field Grid +0x67 uint8_t bottomDegenerate
void __thiscall sub_00791FF0(void* self) {
    int32_t width = lift_field<int32_t>(self, 0x48);
    int32_t height = lift_field<int32_t>(self, 0x4c);
    const double* data = lift_field<const double*>(self, 0x50);

    int32_t row_stride = width * 4;

    lift_field<uint8_t>(self, 0x66) = check_edge_pair(data, data + row_stride, width - 1, 4);
    lift_field<uint8_t>(self, 0x67) = check_edge_pair(
        data + (height - 2) * row_stride,
        data + (height - 1) * row_stride,
        width - 1,
        4);
    lift_field<uint8_t>(self, 0x64) = check_edge_pair(data, data + 4, height - 1, row_stride);
    lift_field<uint8_t>(self, 0x65) = check_edge_pair(
        data + (width - 2) * 4,
        data + (width - 1) * 4,
        height - 1,
        row_stride);

    lift_field<int32_t>(self, 0x60) = 0;
}
} // namespace lift_00791FF0

// [0x0079F790]
namespace lift_0079F790 {
// @name initExtendedMeshBuffers
// @summary Allocates and initializes a 0x84-byte extended mesh/geometry buffer structure and its four sets of vertex/attribute arrays.
// @field ExtendedMeshData +0x00 uint8_t field_0x00
// @field ExtendedMeshData +0x0B uint8_t field_0x0B
// @field ExtendedMeshData +0x22 uint16_t field_0x22
// @field ExtendedMeshData +0x24 uint16_t field_0x24
// @field ExtendedMeshData +0x28 uint32_t count1
// @field ExtendedMeshData +0x2C uint16_t field_0x2C
// @field ExtendedMeshData +0x30 void* buf1_28b
// @field ExtendedMeshData +0x34 void* buf1_12b
// @field ExtendedMeshData +0x38 uint32_t count2
// @field ExtendedMeshData +0x3C uint16_t field_0x3C
// @field ExtendedMeshData +0x40 void* buf2_28b
// @field ExtendedMeshData +0x44 void* buf2_4b
// @field ExtendedMeshData +0x48 uint32_t count3
// @field ExtendedMeshData +0x4C uint16_t field_0x4C
// @field ExtendedMeshData +0x50 void* buf3_28b
// @field ExtendedMeshData +0x54 void* buf3_4b
// @field ExtendedMeshData +0x58 uint8_t field_0x58
// @field ExtendedMeshData +0x70 uint32_t count4
// @field ExtendedMeshData +0x74 uint16_t field_0x74
// @field ExtendedMeshData +0x78 void* buf4_28b
// @field ExtendedMeshData +0x7C void* buf4_12b
// @field ExtendedMeshData +0x80 uint16_t field_0x80
// @field ExtendedMeshData +0x82 uint16_t field_0x82


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void* (*mem_00925208)(size_t);
extern void (*mem_009251D8)(void*); // "&|b"
extern void* (*mem_0092522C)(size_t, size_t); // "\n}b"
extern uint8_t mem_00B61219;
extern uint32_t mem_0099793C;
extern uint32_t mem_00997980[7];
extern uint32_t mem_00997950;
extern uint32_t mem_00997954;
extern uint32_t mem_00997958;

static void freeBufferPair(uint8_t* obj, size_t offA, size_t offB) {
    void* pA = lift_field<void*>(obj, offA);
    if (pA != nullptr) {
        mem_009251D8(pA);
        lift_field<void*>(obj, offA) = nullptr;
    }
    void* pB = lift_field<void*>(obj, offB);
    if (pB != nullptr) {
        mem_009251D8(pB);
        lift_field<void*>(obj, offB) = nullptr;
    }
}

static bool allocAndFill28b(uint8_t* obj, size_t countOff, size_t bufOff) {
    uint32_t count = lift_field<uint32_t>(obj, countOff);
    void* buf = mem_0092522C(count, 0x1C);
    lift_field<void*>(obj, bufOff) = buf;
    if (buf == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return false;
        }
        buf = lift_field<void*>(obj, bufOff);
    }
    count = lift_field<uint32_t>(obj, countOff);
    uint32_t* dst = static_cast<uint32_t*>(buf);
    for (uint32_t i = 0; i < count; ++i) {
        for (uint32_t j = 0; j < 7; ++j) {
            dst[i * 7 + j] = mem_00997980[j];
        }
    }
    return true;
}

static bool allocAndFill12b(uint8_t* obj, size_t countOff, size_t bufOff) {
    uint32_t count = lift_field<uint32_t>(obj, countOff);
    void* buf = mem_0092522C(count, 0x0C);
    lift_field<void*>(obj, bufOff) = buf;
    if (buf == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return false;
        }
        buf = lift_field<void*>(obj, bufOff);
    }
    count = lift_field<uint32_t>(obj, countOff);
    uint32_t* dst = static_cast<uint32_t*>(buf);
    for (uint32_t i = 0; i < count; ++i) {
        dst[i * 3 + 0] = mem_00997950;
        dst[i * 3 + 1] = mem_00997954;
        dst[i * 3 + 2] = mem_00997958;
    }
    return true;
}

static bool allocAndFill4b(uint8_t* obj, size_t countOff, size_t bufOff, uint32_t fillVal) {
    uint32_t count = lift_field<uint32_t>(obj, countOff);
    void* buf = mem_0092522C(count, 0x04);
    lift_field<void*>(obj, bufOff) = buf;
    if (buf == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return false;
        }
        buf = lift_field<void*>(obj, bufOff);
    }
    count = lift_field<uint32_t>(obj, countOff);
    uint32_t* dst = static_cast<uint32_t*>(buf);
    for (uint32_t i = 0; i < count; ++i) {
        dst[i] = fillVal;
    }
    return true;
}

void fn_0079F790(void** pObjPtr, uint32_t count1, uint32_t count2, uint32_t count3, uint32_t count4) {
    uint8_t* obj = static_cast<uint8_t*>(*pObjPtr);
    if (obj == nullptr) {
        obj = static_cast<uint8_t*>(mem_00925208(0x84));
        *pObjPtr = obj;
        if (obj == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
            obj = static_cast<uint8_t*>(*pObjPtr);
        }
        lift_field<uint8_t>(obj, 0x00) = 0;
        lift_field<uint8_t>(obj, 0x0B) = 0;
        lift_field<uint16_t>(obj, 0x24) = 0;
        lift_field<uint16_t>(obj, 0x22) = 0;
        lift_field<uint32_t>(obj, 0x28) = count1;
        lift_field<uint32_t>(obj, 0x38) = count2;
        lift_field<uint32_t>(obj, 0x48) = count3;
        lift_field<uint8_t>(obj, 0x58) = 0;
        lift_field<uint32_t>(obj, 0x70) = count4;
        lift_field<void*>(obj, 0x30) = nullptr;
        lift_field<void*>(obj, 0x34) = nullptr;
        lift_field<void*>(obj, 0x40) = nullptr;
        lift_field<void*>(obj, 0x44) = nullptr;
        lift_field<void*>(obj, 0x50) = nullptr;
        lift_field<void*>(obj, 0x54) = nullptr;
        lift_field<void*>(obj, 0x78) = nullptr;
        lift_field<void*>(obj, 0x7C) = nullptr;
    }

    if (count1 != 0) {
        obj = static_cast<uint8_t*>(*pObjPtr);
        lift_field<uint16_t>(obj, 0x2C) = static_cast<uint16_t>(mem_0099793C);
        lift_field<uint32_t>(obj, 0x28) = count1;
        freeBufferPair(obj, 0x30, 0x34);
        if (!allocAndFill28b(static_cast<uint8_t*>(*pObjPtr), 0x28, 0x30)) {
            return;
        }
        if (!allocAndFill12b(static_cast<uint8_t*>(*pObjPtr), 0x28, 0x34)) {
            return;
        }
    }

    if (count2 != 0) {
        obj = static_cast<uint8_t*>(*pObjPtr);
        lift_field<uint16_t>(obj, 0x3C) = static_cast<uint16_t>(mem_0099793C);
        lift_field<uint32_t>(obj, 0x38) = count2;
        freeBufferPair(obj, 0x40, 0x44);
        if (!allocAndFill28b(static_cast<uint8_t*>(*pObjPtr), 0x38, 0x40)) {
            return;
        }
        if (!allocAndFill4b(static_cast<uint8_t*>(*pObjPtr), 0x38, 0x44, 0x42700000)) {
            return;
        }
    }

    if (count3 != 0) {
        obj = static_cast<uint8_t*>(*pObjPtr);
        lift_field<uint16_t>(obj, 0x4C) = static_cast<uint16_t>(mem_0099793C);
        lift_field<uint32_t>(obj, 0x48) = count3;
        freeBufferPair(obj, 0x50, 0x54);
        if (!allocAndFill28b(static_cast<uint8_t*>(*pObjPtr), 0x48, 0x50)) {
            return;
        }
        if (!allocAndFill4b(static_cast<uint8_t*>(*pObjPtr), 0x48, 0x54, 0)) {
            return;
        }
    }

    if (count4 != 0) {
        obj = static_cast<uint8_t*>(*pObjPtr);
        lift_field<uint16_t>(obj, 0x74) = static_cast<uint16_t>(mem_0099793C);
        lift_field<uint16_t>(obj, 0x82) = 0;
        lift_field<uint16_t>(obj, 0x80) = 0;
        lift_field<uint32_t>(obj, 0x70) = count4;
        freeBufferPair(obj, 0x78, 0x7C);
        if (!allocAndFill28b(static_cast<uint8_t*>(*pObjPtr), 0x70, 0x78)) {
            return;
        }
        if (!allocAndFill12b(static_cast<uint8_t*>(*pObjPtr), 0x70, 0x7C)) {
            return;
        }
    }
}
} // namespace lift_0079F790

// [0x0079CD60]
namespace lift_0079CD60 {
// @name FbxImporter::loadOrDispatchProperties_0079CD60
// @class FbxImporter
// @summary Loads or dispatches object properties from a +0x4 serialization subobject depending on flag +0xF88.
// @field Unknown +0x04 uint8_t[1] field_0x04

    uint8_t __thiscall ext_0079D6D0(const void* self);
    bool __thiscall ext_00726770(void* self, uint32_t key);
    bool __thiscall ext_00726860(void* self);
    int32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
    bool __thiscall ext_00711D20(void* self, uint32_t mask);
    void __thiscall ext_0079D3B0(void* self, void* arg);
    void __thiscall ext_007268D0(void* self);
    int32_t __thiscall ext_007266C0(void* self, uint32_t key);
    void* __thiscall ext_006B9D10(void* self);
    int32_t __thiscall ext_007266A0(void* self);
    uint8_t __thiscall ext_007267D0(void* self, uint32_t key, int32_t index);
    const char* __thiscall ext_00726A40(void* self);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    const char* __thiscall ext_007266F0(void* self, int32_t index);
    uint8_t __thiscall ext_00726710(void* self, uint32_t key, int32_t index);
    const char* __thiscall ext_006E7460(void* self);
    void* __cdecl ext_00712FC0(const char* name);
    int32_t __cdecl ext_00712A80(void* ptr);
    int32_t __cdecl ext_00712250(const char* str);
    const char* __thiscall ext_00712000(void* self);
    uint8_t __thiscall ext_006BA7C0(void* self, const char* other);
    uint32_t* __thiscall ext_0071E680(void* self);
    void __thiscall ext_00710F80(uint32_t* target, uint32_t mask, uint8_t flag);
    void __thiscall ext_00711CF0(void* self, uint32_t mask, uint8_t flag);
    bool __thiscall ext_00711960(void* self, const char* arg);
    uint8_t __thiscall ext_00711A50(void* self);
    double __thiscall ext_00726BE0(void* self);
    int32_t __thiscall ext_00726AE0(void* self);
    uint64_t* __thiscall ext_00726CB0(void* self, uint64_t* out);
    uint32_t __thiscall ext_00712010(void* self);
    void* __thiscall ext_00711C60(void* self, uint8_t create_if_null);
    uint8_t __thiscall ext_00711AA0(void* self, double val1, double val2);
    void __thiscall ext_00726840(void* self);
    void __thiscall ext_006B9D70(void* self);

    extern uint32_t mem_00AAC0DC;
    extern char* (__cdecl* mem_009252DC)(const char*, int); // "*~b"

struct LiftStringBuf {
    uint8_t data[0x4C];
};

struct LiftList {
    int32_t count;
    uint32_t pad[3];
    void** items;
};

uint8_t __thiscall fn_0079CD60(void* self, LiftList* list, void* factory) {
    void* sub = static_cast<uint8_t*>(self) + 0x4;

    if (ext_0079D6D0(self) != 0) {
        if (!ext_00726770(sub, 0x00AADB18)) {
            return 1;
        }
        if (!ext_00726860(sub)) {
            ext_00726840(sub);
            return 1;
        }
        if (ext_00726B40(sub, 0x00AACD0C, 0) >= 0x64) {
            for (int32_t i = 0; i < list->count; ++i) {
                void* item = list->items[i];
                if (!ext_00711D20(item, 0x10)) {
                    ext_0079D3B0(self, item);
                }
            }
        }
        ext_007268D0(sub);
        ext_00726840(sub);
        return 1;
    }

    if (!ext_00726770(sub, 0x00AAFE68)) {
        return 1;
    }
    if (!ext_00726860(sub)) {
        ext_00726840(sub);
        return 1;
    }

    int32_t count = ext_007266C0(sub, 0x00AAFE5C);
    LiftStringBuf strName;
    LiftStringBuf strType;
    LiftStringBuf strFlags;
    ext_006B9D10(&strName);
    ext_006B9D10(&strType);
    ext_006B9D10(&strFlags);

    bool hasKey = true;
    if (count == 0) {
        hasKey = false;
        count = ext_007266A0(sub);
    }

    for (int32_t i = 0; i < count; ++i) {
        uint8_t needRelease = 0;
        if (hasKey) {
            needRelease = ext_007267D0(sub, 0x00AAFE5C, i);
            ext_006B9EC0(&strName, ext_00726A40(sub));
        } else {
            ext_006B9EC0(&strName, ext_007266F0(sub, i));
            needRelease = ext_00726710(sub, 0, i);
        }

        ext_006B9EC0(&strType, ext_00726A40(sub));
        ext_006B9EC0(&strFlags, ext_00726A40(sub));

        void* ptrVal = nullptr;
        const char* flagsStr = ext_006E7460(&strFlags);
        bool hasA = mem_009252DC(flagsStr, 'A') != nullptr;
        bool hasU = mem_009252DC(flagsStr, 'U') != nullptr;
        bool hasPlus = mem_009252DC(flagsStr, '+') != nullptr;

        int32_t typeId = 0;
        if (hasA) {
            ptrVal = ext_00712FC0(ext_006E7460(&strType));
            typeId = ext_00712A80(ptrVal);
        } else {
            typeId = ext_00712250(ext_006E7460(&strType));
        }

        void* target = nullptr;
        for (int32_t j = 0; j < list->count; ++j) {
            void* candidate = list->items[j];
            if (ext_006BA7C0(&strName, ext_00712000(candidate)) != 0) {
                target = candidate;
                break;
            }
        }

        if (target == nullptr && factory != nullptr) {
            using CreateFn = void*(__thiscall*)(void*, const char*, int32_t, void*, uint32_t, uint32_t, uint32_t);
            auto vtable = *reinterpret_cast<void***>(factory);
            auto createFn = reinterpret_cast<CreateFn>(vtable[0xDC / 4]);
            target = createFn(factory, ext_006E7460(&strName), typeId, ptrVal, hasA ? 1u : 0u, hasU ? 1u : 0u, 0);
            if (target == nullptr && hasA) {
                target = createFn(factory, ext_006E7460(&strName), typeId, ptrVal, 0, hasU ? 1u : 0u, 0);
            }
            if (target != nullptr && !hasU) {
                ext_00710F80(ext_0071E680(target), 0x80, 1);
            }
        }

        if (target != nullptr) {
            if (hasPlus) {
                ext_00711CF0(target, 0x8, 1);
            }

            double vals[4] = {0.0, 0.0, 0.0, 0.0};
            uint64_t int64Val = 0;
            bool handledString = false;

            switch (typeId) {
                case 1:
                    ext_00711960(target, ext_00726A40(sub));
                    handledString = true;
                    break;
                case 3:
                    vals[0] = ext_00726BE0(sub);
                    break;
                case 4:
                    vals[0] = static_cast<double>(ext_00726AE0(sub));
                    break;
                case 5:
                    vals[0] = (ext_00726AE0(sub) != 0) ? 1.0 : 0.0;
                    break;
                case 6: {
                    uint64_t tmp = 0;
                    uint64_t* res = ext_00726CB0(sub, &tmp);
                    int64Val = *res;
                    std::memcpy(&vals[0], &int64Val, sizeof(uint64_t));
                    break;
                }
                case 7:
                case 8:
                    for (int k = 0; k < 3; ++k) {
                        vals[k] = ext_00726BE0(sub);
                    }
                    break;
                case 9:
                    for (int k = 0; k < 4; ++k) {
                        vals[k] = ext_00726BE0(sub);
                    }
                    break;
                default:
                    break;
            }

            if (!handledString) {
                if (ext_00711A50(target) != 0) {
                    if (typeId != 0) {
                        using SetValFn = void(__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
                        auto vtable = *reinterpret_cast<void***>(target);
                        reinterpret_cast<SetValFn>(vtable[0x8C / 4])(target, vals, 0, 0, 0);
                    }
                } else if (typeId != 0) {
                    if (typeId == 3 || typeId == 4 || typeId == 5) {
                        using SetDoubleFn = void(__thiscall*)(void*, double);
                        auto vtable = *reinterpret_cast<void***>(target);
                        reinterpret_cast<SetDoubleFn>(vtable[0x80 / 4])(target, vals[0]);
                    } else if (typeId >= 6 && typeId <= 9) {
                        using SetValFn = void(__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
                        auto vtable = *reinterpret_cast<void***>(target);
                        reinterpret_cast<SetValFn>(vtable[0x8C / 4])(target, vals, 0, 0, 0);
                    }
                }
            }

            if (mem_009252DC(ext_006E7460(&strFlags), 'U') != nullptr) {
                if (ext_00712010(target) == mem_00AAC0DC) {
                    void* child = ext_00711C60(target, 1);
                    using SetStrFn = void(__thiscall*)(void*, const char*);
                    auto vtable = *reinterpret_cast<void***>(child);
                    reinterpret_cast<SetStrFn>(vtable[0x18 / 4])(child, ext_00726A40(sub));
                } else {
                    double v1 = ext_00726BE0(sub);
                    double v2 = ext_00726BE0(sub);
                    ext_00711AA0(target, v1, v2);
                }
            }
        }

        if (needRelease != 0) {
            ext_00726840(sub);
        }
    }

    ext_007268D0(sub);
    ext_006B9D70(&strFlags);
    ext_006B9D70(&strType);
    ext_006B9D70(&strName);
    ext_00726840(sub);
    return 1;
}
} // namespace lift_0079CD60

// [0x0079D680]
namespace lift_0079D680 {
// @name resolveAndRegisterFile_0079D680
// @summary Resolves and caches a file via ext_00726E90, registers it in the global list via ext_007B2040/ext_007B2340 if found, and optionally outputs the status flag.

extern uint8_t __stdcall ext_00726E90(void* arg1, void* arg2, const char* dirPath, uint8_t* outFlag); // resolveAndCacheFile_00726E90
extern void* __cdecl ext_007B2040(); // initOnceAndRegister_007B2040
extern void __thiscall ext_007B2340(void* self, void* arg, uint32_t flag); // addIfAbsent_007B2340

uint8_t __stdcall fn_0079D680(void* arg1, void* arg2, const char* dirPath, uint8_t* outFlag) {
    uint32_t localFlag = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dirPath));
    uint8_t ok = ext_00726E90(arg1, arg2, dirPath, reinterpret_cast<uint8_t*>(&localFlag));
    if (ok != 0) {
        void* listObj = ext_007B2040();
        ext_007B2340(listObj, arg1, localFlag);
    }
    if (outFlag != nullptr) {
        *outFlag = static_cast<uint8_t>(localFlag & 0xFFu);
    }
    return ok;
}
} // namespace lift_0079D680

// [0x00798870]
namespace lift_00798870 {
// @name TIFFClose
// @class TIFF
// @summary Flushes, cleans up, unmaps/closes, and frees a TIFF handle and its associated buffers.
// @field TIFF +0x08 uint32_t tif_mode
// @field TIFF +0x0C uint32_t tif_flags
// @field TIFF +0x1C0 void(*)(void*) tif_cleanup
// @field TIFF +0x1D8 uint32_t tif_rawdata
// @field TIFF +0x1E8 uint32_t tif_rawdatasize
// @field TIFF +0x1EC uint32_t tif_rawcc
// @field TIFF +0x1F4 void(*)(uint32_t, uint32_t, uint32_t) tif_unmapproc
// @field TIFF +0x1F8 uint32_t tif_clientdata
// @field TIFF +0x208 void(*)(uint32_t) tif_closeproc
// @field TIFF +0x214 uint32_t tif_base


extern uint32_t ext_007AF360(void* tif); // TIFFFlush
extern void ext_00799150(void* self); // freeGlobalHandleFields_00799150
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory

extern void fn_00798870(void* tif) {
    if (lift_field<uint32_t>(tif, 0x08) != 0) {
        ext_007AF360(tif);
    }

    auto cleanup = lift_field<void (*)(void*)>(tif, 0x1C0);
    cleanup(tif);

    ext_00799150(tif);

    uint32_t rawdata = lift_field<uint32_t>(tif, 0x1D8);
    if (rawdata != 0 && (lift_field<uint32_t>(tif, 0x0C) & 0x200) != 0) {
        ext_0079AF50(rawdata);
    }

    if ((lift_field<uint32_t>(tif, 0x0C) & 0x800) != 0) {
        uint32_t clientdata = lift_field<uint32_t>(tif, 0x1F8);
        uint32_t rawdatasize = lift_field<uint32_t>(tif, 0x1E8);
        uint32_t rawcc = lift_field<uint32_t>(tif, 0x1EC);
        auto unmapproc = lift_field<void (*)(uint32_t, uint32_t, uint32_t)>(tif, 0x1F4);
        unmapproc(clientdata, rawdatasize, rawcc);
    }

    auto closeproc = lift_field<void (*)(uint32_t)>(tif, 0x208);
    closeproc(lift_field<uint32_t>(tif, 0x1F8));

    uint32_t base = lift_field<uint32_t>(tif, 0x214);
    if (base != 0) {
        ext_0079AF50(base);
    }

    ext_0079AF50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tif)));
}
} // namespace lift_00798870

// [0x0079A290]
namespace lift_0079A290 {
// @name GetImageProperty
// @summary Dispatches an image/decoder property tag (a2) on object a1 and writes the value(s) to output pointer array a3.


extern uint32_t ext_007AF5E0(uint32_t a1, uint32_t a2); // LookupEntryByKeyWithFallback
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, ...); // DispatchThreeArgsToOptionalHook

extern uint8_t mem_00AAFAA0[];
extern uint8_t mem_00AAFAC0[];
extern uint8_t mem_00AAFBF8[];
extern uint8_t mem_00B5D2C0[];

static inline void write_u32(uint32_t** out, size_t idx, uint32_t val) {
    *out[idx] = val;
}

static inline void write_u16(uint32_t** out, size_t idx, uint16_t val) {
    *reinterpret_cast<uint16_t*>(out[idx]) = val;
}

static inline void write_u32_pair(uint32_t** out, uint32_t v0, uint32_t v1) {
    out[0][0] = v0;
    out[0][1] = v1;
}

uint32_t fn_0079A290(uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(a1));
    uint32_t** out = reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(a3));

    switch (a2) {
        case 0xfe:   write_u32(out, 0, lift_field<uint32_t>(obj, 0x3c)); return 1;
        case 0x100:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x24)); return 1;
        case 0x101:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x28)); return 1;
        case 0x102:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x40)); return 1;
        case 0x103:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x44)); return 1;
        case 0x106:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x46)); return 1;
        case 0x107:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x48)); return 1;
        case 0x10a:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x4a)); return 1;
        case 0x10d:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xa0)); return 1;
        case 0x10e:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xb0)); return 1;
        case 0x10f:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xb4)); return 1;
        case 0x110:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xb8)); return 1;
        case 0x111:
        case 0x144:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xd0)); return 1;
        case 0x112:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x4c)); return 1;
        case 0x115:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x4e)); return 1;
        case 0x116:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x50)); return 1;
        case 0x117:
        case 0x145:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xd4)); return 1;
        case 0x118:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x54)); return 1;
        case 0x119:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x56)); return 1;
        case 0x11a:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x68)); return 1;
        case 0x11b:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x6c)); return 1;
        case 0x11c:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x72)); return 1;
        case 0x11d:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xc4)); return 1;
        case 0x11e:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x74)); return 1;
        case 0x11f:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x78)); return 1;
        case 0x128:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x70)); return 1;
        case 0x129:
            write_u16(out, 0, lift_field<uint16_t>(obj, 0x7c));
            write_u16(out, 1, lift_field<uint16_t>(obj, 0x7e));
            return 1;
        case 0x12d:
            write_u32(out, 0, lift_field<uint32_t>(obj, 0xf8));
            if (static_cast<int32_t>(static_cast<uint32_t>(lift_field<uint16_t>(obj, 0x4e)) -
                                     static_cast<uint32_t>(lift_field<uint16_t>(obj, 0x90))) > 1) {
                write_u32(out, 1, lift_field<uint32_t>(obj, 0xfc));
                write_u32(out, 2, lift_field<uint32_t>(obj, 0x100));
            }
            return 1;
        case 0x131:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xbc)); return 1;
        case 0x132:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xa8)); return 1;
        case 0x13b:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xa4)); return 1;
        case 0x13c:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xac)); return 1;
        case 0x13e:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xec)); return 1;
        case 0x13f:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xf0)); return 1;
        case 0x140:
            write_u32(out, 0, lift_field<uint32_t>(obj, 0x80));
            write_u32(out, 1, lift_field<uint32_t>(obj, 0x84));
            write_u32(out, 2, lift_field<uint32_t>(obj, 0x88));
            return 1;
        case 0x141:
            write_u16(out, 0, lift_field<uint16_t>(obj, 0x8c));
            write_u16(out, 1, lift_field<uint16_t>(obj, 0x8e));
            return 1;
        case 0x142:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x30)); return 1;
        case 0x143:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x34)); return 1;
        case 0x14a:
            write_u16(out, 0, lift_field<uint16_t>(obj, 0xd8));
            write_u32(out, 1, lift_field<uint32_t>(obj, 0xdc));
            return 1;
        case 0x14c:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x104)); return 1;
        case 0x14d:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x110)); return 1;
        case 0x14e:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x106)); return 1;
        case 0x150:
            write_u16(out, 0, lift_field<uint16_t>(obj, 0x108));
            write_u16(out, 1, lift_field<uint16_t>(obj, 0x10a));
            return 1;
        case 0x151:  write_u32(out, 0, lift_field<uint32_t>(obj, 0x114)); return 1;
        case 0x152:
            write_u16(out, 0, lift_field<uint16_t>(obj, 0x90));
            write_u32(out, 1, lift_field<uint32_t>(obj, 0x94));
            return 1;
        case 0x153:  write_u16(out, 0, lift_field<uint16_t>(obj, 0x42)); return 1;
        case 0x154:
            write_u32_pair(out, lift_field<uint32_t>(obj, 0x58), lift_field<uint32_t>(obj, 0x5c));
            return 1;
        case 0x155:
            write_u32_pair(out, lift_field<uint32_t>(obj, 0x60), lift_field<uint32_t>(obj, 0x64));
            return 1;
        case 0x211:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xe0)); return 1;
        case 0x212:
            write_u16(out, 0, lift_field<uint16_t>(obj, 0xe4));
            write_u16(out, 1, lift_field<uint16_t>(obj, 0xe6));
            return 1;
        case 0x213:  write_u16(out, 0, lift_field<uint16_t>(obj, 0xe8)); return 1;
        case 0x214:  write_u32(out, 0, lift_field<uint32_t>(obj, 0xf4)); return 1;
        case 0x80e3: {
            uint16_t val = 0;
            if (lift_field<uint16_t>(obj, 0x90) == 1) {
                void* ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x94)));
                if (lift_field<uint16_t>(ptr, 0x0) == 1) {
                    val = 1;
                }
            }
            write_u16(out, 0, val);
            return 1;
        }
        case 0x80e4: {
            switch (lift_field<uint16_t>(obj, 0x42)) {
                case 1: write_u16(out, 0, 2); break;
                case 2: write_u16(out, 0, 1); break;
                case 3: write_u16(out, 0, 3); break;
                case 4: write_u16(out, 0, 0); break;
                default: break;
            }
            return 1;
        }
        case 0x80e5: write_u32(out, 0, lift_field<uint32_t>(obj, 0x2c)); return 1;
        case 0x80e6: write_u32(out, 0, lift_field<uint32_t>(obj, 0x38)); return 1;
        case 0x8214: write_u32(out, 0, lift_field<uint32_t>(obj, 0x130)); return 1;
        case 0x8215: write_u32(out, 0, lift_field<uint32_t>(obj, 0x134)); return 1;
        case 0x8216: write_u32(out, 0, lift_field<uint32_t>(obj, 0x138)); return 1;
        case 0x8217: write_u32(out, 0, lift_field<uint32_t>(obj, 0x13c)); return 1;
        case 0x8218: write_u32(out, 0, lift_field<uint32_t>(obj, 0x140)); return 1;
        case 0x8219: write_u32(out, 0, lift_field<uint32_t>(obj, 0x144)); return 1;
        case 0x821a: write_u32(out, 0, lift_field<uint32_t>(obj, 0x148)); return 1;
        case 0x8298: write_u32(out, 0, lift_field<uint32_t>(obj, 0xc0)); return 1;
        case 0x83bb:
            write_u32(out, 0, lift_field<uint32_t>(obj, 0x128));
            write_u32(out, 1, lift_field<uint32_t>(obj, 0x12c));
            return 1;
        case 0x8649:
            write_u32(out, 0, lift_field<uint32_t>(obj, 0x120));
            write_u32(out, 1, lift_field<uint32_t>(obj, 0x124));
            return 1;
        case 0x8773:
            write_u32(out, 0, lift_field<uint32_t>(obj, 0x118));
            write_u32(out, 1, lift_field<uint32_t>(obj, 0x11c));
            return 1;
        case 0x923f:
            write_u32_pair(out, lift_field<uint32_t>(obj, 0x98), lift_field<uint32_t>(obj, 0x9c));
            return 1;
        default: {
            uint32_t edi = (a2 > 0xffff)
                ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFAA0))
                : static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00B5D2C0));
            void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007AF5E0(a1, a2)));
            uint32_t ecx = lift_field<uint32_t>(entry, 0x10);
            uint32_t edx = lift_field<uint32_t>(obj, 0x0);
            ext_0079B140(
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFBF8)),
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAFAC0)),
                edx, edi, ecx);
            return 1;
        }
    }
}
} // namespace lift_0079A290

// [0x007995B0] sub_007995B0 (2770 bytes)
namespace lift_007995B0 {
extern void* ext_007AF8B0(void* self, uint32_t key); // VTableObject::dispatchByKey
extern void* ext_007AF5E0(void* self, uint32_t key); // LookupEntryByKeyWithFallback
extern void ext_00798650(); // call_swapBytePairsInBuffer
extern void ext_00798670(); // call_ByteSwapDwordArray
extern void ext_00798690(); // call_SwapDwordPairs
extern void ext_00798F60(void* slot, const char* str); // ReplaceGlobalString
extern void ext_007AF620(uint32_t a1, uint32_t a2, uint32_t a3); // ForwardToCallbackWithArgPtr
extern void ext_00798FB0(void* slot, const void* src, uint32_t count); // ReplaceGlobalBlockFromCount
extern int32_t ext_0079A1C0(void* obj, const void* src_desc, int32_t* out_count); // SetAndCopyUint16Array
extern void ext_00798FD0(void* slot, const void* src, uint32_t count); // ReplaceGlobalDwordBlock
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // DispatchThreeArgsToOptionalHook
extern uint32_t ext_0079A230(const void* record, int32_t maxLen, const void* buf); // MeasureNullTerminatedStringTableSize
extern void* ext_00798F90(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytesForward
extern void ext_00798F10(void* slot, const void* src, uint32_t size); // ReplaceGlobalBlock
extern int mem_0079A084;
extern int mem_0079A0EC;
extern int mem_0079A118;
extern int mem_0079A16C;
extern int mem_0079A194;
extern int mem_0079A1A4;
extern int mem_0092A278;
extern int mem_00AAFA78;
extern int mem_00AAFAA8;
extern int mem_00AAFAC0;
extern int mem_00AAFAF0;
extern int mem_00AAFAF8;
extern int mem_00AAFB10;
extern int mem_00AAFB28;
extern int mem_00AAFB44;
extern int mem_00AAFB70;
extern int mem_00AAFB98;
extern int mem_00B5D2C0;

// 32-bit guest address of a global (the original pushes these as immediates).
static inline uint32_t A(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }

// @name TIFFVSetField_Dispatch
// @summary Tag-dispatch core of libtiff-style field setter: validates a value for (obj, tag), stores it into the directory record, sets the field-present bit and dirty flag, or reports a bad value and returns 0.
// @field TIFFVSetField_Dispatch +0x00 uint32_t field_0x00
// @field TIFFVSetField_Dispatch +0x0c uint32_t field_0x0c
// @field TIFFVSetField_Dispatch +0x10 uint32_t field_0x10
// @field TIFFVSetField_Dispatch +0x18 uint32_t field_0x18
// @field TIFFVSetField_Dispatch +0x1c uint32_t field_0x1c
// @field TIFFVSetField_Dispatch +0x24 uint32_t field_0x24
// @field TIFFVSetField_Dispatch +0x28 uint16_t field_0x28
// @field TIFFVSetField_Dispatch +0x2a uint16_t field_0x2a
// @field TIFFVSetField_Dispatch +0x2c uint16_t field_0x2c
// @field TIFFVSetField_Dispatch +0x2e uint16_t field_0x2e
// @field TIFFVSetField_Dispatch +0x30 uint16_t field_0x30
// @field TIFFVSetField_Dispatch +0x32 uint16_t field_0x32
// @field TIFFVSetField_Dispatch +0x34 uint16_t field_0x34
// @field TIFFVSetField_Dispatch +0x36 uint16_t field_0x36
// @field TIFFVSetField_Dispatch +0x38 uint32_t field_0x38
// @field TIFFVSetField_Dispatch +0x3c uint16_t field_0x3c
// @field TIFFVSetField_Dispatch +0x3e uint16_t field_0x3e
// @field TIFFVSetField_Dispatch +0x40 double field_0x40
// @field TIFFVSetField_Dispatch +0x48 double field_0x48
// @field TIFFVSetField_Dispatch +0x50 float field_0x50
// @field TIFFVSetField_Dispatch +0x54 float field_0x54
// @field TIFFVSetField_Dispatch +0x58 uint16_t field_0x58
// @field TIFFVSetField_Dispatch +0x5a uint16_t field_0x5a
// @field TIFFVSetField_Dispatch +0x5c float field_0x5c
// @field TIFFVSetField_Dispatch +0x60 float field_0x60
// @field TIFFVSetField_Dispatch +0x64 uint16_t field_0x64
// @field TIFFVSetField_Dispatch +0x66 uint16_t field_0x66
// @field TIFFVSetField_Dispatch +0x68 uint32_t field_0x68
// @field TIFFVSetField_Dispatch +0x6c uint32_t field_0x6c
// @field TIFFVSetField_Dispatch +0x70 uint32_t field_0x70
// @field TIFFVSetField_Dispatch +0x74 uint16_t field_0x74
// @field TIFFVSetField_Dispatch +0x76 uint16_t field_0x76
// @field TIFFVSetField_Dispatch +0x78 uint16_t field_0x78
// @field TIFFVSetField_Dispatch +0x88 uint32_t field_0x88
// @field TIFFVSetField_Dispatch +0x8c uint32_t field_0x8c
// @field TIFFVSetField_Dispatch +0x98 uint32_t field_0x98
// @field TIFFVSetField_Dispatch +0x9c uint32_t field_0x9c
// @field TIFFVSetField_Dispatch +0xa0 uint32_t field_0xa0
// @field TIFFVSetField_Dispatch +0xa8 uint32_t field_0xa8
// @field TIFFVSetField_Dispatch +0xac uint32_t field_0xac
// @field TIFFVSetField_Dispatch +0xc8 uint32_t field_0xc8
// @field TIFFVSetField_Dispatch +0xcc uint16_t field_0xcc
// @field TIFFVSetField_Dispatch +0xce uint16_t field_0xce
// @field TIFFVSetField_Dispatch +0xd0 uint16_t field_0xd0
// @field TIFFVSetField_Dispatch +0xd4 uint32_t field_0xd4
// @field TIFFVSetField_Dispatch +0xd8 uint32_t field_0xd8
// @field TIFFVSetField_Dispatch +0xdc uint32_t field_0xdc
// @field TIFFVSetField_Dispatch +0xe0 uint32_t field_0xe0
// @field TIFFVSetField_Dispatch +0xec uint16_t field_0xec
// @field TIFFVSetField_Dispatch +0xee uint16_t field_0xee
// @field TIFFVSetField_Dispatch +0xf0 uint16_t field_0xf0
// @field TIFFVSetField_Dispatch +0xf2 uint16_t field_0xf2
// @field TIFFVSetField_Dispatch +0xfc uint32_t field_0xfc
// @field TIFFVSetField_Dispatch +0x104 uint32_t field_0x104
// @field TIFFVSetField_Dispatch +0x10c uint32_t field_0x10c
// @field TIFFVSetField_Dispatch +0x114 uint32_t field_0x114
// @field TIFFVSetField_Dispatch +0x118 uint32_t field_0x118
// @field TIFFVSetField_Dispatch +0x11c uint32_t field_0x11c
// @field TIFFVSetField_Dispatch +0x120 uint32_t field_0x120
// @field TIFFVSetField_Dispatch +0x124 uint32_t field_0x124
// @field TIFFVSetField_Dispatch +0x128 float field_0x128
// @field TIFFVSetField_Dispatch +0x12c uint32_t field_0x12c
// @field TIFFVSetField_Dispatch +0x130 uint32_t field_0x130
// @field TIFFVSetField_Dispatch +0x210 uint32_t field_0x210
// @field TIFFVSetField_Dispatch +0x1c0 uint32_t field_0x1c0
uint32_t fn_007995B0(void* self, uint32_t key, const void* valp) {
    (void)&mem_0079A0EC;
    (void)&mem_0079A084;
    (void)&mem_0079A118;
    (void)&mem_0079A16C;
    (void)&mem_0079A194;
    (void)&mem_0079A1A4;
    (void)&mem_0092A278;

    uint32_t result = 1;                          // [esp+0x14]
    uint8_t* const obj = static_cast<uint8_t*>(self);
    uint8_t* const esi = obj + 0x18;
    uint32_t local10 = 0;                          // [esp+0x10]
    const uint32_t v32 = lift_field<uint32_t>(valp, 0);
    const uint16_t v16 = lift_field<uint16_t>(valp, 0);

    // Bit-set / dirty tail (0x7996D2 .. 0x799713).
    auto finish = [&]() -> uint32_t {
        if (result != 0) {
            void* rec = ext_007AF5E0(self, key);
            const uint32_t idx = static_cast<uint32_t>(lift_field<uint16_t>(rec, 0x0c)) >> 5;
            uint8_t* bits = obj + 0x18 + 4 * idx;
            rec = ext_007AF5E0(self, key);
            const uint8_t cl = static_cast<uint8_t>(lift_field<uint8_t>(rec, 0x0c) & 0x1f);
            lift_field<uint32_t>(bits, 0) |= (1u << cl);
            lift_field<uint8_t>(obj, 0x0c) |= 0x08;
        }
        return result;
    };
    // Error / bad-value exit (0x799DD3, 0x799E22, 0x799FE2): report and return 0.
    auto bad_value = [&](uint32_t fmt, uint32_t value) -> uint32_t {
        void* rec = ext_007AF5E0(self, key);
        const uint32_t name = lift_field<uint32_t>(rec, 0x10);
        ext_0079B140(lift_field<uint32_t>(obj, 0), fmt, value, name, 0);
        return 0;
    };
    // Simple store helpers mirroring the handler blocks.
    auto st_dword = [&](uintptr_t off) { lift_field<uint32_t>(esi, static_cast<ptrdiff_t>(off)) = v32; };
    auto st_word = [&](uintptr_t off) { lift_field<uint16_t>(esi, static_cast<ptrdiff_t>(off)) = v16; };
    auto st_str = [&](uintptr_t off) {
        ext_00798F60(esi + off, reinterpret_cast<const char*>(static_cast<uintptr_t>(v32)));
    };
    auto st_double = [&](uintptr_t off) { lift_field<double>(esi, static_cast<ptrdiff_t>(off)) = lift_field<double>(valp, 0); };
    auto st_float = [&](uintptr_t off) {
        lift_field<float>(esi, static_cast<ptrdiff_t>(off)) = static_cast<float>(lift_field<double>(valp, 0));
    };
    // Range-checked word stores [lo, hi] with the error path on violation.
    auto st_word_range = [&](int32_t lo, int32_t hi, uintptr_t off) -> bool {
        const int32_t v = static_cast<int32_t>(v32);
        local10 = v32;
        if (v < lo || v > hi) {
            return false;
        }
        lift_field<uint16_t>(esi, static_cast<ptrdiff_t>(off)) = static_cast<uint16_t>(v);
        return true;
    };

    // Dispatch on key.  Keys 0x12D and 0x211+ and the 0x131.. range follow the
    // original control flow (see the cmp/ja/je chain at 0x7995C4..0x7995D7).
    if (key == 0x12d) {
        // TRANSFERFUNCTION: one or three channel tables of (1 << bitspersample) entries.
        const uint32_t spp = lift_field<uint16_t>(esi, 0x36);
        const uint32_t ex = lift_field<uint16_t>(esi, 0x78);
        const int32_t nch = (static_cast<int32_t>(spp - ex) <= 1) ? 1 : 3;
        local10 = static_cast<uint32_t>(nch);
        const uint8_t bps = lift_field<uint8_t>(esi, 0x28);
        const uint32_t count = 1u << bps;
        for (int32_t i = 0; i < nch; ++i) {
            ext_00798FB0(esi + 0xe0 + 4 * i,
                         reinterpret_cast<const void*>(static_cast<uintptr_t>(lift_field<uint32_t>(valp, 4 * i))),
                         count);
        }
        return finish();
    }

    if (key > 0x12d) {
        // Upper key range (0x131..0x155 table, 0x211, 0x212..0x214, 0x80e3.., 0x8216..).
        if (key == 0x211) {
            ext_00798FD0(esi + 0xc8, valp, 3);
            return finish();
        }
        if (key == 0x212) {
            st_word(0xcc);
            lift_field<uint16_t>(esi, 0xce) = lift_field<uint16_t>(valp, 2);
            return finish();
        }
        if (key == 0x213) {
            st_word(0xd0);
            return finish();
        }
        if (key == 0x214) {
            ext_00798FD0(esi + 0xdc, valp, 6);
            return finish();
        }
        if (key == 0x80e3) {
            lift_field<uint16_t>(esi, 0x78) = static_cast<uint16_t>(v32 != 0);
            if (v32 != 0) {
                ext_00798FB0(esi + 0x7c, valp, 0);
            }
            return finish();
        }
        if (key == 0x80e4) {
            // Sub-switch on value 0..3 selecting a photometric-style code.
            if (v32 > 3) {
                return bad_value(A(&mem_00AAFAC0), v32);
            }
            lift_field<uint16_t>(esi, 0x2a) = static_cast<uint16_t>(v32);
            return finish();
        }
        if (key == 0x80e5) {
            lift_field<uint32_t>(esi, 0x14) = v32;
            return finish();
        }
        if (key == 0x8214) {
            lift_field<uint32_t>(esi, 0x118) = v32;
            return finish();
        }
        if (key == 0x8215) {
            lift_field<uint32_t>(esi, 0x11c) = v32;
            return finish();
        }
        if (key == 0x8216) {
            ext_00798F60(esi + 0x120, reinterpret_cast<const char*>(static_cast<uintptr_t>(v32)));
            return finish();
        }
        if (key == 0x8298) {
            ext_00798F60(esi + 0xa8, reinterpret_cast<const char*>(static_cast<uintptr_t>(v32)));
            return finish();
        }
        if (key == 0x8773) {
            ext_00798F10(esi + 0x104, valp, v32);
            return finish();
        }
        if (key == 0x83bb) {
            ext_00798FD0(esi + 0x114, valp, v32);
            return finish();
        }
        if (key == 0x8649) {
            ext_00798F10(esi + 0x10c, valp, v32);
            return finish();
        }
        if (key == 0x923f) {
            const double dv = lift_field<double>(valp, 0);
            lift_field<double>(esi, 0x80) = dv;
            return finish();
        }
        if (key >= 0x8217 && key <= 0x821a) {
            switch (key) {
            case 0x8217: ext_00798F60(esi + 0x124, reinterpret_cast<const char*>(static_cast<uintptr_t>(v32))); break;
            case 0x8218: lift_field<float>(esi, 0x128) = static_cast<float>(lift_field<double>(valp, 0)); break;
            case 0x8219: ext_00798FD0(esi + 0x12c, valp, 0x10); break;
            default:     ext_00798FD0(esi + 0x130, valp, 0x10); break;
            }
            return finish();
        }
        // Remaining 0x131..0x155 table keys: TIFF tags 305..341.
        if (key >= 0x131 && key <= 0x155) {
            const uint8_t bps = lift_field<uint8_t>(esi, 0x28);
            switch (key) {
            case 0x131: st_str(0x8c); break;              // SOFTWARE (305)
            case 0x132: st_str(0x90); break;              // DATETIME (306)
            case 0x13b: st_str(0x94); break;              // ARTIST (315)
            case 0x13c: st_str(0xa4); break;              // HOSTCOMPUTER (316)
            case 0x13d: st_word(0xee); break;             // PREDICTOR (317)
            case 0x13e: st_double(0x40); break;           // WHITEPOINT (318)
            case 0x13f: st_double(0x48); break;           // PRIMARYCHROMATICITIES (319)
            case 0x140: {                                 // COLORMAP (320): three arrays of 1<<bps
                const uint32_t count = 1u << bps;
                ext_00798FB0(esi + 0x68, reinterpret_cast<const void*>(static_cast<uintptr_t>(lift_field<uint32_t>(valp, 0))), count);
                ext_00798FB0(esi + 0x6c, reinterpret_cast<const void*>(static_cast<uintptr_t>(lift_field<uint32_t>(valp, 4))), count);
                ext_00798FB0(esi + 0x70, reinterpret_cast<const void*>(static_cast<uintptr_t>(lift_field<uint32_t>(valp, 8))), count);
                break;
            }
            case 0x141: {                                 // HALFTONEHINTS (321)
                int32_t out = 0;
                if (ext_0079A1C0(esi, valp, &out) == 0) {
                    return bad_value(A(&mem_00AAFB10), local10);
                }
                break;
            }
            case 0x142: {                                 // TILEWIDTH (322)
                if ((v32 & 0x0f) != 0) {
                    if (lift_field<uint32_t>(obj, 0x08) != 0) {
                        return bad_value(A(&mem_00AAFB70), v32);
                    }
                    ext_007AF620(lift_field<uint32_t>(obj, 0), v32, A(&mem_00AAFB70));
                }
                lift_field<uint32_t>(esi, 0x18) = v32;
                lift_field<uint8_t>(obj, 0x0c) |= 0x04;
                break;
            }
            case 0x143: {                                 // TILELENGTH (323)
                if ((v32 & 0x0f) != 0) {
                    if (lift_field<uint32_t>(obj, 0x08) != 0) {
                        return bad_value(A(&mem_00AAFB44), v32);
                    }
                    ext_007AF620(lift_field<uint32_t>(obj, 0), v32, A(&mem_00AAFB44));
                }
                lift_field<uint32_t>(esi, 0x1c) = v32;
                lift_field<uint8_t>(obj, 0x0c) |= 0x04;
                break;
            }
            case 0x144: {                                 // TILEOFFSETS (324)
                if (lift_field<uint8_t>(obj, 0x0c) & 0x20) {
                    return bad_value(A(&mem_00AAFB28), 0);
                }
                ext_00798FD0(esi + 0xc4, valp, v32);
                break;
            }
            case 0x145: ext_00798FD0(esi + 0xd4, valp, 2); break;   // TILEBYTECOUNTS (325)
            case 0x14c: lift_field<uint16_t>(esi, 0xec) = v16; break;   // INKSET (332)
            case 0x14d: {                                 // INKNAMES (333): measured string table
                const uint32_t n = static_cast<uint32_t>(ext_0079A230(obj, static_cast<int32_t>(v32), reinterpret_cast<const void*>(static_cast<uintptr_t>(lift_field<uint32_t>(valp, 4)))));
                result = (static_cast<int32_t>(n) > 0) ? 1u : 0u;
                if (result != 0) {
                    ext_00798F90(esi + 0xf8, reinterpret_cast<const void*>(static_cast<uintptr_t>(lift_field<uint32_t>(valp, 4))), n);
                    lift_field<uint32_t>(esi, 0xf4) = n;
                }
                break;
            }
            case 0x14e: lift_field<uint16_t>(esi, 0xee) = v16; break;   // NUMBEROFINKS (334)
            case 0x150: lift_field<uint16_t>(esi, 0xf0) = v16; lift_field<uint16_t>(esi, 0xf2) = lift_field<uint16_t>(valp, 2); break; // DOTRANGE (336)
            case 0x151: ext_00798F60(esi + 0xfc, reinterpret_cast<const char*>(static_cast<uintptr_t>(v32))); break; // TARGETPRINTER (337)
            case 0x152: ext_00798FD0(esi + 0xc8, valp, 3); break;       // EXTRASAMPLES (338)
            case 0x153: {                                 // SAMPLEFORMAT (339): sub-switch 0..3
                if (v32 > 3) {
                    return bad_value(A(&mem_00AAFAA8), v32);
                }
                lift_field<uint16_t>(esi, 0x2a) = static_cast<uint16_t>(v32);
                break;
            }
            case 0x154: st_double(0x40); break;           // SMINSAMPLEVALUE (340)
            case 0x155: st_double(0x48); break;           // SMAXSAMPLEVALUE (341)
            default: break;
            }
            return finish();
        }
        // Unknown key above 0x211: error path.
        return bad_value(A(&mem_00AAFAF0), key);
    }

    // Key range 254..297 (0xFE..0x129) and the default path.
    switch (key) {
    case 254: st_dword(0x24); break;                                  // SUBFILETYPE
    case 255: if (!st_word_range(1, 3, 0x58)) return bad_value(A(&mem_00AAFB98), v32); break; // OSUBFILETYPE
    case 256: st_dword(0x0c); break;                                  // IMAGEWIDTH
    case 257: st_dword(0x10); break;                                  // IMAGELENGTH
    case 258: {                                                       // BITSPERSAMPLE
        st_word(0x28);
        const uint8_t flags = lift_field<uint8_t>(obj, 0x0c);
        if (flags & 0x80) {
            if (v16 == 0x10) {
                lift_field<uint32_t>(obj, 0x210) = 0x00798650u;
            } else if (v16 == 0x20) {
                lift_field<uint32_t>(obj, 0x210) = 0x00798670u;
            } else if (v16 == 0x40) {
                lift_field<uint32_t>(obj, 0x210) = 0x00798690u;
            }
        }
        break;
    }
    case 259: {                                                       // COMPRESSION
        const uint32_t v = static_cast<uint32_t>(v16);
        local10 = v;
        if (lift_field<uint8_t>(esi, 0) & 0x80) {
            if (lift_field<uint16_t>(esi, 0x2c) == v16) {
                return finish();
            }
            using CodecCb = void (*)(void*);
            const uintptr_t cb = static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x1c0));
            reinterpret_cast<CodecCb>(cb)(self);
            lift_field<uint8_t>(obj, 0x0c) &= 0xdf;
        }
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_007AF8B0(self, v)));
        if (result == 0) {
            return 0;
        }
        lift_field<uint16_t>(esi, 0x2c) = v16;
        break;
    }
    case 262: st_word(0x2e); break;                                   // PHOTOMETRIC
    case 263: st_word(0x30); break;                                   // THRESHHOLDING
    case 264: st_word(0x3c); break;                                   // CELLWIDTH
    case 265: st_word(0x3e); break;                                   // CELLLENGTH
    case 266:                                                         // FILLORDER (1..2)
        if (!st_word_range(1, 2, 0x32)) return bad_value(A(&mem_00AAFB98), v32);
        break;
    case 269: st_str(0x88); break;                                    // DOCUMENTNAME
    case 270: st_str(0x98); break;                                    // IMAGEDESCRIPTION
    case 271: st_str(0x9c); break;                                    // MAKE
    case 272: st_str(0xa0); break;                                    // MODEL
    case 274:                                                         // ORIENTATION (1..8)
        if (!st_word_range(1, 8, 0x34)) return bad_value(A(&mem_00AAFB98), v32);
        break;
    case 277:                                                         // SAMPLESPERPIXEL
        local10 = v32;
        if (v32 == 0) {
            return bad_value(A(&mem_00AAFB98), v32);
        }
        lift_field<uint16_t>(esi, 0x36) = static_cast<uint16_t>(v32);
        break;
    case 278: {                                                       // ROWSPERSTRIP
        if (v32 == 0) {
            return bad_value(A(&mem_00AAFAF8), v32);
        }
        lift_field<uint32_t>(esi, 0x38) = v32;
        if (!(lift_field<uint8_t>(esi, 0) & 0x04)) {
            lift_field<uint32_t>(esi, 0x1c) = v32;
            lift_field<uint32_t>(esi, 0x18) = lift_field<uint32_t>(esi, 0x0c);
        }
        break;
    }
    case 280: st_word(0x3c); break;                                   // MINSAMPLEVALUE
    case 281: st_word(0x3e); break;                                   // MAXSAMPLEVALUE
    case 282: st_float(0x50); break;                                  // XRESOLUTION
    case 283: st_float(0x54); break;                                  // YRESOLUTION
    case 284:                                                         // PLANARCONFIG (1..2)
        if (!st_word_range(1, 2, 0x5a)) return bad_value(A(&mem_00AAFB98), v32);
        break;
    case 285: st_str(0xac); break;                                    // PAGENAME
    case 286: st_float(0x5c); break;                                  // XPOSITION
    case 287: st_float(0x60); break;                                  // YPOSITION
    case 290:                                                         // GRAYRESPONSEUNIT (0..6)
        if (!st_word_range(0, 6, 0x2a)) return bad_value(A(&mem_00AAFB98), v32);
        break;
    case 292: st_dword(0x10); break;                                  // T4OPTIONS
    case 293: st_dword(0x0c); break;                                  // T6OPTIONS
    case 296:                                                         // RESOLUTIONUNIT
        lift_field<uint16_t>(esi, 0x2a) = v16;
        break;
    case 297:                                                         // PAGENUMBER (two words)
        lift_field<uint16_t>(esi, 0x64) = v16;
        lift_field<uint16_t>(esi, 0x66) = lift_field<uint16_t>(valp, 2);
        break;
    default: {
        // 0x799FE2: unknown tag. Prefix is "pseduo-" for keys > 0xFFFF, else a static blank.
        const uint32_t prefix = (key > 0xffff) ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAFAF0))
                                               : static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B5D2C0));
        void* rec = ext_007AF5E0(self, key);
        const uint32_t name = lift_field<uint32_t>(rec, 0x10);
        ext_0079B140(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAFA78)),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAFAC0)),
                     lift_field<uint32_t>(obj, 0), prefix, name);
        return 0;
    }
    }
    return finish();
}
} // namespace lift_007995B0

// [0x00795350]
namespace lift_00795350 {
// @name evaluateWrappedPatchGrid_00795350
// @summary Expands control points x3, then walks a wrapping 4x4 window over the grid (with knot-multiplicity steps) calling vtable +0x68 evaluate and +0x6c emit per patch; updates output dims
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0x244 uint32_t field_0x244
// @field Unknown +0x250 uint32_t field_0x250
// @field Unknown +0x254 uint32_t field_0x254
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0x26c uint32_t field_0x26c
// @field Unknown +0x270 uint32_t field_0x270
// @field Unknown +0x278 uint32_t field_0x278
// @field Unknown +0x27c uint32_t field_0x27c

void __thiscall sub_00795350(void* self, uint32_t arg0) {
    uint8_t* s = static_cast<uint8_t*>(self);
    using Fn68 = void(__thiscall*)(void*, uint32_t, uint32_t*, uint32_t, uint32_t, uint32_t*, uint8_t*, uint8_t*);
    using Fn6C = void(__thiscall*)(void*, uint32_t, uint8_t*, uint8_t*, uint32_t);

    uint32_t callIdx = 0;  // L5c

    // Replicate each 8-byte source point three times into the work buffer.
    {
        uint32_t n = lift_field<uint32_t>(s, 0x48) * lift_field<uint32_t>(s, 0x4c);
        uint32_t* src = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(s, 0x250)));
        uint32_t* dst = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(s, 0x254)));
        do {
            uint32_t a = src[0], b = src[1];
            dst[0] = a; dst[1] = b;
            dst[2] = a; dst[3] = b;
            dst[4] = a; dst[5] = b;
            src += 2;
            dst += 6;
        } while (--n != 0);
    }

    uint32_t L58 = lift_field<uint32_t>(s, 0x258);
    uint32_t L68 = lift_field<uint32_t>(s, 0x18);
    if (lift_field<uint32_t>(s, 0x08) != 1) L68++;
    uint32_t L70 = lift_field<uint32_t>(s, 0x1c);
    if (lift_field<uint32_t>(s, 0x0c) != 1) L70 = lift_field<uint32_t>(s, 0x1c) + 1;
    uint32_t L48 = lift_field<uint32_t>(s, 0x244);
    uint32_t L84 = lift_field<uint32_t>(s, 0x270);
    uint32_t L78 = lift_field<uint32_t>(s, 0x26c);
    uint32_t L44 = 0;
    uint32_t L40 = lift_field<uint32_t>(s, 0x48) * 3;
    uint32_t rowBytes = L40 * 8;

    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(s, 0x254)));
    // g: 4x4 window, row-major (row r = g[4r..4r+3])
    uint8_t* g[16];
    for (int r = 0; r < 4; ++r) {
        uint8_t* rb = base + rowBytes * r;
        g[4 * r + 0] = rb;
        g[4 * r + 1] = rb + 0x18;
        g[4 * r + 2] = rb + 0x30;
        g[4 * r + 3] = rb + 0x48;
    }
    uint32_t L74 = lift_field<uint32_t>(s, 0x4c) * L40 * 8;
    uint8_t* L7c = base + L74;

    uint32_t ptrs[16];
    uint32_t vals[32];
    uint8_t buf3c8[0x74];
    uint8_t buf388[0x40];

    auto emit = [&]() {
        for (int i = 0; i < 16; ++i) {
            ptrs[i] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(g[i]));
            const uint32_t* p = reinterpret_cast<const uint32_t*>(g[i]);
            vals[2 * i] = p[0];
            vals[2 * i + 1] = p[1];
        }
        uint32_t* vt = *reinterpret_cast<uint32_t**>(s);
        reinterpret_cast<Fn68>(static_cast<uintptr_t>(vt[0x68 / 4]))(
            self, lift_field<uint32_t>(s, 0x254), ptrs, 3, L48, vals, buf3c8, buf388);
        uint32_t idx = callIdx++;
        vt = *reinterpret_cast<uint32_t**>(s);
        reinterpret_cast<Fn6C>(static_cast<uintptr_t>(vt[0x6c / 4]))(self, arg0, buf3c8, buf388, idx);
    };
    auto addAll = [&](uint32_t d) { for (int i = 0; i < 16; ++i) g[i] += d; };
    auto subAll = [&](uint32_t d) { for (int i = 0; i < 16; ++i) g[i] -= d; };
    auto subRow = [&](int r, uint32_t d) { for (int c = 0; c < 4; ++c) g[4 * r + c] -= d; };
    auto addCol = [&](int c, uint32_t d) { for (int r = 0; r < 4; ++r) g[4 * r + c] += d; };
    auto subCol = [&](int c, uint32_t d) { for (int r = 0; r < 4; ++r) g[4 * r + c] -= d; };

    // Wrap columns horizontally; returns accumulated step.
    auto colStep = [&](uint8_t* L60) {
        if (g[3] >= L60) { subCol(3, rowBytes); L44 |= 1; }
        if (g[2] >= L60) { subCol(2, rowBytes); L44 |= 2; }
        if (g[1] >= L60) { subCol(1, rowBytes); L44 |= 4; }
    };
    auto unwrapCols = [&]() {
        switch (L44) {
        case 7: addCol(1, rowBytes); [[fallthrough]];
        case 3: addCol(2, rowBytes); [[fallthrough]];
        case 1: addCol(3, rowBytes); break;
        default: break;
        }
    };

    uint32_t L6c = L84;
    do {
        {
            uint32_t idx = lift_field<uint32_t>(s, 0x270) - L6c;
            uint32_t* tab = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(s, 0x27c)));
            uint32_t d = tab[idx] * L40 * 8;
            addAll(d);
        }
        if (g[12] >= L7c) subRow(3, L74);
        if (g[8] >= L7c) subRow(2, L74);
        if (g[4] >= L7c) subRow(1, L74);

        // First column-row pass
        {
            uint8_t* L60 = g[0] + rowBytes;
            uint32_t L64 = 0;
            uint32_t L50 = L78;
            do {
                uint32_t* tab = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(s, 0x278)));
                uint32_t L54 = tab[lift_field<uint32_t>(s, 0x26c) - L50];
                addAll(L54 * 8);
                L64 += L54;
                colStep(L60);
                emit();
                L48 += 0x80;
                L58 += 0x18;
                uint32_t cnt = (L50 > 1) ? lift_field<uint32_t>(s, 0x18) : L68;
                cnt--;
                if (cnt != 0) {
                    L58 += cnt * 24;
                    do {
                        emit();
                        L48 += 0x80;
                    } while (--cnt != 0);
                }
            } while (--L50 != 0);
            subAll(L64 * 8);
            unwrapCols();
        }

        uint32_t rows = lift_field<uint32_t>(s, 0x1c);
        L44 = 0;
        if (L6c == 1) rows = L70;
        rows--;
        if (rows != 0) {
            uint32_t L80 = rows;
            do {
                uint8_t* L60 = g[0] + rowBytes;
                uint32_t L64 = 0;
                uint32_t L50 = L78;
                do {
                    uint32_t* tab = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(s, 0x278)));
                    uint32_t L54 = tab[lift_field<uint32_t>(s, 0x26c) - L50];
                    addAll(L54 * 8);
                    L64 += L54;
                    colStep(L60);
                    emit();
                    L48 += 0x80;
                    L58 += 0x18;
                    uint32_t cnt = lift_field<uint32_t>(s, 0x18);
                    if (L50 == 1) cnt = L68;
                    cnt--;
                    if (cnt != 0) {
                        L58 += cnt * 24;
                        do {
                            emit();
                            L48 += 0x80;
                        } while (--cnt != 0);
                    }
                } while (--L50 != 0);
                subAll(L64 * 8);
                unwrapCols();
                L44 = 0;
            } while (--L80 != 0);
        }
    } while (--L6c != 0);

    (void)L58;
    lift_field<uint32_t>(s, 0x2c) = (L84 - 1) * lift_field<uint32_t>(s, 0x1c) + L70;
    lift_field<uint32_t>(s, 0x28) = (L78 - 1) * lift_field<uint32_t>(s, 0x18) + L68;
}
} // namespace lift_00795350

// [0x0079AC80]
namespace lift_0079AC80 {
// @name TIFFFdOpen
// @summary Opens a TIFF handle from an existing file descriptor/handle using Win32/standard I/O callbacks.
// @field TIFF +0x04 int32_t tif_fd


using TiffReadWriteProc = uint32_t (*)(void*, void*, uint32_t);
using TiffSeekProc = uint32_t (*)(void*, uint32_t, uint32_t);
using TiffCloseProc = void (*)(void*);
using TiffSizeProc = uint32_t (*)(void*);
using TiffMapProc = uint32_t (*)(void*, void*, void*);
using TiffUnmapProc = void (*)(void*, void*, uint32_t);

extern void* ext_007B1980(
    const char* name,
    const char* mode,
    void* clientdata,
    TiffReadWriteProc readproc,
    TiffReadWriteProc writeproc,
    TiffSeekProc seekproc,
    TiffCloseProc closeproc,
    TiffSizeProc sizeproc,
    TiffMapProc mapproc,
    TiffUnmapProc unmapproc);

extern void* fn_0079AC80(int32_t ifd, const char* name, const char* mode) {
    TiffMapProc mapproc;
    TiffUnmapProc unmapproc;

    if (mode[1] == 'u' || (mode[1] != '\0' && mode[2] == 'u')) {
        unmapproc = reinterpret_cast<TiffUnmapProc>(static_cast<uintptr_t>(0x006D80A0u));
        mapproc = reinterpret_cast<TiffMapProc>(static_cast<uintptr_t>(0x006FA8E0u));
    } else {
        unmapproc = reinterpret_cast<TiffUnmapProc>(static_cast<uintptr_t>(0x0079AE40u));
        mapproc = reinterpret_cast<TiffMapProc>(static_cast<uintptr_t>(0x0079ADD0u));
    }

    void* tif = ext_007B1980(
        name,
        mode,
        reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ifd))),
        reinterpret_cast<TiffReadWriteProc>(static_cast<uintptr_t>(0x0079ACF0u)),
        reinterpret_cast<TiffReadWriteProc>(static_cast<uintptr_t>(0x0079AD20u)),
        reinterpret_cast<TiffSeekProc>(static_cast<uintptr_t>(0x0079AD50u)),
        reinterpret_cast<TiffCloseProc>(static_cast<uintptr_t>(0x0079ADA0u)),
        reinterpret_cast<TiffSizeProc>(static_cast<uintptr_t>(0x0079ADC0u)),
        mapproc,
        unmapproc);

    if (tif != nullptr) {
        lift_field<int32_t>(tif, 0x04) = ifd;
    }

    return tif;
}
} // namespace lift_0079AC80

// [0x00796C60]
namespace lift_00796C60 {
// @name bsplineBasisDeriv
// @summary Evaluates the first derivative of the Cox-de Boor B-spline basis function N'_{i,k}(t) over a knot vector.

extern double ext_00796B60(double t, int32_t i, uint32_t k, const double* knots); // bsplineBasis
extern void ext_006A5C5C(void); // thunk_MFC80_ord_764
extern void ext_006A5C62(void); // thunk_MFC80_ord_762
extern uint32_t __stdcall ext_00796740(const double* base, uint32_t limit, uint32_t start); // CountAdjacentDeltasAboveThreshold

extern double mem_0092A270; // 1
extern double mem_0092A278; // 0
extern double mem_00997100; // 1e-08

extern double sub_00796C60(double t, int32_t i, uint32_t k, const double* knots) {
    // The disassembler merged adjacent functions (0x00796DB0+) into 0x00796C60's range;
    // retain their callee references without altering sub_00796C60's runtime behavior.
    volatile bool merged_adjacent_unreachable = false;
    if (merged_adjacent_unreachable) {
        ext_006A5C5C();
        ext_006A5C62();
        (void)ext_00796740(knots, 0, 0);
    }

    if (k <= 1) {
        if (t >= knots[i] && t < knots[i + 1]) {
            return mem_0092A270;
        }
        return mem_0092A278;
    }

    double denom1 = knots[i + k - 1] - knots[i];
    double term1 = 0.0;
    if (denom1 > mem_00997100) {
        double d1 = sub_00796C60(t, i, k - 1, knots);
        double b1 = ext_00796B60(t, i, k - 1, knots);
        term1 = ((t - knots[i]) * d1 + b1) / denom1;
    }

    double denom2 = knots[i + k] - knots[i + 1];
    if (denom2 > mem_00997100) {
        double d2 = sub_00796C60(t, i + 1, k - 1, knots);
        double b2 = ext_00796B60(t, i + 1, k - 1, knots);
        double term2 = ((knots[i + k] - t) * d2 - b2) / denom2;
        return term2 + term1;
    }

    return mem_0092A278 + term1;
}
} // namespace lift_00796C60

// [0x00792A80]
namespace lift_00792A80 {
extern void __thiscall ext_00792470(void* self); // SurfaceEvaluator::computeBoundaryNormals

// @name SurfaceEvaluator::evaluateRationalGrid
// @class SurfaceEvaluator
// @summary Evaluates a 2D rational (NURBS) biquadratic surface grid (positions, du, dv, and normals) and calls ext_00792470 for boundary normals.
// @field SurfaceEvaluator +0x08 uint32_t u_closed
// @field SurfaceEvaluator +0x0c uint32_t v_closed
// @field SurfaceEvaluator +0x18 uint32_t u_subdiv
// @field SurfaceEvaluator +0x1c uint32_t v_subdiv
// @field SurfaceEvaluator +0x28 uint32_t out_u_count
// @field SurfaceEvaluator +0x2c uint32_t out_v_count
// @field SurfaceEvaluator +0x30 double* out_pos
// @field SurfaceEvaluator +0x34 double* out_norm
// @field SurfaceEvaluator +0x48 uint32_t ctrl_u_count
// @field SurfaceEvaluator +0x4c uint32_t ctrl_v_count
// @field SurfaceEvaluator +0x50 double* ctrl_pts
// @field SurfaceEvaluator +0x54 double* out_du
// @field SurfaceEvaluator +0x58 double* out_dv
// @field SurfaceEvaluator +0x244 const double* weights_pos
// @field SurfaceEvaluator +0x248 const double* weights_du
// @field SurfaceEvaluator +0x24c const double* weights_dv
// @field SurfaceEvaluator +0x250 const double* ctrl_weights
// @field SurfaceEvaluator +0x254 double* weighted_pts
// @field SurfaceEvaluator +0x258 const double* rat_weights
// @field SurfaceEvaluator +0x26c uint32_t u_span_count
// @field SurfaceEvaluator +0x270 uint32_t v_span_count
// @field SurfaceEvaluator +0x278 const uint32_t* u_steps
// @field SurfaceEvaluator +0x27c const uint32_t* v_steps

static inline void eval_rational_point_3x3(
    double* const p[4][4],
    const double* w_pos, const double* w_du, const double* w_dv,
    const double* rat_w,
    double* out_pos, double* out_du, double* out_dv, double* out_norm)
{
    double w0 = rat_w[0];
    double dwu = rat_w[1];
    double dwv = rat_w[2];

    for (int c = 0; c < 3; ++c) {
        double sp = 0.0, su = 0.0, sv = 0.0;
        for (int r = 0; r < 3; ++r) {
            for (int k = 0; k < 3; ++k) {
                double val = p[r][k][c];
                sp += val * w_pos[r * 4 + k];
                su += val * w_du[r * 4 + k];
                sv += val * w_dv[r * 4 + k];
            }
        }
        double pos_c = sp / w0;
        out_pos[c] = pos_c;
        out_du[c] = (su - pos_c * dwu) / w0;
        out_dv[c] = (sv - pos_c * dwv) / w0;
    }
    out_norm[0] = out_dv[1] * out_du[2] - out_du[1] * out_dv[2];
    out_norm[1] = out_du[0] * out_dv[2] - out_dv[0] * out_du[2];
    out_norm[2] = out_du[1] * out_dv[0] - out_dv[1] * out_du[0];
}

void __thiscall sub_00792A80(void* self) {
    uint8_t* edi = static_cast<uint8_t*>(self);

    uint32_t ctrl_u_count = *reinterpret_cast<uint32_t*>(edi + 0x48);
    uint32_t ctrl_v_count = *reinterpret_cast<uint32_t*>(edi + 0x4c);
    const double* ctrl_pts = *reinterpret_cast<const double**>(edi + 0x50);
    const double* ctrl_weights = *reinterpret_cast<const double**>(edi + 0x250);
    double* weighted_pts = *reinterpret_cast<double**>(edi + 0x254);

    uint32_t total_ctrl = ctrl_u_count * ctrl_v_count;
    for (uint32_t i = 0; i < total_ctrl; ++i) {
        double w = ctrl_weights[i];
        weighted_pts[i * 3 + 0] = w * ctrl_pts[i * 3 + 0];
        weighted_pts[i * 3 + 1] = w * ctrl_pts[i * 3 + 1];
        weighted_pts[i * 3 + 2] = w * ctrl_pts[i * 3 + 2];
    }

    double* out_pos = *reinterpret_cast<double**>(edi + 0x30);
    double* out_norm = *reinterpret_cast<double**>(edi + 0x34);
    const double* rat_w = *reinterpret_cast<const double**>(edi + 0x258);
    double* out_du = *reinterpret_cast<double**>(edi + 0x54);
    double* out_dv = *reinterpret_cast<double**>(edi + 0x58);

    uint32_t u_subdiv = *reinterpret_cast<uint32_t*>(edi + 0x18);
    uint32_t v_subdiv = *reinterpret_cast<uint32_t*>(edi + 0x1c);
    uint32_t u_last_count = (*reinterpret_cast<uint32_t*>(edi + 0x08) == 1) ? u_subdiv : (u_subdiv + 1);
    uint32_t v_last_count = (*reinterpret_cast<uint32_t*>(edi + 0x0c) == 1) ? v_subdiv : (v_subdiv + 1);

    uint32_t v_span_count = *reinterpret_cast<uint32_t*>(edi + 0x270);
    uint32_t u_span_count = *reinterpret_cast<uint32_t*>(edi + 0x26c);

    const double* w_pos = *reinterpret_cast<const double**>(edi + 0x244);
    const double* w_du = *reinterpret_cast<const double**>(edi + 0x248);
    const double* w_dv = *reinterpret_cast<const double**>(edi + 0x24c);

    const uint32_t* u_steps = *reinterpret_cast<const uint32_t**>(edi + 0x278);
    const uint32_t* v_steps = *reinterpret_cast<const uint32_t**>(edi + 0x27c);

    uint32_t row_stride = ctrl_u_count * 3;
    uint32_t total_doubles = ctrl_v_count * row_stride;
    double* base_end = weighted_pts + total_doubles;

    double* p[4][4];
    for (int r = 0; r < 4; ++r) {
        double* row_ptr = weighted_pts + r * row_stride;
        for (int k = 0; k < 4; ++k) {
            p[r][k] = row_ptr + k * 3;
        }
    }

    for (uint32_t vs = 0; vs < v_span_count; ++vs) {
        uint32_t v_step = v_steps[vs];
        uint32_t v_offset = v_step * row_stride;
        for (int r = 0; r < 4; ++r) {
            for (int k = 0; k < 4; ++k) {
                p[r][k] += v_offset;
            }
        }
        for (int r = 1; r < 4; ++r) {
            if (p[r][0] >= base_end) {
                for (int k = 0; k < 4; ++k) {
                    p[r][k] -= total_doubles;
                }
            }
        }

        uint32_t v_rows = (vs == v_span_count - 1) ? v_last_count : v_subdiv;
        for (uint32_t vr = 0; vr < v_rows; ++vr) {
            double* row0_end = p[0][0] + row_stride;
            uint32_t u_wrap_mask = 0;

            for (uint32_t us = 0; us < u_span_count; ++us) {
                uint32_t u_step = u_steps[us];
                uint32_t u_offset = u_step * 3;
                for (int r = 0; r < 4; ++r) {
                    for (int k = 0; k < 4; ++k) {
                        p[r][k] += u_offset;
                    }
                }
                for (int k = 1; k < 4; ++k) {
                    if (p[0][k] >= row0_end) {
                        for (int r = 0; r < 4; ++r) {
                            p[r][k] -= row_stride;
                        }
                        u_wrap_mask |= (1u << (3 - k));
                    }
                }

                uint32_t u_cols = (us == u_span_count - 1) ? u_last_count : u_subdiv;
                for (uint32_t uc = 0; uc < u_cols; ++uc) {
                    eval_rational_point_3x3(p, w_pos, w_du, w_dv, rat_w, out_pos, out_du, out_dv, out_norm);
                    out_pos += 3;
                    out_du += 3;
                    out_dv += 3;
                    out_norm += 3;
                    rat_w += 3;
                    w_pos += 16;
                    w_du += 16;
                    w_dv += 16;
                }
            }

            if (u_wrap_mask != 0) {
                for (int k = 1; k < 4; ++k) {
                    if (u_wrap_mask & (1u << (3 - k))) {
                        for (int r = 0; r < 4; ++r) {
                            p[r][k] += row_stride;
                        }
                    }
                }
            }
            for (int r = 0; r < 4; ++r) {
                for (int k = 0; k < 4; ++k) {
                    p[r][k] -= row_stride;
                }
            }
        }
    }

    *reinterpret_cast<uint32_t*>(edi + 0x2c) = (v_span_count - 1) * v_subdiv + v_last_count;
    *reinterpret_cast<uint32_t*>(edi + 0x28) = (u_span_count - 1) * u_subdiv + u_last_count;
    ext_00792470(self);
}
} // namespace lift_00792A80

// [0x0079AE50] sub_0079AE50 (239 bytes)
namespace lift_0079AE50 {
extern int32_t ext_007B1920(const char* mode, uint32_t a2); // ParseFileModeFlags
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern void* ext_0079AC80(int32_t ifd, const char* name, const char* mode); // TIFFFdOpen
extern uintptr_t mem_009241FC;
extern uintptr_t mem_00924190;

// @name OpenFileByModeFlags_0079AE50
// @summary Parses a mode string, opens the file via CreateFileW (UTF-8 path), and wraps the handle in a TIFF handle; returns null on bad mode or open failure.
void* fn_0079AE50(const char* filename, const char* mode) {
    using MultiByteToWideCharFn = int(__stdcall*)(uint32_t, uint32_t, const char*, int, wchar_t*, int);
    using CreateFileWFn = uint32_t(__stdcall*)(const wchar_t*, uint32_t, uint32_t, void*, uint32_t, uint32_t, void*);

    const uint32_t kErrTag = 0x0099748Cu;   // format/context tag passed to Parse and error hook
    const uint32_t kHookSlot = 0x00AAFC30u; // hook context passed to error dispatch

    const int32_t flags = ext_007B1920(mode, kErrTag);

    uint32_t disposition;
    if (flags > 0x102) {
        if (flags == 0x202 || flags == 0x302) {
            disposition = 2;
        } else {
            return nullptr;
        }
    } else if (flags == 0x102) {
        disposition = 4;
    } else if (flags == 0) {
        disposition = 3;
    } else if (flags == 2) {
        disposition = 4;
    } else {
        return nullptr;
    }

    wchar_t wpath[0x400];
    reinterpret_cast<MultiByteToWideCharFn>(mem_009241FC)(
        0xFDE9u, 0u, filename, -1, wpath, 0x400);

    // Non-zero flags -> read/write access and normal attributes; zero -> read-only.
    const bool nonzero = (flags != 0);
    const uint32_t attributes = nonzero ? 0x80u : 0x01u;
    const uint32_t access = nonzero ? 0xC0000000u : 0x80000000u;

    const uint32_t handle = reinterpret_cast<CreateFileWFn>(mem_00924190)(
        wpath, access, 1u, nullptr, disposition, attributes, nullptr);

    if (handle == 0xFFFFFFFFu) {
        ext_0079B140(kErrTag, kHookSlot, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(filename)));
        return nullptr;
    }

    return ext_0079AC80(static_cast<int32_t>(handle), filename, mode);
}
} // namespace lift_0079AE50

// [0x00796780]
namespace lift_00796780 {
// @name precomputeBSplineBasisAndDeriv
// @summary Precomputes B-spline basis function values and first derivatives across non-empty knot spans.
// @field +0x08 uint32_t mode
// @field +0x10 uint32_t degree
// @field +0x18 uint32_t stepsPerSpan
// @field +0x48 uint32_t controlPointCount
// @field +0x228 uint32_t tableElementCount
// @field +0x234 double* basisTable
// @field +0x23c double* derivTable
// @field +0x264 const double* knots
// @field +0x26c uint32_t spanCount
// @field +0x278 uint32_t* spanOffsets


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern uint32_t __stdcall ext_00796740(const double* base, uint32_t limit, uint32_t start); // CountAdjacentDeltasAboveThreshold
extern double ext_00796B60(double t, int32_t i, uint32_t k, const double* knots); // bsplineBasis
extern double ext_00796C60(double t, int32_t i, uint32_t k, const double* knots); // bsplineBasisDeriv

extern const double mem_00997100; // 1e-08

void __fastcall sub_00796780(void* self) {
    void* old_basis = lift_field<void*>(self, 0x234);
    if (old_basis) {
        ext_006A5C5C(old_basis);
    }
    void* old_deriv = lift_field<void*>(self, 0x23c);
    if (old_deriv) {
        ext_006A5C5C(old_deriv);
    }
    void* old_spans = lift_field<void*>(self, 0x278);
    if (old_spans) {
        ext_006A5C5C(old_spans);
    }

    uint32_t mode = lift_field<uint32_t>(self, 0x08);
    uint32_t n = lift_field<uint32_t>(self, 0x48);
    uint32_t k = lift_field<uint32_t>(self, 0x10);
    const double* knots = lift_field<const double*>(self, 0x264);
    uint32_t steps_per_span = lift_field<uint32_t>(self, 0x18);

    uint32_t span_count = 0;
    uint32_t elem_count = 0;
    if (mode != 1) {
        span_count = ext_00796740(knots, n + k, k);
        lift_field<uint32_t>(self, 0x26c) = span_count;
        elem_count = span_count * steps_per_span * 4 + 4;
    } else {
        span_count = ext_00796740(knots, n + 2 * k - 1, k);
        lift_field<uint32_t>(self, 0x26c) = span_count;
        elem_count = (span_count * steps_per_span) << 2;
    }
    lift_field<uint32_t>(self, 0x228) = elem_count;

    double* basis = static_cast<double*>(ext_006A5C62(elem_count << 3));
    lift_field<double*>(self, 0x234) = basis;
    double* deriv = static_cast<double*>(ext_006A5C62(elem_count << 3));
    lift_field<double*>(self, 0x23c) = deriv;
    uint32_t* span_offsets = static_cast<uint32_t*>(ext_006A5C62(span_count << 2));
    lift_field<uint32_t*>(self, 0x278) = span_offsets;

    uint32_t rem_spans = span_count;
    uint32_t i = 0;
    while (rem_spans != 0) {
        uint32_t span_idx = span_count - rem_spans;
        span_offsets[span_idx] = (rem_spans == span_count) ? 0u : 3u;

        while (knots[i + k] - knots[i + k - 1] < mem_00997100) {
            span_offsets[span_idx] += 3;
            i++;
        }

        double t = knots[i + k - 1];
        double dt = (knots[i + k] - t) / (static_cast<double>(static_cast<int32_t>(steps_per_span)) + mem_00997100);
        uint32_t steps = steps_per_span;
        if (rem_spans == 1 && mode != rem_spans) {
            steps++;
        }

        for (uint32_t s = 0; s < steps; s++) {
            int32_t idx = static_cast<int32_t>(i);
            basis[0] = ext_00796B60(t, idx, k, knots);
            basis[1] = ext_00796B60(t, idx + 1, k, knots);
            basis[2] = ext_00796B60(t, idx + 2, k, knots);
            basis[3] = ext_00796B60(t, idx + 3, k, knots);

            deriv[0] = ext_00796C60(t, idx, k, knots);
            deriv[1] = ext_00796C60(t, idx + 1, k, knots);
            deriv[2] = ext_00796C60(t, idx + 2, k, knots);
            deriv[3] = ext_00796C60(t, idx + 3, k, knots);

            basis += 4;
            deriv += 4;
            t += dt;
        }

        i++;
        rem_spans--;
    }
}
} // namespace lift_00796780

// [0x0079C9C0] sub_0079C9C0 (856 bytes)
namespace lift_0079C9C0 {
// @name fieldWriteProperty_0079C9C0
// @summary Serializes a property's value to the writer subobject at this+0x04 by dispatching on its 1-based property type (17-entry jump table), formatting an error message for unsupported types, and finalizing the writer.
// @field Unknown +0x04 uint8_t field_0x04

extern bool ext_00711D20(void* self, DWORD mask); // FbxImporter::TestMaskedFieldAt0x78
extern uint8_t ext_00711A50(void* self); // CompareArgWithTwo
extern uint32_t ext_00712000(void* self); // getSubobjectField_00712000
extern void ext_007275F0(void* self, uint32_t key); // serializeStringRecord_007275F0
extern uint32_t ext_00711DB0(void* self); // getSubobjectField28
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void ext_007281B0(void* self, int64_t val); // KeyframeTrack::writeInt64OrDouble_007281B0
extern void* ext_00711500(void* self, void* out); // formatPropertyValue_00711500
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void ext_0072FD70(void* self); // SceneWriter::writeTempValue_0072FD70
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

extern uintptr_t mem_00925218;
extern const char mem_00AAFE78[];

namespace {

using FnI32 = int32_t (*)(void*);
using FnDbl = double (*)(void*);
using FnGetBuf = void (*)(void*, void*, uint32_t, uint32_t, uint32_t);
using SprintfFn = int (*)(char*, const char*, ...);

template <typename Fn>
inline Fn vfn(void* obj, ptrdiff_t off) {
    void* vtbl = lift_field<void*>(obj, 0);
    return reinterpret_cast<Fn>(lift_field<void*>(vtbl, off));
}

} // namespace

bool fn_0079C9C0(void* self, void* prop) {
    bool result = false;

    if (ext_00711D20(prop, 0x10)) {
        return false;
    }
    if (ext_00711A50(prop) != 0) {
        return false;
    }

    void* writer = static_cast<uint8_t*>(self) + 0x04;
    uint32_t name = ext_00712000(prop);
    ext_007275F0(writer, name);

    uint32_t propType = ext_00711DB0(prop);
    switch (propType) {
        case 1:
        case 2:
        case 6: {
            int32_t val = vfn<FnI32>(prop, 0x74)(prop);
            ext_00727C80(writer, val);
            result = true;
            break;
        }
        case 4: {
            double val = vfn<FnDbl>(prop, 0x7C)(prop);
            ext_00727FE0(writer, val);
            result = true;
            break;
        }
        case 7: {
            int64_t val = 0;
            vfn<FnGetBuf>(prop, 0x88)(prop, &val, 0, 0, 0);
            ext_007281B0(writer, val);
            result = true;
            break;
        }
        case 8: {
            alignas(8) uint8_t formatted[0x4C];
            alignas(8) uint8_t copy[0x4C];
            ext_00711500(prop, formatted);
            ext_006B9D20(copy, formatted);
            ext_0072FD70(writer);
            ext_006B9D70(formatted);
            result = true;
            break;
        }
        case 9:
        case 17: {
            result = true;
            break;
        }
        case 12: {
            double vec[4] = {0.0, 0.0, 0.0, 1.0};
            vfn<FnGetBuf>(prop, 0x88)(prop, vec, 0, 0, 0);
            for (int i = 0; i < 4; ++i) {
                ext_00727FE0(writer, vec[i]);
            }
            result = true;
            break;
        }
        case 13: {
            double vec[4] = {0.0, 0.0, 0.0, 1.0};
            vfn<FnGetBuf>(prop, 0x88)(prop, vec, 0, 0, 0);
            for (int i = 0; i < 3; ++i) {
                ext_00727FE0(writer, vec[i]);
            }
            result = true;
            break;
        }
        case 14: {
            double vec[4] = {0.0, 0.0, 0.0, 0.0};
            vfn<FnGetBuf>(prop, 0x88)(prop, vec, 0, 0, 0);
            for (int i = 0; i < 3; ++i) {
                ext_00727FE0(writer, vec[i]);
            }
            result = true;
            break;
        }
        case 15: {
            double vec[4] = {0.0, 0.0, 0.0, 0.0};
            vfn<FnGetBuf>(prop, 0x88)(prop, vec, 0, 0, 0);
            for (int i = 0; i < 4; ++i) {
                ext_00727FE0(writer, vec[i]);
            }
            result = true;
            break;
        }
        default: {
            uint32_t typeCode = ext_00711DB0(prop);
            uint32_t propName = ext_00712000(prop);
            char msg[128];
            reinterpret_cast<SprintfFn>(mem_00925218)(msg, mem_00AAFE78, propName, typeCode);
            break;
        }
    }

    ext_007283B0(writer);
    return result;
}
} // namespace lift_0079C9C0

// [0x0079FE40]
namespace lift_0079FE40 {
// @name buildExtendedMeshFrom3dsNodes
// @summary Extracts mesh name, properties, and four sets of vertex/attribute arrays from two 3DS tree roots into an initialized extended mesh buffer.
// @field ExtendedMeshBuffer +0x00 char[11] name
// @field ExtendedMeshBuffer +0x0b char[] materialName1
// @field ExtendedMeshBuffer +0x22 uint16_t field_0x22
// @field ExtendedMeshBuffer +0x24 uint16_t field_0x24
// @field ExtendedMeshBuffer +0x2c uint16_t field_0x2c
// @field ExtendedMeshBuffer +0x30 void* field_0x30
// @field ExtendedMeshBuffer +0x34 void* field_0x34
// @field ExtendedMeshBuffer +0x3c uint16_t field_0x3c
// @field ExtendedMeshBuffer +0x40 void* field_0x40
// @field ExtendedMeshBuffer +0x44 void* field_0x44
// @field ExtendedMeshBuffer +0x4c uint16_t field_0x4c
// @field ExtendedMeshBuffer +0x50 void* field_0x50
// @field ExtendedMeshBuffer +0x54 void* field_0x54
// @field ExtendedMeshBuffer +0x58 char[] materialName2
// @field ExtendedMeshBuffer +0x74 uint16_t field_0x74
// @field ExtendedMeshBuffer +0x78 void* field_0x78
// @field ExtendedMeshBuffer +0x7c void* field_0x7c
// @field ExtendedMeshBuffer +0x80 uint16_t field_0x80
// @field ExtendedMeshBuffer +0x82 uint16_t field_0x82

extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
extern void ext_007B3CF0(void* node); // read3dsChunkData
extern void ext_0079F790(void** pObjPtr, uint32_t count1, uint32_t count2, uint32_t count3, uint32_t count4); // initExtendedMeshBuffers
extern uint32_t ext_007B2B60(void* root, void* out_va); // lookupTreeStringIntoBuffer
extern void ext_007B7110(void* node);

static void copyMeshArrays(uint8_t* mesh, uint8_t* data, uint32_t count,
                           size_t offCount, size_t offArrA, size_t offArrB, size_t elemBSize) {
    if (count == 0) {
        return;
    }
    lift_field<uint16_t>(mesh, offCount) = lift_field<uint16_t>(data, 0x00);
    uint8_t* srcA = lift_field<uint8_t*>(data, 0x10);
    uint8_t* srcB = lift_field<uint8_t*>(data, 0x14);
    uint8_t* dstA = lift_field<uint8_t*>(mesh, offArrA);
    uint8_t* dstB = lift_field<uint8_t*>(mesh, offArrB);
    std::memcpy(dstA, srcA, static_cast<size_t>(count) * 0x1C);
    std::memcpy(dstB, srcB, static_cast<size_t>(count) * elemBSize);
}

void fn_0079FE40(void* root, void* root2, void** outMeshPtr) {
    if (root == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* node_b010 = root;
    void* node_b020 = nullptr;
    void* node_b023 = nullptr;
    void* node_b024 = nullptr;

    ext_007B2D80(root, 0xB010, &node_b010);
    ext_007B2D80(root, 0xB020, &node_b020);
    ext_007B2D80(root, 0xB023, &node_b023);
    ext_007B2D80(root, 0xB024, &node_b024);

    ext_007B3CF0(node_b010);
    uint8_t* data_b010 = lift_field<uint8_t*>(node_b010, 0x0C);

    uint32_t count_b020 = 0;
    uint8_t* data_b020 = nullptr;
    if (node_b020 != nullptr) {
        ext_007B3CF0(node_b020);
        data_b020 = lift_field<uint8_t*>(node_b020, 0x0C);
        count_b020 = lift_field<uint32_t>(data_b020, 0x0C);
    }

    uint32_t count_b023 = 0;
    uint8_t* data_b023 = nullptr;
    if (node_b023 != nullptr) {
        ext_007B3CF0(node_b023);
        data_b023 = lift_field<uint8_t*>(node_b023, 0x0C);
        count_b023 = lift_field<uint32_t>(data_b023, 0x0C);
    }

    uint32_t count_b024 = 0;
    uint8_t* data_b024 = nullptr;
    if (node_b024 != nullptr) {
        ext_007B3CF0(node_b024);
        data_b024 = lift_field<uint8_t*>(node_b024, 0x0C);
        count_b024 = lift_field<uint32_t>(data_b024, 0x0C);
    }

    void* node2_b010 = nullptr;
    void* node2_b020 = nullptr;
    uint8_t* data2_b010 = nullptr;
    uint8_t* data2_b020 = nullptr;
    uint32_t count2_b020 = 0;

    if (root2 != nullptr) {
        ext_007B2D80(root2, 0xB010, &node2_b010);
        if (node2_b010 != nullptr) {
            ext_007B3CF0(node2_b010);
            data2_b010 = lift_field<uint8_t*>(node2_b010, 0x0C);
        }
        ext_007B2D80(root2, 0xB020, &node2_b020);
        if (node2_b020 != nullptr) {
            ext_007B3CF0(node2_b020);
            data2_b020 = lift_field<uint8_t*>(node2_b020, 0x0C);
            count2_b020 = lift_field<uint32_t>(data2_b020, 0x0C);
        }
    }

    ext_0079F790(outMeshPtr, count_b020, count_b023, count_b024, count2_b020);

    uint8_t* mesh = reinterpret_cast<uint8_t*>(*outMeshPtr);
    const char* name = lift_field<const char*>(data_b010, 0x00);
    std::strcpy(reinterpret_cast<char*>(mesh), name);

    lift_field<uint16_t>(mesh, 0x22) = lift_field<uint16_t>(data_b010, 0x04);
    lift_field<uint16_t>(mesh, 0x24) = lift_field<uint16_t>(data_b010, 0x06);

    ext_007B2B60(node_b010, mesh + 0x0B);
    ext_007B2B60(node2_b010, mesh + 0x58);

    copyMeshArrays(mesh, data2_b020, count2_b020, 0x74, 0x78, 0x7C, 0x0C);

    if (data2_b010 != nullptr) {
        lift_field<uint16_t>(mesh, 0x80) = lift_field<uint16_t>(data2_b010, 0x04);
        lift_field<uint16_t>(mesh, 0x82) = lift_field<uint16_t>(data2_b010, 0x06);
    }

    copyMeshArrays(mesh, data_b020, count_b020, 0x2C, 0x30, 0x34, 0x0C);
    copyMeshArrays(mesh, data_b023, count_b023, 0x3C, 0x40, 0x44, 0x04);
    copyMeshArrays(mesh, data_b024, count_b024, 0x4C, 0x50, 0x54, 0x04);

    ext_007B7110(node_b020);
    ext_007B7110(node_b023);
    ext_007B7110(node_b024);
    ext_007B7110(node_b010);
    if (node2_b020 != nullptr) {
        ext_007B7110(node2_b020);
    }
    if (node2_b010 != nullptr) {
        ext_007B7110(node2_b010);
    }
}
} // namespace lift_0079FE40

// [0x0079C4F0]
namespace lift_0079C4F0 {
// @name serializePropertyList_0079C4F0
// @summary Serializes a list of properties to the writer subobject at +0x04, using either fieldWriteProperty_0079C9C0 when flag 0xF88 is set or a compact type-switched format otherwise.
// @field Unknown +0x04 void* writerSubobject


extern uint8_t __thiscall ext_0079D6D0(const void* ecx); // getFlag0xF88
extern void __thiscall ext_007275F0(void* ecx, const void* str); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* ecx); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* ecx, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* ecx); // conditionalRefresh_007283B0
extern bool __thiscall ext_00711D20(void* ecx, uint32_t mask); // FbxImporter::TestMaskedFieldAt0x78
extern void __thiscall ext_0079C9C0(void* ecx, void* prop); // fieldWriteProperty_0079C9C0
extern void __thiscall ext_007284D0(void* ecx); // conditionalAdvance_007284D0
extern uint32_t __thiscall ext_00712000(void* ecx); // getSubobjectField_00712000
extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_0072FD70(void* ecx, ...); // SceneWriter::writeTempValue_0072FD70
extern uint8_t __thiscall ext_00711A50(void* ecx); // CompareArgWithTwo
extern void* __thiscall ext_00712010(void* ecx); // getSwitchedGlobalValue
extern const char* __thiscall ext_00715550(void* ecx); // getField_0xC
extern bool __thiscall ext_00711A90(void* ecx); // TestFlag0x08At0x78
extern const char* __thiscall ext_00712240(void* ecx); // getTableEntryBySubobjectField28
extern uint8_t __thiscall ext_00711A80(void* ecx); // CompareSubObjectWith0x40
extern uint32_t __cdecl ext_00712A80(void* ptr); // classifyKnownGlobalPtr
extern uint32_t __thiscall ext_00711DB0(void* ecx); // getSubobjectField28
extern void* __thiscall ext_00711500(void* ecx, void* out); // formatPropertyValue_00711500
extern void __thiscall ext_00727FE0(void* ecx, double val); // writeDouble_00727FE0
extern void __thiscall ext_007281B0(void* ecx, int64_t val); // KeyframeTrack::writeInt64OrDouble_007281B0
extern void* __thiscall ext_00711C60(void* ecx, uint8_t create_if_null); // getOrCreateSubobject_00711C60
extern void* __thiscall ext_006B9D10(void* ecx); // InitAndReturnSelf
extern const char* __thiscall ext_006E7460(void* ecx); // getField_0x0
extern void __thiscall ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease
extern double __thiscall ext_00711BA0(void* ecx); // GetSubobjectDoubleField24
extern double __thiscall ext_00711BB0(void* ecx); // getSubobjectDoubleField20

extern uint32_t mem_00AAC0DC;
extern const char mem_00AADB18[];
extern const char mem_00AACD0C[];
extern const char mem_00AAFE68[];
extern const char mem_00AAFE5C[];
extern double mem_0092A278; // 0

namespace {
struct TempString {
    uint8_t data[0x4C];
};

inline void** vtblOf(void* obj) {
    return *reinterpret_cast<void***>(obj);
}
} // namespace

extern uint8_t __thiscall fn_0079C4F0(void* self, void* propList) {
    void* writer = reinterpret_cast<uint8_t*>(self) + 4;

    if (ext_0079D6D0(self) != 0) {
        ext_007275F0(writer, mem_00AADB18);
        ext_00728410(writer);
        ext_007275F0(writer, mem_00AACD0C);
        ext_00727C80(writer, 0x64);
        ext_007283B0(writer);

        int32_t count = *reinterpret_cast<int32_t*>(propList);
        void** items = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(propList) + 0x10);
        for (int32_t i = 0; i < count; ++i) {
            if (!ext_00711D20(items[i], 0x10)) {
                ext_0079C9C0(self, items[i]);
            }
        }

        ext_007284D0(writer);
        ext_007283B0(writer);
        return 1;
    }

    ext_007275F0(writer, mem_00AAFE68);
    ext_00728410(writer);

    int32_t count = *reinterpret_cast<int32_t*>(propList);
    for (int32_t i = 0; i < count; ++i) {
        char flagsBuf[5] = {0, 0, 0, 0, 0};
        char* flagsPtr = flagsBuf;

        void** items = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(propList) + 0x10);
        void* prop = items[i];
        if (ext_00711D20(prop, 0x10)) {
            continue;
        }

        ext_007275F0(writer, mem_00AAFE5C);

        uint32_t nameId = ext_00712000(prop);
        {
            TempString tmp;
            ext_006B9D80(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(nameId)));
            ext_0072FD70(writer, tmp);
        }

        if (ext_00711A50(prop) != 0) {
            *flagsPtr++ = 'A';
            void* sub = ext_00712010(prop);
            const char* subName = ext_00715550(sub);
            TempString tmp;
            ext_006B9D80(&tmp, subName);
            ext_0072FD70(writer, tmp);

            if (ext_00711A90(prop)) {
                *flagsPtr++ = '+';
            }
        } else {
            const char* typeName = ext_00712240(prop);
            TempString tmp;
            ext_006B9D80(&tmp, typeName);
            ext_0072FD70(writer, tmp);
        }

        if (ext_00711A80(prop) != 0) {
            *flagsPtr = 'U';
        }

        {
            TempString tmp;
            ext_006B9D80(&tmp, flagsBuf);
            ext_0072FD70(writer, tmp);
        }

        uint8_t valBuf[32];
        std::memset(valBuf, 0, sizeof(valBuf));
        uint32_t propType = 0;

        if (ext_00711A50(prop) != 0) {
            void* sub = ext_00712010(prop);
            propType = ext_00712A80(sub);
            using VFn88 = void(__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
            reinterpret_cast<VFn88>(vtblOf(prop)[0x88 / 4])(prop, valBuf, 0, 0, 0);
        } else {
            propType = ext_00711DB0(prop);
            switch (propType) {
                case 2:
                case 3:
                case 4:
                case 5: {
                    using VFn7C = double(__thiscall*)(void*);
                    double d = reinterpret_cast<VFn7C>(vtblOf(prop)[0x7C / 4])(prop);
                    std::memcpy(valBuf, &d, sizeof(double));
                    break;
                }
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16: {
                    using VFn88 = void(__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
                    reinterpret_cast<VFn88>(vtblOf(prop)[0x88 / 4])(prop, valBuf, 0, 0, 0);
                    break;
                }
                default:
                    break;
            }
        }

        switch (propType) {
            case 1: {
                TempString tmp;
                ext_00711500(prop, &tmp);
                ext_0072FD70(writer, tmp);
                break;
            }
            case 2:
            case 3: {
                double d = 0.0;
                std::memcpy(&d, valBuf, sizeof(double));
                ext_00727FE0(writer, d);
                break;
            }
            case 4: {
                double d = 0.0;
                std::memcpy(&d, valBuf, sizeof(double));
                ext_00727C80(writer, static_cast<int32_t>(d));
                break;
            }
            case 5: {
                double d = 0.0;
                std::memcpy(&d, valBuf, sizeof(double));
                ext_00727C80(writer, (d != mem_0092A278) ? 1 : 0);
                break;
            }
            case 6: {
                int64_t v = 0;
                std::memcpy(&v, valBuf, sizeof(int64_t));
                ext_007281B0(writer, v);
                break;
            }
            case 7:
            case 8:
            case 9: {
                double vec[3];
                std::memcpy(vec, valBuf, sizeof(vec));
                for (int k = 0; k < 3; ++k) {
                    ext_00727FE0(writer, vec[k]);
                }
                break;
            }
            case 10:
            case 11:
            case 12:
            case 13: {
                double vec[4];
                std::memcpy(vec, valBuf, sizeof(vec));
                for (int k = 0; k < 4; ++k) {
                    ext_00727FE0(writer, vec[k]);
                }
                break;
            }
            default:
                break;
        }

        if (ext_00711A80(prop) != 0) {
            void* sub = ext_00712010(prop);
            if (reinterpret_cast<uintptr_t>(sub) == mem_00AAC0DC) {
                void* obj = ext_00711C60(prop, 0);
                if (obj != nullptr) {
                    TempString s;
                    ext_006B9D10(&s);
                    using VFn14 = void(__thiscall*)(void*, void*);
                    reinterpret_cast<VFn14>(vtblOf(obj)[0x14 / 4])(obj, &s);
                    const char* cstr = ext_006E7460(&s);
                    {
                        TempString tmp;
                        ext_006B9D80(&tmp, cstr);
                        ext_0072FD70(writer, tmp);
                    }
                    ext_006B9D70(&s);
                }
            } else {
                ext_00727FE0(writer, ext_00711BA0(prop));
                ext_00727FE0(writer, ext_00711BB0(prop));
            }
        }

        ext_007283B0(writer);
    }

    ext_007284D0(writer);
    ext_007283B0(writer);
    return 1;
}
} // namespace lift_0079C4F0

// [0x0079FDA0]
namespace lift_0079FDA0 {
// @name load3dsExtendedMeshByIndex
// @class Scene3dsImporter
// @summary Looks up the 3DS object name at index, finds its 0xB003 and 0xB004 keyframer nodes, builds the extended mesh into outMeshPtr, and frees the temporary name list.
// @field NameList +0x00 uint32_t count
// @field NameList +0x08 const char** names

extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_0079FD80(void* db, void* outNameList); // call_Collect3dsNodeNamesByType
extern void ext_007B27D0(void* db, const char* name, uint32_t tag, void** outNode); // find3dsKeyframerNodeByName
extern void ext_0079FE40(void* nodeB003, void* nodeB004, void** outMeshPtr); // buildExtendedMeshFrom3dsNodes
extern void ext_007B3250(void* self); // FreePointerArray

void fn_0079FDA0(void* db, uint32_t index, void** outMeshPtr) {
    void* nameList = nullptr;
    if (db == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_0079FD80(db, &nameList);
    uint32_t count = lift_field<uint32_t>(nameList, 0x00);
    if (index < count) {
        const char** names = lift_field<const char**>(nameList, 0x08);
        const char* name = names[index];
        void* nodeB003 = nullptr;
        ext_007B27D0(db, name, 0xB003, &nodeB003);
        if (nodeB003 != nullptr) {
            void* nodeB004 = nullptr;
            ext_007B27D0(db, name, 0xB004, &nodeB004);
            ext_0079FE40(nodeB003, nodeB004, outMeshPtr);
        }
    }

    ext_007B3250(&nameList);
}
} // namespace lift_0079FDA0
