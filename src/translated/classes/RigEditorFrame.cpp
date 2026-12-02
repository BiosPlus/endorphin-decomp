// Translated C++20 unit: src/translated/classes/RigEditorFrame.cpp
#include "lift_compat.h"
#include <cstdint>

// [0x00453F40]
namespace lift_00453F40 {
extern void ext_00453E00(void* self); // TabDialog::updateTitleAndHierarchy

// @name RigEditorFrame::vfunc_0_off_144
// @class RigEditorFrame
// @summary Forwards the virtual call at offset +0x144 to sub_00453E00 on delegate_0xC.
// @field RigEditorFrame +0xC void* delegate_0xC
void fn_00453F40(void* self, uint32_t /*unused*/) {
    void* delegate = *reinterpret_cast<void**>(static_cast<char*>(self) + 0xC);
    ext_00453E00(delegate);
}
} // namespace lift_00453F40

// [0x0044CD30]
namespace lift_0044CD30 {
// Known callee 0x004564A0: ForwardToFirstChildWindow (lifted as fn_004564A0).
extern void ext_004564A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2); // ForwardToFirstChildWindow
// Known callee 0x006A5E4E: thunk_MFC80_ord_6065 (IAT jump thunk forwarding to MFC80!ord_6065).
extern void ext_006A5E4E(void* self, uint32_t a0, uint32_t a1, uint32_t a2,
                         uint32_t a3, uint32_t a4, uint32_t a5);

// @name RigEditorFrame::vfunc_108
// @class RigEditorFrame
// @summary Forwards its three stack arguments to ForwardToFirstChildWindow, then calls the MFC80 wrapper (ord_6065) on field +0x150 with arguments (0, 0, 0, arg2, arg1, 4).
// @field RigEditorFrame +0x150 uint32_t field_0x150
void fn_0044CD30(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    ext_004564A0(self, arg0, arg1, arg2);
    void* mfcThis = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x150)));
    ext_006A5E4E(mfcThis, 0, 0, 0, arg2, arg1, 4);
}
} // namespace lift_0044CD30

// [0x0044D0E0] RigEditorFrame::vfunc_107 (174 bytes)
namespace lift_0044D0E0 {
extern int32_t ext_00454560(void* self, int32_t a, int32_t b, int32_t c, int32_t d, int32_t e); // setFiveIntsAt130
extern void ext_00454BE0(void* self, int32_t arg); // setField120AndSubobjectField10
extern int32_t ext_00455C80(void* self, int32_t arg); // CheckResultAndClearField_E8
extern void ext_00455F10(void* self, uint32_t color); // setBackgroundColor
extern void ext_006A5E00(void* arg); // thunk_MFC80_ord_2372
extern void ext_006A5E72(void* self, int32_t arg); // thunk_MFC80_ord_6090
extern void ext_006A63B2(void* self, int32_t a, int32_t b, int32_t c, int32_t d); // thunk_MFC80_ord_5733
extern int mem_009256C0;
extern int mem_0093A0C4; // "bfu"
extern int mem_0093A0CC;
extern int mem_0093A0D8; // "!\"'"
extern int mem_0093A0D4; // "127"
extern int mem_0093A0E0;
extern int mem_0093A0DC;

// @name RigEditorFrame::vfunc_107
// @class RigEditorFrame
// @summary Calls ext_00455C80 on arg; returns -1 on failure, otherwise reparents the sub-object window under self and runs the setup calls.
// @field RigEditorFrame +0x20 void* field_0x20
// @field RigEditorFrame +0x150 void* field_0x150
int32_t fn_0044D0E0(void* self, int32_t arg) {
    int32_t r = ext_00455C80(self, arg);
    if (r == -1) {
        return -1;
    }

    // Sub-object at self+0x150; its +0x20 holds an HWND.
    void* sub = lift_field<void*>(self, 0x150);
    void** vtbl = lift_field<void**>(sub, 0);
    using VFn = void (*)(void* thisPtr, void* arg1, int32_t arg2);
    VFn vf = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x13c));
    vf(sub, self, 0x33e);

    // SetParent(child = sub->+0x20, newParent = self->+0x20) via IAT slot.
    void* hwndSelf = lift_field<void*>(self, 0x20);
    void* hwndSub = lift_field<void*>(sub, 0x20);
    using SetParentFn = void* (*)(void*, void*);
    SetParentFn setParent = reinterpret_cast<SetParentFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009256C0)));
    void* parented = setParent(hwndSub, hwndSelf);

    ext_006A5E00(parented);
    ext_006A5E72(sub, 5);
    ext_006A63B2(self, 0, 0, 0, 0);
    ext_00455F10(self, static_cast<uint32_t>(mem_0093A0C4));
    ext_00454BE0(self, mem_0093A0CC);
    ext_00454560(self,
                 mem_0093A0DC,
                 mem_0093A0E0,
                 mem_0093A0D4,
                 mem_0093A0D8,
                 mem_0093A0C4);
    return 0;
}
} // namespace lift_0044D0E0
