// Lifted C++ translation unit: lifted/classes/OpenCharacterDialog.cpp
#include "lift_compat.h"

// [0x0040E820] OpenCharacterDialog::vfunc_89 (30 bytes)
namespace lift_0040E820 {
// @name OpenCharacterDialog::vfunc_89
// @class OpenCharacterDialog
// @summary Auto-lifted identical-shape clone of 0x0040E7E0 (AddCharacterDialog::vfunc_89).
namespace lift_0040E7E0 {
// Known callee 0x0040DA90: ListBox::addDefaultItems (Adds two default string items to the ListBox control.)
extern void ext_0040DAB0(void* self);
// Known callee 0x0040E780: sub_0040E780 (Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).)
extern void ext_0040E780(void* self);
// Known callee 0x0040E7C0: sub_0040E7C0 (Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).)
extern void ext_0040E7C0(void* self);
// Known callee 0x0040C330: Unknown::UpdateSelectionMarker_0040C330 (Sends message 0x18B to the control handle at +0xA4 and then message 0x186 with wParam 1 (count >= 2) or -1 (otherwise).)
extern void ext_0040C330(void* self);

// @name AddCharacterDialog::vfunc_89
// @class AddCharacterDialog
// @summary Populates the dialog's list box with default items, runs two follow-up helpers on the same object, then tail-calls the selection-marker update.
void fn_0040E820(void* self) {
    ext_0040DAB0(self);
    ext_0040E780(self);
    ext_0040E7C0(self);
    ext_0040C330(self);
}
} // namespace lift_0040E7E0
} // namespace lift_0040E820
