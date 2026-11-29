// Lifted C++ translation unit: lifted/classes/AddCharacterDialog.cpp
#include "lift_compat.h"

// [0x0040E7E0] AddCharacterDialog::vfunc_89 (30 bytes)
namespace lift_0040E7E0 {
// Known callee 0x0040DA90: ListBox::addDefaultItems (Adds two default string items to the ListBox control.)
extern void ext_0040DA90(void* self);
// Known callee 0x0040E780: sub_0040E780 (Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).)
extern void ext_0040E780(void* self);
// Known callee 0x0040E7C0: sub_0040E7C0 (Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).)
extern void ext_0040E7C0(void* self);
// Known callee 0x0040C330: Unknown::UpdateSelectionMarker_0040C330 (Sends message 0x18B to the control handle at +0xA4 and then message 0x186 with wParam 1 (count >= 2) or -1 (otherwise).)
extern void ext_0040C330(void* self);

// @name AddCharacterDialog::vfunc_89
// @class AddCharacterDialog
// @summary Populates the dialog's list box with default items, runs two follow-up helpers on the same object, then tail-calls the selection-marker update.
void fn_0040E7E0(void* self) {
    ext_0040DA90(self);
    ext_0040E780(self);
    ext_0040E7C0(self);
    ext_0040C330(self);
}
} // namespace lift_0040E7E0

// [0x0040DFE0] AddCharacterDialog::vfunc_84 (49 bytes)
namespace lift_0040DFE0 {
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void __fastcall ext_0040AE10(void* self);
// Known callee 0x0040B710: InitSubobjectDefaults (Calls a function pointer stored in the object at +0x340 (with arg 0) and then runs four helpers on the +0x340 subobject with constant arguments.)
extern void __fastcall ext_0040B710(void* self);
// Known callee 0x0040DA50: CharacterDialog::vfunc_84 (Runs the dialog's MFC thunk, notify/clear helper, and two virtual hooks (slots 89 and 91), then returns 0.)
extern int __fastcall ext_0040DA50(void* self);
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void __thiscall ext_006A5F50(void* self, const char* arg);
// IAT slot 0x00924FF0: MSVCP80 std::string::c_str (thiscall, this in ecx).
extern uintptr_t mem_00924FF0;
// Global std::string object at 0x00AC88D8 (passed as `this` to c_str).
extern char mem_00AC88D8;

// @name AddCharacterDialog::vfunc_84
// @class AddCharacterDialog
// @summary Calls CharacterDialog::vfunc_84, forwards the global string's c_str() to an MFC80 thunk, runs two subobject helpers, and returns the base result.
extern int __fastcall fn_0040DFE0(void* self) {
    int result = ext_0040DA50(self);

    using CStrFn = const char* (__thiscall*)(void*);
    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(&mem_00AC88D8);

    ext_006A5F50(self, text);
    ext_0040B710(self);
    ext_0040AE10(self);
    return result;
}
} // namespace lift_0040DFE0
