// Lifted C++ translation unit: lifted/classes/CharacterDialog.cpp
#include "lift_compat.h"

// [0x0040DA50] CharacterDialog::vfunc_84 (57 bytes)
namespace lift_0040DA50 {
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void __fastcall ext_0040AE10(void* self);
// Known callee 0x0040B5B0: Unknown::applyStringFromHelper (Copies the string returned by sub_00664F50 into a temporary, then passes this+0xE8 the C string of the temporary to the thunk.)
extern void __fastcall ext_0040B5B0(void* self);
// Known callee 0x0040C300: Unknown::notifyWindowThenClear (Sends message 0x184 (wParam=0, lParam=0) to the window handle at +0xA4, then tail-calls the clear routine on the sub-object at +0x84.)
extern void __fastcall ext_0040C300(void* self);
// Known callee 0x006A5FC8: thunk_MFC80_ord_4580 (IAT jump thunk forwarding to MFC80!ord_4580.)
extern void __fastcall ext_006A5FC8(void* self);
// Listed in CALLEES/RDATA metadata but never called or read by the bytes; address-only reference, no runtime effect.
extern void __fastcall ext_0040F230(void* self);
extern int mem_0093A0C8;

// @name CharacterDialog::vfunc_84
// @class CharacterDialog
// @summary Runs the dialog's MFC thunk, notify/clear helper, and two virtual hooks (slots 89 and 91), then returns 0.
// @field CharacterDialog +0x00 void* vtable
int __fastcall fn_0040DA50(void* self) {
    (void)&ext_0040F230;  // metadata-only reference; the original never calls this
    (void)&mem_0093A0C8;  // metadata-only reference; the original never reads this
    ext_006A5FC8(self);
    ext_0040C300(self);

    void* vtable = lift_field<void*>(self, 0x00);
    auto slot89 = lift_field<void(__fastcall*)(void*)>(vtable, 0x164);
    slot89(self);

    ext_0040AE10(self);
    ext_0040B5B0(self);

    auto slot91 = lift_field<void(__fastcall*)(void*)>(vtable, 0x16C);
    slot91(self);

    return 0;
}
} // namespace lift_0040DA50

// [0x0040CAA0] CharacterDialog::vfunc_90 (25 bytes)
namespace lift_0040CAA0 {
// Known callee 0x0040C380: ListBoxSelectionCheck_0040C380 (Validates the list box selection at +0xA4, retrieves its text via +0x84, and)
extern uint8_t ext_0040C380(void* self);
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
extern void ext_006A5FDA(void* self, uint32_t arg);

// @name CharacterDialog::vfunc_90
// @class CharacterDialog
// @summary Validates the list box selection, then forwards the boolean result to the control at +0x1B0.
// @field CharacterDialog +0x1B0 uint8_t field_0x1B0
void fn_0040CAA0(void* self) {
    const uint8_t ok = ext_0040C380(self);
    ext_006A5FDA(static_cast<uint8_t*>(self) + 0x1B0, static_cast<uint32_t>(ok));
}
} // namespace lift_0040CAA0
