// Translated C++20 unit: src/translated/classes/SceneNotesEditor.cpp
#include "lift_compat.h"
#include "SceneNotesEditor.h"

// [0x00455B90] SceneNotesEditor::vfunc_90 (29 bytes)
namespace lift_00455B90 {
// @name SceneNotesEditor::vfunc_90
// @class SceneNotesEditor
// @summary Auto-lifted identical-shape clone of 0x00451390 (RigEditor::vfunc_90).
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
// Callee 0x00451140 (sub_00451140): thiscall, ecx = this, two stack args (arg2, arg3).
extern void ext_00455970(void* self, uint32_t arg2, uint32_t arg3); // SceneNotesEditor::layoutAndInvalidateChildWindows

void fn_00455B90(void* self, uint32_t /*arg1*/, uint32_t arg2, uint32_t arg3) {
    ext_006A5EA8();
    ext_00455970(self, arg2, arg3);
}
} // namespace lift_00455B90

// [0x004558B0] SceneNotesEditor::vfunc_89 (185 bytes)
namespace lift_004558B0 {
// Known callee 0x006A6010: thunk_MFC80_ord_5731 (IAT jump thunk forwarding to MFC80!ord_5731.)
extern void ext_006A6010(void* self, uint32_t arg); // thunk_MFC80_ord_5731
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern uint32_t mem_0093A0CC;
extern uint32_t mem_0093A0C8; // "MOV"
extern uint32_t mem_0093A0C4; // "bfu"
// RTTI TypeDescriptor addresses (used by address only).
extern char mem_00A2E4D8;
extern char mem_00A2E034;
extern char mem_00A2E01C;

// Virtual call through the vtable of `self`: vtbl[slot](self, arg), thiscall-style.
static void vcall_arg(void* self, int slot, uint32_t arg) {
    void** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<void (*)(void*, uint32_t)>(vtbl[slot])(self, arg);
}

// @name SceneNotesEditor::vfunc_89
// @class SceneNotesEditor
// @summary If arg2 is a SceneNotesEditor-compatible object (RTTI dynamic_cast succeeds), selects field +0x164 and vcalls slots 0x38/0x34 with constants 0x00FFFFFF and "MOV"; otherwise uses +0x15C with "bfu". Returns the dword at +4 of the selected sub-object, or 0 if the address is null.
// @field SceneNotesEditor +0x15C uint8_t field_0x15C
// @field SceneNotesEditor +0x164 uint8_t field_0x164
uint32_t fn_004558B0(void* self, uint32_t /*arg1*/, void* arg2, uint32_t /*arg3*/) {
    uintptr_t off;

    if (arg2 != nullptr &&
        (ext_006A6E9E(arg2, 0, &mem_00A2E034, &mem_00A2E4D8, 0) != nullptr ||
         ext_006A6E9E(arg2, 0, &mem_00A2E034, &mem_00A2E01C, 0) != nullptr)) {
        ext_006A6010(arg2, 1);
        vcall_arg(arg2, 14, mem_0093A0CC);
        vcall_arg(arg2, 13, mem_0093A0C8);
        off = 0x164;
    } else {
        ext_006A6010(arg2, 1);
        vcall_arg(arg2, 14, mem_0093A0CC);
        vcall_arg(arg2, 13, mem_0093A0C4);
        off = 0x15C;
    }

    uintptr_t slot = reinterpret_cast<uintptr_t>(self) + off;
    if (slot == 0) {
        return 0;
    }
    return lift_field<uint32_t>(reinterpret_cast<void*>(slot), 4);
}
} // namespace lift_004558B0

// [0x00455AB0] SceneNotesEditor::vfunc_84 (26 bytes)
namespace lift_00455AB0 {
// Known callee 0x00455720: Unknown::applyDefaultCharFormat (Builds a local CHARFORMATA (face, height 0x78, color 0xFFFFFF, mask SIZE|COLOR|FACE), applies it to the sub-object at +0xC8 and to +0x74 via MFC thunk, then sends EM_* messages to the window at +0x94 via SendMessageA.)
extern void ext_00455720(); // SceneNotesEditor::applyDefaultCharFormat
// Known callee 0x006A5FC8: thunk_MFC80_ord_4580 (IAT jump thunk forwarding to MFC80!ord_4580.)
extern void ext_006A5FC8(); // thunk_MFC80_ord_4580

// @name SceneNotesEditor::vfunc_84
// @class SceneNotesEditor
// @summary Calls the MFC80 thunk, applies the default char format, and sets the flag byte at +0x159 to 1.
// @field SceneNotesEditor +0x159 uint8_t field_0x159
void fn_00455AB0(void* self) {
    // Original asm: thunk call with ecx=this, then applyDefaultCharFormat(this), then flag set.
    ext_006A5FC8();
    ext_00455720();
    lift_field<uint8_t>(self, lifted_layout::SceneNotesEditor_Fields::kOffset_enabledFlag) = 0x01;
}
} // namespace lift_00455AB0
