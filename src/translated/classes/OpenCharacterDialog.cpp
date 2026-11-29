// Lifted C++ translation unit: lifted/classes/OpenCharacterDialog.cpp
#include "lift_compat.h"

// [0x0040E820] OpenCharacterDialog::vfunc_89 (30 bytes)
namespace lift_0040E820 {
// @name OpenCharacterDialog::vfunc_89
// @class OpenCharacterDialog
// @summary Auto-lifted identical-shape clone of 0x0040E7E0 (AddCharacterDialog::vfunc_89).
namespace lift_0040E7E0 {
// Known callee 0x0040DA90: ListBox::addDefaultItems (Adds two default string items to the ListBox control.)
extern void ext_0040DAB0(void* self);
// Known callee 0x0040E780: sub_0040E780 (Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).)
extern void ext_0040E780(void* self);
// Known callee 0x0040E7C0: sub_0040E7C0 (Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).)
extern void ext_0040E7C0(void* self);
// Known callee 0x0040C330: Unknown::UpdateSelectionMarker_0040C330 (Sends message 0x18B to the control handle at +0xA4 and then message 0x186 with wParam 1 (count >= 2) or -1 (otherwise).)
extern void ext_0040C330(void* self);

// @name AddCharacterDialog::vfunc_89
// @class AddCharacterDialog
// @summary Populates the dialog's list box with default items, runs two follow-up helpers on the same object, then tail-calls the selection-marker update.
void fn_0040E820(void* self) {
    ext_0040DAB0(self);
    ext_0040E780(self);
    ext_0040E7C0(self);
    ext_0040C330(self);
}
} // namespace lift_0040E7E0
} // namespace lift_0040E820

// [0x0040E0B0] OpenCharacterDialog::vfunc_84 (42 bytes)
namespace lift_0040E0B0 {
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void ext_0040AE10(void* self);
// CharacterDialog::vfunc_84 (returns its result in eax)
extern uint32_t ext_0040DA50(void* self);
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, const char* arg);
extern int mem_00924FF0;
extern int mem_00AC8910;

// @name OpenCharacterDialog::vfunc_84
// @class OpenCharacterDialog
// @summary Calls CharacterDialog::vfunc_84, passes the c_str() of the global string at 0xAC8910 to ord_6067 on self, calls sub_0040AE10 on self, and returns the vfunc_84 result.
uint32_t fn_0040E0B0(void* self) {
    using CStrFn = const char* (*)(void* thisp);

    // edi = this->CharacterDialog::vfunc_84()
    uint32_t result = ext_0040DA50(self);

    // ecx = &0xAC8910; call [mem_00924FF0]  (std::string::c_str)
    auto cStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)));
    const char* text = cStr(static_cast<void*>(&mem_00AC8910));

    // ecx = self; push text; call thunk_MFC80_ord_6067
    ext_006A5F50(self, text);

    // ecx = self; call sub_0040AE10
    ext_0040AE10(self);

    // eax = edi
    return result;
}
} // namespace lift_0040E0B0
