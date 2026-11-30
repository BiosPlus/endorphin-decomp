// Lifted C++ translation unit: lifted/classes/NewCharacterDialog.cpp
#include "lift_compat.h"

// [0x0040B780] NewCharacterDialog::vfunc_91 (42 bytes)
namespace lift_0040B780 {
extern void ext_0040A940(void* self);
extern void ext_0040F230(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern uint32_t mem_0093A0C8;
extern uint32_t mem_0093A0D0;
extern uint32_t mem_0093A0CC;

// @name NewCharacterDialog::vfunc_91
// @class NewCharacterDialog
// @summary Calls the base-class vfunc_91, then forwards three constants to a sub-object at this+0x49C.
// @field NewCharacterDialog +0x49C uint8_t field_0x49C
void fn_0040B780(void* self) {
    ext_0040A940(self);

    const uint32_t s = mem_0093A0C8;   // .rdata "MOV" pointer
    const uint32_t c = mem_0093A0D0;   // 0x007F7F7F
    const uint32_t w = mem_0093A0CC;   // 0x00FFFFFF

    void* sub = reinterpret_cast<uint8_t*>(self) + 0x49C;
    ext_0040F230(sub, w, s, c, s);
}
} // namespace lift_0040B780

// [0x0040E040] NewCharacterDialog::vfunc_84 (61 bytes)
namespace lift_0040E040 {
// Known callee 0x0040DA50: CharacterDialog::vfunc_84 (Runs the dialog's MFC thunk, notify/clear helper, and two virtual hooks (slots 89 and 91), then returns 0.)
extern int __fastcall ext_0040DA50(void* self);
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void __thiscall ext_006A5F50(void* self, const char* arg);
// Known callee 0x0040B7B0: NewCharacterDialog::configureSubobjects (Calls vtable slot +0x144 on two embedded subobjects, then applies four helper calls with rdata constants to each subobject.)
extern void __fastcall ext_0040B7B0(void* self);
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void __fastcall ext_0040AE10(void* self);
// IAT slot 0x00924FF0: MSVCP80 std::string::c_str (thiscall, this in ecx).
extern uintptr_t mem_00924FF0;
// Global std::string object at 0x00AC88F4 (passed as `this` to c_str).
extern char mem_00AC88F4;

// @name NewCharacterDialog::vfunc_84
// @class NewCharacterDialog
// @summary Calls CharacterDialog::vfunc_84, forwards the global string's c_str() to an MFC80 thunk, runs the configureSubobjects and this-adjustor helpers, invokes vtable slot 0x168, and returns the base result.
// @field NewCharacterDialog +0x00 void* vtable
int fn_0040E040(void* self) {
    int result = ext_0040DA50(self);

    using CStrFn = const char* (__thiscall*)(void*);
    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(&mem_00AC88F4);

    ext_006A5F50(self, text);
    ext_0040B7B0(self);

    void** vtbl = *reinterpret_cast<void***>(self);
    using VSlotFn = void (__thiscall*)(void*);
    reinterpret_cast<VSlotFn>(vtbl[0x168 / sizeof(void*)])(self);

    ext_0040AE10(self);
    return result;
}
} // namespace lift_0040E040

// [0x0040E800]
namespace lift_0040E800 {
extern void __thiscall ext_0040DAB0(void* self);
extern void __thiscall ext_0040E780(uintptr_t self);
extern void __thiscall ext_0040E7C0(uintptr_t self);

// @name NewCharacterDialog::vfunc_89
// @class NewCharacterDialog
// @summary Initializes list box items by calling three helper routines in sequence.
void __thiscall fn_0040E800(void* self) {
    ext_0040DAB0(self);
    ext_0040E780(reinterpret_cast<uintptr_t>(self));
    ext_0040E7C0(reinterpret_cast<uintptr_t>(self));
}
} // namespace lift_0040E800
