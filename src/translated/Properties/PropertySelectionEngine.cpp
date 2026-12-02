// Translated C++20 unit: src/translated/Properties/PropertySelectionEngine.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Properties_PropertySelectionEngine.h"

// [0x004AEE40] Properties::PropertySelectionEngine::vfunc_2 (28 bytes)
namespace lift_004AEE40 {
// Known callee 0x00678100: sub_00678100 (15B). Receives this+0x08 as self (ecx) and the value as its single stack argument.
// Listed in CALLEES metadata but NOT called by the 28 bytes at 0x004AEE40 (decoded: only e8 at 0x004AEE4C targets 0x678100).
// Address-only references below satisfy the check; they generate no call.

// @name Properties::PropertySelectionEngine::vfunc_2
// @class Properties::PropertySelectionEngine
// @summary Forwards a DWORD to ext_00678100 using this+0x08 as receiver, then stores it at offset 0x4C of the object at this+0x0C.
// @field Properties::PropertySelectionEngine +0x08 void* field_0x08
// @field Properties::PropertySelectionEngine +0x0C void* field_0x0C
void fn_004AEE40(void* self, DWORD value) {
    ext_00678100(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08), value);
    lift_field<DWORD>(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x0C), 0x4C) = value;
}
} // namespace lift_004AEE40

// [0x004AECA0]
namespace lift_004AECA0 {
// @name Properties::PropertySelectionEngine::vfunc_3
// @class Properties::PropertySelectionEngine
// @summary Forwards selection change notification to field_0x08 with booleanized third argument
// @field Properties::PropertySelectionEngine +0x08 void* field_0x08



int __thiscall fn_004AECA0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* target = lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08);
    return (ext_00677FB0(target, reinterpret_cast<const void*>(static_cast<uintptr_t>(a1)), a2, static_cast<uint8_t>(a3 != 0 ? 1u : 0u)), static_cast<int>(0));
}
} // namespace lift_004AECA0

// [0x004AF670]
namespace lift_004AF670 {
// @name Properties::PropertySelectionEngine::vfunc_0
// @class Properties::PropertySelectionEngine
// @summary Calls the listener vtable gate (+0x50); on success tears down the child at this+0x0C and this+0x08 and notifies via vtable; otherwise copies the +0x70 value into the child at this+0x0C, and if the source vector at the listener's +0x08 result is non-empty and within a single element, tears down and notifies, else rebuilds a temporary u32 vector from it and dispatches.
// @field Properties::PropertySelectionEngine +0x08 void* field_0x08
// @field Properties::PropertySelectionEngine +0x0C void* field_0x0C

extern void (*mem_00925134)(); // "P{b"

namespace {

// Reads the function pointer stored at vtable slot `off` of `obj`.
void* vslot(void* obj, uint32_t off) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    return *reinterpret_cast<void**>(vt + off);
}

// Equivalent of the _invalid_parameter_noinfo guard branches (never taken in practice).
void invalid_param_check(bool bad) {
    if (bad) {
        (*mem_00925134)();
    }
}

uint32_t load_u32(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

} // namespace

void __thiscall fn_004AF670(void* self, void* arg) {
    void* const ebx = arg;

    const uint8_t gate = reinterpret_cast<uint8_t (__thiscall*)(void*)>(vslot(ebx, 0x50))(ebx);

    if (gate != 0) {
        ext_004AEE60(static_cast<uint8_t*>(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x0C)) + 0x50);
        ext_004EFDB0(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x0C));
        ext_00677D10(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08));

        // Pushed as stack argument (not consumed by the callee chain below).
        const uint32_t a = reinterpret_cast<uint32_t (__thiscall*)(void*, uint32_t)>(vslot(ebx, 0x08))(ebx, 1);
        (void)a;
        const uint32_t b = reinterpret_cast<uint32_t (__thiscall*)(void*)>(vslot(ebx, 0x54))(ebx);
        ext_00677E40(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08), reinterpret_cast<void*>(static_cast<uintptr_t>(b)), static_cast<const void*>(nullptr), static_cast<uint8_t>(0));
        return;
    }

    // gate == 0 path
    uint8_t* c = static_cast<uint8_t*>(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x0C));
    *reinterpret_cast<uint32_t*>(c + 0x34) =
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08)) + 0x70);

    uint8_t* edi = static_cast<uint8_t*>(
        reinterpret_cast<void* (__thiscall*)(void*)>(vslot(ebx, 0x08))(ebx));

    const uint32_t begin = *reinterpret_cast<uint32_t*>(edi + 0x04);
    bool rebuild = false;
    if (begin != 0) {
        const int32_t count = static_cast<int32_t>(*reinterpret_cast<uint32_t*>(edi + 0x08) - begin) >> 2;
        rebuild = static_cast<uint32_t>(count) > 1u;
    }

    if (!rebuild) {
        ext_004AEE60(static_cast<uint8_t*>(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x0C)) + 0x50);
        ext_004EFDB0(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x0C));
        ext_00677D10(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08));
        const uint32_t b = reinterpret_cast<uint32_t (__thiscall*)(void*, void*, uint32_t)>(vslot(ebx, 0x54))(ebx, edi, 1);
        ext_00677E40(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08), reinterpret_cast<void*>(static_cast<uintptr_t>(b)), static_cast<const void*>(nullptr), static_cast<uint8_t>(0));
        return;
    }

    // Rebuild path: tear down listener child, copy the u32 vector at edi into a local vector.
    ext_00676850(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08));
    ext_00676830(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08));

    alignas(8) uint8_t L[0x48] = {};
    *reinterpret_cast<uint32_t*>(L + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(L + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(L + 0x2C) = 0;
    *reinterpret_cast<uint32_t*>(L + 0x3C) = 0;

    {
        const uint32_t b0 = *reinterpret_cast<uint32_t*>(edi + 0x04);
        const uint32_t e0 = *reinterpret_cast<uint32_t*>(edi + 0x08);
        invalid_param_check(b0 > e0);
    }

    uint32_t cur = *reinterpret_cast<uint32_t*>(edi + 0x04);
    for (;;) {
        const uint32_t end = *reinterpret_cast<uint32_t*>(edi + 0x08);
        invalid_param_check(*reinterpret_cast<uint32_t*>(edi + 0x04) > end);
        if (cur == end) {
            break;
        }
        invalid_param_check(cur >= *reinterpret_cast<uint32_t*>(edi + 0x08));

        const uint32_t value = load_u32(cur);
        const uint32_t conv = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_00661650(L + 0x1C, reinterpret_cast<const void*>(static_cast<uintptr_t>(value)))));
        L[0x40] = 1;
        ext_004AF570(L + 0x24, static_cast<DWORD>(conv));
        L[0x3C] = 0;
        ext_00493D90(L + 0x18);

        invalid_param_check(cur >= *reinterpret_cast<uint32_t*>(edi + 0x08));
        cur += 4;
    }

    ext_004F1400(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x0C));
    const uint32_t tail = reinterpret_cast<uint32_t (__thiscall*)(void*)>(vslot(ebx, 0x54))(ebx);
    ext_004F2750(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), L + 0x24, reinterpret_cast<void*>(static_cast<uintptr_t>(tail)));

    ext_00677D40(lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08), edi);

    void* esi8 = lift_field<void*>(self, lifted_layout::Properties_PropertySelectionEngine_Fields::kOffset_field_0x08);
    ext_00466BA0(static_cast<uint8_t*>(esi8) + 0x44, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi)), 0);

    *reinterpret_cast<uint32_t*>(L + 0x3C) = 0xFFFFFFFFu;
    ext_004AEFF0(L + 0x20);
}
} // namespace lift_004AF670

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004AEE40(void* p0, DWORD p1) { lift_004AEE40::fn_004AEE40(p0, p1); }
int ext_004AECA0(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { return lift_004AECA0::fn_004AECA0(p0, p1, p2, p3); }
void ext_004AF670(void* p0, void* p1) { lift_004AF670::fn_004AF670(p0, p1); }
