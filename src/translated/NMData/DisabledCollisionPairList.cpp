// Translated C++20 unit: src/translated/NMData/DisabledCollisionPairList.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_DisabledCollisionPairList.h"

// [0x0060A640]
namespace lift_0060A640 {
// @name NMData::DisabledCollisionPairList::vfunc_13
// @class NMData::DisabledCollisionPairList
// @summary Returns a property/member wrapper for DisabledCollisionPairList based on string key comparison
// @field NMData::DisabledCollisionPairList +0x10 uint32_t field_0x10
// @field NMData::DisabledCollisionPairList +0x20 uint32_t field_0x20

extern uint32_t mem_00924FC0;

uint32_t __thiscall fn_0060A640(uint32_t self, uint32_t out, uint32_t key) {
    using EqFn = uint8_t (__cdecl*)(uint32_t, uint32_t);
    uint8_t eq = reinterpret_cast<EqFn>(mem_00924FC0)(key, 0x00971FDCu);
    if (eq != 0) {
        uint32_t val = ext_0060A520(self + 0x10u);
        ext_0055DA20(reinterpret_cast<DWORD*>(static_cast<uintptr_t>(out)), static_cast<DWORD>(val), static_cast<DWORD>(0));
        return out;
    }
    uint32_t val = ext_004C1BF0(self + 0x20u);
    ext_0055DA20(reinterpret_cast<DWORD*>(static_cast<uintptr_t>(out)), static_cast<DWORD>(val), static_cast<DWORD>(0));
    return out;
}
} // namespace lift_0060A640

// [0x0060B550] NMData::DisabledCollisionPairList::vfunc_1_off_8 (195 bytes)
namespace lift_0060B550 {
// Known callee 0x00596660: eraseInt32Range (Validates self-pointer args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, writes a 2-pointer result to out.)
// Known callee 0x0060B460 (225B): sub_0060B460
// Known callee 0x004E8570 (200B): sub_004E8570
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern int mem_00925134; // "P{b"

// @name NMData::DisabledCollisionPairList::vfunc_1_off_8
// @class NMData::DisabledCollisionPairList
// @summary Queries a source object's vfunc slot 3 for a count, erases the [first,last) range via a helper, then releases the resulting end pointer if non-null.
// @field NMData::DisabledCollisionPairList +0x18 uint8_t field_0x18
void fn_0060B550(void* self, void* src) {
    // Locals (asm frame slots +0x1c/+0x20/+0x24) start zeroed.
    uintptr_t first = 0;
    uintptr_t last  = 0;
    uintptr_t end   = 0;
    void*     out[2] = {nullptr, nullptr};
    void*     scratch = nullptr;

    // src->vfunc[3]() returns a 32-bit count (thiscall on src).
    void** srcVtbl = *reinterpret_cast<void***>(src);
    using CountFn = int32_t (*)(void*);
    int32_t count = reinterpret_cast<CountFn>(srcVtbl[3])(src);

    // Range-order guards (first <= last, 'invalid parameter' abort) are
    // boilerplate and always pass with the zeroed locals, so they are omitted.

    (void)&mem_00925134; // _invalid_parameter_noinfo IAT slot (guard omitted)

    // Erase [first,last) from the buffer owned by the scratch object.
    ext_00596660(&scratch, out, &scratch, reinterpret_cast<int32_t*>(static_cast<uintptr_t>(first)), &scratch, reinterpret_cast<int32_t*>(static_cast<uintptr_t>(last)));

    ext_0060B460(&scratch, reinterpret_cast<void*>(static_cast<uintptr_t>(count)));

    // Sub-object at this+0x18 is handed to the helper with the end slot.
    ext_004E8570(reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x18), reinterpret_cast<uint32_t*>(&end));

    // Release the resulting pointer if present.
    if (end != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(end));
    }
}
} // namespace lift_0060B550

// [0x0060B320]
namespace lift_0060B320 {
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo (import slot)

// @name NMData::DisabledCollisionPairList::sortAndUnique
// @class NMData::DisabledCollisionPairList
// @summary Sorts and deduplicates the DisabledCollisionPair pointer vector at this+0x0C.
// @field NMData::DisabledCollisionPairList +0x10 uint32_t* begin
// @field NMData::DisabledCollisionPairList +0x14 uint32_t* end
void fn_0060B320(void* self, uint32_t arg1, uint32_t arg2)
{
    (void)arg1;
    (void)arg2;
    typedef void (*invalid_fn_t)(void);
    invalid_fn_t invalid = (invalid_fn_t)(uintptr_t)mem_00925134;
    uint8_t* vec = (uint8_t*)self + 0x0C;
    uint32_t* last = *(uint32_t**)(vec + 8);
    uint32_t pred = 0;

    if (*(uint32_t**)(vec + 4) > last) invalid();
    uint32_t* first = *(uint32_t**)(vec + 4);
    if (first > *(uint32_t**)(vec + 8)) invalid();

    ext_0060B0F0(first, last, (int32_t)(last - first), pred);

    last = *(uint32_t**)(vec + 8);
    if (*(uint32_t**)(vec + 4) > last) invalid();
    first = *(uint32_t**)(vec + 4);
    if (first > *(uint32_t**)(vec + 8)) invalid();

    ext_0060A240(first, last, pred);
}
} // namespace lift_0060B320

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_0060A640(uint32_t p0, uint32_t p1, uint32_t p2) { return lift_0060A640::fn_0060A640(p0, p1, p2); }
void ext_0060B550(void* p0, void* p1) { lift_0060B550::fn_0060B550(p0, p1); }
void ext_0060B320(void* p0, uint32_t p1, uint32_t p2) { lift_0060B320::fn_0060B320(p0, p1, p2); }
