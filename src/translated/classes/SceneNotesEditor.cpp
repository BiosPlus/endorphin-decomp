// Lifted C++ translation unit: lifted/classes/SceneNotesEditor.cpp
#include "lift_compat.h"

// [0x00455B90] SceneNotesEditor::vfunc_90 (29 bytes)
namespace lift_00455B90 {
// @name SceneNotesEditor::vfunc_90
// @class SceneNotesEditor
// @summary Auto-lifted identical-shape clone of 0x00451390 (RigEditor::vfunc_90).
namespace lift_00451390 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8();
// Callee 0x00451140 (sub_00451140): thiscall, ecx = this, two stack args (arg2, arg3).
extern void ext_00455970(void* self, uint32_t arg2, uint32_t arg3);

// @name RigEditor::vfunc_90
// @class RigEditor
// @summary Calls the MFC80 ord_1903 thunk, then forwards the last two stack arguments to sub_00451140 on the same this pointer; the first stack argument is ignored and popped by the callee.
void fn_00455B90(void* self, uint32_t /*arg1*/, uint32_t arg2, uint32_t arg3) {
    ext_006A5EA8();
    ext_00455970(self, arg2, arg3);
}
} // namespace lift_00451390
} // namespace lift_00455B90
