// Translated C++20 unit: src/translated/classes/SaveCharacterDialog.cpp
#include "lift_compat.h"

// [0x0040E100] SaveCharacterDialog::vfunc_84 (56 bytes)
namespace lift_0040E100 {
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void __fastcall ext_0040AE10(void* self); // thisAdjustor_0x84_thunk_MFC80_ord_5833
// Known callee 0x0040BC40: sub_0040BC40 (43B, no summary available.)
extern void __fastcall ext_0040BC40(void* self); // SaveCharacterDialog::call_thunk_MFC80_ord_6067
// Known callee 0x0040BE90: sub_00407830 (Passes the field at self+0x20 to USER32!GetDC, then forwards the returned HDC to MFC80 ord_2367.)
extern void __fastcall ext_0040BE90(void* self); // SaveCharacterDialog::forwardWindowDC
// Known callee 0x0040DA50: CharacterDialog::vfunc_84 (Runs the dialog's MFC thunk, notify/clear helper, and two virtual hooks (slots 89 and 91), then returns 0.)
extern int __fastcall ext_0040DA50(void* self); // CharacterDialog::vfunc_84
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067; thiscall with one stack argument.)
extern void __thiscall ext_006A5F50(void* self, const char* text); // thunk_MFC80_ord_6067
extern uint32_t mem_00924FF0;  // IAT slot for std::string::c_str
extern uint32_t mem_00AC892C;  // global std::string object

using c_str_fn = const char* (__thiscall*)(void* str);

// @name SaveCharacterDialog::vfunc_84
// @class SaveCharacterDialog
// @summary Runs CharacterDialog::vfunc_84, passes the global string's C string to the MFC80 thunk, runs two helper calls, then returns the first call's result.
int __fastcall fn_0040E100(void* self) {
    int result = ext_0040DA50(self);

    const char* text = reinterpret_cast<c_str_fn>(static_cast<uintptr_t>(mem_00924FF0))(
        reinterpret_cast<void*>(&mem_00AC892C));
    ext_006A5F50(self, text);

    ext_0040BC40(self);
    ext_0040AE10(self);
    ext_0040BE90(self);

    return result;
}
} // namespace lift_0040E100

// [0x0040D640] SaveCharacterDialog::vfunc_90 (86 bytes)
namespace lift_0040D640 {
// Known callee 0x0040CAA0: CharacterDialog::vfunc_90 (Validates the list box selection, then forwards the boolean result to the control at +0x1B0.)
extern void ext_0040CAA0(void* self); // CharacterDialog::vfunc_90
// Known callee 0x0040B6B0: matchesAnyKnownString_0040B6B0 (Returns true if the argument string equals any of four fixed .rdata string constants.)
// asm passes `this` in ecx and the string on the stack.
extern bool ext_0040B6B0(void* self, const void* str); // matchesAnyKnownString_0040B6B0
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
// asm passes `this` in ecx (the control at +0x1B0) and one int argument on the stack.
extern void ext_006A5FDA(void* self, int value); // thunk_MFC80_ord_2164
extern int mem_00928B5D;
extern int mem_00924FC8;

// @name SaveCharacterDialog::vfunc_90
// @class SaveCharacterDialog
// @summary Calls CharacterDialog::vfunc_90, then sets the control at +0x1B0 to true only when the string at +0x340 differs from the fixed literal and does not match a known string.
// @field SaveCharacterDialog +0x1B0 void* field_0x1B0
// @field SaveCharacterDialog +0x340 std::string field_0x340
void fn_0040D640(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);

    ext_0040CAA0(self);

    void* str = base + 0x340;
    const char* literal = reinterpret_cast<const char*>(&mem_00928B5D);

    // operator!=(const std::string&, const char*) via its MSVCP80 IAT slot.
    using NeFn = bool (*)(const void*, const char*);
    bool differs = (*reinterpret_cast<NeFn*>(&mem_00924FC8))(str, literal);

    bool result = false;
    if (differs) {
        result = !ext_0040B6B0(self, str);
    }

    ext_006A5FDA(base + 0x1B0, result ? 1 : 0);
}
} // namespace lift_0040D640
