// Lifted C++ translation unit: lifted/classes/SaveCharacterDialog.cpp
#include "lift_compat.h"

// [0x0040E100] SaveCharacterDialog::vfunc_84 (56 bytes)
namespace lift_0040E100 {
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void __fastcall ext_0040AE10(void* self);
// Known callee 0x0040BC40: sub_0040BC40 (43B, no summary available.)
extern void __fastcall ext_0040BC40(void* self);
// Known callee 0x0040BE90: sub_00407830 (Passes the field at self+0x20 to USER32!GetDC, then forwards the returned HDC to MFC80 ord_2367.)
extern void __fastcall ext_0040BE90(void* self);
// Known callee 0x0040DA50: CharacterDialog::vfunc_84 (Runs the dialog's MFC thunk, notify/clear helper, and two virtual hooks (slots 89 and 91), then returns 0.)
extern int __fastcall ext_0040DA50(void* self);
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067; thiscall with one stack argument.)
extern void __thiscall ext_006A5F50(void* self, const char* text);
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
