// Translated C++20 unit: src/translated/classes/SceneNotesFrame.cpp
#include "lift_compat.h"

// [0x004552A0] SceneNotesFrame::vfunc_108 (52 bytes)
namespace lift_004552A0 {
// Known callee 0x004564A0: ForwardToFirstChildWindow (If flag 0x20 is set on self, looks up the first child HWND of self->+0x20 via GetWindow(GW_CHILD) and forwards to the MFC80 wrapper pair, passing the two stack arguments.)
// Stack-arg callee; the caller pushes (a0, a1, a2) so the callee sees them in reverse order.
extern void ext_004564A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2); // ForwardToFirstChildWindow
// Known callee 0x006A5E4E: thunk_MFC80_ord_6065 (IAT jump thunk forwarding to MFC80!ord_6065.)
// Receives `this` in ecx and six stack words (pushed 4, a2, a1, 0, 0, 0).
extern void ext_006A5E4E(void* ecx, uint32_t s0, uint32_t s1, uint32_t s2,
                             uint32_t s3, uint32_t s4, uint32_t s5);

// @name SceneNotesFrame::vfunc_108
// @class SceneNotesFrame
// @summary Forwards three stack arguments to the child-window helper, then calls the MFC80 thunk with this->+0x144 as the receiver.
// @field SceneNotesFrame +0x144 uint32_t field_0x144
void fn_004552A0(void* self, uint32_t a0, uint32_t a1, uint32_t a2) {
    ext_004564A0(self, a2, a1, a0);

    uint32_t target = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x144);
    ext_006A5E4E(reinterpret_cast<void*>(static_cast<uintptr_t>(target)),
                 0, 0, 0, a1, a2, 4);
}
} // namespace lift_004552A0

// [0x004554E0] SceneNotesFrame::vfunc_107 (179 bytes)
namespace lift_004554E0 {
extern void __fastcall ext_00454560(void* self, void* edx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // setFiveIntsAt130
extern void __fastcall ext_00454BE0(void* self, void* edx, uint32_t arg); // setField120AndSubobjectField10
extern int32_t __fastcall ext_00455C80(void* self, void* edx, int32_t arg); // CheckResultAndClearField_E8
extern void __fastcall ext_00455F10(void* self, void* edx, uint32_t color); // setBackgroundColor
extern void* __stdcall ext_006A5E00(void* hWnd); // thunk_MFC80_ord_2372
extern void __fastcall ext_006A5E72(void* self, void* edx, int cmd); // thunk_MFC80_ord_6090
extern void __fastcall ext_006A63B2(void* self, void* edx, int a, int b, int c, int d); // thunk_MFC80_ord_5733
extern void ext_006A6766(); // thunk_MFC80_ord_1100
extern uint32_t mem_009256C0;
extern uint32_t mem_0093A0C4; // "bfu"
extern uint32_t mem_0093A0CC;
extern uint32_t mem_0093A0D8; // "!\"'"
extern uint32_t mem_0093A0D4; // "127"
extern uint32_t mem_0093A0E0;
extern uint32_t mem_0093A0DC;

// @name SceneNotesFrame::vfunc_107
// @class SceneNotesFrame
// @summary Runs base handler; on success reparents child window at +0x144, shows it, and applies colors.
// @field SceneNotesFrame +0x20 uint32_t hWnd
// @field SceneNotesFrame +0x144 uint32_t field_0x144
int32_t __fastcall fn_004554E0(void* self, void* edx, int32_t arg) {
    uint8_t* p = static_cast<uint8_t*>(self);
    if (ext_00455C80(self, edx, arg) == -1) return -1;
    ext_006A6766();
    void* child = *reinterpret_cast<void**>(p + 0x144);
    void** vt = *reinterpret_cast<void***>(child);
    using VFn = void(__stdcall*)(int, void*);
    reinterpret_cast<VFn>(vt[0x13c / 4])(0x4d7, self);
    uint32_t hChild = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(child) + 0x20);
    using SetParentFn = void*(__stdcall*)(uint32_t, uint32_t);
    void* r = reinterpret_cast<SetParentFn>(mem_009256C0)(hChild, *reinterpret_cast<uint32_t*>(p + 0x20));
    ext_006A5E00(r);
    ext_006A5E72(*reinterpret_cast<void**>(p + 0x144), edx, 5);
    ext_006A63B2(self, edx, 0, 0, 0, 0);
    ext_00455F10(self, edx, mem_0093A0C4);
    ext_00454BE0(self, edx, mem_0093A0CC);
    ext_00454560(self, edx, mem_0093A0C4, mem_0093A0D8, mem_0093A0D4, mem_0093A0E0, mem_0093A0DC);
    return 0;
}
} // namespace lift_004554E0
