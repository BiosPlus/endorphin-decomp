// Translated C++20 unit: src/translated/classes/OpenReferenceCharacterDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "OpenReferenceCharacterDialog.h"

// [0x0040E170] OpenReferenceCharacterDialog::vfunc_84 (42 bytes)
namespace lift_0040E170 {
// @name OpenReferenceCharacterDialog::vfunc_84
// @class OpenReferenceCharacterDialog
// @summary Auto-lifted identical-shape clone of 0x0040E0B0 (OpenCharacterDialog::vfunc_84).
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
// CharacterDialog::vfunc_84 (returns its result in eax)
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern int mem_00924FF0;
extern int mem_00AC8948;

uint32_t fn_0040E170(void* self) {
    using CStrFn = const char* (*)(void* thisp);

    // edi = this->CharacterDialog::vfunc_84()
    uint32_t result = static_cast<uint32_t>(ext_0040DA50(self));

    // ecx = &0xAC8910; call [mem_00924FF0]  (std::string::c_str)
    auto cStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)));
    const char* text = cStr(static_cast<void*>(&mem_00AC8948));

    // ecx = self; push text; call thunk_MFC80_ord_6067
    ext_006A5F50(self, text);

    // ecx = self; call sub_0040AE10
    ext_0040AE10(self);

    // eax = edi
    return result;
}
} // namespace lift_0040E170

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_0040E170(void* p0) { return lift_0040E170::fn_0040E170(p0); }
