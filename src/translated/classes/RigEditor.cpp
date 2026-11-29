// Lifted C++ translation unit: lifted/classes/RigEditor.cpp
#include "lift_compat.h"

// [0x00453F50]
namespace lift_00453F50 {
// @name RigEditor::PreTranslateMessage
// @class RigEditor
// @summary Handles WM_KEYDOWN (VK_RETURN and forwarding to global handler) and WM_LBUTTONDOWN before delegating to CDialog::PreTranslateMessage.

extern uint8_t mem_00ACDB40[];
extern void __thiscall ext_00453C80(uint32_t self, uint32_t nChar, uint32_t nRepCnt, uint32_t nFlags);
extern int __thiscall ext_006A5F7A(uint32_t self, uint32_t pMsg);
extern void __thiscall ext_006A60D0(uint32_t self);

extern int __thiscall fn_00453F50(uint32_t self, uint32_t pMsg) {
    uint32_t message = *reinterpret_cast<uint32_t*>(pMsg + 0x4);
    if (message == 0x100) {
        if (*reinterpret_cast<uint32_t*>(pMsg + 0x8) == 0xd) {
            ext_00453C80(self, 0xd, 1, 0);
            return 1;
        }
        uint32_t obj = *reinterpret_cast<uint32_t*>(mem_00ACDB40);
        uint32_t vtable = *reinterpret_cast<uint32_t*>(obj);
        auto vfunc = reinterpret_cast<int (__thiscall*)(uint32_t, uint32_t)>(
            *reinterpret_cast<uint32_t*>(vtable + 0x108));
        if (vfunc(obj, pMsg) != 0) {
            return 1;
        }
    } else if (message == 0x201) {
        ext_006A60D0(self);
    }
    return ext_006A5F7A(self, pMsg);
}
} // namespace lift_00453F50

// [0x00451390] RigEditor::vfunc_90 (29 bytes)
namespace lift_00451390 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8();
// Callee 0x00451140 (sub_00451140): thiscall, ecx = this, two stack args (arg2, arg3).
extern void ext_00451140(void* self, uint32_t arg2, uint32_t arg3);

// @name RigEditor::vfunc_90
// @class RigEditor
// @summary Calls the MFC80 ord_1903 thunk, then forwards the last two stack arguments to sub_00451140 on the same this pointer; the first stack argument is ignored and popped by the callee.
void fn_00451390(void* self, uint32_t /*arg1*/, uint32_t arg2, uint32_t arg3) {
    ext_006A5EA8();
    ext_00451140(self, arg2, arg3);
}
} // namespace lift_00451390
