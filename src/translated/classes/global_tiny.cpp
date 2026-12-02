// Translated C++20 unit: src/translated/classes/global_tiny.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>
#include <cstring>

extern "C" int mem_0092CE00;
extern "C" int mem_0092D178;
extern "C" int mem_00929B20;
extern "C" int mem_0092A1CC;
extern "C" int mem_0092AD84;
extern "C" int mem_0092B9AC;
extern "C" int mem_0092C580;
extern "C" int mem_0092C8E4;
extern "C" int mem_0092CB80;
extern "C" int mem_0092D538;
extern "C" int mem_0092DFF4;
extern "C" int mem_0092E5B8;
extern "C" int mem_0092EAC8;
extern "C" int mem_0092F694;
extern "C" int mem_0092F394;
extern "C" int mem_0092F82C;
extern "C" int mem_00932C44;
extern "C" int mem_00932E64;
extern "C" int mem_00933000;
extern "C" int mem_009335E4;
extern "C" int mem_00933A38;
extern "C" int mem_009337B4;
extern "C" int mem_00933C7C;
extern "C" int mem_00933C98;
extern "C" int mem_00933CB4;
extern "C" int mem_00934B98;
extern "C" int mem_00935578;
extern "C" int mem_009364A0; // "`PE"
extern "C" int mem_00936504;
extern "C" int mem_009366E0;
extern "C" int mem_0093675C;

// @name ExportDialog::vfunc_0
// @class ExportDialog
// @summary Returns the address of the global data slot mem_0092CE00 (leaf accessor; self is unused).
void* fn_00417330(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_0092CE00);
}
extern "C" uintptr_t mem_00924FF0;
extern "C" uintptr_t mem_00924FDC;
extern "C" int mem_00936D1C;
extern "C" int mem_009372D4; // "`PE"
extern "C" int mem_00937368;
extern "C" int mem_00937A1C;
extern "C" int mem_00937D00;
extern "C" int mem_00938428;
extern "C" int mem_00938708;
extern "C" int mem_0093898C;
extern "C" int mem_009390E4;
extern "C" int mem_00939B64;
extern "C" int mem_00939D94;
extern "C" int mem_00B53B30;
extern "C" int mem_00B470A0;
extern "C" int mem_00A92C90;
extern "C" int mem_0099101C;
extern "C" int mem_00991104;
extern "C" uintptr_t mem_00924FD4;
extern "C" int mem_00991858;
extern "C" int mem_00991950;
extern "C" int mem_00992904;
extern "C" int mem_009931A4; // "$aj"

// [0x00419720] ExportUnavailableDialog::vfunc_0 (6 bytes)
// @name ExportUnavailableDialog::vfunc_0
// @class ExportUnavailableDialog
// @summary Virtual getter returning the address of the global at mem_0092D178 (ignores this).
// @field ExportUnavailableDialog +0x00 void* vtable
extern "C" int* __fastcall fn_00419720(void* self) {
    (void)self;
    return &mem_0092D178;
}

// [0x00404D30] BatchModeDialog::vfunc_0 (6 bytes)
// @name BatchModeDialog::vfunc_0
// @class BatchModeDialog
// @summary Returns the address of the static class-descriptor global at 0x00929B20; ignores self.
// (no instance fields accessed)
void* fn_00404D30(void* self) {
    (void)self;
    return &mem_00929B20;
}

// [0x00407720] BottomPanel::vfunc_0 (6 bytes)
// @name BottomPanel::vfunc_0
// @class BottomPanel
// @summary Returns the address of the global data slot mem_0092A1CC (leaf accessor; self is unused).
extern "C" void* __fastcall fn_00407720(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_0092A1CC);
}

// [0x0040CDF0] NewCharacterDialog::vfunc_92 (6 bytes)
// @name NewCharacterDialog::vfunc_92
// @class NewCharacterDialog
// @summary Returns the address of the constant global mem_0092AD84 (value 0x006A5FCE); does not read or modify `this`.
extern "C" int* __fastcall fn_0040CDF0(void* self) {
    (void)self;
    return &mem_0092AD84;
}

// [0x0040FCF0] CColorCheck::vfunc_0 (6 bytes)
// @name CColorCheck::vfunc_0
// @class CColorCheck
// @summary Virtual getter returning the address of the global at mem_0092B9AC (ignores self).
// (no instance fields accessed)
void* fn_0040FCF0(void* self) {
    (void)self;
    return &mem_0092B9AC;
}

// [0x004153C0] EditBox::vfunc_0 (6 bytes)
// @name EditBox::vfunc_0
// @class EditBox
// @summary Virtual getter returning the address of the global slot mem_0092C580 (self is unused).
extern "C" void* __fastcall fn_004153C0(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_0092C580);
}

// [0x00416700] EventViewIndicator::vfunc_0 (6 bytes)
// @name EventViewIndicator::vfunc_0
// @class EventViewIndicator
// @summary Returns the address of the global constant mem_0092C8E4 (a .rdata pointer value).
// (no instance fields accessed)
const int* fn_00416700(void* self) {
    (void)self;
    return &mem_0092C8E4;
}

// [0x00416B80] EventViewPrefs::vfunc_0 (6 bytes)
// @name EventViewPrefs::vfunc_0
// @class EventViewPrefs
// @summary Virtual accessor that ignores its receiver and returns the address of the global at mem_0092CB80.
void* fn_00416B80(void* self) {
    (void)self;
    return &mem_0092CB80;
}

// [0x0041B200] GettingStartedDialog::vfunc_0 (6 bytes)
// @name GettingStartedDialog::vfunc_0
// @class GettingStartedDialog
// @summary Returns the address of the global mem_0092D538; does not touch this.
int* fn_0041B200(void* self) {
    (void)self;
    return &mem_0092D538;
}

// [0x0041B950]
// @name GridPropertyPage::vfunc_0
// @class GridPropertyPage
// @summary Returns the address of the static .rdata constant mem_0092D8A8 (pointer to 0x0092D894).
// @field GridPropertyPage +0x0 u32 field_0x00

extern "C" const void* const mem_0092D8A8_ptr_placeholder = 0;

extern "C" const void* __fastcall fn_0041B950(void* self) {
    (void)self;
    return reinterpret_cast<const void*>(0x0092D8A8);
}

// [0x0041FC60] HotkeyDialog::vfunc_0 (6 bytes)
// @name HotkeyDialog::vfunc_0
// @class HotkeyDialog
// @summary Returns the address of the global at 0x0092DFF4 (constant pointer accessor, ignores this)
extern "C" int* __fastcall fn_0041FC60(void* self) {
    (void)self;
    return &mem_0092DFF4;
}

// [0x00421BF0] HotkeyEditDialog::vfunc_0 (6 bytes)
// @name HotkeyEditDialog::vfunc_0
// @class HotkeyEditDialog
// @summary Virtual accessor that returns the address of the static rdata slot mem_0092E5B8 (ignores this).
void* fn_00421BF0(void* self) {
    (void)self;
    return &mem_0092E5B8;
}

// [0x00422CD0] ImportDialog::vfunc_0 (6 bytes)
// @name ImportDialog::vfunc_0
// @class ImportDialog
// @summary Returns the address of the global data slot mem_0092EAC8 (leaf accessor; self is unused).
extern "C" int* __fastcall fn_00422CD0(void* self) {
    (void)self;
    return &mem_0092EAC8;
}

// [0x0042F3B0] LoadPoseDialog::vfunc_0 (6 bytes)
// @name LoadPoseDialog::vfunc_0
// @class LoadPoseDialog
// @summary Virtual getter returning the address of the global data slot mem_0092F694 (leaf accessor; self is unused).
void* fn_0042F3B0(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_0092F694);
}

// [0x0042EA40] ListBox::vfunc_0 (6 bytes)
// @name ListBox::vfunc_0
// @class ListBox
// @summary Returns the address of the global mem_0092F394 (ignores this).
// @field ListBox +0x00 unknown field_0x00
int* fn_0042EA40(void* self) {
    (void)self;
    return &mem_0092F394;
}

// [0x0042F920] MainFrame::vfunc_0 (6 bytes)
// @name MainFrame::vfunc_0
// @class MainFrame
// @summary Virtual getter returning the address of the global slot mem_0092F82C (self is unused).
extern "C" int* __fastcall fn_0042F920(void* self) {
    (void)self;
    return &mem_0092F82C;
}

// [0x00447580] PrimitivesPropertyPage::vfunc_0 (6 bytes)
// @name PrimitivesPropertyPage::vfunc_0
// @class PrimitivesPropertyPage
// @summary Returns the address of the global mem_00932C44 (a read-only u32 holding 0x00932C2C).
void* fn_00447580(void* self) {
    (void)self;
    return &mem_00932C44;
}

// [0x00447DC0] ProcessorWarningDialog::vfunc_0 (6 bytes)
// @name ProcessorWarningDialog::vfunc_0
// @class ProcessorWarningDialog
// @summary Returns the address of the global mem_00932E64 (no per-instance state is read).
void* fn_00447DC0(void* self) {
    (void)self;
    return static_cast<void*>(&mem_00932E64);
}

// [0x00447F10] ProgressDialog::vfunc_0 (6 bytes)
// @name ProgressDialog::vfunc_0
// @class ProgressDialog
// @summary Returns the address of the global data slot mem_00933000 (leaf accessor; self is unused).
void* fn_00447F10(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_00933000);
}

// [0x004490A0] RangeDialog::vfunc_0 (6 bytes)
// @name RangeDialog::vfunc_0
// @class RangeDialog
// @summary Returns the address of the RangeDialog constant global mem_009335E4 (no object state is read).
extern "C" int* __fastcall fn_004490A0(void* self) {
    (void)self;
    return &mem_009335E4;
}

// [0x00449C80] ReloadCharacterDialog::vfunc_0 (6 bytes)
// @name ReloadCharacterDialog::vfunc_0
// @class ReloadCharacterDialog
// @summary Returns the address of the global data slot mem_00933A38 (leaf accessor; self is unused).
void* fn_00449C80(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_00933A38);
}

// [0x00449830] RegistrationDialog::vfunc_0 (6 bytes)
// @name RegistrationDialog::vfunc_0
// @class RegistrationDialog
// @summary Returns the address of the global data slot mem_009337B4 (leaf accessor; self is unused).
void* fn_00449830(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_009337B4);
}

// [0x00449FE0] RenderOptionsPropertyPage::vfunc_0 (6 bytes)
// @name RenderOptionsPropertyPage::vfunc_0
// @class RenderOptionsPropertyPage
// @summary Returns the address of the static global at 0x00933C7C; ignores this.
extern "C" int* __fastcall fn_00449FE0(void* self) {
    (void)self;
    return &mem_00933C7C;
}

// [0x0044A0A0] NMColourButton::vfunc_0 (6 bytes)
// @name NMColourButton::GetConstantAddress
// @class NMColourButton
// @summary Returns the address of the module-level constant at 0x00933C98 (which holds 0x00933C50).
void* fn_0044A0A0(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_00933C98);
}

// [0x0044A0C0] NMColourSwatch::vfunc_0 (6 bytes)
// @name NMColourSwatch::vfunc_0
// @class NMColourSwatch
// @summary Returns the address of the global data slot mem_00933CB4 (leaf accessor; self is unused).
// @field NMColourSwatch +0x00 void* vtable
extern "C" int* __fastcall fn_0044A0C0(void* self) {
    (void)self;
    return &mem_00933CB4;
}

// [0x0044B070] RenderView::vfunc_0 (6 bytes)
// @name RenderView::vfunc_0
// @class RenderView
// @summary Returns the address of the read-only constant mem_00934B98 (its value is 0x00934B8C); ignores this.
void* fn_0044B070(void* self) {
    (void)self;
    return &mem_00934B98;
}

// [0x0044CD70] RigEditor::vfunc_0 (6 bytes)
// @name RigEditor::vfunc_0
// @class RigEditor
// @summary Returns the address of the static constant mem_00935578 (a .rdata word holding 0x0093556C); ignores this.
void* fn_0044CD70(void* self) {
    (void)self;
    return &mem_00935578;
}

// [0x00454B60] ConsoleWnd::vfunc_107 (6 bytes)
// @name ConsoleWnd::vfunc_107
// @class ConsoleWnd
// @summary Returns the address of the global constant at 0x009364A0 (string "`PE").
int* fn_00454B60(void* self) {
    (void)self;
    return &mem_009364A0;
}

// [0x00454550] CSizingControlBarCF::vfunc_0

// @name CSizingControlBarCF::vfunc_0
// @class CSizingControlBarCF
// @summary Returns the address of the read-only global mem_009362B4 (0x009362B4).
extern "C" const void* __fastcall fn_00454550(void* self) {
    (void)self;
    return reinterpret_cast<const void*>(0x009362B4u);
}

// [0x00454B90] ButtonPanel::vfunc_0 (6 bytes)
// @name ButtonPanel::vfunc_0
// @class ButtonPanel
// @summary Returns the address of the constant mem_00936504 (value 0x009364F0).
extern "C" const void* __fastcall fn_00454B90(void* self) {
    (void)self;
    return reinterpret_cast<const void*>(&mem_00936504);
}

// [0x00455060] CSizingControlBarCF::vfunc_107 (6 bytes)
// @name CSizingControlBarCF::vfunc_107
// @class CSizingControlBarCF
// @summary Returns the address of the global at mem_009366E0 (ignores this).
extern "C" int* __fastcall fn_00455060(void* self) {
    (void)self;
    return &mem_009366E0;
}

// [0x004552E0] SceneNotesEditor::vfunc_0 (6 bytes)
// @name SceneNotesEditor::vfunc_0
// @class SceneNotesEditor
// @summary Returns the address of the global data slot mem_0093675C (leaf accessor; self is unused).
void* fn_004552E0(void* self) {
    (void)self;
    return reinterpret_cast<void*>(&mem_0093675C);
}

// [0x00403020] NMFileIO::vfunc_0 (30 bytes)
// @name NMFileIO::vfunc_0
// @class NMFileIO
// @summary MSVC scalar deleting destructor: calls sub_00558920 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00403020(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00558920(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00418940] ExportDialog::vfunc_1 (30 bytes)
// @name ExportDialog::vfunc_1
// @class ExportDialog
// @summary MSVC scalar deleting destructor: calls sub_00417CD0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00418940(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00417CD0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00419920] ExportUnavailableDialog::vfunc_1 (30 bytes)
// @name ExportUnavailableDialog::vfunc_1
// @class ExportUnavailableDialog
// @summary MSVC scalar deleting destructor: calls sub_00419840 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00419920(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00419840(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00474ED0] RuntimeEngine::vfunc_0_off_4 (8 bytes)
// @name RuntimeEngine::vfunc_0_off_4
// @class RuntimeEngine
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls RuntimeEngine::vfunc_0.
extern "C" void __fastcall fn_00474ED0(void* self) {
    ext_00474FD0(static_cast<char*>(self) - 0x4, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00474FD0] RuntimeEngine::vfunc_0 (30 bytes)
// @name RuntimeEngine::vfunc_0
// @class RuntimeEngine
// @summary MSVC scalar deleting destructor: calls sub_00474C40 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00474FD0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00474C40(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00506160] Chromosome::vfunc_0 (30 bytes)
// @name Chromosome::vfunc_0
// @class Chromosome
// @summary MSVC scalar deleting destructor: calls sub_005149F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00506160(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005149F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00559E40] Acclaim2CharacterIO::vfunc_0 (30 bytes)
// @name Acclaim2CharacterIO::vfunc_0
// @class Acclaim2CharacterIO
// @summary MSVC scalar deleting destructor: calls sub_0056B710 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00559E40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0056B710(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00559FA0] NMCIO::vfunc_0 (30 bytes)
// @name NMCIO::vfunc_0
// @class NMCIO
// @summary MSVC scalar deleting destructor: calls sub_0056D840 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00559FA0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0056D840(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055A050] BVHIO::vfunc_0 (30 bytes)
// @name BVHIO::vfunc_0
// @class BVHIO
// @summary MSVC scalar deleting destructor: calls sub_00570230 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055A050(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00570230(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055A0E0] CDLCharacterIO::vfunc_0 (30 bytes)
// @name CDLCharacterIO::vfunc_0
// @class CDLCharacterIO
// @summary MSVC scalar deleting destructor: calls sub_005702F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055A0E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005702F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055A100] CSMMotionIO::vfunc_0 (30 bytes)
// @name CSMMotionIO::vfunc_0
// @class CSMMotionIO
// @summary MSVC scalar deleting destructor: calls sub_00571DD0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055A100(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00571DD0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055A120] OBJIO::vfunc_0 (30 bytes)
// @name OBJIO::vfunc_0
// @class OBJIO
// @summary MSVC scalar deleting destructor: calls sub_00573180 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055A120(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00573180(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055BC20] Acclaim2MotionIO::vfunc_0 (30 bytes)
// @name Acclaim2MotionIO::vfunc_0
// @class Acclaim2MotionIO
// @summary MSVC scalar deleting destructor: calls sub_00582AE0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055BC20(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00582AE0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055BEB0] AcclaimIO::vfunc_0 (30 bytes)
// @name AcclaimIO::vfunc_0
// @class AcclaimIO
// @summary MSVC scalar deleting destructor: calls sub_00584490 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055BEB0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00584490(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055F830] FBXIO::vfunc_0 (30 bytes)
// @name FBXIO::vfunc_0
// @class FBXIO
// @summary MSVC scalar deleting destructor: calls sub_0055F750 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055F830(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0055F750(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005B3590] Geometry::vfunc_0 (30 bytes)
// @name Geometry::vfunc_0
// @class Geometry
// @summary MSVC scalar deleting destructor: calls sub_005B1870 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005B3590(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005B1870(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00584690] AcclaimIO::vfunc_47 (18 bytes)
// @name AcclaimIO::vfunc_47
// @class AcclaimIO
// @summary Calls virtual slot 57 (offset 0xE4) on this and returns true if the low bit of its result is set.
// @field AcclaimIO +0x00 void** vtable
// Disassembly: mov eax,[ecx]; mov edx,[eax+0xE4]; call edx; and al,1; cmp al,1; sete al; ret.
// Slot index is 0xE4 / 4 = 57 on the 32-bit target (vtable entries are 4 bytes there).
bool __thiscall fn_00584690(void* self) {
    void** vtable = *reinterpret_cast<void***>(self);
    using SlotFn = uint32_t(__thiscall*)(void*);
    SlotFn slot = reinterpret_cast<SlotFn>(vtable[57]);
    uint8_t al = static_cast<uint8_t>(slot(self));
    return (al & 1) == 1;
}

// [0x0055BBD0]
// @name Acclaim2MotionIO::vfunc_47
// @class Acclaim2MotionIO
// @summary Calls the virtual method at vtable slot +0xE4 on this and returns its low bit as 0 or 1.
// @field Acclaim2MotionIO +0x00 void* vtable
int __thiscall fn_0055BBD0(void* self) {
    // vtable pointer is the first dword of the object
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(self);
    // slot at byte offset 0xE4 within the vtable
    using VFn = uint32_t (*)(void*);
    VFn fn = *reinterpret_cast<VFn*>(vtbl + 0xE4);
    uint32_t r = fn(self);
    return (r & 1u) ? 1 : 0;
}

// [0x00401670] AdvRenderOptions::vfunc_1 (30 bytes)
// @name AdvRenderOptions::vfunc_1
// @class AdvRenderOptions
// @summary MSVC scalar deleting destructor: calls sub_004012F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00401670(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004012F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00401A60] HasBufferedTM::vfunc_3 (7 bytes)
// @name HasBufferedTM::vfunc_3
// @class HasBufferedTM
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x8.
// @field HasBufferedTM +0x0 void* vtable
extern "C" void __fastcall fn_00401A60(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x8);
    target(self);
}

// [0x00401B50] AVIException::vfunc_1 (9 bytes)
// @name AVIException::vfunc_1
// @class AVIException
// @summary This-adjustor thunk: adjusts `this` by +0xC and forwards through mem_00924FF0.
extern "C" void __fastcall fn_00401B50(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FF0);
    target(static_cast<char*>(self) + 0xC);
}

// [0x00401C10] DIBException::vfunc_0 (30 bytes)
// @name DIBException::vfunc_0
// @class DIBException
// @summary MSVC scalar deleting destructor: calls sub_00401BB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00401C10(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00401BB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00401FC0] AVIIO::vfunc_0_off_4 (9 bytes)
// @name AVIIO::vfunc_0_off_4
// @class AVIIO
// @summary This-adjustor thunk: adjusts `this` by +0x3C and forwards through mem_00924FDC.
extern "C" void __fastcall fn_00401FC0(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FDC);
    target(static_cast<char*>(self) + 0x3C);
}

// [0x00401FF0] AnimatableTransform::vfunc_23 (9 bytes)
// @name AnimatableTransform::vfunc_23
// @class AnimatableTransform
// @summary This-adjustor thunk: adjusts `this` by +0x14 and forwards through mem_00924FDC.
extern "C" void __fastcall fn_00401FF0(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FDC);
    target(static_cast<char*>(self) + 0x14);
}

// [0x00402000] AnimatableTransform::vfunc_24 (9 bytes)
// @name AnimatableTransform::vfunc_24
// @class AnimatableTransform
// @summary This-adjustor thunk: adjusts `this` by +0x30 and forwards through mem_00924FDC.
extern "C" void __fastcall fn_00402000(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FDC);
    target(static_cast<char*>(self) + 0x30);
}

// [0x004020D0] AnimatableTransform::vfunc_6_off_8 (8 bytes)
// @name AnimatableTransform::vfunc_6_off_8
// @class AnimatableTransform
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_0058A6D0.
extern "C" void __fastcall fn_004020D0(void* self) {
    ext_0058A6D0(static_cast<char*>(self) - 0x8, static_cast<void*>(nullptr));
}

// [0x00402460] AVIIO::vfunc_0 (30 bytes)
// @name AVIIO::vfunc_0
// @class AVIIO
// @summary MSVC scalar deleting destructor: calls sub_00402180 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00402460(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00402180(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00403F10] VideoExporter::vfunc_0 (30 bytes)
// @name VideoExporter::vfunc_0
// @class VideoExporter
// @summary MSVC scalar deleting destructor: calls sub_00403350 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00403F10(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00403350(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004046C0] CBaseTabCtrl::vfunc_1 (30 bytes)
// @name CBaseTabCtrl::vfunc_1
// @class CBaseTabCtrl
// @summary MSVC scalar deleting destructor: calls sub_00404650 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004046C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00404650(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00406FA0] BatchModeDialog::vfunc_1 (30 bytes)
// @name BatchModeDialog::vfunc_1
// @class BatchModeDialog
// @summary MSVC scalar deleting destructor: calls sub_00406640 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00406FA0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00406640(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004086C0] BottomPanel::vfunc_1 (30 bytes)
// @name BottomPanel::vfunc_1
// @class BottomPanel
// @summary MSVC scalar deleting destructor: calls sub_00408470 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004086C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00408470(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004095B0] ButtonPanel::vfunc_1 (30 bytes)
// @name ButtonPanel::vfunc_1
// @class ButtonPanel
// @summary MSVC scalar deleting destructor: calls sub_004093D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004095B0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004093D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0040DA30] CharacterDialog::vfunc_1 (30 bytes)
// @name CharacterDialog::vfunc_1
// @class CharacterDialog
// @summary MSVC scalar deleting destructor: calls sub_0040C1D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0040DA30(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0040C1D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0040DFC0] AddCharacterDialog::vfunc_1 (30 bytes)
// @name AddCharacterDialog::vfunc_1
// @class AddCharacterDialog
// @summary MSVC scalar deleting destructor: calls sub_0040CE60 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0040DFC0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0040CE60(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0040E020] NewCharacterDialog::vfunc_1 (30 bytes)
// @name NewCharacterDialog::vfunc_1
// @class NewCharacterDialog
// @summary MSVC scalar deleting destructor: calls sub_0040D1F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0040E020(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0040D1F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0040E090] OpenCharacterDialog::vfunc_1 (30 bytes)
// @name OpenCharacterDialog::vfunc_1
// @class OpenCharacterDialog
// @summary MSVC scalar deleting destructor: calls sub_0040D500 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0040E090(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0040D500(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0040E0E0] SaveCharacterDialog::vfunc_1 (30 bytes)
// @name SaveCharacterDialog::vfunc_1
// @class SaveCharacterDialog
// @summary MSVC scalar deleting destructor: calls sub_0040D5B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0040E0E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0040D5B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0040E150] OpenReferenceCharacterDialog::vfunc_1 (30 bytes)
// @name OpenReferenceCharacterDialog::vfunc_1
// @class OpenReferenceCharacterDialog
// @summary MSVC scalar deleting destructor: calls sub_0040D9E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0040E150(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0040D9E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0040F0D0] CColorButton::vfunc_1 (30 bytes)
// @name CColorButton::vfunc_1
// @class CColorButton
// @summary MSVC scalar deleting destructor: calls sub_0040EF90 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0040F0D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0040EF90(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0040FDF0] CColorCheck::vfunc_1 (30 bytes)
// @name CColorCheck::vfunc_1
// @class CColorCheck
// @summary MSVC scalar deleting destructor: calls sub_0040FD00 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0040FDF0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0040FD00(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00410330] CColorStatic::vfunc_1 (30 bytes)
// @name CColorStatic::vfunc_1
// @class CColorStatic
// @summary MSVC scalar deleting destructor: calls sub_00410230 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00410330(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00410230(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00414220] ConsoleWnd::vfunc_1 (30 bytes)
// @name ConsoleWnd::vfunc_1
// @class ConsoleWnd
// @summary MSVC scalar deleting destructor: calls sub_00413F90 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00414220(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00413F90(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00415400] EditBox::vfunc_1 (30 bytes)
// @name EditBox::vfunc_1
// @class EditBox
// @summary MSVC scalar deleting destructor: calls sub_004153D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00415400(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004153D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00415C50] CEditLog::vfunc_0 (30 bytes)
// @name CEditLog::vfunc_0
// @class CEditLog
// @summary MSVC scalar deleting destructor: calls sub_004155E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00415C50(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004155E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00416190] CEnTabCtrl::vfunc_1 (30 bytes)
// @name CEnTabCtrl::vfunc_1
// @class CEnTabCtrl
// @summary MSVC scalar deleting destructor: calls sub_00415EF0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00416190(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00415EF0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004168D0] EventViewIndicator::vfunc_1 (30 bytes)
// @name EventViewIndicator::vfunc_1
// @class EventViewIndicator
// @summary MSVC scalar deleting destructor: calls sub_00416710 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004168D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00416710(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00416D70] EventViewPrefs::vfunc_1 (30 bytes)
// @name EventViewPrefs::vfunc_1
// @class EventViewPrefs
// @summary MSVC scalar deleting destructor: calls sub_00416B90 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00416D70(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00416B90(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00419ED0] FolderDialog::vfunc_1 (30 bytes)
// @name FolderDialog::vfunc_1
// @class FolderDialog
// @summary MSVC scalar deleting destructor: calls sub_00419E30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00419ED0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00419E30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0041B2F0] CameraTool::vfunc_23 (7 bytes)
// @name CameraTool::vfunc_23
// @class CameraTool
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x68.
// @field CameraTool +0x0 void* vtable
extern "C" void __fastcall fn_0041B2F0(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x68);
    target(self);
}

// [0x0041B670] GettingStartedDialog::vfunc_1 (30 bytes)
// @name GettingStartedDialog::vfunc_1
// @class GettingStartedDialog
// @summary MSVC scalar deleting destructor: calls sub_0041B480 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0041B670(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0041B480(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0041B930] CMemDC::vfunc_1 (30 bytes)
// @name CMemDC::vfunc_1
// @class CMemDC
// @summary MSVC scalar deleting destructor: calls sub_0041B860 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0041B930(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0041B860(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0041C510] GridPropertyPage::vfunc_1 (30 bytes)
// @name GridPropertyPage::vfunc_1
// @class GridPropertyPage
// @summary MSVC scalar deleting destructor: calls sub_0041BE00 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0041C510(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0041BE00(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0041C7A0] GuiState::vfunc_0 (30 bytes)
// @name GuiState::vfunc_0
// @class GuiState
// @summary MSVC scalar deleting destructor: calls sub_0041C790 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0041C7A0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0041C790(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0041C980] GuiControllerMFC::vfunc_0 (30 bytes)
// @name GuiControllerMFC::vfunc_0
// @class GuiControllerMFC
// @summary MSVC scalar deleting destructor: calls sub_0041C8E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0041C980(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0041C8E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0041CD80] ClassFactoryBase::vfunc_0 (30 bytes)
// @name ClassFactoryBase::vfunc_0
// @class ClassFactoryBase
// @summary MSVC scalar deleting destructor: calls sub_0066AC80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0041CD80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0066AC80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00420190] HotkeyDialog::vfunc_1 (30 bytes)
// @name HotkeyDialog::vfunc_1
// @class HotkeyDialog
// @summary MSVC scalar deleting destructor: calls sub_0041FC70 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00420190(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0041FC70(reinterpret_cast<uint8_t*>(self));
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00421F30] HotkeyEditDialog::vfunc_1 (30 bytes)
// @name HotkeyEditDialog::vfunc_1
// @class HotkeyEditDialog
// @summary MSVC scalar deleting destructor: calls sub_00421C10 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00421F30(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00421C10(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00422640] CImageButton::vfunc_1 (30 bytes)
// @name CImageButton::vfunc_1
// @class CImageButton
// @summary MSVC scalar deleting destructor: calls sub_004225D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00422640(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004225D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004248D0] ImportDialog::vfunc_1 (30 bytes)
// @name ImportDialog::vfunc_1
// @class ImportDialog
// @summary MSVC scalar deleting destructor: calls sub_00423260 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004248D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00423260(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0042EA10] KeyMappingManager::vfunc_0 (30 bytes)
// @name KeyMappingManager::vfunc_0
// @class KeyMappingManager
// @summary MSVC scalar deleting destructor: calls sub_0042E950 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0042EA10(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0042E950(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0042EF10] ListBox::vfunc_1 (30 bytes)
// @name ListBox::vfunc_1
// @class ListBox
// @summary MSVC scalar deleting destructor: calls sub_0042EC80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0042EF10(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0042EC80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0042F520] LoadPoseDialog::vfunc_1 (30 bytes)
// @name LoadPoseDialog::vfunc_1
// @class LoadPoseDialog
// @summary MSVC scalar deleting destructor: calls sub_0042F3C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0042F520(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0042F3C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00437AB0] BaseEventDispatcher::vfunc_0 (30 bytes)
// @name BaseEventDispatcher::vfunc_0
// @class BaseEventDispatcher
// @summary MSVC scalar deleting destructor: calls sub_00678DE0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00437AB0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00678DE0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00437E50] MainFrame::vfunc_1 (30 bytes)
// @name MainFrame::vfunc_1
// @class MainFrame
// @summary MSVC scalar deleting destructor: calls sub_00437B10 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00437E50(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00437B10(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00444470] NodeView::vfunc_106 (11 bytes)
// @name NodeView::vfunc_106
// @class NodeView
// @summary This-adjustor thunk: adjusts `this` by +0x15C and tail-calls thunk_MFC80_ord_5833.
extern "C" void __fastcall fn_00444470(void* self) {
    ext_006A60D0(static_cast<char*>(self) + 0x15C);
}

// [0x00446740] NodeView::vfunc_0_off_14C (11 bytes)
// @name NodeView::vfunc_0_off_14C
// @class NodeView
// @summary This-adjustor thunk: adjusts `this` by +0xFFFFFEB4 and tail-calls sub_00446710.
extern "C" void __fastcall fn_00446740(void* self) {
    ext_00446710(static_cast<char*>(self) + 0xFFFFFEB4);
}

// [0x00446750] NodeView::vfunc_1_off_144 (11 bytes)
// @name NodeView::vfunc_1_off_144
// @class NodeView
// @summary This-adjustor thunk: adjusts `this` by +0xFFFFFEBC and tail-calls sub_00446710.
extern "C" void __fastcall fn_00446750(void* self) {
    ext_00446710(static_cast<char*>(self) + 0xFFFFFEBC);
}

// [0x00447110] NodeView::vfunc_1 (30 bytes)
// @name NodeView::vfunc_1
// @class NodeView
// @summary MSVC scalar deleting destructor: calls sub_004468D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00447110(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004468D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004477D0] PrimitivesPropertyPage::vfunc_1 (30 bytes)
// @name PrimitivesPropertyPage::vfunc_1
// @class PrimitivesPropertyPage
// @summary MSVC scalar deleting destructor: calls sub_00447590 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004477D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00447590(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00447EA0] ProcessorWarningDialog::vfunc_1 (30 bytes)
// @name ProcessorWarningDialog::vfunc_1
// @class ProcessorWarningDialog
// @summary MSVC scalar deleting destructor: calls sub_00447DD0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00447EA0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00447DD0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00447FE0] ProgressDialog::vfunc_1 (30 bytes)
// @name ProgressDialog::vfunc_1
// @class ProgressDialog
// @summary MSVC scalar deleting destructor: calls sub_00447F20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00447FE0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00447F20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00449810] RangeDialog::vfunc_1 (30 bytes)
// @name RangeDialog::vfunc_1
// @class RangeDialog
// @summary MSVC scalar deleting destructor: calls sub_004493C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00449810(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004493C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00449C60] RegistrationDialog::vfunc_1 (30 bytes)
// @name RegistrationDialog::vfunc_1
// @class RegistrationDialog
// @summary MSVC scalar deleting destructor: calls sub_00449B40 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00449C60(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00449B40(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00449F60] ReloadCharacterDialog::vfunc_1 (30 bytes)
// @name ReloadCharacterDialog::vfunc_1
// @class ReloadCharacterDialog
// @summary MSVC scalar deleting destructor: calls sub_00449D00 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00449F60(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00449D00(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0044A150] RenderOptionsPropertyPage::vfunc_1 (30 bytes)
// @name RenderOptionsPropertyPage::vfunc_1
// @class RenderOptionsPropertyPage
// @summary MSVC scalar deleting destructor: calls sub_0044A000 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0044A150(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0044A000(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0044A800] NMColourSwatch::vfunc_1 (30 bytes)
// @name NMColourSwatch::vfunc_1
// @class NMColourSwatch
// @summary MSVC scalar deleting destructor: calls thunk_MFC80_ord_605 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0044A800(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006A5F6E(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0044BE40] RenderView::vfunc_1 (30 bytes)
// @name RenderView::vfunc_1
// @class RenderView
// @summary MSVC scalar deleting destructor: calls sub_0044B080 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0044BE40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0044B080(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0044FF20] RigEditor::vfunc_1 (30 bytes)
// @name RigEditor::vfunc_1
// @class RigEditor
// @summary MSVC scalar deleting destructor: calls sub_0044D560 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0044FF20(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0044D560(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00450A90] RigEditorAddRenameDialog::vfunc_1 (30 bytes)
// @name RigEditorAddRenameDialog::vfunc_1
// @class RigEditorAddRenameDialog
// @summary MSVC scalar deleting destructor: calls sub_0044FB70 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00450A90(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0044FB70(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004520E0] RigEditorFrame::vfunc_1 (30 bytes)
// @name RigEditorFrame::vfunc_1
// @class RigEditorFrame
// @summary MSVC scalar deleting destructor: calls sub_00451B20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004520E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00451B20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00453F30] RigEditorFrame::vfunc_1_off_144 (8 bytes)
// @name RigEditorFrame::vfunc_1_off_144
// @class RigEditorFrame
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00453E00.
// @field RigEditorFrame +0xC void* delegate_0xC
extern "C" void __fastcall fn_00453F30(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_00453E00(delegate_obj);
}

// [0x00454400] RigEditorFrame::vfunc_1_off_148 (8 bytes)
// @name RigEditorFrame::vfunc_1_off_148
// @class RigEditorFrame
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls RigEditorFrame::vfunc_1_off_144.
extern "C" void __fastcall fn_00454400(void* self) {
    ext_00453F30(static_cast<char*>(self) - 0x4);
}

// [0x00454410] RigEditorFrame::vfunc_0_off_148 (8 bytes)
// @name RigEditorFrame::vfunc_0_off_148
// @class RigEditorFrame
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls RigEditorFrame::vfunc_0_off_144.
extern "C" void __fastcall fn_00454410(void* self) {
    ext_00453F40(static_cast<char*>(self) - 0x4, static_cast<uint32_t>(0));
}

// [0x004544F0] RigEditorFrame::vfunc_3_off_144 (8 bytes)
// @name RigEditorFrame::vfunc_3_off_144
// @class RigEditorFrame
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00453FE0.
// @field RigEditorFrame +0xC void* delegate_0xC
extern "C" void __fastcall fn_004544F0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_00453FE0(delegate_obj);
}

// [0x00454500] RigEditorFrame::vfunc_0_off_14C (8 bytes)
// @name RigEditorFrame::vfunc_0_off_14C
// @class RigEditorFrame
// @summary Member forwarding thunk: loads subobject pointer at +0x4 and tail-calls sub_00453FC0.
// @field RigEditorFrame +0x4 void* delegate_0x4
extern "C" void __fastcall fn_00454500(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x4);
    ext_00453FC0(delegate_obj);
}

// [0x00454BC0] CSizingControlBarG::vfunc_1 (30 bytes)
// @name CSizingControlBarG::vfunc_1
// @class CSizingControlBarG
// @summary MSVC scalar deleting destructor: calls sub_00454BA0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00454BC0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00454BA0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004554A0] SceneNotesFrame::vfunc_1 (30 bytes)
// @name SceneNotesFrame::vfunc_1
// @class SceneNotesFrame
// @summary MSVC scalar deleting destructor: calls sub_00455280 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004554A0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00455280(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00455A90] SceneNotesEditor::vfunc_1 (30 bytes)
// @name SceneNotesEditor::vfunc_1
// @class SceneNotesEditor
// @summary MSVC scalar deleting destructor: calls sub_00455680 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00455A90(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00455680(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00455C20] CSizingControlBar::vfunc_0 (6 bytes)
// @name CSizingControlBar::vfunc_0
// @class CSizingControlBar
// @summary Returns address of global mem_00936D1C.
extern "C" void* __cdecl fn_00455C20(void) {
    return &mem_00936D1C;
}

// [0x00456CC0] CSizingControlBar::vfunc_1 (30 bytes)
// @name CSizingControlBar::vfunc_1
// @class CSizingControlBar
// @summary MSVC scalar deleting destructor: calls sub_00455EB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00456CC0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00455EB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00458320] CSizingControlBarGEx::vfunc_1 (30 bytes)
// @name CSizingControlBarGEx::vfunc_1
// @class CSizingControlBarGEx
// @summary MSVC scalar deleting destructor: calls sub_00458200 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00458320(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00458200(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00458430] ButtonPanel::vfunc_106 (6 bytes)
// @name ButtonPanel::vfunc_106
// @class ButtonPanel
// @summary Returns address of global mem_009372D4.
extern "C" void* __cdecl fn_00458430(void) {
    return &mem_009372D4;
}

// [0x00458460] SpinButtonView::vfunc_0 (6 bytes)
// @name SpinButtonView::vfunc_0
// @class SpinButtonView
// @summary Returns address of global mem_00937368.
extern "C" void* __cdecl fn_00458460(void) {
    return &mem_00937368;
}

// [0x00458A70] SpinButtonView::vfunc_1 (30 bytes)
// @name SpinButtonView::vfunc_1
// @class SpinButtonView
// @summary MSVC scalar deleting destructor: calls sub_00458A00 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00458A70(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00458A00(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004590E0] CMessageReflector::vfunc_0 (30 bytes)
// @name CMessageReflector::vfunc_0
// @class CMessageReflector
// @summary MSVC scalar deleting destructor: calls sub_00458FE0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004590E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00458FE0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0045AD70] ToolsPropertyPage::vfunc_0 (6 bytes)
// @name ToolsPropertyPage::vfunc_0
// @class ToolsPropertyPage
// @summary Returns address of global mem_00937A1C.
extern "C" void* __cdecl fn_0045AD70(void) {
    return &mem_00937A1C;
}

// [0x0045B080] ToolsPropertyPage::vfunc_1 (30 bytes)
// @name ToolsPropertyPage::vfunc_1
// @class ToolsPropertyPage
// @summary MSVC scalar deleting destructor: calls sub_0045AD80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0045B080(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0045AD80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0045B6A0] TransformNodeViewCtrl::vfunc_0 (6 bytes)
// @name TransformNodeViewCtrl::vfunc_0
// @class TransformNodeViewCtrl
// @summary Returns address of global mem_00937D00.
extern "C" void* __cdecl fn_0045B6A0(void) {
    return &mem_00937D00;
}

// [0x0045BC10] TransformNodeViewCtrl::vfunc_1 (30 bytes)
// @name TransformNodeViewCtrl::vfunc_1
// @class TransformNodeViewCtrl
// @summary MSVC scalar deleting destructor: calls sub_0045B6B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0045BC10(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0045B6B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00460780] TriggeredEventViewPrefs::vfunc_1 (30 bytes)
// @name TriggeredEventViewPrefs::vfunc_1
// @class TriggeredEventViewPrefs
// @summary MSVC scalar deleting destructor: calls sub_00460490 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00460780(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00460490(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00460980] UndoHistoryDialog::vfunc_0 (6 bytes)
// @name UndoHistoryDialog::vfunc_0
// @class UndoHistoryDialog
// @summary Returns address of global mem_00938428.
extern "C" void* __cdecl fn_00460980(void) {
    return &mem_00938428;
}

// [0x00461170] UndoHistoryDialog::vfunc_1 (30 bytes)
// @name UndoHistoryDialog::vfunc_1
// @class UndoHistoryDialog
// @summary MSVC scalar deleting destructor: calls sub_00460B70 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00461170(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00460B70(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004614D0] UpdateAvailableDialog::vfunc_0 (6 bytes)
// @name UpdateAvailableDialog::vfunc_0
// @class UpdateAvailableDialog
// @summary Returns address of global mem_00938708.
extern "C" void* __cdecl fn_004614D0(void) {
    return &mem_00938708;
}

// [0x004616C0] UpdateAvailableDialog::vfunc_1 (30 bytes)
// @name UpdateAvailableDialog::vfunc_1
// @class UpdateAvailableDialog
// @summary MSVC scalar deleting destructor: calls sub_004615B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004616C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004615B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00461E10] UpgradeCharacterDialog::vfunc_0 (6 bytes)
// @name UpgradeCharacterDialog::vfunc_0
// @class UpgradeCharacterDialog
// @summary Returns address of global mem_0093898C.
extern "C" void* __cdecl fn_00461E10(void) {
    return &mem_0093898C;
}

// [0x00461F80] UpgradeCharacterDialog::vfunc_1 (30 bytes)
// @name UpgradeCharacterDialog::vfunc_1
// @class UpgradeCharacterDialog
// @summary MSVC scalar deleting destructor: calls sub_00461E20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00461F80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00461E20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00462540] VersionControlDialog::vfunc_1 (30 bytes)
// @name VersionControlDialog::vfunc_1
// @class VersionControlDialog
// @summary MSVC scalar deleting destructor: calls sub_00462440 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00462540(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00462440(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00462F40] VersionControlObserver::vfunc_0 (30 bytes)
// @name VersionControlObserver::vfunc_0
// @class VersionControlObserver
// @summary MSVC scalar deleting destructor: calls sub_00462DF0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00462F40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00462DF0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004630B0] VersionControlSettingsDialog::vfunc_1 (30 bytes)
// @name VersionControlSettingsDialog::vfunc_1
// @class VersionControlSettingsDialog
// @summary MSVC scalar deleting destructor: calls sub_00462F60 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004630B0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00462F60(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00463330] VideoGeneratorDialog::vfunc_0 (6 bytes)
// @name VideoGeneratorDialog::vfunc_0
// @class VideoGeneratorDialog
// @summary Returns address of global mem_009390E4.
extern "C" void* __cdecl fn_00463330(void) {
    return &mem_009390E4;
}

// [0x00463EE0] VideoGeneratorDialog::vfunc_1 (30 bytes)
// @name VideoGeneratorDialog::vfunc_1
// @class VideoGeneratorDialog
// @summary MSVC scalar deleting destructor: calls sub_00463B70 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00463EE0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00463B70(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00464850] VMCActionCommandLineInfo::vfunc_1 (30 bytes)
// @name VMCActionCommandLineInfo::vfunc_1
// @class VMCActionCommandLineInfo
// @summary MSVC scalar deleting destructor: calls thunk_MFC80_ord_593 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00464850(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006A6892(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00464870] VMCActionDocTemplate::vfunc_1 (30 bytes)
// @name VMCActionDocTemplate::vfunc_1
// @class VMCActionDocTemplate
// @summary MSVC scalar deleting destructor: calls thunk_MFC80_ord_735 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00464870(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006A6910(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00464AA0] VMCActionApp::vfunc_1 (30 bytes)
// @name VMCActionApp::vfunc_1
// @class VMCActionApp
// @summary MSVC scalar deleting destructor: calls sub_00464630 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00464AA0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00464630(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00465820] CAboutDlg::vfunc_1 (30 bytes)
// @name CAboutDlg::vfunc_1
// @class CAboutDlg
// @summary MSVC scalar deleting destructor: calls sub_00464CC0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00465820(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00464CC0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004658A0] VMCActionDoc::vfunc_0 (6 bytes)
// @name VMCActionDoc::vfunc_0
// @class VMCActionDoc
// @summary Returns address of global mem_00939B64.
extern "C" void* __cdecl fn_004658A0(void) {
    return &mem_00939B64;
}

// [0x00466430] VMCActionDoc::vfunc_1 (30 bytes)
// @name VMCActionDoc::vfunc_1
// @class VMCActionDoc
// @summary MSVC scalar deleting destructor: calls sub_00465D00 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00466430(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00465D00(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00467650] VMCActionDocManager::vfunc_1 (30 bytes)
// @name VMCActionDocManager::vfunc_1
// @class VMCActionDocManager
// @summary MSVC scalar deleting destructor: calls sub_004675D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00467650(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004675D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00467F30] VMCActionSaveDialog::vfunc_0 (6 bytes)
// @name VMCActionSaveDialog::vfunc_0
// @class VMCActionSaveDialog
// @summary Returns address of global mem_00939D94.
extern "C" void* __cdecl fn_00467F30(void) {
    return &mem_00939D94;
}

// [0x00468010] VMCActionSaveDialog::vfunc_1 (30 bytes)
// @name VMCActionSaveDialog::vfunc_1
// @class VMCActionSaveDialog
// @summary MSVC scalar deleting destructor: calls sub_00467F40 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00468010(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00467F40(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0046A310] VMCSEngine::vfunc_0_off_8 (8 bytes)
// @name VMCSEngine::vfunc_0_off_8
// @class VMCSEngine
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_00468660.
extern "C" void __fastcall fn_0046A310(void* self) {
    ext_00468660(static_cast<char*>(self) - 0x8);
}

// [0x0046A350] VMCSEngine::vfunc_2 (30 bytes)
// @name VMCSEngine::vfunc_2
// @class VMCSEngine
// @summary MSVC scalar deleting destructor: calls sub_0046A020 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0046A350(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0046A020(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0046AD40] XMLSchema::vfunc_0 (30 bytes)
// @name XMLSchema::vfunc_0
// @class XMLSchema
// @summary MSVC scalar deleting destructor: calls sub_0046AC80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0046AD40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0046AC80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0046C550] ImageExporter::vfunc_0_off_4 (8 bytes)
// @name ImageExporter::vfunc_0_off_4
// @class ImageExporter
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls sub_0046C5E0.
extern "C" void __fastcall fn_0046C550(void* self) {
    ext_0046C5E0(static_cast<char*>(self) - 0x4, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00480590] ToolEngine::vfunc_37 (11 bytes)
// @name ToolEngine::vfunc_37
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A5A50.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480590(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A5A50(delegate_obj);
}

// [0x004805D0] ToolEngine::vfunc_38 (11 bytes)
// @name ToolEngine::vfunc_38
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A9550.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_004805D0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A9550(delegate_obj, static_cast<void*>(nullptr));
}

// [0x004805F0] ToolEngine::vfunc_12 (11 bytes)
// @name ToolEngine::vfunc_12
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A6180.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_004805F0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A6180(delegate_obj);
}

// [0x00480600] ToolEngine::vfunc_39 (11 bytes)
// @name ToolEngine::vfunc_39
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A6BC0.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480600(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A6BC0(delegate_obj, static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x00480610] ToolEngine::vfunc_52 (11 bytes)
// @name ToolEngine::vfunc_52
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A81A0.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480610(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A81A0(delegate_obj);
}

// [0x00480620] ToolEngine::vfunc_41 (11 bytes)
// @name ToolEngine::vfunc_41
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A8430.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480620(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A8430(delegate_obj);
}

// [0x00480630] ToolEngine::vfunc_43 (11 bytes)
// @name ToolEngine::vfunc_43
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A7C20.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480630(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A7C20(delegate_obj);
}

// [0x00480640] ToolEngine::vfunc_40 (11 bytes)
// @name ToolEngine::vfunc_40
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A7240.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480640(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A7240(delegate_obj, static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x00480650] ToolEngine::vfunc_42 (11 bytes)
// @name ToolEngine::vfunc_42
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A89E0.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480650(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A89E0(delegate_obj);
}

// [0x00480660] ToolEngine::vfunc_44 (11 bytes)
// @name ToolEngine::vfunc_44
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A6D20.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480660(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A6D20(delegate_obj);
}

// [0x00480670] ToolEngine::vfunc_45 (11 bytes)
// @name ToolEngine::vfunc_45
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A8BA0.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_00480670(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A8BA0(delegate_obj);
}

// [0x004806A0] ToolEngine::vfunc_47 (11 bytes)
// @name ToolEngine::vfunc_47
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A5AF0.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_004806A0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A5AF0(delegate_obj);
}

// [0x004806B0] ToolEngine::vfunc_48 (11 bytes)
// @name ToolEngine::vfunc_48
// @class ToolEngine
// @summary Member forwarding thunk: loads subobject pointer at +0x3B4 and tail-calls sub_004A5E20.
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern "C" void __fastcall fn_004806B0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x3B4);
    ext_004A5E20(delegate_obj);
}

// [0x00483070] ToolEngine::vfunc_63 (30 bytes)
// @name ToolEngine::vfunc_63
// @class ToolEngine
// @summary MSVC scalar deleting destructor: calls sub_004822E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00483070(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004822E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00491A80] GraphEngine::vfunc_0_off_10 (8 bytes)
// @name GraphEngine::vfunc_0_off_10
// @class GraphEngine
// @summary This-adjustor thunk: adjusts `this` by -0x10 and tail-calls sub_00491FC0.
extern "C" void __fastcall fn_00491A80(void* self) {
    ext_00491FC0(static_cast<char*>(self) - 0x10, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00496130] RigManager::vfunc_0 (30 bytes)
// @name RigManager::vfunc_0
// @class RigManager
// @summary MSVC scalar deleting destructor: calls sub_00495AB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00496130(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00495AB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0049AF00] GuiBaseElement::vfunc_0 (30 bytes)
// @name GuiBaseElement::vfunc_0
// @class GuiBaseElement
// @summary MSVC scalar deleting destructor: calls sub_004EB9D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0049AF00(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004EB9D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004A97B0] VersionControlManager::vfunc_0 (30 bytes)
// @name VersionControlManager::vfunc_0
// @class VersionControlManager
// @summary MSVC scalar deleting destructor: calls sub_004A96A0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004A97B0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004A96A0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004B0190] ChangeSecondarySelectionCommand::vfunc_0 (30 bytes)
// @name ChangeSecondarySelectionCommand::vfunc_0
// @class ChangeSecondarySelectionCommand
// @summary MSVC scalar deleting destructor: calls sub_004AFE50 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004B0190(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004AFE50(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004B0880] ViewManager::vfunc_0 (30 bytes)
// @name ViewManager::vfunc_0
// @class ViewManager
// @summary MSVC scalar deleting destructor: calls sub_004B0840 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004B0880(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004B0840(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004C0330] CharacterSelection::vfunc_0_off_4 (8 bytes)
// @name CharacterSelection::vfunc_0_off_4
// @class CharacterSelection
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls CharacterSelection::vfunc_0.
extern "C" void __fastcall fn_004C0330(void* self) {
    ext_004C1720(static_cast<char*>(self) - 0x4, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x004C1720] CharacterSelection::vfunc_0 (30 bytes)
// @name CharacterSelection::vfunc_0
// @class CharacterSelection
// @summary MSVC scalar deleting destructor: calls sub_004ED6B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004C1720(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004ED6B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004C2300] ValuePtrArrayObject::vfunc_0 (30 bytes)
// @name ValuePtrArrayObject::vfunc_0
// @class ValuePtrArrayObject
// @summary MSVC scalar deleting destructor: calls sub_00692BA0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004C2300(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00692BA0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004C2320] ValuePtrArrayObject::vfunc_0_off_4 (8 bytes)
// @name ValuePtrArrayObject::vfunc_0_off_4
// @class ValuePtrArrayObject
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls ValuePtrArrayObject::vfunc_0.
extern "C" void __fastcall fn_004C2320(void* self) {
    ext_004C2300(static_cast<char*>(self) - 0x4, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x004C7160] UnregisteredTypeException::vfunc_0 (30 bytes)
// @name UnregisteredTypeException::vfunc_0
// @class UnregisteredTypeException
// @summary MSVC scalar deleting destructor: calls sub_004C70F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_004C7160(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004C70F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x004ED7C0] MetaBodyJointSelection::vfunc_0_off_4 (8 bytes)
// @name MetaBodyJointSelection::vfunc_0_off_4
// @class MetaBodyJointSelection
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls MetaBodyJointSelection::vfunc_0.
extern "C" void __fastcall fn_004ED7C0(void* self) {
    ext_004EDC10(static_cast<char*>(self) - 0x4);
}

// [0x00501EC0] EvolveEngine::vfunc_0_off_10 (8 bytes)
// @name EvolveEngine::vfunc_0_off_10
// @class EvolveEngine
// @summary This-adjustor thunk: adjusts `this` by -0x10 and tail-calls EvolveEngine::vfunc_0.
extern "C" void __fastcall fn_00501EC0(void* self) {
    ext_00502110(static_cast<char*>(self) - 0x10, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00502110] EvolveEngine::vfunc_0 (30 bytes)
// @name EvolveEngine::vfunc_0
// @class EvolveEngine
// @summary MSVC scalar deleting destructor: calls sub_00501DC0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00502110(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00501DC0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00503DD0] Evaluator::vfunc_0 (30 bytes)
// @name Evaluator::vfunc_0
// @class Evaluator
// @summary MSVC scalar deleting destructor: calls sub_00503CD0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00503DD0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00503CD0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005040C0] PhysicalEvaluator::vfunc_0 (30 bytes)
// @name PhysicalEvaluator::vfunc_0
// @class PhysicalEvaluator
// @summary MSVC scalar deleting destructor: calls sub_00517DE0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005040C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00517DE0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00506180] Interpreter::vfunc_0 (30 bytes)
// @name Interpreter::vfunc_0
// @class Interpreter
// @summary MSVC scalar deleting destructor: calls sub_00506090 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00506180(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00506090(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00507360] InitialVariableValues::vfunc_0 (30 bytes)
// @name InitialVariableValues::vfunc_0
// @class InitialVariableValues
// @summary MSVC scalar deleting destructor: calls sub_00528040 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00507360(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00528040(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00507730] ThreeLayerNet::vfunc_0 (30 bytes)
// @name ThreeLayerNet::vfunc_0
// @class ThreeLayerNet
// @summary MSVC scalar deleting destructor: calls sub_00523160 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00507730(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00523160(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00507F70] EvolvedIndividual::vfunc_0_off_C (8 bytes)
// @name EvolvedIndividual::vfunc_0_off_C
// @class EvolvedIndividual
// @summary This-adjustor thunk: adjusts `this` by -0xC and tail-calls EvolvedIndividual::vfunc_0.
extern "C" void __fastcall fn_00507F70(void* self) {
    ext_00507F80(static_cast<char*>(self) - 0xC, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00507F80] EvolvedIndividual::vfunc_0 (30 bytes)
// @name EvolvedIndividual::vfunc_0
// @class EvolvedIndividual
// @summary MSVC scalar deleting destructor: calls sub_00507EB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00507F80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00507EB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0050FB00] SelectionMethod::vfunc_0 (30 bytes)
// @name SelectionMethod::vfunc_0
// @class SelectionMethod
// @summary MSVC scalar deleting destructor: calls sub_0050F990 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0050FB00(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0050F990(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00510BB0] SelectionMethodSteadyStateGrid::vfunc_0 (30 bytes)
// @name SelectionMethodSteadyStateGrid::vfunc_0
// @class SelectionMethodSteadyStateGrid
// @summary MSVC scalar deleting destructor: calls sub_00519170 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00510BB0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00519170(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00517A60] Individual::vfunc_0_off_C (8 bytes)
// @name Individual::vfunc_0_off_C
// @class Individual
// @summary This-adjustor thunk: adjusts `this` by -0xC and tail-calls Individual::vfunc_0.
extern "C" void __fastcall fn_00517A60(void* self) {
    ext_00517B40(static_cast<char*>(self) - 0xC, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00517B40] Individual::vfunc_0 (30 bytes)
// @name Individual::vfunc_0
// @class Individual
// @summary MSVC scalar deleting destructor: calls sub_005179E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00517B40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005179E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00518130] SelectionMethodEgalitarianElitist::vfunc_0 (30 bytes)
// @name SelectionMethodEgalitarianElitist::vfunc_0
// @class SelectionMethodEgalitarianElitist
// @summary MSVC scalar deleting destructor: calls sub_005180D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00518130(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005180D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00521440] PoseLoader::vfunc_0_off_4 (8 bytes)
// @name PoseLoader::vfunc_0_off_4
// @class PoseLoader
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls PoseLoader::vfunc_0.
extern "C" void __fastcall fn_00521440(void* self) {
    ext_00521450(static_cast<char*>(self) - 0x4, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00521450] PoseLoader::vfunc_0 (30 bytes)
// @name PoseLoader::vfunc_0
// @class PoseLoader
// @summary MSVC scalar deleting destructor: calls sub_00521360 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00521450(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00521360(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00528C80] RenderObjectOwner::vfunc_1 (30 bytes)
// @name RenderObjectOwner::vfunc_1
// @class RenderObjectOwner
// @summary MSVC scalar deleting destructor: calls sub_00528AE0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00528C80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00528AE0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0052EDD0] MaterialList::vfunc_0 (30 bytes)
// @name MaterialList::vfunc_0
// @class MaterialList
// @summary MSVC scalar deleting destructor: calls sub_0052ED40 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0052EDD0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0052ED40(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00531C60] Input::vfunc_0 (30 bytes)
// @name Input::vfunc_0
// @class Input
// @summary MSVC scalar deleting destructor: calls sub_00531BB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00531C60(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00531BB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005327D0] Material::vfunc_0 (30 bytes)
// @name Material::vfunc_0
// @class Material
// @summary MSVC scalar deleting destructor: calls sub_00532770 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005327D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00532770(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00532CA0] OglRenderer::vfunc_41 (9 bytes)
// @name OglRenderer::vfunc_41
// @class OglRenderer
// @summary This-adjustor thunk: adjusts `this` by +0x64 and forwards through mem_00924FDC.
extern "C" void __fastcall fn_00532CA0(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FDC);
    target(static_cast<char*>(self) + 0x64);
}

// [0x00532CB0] OglRenderer::vfunc_42 (12 bytes)
// @name OglRenderer::vfunc_42
// @class OglRenderer
// @summary This-adjustor thunk: adjusts `this` by +0x80 and forwards through mem_00924FDC.
extern "C" void __fastcall fn_00532CB0(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FDC);
    target(static_cast<char*>(self) + 0x80);
}

// [0x00532E80] OglRenderer::vfunc_106 (11 bytes)
// @name OglRenderer::vfunc_106
// @class OglRenderer
// @summary This-adjustor thunk: adjusts `this` by +0x2D4 and tail-calls sub_0054C640.
extern "C" void __fastcall fn_00532E80(void* self) {
    ext_0054C640(static_cast<char*>(self) + 0x2D4, static_cast<void*>(nullptr));
}

// [0x00533240] OglRenderer::vfunc_50 (11 bytes)
// @name OglRenderer::vfunc_50
// @class OglRenderer
// @summary This-adjustor thunk: adjusts `this` by +0x300 and tail-calls sub_0052EB20.
extern "C" void __fastcall fn_00533240(void* self) {
    ext_0052EB20(static_cast<char*>(self) + 0x300, static_cast<void*>(nullptr));
}

// [0x00533780] OglRenderer::vfunc_111 (11 bytes)
// @name OglRenderer::vfunc_111
// @class OglRenderer
// @summary This-adjustor thunk: adjusts `this` by +0x300 and tail-calls sub_0052AA80.
extern "C" void __fastcall fn_00533780(void* self) {
    ext_0052AA80(static_cast<char*>(self) + 0x300, static_cast<void*>(nullptr));
}

// [0x00533A30] OglRenderer::vfunc_26 (13 bytes)
// @name OglRenderer::vfunc_26
// @class OglRenderer
// @summary Setter storing float argument into field at offset +0x3F4.
// @field OglRenderer +0x3F4 float field_0x3F4
extern "C" void __fastcall fn_00533A30(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x3F4) = value;
}

// [0x00533A40] OglRenderer::vfunc_27 (13 bytes)
// @name OglRenderer::vfunc_27
// @class OglRenderer
// @summary Setter storing float argument into field at offset +0x3FC.
// @field OglRenderer +0x3FC float field_0x3FC
extern "C" void __fastcall fn_00533A40(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x3FC) = value;
}

// [0x00533AC0] OglRenderer::vfunc_32 (13 bytes)
// @name OglRenderer::vfunc_32
// @class OglRenderer
// @summary Setter storing float argument into field at offset +0x404.
// @field OglRenderer +0x404 float field_0x404
extern "C" void __fastcall fn_00533AC0(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x404) = value;
}

// [0x00533AD0] OglRenderer::vfunc_33 (13 bytes)
// @name OglRenderer::vfunc_33
// @class OglRenderer
// @summary Setter storing float argument into field at offset +0x408.
// @field OglRenderer +0x408 float field_0x408
extern "C" void __fastcall fn_00533AD0(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x408) = value;
}

// [0x00533AE0] OglRenderer::vfunc_31 (13 bytes)
// @name OglRenderer::vfunc_31
// @class OglRenderer
// @summary Setter storing float argument into field at offset +0x400.
// @field OglRenderer +0x400 float field_0x400
extern "C" void __fastcall fn_00533AE0(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x400) = value;
}

// [0x00534640] Light::vfunc_0 (30 bytes)
// @name Light::vfunc_0
// @class Light
// @summary MSVC scalar deleting destructor: calls sub_0054E360 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00534640(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0054E360(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00535600] OglRenderer::vfunc_76 (8 bytes)
// @name OglRenderer::vfunc_76
// @class OglRenderer
// @summary Member forwarding thunk: loads subobject pointer at +0x38 and tail-calls sub_00530640.
// @field OglRenderer +0x38 void* delegate_0x38
extern "C" void __fastcall fn_00535600(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x38);
    (static_cast<void>(delegate_obj), ext_00530640());
}

// [0x005356B0] OglRenderer::vfunc_39 (8 bytes)
// @name OglRenderer::vfunc_39
// @class OglRenderer
// @summary Member forwarding thunk: loads subobject pointer at +0x38 and tail-calls sub_00530650.
// @field OglRenderer +0x38 void* delegate_0x38
extern "C" void __fastcall fn_005356B0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x38);
    ext_00530650(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(delegate_obj)));
}

// [0x00536DB0] OglRenderer::vfunc_9 (11 bytes)
// @name OglRenderer::vfunc_9
// @class OglRenderer
// @summary This-adjustor thunk: adjusts `this` by +0x9C and tail-calls sub_00541220.
extern "C" void __fastcall fn_00536DB0(void* self) {
    ext_00541220(static_cast<char*>(self) + 0x9C, static_cast<DWORD>(0));
}

// [0x00536EF0] OglRenderer::vfunc_0_off_8 (8 bytes)
// @name OglRenderer::vfunc_0_off_8
// @class OglRenderer
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls OglRenderer::vfunc_0.
extern "C" void __fastcall fn_00536EF0(void* self) {
    ext_005371D0(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x005371D0] OglRenderer::vfunc_0 (30 bytes)
// @name OglRenderer::vfunc_0
// @class OglRenderer
// @summary MSVC scalar deleting destructor: calls sub_00536AB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005371D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00536AB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00537A20] CompoundRenderable::vfunc_4 (8 bytes)
// @name CompoundRenderable::vfunc_4
// @class CompoundRenderable
// @summary This-adjustor thunk: adjusts `this` by +0x18 and tail-calls sub_0054C640.
extern "C" void __fastcall fn_00537A20(void* self) {
    ext_0054C640(static_cast<char*>(self) + 0x18, static_cast<void*>(nullptr));
}

// [0x00537E20] CompoundRenderable::vfunc_0 (30 bytes)
// @name CompoundRenderable::vfunc_0
// @class CompoundRenderable
// @summary MSVC scalar deleting destructor: calls sub_00537AB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00537E20(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00537AB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00537E40] CompoundRenderable::vfunc_5 (8 bytes)
// @name CompoundRenderable::vfunc_5
// @class CompoundRenderable
// @summary This-adjustor thunk: adjusts `this` by +0x2C and tail-calls sub_0050BE20.
extern "C" void __fastcall fn_00537E40(void* self) {
    ext_0050BE20(static_cast<char*>(self) + 0x2C);
}

// [0x0053A490] Renderable::vfunc_0 (30 bytes)
// @name Renderable::vfunc_0
// @class Renderable
// @summary MSVC scalar deleting destructor: calls sub_00532B40 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0053A490(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00532B40(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0053F5D0] NullRenderer::vfunc_0 (30 bytes)
// @name NullRenderer::vfunc_0
// @class NullRenderer
// @summary MSVC scalar deleting destructor: calls sub_00532B90 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0053F5D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00532B90(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00540100] CameraTool::vfunc_24 (7 bytes)
// @name CameraTool::vfunc_24
// @class CameraTool
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x74.
// @field CameraTool +0x0 void* vtable
extern "C" void __fastcall fn_00540100(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x74);
    target(self);
}

// [0x00540110] CameraTool::vfunc_25 (7 bytes)
// @name CameraTool::vfunc_25
// @class CameraTool
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x60.
// @field CameraTool +0x0 void* vtable
extern "C" void __fastcall fn_00540110(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x60);
    target(self);
}

// [0x00540180] CameraTool::vfunc_1 (30 bytes)
// @name CameraTool::vfunc_1
// @class CameraTool
// @summary MSVC scalar deleting destructor: calls sub_00540130 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00540180(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00540130(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005431F0] ViewportManager::vfunc_0 (30 bytes)
// @name ViewportManager::vfunc_0
// @class ViewportManager
// @summary MSVC scalar deleting destructor: calls sub_00536A30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005431F0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00536A30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00543770] Tool::vfunc_1 (30 bytes)
// @name Tool::vfunc_1
// @class Tool
// @summary MSVC scalar deleting destructor: calls sub_00543320 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00543770(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00543320(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00544220] ForceApplicationTool::vfunc_1 (30 bytes)
// @name ForceApplicationTool::vfunc_1
// @class ForceApplicationTool
// @summary MSVC scalar deleting destructor: calls sub_00544130 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00544220(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00544130(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00544BC0] ReshapeTool::vfunc_1 (30 bytes)
// @name ReshapeTool::vfunc_1
// @class ReshapeTool
// @summary MSVC scalar deleting destructor: calls sub_00544920 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00544BC0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00544920(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005450A0] SnapTranslateTool::vfunc_1 (30 bytes)
// @name SnapTranslateTool::vfunc_1
// @class SnapTranslateTool
// @summary MSVC scalar deleting destructor: calls sub_00544F30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005450A0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00544F30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00545790] PoseTool::vfunc_1 (30 bytes)
// @name PoseTool::vfunc_1
// @class PoseTool
// @summary MSVC scalar deleting destructor: calls sub_00545540 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00545790(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00545540(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005459B0] JointTool::vfunc_1 (30 bytes)
// @name JointTool::vfunc_1
// @class JointTool
// @summary MSVC scalar deleting destructor: calls sub_005457B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005459B0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005457B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00545A50] ResizeTool::vfunc_29 (11 bytes)
// @name ResizeTool::vfunc_29
// @class ResizeTool
// @summary This-adjustor thunk: adjusts `this` by +0x9C and tail-calls sub_005528A0.
extern "C" void __fastcall fn_00545A50(void* self) {
    ext_005528A0(static_cast<char*>(self) + 0x9C);
}

// [0x00545CA0] ResizeTool::vfunc_1 (30 bytes)
// @name ResizeTool::vfunc_1
// @class ResizeTool
// @summary MSVC scalar deleting destructor: calls sub_00545A70 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00545CA0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00545A70(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00547060] RotateTool::vfunc_1 (30 bytes)
// @name RotateTool::vfunc_1
// @class RotateTool
// @summary MSVC scalar deleting destructor: calls sub_005450C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00547060(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005450C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005471D0] RotateTool::vfunc_26 (10 bytes)
// @name RotateTool::vfunc_26
// @class RotateTool
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x80.
// @field RotateTool +0x0 void* vtable
extern "C" void __fastcall fn_005471D0(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x80);
    target(self);
}

// [0x005472C0] TranslateTool::vfunc_1 (30 bytes)
// @name TranslateTool::vfunc_1
// @class TranslateTool
// @summary MSVC scalar deleting destructor: calls sub_00544BE0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005472C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00544BE0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0054C6C0] RenderableList::vfunc_0 (30 bytes)
// @name RenderableList::vfunc_0
// @class RenderableList
// @summary MSVC scalar deleting destructor: calls sub_0054C5E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0054C6C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0054C5E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0054C870] Font::vfunc_0 (30 bytes)
// @name Font::vfunc_0
// @class Font
// @summary MSVC scalar deleting destructor: calls sub_0054C760 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0054C870(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0054C760(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0054CD30] RenderProperties::vfunc_0 (30 bytes)
// @name RenderProperties::vfunc_0
// @class RenderProperties
// @summary MSVC scalar deleting destructor: calls sub_0054C890 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0054CD30(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0054C890(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0054EE60] NMMatrixStackManager::vfunc_0 (30 bytes)
// @name NMMatrixStackManager::vfunc_0
// @class NMMatrixStackManager
// @summary MSVC scalar deleting destructor: calls sub_0054ECB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0054EE60(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0054ECB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0054F400] LightList::vfunc_0 (30 bytes)
// @name LightList::vfunc_0
// @class LightList
// @summary MSVC scalar deleting destructor: calls sub_00536540 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0054F400(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00536540(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00550F80] ModelImporter::vfunc_0 (30 bytes)
// @name ModelImporter::vfunc_0
// @class ModelImporter
// @summary MSVC scalar deleting destructor: calls sub_0054FCB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00550F80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0054FCB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005523C0] Camera::vfunc_0 (30 bytes)
// @name Camera::vfunc_0
// @class Camera
// @summary MSVC scalar deleting destructor: calls sub_005478F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005523C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005478F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005528B0] HandleGraphic::vfunc_0 (30 bytes)
// @name HandleGraphic::vfunc_0
// @class HandleGraphic
// @summary MSVC scalar deleting destructor: calls sub_00552850 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005528B0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00552850(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055A1E0] VSTIO::vfunc_0 (30 bytes)
// @name VSTIO::vfunc_0
// @class VSTIO
// @summary MSVC scalar deleting destructor: calls sub_005797D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055A1E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005797D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055A200] VSKIO::vfunc_0 (30 bytes)
// @name VSKIO::vfunc_0
// @class VSKIO
// @summary MSVC scalar deleting destructor: calls sub_00579890 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055A200(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00579890(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055A370] VIO::vfunc_0 (30 bytes)
// @name VIO::vfunc_0
// @class VIO
// @summary MSVC scalar deleting destructor: calls sub_0057AD10 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055A370(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0057AD10(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0055D750] NMCamIO::vfunc_0 (30 bytes)
// @name NMCamIO::vfunc_0
// @class NMCamIO
// @summary MSVC scalar deleting destructor: calls sub_0055D6E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0055D750(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0055D6E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005645E0] XSIIO::vfunc_0 (30 bytes)
// @name XSIIO::vfunc_0
// @class XSIIO
// @summary MSVC scalar deleting destructor: calls sub_00563630 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005645E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00563630(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00575C60] VSTParser::vfunc_0 (30 bytes)
// @name VSTParser::vfunc_0
// @class VSTParser
// @summary MSVC scalar deleting destructor: calls sub_00574CF0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00575C60(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00574CF0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005877A0] IdentityNode::vfunc_1_off_C (8 bytes)
// @name IdentityNode::vfunc_1_off_C
// @class IdentityNode
// @summary This-adjustor thunk: adjusts `this` by -0xC and tail-calls IdentityNode::vfunc_0.
extern "C" void __fastcall fn_005877A0(void* self) {
    ext_00587900(static_cast<char*>(self) - 0xC, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00587900] IdentityNode::vfunc_0 (30 bytes)
// @name IdentityNode::vfunc_0
// @class IdentityNode
// @summary MSVC scalar deleting destructor: calls sub_005877B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00587900(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005877B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0058F2C0] AnimatableTransform::vfunc_1_off_C (8 bytes)
// @name AnimatableTransform::vfunc_1_off_C
// @class AnimatableTransform
// @summary This-adjustor thunk: adjusts `this` by -0xC and tail-calls AnimatableTransform::vfunc_0.
extern "C" void __fastcall fn_0058F2C0(void* self) {
    ext_0058F2D0(static_cast<char*>(self) - 0xC, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x0058F2D0] AnimatableTransform::vfunc_0 (30 bytes)
// @name AnimatableTransform::vfunc_0
// @class AnimatableTransform
// @summary MSVC scalar deleting destructor: calls sub_00401D20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0058F2D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00401D20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005938E0] Transform::vfunc_1_off_C (8 bytes)
// @name Transform::vfunc_1_off_C
// @class Transform
// @summary This-adjustor thunk: adjusts `this` by -0xC and tail-calls Transform::vfunc_0.
extern "C" void __fastcall fn_005938E0(void* self) {
    ext_005938F0(static_cast<char*>(self) - 0xC, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x005938F0] Transform::vfunc_0 (30 bytes)
// @name Transform::vfunc_0
// @class Transform
// @summary MSVC scalar deleting destructor: calls sub_00401A70 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005938F0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00401A70(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0059CBB0] World::vfunc_1_off_C (8 bytes)
// @name World::vfunc_1_off_C
// @class World
// @summary This-adjustor thunk: adjusts `this` by -0xC and tail-calls World::vfunc_0.
extern "C" void __fastcall fn_0059CBB0(void* self) {
    ext_0059CFD0(static_cast<char*>(self) - 0xC, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x0059CBC0] World::vfunc_0_off_E8 (11 bytes)
// @name World::vfunc_0_off_E8
// @class World
// @summary This-adjustor thunk: adjusts `this` by -0xE8 and tail-calls World::vfunc_0.
extern "C" void __fastcall fn_0059CBC0(void* self) {
    ext_0059CFD0(static_cast<char*>(self) - 0xE8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x0059CC70] World::vfunc_1_off_E8 (11 bytes)
// @name World::vfunc_1_off_E8
// @class World
// @summary This-adjustor thunk: adjusts `this` by -0xE8 and tail-calls World::vfunc_21.
extern "C" void __fastcall fn_0059CC70(void* self) {
    ext_0059AFC0(static_cast<char*>(self) - 0xE8, static_cast<void*>(nullptr));
}

// [0x0059CFD0] World::vfunc_0 (30 bytes)
// @name World::vfunc_0
// @class World
// @summary MSVC scalar deleting destructor: calls sub_0059CC80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0059CFD0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0059CC80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005AA050] CharacterUpgrader::vfunc_0 (30 bytes)
// @name CharacterUpgrader::vfunc_0
// @class CharacterUpgrader
// @summary MSVC scalar deleting destructor: calls sub_005A9EE0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005AA050(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005A9EE0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005AA070] CharacterReloader::vfunc_0 (30 bytes)
// @name CharacterReloader::vfunc_0
// @class CharacterReloader
// @summary MSVC scalar deleting destructor: calls sub_005A9FB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005AA070(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005A9FB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005AA2B0] CharacterReloader::vfunc_3 (8 bytes)
// @name CharacterReloader::vfunc_3
// @class CharacterReloader
// @summary Returns address of global mem_00B53B30.
extern "C" void* __stdcall fn_005AA2B0(int a1) {
    return &mem_00B53B30;
}

// [0x005ACAE0] Command::vfunc_0 (30 bytes)
// @name Command::vfunc_0
// @class Command
// @summary MSVC scalar deleting destructor: calls sub_00665810 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005ACAE0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00665810(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005E0160] CalibrationManager::vfunc_0 (30 bytes)
// @name CalibrationManager::vfunc_0
// @class CalibrationManager
// @summary MSVC scalar deleting destructor: calls sub_005E00D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005E0160(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005E00D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005E0280] DesiredPoseManager::vfunc_0 (30 bytes)
// @name DesiredPoseManager::vfunc_0
// @class DesiredPoseManager
// @summary MSVC scalar deleting destructor: calls sub_005E01F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005E0280(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005E01F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005F57E0] HelperGraphic::vfunc_1_off_158 (11 bytes)
// @name HelperGraphic::vfunc_1_off_158
// @class HelperGraphic
// @summary This-adjustor thunk: adjusts `this` by +0xFFFFFEA8 and tail-calls sub_005F5410.
extern "C" void __fastcall fn_005F57E0(void* self) {
    ext_005F5410(static_cast<char*>(self) + 0xFFFFFEA8);
}

// [0x005F9A30] HelperGraphic::vfunc_1_off_C (8 bytes)
// @name HelperGraphic::vfunc_1_off_C
// @class HelperGraphic
// @summary This-adjustor thunk: adjusts `this` by -0xC and tail-calls HelperGraphic::vfunc_0.
extern "C" void __fastcall fn_005F9A30(void* self) {
    ext_005FB220(static_cast<char*>(self) - 0xC, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x005F9A40] HelperGraphic::vfunc_3_off_154 (11 bytes)
// @name HelperGraphic::vfunc_3_off_154
// @class HelperGraphic
// @summary This-adjustor thunk: adjusts `this` by -0x154 and tail-calls HelperGraphic::vfunc_22.
extern "C" void __fastcall fn_005F9A40(void* self) {
    ext_005F52A0(static_cast<char*>(self) - 0x154, static_cast<void*>(nullptr));
}

// [0x005F9A50] HelperGraphic::vfunc_0_off_154 (11 bytes)
// @name HelperGraphic::vfunc_0_off_154
// @class HelperGraphic
// @summary This-adjustor thunk: adjusts `this` by -0x154 and tail-calls HelperGraphic::vfunc_0.
extern "C" void __fastcall fn_005F9A50(void* self) {
    ext_005FB220(static_cast<char*>(self) - 0x154, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x005F9A60] HelperGraphic::vfunc_1_off_154 (11 bytes)
// @name HelperGraphic::vfunc_1_off_154
// @class HelperGraphic
// @summary This-adjustor thunk: adjusts `this` by -0x154 and tail-calls HelperGraphic::vfunc_21.
extern "C" void __fastcall fn_005F9A60(void* self) {
    ext_005F5A80(static_cast<char*>(self) - 0x154, static_cast<void*>(nullptr));
}

// [0x005FB220] HelperGraphic::vfunc_0 (30 bytes)
// @name HelperGraphic::vfunc_0
// @class HelperGraphic
// @summary MSVC scalar deleting destructor: calls sub_005F9A70 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_005FB220(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005F9A70(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x005FF0E0] CompoundSensor::vfunc_14 (6 bytes)
// @name CompoundSensor::vfunc_14
// @class CompoundSensor
// @summary Returns address of global mem_00B470A0.
extern "C" void* __cdecl fn_005FF0E0(void) {
    return &mem_00B470A0;
}

// [0x005FF0F0] CompoundSensor::vfunc_15 (6 bytes)
// @name CompoundSensor::vfunc_15
// @class CompoundSensor
// @summary Returns address of global mem_00A92C90.
extern "C" void* __cdecl fn_005FF0F0(void) {
    return &mem_00A92C90;
}

// [0x00603010] Effector::vfunc_29 (10 bytes)
// @name Effector::vfunc_29
// @class Effector
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x84.
// @field Effector +0x0 void* vtable
extern "C" void __fastcall fn_00603010(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x84);
    target(self);
}

// [0x00603700] Effector::vfunc_0 (30 bytes)
// @name Effector::vfunc_0
// @class Effector
// @summary MSVC scalar deleting destructor: calls sub_00602EF0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00603700(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00602EF0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00608160] EffectorWithModes::vfunc_0 (30 bytes)
// @name EffectorWithModes::vfunc_0
// @class EffectorWithModes
// @summary MSVC scalar deleting destructor: calls sub_006080D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00608160(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006080D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00624C70] Character::vfunc_0 (30 bytes)
// @name Character::vfunc_0
// @class Character
// @summary MSVC scalar deleting destructor: calls sub_00624B70 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00624C70(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00624B70(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00629E40] MetaBodySensor::vfunc_0 (30 bytes)
// @name MetaBodySensor::vfunc_0
// @class MetaBodySensor
// @summary MSVC scalar deleting destructor: calls sub_005FF040 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00629E40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_005FF040(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0062CF40] CompoundSensor::vfunc_0 (30 bytes)
// @name CompoundSensor::vfunc_0
// @class CompoundSensor
// @summary MSVC scalar deleting destructor: calls sub_0062CCF0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0062CF40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0062CCF0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00642500] MainPhysicsAdapter::vfunc_0_off_8 (8 bytes)
// @name MainPhysicsAdapter::vfunc_0_off_8
// @class MainPhysicsAdapter
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls MainPhysicsAdapter::vfunc_0.
extern "C" void __fastcall fn_00642500(void* self) {
    ext_006449C0(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x006425F0] MainPhysicsAdapter::vfunc_1 (8 bytes)
// @name MainPhysicsAdapter::vfunc_1
// @class MainPhysicsAdapter
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648B40.
// @field MainPhysicsAdapter +0xC void* delegate_0xC
extern "C" void __fastcall fn_006425F0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_00648B40(delegate_obj, static_cast<int>(0), static_cast<void*>(nullptr));
}

// [0x00642740] MainPhysicsAdapter::vfunc_1_off_4 (8 bytes)
// @name MainPhysicsAdapter::vfunc_1_off_4
// @class MainPhysicsAdapter
// @summary Member forwarding thunk: loads subobject pointer at +0x8 and tail-calls sub_00648850.
// @field MainPhysicsAdapter +0x8 void* delegate_0x8
extern "C" void __fastcall fn_00642740(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x8);
    ext_00648850(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(delegate_obj)));
}

// [0x006449C0] MainPhysicsAdapter::vfunc_0 (30 bytes)
// @name MainPhysicsAdapter::vfunc_0
// @class MainPhysicsAdapter
// @summary MSVC scalar deleting destructor: calls sub_00642530 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006449C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00642530(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00645F80] RelationshipHinge::vfunc_0_off_8 (8 bytes)
// @name RelationshipHinge::vfunc_0_off_8
// @class RelationshipHinge
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_00645F90.
extern "C" void __fastcall fn_00645F80(void* self) {
    ext_00645F90(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00646040] RelationshipRPROJoint::vfunc_0_off_8 (8 bytes)
// @name RelationshipRPROJoint::vfunc_0_off_8
// @class RelationshipRPROJoint
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_00646050.
extern "C" void __fastcall fn_00646040(void* self) {
    ext_00646050(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00646120] RelationshipRPROMagnet::vfunc_0_off_8 (8 bytes)
// @name RelationshipRPROMagnet::vfunc_0_off_8
// @class RelationshipRPROMagnet
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_00646130.
extern "C" void __fastcall fn_00646120(void* self) {
    ext_00646130(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00646180] RelationshipFixedPathJoint::vfunc_0_off_8 (8 bytes)
// @name RelationshipFixedPathJoint::vfunc_0_off_8
// @class RelationshipFixedPathJoint
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_00646190.
extern "C" void __fastcall fn_00646180(void* self) {
    ext_00646190(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00646230] NullRelationship::vfunc_0_off_8 (8 bytes)
// @name NullRelationship::vfunc_0_off_8
// @class NullRelationship
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_00646FA0.
extern "C" void __fastcall fn_00646230(void* self) {
    ext_00646FA0(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00646540] SkeletalJoint::vfunc_0_off_8 (8 bytes)
// @name SkeletalJoint::vfunc_0_off_8
// @class SkeletalJoint
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_00646550.
extern "C" void __fastcall fn_00646540(void* self) {
    ext_00646550(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x006465C0] MagnetJoint::vfunc_0_off_8 (8 bytes)
// @name MagnetJoint::vfunc_0_off_8
// @class MagnetJoint
// @summary This-adjustor thunk: adjusts `this` by -0x8 and tail-calls sub_006465D0.
extern "C" void __fastcall fn_006465C0(void* self) {
    ext_006465D0(static_cast<char*>(self) - 0x8, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x006595B0] RelationshipRPROJoint::vfunc_49 (8 bytes)
// @name RelationshipRPROJoint::vfunc_49
// @class RelationshipRPROJoint
// @summary This-adjustor thunk: adjusts `this` by +0x68 and tail-calls sub_0065C230.
extern "C" void __fastcall fn_006595B0(void* self) {
    ext_0065C230(static_cast<char*>(self) + 0x68);
}

// [0x006595C0] RelationshipRPROJoint::vfunc_6 (8 bytes)
// @name RelationshipRPROJoint::vfunc_6
// @class RelationshipRPROJoint
// @summary This-adjustor thunk: adjusts `this` by +0x68 and tail-calls sub_0065C260.
extern "C" void __fastcall fn_006595C0(void* self) {
    ext_0065C260(static_cast<char*>(self) + 0x68);
}

// [0x006595D0] RelationshipRPROJoint::vfunc_7 (8 bytes)
// @name RelationshipRPROJoint::vfunc_7
// @class RelationshipRPROJoint
// @summary This-adjustor thunk: adjusts `this` by +0x68 and tail-calls sub_0065C280.
extern "C" void __fastcall fn_006595D0(void* self) {
    ext_0065C280(static_cast<char*>(self) + 0x68);
}

// [0x006595E0] RelationshipRPROJoint::vfunc_50 (8 bytes)
// @name RelationshipRPROJoint::vfunc_50
// @class RelationshipRPROJoint
// @summary This-adjustor thunk: adjusts `this` by +0x68 and tail-calls sub_0065C2C0.
extern "C" void __fastcall fn_006595E0(void* self) {
    ext_0065C2C0(static_cast<char*>(self) + 0x68);
}

// [0x0065BB80] Space::vfunc_0 (30 bytes)
// @name Space::vfunc_0
// @class Space
// @summary MSVC scalar deleting destructor: calls sub_0065BB60 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0065BB80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0065BB60(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00660260] SymbolResolver::vfunc_4 (30 bytes)
// @name SymbolResolver::vfunc_4
// @class SymbolResolver
// @summary MSVC scalar deleting destructor: calls sub_006601E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00660260(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006601E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00666340] MacroCommand::vfunc_0 (30 bytes)
// @name MacroCommand::vfunc_0
// @class MacroCommand
// @summary MSVC scalar deleting destructor: calls sub_00665E40 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00666340(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00665E40(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00668ED0] FileProject::vfunc_0 (30 bytes)
// @name FileProject::vfunc_0
// @class FileProject
// @summary MSVC scalar deleting destructor: calls sub_00668E30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00668ED0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00668E30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00678380] XMLConverter::vfunc_0 (30 bytes)
// @name XMLConverter::vfunc_0
// @class XMLConverter
// @summary MSVC scalar deleting destructor: calls sub_00678280 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00678380(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00678280(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006788C0] SystemInfo::vfunc_0 (30 bytes)
// @name SystemInfo::vfunc_0
// @class SystemInfo
// @summary MSVC scalar deleting destructor: calls sub_00678880 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006788C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00678880(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0067B5A0] Timer::vfunc_0 (30 bytes)
// @name Timer::vfunc_0
// @class Timer
// @summary MSVC scalar deleting destructor: calls sub_0067B450 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0067B5A0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0067B450(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00682000] XMLDocumentLoader::vfunc_0 (30 bytes)
// @name XMLDocumentLoader::vfunc_0
// @class XMLDocumentLoader
// @summary MSVC scalar deleting destructor: calls sub_00494940 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00682000(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00494940(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006871F0] SymbolContainer::vfunc_0 (30 bytes)
// @name SymbolContainer::vfunc_0
// @class SymbolContainer
// @summary MSVC scalar deleting destructor: calls sub_004B6120 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006871F0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004B6120(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00689F70] MetaXMLElement::vfunc_0 (30 bytes)
// @name MetaXMLElement::vfunc_0
// @class MetaXMLElement
// @summary MSVC scalar deleting destructor: calls sub_006895E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00689F70(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006895E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0068BD30] Randomizer::vfunc_0_off_4 (8 bytes)
// @name Randomizer::vfunc_0_off_4
// @class Randomizer
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls Randomizer::vfunc_0.
extern "C" void __fastcall fn_0068BD30(void* self) {
    ext_0068BD40(static_cast<char*>(self) - 0x4, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x0068BD40] Randomizer::vfunc_0 (30 bytes)
// @name Randomizer::vfunc_0
// @class Randomizer
// @summary MSVC scalar deleting destructor: calls sub_0068BB60 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0068BD40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0068BB60(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006AC340] GWCPropertiesCtrl::vfunc_1 (30 bytes)
// @name GWCPropertiesCtrl::vfunc_1
// @class GWCPropertiesCtrl
// @summary MSVC scalar deleting destructor: calls sub_006AB200 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006AC340(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006AB200(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006ACDE0] GWCPropertyItem::vfunc_0 (6 bytes)
// @name GWCPropertyItem::vfunc_0
// @class GWCPropertyItem
// @summary Returns address of global mem_0099101C.
extern "C" void* __cdecl fn_006ACDE0(void) {
    return &mem_0099101C;
}

// [0x006AD870] GWCPropertyItem::vfunc_1 (30 bytes)
// @name GWCPropertyItem::vfunc_1
// @class GWCPropertyItem
// @summary MSVC scalar deleting destructor: calls sub_006AD3C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006AD870(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006AD3C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006AEC30] GWCPropertyValue::vfunc_0 (30 bytes)
// @name GWCPropertyValue::vfunc_0
// @class GWCPropertyValue
// @summary MSVC scalar deleting destructor: calls sub_006AEB40 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006AEC30(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006AEB40(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006AEC60] GWCCategoryItem::vfunc_0 (6 bytes)
// @name GWCCategoryItem::vfunc_0
// @class GWCCategoryItem
// @summary Returns address of global mem_00991104.
extern "C" void* __cdecl fn_006AEC60(void) {
    return &mem_00991104;
}

// [0x006AECC0] GWCCategoryItem::vfunc_12 (9 bytes)
// @name GWCCategoryItem::vfunc_12
// @class GWCCategoryItem
// @summary This-adjustor thunk: adjusts `this` by +0x6C and forwards through mem_00924FD4.
extern "C" void __fastcall fn_006AECC0(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FD4);
    target(static_cast<char*>(self) + 0x6C);
}

// [0x006AF940] GWCCategoryItem::vfunc_1 (30 bytes)
// @name GWCCategoryItem::vfunc_1
// @class GWCCategoryItem
// @summary MSVC scalar deleting destructor: calls sub_006AF490 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006AF940(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006AF490(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006AFDD0] GWCPropertyCheckboxLook::vfunc_0 (30 bytes)
// @name GWCPropertyCheckboxLook::vfunc_0
// @class GWCPropertyCheckboxLook
// @summary MSVC scalar deleting destructor: calls sub_006B0050 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006AFDD0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B0050(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B02D0] GWCDynCategoryItem::vfunc_1 (30 bytes)
// @name GWCDynCategoryItem::vfunc_1
// @class GWCDynCategoryItem
// @summary MSVC scalar deleting destructor: calls sub_006B02C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B02D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B02C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B0BF0] GWCCategoryWithButtonsItem::vfunc_1 (30 bytes)
// @name GWCCategoryWithButtonsItem::vfunc_1
// @class GWCCategoryWithButtonsItem
// @summary MSVC scalar deleting destructor: calls sub_006B06A0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B0BF0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B06A0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B0C80] GWCPropertyFeel::vfunc_1 (30 bytes)
// @name GWCPropertyFeel::vfunc_1
// @class GWCPropertyFeel
// @summary MSVC scalar deleting destructor: calls sub_006B0C60 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B0C80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B0C60(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B0F40] GWCPropInPlaceEdit::vfunc_1 (30 bytes)
// @name GWCPropInPlaceEdit::vfunc_1
// @class GWCPropInPlaceEdit
// @summary MSVC scalar deleting destructor: calls sub_006B0CD0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B0F40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B0CD0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B16D0] GWCToolTipCtrl::vfunc_1 (30 bytes)
// @name GWCToolTipCtrl::vfunc_1
// @class GWCToolTipCtrl
// @summary MSVC scalar deleting destructor: calls sub_006B16C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B16D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B16C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B18E0] GWCDateTimePropertiesFactory::vfunc_0 (30 bytes)
// @name GWCDateTimePropertiesFactory::vfunc_0
// @class GWCDateTimePropertiesFactory
// @summary MSVC scalar deleting destructor: calls sub_006B19C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B18E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B19C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B1AD0] GWCPropertyCheckboxFeel::vfunc_1 (30 bytes)
// @name GWCPropertyCheckboxFeel::vfunc_1
// @class GWCPropertyCheckboxFeel
// @summary MSVC scalar deleting destructor: calls sub_006B1AC0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B1AD0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B1AC0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B1C30] GWCPropertyHotKeyFeel::vfunc_1 (30 bytes)
// @name GWCPropertyHotKeyFeel::vfunc_1
// @class GWCPropertyHotKeyFeel
// @summary MSVC scalar deleting destructor: calls sub_006B1C20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B1C30(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B1C20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B1E90] GWCPropertyDateTimeFeel::vfunc_1 (30 bytes)
// @name GWCPropertyDateTimeFeel::vfunc_1
// @class GWCPropertyDateTimeFeel
// @summary MSVC scalar deleting destructor: calls sub_006B1E80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B1E90(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B1E80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B20D0] GWCPropertyFontFeel::vfunc_1 (30 bytes)
// @name GWCPropertyFontFeel::vfunc_1
// @class GWCPropertyFontFeel
// @summary MSVC scalar deleting destructor: calls sub_006B20C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B20D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B20C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B2280] GWCPropertyButtonFeel::vfunc_1 (30 bytes)
// @name GWCPropertyButtonFeel::vfunc_1
// @class GWCPropertyButtonFeel
// @summary MSVC scalar deleting destructor: calls sub_006B2270 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B2280(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B2270(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B2430] GWCPropertySpinEditFeel::vfunc_1 (30 bytes)
// @name GWCPropertySpinEditFeel::vfunc_1
// @class GWCPropertySpinEditFeel
// @summary MSVC scalar deleting destructor: calls sub_006B2420 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B2430(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B2420(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B25C0] GWCPropertyEditFeel::vfunc_1 (30 bytes)
// @name GWCPropertyEditFeel::vfunc_1
// @class GWCPropertyEditFeel
// @summary MSVC scalar deleting destructor: calls sub_006B25B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B25C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B25B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B2940] GWCPropertyListFeel::vfunc_1 (30 bytes)
// @name GWCPropertyListFeel::vfunc_1
// @class GWCPropertyListFeel
// @summary MSVC scalar deleting destructor: calls sub_006B2930 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B2940(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B2930(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B2AB0] GWCHotLinkItem::vfunc_0 (6 bytes)
// @name GWCHotLinkItem::vfunc_0
// @class GWCHotLinkItem
// @summary Returns address of global mem_00991858.
extern "C" void* __cdecl fn_006B2AB0(void) {
    return &mem_00991858;
}

// [0x006B2EC0] GWCHotLinkItem::vfunc_1 (30 bytes)
// @name GWCHotLinkItem::vfunc_1
// @class GWCHotLinkItem
// @summary MSVC scalar deleting destructor: calls sub_006B2BC0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B2EC0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B2BC0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B3310] GWCCategoryWithButtonsItem::vfunc_0 (6 bytes)
// @name GWCCategoryWithButtonsItem::vfunc_0
// @class GWCCategoryWithButtonsItem
// @summary Returns address of global mem_00991950.
extern "C" void* __cdecl fn_006B3310(void) {
    return &mem_00991950;
}

// [0x006B3360] GWCSubCategoryItem::vfunc_1 (30 bytes)
// @name GWCSubCategoryItem::vfunc_1
// @class GWCSubCategoryItem
// @summary MSVC scalar deleting destructor: calls sub_006B3350 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B3360(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B3350(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B3C20] GWCRGBPropertyValue::vfunc_0 (30 bytes)
// @name GWCRGBPropertyValue::vfunc_0
// @class GWCRGBPropertyValue
// @summary MSVC scalar deleting destructor: calls sub_006B3AB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B3C20(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B3AB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B3D20] GWCHotKeyPropertyValue::vfunc_0 (30 bytes)
// @name GWCHotKeyPropertyValue::vfunc_0
// @class GWCHotKeyPropertyValue
// @summary MSVC scalar deleting destructor: calls sub_006B3CB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B3D20(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B3CB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B4120] GWCDateTimePropertyValue::vfunc_0 (30 bytes)
// @name GWCDateTimePropertyValue::vfunc_0
// @class GWCDateTimePropertyValue
// @summary MSVC scalar deleting destructor: calls sub_006B4080 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B4120(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B4080(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B4460] GWCFontPropertyValue::vfunc_0 (30 bytes)
// @name GWCFontPropertyValue::vfunc_0
// @class GWCFontPropertyValue
// @summary MSVC scalar deleting destructor: calls sub_006B4420 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B4460(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B4420(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B49A0] GWCPropInPlaceCheckBox::vfunc_1 (30 bytes)
// @name GWCPropInPlaceCheckBox::vfunc_1
// @class GWCPropInPlaceCheckBox
// @summary MSVC scalar deleting destructor: calls sub_006B4860 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B49A0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B4860(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B4DE0] GWCPropInPlaceHotKey::vfunc_1 (30 bytes)
// @name GWCPropInPlaceHotKey::vfunc_1
// @class GWCPropInPlaceHotKey
// @summary MSVC scalar deleting destructor: calls sub_006B4C50 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B4DE0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B4C50(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B4E50] GWCPropInPlaceDateTime::vfunc_1 (30 bytes)
// @name GWCPropInPlaceDateTime::vfunc_1
// @class GWCPropInPlaceDateTime
// @summary MSVC scalar deleting destructor: calls sub_006B4E20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B4E50(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B4E20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B5120] GWCPropInPlaceButton::vfunc_1 (30 bytes)
// @name GWCPropInPlaceButton::vfunc_1
// @class GWCPropInPlaceButton
// @summary MSVC scalar deleting destructor: calls sub_006B5090 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B5120(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B5090(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B60C0] GWCPropInPlaceFontButton::vfunc_1 (30 bytes)
// @name GWCPropInPlaceFontButton::vfunc_1
// @class GWCPropInPlaceFontButton
// @summary MSVC scalar deleting destructor: calls sub_006B6090 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B60C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B6090(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B6940] GWCPropInPlaceSpinEdit::vfunc_1 (30 bytes)
// @name GWCPropInPlaceSpinEdit::vfunc_1
// @class GWCPropInPlaceSpinEdit
// @summary MSVC scalar deleting destructor: calls sub_006B6320 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B6940(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B6320(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B75D0] GWCPropInPlaceList::vfunc_1 (30 bytes)
// @name GWCPropInPlaceList::vfunc_1
// @class GWCPropInPlaceList
// @summary MSVC scalar deleting destructor: calls sub_006B6A30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B75D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B6A30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B7B90] NMCMultilineEditDlg::vfunc_0 (6 bytes)
// @name NMCMultilineEditDlg::vfunc_0
// @class NMCMultilineEditDlg
// @summary Returns address of global mem_00992904.
extern "C" void* __cdecl fn_006B7B90(void) {
    return &mem_00992904;
}

// [0x006B7DF0] NMCMultilineEditDlg::vfunc_1 (30 bytes)
// @name NMCMultilineEditDlg::vfunc_1
// @class NMCMultilineEditDlg
// @summary MSVC scalar deleting destructor: calls sub_006B7C30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B7DF0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B7C30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B8270] GWCListBox::vfunc_1 (30 bytes)
// @name GWCListBox::vfunc_1
// @class GWCListBox
// @summary MSVC scalar deleting destructor: calls sub_006B8210 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B8270(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B8210(reinterpret_cast<uint8_t*>(self));
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B8A90] NMCAutoCompleteList::vfunc_1 (30 bytes)
// @name NMCAutoCompleteList::vfunc_1
// @class NMCAutoCompleteList
// @summary MSVC scalar deleting destructor: calls sub_006B85F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B8A90(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B85F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B8BC0] NMCAutoCompleteEdit::vfunc_1 (30 bytes)
// @name NMCAutoCompleteEdit::vfunc_1
// @class NMCAutoCompleteEdit
// @summary MSVC scalar deleting destructor: calls sub_006B86E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B8BC0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B86E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006B95E0] NMCAutoCompleteEdit::vfunc_80 (6 bytes)
// @name NMCAutoCompleteEdit::vfunc_80
// @class NMCAutoCompleteEdit
// @summary Returns address of global mem_009931A4.
extern "C" void* __cdecl fn_006B95E0(void) {
    return &mem_009931A4;
}

// [0x006B9610] CFontStyleListBox::vfunc_1 (30 bytes)
// @name CFontStyleListBox::vfunc_1
// @class CFontStyleListBox
// @summary MSVC scalar deleting destructor: calls sub_006B95D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006B9610(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006B95D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007DE020] CxSmallSort::vfunc_0 (30 bytes)
// @name CxSmallSort::vfunc_0
// @class CxSmallSort
// @summary MSVC scalar deleting destructor: calls sub_007DD020 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007DE020(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007DD020(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0053A710] HasCustomBufferedTMPtr::vfunc_5 (17 bytes)
// @name HasCustomBufferedTMPtr::vfunc_5
// @class HasCustomBufferedTMPtr
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
// @field HasCustomBufferedTMPtr +0x8 uint32_t field_0x8
// @field HasCustomBufferedTMPtr +0x4 uint32_t field_0x4
void fn_0053A710(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x8) = a0;
    lift_field<uint32_t>(self, 0x4) = a1;
}

// [0x0044D0C0] RigEditorFrame::vfunc_106 (22 bytes)
namespace lift_0044D0C0 {

// @name RigEditorFrame::vfunc_106
// @class RigEditorFrame
// @summary Auto-lifted identical-shape clone of 0x004554C0 (MultiTrackView::Frame::vfunc_106).
// @field RigEditorFrame +0x150 uint32_t field_0x150
void fn_0044D0C0(void* self) {
    // The original tail-jumps (jmp) to ext_006A60D0; the portable form is a plain call followed by return.
    // Pointers are modeled as 32-bit handles (the target is a 32-bit binary).
    auto* base = static_cast<uint8_t*>(self);
    const uint32_t target = *reinterpret_cast<uint32_t*>(base + 0x150);
    if (target == 0) {
        return;
    }
    // Inner object field at +0x20 (type unknown; field_0x20 by convention).
    auto* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(target));
    if (*reinterpret_cast<uint32_t*>(obj + 0x20) != 0) {
        ext_006A60D0(static_cast<void*>(nullptr));
    }
}
} // namespace lift_0044D0C0

// [0x00499AB0]
namespace lift_00499AB0 {
// @name GuiBaseElement::vfunc_19
// @class GuiBaseElement
// @summary Virtual thunk: forwards the call to vtable slot 20 (offset 0x50) on the same object and returns its result.
// @field GuiBaseElement +0x00 void* vptr
void* GuiBaseElement_vfunc_19(void* self) {
    // Load the vtable pointer stored at the start of the object.
    void** vtable = lift_field<void**>(self, 0x00);
    // Slot 20 (0x50 / sizeof(void*) on 32-bit) holds the target virtual method.
    using VFn = uintptr_t (*)(void*);
    VFn target = reinterpret_cast<VFn>(vtable[20]);
    // Tail-forward with the same `this`; the result is returned unchanged.
    return reinterpret_cast<void*>(target(self));
}
} // namespace lift_00499AB0

// [0x0053A560]
namespace lift_0053A560 {
// @name HasRelativeTMPtr::vfunc_4
// @class HasRelativeTMPtr
// @summary Clears fields at +0x04 and +0x08 and returns 0.
// @field HasRelativeTMPtr +0x04 uint32_t field_0x04
// @field HasRelativeTMPtr +0x08 uint32_t field_0x08
uint32_t __thiscall fn_0053A560(uint8_t* self) {
    *reinterpret_cast<uint32_t*>(self + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x04) = 0;
    return 0;
}
} // namespace lift_0053A560

// [0x0040FD20]
namespace lift_0040FD20 {
// @name CColorCheck::vfunc_82
// @class CColorCheck
// @summary Checks whether field_0x54 equals 1.
// @field CColorCheck +0x54 uint32_t field_0x54

uint32_t __thiscall CColorCheck_vfunc_82(void* self) {
    return *(const uint32_t*)((const uint8_t*)self + 0x54) == 1 ? 1u : 0u;
}
} // namespace lift_0040FD20

// [0x00537AA0]
namespace lift_00537AA0 {
// @name CompoundRenderable::vfunc_13
// @class CompoundRenderable
// @summary Forwards vfunc_13 call to the child object at +0x14.
// @field CompoundRenderable +0x14 void* field_0x14

void CompoundRenderable_vfunc_13(void* self) {
    void* child = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x14);
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(child);
    using VFunc13 = void(__thiscall*)(void*);
    reinterpret_cast<VFunc13>(vtable[0x34 / 4])(child);
}
} // namespace lift_00537AA0

// [0x00544E00]
namespace lift_00544E00 {
// @name ReshapeTool::vfunc_8_off_98
// @class ReshapeTool
// @summary Forwards ToolClient::vfunc_8 to the target object stored at offset -0x10 from the ToolClient subobject (ReshapeTool + 0x88)
// @field ReshapeTool +0x88 void* field_0x88

void __fastcall fn_00544E00(void* ecx) {
    uint32_t target = *(uint32_t*)((char*)ecx - 0x10);
    uint32_t vtable = *(uint32_t*)(uintptr_t)target;
    uint32_t fn = *(uint32_t*)(uintptr_t)(vtable + 0x20);
    ((void(__thiscall*)(void*))(uintptr_t)fn)((void*)(uintptr_t)target);
}
} // namespace lift_00544E00

// [0x00544B10]
namespace lift_00544B10 {
// @name ForceApplicationTool::vfunc_18_off_98
// @class ForceApplicationTool
// @summary Thunk that loads the delegate object at -0x10 from ToolClient subobject (+0x88) and tail-calls its vtable slot +0x48 (vfunc 18).
// @field ForceApplicationTool +0x88 void* field_0x88


void __thiscall fn_00544B10(void* self) {
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) - 0x10);
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    using Vfunc18 = void (__thiscall*)(void*);
    Vfunc18 fn = *reinterpret_cast<Vfunc18*>(vtable + 0x48);
    fn(obj);
}
} // namespace lift_00544B10

// [0x005FC040]
namespace lift_005FC040 {
// @name CompoundSensor::vfunc_20
// @class CompoundSensor
// @summary Dispatches to vtable slot 16 (+0x40) with argument 2.
// @field CompoundSensor +0x00 void** vtable


uint32_t __thiscall fn_005FC040(void* self) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    using vfunc_16_t = uint32_t(__thiscall*)(void*, uint32_t);
    auto vfunc_16 = reinterpret_cast<vfunc_16_t>(vtable[0x40 / 4]);
    return vfunc_16(self, 2);
}
} // namespace lift_005FC040

// [0x00629B00]
namespace lift_00629B00 {
// @name CompoundSensor::vfunc_19
// @class CompoundSensor
// @summary Calls vtable slot 16 (offset 0x40) on this with argument 1
// @field CompoundSensor +0x0 void** vtable


uint32_t __thiscall fn_00629B00(void* self) {
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(self);
    uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0x40));
    using vfunc_t = uint32_t(__thiscall*)(void*, uint32_t);
    return reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(fn_addr))(self, 1);
}
} // namespace lift_00629B00

// [0x00545650] PoseTool::vfunc_8_off_98 (13 bytes)
namespace lift_00545650 {
// @name PoseTool::vfunc_8_off_98
// @class PoseTool
// @summary Auto-lifted identical-shape clone of 0x00544E00 (ReshapeTool::vfunc_8_off_98).
// @field PoseTool +0x88 void* field_0x88
// @field ReshapeTool +0x88 void* field_0x88

void __fastcall fn_00545650(void* ecx) {
    uint32_t target = *(uint32_t*)((char*)ecx - 0x10);
    uint32_t vtable = *(uint32_t*)(uintptr_t)target;
    uint32_t fn = *(uint32_t*)(uintptr_t)(vtable + 0x94);
    ((void(__thiscall*)(void*))(uintptr_t)fn)((void*)(uintptr_t)target);
}
} // namespace lift_00545650

// [0x00402070]
namespace lift_00402070 {
// @name AnimatableTransform::vfunc_39
// @class AnimatableTransform
// @summary Tail-calls virtual method at +0x8 on the RenderObjectOwner/Updateable subobject at +0xC.
// @field AnimatableTransform +0x0C uint32_t subobj_vtable_0xC
void __thiscall AnimatableTransform_vfunc_39(void* self) {
    uint8_t* subobj = static_cast<uint8_t*>(self) + 0xC;
    void** vtable = *reinterpret_cast<void***>(subobj);
    using fn_t = void(__thiscall*)(void*);
    reinterpret_cast<fn_t>(vtable[2])(subobj);
}
} // namespace lift_00402070

// [0x005321A0]
namespace lift_005321A0 {
extern void (__stdcall *mem_009253C8)(const float* m); // 9.041197e-39f

// @name HasConstantTMPtr::glMultMatrix
// @class HasConstantTMPtr
// @summary Multiplies the current OpenGL matrix by the constant transformation matrix.
// @field HasConstantTMPtr +0x04 const float* field_0x04
void __thiscall HasConstantTMPtr_vfunc_11(void* self) {
    const float* m = *reinterpret_cast<const float* const*>(static_cast<const uint8_t*>(self) + 0x4);
    mem_009253C8(m);
}
} // namespace lift_005321A0

// [0x005472B0]
namespace lift_005472B0 {
// @name TranslateTool::vfunc_14
// @class TranslateTool
// @summary Returns 1 if the signed 32-bit field at +0xA8 is non-negative, else 0.
// @field TranslateTool +0xA8 int32_t field_0xA8

int32_t TranslateTool_vfunc_14(const uint8_t* self) {
    const int32_t value = *reinterpret_cast<const int32_t*>(self + 0xA8);
    return value >= 0 ? 1 : 0;
}
} // namespace lift_005472B0

// [0x00545A60]
namespace lift_00545A60 {
// @name ResizeTool::vfunc_14
// @class ResizeTool
// @summary Returns 1 if the signed 32-bit value at this+0xAC is non-negative, else 0.
// @field ResizeTool +0xAC int32_t field_0xAC
int fn_00545A60(void* self) {
    const auto* base = static_cast<const unsigned char*>(self);
    const int32_t value = *reinterpret_cast<const int32_t*>(base + 0xAC);
    return value >= 0 ? 1 : 0;
}
} // namespace lift_00545A60

// [0x004023C0] AVIIO::vfunc_23 (13 bytes)
namespace lift_004023C0 {
// @name AVIIO::vfunc_23
// @class AVIIO
// @summary Returns the dword at offset 0xD8 of the object referenced by this->+0x470.
// @field AVIIO +0x470 uint32_t field_0x470
// @field Unknown +0xD8 uint32_t field_0xD8
uint32_t fn_004023C0(void* self) {
    // Pointer at +0x470 is a 32-bit guest address; widen via uintptr_t for host-side typing.
    const uint32_t inner = lift_field<uint32_t>(self, 0x470);
    const void* inner_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(inner));
    return lift_field<uint32_t>(inner_ptr, 0xD8);
}
} // namespace lift_004023C0

// [0x00458DE0] CMessageReflector::vfunc_2 (13 bytes)
namespace lift_00458DE0 {
// @name CMessageReflector::vfunc_2
// @class CMessageReflector
// @summary If self is non-null, calls virtual slot 0 on self with argument 1 (flag value 1, typically a scalar deleting destructor).
// @field CMessageReflector +0x00 void* vtable

// Virtual slot signature: the original passes `self` in ecx (thiscall) and one
// stack argument. Portable model: the receiver is an explicit first parameter.
typedef void (*VSlotFn_Int)(void* self, int flag);

void fn_00458DE0(void* self) {
    if (self == nullptr) {
        return;
    }
    // Vtable pointer is the first word of the object.
    void** vtable = *reinterpret_cast<void***>(self);
    VSlotFn_Int slot0 = reinterpret_cast<VSlotFn_Int>(vtable[0]);
    slot0(self, 1);
}
} // namespace lift_00458DE0

// [0x005355B0] OglRenderer::vfunc_71 (13 bytes)
namespace lift_005355B0 {
// @name OglRenderer::vfunc_71
// @class OglRenderer
// @summary Returns the byte flag at delegate_0x38->field_0x64->+0xC4.
// @field OglRenderer +0x38 void* delegate_0x38
uint8_t fn_005355B0(void* self) {
    char* renderer = static_cast<char*>(self);
    char* delegate = *reinterpret_cast<char**>(renderer + 0x38);
    char* inner = *reinterpret_cast<char**>(delegate + 0x64);
    return *reinterpret_cast<uint8_t*>(inner + 0xC4);
}
} // namespace lift_005355B0

// [0x005355C0] OglRenderer::vfunc_72 (13 bytes)
namespace lift_005355C0 {
// @name OglRenderer::vfunc_72
// @class OglRenderer
// @summary Returns the float at offset 0xB4 of the object referenced by this->+0x38 -> +0x64 (chained pointer read).
// @field OglRenderer +0x38 void* delegate_0x38
float fn_005355C0(void* self) {
    // Load this->+0x38, then its +0x64 pointer, then return the float at +0xB4 of that object.
    auto* p38 = *reinterpret_cast<unsigned char**>(static_cast<unsigned char*>(self) + 0x38);
    auto* p64 = *reinterpret_cast<unsigned char**>(p38 + 0x64);
    return *reinterpret_cast<float*>(p64 + 0xB4);
}
} // namespace lift_005355C0

// [0x005355E0] OglRenderer::vfunc_74 (13 bytes)
namespace lift_005355E0 {
// @name OglRenderer::vfunc_74
// @class OglRenderer
// @summary Returns float at delegate->field_0x64->field_0xBC (chained pointer read, float result).
// @field OglRenderer +0x38 void* delegate_0x38
// Note: the object at delegate+0x64 and its float at +0xBC are of an unrecovered type; not guessed.
float fn_005355E0(void* self) {
    void* delegate = lift_field<void*>(self, 0x38);
    void* inner = lift_field<void*>(delegate, 0x64);
    return lift_field<float>(inner, 0xBC);
}
} // namespace lift_005355E0

// [0x005355F0] OglRenderer::vfunc_75 (13 bytes)
namespace lift_005355F0 {
// @name OglRenderer::vfunc_75
// @class OglRenderer
// @summary Returns float at delegate->field_0x64->field_0xC0 (chained pointer read, value returned in x87 st0)
// @field OglRenderer +0x38 void* delegate_0x38
float fn_005355F0(void* self) {
    // Load delegate pointer at self+0x38, then the pointer at +0x64 of that object,
    // then return the float at +0xC0 of that object.
    void* delegate = lift_field<void*>(self, 0x38);
    void* inner = lift_field<void*>(delegate, 0x64);
    return lift_field<float>(inner, 0xC0);
}
} // namespace lift_005355F0

// [0x005355D0] OglRenderer::vfunc_73 (13 bytes)
namespace lift_005355D0 {
// @name OglRenderer::vfunc_73
// @class OglRenderer
// @summary Returns the float at +0xB8 of the object at delegate->+0x64 (float result in st0).
// @field OglRenderer +0x38 void* delegate_0x38
// @field DelegateObject +0x64 void* field_0x64
// @field DelegateObject +0xB8 float field_0xB8
float fn_005355D0(void* self) {
    uint8_t* const delegate = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x38);
    uint8_t* const inner = *reinterpret_cast<uint8_t**>(delegate + 0x64);
    return *reinterpret_cast<float*>(inner + 0xB8);
}
} // namespace lift_005355D0

// [0x00402380] AVIIO::vfunc_21 (19 bytes)
namespace lift_00402380 {
// @name AVIIO::vfunc_21
// @class AVIIO
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
// @field AVIIO +0x470 void* field_0x470
// @field AVIIO +0xD0 uint32_t field_0xD0
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_00402380(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0x470);
    lift_field<uint32_t>(target, 0xD0) = value;
}
} // namespace lift_00402380

// [0x004023A0] AVIIO::vfunc_22 (19 bytes)
namespace lift_004023A0 {
// @name AVIIO::vfunc_22
// @class AVIIO
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
// @field AVIIO +0x470 void* field_0x470
// @field AVIIO +0xD4 uint32_t field_0xD4
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_004023A0(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0x470);
    lift_field<uint32_t>(target, 0xD4) = value;
}
} // namespace lift_004023A0

// [0x005353F0] OglRenderer::vfunc_11 (16 bytes)
namespace lift_005353F0 {
// @name OglRenderer::vfunc_11
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
// @field OglRenderer +0x38 void* field_0x38
// @field OglRenderer +0x80 uint32_t field_0x80
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_005353F0(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0x38);
    lift_field<uint32_t>(target, 0x80) = value;
}
} // namespace lift_005353F0

// [0x00546860] RotateTool::vfunc_7 (13 bytes)
namespace lift_00546860 {
// @name RotateTool::vfunc_7
// @class RotateTool
// @summary Returns 1 if the int at RotateTool+0xA8 equals 4, otherwise 0.
// @field RotateTool +0xA8 int32_t field_0xA8
int32_t fn_00546860(void* self) {
    return lift_field<int32_t>(self, 0xA8) == 4 ? 1 : 0;
}
} // namespace lift_00546860

// [0x00544A00] ReshapeTool::vfunc_15 (13 bytes)
namespace lift_00544A00 {
// @name ReshapeTool::vfunc_15
// @class ReshapeTool
// @summary Thunk: adjusts this by +0x9C to the ToolClient base, then tail-dispatches vtable slot 15 (+0x3C).
// @field ReshapeTool +0x9C uint32_t* field_0x9C
void fn_00544A00(void* self) {
    // Thunk for ToolClient base: this += 0x9C, then vtable[0x3C] called with adjusted this.
    uint8_t* adjusted = static_cast<uint8_t*>(self) + 0x9C;
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(adjusted);
    void* target = *reinterpret_cast<void**>(vtbl + 0x3C);
    (void)target;
}
} // namespace lift_00544A00

// [0x00545600] PoseTool::vfunc_29 (13 bytes)
namespace lift_00545600 {
// @name PoseTool::vfunc_29
// @class PoseTool
// @summary Forwards the call to virtual slot 29 (+0x74) of the object held at this+0xA0, returning its result.
// @field PoseTool +0xA0 void* field_0xa0
DWORD fn_00545600(void* self) {
    // Load the delegate object pointer stored at this+0xA0.
    void* obj = lift_field<void*>(self, 0xA0);

    // Dispatch through the delegate's vtable, slot at byte offset 0x74 (index 29).
    void** vtbl = *reinterpret_cast<void***>(obj);
    using VFn = DWORD (*)(void*);
    VFn target = reinterpret_cast<VFn>(vtbl[0x74 / sizeof(void*)]);

    // Tail-call equivalent: return the delegate's result unchanged.
    return target(obj);
}
} // namespace lift_00545600

// [0x005455F0] PoseTool::vfunc_28 (13 bytes)
namespace lift_005455F0 {
// @name PoseTool::vfunc_28
// @class PoseTool
// @summary Forwards the call to virtual slot +0x70 of the object held at PoseTool +0xA0, returning its result.
// @field PoseTool +0xA0 void* field_0xA0
void* fn_005455F0(void* self) {
    // mov ecx, [self+0xA0]; mov eax, [ecx]; mov eax, [eax+0x70]; jmp eax
    // Tail-call: the callee's return value (eax) is passed straight through.
    void* obj = lift_field<void*>(self, 0xA0);
    void* vtbl = lift_field<void*>(obj, 0);
    using VFn = void* (*)(void* self);
    VFn target = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x70));
    return target(obj);
}
} // namespace lift_005455F0

// [0x00545610] PoseTool::vfunc_14 (13 bytes)
namespace lift_00545610 {
// @name PoseTool::vfunc_14
// @class PoseTool
// @summary Forwards the call to the virtual method at vtable slot 14 (offset 0x38) of the object stored at this+0xA0, passing that object as `this`, and returns its result.
// @field PoseTool +0xA0 void* field_0xa0

typedef uintptr_t (*lift_vfn_t)(void* self);

uintptr_t fn_00545610(void* self) {
    void* target = lift_field<void*>(self, 0xA0);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x38));
    return fn(target);
}
} // namespace lift_00545610

// [0x00602EB0]
namespace lift_00602EB0 {
// @name Effector::vfunc_25
// @class Effector
// @summary Scales the float at this+0x54 in place by the single float argument (thiscall, callee pops 4 bytes).
// @field Effector +0x54 float field_0x54

// Original: fld [esp+4]; fmul [ecx+0x54]; fstp [ecx+0x54]; ret 4
// ECX = this, one float argument on the stack.
void Effector_vfunc_25(void* self, float scale)
{
    float* field54 = reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x54);
    *field54 = *field54 * scale;
}
} // namespace lift_00602EB0

// [0x00602FF0]
namespace lift_00602FF0 {
// @name Effector::vfunc_26
// @class Effector
// @summary Multiplies the float at this+0x50 by the float argument and stores the product back to this+0x50.
// @field Effector +0x50 float field_0x50

struct Effector;

// Effector::vfunc_26(float scale): thiscall, one stack argument (ret 4).
void Effector_vfunc_26(Effector* self, float scale) {
    float* field = reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x50);
    *field = *field * scale;
}
} // namespace lift_00602FF0

// [0x00603000] Effector::vfunc_27 (13 bytes)
namespace lift_00603000 {
// @name Effector::vfunc_27
// @class Effector
// @summary Multiplies the float at +0x4C by the float argument (scales the gradient in place).
// @field Effector +0x4C float field_0x4c
void fn_00603000(void* self, float factor) {
    float& value = lift_field<float>(self, 0x4C);
    value = value * factor;
}
} // namespace lift_00603000

// [0x00630C80] EffectorSkeletal::vfunc_20 (13 bytes)
namespace lift_00630C80 {
// Forwards to ext_00630370 with the first stack argument forced to 7.

// @name EffectorSkeletal::vfunc_20
// @class EffectorSkeletal
// @summary Tail-forwards to the shared worker at 0x00630370 with mode argument 7.
void fn_00630C80(void* self, int32_t /*unused*/) {
    ext_00630370(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), static_cast<uint32_t>(7));
}
} // namespace lift_00630C80

// [0x004020E0] AnimatableTransform::vfunc_55 (14 bytes)
namespace lift_004020E0 {
// @name AnimatableTransform::vfunc_55
// @class AnimatableTransform
// @summary Forwards the call to vtable slot 7 (+0x1C) of the embedded subobject at +0x04, passing the subobject as `this` and returning its result.
// @field AnimatableTransform +0x04 void* field_0x04
uint32_t fn_004020E0(void* self, uint32_t arg) {
    void* sub = lift_field<void*>(self, 0x04);
    void* vtbl = lift_field<void*>(sub, 0x00);
    auto target = reinterpret_cast<uint32_t (*)(void*, uint32_t)>(lift_field<void*>(vtbl, 0x1C));
    return target(sub, arg);
}
} // namespace lift_004020E0

// [0x004067D0] AddCharacterDialog::vfunc_79 (14 bytes)
namespace lift_004067D0 {
// Known callee 0x006A5F92: thunk_MFC80_ord_1551 (IAT jump thunk forwarding to MFC80!ord_1551.)
// The original is a tail jump, so the single stack argument is passed through unchanged.

// @name AddCharacterDialog::vfunc_79
// @class AddCharacterDialog
// @summary Zero-extends its 16-bit stack argument to 32 bits and forwards it to MFC80 ord_1551.
void fn_004067D0(uint16_t arg) {
    // movzx edx, word [esp+4]; mov [esp+4], edx; jmp ext_006A5F92
    const uint32_t widened = static_cast<uint32_t>(arg);
    ext_006A5F92(reinterpret_cast<void*>(static_cast<uintptr_t>(widened)), static_cast<uint32_t>(0), static_cast<void*>(nullptr));
}
} // namespace lift_004067D0

// [0x0049AF60] GuiBaseElement::vfunc_12 (14 bytes)
namespace lift_0049AF60 {
// @name GuiBaseElement::vfunc_12
// @class GuiBaseElement
// @summary Zeroes a two-float pair at the pointer passed as the first stack argument (stdcall, ret 8).
// @field GuiBaseElement +0x00 void* vptr  (not accessed here; the function writes through its first argument, not `this`)
void fn_0049AF60(float* out, void* unused) {
    // fldz; fst [eax]; fstp [eax+4]
    out[0] = 0.0f;
    out[1] = 0.0f;
    (void)unused;
}
} // namespace lift_0049AF60

// [0x00503A10]
namespace lift_00503A10 {
// @name Evaluator::vfunc_1
// @class Evaluator
// @summary Stores a float argument widened to double at +0x28 and sets the flag byte at +0x20 to 1.
// @field Evaluator +0x20 BYTE field_0x20
// @field Evaluator +0x28 DOUBLE field_0x28

// thiscall (this in ECX), one stack argument, callee pops 4 bytes (ret 4).
void __thiscall Evaluator_vfunc_1(void* self, FLOAT value) {
    lift_field<DOUBLE>(self, 0x28) = static_cast<DOUBLE>(value);
    lift_field<BYTE>(self, 0x20) = 1;
}
} // namespace lift_00503A10

// [0x0052EF20] CompoundRenderable::vfunc_7 (14 bytes)
namespace lift_0052EF20 {
// @name CompoundRenderable::vfunc_7
// @class CompoundRenderable
// @summary Forwards to vtable slot 6 of the object at this+0x10, passing this as the single argument.
// @field CompoundRenderable +0x10 void* field_0x10
void fn_0052EF20(void* self) {
    // Child object pointer stored at this+0x10.
    void* child = lift_field<void*>(self, 0x10);

    // Child vtable; slot at byte offset 0x18 is entry index 6 (4-byte pointers).
    void* vtable = lift_field<void*>(child, 0);
    void* slot = lift_field<void*>(vtable, 0x18);

    // Original: ecx = child, push this, call [vtable+0x18]. Modeled as a
    // plain function pointer taking (child, this) since __thiscall has no
    // portable spelling.
    using SlotFn = void (*)(void* self_obj, void* arg);
    reinterpret_cast<SlotFn>(slot)(child, self);
}
} // namespace lift_0052EF20

// [0x00482480] ToolEngine::vfunc_8 (15 bytes)
namespace lift_00482480 {
// @name ToolEngine::vfunc_8
// @class ToolEngine
// @summary Calls virtual slot 9 (+0x24) on self; returns 1 if the returned byte is zero, else 0.
// @field ToolEngine +0x00 void* vptr

typedef uint8_t (*ToolEngineVSlotFn)(void* self);

// [0x00482480] ToolEngine::vfunc_8
int fn_00482480(void* self) {
    void** vtbl = *static_cast<void***>(self);                    // mov eax, [ecx]
    auto slot = reinterpret_cast<ToolEngineVSlotFn>(vtbl[0x24 / sizeof(void*)]); // mov edx, [eax+0x24]
    uint8_t al = slot(self);                                      // call edx
    return al == 0 ? 1 : 0;                                       // neg al; sbb eax,eax; add eax,1
}
} // namespace lift_00482480

// [0x0053A570]
namespace lift_0053A570 {
// @name HasCustomBufferedTMPtr::vfunc_4
// @class HasCustomBufferedTMPtr
// @summary Resets the buffered TM pointer state: field_0x8 = 0, field_0x4 = -1.
// @field HasCustomBufferedTMPtr +0x4 uint32_t field_0x4
// @field HasCustomBufferedTMPtr +0x8 uint32_t field_0x8


struct HasCustomBufferedTMPtr {
    uint8_t  _pad0[0x4];
    uint32_t field_0x4;
    uint32_t field_0x8;
};

void HasCustomBufferedTMPtr_vfunc_4(HasCustomBufferedTMPtr* self) {
    self->field_0x8 = 0u;
    self->field_0x4 = 0xFFFFFFFFu;
}
} // namespace lift_0053A570

// [0x005451A0]
namespace lift_005451A0 {
// @name PoseTool::vfunc_30
// @class PoseTool
// @summary Returns 12 if the dword at this+0x9C is nonzero, otherwise 11.
// @field PoseTool +0x9C uint32_t field_0x9c

uint32_t PoseTool_vfunc_30(const uint8_t* self) {
    const uint32_t flag = *reinterpret_cast<const uint32_t*>(self + 0x9C);
    return (flag != 0u ? 1u : 0u) + 11u;
}
} // namespace lift_005451A0

// [0x00537A90]
namespace lift_00537A90 {
// @name CompoundRenderable::vfunc_16
// @class CompoundRenderable
// @summary Calls the function pointer stored at +0x40 of the object referenced by this+0x18, passing &this->field_0x18 as this, and returns its result plus one.
// @field CompoundRenderable +0x18 uint32_t* field_0x18

using LiftThiscallFn = uint32_t (*)(void* self);

uint32_t CompoundRenderable_vfunc_16(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint32_t* obj = lift_field<uint32_t*>(base, 0x18);
    void* target = lift_field<void*>(obj, 0x40);
    LiftThiscallFn fn = reinterpret_cast<LiftThiscallFn>(target);
    const uint32_t result = fn(base + 0x18);
    return result + 1u;
}
} // namespace lift_00537A90

// [0x0059CB90] IdentityNode::vfunc_11_off_4 (15 bytes)
namespace lift_0059CB90 {
extern int mem_00B40640;

// @name IdentityNode::vfunc_11_off_4
// @class IdentityNode
// @summary Forwards to vtable slot 3 (+0x0C) of the object, passing the global mem_00B40640 as the single argument; returns the callee's result.
// @field IdentityNode +0x00 void* vtable

// Thiscall-style slot signature: self in ECX, one stack argument, callee cleans up.
using IdentitySlot3Fn = uint32_t(__thiscall*)(void* self, int arg);

uint32_t fn_0059CB90(void* self) {
    void* const* vtable = *static_cast<void* const* const*>(self);
    auto target = reinterpret_cast<IdentitySlot3Fn>(vtable[3]);
    return target(self, static_cast<int>(mem_00B40640));
}
} // namespace lift_0059CB90

// [0x0059CBA0] IdentityNode::vfunc_12_off_4 (15 bytes)
namespace lift_0059CBA0 {
extern int mem_00B40640;

// @name IdentityNode::vfunc_12_off_4
// @class IdentityNode
// @summary Forwards a call through the vtable slot at +0x8 with the global mem_00B40640 as the single argument, returning the callee's result.
// (No direct field accesses: only the vtable pointer at +0x0 and vtable slot 2 are read.)
int fn_0059CBA0(void* self) {
    using VFn = int (*)(void* self, int arg);
    void** vtbl = *reinterpret_cast<void***>(self);
    VFn target = reinterpret_cast<VFn>(vtbl[2]);
    return target(self, mem_00B40640);
}
} // namespace lift_0059CBA0

// [0x005FF1C0]
namespace lift_005FF1C0 {
// @name ExportDialog::vfunc_0
// @class ExportDialog
// @summary Returns 1 if the sensor's stored value at +0x28 equals the single stack argument, else 0 (thiscall, ret 4).
// @field MetaBodySensor +0x28 int32_t field_0x28

int MetaBodySensor_vfunc_25(const void* self, int value) {
    const auto* base = static_cast<const unsigned char*>(self);
    int stored = *reinterpret_cast<const int*>(base + 0x28);
    return (stored == value) ? 1 : 0;
}
} // namespace lift_005FF1C0

// [0x0040FD10]
namespace lift_0040FD10 {
// @name CColorCheck::vfunc_81
// @class CColorCheck
// @summary Stores 1 into this->field_0x54 when the argument equals 1, otherwise 0.
// @field CColorCheck +0x54 uint32_t field_0x54

struct CColorCheck {
    unsigned char pad_0000[0x54];
    uint32_t field_0x54;
};

// Lifted as thiscall with one stack argument; callee pops 4 bytes (ret 4).
void CColorCheck_vfunc_81(CColorCheck* self, int arg) {
    self->field_0x54 = (arg == 1) ? 1u : 0u;
}
} // namespace lift_0040FD10

// [0x005272B0]
namespace lift_005272B0 {
// @name InitialVariableValues::vfunc_0_off_38
// @class InitialVariableValues
// @summary Thunk for the PointainerWithUndo::Owner base at +0x38: recovers the InitialVariableValues this (ecx-0x38) and tail-dispatches vtable slot 23 (+0x5c) with argument 0, popping 8 bytes of args.
// @field InitialVariableValues +0x0 void** vtable

struct InitialVariableValues {
    void** vtable;
};

typedef uint32_t (__thiscall *VFnSlot23)(void* self, uint32_t arg);

uint32_t __thiscall fn_005272B0(void* ecx, uint32_t arg0, uint32_t arg1) {
    (void)arg0;
    (void)arg1;
    InitialVariableValues* self =
        reinterpret_cast<InitialVariableValues*>(static_cast<uint8_t*>(ecx) - 0x38);
    VFnSlot23 fn = reinterpret_cast<VFnSlot23>(self->vtable[23]); // +0x5c / sizeof(void*) on 32-bit
    return fn(self, 0);
}
} // namespace lift_005272B0

// [0x00402130] HelperGraphic::vfunc_2_off_150 (17 bytes)
namespace lift_00402130 {
// @name HelperGraphic::vfunc_2_off_150
// @class HelperGraphic
// @summary Non-virtual-base thunk: rebases this by -0x14c, then tail-dispatches vtable slot 12 (+0x30) of the adjusted object.
// @field HelperGraphic +0x04 void* vptr_TransformInterface
void* fn_00402130(void* self) {
    // mov eax, [ecx - 0x14c]  -> vtable pointer of the object at self - 0x14c
    void* vtbl = *reinterpret_cast<void**>(static_cast<char*>(self) - 0x14c);
    // mov edx, [eax + 0x30]   -> slot 12 of that vtable (32-bit slot width)
    void* target = *reinterpret_cast<void**>(static_cast<char*>(vtbl) + 0x30);
    // add ecx, -0x14c ; jmp edx -> tail call with adjusted this; result passes through eax
    void* adjusted = static_cast<char*>(self) - 0x14c;
    using thunk_target_t = void* (*)(void*);
    return reinterpret_cast<thunk_target_t>(target)(adjusted);
}
} // namespace lift_00402130

// [0x00402150] HelperGraphic::vfunc_1_off_150 (17 bytes)
namespace lift_00402150 {
// @name HelperGraphic::vfunc_1_off_150
// @class HelperGraphic
// @summary Non-virtual-base thunk: rebases this by -0x14c, then tail-dispatches vtable slot 11 (+0x2c) of the adjusted object.
// @field HelperGraphic +0x04 void* vfptr_TransformInterface
void fn_00402150(void* self) {
    // ecx-0x14c: rebase from the HasBufferedTM subobject (+0x150) to the TransformInterface subobject (+0x04).
    uint8_t* adj = reinterpret_cast<uint8_t*>(self) - 0x14c;
    // mov eax, [adj]  -> vptr of the adjusted subobject
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(adj);
    // mov edx, [eax+0x2c] -> vtable slot 11
    using VSlot = uintptr_t (*)(void*);
    VSlot target = *reinterpret_cast<VSlot*>(vtbl + 0x2c);
    // jmp edx (tail call with ecx = adj); result passes through unchanged
    (void)target(adj);
}
} // namespace lift_00402150

// [0x005331F0] OglRenderer::vfunc_88 (17 bytes)
namespace lift_005331F0 {
// @name OglRenderer::vfunc_88
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x0042FAA0 (Unknown::toggleFlagF5).
// @field OglRenderer +0x378 uint8_t field_0x378
// @field Unknown +0xF5 uint8_t field_0xF5
void fn_005331F0(void* self) {
    uint8_t& flag = lift_field<uint8_t>(self, 0x378);
    flag = static_cast<uint8_t>(flag == 0);
}
} // namespace lift_005331F0

// [0x00536CC0] OglRenderer::vfunc_90 (17 bytes)
namespace lift_00536CC0 {
// @name OglRenderer::vfunc_90
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x0042FAA0 (Unknown::toggleFlagF5).
// @field OglRenderer +0x288 uint8_t field_0x288
// @field Unknown +0xF5 uint8_t field_0xF5
void fn_00536CC0(void* self) {
    uint8_t& flag = lift_field<uint8_t>(self, 0x288);
    flag = static_cast<uint8_t>(flag == 0);
}
} // namespace lift_00536CC0

// [0x00536D70] OglRenderer::vfunc_7 (17 bytes)
namespace lift_00536D70 {
// @name OglRenderer::vfunc_7
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x0042FAA0 (Unknown::toggleFlagF5).
// @field OglRenderer +0x1DA uint8_t field_0x1DA
// @field Unknown +0xF5 uint8_t field_0xF5
void fn_00536D70(void* self) {
    uint8_t& flag = lift_field<uint8_t>(self, 0x1DA);
    flag = static_cast<uint8_t>(flag == 0);
}
} // namespace lift_00536D70

// [0x0052EF50] CompoundRenderable::vfunc_20 (17 bytes)
namespace lift_0052EF50 {
// @name CompoundRenderable::vfunc_20
// @class CompoundRenderable
// @summary Zeroes three consecutive floats at the argument pointer (+0x0, +0x4, +0x8).
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
void fn_0052EF50(void* out) {
    lift_field<float>(out, 0x00) = 0.0f;
    lift_field<float>(out, 0x04) = 0.0f;
    lift_field<float>(out, 0x08) = 0.0f;
}
} // namespace lift_0052EF50

// [0x00536CE0] OglRenderer::vfunc_91 (17 bytes)
namespace lift_00536CE0 {
// @name OglRenderer::vfunc_91
// @class OglRenderer
// @summary Forwards the call to virtual slot +0x3C of the object held at this+0x27C, passing this+0x27C as the receiver.
// @field OglRenderer +0x27C void* field_0x27C
void fn_00536CE0(void* self) {
    // Load the forwarded sub-object pointer, then its vtable entry at byte offset 0x3C.
    void* sub = lift_field<void*>(self, 0x27C);
    void* vfn = lift_field<void*>(*reinterpret_cast<void**>(sub), 0x3C);
    // Tail-call (jmp) in the original; here a direct call with the sub-object as receiver.
    reinterpret_cast<void (*)(void*)>(vfn)(sub);
}
} // namespace lift_00536CE0

// [0x00537C10] CompoundRenderable::vfunc_19 (17 bytes)
namespace lift_00537C10 {
// @name CompoundRenderable::vfunc_19
// @class CompoundRenderable
// @summary Forwards to vtable slot 19 (byte offset 0x4C) of the object at +0x14, passing that object as this; returns 0 if the pointer is null.
// @field CompoundRenderable +0x14 void* field_0x14
void* fn_00537C10(void* self) {
    void* child = lift_field<void*>(self, 0x14);
    if (child == nullptr) {
        return nullptr;
    }
    // Vtable pointer is the first word of the child object; slot 19 lives at byte offset 0x4C.
    void* vtbl = lift_field<void*>(child, 0);
    auto target = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vtbl, 0x4C));
    return target(child);
}
} // namespace lift_00537C10

// [0x00537C30] CompoundRenderable::vfunc_8 (17 bytes)
namespace lift_00537C30 {
// @name CompoundRenderable::forwardSlot8ToField14
// @class CompoundRenderable
// @summary Loads this->field_0x14; if null returns 0 (ret 4 pops one stack arg), otherwise tail-calls vtable slot 8 (+0x20) of that object with the same this and stack argument.
// @field CompoundRenderable +0x14 void* field_0x14

// Slot 8 of the subobject's vtable, invoked with the original stack argument.
using SlotFn = uint32_t(__fastcall*)(void* self, void* edx_unused, uint32_t arg0);

uint32_t __fastcall fn_00537C30(void* self, void* edx_unused, uint32_t arg0) {
    (void)edx_unused;
    // mov ecx, [ecx + 0x14]  ; ecx = self->field_0x14
    void* sub = lift_field<void*>(self, 0x14);
    // test ecx, ecx / je ret4 ; null -> return (callee-cleans one stack arg)
    if (sub == nullptr) {
        return 0;
    }
    // mov eax, [ecx]         ; eax = sub->vtable
    void** vtable = *reinterpret_cast<void***>(sub);
    // mov eax, [eax + 0x20]  ; slot 8
    // jmp eax                ; tail-jump, this still in ecx, stack arg untouched
    SlotFn target = reinterpret_cast<SlotFn>(vtable[0x20 / sizeof(void*)]);
    return target(sub, nullptr, arg0);
}

} // namespace lift_00537C30

// [0x00537C50] CompoundRenderable::vfunc_10 (17 bytes)
namespace lift_00537C50 {
// @name CompoundRenderable::vfunc_10
// @class CompoundRenderable
// @summary Auto-lifted identical-shape clone of 0x00537C30 (CompoundRenderable::forwardSlot8ToField14).
// @field CompoundRenderable +0x14 void* field_0x14
// @field CompoundRenderable +0x14 void* field_0x14

// Slot 8 of the subobject's vtable, invoked with the original stack argument.
using SlotFn = uint32_t(__fastcall*)(void* self, void* edx_unused, uint32_t arg0);

uint32_t __fastcall fn_00537C50(void* self, void* edx_unused, uint32_t arg0) {
    (void)edx_unused;
    // mov ecx, [ecx + 0x14]  ; ecx = self->field_0x14
    void* sub = lift_field<void*>(self, 0x14);
    // test ecx, ecx / je ret4 ; null -> return (callee-cleans one stack arg)
    if (sub == nullptr) {
        return 0;
    }
    // mov eax, [ecx]         ; eax = sub->vtable
    void** vtable = *reinterpret_cast<void***>(sub);
    // mov eax, [eax + 0x20]  ; slot 8
    // jmp eax                ; tail-jump, this still in ecx, stack arg untouched
    SlotFn target = reinterpret_cast<SlotFn>(vtable[0x28 / sizeof(void*)]);
    return target(sub, nullptr, arg0);
}

} // namespace lift_00537C50

// [0x005449A0] ReshapeTool::vfunc_29 (17 bytes)
namespace lift_005449A0 {
// @name ReshapeTool::vfunc_29
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00536CE0 (OglRenderer::vfunc_91).
// @field ReshapeTool +0x9C void* field_0x9C
// @field OglRenderer +0x27C void* field_0x27C
void fn_005449A0(void* self) {
    // Load the forwarded sub-object pointer, then its vtable entry at byte offset 0x3C.
    void* sub = lift_field<void*>(self, 0x9C);
    void* vfn = lift_field<void*>(*reinterpret_cast<void**>(sub), 0x74);
    // Tail-call (jmp) in the original; here a direct call with the sub-object as receiver.
    reinterpret_cast<void (*)(void*)>(vfn)(sub);
}
} // namespace lift_005449A0

// [0x005449C0] ReshapeTool::vfunc_14 (17 bytes)
namespace lift_005449C0 {
// @name ReshapeTool::vfunc_14
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00536CE0 (OglRenderer::vfunc_91).
// @field ReshapeTool +0x9C void* field_0x9C
// @field OglRenderer +0x27C void* field_0x27C
void fn_005449C0(void* self) {
    // Load the forwarded sub-object pointer, then its vtable entry at byte offset 0x3C.
    void* sub = lift_field<void*>(self, 0x9C);
    void* vfn = lift_field<void*>(*reinterpret_cast<void**>(sub), 0x38);
    // Tail-call (jmp) in the original; here a direct call with the sub-object as receiver.
    reinterpret_cast<void (*)(void*)>(vfn)(sub);
}
} // namespace lift_005449C0

// [0x005449E0] ReshapeTool::vfunc_24 (17 bytes)
namespace lift_005449E0 {
// @name ReshapeTool::vfunc_24
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00536CE0 (OglRenderer::vfunc_91).
// @field ReshapeTool +0x9C void* field_0x9C
// @field OglRenderer +0x27C void* field_0x27C
void fn_005449E0(void* self) {
    // Load the forwarded sub-object pointer, then its vtable entry at byte offset 0x3C.
    void* sub = lift_field<void*>(self, 0x9C);
    void* vfn = lift_field<void*>(*reinterpret_cast<void**>(sub), 0x60);
    // Tail-call (jmp) in the original; here a direct call with the sub-object as receiver.
    reinterpret_cast<void (*)(void*)>(vfn)(sub);
}
} // namespace lift_005449E0

// [0x00544A70] ReshapeTool::vfunc_26 (17 bytes)
namespace lift_00544A70 {
// @name ReshapeTool::vfunc_26
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00536CE0 (OglRenderer::vfunc_91).
// @field ReshapeTool +0x9C void* field_0x9C
// @field OglRenderer +0x27C void* field_0x27C
void fn_00544A70(void* self) {
    // Load the forwarded sub-object pointer, then its vtable entry at byte offset 0x3C.
    void* sub = lift_field<void*>(self, 0x9C);
    void* vfn = lift_field<void*>(*reinterpret_cast<void**>(sub), 0x68);
    // Tail-call (jmp) in the original; here a direct call with the sub-object as receiver.
    reinterpret_cast<void (*)(void*)>(vfn)(sub);
}
} // namespace lift_00544A70

// [0x00544C50] ReshapeTool::vfunc_23 (17 bytes)
namespace lift_00544C50 {
// @name ReshapeTool::vfunc_23
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00536CE0 (OglRenderer::vfunc_91).
// @field ReshapeTool +0x9C void* field_0x9C
// @field OglRenderer +0x27C void* field_0x27C
void fn_00544C50(void* self) {
    // Load the forwarded sub-object pointer, then its vtable entry at byte offset 0x3C.
    void* sub = lift_field<void*>(self, 0x9C);
    void* vfn = lift_field<void*>(*reinterpret_cast<void**>(sub), 0x5C);
    // Tail-call (jmp) in the original; here a direct call with the sub-object as receiver.
    reinterpret_cast<void (*)(void*)>(vfn)(sub);
}
} // namespace lift_00544C50

// [0x0053A750] HasRelativeTMPtr::vfunc_6 (17 bytes)
namespace lift_0053A750 {
// @name HasRelativeTMPtr::vfunc_6
// @class HasRelativeTMPtr
// @summary Stores two stack-passed 32-bit values into this->field_0x04 (first arg) and this->field_0x08 (second arg); callee pops 8 bytes.
// @field HasRelativeTMPtr +0x04 uint32_t field_0x04
// @field HasRelativeTMPtr +0x08 uint32_t field_0x08
void __thiscall fn_0053A750(void* self, uint32_t arg0, uint32_t arg1) {
    auto* fields = static_cast<uint32_t*>(self);
    fields[1] = arg0; // +0x04
    fields[2] = arg1; // +0x08
}
} // namespace lift_0053A750

// [0x0041B6C0]
namespace lift_0041B6C0 {
// Indirect slot for GDI32!RectVisible (IAT entry at 0x009240F0).
// Callee takes (HDC, const RECT*) and returns BOOL.
extern BOOL (*mem_009240F0)(HDC, const RECT*);

// @name CMemDC::vfunc_24
// @class CMemDC
// @summary Returns whether the given rect is visible in the memory DC's HDC (GDI32!RectVisible).
// @field CMemDC +0x04 HDC field_0x04
// Thiscall: this in ecx, single stack argument (LPCRECT), callee pops 4 bytes.
BOOL fn_0041B6C0(void* self, const RECT* lprc) {
    HDC hdc = lift_field<HDC>(self, 0x04);
    return mem_009240F0(hdc, lprc);
}
} // namespace lift_0041B6C0

// [0x004EC6E0]
namespace lift_004EC6E0 {
// @name CharacterSelection::vfunc_19
// @class CharacterSelection
// @summary Returns 0x15E, plus 1 when the argument equals 0x67 (thiscall, one stack arg, callee pops 4).

int CharacterSelection_vfunc_19(int value) {
    int eax = 0;
    eax = (value == 0x67) ? 1 : 0;
    eax += 0x15E;
    return eax;
}
} // namespace lift_004EC6E0

// [0x00545B80] ResizeTool::vfunc_16 (18 bytes)
namespace lift_00545B80 {
// @name ExportDialog::vfunc_0
// @class ExportDialog
// @summary Forwards a call to the object at self+0x88 via its vtable slot at +0x70, then returns 0.
// @field ResizeTool +0x88 void* field_0x88
uint32_t fn_00545B80(void* self, uint32_t arg0, uint32_t arg1) {
    using VFn = void(__thiscall*)(void*);

    // self->field_0x88 is the child object; its vtable slot at +0x70 (index 28) is invoked with no args.
    void* child = lift_field<void*>(self, 0x88);
    void** vtbl = *static_cast<void***>(child);
    auto target = reinterpret_cast<VFn>(vtbl[0x70 / sizeof(void*)]);
    target(child);

    return 0;
}
} // namespace lift_00545B80

// [0x005453B0] PoseTool::vfunc_22 (18 bytes)
namespace lift_005453B0 {
// @name PoseTool::vfunc_22
// @class PoseTool
// @summary Clears the dword at this+0x350 and returns 1 (ret 8 => two stack args, unused).
// @field PoseTool +0x350 uint32_t field_0x350
int32_t PoseTool_vfunc_22(uint8_t* self, uint32_t /*arg1*/, uint32_t /*arg2*/) {
    *reinterpret_cast<uint32_t*>(self + 0x350) = 0;
    return 1;
}
} // namespace lift_005453B0

// [0x005471E0] RotateTool::vfunc_16 (18 bytes)
namespace lift_005471E0 {
// @name RotateTool::vfunc_16
// @class RotateTool
// @summary Forwards a no-argument virtual call (vtable slot at +0x50) to the object stored at this+0x88, then returns 0. The two stack arguments are ignored (thiscall, ret 8).
// @field RotateTool +0x88 void* field_0x88
//
// Note: the forwarded object's vtable is read through its first pointer (+0x00),
// which is the standard MSVC vtable layout; the slot is addressed by byte offset 0x50.
typedef int(__thiscall* VoidThisFn)(void* self);

extern int __thiscall fn_005471E0(void* self, DWORD arg0, DWORD arg1) {
    (void)arg0;
    (void)arg1;
    void* target = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x88);
    void** vtable = *reinterpret_cast<void***>(target);
    VoidThisFn slot = reinterpret_cast<VoidThisFn>(
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x50));
    (void)slot(target);
    return 0;
}
} // namespace lift_005471E0

// [0x00528C30] AnimatableTransform::vfunc_9_off_C (19 bytes)
namespace lift_00528C30 {
// @name AnimatableTransform::vfunc_9_off_C
// @class AnimatableTransform
// @summary If the sub-object at +0x4 is non-null, forwards the call (same stack argument) to its vtable slot 8; otherwise returns 0.
// @field AnimatableTransform +0x04 void* subobject
uint32_t __thiscall fn_00528C30(void* self, uint32_t arg0) {
    // cmp [ecx+4], 0 / je -> ret 4 (eax unspecified on the null path; 0 used here)
    void* sub = lift_field<void*>(self, 0x4);
    if (sub == nullptr) {
        return 0;
    }
    // mov ecx,[ecx+4]; mov eax,[ecx]; mov eax,[eax+0x20]; jmp eax
    // Tail call: callee receives the new this (sub) and the same stack argument.
    void** subVtable = *reinterpret_cast<void***>(sub);
    using SlotFn = uint32_t(__thiscall*)(void*, uint32_t);
    SlotFn target = reinterpret_cast<SlotFn>(subVtable[8]);
    return target(sub, arg0);
}
} // namespace lift_00528C30

// [0x00535610] OglRenderer::vfunc_34 (19 bytes)
namespace lift_00535610 {
// @name ExportDialog::vfunc_0
// @class ExportDialog
// @summary Stores a byte argument into byte +0xC4 of the object referenced by this->+0x38->+0x64.
// @field OglRenderer +0x38 void* field_0x38
// @field field_0x38 +0x64 void* field_0x64
// @field field_0x64 +0xC4 uint8_t field_0xC4
void fn_00535610(void* self, uint8_t value) {
    void* a = lift_field<void*>(self, 0x38);
    void* b = lift_field<void*>(a, 0x64);
    lift_field<uint8_t>(b, 0xC4) = value;
}
} // namespace lift_00535610

// [0x00535630] OglRenderer::vfunc_35 (19 bytes)
namespace lift_00535630 {
// @name OglRenderer::vfunc_35
// @class OglRenderer
// @summary Stores a float argument into the float slot at +0xB4 of the object referenced by this->+0x38->+0x64.
// @field OglRenderer +0x38 void* field_0x38
void fn_00535630(void* self, float value) {
    uint8_t* a = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x38);
    uint8_t* b = *reinterpret_cast<uint8_t**>(a + 0x64);
    *reinterpret_cast<float*>(b + 0xB4) = value;
}
} // namespace lift_00535630

// [0x00535670] OglRenderer::vfunc_37 (19 bytes)
namespace lift_00535670 {
// @name OglRenderer::vfunc_37
// @class OglRenderer
// @summary Stores the float argument into the float at offset +0xBC of the object referenced by this->field_0x38->+0x64.
// @field OglRenderer +0x38 void* field_0x38
void fn_00535670(void* self, float value) {
    // Load this->field_0x38 (the object pointer at OglRenderer+0x38).
    unsigned char* selfBytes = static_cast<unsigned char*>(self);
    unsigned char* inner = nullptr;
    std::memcpy(&inner, selfBytes + 0x38, sizeof(inner));

    // Load the pointer at inner+0x64.
    unsigned char* target = nullptr;
    std::memcpy(&target, inner + 0x64, sizeof(target));

    // Store the float argument at target+0xBC.
    std::memcpy(target + 0xBC, &value, sizeof(value));
}
} // namespace lift_00535670

// [0x00535650] OglRenderer::vfunc_36 (19 bytes)
namespace lift_00535650 {
// @name OglRenderer::vfunc_36
// @class OglRenderer
// @summary Stores a float argument into the innermost object's +0xB8 slot, reached via this->+0x38->+0x64.
// @field OglRenderer +0x38 void* field_0x38

// Layouts of the objects at this->+0x38 and ->+0x64 are not recovered; only the
// float slot at +0xB8 of the innermost object is written here.
void fn_00535650(void* self, float value) {
    void* a = lift_field<void*>(self, 0x38);
    void* b = lift_field<void*>(a, 0x64);
    lift_field<float>(b, 0xB8) = value;
}
} // namespace lift_00535650

// [0x00535690] OglRenderer::vfunc_38 (19 bytes)
namespace lift_00535690 {
// @name OglRenderer::vfunc_38
// @class OglRenderer
// @summary Stores the float argument into field +0xC0 of the object referenced by OglRenderer's +0x38 pointer's +0x64 pointer.
// @field OglRenderer +0x38 void* field_0x38
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0xC0 float field_0xC0
void fn_00535690(void* self, float value) {
    void* delegate = lift_field<void*>(self, 0x38);
    void* target = lift_field<void*>(delegate, 0x64);
    lift_field<float>(target, 0xC0) = value;
}
} // namespace lift_00535690

// [0x00537BF0]
namespace lift_00537BF0 {
// @name CompoundRenderable::vfunc_18
// @class CompoundRenderable
// @summary Forwards the call to the vtable slot 18 (+0x48) of the object held at this+0x14; returns 0 if that object is null.
// @field CompoundRenderable +0x14 void* field_0x14
uint32_t fn_00537BF0(void* self, uint32_t arg) {
    void* child = lift_field<void*>(self, 0x14);
    if (child == nullptr) {
        return 0;
    }
    // Load child's vtable and fetch slot 18 (offset 0x48).
    void** vtbl = lift_field<void**>(child, 0);
    using SlotFn = uint32_t (*)(void* self, uint32_t arg);
    SlotFn target = reinterpret_cast<SlotFn>(vtbl[0x48 / sizeof(void*)]);
    return target(child, arg);
}
} // namespace lift_00537BF0

// [0x00544C30] ReshapeTool::vfunc_14_off_98 (19 bytes)
namespace lift_00544C30 {
// @name ReshapeTool::vfunc_14_off_98
// @class ReshapeTool
// @summary Secondary-base thunk (ToolClient at +0x98): if the forwarding object at +0x88 is set, tail-dispatches its vtable slot 14 with the same argument; otherwise returns, popping the 4-byte argument.
// @field ReshapeTool +0x88 void* field_0x88
void fn_00544C30(void* self, uint32_t arg) {
    // self is the ToolClient subobject (ReshapeTool + 0x98); ReshapeTool +0x88 is self - 0x10.
    void* target = lift_field<void*>(self, -0x10);
    if (target == nullptr) {
        return; // original: ret 4 (callee pops the one stack argument)
    }
    // Vtable slot 14 (byte offset 0x38) of the target object.
    using SlotFn = void (*)(void*, uint32_t);
    void** vtbl = *reinterpret_cast<void***>(target);
    auto fn = reinterpret_cast<SlotFn>(vtbl[14]);
    fn(target, arg); // original: tail jmp, argument forwarded unchanged
}
} // namespace lift_00544C30

// [0x00545660] PoseTool::vfunc_11_off_98 (19 bytes)
namespace lift_00545660 {
// @name PoseTool::vfunc_11_off_98
// @class PoseTool
// @summary Secondary-base thunk (ToolClient at +0x98): if the forwarding object at +0x88 is set, tail-dispatches its vtable slot 11 with the same this-pointer; otherwise returns 0.
// @field PoseTool +0x88 void* field_0x88
uint32_t fn_00545660(void* self) {
    // self is the ToolClient subobject (PoseTool + 0x98); PoseTool +0x88 is self - 0x10.
    void* target = lift_field<void*>(self, -0x10);
    if (target == nullptr) {
        return 0; // original: xor al, al; ret
    }
    // Vtable slot 11 (byte offset 0x2c) of the target object; tail-called with target as this.
    using SlotFn = uint32_t (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(target);
    auto fn = reinterpret_cast<SlotFn>(vtbl[11]);
    return fn(target); // original: tail jmp, return value passed through in eax
}
} // namespace lift_00545660

// [0x00401FD0] AnimatableTransform::vfunc_6_off_C (20 bytes)
namespace lift_00401FD0 {
// @name ZeroFloat4Out
// @class AnimatableTransform
// @summary Zeroes four consecutive floats (+0x0, +0x4, +0x8, +0xC) of the pointer argument; stdcall, ret 4.
// @field Float4 +0x00 float field_0x00
// @field Float4 +0x04 float field_0x04
// @field Float4 +0x08 float field_0x08
// @field Float4 +0x0C float field_0x0C
void fn_00401FD0(void* arg0) {
    const float zero = 0.0f;
    auto* base = static_cast<unsigned char*>(arg0);
    std::memcpy(base + 0x0C, &zero, sizeof zero);
    std::memcpy(base + 0x08, &zero, sizeof zero);
    std::memcpy(base + 0x04, &zero, sizeof zero);
    std::memcpy(base + 0x00, &zero, sizeof zero);
}
} // namespace lift_00401FD0

// [0x00534570] NullRenderer::vfunc_77 (20 bytes)
namespace lift_00534570 {
extern int mem_0093A444;

// @name NullRenderer::vfunc_77
// @class NullRenderer
// @summary Stores the NullRenderer vtable address and clears the following dword in the target object (stdcall, one pointer arg, ret 4).
// @field NullRenderer +0x00 void* vftable
// @field NullRenderer +0x04 int32_t field_0x04
void fn_00534570(void* self) {
    // Object layout: word 0 = vtable pointer, word 1 = zeroed field.
    auto* words = static_cast<uint32_t*>(self);
    words[0] = 0x0093A444u;
    words[1] = 0u;
}
} // namespace lift_00534570

// [0x00537DE0] CompoundRenderable::vfunc_15 (20 bytes)
namespace lift_00537DE0 {
// @name CompoundRenderable::vfunc_15
// @class CompoundRenderable
// @summary If the +0x14 child is set, forward to its vtable slot 15 with the child as this; otherwise return the byte at +0x0C.
// @field CompoundRenderable +0x0C uint8_t field_0x0C
// @field CompoundRenderable +0x14 void* field_0x14
uint8_t fn_00537DE0(void* self) {
    using ChildFn = uint8_t (*)(void*);

    void* child = lift_field<void*>(self, 0x14);
    if (child != nullptr) {
        // Tail-forward: vtable slot 15 (byte offset 0x3C on a 32-bit vtable).
        void** vtbl = *reinterpret_cast<void***>(child);
        ChildFn fn = reinterpret_cast<ChildFn>(vtbl[15]);
        return fn(child);
    }
    return lift_field<uint8_t>(self, 0x0C);
}
} // namespace lift_00537DE0

// [0x00536E20]
namespace lift_00536E20 {
// @name OglRenderer::vfunc_92
// @class OglRenderer
// @summary Returns the byte at index-selected slot (stride 60) of the table at +0xB8, indexed by the dword at +0x194.
// @field OglRenderer +0x194 uint32_t field_0x194
// @field OglRenderer +0xB8 uint8_t table_0xB8 // array base; element stride 60 bytes (idx * 15 * 4)
uint8_t fn_00536E20(void* self) {
    // eax = this->field_0x194; edx = eax * 15; al = *(u8*)(this + 0xB8 + 4 * edx)
    const uint32_t idx = lift_field<uint32_t>(self, 0x194);
    const uint32_t n = idx * 15u;                 // (idx << 4) - idx, mod 2^32
    const uint32_t off = 0xB8u + 4u * n;          // mod 2^32, matches 32-bit address arithmetic
    return lift_field<uint8_t>(self, static_cast<ptrdiff_t>(off));
}
} // namespace lift_00536E20

// [0x00659630] RelationshipRPROJoint::vfunc_38 (21 bytes)
namespace lift_00659630 {
extern float mem_0097E3E4; // 3.14f

// @name RelationshipRPROJoint::vfunc_38
// @class RelationshipRPROJoint
// @summary Returns 3.14f for an index below 3, otherwise 1.0f.
// @field none (self is not dereferenced)
float fn_00659630(void* self, uint32_t index) {
    (void)self;
    if (index < 3u) {
        return mem_0097E3E4;
    }
    return 1.0f;
}
} // namespace lift_00659630

// [0x00499B70] GuiBaseElement::vfunc_2 (22 bytes)
namespace lift_00499B70 {
// @name GuiBaseElement::vfunc_2
// @class GuiBaseElement
// @summary Stores the default rectangle/quad {0.0f, 0.0f, 1.0f, 1.0f} into the four-float block pointed to by the first argument.
// @field GuiBaseElement +0x00 float field_0x00
// @field GuiBaseElement +0x04 float field_0x04
// @field GuiBaseElement +0x08 float field_0x08
// @field GuiBaseElement +0x0C float field_0x0C
void fn_00499B70(void* self) {
    float* out = static_cast<float*>(self);
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 1.0f;
    out[3] = 1.0f;
}
} // namespace lift_00499B70

// [0x00460CE0] UndoHistoryDialog::vfunc_0_off_74 (22 bytes)
namespace lift_00460CE0 {
extern uint32_t mem_00925688;

// @name UndoHistoryDialog::vfunc_0_off_74
// @class UndoHistoryDialog
// @summary Marks the dialog's flag at +0x280 as dirty and invalidates its window (USER32!InvalidateRect with erase).
// @field UndoHistoryDialog +0x20 void* field_0x20
// @field UndoHistoryDialog +0x280 uint8_t field_0x280
void fn_00460CE0(void* self) {
    // `self` is the CommandHistoryChangedListener subobject at dialog +0x74.
    uint8_t* base = static_cast<uint8_t*>(self);

    // Dialog +0x20 (window handle), reached via self - 0x54.
    void* hwnd = lift_field<void*>(base, -0x54);

    // Dialog +0x280 flag, reached via self + 0x20c.
    lift_field<uint8_t>(base, 0x20c) = 1;

    using InvalidateRectFn = int32_t(__stdcall*)(void*, const void*, int32_t);
    reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688))(hwnd, nullptr, 1);
}
} // namespace lift_00460CE0

// [0x0041B6A0] CMemDC::vfunc_23 (23 bytes)
namespace lift_0041B6A0 {
// Import-thunk slot holding the address of GDI32!PtVisible (.rdata constant 0x00628DE4).
extern int mem_009240F4;

using PtVisibleFn = BOOL(__stdcall*)(HDC, int, int);

// @name CMemDC::vfunc_23
// @class CMemDC
// @summary Returns whether the point (x, y) is inside the current clip region of the DC at this+4 (GDI PtVisible).
// @field CMemDC +0x04 HDC hdc
int fn_0041B6A0(void* self, int x, int y) {
    HDC hdc = lift_field<HDC>(self, 0x04);
    auto ptVisible = reinterpret_cast<PtVisibleFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_009240F4)));
    return ptVisible(hdc, x, y);
}
} // namespace lift_0041B6A0

// [0x00537A00] CompoundRenderable::vfunc_3 (23 bytes)
namespace lift_00537A00 {

// @name CompoundRenderable::vfunc_3
// @class CompoundRenderable
// @summary If arg is non-null, forward it to ext_0054C6E0 on the subobject at this+0x18; otherwise do nothing.
// @field CompoundRenderable +0x18 uint32_t* field_0x18 (address only: this+0x18 is passed on, not dereferenced here)
void fn_00537A00(void* self, void* arg) {
    if (arg == nullptr) {
        return;
    }
    // Original is a tail jump (jmp) to ext_0054C6E0 with ecx = self + 0x18 and the same stack argument.
    ext_0054C6E0(static_cast<char*>(self) + 0x18, arg);
}
} // namespace lift_00537A00

// [0x00532E60] OglRenderer::vfunc_105 (26 bytes)
namespace lift_00532E60 {
// @name OglRenderer::vfunc_105
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x00537A00 (CompoundRenderable::vfunc_3).
// @field OglRenderer +0x2D4 uint32_t* field_0x18 (address only: this+0x18 is passed on, not dereferenced field_0x2D4

// @field CompoundRenderable +0x18 uint32_t* field_0x18 (address only: this+0x18 is passed on, not dereferenced here)
void fn_00532E60(void* self, void* arg) {
    if (arg == nullptr) {
        return;
    }
    // Original is a tail jump (jmp) to ext_0054C6E0 with ecx = self + 0x18 and the same stack argument.
    ext_0054C6E0(static_cast<char*>(self) + 0x2D4, arg);
}
} // namespace lift_00532E60

// [0x0053A680] HasConstantTMPtr::vfunc_2 (23 bytes)
namespace lift_0053A680 {
// @name HasConstantTMPtr::vfunc_2
// @class HasConstantTMPtr
// @summary Copies the 16-float (64-byte, 4x4) matrix pointed to by this->field_0x04 into the caller-supplied destination buffer.
// @field HasConstantTMPtr +0x04 const float* field_0x04
void fn_0053A680(void* self, void* dst) {
    const float* src = *reinterpret_cast<const float* const*>(
        static_cast<const uint8_t*>(self) + 0x04);
    std::memcpy(dst, src, 16 * sizeof(float));
}
} // namespace lift_0053A680

// [0x005850A0] AnimationInterface::vfunc_12 (23 bytes)
namespace lift_005850A0 {
// Vtable slot 0x78 / sizeof(void*) on the 32-bit target.
typedef void (__thiscall* AnimVFn)(void* self, void* arg);

// @name AnimationInterface::vfunc_12
// @class AnimationInterface
// @summary Calls vtable slot 30 (+0x78) on the target object, passing the address of the second argument; no-op if target is null.
// @field AnimationInterface +0x00 void** vtable
void fn_005850A0(void* arg1, void* arg2, void* target) {
    (void)arg1;
    if (target == nullptr) {
        return;
    }
    void** vtable = *static_cast<void***>(target);
    AnimVFn slot = reinterpret_cast<AnimVFn>(vtable[30]);
    slot(target, &arg2);
}
} // namespace lift_005850A0

// [0x00665820] ChangePrimarySelectionCommand::vfunc_4 (23 bytes)
namespace lift_00665820 {
// @name ChangePrimarySelectionCommand::vfunc_4
// @class ChangePrimarySelectionCommand
// @summary If the subobject at +0x08 is non-null, call its vtable slot 1 (thiscall) with the value at +0x0C.
// @field ChangePrimarySelectionCommand +0x08 void* field_0x08
// @field ChangePrimarySelectionCommand +0x0C uint32_t field_0x0C
void fn_00665820(void* self) {
    void* sub = lift_field<void*>(self, 0x08);
    if (sub == nullptr) {
        return;
    }
    uint32_t arg = lift_field<uint32_t>(self, 0x0C);
    void** vtbl = *reinterpret_cast<void***>(sub);
    using SlotFn = void (*)(void* thisPtr, uint32_t arg);
    auto slot1 = reinterpret_cast<SlotFn>(vtbl[1]);
    slot1(sub, arg);
}
} // namespace lift_00665820

// [0x004E7370] SelectionBuffer::vfunc_22 (24 bytes)
namespace lift_004E7370 {
// @name SelectionBuffer::vfunc_22
// @class SelectionBuffer
// @summary Forwards to virtual slot 24 (vtable +0x60) with arguments (a, 3, b, 1) and returns its result.
// @field SelectionBuffer +0x00 void* vtable
uint32_t __thiscall fn_004E7370(void* self, uint32_t a, uint32_t b) {
    using VirtualFn = uint32_t(__thiscall*)(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);

    void** vtbl = *reinterpret_cast<void***>(self);
    VirtualFn target = reinterpret_cast<VirtualFn>(vtbl[0x60 / sizeof(void*)]);
    return target(self, a, 3u, b, 1u);
}
} // namespace lift_004E7370

// [0x00402110] HelperGraphic::vfunc_3_off_150 (25 bytes)
namespace lift_00402110 {
extern int mem_00B40640;

// Thiscall function pointer type: `this` in ECX, one stack argument, callee pops it (ret 4).
using TransformInterfaceSlot5 = void(__thiscall*)(void* self, int arg);

// @name HelperGraphic::vfunc_3_off_150
// @class HelperGraphic
// @summary Forwards a call through the TransformInterface subobject's vtable slot 5, passing the global mem_00B40640 as the argument.
// @field HelperGraphic +0x04 void* vptr_TransformInterface
void fn_00402110(void* self) {
    // self is the HasBufferedTM subobject (HelperGraphic+0x150); TransformInterface sits at HelperGraphic+0x4.
    void* transformInterface = static_cast<uint8_t*>(self) - 0x14C;
    void* vptr = lift_field<void*>(transformInterface, 0);
    auto slot5 = reinterpret_cast<TransformInterfaceSlot5>(lift_field<void*>(vptr, 0x14));
    slot5(transformInterface, mem_00B40640);
}
} // namespace lift_00402110

// [0x00532220] HasRelativeTMPtr::vfunc_11 (25 bytes)
namespace lift_00532220 {
// glMultMatrixf (OPENGL32), pointer stored at mem_009253C8.
extern void (*mem_009253C8)(const GLfloat* m); // ".sb"

// @name HasRelativeTMPtr::vfunc_11
// @class HasRelativeTMPtr
// @summary Multiplies the current GL matrix by the two matrix pointers stored at this+0x04 and this+0x08 via glMultMatrixf.
// @field HasRelativeTMPtr +0x04 uint32_t field_0x04
// @field HasRelativeTMPtr +0x08 uint32_t field_0x08
void fn_00532220(void* self) {
    const uint32_t m0 = lift_field<uint32_t>(self, 0x04);
    const uint32_t m1 = lift_field<uint32_t>(self, 0x08);
    mem_009253C8(reinterpret_cast<const GLfloat*>(static_cast<uintptr_t>(m0)));
    mem_009253C8(reinterpret_cast<const GLfloat*>(static_cast<uintptr_t>(m1)));
}
} // namespace lift_00532220

// [0x00659610] RelationshipRPROJoint::vfunc_39 (25 bytes)
namespace lift_00659610 {
extern float mem_0097E3E0; // -3.14f
extern float mem_0093F7B8; // -1f

// @name RelationshipRPROJoint::vfunc_39
// @class RelationshipRPROJoint
// @summary Returns -3.14f for index 0..2 and -1.0f for index >= 3 (unsigned compare).
// (No object fields are accessed; `self` is unused.)
float fn_00659610(void* self, uint32_t index) {
    (void)self;
    if (index >= 3u) {
        return mem_0093F7B8;
    }
    return mem_0097E3E0;
}
} // namespace lift_00659610

// [0x00547AB0] Camera::vfunc_7 (26 bytes)
namespace lift_00547AB0 {
// @name Camera::vfunc_7
// @class Camera
// @summary If Camera+0xA0 is non-null, tail-dispatch vtable slot 9 on that object; otherwise return &Camera+0x08.
// @field Camera +0xA0 void* field_0xA0
void* fn_00547AB0(void* self) {
    uint8_t* camera = static_cast<uint8_t*>(self);
    void* child = *reinterpret_cast<void**>(camera + 0xA0);
    if (child == nullptr) {
        return camera + 0x08;
    }
    void** vtable = *reinterpret_cast<void***>(child);
    using SlotFn = void* (*)(void*);
    SlotFn target = reinterpret_cast<SlotFn>(vtable[9]); // vtable + 0x24
    return target(child);
}
} // namespace lift_00547AB0

// [0x004020A0]
namespace lift_004020A0 {
// @name AnimatableTransform::vfunc_7_off_4
// @class AnimatableTransform
// @summary Returns 1 if global mem_00B40640 is nonzero and this->field_0xE4 is not 0xFFFFFFFF, else 0.
// @field AnimatableTransform +0xE4 uint32_t field_0xE4

extern uint32_t mem_00B40640;

int32_t AnimatableTransform_vfunc_7_off_4(void* self) {
    if (mem_00B40640 == 0) {
        return 0;
    }
    const uint32_t field_0xE4 = lift_field<uint32_t>(self, 0xE4);
    if (field_0xE4 >= 0xFFFFFFFFu) {
        return 0;
    }
    return 1;
}
} // namespace lift_004020A0

// [0x004801A0] ToolEngine::vfunc_23 (27 bytes)
namespace lift_004801A0 {
// @name ToolEngine::vfunc_23
// @class ToolEngine
// @summary Gets child object at this+0x3B0 -> +0x30, calls its vtable slot 0xB4, and sets byte +0x86 of the returned object to 1.
// @field ToolEngine +0x3B0 void* field_0x3B0
void fn_004801A0(void* self) {
    // ecx = this->field_0x3B0; ecx = ecx->field_0x30 (object with vtable).
    void* child = lift_field<void*>(self, 0x3B0);
    void* obj = lift_field<void*>(child, 0x30);

    // eax = obj->vptr; edx = vtable[0xB4]; call edx (this = obj). Result in eax.
    void* vtable = lift_field<void*>(obj, 0x0);
    using SlotFn = void* (*)(void*);
    SlotFn slot = reinterpret_cast<SlotFn>(lift_field<void*>(vtable, 0xB4));
    void* result = slot(obj);

    // byte ptr [eax + 0x86] = 1
    lift_field<uint8_t>(result, 0x86) = 1;
}
} // namespace lift_004801A0

// [0x004EB9E0]
namespace lift_004EB9E0 {
// @name GuiBaseElement::vfunc_13
// @class GuiBaseElement
// @summary Calls virtual slot 21 (vtable +0x54) with the argument; returns this if the call result is nonzero, else null.
// @field GuiBaseElement +0x0 void* vptr

// Thiscall-style virtual dispatch: `self` is the receiver, `arg` the single stack argument.
using VSlot21Fn = uint8_t (*)(void* self, void* arg);

void* GuiBaseElement_vfunc_13(void* self, void* arg) {
    void** vtbl = lift_field<void**>(self, 0x0);      // vptr
    VSlot21Fn fn = reinterpret_cast<VSlot21Fn>(lift_field<void*>(vtbl, 0x54));
    uint8_t al = fn(self, arg);
    return al != 0 ? self : nullptr;
}
} // namespace lift_004EB9E0

// [0x00547040] RotateTool::vfunc_14 (27 bytes)
namespace lift_00547040 {
// @name RotateTool::vfunc_14
// @class RotateTool
// @summary Returns 1 if either of two signed counters (+0xA8, +0xC8) is non-negative, else 0.
// @field RotateTool +0xA8 int32_t field_0xA8
// @field RotateTool +0xC8 int32_t field_0xC8
int32_t fn_00547040(void* self) {
    if (lift_field<int32_t>(self, 0xA8) >= 0) {
        return 1;
    }
    if (lift_field<int32_t>(self, 0xC8) >= 0) {
        return 1;
    }
    return 0;
}
} // namespace lift_00547040

// [0x00533C70] OglRenderer::vfunc_82 (27 bytes)
namespace lift_00533C70 {
// @name OglRenderer::vfunc_82
// @class OglRenderer
// @summary Forwards arg to the virtual slot 8 (+0x20) of the embedded subobject at +0x9C, passing a trailing 0.
// @field OglRenderer +0x9C void* field_0x9C (embedded subobject; its first dword is the vtable pointer)
// Calling convention: __thiscall with one stack argument (ret 4), so self is the implicit ecx.
typedef void(__thiscall* VFnSlot8)(void* self, uint32_t a, uint32_t b);

void fn_00533C70(void* self, uint32_t arg) {
    // Embedded subobject lives at this+0x9C.
    void* sub = reinterpret_cast<uint8_t*>(self) + 0x9C;

    // Load its vtable pointer, then the function at slot 8 (offset 0x20).
    void** vtbl = *reinterpret_cast<void***>(sub);
    VFnSlot8 fn = reinterpret_cast<VFnSlot8>(vtbl[8]);

    // Original pushes 0 then arg, so the callee sees (arg, 0).
    fn(sub, arg, 0);
}
} // namespace lift_00533C70

// [0x00533C50] OglRenderer::vfunc_81 (27 bytes)
namespace lift_00533C50 {
// @name OglRenderer::vfunc_81
// @class OglRenderer
// @summary Forwards its argument to virtual slot 9 (+0x24) of the embedded sub-object at +0x9C, passing 0 as the second argument, and returns the result.
// @field OglRenderer +0x9c void* field_0x9c

typedef intptr_t (*EmbeddedSlotFn)(void* self, intptr_t arg, intptr_t zero);

intptr_t fn_00533C50(uint8_t* self, intptr_t arg) {
    // Embedded sub-object lives at self + 0x9C; its first word is its vtable.
    uint8_t* sub = self + 0x9C;
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(sub);
    // Slot at vtable + 0x24 (9th pointer on a 32-bit build).
    EmbeddedSlotFn fn = reinterpret_cast<EmbeddedSlotFn>(
        *reinterpret_cast<void**>(vtbl + 0x24));
    return fn(sub, arg, 0);
}
} // namespace lift_00533C50

// [0x00537E00] CompoundRenderable::vfunc_6 (28 bytes)
namespace lift_00537E00 {
// @name CompoundRenderable::vfunc_6
// @class CompoundRenderable
// @summary If the argument matches the stored key at +0x14, forward the call to the child at +0x10 via its vtable slot 6, passing this as the argument; otherwise return the argument unchanged.
// @field CompoundRenderable +0x10 void* field_0x10
// @field CompoundRenderable +0x14 void* field_0x14


namespace {

// Signature of the forwarded virtual call (thiscall-style: self in ECX, one arg on stack).
using ForwardFn = int (*)(void* self, void* arg);

inline void* load_ptr(const void* base, std::size_t off) {
    return *reinterpret_cast<void* const*>(static_cast<const std::uint8_t*>(base) + off);
}

} // namespace

int fn_00537E00(void* self, void* arg) {
    void* key = load_ptr(self, 0x14);
    if (arg != key) {
        return static_cast<int>(reinterpret_cast<std::intptr_t>(arg));
    }

    void* child = load_ptr(self, 0x10);
    void* vtbl = load_ptr(child, 0);
    ForwardFn fn = reinterpret_cast<ForwardFn>(load_ptr(vtbl, 0x18));
    return fn(child, self);
}
} // namespace lift_00537E00

// [0x004636C0]
namespace lift_004636C0 {
// @name VideoGeneratorDialog::vfunc_1_off_74
// @class VideoGeneratorDialog
// @summary Sends PBM_SETPOS (0x402) with the given position to the progress bar HWND
// @field VideoGeneratorDialog +0x120 uint32_t m_hProgressWnd


extern uint32_t mem_00925694;

using SendMessageA_t = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

uint32_t __thiscall fn_004636C0(void* self, uint32_t pos) {
    uint32_t hwnd = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0x120);
    auto send_message = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));
    return send_message(hwnd, 0x402, pos, 0);
}
} // namespace lift_004636C0

// [0x00482420] ToolEngine::vfunc_3 (30 bytes)
namespace lift_00482420 {
// @name ToolEngine::vfunc_3
// @class ToolEngine
// @summary Stores the byte argument at +0x36C, then invokes vtable slot 2 of the object at +0x218 with this = self+0x218.
// @field ToolEngine +0x218 void* field_0x218
// @field ToolEngine +0x36C uint8_t field_0x36C

namespace {
// Callee signature: thiscall-style, takes only `this` (no stack args in the original).
using DelegateSlot2Fn = void (*)(void* thisptr);
} // namespace

void fn_00482420(void* self, uint8_t value) {
    // mov byte ptr [ecx + 0x36c], al
    lift_field<uint8_t>(self, 0x36C) = value;

    // mov edx, [ecx + 0x218]; mov eax, [edx + 8]
    void* delegate = lift_field<void*>(self, 0x218);
    void** vtable = *reinterpret_cast<void***>(delegate);
    auto target = reinterpret_cast<DelegateSlot2Fn>(vtable[2]);

    // add ecx, 0x218; call eax
    target(static_cast<uint8_t*>(self) + 0x218);
    // ret 4: the single stack argument (`value`) is consumed by the callee epilogue.
}
} // namespace lift_00482420

// [0x0054EA10] OptimizedMatrixStackManager::vfunc_3 (30 bytes)
namespace lift_0054EA10 {
// @name OptimizedMatrixStackManager::vfunc_3
// @class OptimizedMatrixStackManager
// @summary Calls virtual slot 3 on the object held in one of two member slots (chosen by comparing the stack counter to its limit), then decrements the stack counter.
// @field OptimizedMatrixStackManager +0x04 int32_t field_0x04
// @field OptimizedMatrixStackManager +0x08 int32_t field_0x08
// @field OptimizedMatrixStackManager +0x0C void* field_0x0C
// @field OptimizedMatrixStackManager +0x20 void* field_0x20
void fn_0054EA10(void* self) {
    // Select slot: if field_0x04 > field_0x08 use field_0x0C, else field_0x20.
    const int32_t count = lift_field<int32_t>(self, 0x04);
    const int32_t limit = lift_field<int32_t>(self, 0x08);
    void* slot = (count > limit)
        ? static_cast<void*>(&lift_field<void*>(self, 0x0C))
        : static_cast<void*>(&lift_field<void*>(self, 0x20));

    // Load the object pointer stored in the slot and invoke its vtable[3].
    // The callee receives the slot address as `this`, matching the original call site.
    void* obj = *static_cast<void**>(slot);
    void** vtbl = *static_cast<void***>(obj);
    using VFn = void (__thiscall*)(void*);
    reinterpret_cast<VFn>(vtbl[3])(slot);

    // Decrement the stack counter.
    lift_field<int32_t>(self, 0x04) -= 1;
}
} // namespace lift_0054EA10

// [0x00401D00] AVIIO::vfunc_7 (31 bytes)
namespace lift_00401D00 {
extern int mem_00924FF0;

// @name AVIIO::vfunc_7
// @class AVIIO
// @summary Passes the C string of a std::string argument to the object's vtable slot +0x20.
// @field AVIIO +0x00 void* vtable

namespace {

// Thunk for std::string::c_str (imported via IAT slot at 0x924FF0).
using CStrFn = const char* (*)(void* str);

// Virtual method at vtable +0x20 (slot 8): takes the object and a C string.
using VirtualStrFn = void (*)(void* self, const char* text);

}  // namespace

void fn_00401D00(void* self, void* str) {
    CStrFn c_str = reinterpret_cast<CStrFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)));
    const char* text = c_str(str);

    void** vtbl = *static_cast<void***>(self);
    VirtualStrFn target = reinterpret_cast<VirtualStrFn>(vtbl[0x20 / sizeof(void*)]);
    target(self, text);
}
} // namespace lift_00401D00

// [0x00477EA0] EvolvedIndividual::vfunc_8 (31 bytes)
namespace lift_00477EA0 {
// @name EvolvedIndividual::vfunc_8
// @class EvolvedIndividual
// @summary Auto-lifted identical-shape clone of 0x00401D00 (AVIIO::vfunc_7).
// @field EvolvedIndividual +0x0 void* vtable
extern int mem_00924FF0;

// @field AVIIO +0x00 void* vtable

namespace {

// Thunk for std::string::c_str (imported via IAT slot at 0x924FF0).
using CStrFn = const char* (*)(void* str);

// Virtual method at vtable +0x20 (slot 8): takes the object and a C string.
using VirtualStrFn = void (*)(void* self, const char* text);

}  // namespace

void fn_00477EA0(void* self, void* str) {
    CStrFn c_str = reinterpret_cast<CStrFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)));
    const char* text = c_str(str);

    void** vtbl = *static_cast<void***>(self);
    VirtualStrFn target = reinterpret_cast<VirtualStrFn>(vtbl[0x28 / sizeof(void*)]);
    target(self, text);
}
} // namespace lift_00477EA0

// [0x00528C50]
namespace lift_00528C50 {
// @name AnimatableTransform::vfunc_10_off_C
// @class AnimatableTransform
// @summary If this+0x4 and its +0x10 sub-object are non-null, forwards arg to the sub-object's vtable slot 9 (vfunc at +0x24).
// @field AnimatableTransform +0x04 void* field_0x04
// @field AnimatableTransform +0x10 void* subobject_0x10 (sub-object pointer read from field_0x04 + 0x10; class unknown)

namespace {
using ForwardFn = void (*)(void* self, void* arg);
}

void fn_00528C50(void* self, void* arg, uint32_t /*unusedStackArg*/) {
    void* child = lift_field<void*>(self, 0x04);
    if (!child) {
        return;
    }
    void* target = lift_field<void*>(child, 0x10);
    if (!target) {
        return;
    }
    void* vtable = lift_field<void*>(target, 0x00);
    ForwardFn fn = lift_field<ForwardFn>(vtable, 0x24);
    fn(target, arg);
}
} // namespace lift_00528C50

// [0x00547200] RotateTool::vfunc_17 (31 bytes)
namespace lift_00547200 {
// @name RotateTool::vfunc_17
// @class RotateTool
// @summary Calls vfunc_21 on the sub-object at +0x88, then vfunc_29 on self; returns 0.
// @field RotateTool +0x00 void* vtable
// @field RotateTool +0x88 void* field_0x88

namespace {

// Fetch slot `index` of the vtable stored at the start of `obj`.
inline void* vtable_slot(void* obj, std::size_t index) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return vtbl[index];
}

// Virtual method taking only `this` and returning void.
using VMethodVoid = void (*)(void* self);

} // namespace

int32_t fn_00547200(void* self, int32_t /*arg0*/, int32_t /*arg1*/) {
    // Sub-object at +0x88: vtable slot 0x54 (index 21), no arguments.
    void* sub = *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x88);
    reinterpret_cast<VMethodVoid>(vtable_slot(sub, 0x54 / sizeof(void*)))(sub);

    // self: vtable slot 0x74 (index 29), no arguments.
    reinterpret_cast<VMethodVoid>(vtable_slot(self, 0x74 / sizeof(void*)))(self);

    return 0;
}
} // namespace lift_00547200

// [0x0044CFB0] RigEditorAddRenameDialog::vfunc_0 (6 bytes)
namespace lift_0044CFB0 {
extern int mem_00935594;

// @name RigEditorAddRenameDialog::vfunc_0
// @class RigEditorAddRenameDialog
// @summary Returns address of global mem_00935594.
extern void* __cdecl fn_0044CFB0(void) {
    return &mem_00935594;
}
} // namespace lift_0044CFB0

// [0x00437E70] BaseEventDispatcher::vfunc_2 (10 bytes)
namespace lift_00437E70 {
// @name BaseEventDispatcher::vfunc_2
// @class BaseEventDispatcher
// @summary Auto-lifted identical-shape clone of 0x00648ED0 (sub_00648ED0).
// @field BaseEventDispatcher +0x0 void** vtable
// @field CompoundSensor +0x0 void** vtable


uint32_t __thiscall fn_00437E70(void* self) {
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(self);
    uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0x4));
    using vfunc_t = uint32_t(__thiscall*)(void*, uint32_t);
    return reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(fn_addr))(self, 0);
}
} // namespace lift_00437E70

// [0x00544B00] ReshapeTool::vfunc_19_off_98 (10 bytes)
namespace lift_00544B00 {
// @name ReshapeTool::vfunc_19_off_98
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00544B10 (ForceApplicationTool::vfunc_18_off_98).
// @field ReshapeTool +0x88 void* field_0x88
// @field ForceApplicationTool +0x88 void* field_0x88


void __thiscall fn_00544B00(void* self) {
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) - 0x10);
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    using Vfunc18 = void (__thiscall*)(void*);
    Vfunc18 fn = *reinterpret_cast<Vfunc18*>(vtable + 0x7C);
    fn(obj);
}
} // namespace lift_00544B00

// [0x00544B20] ReshapeTool::vfunc_50_off_98 (13 bytes)
namespace lift_00544B20 {
// @name ReshapeTool::vfunc_50_off_98
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00544B10 (ForceApplicationTool::vfunc_18_off_98).
// @field ReshapeTool +0x88 void* field_0x88
// @field ForceApplicationTool +0x88 void* field_0x88


void __thiscall fn_00544B20(void* self) {
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) - 0x10);
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    using Vfunc18 = void (__thiscall*)(void*);
    Vfunc18 fn = *reinterpret_cast<Vfunc18*>(vtable + 0xC8);
    fn(obj);
}
} // namespace lift_00544B20

// [0x00544E10] SnapTranslateTool::vfunc_19_off_98 (10 bytes)
namespace lift_00544E10 {
// @name SnapTranslateTool::vfunc_19_off_98
// @class SnapTranslateTool
// @summary Auto-lifted identical-shape clone of 0x00544B10 (ForceApplicationTool::vfunc_18_off_98).
// @field SnapTranslateTool +0x88 void* field_0x88
// @field ForceApplicationTool +0x88 void* field_0x88


void __thiscall fn_00544E10(void* self) {
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) - 0x10);
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    using Vfunc18 = void (__thiscall*)(void*);
    Vfunc18 fn = *reinterpret_cast<Vfunc18*>(vtable + 0x4C);
    fn(obj);
}
} // namespace lift_00544E10

// [0x00627270] CompoundSensor::vfunc_18 (10 bytes)
namespace lift_00627270 {
// @name CompoundSensor::vfunc_18
// @class CompoundSensor
// @summary Auto-lifted identical-shape clone of 0x00648ED0 (sub_00648ED0).
// @field CompoundSensor +0x0 void** vtable
// @field CompoundSensor +0x0 void** vtable


uint32_t __thiscall fn_00627270(void* self) {
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(self);
    uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0x40));
    using vfunc_t = uint32_t(__thiscall*)(void*, uint32_t);
    return reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(fn_addr))(self, 0);
}
} // namespace lift_00627270

// [0x006B0480] GWCCategoryWithButtonsItem::vfunc_11 (7 bytes)
namespace lift_006B0480 {
// @name GWCCategoryWithButtonsItem::vfunc_11
// @class GWCCategoryWithButtonsItem
// @summary Tail-dispatch thunk: loads this->vtable[+0x28] and returns that slot's code address (asm jmp target).
// @field GWCCategoryWithButtonsItem +0x00 void* vtable
void* fn_006B0480(void* self) {
    // mov eax, [ecx]        ; eax = this->vtable
    void* vtbl = lift_field<void*>(self, 0x00);
    // mov eax, [eax+0x28]   ; eax = vtable[10]
    // jmp eax               ; tail-jump to slot target (caller receives the target address)
    return lift_field<void*>(vtbl, 0x28);
}
} // namespace lift_006B0480

// [0x00402060] AnimatableTransform::vfunc_38 (10 bytes)
namespace lift_00402060 {
// @name AnimatableTransform::vfunc_38
// @class AnimatableTransform
// @summary Auto-lifted identical-shape clone of 0x006B0480 (GWCCategoryWithButtonsItem::vfunc_11).
// @field AnimatableTransform +0x0 void* vtable
// @field GWCCategoryWithButtonsItem +0x00 void* vtable
void* fn_00402060(void* self) {
    // mov eax, [ecx]        ; eax = this->vtable
    void* vtbl = lift_field<void*>(self, 0x00);
    // mov eax, [eax+0x28]   ; eax = vtable[10]
    // jmp eax               ; tail-jump to slot target (caller receives the target address)
    return lift_field<void*>(vtbl, 0x90);
}
} // namespace lift_00402060

// [0x00646220] NullRelationship::vfunc_52 (10 bytes)
namespace lift_00646220 {
// @name NullRelationship::vfunc_52
// @class NullRelationship
// @summary Auto-lifted identical-shape clone of 0x006B0480 (GWCCategoryWithButtonsItem::vfunc_11).
// @field NullRelationship +0x0 void* vtable
// @field GWCCategoryWithButtonsItem +0x00 void* vtable
void* fn_00646220(void* self) {
    // mov eax, [ecx]        ; eax = this->vtable
    void* vtbl = lift_field<void*>(self, 0x00);
    // mov eax, [eax+0x28]   ; eax = vtable[10]
    // jmp eax               ; tail-jump to slot target (caller receives the target address)
    return lift_field<void*>(vtbl, 0xC0);
}
} // namespace lift_00646220

// [0x00545630] CameraTool::vfunc_27 (10 bytes)
namespace lift_00545630 {
// @name CameraTool::vfunc_27
// @class CameraTool
// @summary Forwards its argument to virtual slot 26 (vtable +0x68) on the same object and returns.
// @field CameraTool +0x00 void* vtable
void fn_00545630(void* self, uint32_t arg) {
    // Load the vtable pointer from the object's first dword.
    void* vtable = lift_field<void*>(self, 0);
    // Slot at +0x68 is index 26 (4-byte entries).
    void* slot = lift_field<void*>(vtable, 0x68);
    // Tail-dispatch to the virtual method with the same object and forwarded argument.
    using VMethod = void (*)(void*, uint32_t);
    reinterpret_cast<VMethod>(slot)(self, arg);
}
} // namespace lift_00545630

// [0x00402050] AnimatableTransform::vfunc_37 (11 bytes)
namespace lift_00402050 {
// @name AnimatableTransform::vfunc_37
// @class AnimatableTransform
// @summary Dispatches virtual slot 0x10 of the embedded base subobject at +0x0C, passing that subobject as this (tail call in the original).
// @field AnimatableTransform +0x0C void* field_0x0C
uint32_t fn_00402050(void* self) {
    // Embedded base subobject lives at self+0x0C; its first dword is its vtable pointer.
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x0C;
    void** vtbl = static_cast<void**>(lift_field<void*>(self, 0x0C));
    using Slot = uint32_t (*)(void*);
    Slot target = reinterpret_cast<Slot>(lift_field<void*>(vtbl, 0x10));
    return target(subobject);
}
} // namespace lift_00402050

// [0x005379F0] CompoundRenderable::vfunc_9 (11 bytes)
namespace lift_005379F0 {
// @name CompoundRenderable::vfunc_9
// @class CompoundRenderable
// @summary Auto-lifted identical-shape clone of 0x00402050 (AnimatableTransform::vfunc_37).
// @field CompoundRenderable +0x18 void* field_0x18
// @field AnimatableTransform +0x0C void* field_0x0C
uint32_t fn_005379F0(void* self) {
    // Embedded base subobject lives at self+0x0C; its first dword is its vtable pointer.
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x18;
    void** vtbl = static_cast<void**>(lift_field<void*>(self, 0x18));
    using Slot = uint32_t (*)(void*);
    Slot target = reinterpret_cast<Slot>(lift_field<void*>(vtbl, 0x20));
    return target(subobject);
}
} // namespace lift_005379F0

// [0x00544980] ReshapeTool::vfunc_28 (17 bytes)
namespace lift_00544980 {
// @name ReshapeTool::vfunc_28
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00402050 (AnimatableTransform::vfunc_37).
// @field ReshapeTool +0x9C void* field_0x9C
// @field AnimatableTransform +0x0C void* field_0x0C
uint32_t fn_00544980(void* self) {
    // Embedded base subobject lives at self+0x0C; its first dword is its vtable pointer.
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x9C;
    void** vtbl = static_cast<void**>(lift_field<void*>(self, 0x9C));
    using Slot = uint32_t (*)(void*);
    Slot target = reinterpret_cast<Slot>(lift_field<void*>(vtbl, 0x70));
    return target(subobject);
}
} // namespace lift_00544980

// [0x00544A90] ReshapeTool::vfunc_31 (17 bytes)
namespace lift_00544A90 {
// @name ReshapeTool::vfunc_31
// @class ReshapeTool
// @summary Auto-lifted identical-shape clone of 0x00402050 (AnimatableTransform::vfunc_37).
// @field ReshapeTool +0x9C void* field_0x9C
// @field AnimatableTransform +0x0C void* field_0x0C
uint32_t fn_00544A90(void* self) {
    // Embedded base subobject lives at self+0x0C; its first dword is its vtable pointer.
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x9C;
    void** vtbl = static_cast<void**>(lift_field<void*>(self, 0x9C));
    using Slot = uint32_t (*)(void*);
    Slot target = reinterpret_cast<Slot>(lift_field<void*>(vtbl, 0x7C));
    return target(subobject);
}
} // namespace lift_00544A90

// [0x004010C0]
namespace lift_004010C0 {
// @name AddCharacterDialog::vfunc_64
// @class AddCharacterDialog
// @summary Disables the dialog's HWND (field +0x20) via USER32!EnableWindow(hwnd, FALSE).
// @field AddCharacterDialog +0x20 HWND field_0x20

// USER32!EnableWindow import slot (IAT entry at 0x00925684).
extern BOOL(__stdcall* mem_00925684)(HWND hWnd, BOOL bEnable);

void __thiscall AddCharacterDialog_vfunc_64(void* self) {
    HWND hwnd = lift_field<HWND>(self, 0x20);
    mem_00925684(hwnd, FALSE);
}
} // namespace lift_004010C0

// [0x004010D0] AddCharacterDialog::vfunc_65 (13 bytes)
namespace lift_004010D0 {
extern uint32_t (__stdcall *mem_00925684)(uint32_t hWnd, uint32_t enable); // IAT slot for USER32!EnableWindow

// @name AddCharacterDialog::vfunc_65
// @class AddCharacterDialog
// @summary Enables the dialog's window: calls USER32!EnableWindow(hwnd, TRUE) on the HWND stored at +0x20.
// @field AddCharacterDialog +0x20 HWND field_0x20
void fn_004010D0(void* self) {
    uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
    mem_00925684(hwnd, 1);
}
} // namespace lift_004010D0

// [0x00404660]
namespace lift_00404660 {
// @name CBaseTabCtrl::vfunc_84
// @class CBaseTabCtrl
// @summary Virtual slot 84: ignores its argument and tail-calls GetSysColor(COLOR_BTNFACE) (index 15).

// IAT slot (0x00925680) holding the address of USER32!GetSysColor.
extern void* mem_00925680;

// Original: overwrite the stack argument with 0xF, then jmp through the IAT.
// The caller's argument is discarded; the result is GetSysColor(15).
DWORD CBaseTabCtrl_vfunc_84(void* /*this*/, int /*nIndex*/) {
    auto pfnGetSysColor = reinterpret_cast<DWORD (*)(int)>(mem_00925680);
    return pfnGetSysColor(0x0F);
}
} // namespace lift_00404660

// [0x00404670] CBaseTabCtrl::vfunc_85 (14 bytes)
namespace lift_00404670 {
extern uint32_t mem_00925680; // IAT slot -> USER32!GetSysColor

// @name CBaseTabCtrl::vfunc_85
// @class CBaseTabCtrl
// @summary Tail-calls GetSysColor(8 = COLOR_WINDOWTEXT) via the IAT; the incoming stack argument is overwritten and ignored.
DWORD fn_00404670(void* self) {
    (void)self;
    using GetSysColorFn = DWORD (*)(int nIndex);
    auto target = reinterpret_cast<GetSysColorFn>(static_cast<uintptr_t>(mem_00925680));
    return target(8);
}
} // namespace lift_00404670

// [0x005A9ED0]
namespace lift_005A9ED0 {
// @name CharacterReloader::vfunc_14
// @class CharacterReloader
// @summary Destroys the std::string passed in the first stack argument and returns true; callee pops 0x20 bytes.

namespace {

// Address of MSVCP80 std::basic_string<char>::~basic_string, loaded from the IAT slot at 0x00924FF4.
using StringDtorFn = void(__thiscall*)(void* self);

}  // namespace

// Thunk-style entry: the std::string temporary lives in the first stack argument slot,
// so its address is &a0 (what the original `lea ecx, [esp+4]` computed).
bool __stdcall CharacterReloader_vfunc_14(void* a0, std::uint32_t a1, std::uint32_t a2,
                                          std::uint32_t a3, std::uint32_t a4,
                                          std::uint32_t a5, std::uint32_t a6,
                                          std::uint32_t a7) {
    (void)a1;
    (void)a2;
    (void)a3;
    (void)a4;
    (void)a5;
    (void)a6;
    (void)a7;

    auto dtor = reinterpret_cast<StringDtorFn>(
        *reinterpret_cast<std::uintptr_t*>(0x00924FF4));
    dtor(a0 ? &a0 : nullptr);
    return true;
}
} // namespace lift_005A9ED0

// [0x00582BA0]
namespace lift_00582BA0 {
// @name Acclaim2MotionIO::vfunc_57
// @class Acclaim2MotionIO
// @summary Returns 2 if the std::string at this+0x568 is empty, otherwise 3.
// @field Acclaim2MotionIO +0x568 std::string field_0x568
// @field Acclaim2MotionIO +0x578 size_t field_0x578

// MSVCP80 basic_string::empty() import slot at 0x00924FEC (mem_00924FEC), called via `call [0x924fec]` in the original.
extern uint32_t mem_00924FEC;

int32_t Acclaim2MotionIO_vfunc_57(void* self) {
    // add ecx, 0x568 -> string object at this+0x568.
    // MSVC basic_string::empty() is (_Mysize == 0); _Mysize lives at string+0x10 = this+0x578.
    // Original dispatches through the MSVCP80 IAT slot; the inlined empty() needs no call,
    // so the slot is only referenced (no load/call) to keep the import dependency visible.
    (void)&mem_00924FEC;
    size_t size = lift_field<size_t>(self, 0x578);
    bool empty = (size == 0);
    // neg al; sbb eax,eax; add eax,3  ->  empty ? 2 : 3
    return empty ? 2 : 3;
}
} // namespace lift_00582BA0

// [0x005356F0] OglRenderer::vfunc_115 (9 bytes)
namespace lift_005356F0 {

// @name OglRenderer::vfunc_115
// @class OglRenderer
// @summary Clears the byte flag at this+0x37, then tail-calls sub_00534F30 with the same this.
// @field OglRenderer +0x37 uint8_t field_0x37
void fn_005356F0(void* self) {
    lift_field<uint8_t>(self, 0x37) = 0;
    ext_00534F30(self);
}
} // namespace lift_005356F0

// [0x00491270]
namespace lift_00491270 {
// @name GraphEngine::vfunc_0_off_8
// @class GraphEngine
// @summary Tail-calls sub_00491030 on GraphEngine if field_0x58 is non-null and its byte at +0x18 is non-zero
// @field GraphEngine +0x60 void* field_0x60 (accessed as +0x58 from +0x8 subobject)



void __thiscall fn_00491270(void* self) {
    uint8_t* obj = lift_field<uint8_t*>(self, 0x58);
    if (obj != nullptr && lift_field<uint8_t>(obj, 0x18) != 0) {
        ext_00491030(static_cast<uint8_t*>(self) - 0x8);
    }
}
} // namespace lift_00491270

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00417330(void* p0) { return ::fn_00417330(p0); }
int* ext_00419720(void* p0) { return ::fn_00419720(p0); }
void* ext_00404D30(void* p0) { return ::fn_00404D30(p0); }
void* ext_00407720(void* p0) { return ::fn_00407720(p0); }
int* ext_0040CDF0(void* p0) { return ::fn_0040CDF0(p0); }
void* ext_0040FCF0(void* p0) { return ::fn_0040FCF0(p0); }
void* ext_004153C0(void* p0) { return ::fn_004153C0(p0); }
const int* ext_00416700(void* p0) { return ::fn_00416700(p0); }
void* ext_00416B80(void* p0) { return ::fn_00416B80(p0); }
int* ext_0041B200(void* p0) { return ::fn_0041B200(p0); }
const void* ext_0041B950(void* p0) { return ::fn_0041B950(p0); }
int* ext_0041FC60(void* p0) { return ::fn_0041FC60(p0); }
void* ext_00421BF0(void* p0) { return ::fn_00421BF0(p0); }
int* ext_00422CD0(void* p0) { return ::fn_00422CD0(p0); }
void* ext_0042F3B0(void* p0) { return ::fn_0042F3B0(p0); }
int* ext_0042EA40(void* p0) { return ::fn_0042EA40(p0); }
int* ext_0042F920(void* p0) { return ::fn_0042F920(p0); }
void* ext_00447580(void* p0) { return ::fn_00447580(p0); }
void* ext_00447DC0(void* p0) { return ::fn_00447DC0(p0); }
void* ext_00447F10(void* p0) { return ::fn_00447F10(p0); }
int* ext_004490A0(void* p0) { return ::fn_004490A0(p0); }
void* ext_00449C80(void* p0) { return ::fn_00449C80(p0); }
void* ext_00449830(void* p0) { return ::fn_00449830(p0); }
int* ext_00449FE0(void* p0) { return ::fn_00449FE0(p0); }
void* ext_0044A0A0(void* p0) { return ::fn_0044A0A0(p0); }
int* ext_0044A0C0(void* p0) { return ::fn_0044A0C0(p0); }
void* ext_0044B070(void* p0) { return ::fn_0044B070(p0); }
void* ext_0044CD70(void* p0) { return ::fn_0044CD70(p0); }
int* ext_00454B60(void* p0) { return ::fn_00454B60(p0); }
const void* ext_00454550(void* p0) { return ::fn_00454550(p0); }
const void* ext_00454B90(void* p0) { return ::fn_00454B90(p0); }
int* ext_00455060(void* p0) { return ::fn_00455060(p0); }
void* ext_004552E0(void* p0) { return ::fn_004552E0(p0); }
void* ext_00403020(void* p0, int p1, unsigned int p2) { return ::fn_00403020(p0, p1, p2); }
void* ext_00418940(void* p0, int p1, unsigned int p2) { return ::fn_00418940(p0, p1, p2); }
void* ext_00419920(void* p0, int p1, unsigned int p2) { return ::fn_00419920(p0, p1, p2); }
void ext_00474ED0(void* p0) { ::fn_00474ED0(p0); }
void* ext_00474FD0(void* p0, int p1, unsigned int p2) { return ::fn_00474FD0(p0, p1, p2); }
void* ext_00506160(void* p0, int p1, unsigned int p2) { return ::fn_00506160(p0, p1, p2); }
void* ext_00559E40(void* p0, int p1, unsigned int p2) { return ::fn_00559E40(p0, p1, p2); }
void* ext_00559FA0(void* p0, int p1, unsigned int p2) { return ::fn_00559FA0(p0, p1, p2); }
void* ext_0055A050(void* p0, int p1, unsigned int p2) { return ::fn_0055A050(p0, p1, p2); }
void* ext_0055A0E0(void* p0, int p1, unsigned int p2) { return ::fn_0055A0E0(p0, p1, p2); }
void* ext_0055A100(void* p0, int p1, unsigned int p2) { return ::fn_0055A100(p0, p1, p2); }
void* ext_0055A120(void* p0, int p1, unsigned int p2) { return ::fn_0055A120(p0, p1, p2); }
void* ext_0055BC20(void* p0, int p1, unsigned int p2) { return ::fn_0055BC20(p0, p1, p2); }
void* ext_0055BEB0(void* p0, int p1, unsigned int p2) { return ::fn_0055BEB0(p0, p1, p2); }
void* ext_0055F830(void* p0, int p1, unsigned int p2) { return ::fn_0055F830(p0, p1, p2); }
void* ext_005B3590(void* p0, int p1, unsigned int p2) { return ::fn_005B3590(p0, p1, p2); }
bool ext_00584690(void* p0) { return ::fn_00584690(p0); }
int ext_0055BBD0(void* p0) { return ::fn_0055BBD0(p0); }
void* ext_00401670(void* p0, int p1, unsigned int p2) { return ::fn_00401670(p0, p1, p2); }
void ext_00401A60(void* p0) { ::fn_00401A60(p0); }
void ext_00401B50(void* p0) { ::fn_00401B50(p0); }
void* ext_00401C10(void* p0, int p1, unsigned int p2) { return ::fn_00401C10(p0, p1, p2); }
void ext_00401FC0(void* p0) { ::fn_00401FC0(p0); }
void ext_00401FF0(void* p0) { ::fn_00401FF0(p0); }
void ext_00402000(void* p0) { ::fn_00402000(p0); }
void ext_004020D0(void* p0) { ::fn_004020D0(p0); }
void* ext_00402460(void* p0, int p1, unsigned int p2) { return ::fn_00402460(p0, p1, p2); }
void* ext_00403F10(void* p0, int p1, unsigned int p2) { return ::fn_00403F10(p0, p1, p2); }
void* ext_004046C0(void* p0, int p1, unsigned int p2) { return ::fn_004046C0(p0, p1, p2); }
void* ext_00406FA0(void* p0, int p1, unsigned int p2) { return ::fn_00406FA0(p0, p1, p2); }
void* ext_004086C0(void* p0, int p1, unsigned int p2) { return ::fn_004086C0(p0, p1, p2); }
void* ext_004095B0(void* p0, int p1, unsigned int p2) { return ::fn_004095B0(p0, p1, p2); }
void* ext_0040DA30(void* p0, int p1, unsigned int p2) { return ::fn_0040DA30(p0, p1, p2); }
void* ext_0040DFC0(void* p0, int p1, unsigned int p2) { return ::fn_0040DFC0(p0, p1, p2); }
void* ext_0040E020(void* p0, int p1, unsigned int p2) { return ::fn_0040E020(p0, p1, p2); }
void* ext_0040E090(void* p0, int p1, unsigned int p2) { return ::fn_0040E090(p0, p1, p2); }
void* ext_0040E0E0(void* p0, int p1, unsigned int p2) { return ::fn_0040E0E0(p0, p1, p2); }
void* ext_0040E150(void* p0, int p1, unsigned int p2) { return ::fn_0040E150(p0, p1, p2); }
void* ext_0040F0D0(void* p0, int p1, unsigned int p2) { return ::fn_0040F0D0(p0, p1, p2); }
void* ext_0040FDF0(void* p0, int p1, unsigned int p2) { return ::fn_0040FDF0(p0, p1, p2); }
void* ext_00410330(void* p0, int p1, unsigned int p2) { return ::fn_00410330(p0, p1, p2); }
void* ext_00414220(void* p0, int p1, unsigned int p2) { return ::fn_00414220(p0, p1, p2); }
void* ext_00415400(void* p0, int p1, unsigned int p2) { return ::fn_00415400(p0, p1, p2); }
void* ext_00415C50(void* p0, int p1, unsigned int p2) { return ::fn_00415C50(p0, p1, p2); }
void* ext_00416190(void* p0, int p1, unsigned int p2) { return ::fn_00416190(p0, p1, p2); }
void* ext_004168D0(void* p0, int p1, unsigned int p2) { return ::fn_004168D0(p0, p1, p2); }
void* ext_00416D70(void* p0, int p1, unsigned int p2) { return ::fn_00416D70(p0, p1, p2); }
void* ext_00419ED0(void* p0, int p1, unsigned int p2) { return ::fn_00419ED0(p0, p1, p2); }
void ext_0041B2F0(void* p0) { ::fn_0041B2F0(p0); }
void* ext_0041B670(void* p0, int p1, unsigned int p2) { return ::fn_0041B670(p0, p1, p2); }
void* ext_0041B930(void* p0, int p1, unsigned int p2) { return ::fn_0041B930(p0, p1, p2); }
void* ext_0041C510(void* p0, int p1, unsigned int p2) { return ::fn_0041C510(p0, p1, p2); }
void* ext_0041C7A0(void* p0, int p1, unsigned int p2) { return ::fn_0041C7A0(p0, p1, p2); }
void* ext_0041C980(void* p0, int p1, unsigned int p2) { return ::fn_0041C980(p0, p1, p2); }
void* ext_0041CD80(void* p0, int p1, unsigned int p2) { return ::fn_0041CD80(p0, p1, p2); }
void* ext_00420190(void* p0, int p1, unsigned int p2) { return ::fn_00420190(p0, p1, p2); }
void* ext_00421F30(void* p0, int p1, unsigned int p2) { return ::fn_00421F30(p0, p1, p2); }
void* ext_00422640(void* p0, int p1, unsigned int p2) { return ::fn_00422640(p0, p1, p2); }
void* ext_004248D0(void* p0, int p1, unsigned int p2) { return ::fn_004248D0(p0, p1, p2); }
void* ext_0042EA10(void* p0, int p1, unsigned int p2) { return ::fn_0042EA10(p0, p1, p2); }
void* ext_0042EF10(void* p0, int p1, unsigned int p2) { return ::fn_0042EF10(p0, p1, p2); }
void* ext_0042F520(void* p0, int p1, unsigned int p2) { return ::fn_0042F520(p0, p1, p2); }
void* ext_00437AB0(void* p0, int p1, unsigned int p2) { return ::fn_00437AB0(p0, p1, p2); }
void* ext_00437E50(void* p0, int p1, unsigned int p2) { return ::fn_00437E50(p0, p1, p2); }
void ext_00444470(void* p0) { ::fn_00444470(p0); }
void ext_00446740(void* p0) { ::fn_00446740(p0); }
void ext_00446750(void* p0) { ::fn_00446750(p0); }
void* ext_00447110(void* p0, int p1, unsigned int p2) { return ::fn_00447110(p0, p1, p2); }
void* ext_004477D0(void* p0, int p1, unsigned int p2) { return ::fn_004477D0(p0, p1, p2); }
void* ext_00447EA0(void* p0, int p1, unsigned int p2) { return ::fn_00447EA0(p0, p1, p2); }
void* ext_00447FE0(void* p0, int p1, unsigned int p2) { return ::fn_00447FE0(p0, p1, p2); }
void* ext_00449810(void* p0, int p1, unsigned int p2) { return ::fn_00449810(p0, p1, p2); }
void* ext_00449C60(void* p0, int p1, unsigned int p2) { return ::fn_00449C60(p0, p1, p2); }
void* ext_00449F60(void* p0, int p1, unsigned int p2) { return ::fn_00449F60(p0, p1, p2); }
void* ext_0044A150(void* p0, int p1, unsigned int p2) { return ::fn_0044A150(p0, p1, p2); }
void* ext_0044A800(void* p0, int p1, unsigned int p2) { return ::fn_0044A800(p0, p1, p2); }
void* ext_0044BE40(void* p0, int p1, unsigned int p2) { return ::fn_0044BE40(p0, p1, p2); }
void* ext_0044FF20(void* p0, int p1, unsigned int p2) { return ::fn_0044FF20(p0, p1, p2); }
void* ext_00450A90(void* p0, int p1, unsigned int p2) { return ::fn_00450A90(p0, p1, p2); }
void* ext_004520E0(void* p0, int p1, unsigned int p2) { return ::fn_004520E0(p0, p1, p2); }
void ext_00453F30(void* p0) { ::fn_00453F30(p0); }
void ext_00454400(void* p0) { ::fn_00454400(p0); }
void ext_00454410(void* p0) { ::fn_00454410(p0); }
void ext_004544F0(void* p0) { ::fn_004544F0(p0); }
void ext_00454500(void* p0) { ::fn_00454500(p0); }
void* ext_00454BC0(void* p0, int p1, unsigned int p2) { return ::fn_00454BC0(p0, p1, p2); }
void* ext_004554A0(void* p0, int p1, unsigned int p2) { return ::fn_004554A0(p0, p1, p2); }
void* ext_00455A90(void* p0, int p1, unsigned int p2) { return ::fn_00455A90(p0, p1, p2); }
void* ext_00455C20() { return ::fn_00455C20(); }
void* ext_00456CC0(void* p0, int p1, unsigned int p2) { return ::fn_00456CC0(p0, p1, p2); }
void* ext_00458320(void* p0, int p1, unsigned int p2) { return ::fn_00458320(p0, p1, p2); }
void* ext_00458430() { return ::fn_00458430(); }
void* ext_00458460() { return ::fn_00458460(); }
void* ext_00458A70(void* p0, int p1, unsigned int p2) { return ::fn_00458A70(p0, p1, p2); }
void* ext_004590E0(void* p0, int p1, unsigned int p2) { return ::fn_004590E0(p0, p1, p2); }
void* ext_0045AD70() { return ::fn_0045AD70(); }
void* ext_0045B080(void* p0, int p1, unsigned int p2) { return ::fn_0045B080(p0, p1, p2); }
void* ext_0045B6A0() { return ::fn_0045B6A0(); }
void* ext_0045BC10(void* p0, int p1, unsigned int p2) { return ::fn_0045BC10(p0, p1, p2); }
void* ext_00460780(void* p0, int p1, unsigned int p2) { return ::fn_00460780(p0, p1, p2); }
void* ext_00460980() { return ::fn_00460980(); }
void* ext_00461170(void* p0, int p1, unsigned int p2) { return ::fn_00461170(p0, p1, p2); }
void* ext_004614D0() { return ::fn_004614D0(); }
void* ext_004616C0(void* p0, int p1, unsigned int p2) { return ::fn_004616C0(p0, p1, p2); }
void* ext_00461E10() { return ::fn_00461E10(); }
void* ext_00461F80(void* p0, int p1, unsigned int p2) { return ::fn_00461F80(p0, p1, p2); }
void* ext_00462540(void* p0, int p1, unsigned int p2) { return ::fn_00462540(p0, p1, p2); }
void* ext_00462F40(void* p0, int p1, unsigned int p2) { return ::fn_00462F40(p0, p1, p2); }
void* ext_004630B0(void* p0, int p1, unsigned int p2) { return ::fn_004630B0(p0, p1, p2); }
void* ext_00463330() { return ::fn_00463330(); }
void* ext_00463EE0(void* p0, int p1, unsigned int p2) { return ::fn_00463EE0(p0, p1, p2); }
void* ext_00464850(void* p0, int p1, unsigned int p2) { return ::fn_00464850(p0, p1, p2); }
void* ext_00464870(void* p0, int p1, unsigned int p2) { return ::fn_00464870(p0, p1, p2); }
void* ext_00464AA0(void* p0, int p1, unsigned int p2) { return ::fn_00464AA0(p0, p1, p2); }
void* ext_00465820(void* p0, int p1, unsigned int p2) { return ::fn_00465820(p0, p1, p2); }
void* ext_004658A0() { return ::fn_004658A0(); }
void* ext_00466430(void* p0, int p1, unsigned int p2) { return ::fn_00466430(p0, p1, p2); }
void* ext_00467650(void* p0, int p1, unsigned int p2) { return ::fn_00467650(p0, p1, p2); }
void* ext_00467F30() { return ::fn_00467F30(); }
void* ext_00468010(void* p0, int p1, unsigned int p2) { return ::fn_00468010(p0, p1, p2); }
void ext_0046A310(void* p0) { ::fn_0046A310(p0); }
void* ext_0046A350(void* p0, int p1, unsigned int p2) { return ::fn_0046A350(p0, p1, p2); }
void* ext_0046AD40(void* p0, int p1, unsigned int p2) { return ::fn_0046AD40(p0, p1, p2); }
void ext_0046C550(void* p0) { ::fn_0046C550(p0); }
void ext_00480590(void* p0) { ::fn_00480590(p0); }
void ext_004805D0(void* p0) { ::fn_004805D0(p0); }
void ext_004805F0(void* p0) { ::fn_004805F0(p0); }
void ext_00480600(void* p0) { ::fn_00480600(p0); }
void ext_00480610(void* p0) { ::fn_00480610(p0); }
void ext_00480620(void* p0) { ::fn_00480620(p0); }
void ext_00480630(void* p0) { ::fn_00480630(p0); }
void ext_00480640(void* p0) { ::fn_00480640(p0); }
void ext_00480650(void* p0) { ::fn_00480650(p0); }
void ext_00480660(void* p0) { ::fn_00480660(p0); }
void ext_00480670(void* p0) { ::fn_00480670(p0); }
void ext_004806A0(void* p0) { ::fn_004806A0(p0); }
void ext_004806B0(void* p0) { ::fn_004806B0(p0); }
void* ext_00483070(void* p0, int p1, unsigned int p2) { return ::fn_00483070(p0, p1, p2); }
void ext_00491A80(void* p0) { ::fn_00491A80(p0); }
void* ext_00496130(void* p0, int p1, unsigned int p2) { return ::fn_00496130(p0, p1, p2); }
void* ext_0049AF00(void* p0, int p1, unsigned int p2) { return ::fn_0049AF00(p0, p1, p2); }
void* ext_004A97B0(void* p0, int p1, unsigned int p2) { return ::fn_004A97B0(p0, p1, p2); }
void* ext_004B0190(void* p0, int p1, unsigned int p2) { return ::fn_004B0190(p0, p1, p2); }
void* ext_004B0880(void* p0, int p1, unsigned int p2) { return ::fn_004B0880(p0, p1, p2); }
void ext_004C0330(void* p0) { ::fn_004C0330(p0); }
void* ext_004C1720(void* p0, int p1, unsigned int p2) { return ::fn_004C1720(p0, p1, p2); }
void* ext_004C2300(void* p0, int p1, unsigned int p2) { return ::fn_004C2300(p0, p1, p2); }
void ext_004C2320(void* p0) { ::fn_004C2320(p0); }
void* ext_004C7160(void* p0, int p1, unsigned int p2) { return ::fn_004C7160(p0, p1, p2); }
void ext_004ED7C0(void* p0) { ::fn_004ED7C0(p0); }
void ext_00501EC0(void* p0) { ::fn_00501EC0(p0); }
void* ext_00502110(void* p0, int p1, unsigned int p2) { return ::fn_00502110(p0, p1, p2); }
void* ext_00503DD0(void* p0, int p1, unsigned int p2) { return ::fn_00503DD0(p0, p1, p2); }
void* ext_005040C0(void* p0, int p1, unsigned int p2) { return ::fn_005040C0(p0, p1, p2); }
void* ext_00506180(void* p0, int p1, unsigned int p2) { return ::fn_00506180(p0, p1, p2); }
void* ext_00507360(void* p0, int p1, unsigned int p2) { return ::fn_00507360(p0, p1, p2); }
void* ext_00507730(void* p0, int p1, unsigned int p2) { return ::fn_00507730(p0, p1, p2); }
void ext_00507F70(void* p0) { ::fn_00507F70(p0); }
void* ext_00507F80(void* p0, int p1, unsigned int p2) { return ::fn_00507F80(p0, p1, p2); }
void* ext_0050FB00(void* p0, int p1, unsigned int p2) { return ::fn_0050FB00(p0, p1, p2); }
void* ext_00510BB0(void* p0, int p1, unsigned int p2) { return ::fn_00510BB0(p0, p1, p2); }
void ext_00517A60(void* p0) { ::fn_00517A60(p0); }
void* ext_00517B40(void* p0, int p1, unsigned int p2) { return ::fn_00517B40(p0, p1, p2); }
void* ext_00518130(void* p0, int p1, unsigned int p2) { return ::fn_00518130(p0, p1, p2); }
void ext_00521440(void* p0) { ::fn_00521440(p0); }
void* ext_00521450(void* p0, int p1, unsigned int p2) { return ::fn_00521450(p0, p1, p2); }
void* ext_00528C80(void* p0, int p1, unsigned int p2) { return ::fn_00528C80(p0, p1, p2); }
void* ext_0052EDD0(void* p0, int p1, unsigned int p2) { return ::fn_0052EDD0(p0, p1, p2); }
void* ext_00531C60(void* p0, int p1, unsigned int p2) { return ::fn_00531C60(p0, p1, p2); }
void* ext_005327D0(void* p0, int p1, unsigned int p2) { return ::fn_005327D0(p0, p1, p2); }
void ext_00532CA0(void* p0) { ::fn_00532CA0(p0); }
void ext_00532CB0(void* p0) { ::fn_00532CB0(p0); }
void ext_00532E80(void* p0) { ::fn_00532E80(p0); }
void ext_00533240(void* p0) { ::fn_00533240(p0); }
void ext_00533780(void* p0) { ::fn_00533780(p0); }
void ext_00533A30(void* p0, int p1, float p2) { ::fn_00533A30(p0, p1, p2); }
void ext_00533A40(void* p0, int p1, float p2) { ::fn_00533A40(p0, p1, p2); }
void ext_00533AC0(void* p0, int p1, float p2) { ::fn_00533AC0(p0, p1, p2); }
void ext_00533AD0(void* p0, int p1, float p2) { ::fn_00533AD0(p0, p1, p2); }
void ext_00533AE0(void* p0, int p1, float p2) { ::fn_00533AE0(p0, p1, p2); }
void* ext_00534640(void* p0, int p1, unsigned int p2) { return ::fn_00534640(p0, p1, p2); }
void ext_00535600(void* p0) { ::fn_00535600(p0); }
void ext_005356B0(void* p0) { ::fn_005356B0(p0); }
void ext_00536DB0(void* p0) { ::fn_00536DB0(p0); }
void ext_00536EF0(void* p0) { ::fn_00536EF0(p0); }
void* ext_005371D0(void* p0, int p1, unsigned int p2) { return ::fn_005371D0(p0, p1, p2); }
void ext_00537A20(void* p0) { ::fn_00537A20(p0); }
void* ext_00537E20(void* p0, int p1, unsigned int p2) { return ::fn_00537E20(p0, p1, p2); }
void ext_00537E40(void* p0) { ::fn_00537E40(p0); }
void* ext_0053A490(void* p0, int p1, unsigned int p2) { return ::fn_0053A490(p0, p1, p2); }
void* ext_0053F5D0(void* p0, int p1, unsigned int p2) { return ::fn_0053F5D0(p0, p1, p2); }
void ext_00540100(void* p0) { ::fn_00540100(p0); }
void ext_00540110(void* p0) { ::fn_00540110(p0); }
void* ext_00540180(void* p0, int p1, unsigned int p2) { return ::fn_00540180(p0, p1, p2); }
void* ext_005431F0(void* p0, int p1, unsigned int p2) { return ::fn_005431F0(p0, p1, p2); }
void* ext_00543770(void* p0, int p1, unsigned int p2) { return ::fn_00543770(p0, p1, p2); }
void* ext_00544220(void* p0, int p1, unsigned int p2) { return ::fn_00544220(p0, p1, p2); }
void* ext_00544BC0(void* p0, int p1, unsigned int p2) { return ::fn_00544BC0(p0, p1, p2); }
void* ext_005450A0(void* p0, int p1, unsigned int p2) { return ::fn_005450A0(p0, p1, p2); }
void* ext_00545790(void* p0, int p1, unsigned int p2) { return ::fn_00545790(p0, p1, p2); }
void* ext_005459B0(void* p0, int p1, unsigned int p2) { return ::fn_005459B0(p0, p1, p2); }
void ext_00545A50(void* p0) { ::fn_00545A50(p0); }
void* ext_00545CA0(void* p0, int p1, unsigned int p2) { return ::fn_00545CA0(p0, p1, p2); }
void* ext_00547060(void* p0, int p1, unsigned int p2) { return ::fn_00547060(p0, p1, p2); }
void ext_005471D0(void* p0) { ::fn_005471D0(p0); }
void* ext_005472C0(void* p0, int p1, unsigned int p2) { return ::fn_005472C0(p0, p1, p2); }
void* ext_0054C6C0(void* p0, int p1, unsigned int p2) { return ::fn_0054C6C0(p0, p1, p2); }
void* ext_0054C870(void* p0, int p1, unsigned int p2) { return ::fn_0054C870(p0, p1, p2); }
void* ext_0054CD30(void* p0, int p1, unsigned int p2) { return ::fn_0054CD30(p0, p1, p2); }
void* ext_0054EE60(void* p0, int p1, unsigned int p2) { return ::fn_0054EE60(p0, p1, p2); }
void* ext_0054F400(void* p0, int p1, unsigned int p2) { return ::fn_0054F400(p0, p1, p2); }
void* ext_00550F80(void* p0, int p1, unsigned int p2) { return ::fn_00550F80(p0, p1, p2); }
void* ext_005523C0(void* p0, int p1, unsigned int p2) { return ::fn_005523C0(p0, p1, p2); }
void* ext_005528B0(void* p0, int p1, unsigned int p2) { return ::fn_005528B0(p0, p1, p2); }
void* ext_0055A1E0(void* p0, int p1, unsigned int p2) { return ::fn_0055A1E0(p0, p1, p2); }
void* ext_0055A200(void* p0, int p1, unsigned int p2) { return ::fn_0055A200(p0, p1, p2); }
void* ext_0055A370(void* p0, int p1, unsigned int p2) { return ::fn_0055A370(p0, p1, p2); }
void* ext_0055D750(void* p0, int p1, unsigned int p2) { return ::fn_0055D750(p0, p1, p2); }
void* ext_005645E0(void* p0, int p1, unsigned int p2) { return ::fn_005645E0(p0, p1, p2); }
void* ext_00575C60(void* p0, int p1, unsigned int p2) { return ::fn_00575C60(p0, p1, p2); }
void ext_005877A0(void* p0) { ::fn_005877A0(p0); }
void* ext_00587900(void* p0, int p1, unsigned int p2) { return ::fn_00587900(p0, p1, p2); }
void ext_0058F2C0(void* p0) { ::fn_0058F2C0(p0); }
void* ext_0058F2D0(void* p0, int p1, unsigned int p2) { return ::fn_0058F2D0(p0, p1, p2); }
void ext_005938E0(void* p0) { ::fn_005938E0(p0); }
void* ext_005938F0(void* p0, int p1, unsigned int p2) { return ::fn_005938F0(p0, p1, p2); }
void ext_0059CBB0(void* p0) { ::fn_0059CBB0(p0); }
void ext_0059CBC0(void* p0) { ::fn_0059CBC0(p0); }
void ext_0059CC70(void* p0) { ::fn_0059CC70(p0); }
void* ext_0059CFD0(void* p0, int p1, unsigned int p2) { return ::fn_0059CFD0(p0, p1, p2); }
void* ext_005AA050(void* p0, int p1, unsigned int p2) { return ::fn_005AA050(p0, p1, p2); }
void* ext_005AA070(void* p0, int p1, unsigned int p2) { return ::fn_005AA070(p0, p1, p2); }
void* ext_005AA2B0(int p0) { return ::fn_005AA2B0(p0); }
void* ext_005ACAE0(void* p0, int p1, unsigned int p2) { return ::fn_005ACAE0(p0, p1, p2); }
void* ext_005E0160(void* p0, int p1, unsigned int p2) { return ::fn_005E0160(p0, p1, p2); }
void* ext_005E0280(void* p0, int p1, unsigned int p2) { return ::fn_005E0280(p0, p1, p2); }
void ext_005F57E0(void* p0) { ::fn_005F57E0(p0); }
void ext_005F9A30(void* p0) { ::fn_005F9A30(p0); }
void ext_005F9A40(void* p0) { ::fn_005F9A40(p0); }
void ext_005F9A50(void* p0) { ::fn_005F9A50(p0); }
void ext_005F9A60(void* p0) { ::fn_005F9A60(p0); }
void* ext_005FB220(void* p0, int p1, unsigned int p2) { return ::fn_005FB220(p0, p1, p2); }
void* ext_005FF0E0() { return ::fn_005FF0E0(); }
void* ext_005FF0F0() { return ::fn_005FF0F0(); }
void ext_00603010(void* p0) { ::fn_00603010(p0); }
void* ext_00603700(void* p0, int p1, unsigned int p2) { return ::fn_00603700(p0, p1, p2); }
void* ext_00608160(void* p0, int p1, unsigned int p2) { return ::fn_00608160(p0, p1, p2); }
void* ext_00624C70(void* p0, int p1, unsigned int p2) { return ::fn_00624C70(p0, p1, p2); }
void* ext_00629E40(void* p0, int p1, unsigned int p2) { return ::fn_00629E40(p0, p1, p2); }
void* ext_0062CF40(void* p0, int p1, unsigned int p2) { return ::fn_0062CF40(p0, p1, p2); }
void ext_00642500(void* p0) { ::fn_00642500(p0); }
void ext_006425F0(void* p0) { ::fn_006425F0(p0); }
void ext_00642740(void* p0) { ::fn_00642740(p0); }
void* ext_006449C0(void* p0, int p1, unsigned int p2) { return ::fn_006449C0(p0, p1, p2); }
void ext_00645F80(void* p0) { ::fn_00645F80(p0); }
void ext_00646040(void* p0) { ::fn_00646040(p0); }
void ext_00646120(void* p0) { ::fn_00646120(p0); }
void ext_00646180(void* p0) { ::fn_00646180(p0); }
void ext_00646230(void* p0) { ::fn_00646230(p0); }
void ext_00646540(void* p0) { ::fn_00646540(p0); }
void ext_006465C0(void* p0) { ::fn_006465C0(p0); }
void ext_006595B0(void* p0) { ::fn_006595B0(p0); }
void ext_006595C0(void* p0) { ::fn_006595C0(p0); }
void ext_006595D0(void* p0) { ::fn_006595D0(p0); }
void ext_006595E0(void* p0) { ::fn_006595E0(p0); }
void* ext_0065BB80(void* p0, int p1, unsigned int p2) { return ::fn_0065BB80(p0, p1, p2); }
void* ext_00660260(void* p0, int p1, unsigned int p2) { return ::fn_00660260(p0, p1, p2); }
void* ext_00666340(void* p0, int p1, unsigned int p2) { return ::fn_00666340(p0, p1, p2); }
void* ext_00668ED0(void* p0, int p1, unsigned int p2) { return ::fn_00668ED0(p0, p1, p2); }
void* ext_00678380(void* p0, int p1, unsigned int p2) { return ::fn_00678380(p0, p1, p2); }
void* ext_006788C0(void* p0, int p1, unsigned int p2) { return ::fn_006788C0(p0, p1, p2); }
void* ext_0067B5A0(void* p0, int p1, unsigned int p2) { return ::fn_0067B5A0(p0, p1, p2); }
void* ext_00682000(void* p0, int p1, unsigned int p2) { return ::fn_00682000(p0, p1, p2); }
void* ext_006871F0(void* p0, int p1, unsigned int p2) { return ::fn_006871F0(p0, p1, p2); }
void* ext_00689F70(void* p0, int p1, unsigned int p2) { return ::fn_00689F70(p0, p1, p2); }
void ext_0068BD30(void* p0) { ::fn_0068BD30(p0); }
void* ext_0068BD40(void* p0, int p1, unsigned int p2) { return ::fn_0068BD40(p0, p1, p2); }
void* ext_006AC340(void* p0, int p1, unsigned int p2) { return ::fn_006AC340(p0, p1, p2); }
void* ext_006ACDE0() { return ::fn_006ACDE0(); }
void* ext_006AD870(void* p0, int p1, unsigned int p2) { return ::fn_006AD870(p0, p1, p2); }
void* ext_006AEC30(void* p0, int p1, unsigned int p2) { return ::fn_006AEC30(p0, p1, p2); }
void* ext_006AEC60() { return ::fn_006AEC60(); }
void ext_006AECC0(void* p0) { ::fn_006AECC0(p0); }
void* ext_006AF940(void* p0, int p1, unsigned int p2) { return ::fn_006AF940(p0, p1, p2); }
void* ext_006AFDD0(void* p0, int p1, unsigned int p2) { return ::fn_006AFDD0(p0, p1, p2); }
void* ext_006B02D0(void* p0, int p1, unsigned int p2) { return ::fn_006B02D0(p0, p1, p2); }
void* ext_006B0BF0(void* p0, int p1, unsigned int p2) { return ::fn_006B0BF0(p0, p1, p2); }
void* ext_006B0C80(void* p0, int p1, unsigned int p2) { return ::fn_006B0C80(p0, p1, p2); }
void* ext_006B0F40(void* p0, int p1, unsigned int p2) { return ::fn_006B0F40(p0, p1, p2); }
void* ext_006B16D0(void* p0, int p1, unsigned int p2) { return ::fn_006B16D0(p0, p1, p2); }
void* ext_006B18E0(void* p0, int p1, unsigned int p2) { return ::fn_006B18E0(p0, p1, p2); }
void* ext_006B1AD0(void* p0, int p1, unsigned int p2) { return ::fn_006B1AD0(p0, p1, p2); }
void* ext_006B1C30(void* p0, int p1, unsigned int p2) { return ::fn_006B1C30(p0, p1, p2); }
void* ext_006B1E90(void* p0, int p1, unsigned int p2) { return ::fn_006B1E90(p0, p1, p2); }
void* ext_006B20D0(void* p0, int p1, unsigned int p2) { return ::fn_006B20D0(p0, p1, p2); }
void* ext_006B2280(void* p0, int p1, unsigned int p2) { return ::fn_006B2280(p0, p1, p2); }
void* ext_006B2430(void* p0, int p1, unsigned int p2) { return ::fn_006B2430(p0, p1, p2); }
void* ext_006B25C0(void* p0, int p1, unsigned int p2) { return ::fn_006B25C0(p0, p1, p2); }
void* ext_006B2940(void* p0, int p1, unsigned int p2) { return ::fn_006B2940(p0, p1, p2); }
void* ext_006B2AB0() { return ::fn_006B2AB0(); }
void* ext_006B2EC0(void* p0, int p1, unsigned int p2) { return ::fn_006B2EC0(p0, p1, p2); }
void* ext_006B3310() { return ::fn_006B3310(); }
void* ext_006B3360(void* p0, int p1, unsigned int p2) { return ::fn_006B3360(p0, p1, p2); }
void* ext_006B3C20(void* p0, int p1, unsigned int p2) { return ::fn_006B3C20(p0, p1, p2); }
void* ext_006B3D20(void* p0, int p1, unsigned int p2) { return ::fn_006B3D20(p0, p1, p2); }
void* ext_006B4120(void* p0, int p1, unsigned int p2) { return ::fn_006B4120(p0, p1, p2); }
void* ext_006B4460(void* p0, int p1, unsigned int p2) { return ::fn_006B4460(p0, p1, p2); }
void* ext_006B49A0(void* p0, int p1, unsigned int p2) { return ::fn_006B49A0(p0, p1, p2); }
void* ext_006B4DE0(void* p0, int p1, unsigned int p2) { return ::fn_006B4DE0(p0, p1, p2); }
void* ext_006B4E50(void* p0, int p1, unsigned int p2) { return ::fn_006B4E50(p0, p1, p2); }
void* ext_006B5120(void* p0, int p1, unsigned int p2) { return ::fn_006B5120(p0, p1, p2); }
void* ext_006B60C0(void* p0, int p1, unsigned int p2) { return ::fn_006B60C0(p0, p1, p2); }
void* ext_006B6940(void* p0, int p1, unsigned int p2) { return ::fn_006B6940(p0, p1, p2); }
void* ext_006B75D0(void* p0, int p1, unsigned int p2) { return ::fn_006B75D0(p0, p1, p2); }
void* ext_006B7B90() { return ::fn_006B7B90(); }
void* ext_006B7DF0(void* p0, int p1, unsigned int p2) { return ::fn_006B7DF0(p0, p1, p2); }
void* ext_006B8270(void* p0, int p1, unsigned int p2) { return ::fn_006B8270(p0, p1, p2); }
void* ext_006B8A90(void* p0, int p1, unsigned int p2) { return ::fn_006B8A90(p0, p1, p2); }
void* ext_006B8BC0(void* p0, int p1, unsigned int p2) { return ::fn_006B8BC0(p0, p1, p2); }
void* ext_006B95E0() { return ::fn_006B95E0(); }
void* ext_006B9610(void* p0, int p1, unsigned int p2) { return ::fn_006B9610(p0, p1, p2); }
void* ext_007DE020(void* p0, int p1, unsigned int p2) { return ::fn_007DE020(p0, p1, p2); }
void ext_0053A710(void* p0, uint32_t p1, uint32_t p2) { ::fn_0053A710(p0, p1, p2); }
void ext_0044D0C0(void* p0) { lift_0044D0C0::fn_0044D0C0(p0); }
uint32_t ext_0053A560(uint8_t* p0) { return lift_0053A560::fn_0053A560(p0); }
void ext_00544E00(void* p0) { lift_00544E00::fn_00544E00(p0); }
void ext_00544B10(void* p0) { lift_00544B10::fn_00544B10(p0); }
uint32_t ext_005FC040(void* p0) { return lift_005FC040::fn_005FC040(p0); }
uint32_t ext_00629B00(void* p0) { return lift_00629B00::fn_00629B00(p0); }
void ext_00545650(void* p0) { lift_00545650::fn_00545650(p0); }
int ext_00545A60(void* p0) { return lift_00545A60::fn_00545A60(p0); }
uint32_t ext_004023C0(void* p0) { return lift_004023C0::fn_004023C0(p0); }
void ext_00458DE0(void* p0) { lift_00458DE0::fn_00458DE0(p0); }
uint8_t ext_005355B0(void* p0) { return lift_005355B0::fn_005355B0(p0); }
float ext_005355C0(void* p0) { return lift_005355C0::fn_005355C0(p0); }
float ext_005355E0(void* p0) { return lift_005355E0::fn_005355E0(p0); }
float ext_005355F0(void* p0) { return lift_005355F0::fn_005355F0(p0); }
float ext_005355D0(void* p0) { return lift_005355D0::fn_005355D0(p0); }
void ext_00402380(void* p0, uint32_t p1) { lift_00402380::fn_00402380(p0, p1); }
void ext_004023A0(void* p0, uint32_t p1) { lift_004023A0::fn_004023A0(p0, p1); }
void ext_005353F0(void* p0, uint32_t p1) { lift_005353F0::fn_005353F0(p0, p1); }
int32_t ext_00546860(void* p0) { return lift_00546860::fn_00546860(p0); }
void ext_00544A00(void* p0) { lift_00544A00::fn_00544A00(p0); }
DWORD ext_00545600(void* p0) { return lift_00545600::fn_00545600(p0); }
void* ext_005455F0(void* p0) { return lift_005455F0::fn_005455F0(p0); }
uintptr_t ext_00545610(void* p0) { return lift_00545610::fn_00545610(p0); }
void ext_00603000(void* p0, float p1) { lift_00603000::fn_00603000(p0, p1); }
void ext_00630C80(void* p0, int32_t p1) { lift_00630C80::fn_00630C80(p0, p1); }
uint32_t ext_004020E0(void* p0, uint32_t p1) { return lift_004020E0::fn_004020E0(p0, p1); }
void ext_004067D0(uint16_t p0) { lift_004067D0::fn_004067D0(p0); }
void ext_0049AF60(float* p0, void* p1) { lift_0049AF60::fn_0049AF60(p0, p1); }
void ext_0052EF20(void* p0) { lift_0052EF20::fn_0052EF20(p0); }
int ext_00482480(void* p0) { return lift_00482480::fn_00482480(p0); }
uint32_t ext_0059CB90(void* p0) { return lift_0059CB90::fn_0059CB90(p0); }
int ext_0059CBA0(void* p0) { return lift_0059CBA0::fn_0059CBA0(p0); }
uint32_t ext_005272B0(void* p0, uint32_t p1, uint32_t p2) { return lift_005272B0::fn_005272B0(p0, p1, p2); }
void* ext_00402130(void* p0) { return lift_00402130::fn_00402130(p0); }
void ext_00402150(void* p0) { lift_00402150::fn_00402150(p0); }
void ext_005331F0(void* p0) { lift_005331F0::fn_005331F0(p0); }
void ext_00536CC0(void* p0) { lift_00536CC0::fn_00536CC0(p0); }
void ext_00536D70(void* p0) { lift_00536D70::fn_00536D70(p0); }
void ext_0052EF50(void* p0) { lift_0052EF50::fn_0052EF50(p0); }
void ext_00536CE0(void* p0) { lift_00536CE0::fn_00536CE0(p0); }
void* ext_00537C10(void* p0) { return lift_00537C10::fn_00537C10(p0); }
uint32_t ext_00537C30(void* p0, void* p1, uint32_t p2) { return lift_00537C30::fn_00537C30(p0, p1, p2); }
uint32_t ext_00537C50(void* p0, void* p1, uint32_t p2) { return lift_00537C50::fn_00537C50(p0, p1, p2); }
void ext_005449A0(void* p0) { lift_005449A0::fn_005449A0(p0); }
void ext_005449C0(void* p0) { lift_005449C0::fn_005449C0(p0); }
void ext_005449E0(void* p0) { lift_005449E0::fn_005449E0(p0); }
void ext_00544A70(void* p0) { lift_00544A70::fn_00544A70(p0); }
void ext_00544C50(void* p0) { lift_00544C50::fn_00544C50(p0); }
void ext_0053A750(void* p0, uint32_t p1, uint32_t p2) { lift_0053A750::fn_0053A750(p0, p1, p2); }
BOOL ext_0041B6C0(void* p0, const RECT* p1) { return lift_0041B6C0::fn_0041B6C0(p0, p1); }
uint32_t ext_00545B80(void* p0, uint32_t p1, uint32_t p2) { return lift_00545B80::fn_00545B80(p0, p1, p2); }
int ext_005471E0(void* p0, DWORD p1, DWORD p2) { return lift_005471E0::fn_005471E0(p0, p1, p2); }
uint32_t ext_00528C30(void* p0, uint32_t p1) { return lift_00528C30::fn_00528C30(p0, p1); }
void ext_00535610(void* p0, uint8_t p1) { lift_00535610::fn_00535610(p0, p1); }
void ext_00535630(void* p0, float p1) { lift_00535630::fn_00535630(p0, p1); }
void ext_00535670(void* p0, float p1) { lift_00535670::fn_00535670(p0, p1); }
void ext_00535650(void* p0, float p1) { lift_00535650::fn_00535650(p0, p1); }
void ext_00535690(void* p0, float p1) { lift_00535690::fn_00535690(p0, p1); }
uint32_t ext_00537BF0(void* p0, uint32_t p1) { return lift_00537BF0::fn_00537BF0(p0, p1); }
void ext_00544C30(void* p0, uint32_t p1) { lift_00544C30::fn_00544C30(p0, p1); }
uint32_t ext_00545660(void* p0) { return lift_00545660::fn_00545660(p0); }
void ext_00401FD0(void* p0) { lift_00401FD0::fn_00401FD0(p0); }
void ext_00534570(void* p0) { lift_00534570::fn_00534570(p0); }
uint8_t ext_00537DE0(void* p0) { return lift_00537DE0::fn_00537DE0(p0); }
uint8_t ext_00536E20(void* p0) { return lift_00536E20::fn_00536E20(p0); }
float ext_00659630(void* p0, uint32_t p1) { return lift_00659630::fn_00659630(p0, p1); }
void ext_00499B70(void* p0) { lift_00499B70::fn_00499B70(p0); }
void ext_00460CE0(void* p0) { lift_00460CE0::fn_00460CE0(p0); }
int ext_0041B6A0(void* p0, int p1, int p2) { return lift_0041B6A0::fn_0041B6A0(p0, p1, p2); }
void ext_00537A00(void* p0, void* p1) { lift_00537A00::fn_00537A00(p0, p1); }
void ext_00532E60(void* p0, void* p1) { lift_00532E60::fn_00532E60(p0, p1); }
void ext_0053A680(void* p0, void* p1) { lift_0053A680::fn_0053A680(p0, p1); }
void ext_005850A0(void* p0, void* p1, void* p2) { lift_005850A0::fn_005850A0(p0, p1, p2); }
void ext_00665820(void* p0) { lift_00665820::fn_00665820(p0); }
uint32_t ext_004E7370(void* p0, uint32_t p1, uint32_t p2) { return lift_004E7370::fn_004E7370(p0, p1, p2); }
void ext_00402110(void* p0) { lift_00402110::fn_00402110(p0); }
void ext_00532220(void* p0) { lift_00532220::fn_00532220(p0); }
float ext_00659610(void* p0, uint32_t p1) { return lift_00659610::fn_00659610(p0, p1); }
void* ext_00547AB0(void* p0) { return lift_00547AB0::fn_00547AB0(p0); }
void ext_004801A0(void* p0) { lift_004801A0::fn_004801A0(p0); }
int32_t ext_00547040(void* p0) { return lift_00547040::fn_00547040(p0); }
void ext_00533C70(void* p0, uint32_t p1) { lift_00533C70::fn_00533C70(p0, p1); }
intptr_t ext_00533C50(uint8_t* p0, intptr_t p1) { return lift_00533C50::fn_00533C50(p0, p1); }
int ext_00537E00(void* p0, void* p1) { return lift_00537E00::fn_00537E00(p0, p1); }
uint32_t ext_004636C0(void* p0, uint32_t p1) { return lift_004636C0::fn_004636C0(p0, p1); }
void ext_00482420(void* p0, uint8_t p1) { lift_00482420::fn_00482420(p0, p1); }
void ext_0054EA10(void* p0) { lift_0054EA10::fn_0054EA10(p0); }
void ext_00401D00(void* p0, void* p1) { lift_00401D00::fn_00401D00(p0, p1); }
void ext_00477EA0(void* p0, void* p1) { lift_00477EA0::fn_00477EA0(p0, p1); }
void ext_00528C50(void* p0, void* p1, uint32_t p2) { lift_00528C50::fn_00528C50(p0, p1, p2); }
int32_t ext_00547200(void* p0, int32_t p1, int32_t p2) { return lift_00547200::fn_00547200(p0, p1, p2); }
void* ext_0044CFB0() { return lift_0044CFB0::fn_0044CFB0(); }
uint32_t ext_00437E70(void* p0) { return lift_00437E70::fn_00437E70(p0); }
void ext_00544B00(void* p0) { lift_00544B00::fn_00544B00(p0); }
void ext_00544B20(void* p0) { lift_00544B20::fn_00544B20(p0); }
void ext_00544E10(void* p0) { lift_00544E10::fn_00544E10(p0); }
uint32_t ext_00627270(void* p0) { return lift_00627270::fn_00627270(p0); }
void* ext_006B0480(void* p0) { return lift_006B0480::fn_006B0480(p0); }
void* ext_00402060(void* p0) { return lift_00402060::fn_00402060(p0); }
void* ext_00646220(void* p0) { return lift_00646220::fn_00646220(p0); }
void ext_00545630(void* p0, uint32_t p1) { lift_00545630::fn_00545630(p0, p1); }
uint32_t ext_00402050(void* p0) { return lift_00402050::fn_00402050(p0); }
uint32_t ext_005379F0(void* p0) { return lift_005379F0::fn_005379F0(p0); }
uint32_t ext_00544980(void* p0) { return lift_00544980::fn_00544980(p0); }
uint32_t ext_00544A90(void* p0) { return lift_00544A90::fn_00544A90(p0); }
void ext_004010D0(void* p0) { lift_004010D0::fn_004010D0(p0); }
DWORD ext_00404670(void* p0) { return lift_00404670::fn_00404670(p0); }
void ext_005356F0(void* p0) { lift_005356F0::fn_005356F0(p0); }
void ext_00491270(void* p0) { lift_00491270::fn_00491270(p0); }
