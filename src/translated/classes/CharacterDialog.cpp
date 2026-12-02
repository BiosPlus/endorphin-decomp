// Translated C++20 unit: src/translated/classes/CharacterDialog.cpp
#include "lift_compat.h"
#include "CharacterDialog.h"

// [0x0040DA50] CharacterDialog::vfunc_84 (57 bytes)
namespace lift_0040DA50 {
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void __fastcall ext_0040AE10(void* self); // thisAdjustor_0x84_thunk_MFC80_ord_5833
// Known callee 0x0040B5B0: Unknown::applyStringFromHelper (Copies the string returned by sub_00664F50 into a temporary, then passes this+0xE8 the C string of the temporary to the thunk.)
extern void __fastcall ext_0040B5B0(void* self); // applyStringFromHelper
// Known callee 0x0040C300: Unknown::notifyWindowThenClear (Sends message 0x184 (wParam=0, lParam=0) to the window handle at +0xA4, then tail-calls the clear routine on the sub-object at +0x84.)
extern void __fastcall ext_0040C300(void* self); // notifyWindowThenClear
// Known callee 0x006A5FC8: thunk_MFC80_ord_4580 (IAT jump thunk forwarding to MFC80!ord_4580.)
extern void __fastcall ext_006A5FC8(void* self); // thunk_MFC80_ord_4580
// Listed in CALLEES/RDATA metadata but never called or read by the bytes; address-only reference, no runtime effect.
extern int mem_0093A0C8; // "MOV"

// @name CharacterDialog::vfunc_84
// @class CharacterDialog
// @summary Runs the dialog's MFC thunk, notify/clear helper, and two virtual hooks (slots 89 and 91), then returns 0.
// @field CharacterDialog +0x00 void* vtable
int __fastcall fn_0040DA50(void* self) {
    (void)&mem_0093A0C8;  // metadata-only reference; the original never reads this
    ext_006A5FC8(self);
    ext_0040C300(self);

    void* vtable = lift_field<void*>(self, lifted_layout::CharacterDialog_Fields::kOffset_vtable);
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
extern uint8_t ext_0040C380(void* self); // ListBoxSelectionCheck_0040C380
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
extern void ext_006A5FDA(void* self, uint32_t arg); // thunk_MFC80_ord_2164

// @name CharacterDialog::vfunc_90
// @class CharacterDialog
// @summary Validates the list box selection, then forwards the boolean result to the control at +0x1B0.
// @field CharacterDialog +0x1B0 uint8_t field_0x1B0
void fn_0040CAA0(void* self) {
    const uint8_t ok = ext_0040C380(self);
    ext_006A5FDA(static_cast<uint8_t*>(self) + 0x1B0, static_cast<uint32_t>(ok));
}
} // namespace lift_0040CAA0

// [0x0040E2F0]
namespace lift_0040E2F0 {
extern void* mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
extern void* mem_00924FF4; // MSVCP80 std::string::~string()

extern void* __thiscall ext_0040C6F0(void* self, void* out); // getSelectedListBoxText_0040C6F0
extern void* __thiscall ext_0040C7F0(void* self, void* out, int flag); // getSelectedListItemName
extern void* __thiscall ext_0040DF30(void* self, void* out, int flag); // CharacterDialog::buildSelectedItemPrefix_0040DF30
extern void __thiscall ext_006A5FB0(void* self); // thunk_MFC80_ord_4735

// @name CharacterDialog::vfunc_86
// @class CharacterDialog
// @summary Fetches five selection-derived strings from the dialog and stores each into its own std::string member, then runs the trailing MFC update thunk.
// @field CharacterDialog +0x2B4 std::string field_0x2B4
// @field CharacterDialog +0x2D0 std::string field_0x2D0
// @field CharacterDialog +0x2EC std::string field_0x2EC
// @field CharacterDialog +0x308 std::string field_0x308
// @field CharacterDialog +0x324 std::string field_0x324
void __thiscall sub_0040E2F0(void* self) {
    using StrAssignFn = void* (__thiscall*)(void* self, void* src);
    using StrDtorFn = void(__thiscall*)(void* self);

    auto str_assign = reinterpret_cast<StrAssignFn>(mem_00924FDC);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    uint8_t* base = static_cast<uint8_t*>(self);

    alignas(4) uint8_t tmp[0x1c];

    void* r = ext_0040C6F0(self, tmp);
    str_assign(base + 0x2B4, r);
    str_dtor(tmp);

    r = ext_0040C7F0(self, tmp, 0);
    str_assign(base + 0x2D0, r);
    str_dtor(tmp);

    r = ext_0040C7F0(self, tmp, 1);
    str_assign(base + 0x308, r);
    str_dtor(tmp);

    r = ext_0040DF30(self, tmp, 0);
    str_assign(base + 0x2EC, r);
    str_dtor(tmp);

    r = ext_0040DF30(self, tmp, 1);
    str_assign(base + 0x324, r);
    str_dtor(tmp);

    ext_006A5FB0(self);
}
} // namespace lift_0040E2F0
